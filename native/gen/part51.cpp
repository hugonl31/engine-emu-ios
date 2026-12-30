#include "game.hpp"
// h4 8527
Value f14(Value e_7111, Value seed2_7089, Value id_7090, Box* k_7105) { Globals& G = *now_; 
return ({ const Value t165[] = {seed2_7089, add(Value(960.0), e_7111), id_7090, k_7105->v}; call(G.hash_224, undefined, t165, uint32_t(4)); });
}
// h4 9352
Value f44(double e_7319, Value w_7302, Value side7_7316, Box* i_7310) { Globals& G = *now_; 
return ({ const Value t448[] = {get(w_7302, NM(106), SITE(331)), Value(((5600.0 + e_7319) + (less(side7_7316, Value(0.0), 1) ? 40.0 : 0.0))), i_7310->v}; call(G.hash_224, undefined, t448, uint32_t(3)); });
}
// function 10353
Value w123(const Call& c) { (void)c; Value self = c.self;  Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; const Value k_7905 = c.fn->held_()[2];   
(void)(M7_7789->v = null);
return ({ const Value t1165 = element(own8_7788, k_7905); ({ const Value t1166[] = {self, argumentsOf(c)}; invoke(t1165, NM(227), SITE(775), t1166, uint32_t(2)); }); });
}
// function 12101
Value w204(const Call& c) { (void)c;     Value R3_8630 = c[0]; 
return Value((truthy(get(R3_8630, NM(63), SITE(1644))) ? 1.0 : 0.0));
}
// box10 15133
Value f267(double x_9179, double y_9180, double u_9181, double v_9182, Value q2_9183, double up6_9184, Value P14_9161, Value a2_9162, double b_9163, Value K_9160, Value L3_9168, Value on13_9167) { 
return ({ const Value t3768 = P14_9161; ({ const Value t3769[] = {add(a2_9162, Value(x_9179)), Value((b_9163 + y_9180)), Value(u_9181), Value(v_9182), f264(q2_9183, up6_9184, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3768, NM(82), SITE(2368), t3769, uint32_t(6)); }); });
}
// function 19377
Value w352(const Call& c) { (void)c;   const Value out10_9495 = c.fn->held_()[0]; const Value L3_9492 = c.fn->held_()[1]; const Value zones_9543 = c.fn->held_()[2];  Value q2_9756 = c[0]; Value i_9757 = c[1]; 
if ((equal(get(q2_9756, NM(64), SITE(3086)), TX(194)) || equal(get(q2_9756, NM(64), SITE(3087)), TX(28)))) {
(void)({ Value t4947 = get(q2_9756, NM(7), SITE(3088)); f351(t4947, ({ const Value t4946 = ({ Value t4943; t4943 = ({ const Value t4945 = ({ Value t4944 = get(out10_9495, NM(463), SITE(3089)); element(t4944, add(i_9757, Value(1.0))); }); if (t4945.none()) goto L4942; get(t4945, NM(7), SITE(3090)); }); L4942: t4943; }); !t4946.none() ? t4946 : L3_9492; }), 80.0, zones_9543); });
}
return undefined;
}
// mirror3 19859
Value f459(Value c2_10185, Value k_10186, Value T4_10187, Value body3_10188, double w_10189, bool cab3_10190) { Globals& G = *now_; 
Value q2_10191 = (cab3_10190 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_702, k_10186));
if (!truthy(q2_10191)) {
return undefined;
}
const Value t5550 = listOf(q2_10191); Value x_10192 = element(t5550, 0.0); Value y_10193 = element(t5550, 1.0); Value t5551 = element(t5550, 2.0); if (t5551.undef()) t5551 = Value(0.0); Value big3_10194 = t5551;
(void)({ const Value t5553 = (truthy(big3_10194) ? ({ const Value t5552[] = {TX(232)}; call(T4_10187, undefined, t5552, uint32_t(1)); }) : body3_10188); set(c2_10185, NM(25), t5553, SITE(3558)); t5553; });
(void)({ const Value t5555 = ({ const Value t5554[] = {TX(233)}; call(T4_10187, undefined, t5554, uint32_t(1)); }); set(c2_10185, NM(158), t5555, SITE(3559)); t5555; });
(void)({ const double t5556 = (w_10189 * 0.8); set(c2_10185, NM(162), Value(t5556), SITE(3560)); t5556; });
(void)({ const Value t5557 = c2_10185; invoke(t5557, NM(159), SITE(3561), nullptr, uint32_t(0)); });
if (less(big3_10194, Value(1.0), 1)) {
{
(void)({ const Value t5558 = c2_10185; ({ const Value t5559[] = {Value((num(x_10192) - 0.04)), y_10193, Value(0.16), Value(0.5)}; invoke(t5558, NM(214), SITE(3562), t5559, uint32_t(4)); }); });
(void)({ const Value t5560 = c2_10185; ({ const Value t5561[] = {x_10192, add(y_10193, Value(0.56))}; invoke(t5560, NM(166), SITE(3563), t5561, uint32_t(2)); }); });
(void)({ const Value t5562 = c2_10185; ({ const Value t5563[] = {Value((num(x_10192) - 0.22)), add(y_10193, Value(0.6))}; invoke(t5562, NM(165), SITE(3564), t5563, uint32_t(2)); }); });
}
} else {
if (truthy(big3_10194)) {
(void)({ const Value t5564 = c2_10185; ({ const Value t5565[] = {Value((num(x_10192) - 0.1)), y_10193, Value(0.17), Value(0.3)}; invoke(t5564, NM(214), SITE(3565), t5565, uint32_t(4)); }); });
} else {
(void)({ const Value t5566 = c2_10185; ({ const Value t5567[] = {Value((num(x_10192) - 0.02)), add(y_10193, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU12_683)}; invoke(t5566, NM(160), SITE(3566), t5567, uint32_t(7)); }); });
}
}
(void)({ const Value t5568 = c2_10185; invoke(t5568, NM(161), SITE(3567), nullptr, uint32_t(0)); });
(void)({ const Value t5569 = c2_10185; invoke(t5569, NM(163), SITE(3568), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 25199
Value f542(Value q2_10916, Value far7_10917, Value S37_10829, Value P14_10821, Value bone2_10839, Value o_10813, Value skin3_10833, Value sleeve2_10850, Value tp_10832, bool big3_10822, Value tint4_10818, double M7_10815, Value disc_10842, Box* few_10835, Value got_10836, Value c2_10809, Value line8_10819, double w_10816) { Globals& G = *now_; 
Value a2_10918 = listed({Value(({ Value t7407 = element(S37_10829, 0.0); (num(t7407) - (truthy(far7_10917) ? 0.03 : 0.0)); })), element(S37_10829, 1.0)}); const Value t7411 = listOf(({ const Value t7408[] = {a2_10918, q2_10916, Value(0.28), Value(0.27), Value((truthy(get(P14_10821, NM(533), SITE(5032))) ? 1.0 : ((2.0 * num(({ const Value t7409[] = {Value(({ Value t7410 = element(q2_10916, 1.0); (num(t7410) - num(element(S37_10829, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_854, undefined, t7409, uint32_t(3)); }))) - 1.0)))}; call(G.joint_860, undefined, t7408, uint32_t(5)); })); Value e_10919 = element(t7411, 0.0); Value b_10920 = element(t7411, 1.0);
(void)({ Value t7412 = listed({a2_10918, e_10919, b_10920}); f534(t7412, Value(0.075), (truthy(get(o_10813, NM(140), SITE(5033))) ? skin3_10833 : sleeve2_10850), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
if (truthy(get(o_10813, NM(140), SITE(5034)))) {
(void)f534(listed({a2_10918, ({ const Value t7413[] = {a2_10918, e_10919, Value(0.55)}; call(G.mid2_856, undefined, t7413, uint32_t(3)); })}), Value(0.095), tp_10832, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816);
}
if (truthy(({ const Value t7418 = ({ const Value t7417 = ({ Value t7415; t7415 = ({ const Value t7416 = get(o_10813, NM(641), SITE(5035)); if (t7416.none()) goto L7414; get(t7416, NM(580), SITE(5036)); }); L7414: t7415; }); !truthy(t7417) ? t7417 : Value(!truthy(far7_10917)); }); !truthy(t7418) ? t7418 : Value(big3_10822); }))) {
(void)({ Value t7420 = listed({a2_10918, e_10919, b_10920}); f536(t7420, 0.026, ({ const Value t7419[] = {get(get(o_10813, NM(641), SITE(5037)), NM(580), SITE(5038))}; call(tint4_10818, undefined, t7419, uint32_t(1)); }), c2_10809, w_10816); });
}
if (((((M7_10815 > G.NEAR_862) && !truthy(get(o_10813, NM(641), SITE(5039)))) && !truthy(get(o_10813, NM(140), SITE(5040)))) && !truthy(get(o_10813, NM(276), SITE(5041))))) {
(void)f536(listed({listed({Value((num(({ const Value t7421[] = {element(e_10919, 0.0), element(b_10920, 0.0), Value(0.86)}; call(G.mix4_853, undefined, t7421, uint32_t(3)); })) - 0.001)), ({ const Value t7422[] = {element(e_10919, 1.0), element(b_10920, 1.0), Value(0.86)}; call(G.mix4_853, undefined, t7422, uint32_t(3)); })}), listed({({ const Value t7423[] = {element(e_10919, 0.0), element(b_10920, 0.0), Value(0.9)}; call(G.mix4_853, undefined, t7423, uint32_t(3)); }), ({ const Value t7424[] = {element(e_10919, 1.0), element(b_10920, 1.0), Value(0.9)}; call(G.mix4_853, undefined, t7424, uint32_t(3)); })})}), 0.082, tp_10832, c2_10809, w_10816);
}
if (!truthy(get(P14_10821, NM(659), SITE(5042)))) {
(void)({ Value t7427 = element(b_10920, 0.0); Value t7428 = element(b_10920, 1.0); double t7429 = (truthy(get(o_10813, NM(641), SITE(5043))) ? 0.042 : 0.036); f540(t7427, t7428, Value(t7429), (truthy(get(o_10813, NM(641), SITE(5048))) ? ({ const Value t7425[] = {get(get(o_10813, NM(641), SITE(5044)), NM(660), SITE(5045))}; call(tint4_10818, undefined, t7425, uint32_t(1)); }) : (truthy(get(o_10813, NM(660), SITE(5047))) ? ({ const Value t7426[] = {get(o_10813, NM(660), SITE(5046))}; call(tint4_10818, undefined, t7426, uint32_t(1)); }) : skin3_10833)), Value(false), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
if (truthy(({ const Value t7431 = ({ const Value t7430 = get(o_10813, NM(661), SITE(5049)); !truthy(t7430) ? t7430 : Value(!truthy(far7_10917)); }); !truthy(t7431) ? t7431 : Value((M7_10815 > 40.0)); }))) {
{
Value q3_10921 = ({ const Value t7432[] = {a2_10918, e_10919, Value(0.42)}; call(G.mid2_856, undefined, t7432, uint32_t(3)); });
(void)({ Value t7434 = element(q3_10921, 0.0); Value t7435 = element(q3_10921, 1.0); f540(t7434, t7435, Value(0.044), ({ const Value t7433[] = {TX(320)}; call(tint4_10818, undefined, t7433, uint32_t(1)); }), undefined, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
(void)({ Value t7437 = element(q3_10921, 0.0); Value t7438 = element(q3_10921, 1.0); f540(t7437, t7438, Value(0.029), ({ const Value t7436[] = {get(o_10813, NM(661), SITE(5050))}; call(tint4_10818, undefined, t7436, uint32_t(1)); }), Value(false), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
}
}
return b_10920;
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
// flute 25857
Value w627(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value line8_10978 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4];   
return ({ Value t8079 = listed({listed({add(element(S37_10982, 0.0), Value(0.13)), add(element(S37_10982, 1.0), Value(0.17))}), listed({add(element(S37_10982, 0.0), Value(0.55)), add(element(S37_10982, 1.0), Value(0.02))})}); f556(t8079, 0.025, ({ const Value t8078[] = {TX(417)}; call(tint4_10977, undefined, t8078, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// part 28071
Value f718(Value key7_11713, Value box10_11714, Value f3_11715, Box* c2_11636, Value q2_11641, Value base10_11646, Value fine_11649, Value near13_11648, Value close3_11650, Value al_11651, Box* A3_11671, Value K_11643) { Globals& G = *now_; 
return ({ const Value t10826[] = {c2_11636->v, add(add(add(add(add(key7_11713, (truthy(get(q2_11641, NM(781), SITE(6939))) ? TX(580) : TX(581))), base10_11646), fine_11649), near13_11648), close3_11650), box10_11714, Value(function(w719, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11636), 0), al_11651, Value(reinterpret_cast<uint64_t>(A3_11671), 0), K_11643, f3_11715}, 2))}; call(G.still4_886, undefined, t10826, uint32_t(4)); });
}
// person 28944
Value f740(Value c2_11934, Value x_11935, Value y_11936, Value m3_11937, Value o_11938) { Globals& G = *now_; if (missing(o_11938)) o_11938 = Value(object()); 
Value n3_11939 = ({ const Value t11705 = get(o_11938, NM(846), SITE(7509)); !t11705.none() ? t11705 : ({ const Value t11704[] = {o_11938}; call(G.own2_963, undefined, t11704, uint32_t(1)); }); }); bool going2_11940 = ({ Value t11706 = get(o_11938, NM(111), SITE(7510)); !equal(t11706, ({ 0.0; undefined; })); }); Value has9_11941 = (({ Value t11709 = get(o_11938, NM(57), SITE(7513)); isIn(t11709, G.HAS_962); }) ? ({ Value t11707 = G.HAS_962; element(t11707, get(o_11938, NM(57), SITE(7511))); }) : ({ const Value t11708 = get(o_11938, NM(57), SITE(7512)); truthy(t11708) ? t11708 : ({ 0.0; undefined; }); })); Value q2_11942 = ({ Obj* t11710 = object(4); copyInto(t11710, o_11938); t11710->put(NM(57), has9_11941); t11710->put(NM(147), ((equal(get(o_11938, NM(57), SITE(7515)), TX(72)) || equal(get(o_11938, NM(57), SITE(7516)), TX(619))) ? ({ const Value t11711 = get(o_11938, NM(147), SITE(7514)); truthy(t11711) ? t11711 : TX(618); }) : ({ 0.0; undefined; }))); t11710->put(NM(123), ({ Value t11713 = ({ const Value t11712 = get(o_11938, NM(123), SITE(7517)); truthy(t11712) ? t11712 : Value(0.0); }); add(t11713, Value((num(n3_11939) * 0.37))); })); Value{t11710}; });
if ((equal(get(o_11938, NM(113), SITE(7518)), TX(62)) || going2_11940)) {
(void)({ const Value t11714 = TX(61); set(q2_11942, NM(113), t11714, SITE(7519)); t11714; });
} else {
if ((!truthy(get(o_11938, NM(113), SITE(7520))) || equal(get(o_11938, NM(113), SITE(7521)), TX(61)))) {
(void)({ const Value t11717 = (equal(get(o_11938, NM(57), SITE(7527)), TX(624)) ? TX(620) : (equal(get(o_11938, NM(57), SITE(7526)), TX(623)) ? TX(621) : (equal(get(o_11938, NM(57), SITE(7525)), TX(315)) ? TX(622) : (truthy(({ const Value t11716 = get(o_11938, NM(57), SITE(7523)); truthy(t11716) ? t11716 : get(o_11938, NM(148), SITE(7524)); })) ? TX(61) : ({ Value t11715 = G.IDLE_961; element(t11715, Jmod(num(n3_11939), num(lengthOf(G.IDLE_961, SITE(7522))))); }))))); set(q2_11942, NM(113), t11717, SITE(7528)); t11717; });
} else {
if ((equal(get(o_11938, NM(113), SITE(7529)), TX(625)) && equal(get(o_11938, NM(57), SITE(7530)), TX(626)))) {
(void)({ const Value t11718 = TX(627); set(q2_11942, NM(113), t11718, SITE(7531)); t11718; });
}
}
}
if (truthy(get(o_11938, NM(847), SITE(7532)))) {
(void)({ const Value t11720 = ({ const Value t11719 = listed({Value(0.08), Value(0.37)}); set(q2_11942, NM(643), t11719, SITE(7533)); t11719; }); set(q2_11942, NM(642), t11720, SITE(7534)); t11720; });
} else {
if (truthy(get(o_11938, NM(148), SITE(7535)))) {
(void)({ const Value t11721 = listed({Value(0.2), Value((-0.15))}); set(q2_11942, NM(642), t11721, SITE(7536)); t11721; });
} else {
if (truthy(get(o_11938, NM(198), SITE(7537)))) {
(void)({ const Value t11722 = listed({Value(0.48), Value((-0.12))}); set(q2_11942, NM(642), t11722, SITE(7538)); t11722; });
} else {
if (equal(get(o_11938, NM(57), SITE(7539)), TX(628))) {
(void)({ const Value t11723 = listed({Value(0.28), Value(0.2)}); set(q2_11942, NM(642), t11723, SITE(7540)); t11723; });
} else {
if ((equal(get(o_11938, NM(57), SITE(7541)), TX(315)) && going2_11940)) {
(void)({ const Value t11724 = listed({Value(0.3), Value(0.14)}); set(q2_11942, NM(642), t11724, SITE(7542)); t11724; });
}
}
}
}
}
(void)f523(c2_11934, x_11935, y_11936, m3_11937, q2_11942);
return undefined;
}
Value w740(const Call& c) { (void)c;  return Value(f740(c[0], c[1], c[2], c[3], c[4])); }
// drive2 29353
Value f756(Value q2_12056, Value U2_12057, Value ds_12058, Value v_12059, Value len2_12060, Value soft9_12061, Value tightest_12062) { Globals& G = *now_; if (missing(soft9_12061)) soft9_12061 = Value(2.5); if (missing(tightest_12062)) tightest_12062 = ({ const Value t11926[] = {len2_12060}; call(G.tight_1014, undefined, t11926, uint32_t(1)); }); 
double e_12063 = (G.BACK_1013 * num(len2_12060)); double ru_12064 = ({ Value t11928 = get(q2_12056, NM(853), SITE(7661)); (num(t11928) - (e_12063 * num(({ const Value t11927[] = {get(q2_12056, NM(602), SITE(7662))}; call(G.sin5_993, undefined, t11927, uint32_t(1)); })))); }); double rs_12065 = ({ Value t11930 = get(q2_12056, NM(77), SITE(7663)); (num(t11930) - (e_12063 * num(({ const Value t11929[] = {get(q2_12056, NM(602), SITE(7664))}; call(G.cos5_994, undefined, t11929, uint32_t(1)); })))); }); Value R3_12066 = (less(v_12059, Value(3.3), 0) ? tightest_12062 : ({ const Value t11931[] = {tightest_12062, Value(((num(v_12059) * num(v_12059)) / num(soft9_12061)))}; call(G.max5_996, undefined, t11931, uint32_t(2)); })); double E2_12067 = (num(U2_12057) - ru_12064);
Value turn5_12068 = undefined;
if (less(ds_12058, Value(0.0), 1)) {
{
Value ahead3_12070 = ({ const Value t11932[] = {Value(({ double t11935 = (0.8 * num(len2_12060)); (t11935 * num(({ const Value t11933[] = {Value(1.0), Value((num(tightest_12062) / num(({ const Value t11934[] = {len2_12060}; call(G.tight_1014, undefined, t11934, uint32_t(1)); }))))}; call(G.min5_995, undefined, t11933, uint32_t(2)); }))); })), Value((less(v_12059, Value(4.0), 1) ? (num(v_12059) * 1.1) : 0.0))}; call(G.max5_996, undefined, t11932, uint32_t(2)); }); double a2_12071 = ({ double t11941 = std::atan2(E2_12067, num(({ const Value t11936[] = {({ const Value t11937[] = {Value(0.2), Value(({ double t11940 = (num(ahead3_12070) * num(ahead3_12070)); (t11940 - Jpow(num(({ const Value t11938[] = {({ const Value t11939[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11939, uint32_t(1)); }), Value((0.9 * num(ahead3_12070)))}; call(G.min5_995, undefined, t11938, uint32_t(2)); })), 2.0)); }))}; call(G.max5_996, undefined, t11937, uint32_t(2)); })}; call(G.sqrt4_998, undefined, t11936, uint32_t(1)); }))); (t11941 - num(get(q2_12056, NM(602), SITE(7665)))); });
(void)(turn5_12068 = ({ const Value t11942[] = {Value(((-num(ds_12058)) / num(R3_12066))), ({ const Value t11943[] = {Value((num(ds_12058) / num(R3_12066))), Value((({ double t11947 = (2.0 * num(({ const Value t11944[] = {Value(a2_12071)}; call(G.sin5_993, undefined, t11944, uint32_t(1)); }))); (t11947 / num(({ const Value t11945[] = {ahead3_12070, ({ const Value t11946[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11946, uint32_t(1)); })}; call(G.max5_996, undefined, t11945, uint32_t(2)); }))); }) * num(ds_12058)))}; call(G.min5_995, undefined, t11943, uint32_t(2)); })}; call(G.max5_996, undefined, t11942, uint32_t(2)); }));
}
} else {
{
Value most_12072 = (less(({ const Value t11953[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11953, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11948[] = {Value(0.6), ({ const Value t11949[] = {({ const Value t11950[] = {Value(0.5), Value((1.0 - ({ Value t11952 = ({ const Value t11951[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11951, uint32_t(1)); }); (num(t11952) / (num(R3_12066) * 1.3)); })))}; call(G.max5_996, undefined, t11950, uint32_t(2)); })}; call(G.acos_997, undefined, t11949, uint32_t(1)); })}; call(G.min5_995, undefined, t11948, uint32_t(2)); })); double want_12073 = ((-num(({ const Value t11954[] = {Value(E2_12067)}; call(G.sign_999, undefined, t11954, uint32_t(1)); }))) * num(most_12072));
(void)(turn5_12068 = ({ const Value t11955[] = {Value((num(ds_12058) / num(R3_12066))), ({ const Value t11956[] = {Value(((-num(ds_12058)) / num(R3_12066))), Value((want_12073 - num(get(q2_12056, NM(602), SITE(7666)))))}; call(G.min5_995, undefined, t11956, uint32_t(2)); })}; call(G.max5_996, undefined, t11955, uint32_t(2)); }));
}
}
(void)({ const Value t11957 = q2_12056; const Value t11959 = get(t11957, NM(602), SITE(7667)); const Value t11960 = add(t11959, turn5_12068); set(t11957, NM(602), t11960, SITE(7668)); t11960; });
bool done2_12069 = (less(({ const Value t11961[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11961, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11962[] = {get(q2_12056, NM(602), SITE(7669))}; call(G.abs4_992, undefined, t11962, uint32_t(1)); }), Value(0.02), 0));
if (done2_12069) {
(void)({ const double t11963 = 0.0; set(q2_12056, NM(602), Value(t11963), SITE(7670)); t11963; });
}
(void)({ const double t11966 = (rs_12065 + ({ Value t11965 = add(ds_12058, Value(e_12063)); (num(t11965) * num(({ const Value t11964[] = {get(q2_12056, NM(602), SITE(7671))}; call(G.cos5_994, undefined, t11964, uint32_t(1)); }))); })); set(q2_12056, NM(77), Value(t11966), SITE(7672)); t11966; });
(void)({ const Value t11969 = (done2_12069 ? U2_12057 : Value((ru_12064 + ({ Value t11968 = add(ds_12058, Value(e_12063)); (num(t11968) * num(({ const Value t11967[] = {get(q2_12056, NM(602), SITE(7673))}; call(G.sin5_993, undefined, t11967, uint32_t(1)); }))); })))); set(q2_12056, NM(853), t11969, SITE(7674)); t11969; });
return q2_12056;
}
// function 30023
Value w794(const Call& c) { (void)c;     Value e_12301 = c[0]; Value g_12302 = c[1]; 
return Value(({ Value t12655 = element(g_12302, 0.0); (num(t12655) - num(element(e_12301, 0.0))); }));
}
// lanes 30158
Value f804(Value K_12378, Value i_12379, Value slab2_12380, Value mark_12381, Value lines4_12382, Value arrows2_12383, double reach7_12384) { if (missing(reach7_12384)) reach7_12384 = 46.0; 
const Value t12756 = K_12378; needObject(t12756); Value c2_12385 = get(t12756, NM(128), SITE(8167)); Value world_12386 = get(t12756, NM(119), SITE(8168)); Value css12_12387 = get(t12756, NM(233), SITE(8169)); Value PX_12388 = get(t12756, NM(296), SITE(8170)); Value PY_12389 = get(t12756, NM(297), SITE(8171)); Value X02_12390 = get(t12756, NM(117), SITE(8172)); Value X12_12391 = get(t12756, NM(118), SITE(8173));
for (Walk t12757(lines4_12382); t12757.next();) { const Value t12758 = listOf(t12757.now()); Value z_12392 = element(t12758, 0.0); Value al_12393 = element(t12758, 1.0);
{ double X_12394 = (num(get(i_12379, NM(77), SITE(8174))) - reach7_12384);
for (; ({ double t12760 = X_12394; less(Value(t12760), add(get(i_12379, NM(77), SITE(8175)), Value(reach7_12384)), 0); }); (void)(X_12394 = (X_12394 + 4.5))) {
(void)({ const Value t12761[] = {Value(X_12394), Value((X_12394 + 2.4)), Value((num(z_12392) - 0.06)), add(z_12392, Value(0.06)), mark_12381, Value((0.62 * num(al_12393)))}; call(slab2_12380, undefined, t12761, uint32_t(6)); });
} }
}
for (Walk t12762(arrows2_12383); t12762.next();) { Value z_12395 = t12762.now();
for (Walk t12763(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12763.next();) { Value x_12396 = t12763.now();
{
Value X_12397 = add(get(i_12379, NM(77), SITE(8176)), x_12396);
if ((less(X_12397, Value((num(X02_12390) - 3.0)), 0) || less(X_12397, add(X12_12391, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12764 = c2_12385; invoke(t12764, NM(159), SITE(8177), nullptr, uint32_t(0)); });
(void)({ const Value t12765 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12766[] = {Value(function(w806, "", 2, {c2_12385, PX_12388, X_12397, z_12395, PY_12389, world_12386}, 2))}; invoke(t12765, NM(21), SITE(8178), t12766, uint32_t(1)); }); });
(void)({ const Value t12767 = c2_12385; invoke(t12767, NM(164), SITE(8179), nullptr, uint32_t(0)); });
(void)({ const Value t12769 = ({ const Value t12768[] = {mark_12381, Value(0.5)}; call(css12_12387, undefined, t12768, uint32_t(2)); }); set(c2_12385, NM(25), t12769, SITE(8180)); t12769; });
(void)({ const Value t12770 = c2_12385; invoke(t12770, NM(161), SITE(8181), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 32233
Value w1036(const Call& c) { (void)c;   const Value S37_13141 = c.fn->held_()[0];  Value d_13145 = c[0]; Value i_13146 = c[1]; 
return ({ const Value t15686 = d_13145; ({ const Value t15687[] = {Value(({ double t15688 = (num(get(S37_13141, NM(7), SITE(10042))) - 2.0); (t15688 + (num(i_13146) * 0.42)); })), get(d_13145, NM(108), SITE(10043)), made(SHAPE(181), {Value(0.8)})}; invoke(t15686, NM(918), SITE(10044), t15687, uint32_t(3)); }); });
}
// function 32317
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13172 = c[0]; 
Value c2_13173 = listed({({ const Value t15869 = S37_13172; ({ const Value t15870[] = {TX(928), Value((num(get(S37_13172, NM(7), SITE(10172))) - 0.4)), get(S37_13172, NM(108), SITE(10173))}; invoke(t15869, NM(927), SITE(10174), t15870, uint32_t(3)); }); }), ({ const Value t15871 = S37_13172; ({ const Value t15872[] = {TX(928), add(get(S37_13172, NM(7), SITE(10175)), Value(0.5)), get(S37_13172, NM(108), SITE(10176)), made(SHAPE(189), {TX(406)})}; invoke(t15871, NM(927), SITE(10177), t15872, uint32_t(4)); }); }), ({ const Value t15873 = S37_13172; ({ const Value t15874[] = {TX(1046), get(S37_13172, NM(7), SITE(10178)), add(get(S37_13172, NM(108), SITE(10179)), Value(0.1)), made(SHAPE(189), {({ const Value t15875 = S37_13172; ({ const Value t15876[] = {TX(838), TX(835), TX(837)}; invoke(t15875, NM(919), SITE(10180), t15876, uint32_t(3)); }); })})}; invoke(t15873, NM(927), SITE(10181), t15874, uint32_t(4)); }); })}); Value a2_13174 = ({ const Value t15877 = S37_13172; ({ const Value t15878[] = {TX(886), TX(12)}; invoke(t15877, NM(920), SITE(10182), t15878, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15879 = a2_13174; ({ const Value t15880[] = {Value((num(get(S37_13172, NM(7), SITE(10183))) - 1.0)), get(S37_13172, NM(108), SITE(10184))}; invoke(t15879, NM(918), SITE(10185), t15880, uint32_t(2)); }); })});
(void)({ const double t15881 = 1.0; set(a2_13174, NM(114), Value(t15881), SITE(10186)); t15881; });
(void)({ const Value t15882 = TX(866); set(a2_13174, NM(458), t15882, SITE(10187)); t15882; });
Value st4_13175 = ({ const Value t15883 = S37_13172; ({ const Value t15884[] = {TX(1044), Value((num(get(S37_13172, NM(7), SITE(10188))) - 1.0)), add(get(S37_13172, NM(108), SITE(10189)), Value(0.02)), made(SHAPE(189), {TX(382)})}; invoke(t15883, NM(927), SITE(10190), t15884, uint32_t(4)); }); });
{ double i_13176 = 0.0;
for (; (i_13176 < 3.0); (i_13176 = (i_13176 + 1.0))) {
{
Value b_13177 = ({ const Value t15886 = S37_13172; ({ const Value t15887[] = {TX(684), TX(9)}; invoke(t15886, NM(920), SITE(10191), t15887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15888 = S37_13172; ({ const Value t15889[] = {({ const Value t15890 = b_13177; ({ const Value t15891[] = {add(get(S37_13172, NM(7), SITE(10192)), Value(1.2)), get(S37_13172, NM(108), SITE(10193))}; invoke(t15890, NM(918), SITE(10194), t15891, uint32_t(2)); }); }), ({ const Value t15892 = a2_13174; ({ const Value t15893[] = {({ const Value t15894 = S37_13172; ({ const Value t15895[] = {TX(866), TX(1010), TX(1011)}; invoke(t15894, NM(919), SITE(10195), t15895, uint32_t(3)); }); }), Value(7.0)}; invoke(t15892, NM(922), SITE(10196), t15893, uint32_t(2)); }); })}; invoke(t15888, NM(270), SITE(10197), t15889, uint32_t(2)); }); })});
(void)({ const double t15896 = (-1.0); set(b_13177, NM(114), Value(t15896), SITE(10198)); t15896; });
(void)(co_await Each{({ const Value t15897 = b_13177; ({ const Value t15898[] = {TX(470), Value(1.5)}; invoke(t15897, NM(922), SITE(10199), t15898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15899 = b_13177; ({ const Value t15900[] = {TX(180), Value(1.5)}; invoke(t15899, NM(922), SITE(10200), t15900, uint32_t(2)); }); })});
(void)({ const Value t15901 = S37_13172; ({ const Value t15902[] = {TX(951), Value((-24.0)), b_13177}; invoke(t15901, NM(902), SITE(10201), t15902, uint32_t(3)); }); });
(void)({ const Value t15903 = TX(840); set(b_13177, NM(57), t15903, SITE(10202)); t15903; });
(void)({ const Value t15904 = TX(1047); set(b_13177, NM(149), t15904, SITE(10203)); t15904; });
(void)(co_await Each{({ const Value t15905 = b_13177; ({ const Value t15906[] = {TX(675), ({ const Value t15907 = S37_13172; ({ const Value t15908[] = {Value(4.0), Value(8.0)}; invoke(t15907, NM(115), SITE(10204), t15908, uint32_t(2)); }); })}; invoke(t15905, NM(922), SITE(10205), t15906, uint32_t(2)); }); })});
(void)({ const Value t15909 = S37_13172; ({ const Value t15910[] = {({ const Value t15911 = b_13177; ({ const Value t15912[] = {Value(1.0)}; invoke(t15911, NM(924), SITE(10206), t15912, uint32_t(1)); }); })}; invoke(t15909, NM(317), SITE(10207), t15910, uint32_t(1)); }); });
}
} }
(void)({ const double t15913 = 0.0; set(a2_13174, NM(458), Value(t15913), SITE(10208)); t15913; });
(void)(co_await Each{({ const Value t15914 = a2_13174; ({ const Value t15915[] = {TX(730), Value(3.0)}; invoke(t15914, NM(922), SITE(10209), t15915, uint32_t(2)); }); })});
(void)({ const Value t15916 = c2_13173; ({ const Value t15917[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t15916, NM(21), SITE(10210), t15917, uint32_t(1)); }); });
(void)({ const bool t15918 = true; set(st4_13175, NM(928), Value(t15918), SITE(10211)); t15918; });
(void)(co_await Each{({ const Value t15919 = a2_13174; ({ const Value t15920[] = {Value((-1.0))}; invoke(t15919, NM(924), SITE(10212), t15920, uint32_t(1)); }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32524
static Sleeper g1089(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_12847 = c.fn->held_()[0]; Value S37_13250 = c[0]; 
Value a2_13251 = ({ const Value t16390 = S37_13250; ({ const Value t16391[] = {TX(672), TX(12)}; invoke(t16390, NM(920), SITE(10503), t16391, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16392[] = {S37_13250, a2_13251, get(S37_13250, NM(7), SITE(10504))}; call(moonhop_12847, undefined, t16392, uint32_t(3)); })});
(void)(co_await Each{({ const Value t16393 = a2_13251; ({ const Value t16394[] = {TX(959), Value(3.0)}; invoke(t16393, NM(922), SITE(10505), t16394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16395[] = {S37_13250, a2_13251, add(element(get(S37_13250, NM(322), SITE(10506)), 1.0), Value(2.0))}; call(moonhop_12847, undefined, t16395, uint32_t(3)); })});
(void)({ const bool t16396 = true; set(a2_13251, NM(928), Value(t16396), SITE(10507)); t16396; });
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32663
Value w1105(const Call& c) { (void)c;   const Value S37_13285 = c.fn->held_()[0];  Value a2_13290 = c[0]; Value i_13291 = c[1]; 
return ({ const Value t16690 = a2_13290; ({ const Value t16691[] = {Value(({ double t16692 = (num(get(S37_13285, NM(7), SITE(10678))) - 1.5); (t16692 - (num(i_13291) * 0.75)); })), get(S37_13285, NM(108), SITE(10679))}; invoke(t16690, NM(918), SITE(10680), t16691, uint32_t(2)); }); });
}
// function 32969
Value w1140(const Call& c) { (void)c;     Value a2_13378 = c[0]; 
return Value(({ const double t17372 = 0.0; set(a2_13378, NM(458), Value(t17372), SITE(11140)); t17372; }));
}
// function 33539
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_13510 = c.fn->held_()[0]; const Value S37_13508 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18555 = k_13510; ({ const Value t18556[] = {add(element(get(S37_13508, NM(322), SITE(11987)), 1.0), Value(8.0)), get(k_13510, NM(108), SITE(11988)), made(SHAPE(181), {Value(1.35)})}; invoke(t18555, NM(918), SITE(11989), t18556, uint32_t(3)); }); })});
(void)({ const bool t18557 = true; set(k_13510, NM(928), Value(t18557), SITE(11990)); t18557; });
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34057
Value w1261(const Call& c) { (void)c;   const Value l_13651 = c.fn->held_()[0]; const Value S37_13649 = c.fn->held_()[1];  Value a2_13655 = c[0]; Value i_13656 = c[1]; 
return ({ const Value t19498 = Value(function(w1262, "", 0, {a2_13655, i_13656, l_13651, S37_13649}, 0)); call(t19498, undefined, nullptr, uint32_t(0)); });
}
// function 34258
Value w1291(const Call& c) { (void)c;   const Value S37_13727 = c.fn->held_()[0];  Value a2_13733 = c[0]; Value i_13734 = c[1]; 
return ({ const Value t20007 = S37_13727; ({ const Value t20008[] = {TX(1226), get(a2_13733, NM(7), SITE(12918)), Value((num(get(S37_13727, NM(108), SITE(12919))) - 0.04)), made(SHAPE(257), {(truthy(i_13734) ? TX(829) : TX(940)), ({ const Value t20009 = S37_13727; ({ const Value t20010[] = {Value(0.6)}; invoke(t20009, NM(221), SITE(12920), t20010, uint32_t(1)); }); })})}; invoke(t20007, NM(927), SITE(12921), t20008, uint32_t(4)); }); });
}
// function 34867
Value w1357(const Call& c) { (void)c;     Value a2_13942 = c[0]; 
return ({ const Value t21339 = a2_13942; ({ const Value t21340[] = {Value((-1.0)), made(SHAPE(181), {Value(1.2)})}; invoke(t21339, NM(924), SITE(13777), t21340, uint32_t(2)); }); });
}
// function 36461
static Sleeper g1410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14139 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22513 = a2_14139; ({ const Value t22514[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22513, NM(922), SITE(14541), t22514, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22515 = a2_14139; ({ const Value t22516[] = {Value((-1.0)), G.slow3_1135}; invoke(t22515, NM(924), SITE(14542), t22516, uint32_t(2)); }); })});
co_return undefined;
}
Value w1410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side7 36836
Value f1472(Value q2_14303) { Globals& G = *now_; 
return (less(q2_14303, Value((num(({ Value t23250 = get(G.H_1152, NM(95), SITE(15037)); add(t23250, get(G.H_1152, NM(96), SITE(15038))); })) / 2.0)), 0) ? get(G.H_1152, NM(95), SITE(15035)) : get(G.H_1152, NM(96), SITE(15036)));
}
// function 44182
Value w1572(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15158 = c.fn->held_()[0];  Value t_15194 = c[0]; 
if (equal(element(t_15194, 0.0), TX(1392))) {
{
const Value t25238 = listOf(({ const Value t25236 = ({ const Value t25234 = t_15194; ({ const Value t25235[] = {Value(1.0)}; invoke(t25234, NM(211), SITE(16566), t25235, uint32_t(1)); }); }); ({ const Value t25237[] = {TX(1)}; invoke(t25236, NM(20), SITE(16567), t25237, uint32_t(1)); }); })); Value n3_15201 = element(t25238, 0.0); Value R3_15202 = element(t25238, 1.0); Value a2_15203 = element(t25238, 2.0); Value b_15204 = element(t25238, 3.0); Value t25239 = element(t25238, 4.0); if (t25239.undef()) t25239 = Value(0.0); Value dx_15205 = t25239; Value t25240 = element(t25238, 5.0); if (t25240.undef()) t25240 = Value(0.0); Value dy_15206 = t25240; Value c3_15207 = element(ax2_15158, (equal(n3_15201, TX(1346)) ? (num(lengthOf(ax2_15158, SITE(16568))) - 1.0) : (equal(n3_15201, TX(1393)) ? 1.0 : 0.0)));
return made(SHAPE(297), {Value(1.0), Value(({ double t25241 = (num(get(c3_15207, NM(7), SITE(16569))) * 100.0); (t25241 + num(dx_15205)); })), Value(({ double t25242 = (num(get(c3_15207, NM(126), SITE(16570))) * 100.0); (t25242 + num(dy_15206)); })), Value(num(R3_15202)), Value(num(a2_15203)), Value(num(b_15204))});
}
}
Value e_15195 = ({ const Value t25243 = t_15194; ({ const Value t25244[] = {TX(1394)}; invoke(t25243, NM(357), SITE(16571), t25244, uint32_t(1)); }); }); Value on13_15196 = ({ const Value t25245 = t_15194; ({ const Value t25246[] = {TX(1395)}; invoke(t25245, NM(1059), SITE(16572), t25246, uint32_t(1)); }); }); Value c2_15197 = ({ const Value t25250 = ({ const Value t25249 = ({ const Value t25247 = t_15194; ({ const Value t25248[] = {TX(1396)}; invoke(t25247, NM(1059), SITE(16573), t25248, uint32_t(1)); }); }); truthy(t25249) ? t25249 : Value(less(e_15195, Value(0.0), 1)); }); truthy(t25250) ? t25250 : on13_15196; }); const Value t25256 = listOf(({ const Value t25251[] = {(less(e_15195, Value(0.0), 1) ? ({ const Value t25252 = t_15194; ({ const Value t25253[] = {Value(0.0), e_15195}; invoke(t25252, NM(211), SITE(16574), t25253, uint32_t(2)); }); }) : (truthy(c2_15197) ? ({ const Value t25254 = t_15194; ({ const Value t25255[] = {Value(0.0), Value((-1.0))}; invoke(t25254, NM(211), SITE(16575), t25255, uint32_t(2)); }); }) : t_15194))}; call(G.num3_1293, undefined, t25251, uint32_t(1)); })); Value x_15198 = element(t25256, 0.0); Value y_15199 = element(t25256, 1.0); Value r_15200 = element(t25256, 2.0);
return made(SHAPE(298), {x_15198, y_15199, r_15200, on13_15196, Value((less(e_15195, Value(0.0), 1) ? num(({ const Value t25257 = t_15194; ({ const Value t25258[] = {add(e_15195, Value(1.0)), Value((-1.0))}; invoke(t25257, NM(211), SITE(16576), t25258, uint32_t(2)); }); })) : 0.0)), ({ const Value t25259 = c2_15197; truthy(t25259) ? t25259 : Value(less(r_15200, Value(0.0), 1)); })});
}
// function 52016
Value w1785(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17101 = c[0]; 
for (Walk t29547(listed({Value((-1.0)), Value(1.0)})); t29547.next();) { Value d_17102 = t29547.now();
{
(void)({ const Value t29548 = p2_17101; ({ const Value t29549[] = {glue({TX(1715), Value((num(d_17102) * 0.06)), TX(1716), Value((num(d_17102) * 0.1)), TX(1717), Value((num(d_17102) * 0.1)), TX(1718)}), Value(0.0), TX(1719), Value(0.013)}; invoke(t29548, NM(217), SITE(19261), t29549, uint32_t(4)); }); });
(void)({ const Value t29550 = p2_17101; ({ const Value t29551[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_17102) * 0.05)), Value((-0.12))})}), TX(1719), Value(0.012)}; invoke(t29550, NM(183), SITE(19262), t29551, uint32_t(3)); }); });
}
}
(void)({ const Value t29552 = p2_17101; ({ const Value t29553[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1719), Value(0.009)}; invoke(t29552, NM(183), SITE(19263), t29553, uint32_t(3)); }); });
(void)({ const Value t29554 = p2_17101; ({ const Value t29555[] = {Value(0.0), Value(0.0), Value(0.015), TX(1720), G.INK4_1558, Value(0.003)}; invoke(t29554, NM(112), SITE(19264), t29555, uint32_t(6)); }); });
return undefined;
}
// mine5 53221
bool f1897(Value q2_17837, Value K0_17834, Value S37_17734) { 
return ((equal(f1879(q2_17837, S37_17734), K0_17834) && less(get(q2_17837, NM(553), SITE(20041)), Value(0.4), 1)) && less(get(q2_17837, NM(505), SITE(20042)), Value(0.4), 0));
}
// die2 53615
Value f1935(double k_18150, Value seed2_18040, Value t_18039) { Globals& G = *now_; 
return ({ const Value t31590[] = {seed2_18040, Value((2100.0 + k_18150)), Value((((num(t_18039) / 24.0) * 2.0) + 0.5))}; call(G.noise_225, undefined, t31590, uint32_t(3)); });
}
// put6 53868
Value f1948(Value o_18274, Value M7_18275, double grey_18121, Value land_18145, Value dusty2_18123, Value share__18130) { Globals& G = *now_; 
double g_18276 = (num(({ Value t31666 = ({ Value t31665 = element(o_18274, 0.0); add(t31665, element(o_18274, 1.0)); }); add(t31666, element(o_18274, 2.0)); })) / 3.0); double r_18277 = ({ Value t31668 = ({ const Value t31667[] = {element(o_18274, 0.0), Value(g_18276), Value(grey_18121)}; call(G.mix3_221, undefined, t31667, uint32_t(3)); }); (num(t31668) * num(element(M7_18275, 0.0))); }); double e_18278 = ({ Value t31670 = ({ const Value t31669[] = {element(o_18274, 1.0), Value(g_18276), Value(grey_18121)}; call(G.mix3_221, undefined, t31669, uint32_t(3)); }); (num(t31670) * num(element(M7_18275, 1.0))); }); double b_18279 = ({ Value t31672 = ({ const Value t31671[] = {element(o_18274, 2.0), Value(g_18276), Value(grey_18121)}; call(G.mix3_221, undefined, t31671, uint32_t(3)); }); (num(t31672) * num(element(M7_18275, 2.0))); });
return listed({({ const Value t31673[] = {element(land_18145, 0.0), (truthy(dusty2_18123) ? ({ const Value t31674[] = {Value(r_18277), Value((g_18276 * 0.8)), Value((num(dusty2_18123) * 0.5))}; call(G.mix3_221, undefined, t31674, uint32_t(3)); }) : Value(r_18277)), share__18130}; call(G.mix3_221, undefined, t31673, uint32_t(3)); }), ({ const Value t31675[] = {element(land_18145, 1.0), (truthy(dusty2_18123) ? ({ const Value t31676[] = {Value(e_18278), Value((g_18276 * 0.62)), Value((num(dusty2_18123) * 0.5))}; call(G.mix3_221, undefined, t31676, uint32_t(3)); }) : Value(e_18278)), share__18130}; call(G.mix3_221, undefined, t31675, uint32_t(3)); }), ({ const Value t31677[] = {element(land_18145, 2.0), (truthy(dusty2_18123) ? ({ const Value t31678[] = {Value(b_18279), Value((g_18276 * 0.4)), Value((num(dusty2_18123) * 0.5))}; call(G.mix3_221, undefined, t31678, uint32_t(3)); }) : Value(b_18279)), share__18130}; call(G.mix3_221, undefined, t31677, uint32_t(3)); })});
}
// paintSky 53986
Value f1959(Value c2_18372, Value L3_18373, Value x_18374, Value y_18375, Value w_18376, double h4_18377, Value fine_18378) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_18379 = ({ const Value t31787 = G.cans_1670; ({ const Value t31788[] = {get(L3_18373, NM(1321), SITE(20380))}; invoke(t31787, NM(176), SITE(20381), t31788, uint32_t(1)); }); });
if (!truthy(k_18379)) {
(void)({ const Value t31789 = G.cans_1670; ({ const Value t31790[] = {get(L3_18373, NM(1321), SITE(20382)), (k_18379 = Value(object()))}; invoke(t31789, NM(179), SITE(20383), t31790, uint32_t(2)); }); });
}
double W8_18380 = (truthy(fine_18378) ? Jmax(1.0, Jround(num(w_18376))) : (G.TX_1656 * 6.0)); double H6_18381 = (truthy(fine_18378) ? Jmax(1.0, Jround(h4_18377)) : (G.TY_1657 * 6.0));
Value q2_18382 = (truthy(fine_18378) ? get(k_18379, NM(832), SITE(20384)) : get(k_18379, NM(1133), SITE(20385)));
if (((!truthy(q2_18382) || !equal(get(q2_18382, NM(770), SITE(20386)), Value(W8_18380))) || !equal(get(q2_18382, NM(200), SITE(20387)), Value(H6_18381)))) {
{
const Value t31791 = f1715(Value(W8_18380), Value(H6_18381), undefined, undefined); needObject(t31791); Value el2_18384 = get(t31791, NM(675), SITE(20388)); Value g_18385 = get(t31791, NM(236), SITE(20389));
(void)(q2_18382 = made(SHAPE(342), {el2_18384, g_18385, Value(W8_18380), Value(H6_18381), ({ const Value t31792 = g_18385; ({ const Value t31793[] = {Value(W8_18380), Value(H6_18381)}; invoke(t31792, NM(628), SITE(20390), t31793, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_18378)) {
(void)({ Value t31795 = k_18379; ({ const Value t31794 = q2_18382; set(t31795, NM(832), t31794, SITE(20391)); t31794; }); });
} else {
(void)({ Value t31797 = k_18379; ({ const Value t31796 = q2_18382; set(t31797, NM(1133), t31796, SITE(20392)); t31796; }); });
}
}
}
if (!truthy(get(q2_18382, NM(1149), SITE(20393)))) {
return undefined;
}
if ((({ Value t31798 = get(q2_18382, NM(115), SITE(20394)); !equal(t31798, get(L3_18373, NM(115), SITE(20395))); }) || ({ Value t31799 = get(L3_18373, NM(115), SITE(20396)); equal(t31799, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t31801 = q2_18382; ({ const Value t31800 = get(L3_18373, NM(115), SITE(20397)); set(t31801, NM(115), t31800, SITE(20398)); t31800; }); });
(void)({ Value t31802 = get(L3_18373, NM(1321), SITE(20399)); f1957(t31802, get(get(q2_18382, NM(1149), SITE(20400)), NM(629), SITE(20401)), W8_18380, H6_18381); });
if (truthy(get(q2_18382, NM(329), SITE(20402)))) {
(void)({ const Value t31803 = ({ Value t31807 = get(q2_18382, NM(324), SITE(20407)); f1715(Value(W8_18380), Value(H6_18381), t31807, get(q2_18382, NM(236), SITE(20408))); }); const Value t31804 = t31803; needObject(t31804); ({ const Value t31805 = get(t31804, NM(675), SITE(20403)); set(q2_18382, NM(324), t31805, SITE(20404)); t31805; }); ({ const Value t31806 = get(t31804, NM(236), SITE(20405)); set(q2_18382, NM(236), t31806, SITE(20406)); t31806; }); t31803; });
}
(void)({ const bool t31808 = true; set(q2_18382, NM(329), Value(t31808), SITE(20409)); t31808; });
(void)({ const Value t31809 = get(q2_18382, NM(236), SITE(20410)); ({ const Value t31810[] = {get(q2_18382, NM(1149), SITE(20411)), Value(0.0), Value(0.0)}; invoke(t31809, NM(630), SITE(20412), t31810, uint32_t(3)); }); });
}
}
(void)({ const bool t31811 = true; set(c2_18372, NM(1155), Value(t31811), SITE(20413)); t31811; });
if (truthy(fine_18378)) {
{
(void)({ const Value t31812 = c2_18372; ({ const Value t31813[] = {get(q2_18382, NM(324), SITE(20414)), x_18374, y_18375, w_18376, Value(h4_18377)}; invoke(t31812, NM(46), SITE(20415), t31813, uint32_t(5)); }); });
return undefined;
}
}
Value n3_18383 = ({ const bool t31815 = equal(get(c2_18372, NM(45), SITE(20416)), Value(1.0)); !t31815 ? Value(t31815) : ({ const Value t31814[] = {c2_18372}; call(G.speck_1672, undefined, t31814, uint32_t(1)); }); });
if (truthy(n3_18383)) {
{
Value m3_18386 = ({ Value t31817; t31817 = ({ const Value t31818 = c2_18372; const Value t31819 = get(t31818, NM(215), SITE(20417)); if (t31819.none()) goto L31816; call(t31819, t31818, nullptr, uint32_t(0)); }); L31816: t31817; });
if (truthy(({ const Value t31823 = ({ Value t31821; t31821 = ({ const Value t31822 = m3_18386; if (t31822.none()) goto L31820; get(t31822, NM(95), SITE(20418)); }); L31820: t31821; }); !truthy(t31823) ? t31823 : get(n3_18383, NM(1039), SITE(20419)); }))) {
(void)({ const Value t31824 = n3_18383; ({ const Value t31825[] = {made(SHAPE(343), {Value((1.0 / num(get(m3_18386, NM(95), SITE(20420))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_18386, NM(217), SITE(20421))))), Value(0.0), Value(0.0)})}; invoke(t31824, NM(1039), SITE(20422), t31825, uint32_t(1)); }); });
}
(void)({ const Value t31826 = n3_18383; set(c2_18372, NM(25), t31826, SITE(20423)); t31826; });
(void)({ const Value t31827 = c2_18372; ({ const Value t31828[] = {x_18374, y_18375, w_18376, Value(h4_18377)}; invoke(t31827, NM(44), SITE(20424), t31828, uint32_t(4)); }); });
(void)({ const double t31829 = (254.0 / 255.0); set(c2_18372, NM(45), Value(t31829), SITE(20425)); t31829; });
}
}
(void)({ const Value t31830 = c2_18372; ({ const Value t31831[] = {get(q2_18382, NM(324), SITE(20426)), Value(0.5), Value(0.5), Value((W8_18380 - 1.0)), Value((H6_18381 - 1.0)), x_18374, y_18375, w_18376, Value(h4_18377)}; invoke(t31830, NM(46), SITE(20427), t31831, uint32_t(9)); }); });
if (truthy(n3_18383)) {
(void)({ const double t31832 = 1.0; set(c2_18372, NM(45), Value(t31832), SITE(20428)); t31832; });
}
return undefined;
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
// function 55829
Value w2296(const Call& c) { (void)c;   Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20935 = c.fn->held_()[1];  Value X_21022 = c[0]; 
return ({ const Value t38877 = land_18585->v; ({ const Value t38878[] = {X_21022, z_20935}; invoke(t38877, NM(53), SITE(24797), t38878, uint32_t(2)); }); });
}
// tone 58553
Value w2323(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_18826 = num(c.fn->held_()[0]); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_18825 = c.fn->held_()[3]; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_18570 = c.fn->held_()[6]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21138 = c[0]; 
return ({ const Value t38958 = tones_18825; const Value t38959 = q2_21138; Value t38957 = element(t38958, t38959); if (!truthy(t38957)) { t38957 = ({ const Value t38960[] = {({ const Value t38961[] = {({ const Value t38962[] = {({ const Value t38963[] = {Value(kin3_18826), f2236(Value(0.0), ({ const Value t38964 = L3_18624->v; ({ const Value t38965[] = {({ const Value t38966[] = {q2_21138}; call(G.hex3_1624, undefined, t38966, uint32_t(1)); })}; invoke(t38964, NM(267), SITE(24830), t38965, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), ({ const Value t38967[] = {q2_21138}; call(G.hex3_1624, undefined, t38967, uint32_t(1)); })}; call(G.den_292, undefined, t38963, uint32_t(3)); }), G.BLACK7_1702, Value(0.06)}; call(G.mixc2_1626, undefined, t38962, uint32_t(3)); }), ({ const Value t38968[] = {q2_21138}; call(G.hex3_1624, undefined, t38968, uint32_t(1)); }), Value(((0.34 * num(get(L3_18624->v, NM(203), SITE(24831)))) * (1.0 - kin3_18826)))}; call(G.mixc2_1626, undefined, t38961, uint32_t(3)); })}; call(G.hexOf2_1687, undefined, t38960, uint32_t(1)); }); put(t38958, t38959, t38957); } t38957; });
}
// G16 59216
double f2356(double i_21341, double D9_21231, Value H6_21236, double i0_21233, double R3_21232) { 
return (({ Value t39360 = f2334((i_21341 + 1.0), H6_21236, i0_21233, R3_21232); (num(t39360) - num(f2334((i_21341 - 1.0), H6_21236, i0_21233, R3_21232))); }) / (2.0 * D9_21231));
}
// boards11 63635
Value f2444(double a2_21907, double b_21908, double h0_21909, double h1_21910, bool all6_21902, Value P14_21891, Value K_21890) { Globals& G = *now_; 
if (!all6_21902) {
return undefined;
}
Value l_21911 = Value(array());
{ double y_21912 = (h0_21909 + 0.4);
for (; (y_21912 < h1_21910); (void)(y_21912 = (y_21912 + 0.5))) {
(void)({ const Value t40703 = l_21911; ({ const Value t40704[] = {listed({listed({Value(a2_21907), Value(y_21912)}), listed({Value(b_21908), Value(y_21912)})})}; invoke(t40703, NM(2), SITE(26038), t40704, uint32_t(1)); }); });
} }
(void)({ const Value t40705 = P14_21891; ({ const Value t40706[] = {l_21911, ({ const Value t40707 = K_21890; ({ const Value t40708[] = {G.BLACK8_1884, Value(0.13)}; invoke(t40707, NM(233), SITE(26039), t40708, uint32_t(2)); }); }), Value(0.6)}; invoke(t40705, NM(246), SITE(26040), t40706, uint32_t(3)); }); });
return undefined;
}
// suburbWall 64696
Value f2535(Value K_22507) { Globals& G = *now_; 
double z_22508 = 92.0; double m3_22509 = ({ Value t41858 = get(K_22507, NM(181), SITE(26713)); (num(t41858) / num(add(Value(z_22508), get(K_22507, NM(285), SITE(26714))))); }); Value sd_22510 = get(get(K_22507, NM(119), SITE(26715)), NM(106), SITE(26716)); double G16_22511 = 23.0; Value xl_22512 = ({ const Value t41859 = K_22507; ({ const Value t41860[] = {get(K_22507, NM(77), SITE(26717)), Value(z_22508)}; invoke(t41859, NM(296), SITE(26718), t41860, uint32_t(2)); }); }); double a2_22513 = (std::floor((({ Value t41861 = get(K_22507, NM(77), SITE(26719)); (num(t41861) - ((num(xl_22512) - num(get(get(K_22507, NM(82), SITE(26720)), NM(7), SITE(26721)))) / m3_22509)); }) / G16_22511)) - 1.0); double b_22514 = std::ceil((num(({ Value t41862 = get(K_22507, NM(77), SITE(26722)); add(t41862, Value(((num(get(K_22507, NM(300), SITE(26723))) - num(xl_22512)) / m3_22509))); })) / G16_22511)); Value on13_22515 = ({ const Value t41863[] = {K_22507, TX(1939)}; call(G.share_1953, undefined, t41863, uint32_t(2)); });
{ Box* i_22516 = box(Value(a2_22513));
for (bool t41864 = false;; t41864 = true) { if (t41864) { i_22516 = box(i_22516->v); (i_22516->v = Value((num(i_22516->v) + 1.0)));
 } if (!less(i_22516->v, Value(b_22514), 2)) break;
{
double X_22517 = (num(i_22516->v) * G16_22511);
if (truthy(({ const bool t41872 = ((less(({ const Value t41865[] = {Value(X_22517)}; call(on13_22515, undefined, t41865, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t41866 = get(K_22507, NM(197), SITE(26724)); ({ const Value t41867[] = {Value(function(w2536, "", 1, {Value(X_22517), Value(G16_22511)}, 2))}; invoke(t41866, NM(55), SITE(26725), t41867, uint32_t(1)); }); }))) || !truthy(({ const Value t41868 = K_22507; ({ const Value t41869[] = {Value(X_22517), Value(40.0)}; invoke(t41868, NM(305), SITE(26726), t41869, uint32_t(2)); }); }))); t41872 ? Value(t41872) : ({ const Value t41870 = get(K_22507, NM(197), SITE(26727)); ({ const Value t41871[] = {Value(function(w2537, "", 1, {Value(X_22517), Value(G16_22511)}, 2))}; invoke(t41870, NM(55), SITE(26728), t41871, uint32_t(1)); }); }); }))) {
continue;
}
Value r_22518 = Value(function(w2538, "r", 1, {sd_22510, Value(reinterpret_cast<uint64_t>(i_22516), 0)}, 2)); Value P14_22519 = ({ const Value t41873 = global(NM(50), SITE(26729)); ({ const Value t41874[] = {f126(K_22507, made(SHAPE(33), {({ const Value t41875 = K_22507; ({ const Value t41876[] = {Value(X_22517), Value(z_22508)}; invoke(t41875, NM(296), SITE(26730), t41876, uint32_t(2)); }); }), add(({ const Value t41877 = K_22507; ({ const Value t41878[] = {({ const Value t41879 = get(K_22507, NM(78), SITE(26731)); ({ const Value t41880[] = {Value((X_22517 + (G16_22511 / 2.0))), Value(z_22508)}; invoke(t41879, NM(53), SITE(26732), t41880, uint32_t(2)); }); }), Value(z_22508)}; invoke(t41877, NM(297), SITE(26733), t41878, uint32_t(2)); }); }), Value(2.0)), Value(m3_22509), ({ const Value t41881[] = {K_22507, Value(z_22508)}; call(G.near23_1820, undefined, t41881, uint32_t(2)); }), ({ const Value t41882 = K_22507; ({ const Value t41883[] = {get(K_22507, NM(48), SITE(26734)), Value(0.5)}; invoke(t41882, NM(233), SITE(26735), t41883, uint32_t(2)); }); }), r_22518}), undefined), made(SHAPE(421), {K_22507})}; invoke(t41873, NM(427), SITE(26736), t41874, uint32_t(2)); }); });
if (less(f2538(Value(0.0), sd_22510, i_22516), Value(0.84), 0)) {
(void)({ double t41884 = double(i32(num(i_22516->v)) & i32(1023.0)); f2526(P14_22519, 19.0, t41884, less(f2538(Value(2.0), sd_22510, i_22516), Value(0.5), 0)); });
} else {
(void)({ const Value t41885[] = {P14_22519, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_22516->v)) & i32(15.0)))}; call(G.palm_1770, undefined, t41885, uint32_t(5)); });
}
(void)({ const Value t41886 = P14_22519; ({ const Value t41887[] = {Value((-0.5)), Value((-0.6)), Value((G16_22511 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t41886, NM(82), SITE(26737), t41887, uint32_t(5)); }); });
}
} }
return undefined;
}
// eyes 70788
Value f2615(Value K_23085, Value q2_23086, Value T4_23087, double r_23088, double h4_23089) { Globals& G = *now_; 
Value see3_23090 = ({ const Value t43114 = get(K_23085, NM(171), SITE(27506)); ({ const Value t43115[] = {({ const Value t43116 = T4_23087; ({ const Value t43117[] = {Value(89.0)}; invoke(t43116, NM(126), SITE(27507), t43117, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t43114, NM(101), SITE(27508), t43115, uint32_t(4)); }); });
if (less(see3_23090, Value(0.01), 0)) {
return undefined;
}
{ double j_23091 = 0.0;
for (; (j_23091 < 2.0); (j_23091 = (j_23091 + 1.0))) {
{
Value P14_23092 = ({ const Value t43119[] = {K_23085, ({ Value t43122 = get(q2_23086, NM(77), SITE(27509)); add(t43122, Value(((r_23088 * (num(({ const Value t43120 = T4_23087; ({ const Value t43121[] = {Value((90.0 + j_23091))}; invoke(t43120, NM(126), SITE(27510), t43121, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_23086, NM(108), SITE(27511))}; call(G.spot_2152, undefined, t43119, uint32_t(3)); });
if ((std::sin(({ double t43123 = (num(get(K_23085, NM(123), SITE(27512))) * 0.7); (t43123 + (j_23091 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t43124(listed({Value(0.0), Value(0.14)})); t43124.next();) { Value a2_23093 = t43124.now();
{
(void)({ Value t43128 = get(K_23085, NM(128), SITE(27514)); ({ const Value t43127 = ({ const Value t43125 = K_23085; ({ const Value t43126[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_23090)))}; invoke(t43125, NM(233), SITE(27513), t43126, uint32_t(2)); }); }); set(t43128, NM(25), t43127, SITE(27515)); t43127; }); });
(void)({ const Value t43129 = get(K_23085, NM(128), SITE(27516)); ({ const Value t43130[] = {({ const Value t43131 = P14_23092; ({ const Value t43132[] = {a2_23093}; invoke(t43131, NM(83), SITE(27517), t43132, uint32_t(1)); }); }), ({ const Value t43133 = P14_23092; ({ const Value t43134[] = {Value(h4_23089)}; invoke(t43133, NM(241), SITE(27518), t43134, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t43129, NM(44), SITE(27519), t43130, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// r 72144
Value f2664(Value n3_23484, double i_23471) { Globals& G = *now_; 
return ({ const Value t43971[] = {Value(i_23471), add(Value(8800.0), n3_23484)}; call(G.hash_224, undefined, t43971, uint32_t(2)); });
}
Value w2664(const Call& c) { (void)c; const double i_23471 = num(c.fn->held_()[0]); return Value(f2664(c[0], i_23471)); }
// sunshade 72187
Value w2671(const Call& c) { (void)c;     Value S37_23524 = c[0]; Value x_23525 = c[1]; Value col_23526 = c[2]; Value t44033 = c[3]; if (t44033.undef()) t44033 = Value(object()); const Value t44034 = t44033; needObject(t44034); Value t44035 = get(t44034, NM(182), SITE(28093)); if (t44035.undef()) t44035 = Value(2.35); Value h4_23527 = t44035; Value t44036 = get(t44034, NM(4), SITE(28094)); if (t44036.undef()) t44036 = Value(1.35); Value w_23528 = t44036; Value two7_23529 = get(t44034, NM(497), SITE(28095)); 
const Value t44037 = S37_23524; needObject(t44037); Value P14_23530 = get(t44037, NM(633), SITE(28096)); Value mat5_23531 = get(t44037, NM(240), SITE(28097));
(void)({ const Value t44038 = P14_23530; ({ const Value t44039[] = {listed({listed({listed({x_23525, Value(0.0)}), listed({x_23525, h4_23527})})}), get(S37_23524, NM(239), SITE(28098)), Value(1.3)}; invoke(t44038, NM(246), SITE(28099), t44039, uint32_t(3)); }); });
Value e_23532 = listed({listed({Value((num(x_23525) - num(w_23528))), Value((num(h4_23527) - 0.52))}), listed({Value((num(x_23525) - (num(w_23528) * 0.62))), Value((num(h4_23527) - 0.12))}), listed({x_23525, add(h4_23527, Value(0.1))}), listed({add(x_23525, Value((num(w_23528) * 0.62))), Value((num(h4_23527) - 0.12))}), listed({add(x_23525, w_23528), Value((num(h4_23527) - 0.52))}), listed({add(x_23525, Value((num(w_23528) * 0.5))), Value((num(h4_23527) - 0.44))}), listed({x_23525, Value((num(h4_23527) - 0.54))}), listed({Value((num(x_23525) - (num(w_23528) * 0.5))), Value((num(h4_23527) - 0.44))})});
(void)({ const Value t44040 = P14_23530; ({ const Value t44041[] = {e_23532, ({ const Value t44042[] = {col_23526}; call(mat5_23531, undefined, t44042, uint32_t(1)); })}; invoke(t44040, NM(245), SITE(28100), t44041, uint32_t(2)); }); });
if (truthy(two7_23529)) {
(void)({ const Value t44043 = P14_23530; ({ const Value t44044[] = {listed({listed({Value((num(x_23525) - (num(w_23528) * 0.34))), Value((num(h4_23527) - 0.48))}), listed({Value((num(x_23525) - (num(w_23528) * 0.2))), Value((num(h4_23527) - 0.02))}), listed({x_23525, add(h4_23527, Value(0.1))}), listed({add(x_23525, Value((num(w_23528) * 0.2))), Value((num(h4_23527) - 0.02))}), listed({add(x_23525, Value((num(w_23528) * 0.34))), Value((num(h4_23527) - 0.48))}), listed({x_23525, Value((num(h4_23527) - 0.54))})}), ({ const Value t44045[] = {two7_23529}; call(mat5_23531, undefined, t44045, uint32_t(1)); }), Value(false)}; invoke(t44043, NM(245), SITE(28101), t44044, uint32_t(3)); }); });
}
return undefined;
}
// function 72663
Value w2687(const Call& c) { (void)c;     Value v_23655 = c[0]; 
return Value((num(v_23655) * 0.8));
}
// r 73266
Value f2718(Value e_23849, Value sd_23838, Value n3_23824, Box* i_23842) { Globals& G = *now_; 
return ({ const Value t44664[] = {sd_23838, add(Value((1920.0 + (num(n3_23824) * 20.0))), e_23849), i_23842->v}; call(G.hash_224, undefined, t44664, uint32_t(3)); });
}
Value w2718(const Call& c) { (void)c; const Value sd_23838 = c.fn->held_()[0]; const Value n3_23824 = c.fn->held_()[1]; Box* i_23842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2718(c[0], sd_23838, n3_23824, i_23842)); }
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
// function 83980
Value w2957(const Call& c) { (void)c;   const Value c2_26039 = c.fn->held_()[0];   
return ({ const Value t49356 = c2_26039; invoke(t49356, NM(161), SITE(31132), nullptr, uint32_t(0)); });
}
// garage3 84066
Value f2964(double h4_26152, Value q2_26153, Value P14_26140, double w_26149, Value mat5_26142, Value K_26139, Value L3_26146, Value i_26143) { Globals& G = *now_; 
(void)({ const Value t49615 = P14_26140; ({ const Value t49616[] = {Value(0.0), Value(0.0), Value(w_26149), Value(h4_26152), ({ const Value t49617[] = {q2_26153}; call(mat5_26142, undefined, t49617, uint32_t(1)); })}; invoke(t49615, NM(82), SITE(31237), t49616, uint32_t(5)); }); });
{ double y_26154 = 4.2;
for (; (y_26154 < (h4_26152 - 1.0)); (void)(y_26154 = (y_26154 + 2.9))) {
(void)({ const Value t49619 = P14_26140; ({ const Value t49620[] = {Value(0.5), Value(y_26154), Value((w_26149 - 1.0)), Value(1.3), ({ const Value t49621 = K_26139; ({ const Value t49622[] = {({ const Value t49623 = K_26139; ({ const Value t49624[] = {({ const Value t49625 = L3_26146; ({ const Value t49626[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t49625, NM(267), SITE(31238), t49626, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_26146, NM(203), SITE(31239)))))}; invoke(t49623, NM(234), SITE(31240), t49624, uint32_t(3)); }); })}; invoke(t49621, NM(233), SITE(31241), t49622, uint32_t(1)); }); }), Value(false)}; invoke(t49619, NM(82), SITE(31242), t49620, uint32_t(6)); }); });
} }
(void)({ const Value t49627 = P14_26140; ({ const Value t49628[] = {Value(1.0), Value(0.1), Value((w_26149 - 2.0)), Value(3.0), ({ const Value t49629[] = {K_26139, Value(0.3)}; call(G.glass_2548, undefined, t49629, uint32_t(2)); })}; invoke(t49627, NM(82), SITE(31243), t49628, uint32_t(5)); }); });
(void)({ double t49632 = (num(i_26143) * 3.0); f263(K_26139, P14_26140, Value(1.0), 0.1, (w_26149 - 2.0), 3.0, Value(t49632), ({ const Value t49630 = L3_26146; ({ const Value t49631[] = {Value(0.3), Value(0.7)}; invoke(t49630, NM(269), SITE(31244), t49631, uint32_t(2)); }); })); });
(void)({ const Value t49633 = P14_26140; ({ const Value t49634[] = {Value((w_26149 * 0.4)), Value(0.0), Value((w_26149 * 0.2)), Value(3.6), ({ const Value t49635[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_26142, undefined, t49635, uint32_t(1)); })}; invoke(t49633, NM(82), SITE(31245), t49634, uint32_t(5)); }); });
return undefined;
}
// function 84197
Value w2971(const Call& c) { (void)c;   const double a2_26233 = num(c.fn->held_()[0]); const double b_26234 = num(c.fn->held_()[1]);  Value q2_26237 = c[0]; 
return listed({listed({Value((a2_26233 + ((b_26234 - a2_26233) * num(q2_26237)))), Value(3.3)}), listed({Value((a2_26233 + ((b_26234 - a2_26233) * num(q2_26237)))), Value(6.0)})});
}
// function 89483
Value w3102(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27116 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const double z_27194 = num(c.fn->held_()[2]); const Value busy3_27111 = c.fn->held_()[3]; const Value time_27109 = c.fn->held_()[4]; const Value r_27191 = c.fn->held_()[5]; const Value K_27104 = c.fn->held_()[6]; const Value seen2_27114 = c.fn->held_()[7]; const Value Q2_27105 = c.fn->held_()[8];   
(void)f3086(TX(2128), Value(X_27192), Value(z_27194), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2765, seen2_27114, K_27104, Q2_27105);
if (less(busy3_27111, Value(0.4), 1)) {
{ double e_27204 = 0.0;
for (; (e_27204 < 3.0); (e_27204 = (e_27204 + 1.0))) {
{
double u_27205 = (std::sin(({ double t52085 = (num(time_27109) * (0.5 + (0.2 * num(({ const Value t52084[] = {Value((6.0 + e_27204))}; call(r_27191, undefined, t52084, uint32_t(1)); }))))); (t52085 + (e_27204 * 2.0)); })) * 2.6);
(void)f3068(K_27104, Value((X_27192 + u_27205)), Value((z_27194 - 0.3)), ({ Obj* t52086 = object(7); copyInto(t52086, f3065(Value(std::floor((num(({ const Value t52087[] = {Value((9.0 + e_27204))}; call(r_27191, undefined, t52087, uint32_t(1)); })) * 1000000.0))))); t52086->put(NM(135), Value(0.62)); t52086->put(NM(336), Value((e_27204 == 1.0))); t52086->put(NM(111), Value(Jmod(({ double t52088 = (num(time_27109) * 6.0); (t52088 + e_27204); }), 10000.0))); t52086->put(NM(114), Value(((std::cos(({ double t52090 = (num(time_27109) * (0.5 + (0.2 * num(({ const Value t52089[] = {Value((6.0 + e_27204))}; call(r_27191, undefined, t52089, uint32_t(1)); }))))); (t52090 + (e_27204 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t52086->put(NM(145), Value(0.0)); t52086->put(NM(49), Value(e_27204)); Value{t52086}; }), MISSING);
}
} }
}
return undefined;
}
// drill 89670
Value f3140(Value K_27326, Value Q2_27327, Value U2_27328, Value X_27329, Value i_27330) { Globals& G = *now_; 
if (truthy(get(K_27326, NM(1594), SITE(32950)))) {
return ({ const Value t52380[] = {K_27326, Q2_27327, TX(2140), G.drill_6388, X_27329, Value(55.0), i_27330, Value(24.0), Value(9.0)}; call(G.still5_2770, undefined, t52380, uint32_t(9)); });
}
double z_27331 = 55.0; const Value t52382 = listOf(({ const Value t52381[] = {K_27326, Q2_27327, U2_27328, X_27329, Value(z_27331)}; call(G.spot3_2771, undefined, t52381, uint32_t(5)); })); Value P14_27332 = element(t52382, 0.0); Value m3_27333 = element(t52382, 1.0); Value t_27334 = element(t52382, 2.0); const Value t52383 = K_27326; needObject(t52383); Value c2_27335 = get(t52383, NM(128), SITE(32951)); Value time_27336 = get(t52383, NM(123), SITE(32952));
(void)({ const Value t52384 = P14_27332; ({ const Value t52385[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t52386[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_27334, undefined, t52386, uint32_t(1)); })}; invoke(t52384, NM(481), SITE(32953), t52385, uint32_t(2)); }); });
(void)({ const Value t52387 = P14_27332; ({ const Value t52388[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t52387, NM(246), SITE(32954), t52388, uint32_t(1)); }); });
(void)({ const Value t52389 = P14_27332; ({ const Value t52390[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t52391[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27334, undefined, t52391, uint32_t(1)); }), Value(true)}; invoke(t52389, NM(82), SITE(32955), t52390, uint32_t(6)); }); });
for (Walk t52392(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t52392.next();) { Value x_27340 = t52392.now();
(void)({ const Value t52393 = P14_27332; ({ const Value t52394[] = {x_27340, Value(0.42), Value(0.4), ({ const Value t52395[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_27334, undefined, t52395, uint32_t(1)); }), Value(true)}; invoke(t52393, NM(231), SITE(32956), t52394, uint32_t(5)); }); });
}
(void)({ const Value t52396 = P14_27332; ({ const Value t52397[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t52398[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27334, undefined, t52398, uint32_t(1)); }), Value(true)}; invoke(t52396, NM(82), SITE(32957), t52397, uint32_t(6)); }); });
(void)({ const Value t52399 = P14_27332; ({ const Value t52400[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t52401 = K_27326; ({ const Value t52402[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52401, NM(233), SITE(32958), t52402, uint32_t(2)); }); }), Value(true)}; invoke(t52399, NM(82), SITE(32959), t52400, uint32_t(6)); }); });
(void)({ const Value t52403 = P14_27332; ({ const Value t52404[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t52405[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27334, undefined, t52405, uint32_t(1)); }), Value(true)}; invoke(t52403, NM(82), SITE(32960), t52404, uint32_t(6)); }); });
double u_27337 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_27336) * 0.5)), i_27330))))); double tip2_27338 = (1.7 + (0.5 * u_27337)); double y_27339 = 2.3;
(void)({ const Value t52406 = P14_27332; ({ const Value t52407[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_27339)})})}), ({ const Value t52408[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_27334, undefined, t52408, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_27333))))}; invoke(t52406, NM(246), SITE(32961), t52407, uint32_t(3)); }); });
(void)({ const Value t52409 = P14_27332; ({ const Value t52410[] = {Value((-1.6)), Value((y_27339 - 0.16)), Value(1.9), Value(0.34), ({ const Value t52411[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_27334, undefined, t52411, uint32_t(1)); }), Value(true)}; invoke(t52409, NM(82), SITE(32962), t52410, uint32_t(6)); }); });
(void)({ const Value t52412 = P14_27332; ({ const Value t52413[] = {listed({listed({listed({Value(0.2), Value(y_27339)}), listed({Value(tip2_27338), Value(y_27339)})})}), ({ const Value t52414[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_27334, undefined, t52414, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_27333))))}; invoke(t52412, NM(246), SITE(32963), t52413, uint32_t(3)); }); });
(void)({ const double t52415 = 1.0; set(c2_27335, NM(162), Value(t52415), SITE(32964)); t52415; });
{ double e_27341 = 0.0;
for (; (e_27341 < 5.0); (e_27341 = (e_27341 + 1.0))) {
{
double a2_27342 = Jmod(({ double t52417 = (e_27341 / 5.0); (t52417 + (num(time_27336) * 2.0)); }), 1.0);
(void)({ const Value t52418 = P14_27332; ({ const Value t52419[] = {listed({listed({listed({Value((0.3 + (a2_27342 * (tip2_27338 - 0.3)))), Value((y_27339 - 0.1))}), listed({Value((0.4 + (a2_27342 * (tip2_27338 - 0.3)))), Value((y_27339 + 0.1))})})}), ({ const Value t52420[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_27334, undefined, t52420, uint32_t(1)); }), Value(1.0)}; invoke(t52418, NM(246), SITE(32965), t52419, uint32_t(3)); }); });
}
} }
(void)({ const Value t52421[] = {K_27326, P14_27332, Value((tip2_27338 + 0.3)), Value((y_27339 - 0.6)), Value(1.5), m3_27333, i_27330, Value(6.0)}; call(G.dusty_2772, undefined, t52421, uint32_t(8)); });
(void)f3139(K_27326, P14_27332, tip2_27338, y_27339, m3_27333, i_27330, 9.0);
(void)({ double t52425 = (num(X_27329) - 5.4); f3068(K_27326, Value(t52425), Value((z_27331 - 0.1)), ({ Obj* t52422 = object(4); copyInto(t52422, ({ const Value t52423 = get(G.LOOKS2_2768, NM(1618), SITE(32966)); ({ const Value t52424[] = {Value(((num(i_27330) * 13.0) + 5.0))}; invoke(t52423, NM(91), SITE(32967), t52424, uint32_t(1)); }); })); t52422->put(NM(113), TX(929)); t52422->put(NM(114), Value(1.0)); t52422->put(NM(49), Value(double(i32(num(i_27330)) & i32(31.0)))); Value{t52422}; }), MISSING); });
return undefined;
}
Value w3140(const Call& c) { (void)c;  return Value(f3140(c[0], c[1], c[2], c[3], c[4])); }
// ripples 90083
Value f3173(Value K_27600, Value Q2_27601) { Globals& G = *now_; 
if (truthy(get(K_27600, NM(1594), SITE(33370)))) {
return undefined;
}
const Value t53155 = K_27600; needObject(t53155); Value c2_27602 = get(t53155, NM(128), SITE(33371)); Value l_27603 = Value(array());
{ double i_27604 = 0.0;
for (; (i_27604 < 46.0); (i_27604 = (i_27604 + 1.0))) {
{
double z_27605 = (66.0 * Jpow(6.6, num(({ const Value t53157[] = {Value(9.0), Value(i_27604)}; call(G.hash_224, undefined, t53157, uint32_t(2)); })))); double G16_27606 = (z_27605 * 1.5); double n3_27607 = std::floor((num(({ Value t53159 = get(K_27600, NM(77), SITE(33372)); add(t53159, Value(((num(({ const Value t53158[] = {Value(8.0), Value(i_27604)}; call(G.hash_224, undefined, t53158, uint32_t(2)); })) - 0.5) * G16_27606))); })) / G16_27606)); double X_27608 = ({ double t53164 = (num(({ Value t53162 = add(Value(n3_27607), ({ const Value t53160[] = {Value(7.0), Value(i_27604)}; call(G.hash_224, undefined, t53160, uint32_t(2)); })); add(t53162, Value(((num(({ const Value t53161[] = {Value(6.0), Value(i_27604), Value(n3_27607)}; call(G.hash_224, undefined, t53161, uint32_t(3)); })) - 0.5) * 0.5))); })) * G16_27606); (t53164 + ((std::sin(({ double t53163 = (num(get(K_27600, NM(123), SITE(33373))) * 0.4); (t53163 + i_27604); })) * z_27605) * 0.01)); });
if ((less(Value(X_27608), add(({ const Value t53165 = Q2_27601; ({ const Value t53166[] = {Value(z_27605)}; invoke(t53165, NM(95), SITE(33374), t53166, uint32_t(1)); }); }), Value(6.0)), 0) || (X_27608 > (num(({ const Value t53167 = Q2_27601; ({ const Value t53168[] = {Value(z_27605)}; invoke(t53167, NM(96), SITE(33375), t53168, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t53169 = l_27603; ({ const Value t53170[] = {listed({({ const Value t53171 = K_27600; ({ const Value t53172[] = {Value(X_27608), Value(z_27605)}; invoke(t53171, NM(296), SITE(33376), t53172, uint32_t(2)); }); }), ({ const Value t53173 = K_27600; ({ const Value t53174[] = {Value(({ Value t53177 = ({ const Value t53175 = Q2_27601; ({ const Value t53176[] = {Value(X_27608)}; invoke(t53175, NM(364), SITE(33377), t53176, uint32_t(1)); }); }); (num(t53177) - G.DEEP_2773); })), Value(z_27605)}; invoke(t53173, NM(297), SITE(33378), t53174, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t53178[] = {Value(5.0), Value(i_27604)}; call(G.hash_224, undefined, t53178, uint32_t(2)); })))))})}; invoke(t53169, NM(2), SITE(33379), t53170, uint32_t(1)); }); });
}
} }
(void)({ const Value t53183 = ({ const Value t53179 = K_27600; ({ const Value t53180[] = {({ const Value t53181 = K_27600; ({ const Value t53182[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM18_2680, Value((0.4 * num(get(get(K_27600, NM(171), SITE(33380)), NM(203), SITE(33381)))))}; invoke(t53181, NM(234), SITE(33382), t53182, uint32_t(3)); }); }), Value(0.22)}; invoke(t53179, NM(233), SITE(33383), t53180, uint32_t(2)); }); }); set(c2_27602, NM(25), t53183, SITE(33384)); t53183; });
for (Walk t53184(l_27603); t53184.next();) { const Value t53185 = listOf(t53184.now()); Value x_27609 = element(t53185, 0.0); Value y_27610 = element(t53185, 1.0); Value w_27611 = element(t53185, 2.0);
(void)({ const Value t53186 = c2_27602; ({ const Value t53187[] = {Value((num(x_27609) - (num(w_27611) / 2.0))), y_27610, w_27611, Value(0.9)}; invoke(t53186, NM(44), SITE(33385), t53187, uint32_t(4)); }); });
}
return undefined;
}
// cut3 90380
Value f3202(Value p_27819, Value q2_27820, double near13_27806) { 
if ((less(element(p_27819, 1.0), Value(near13_27806), 0) && less(element(q2_27820, 1.0), Value(near13_27806), 0))) {
return null;
}
if ((less(element(p_27819, 1.0), Value(near13_27806), 3) && less(element(q2_27820, 1.0), Value(near13_27806), 3))) {
return listed({p_27819, q2_27820});
}
double u_27821 = ({ double t53797 = (near13_27806 - num(element(p_27819, 1.0))); (t53797 / ({ Value t53796 = element(q2_27820, 1.0); (num(t53796) - num(element(p_27819, 1.0))); })); }); Value m3_27822 = ({ const Value t53798 = p_27819; ({ const Value t53799[] = {Value(function(w3203, "", 2, {q2_27820, Value(u_27821)}, 2))}; invoke(t53798, NM(16), SITE(33789), t53799, uint32_t(1)); }); });
return (less(element(p_27819, 1.0), Value(near13_27806), 0) ? listed({m3_27822, q2_27820}) : listed({p_27819, m3_27822}));
}
// function 91701
Value w3302(const Call& c) { (void)c;     Value v_28582 = c[0]; 
return Value((num(v_28582) * 0.72));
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
// r 95388
Value f3475(double n3_29897, Value s2_29888) { Globals& G = *now_; 
return ({ const Value t58164[] = {s2_29888, Value(n3_29897), Value(37.0)}; call(G.hash_224, undefined, t58164, uint32_t(3)); });
}
// function 96371
Value w3569(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_30501 = c.fn->held_()[0]; const double a2_30502 = num(c.fn->held_()[1]); const double h4_30512 = num(c.fn->held_()[2]); const double bh_30515 = num(c.fn->held_()[3]); const double w_30503 = num(c.fn->held_()[4]); const Value K_30500 = c.fn->held_()[5]; const double on13_30514 = num(c.fn->held_()[6]);  Value q2_30522 = c[0]; Value e_30523 = c[1]; 
return ({ const Value t59790 = P14_30501; ({ const Value t59791[] = {Value((a2_30502 - 0.1)), Value(((h4_30512 - 0.06) - ((num(add(e_30523, Value(1.0))) * bh_30515) / 3.0))), Value((w_30503 + 0.2)), Value(((bh_30515 / 3.0) + 0.02)), ({ const Value t59792[] = {K_30500, q2_30522, Value(on13_30514)}; call(G.lit5_2964, undefined, t59792, uint32_t(3)); }), Value(false)}; invoke(t59790, NM(82), SITE(37148), t59791, uint32_t(6)); }); });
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
// f3 101924
Value f3729(double t2_31875, Value yy_31876, Value hh_31877, Value a2_31856, Value b_31857, Value side7_31842, Value out10_31732) { 
return ({ Value t62781 = f3726(a2_31856, Value(Jmin(num(yy_31876), num(hh_31877))), MISSING, side7_31842, out10_31732); f3727(t62781, f3726(b_31857, Value(Jmin(num(yy_31876), num(hh_31877))), MISSING, side7_31842, out10_31732), t2_31875); });
}
// block7 101961
double f3736(double s2_31929, Value t_31881, Value K_31885) { 
return std::floor(({ double t63269 = (s2_31929 - num(get(t_31881, NM(77), SITE(38835)))); (t63269 / num(get(K_31885, NM(293), SITE(38836)))); }));
}
// M7 102151
double f3758(Value f3_32126, Value w_31882) { Globals& G = *now_; 
Value x_32127 = ({ const Value t63310 = w_31882; ({ const Value t63311[] = {get(f3_32126, NM(77), SITE(38861))}; invoke(t63310, NM(116), SITE(38862), t63311, uint32_t(1)); }); });
return ((-({ double t63313 = ({ double t63312 = G.LANE_227; (t63312 * num(get(x_32127, NM(115), SITE(38863)))); }); (t63313 + (num(get(x_32127, NM(1308), SITE(38864))) / 2.0)); })) + 1.85);
}
// P14 102511
Value f3810(double u_32534, double k_32535, double x02_32526, double r_32528, double y02_32527) { 
return listed({Value((x02_32526 - (r_32528 * std::cos((u_32534 * M_PI))))), Value((y02_32527 + ((0.27 * std::sin((u_32534 * M_PI))) * k_32535)))});
}
// function 107423
Value w3953(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33552 = c.fn->held_()[0]; const Value b_33553 = c.fn->held_()[1]; const Value c2_33554 = c.fn->held_()[2];  Value q2_33556 = c[0]; 
return ({ const bool t65705 = ((!equal(q2_33556, a2_33552) && !equal(q2_33556, b_33553)) && !equal(q2_33556, c2_33554)); !t65705 ? Value(t65705) : ({ const Value t65704[] = {listed({a2_33552, b_33553, c2_33554}), element(q2_33556, 0.0), element(q2_33556, 1.0)}; call(G.inside8_3405, undefined, t65704, uint32_t(3)); }); });
}
// Q2 109888
Value f4227(Value x_35207, Value y_35208, Value c2_35195, Value X_35197, double r_35193) { 
return listed({({ Value t68568 = element(c2_35195, 0.0); add(t68568, Value(((num(element(X_35197, 0.0)) * num(x_35207)) * r_35193))); }), ({ Value t68569 = element(c2_35195, 1.0); add(t68569, Value(((num(y_35208) * r_35193) * 0.92))); }), ({ Value t68570 = element(c2_35195, 2.0); add(t68570, Value(((num(element(X_35197, 2.0)) * num(x_35207)) * r_35193))); })});
}
// low9 110109
double f4259(Value X_35408, Value hh_35400, double H6_35384, Value a0_35396, Value b0_35397) { 
return ((f4256(X_35408, H6_35384, a0_35396, b0_35397) < 5.2) ? (-5.0) : (f4256(X_35408, H6_35384, a0_35396, b0_35397) - 1.6));
}
Value w4259(const Call& c) { (void)c; const Value hh_35400 = c.fn->held_()[0]; const double H6_35384 = num(c.fn->held_()[1]); const Value a0_35396 = c.fn->held_()[2]; const Value b0_35397 = c.fn->held_()[3]; return Value(f4259(c[0], hh_35400, H6_35384, a0_35396, b0_35397)); }
// function 110305
Value w4290(const Call& c) { Globals& G = *now_; (void)c;   const double M7_35582 = num(c.fn->held_()[0]); const Value k_35589 = c.fn->held_()[1]; const Value seed2_35581 = c.fn->held_()[2]; const double X_35576 = num(c.fn->held_()[3]); const double wide4_35579 = num(c.fn->held_()[4]); const double z_35577 = num(c.fn->held_()[5]); const double deep4_35583 = num(c.fn->held_()[6]); const Value side7_35578 = c.fn->held_()[7]; const Value c0_35585 = c.fn->held_()[8]; const Value u_35588 = c.fn->held_()[9]; const double H6_35580 = num(c.fn->held_()[10]); const Value e_35590 = c.fn->held_()[11]; const Value sc_35559 = c.fn->held_()[12]; const Value out10_35563 = c.fn->held_()[13];  Value __35591 = c[0]; Value i_35592 = c[1]; 
double g_35593 = ((num(i_35592) / M7_35582) * 6.2832); double b_35594 = (num(k_35589) * (0.86 + (0.28 * num(({ const Value t69112[] = {seed2_35581, Value(5.0), i_35592}; call(G.hash_224, undefined, t69112, uint32_t(3)); }))))); Value s2_35595 = f4296((X_35576 + ((wide4_35579 * b_35594) * std::cos(g_35593))), Value((z_35577 + ((deep4_35583 * b_35594) * std::sin(g_35593)))), side7_35578, sc_35559, out10_35563);
return ({ const Value t69113 = s2_35595; ({ const Value t69114[] = {({ Value t69118 = ({ const Value t69115[] = {Value((num(get(s2_35595, NM(182), SITE(42827))) - 0.4)), get(c0_35585, NM(182), SITE(42828)), u_35588}; call(G.mix3_221, undefined, t69115, uint32_t(3)); }); add(t69118, Value(({ double t69117 = (H6_35580 * num(u_35588)); (t69117 * (truthy(e_35590) ? (0.86 + (0.28 * num(({ const Value t69116[] = {seed2_35581, e_35590, i_35592}; call(G.hash_224, undefined, t69116, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t69113, NM(216), SITE(42829), t69114, uint32_t(1)); }); });
}
// function 113354
Value w4435(const Call& c) { (void)c;     Value t_36420 = c[0]; 
return Value((-num(t_36420)));
}
// sit2 113818
Value f4539(double x02_37020, double y02_37021, double dir_37022, Value kind3_37023, Value V3_36141, Value len2_36103, Value E2_36091) { 
{ double s2_37024 = 0.0;
for (; (s2_37024 < 26.0); (s2_37024 = (s2_37024 + 1.0))) {
for (Walk t71111(listed({Value(0.0), Value(0.02), Value((-0.02))})); t71111.next();) { Value dy_37025 = t71111.now();
{
double x_37026 = Jmax(0.0, (std::fabs(x02_37020) - (s2_37024 * 0.015))); double y_37027 = (y02_37021 + (num(dy_37025) * ((s2_37024 > 3.0) ? 2.0 : 1.0)));
Value z_37028 = null;
{ double i_37029 = 0.0;
for (; ({ double t71113 = i_37029; less(Value(t71113), lengthOf(V3_36141, SITE(43905)), 0); }); (void)(i_37029 = (i_37029 + 30.0))) {
{
Value ax2_37030 = element(V3_36141, i_37029); Value ay2_37031 = element(V3_36141, (i_37029 + 1.0)); Value bx2_37032 = element(V3_36141, (i_37029 + 10.0)); Value by3_37033 = element(V3_36141, (i_37029 + 11.0)); Value cx_37034 = element(V3_36141, (i_37029 + 20.0)); Value cy_37035 = element(V3_36141, (i_37029 + 21.0));
if (((((Jmax(Jmax(num(ax2_37030), num(bx2_37032)), num(cx_37034)) < x_37026) || (Jmin(Jmin(num(ax2_37030), num(bx2_37032)), num(cx_37034)) > x_37026)) || (Jmax(Jmax(num(ay2_37031), num(by3_37033)), num(cy_37035)) < y_37027)) || (Jmin(Jmin(num(ay2_37031), num(by3_37033)), num(cy_37035)) > y_37027))) {
continue;
}
double D9_37036 = ({ double t71116 = ({ double t71114 = (num(by3_37033) - num(cy_37035)); (t71114 * (num(ax2_37030) - num(cx_37034))); }); (t71116 + ({ double t71115 = (num(cx_37034) - num(bx2_37032)); (t71115 * (num(ay2_37031) - num(cy_37035))); })); });
if ((std::fabs(D9_37036) < 1e-7)) {
continue;
}
double u_37037 = (({ double t71119 = ({ double t71117 = (num(by3_37033) - num(cy_37035)); (t71117 * (x_37026 - num(cx_37034))); }); (t71119 + ({ double t71118 = (num(cx_37034) - num(bx2_37032)); (t71118 * (y_37027 - num(cy_37035))); })); }) / D9_37036); double v_37038 = (({ double t71122 = ({ double t71120 = (num(cy_37035) - num(ay2_37031)); (t71120 * (x_37026 - num(cx_37034))); }); (t71122 + ({ double t71121 = (num(ax2_37030) - num(cx_37034)); (t71121 * (y_37027 - num(cy_37035))); })); }) / D9_37036);
if ((((u_37037 < 0.0) || (v_37038 < 0.0)) || ((u_37037 + v_37038) > 1.0))) {
continue;
}
double Z6_37039 = ({ double t71124 = ({ double t71123 = (u_37037 * num(element(V3_36141, (i_37029 + 2.0)))); (t71123 + (v_37038 * num(element(V3_36141, (i_37029 + 12.0))))); }); (t71124 + (((1.0 - u_37037) - v_37038) * num(element(V3_36141, (i_37029 + 22.0))))); });
if ((equal(z_37028, null) || (((Z6_37039 - num(z_37028)) * dir_37022) > 0.0))) {
(void)(z_37028 = Value(Z6_37039));
}
}
} }
if ((!equal(z_37028, null) && ({ double t71125 = (num(z_37028) * dir_37022); (t71125 > (equal(kind3_37023, TX(1421)) ? ((-num(len2_36103)) / 200.0) : ((num(len2_36103) / 200.0) - 1.2))); }))) {
return listed({Value(x_37026), Value(y_37027), z_37028});
}
if (truthy(({ const bool t71126 = (!truthy(s2_37024) && equal(dy_37025, Value(0.0))); !t71126 ? Value(t71126) : get(E2_36091, NM(637), SITE(43906)); }))) {
return listed({Value(x_37026), Value(y_37027), Value(((dir_37022 * num(len2_36103)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_37020)), Value(y02_37021), Value(((dir_37022 * num(len2_36103)) / 200.0))});
}
// inset 135095
Value f4681(Value a2_37783, Value e_37784) { 
if (!truthy(e_37784)) {
return a2_37783;
}
Value n3_37785 = lengthOf(a2_37783, SITE(44954));
return ({ const Value t73029 = a2_37783; ({ const Value t73030[] = {Value(function(w4682, "", 2, {a2_37783, n3_37785, e_37784}, 2))}; invoke(t73029, NM(16), SITE(44955), t73030, uint32_t(1)); }); });
}
// withShort 142451
Value f4766(Value c2_38354) { 
if (truthy(({ const Value t74214 = ({ const bool t74213 = !truthy(get(c2_38354, NM(1337), SITE(45696))); t74213 ? Value(t74213) : element(get(c2_38354, NM(1337), SITE(45697)), 5.0); }); truthy(t74214) ? t74214 : Value(!truthy(get(c2_38354, NM(982), SITE(45698)))); }))) {
return c2_38354;
}
Value g_38355 = get(c2_38354, NM(982), SITE(45699)); double M7_38356 = 100.584; double et_38358 = ({ double t74215 = f4767(M7_38356, g_38355); (t74215 - f4767(0.305, g_38355)); });
if (!(et_38358 > 0.0)) {
return c2_38354;
}
(void)({ Value t74224 = get(c2_38354, NM(1337), SITE(45705)); ({ const Value t74223 = made(SHAPE(682), {Value(num(({ const Value t74216 = Value(et_38358); ({ const Value t74217[] = {Value(3.0)}; invoke(t74216, NM(174), SITE(45700), t74217, uint32_t(1)); }); }))), Value(num(({ const Value t74219 = Value(((((M7_38356 + 6.0) - (M7_38356 - 14.0)) / ({ double t74218 = f4767((M7_38356 + 6.0), g_38355); (t74218 - f4767((M7_38356 - 14.0), g_38355)); })) * 3.6)); ({ const Value t74220[] = {Value(1.0)}; invoke(t74219, NM(174), SITE(45701), t74220, uint32_t(1)); }); }))), Value(num(({ const Value t74221 = Value((num(get(element(get(c2_38354, NM(1337), SITE(45702)), 0.0), NM(1318), SITE(45703))) * 0.55)); ({ const Value t74222[] = {Value(2.0)}; invoke(t74221, NM(174), SITE(45704), t74222, uint32_t(1)); }); }))), Value(200.0)}); put(t74224, Value(5.0), t74223); t74223; }); });
return c2_38354;
}
Value w4766(const Call& c) { (void)c;  return Value(f4766(c[0])); }
// function 145913
Value w4784(const Call& c) { (void)c;   const Value n3_38462 = c.fn->held_()[0]; const Value left_38460 = c.fn->held_()[1];  Value q3_38468 = c[0]; 
return Value(({ double t74411 = (num(element(n3_38462, get(q3_38468, NM(22), SITE(45786)))) * 2.0); less(Value(t74411), lengthOf(left_38460, SITE(45787)), 1); }));
}
// fell 151233
Value f4817(Value s2_38676, Value c2_38677, Value where_38678, Box* stamp3_38568, Box* note2_38561) { Globals& G = *now_; 
Value D9_38679 = ({ Value t74677 = G.DOOMED_91; element(t74677, get(c2_38677, NM(1928), SITE(46085))); });
(void)({ const double t74678 = 0.0; put(c2_38677, get(D9_38679, NM(503), SITE(46086)), Value(t74678)); t74678; });
Value d_38680 = get(get(s2_38676, NM(1925), SITE(46087)), NM(1928), SITE(46088));
if (truthy(d_38680)) {
(void)({ const Value t74679 = global(NM(50), SITE(46089)); ({ const Value t74680[] = {d_38680, made(SHAPE(697), {TX(2753), add(({ const Value t74681[] = {s2_38676}; call(stamp3_38568->v, undefined, t74681, uint32_t(1)); }), Value(1.0))})}; invoke(t74679, NM(427), SITE(46090), t74680, uint32_t(2)); }); });
}
(void)({ const Value t74682[] = {s2_38676, ({ const Value t74683 = element(get(D9_38679, NM(1929), SITE(46091)), where_38678); truthy(t74683) ? t74683 : get(get(D9_38679, NM(1929), SITE(46092)), NM(412), SITE(46093)); }), TX(2754)}; call(note2_38561->v, undefined, t74682, uint32_t(3)); });
return get(D9_38679, NM(1930), SITE(46094));
}
Value w4817(const Call& c) { (void)c; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4817(c[0], c[1], c[2], stamp3_38568, note2_38561)); }
// function 151048
Value w4877(const Call& c) { (void)c;   const Value c2_38843 = c.fn->held_()[0];  Value g_38845 = c[0]; 
return Value(({ Value t75151 = get(g_38845, NM(930), SITE(46609)); !equal(t75151, get(c2_38843, NM(49), SITE(46610))); }));
}
// function 152442
Value w4958(const Call& c) { (void)c;     const Value t75780 = listOf(c[0]); Value k_39095 = element(t75780, 0.0); Value label2_39096 = element(t75780, 1.0); Value note2_39097 = element(t75780, 2.0); Value off3_39098 = element(t75780, 3.0); 
return made(SHAPE(743), {k_39095, label2_39096, note2_39097, ({ const Value t75781 = off3_39098; truthy(t75781) ? t75781 : TX(2); })});
}
// atThePump 153161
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
// callBefore 154785
Value f5116(Value s2_39639) { Globals& G = *now_; 
Value e_39640 = get(s2_39639, NM(2034), SITE(48859));
if ((!truthy(e_39640) || !equal(get(e_39640, NM(1755), SITE(48860)), TX(512)))) {
return null;
}
Value race_39641 = ({ const bool t77632 = equal(get(e_39640, NM(1019), SITE(48861)), TX(3025)); !t77632 ? Value(t77632) : get(e_39640, NM(2099), SITE(48862)); });
if (!truthy(get(get(s2_39639, NM(1912), SITE(48863)), NM(1449), SITE(48864)))) {
return TX(3325);
}
if (!truthy(race_39641)) {
return null;
}
if ((less(get(e_39640, NM(962), SITE(48865)), Value(1.0), 1) && ({ Value t77633 = get(e_39640, NM(15), SITE(48866)); equal(t77633, get(e_39640, NM(962), SITE(48867))); }))) {
return TX(3326);
}
Value m3_39642 = ({ Value t77634 = get(s2_39639, NM(1950), SITE(48868)); element(t77634, get(e_39640, NM(2099), SITE(48869))); });
if (truthy(({ const bool t77637 = equal(get(e_39640, NM(56), SITE(48870)), TX(3229)); t77637 ? Value(t77637) : ({ const Value t77636 = m3_39642; !truthy(t77636) ? t77636 : Value(less(({ Value t77635 = get(m3_39642, NM(4), SITE(48871)); add(t77635, get(m3_39642, NM(183), SITE(48872))); }), Value(1.0), 1)); }); }))) {
return TX(3327);
}
if (((equal(get(e_39640, NM(56), SITE(48873)), TX(528)) && equal(get(e_39640, NM(15), SITE(48874)), Value(1.0))) && !truthy(get(e_39640, NM(2119), SITE(48875))))) {
{
Value l_39643 = ({ const Value t77638 = global(NM(50), SITE(48876)); ({ const Value t77639[] = {G.CLASSES_4646}; invoke(t77638, NM(442), SITE(48877), t77639, uint32_t(1)); }); }); Value k_39644 = ({ const Value t77640 = l_39643; ({ const Value t77641[] = {get(e_39640, NM(2057), SITE(48878))}; invoke(t77640, NM(357), SITE(48879), t77641, uint32_t(1)); }); }); Value was_39645 = ({ const Value t77642 = l_39643; ({ const Value t77643[] = {({ const Value t77644 = get(get(s2_39639, NM(1925), SITE(48880)), NM(2120), SITE(48881)); !t77644.none() ? t77644 : get(e_39640, NM(2057), SITE(48882)); })}; invoke(t77642, NM(357), SITE(48883), t77643, uint32_t(1)); }); });
if (less(k_39644, ({ const Value t77645 = get(get(s2_39639, NM(1925), SITE(48884)), NM(2121), SITE(48885)); !t77645.none() ? t77645 : k_39644; }), 1)) {
return TX(623);
}
if (less(k_39644, was_39645, 0)) {
return TX(3328);
}
}
}
return null;
}
// function 157564
Value w5351(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40485 = c.fn->held_()[0];  Value p2_40492 = c[0]; 
(void)({ const Value t80231 = p2_40492; ({ const Value t80232[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80231, NM(315), SITE(51094), t80232, uint32_t(3)); }); });
(void)({ const Value t80233[] = {p2_40492, Value(Jmax(0.14, (num(y_40485) - 0.035))), Value(0.3)}; call(G.jack_1507, undefined, t80233, uint32_t(3)); });
(void)({ const Value t80234[] = {p2_40492, Value(Jmax(0.14, (num(y_40485) - 0.035)))}; call(G.wood3_4936, undefined, t80234, uint32_t(2)); });
return undefined;
}
// still8 157795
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
// function 158821
Value w5452(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40866 = c[0]; 
(void)({ const Value t81194 = p2_40866; ({ const Value t81195[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t81196[] = {TX(4113)}; call(dim12_40810, undefined, t81196, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t81194, NM(126), SITE(51620), t81195, uint32_t(7)); }); });
(void)({ const Value t81197 = p2_40866; ({ const Value t81198[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t81199[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim12_40810, undefined, t81199, uint32_t(1)); })}; invoke(t81197, NM(126), SITE(51621), t81198, uint32_t(5)); }); });
(void)({ const Value t81200 = p2_40866; ({ const Value t81201[] = {TX(4114), Value(0.18), Value(0.1), Value(0.06), ({ const Value t81202[] = {TX(4115)}; call(dim12_40810, undefined, t81202, uint32_t(1)); })}; invoke(t81200, NM(122), SITE(51622), t81201, uint32_t(5)); }); });
return undefined;
}
// function 159533
Value w5489(const Call& c) { (void)c;     Value p2_41002 = c[0]; 
return ({ const Value t81795 = p2_41002; ({ const Value t81796[] = {TX(4233), Value(0.0), Value(0.0), Value(0.03), TX(4234)}; invoke(t81795, NM(122), SITE(51907), t81796, uint32_t(5)); }); });
}
// function 159732
Value w5534(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41075 = c[0]; 
return ({ const Value t82048[] = {p2_41075, Value(object())}; call(G.compressor_1522, undefined, t82048, uint32_t(2)); });
}
// function 160872
Value w5610(const Call& c) { (void)c;   const Value p2_41291 = c.fn->held_()[0];  Value s2_41292 = c[0]; Value n3_41293 = c[1]; 
return ({ const Value t82669 = p2_41291; ({ const Value t82670[] = {s2_41292, Value(0.0), Value((0.2 - (num(n3_41293) * 0.045))), Value(0.036), TX(4396)}; invoke(t82669, NM(122), SITE(52372), t82670, uint32_t(5)); }); });
}
// function 161250
Value w5724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41647 = c[0]; 
return ({ const Value t83232[] = {p2_41647, Value(0.6)}; call(G.sack_1576, undefined, t83232, uint32_t(2)); });
}
// scene3 161385
Value f5747(Value x_41756, Value V3_41757, Value X_41758, Value w_41759, Value h4_41760, Value t_41761, Value look8_41762, Value G16_41744, double high4_41752, double wx_41751, Value host4_41754) { Globals& G = *now_; 
return ({ const Value t83404[] = {x_41756, V3_41757, X_41758, w_41759, h4_41760, made(SHAPE(957), {G16_41744, Value(high4_41752), Value(wx_41751), host4_41754, t_41761, look8_41762})}; call(G.room5_6899, undefined, t83404, uint32_t(6)); });
}
Value w5747(const Call& c) { (void)c; const Value G16_41744 = c.fn->held_()[0]; const double high4_41752 = num(c.fn->held_()[1]); const double wx_41751 = num(c.fn->held_()[2]); const Value host4_41754 = c.fn->held_()[3]; return Value(f5747(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G16_41744, high4_41752, wx_41751, host4_41754)); }
// at 161799
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_42095 = c.fn->held_()[0]; const Value c2_42093 = c.fn->held_()[1]; const double mx_42097 = num(c.fn->held_()[2]); const Value wy_42096 = c.fn->held_()[3];  Value t_42098 = c[0]; 
Value arc2_42099 = ({ const Value t84035 = ({ const Value t84033[] = {t_42098, Value(0.5), Value(1.5)}; call(G.on8_5142, undefined, t84033, uint32_t(3)); }); truthy(t84035) ? t84035 : ({ const Value t84034[] = {t_42098, Value(1.8), Value(3.0)}; call(G.on8_5142, undefined, t84034, uint32_t(3)); }); }); double f3_42100 = (truthy(arc2_42099) ? (0.55 + (0.45 * std::fabs(({ double t84036 = std::sin((num(t_42098) * 91.0)); (t84036 * std::sin(((num(t_42098) * 57.0) + 1.0))); })))) : 0.0); Value wux_42101 = add(wx_42095, Value((0.2 * num(({ const Value t84037[] = {Value(((num(t_42098) - 0.5) / 2.5))}; call(G.clamp40_5138, undefined, t84037, uint32_t(1)); }))))); Value m3_42102 = ({ Value t84038 = get(c2_42093, NM(909), SITE(53258)); Value t84039 = listed({listed({Value(0.0), Value(mx_42097), TX(2139), made(SHAPE(981), {TX(4519), Value(1.0)})}), listed({Value(3.15), Value(mx_42097), TX(2139), made(SHAPE(981), {TX(4525), Value(1.0)})})}); f5320(t_42098, t84038, t84039, made(SHAPE(183), {Value(1.0)})); }); Value gr_42103 = ({ const Value t84040[] = {t_42098, Value(3.4), Value(4.3)}; call(G.on8_5142, undefined, t84040, uint32_t(3)); }); Value gx_42104 = ({ Value t84042 = add(wx_42095, Value(0.02)); add(t84042, Value((0.17 * num(({ const Value t84041[] = {t_42098, Value(3.4), Value(4.3)}; call(G.S21_5141, undefined, t84041, uint32_t(3)); }))))); }); double lift6_42105 = ({ double t84045 = (0.1 * (1.0 - num(({ const Value t84043[] = {t_42098, Value(3.15), Value(3.4)}; call(G.S21_5141, undefined, t84043, uint32_t(3)); })))); (t84045 + (0.12 * num(({ const Value t84044[] = {t_42098, Value(4.3), Value(4.5)}; call(G.S21_5141, undefined, t84044, uint32_t(3)); })))); });
if (less(t_42098, Value(3.15), 0)) {
(void)({ double t84047 = (num(wux_42101) - 0.16); f5321(m3_42102, Value(t84047), ({ Value t84046 = add(wy_42096, Value(0.05)); add(t84046, Value((0.008 * std::sin((num(t_42098) * 21.0))))); }), undefined); });
} else {
(void)({ double t84048 = (num(gx_42104) - 0.19); Value t84049 = add(add(wy_42096, Value(0.1)), Value(lift6_42105)); f5321(m3_42102, Value(t84048), t84049, made(SHAPE(943), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(985), {Value(object()), listed({m3_42102}), listed({Value(function(w5836, "", 1, {wx_42095, wy_42096, t_42098, wux_42101, arc2_42099, gx_42104}, 2))}), made(SHAPE(984), {wux_42101, wy_42096, Value(f3_42100)}), gr_42103, Value(function(w5837, "fx", 3, {arc2_42099, wux_42101, wy_42096, t_42098, gr_42103, gx_42104}, 2))});
}
// actFor 161889
Value f5859(Value a2_42189) { 
const Value t84206 = listOf(a2_42189); Value n3_42190 = element(t84206, 0.0); Value x_42191 = element(t84206, 2.0);
if (equal(n3_42190, TX(625))) {
return ({ const Value t84207 = element(made(SHAPE(993), {TX(3930), TX(1110), TX(1110), TX(2727), TX(2728), TX(2726), TX(458), TX(3930), TX(3930), TX(1110), TX(1110), TX(1110), TX(1110), TX(2727), TX(2727), TX(2728), TX(2726), TX(3930), TX(458)}), x_42191); truthy(t84207) ? t84207 : TX(3930); });
}
if (equal(n3_42190, TX(766))) {
return TX(4183);
}
if ((equal(n3_42190, TX(3094)) || equal(n3_42190, TX(2742)))) {
return TX(3094);
}
if (equal(n3_42190, TX(2630))) {
return (truthy(({ const Value t84208 = listed({TX(3035), TX(3034), TX(3032)}); ({ const Value t84209[] = {element(a2_42189, 1.0)}; invoke(t84208, NM(277), SITE(53358), t84209, uint32_t(1)); }); })) ? TX(4518) : TX(4513));
}
if (equal(n3_42190, TX(2490))) {
return (equal(x_42191, TX(4531)) ? TX(3094) : TX(4513));
}
if (equal(n3_42190, TX(4532))) {
return TX(2727);
}
if (equal(n3_42190, TX(4533))) {
return TX(2375);
}
if (equal(n3_42190, TX(2385))) {
return TX(2385);
}
if (equal(n3_42190, TX(4534))) {
return TX(2742);
}
return null;
}
// book 164520
Value f5948(Value c2_42593, Value d_42594) { Globals& G = *now_; 
const Value t84895 = c2_42593; needObject(t84895); Value P14_42595 = get(t84895, NM(633), SITE(53881)); Value G16_42596 = get(t84895, NM(425), SITE(53882)); Value a2_42597 = ({ const Value t84896[] = {P14_42595, Value(1.6)}; call(G.spot5_5259, undefined, t84896, uint32_t(2)); }); double len2_42598 = 10.6; double A3_42599 = 3.5; double B12_42600 = 7.2; Value view10_42601 = listed({Value((num(add(add(get(G16_42596, NM(534), SITE(53883)), a2_42597), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(885), {Value(len2_42598), listed({Value(A3_42599), Value(B12_42600)}), Value(function(w5949, "view", 1, {Value(A3_42599), Value(B12_42600), P14_42595, view10_42601}, 2)), listed({listed({Value(0.5), TX(4424), TX(4602)})}), listed({listed({Value((B12_42600 + 0.5)), TX(984), Value(0.0), Value(0.7)})}), Value(function(w5950, "at", 1, {a2_42597, Value(B12_42600), Value(A3_42599), d_42594, P14_42595}, 0))});
}
Value w5948(const Call& c) { (void)c;  return Value(f5948(c[0], c[1])); }
// el2 10
Value f6098(Value no_43174) { 
return made(SHAPE(1075), {Value(object()), made(SHAPE(1076), {Value(function(w6099, "contains", 0, {}, 2)), no_43174, no_43174}), Value(object()), no_43174, no_43174, no_43174, Value(function(w6100, "getContext", 0, {}, 2))});
}
Value w6098(const Call& c) { (void)c; const Value no_43174 = c.fn->held_()[0]; return Value(f6098(no_43174)); }
// function 556
Value w6177(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_43354 = c.fn->held_()[0]; const Value cw_43352 = c.fn->held_()[1]; const double pad3_43355 = num(c.fn->held_()[2]); const Value row7_43353 = c.fn->held_()[3]; const double base10_43360 = num(c.fn->held_()[4]); const Value small11_43358 = c.fn->held_()[5]; const double foot8_43359 = num(c.fn->held_()[6]);  Value b_43361 = c[0]; 
for (Walk t87942(out10_43354); t87942.next();) { Value i_43362 = t87942.now();
{
double px3_43363 = ((num(get(i_43362, NM(173), SITE(57043))) * num(cw_43352)) + pad3_43355); double W8_43364 = (num(cw_43352) - (pad3_43355 * 2.0)); Value y_43365 = get(i_43362, NM(8), SITE(57044));
if (truthy(get(i_43362, NM(115), SITE(57045)))) {
{
(void)({ const Value t87943[] = {b_43361, get(i_43362, NM(115), SITE(57046)), Value(px3_43363), Value((num(add(y_43365, Value((num(row7_43353) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(37), SITE(57047)), TX(12), Value(600.0)}; call(G.label_52, undefined, t87943, uint32_t(8)); });
continue;
}
}
(void)({ const Value t87944[] = {b_43361, element(get(i_43362, NM(128), SITE(57048)), 1.0), Value(px3_43363), Value((num(add(y_43365, row7_43353)) - base10_43360)), small11_43358, get(G.C_30, NM(250), SITE(57049))}; call(G.label_52, undefined, t87944, uint32_t(6)); });
(void)({ const Value t87946 = ({ const Value t87945[] = {Value(Jmin(11.0, num(small11_43358))), Value(500.0)}; call(G.F_31, undefined, t87945, uint32_t(2)); }); set(b_43361, NM(24), t87946, SITE(57050)); t87946; });
(void)({ const Value t87947 = get(G.C_30, NM(250), SITE(57051)); set(b_43361, NM(25), t87947, SITE(57052)); t87947; });
(void)({ const Value t87948 = TX(9); set(b_43361, NM(28), t87948, SITE(57053)); t87948; });
(void)({ const Value t87949 = b_43361; ({ const Value t87950[] = {element(get(i_43362, NM(128), SITE(57054)), 2.0), Value((px3_43363 + W8_43364)), Value((num(add(y_43365, row7_43353)) - base10_43360))}; invoke(t87949, NM(29), SITE(57055), t87950, uint32_t(3)); }); });
(void)({ const Value t87951 = TX(12); set(b_43361, NM(28), t87951, SITE(57056)); t87951; });
(void)({ const Value t87952 = get(G.C_30, NM(48), SITE(57057)); set(b_43361, NM(25), t87952, SITE(57058)); t87952; });
(void)({ const Value t87953 = b_43361; ({ const Value t87954[] = {Value(px3_43363), Value((num(add(y_43365, row7_43353)) - foot8_43359)), Value(W8_43364), Value(2.0)}; invoke(t87953, NM(44), SITE(57059), t87954, uint32_t(4)); }); });
{ double k_43366 = 0.0;
for (; (k_43366 <= 10.0); (k_43366 = (k_43366 + 1.0))) {
{
(void)({ const Value t87956 = (truthy(Jmod(k_43366, 5.0)) ? TX(5095) : TX(5096)); set(b_43361, NM(25), t87956, SITE(57060)); t87956; });
(void)({ const Value t87957 = b_43361; ({ const Value t87958[] = {Value((px3_43363 + (((W8_43364 - 1.0) * k_43366) / 10.0))), Value(((num(add(y_43365, row7_43353)) - foot8_43359) + 2.0)), Value(1.0), Value((truthy(Jmod(k_43366, 5.0)) ? 1.0 : 2.0))}; invoke(t87957, NM(44), SITE(57061), t87958, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// block 649
Value w6185(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t87979 = get(get(global(NM(5), SITE(57096)), NM(6), SITE(57097)), NM(18), SITE(57098)); ({ const Value t87980[] = {TX(4824)}; invoke(t87979, NM(2346), SITE(57099), t87980, uint32_t(1)); }); })) ? ({ const Value t87973[] = {Value((num(global(NM(9), SITE(57088))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t87973, uint32_t(3)); }) : Value(({ Value t87978 = (truthy(get(G.EYE_73, NM(1783), SITE(57091))) ? ({ const Value t87974[] = {Value((num(global(NM(9), SITE(57089))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t87974, uint32_t(3)); }) : ({ const Value t87975[] = {Value((num(global(NM(9), SITE(57090))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t87975, uint32_t(3)); })); (num(t87978) - (truthy(({ const Value t87976 = get(get(global(NM(5), SITE(57092)), NM(6), SITE(57093)), NM(18), SITE(57094)); ({ const Value t87977[] = {TX(4819)}; invoke(t87976, NM(2346), SITE(57095), t87977, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// pastel 671
Value w6190(const Call& c) { Globals& G = *now_; (void)c;      
Value p_43400 = get(G.EYE_73, NM(32), SITE(57121));
return (less(p_43400, Value(0.02), 0) ? get(G.C_30, NM(857), SITE(57122)) : glue({TX(2404), Value(Jround((185.0 + (52.0 * num(p_43400))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_43400))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_43400))))), TX(21)}));
}
// live 1481
Value w6294(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value num22_43693 = c.fn->held_()[4]; const Value DIN3_43697 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_43940 = c[0]; Value S37_43941 = c[1]; Value D9_43942 = c[2]; Value v_43943 = c[3]; 
Value t_43944 = get(v_43943, NM(122), SITE(57995)); Value R3_43945 = TX(5331);
(void)({ const Value t89202 = p_43940; ({ const Value t89203[] = {element(get(self, NM(83), SITE(57996)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89204[] = {t_43944, D9_43942}; call(fuel2_43690, undefined, t89204, uint32_t(2)); }), R3_43945}; invoke(t89202, NM(2513), SITE(57997), t89203, uint32_t(7)); }); });
(void)({ const Value t89205 = p_43940; ({ const Value t89206[] = {element(get(self, NM(83), SITE(57998)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89207[] = {t_43944}; call(water5_43689, undefined, t89207, uint32_t(1)); }), R3_43945}; invoke(t89205, NM(2513), SITE(57999), t89206, uint32_t(7)); }); });
Value a2_43946 = ({ const Value t89208[] = {Value((218.0 - (76.0 * num(({ const Value t89209[] = {Value(((num(({ const Value t89210 = get(t_43944, NM(2322), SITE(58000)); !t89210.none() ? t89210 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp52_43686, undefined, t89209, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89208, uint32_t(1)); }); double c2_43947 = std::cos(num(a2_43946)); double s2_43948 = std::sin(num(a2_43946));
(void)({ const Value t89211 = p_43940; ({ const Value t89212[] = {R3_43945, Value(2.4), Value((60.0 + (c2_43947 * 55.0))), Value(((-14.0) + (s2_43948 * 55.0))), Value((60.0 + (c2_43947 * 42.0))), Value(((-14.0) + (s2_43948 * 42.0)))}; invoke(t89211, NM(48), SITE(58001), t89212, uint32_t(6)); }); });
(void)({ const Value t89213[] = {p_43940, get(v_43943, NM(899), SITE(58002)), Value((-60.0)), Value(21.5), Value(16.0), TX(5319), Value(32.0)}; call(num22_43693, undefined, t89213, uint32_t(7)); });
(void)({ const Value t89214 = p_43940; ({ const Value t89215[] = {get(v_43943, NM(35), SITE(58003)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t89216 = v_43943; ({ const Value t89217[] = {TX(5319), TX(5332)}; invoke(t89216, NM(239), SITE(58004), t89217, uint32_t(2)); }); }), ({ Obj* t89218 = object(2); copyInto(t89218, DIN3_43697); t89218->put(NM(2462), Value(18.0)); Value{t89218}; })}; invoke(t89214, NM(2507), SITE(58005), t89215, uint32_t(6)); }); });
(void)({ const Value t89219 = p_43940; ({ const Value t89220[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5229), ({ const Value t89221 = get(v_43943, NM(101), SITE(58006)); !truthy(t89221) ? t89221 : Value(!truthy(get(t_43944, NM(2321), SITE(58007)))); }), TX(5230)}; invoke(t89219, NM(257), SITE(58008), t89220, uint32_t(6)); }); });
for (Walk t89222(listed({listed({Value((-60.0)), ({ const Value t89224[] = {Value(((-128.0) + (256.0 * num(f6259(v_43943, f6255(D9_43942, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89224, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t89225 = p_43940; ({ const Value t89226[] = {S37_43941, get(v_43943, NM(0), SITE(58009))}; invoke(t89225, NM(1385), SITE(58010), t89226, uint32_t(2)); }); })})})); t89222.next();) { const Value t89223 = listOf(t89222.now()); Value x_43949 = element(t89223, 0.0); Value w_43950 = element(t89223, 1.0);
{
(void)({ const Value t89227 = p_43940; ({ const Value t89228[] = {x_43949, Value((-14.0)), w_43950, TX(934), Value(52.0), Value(3.0), R3_43945, Value(0.0)}; invoke(t89227, NM(552), SITE(58011), t89228, uint32_t(8)); }); });
(void)({ const Value t89229 = p_43940; ({ const Value t89230[] = {x_43949, Value((-14.0)), Value(10.5), TX(5333)}; invoke(t89229, NM(231), SITE(58012), t89230, uint32_t(4)); }); });
(void)({ const Value t89231 = p_43940; ({ const Value t89232[] = {x_43949, Value((-14.0)), Value(10.5), Value(1.0), TX(5334)}; invoke(t89231, NM(47), SITE(58013), t89232, uint32_t(5)); }); });
}
}
return undefined;
}
// function 1994
Value w6330(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44206 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44211 = c.fn->held_()[3]; const Value hub2_44212 = c.fn->held_()[4];  Value f3_44213 = c[0]; Value i_44214 = c[1]; 
const Value t89937 = listOf(element(get(self, NM(1154), SITE(58430)), i_44214)); Value X_44215 = element(t89937, 0.0); Value y_44216 = element(t89937, 1.0);
(void)({ const Value t89938 = p_44206; ({ const Value t89939[] = {Value((num(X_44215) - 12.0)), y_44216, ({ const Value t89940[] = {Value((110.0 - (90.0 * num(({ const Value t89941[] = {f3_44213, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t89941, uint32_t(3)); })))))}; call(clk2_43684, undefined, t89940, uint32_t(1)); }), TX(5207), Value(33.0), Value(2.4), N8_44211, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89938, NM(552), SITE(58431), t89939, uint32_t(9)); }); });
(void)({ const Value t89942 = p_44206; ({ const Value t89943[] = {Value((num(X_44215) - 12.0)), y_44216, Value(6.0), hub2_44212}; invoke(t89942, NM(231), SITE(58432), t89943, uint32_t(4)); }); });
return undefined;
}
// function 3080
Value w6428(const Call& c) { (void)c;   const Value p_44906 = c.fn->held_()[0];  const Value t91624 = listOf(c[0]); Value c2_44922 = element(t91624, 0.0); Value on13_44923 = element(t91624, 1.0); Value i_44924 = c[1]; 
return ({ const Value t91625 = p_44906; ({ const Value t91626[] = {Value((-3.4)), Value(((-52.0) + (num(i_44924) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_44923) ? c2_44922 : TX(5285))}; invoke(t91625, NM(82), SITE(59398), t91626, uint32_t(6)); }); });
}
// mix2 6879
Value w6751(const Call& c) { (void)c;     Value a2_46631 = c[0]; Value b_46632 = c[1]; Value f3_46633 = c[2]; 
return add(a2_46631, Value(((num(b_46632) - num(a2_46631)) * num(f3_46633))));
}
// on 7190
Value w6794(const Call& c) { (void)c;     Value p_46798 = c[0]; Value v_46799 = c[1]; Value t_46800 = c[2]; 
(void)({ const Value t96409 = listed({listed({TX(5145), Value((num(add(get(v_46799, NM(1913), SITE(62814)), Value(1.0))) / 2.6))}), listed({TX(3837), Value(((num(get(v_46799, NM(2322), SITE(62815))) - 40.0) / 110.0))}), listed({TX(5135), Value(((num(get(v_46799, NM(1471), SITE(62816))) - 40.0) / 90.0))})}); ({ const Value t96410[] = {Value(function(w6795, "", 2, {v_46799, p_46798}, 2))}; invoke(t96409, NM(21), SITE(62817), t96410, uint32_t(1)); }); });
return undefined;
}
// of3 7408
Value f6817(Value l2_46869, Value D9_46863) { 
return listed({({ const Value t96546 = global(NM(14), SITE(62932)); ({ Arr* t96547 = array(2); t96547->push(Value(({ Value t96548 = get(D9_46863, NM(7), SITE(62933)); (num(t96548) - num(get(D9_46863, NM(126), SITE(62934)))); }))); spread(t96547, ({ const Value t96549 = l2_46869; ({ const Value t96550[] = {Value(function(w6818, "", 1, {}, 2))}; invoke(t96549, NM(16), SITE(62935), t96550, uint32_t(1)); }); })); const Value t96547r = invoke(t96546, NM(287), SITE(62936), t96547->a, uint32_t(t96547->n)); keep(t96547); t96547r; }); }), ({ const Value t96551 = global(NM(14), SITE(62937)); ({ Arr* t96552 = array(2); t96552->push(({ Value t96553 = get(D9_46863, NM(7), SITE(62938)); add(t96553, get(D9_46863, NM(126), SITE(62939))); })); spread(t96552, ({ const Value t96554 = l2_46869; ({ const Value t96555[] = {Value(function(w6819, "", 1, {}, 2))}; invoke(t96554, NM(16), SITE(62940), t96555, uint32_t(1)); }); })); const Value t96552r = invoke(t96551, NM(288), SITE(62941), t96552->a, uint32_t(t96552->n)); keep(t96552); t96552r; }); })});
}
// w 7700
double f6863(Value q2_47075, Value r_47048, Value kc_47051) { 
return ({ double t97094 = (num(r_47048) * num(q2_47075)); Jmax(t97094, (0.75 / num(kc_47051))); });
}
// scale 7773
Value w6868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47121 = c[0]; Value c2_47122 = c[1]; Value ink_47123 = c[2]; 
const Value t97126 = c2_47122; needObject(t97126); Value r_47124 = get(t97126, NM(126), SITE(63489)); Value n3_47125 = get(t97126, NM(531), SITE(63490)); const Value t97127 = listOf(get(c2_47122, NM(77), SITE(63491))); Value lo_47126 = element(t97127, 0.0); Value hi_47127 = element(t97127, 1.0); Value kc_47128 = get(p_47121, NM(2551), SITE(63492)); Value X_47129 = ({ Value t97128 = get(c2_47122, NM(7), SITE(63493)); add(t97128, element(get(c2_47122, NM(854), SITE(63494)), 0.0)); }); Value Y_47130 = ({ Value t97129 = get(c2_47122, NM(241), SITE(63495)); add(t97129, element(get(c2_47122, NM(854), SITE(63496)), 1.0)); }); double ro_47131 = (num(r_47124) * ((less(get(c2_47122, NM(2568), SITE(63500)), Value(0.9), 1) && !truthy(get(c2_47122, NM(82), SITE(63501)))) ? 0.92 : (truthy(({ const Value t97130 = element(get(c2_47122, NM(854), SITE(63498)), 0.0); truthy(t97130) ? t97130 : element(get(c2_47122, NM(854), SITE(63499)), 1.0); })) ? (truthy(get(c2_47122, NM(82), SITE(63497))) ? 1.0 : 0.8) : 0.9))); Value I2_47132 = get(c2_47122, NM(2506), SITE(63502));
(void)({ const Value t97131 = lo_47126; set(c2_47122, NM(1054), t97131, SITE(63503)); t97131; });
(void)({ const Value t97132 = hi_47127; set(c2_47122, NM(624), t97132, SITE(63504)); t97132; });
if (truthy(get(c2_47122, NM(1166), SITE(63505)))) {
{
}
}
if (truthy(get(c2_47122, NM(1275), SITE(63506)))) {
{
Value a2_47136 = ({ const Value t97133 = self; ({ const Value t97134[] = {c2_47122, element(get(c2_47122, NM(1275), SITE(63507)), 0.0)}; invoke(t97133, NM(2563), SITE(63508), t97134, uint32_t(2)); }); }); Value b_47137 = ({ const Value t97135 = self; ({ const Value t97136[] = {c2_47122, element(get(c2_47122, NM(1275), SITE(63509)), 1.0)}; invoke(t97135, NM(2563), SITE(63510), t97136, uint32_t(2)); }); });
(void)({ const Value t97137 = p_47121; ({ const Value t97138[] = {X_47129, Y_47130, Value((ro_47131 - (num(r_47124) * 0.06))), Value(({ double t97139 = (num(r_47124) * 0.1); Jmax(t97139, (1.0 / num(kc_47128))); })), ({ const Value t97140[] = {TX(6417), TX(6418)}; call(ink_47123, undefined, t97140, uint32_t(2)); }), Value(Jmin(num(a2_47136), num(b_47137))), Value(Jmax(num(a2_47136), num(b_47137)))}; invoke(t97137, NM(47), SITE(63511), t97138, uint32_t(7)); }); });
}
}
double many4_47134 = ((({ double t97142 = ((((std::fabs(({ Value t97141 = element(get(c2_47122, NM(95), SITE(63512)), 1.0); (num(t97141) - num(element(get(c2_47122, NM(95), SITE(63513)), 0.0))); })) * M_PI) / 180.0) * ro_47131) * num(kc_47128)); (t97142 / (num(n3_47125) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_47138 = 0.0;
for (; ({ double t97144 = i_47138; (t97144 <= (num(n3_47125) * many4_47134)); }); (i_47138 = (i_47138 + 1.0))) {
{
Value a2_47139 = ({ const Value t97145 = self; ({ const Value t97146[] = {c2_47122, ({ const Value t97147[] = {lo_47126, hi_47127, Value(((i_47138 / num(n3_47125)) / many4_47134))}; call(G.mix2_149, undefined, t97147, uint32_t(3)); })}; invoke(t97145, NM(2563), SITE(63514), t97146, uint32_t(2)); }); }); double C5_47140 = std::cos(num(a2_47139)); double s2_47141 = std::sin(num(a2_47139)); double l_47142 = (num(r_47124) * (truthy(Jmod(i_47138, many4_47134)) ? 0.09 : 0.16));
(void)({ const Value t97148 = p_47121; ({ const Value t97149[] = {I2_47132, Value(f6869((truthy(Jmod(i_47138, many4_47134)) ? 0.025 : 0.045), r_47124, kc_47128)), add(X_47129, Value((C5_47140 * ro_47131))), add(Y_47130, Value((s2_47141 * ro_47131))), add(X_47129, Value((C5_47140 * (ro_47131 - l_47142)))), add(Y_47130, Value((s2_47141 * (ro_47131 - l_47142))))}; invoke(t97148, NM(48), SITE(63515), t97149, uint32_t(6)); }); });
}
} }
(void)({ const double t97150 = ro_47131; set(c2_47122, NM(2569), Value(t97150), SITE(63516)); t97150; });
return undefined;
}
// send 8207
Value w6923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_47336 = c[0]; 
(void)({ const bool t97827 = false; set(self, NM(2605), Value(t97827), SITE(64207)); t97827; });
Value w_47337 = get(self, NM(80), SITE(64208));
if (truthy(({ const Value t97831 = ({ const bool t97829 = (!truthy(get(self, NM(101), SITE(64209))) || !truthy(lengthOf(get(self, NM(611), SITE(64210)), SITE(64211)))); t97829 ? Value(t97829) : ({ const Value t97828 = get(self, NM(923), SITE(64212)); !truthy(t97828) ? t97828 : Value(!truthy(last4_47336)); }); }); truthy(t97831) ? t97831 : Value(({ Value t97830 = call(G.now_198, undefined, nullptr, uint32_t(0)); less(t97830, get(self, NM(856), SITE(64213)), 0); })); }))) {
return undefined;
}
Value rows3_47338 = ({ const Value t97832 = get(self, NM(611), SITE(64214)); ({ const Value t97833[] = {Value(0.0)}; invoke(t97832, NM(318), SITE(64215), t97833, uint32_t(1)); }); }); Value text2_47339 = add(({ const Value t97836 = ({ const Value t97834 = rows3_47338; ({ const Value t97835[] = {Value(function(w6924, "", 1, {}, 2))}; invoke(t97834, NM(16), SITE(64216), t97835, uint32_t(1)); }); }); ({ const Value t97837[] = {TX(1864)}; invoke(t97836, NM(17), SITE(64217), t97837, uint32_t(1)); }); }), TX(1864));
if (equal(w_47337, TX(6426))) {
{
{ try {
(void)({ const Value t97839 = get(self, NM(1960), SITE(64218)); ({ const Value t97840[] = {made(SHAPE(1212), {G.sid_199, text2_47339})}; invoke(t97839, NM(2585), SITE(64219), t97840, uint32_t(1)); }); });
}
 catch (Thrown& t97838) { (void)t97838; 
} }
return undefined;
}
}
(void)({ const bool t97841 = true; set(self, NM(923), Value(t97841), SITE(64220)); t97841; });
(void)({ const Value t97849 = ({ const Value t97847 = ({ const Value t97845 = ({ const Value t97842[] = {({ const Value t97843 = get(global(NM(1111), SITE(64222)), NM(2580), SITE(64223)); truthy(t97843) ? t97843 : TX(1976); }), made(SHAPE(1213), {TX(6449), made(SHAPE(1214), {TX(6450), G.sid_199}), text2_47339, ({ const Value t97844 = last4_47336; !truthy(t97844) ? t97844 : Value(less(lengthOf(text2_47339, SITE(64224)), Value(60000.0), 0)); }), TX(6451)})}; call(global(NM(1208), SITE(64221)), undefined, t97842, uint32_t(2)); }); ({ const Value t97846[] = {Value(function(w6925, "", 1, {self}, 2))}; invoke(t97845, NM(1219), SITE(64225), t97846, uint32_t(1)); }); }); ({ const Value t97848[] = {Value(function(w6926, "", 1, {rows3_47338, self}, 2))}; invoke(t97847, NM(2596), SITE(64226), t97848, uint32_t(1)); }); }); ({ const Value t97850[] = {Value(function(w6927, "", 0, {self}, 2))}; invoke(t97849, NM(2634), SITE(64227), t97850, uint32_t(1)); }); });
return undefined;
}
// at 8235
Value w6929(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97868 = get(G.TICK_204, NM(2300), SITE(64244)); !t97868.none() ? t97868 : ({ const Value t97867 = global(NM(1028), SITE(64245)); invoke(t97867, NM(939), SITE(64246), nullptr, uint32_t(0)); }); });
}
// roughOf 11367
Value w7138(const Call& c) { (void)c;     Value K_48352 = c[0]; 
return ({ const Value t99646 = K_48352; Value t99645 = get(t99646, NM(2660), SITE(65672)); if (t99645.none()) { t99645 = ({ Value t99647 = get(K_48352, NM(120), SITE(65674)); f171(t99647, get(get(K_48352, NM(121), SITE(65675)), NM(122), SITE(65676))); }); set(t99646, NM(2660), t99645, SITE(65673)); } t99645; });
}
// still3 11455
Value w7139(const Call& c) { Globals& G = *now_; (void)c;     Value K_48353 = c[0]; Value H6_48354 = c[1]; Value far7_48355 = c[2]; Value own8_48356 = c[3]; 
return ({ Value t99653 = ({ const Value t99648 = K_48353; ({ const Value t99649[] = {H6_48354, far7_48355}; invoke(t99648, NM(297), SITE(65677), t99649, uint32_t(2)); }); }); double t99654 = (0.58 - (0.5 * num(({ const Value t99650[] = {K_48353}; call(G.roughOf_453, undefined, t99650, uint32_t(1)); })))); f179(K_48353, H6_48354, far7_48355, t99653, t99654, ({ const Value t99651 = get(K_48353, NM(171), SITE(65678)); ({ const Value t99652[] = {own8_48356}; invoke(t99651, NM(267), SITE(65679), t99652, uint32_t(1)); }); }), Value(90.0)); });
}
// area 11606
Value w7146(const Call& c) { (void)c;   const Value c2_48366 = c.fn->held_()[0]; const Value X_48367 = c.fn->held_()[1]; const Value Y_48368 = c.fn->held_()[2]; const Value ink_48364 = c.fn->held_()[3]; const Value x_48361 = c.fn->held_()[4]; const Value m3_48363 = c.fn->held_()[5]; const Value dir_48365 = c.fn->held_()[6]; const Value y_48362 = c.fn->held_()[7];  Value l_48371 = c[0]; Value f3_48372 = c[1]; Value t99671 = c[2]; if (t99671.undef()) t99671 = Value(true); Value s2_48373 = t99671; 
(void)({ const Value t99672 = c2_48366; invoke(t99672, NM(159), SITE(65695), nullptr, uint32_t(0)); });
(void)({ const Value t99673 = l_48371; ({ const Value t99674[] = {Value(function(w7147, "", 2, {c2_48366, X_48367, Y_48368, x_48361, m3_48363, dir_48365, y_48362}, 2))}; invoke(t99673, NM(21), SITE(65696), t99674, uint32_t(1)); }); });
(void)({ const Value t99675 = c2_48366; invoke(t99675, NM(164), SITE(65697), nullptr, uint32_t(0)); });
for (Walk t99676((truthy(({ const Value t99677 = global(NM(154), SITE(65698)); ({ const Value t99678[] = {f3_48372}; invoke(t99677, NM(1466), SITE(65699), t99678, uint32_t(1)); }); })) ? f3_48372 : listed({f3_48372}))); t99676.next();) { Value q2_48377 = t99676.now();
{
(void)({ const Value t99679 = q2_48377; set(c2_48366, NM(25), t99679, SITE(65700)); t99679; });
(void)({ const Value t99680 = c2_48366; invoke(t99680, NM(161), SITE(65701), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_48373)) {
{
(void)({ const Value t99681 = ink_48364; set(c2_48366, NM(158), t99681, SITE(65702)); t99681; });
(void)({ const Value t99682 = c2_48366; invoke(t99682, NM(163), SITE(65703), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mower 14277
Value w7359(const Call& c) { Globals& G = *now_; (void)c;     Value K_49723 = c[0]; Value q2_49724 = c[1]; Value T4_49725 = c[2]; 
Value a2_49726 = ({ const Value t103197[] = {K_49723, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t103198 = T4_49725; ({ const Value t103199[] = {Value(1.0)}; invoke(t103198, NM(126), SITE(68039), t103199, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103197, uint32_t(5)); }); Value X_49727 = ({ Value t103200 = get(q2_49724, NM(77), SITE(68040)); add(t103200, get(a2_49726, NM(7), SITE(68041))); }); const Value t103203 = listOf(({ const Value t103201 = T4_49725; ({ const Value t103202[] = {add(X_49727, Value((num(get(a2_49726, NM(114), SITE(68042))) * 1.6)))}; invoke(t103201, NM(53), SITE(68043), t103202, uint32_t(1)); }); })); Value x_49728 = element(t103203, 0.0); Value y_49729 = element(t103203, 1.0); const Value t103204 = K_49723; needObject(t103204); Value c2_49730 = get(t103204, NM(128), SITE(68044)); const Value t103205 = T4_49725; needObject(t103205); Value m3_49731 = get(t103205, NM(235), SITE(68045));
if (less(({ const Value t103206 = T4_49725; ({ const Value t103207[] = {Value(2.0)}; invoke(t103206, NM(126), SITE(68046), t103207, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t103208 = K_49723; ({ const Value t103209[] = {X_49727, get(q2_49724, NM(108), SITE(68047)), ({ Obj* t103210 = object(6); copyInto(t103210, ({ const Value t103211 = K_49723; ({ const Value t103212[] = {get(q2_49724, NM(110), SITE(68048))}; invoke(t103211, NM(353), SITE(68049), t103212, uint32_t(1)); }); })); t103210->put(NM(113), TX(625)); t103210->put(NM(57), TX(934)); t103210->put(NM(143), Value(2.0)); t103210->put(NM(144), TX(6536)); t103210->put(NM(114), get(a2_49726, NM(114), SITE(68050))); Value{t103210}; })}; invoke(t103208, NM(125), SITE(68051), t103209, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t103213 = K_49723; ({ const Value t103214[] = {X_49727, get(q2_49724, NM(108), SITE(68052)), ({ Obj* t103215 = object(4); copyInto(t103215, ({ const Value t103216 = K_49723; ({ const Value t103217[] = {get(q2_49724, NM(110), SITE(68053))}; invoke(t103216, NM(353), SITE(68054), t103217, uint32_t(1)); }); })); t103215->put(NM(111), Value(((num(get(a2_49726, NM(80), SITE(68055))) / 0.72) * M_PI))); t103215->put(NM(114), get(a2_49726, NM(114), SITE(68056))); t103215->put(NM(143), Value(1.0)); Value{t103215}; })}; invoke(t103213, NM(125), SITE(68057), t103214, uint32_t(3)); }); });
(void)({ const Value t103220 = ({ const Value t103218 = T4_49725; ({ const Value t103219[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t103218, NM(161), SITE(68058), t103219, uint32_t(1)); }); }); set(c2_49730, NM(25), t103220, SITE(68059)); t103220; });
(void)({ const Value t103221 = get(T4_49725, NM(239), SITE(68060)); set(c2_49730, NM(158), t103221, SITE(68061)); t103221; });
(void)({ const double t103222 = 0.8; set(c2_49730, NM(162), Value(t103222), SITE(68062)); t103222; });
(void)({ const Value t103223 = c2_49730; invoke(t103223, NM(159), SITE(68063), nullptr, uint32_t(0)); });
(void)({ const Value t103224 = c2_49730; ({ const Value t103225[] = {Value((num(x_49728) - (0.4 * num(m3_49731)))), Value((num(y_49729) - (0.75 * num(m3_49731)))), Value((0.8 * num(m3_49731))), Value((0.45 * num(m3_49731)))}; invoke(t103224, NM(214), SITE(68064), t103225, uint32_t(4)); }); });
(void)({ const Value t103226 = c2_49730; invoke(t103226, NM(161), SITE(68065), nullptr, uint32_t(0)); });
(void)({ const Value t103227 = c2_49730; invoke(t103227, NM(163), SITE(68066), nullptr, uint32_t(0)); });
(void)({ const Value t103228 = c2_49730; invoke(t103228, NM(159), SITE(68067), nullptr, uint32_t(0)); });
(void)({ const Value t103229 = c2_49730; ({ const Value t103230[] = {x_49728, Value((num(y_49729) - (0.28 * num(m3_49731)))), Value((0.28 * num(m3_49731))), Value(0.0), Value(G.TAU11_537)}; invoke(t103229, NM(175), SITE(68068), t103230, uint32_t(5)); }); });
(void)({ const Value t103231 = TX(6537); set(c2_49730, NM(25), t103231, SITE(68069)); t103231; });
(void)({ const Value t103232 = c2_49730; invoke(t103232, NM(161), SITE(68070), nullptr, uint32_t(0)); });
(void)({ const Value t103233 = c2_49730; invoke(t103233, NM(163), SITE(68071), nullptr, uint32_t(0)); });
(void)({ const Value t103234 = c2_49730; invoke(t103234, NM(159), SITE(68072), nullptr, uint32_t(0)); });
(void)({ const Value t103235 = c2_49730; ({ const Value t103236[] = {Value((num(x_49728) - ((num(get(a2_49726, NM(114), SITE(68073))) * 0.4) * num(m3_49731)))), Value((num(y_49729) - (0.6 * num(m3_49731))))}; invoke(t103235, NM(166), SITE(68074), t103236, uint32_t(2)); }); });
(void)({ const Value t103237 = c2_49730; ({ const Value t103238[] = {Value((num(x_49728) - ((num(get(a2_49726, NM(114), SITE(68075))) * 1.25) * num(m3_49731)))), Value((num(y_49729) - (1.0 * num(m3_49731))))}; invoke(t103237, NM(165), SITE(68076), t103238, uint32_t(2)); }); });
(void)({ const Value t103239 = c2_49730; ({ const Value t103240[] = {add(x_49728, Value(((num(get(a2_49726, NM(114), SITE(68077))) * 0.4) * num(m3_49731)))), Value((num(y_49729) - (0.1 * num(m3_49731))))}; invoke(t103239, NM(166), SITE(68078), t103240, uint32_t(2)); }); });
(void)({ const Value t103241 = c2_49730; ({ const Value t103242[] = {add(x_49728, Value(((num(get(a2_49726, NM(114), SITE(68079))) * 1.1) * num(m3_49731)))), Value((num(y_49729) - (0.1 * num(m3_49731))))}; invoke(t103241, NM(165), SITE(68080), t103242, uint32_t(2)); }); });
(void)({ const Value t103243 = c2_49730; invoke(t103243, NM(163), SITE(68081), nullptr, uint32_t(0)); });
return undefined;
}
// villagers 14591
Value w7374(const Call& c) { Globals& G = *now_; (void)c;     Value K_49873 = c[0]; Value q2_49874 = c[1]; Value T4_49875 = c[2]; 
(void)({ const Value t103779 = K_49873; ({ const Value t103780[] = {q2_49874, Value(45.0), Value(1.25), ({ Obj* t103781 = object(3); copyInto(t103781, ({ const Value t103782 = K_49873; ({ const Value t103783[] = {get(q2_49874, NM(110), SITE(68480))}; invoke(t103782, NM(353), SITE(68481), t103783, uint32_t(1)); }); })); t103781->put(NM(143), Value((less(get(K_49873, NM(332), SITE(68483)), Value(0.4), 1) ? 3.0 : (less(({ const Value t103784 = T4_49875; ({ const Value t103785[] = {Value(3.0)}; invoke(t103784, NM(126), SITE(68482), t103785, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t103781->put(NM(144), ({ Value t103786 = G.HATS_554; element(t103786, Jmod(std::fabs(num(get(q2_49874, NM(110), SITE(68484)))), 5.0)); })); Value{t103781}; }), (less(({ const Value t103787 = T4_49875; ({ const Value t103788[] = {Value(4.0)}; invoke(t103787, NM(126), SITE(68485), t103788, uint32_t(1)); }); }), Value(0.3), 0) ? TX(513) : null), (less(({ const Value t103791 = T4_49875; ({ const Value t103792[] = {Value(5.0)}; invoke(t103791, NM(126), SITE(68488), t103792, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t103789 = K_49873; ({ const Value t103790[] = {add(get(q2_49874, NM(110), SITE(68486)), Value(9.0))}; invoke(t103789, NM(353), SITE(68487), t103790, uint32_t(1)); }); }) : null)}; invoke(t103779, NM(1477), SITE(68489), t103780, uint32_t(6)); }); });
if (less(({ const Value t103793 = T4_49875; ({ const Value t103794[] = {Value(6.0)}; invoke(t103793, NM(126), SITE(68490), t103794, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t103795 = K_49873; ({ const Value t103796[] = {add(get(q2_49874, NM(77), SITE(68491)), Value(7.0)), get(q2_49874, NM(108), SITE(68492)), ({ Obj* t103797 = object(3); copyInto(t103797, ({ const Value t103798 = K_49873; ({ const Value t103799[] = {add(get(q2_49874, NM(110), SITE(68493)), Value(4.0))}; invoke(t103798, NM(353), SITE(68494), t103799, uint32_t(1)); }); })); t103797->put(NM(113), TX(61)); t103797->put(NM(114), Value((-1.0))); Value{t103797}; })}; invoke(t103795, NM(125), SITE(68495), t103796, uint32_t(3)); }); });
(void)({ const Value t103800 = K_49873; ({ const Value t103801[] = {add(get(q2_49874, NM(77), SITE(68496)), Value(8.1)), get(q2_49874, NM(108), SITE(68497)), ({ Obj* t103802 = object(3); copyInto(t103802, ({ const Value t103803 = K_49873; ({ const Value t103804[] = {add(get(q2_49874, NM(110), SITE(68498)), Value(5.0))}; invoke(t103803, NM(353), SITE(68499), t103804, uint32_t(1)); }); })); t103802->put(NM(113), TX(59)); t103802->put(NM(114), Value((-1.0))); Value{t103802}; })}; invoke(t103800, NM(125), SITE(68500), t103801, uint32_t(3)); }); });
}
return undefined;
}
// market 14658
Value w7378(const Call& c) { Globals& G = *now_; (void)c;     Value K_49904 = c[0]; Value q2_49905 = c[1]; Value T4_49906 = c[2]; 
const Value t103919 = K_49904; needObject(t103919); Value c2_49907 = get(t103919, NM(128), SITE(68588)); const Value t103920 = T4_49906; needObject(t103920); Value m3_49908 = get(t103920, NM(235), SITE(68589));
{ double j_49909 = 0.0;
for (; (j_49909 < 3.0); (j_49909 = (j_49909 + 1.0))) {
{
const Value t103925 = listOf(({ const Value t103922 = T4_49906; ({ const Value t103923[] = {({ Value t103924 = get(q2_49905, NM(77), SITE(68590)); add(t103924, Value(((j_49909 - 1.0) * 4.4))); })}; invoke(t103922, NM(53), SITE(68591), t103923, uint32_t(1)); }); })); Value x_49910 = element(t103925, 0.0); Value y_49911 = element(t103925, 1.0); Value a2_49912 = ({ Value t103926 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t103926, j_49909); });
(void)({ const Value t103927 = get(T4_49906, NM(239), SITE(68592)); set(c2_49907, NM(158), t103927, SITE(68593)); t103927; });
(void)({ const double t103928 = 0.8; set(c2_49907, NM(162), Value(t103928), SITE(68594)); t103928; });
(void)({ const Value t103931 = ({ const Value t103929 = T4_49906; ({ const Value t103930[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t103929, NM(161), SITE(68595), t103930, uint32_t(1)); }); }); set(c2_49907, NM(25), t103931, SITE(68596)); t103931; });
(void)({ const Value t103932 = c2_49907; invoke(t103932, NM(159), SITE(68597), nullptr, uint32_t(0)); });
(void)({ const Value t103933 = c2_49907; ({ const Value t103934[] = {Value((num(x_49910) - (1.5 * num(m3_49908)))), Value((num(y_49911) - (0.9 * num(m3_49908)))), Value((3.0 * num(m3_49908))), Value((0.9 * num(m3_49908)))}; invoke(t103933, NM(214), SITE(68598), t103934, uint32_t(4)); }); });
(void)({ const Value t103935 = c2_49907; invoke(t103935, NM(161), SITE(68599), nullptr, uint32_t(0)); });
(void)({ const Value t103936 = c2_49907; invoke(t103936, NM(163), SITE(68600), nullptr, uint32_t(0)); });
{ double e_49913 = 0.0;
for (; (e_49913 < 6.0); (e_49913 = (e_49913 + 1.0))) {
{
(void)({ const Value t103940 = ({ const Value t103938 = T4_49906; ({ const Value t103939[] = {(truthy(double(i32(e_49913) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_49912)}; invoke(t103938, NM(161), SITE(68601), t103939, uint32_t(1)); }); }); set(c2_49907, NM(25), t103940, SITE(68602)); t103940; });
(void)({ const Value t103941 = c2_49907; invoke(t103941, NM(159), SITE(68603), nullptr, uint32_t(0)); });
(void)({ const Value t103942 = c2_49907; ({ const Value t103943[] = {add(x_49910, Value((((-1.6) + (e_49913 * 0.535)) * num(m3_49908)))), Value((num(y_49911) - (2.6 * num(m3_49908))))}; invoke(t103942, NM(166), SITE(68604), t103943, uint32_t(2)); }); });
(void)({ const Value t103944 = c2_49907; ({ const Value t103945[] = {add(x_49910, Value((((-1.6) + ((e_49913 + 1.0) * 0.535)) * num(m3_49908)))), Value((num(y_49911) - (2.6 * num(m3_49908))))}; invoke(t103944, NM(165), SITE(68605), t103945, uint32_t(2)); }); });
(void)({ const Value t103946 = c2_49907; ({ const Value t103947[] = {add(x_49910, Value((((-1.9) + ((e_49913 + 1.0) * 0.635)) * num(m3_49908)))), Value((num(y_49911) - (2.0 * num(m3_49908))))}; invoke(t103946, NM(165), SITE(68606), t103947, uint32_t(2)); }); });
(void)({ const Value t103948 = c2_49907; ({ const Value t103949[] = {add(x_49910, Value((((-1.9) + (e_49913 * 0.635)) * num(m3_49908)))), Value((num(y_49911) - (2.0 * num(m3_49908))))}; invoke(t103948, NM(165), SITE(68607), t103949, uint32_t(2)); }); });
(void)({ const Value t103950 = c2_49907; invoke(t103950, NM(161), SITE(68608), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103951 = c2_49907; invoke(t103951, NM(159), SITE(68609), nullptr, uint32_t(0)); });
(void)({ const Value t103952 = c2_49907; ({ const Value t103953[] = {Value((num(x_49910) - (1.5 * num(m3_49908)))), Value((num(y_49911) - (2.5 * num(m3_49908))))}; invoke(t103952, NM(166), SITE(68610), t103953, uint32_t(2)); }); });
(void)({ const Value t103954 = c2_49907; ({ const Value t103955[] = {Value((num(x_49910) - (1.5 * num(m3_49908)))), y_49911}; invoke(t103954, NM(165), SITE(68611), t103955, uint32_t(2)); }); });
(void)({ const Value t103956 = c2_49907; ({ const Value t103957[] = {add(x_49910, Value((1.5 * num(m3_49908)))), Value((num(y_49911) - (2.5 * num(m3_49908))))}; invoke(t103956, NM(166), SITE(68612), t103957, uint32_t(2)); }); });
(void)({ const Value t103958 = c2_49907; ({ const Value t103959[] = {add(x_49910, Value((1.5 * num(m3_49908)))), y_49911}; invoke(t103958, NM(165), SITE(68613), t103959, uint32_t(2)); }); });
(void)({ const Value t103960 = c2_49907; invoke(t103960, NM(163), SITE(68614), nullptr, uint32_t(0)); });
{ double e_49914 = 0.0;
for (; (e_49914 < 8.0); (e_49914 = (e_49914 + 1.0))) {
{
(void)({ const Value t103966 = ({ const Value t103962 = T4_49906; ({ const Value t103963[] = {({ Value t103965 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t103965, Jmod(({ double t103964 = e_49914; (t103964 + j_49909); }), 3.0)); })}; invoke(t103962, NM(161), SITE(68615), t103963, uint32_t(1)); }); }); set(c2_49907, NM(25), t103966, SITE(68616)); t103966; });
(void)({ const Value t103967 = c2_49907; invoke(t103967, NM(159), SITE(68617), nullptr, uint32_t(0)); });
(void)({ const Value t103968 = c2_49907; ({ const Value t103969[] = {add(x_49910, Value((((-1.2) + (e_49914 * 0.34)) * num(m3_49908)))), Value((num(y_49911) - (0.98 * num(m3_49908)))), Value((0.15 * num(m3_49908))), Value(0.0), Value(G.TAU11_537)}; invoke(t103968, NM(175), SITE(68618), t103969, uint32_t(5)); }); });
(void)({ const Value t103970 = c2_49907; invoke(t103970, NM(161), SITE(68619), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103971 = K_49904; ({ const Value t103972[] = {add(({ Value t103973 = get(q2_49905, NM(77), SITE(68620)); add(t103973, Value(((j_49909 - 1.0) * 4.4))); }), Value(2.2)), get(q2_49905, NM(108), SITE(68621)), ({ Obj* t103974 = object(3); copyInto(t103974, ({ const Value t103975 = K_49904; ({ const Value t103976[] = {({ Value t103977 = get(q2_49905, NM(110), SITE(68622)); add(t103977, Value(j_49909)); })}; invoke(t103975, NM(353), SITE(68623), t103976, uint32_t(1)); }); })); t103974->put(NM(114), Value((-1.0))); t103974->put(NM(113), (truthy(double(i32(j_49909) & i32(1.0))) ? TX(61) : TX(625))); Value{t103974}; })}; invoke(t103971, NM(125), SITE(68624), t103972, uint32_t(3)); }); });
}
} }
return undefined;
}
// abbey 15637
Value w7428(const Call& c) { Globals& G = *now_; (void)c;     Value K_50332 = c[0]; Value i_50333 = c[1]; Value T4_50334 = c[2]; 
Value P14_50335 = f126(K_50332, T4_50334, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105195 = T4_50334; ({ const Value t105196[] = {Value(1.0)}; invoke(t105195, NM(126), SITE(69450), t105196, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50336 = element(listed({(less(({ const Value t105197 = T4_50334; ({ const Value t105198[] = {Value(2.0)}; invoke(t105197, NM(126), SITE(69451), t105198, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap4_50337 = (less(({ const Value t105199 = T4_50334; ({ const Value t105200[] = {Value(3.0)}; invoke(t105199, NM(126), SITE(69452), t105200, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_575 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t105201 = P14_50335; ({ const Value t105202[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_50336, G.TILE_396, Value(3.0)}; invoke(t105201, NM(151), SITE(69453), t105202, uint32_t(8)); }); });
(void)({ const Value t105203 = P14_50335; ({ const Value t105204[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_50333, NM(106), SITE(69454))}; invoke(t105203, NM(254), SITE(69455), t105204, uint32_t(9)); }); });
(void)({ const Value t105205 = P14_50335; ({ const Value t105206[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_50336, G.TILE_396, Value(3.0)}; invoke(t105205, NM(151), SITE(69456), t105206, uint32_t(8)); }); });
(void)({ const Value t105207 = P14_50335; ({ const Value t105208[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_50333, NM(106), SITE(69457)), Value(1.0))}; invoke(t105207, NM(254), SITE(69458), t105208, uint32_t(9)); }); });
(void)({ const Value t105209 = P14_50335; ({ const Value t105210[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_50336, G.TILE_396, Value(0.0)}; invoke(t105209, NM(151), SITE(69459), t105210, uint32_t(8)); }); });
for (Walk t105211(listed({Value((-13.0)), Value(14.0)})); t105211.next();) { Value a2_50338 = t105211.now();
{
(void)({ const Value t105212 = P14_50335; ({ const Value t105213[] = {a2_50338, Value(0.0), Value(9.0), Value(38.0), wall4_50336}; invoke(t105212, NM(82), SITE(69460), t105213, uint32_t(5)); }); });
(void)({ const Value t105214 = P14_50335; ({ const Value t105215[] = {listed({listed({listed({Value((num(a2_50338) - 0.4)), Value(21.0)}), listed({add(a2_50338, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_50338) - 0.4)), Value(31.0)}), listed({add(a2_50338, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50334, NM(235), SITE(69461))))))}; invoke(t105214, NM(246), SITE(69462), t105215, uint32_t(3)); }); });
(void)({ const Value t105216 = P14_50335; ({ const Value t105217[] = {listed({listed({Value((num(a2_50338) - 0.6)), Value(38.0)}), listed({Value((num(a2_50338) - 0.8)), Value(41.0)}), listed({add(a2_50338, Value(1.4)), Value(46.0)}), listed({add(a2_50338, Value(3.0)), Value(47.6)}), listed({add(a2_50338, Value(3.0)), Value(50.0)}), listed({add(a2_50338, Value(4.5)), Value(56.0)}), listed({add(a2_50338, Value(6.0)), Value(50.0)}), listed({add(a2_50338, Value(6.0)), Value(47.6)}), listed({add(a2_50338, Value(7.6)), Value(46.0)}), listed({add(a2_50338, Value(9.8)), Value(41.0)}), listed({add(a2_50338, Value(9.6)), Value(38.0)})}), cap4_50337}; invoke(t105216, NM(245), SITE(69463), t105217, uint32_t(2)); }); });
(void)({ const Value t105218 = P14_50335; ({ const Value t105219[] = {add(a2_50338, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_50333, NM(106), SITE(69464)), a2_50338), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105218, NM(254), SITE(69465), t105219, uint32_t(10)); }); });
(void)({ const Value t105220 = P14_50335; ({ const Value t105221[] = {add(a2_50338, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t105220, NM(231), SITE(69466), t105221, uint32_t(5)); }); });
}
}
(void)({ const Value t105222 = P14_50335; ({ const Value t105223[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_50336}; invoke(t105222, NM(245), SITE(69467), t105223, uint32_t(2)); }); });
(void)({ const Value t105224 = P14_50335; ({ const Value t105225[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t105224, NM(82), SITE(69468), t105225, uint32_t(5)); }); });
(void)({ const Value t105226 = P14_50335; ({ const Value t105227[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_50333, NM(106), SITE(69469)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t105226, NM(254), SITE(69470), t105227, uint32_t(10)); }); });
(void)({ const Value t105228 = P14_50335; ({ const Value t105229[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t105228, NM(252), SITE(69471), t105229, uint32_t(3)); }); });
(void)({ const Value t105230 = P14_50335; ({ const Value t105231[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105230, NM(252), SITE(69472), t105231, uint32_t(3)); }); });
(void)({ const Value t105232 = P14_50335; ({ const Value t105233[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t105232, NM(252), SITE(69473), t105233, uint32_t(3)); }); });
return undefined;
}
// function 16000
Value w7451(const Call& c) { (void)c;   const double n3_50547 = num(c.fn->held_()[0]);  Value e_50555 = c[0]; 
return listed({listed({Value(((((-n3_50547) * 3.8) - 1.0) - (num(e_50555) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_50547) * 3.8) - 1.0) - (num(e_50555) * 3.4))), Value(1.2)})});
}
// houseboats 16040
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value K_50575 = c[0]; Value i_50576 = c[1]; Value T4_50577 = c[2]; 
Value R3_50578 = ({ const Value t105970[] = {K_50575}; call(G.river2_569, undefined, t105970, uint32_t(1)); });
if (!truthy(R3_50578)) {
return undefined;
}
Value y_50579 = ({ const Value t105971 = K_50575; ({ const Value t105972[] = {get(R3_50578, NM(422), SITE(69897)), get(i_50576, NM(108), SITE(69898))}; invoke(t105971, NM(297), SITE(69899), t105972, uint32_t(2)); }); }); double n3_50580 = 4.0;
{ double e_50582 = 0.0;
for (; (e_50582 < n3_50580); (e_50582 = (e_50582 + 1.0))) {
{
Value P15_50583 = ({ Value t105975 = ({ Obj* t105974 = object(2); copyInto(t105974, T4_50577); t105974->put(NM(8), y_50579); Value{t105974}; }); f126(K_50575, t105975, made(SHAPE(1277), {Value(((e_50582 - (n3_50580 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_50584 = ({ Value t105977 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t105977, Jmod(num(({ double t105976 = e_50582; add(Value(t105976), get(i_50576, NM(106), SITE(69900))); })), 4.0)); }); double b_50585 = (0.08 * std::sin(({ double t105978 = (num(get(K_50575, NM(123), SITE(69901))) * 0.7); (t105978 + (e_50582 * 2.0)); })));
(void)({ const Value t105979 = P15_50583; ({ const Value t105980[] = {Value((-6.0)), Value(b_50585), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t105979, NM(82), SITE(69902), t105980, uint32_t(5)); }); });
(void)({ const Value t105981 = P15_50583; ({ const Value t105982[] = {Value((-4.6)), Value((0.8 + b_50585)), Value(8.6), Value(2.5), q2_50584}; invoke(t105981, NM(82), SITE(69903), t105982, uint32_t(5)); }); });
(void)({ const Value t105983 = P15_50583; ({ const Value t105984[] = {Value((-5.0)), Value((3.3 + b_50585)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t105983, NM(82), SITE(69904), t105984, uint32_t(5)); }); });
(void)({ const Value t105985 = P15_50583; ({ const Value t105986[] = {Value((-4.0)), Value((1.4 + b_50585)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t105987 = get(i_50576, NM(106), SITE(69905)); add(t105987, Value(e_50582)); })}; invoke(t105985, NM(254), SITE(69906), t105986, uint32_t(9)); }); });
(void)({ const Value t105988 = P15_50583; ({ const Value t105989[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_50585))}), listed({Value(4.2), Value((1.8 + b_50585))}), listed({Value(6.2), Value((1.8 + b_50585))}), listed({Value(6.2), Value((0.8 + b_50585))})})}), get(P15_50583, NM(239), SITE(69907)), Value(0.7)}; invoke(t105988, NM(246), SITE(69908), t105989, uint32_t(3)); }); });
if (((less(({ const Value t105990 = T4_50577; ({ const Value t105991[] = {Value(3.0), Value(e_50582)}; invoke(t105990, NM(126), SITE(69909), t105991, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_50575, NM(120), SITE(69910)), NM(104), SITE(69911)), Value(12.0), 1)) && less(get(get(K_50575, NM(171), SITE(69912)), NM(352), SITE(69913)), Value((-3.0)), 1))) {
{
(void)({ const Value t105992 = P15_50583; ({ const Value t105993[] = {Value((-1.0)), Value((3.6 + b_50585)), Value(0.6), Value(1.5), ({ Value t105994 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t105994, double(i32(e_50582) & i32(1.0))); }), Value(false)}; invoke(t105992, NM(82), SITE(69914), t105993, uint32_t(6)); }); });
(void)({ const Value t105995 = P15_50583; ({ const Value t105996[] = {Value((-0.7)), Value((5.4 + b_50585)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t105995, NM(231), SITE(69915), t105996, uint32_t(5)); }); });
}
}
(void)({ const Value t105997[] = {K_50575, P15_50583, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_403, undefined, t105997, uint32_t(5)); });
}
} }
Value P14_50581 = f126(K_50575, ({ Obj* t105998 = object(2); copyInto(t105998, T4_50577); t105998->put(NM(8), y_50579); Value{t105998}; }), undefined);
(void)({ const Value t105999 = P14_50581; ({ const Value t106000[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t105999, NM(82), SITE(69916), t106000, uint32_t(5)); }); });
return undefined;
}
// has 16802
Value w7531(const Call& c) { (void)c;   const Value k_51099 = c.fn->held_()[0];  Value R3_51105 = c[0]; 
return element(R3_51105, k_51099);
}
// fruitstall 17972
Value w7612(const Call& c) { Globals& G = *now_; (void)c;     Value K_51420 = c[0]; Value q2_51421 = c[1]; Value T4_51422 = c[2]; 
Value P14_51423 = f126(K_51420, T4_51422, undefined); Value doy_51424 = ({ const Value t108000[] = {K_51420}; call(G.doyOf_400, undefined, t108000, uint32_t(1)); }); Value what_51425 = ((less(doy_51424, Value(140.0), 1) && less(doy_51424, Value(176.0), 0)) ? listed({TX(6600), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_51424, Value(215.0), 0) && less(doy_51424, Value(140.0), 1)) ? listed({TX(6601), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_51424, Value(245.0), 0) && less(doy_51424, Value(140.0), 1)) ? listed({TX(6602), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_51424, Value(90.0), 1) && less(doy_51424, Value(141.0), 0)) ? listed({TX(6603), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6604), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t108001 = T4_51422; ({ const Value t108002[] = {get(T4_51422, NM(7), SITE(71159)), get(T4_51422, NM(8), SITE(71160)), Value(2.0)}; invoke(t108001, NM(315), SITE(71161), t108002, uint32_t(3)); }); });
(void)({ const Value t108003 = P14_51423; ({ const Value t108004[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t108003, NM(82), SITE(71162), t108004, uint32_t(5)); }); });
{ double e_51426 = 0.0;
for (; (e_51426 < 6.0); (e_51426 = (e_51426 + 1.0))) {
{
(void)({ const Value t108006 = P14_51423; ({ const Value t108007[] = {Value(((-1.7) + (e_51426 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t108006, NM(82), SITE(71163), t108007, uint32_t(6)); }); });
(void)({ const Value t108008 = P14_51423; ({ const Value t108009[] = {Value(((-1.45) + (e_51426 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_51425, 1.0), Value(false)}; invoke(t108008, NM(248), SITE(71164), t108009, uint32_t(6)); }); });
}
} }
(void)({ const Value t108010 = P14_51423; ({ const Value t108011[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_51423, NM(239), SITE(71165)), Value(1.2)}; invoke(t108010, NM(246), SITE(71166), t108011, uint32_t(3)); }); });
(void)({ const Value t108012[] = {P14_51423, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_644, undefined, t108012, uint32_t(9)); });
(void)({ const Value t108013 = P14_51423; ({ const Value t108014[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_51423, NM(235), SITE(71167))))))}; invoke(t108013, NM(246), SITE(71168), t108014, uint32_t(3)); }); });
(void)({ const Value t108015 = P14_51423; ({ const Value t108016[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t108015, NM(82), SITE(71169), t108016, uint32_t(5)); }); });
(void)({ const Value t108017 = P14_51423; ({ const Value t108018[] = {element(what_51425, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t108017, NM(37), SITE(71170), t108018, uint32_t(4)); }); });
if (truthy(({ const bool t108022 = less(({ const Value t108019 = T4_51422; ({ const Value t108020[] = {Value(3.0)}; invoke(t108019, NM(126), SITE(71171), t108020, uint32_t(1)); }); }), Value(0.6), 0); !t108022 ? Value(t108022) : ({ const Value t108021[] = {K_51420}; call(G.out_640, undefined, t108021, uint32_t(1)); }); }))) {
{
(void)({ const Value t108023[] = {K_51420, q2_51421, Value((-2.6)), made(SHAPE(183), {Value(1.0)})}; call(G.one2_642, undefined, t108023, uint32_t(4)); });
if (less(({ const Value t108024 = T4_51422; ({ const Value t108025[] = {Value(4.0)}; invoke(t108024, NM(126), SITE(71172), t108025, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108026 = K_51420; ({ const Value t108027[] = {Value((num(get(q2_51421, NM(77), SITE(71173))) - 3.5)), get(q2_51421, NM(108), SITE(71174)), ({ const Value t108028[] = {K_51420, add(get(q2_51421, NM(110), SITE(71175)), Value(3.0)), made(SHAPE(183), {Value(1.0)})}; call(G.kids_401, undefined, t108028, uint32_t(3)); })}; invoke(t108026, NM(125), SITE(71176), t108027, uint32_t(3)); }); });
}
}
}
return undefined;
}
// boardsOf 19660
Value w7691(const Call& c) { Globals& G = *now_; (void)c;     Value land_51840 = c[0]; 
return (truthy(({ const Value t109103[] = {land_51840}; call(G.countsDown_675, undefined, t109103, uint32_t(1)); })) ? G.STROKES_673 : G.ARROW_674);
}
// same 21762
Value w7829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52371 = c[0]; Value b_52372 = c[1]; Value limit_52373 = c[2]; 
{ Value x_52374 = a2_52371;
for (; less(x_52374, b_52372, 0); (void)(x_52374 = add(x_52374, Value(40.0)))) {
if (!equal(get(({ const Value t110517 = get(get(self, NM(830), SITE(73234)), NM(80), SITE(73235)); ({ const Value t110518[] = {x_52374}; invoke(t110517, NM(53), SITE(73236), t110518, uint32_t(1)); }); }), NM(468), SITE(73237)), limit_52373)) {
return Value(false);
}
} }
return Value(true);
}
// secs 21894
Value w7843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52454 = c[0]; Value l_52455 = c[1]; 
return ({ const Value t110723 = get(get(get(self, NM(830), SITE(73429)), NM(552), SITE(73430)), NM(601), SITE(73431)); ({ const Value t110724[] = {o_52454, Value(((num(l_52455) - num(({ const Value t110725 = self; ({ const Value t110726[] = {o_52454}; invoke(t110725, NM(519), SITE(73432), t110726, uint32_t(1)); }); }))) * 3.7))}; invoke(t110723, NM(532), SITE(73433), t110724, uint32_t(2)); }); });
}
// keep 22027
Value w7856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52500 = c[0]; 
if (truthy(({ const Value t110856 = ({ const Value t110853 = ({ const Value t110851 = ({ const Value t110850 = ({ const Value t110849 = ({ const Value t110848 = ({ const bool t110847 = (!truthy(get(o_52500, NM(1997), SITE(73585))) || less(get(o_52500, NM(114), SITE(73586)), Value(0.0), 0)); t110847 ? Value(t110847) : get(o_52500, NM(523), SITE(73587)); }); truthy(t110848) ? t110848 : get(o_52500, NM(578), SITE(73588)); }); truthy(t110849) ? t110849 : get(o_52500, NM(2699), SITE(73589)); }); truthy(t110850) ? t110850 : get(o_52500, NM(928), SITE(73590)); }); truthy(t110851) ? t110851 : get(o_52500, NM(147), SITE(73591)); }); truthy(t110853) ? t110853 : Value(({ Value t110852 = get(o_52500, NM(2468), SITE(73592)); !equal(t110852, ({ 0.0; undefined; })); })); }); truthy(t110856) ? t110856 : ({ const Value t110854 = get(self, NM(183), SITE(73593)); ({ const Value t110855[] = {o_52500}; invoke(t110854, NM(277), SITE(73594), t110855, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t110857 = get(self, NM(183), SITE(73595)); ({ const Value t110858[] = {o_52500}; invoke(t110857, NM(2), SITE(73596), t110858, uint32_t(1)); }); });
if (({ Value t110859 = lengthOf(get(self, NM(183), SITE(73597)), SITE(73598)); less(t110859, Value(G.MOST4_782), 1); })) {
{
Value s2_52501 = get(get(self, NM(830), SITE(73599)), NM(77), SITE(73600));
Box* far7_52502 = box(Value(0.0));
(void)({ const Value t110860 = get(self, NM(183), SITE(73601)); ({ const Value t110861[] = {Value(function(w7857, "", 2, {s2_52501, Value(reinterpret_cast<uint64_t>(far7_52502), 0), self}, 2))}; invoke(t110860, NM(21), SITE(73602), t110861, uint32_t(1)); }); });
(void)({ const Value t110862 = get(self, NM(183), SITE(73603)); ({ const Value t110863[] = {far7_52502->v, Value(1.0)}; invoke(t110862, NM(318), SITE(73604), t110863, uint32_t(2)); }); });
}
}
return undefined;
}
// turn 22176
Value w7866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52536 = c[0]; 
Value T4_52537 = get(self, NM(830), SITE(73703));
for (Walk t110967(get(T4_52537, NM(183), SITE(73704))); t110967.next();) { Value o_52538 = t110967.now();
if ((!truthy(get(o_52538, NM(523), SITE(73705))) && (std::fabs(({ Value t110968 = get(o_52538, NM(77), SITE(73706)); (num(t110968) - num(get(T4_52537, NM(77), SITE(73707)))); })) < 190.0))) {
{
(void)f502(T4_52537, o_52538, dt_52536);
(void)({ Value t110970 = get(o_52538, NM(608), SITE(73709)); ({ const Value t110969 = get(T4_52537, NM(123), SITE(73708)); set(t110970, NM(53), t110969, SITE(73710)); t110969; }); });
}
}
}
(void)({ Value t110974 = ({ const Value t110972 = T4_52537; Value t110971 = get(t110972, NM(608), SITE(73711)); if (!truthy(t110971)) { t110971 = Value(object()); set(t110972, NM(608), t110971, SITE(73712)); } t110971; }); Value t110975 = get(T4_52537, NM(77), SITE(73713)); Value t110976 = get(({ const Value t110973[] = {T4_52537}; call(G.mine_788, undefined, t110973, uint32_t(1)); }), NM(8), SITE(73714)); f501(t110974, t110975, t110976, Value(1.0), (0.28 * num(get(T4_52537, NM(58), SITE(73715)))), dt_52536, MISSING, undefined, undefined, undefined); });
return undefined;
}
// halfOf 22310
Value w7874(const Call& c) { (void)c;     Value o_52619 = c[0]; 
return Value((equal(get(o_52619, NM(135), SITE(73911)), TX(1969)) ? 0.3 : (truthy(({ const Value t111155 = ({ const Value t111153 = regex(TX(6668), ""); ({ const Value t111154[] = {get(o_52619, NM(135), SITE(73908))}; invoke(t111153, NM(210), SITE(73909), t111154, uint32_t(1)); }); }); truthy(t111155) ? t111155 : Value(less(get(o_52619, NM(58), SITE(73910)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_52619, NM(593), SITE(73907))) ? 1.27 : 0.95))));
}
// at14 22537
Value f7909(Value k_52808, Value L3_52801, Value o_52788, Value m3_52803, Value e_52796, Value W8_52791) { 
return ({ Arr* t111481 = array(2); spread(t111481, L3_52801); t111481->push(({ Obj* t111482 = object(4); t111482->put(NM(554), o_52788); copyInto(t111482, ({ const Value t111483[] = {k_52808}; call(m3_52803, undefined, t111483, uint32_t(1)); })); t111482->put(NM(1138), get(e_52796, NM(1138), SITE(74182))); t111482->put(NM(1139), W8_52791); Value{t111482}; })); Value{t111481}; });
}
// drum 24936
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value t_53773 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t114626[] = {Value(0.0), ({ const Value t114627[] = {Value((num(t_53773) * 13.0))}; call(G.sin2_844, undefined, t114627, uint32_t(1)); })}; call(G.max2_847, undefined, t114626, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t114628[] = {Value(0.0), ({ const Value t114629[] = {Value(((num(t_53773) * 13.0) + 2.4))}; call(G.sin2_844, undefined, t114629, uint32_t(1)); })}; call(G.max2_847, undefined, t114628, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t114630[] = {Value((num(t_53773) * 6.5))}; call(G.sin2_844, undefined, t114630, uint32_t(1)); }))))});
}
// curveTo 27388
Value w8188(const Call& c) { (void)c;     Value c2_53992 = c[0]; Value a2_53993 = c[1]; Value b_53994 = c[2]; Value d_53995 = c[3]; 
return ({ const Value t114977 = c2_53992; ({ Arr* t114978 = array(3); t114978->push(a2_53993); t114978->push(b_53994); spread(t114978, d_53995); const Value t114978r = invoke(t114977, NM(212), SITE(77755), t114978->a, uint32_t(t114978->n)); keep(t114978); t114978r; }); });
}
// width 29343
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value o_54362 = c[0]; 
return ({ const Value t115684 = o_54362; Value t115683 = get(t115684, NM(2816), SITE(78211)); if (t115683.none()) { t115683 = ({ const Value t115686 = ({ Value t115685 = G.WIDTH_1010; element(t115685, get(o_54362, NM(135), SITE(78213))); }); truthy(t115686) ? t115686 : Value((less(get(o_54362, NM(58), SITE(78216)), Value(2.7), 0) ? 0.8 : (less(get(o_54362, NM(58), SITE(78215)), Value(5.4), 0) ? 1.8 : (less(get(o_54362, NM(58), SITE(78214)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t115684, NM(2816), t115683, SITE(78212)); } t115683; });
}
// inLane 29374
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value du_54369 = c[0]; Value yaw_54370 = c[1]; 
return Value((less(({ const Value t115691[] = {du_54369}; call(G.abs4_992, undefined, t115691, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t115692[] = {yaw_54370}; call(G.abs4_992, undefined, t115692, uint32_t(1)); }), Value(0.06), 0)));
}
// function 29485
Value w8294(const Call& c) { (void)c;     Value a2_54420 = c[0]; Value b_54421 = c[1]; 
return Value(({ Value t115793 = element(b_54421, 1.0); (num(t115793) - num(element(a2_54420, 1.0))); }));
}
// function 29600
Value w8308(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G16_54449 = c.fn->held_()[0];  Value x_54453 = c[0]; 
return Value((((less(x_54453, Value((num(element(G16_54449, 0.0)) - 0.3)), 0) || less(x_54453, add(element(G16_54449, 1.0), Value(0.3)), 1)) && less(x_54453, add(get(get(self, NM(2210), SITE(78357)), NM(95), SITE(78358)), Value(0.2)), 1)) && less(x_54453, Value((num(get(get(self, NM(2210), SITE(78359)), NM(96), SITE(78360))) - 0.2)), 0)));
}
// merge 30781
Value w8399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54790 = c[0]; Value i_54791 = c[1]; Value dt_54792 = c[2]; 
if (truthy(({ const Value t117239 = get(g_54790, NM(178), SITE(79625)); truthy(t117239) ? t117239 : Value(!truthy(({ Value t117237; t117237 = ({ const Value t117238 = get(self, NM(412), SITE(79626)); if (t117238.none()) goto L117236; get(t117238, NM(183), SITE(79627)); }); L117236: t117237; }))); }))) {
return Value(true);
}
(void)({ const Value t117242 = ({ Value t117241 = ({ const Value t117240 = get(g_54790, NM(1443), SITE(79628)); truthy(t117240) ? t117240 : Value(0.0); }); add(t117241, (less(get(g_54790, NM(167), SITE(79629)), Value(0.5), 0) ? dt_54792 : Value(0.0))); }); set(g_54790, NM(1443), t117242, SITE(79630)); t117242; });
if (less(get(g_54790, NM(1443), SITE(79631)), Value(25.0), 1)) {
return Value(({ const bool t117243 = true; set(g_54790, NM(178), Value(t117243), SITE(79632)); t117243; }));
}
for (Walk t117244(get(get(self, NM(412), SITE(79633)), NM(183), SITE(79634))); t117244.next();) { Value o_54793 = t117244.now();
if (((less(get(o_54793, NM(114), SITE(79635)), Value(0.0), 1) && less(({ const Value t117245 = get(o_54793, NM(53), SITE(79636)); !t117245.none() ? t117245 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_54793, NM(523), SITE(79637))))) {
{
Value m3_54794 = add(({ Value t117246 = get(i_54791, NM(77), SITE(79638)); add(t117246, get(G.STOP_672, NM(100), SITE(79639))); }), Value(90.0)); double his2_54795 = ({ double t117247 = (num(m3_54794) - num(get(o_54793, NM(77), SITE(79640)))); (t117247 / Jmax(4.0, num(get(o_54793, NM(167), SITE(79641))))); }); double mine5_54796 = ({ double t117248 = (num(m3_54794) - num(get(g_54790, NM(77), SITE(79642)))); (t117248 / Jmax(9.0, num(add(get(g_54790, NM(167), SITE(79643)), Value(5.0))))); });
if (((less(get(o_54793, NM(77), SITE(79644)), m3_54794, 0) && (his2_54795 < (mine5_54796 + 1.5))) && ({ Value t117249 = get(o_54793, NM(77), SITE(79645)); less(t117249, Value((num(get(g_54790, NM(77), SITE(79646))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t117251 = get(g_54790, NM(77), SITE(79648)); less(t117251, add(get(i_54791, NM(77), SITE(79649)), Value(140.0)), 1); }) ? ({ const bool t117250 = true; set(g_54790, NM(178), Value(t117250), SITE(79647)); t117250; }) : true));
}
// low2 31005
Value w8412(const Call& c) { (void)c;     Value g_54816 = c[0]; 
double y_54817 = 1.0;
for (Walk t117299((truthy(get(g_54816, NM(208), SITE(79695))) ? ({ const Value t117301 = get(g_54816, NM(208), SITE(79693)); invoke(t117301, NM(637), SITE(79694), nullptr, uint32_t(0)); }) : g_54816)); t117299.next();) { const Value t117300 = listOf(t117299.now()); Value a2_54818 = element(t117300, 0.0); Value b_54819 = element(t117300, 1.0);
if ((std::fabs(num(a2_54818)) > 0.035)) {
(void)(y_54817 = Jmin(y_54817, num(b_54819)));
}
}
return Value(y_54817);
}
// function 31204
Value w8420(const Call& c) { (void)c;   const Value S37_54857 = c.fn->held_()[0]; const Value s2_54859 = c.fn->held_()[1]; const double gap3_54864 = num(c.fn->held_()[2]); const Value v_54863 = c.fn->held_()[3];  Value c2_54870 = c[0]; Value i_54871 = c[1]; 
return ({ const Value t117456 = c2_54870; ({ const Value t117457[] = {Value(({ Value t117458 = get(S37_54857, NM(7), SITE(79810)); (num(t117458) - ((num(s2_54859) * num(i_54871)) * gap3_54864)); })), get(c2_54870, NM(108), SITE(79811)), made(SHAPE(181), {v_54863})}; invoke(t117456, NM(918), SITE(79812), t117457, uint32_t(3)); }); });
}
// function 31207
static Sleeper g8422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54857 = c.fn->held_()[0]; const Value c2_54873 = c.fn->held_()[1]; const Value v_54863 = c.fn->held_()[2];  
(void)({ const double t117462 = (truthy(({ const Value t117460 = S37_54857; ({ const Value t117461[] = {Value(0.6)}; invoke(t117460, NM(221), SITE(79813), t117461, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_54873, NM(761), Value(t117462), SITE(79814)); t117462; });
(void)(co_await Each{({ const Value t117463 = S37_54857; ({ const Value t117464[] = {({ const Value t117465 = S37_54857; ({ const Value t117466[] = {Value(2.0), Value(5.0)}; invoke(t117465, NM(115), SITE(79815), t117466, uint32_t(2)); }); })}; invoke(t117463, NM(856), SITE(79816), t117464, uint32_t(1)); }); })});
(void)({ const double t117467 = 0.0; set(c2_54873, NM(761), Value(t117467), SITE(79817)); t117467; });
if (truthy(({ const Value t117468 = S37_54857; ({ const Value t117469[] = {Value(0.5)}; invoke(t117468, NM(221), SITE(79818), t117469, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117470 = c2_54873; ({ const Value t117471[] = {({ Value t117474 = get(c2_54873, NM(7), SITE(79819)); add(t117474, ({ const Value t117472 = S37_54857; ({ const Value t117473[] = {Value((-0.8)), Value(0.8)}; invoke(t117472, NM(115), SITE(79820), t117473, uint32_t(2)); }); })); }), get(c2_54873, NM(108), SITE(79821)), made(SHAPE(181), {Value((num(v_54863) * 0.6))})}; invoke(t117470, NM(918), SITE(79822), t117471, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table3 31358
Value w8439(const Call& c) { (void)c;     Value S37_54917 = c[0]; Value t117765 = c[1]; if (t117765.undef()) t117765 = Value(1.8); Value w_54918 = t117765; 
return ({ const Value t117766 = S37_54917; ({ const Value t117767[] = {(equal(get(get(S37_54917, NM(929), SITE(80040)), NM(56), SITE(80041)), TX(41)) ? TX(663) : ({ const Value t117768 = S37_54917; ({ const Value t117769[] = {TX(6724), TX(663)}; invoke(t117768, NM(919), SITE(80039), t117769, uint32_t(2)); }); })), get(S37_54917, NM(7), SITE(80042)), Value((num(get(S37_54917, NM(108), SITE(80043))) - 0.04)), made(SHAPE(1434), {({ const Value t117770 = S37_54917; ({ const Value t117771[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t117770, NM(919), SITE(80044), t117771, uint32_t(3)); }); })})}; invoke(t117766, NM(927), SITE(80045), t117767, uint32_t(4)); }); });
}
// function 35802
Value w8514(const Call& c) { (void)c;     Value a2_55131 = c[0]; 
return ({ const Value t119052 = a2_55131; ({ const Value t119053[] = {Value(1.0)}; invoke(t119052, NM(924), SITE(80965), t119053, uint32_t(1)); }); });
}
// function 36246
Value w8563(const Call& c) { (void)c;     Value a2_55266 = c[0]; 
return Value(({ const double t119997 = 1.0; set(a2_55266, NM(114), Value(t119997), SITE(81618)); t119997; }));
}
// function 37977
Value w8720(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_55780 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_55779 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_55781 = c.fn->held_()[2];  const Value t121727 = listOf(c[0]); Value zb_55802 = element(t121727, 0.0); Value a3_55803 = element(t121727, 1.0); Value b_55804 = element(t121727, 2.0); 
return Value((less(({ const Value t121728[] = {Value((num(zb_55802) - num(z0_55780->v)))}; call(G.abs7_1162, undefined, t121728, uint32_t(1)); }), Value(0.85), 0) && (less(x02_55779->v, a3_55803, 2) ? (({ Value t121729 = x02_55779->v; less(t121729, Value((num(a3_55803) - 1.0)), 1); }) && less(x12_55781, a3_55803, 1)) : (({ Value t121730 = x02_55779->v; less(t121730, add(b_55804, Value(1.0)), 0); }) && less(x12_55781, b_55804, 0)))));
}
// near13 39867
bool f8865(double c2_56689, Value q2_56669) { Globals& G = *now_; 
return (({ double t123549 = std::fabs((num(get(q2_56669, NM(108), SITE(84450))) - c2_56689)); (t123549 < G.CLEAR_1213); }) || (equal(get(q2_56669, NM(1019), SITE(84451)), TX(1348)) && ({ double t123552 = ({ double t123550 = (num(get(q2_56669, NM(882), SITE(84452))) - c2_56689); (t123550 * (num(get(q2_56669, NM(108), SITE(84453))) - c2_56689)); }); (t123552 <= ({ double t123551 = G.CLEAR_1213; (t123551 * std::fabs((num(get(q2_56669, NM(108), SITE(84454))) - c2_56689))); })); })));
}
// function 39920
Value w8873(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56708 = c.fn->held_()[0]; const double up6_56713 = num(c.fn->held_()[1]); const Value m3_56716 = c.fn->held_()[2];   
(void)({ const Value t123589 = get(K_56708, NM(128), SITE(84516)); invoke(t123589, NM(31), SITE(84517), nullptr, uint32_t(0)); });
(void)({ const double t123590 = up6_56713; set(get(K_56708, NM(128), SITE(84518)), NM(45), Value(t123590), SITE(84519)); t123590; });
(void)({ const Value t123591 = K_56708; ({ const Value t123592[] = {get(m3_56716, NM(83), SITE(84520)), get(m3_56716, NM(108), SITE(84521)), ({ const Value t123593[] = {m3_56716, K_56708}; call(G.herdsman_1219, undefined, t123593, uint32_t(2)); })}; invoke(t123591, NM(125), SITE(84522), t123592, uint32_t(3)); }); });
(void)({ const Value t123594 = get(K_56708, NM(128), SITE(84523)); invoke(t123594, NM(38), SITE(84524), nullptr, uint32_t(0)); });
return undefined;
}
// quadraticCurveTo 40060
Value w8882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56741 = c[0]; Value b_56742 = c[1]; Value x_56743 = c[2]; Value y_56744 = c[3]; 
const Value t123638 = listOf(get(self, NM(53), SITE(84553))); Value X_56745 = element(t123638, 0.0); Value Y_56746 = element(t123638, 1.0);
(void)({ const Value t123639 = self; ({ const Value t123640[] = {add(X_56745, Value((((num(a2_56741) - num(X_56745)) * 2.0) / 3.0))), add(Y_56746, Value((((num(b_56742) - num(Y_56746)) * 2.0) / 3.0))), add(x_56743, Value((((num(a2_56741) - num(x_56743)) * 2.0) / 3.0))), add(y_56744, Value((((num(b_56742) - num(y_56744)) * 2.0) / 3.0))), x_56743, y_56744}; invoke(t123639, NM(213), SITE(84554), t123640, uint32_t(6)); }); });
return undefined;
}
// function 44115
Value w8940(const Call& c) { (void)c;     Value p_57005 = c[0]; Value q2_57006 = c[1]; Value from3_57007 = c[2]; Value to_57008 = c[3]; Value H6_57009 = c[4]; 
double n3_57010 = (num(lengthOf(q2_57006, SITE(84774))) - 1.0); Value h4_57011 = ({ const Value t124128 = H6_57009; truthy(t124128) ? t124128 : ({ const Value t124126 = ({ const Value t124124 = q2_57006; ({ const Value t124125[] = {Value(1.0)}; invoke(t124124, NM(211), SITE(84775), t124125, uint32_t(1)); }); }); ({ const Value t124127[] = {Value(function(w8941, "", 2, {q2_57006}, 2))}; invoke(t124126, NM(16), SITE(84776), t124127, uint32_t(1)); }); }); }); Value T4_57012 = Value(object());
for (Walk t124129(listed({TX(2489), TX(5767)})); t124129.next();) { Value k_57015 = t124129.now();
{
Value s2_57016 = ({ const Value t124130 = h4_57011; ({ const Value t124131[] = {Value(function(w8942, "", 2, {q2_57006, k_57015}, 2))}; invoke(t124130, NM(16), SITE(84777), t124131, uint32_t(1)); }); }); Value A3_57017 = listed({Value(0.0)}); Value B12_57018 = listed({Value(1.0)}); Value C5_57019 = listed({Value(1.0)}); Value R3_57020 = listed({Value((2.0 * num(element(s2_57016, 0.0))))});
{ double i_57024 = 1.0;
for (; (i_57024 < n3_57010); (i_57024 = (i_57024 + 1.0))) {
{
(void)({ const Value t124133 = A3_57017; ({ const Value t124134[] = {element(h4_57011, i_57024)}; invoke(t124133, NM(2), SITE(84778), t124134, uint32_t(1)); }); });
(void)({ const Value t124135 = B12_57018; ({ const Value t124136[] = {Value((2.0 * num(({ Value t124137 = element(h4_57011, (i_57024 - 1.0)); add(t124137, element(h4_57011, i_57024)); }))))}; invoke(t124135, NM(2), SITE(84779), t124136, uint32_t(1)); }); });
(void)({ const Value t124138 = C5_57019; ({ const Value t124139[] = {element(h4_57011, (i_57024 - 1.0))}; invoke(t124138, NM(2), SITE(84780), t124139, uint32_t(1)); }); });
(void)({ const Value t124140 = R3_57020; ({ const Value t124141[] = {Value((3.0 * ({ double t124144 = ({ Value t124142 = element(h4_57011, i_57024); (num(t124142) * num(element(s2_57016, (i_57024 - 1.0)))); }); (t124144 + ({ Value t124143 = element(h4_57011, (i_57024 - 1.0)); (num(t124143) * num(element(s2_57016, i_57024))); })); })))}; invoke(t124140, NM(2), SITE(84781), t124141, uint32_t(1)); }); });
}
} }
(void)({ const Value t124145 = A3_57017; ({ const Value t124146[] = {Value(1.0)}; invoke(t124145, NM(2), SITE(84782), t124146, uint32_t(1)); }); });
(void)({ const Value t124147 = B12_57018; ({ const Value t124148[] = {Value(1.0)}; invoke(t124147, NM(2), SITE(84783), t124148, uint32_t(1)); }); });
(void)({ const Value t124149 = C5_57019; ({ const Value t124150[] = {Value(0.0)}; invoke(t124149, NM(2), SITE(84784), t124150, uint32_t(1)); }); });
(void)({ const Value t124151 = R3_57020; ({ const Value t124152[] = {Value((2.0 * num(element(s2_57016, (n3_57010 - 1.0)))))}; invoke(t124151, NM(2), SITE(84785), t124152, uint32_t(1)); }); });
if ((n3_57010 == 1.0)) {
{
(void)({ const Value t124153 = listed({element(s2_57016, 0.0), element(s2_57016, 0.0)}); put(T4_57012, k_57015, t124153); t124153; });
continue;
}
}
if ((n3_57010 > 1.0)) {
{ double i_57025 = 1.0;
for (; (i_57025 <= n3_57010); (i_57025 = (i_57025 + 1.0))) {
{
double w_57026 = ({ Value t124155 = element(A3_57017, i_57025); (num(t124155) / num(element(B12_57018, (i_57025 - 1.0)))); });
(void)({ const Value t124156 = B12_57018; const Value t124157 = Value(i_57025); const Value t124158 = element(t124156, t124157); const double t124159 = (num(t124158) - (w_57026 * num(element(C5_57019, (i_57025 - 1.0))))); put(t124156, t124157, Value(t124159)); t124159; });
(void)({ const Value t124160 = R3_57020; const Value t124161 = Value(i_57025); const Value t124162 = element(t124160, t124161); const double t124163 = (num(t124162) - (w_57026 * num(element(R3_57020, (i_57025 - 1.0))))); put(t124160, t124161, Value(t124163)); t124163; });
}
} }
}
Value t_57021 = ({ const Value t124164 = Value(array()); put(T4_57012, k_57015, t124164); t124164; });
(void)({ const double t124166 = ({ Value t124165 = element(R3_57020, n3_57010); (num(t124165) / num(element(B12_57018, n3_57010))); }); put(t_57021, Value(n3_57010), Value(t124166)); t124166; });
{ double i_57027 = (n3_57010 - 1.0);
for (; (i_57027 >= 0.0); (i_57027 = (i_57027 - 1.0))) {
(void)({ double t124172 = i_57027; ({ const double t124171 = ({ double t124170 = ({ Value t124169 = element(R3_57020, i_57027); (num(t124169) - ({ Value t124168 = element(C5_57019, i_57027); (num(t124168) * num(element(t_57021, (i_57027 + 1.0)))); })); }); (t124170 / num(element(B12_57018, i_57027))); }); put(t_57021, Value(t124172), Value(t124171)); t124171; }); });
} }
}
}
{ Value i_57028 = from3_57007;
for (; less(i_57028, to_57008, 0); (i_57028 = Value((num(i_57028) + 1.0)))) {
{
Value a2_57029 = element(q2_57006, i_57028); Value b_57030 = element(q2_57006, add(i_57028, Value(1.0))); double d_57031 = (num(element(h4_57011, i_57028)) / 3.0);
(void)({ const Value t124174 = p_57005; ({ const Value t124175[] = {({ Value t124177 = get(a2_57029, NM(7), SITE(84786)); add(t124177, Value((num(({ Value t124176 = get(T4_57012, NM(7), SITE(84787)); element(t124176, i_57028); })) * d_57031))); }), ({ Value t124179 = get(a2_57029, NM(8), SITE(84788)); add(t124179, Value((num(({ Value t124178 = get(T4_57012, NM(8), SITE(84789)); element(t124178, i_57028); })) * d_57031))); }), Value(({ Value t124181 = get(b_57030, NM(7), SITE(84790)); (num(t124181) - (num(({ Value t124180 = get(T4_57012, NM(7), SITE(84791)); element(t124180, add(i_57028, Value(1.0))); })) * d_57031)); })), Value(({ Value t124183 = get(b_57030, NM(8), SITE(84792)); (num(t124183) - (num(({ Value t124182 = get(T4_57012, NM(8), SITE(84793)); element(t124182, add(i_57028, Value(1.0))); })) * d_57031)); })), get(b_57030, NM(7), SITE(84794)), get(b_57030, NM(8), SITE(84795))}; invoke(t124174, NM(213), SITE(84796), t124175, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 44693
Value w8962(const Call& c) { (void)c;     const Value t124312 = listOf(c[0]); Value x_57105 = element(t124312, 0.0); Value y_57106 = element(t124312, 1.0); 
return made(SHAPE(79), {Value((num(x_57105) / 100.0)), Value((num(y_57106) / 100.0))});
}
// function 44724
Value w8974(const Call& c) { (void)c;   const Value c2_57126 = c.fn->held_()[0];  Value n3_57127 = c[0]; 
return ({ const Value t124367[] = {({ const Value t124368 = c2_57126; ({ const Value t124369[] = {n3_57127, add(n3_57127, Value(2.0))}; invoke(t124368, NM(211), SITE(84931), t124369, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84930)), undefined, t124367, uint32_t(2)); });
}
// function 44768
Value w9002(const Call& c) { Globals& G = *now_; (void)c;   const double n3_57176 = num(c.fn->held_()[0]);  Value q2_57178 = c[0]; 
return ({ Value t124534 = G.SUITS_1329; element(t124534, Jmod(num(add(Value(n3_57176), q2_57178)), 5.0)); });
}
// drum 46144
Value w9049(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1532;
}
// function 46269
Value w9099(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57255 = c.fn->held_()[0];   
Value l_57256 = ({ const Value t124644 = get(self, NM(4), SITE(85080)); ({ const Value t124645[] = {Value(((num(k_57255) * 1000.0) - 260.0)), Value(((num(k_57255) * 1000.0) + 1260.0))}; invoke(t124644, NM(74), SITE(85081), t124645, uint32_t(2)); }); });
return made(SHAPE(1505), {f9100(Value(function(w9101, "", 1, {}, 2)), l_57256), f9100(Value(function(w9102, "", 1, {}, 2)), l_57256), f9100(Value(function(w9103, "", 1, {}, 2)), l_57256), f9100(Value(function(w9104, "", 1, {}, 2)), l_57256), f9100(Value(function(w9105, "", 1, {}, 2)), l_57256)});
}
// lane 46317
Value w9114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57301 = c[0]; Value side7_57302 = c[1]; Value l_57303 = c[2]; 
Value q2_57304 = ({ const Value t124742 = get(self, NM(4), SITE(85138)); ({ const Value t124743[] = {s2_57301}; invoke(t124742, NM(116), SITE(85139), t124743, uint32_t(1)); }); });
return (less(l_57303, Value((num((less(side7_57302, Value(0.0), 1) ? get(q2_57304, NM(115), SITE(85140)) : get(q2_57304, NM(235), SITE(85141)))) - 0.98)), 1) ? null : Value((less(side7_57302, Value(0.0), 1) ? (G.LANE_227 * num(l_57303)) : ({ double t124746 = ({ Value t124745 = ({ const Value t124744[] = {q2_57304}; call(G.base_234, undefined, t124744, uint32_t(1)); }); (num(t124745) - G.OURS_228); }); (t124746 + (G.LANE_227 * num(l_57303))); }))));
}
// free4 46383
Value w9134(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_57398 = c[0]; Value b_57399 = c[1]; 
Value p_57400 = ({ const Value t124957 = self; ({ const Value t124958[] = {a2_57398}; invoke(t124957, NM(91), SITE(85277), t124958, uint32_t(1)); }); }); Value q2_57401 = ({ const Value t124959 = self; ({ const Value t124960[] = {b_57399}; invoke(t124959, NM(91), SITE(85278), t124960, uint32_t(1)); }); });
return (({ Value t124961 = get(p_57400, NM(193), SITE(85279)); equal(t124961, get(q2_57401, NM(193), SITE(85280))); }) ? p_57400 : null);
}
// bumps 46641
Value w9183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57669 = c[0]; Value b_57670 = c[1]; 
Value out10_57671 = Value(array());
{ Box* j_57672 = box(({ const Value t125440[] = {Value((num(a2_57669) / G.CELL7_1338))}; call(G.floor4_1342, undefined, t125440, uint32_t(1)); }));
for (bool t125439 = false;; t125439 = true) { if (t125439) { j_57672 = box(j_57672->v); (j_57672->v = Value((num(j_57672->v) + 1.0)));
 } if (!less(Value(({ Value t125441 = j_57672->v; (num(t125441) * G.CELL7_1338); })), b_57670, 0)) break;
for (Walk t125442(({ const Value t125443 = self; ({ const Value t125444[] = {get(self, NM(799), SITE(85394)), j_57672->v, Value(function(w9184, "", 0, {Value(reinterpret_cast<uint64_t>(j_57672), 0), self}, 2)), Value(200.0)}; invoke(t125443, NM(638), SITE(85395), t125444, uint32_t(4)); }); })); t125442.next();) { Value s2_57680 = t125442.now();
if (((less(s2_57680, a2_57669, 3) && less(s2_57680, b_57670, 0)) && (!truthy(lengthOf(out10_57671, SITE(85396))) || ((num(s2_57680) - num(({ const Value t125445 = out10_57671; ({ const Value t125446[] = {Value((-1.0))}; invoke(t125445, NM(53), SITE(85397), t125446, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t125447 = out10_57671; ({ const Value t125448[] = {s2_57680}; invoke(t125447, NM(2), SITE(85398), t125448, uint32_t(1)); }); });
}
}
} }
return out10_57671;
}
// day_ 47713
Value w9258(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58302 = c[0]; 
return Value(({ Value t126257 = ({ const Value t126255[] = {h4_58302, Value(8.4), Value(12.2)}; call(G.ease_223, undefined, t126255, uint32_t(3)); }); (num(t126257) * (1.0 - num(({ const Value t126256[] = {h4_58302, Value(17.6), Value(20.4)}; call(G.ease_223, undefined, t126256, uint32_t(3)); })))); }));
}
// puddle 48973
Value w9318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58624 = c[0]; 
Value r_58625 = ({ const Value t127507[] = {get(self, NM(106), SITE(86732)), Value(2101.0), i_58624}; call(G.hash_224, undefined, t127507, uint32_t(3)); }); double a2_58626 = ({ double t127509 = (num(i_58624) * 26.0); (t127509 + (20.0 * num(({ const Value t127508[] = {get(self, NM(106), SITE(86733)), Value(2102.0), i_58624}; call(G.hash_224, undefined, t127508, uint32_t(3)); })))); }); double len2_58627 = (2.2 + (7.0 * Jpow(num(({ const Value t127510[] = {get(self, NM(106), SITE(86734)), Value(2103.0), i_58624}; call(G.hash_224, undefined, t127510, uint32_t(3)); })), 2.0)));
return listed({Value(a2_58626), Value((a2_58626 + len2_58627)), Value((0.6 + (9.0 * num(r_58625))))});
}
// function 51128
Value w9495(const Call& c) { (void)c;   const Value x_60041 = c.fn->held_()[0];  Value p_60042 = c[0]; Value i_60043 = c[1]; 
return (truthy(i_60043) ? ({ const Value t130697 = x_60041; ({ const Value t130698[] = {element(p_60042, 0.0), element(p_60042, 1.0)}; invoke(t130697, NM(165), SITE(89348), t130698, uint32_t(2)); }); }) : ({ const Value t130699 = x_60041; ({ const Value t130700[] = {element(p_60042, 0.0), element(p_60042, 1.0)}; invoke(t130699, NM(166), SITE(89349), t130700, uint32_t(2)); }); }));
}
// lift 51871
Value w9588(const Call& c) { (void)c;      
return undefined;
}
// function 52072
Value w9610(const Call& c) { (void)c;   const Value G16_60430 = c.fn->held_()[0]; const Value j_60432 = c.fn->held_()[1]; const Value o_60433 = c.fn->held_()[2];  Value p2_60434 = c[0]; 
(void)({ const Value t131769 = p2_60434; ({ const Value t131770[] = {Value((num(get(G16_60430, NM(532), SITE(89941))) - 0.06)), add(Value((0.79 - num(get(G16_60430, NM(126), SITE(89942))))), j_60432), Value(function(w9611, "", 1, {o_60433}, 2))}; invoke(t131769, NM(431), SITE(89943), t131770, uint32_t(3)); }); });
(void)({ const Value t131771 = p2_60434; ({ const Value t131772[] = {Value(0.66), Value((1.45 - num(get(G16_60430, NM(126), SITE(89944))))), Value(function(w9612, "", 1, {o_60433}, 2))}; invoke(t131771, NM(431), SITE(89945), t131772, uint32_t(3)); }); });
return undefined;
}
// still 52195
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value x_60500 = c[0]; Value V3_60501 = c[1]; Value P14_60502 = c[2]; Value s2_60503 = c[3]; 
const Value t131895 = V3_60501; needObject(t131895); Value k_60504 = get(t131895, NM(135), SITE(90025)); Value X_60505 = get(t131895, NM(83), SITE(90026)); Value g_60506 = get(t131895, NM(8), SITE(90027)); Value w_60507 = get(t131895, NM(4), SITE(90028)); Value h4_60508 = get(t131895, NM(182), SITE(90029)); Value B12_60509 = get(V3_60501, NM(88), SITE(90030)); Value R3_60510 = ({ const Value t131896[] = {Value(37.0)}; call(G.rng_1559, undefined, t131896, uint32_t(1)); }); Value p_60511 = ({ const Value t131897[] = {x_60500, k_60504}; construct(G.Pen2_1493, t131897, uint32_t(2)); }); double L3_60512 = (num(w_60507) / num(k_60504));
Value G16_60513 = ({ const Value t131898 = x_60500; ({ const Value t131899[] = {Value(0.0), Value(0.0), Value(0.0), B12_60509}; invoke(t131898, NM(265), SITE(90031), t131899, uint32_t(4)); }); });
(void)({ const Value t131900 = G16_60513; ({ const Value t131901[] = {Value(0.0), TX(7210)}; invoke(t131900, NM(43), SITE(90032), t131901, uint32_t(2)); }); });
(void)({ const Value t131902 = G16_60513; ({ const Value t131903[] = {Value(1.0), TX(7211)}; invoke(t131902, NM(43), SITE(90033), t131903, uint32_t(2)); }); });
(void)({ const Value t131904 = G16_60513; set(x_60500, NM(25), t131904, SITE(90034)); t131904; });
(void)({ const Value t131905 = x_60500; ({ const Value t131906[] = {Value(0.0), Value(0.0), w_60507, B12_60509}; invoke(t131905, NM(44), SITE(90035), t131906, uint32_t(4)); }); });
(void)({ const Value t131907 = p_60511; ({ const Value t131908[] = {Value(0.0), B12_60509, Value(function(w9634, "", 1, {Value(L3_60512), R3_60510}, 2))}; invoke(t131907, NM(53), SITE(90036), t131908, uint32_t(3)); }); });
(void)(G16_60513 = ({ const Value t131909 = x_60500; ({ const Value t131910[] = {Value(0.0), B12_60509, Value(0.0), g_60506}; invoke(t131909, NM(265), SITE(90037), t131910, uint32_t(4)); }); }));
(void)({ const Value t131911 = G16_60513; ({ const Value t131912[] = {Value(0.0), TX(7212)}; invoke(t131911, NM(43), SITE(90038), t131912, uint32_t(2)); }); });
(void)({ const Value t131913 = G16_60513; ({ const Value t131914[] = {Value(1.0), TX(7213)}; invoke(t131913, NM(43), SITE(90039), t131914, uint32_t(2)); }); });
(void)({ const Value t131915 = G16_60513; set(x_60500, NM(25), t131915, SITE(90040)); t131915; });
(void)({ const Value t131916 = x_60500; ({ const Value t131917[] = {Value(0.0), B12_60509, w_60507, Value((num(h4_60508) - num(B12_60509)))}; invoke(t131916, NM(44), SITE(90041), t131917, uint32_t(4)); }); });
{ double n3_60521 = 0.0;
for (; (n3_60521 < (L3_60512 * 110.0)); (n3_60521 = (n3_60521 + 1.0))) {
{
(void)({ const Value t131919 = (less(call(R3_60510, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7214) : TX(7215)); set(x_60500, NM(25), t131919, SITE(90042)); t131919; });
(void)({ const Value t131920 = x_60500; ({ const Value t131921[] = {Value((num(call(R3_60510, undefined, nullptr, uint32_t(0))) * num(w_60507))), add(B12_60509, Value(({ Value t131922 = call(R3_60510, undefined, nullptr, uint32_t(0)); (num(t131922) * (num(h4_60508) - num(B12_60509))); }))), Value(2.0), Value(1.4)}; invoke(t131920, NM(44), SITE(90043), t131921, uint32_t(4)); }); });
}
} }
(void)({ const Value t131923 = TX(7216); set(x_60500, NM(158), t131923, SITE(90044)); t131923; });
for (Walk t131924(listed({Value(0.2), Value(0.04)})); t131924.next();) { Value y_60522 = t131924.now();
{
(void)({ const double t131925 = (0.1 * num(k_60504)); set(x_60500, NM(162), Value(t131925), SITE(90045)); t131925; });
(void)({ const Value t131926 = x_60500; invoke(t131926, NM(159), SITE(90046), nullptr, uint32_t(0)); });
(void)({ const Value t131927 = x_60500; ({ const Value t131928[] = {Value(0.0), Value((num(g_60506) - (num(y_60522) * num(k_60504))))}; invoke(t131927, NM(166), SITE(90047), t131928, uint32_t(2)); }); });
(void)({ const Value t131929 = x_60500; ({ const Value t131930[] = {({ const Value t131931[] = {Value((num(get(P14_60502, NM(341), SITE(90048))) - 0.5))}; call(X_60505, undefined, t131931, uint32_t(1)); }), Value((num(g_60506) - (num(y_60522) * num(k_60504))))}; invoke(t131929, NM(165), SITE(90049), t131930, uint32_t(2)); }); });
(void)({ const Value t131932 = x_60500; invoke(t131932, NM(163), SITE(90050), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cloud 52847
Value w9662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60648 = c[0]; 
const Value t132249 = K_60648; needObject(t132249); Value L3_60649 = get(t132249, NM(171), SITE(90256)); Value mixc16_60650 = get(t132249, NM(234), SITE(90257)); Value world_60651 = get(t132249, NM(119), SITE(90258)); Value S37_60652 = get(world_60651, NM(1745), SITE(90259)); Value t_60653 = get(S37_60652, NM(291), SITE(90260)); bool salt_60654 = equal(get(S37_60652, NM(483), SITE(90261)), TX(2410)); Value c2_60655 = ({ const Value t132250[] = {({ const Value t132251 = L3_60649; ({ const Value t132252[] = {(salt_60654 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t132253 = t_60653; ({ const Value t132254[] = {Value(function(w9663, "", 2, {}, 2))}; invoke(t132253, NM(16), SITE(90262), t132254, uint32_t(1)); }); }))}; invoke(t132251, NM(267), SITE(90263), t132252, uint32_t(1)); }); }), get(L3_60649, NM(274), SITE(90264)), Value((salt_60654 ? 0.06 : 0.08))}; call(mixc16_60650, undefined, t132250, uint32_t(3)); });
return ({ const Value t132255[] = {c2_60655, ({ const Value t132256 = t_60653; ({ const Value t132257[] = {Value(function(w9664, "", 1, {}, 2))}; invoke(t132256, NM(16), SITE(90265), t132257, uint32_t(1)); }); }), Value((0.8 * num(get(L3_60649, NM(203), SITE(90266)))))}; call(mixc16_60650, undefined, t132255, uint32_t(3)); });
}
// function 53577
Value w9697(const Call& c) { Globals& G = *now_; (void)c;      
Value i_60857 = ({ const Value t132545 = G.SE_1617; ({ const Value t132546[] = {Value(G.NOON_1647)}; invoke(t132545, NM(357), SITE(90431), t132546, uint32_t(1)); }); }); double j_60858 = (num(i_60857) * 3.0);
return listed({element(G.LUX_1623, (j_60858 + 1.0)), element(G.LUX_1623, (j_60858 + 2.0)), ({ Value t132547 = G.SUN_1622; element(t132547, ((num(i_60857) * 12.0) + 1.0)); }), ({ Value t132548 = G.SUN_1622; element(t132548, ((num(i_60857) * 12.0) + 2.0)); })});
}
// function 54193
Value w9732(const Call& c) { (void)c;   const Value turn5_60973 = c.fn->held_()[0]; const Value X_60975 = c.fn->held_()[1]; const Value paint4_60974 = c.fn->held_()[2];   
return ({ const Value t132842[] = {X_60975, paint4_60974}; call(turn5_60973, undefined, t132842, uint32_t(2)); });
}
// function 59779
Value w9843(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_61734 = c.fn->held_()[0]; const Value i_61729 = c.fn->held_()[1]; const Value ups_61733 = c.fn->held_()[2];  const Value t134623 = listOf(c[0]); Value a2_61736 = element(t134623, 0.0); Value b_61737 = element(t134623, 1.0); Value e_61738 = c[1]; 
(void)({ const Value t134624 = hill2_61734; ({ const Value t134625[] = {listed({a2_61736, add(b_61737, Value((6.0 * (num(({ const Value t134626[] = {get(i_61729, NM(106), SITE(91709)), add(Value(30.0), e_61738)}; call(G.hash_224, undefined, t134626, uint32_t(2)); })) - 0.5))))})}; invoke(t134624, NM(2), SITE(91710), t134625, uint32_t(1)); }); });
Value n3_61739 = element(ups_61733, add(e_61738, Value(1.0)));
if (truthy(n3_61739)) {
for (Walk t134627(listed({Value(0.33), Value(0.67)})); t134627.next();) { Value u_61740 = t134627.now();
(void)({ const Value t134628 = hill2_61734; ({ const Value t134629[] = {listed({({ const Value t134630[] = {a2_61736, element(n3_61739, 0.0), u_61740}; call(G.mix3_221, undefined, t134630, uint32_t(3)); }), ({ Value t134634 = ({ const Value t134631[] = {b_61737, element(n3_61739, 1.0), u_61740}; call(G.mix3_221, undefined, t134631, uint32_t(3)); }); add(t134634, Value(({ double t134633 = (less(e_61738, Value(3.0), 1) ? 16.0 : 5.0); (t134633 * (num(({ const Value t134632[] = {get(i_61729, NM(106), SITE(91711)), add(Value(50.0), e_61738), Value(double(i32((num(u_61740) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t134632, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t134628, NM(2), SITE(91712), t134629, uint32_t(1)); }); });
}
}
return undefined;
}
// has 60140
Value w9880(const Call& c) { (void)c;     Value R3_61979 = c[0]; 
return get(R3_61979, NM(1509), SITE(92129));
}
// dwarf 61899
Value w10073(const Call& c) { (void)c;     Value set7_62794 = c[0]; Value h4_62795 = c[1]; Value S37_62796 = c[2]; 
return get(S37_62796, NM(888), SITE(93194));
}
// duel 63571
Value w10230(const Call& c) { Globals& G = *now_; (void)c;     Value K_63679 = c[0]; Value q2_63680 = c[1]; Value T4_63681 = c[2]; 
double t_63682 = Jmod(num(get(K_63679, NM(123), SITE(94844))), 24.0); bool down5_63683 = ((t_63682 > 15.0) && (t_63682 < 21.0)); bool shot2_63684 = ((t_63682 > 14.7) && (t_63682 < 15.0));
for (Walk t139586(listed({Value((-1.0)), Value(1.0)})); t139586.next();) { Value d_63685 = t139586.now();
{
Value X_63686 = ({ Value t139587 = get(q2_63680, NM(77), SITE(94845)); add(t139587, Value((num(d_63685) * 6.5))); }); bool fall3_63687 = (less(d_63685, Value(0.0), 1) && down5_63683);
if (!fall3_63687) {
(void)({ const Value t139588 = K_63679; ({ const Value t139589[] = {X_63686, get(q2_63680, NM(108), SITE(94846)), made(SHAPE(1628), {(less(d_63685, Value(0.0), 0) ? TX(7504) : TX(7505)), TX(7371), TX(7502), Value(2.0), (less(d_63685, Value(0.0), 0) ? TX(7506) : TX(7507)), (((t_63682 > 14.4) && (t_63682 < 21.0)) ? TX(657) : TX(61)), Value((-num(d_63685)))})}; invoke(t139588, NM(125), SITE(94847), t139589, uint32_t(3)); }); });
} else {
{
Value P14_63688 = ({ const Value t139590[] = {K_63679, ({ const Value t139591 = K_63679; ({ const Value t139592[] = {X_63686, get(q2_63680, NM(108), SITE(94848))}; invoke(t139591, NM(296), SITE(94849), t139592, uint32_t(2)); }); }), get(T4_63681, NM(8), SITE(94850)), get(T4_63681, NM(235), SITE(94851)), get(T4_63681, NM(239), SITE(94852))}; call(G.pen4_1889, undefined, t139590, uint32_t(5)); });
(void)({ const Value t139593 = P14_63688; ({ const Value t139594[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t139595 = T4_63681; ({ const Value t139596[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t139595, NM(161), SITE(94853), t139596, uint32_t(1)); }); })}; invoke(t139593, NM(245), SITE(94854), t139594, uint32_t(2)); }); });
(void)({ const Value t139597 = P14_63688; ({ const Value t139598[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t139599 = T4_63681; ({ const Value t139600[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t139599, NM(161), SITE(94855), t139600, uint32_t(1)); }); }), Value(true)}; invoke(t139597, NM(231), SITE(94856), t139598, uint32_t(5)); }); });
(void)({ const Value t139601 = P14_63688; ({ const Value t139602[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t139603 = T4_63681; ({ const Value t139604[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t139603, NM(161), SITE(94857), t139604, uint32_t(1)); }); })}; invoke(t139601, NM(245), SITE(94858), t139602, uint32_t(2)); }); });
}
}
if (shot2_63684) {
{
Value P14_63689 = ({ const Value t139605[] = {K_63679, ({ const Value t139606 = K_63679; ({ const Value t139607[] = {X_63686, get(q2_63680, NM(108), SITE(94859))}; invoke(t139606, NM(296), SITE(94860), t139607, uint32_t(2)); }); }), get(T4_63681, NM(8), SITE(94861)), get(T4_63681, NM(235), SITE(94862)), get(T4_63681, NM(239), SITE(94863)), Value((-num(d_63685)))}; call(G.pen4_1889, undefined, t139605, uint32_t(6)); });
(void)({ const Value t139608[] = {K_63679, ({ const Value t139609 = P14_63689; ({ const Value t139610[] = {Value(0.8)}; invoke(t139609, NM(83), SITE(94864), t139610, uint32_t(1)); }); }), ({ const Value t139611 = P14_63689; ({ const Value t139612[] = {Value(1.15)}; invoke(t139611, NM(241), SITE(94865), t139612, uint32_t(1)); }); }), Value((1.2 * num(get(T4_63681, NM(235), SITE(94866))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1890, undefined, t139608, uint32_t(6)); });
}
}
}
}
{ double j_63690 = 0.0;
for (; (j_63690 < 6.0); (j_63690 = (j_63690 + 1.0))) {
(void)({ const Value t139614 = K_63679; ({ const Value t139615[] = {Value(({ double t139616 = (num(get(q2_63680, NM(77), SITE(94867))) - 5.0); (t139616 + (j_63690 * 1.9)); })), add(get(q2_63680, NM(108), SITE(94868)), Value(2.4)), ({ Obj* t139617 = object(6); copyInto(t139617, ({ const Value t139618 = K_63679; ({ const Value t139619[] = {({ Value t139620 = get(q2_63680, NM(110), SITE(94869)); add(t139620, Value(j_63690)); })}; invoke(t139618, NM(353), SITE(94870), t139619, uint32_t(1)); }); })); t139617->put(NM(143), Value(double(i32(j_63690) & i32(1.0)))); t139617->put(NM(144), TX(7508)); t139617->put(NM(113), (truthy(({ const bool t139621 = down5_63683; !t139621 ? Value(t139621) : Value(Jmod(j_63690, 2.0)); })) ? TX(959) : TX(61))); t139617->put(NM(57), ((j_63690 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t139617->put(NM(114), Value(((j_63690 < 3.0) ? 1.0 : (-1.0)))); Value{t139617}; })}; invoke(t139614, NM(125), SITE(94871), t139615, uint32_t(3)); }); });
} }
return undefined;
}
// aspen 63944
Value w10279(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139921[] = {Value(6.0), G.aspen_1958}; call(G.set4_1954, undefined, t139921, uint32_t(2)); });
}
// function 64420
Value w10299(const Call& c) { (void)c;   const Value q2_63986 = c.fn->held_()[0];  Value o_63989 = c[0]; 
return Value(((std::fabs(({ Value t140092 = get(o_63989, NM(77), SITE(95083)); (num(t140092) - num(get(q2_63986, NM(77), SITE(95084)))); })) < 170.0) || ({ Value t140093 = get(o_63989, NM(85), SITE(95085)); equal(t140093, get(q2_63986, NM(85), SITE(95086))); })));
}
// day5 65472
Value w10355(const Call& c) { (void)c;     Value e_64126 = c[0]; 
return Value(less(get(e_64126, NM(203), SITE(95222)), Value(0.6), 0));
}
// localcasino 66296
Value w10436(const Call& c) { Globals& G = *now_; (void)c;     Value K_64606 = c[0]; Value i_64607 = c[1]; Value T4_64608 = c[2]; 
(void)({ const Value t141455[] = {K_64606, i_64607, Value(function(w10437, "", 0, {K_64606, T4_64608, i_64607}, 2))}; call(G.rooted_2048, undefined, t141455, uint32_t(3)); });
(void)({ const Value t141456[] = {K_64606, i_64607, Value(Jmax(53.0, (num(get(i_64607, NM(108), SITE(95911))) - 5.0))), ({ const Value t141457 = global(NM(154), SITE(95912)); ({ const Value t141458[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10438, "", 2, {i_64607}, 2))}; invoke(t141457, NM(100), SITE(95913), t141458, uint32_t(2)); }); })}; call(G.cars2_2046, undefined, t141456, uint32_t(4)); });
return undefined;
}
// function 66647
Value w10468(const Call& c) { (void)c;     Value __64794 = c[0]; Value e_64795 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_64795) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_64795) * 3.0))), Value(1.4)})});
}
// newlyweds 67585
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_65426 = c[0]; Value q2_65427 = c[1]; Value T4_65428 = c[2]; 
if (less(get(get(K_65426, NM(120), SITE(97295)), NM(103), SITE(97296)), Value(0.4), 1)) {
return undefined;
}
Value P14_65429 = f126(K_65426, T4_65428, undefined);
(void)({ const Value t143637[] = {K_65426, q2_65427, Value((-0.5)), made(SHAPE(1668), {Value(1.0), TX(7505), TX(7505)})}; call(G.one4_2065, undefined, t143637, uint32_t(4)); });
(void)({ const Value t143638[] = {K_65426, q2_65427, Value(0.5), made(SHAPE(1669), {Value((-1.0)), TX(7810), TX(7810), TX(383)}), Value(1.0)}; call(G.one4_2065, undefined, t143638, uint32_t(5)); });
(void)({ const Value t143639 = P14_65429; ({ const Value t143640[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t143639, NM(245), SITE(97297), t143640, uint32_t(2)); }); });
(void)({ const Value t143641 = P14_65429; ({ const Value t143642[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t143643 = K_65426; ({ const Value t143644[] = {({ const Value t143645 = get(K_65426, NM(171), SITE(97298)); ({ const Value t143646[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t143645, NM(267), SITE(97299), t143646, uint32_t(1)); }); }), Value(0.6)}; invoke(t143643, NM(233), SITE(97300), t143644, uint32_t(2)); }); }), Value(false)}; invoke(t143641, NM(245), SITE(97301), t143642, uint32_t(3)); }); });
(void)({ const Value t143647[] = {K_65426, q2_65427, Value(2.0), made(SHAPE(1670), {Value((-1.0)), TX(358), TX(358), TX(7811), TX(625)}), Value(2.0)}; call(G.one4_2065, undefined, t143647, uint32_t(5)); });
{ double e_65430 = 0.0;
for (; (e_65430 < 3.0); (e_65430 = (e_65430 + 1.0))) {
(void)({ const Value t143649[] = {K_65426, q2_65427, Value(((-2.4) - (e_65430 * 0.9))), made(SHAPE(1606), {Value(1.0), (truthy(e_65430) ? TX(959) : TX(61)), (truthy(e_65430) ? ({ 0.0; undefined; }) : TX(624))}), Value((3.0 + e_65430))}; call(G.one4_2065, undefined, t143649, uint32_t(5)); });
} }
if (truthy(({ const Value t143650[] = {K_65426}; call(G.day7_2064, undefined, t143650, uint32_t(1)); }))) {
{ double e_65431 = 0.0;
for (; (e_65431 < 12.0); (e_65431 = (e_65431 + 1.0))) {
{
Value u_65432 = ({ Value t143652 = get(K_65426, NM(123), SITE(97302)); f58(t143652, 0.4, e_65431, Value(12.0), undefined); });
(void)({ const Value t143653 = P14_65429; ({ const Value t143654[] = {Value(((-1.4) + (2.8 * num(({ const Value t143655[] = {Value(e_65431), Value(5.0)}; call(G.hash_224, undefined, t143655, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_65432)))), Value(0.04), ({ Value t143656 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t143656, double(i32(e_65431) & i32(1.0))); }), Value(false)}; invoke(t143653, NM(231), SITE(97303), t143654, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// boatramp 67767
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65530 = c[0]; Value q2_65531 = c[1]; Value T4_65532 = c[2]; 
if (!truthy(({ const Value t143928[] = {K_65530, q2_65531}; call(G.byWater_2060, undefined, t143928, uint32_t(2)); }))) {
return undefined;
}
Value P14_65533 = f126(K_65530, T4_65532, undefined);
(void)({ const Value t143929[] = {K_65530, q2_65531, Value((-4.6)), TX(1284), Value(5.4), ({ Value t143930 = G.PAINT2_2069; element(t143930, Jmod(std::fabs(num(get(q2_65531, NM(110), SITE(97462)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143929, uint32_t(7)); });
(void)({ const Value t143931 = P14_65533; ({ const Value t143932[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_65533, NM(239), SITE(97463)), Value(1.4)}; invoke(t143931, NM(246), SITE(97464), t143932, uint32_t(3)); }); });
(void)({ const Value t143933 = P14_65533; ({ const Value t143934[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143933, NM(231), SITE(97465), t143934, uint32_t(4)); }); });
(void)({ const Value t143935 = P14_65533; ({ const Value t143936[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143935, NM(231), SITE(97466), t143936, uint32_t(4)); }); });
(void)({ const Value t143937 = P14_65533; ({ const Value t143938[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t143937, NM(245), SITE(97467), t143938, uint32_t(2)); }); });
(void)({ const Value t143939 = P14_65533; ({ const Value t143940[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t143941 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t143941, double(i32(num(get(q2_65531, NM(110), SITE(97468)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_65532, NM(235), SITE(97469))))))}; invoke(t143939, NM(246), SITE(97470), t143940, uint32_t(3)); }); });
(void)({ const Value t143942 = P14_65533; ({ const Value t143943[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t143942, NM(245), SITE(97471), t143943, uint32_t(2)); }); });
(void)({ const Value t143944 = P14_65533; ({ const Value t143945[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t143944, NM(82), SITE(97472), t143945, uint32_t(5)); }); });
(void)({ const Value t143946[] = {K_65530, q2_65531, Value(7.2), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.one4_2065, undefined, t143946, uint32_t(4)); });
(void)({ const Value t143947[] = {K_65530, q2_65531, Value((-8.0)), made(SHAPE(1644), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143947, uint32_t(5)); });
return undefined;
}
// weatherballoon 68031
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K_65681 = c[0]; Value q2_65682 = c[1]; Value T4_65683 = c[2]; 
Value P14_65684 = f126(K_65681, T4_65683, undefined); double u_65685 = Jmod((num(get(K_65681, NM(123), SITE(97682))) * 0.03), 1.0); double b_65686 = (3.0 + (60.0 * Jpow(num(({ const Value t144307[] = {Value(u_65685), Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t144307, uint32_t(3)); })), 1.4))); double a2_65687 = (16.0 * num(({ const Value t144308[] = {Value(u_65685), Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t144308, uint32_t(3)); }))); double r_65688 = 1.1;
if ((u_65685 < 0.97)) {
{
(void)({ const Value t144309 = P14_65684; ({ const Value t144310[] = {Value(a2_65687), Value((b_65686 + r_65688)), Value(r_65688), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t144309, NM(231), SITE(97683), t144310, uint32_t(4)); }); });
(void)({ const Value t144311 = P14_65684; ({ const Value t144312[] = {listed({listed({listed({Value(a2_65687), Value(b_65686)}), listed({Value((a2_65687 - 0.2)), Value((b_65686 - 2.2))})})}), get(P14_65684, NM(239), SITE(97684)), Value(0.7)}; invoke(t144311, NM(246), SITE(97685), t144312, uint32_t(3)); }); });
(void)({ const Value t144313 = P14_65684; ({ const Value t144314[] = {Value((a2_65687 - 0.4)), Value((b_65686 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t144313, NM(82), SITE(97686), t144314, uint32_t(5)); }); });
}
}
(void)({ const Value t144315[] = {K_65681, q2_65682, Value((-5.0)), TX(1284), Value(5.4), TX(7763)}; call(G.lying2_2070, undefined, t144315, uint32_t(6)); });
(void)({ const Value t144316[] = {K_65681, q2_65682, Value((-1.4)), made(SHAPE(1288), {Value(1.0), ((u_65685 < 0.25) ? TX(959) : TX(61))})}; call(G.one4_2065, undefined, t144316, uint32_t(4)); });
(void)({ const Value t144317[] = {K_65681, q2_65682, Value(1.4), made(SHAPE(1288), {Value((-1.0)), TX(59)}), Value(1.0)}; call(G.one4_2065, undefined, t144317, uint32_t(5)); });
return undefined;
}
// stick2 69722
Value w10756(const Call& c) { (void)c;     Value x02_66425 = c[0]; Value y02_66426 = c[1]; Value x12_66427 = c[2]; Value y12_66428 = c[3]; Value w0_66429 = c[4]; Value t146207 = c[5]; if (t146207.undef()) t146207 = w0_66429; Value w1_66430 = t146207; 
double d_66431 = ({ const double t146209 = ({ double t146208 = (num(x12_66427) - num(x02_66425)); Jhypot(t146208, (num(y12_66428) - num(y02_66426))); }); truthy(t146209) ? t146209 : 1.0; }); double a2_66432 = ((-(num(y12_66428) - num(y02_66426))) / d_66431); double b_66433 = ((num(x12_66427) - num(x02_66425)) / d_66431);
return listed({listed({add(x02_66425, Value((a2_66432 * num(w0_66429)))), add(y02_66426, Value((b_66433 * num(w0_66429))))}), listed({add(x12_66427, Value((a2_66432 * num(w1_66430)))), add(y12_66428, Value((b_66433 * num(w1_66430))))}), listed({Value((num(x12_66427) - (a2_66432 * num(w1_66430)))), Value((num(y12_66428) - (b_66433 * num(w1_66430))))}), listed({Value((num(x02_66425) - (a2_66432 * num(w0_66429)))), Value((num(y02_66426) - (b_66433 * num(w0_66429))))})});
}
// h4 69831
Value f10774(double n4_66562, Value s2_66556) { Globals& G = *now_; 
return ({ const Value t146378[] = {s2_66556, Value(n4_66562)}; call(G.hash_224, undefined, t146378, uint32_t(2)); });
}
// bikeman 70461
Value w10888(const Call& c) { (void)c;     Value K_66995 = c[0]; Value q2_66996 = c[1]; Value T4_66997 = c[2]; 
double far7_66998 = 90.0; double v_66999 = 4.2; double u_67000 = Jmod(num(({ double t147047 = ((num(get(K_66995, NM(123), SITE(99237))) * v_66999) / far7_66998); add(Value(t147047), ({ const Value t147045 = T4_66997; ({ const Value t147046[] = {Value(1.0)}; invoke(t147045, NM(126), SITE(99238), t147046, uint32_t(1)); }); })); })), 2.0); double dir_67001 = ((u_67000 < 1.0) ? 1.0 : (-1.0)); double a2_67002 = (((u_67000 < 1.0) ? u_67000 : (2.0 - u_67000)) * far7_66998); Value k_67003 = ({ const Value t147048 = T4_66997; ({ const Value t147049[] = {Value(2.0)}; invoke(t147048, NM(126), SITE(99239), t147049, uint32_t(1)); }); });
(void)({ double t147050 = (num(add(get(q2_66996, NM(77), SITE(99240)), Value(a2_67002))) - (far7_66998 / 2.0)); Value t147051 = get(q2_66996, NM(108), SITE(99241)); Value t147052 = Value(function(w10889, "", 1, {k_67003, T4_66997}, 2)); f2612(K_66995, t147050, t147051, dir_67001, a2_67002, t147052, get(q2_66996, NM(110), SITE(99242))); });
return undefined;
}
// function 70510
Value w10896(const Call& c) { (void)c;   const Value T4_67030 = c.fn->held_()[0];  Value o_67036 = c[0]; 
return ({ const Value t147184 = T4_67030; ({ const Value t147185[] = {o_67036}; invoke(t147184, NM(161), SITE(99320), t147185, uint32_t(1)); }); });
}
// bananas 72299
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67932 = c[0]; 
const Value t149986 = S37_67932; needObject(t149986); Value P14_67933 = get(t149986, NM(633), SITE(101190)); Value mat5_67934 = get(t149986, NM(240), SITE(101191));
(void)({ const Value t149987 = P14_67933; ({ const Value t149988[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_67932, NM(621), SITE(101192)), Value((num(get(S37_67932, NM(546), SITE(101193))) * 1.2))}; invoke(t149987, NM(246), SITE(101194), t149988, uint32_t(3)); }); });
(void)({ const Value t149989 = S37_67932; ({ const Value t149990[] = {Value(function(w11071, "", 0, {P14_67933, S37_67932, mat5_67934}, 2))}; invoke(t149989, NM(1034), SITE(101195), t149990, uint32_t(1)); }); });
(void)({ const Value t149991[] = {S37_67932, Value(0.4)}; call(G.seller_2215, undefined, t149991, uint32_t(2)); });
(void)({ const Value t149992[] = {S37_67932, listed({Value(2.4)})}; call(G.buyers_2216, undefined, t149992, uint32_t(2)); });
return undefined;
}
// cape 77197
Value w11427(const Call& c) { Globals& G = *now_; (void)c;     Value X_70362 = c[0]; Value z_70363 = c[1]; Value base10_70364 = c[2]; Value k_70365 = c[3]; Value sd_70366 = c[4]; Value w_70367 = c[5]; Value land_70368 = c[6]; 
Value n3_70369 = ({ const Value t156877[] = {sd_70366, k_70365, X_70362, z_70363}; call(G.roll_2354, undefined, t156877, uint32_t(4)); }); double off3_70370 = Jmax(0.0, (num(z_70363) - 45.0)); Value side7_70371 = ({ const Value t156878[] = {sd_70366, Value(616.0), Value((num(X_70362) / 5200.0))}; call(G.noise_225, undefined, t156878, uint32_t(3)); }); Value low9_70372 = ({ Value t156880 = add(base10_70364, Value(((num(({ const Value t156879[] = {Value(off3_70370), Value(10.0), Value(220.0)}; call(G.ease_223, undefined, t156879, uint32_t(3)); })) * 3.0) * num(n3_70369)))); add(t156880, Value(((Jmin(off3_70370, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_70369)))))); });
if (less(z_70363, Value(2400.0), 0)) {
return low9_70372;
}
Value a2_70373 = ({ const Value t156881[] = {sd_70366, k_70365, Value((num(X_70362) / ((num(z_70363) * 0.2) + 700.0)))}; call(G.ridge4_2355, undefined, t156881, uint32_t(3)); }); Value b_70374 = ({ const Value t156882[] = {sd_70366, add(k_70365, Value(40.0)), Value((num(X_70362) / ((num(z_70363) * 0.06) + 190.0)))}; call(G.ridge4_2355, undefined, t156882, uint32_t(3)); }); double high4_70375 = (less(z_70363, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_70371))));
double top2_70376 = high4_70375; double most_70377 = 9999.0;
if (less(z_70363, Value(20000.0), 0)) {
{
for (Walk t156883(({ const Value t156884 = get(land_70368, NM(334), SITE(105529)); ({ const Value t156885[] = {Value((num(X_70362) - 6000.0)), add(X_70362, Value(6000.0))}; invoke(t156884, NM(74), SITE(105530), t156885, uint32_t(2)); }); })); t156883.next();) { Value q2_70378 = t156883.now();
if (equal(get(q2_70378, NM(56), SITE(105531)), TX(2085))) {
{
double a3_70379 = ({ double t156886 = std::fabs((num(X_70362) - num(get(q2_70378, NM(77), SITE(105532))))); (t156886 / num(get(q2_70378, NM(345), SITE(105533)))); });
if (less(z_70363, get(q2_70378, NM(553), SITE(105534)), 0)) {
(void)(most_70377 = ({ double t156891 = most_70377; Jmin(t156891, num(({ Value t156890 = ({ Value t156888 = ({ Value t156887 = add(get(q2_70378, NM(171), SITE(105535)), Value(0.6)); add(t156887, Value(((num(get(q2_70378, NM(553), SITE(105536))) - num(z_70363)) * 0.07))); }); add(t156888, Value(((Jmax(0.0, (a3_70379 - 1.0)) * num(get(q2_70378, NM(345), SITE(105537)))) * 0.22))); }); add(t156890, Value((1800.0 * num(({ const Value t156889[] = {Value(a3_70379), Value(1.6), Value(3.2)}; call(G.ease_223, undefined, t156889, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_70376 = ({ double t156893 = top2_70376; (t156893 * num(({ const Value t156892[] = {Value(a3_70379), Value(0.85), Value(1.55)}; call(G.ease_223, undefined, t156892, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t156898 = most_70377; Jmin(t156898, num(add(low9_70372, Value(({ double t156897 = ({ double t156895 = top2_70376; (t156895 * num(({ const Value t156894[] = {Value(std::log(num(z_70363))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_223, undefined, t156894, uint32_t(3)); }))); }); (t156897 * ({ double t156896 = (0.34 + (0.56 * Jpow(num(a2_70373), 1.6))); (t156896 + (((0.22 * num(b_70374)) * num(b_70374)) * num(a2_70373))); })); }))))); }));
}
// citygate 78018
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_70715 = c[0]; Value i_70716 = c[1]; Value T4_70717 = c[2]; 
Value P14_70718 = ({ const Value t157814[] = {K_70715, i_70716, T4_70717}; call(G.PT2_2348, undefined, t157814, uint32_t(3)); }); Value q2_70719 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_70720 = ({ const Value t157815 = T4_70717; ({ const Value t157816[] = {q2_70719}; invoke(t157815, NM(240), SITE(106015), t157816, uint32_t(1)); }); }); Value pale2_70721 = ({ const Value t157817 = T4_70717; ({ const Value t157818[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t157817, NM(240), SITE(106016), t157818, uint32_t(1)); }); });
(void)({ const Value t157819 = P14_70718; ({ const Value t157820[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_70720}; invoke(t157819, NM(82), SITE(106017), t157820, uint32_t(5)); }); });
(void)({ const Value t157821 = P14_70718; ({ const Value t157822[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_70720}; invoke(t157821, NM(82), SITE(106018), t157822, uint32_t(5)); }); });

(void)f11477((-16.0), (-7.0), 7.0, P14_70718, col_70720);
(void)f11477(7.0, 16.0, 7.0, P14_70718, col_70720);
(void)f11477((-7.0), 7.0, 10.4, P14_70718, col_70720);
{ double e_70727 = 0.0;
for (; (e_70727 < 3.0); (e_70727 = (e_70727 + 1.0))) {
(void)({ const Value t157824 = P14_70718; ({ const Value t157825[] = {listed({listed({Value(((-3.4) - (e_70727 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_70727 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_70727 * 0.7))), Value((7.0 + (e_70727 * 0.6))), Value(0.0), Value((7.6 + (e_70727 * 0.6)))}), listed({Value((4.7 + (e_70727 * 0.7))), Value((7.0 + (e_70727 * 0.6))), Value((3.4 + (e_70727 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_70727 * 0.7))), Value(0.0)})}), (truthy(e_70727) ? null : ({ const Value t157826 = K_70715; ({ const Value t157827[] = {({ const Value t157828 = K_70715; ({ const Value t157829[] = {({ const Value t157830 = get(K_70715, NM(171), SITE(106019)); ({ const Value t157831[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t157830, NM(267), SITE(106020), t157831, uint32_t(1)); }); }), G.OIL_2346, Value((0.4 * num(get(get(K_70715, NM(171), SITE(106021)), NM(203), SITE(106022)))))}; invoke(t157828, NM(234), SITE(106023), t157829, uint32_t(3)); }); })}; invoke(t157826, NM(233), SITE(106024), t157827, uint32_t(1)); }); })), pale2_70721}; invoke(t157824, NM(481), SITE(106025), t157825, uint32_t(3)); }); });
} }
(void)({ const Value t157832 = P14_70718; ({ const Value t157833[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_70721, Value(1.0)}; invoke(t157832, NM(246), SITE(106026), t157833, uint32_t(3)); }); });
for (Walk t157834(listed({Value((-12.0)), Value(12.0)})); t157834.next();) { Value a2_70728 = t157834.now();
(void)({ Value t157837 = add(get(i_70716, NM(77), SITE(106027)), a2_70728); double t157838 = (num(get(i_70716, NM(108), SITE(106028))) - 0.4); double t157839 = double(i32(num(a2_70728)) & i32(7.0)); Value t157840 = get(T4_70717, NM(240), SITE(106029)); Value t157841 = ({ 0.0; undefined; }); f2606(K_70715, TX(8102), t157837, Value(t157838), Value(8.0), Value(t157839), t157840, t157841, ({ const Value t157835 = P14_70718; ({ const Value t157836[] = {Value(0.0)}; invoke(t157835, NM(241), SITE(106030), t157836, uint32_t(1)); }); })); });
}
if (less(get(get(K_70715, NM(171), SITE(106031)), NM(203), SITE(106032)), Value(0.01), 1)) {
(void)({ const Value t157842[] = {K_70715, P14_70718, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2346, Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t157842, uint32_t(6)); });
}
return undefined;
}
// dhowyard 78152
Value w11488(const Call& c) { Globals& G = *now_; (void)c;     Value K_70819 = c[0]; Value i_70820 = c[1]; Value T4_70821 = c[2]; 
Value P14_70822 = ({ const Value t158161[] = {K_70819, T4_70821, ({ const Value t158162[] = {T4_70821}; call(G.flip_2350, undefined, t158162, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t158161, uint32_t(4)); }); Value wood4_70823 = ({ const Value t158163 = T4_70821; ({ const Value t158164[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t158163, NM(240), SITE(106217), t158164, uint32_t(1)); }); }); Value rib_70824 = ({ const Value t158165 = T4_70821; ({ const Value t158166[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t158165, NM(240), SITE(106218), t158166, uint32_t(1)); }); });
(void)({ const Value t158167 = P14_70822; ({ const Value t158168[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_70823}; invoke(t158167, NM(481), SITE(106219), t158168, uint32_t(2)); }); });
(void)({ const Value t158169 = P14_70822; ({ const Value t158170[] = {({ const Value t158171 = global(NM(154), SITE(106220)); ({ const Value t158172[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11489, "", 2, {}, 2))}; invoke(t158171, NM(100), SITE(106221), t158172, uint32_t(2)); }); }), rib_70824, Value(Jmax(1.2, (0.2 * num(get(T4_70821, NM(235), SITE(106222))))))}; invoke(t158169, NM(246), SITE(106223), t158170, uint32_t(3)); }); });
(void)({ const Value t158173 = P14_70822; ({ const Value t158174[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t158175[] = {K_70819, Value(0.24)}; call(G.shade6_2349, undefined, t158175, uint32_t(2)); }), Value(0.8)}; invoke(t158173, NM(246), SITE(106224), t158174, uint32_t(3)); }); });
(void)({ const Value t158176 = P14_70822; ({ const Value t158177[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t158178 = T4_70821; ({ const Value t158179[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t158178, NM(240), SITE(106225), t158179, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_70821, NM(235), SITE(106226))))))}; invoke(t158176, NM(246), SITE(106227), t158177, uint32_t(3)); }); });
(void)({ const Value t158180[] = {K_70819, ({ const Value t158181[] = {K_70819, get(i_70820, NM(106), SITE(106228))}; call(G.day10_2141, undefined, t158181, uint32_t(2)); }), Value(function(w11490, "", 0, {K_70819, i_70820}, 2))}; call(G.show_2143, undefined, t158180, uint32_t(3)); });
(void)({ Value t158182 = add(get(i_70820, NM(77), SITE(106229)), Value(17.0)); Value t158183 = add(get(i_70820, NM(108), SITE(106230)), Value(1.0)); f2606(K_70819, TX(2048), t158182, t158183, Value(11.0), Value(2.0), get(T4_70821, NM(240), SITE(106231)), undefined, undefined); });
(void)({ double t158184 = (num(get(i_70820, NM(77), SITE(106232))) - 15.0); Value t158185 = add(get(i_70820, NM(108), SITE(106233)), Value(1.0)); f2606(K_70819, TX(2048), Value(t158184), t158185, Value(9.0), Value(4.0), get(T4_70821, NM(240), SITE(106234)), undefined, undefined); });
(void)({ const Value t158186 = P14_70822; ({ const Value t158187[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_70824, Value(Jmax(1.4, (0.3 * num(get(T4_70821, NM(235), SITE(106235))))))}; invoke(t158186, NM(246), SITE(106236), t158187, uint32_t(3)); }); });
return undefined;
}
// species 80697
Value w11706(const Call& c) { (void)c;     Value r_71682 = c[0]; 
return (less(r_71682, Value(0.3), 0) ? listed({TX(8152), Value(6.0), Value(12.0)}) : (less(r_71682, Value(0.5), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : (less(r_71682, Value(0.9), 0) ? listed({TX(8153), Value(7.0), Value(14.0)}) : listed({TX(8155), Value(1.0), Value(2.0)}))));
}
// species 80798
Value w11708(const Call& c) { (void)c;     Value r_71684 = c[0]; 
return (less(r_71684, Value(0.74), 0) ? listed({TX(7516), Value(7.0), Value(14.0)}) : (less(r_71684, Value(0.86), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8153), Value(5.0), Value(9.0)})));
}
// function 81276
Value w11725(const Call& c) { (void)c;   const Value K_71706 = c.fn->held_()[0];  Value q2_71709 = c[0]; 
return Value(((equal(get(q2_71709, NM(56), SITE(107422)), TX(52)) && ({ double t160251 = (num(get(q2_71709, NM(77), SITE(107423))) - 60.0); less(Value(t160251), add(get(K_71706, NM(77), SITE(107424)), Value(400.0)), 0); })) && ({ Value t160252 = add(get(q2_71709, NM(75), SITE(107425)), Value(400.0)); less(t160252, get(K_71706, NM(77), SITE(107426)), 1); })));
}
// X 81946
Value w11775(const Call& c) { (void)c;   const Value x_71946 = c.fn->held_()[0];   
return x_71946;
}
// shrimpers 82280
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_72212 = c[0]; Value i_72213 = c[1]; Value T4_72214 = c[2]; 
const Value t161540 = K_72212; needObject(t161540); Value time_72215 = get(t161540, NM(123), SITE(108158));
{ double j_72216 = 0.0;
for (; (j_72216 < 3.0); (j_72216 = (j_72216 + 1.0))) {
{
double z_72217 = ({ Value t161542 = get(i_72213, NM(108), SITE(108159)); (num(t161542) * (1.0 + (0.14 * j_72216))); }); Value P14_72218 = ({ const Value t161543[] = {K_72212, i_72213, T4_72214, Value(z_72217), ({ const Value t161544 = K_72212; ({ const Value t161545[] = {Value(({ double t161548 = (num(({ Value t161546 = get(i_72213, NM(77), SITE(108160)); add(t161546, Value((j_72216 * 34.0))); })) - 30.0); (t161548 + (6.0 * std::sin(({ double t161547 = (num(time_72215) * 0.03); (t161547 + j_72216); })))); })), Value(z_72217)}; invoke(t161544, NM(296), SITE(108161), t161545, uint32_t(2)); }); })}; call(G.float_2478, undefined, t161543, uint32_t(5)); }); double b_72219 = (0.2 * std::sin(({ double t161549 = (num(time_72215) * 0.8); (t161549 + (j_72216 * 2.0)); })));
Value Q2_72220 = ({ const Value t161550[] = {K_72212, ({ const Value t161551 = P14_72218; ({ const Value t161552[] = {Value(0.0)}; invoke(t161551, NM(83), SITE(108162), t161552, uint32_t(1)); }); }), ({ const Value t161553 = P14_72218; ({ const Value t161554[] = {Value(b_72219)}; invoke(t161553, NM(241), SITE(108163), t161554, uint32_t(1)); }); }), get(P14_72218, NM(235), SITE(108164)), get(P14_72218, NM(239), SITE(108165))}; call(G.pen5_2238, undefined, t161550, uint32_t(5)); });
(void)({ const Value t161555 = Q2_72220; ({ const Value t161556[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t161557 = T4_72214; ({ const Value t161558[] = {({ Value t161559 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t161559, j_72216); })}; invoke(t161557, NM(240), SITE(108166), t161558, uint32_t(1)); }); })}; invoke(t161555, NM(481), SITE(108167), t161556, uint32_t(2)); }); });
(void)({ const Value t161560 = Q2_72220; ({ const Value t161561[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t161562 = T4_72214; ({ const Value t161563[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t161562, NM(240), SITE(108168), t161563, uint32_t(1)); }); })}; invoke(t161560, NM(82), SITE(108169), t161561, uint32_t(5)); }); });
(void)({ const Value t161564 = Q2_72220; ({ const Value t161565[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t161566[] = {K_72212, ({ const Value t161567 = T4_72214; ({ const Value t161568[] = {Value(j_72216)}; invoke(t161567, NM(126), SITE(108170), t161568, uint32_t(1)); }); })}; call(G.pane3_2237, undefined, t161566, uint32_t(2)); }), Value(false)}; invoke(t161564, NM(82), SITE(108171), t161565, uint32_t(6)); }); });
(void)({ const Value t161569 = Q2_72220; ({ const Value t161570[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t161571 = K_72212; ({ const Value t161572[] = {get(K_72212, NM(48), SITE(108172)), Value(0.75)}; invoke(t161571, NM(233), SITE(108173), t161572, uint32_t(2)); }); }), Value(0.9)}; invoke(t161569, NM(246), SITE(108174), t161570, uint32_t(3)); }); });
(void)({ const Value t161573 = Q2_72220; ({ const Value t161574[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t161575 = T4_72214; ({ const Value t161576[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t161575, NM(240), SITE(108175), t161576, uint32_t(1)); }); }), Value(false)}; invoke(t161573, NM(245), SITE(108176), t161574, uint32_t(3)); }); });
(void)({ const Value t161577[] = {K_72212, Q2_72220, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161577, uint32_t(4)); });
}
} }
return undefined;
}
// function 82336
Value w11810(const Call& c) { (void)c;   const Value a2_72249 = c.fn->held_()[0]; const Value w_72250 = c.fn->held_()[1]; const Value h4_72251 = c.fn->held_()[2];  Value __72253 = c[0]; Value e_72254 = c[1]; 
return listed({listed({Value(({ double t161740 = (num(a2_72249) - (num(w_72250) * 0.5)); (t161740 + ((num(e_72254) * num(w_72250)) / 6.0)); })), Value((2.5 * num(h4_72251)))}), listed({Value(({ double t161741 = (num(a2_72249) - (num(w_72250) * 0.16)); (t161741 + (((num(e_72254) * num(w_72250)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_72251)))})});
}
// g 82489
double f11822(double u_72342) { 
return (std::sin((((u_72342 / 6.0) - 0.5) * M_PI)) * 9.0);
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
// function 85061
Value w12024(const Call& c) { (void)c;     Value x_73701 = c[0]; 
return listed({x_73701, Value((f12016(x_73701) + 6.0))});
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
// city 85924
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value X_74265 = c[0]; Value z_74266 = c[1]; Value base10_74267 = c[2]; Value k_74268 = c[3]; Value sd_74269 = c[4]; 
Value shore5_74270 = add(({ const Value t167895[] = {sd_74269, X_74265}; call(G.SHORE_2243, undefined, t167895, uint32_t(2)); }), Value(10.0)); Value n3_74271 = ({ const Value t167896[] = {sd_74269, k_74268, Value((num(X_74265) / 60.0))}; call(G.noise_225, undefined, t167896, uint32_t(3)); });
if (less(z_74266, shore5_74270, 0)) {
return ({ Value t167901 = ({ const Value t167897[] = {Value((num(base10_74267) - 0.06)), ({ const Value t167898[] = {Value(Jmax(2.0, (num(base10_74267) - 2.6))), Value(0.9), ({ const Value t167899[] = {z_74266, Value(80.0), shore5_74270}; call(G.ease_223, undefined, t167899, uint32_t(3)); })}; call(G.mix3_221, undefined, t167898, uint32_t(3)); }), ({ const Value t167900[] = {z_74266, Value(66.0), Value(76.0)}; call(G.ease_223, undefined, t167900, uint32_t(3)); })}; call(G.mix3_221, undefined, t167897, uint32_t(3)); }); add(t167901, Value((less(z_74266, Value(76.0), 1) ? (0.2 * num(n3_74271)) : 0.0))); });
}
return Value((-8.0));
}
// function 86740
Value w12178(const Call& c) { (void)c;     Value e_74458 = c[0]; 
return Value((less(get(e_74458, NM(333), SITE(112066)), Value(110.0), 1) && less(get(e_74458, NM(333), SITE(112067)), Value(300.0), 0)));
}
// stateOf 87191
Value w12217(const Call& c) { Globals& G = *now_; (void)c;     Value w_74538 = c[0]; Value q2_74539 = c[1]; 
return ({ const Value t168350 = ({ Value t168344; t168344 = ({ const Value t168348 = ({ const Value t168347 = ({ const Value t168345 = G.all3_2650; ({ const Value t168346[] = {w_74538}; invoke(t168345, NM(176), SITE(112177), t168346, uint32_t(1)); }); }); if (t168347.none()) goto L168343; get(t168347, NM(601), SITE(112178)); }); ({ const Value t168349[] = {get(q2_74539, NM(49), SITE(112179))}; invoke(t168348, NM(176), SITE(112180), t168349, uint32_t(1)); }); }); L168343: t168344; }); truthy(t168350) ? t168350 : null; });
}
// pipes 87951
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74904 = c[0]; Value w_74905 = c[1]; Value h4_74906 = c[2]; Value sd_74907 = c[3]; 
{ double i_74908 = 0.0;
for (; (i_74908 < 5.0); (i_74908 = (i_74908 + 1.0))) {
{
double y_74909 = (num(h4_74906) * (0.15 + (0.16 * i_74908))); Value q2_74910 = ({ Value t168988 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t168988, Jmod(num(add(sd_74907, Value(i_74908))), 3.0)); });
(void)({ const Value t168989 = B12_74904; ({ const Value t168990[] = {listed({listed({Value(((-num(w_74905)) / 2.0)), Value(y_74909)}), listed({Value((num(w_74905) / 2.0)), Value(y_74909)})}), q2_74910, Value((num(h4_74906) * 0.07))}; invoke(t168989, NM(48), SITE(112538), t168990, uint32_t(3)); }); });
(void)({ const Value t168991 = B12_74904; ({ const Value t168992[] = {listed({listed({Value(((-num(w_74905)) / 2.0)), Value((y_74909 + (num(h4_74906) * 0.02)))}), listed({Value((num(w_74905) / 2.0)), Value((y_74909 + (num(h4_74906) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_74906) * 0.012)), Value(0.6)}; invoke(t168991, NM(48), SITE(112539), t168992, uint32_t(4)); }); });
}
} }
{ double x_74911 = (((-num(w_74905)) / 2.0) + 3.0);
for (; ({ double t168995 = x_74911; (t168995 < (num(w_74905) / 2.0)); }); (void)(x_74911 = ({ double t168993 = x_74911; (t168993 + (num(w_74905) / 5.0)); }))) {
{
(void)({ const Value t168996 = B12_74904; ({ const Value t168997[] = {listed({listed({Value(x_74911), Value(0.0)}), listed({Value(x_74911), h4_74906})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t168996, NM(48), SITE(112540), t168997, uint32_t(3)); }); });
(void)({ const Value t168998 = B12_74904; ({ const Value t168999[] = {listed({listed({Value(x_74911), Value((num(h4_74906) * 0.9))}), listed({Value(({ double t169000 = x_74911; (t169000 + (num(w_74905) / 5.0)); })), Value((num(h4_74906) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t168998, NM(48), SITE(112541), t168999, uint32_t(3)); }); });
}
} }
(void)({ const Value t169001 = B12_74904; ({ const Value t169002[] = {Value(((-num(w_74905)) * 0.14)), Value((num(h4_74906) * 0.9)), Value((num(w_74905) * 0.3)), Value((num(h4_74906) * 0.16)), element(G.STONE3_2687, 3.0)}; invoke(t169001, NM(82), SITE(112542), t169002, uint32_t(5)); }); });
(void)({ const Value t169003 = B12_74904; ({ const Value t169004[] = {Value(((-num(w_74905)) * 0.12)), Value((num(h4_74906) * 0.93)), Value((num(w_74905) * 0.26)), Value((num(h4_74906) * 0.08)), ({ const Value t169005 = B12_74904; ({ const Value t169006[] = {G.WARM18_2680, Value(0.9), Value(0.3)}; invoke(t169005, NM(101), SITE(112543), t169006, uint32_t(3)); }); }), Value(0.0)}; invoke(t169003, NM(82), SITE(112544), t169004, uint32_t(6)); }); });
return undefined;
}
// line 88299
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75154 = c[0]; Value w_75155 = c[1]; 
for (Walk t169510(listed({Value((-1.0)), Value(1.0)})); t169510.next();) { Value s2_75156 = t169510.now();
{
(void)({ const Value t169511 = B12_75154; ({ const Value t169512[] = {listed({listed({Value(((num(s2_75156) * num(w_75155)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_75156) * num(w_75155)) / 2.0)), Value(2.1)})}), G.POST_2720, Value(0.1)}; invoke(t169511, NM(48), SITE(112738), t169512, uint32_t(3)); }); });
(void)({ const Value t169513 = B12_75154; ({ const Value t169514[] = {listed({listed({Value((((num(s2_75156) * num(w_75155)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_75156) * num(w_75155)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_2720, Value(0.08)}; invoke(t169513, NM(48), SITE(112739), t169514, uint32_t(3)); }); });
}
}
(void)({ const Value t169515 = B12_75154; ({ const Value t169516[] = {listed({listed({Value(((-num(w_75155)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_75155) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t169515, NM(48), SITE(112740), t169516, uint32_t(3)); }); });
return undefined;
}
// hives 88454
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75251 = c[0]; 
(void)({ const Value t169747 = E2_75251; ({ const Value t169748[] = {TX(8481), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t169747, NM(448), SITE(112848), t169748, uint32_t(5)); }); });
(void)({ const Value t169749 = E2_75251; ({ const Value t169750[] = {Value(1.0), Value(2.7), made(SHAPE(1841), {TX(180), Value((-1.0)), Value(2.0), TX(8482), TX(8482), TX(8482), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t169749, NM(909), SITE(112849), t169750, uint32_t(3)); }); });
(void)({ Value t169754 = get(get(E2_75251, NM(988), SITE(112851)), NM(128), SITE(112852)); ({ const Value t169753 = ({ const Value t169751 = E2_75251; ({ const Value t169752[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t169751, NM(173), SITE(112850), t169752, uint32_t(1)); }); }); set(t169754, NM(25), t169753, SITE(112853)); t169753; }); });
{ double i_75252 = 0.0;
for (; (i_75252 < 9.0); (i_75252 = (i_75252 + 1.0))) {
{
double a2_75253 = ({ double t169758 = ({ Value t169757 = get(E2_75251, NM(122), SITE(112854)); (num(t169757) * num(add(Value(1.2), ({ const Value t169756[] = {Value(i_75252), Value(3.0)}; call(G.hash_224, undefined, t169756, uint32_t(2)); })))); }); (t169758 + (i_75252 * 2.0)); });
(void)({ const Value t169759 = get(get(E2_75251, NM(988), SITE(112855)), NM(128), SITE(112856)); ({ const Value t169760[] = {({ const Value t169761 = get(E2_75251, NM(633), SITE(112857)); ({ const Value t169762[] = {Value((std::sin(a2_75253) * num(add(Value(1.0), ({ const Value t169763[] = {Value(i_75252), Value(4.0)}; call(G.hash_224, undefined, t169763, uint32_t(2)); })))))}; invoke(t169761, NM(83), SITE(112858), t169762, uint32_t(1)); }); }), ({ const Value t169764 = get(E2_75251, NM(633), SITE(112859)); ({ const Value t169765[] = {Value((1.1 + (0.7 * std::sin(((a2_75253 * 1.7) + i_75252)))))}; invoke(t169764, NM(241), SITE(112860), t169765, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t169759, NM(44), SITE(112861), t169760, uint32_t(4)); }); });
}
} }
return undefined;
}
// a 88904
Value w12412(const Call& c) { (void)c;   const Value d_75448 = c.fn->held_()[0];  Value z_75451 = c[0]; 
return Value((({ Value t170219 = get(d_75448, NM(1058), SITE(113202)); (num(t170219) - f12411(z_75451, d_75448)); }) + 14.0));
}
// lonesuit 92069
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K_76008 = c[0]; Value q2_76009 = c[1]; 
(void)({ const Value t171588[] = {K_76008, get(q2_76009, NM(77), SITE(114035)), get(q2_76009, NM(108), SITE(114036)), made(SHAPE(1881), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_2906, 1.0)})}; call(G.who_2907, undefined, t171588, uint32_t(4)); });
return undefined;
}
// glowAt 92493
Value w12579(const Call& c) { (void)c;     Value K_76207 = c[0]; Value X_76208 = c[1]; Value Y_76209 = c[2]; Value r_76210 = c[3]; Value q2_76211 = c[4]; Value a2_76212 = c[5]; 
const Value t172266 = K_76207; needObject(t172266); Value c2_76213 = get(t172266, NM(128), SITE(114382)); Value g_76214 = ({ const Value t172267 = c2_76213; ({ const Value t172268[] = {X_76208, Y_76209, Value(0.0), X_76208, Y_76209, r_76210}; invoke(t172267, NM(42), SITE(114383), t172268, uint32_t(6)); }); });
(void)({ const Value t172269 = g_76214; ({ const Value t172270[] = {Value(0.0), ({ const Value t172271 = K_76207; ({ const Value t172272[] = {q2_76211, a2_76212}; invoke(t172271, NM(233), SITE(114384), t172272, uint32_t(2)); }); })}; invoke(t172269, NM(43), SITE(114385), t172270, uint32_t(2)); }); });
(void)({ const Value t172273 = g_76214; ({ const Value t172274[] = {Value(1.0), ({ const Value t172275 = K_76207; ({ const Value t172276[] = {q2_76211, Value(0.0)}; invoke(t172275, NM(233), SITE(114386), t172276, uint32_t(2)); }); })}; invoke(t172273, NM(43), SITE(114387), t172274, uint32_t(2)); }); });
(void)({ const Value t172277 = g_76214; set(c2_76213, NM(25), t172277, SITE(114388)); t172277; });
(void)({ const Value t172278 = c2_76213; ({ const Value t172279[] = {Value((num(X_76208) - num(r_76210))), Value((num(Y_76209) - num(r_76210))), Value((2.0 * num(r_76210))), Value((2.0 * num(r_76210)))}; invoke(t172278, NM(44), SITE(114389), t172279, uint32_t(4)); }); });
return undefined;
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
// golfer 93385
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_76552 = c[0]; Value q2_76553 = c[1]; Value T4_76554 = c[2]; 
const Value t173088 = K_76552; needObject(t173088); Value c2_76555 = get(t173088, NM(128), SITE(114887)); Value time_76556 = get(t173088, NM(123), SITE(114888)); double C5_76557 = 17.0; double u_76558 = Jmod(num(add(time_76556, Value((40.0 * num(({ const Value t173089 = q2_76553; ({ const Value t173090[] = {Value(1.0)}; invoke(t173089, NM(126), SITE(114889), t173090, uint32_t(1)); }); })))))), C5_76557); Value a2_76559 = ((u_76558 < 1.6) ? Value(2.6) : ((u_76558 < 1.9) ? ({ const Value t173091[] = {Value(2.6), Value((-1.0)), Value(((u_76558 - 1.6) / 0.3))}; call(G.mix3_221, undefined, t173091, uint32_t(3)); }) : ((u_76558 < 4.0) ? Value((-1.0)) : ({ const Value t173092[] = {Value((-1.0)), Value(2.6), ({ const Value t173093[] = {Value(u_76558), Value(12.0), Value(14.0)}; call(G.ease_223, undefined, t173093, uint32_t(3)); })}; call(G.mix3_221, undefined, t173092, uint32_t(3)); })))); double dir_76560 = (less(({ const Value t173094 = q2_76553; ({ const Value t173095[] = {Value(2.0)}; invoke(t173094, NM(126), SITE(114890), t173095, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t173096[] = {K_76552, get(q2_76553, NM(77), SITE(114891)), get(q2_76553, NM(108), SITE(114892)), made(SHAPE(1810), {Value(dir_76560), TX(1337), listed({Value((0.42 * std::cos((num(a2_76559) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_76559) - 1.2)))))})})}; call(G.who_2907, undefined, t173096, uint32_t(4)); });
Value P14_76561 = ({ const Value t173097[] = {K_76552, get(T4_76554, NM(7), SITE(114893)), get(T4_76554, NM(8), SITE(114894)), get(T4_76554, NM(235), SITE(114895)), get(T4_76554, NM(239), SITE(114896)), Value(dir_76560)}; call(G.pen5_2238, undefined, t173097, uint32_t(6)); }); Value h4_76562 = listed({Value((0.42 * std::cos((num(a2_76559) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_76559) - 1.2)))))}); Value e_76563 = (less(a2_76559, Value(0.0), 1) ? listed({Value((num(element(h4_76562, 0.0)) - 1.0)), add(element(h4_76562, 1.0), Value(0.5))}) : (((u_76558 < 1.9) || (u_76558 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_76562, 0.0), Value(0.9)), add(element(h4_76562, 1.0), Value(0.6))})));
(void)({ const Value t173098 = P14_76561; ({ const Value t173099[] = {listed({listed({h4_76562, (((u_76558 > 14.0) || (u_76558 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_76563)})}), null, Value(1.0)}; invoke(t173098, NM(246), SITE(114897), t173099, uint32_t(3)); }); });
(void)({ const Value t173102 = ({ const Value t173100 = K_76552; ({ const Value t173101[] = {G.WHITE22_2887, Value(0.95)}; invoke(t173100, NM(233), SITE(114898), t173101, uint32_t(2)); }); }); set(c2_76555, NM(25), t173102, SITE(114899)); t173102; });
if (((u_76558 < 1.8) || (u_76558 > 13.4))) {
(void)({ const Value t173103 = c2_76555; ({ const Value t173104[] = {Value((num(({ const Value t173105 = P14_76561; ({ const Value t173106[] = {Value(0.72)}; invoke(t173105, NM(83), SITE(114900), t173106, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173107 = P14_76561; ({ const Value t173108[] = {Value(0.1)}; invoke(t173107, NM(241), SITE(114901), t173108, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173103, NM(44), SITE(114902), t173104, uint32_t(4)); }); });
} else {
{
double t_76564 = (u_76558 - 1.8); double x_76565 = (0.7 + (11.0 * t_76564)); double y_76566 = ((9.0 * t_76564) - ((0.81 * t_76564) * t_76564));
if ((y_76566 > 0.0)) {
(void)({ const Value t173109 = c2_76555; ({ const Value t173110[] = {Value((num(({ const Value t173111 = P14_76561; ({ const Value t173112[] = {Value(x_76565)}; invoke(t173111, NM(83), SITE(114903), t173112, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173113 = P14_76561; ({ const Value t173114[] = {Value(y_76566)}; invoke(t173113, NM(241), SITE(114904), t173114, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173109, NM(44), SITE(114905), t173110, uint32_t(4)); }); });
}
}
}
{
double y_76567 = ({ Value t173119 = ({ const Value t173115 = get(K_76552, NM(78), SITE(114906)); ({ const Value t173116[] = {add(get(q2_76553, NM(77), SITE(114907)), Value((24.0 * dir_76560))), get(q2_76553, NM(108), SITE(114908))}; invoke(t173115, NM(53), SITE(114909), t173116, uint32_t(2)); }); }); (num(t173119) - num(({ const Value t173117 = get(K_76552, NM(78), SITE(114910)); ({ const Value t173118[] = {get(q2_76553, NM(77), SITE(114911)), get(q2_76553, NM(108), SITE(114912))}; invoke(t173117, NM(53), SITE(114913), t173118, uint32_t(2)); }); }))); });
(void)({ const Value t173120 = P14_76561; ({ const Value t173121[] = {listed({listed({listed({Value(24.0), Value(y_76567)}), listed({Value(24.0), Value((y_76567 + 2.6))})})}), null, Value(1.0)}; invoke(t173120, NM(246), SITE(114914), t173121, uint32_t(3)); }); });
(void)({ const Value t173122 = P14_76561; ({ const Value t173123[] = {listed({listed({Value(24.0), Value((y_76567 + 2.6))}), listed({Value(25.4), Value((y_76567 + 2.2))}), listed({Value(24.0), Value((y_76567 + 1.8))})}), ({ const Value t173124 = T4_76554; ({ const Value t173125[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t173124, NM(161), SITE(114915), t173125, uint32_t(1)); }); })}; invoke(t173122, NM(245), SITE(114916), t173123, uint32_t(2)); }); });
}
return undefined;
}
// plate3 94043
Value w12711(const Call& c) { Globals& G = *now_; (void)c;     Value K_76834 = c[0]; Value P14_76835 = c[1]; Value a2_76836 = c[2]; Value b_76837 = c[3]; Value w_76838 = c[4]; Value h4_76839 = c[5]; Value t_76840 = c[6]; Value q2_76841 = c[7]; Value t173668 = c[8]; if (t173668.undef()) t173668 = Value(object()); Value o_76842 = t173668; 
Value ink_76843 = ({ const Value t173671 = get(o_76842, NM(239), SITE(115234)); truthy(t173671) ? t173671 : (less(({ Value t173670 = ({ Value t173669 = element(q2_76841, 0.0); add(t173669, element(q2_76841, 1.0)); }); add(t173670, element(q2_76841, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_76844 = ({ const Value t173672 = get(o_76842, NM(101), SITE(115235)); !t173672.none() ? t173672 : Value(1.0); });
if (!equal(get(o_76842, NM(1184), SITE(115236)), Value(0.0))) {
(void)({ const Value t173673[] = {K_76834, P14_76835, a2_76836, b_76837, w_76838, h4_76839, q2_76841, Value(((num(({ const Value t173674 = get(o_76842, NM(1184), SITE(115237)); !t173674.none() ? t173674 : Value(1.0); })) * 0.5) * num(on13_76844)))}; call(G.halo4_2967, undefined, t173673, uint32_t(8)); });
}
(void)({ const Value t173675[] = {Value(function(w12712, "", 0, {P14_76835, a2_76836, b_76837, w_76838, h4_76839, K_76834, q2_76841, on13_76844, o_76842}, 2))}; call(G.plain_438, undefined, t173675, uint32_t(1)); });
if (!truthy(t_76840)) {
return undefined;
}
Value col_76845 = ({ const Value t173676 = K_76834; ({ const Value t173677[] = {({ const Value t173678 = K_76834; ({ const Value t173679[] = {({ const Value t173680 = get(K_76834, NM(171), SITE(115238)); ({ const Value t173681[] = {ink_76843}; invoke(t173680, NM(267), SITE(115239), t173681, uint32_t(1)); }); }), ink_76843, Value((num(({ const Value t173682[] = {K_76834}; call(G.eve3_2962, undefined, t173682, uint32_t(1)); })) * num(on13_76844)))}; invoke(t173678, NM(234), SITE(115240), t173679, uint32_t(3)); }); }), Value(0.97)}; invoke(t173676, NM(233), SITE(115241), t173677, uint32_t(2)); }); });
if (truthy(get(o_76842, NM(764), SITE(115242)))) {
{
Value n3_76846 = lengthOf(({ Arr* t173683 = array(1); spread(t173683, t_76840); Value{t173683}; }), SITE(115243)); double e_76847 = ({ double t173684 = (num(w_76838) * 0.82); Jmin(t173684, ((num(h4_76839) / num(n3_76846)) / 1.1)); });
(void)({ const Value t173685[] = {K_76834, P14_76835, t_76840, add(a2_76836, Value((num(w_76838) / 2.0))), Value(({ Value t173686 = add(b_76837, h4_76839); (num(t173686) - ((num(h4_76839) - ((num(n3_76846) * e_76847) * 1.08)) / 2.0)); })), Value(e_76847), col_76845, get(o_76842, NM(4), SITE(115244))}; call(G.down2_2961, undefined, t173685, uint32_t(8)); });
}
} else {
{
Value n3_76848 = ({ const Value t173688 = ({ Arr* t173687 = array(1); spread(t173687, t_76840); Value{t173687}; }); ({ const Value t173689[] = {Value(function(w12713, "", 2, {}, 2)), Value(0.0)}; invoke(t173688, NM(498), SITE(115245), t173689, uint32_t(2)); }); }); double e_76849 = ({ double t173690 = (num(h4_76839) * 0.74); Jmin(t173690, ((num(w_76838) * 0.92) / num(n3_76848))); });
(void)({ const Value t173691 = P14_76835; ({ const Value t173692[] = {t_76840, add(a2_76836, Value((num(w_76838) / 2.0))), Value((num(add(b_76837, Value((num(h4_76839) / 2.0)))) - (e_76849 * 0.36))), Value(e_76849), col_76845, TX(11), ({ const Value t173693 = get(o_76842, NM(4), SITE(115246)); truthy(t173693) ? t173693 : Value(700.0); })}; invoke(t173691, NM(37), SITE(115247), t173692, uint32_t(7)); }); });
}
}
return undefined;
}
// lantern 96032
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K_77444 = c[0]; Value P14_77445 = c[1]; Value x_77446 = c[2]; Value t174642 = c[3]; if (t174642.undef()) t174642 = Value(1.9); Value h4_77447 = t174642; Value t174643 = c[4]; if (t174643.undef()) t174643 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_77448 = t174643; 
Value f3_77449 = ({ const Value t174645 = ({ const Value t174644[] = {K_77444}; call(G.near6_2235, undefined, t174644, uint32_t(1)); }); ({ const Value t174646[] = {q2_77448}; call(t174645, undefined, t174646, uint32_t(1)); }); }); double k_77450 = (num(h4_77447) / 1.9); Value n3_77451 = ({ const Value t174647[] = {K_77444}; call(G.eve3_2962, undefined, t174647, uint32_t(1)); });
(void)({ const Value t174648 = P14_77445; ({ const Value t174649[] = {Value((num(x_77446) - (0.34 * k_77450))), Value(0.0), Value((0.68 * k_77450)), Value((0.2 * k_77450)), f3_77449}; invoke(t174648, NM(82), SITE(115669), t174649, uint32_t(5)); }); });
(void)({ const Value t174650 = P14_77445; ({ const Value t174651[] = {Value((num(x_77446) - (0.11 * k_77450))), Value((0.2 * k_77450)), Value((0.22 * k_77450)), Value((0.8 * k_77450)), f3_77449}; invoke(t174650, NM(82), SITE(115670), t174651, uint32_t(5)); }); });
(void)({ const Value t174652 = P14_77445; ({ const Value t174653[] = {Value((num(x_77446) - (0.28 * k_77450))), Value((1.0 * k_77450)), Value((0.56 * k_77450)), Value((0.14 * k_77450)), f3_77449}; invoke(t174652, NM(82), SITE(115671), t174653, uint32_t(5)); }); });
(void)({ const Value t174654 = P14_77445; ({ const Value t174655[] = {Value((num(x_77446) - (0.2 * k_77450))), Value((1.14 * k_77450)), Value((0.4 * k_77450)), Value((0.34 * k_77450)), ({ const Value t174656 = K_77444; ({ const Value t174657[] = {({ const Value t174658 = K_77444; ({ const Value t174659[] = {({ const Value t174660 = get(K_77444, NM(171), SITE(115672)); ({ const Value t174661[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t174660, NM(267), SITE(115673), t174661, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_77451}; invoke(t174658, NM(234), SITE(115674), t174659, uint32_t(3)); }); })}; invoke(t174656, NM(233), SITE(115675), t174657, uint32_t(1)); }); })}; invoke(t174654, NM(82), SITE(115676), t174655, uint32_t(5)); }); });
(void)({ const Value t174662 = P14_77445; ({ const Value t174663[] = {listed({listed({Value((num(x_77446) - (0.46 * k_77450))), Value((1.5 * k_77450))}), listed({Value((num(x_77446) - (0.34 * k_77450))), Value((1.5 * k_77450))}), listed({Value((num(x_77446) - (0.08 * k_77450))), Value((1.74 * k_77450))}), listed({x_77446, Value((1.94 * k_77450))}), listed({add(x_77446, Value((0.08 * k_77450))), Value((1.74 * k_77450))}), listed({add(x_77446, Value((0.34 * k_77450))), Value((1.5 * k_77450))}), listed({add(x_77446, Value((0.46 * k_77450))), Value((1.5 * k_77450))}), listed({add(x_77446, Value((0.42 * k_77450))), Value((1.44 * k_77450))}), listed({Value((num(x_77446) - (0.42 * k_77450))), Value((1.44 * k_77450))})}), f3_77449}; invoke(t174662, NM(245), SITE(115677), t174663, uint32_t(2)); }); });
if (less(n3_77451, Value(0.04), 1)) {
(void)({ const Value t174664[] = {K_77444, ({ const Value t174665 = P14_77445; ({ const Value t174666[] = {x_77446}; invoke(t174665, NM(83), SITE(115678), t174666, uint32_t(1)); }); }), ({ const Value t174667 = P14_77445; ({ const Value t174668[] = {Value((1.3 * k_77450))}; invoke(t174667, NM(241), SITE(115679), t174668, uint32_t(1)); }); }), Value((1.6 * num(get(P14_77445, NM(235), SITE(115680))))), G.WARM22_2943, Value((0.4 * num(n3_77451)))}; call(G.glow2_2239, undefined, t174664, uint32_t(6)); });
}
return undefined;
}
// H6 97108
Value f12853(Value X_77688, Value K_77674, Value z_77679) { 
return ({ const Value t175228 = K_77674; ({ const Value t175229[] = {add(({ const Value t175230 = get(K_77674, NM(78), SITE(115984)); ({ const Value t175231[] = {X_77688, z_77679}; invoke(t175230, NM(53), SITE(115985), t175231, uint32_t(2)); }); }), Value(1.3)), z_77679}; invoke(t175228, NM(297), SITE(115986), t175229, uint32_t(2)); }); });
}
// garden 97663
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value K_78082 = c[0]; Value i_78083 = c[1]; Value T4_78084 = c[2]; 
Value P14_78085 = ({ const Value t176420[] = {K_78082, T4_78084}; call(G.at6_3069, undefined, t176420, uint32_t(2)); }); Value f3_78086 = ({ const Value t176421[] = {K_78082}; call(G.near6_2235, undefined, t176421, uint32_t(1)); }); Value s2_78087 = get(i_78083, NM(106), SITE(116589));
(void)({ const Value t176422 = P14_78085; ({ const Value t176423[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t176424 = K_78082; ({ const Value t176425[] = {({ const Value t176426 = K_78082; ({ const Value t176427[] = {get(get(K_78082, NM(171), SITE(116590)), NM(274), SITE(116591)), ({ const Value t176428 = get(K_78082, NM(171), SITE(116592)); ({ const Value t176429[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t176428, NM(267), SITE(116593), t176429, uint32_t(1)); }); }), Value(0.45)}; invoke(t176426, NM(234), SITE(116594), t176427, uint32_t(3)); }); })}; invoke(t176424, NM(233), SITE(116595), t176425, uint32_t(1)); }); }), Value(false)}; invoke(t176422, NM(245), SITE(116596), t176423, uint32_t(3)); }); });
(void)({ const Value t176430 = P14_78085; ({ const Value t176431[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t176432 = K_78082; ({ const Value t176433[] = {({ const Value t176434 = K_78082; ({ const Value t176435[] = {get(get(K_78082, NM(171), SITE(116597)), NM(274), SITE(116598)), G.WHITE23_2942, Value(0.4)}; invoke(t176434, NM(234), SITE(116599), t176435, uint32_t(3)); }); }), Value(0.6)}; invoke(t176432, NM(233), SITE(116600), t176433, uint32_t(2)); }); }), Value(1.0)}; invoke(t176430, NM(246), SITE(116601), t176431, uint32_t(3)); }); });
(void)({ const Value t176436[] = {K_78082, P14_78085, listed({listed({Value((-17.0)), Value(7.0), TX(2254)}), listed({Value(15.0), Value(8.0), TX(2293)}), listed({Value((-11.0)), Value(5.0), TX(2293)}), listed({Value(19.0), Value(6.0), TX(2254)})}), s2_78087}; call(G.trees_3074, undefined, t176436, uint32_t(4)); });
(void)({ const Value t176437 = P14_78085; ({ const Value t176438[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t176439[] = {G.VERM_2947}; call(f3_78086, undefined, t176439, uint32_t(1)); })}; invoke(t176437, NM(481), SITE(116602), t176438, uint32_t(2)); }); });
(void)({ const Value t176440 = P14_78085; ({ const Value t176441[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t176442[] = {G.VERM_2947}; call(f3_78086, undefined, t176442, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_78085, NM(235), SITE(116603))))))}; invoke(t176440, NM(246), SITE(116604), t176441, uint32_t(3)); }); });
(void)({ const Value t176443[] = {K_78082, P14_78085, Value(9.6), Value(2.0)}; call(G.lantern_3063, undefined, t176443, uint32_t(4)); });
for (Walk t176444(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t176444.next();) { const Value t176445 = listOf(t176444.now()); Value a2_78088 = element(t176445, 0.0); Value r_78089 = element(t176445, 1.0);
(void)({ const Value t176446 = P14_78085; ({ const Value t176447[] = {({ const Value t176448[] = {add(s2_78087, a2_78088), a2_78088, Value(0.2), Value((num(r_78089) * 1.3)), r_78089, Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t176448, uint32_t(7)); }), ({ const Value t176449[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_78086, undefined, t176449, uint32_t(1)); })}; invoke(t176446, NM(245), SITE(116605), t176447, uint32_t(2)); }); });
}
{ double e_78090 = 0.0;
for (; (e_78090 < 7.0); (e_78090 = (e_78090 + 1.0))) {
(void)({ const Value t176451 = P14_78085; ({ const Value t176452[] = {({ const Value t176453[] = {add(s2_78087, Value((e_78090 * 5.0))), Value(((-18.0) + (e_78090 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2252, undefined, t176453, uint32_t(7)); }), ({ const Value t176454[] = {(less(({ const Value t176455 = G.WHEN_2955; ({ const Value t176456[] = {Value((num(({ const Value t176457[] = {K_78082}; call(G.dayOf2_2950, undefined, t176457, uint32_t(1)); })) - 30.0))}; invoke(t176455, NM(3057), SITE(116606), t176456, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_78086, undefined, t176454, uint32_t(1)); }), Value(false)}; invoke(t176451, NM(245), SITE(116607), t176452, uint32_t(3)); }); });
} }
{ double e_78091 = 0.0;
for (; (e_78091 < 4.0); (e_78091 = (e_78091 + 1.0))) {
{
double u_78092 = ({ double t176459 = (num(get(K_78082, NM(123), SITE(116608))) * 0.18); (t176459 + (e_78091 * 1.7)); });
(void)({ const Value t176460 = P14_78085; ({ const Value t176461[] = {({ const Value t176462[] = {Value(e_78091), Value((((-7.0) + (14.0 * num(({ const Value t176463 = T4_78084; ({ const Value t176464[] = {Value(e_78091)}; invoke(t176463, NM(126), SITE(116609), t176464, uint32_t(1)); }); })))) + (2.4 * std::sin(u_78092)))), Value(((-0.5) + (0.2 * std::cos((u_78092 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2252, undefined, t176462, uint32_t(7)); }), ({ const Value t176465[] = {({ Value t176466 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t176466, Jmod(e_78091, 3.0)); })}; call(f3_78086, undefined, t176465, uint32_t(1)); }), Value(false)}; invoke(t176460, NM(245), SITE(116610), t176461, uint32_t(3)); }); });
}
} }
(void)({ const Value t176467 = K_78082; ({ const Value t176468[] = {Value(({ double t176469 = (num(get(i_78083, NM(77), SITE(116611))) - 1.0); (t176469 + (2.0 * std::sin((num(get(K_78082, NM(123), SITE(116612))) * 0.1)))); })), Value((num(get(i_78083, NM(108), SITE(116613))) - 0.1)), ({ Obj* t176470 = object(3); copyInto(t176470, ({ const Value t176471 = K_78082; ({ const Value t176472[] = {s2_78087}; invoke(t176471, NM(353), SITE(116614), t176472, uint32_t(1)); }); })); t176470->put(NM(130), TX(8605)); t176470->put(NM(131), TX(8605)); Value{t176470}; })}; invoke(t176467, NM(125), SITE(116615), t176468, uint32_t(3)); }); });
return undefined;
}
// function 99038
Value w13046(const Call& c) { (void)c;   const Value K_79018 = c.fn->held_()[0]; const Value q2_79019 = c.fn->held_()[1];  Value X_79021 = c[0]; Value d_79022 = c[1]; Value u_79023 = c[2]; 
(void)({ const Value t179114 = K_79018; ({ const Value t179115[] = {TX(8694), X_79021, get(q2_79019, NM(108), SITE(118094)), made(SHAPE(1608), {d_79022, Value((num(u_79023) * 5.0)), TX(634)})}; invoke(t179114, NM(946), SITE(118095), t179115, uint32_t(4)); }); });
{ double j_79024 = 0.0;
for (; (j_79024 < 4.0); (j_79024 = (j_79024 + 1.0))) {
(void)({ const Value t179117 = K_79018; ({ const Value t179118[] = {TX(8694), Value((num(X_79021) - (num(d_79022) * (1.5 + (j_79024 * 0.7))))), get(q2_79019, NM(108), SITE(118096)), made(SHAPE(1687), {d_79022, Value(({ double t179119 = (num(u_79023) * 11.0); (t179119 + j_79024); })), TX(382), Value(0.36)})}; invoke(t179117, NM(946), SITE(118097), t179118, uint32_t(4)); }); });
} }
return undefined;
}
// room 99317
Value w13070(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(643)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// function 100325
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_79391 = c[0]; Value d_79392 = c[1]; 
double k_79393 = Jround(num(d_79392));
if (!(k_79393 == G.bloomed_3183)) {
{
(void)(G.bloomed_3183 = k_79393);
double u_79394 = ({ Value t179822 = ({ const Value t179820[] = {Value(k_79393), Value(78.0), Value(112.0)}; call(G.ease_223, undefined, t179820, uint32_t(3)); }); (num(t179822) * (1.0 - num(({ const Value t179821[] = {Value(k_79393), Value(284.0), Value(322.0)}; call(G.ease_223, undefined, t179821, uint32_t(3)); })))); });
for (Walk t179823(G.bloom3_3181); t179823.next();) { const Value t179824 = listOf(t179823.now()); Value r_79395 = element(t179824, 0.0); Value b_79396 = element(t179824, 1.0);
(void)({ const double t179825 = (num(b_79396) * u_79394); set(r_79395, NM(1289), Value(t179825), SITE(118429)); t179825; });
}
}
}
return ({ const Value t179826[] = {leaf4_79391, d_79392}; call(G.leaves2_3182, undefined, t179826, uint32_t(2)); });
}
// function 100565
Value w13171(const Call& c) { (void)c;   const Value k2_79560 = c.fn->held_()[0]; const Value ox2_79558 = c.fn->held_()[1]; const Value m4_79557 = c.fn->held_()[2];  Value X_79569 = c[0]; 
return Value((((num(X_79569) / num(k2_79560)) - num(ox2_79558)) / num(m4_79557)));
}
// size2 100596
Value f13173(double q2_79576, Value most_79513) { Globals& G = *now_; 
return ({ const Value t180162 = ({ const Value t180160 = G.STEPS2_3197; ({ const Value t180161[] = {Value(function(w13174, "", 1, {Value(q2_79576)}, 2))}; invoke(t180160, NM(355), SITE(118711), t180161, uint32_t(1)); }); }); truthy(t180162) ? t180162 : most_79513; });
}
// HOME2 101056
Value w13205(const Call& c) { (void)c;     Value z_79694 = c[0]; Value i_79695 = c[1]; 
return Value((((num(i_79695) * 30.0) * num(z_79694)) / 600.0));
}
// function 101438
Value w13224(const Call& c) { (void)c;   const Value c2_79761 = c.fn->held_()[0];  Value i_79769 = c[0]; 
return ({ const Value t180511 = get(c2_79761, NM(3095), SITE(118990)); ({ const Value t180512[] = {i_79769, Value(4.6)}; invoke(t180511, NM(1492), SITE(118991), t180512, uint32_t(2)); }); });
}
// arc2 101506
Value f13238(double r_79859, Value g_79860, double j_79861, double high4_79862, Value o_79797, Value R3_79856) { 
double t_79863 = ((M_PI * j_79861) / 6.0);
return listed({add(o_79797, Value(((num(R3_79856) * r_79859) * std::cos(t_79863)))), Value(((num(g_79860) - 2.0) + (((high4_79862 + 2.0) * r_79859) * std::sin(t_79863))))});
}
// car 102874
Value w13304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80236 = c[0]; Value d_80237 = c[1]; Value c2_80238 = c[2]; Value t181066 = c[3]; if (t181066.undef()) t181066 = Value(0.0); Value kind3_80239 = t181066; 
(void)({ const Value t181067 = self; ({ const Value t181068[] = {X_80236, d_80237}; invoke(t181067, NM(53), SITE(119358), t181068, uint32_t(2)); }); });
Value D9_80240 = add(d_80237, Value(1.75)); double L3_80241 = 4.3; double y_80242 = 0.88; double h4_80243 = 1.42; double a2_80244 = (truthy(kind3_80239) ? 0.15 : 0.75); double b_80245 = (truthy(kind3_80239) ? 2.9 : 3.15);
(void)({ const Value t181069 = self; ({ const Value t181070[] = {X_80236, add(X_80236, Value(L3_80241)), d_80237, D9_80240, Value(0.3), Value(y_80242), c2_80238}; invoke(t181069, NM(82), SITE(119359), t181070, uint32_t(7)); }); });
(void)({ const Value t181071 = self; ({ const Value t181072[] = {listed({listed({add(X_80236, Value(a2_80244)), Value(y_80242), add(d_80237, Value(0.08))}), listed({add(X_80236, Value(b_80245)), Value(y_80242), add(d_80237, Value(0.08))}), listed({Value((num(add(X_80236, Value(b_80245))) - 0.75)), Value(h4_80243), add(d_80237, Value(0.2))}), listed({add(add(X_80236, Value(a2_80244)), Value(0.45)), Value(h4_80243), add(d_80237, Value(0.2))})}), get(G.C2_3305, NM(266), SITE(119360))}; invoke(t181071, NM(644), SITE(119361), t181072, uint32_t(2)); }); });
(void)({ const Value t181073 = self; ({ const Value t181074[] = {add(add(X_80236, Value(a2_80244)), Value(0.45)), Value((num(add(X_80236, Value(b_80245))) - 0.75)), add(d_80237, Value(0.2)), Value((num(D9_80240) - 0.2)), Value(h4_80243), Value(h4_80243), c2_80238}; invoke(t181073, NM(418), SITE(119362), t181074, uint32_t(7)); }); });
(void)({ const Value t181075 = self; ({ const Value t181076[] = {listed({listed({add(X_80236, Value(b_80245)), Value(y_80242), add(d_80237, Value(0.08))}), listed({add(X_80236, Value(b_80245)), Value(y_80242), Value((num(D9_80240) - 0.08))}), listed({Value((num(add(X_80236, Value(b_80245))) - 0.75)), Value(h4_80243), Value((num(D9_80240) - 0.2))}), listed({Value((num(add(X_80236, Value(b_80245))) - 0.75)), Value(h4_80243), add(d_80237, Value(0.2))})}), get(G.C2_3305, NM(266), SITE(119363))}; invoke(t181075, NM(644), SITE(119364), t181076, uint32_t(2)); }); });
(void)({ const Value t181077 = self; ({ const Value t181078[] = {listed({listed({add(X_80236, Value(a2_80244)), Value(y_80242), add(d_80237, Value(0.08))}), listed({add(X_80236, Value(a2_80244)), Value(y_80242), Value((num(D9_80240) - 0.08))}), listed({add(add(X_80236, Value(a2_80244)), Value(0.45)), Value(h4_80243), Value((num(D9_80240) - 0.2))}), listed({add(add(X_80236, Value(a2_80244)), Value(0.45)), Value(h4_80243), add(d_80237, Value(0.2))})}), get(G.C2_3305, NM(266), SITE(119365))}; invoke(t181077, NM(644), SITE(119366), t181078, uint32_t(2)); }); });
(void)({ const Value t181079 = self; ({ const Value t181080[] = {listed({add(X_80236, Value(0.85)), Value((num(add(X_80236, Value(L3_80241))) - 0.85))}), Value((num(d_80237) - 0.03)), Value(0.32)}; invoke(t181079, NM(1431), SITE(119367), t181080, uint32_t(3)); }); });
return undefined;
}
// function 103595
Value w13380(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_80754 = c.fn->held_()[0]; const Value K_80750 = c.fn->held_()[1]; const Value B12_80812 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3];  Value X_80813 = c[0]; Value i_80814 = c[1]; Value h4_80815 = c[2]; 
Value c2_80816 = ({ Value t182240 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3305, NM(2257), SITE(119894)), lime_80754, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t182240, double(i32((num(call(h4_80815, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_80817 = less(({ const Value t182241[] = {Value(4.0)}; call(h4_80815, undefined, t182241, uint32_t(1)); }), Value(0.14), 0); double k_80818 = (0.2 * num(({ const Value t182242[] = {Value(5.0)}; call(h4_80815, undefined, t182242, uint32_t(1)); })));
if (lies3_80817) {
{
(void)({ const Value t182243 = K_80750; ({ const Value t182244[] = {add(X_80813, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_80818)), c2_80816}; invoke(t182243, NM(231), SITE(119895), t182244, uint32_t(5)); }); });
(void)({ const Value t182245 = K_80750; ({ const Value t182246[] = {X_80813, add(X_80813, Value(0.6)), Value((0.05 + k_80818)), Value((0.95 + k_80818)), Value(0.58), Value(0.58), ({ const Value t182247[] = {c2_80816, Value(0.9)}; call(G.dim6_3304, undefined, t182247, uint32_t(2)); })}; invoke(t182245, NM(418), SITE(119896), t182246, uint32_t(7)); }); });
(void)({ const Value t182248 = K_80750; ({ const Value t182249[] = {X_80813, Value((0.05 + k_80818)), Value((0.95 + k_80818)), Value(0.0), Value(0.5), ({ const Value t182250[] = {c2_80816, Value(0.7)}; call(G.dim6_3304, undefined, t182250, uint32_t(2)); })}; invoke(t182248, NM(84), SITE(119897), t182249, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t182251(listed({listed({Value(0.0), Value(0.3), ({ const Value t182253[] = {c2_80816, Value(0.9)}; call(G.dim6_3304, undefined, t182253, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t182254[] = {Value(6.0)}; call(h4_80815, undefined, t182254, uint32_t(1)); }), Value(0.5), 0) ? lime_80754 : c2_80816)}), listed({Value(0.6), Value(0.88), ({ const Value t182255[] = {c2_80816, Value(0.96)}; call(G.dim6_3304, undefined, t182255, uint32_t(2)); })})})); t182251.next();) { const Value t182252 = listOf(t182251.now()); Value y02_80819 = element(t182252, 0.0); Value y12_80820 = element(t182252, 1.0); Value q2_80821 = element(t182252, 2.0);
(void)({ const Value t182256 = K_80750; ({ const Value t182257[] = {add(X_80813, Value(0.29)), Value((0.34 + k_80818)), y02_80819, y12_80820, Value(0.29), q2_80821, Value(less(y12_80820, Value(0.8), 1))}; invoke(t182256, NM(744), SITE(119898), t182257, uint32_t(7)); }); });
}
if ((((Jmod(num(i_80814), 3.0) == 0.0) && less(add(X_80813, Value(4.0)), B12_80812, 0)) && !truthy(({ const Value t182260 = ({ const Value t182259 = g_80753; !truthy(t182259) ? t182259 : Value(({ Value t182258 = add(X_80813, Value(4.0)); less(t182258, element(g_80753, 0.0), 1); })); }); !truthy(t182260) ? t182260 : Value(less(X_80813, element(g_80753, 1.0), 0)); })))) {
(void)({ const Value t182261 = K_80750; ({ const Value t182262[] = {add(X_80813, Value(0.2)), Value(0.89), Value(0.3), add(X_80813, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t182263[] = {get(G.C2_3305, NM(621), SITE(119899)), Value((0.9 + (0.3 * num(({ const Value t182264[] = {Value(7.0)}; call(h4_80815, undefined, t182264, uint32_t(1)); })))))}; call(G.dim6_3304, undefined, t182263, uint32_t(2)); })}; invoke(t182261, NM(576), SITE(119900), t182262, uint32_t(8)); }); });
}
return undefined;
}
// function 104242
Value w13427(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0];  Value a2_81095 = c[0]; 
return ({ const Value t183340 = K_81041; ({ const Value t183341[] = {a2_81095, Value(5.4), Value(2.8), Value(3.0)}; invoke(t183340, NM(3117), SITE(120434), t183341, uint32_t(4)); }); });
}
// function 105553
Value w13490(const Call& c) { (void)c;   const Value c2_81348 = c.fn->held_()[0];  Value q2_81354 = c[0]; Value i_81355 = c[1]; 
return (truthy(i_81355) ? ({ const Value t183963 = c2_81348; ({ Arr* t183964 = array(1); spread(t183964, q2_81354); const Value t183964r = invoke(t183963, NM(165), SITE(120834), t183964->a, uint32_t(t183964->n)); keep(t183964); t183964r; }); }) : ({ const Value t183965 = c2_81348; ({ Arr* t183966 = array(1); spread(t183966, q2_81354); const Value t183966r = invoke(t183965, NM(166), SITE(120835), t183966->a, uint32_t(t183966->n)); keep(t183966); t183966r; }); }));
}
// function 106337
Value w13649(const Call& c) { (void)c;   const Value clip2_82235 = c.fn->held_()[0]; const Value side7_82239 = c.fn->held_()[1]; const Value z0_82246 = c.fn->held_()[2]; const Value k_82228 = c.fn->held_()[3];  Value f3_82247 = c[0]; 
Value z2_82248 = (truthy(clip2_82235) ? ({ const Value t185305[] = {side7_82239, get(f3_82247, NM(77), SITE(121628)), z0_82246}; call(clip2_82235, undefined, t185305, uint32_t(3)); }) : z0_82246); Value shut3_82249 = ({ const Value t185308 = clip2_82235; !truthy(t185308) ? t185308 : ({ const Value t185306 = get(get(k_82228, NM(1302), SITE(121629)), NM(3039), SITE(121630)); ({ const Value t185307[] = {Value(function(w13650, "", 1, {f3_82247}, 2))}; invoke(t185306, NM(55), SITE(121631), t185307, uint32_t(1)); }); }); });
return Value((less(side7_82239, Value(0.0), 0) ? ({ double t185309 = (30.0 - num(z2_82248)); Jmin(t185309, (truthy(shut3_82249) ? (-8.6) : (-num(get(f3_82247, NM(1664), SITE(121632)))))); }) : ({ double t185310 = (num(add(get(f3_82247, NM(1677), SITE(121633)), z2_82248)) - 35.6); Jmax(t185310, num((truthy(shut3_82249) ? add(get(f3_82247, NM(1677), SITE(121634)), Value(1.6)) : get(f3_82247, NM(1665), SITE(121635))))); })));
}
// function 106375
Value w13656(const Call& c) { (void)c;     Value v_82288 = c[0]; 
return Value((num(v_82288) / 255.0));
}
// function 106669
Value w13745(const Call& c) { (void)c;     Value d_82659 = c[0]; 
return Value(!equal(get(d_82659, NM(262), SITE(122093)), Value(false)));
}
// area4 106970
Value w13789(const Call& c) { (void)c;     Value p_82918 = c[0]; 
double a2_82919 = 0.0;
{ double i_82920 = 0.0; double j_82921 = (num(lengthOf(p_82918, SITE(122485))) - 1.0);
for (; ({ double t186246 = i_82920; less(Value(t186246), lengthOf(p_82918, SITE(122486)), 0); }); (void)(j_82921 = ({ const double t186244 = i_82920; i_82920 = (t186244 + 1.0); t186244; }))) {
(void)(a2_82919 = ({ double t186250 = a2_82919; (t186250 + ({ double t186249 = ({ Value t186247 = element(element(p_82918, j_82921), 0.0); (num(t186247) * num(element(element(p_82918, i_82920), 1.0))); }); (t186249 - ({ Value t186248 = element(element(p_82918, i_82920), 0.0); (num(t186248) * num(element(element(p_82918, j_82921), 1.0))); })); })); }));
} }
return Value((a2_82919 / 2.0));
}
// bi 108619
Value w13872(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// function 109187
Value w13899(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_83264 = c.fn->held_()[0]; const Value l_83262 = c.fn->held_()[1];  Value q2_83269 = c[0]; Value i_83270 = c[1]; 
Value m3_83271 = ({ const Value t187083 = self; ({ const Value t187084[] = {q2_83269}; invoke(t187083, NM(479), SITE(123032), t187084, uint32_t(1)); }); }); bool moves_83272 = (less(m3_83271, Value(0.0), 1) && less(m3_83271, Value(G.WAY3_3496), 0));
double u_83273 = (1.0 - ({ Value t187088 = ({ const Value t187085[] = {m3_83271, Value(0.2), Value((G.OUT3_3490 - 0.5))}; call(G.ease_223, undefined, t187085, uint32_t(3)); }); (num(t187088) * (1.0 - num(({ const Value t187086[] = {m3_83271, Value((({ double t187087 = G.WAY3_3496; (t187087 - G.OUT3_3490); }) + 0.5)), Value((G.WAY3_3496 - 0.2))}; call(G.ease_223, undefined, t187086, uint32_t(3)); })))); })); Value sd_83274 = (less(m3_83271, Value((G.WAY3_3496 / 2.0)), 0) ? get(A3_83264, NM(100), SITE(123033)) : Value((-num(get(A3_83264, NM(100), SITE(123034)))))); Value so_83275 = (less(sd_83274, Value(0.0), 1) ? ({ double t187089 = G.ER_3488; add(Value(t187089), element(get(q2_83269, NM(77), SITE(123035)), 1.0)); }) : Value(({ double t187090 = G.EL_3487; (t187090 - num(element(get(q2_83269, NM(77), SITE(123036)), 1.0))); })));
(void)({ const Value t187091 = l_83262; ({ const Value t187092[] = {({ Obj* t187093 = object(8); copyInto(t187093, q2_83269); t187093->put(NM(49), ({ const Value t187094 = get(q2_83269, NM(49), SITE(123037)); !t187094.none() ? t187094 : i_83270; })); t187093->put(NM(83), ({ const Value t187095[] = {Value(({ double t187099 = ({ Value t187098 = ({ Value t187097 = get(self, NM(53), SITE(123038)); add(t187097, ({ const Value t187096 = get(q2_83269, NM(237), SITE(123039)); truthy(t187096) ? t187096 : Value(0.0); })); }); (num(t187098) - (num(i_83270) * 0.5)); }); (t187099 + (num(m3_83271) * 0.06)); })), ({ Value t187100 = get(self, NM(53), SITE(123040)); add(t187100, element(get(q2_83269, NM(77), SITE(123041)), 0.0)); }), Value(u_83273)}; call(G.mix3_221, undefined, t187095, uint32_t(3)); })); t187093->put(NM(112), ({ const Value t187101[] = {({ const Value t187102 = self; ({ const Value t187103[] = {q2_83269}; invoke(t187102, NM(2010), SITE(123042), t187103, uint32_t(1)); }); }), so_83275, Value(u_83273)}; call(G.mix3_221, undefined, t187101, uint32_t(3)); })); t187093->put(NM(918), Value((-num(get(A3_83264, NM(100), SITE(123043)))))); t187093->put(NM(111), (moves_83272 ? Value((({ double t187105 = (num(m3_83271) * 2.0); (t187105 / num(({ const Value t187104[] = {get(q2_83269, NM(135), SITE(123044))}; call(G.stride_3497, undefined, t187104, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t187093->put(NM(336), Value((({ Value t187106 = get(q2_83269, NM(167), SITE(123045)); (num(t187106) * (1.0 + (0.35 * num(get(A3_83264, NM(1022), SITE(123046)))))); }) > 2.4))); t187093->put(NM(70), get(q2_83269, NM(3164), SITE(123047))); Value{t187093}; })}; invoke(t187091, NM(2), SITE(123048), t187092, uint32_t(1)); }); });
return undefined;
}
// ROW5 109323
Value w13902(const Call& c) { (void)c;     Value i_83281 = c[0]; 
return Value((2.63 - (num(i_83281) * 0.275)));
}
// function 110166
Value w13923(const Call& c) { (void)c;   const double mid5_83342 = num(c.fn->held_()[0]);  Value K_83344 = c[0]; 
return f3436(K_83344, mid5_83342, 800.0);
}
// calm 110555
Value w13957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83448 = c[0]; Value side7_83449 = c[1]; Value o_83450 = c[2]; Value z_83451 = c[3]; 
Value h4_83452 = ({ const Value t187512 = self; ({ const Value t187513[] = {p_83448, side7_83449, o_83450, z_83451}; invoke(t187512, NM(3177), SITE(123419), t187513, uint32_t(4)); }); }); double d_83453 = (num(o_83450) - num(get(p_83448, NM(1664), SITE(123420))));
if ((less(side7_83449, Value(0.0), 1) || !((d_83453 > 1.8) && (d_83453 < 70.0)))) {
return h4_83452;
}
Value t_83454 = ({ const Value t187514 = self; ({ const Value t187515[] = {get(p_83448, NM(77), SITE(123421))}; invoke(t187514, NM(341), SITE(123422), t187515, uint32_t(1)); }); });
return (less(t_83454, Value(0.2), 1) ? Value(Jmax(num(h4_83452), ({ Value t187521 = ({ const Value t187516[] = {add(({ const Value t187517 = get(self, NM(4), SITE(123423)); ({ const Value t187518[] = {get(p_83448, NM(77), SITE(123424))}; invoke(t187517, NM(40), SITE(123425), t187518, uint32_t(1)); }); }), t_83454), h4_83452, ({ const Value t187519[] = {Value(d_83453), Value(12.0), Value(70.0)}; call(G.ease_223, undefined, t187519, uint32_t(3)); })}; call(G.mix3_221, undefined, t187516, uint32_t(3)); }); (num(t187521) - (num(t_83454) * (1.0 - num(({ const Value t187520[] = {Value(d_83453), Value(1.8), Value(3.4)}; call(G.ease_223, undefined, t187520, uint32_t(3)); }))))); }))) : h4_83452);
}
// function 110862
Value w14011(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83624 = c.fn->held_()[0]; Box* j_83723 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_83687 = c.fn->held_()[2];  Value v_83787 = c[0]; 
return Value((num(v_83787) * (0.93 + (0.13 * num(({ const Value t188297[] = {get(w_83624, NM(106), SITE(124165)), Value(84.0), j_83723->v, add(side7_83687, Value(1.0))}; call(G.hash_224, undefined, t188297, uint32_t(4)); }))))));
}
// o 110952
double f14042(Value q2_83868, Value e_83866) { 
return (num(e_83866) * num(add((less(e_83866, Value(0.0), 0) ? get(q2_83868, NM(1664), SITE(124228)) : get(q2_83868, NM(1665), SITE(124229))), Value(0.5))));
}
// constructor 112545
Value w14260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85231 = c[0]; Value t191292 = c[1]; if (t191292.undef()) t191292 = Value(object()); Value o_85232 = t191292; 
(void)({ const Value t191293 = c2_85231; set(self, NM(128), t191293, SITE(127279)); t191293; });
(void)({ const Value t191294 = o_85232; set(self, NM(112), t191294, SITE(127280)); t191294; });
(void)({ const bool t191295 = false; set(self, NM(314), Value(t191295), SITE(127281)); t191295; });
(void)({ const bool t191296 = false; set(self, NM(1166), Value(t191296), SITE(127282)); t191296; });
(void)({ const Value t191297 = null; set(self, NM(133), t191297, SITE(127283)); t191297; });
Value b_85233 = ({ const Value t191298 = get(o_85232, NM(6), SITE(127284)); truthy(t191298) ? t191298 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t191305 = ({ Obj* t191299 = object(7); copyInto(t191299, G.INKS_3607); t191299->put(NM(6), b_85233); t191299->put(NM(1056), ({ const Value t191300 = get(o_85232, NM(1056), SITE(127285)); truthy(t191300) ? t191300 : get(G.INKS_3607, NM(3237), SITE(127286)); })); t191299->put(NM(127), ({ const Value t191301[] = {b_85233, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc11_3606, undefined, t191301, uint32_t(3)); })); t191299->put(NM(203), ({ const Value t191302[] = {b_85233, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_3606, undefined, t191302, uint32_t(3)); })); t191299->put(NM(271), ({ const Value t191303[] = {b_85233, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc11_3606, undefined, t191303, uint32_t(3)); })); t191299->put(NM(239), ({ const Value t191304[] = {b_85233, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc11_3606, undefined, t191304, uint32_t(3)); })); Value{t191299}; }); set(self, NM(135), t191305, SITE(127287)); t191305; });
(void)({ const Value t191307 = ({ const Value t191306 = TX(82); set(c2_85231, NM(157), t191306, SITE(127288)); t191306; }); set(c2_85231, NM(156), t191307, SITE(127289)); t191307; });
return self;
}
// L3 117185
Value w14566(const Call& c) { (void)c;   const Value P14_86056 = c.fn->held_()[0]; const Value dx_86059 = c.fn->held_()[1]; const Value y_86060 = c.fn->held_()[2]; const Value c2_86061 = c.fn->held_()[3];  Value q2_86065 = restArgs(c, 0); 
return ({ const Value t194934 = P14_86056; ({ const Value t194935[] = {add(TX(1643), ({ const Value t194938 = ({ const Value t194936 = q2_86065; ({ const Value t194937[] = {Value(function(w14567, "", 1, {dx_86059, y_86060}, 2))}; invoke(t194936, NM(16), SITE(128423), t194937, uint32_t(1)); }); }); ({ const Value t194939[] = {TX(2502)}; invoke(t194938, NM(17), SITE(128424), t194939, uint32_t(1)); }); })), Value(3.0), c2_86061, Value(1.0)}; invoke(t194934, NM(183), SITE(128425), t194935, uint32_t(4)); }); });
}
// nose 117997
Value w14613(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86217 = c[0]; 
Value c2_86218 = ({ const Value t196044[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3624, undefined, t196044, uint32_t(6)); });
(void)({ const Value t196045 = P14_86217; ({ const Value t196046[] = {({ const Value t196047[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3624, undefined, t196047, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196045, NM(181), SITE(128807), t196046, uint32_t(2)); }); });
(void)({ const Value t196048 = P14_86217; ({ const Value t196049[] = {c2_86218, TX(1446)}; invoke(t196048, NM(181), SITE(128808), t196049, uint32_t(2)); }); });
(void)({ const Value t196050 = P14_86217; ({ const Value t196051[] = {c2_86218, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t196050, NM(236), SITE(128809), t196051, uint32_t(4)); }); });
(void)({ const Value t196052 = P14_86217; ({ const Value t196053[] = {c2_86218, Value(0.6), TX(2505), Value(0.7)}; invoke(t196052, NM(183), SITE(128810), t196053, uint32_t(4)); }); });
(void)({ Value t196054 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4583(P14_86217, t196054, TX(9), made(SHAPE(2053), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_86219 = ({ const Value t196055[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t196055, uint32_t(7)); });
(void)({ const Value t196056 = P14_86217; ({ const Value t196057[] = {h4_86219, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.3), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t196056, NM(236), SITE(128811), t196057, uint32_t(4)); }); });
(void)({ const Value t196058 = P14_86217; ({ const Value t196059[] = {h4_86219, Value(0.5), TX(2505), Value(0.6)}; invoke(t196058, NM(183), SITE(128812), t196059, uint32_t(4)); }); });
(void)({ Value t196061 = ({ const Value t196060[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3624, undefined, t196060, uint32_t(4)); }); f4563(P14_86217, t196061, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t196062 = P14_86217; ({ const Value t196063[] = {TX(1857), ({ const Value t196064[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3624, undefined, t196064, uint32_t(4)); })}; invoke(t196062, NM(257), SITE(128813), t196063, uint32_t(2)); }); });
Value g_86220 = ({ const Value t196065[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3627, undefined, t196065, uint32_t(5)); });
(void)({ const Value t196066[] = {P14_86217, g_86220, Value(63.0), Value(78.0)}; call(G.hole2_3650, undefined, t196066, uint32_t(4)); });
(void)({ const Value t196067[] = {P14_86217, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1423), Value(0.9), Value(1.8)}; call(G.slats_3649, undefined, t196067, uint32_t(9)); });
(void)({ const Value t196068 = P14_86217; ({ const Value t196069[] = {g_86220, Value(1.0), TX(1423), Value(0.9)}; invoke(t196068, NM(183), SITE(128814), t196069, uint32_t(4)); }); });
(void)({ const Value t196070[] = {P14_86217, Value(40.0), Value(56.0), TX(1423), Value(87.0), Value(82.0)}; call(G.bump2_6670, undefined, t196070, uint32_t(6)); });
(void)({ const Value t196071[] = {P14_86217, Value(48.0), TX(39)}; call(G.plate4_6671, undefined, t196071, uint32_t(3)); });
(void)({ const Value t196072 = P14_86217; ({ const Value t196073[] = {({ const Value t196074[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3625, undefined, t196074, uint32_t(5)); }), TX(2562)}; invoke(t196072, NM(181), SITE(128815), t196073, uint32_t(2)); }); });
(void)({ const Value t196075 = P14_86217; ({ const Value t196076[] = {({ const Value t196077[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3625, undefined, t196077, uint32_t(5)); }), TX(1446)}; invoke(t196075, NM(181), SITE(128816), t196076, uint32_t(2)); }); });
return undefined;
}
// nose 118189
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86252 = c[0]; 
(void)({ const Value t196253 = P14_86252; ({ const Value t196254[] = {({ const Value t196255[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3625, undefined, t196255, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196253, NM(181), SITE(128878), t196254, uint32_t(3)); }); });
(void)f4562(P14_86252, TX(180), Value(54.0), 74.0, 11.0, TX(2549), undefined);
(void)f4562(P14_86252, TX(1857), Value(54.0), 54.0, 4.6, TX(2510), undefined);
(void)({ const Value t196256 = P14_86252; ({ const Value t196257[] = {({ const Value t196258[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3627, undefined, t196258, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196256, NM(183), SITE(128879), t196257, uint32_t(4)); }); });
(void)({ const Value t196259 = P14_86252; ({ const Value t196260[] = {({ const Value t196261[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3625, undefined, t196261, uint32_t(5)); }), TX(2510)}; invoke(t196259, NM(181), SITE(128880), t196260, uint32_t(2)); }); });
(void)({ const Value t196262[] = {P14_86252, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6670, undefined, t196262, uint32_t(6)); });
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
// sec3 125056
Value w14958(const Call& c) { (void)c;     Value p_87921 = c[0]; 
return ({ const Value t208891 = p_87921; ({ const Value t208892[] = {Value(function(w14959, "", 1, {}, 2))}; invoke(t208891, NM(16), SITE(133289), t208892, uint32_t(1)); }); });
}
// mesh3 126460
Value f15022(double q2_88270, double x02_88271, double x12_88272, double y02_88273, double y12_88274, double w_88275, double h4_88276, Value c3_88277, double a2_88278, Value P14_88260) { 
Value p_88279 = TX(2);
double n3_88280 = (w_88275 / 2.0);
{ double i_88281 = 0.0; Box* x_88282 = box(Value(x02_88271));
for (bool t211435 = false;; t211435 = true) { if (t211435) { x_88282 = box(x_88282->v); (void)(x_88282->v = add(x_88282->v, Value((n3_88280 * 1.5))));
(i_88281 = (i_88281 + 1.0));
 } if (!less(x_88282->v, Value(x12_88272), 0)) break;
{ Box* y_88283 = box(Value((y02_88273 + (truthy(Jmod(i_88281, 2.0)) ? (h4_88276 / 2.0) : 0.0))));
for (bool t211436 = false;; t211436 = true) { if (t211436) { y_88283 = box(y_88283->v); (void)(y_88283->v = add(y_88283->v, Value(h4_88276)));
 } if (!less(y_88283->v, Value(y12_88274), 0)) break;
{
Value v_88284 = ({ const Value t211437 = listed({listed({Value(n3_88280), Value(0.0)}), listed({Value((n3_88280 / 2.0)), Value((h4_88276 / 2.0))}), listed({Value(((-n3_88280) / 2.0)), Value((h4_88276 / 2.0))}), listed({Value((-n3_88280)), Value(0.0)}), listed({Value(((-n3_88280) / 2.0)), Value(((-h4_88276) / 2.0))})}); ({ const Value t211438[] = {Value(function(w15023, "", 1, {Value(reinterpret_cast<uint64_t>(x_88282), 0), Value(reinterpret_cast<uint64_t>(y_88283), 0)}, 2))}; invoke(t211437, NM(16), SITE(134272), t211438, uint32_t(1)); }); });
(void)(p_88279 = ({ Value t211441 = p_88279; add(t211441, add(add(TX(1643), ({ const Value t211439 = v_88284; ({ const Value t211440[] = {TX(2502)}; invoke(t211439, NM(17), SITE(134273), t211440, uint32_t(1)); }); })), TX(197))); }));
}
} }
} }
(void)({ const Value t211442 = P14_88260; ({ const Value t211443[] = {p_88279, Value(q2_88270), c3_88277, Value(a2_88278)}; invoke(t211442, NM(1804), SITE(134274), t211443, uint32_t(4)); }); });
return undefined;
}
// draw 126609
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88312 = c[0]; 
Value s2_88313 = TX(12036);
(void)({ const Value t211615 = P14_88312; ({ const Value t211616[] = {s2_88313, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211615, NM(96), SITE(134341), t211616, uint32_t(2)); }); });
(void)({ const Value t211617 = P14_88312; ({ const Value t211618[] = {s2_88313, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t211617, NM(1805), SITE(134342), t211618, uint32_t(4)); }); });
(void)({ const Value t211619 = P14_88312; ({ const Value t211620[] = {s2_88313, Value(0.35), TX(1424), Value(0.8)}; invoke(t211619, NM(1804), SITE(134343), t211620, uint32_t(4)); }); });
(void)({ const Value t211621 = P14_88312; ({ const Value t211622[] = {({ const Value t211623[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3864, undefined, t211623, uint32_t(5)); }), TX(1424)}; invoke(t211621, NM(96), SITE(134344), t211622, uint32_t(2)); }); });
(void)({ const Value t211624 = P14_88312; ({ const Value t211625[] = {({ const Value t211626[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3864, undefined, t211626, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t211624, NM(1804), SITE(134345), t211625, uint32_t(4)); }); });
(void)({ const Value t211627 = P14_88312; ({ const Value t211628[] = {TX(12037), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t211627, NM(181), SITE(134346), t211628, uint32_t(2)); }); });
(void)({ const Value t211629 = P14_88312; ({ const Value t211630[] = {TX(12038), TX(1424)}; invoke(t211629, NM(181), SITE(134347), t211630, uint32_t(2)); }); });
Value r_88314 = TX(12039);
(void)({ const Value t211631 = P14_88312; ({ const Value t211632[] = {r_88314, Value(3.5), TX(1424), Value(1.0)}; invoke(t211631, NM(183), SITE(134348), t211632, uint32_t(4)); }); });
(void)({ const Value t211633 = P14_88312; ({ const Value t211634[] = {r_88314, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t211633, NM(183), SITE(134349), t211634, uint32_t(4)); }); });
(void)({ const Value t211635 = P14_88312; ({ const Value t211636[] = {TX(12040), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t211635, NM(183), SITE(134350), t211636, uint32_t(4)); }); });
(void)({ const Value t211637 = P14_88312; ({ const Value t211638[] = {({ const Value t211639[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3865, undefined, t211639, uint32_t(3)); }), TX(1424)}; invoke(t211637, NM(181), SITE(134351), t211638, uint32_t(2)); }); });
(void)({ const Value t211640 = P14_88312; ({ const Value t211641[] = {({ const Value t211642[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3865, undefined, t211642, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211640, NM(181), SITE(134352), t211641, uint32_t(2)); }); });
(void)({ const Value t211643 = P14_88312; ({ const Value t211644[] = {({ const Value t211645[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3865, undefined, t211645, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t211643, NM(236), SITE(134353), t211644, uint32_t(4)); }); });
(void)({ const Value t211646 = P14_88312; ({ const Value t211647[] = {({ const Value t211648[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3865, undefined, t211648, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t211646, NM(181), SITE(134354), t211647, uint32_t(2)); }); });
(void)({ const Value t211649 = P14_88312; ({ const Value t211650[] = {({ const Value t211651[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3865, undefined, t211651, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211649, NM(183), SITE(134355), t211650, uint32_t(4)); }); });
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
// CLOTH7 129785
Value w15150(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89134 = c[0]; 
return ({ const Value t217411[] = {get(({ const Value t217412[] = {Value(44.0), (truthy(get(get(P14_89134, NM(112), SITE(136482)), NM(6), SITE(136483))) ? add(TX(1341), ({ const Value t217415 = ({ const Value t217413 = get(get(P14_89134, NM(112), SITE(136478)), NM(6), SITE(136479)); ({ const Value t217414[] = {Value(function(w15151, "", 1, {}, 2))}; invoke(t217413, NM(16), SITE(136480), t217414, uint32_t(1)); }); }); ({ const Value t217416[] = {TX(2)}; invoke(t217415, NM(17), SITE(136481), t217416, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1332, undefined, t217412, uint32_t(2)); }), NM(161), SITE(136484))}; call(G.rgb8_3945, undefined, t217411, uint32_t(1)); });
}
// between4 130479
Value w15186(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89400 = c[0]; Value y02_89401 = c[1]; Value x12_89402 = c[2]; Value y12_89403 = c[3]; Value t218703 = c[4]; if (t218703.undef()) t218703 = Value(0.0); Value b_89404 = t218703; 
return get((G.lane2_3963 = made(SHAPE(2084), {x02_89400, x12_89402, y02_89401, y12_89403, b_89404, glue({({ const Value t218704[] = {x02_89400, y02_89401, x12_89402, y12_89403, b_89404}; call(G.two5_3962, undefined, t218704, uint32_t(5)); }), TX(2502), ({ const Value t218705[] = {Value((-num(x12_89402)))}; call(G.N5_3949, undefined, t218705, uint32_t(1)); }), TX(1), ({ const Value t218706[] = {y12_89403}; call(G.N5_3949, undefined, t218706, uint32_t(1)); }), TX(8817), ({ const Value t218707[] = {Value((((-num(add(x02_89400, x12_89402))) / 2.0) - num(b_89404)))}; call(G.N5_3949, undefined, t218707, uint32_t(1)); }), TX(1), ({ const Value t218708[] = {Value((num(add(y02_89401, y12_89403)) / 2.0))}; call(G.N5_3949, undefined, t218708, uint32_t(1)); }), TX(197), ({ const Value t218709[] = {Value((-num(x02_89400)))}; call(G.N5_3949, undefined, t218709, uint32_t(1)); }), TX(1), ({ const Value t218710[] = {y02_89401}; call(G.N5_3949, undefined, t218710, uint32_t(1)); }), TX(2503)})})), NM(217), SITE(136950));
}
// draw 130825
Value w15232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89639 = c[0]; Value L3_89640 = c[1]; Value X_89641 = c[2]; 
const Value t219262 = listOf(({ const Value t219261[] = {P14_89639, L3_89640, X_89641, made(SHAPE(2086), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3953, undefined, t219261, uint32_t(4)); })); Value x_89642 = element(t219262, 0.0); Value y_89643 = element(t219262, 1.0);
(void)({ const Value t219263[] = {P14_89639, ({ const Value t219264[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_89643) - 3.0)), Value(0.0)}; call(G.two5_3962, undefined, t219264, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3955, undefined, t219263, uint32_t(4)); });
(void)({ const Value t219265 = P14_89639; ({ const Value t219266[] = {glue({TX(2527), ({ const Value t219267[] = {Value((num(L3_89640) * 0.13))}; call(G.N5_3949, undefined, t219267, uint32_t(1)); }), TX(13370), ({ const Value t219268[] = {Value((num(L3_89640) * 0.13))}; call(G.N5_3949, undefined, t219268, uint32_t(1)); }), TX(12497), ({ const Value t219269[] = {Value((num(y_89643) - 4.0))}; call(G.N5_3949, undefined, t219269, uint32_t(1)); }), TX(2530), ({ const Value t219270[] = {Value((num(y_89643) - 4.0))}; call(G.N5_3949, undefined, t219270, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219265, NM(1804), SITE(137016), t219266, uint32_t(4)); }); });
Value q2_89644 = ({ const Value t219271[] = {Value((num(L3_89640) - 40.0))}; call(X_89641, undefined, t219271, uint32_t(1)); });
(void)({ const Value t219272[] = {P14_89639, Value((num(q2_89644) * 0.52)), Value((num(q2_89644) * 0.9)), Value((num(L3_89640) - 76.0)), Value((num(L3_89640) - 44.0))}; call(G.lid4_3960, undefined, t219272, uint32_t(5)); });
(void)({ x_89642; undefined; });
return undefined;
}
// warm 131861
Value w15378(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm13_4292;
}
// shows 133133
Value w15484(const Call& c) { (void)c;     Value q2_90908 = c[0]; Value A3_90909 = c[1]; 
Value o_90910 = get(q2_90908, NM(112), SITE(139401)); Value e_90911 = get(A3_90909, NM(805), SITE(139402)); Value a2_90912 = get(q2_90908, NM(95), SITE(139403)); double back5_90913 = ({ double t222193 = (({ Value t222191 = element(e_90911, 0.0); (num(t222191) - num(get(q2_90908, NM(7), SITE(139404)))); }) * (-std::sin(num(a2_90912)))); (t222193 + (({ Value t222192 = element(e_90911, 2.0); (num(t222192) - num(get(q2_90908, NM(108), SITE(139405)))); }) * std::cos(num(a2_90912)))); });
return Value(((back5_90913 > (((-num(get(get(q2_90908, NM(221), SITE(139406)), NM(58), SITE(139407)))) / 2.0) - 0.5)) && (!truthy(o_90910) || ({ Value t222201 = get(q2_90908, NM(115), SITE(139408)); equal(t222201, Value((num(({ const Value t222200 = ({ Value t222195; t222195 = ({ const Value t222199 = ({ const Value t222198 = ({ const Value t222196 = get(get(A3_90909, NM(1667), SITE(139409)), NM(1391), SITE(139410)); ({ const Value t222197[] = {element(get(o_90910, NM(3304), SITE(139411)), 0.0)}; invoke(t222196, NM(176), SITE(139412), t222197, uint32_t(1)); }); }); if (t222198.none()) goto L222194; get(t222198, NM(531), SITE(139413)); }); if (t222199.none()) goto L222194; lengthOf(t222199, SITE(139414)); }); L222194: t222195; }); truthy(t222200) ? t222200 : Value(1.0); })) - 1.0))); }))));
}
// mix12 137005
Value w15837(const Call& c) { (void)c;     Value a2_92680 = c[0]; Value b_92681 = c[1]; Value t_92682 = c[2]; 
return ({ const Value t227941 = a2_92680; ({ const Value t227942[] = {Value(function(w15838, "", 2, {b_92681, t_92682}, 2))}; invoke(t227941, NM(16), SITE(143702), t227942, uint32_t(1)); }); });
}
// heads 137756
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value o_92979 = c[0]; 
return ({ const Value t228500[] = {o_92979, Value(G.STAND2_4225), Value((-2.0)), Value((-4.0)), TX(46), TX(46)}; call(G.pose2_4241, undefined, t228500, uint32_t(6)); });
}
// kicked 138792
Value w15984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93322 = c[0]; 
Value g_93323 = get(self, NM(3158), SITE(144864)); Value x_93324 = get(self, NM(222), SITE(144865));
if (((!equal(get(self, NM(56), SITE(144866)), TX(2525)) && !equal(get(self, NM(56), SITE(144867)), TX(2977))) || less(get(self, NM(422), SITE(144868)), Value(2.0), 0))) {
return undefined;
}
bool old3_93325 = less(get(self, NM(395), SITE(144869)), Value(1994.0), 0); Value w_93326 = (({ double t229689 = std::fabs(({ Value t229687 = get(a2_93322, NM(7), SITE(144872)); (num(t229687) - num(add(x_93324, get(g_93323, NM(555), SITE(144873))))); })); (t229689 < std::fabs(({ Value t229688 = get(a2_93322, NM(7), SITE(144874)); (num(t229688) - num(add(x_93324, get(g_93323, NM(359), SITE(144875))))); }))); }) ? get(g_93323, NM(555), SITE(144870)) : get(g_93323, NM(359), SITE(144871)));
if ((old3_93325 && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t229690 = self; ({ const Value t229691[] = {get(G.BIT_3472, NM(3466), SITE(144876)), add(add(x_93324, get(g_93323, NM(534), SITE(144877))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t229690, NM(3159), SITE(144878), t229691, uint32_t(8)); }); });
{ double n3_93327 = 0.0;
for (; (n3_93327 < 5.0); (n3_93327 = (n3_93327 + 1.0))) {
(void)({ const Value t229693 = self; ({ const Value t229694[] = {Value(5.0), ({ Value t229695 = add(add(x_93324, get(g_93323, NM(534), SITE(144879))), Value(0.5)); add(t229695, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3465, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t229693, NM(795), SITE(144880), t229694, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_93325)) {
(void)({ const Value t229696 = self; ({ const Value t229697[] = {get(G.BIT_3472, NM(596), SITE(144881)), add(x_93324, w_93326), get(g_93323, NM(126), SITE(144882)), Value((-num(({ const Value t229698[] = {Value(1.2), Value(2.0)}; call(G.between3_3466, undefined, t229698, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t229696, NM(3159), SITE(144883), t229697, uint32_t(8)); }); });
}
}
return undefined;
}
// slide 140380
Value w16079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94059 = c[0]; Value L3_94060 = c[1]; Value k_94061 = c[2]; 
Value m3_94062 = get(self, NM(235), SITE(147103)); Value C5_94063 = get(self, NM(128), SITE(147104)); double mu_94064 = (0.72 * G.G14_4284); double ca_94065 = std::cos(num(get(m3_94062, NM(95), SITE(147105)))); double sa_94066 = std::sin(num(get(m3_94062, NM(95), SITE(147106)))); double I2_94067 = (({ double t232102 = Jpow(num(get(C5_94063, NM(58), SITE(147107))), 2.0); (t232102 + Jpow(num(get(C5_94063, NM(4), SITE(147108))), 2.0)); }) / 12.0); bool free4_94068 = ((((equal(k_94061, TX(1078)) && less(get(self, NM(899), SITE(147109)), Value(3.0), 1)) || equal(k_94061, TX(6745))) || equal(k_94061, TX(1110))) || equal(k_94061, TX(13767)));
double fx2_94069 = 0.0; double fz_94070 = 0.0; double tq_94071 = 0.0;
for (Walk t232103(listed({get(C5_94063, NM(359), SITE(147110)), get(C5_94063, NM(555), SITE(147111))})); t232103.next();) { Value d_94072 = t232103.now();
{
double rx_94073 = (num(d_94072) * ca_94065); double rz_94074 = (num(d_94072) * sa_94066); double vx_94075 = ({ Value t232104 = get(m3_94062, NM(2648), SITE(147112)); (num(t232104) - (num(get(m3_94062, NM(4), SITE(147113))) * rz_94074)); }); Value vz_94076 = ({ Value t232105 = get(m3_94062, NM(3492), SITE(147114)); add(t232105, Value((num(get(m3_94062, NM(4), SITE(147115))) * rx_94073))); }); double lon_94077 = ((vx_94075 * ca_94065) + (num(vz_94076) * sa_94066)); double lat2_94078 = (((-vx_94075) * sa_94066) + (num(vz_94076) * ca_94065)); double s2_94079 = ({ const double t232106 = Jhypot(lon_94077, lat2_94078); truthy(t232106) ? t232106 : 1.0; });
double a2_94080 = ((((-mu_94064) / 2.0) * lon_94077) / Jmax(s2_94079, 0.6)); Value b_94081 = Value(((((-mu_94064) / 2.0) * lat2_94078) / Jmax(s2_94079, 0.6)));
if (free4_94068) {
{
(void)(a2_94080 = (((-0.7) * Jsign(lon_94077)) * num(({ const Value t232107[] = {Value(std::fabs(lon_94077))}; call(G.clamp19_4279, undefined, t232107, uint32_t(1)); }))));
(void)(b_94081 = ({ const Value t232108[] = {Value(((-lat2_94078) * 14.0)), Value(((-mu_94064) / 2.0)), Value((mu_94064 / 2.0))}; call(G.clamp19_4279, undefined, t232108, uint32_t(3)); }));
}
}
double X_94082 = ({ double t232109 = (a2_94080 * ca_94065); (t232109 - (num(b_94081) * sa_94066)); }); double Z6_94083 = ({ double t232110 = (a2_94080 * sa_94066); (t232110 + (num(b_94081) * ca_94065)); });
(void)(fx2_94069 = (fx2_94069 + X_94082));
(void)(fz_94070 = (fz_94070 + Z6_94083));
(void)(tq_94071 = (tq_94071 + ((rx_94073 * Z6_94083) - (rz_94074 * X_94082))));
}
}
(void)({ const Value t232111 = m3_94062; const Value t232113 = get(t232111, NM(2648), SITE(147116)); const Value t232114 = add(t232113, Value((fx2_94069 * num(h4_94059)))); set(t232111, NM(2648), t232114, SITE(147117)); t232114; });
(void)({ const Value t232115 = m3_94062; const Value t232117 = get(t232115, NM(3492), SITE(147118)); const Value t232118 = add(t232117, Value((fz_94070 * num(h4_94059)))); set(t232115, NM(3492), t232118, SITE(147119)); t232118; });
(void)({ const Value t232119 = m3_94062; const Value t232121 = get(t232119, NM(4), SITE(147120)); const Value t232122 = add(t232121, Value(((tq_94071 / I2_94067) * num(h4_94059)))); set(t232119, NM(4), t232122, SITE(147121)); t232122; });
(void)({ const double t232124 = ({ double t232123 = ((-fx2_94069) * sa_94066); (t232123 + (fz_94070 * ca_94065)); }); set(self, NM(394), Value(t232124), SITE(147122)); t232124; });
(void)({ const Value t232125 = m3_94062; const Value t232127 = get(t232125, NM(7), SITE(147123)); const Value t232128 = add(t232127, Value((num(get(m3_94062, NM(2648), SITE(147124))) * num(h4_94059)))); set(t232125, NM(7), t232128, SITE(147125)); t232128; });
(void)({ const Value t232129 = m3_94062; const Value t232131 = get(t232129, NM(108), SITE(147126)); const Value t232132 = add(t232131, Value((num(get(m3_94062, NM(3492), SITE(147127))) * num(h4_94059)))); set(t232129, NM(108), t232132, SITE(147128)); t232132; });
(void)({ const Value t232133 = m3_94062; const Value t232135 = get(t232133, NM(95), SITE(147129)); const Value t232136 = add(t232135, Value((num(get(m3_94062, NM(4), SITE(147130))) * num(h4_94059)))); set(t232133, NM(95), t232136, SITE(147131)); t232136; });
(void)({ const double t232137 = 0.0; set(self, NM(3495), Value(t232137), SITE(147132)); t232137; });
for (Walk t232138(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t232138.next();) { const Value t232139 = listOf(t232138.now()); Value e_94084 = element(t232139, 0.0); Value s2_94085 = element(t232139, 1.0);
{
double X_94086 = ((num(e_94084) * num(get(C5_94063, NM(58), SITE(147133)))) / 2.0); double Z6_94087 = ((num(s2_94085) * num(get(C5_94063, NM(4), SITE(147134)))) / 2.0); double rx_94088 = ((X_94086 * ca_94065) - (Z6_94087 * sa_94066)); double rz_94089 = ((X_94086 * sa_94066) + (Z6_94087 * ca_94065)); Value z_94090 = add(get(m3_94062, NM(108), SITE(147135)), Value(rz_94089)); Value x_94091 = add(get(m3_94062, NM(7), SITE(147136)), Value(rx_94088)); Value q2_94092 = get(self, NM(554), SITE(147137));
for (Walk t232140(listed({listed({Value((num(z_94090) - num(get(q2_94092, NM(300), SITE(147138))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_94092, NM(12), SITE(147139)))) - num(z_94090))), Value(0.0), Value(1.0)}), listed({Value(({ double t232142 = (num(x_94091) - num(get(q2_94092, NM(398), SITE(147140)))); (t232142 - (num(get(C5_94063, NM(58), SITE(147141))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t232140.next();) { const Value t232141 = listOf(t232140.now()); Value deep4_94093 = element(t232141, 0.0); Value nx_94094 = element(t232141, 1.0); Value nz_94095 = element(t232141, 2.0);
{
if (less(deep4_94093, Value(0.0), 2)) {
continue;
}
double vx_94096 = ({ Value t232143 = get(m3_94062, NM(2648), SITE(147142)); (num(t232143) - (num(get(m3_94062, NM(4), SITE(147143))) * rz_94089)); }); Value vz_94097 = ({ Value t232144 = get(m3_94062, NM(3492), SITE(147144)); add(t232144, Value((num(get(m3_94062, NM(4), SITE(147145))) * rx_94088))); }); double vn_94098 = ({ double t232145 = (vx_94096 * num(nx_94094)); (t232145 + (num(vz_94097) * num(nz_94095))); });
(void)({ const Value t232146 = m3_94062; const Value t232148 = get(t232146, NM(7), SITE(147146)); const Value t232149 = add(t232148, Value((num(nx_94094) * num(deep4_94093)))); set(t232146, NM(7), t232149, SITE(147147)); t232149; });
(void)({ const Value t232150 = m3_94062; const Value t232152 = get(t232150, NM(108), SITE(147148)); const Value t232153 = add(t232152, Value((num(nz_94095) * num(deep4_94093)))); set(t232150, NM(108), t232153, SITE(147149)); t232153; });
if ((vn_94098 >= 0.0)) {
continue;
}
double tx_94099 = (-num(nz_94095)); Value tz_94100 = nx_94094; double vt_94101 = ((vx_94096 * tx_94099) + (num(vz_94097) * num(tz_94100))); double rn_94102 = ({ double t232154 = (rx_94088 * num(nz_94095)); (t232154 - (rz_94089 * num(nx_94094))); }); double rt_94103 = ((rx_94088 * num(tz_94100)) - (rz_94089 * tx_94099)); double J4_94104 = (((-(1.0 + 0.22)) * vn_94098) / (1.0 + ((rn_94102 * rn_94102) / I2_94067))); double F6_94105 = ((-num(({ const Value t232155[] = {Value(vt_94101), Value((-1.0)), Value(1.0)}; call(G.clamp19_4279, undefined, t232155, uint32_t(3)); }))) * Jmin((0.34 * J4_94104), (std::fabs(vt_94101) / (1.0 + ((rt_94103 * rt_94103) / I2_94067)))));
(void)({ const Value t232156 = m3_94062; const Value t232158 = get(t232156, NM(2648), SITE(147150)); const Value t232159 = add(t232158, Value(((J4_94104 * num(nx_94094)) + (F6_94105 * tx_94099)))); set(t232156, NM(2648), t232159, SITE(147151)); t232159; });
(void)({ const Value t232160 = m3_94062; const Value t232162 = get(t232160, NM(3492), SITE(147152)); const Value t232163 = add(t232162, Value(({ double t232164 = (J4_94104 * num(nz_94095)); (t232164 + (F6_94105 * num(tz_94100))); }))); set(t232160, NM(3492), t232163, SITE(147153)); t232163; });
(void)({ const Value t232165 = m3_94062; const Value t232167 = get(t232165, NM(4), SITE(147154)); const Value t232168 = add(t232167, Value((((rn_94102 * J4_94104) + (rt_94103 * F6_94105)) / I2_94067))); set(t232165, NM(4), t232168, SITE(147155)); t232168; });
if ((less(e_94084, Value(0.0), 1) && ((-vn_94098) > 1.5))) {
(void)({ const double t232169 = Jmin(0.55, num(add(get(m3_94062, NM(1828), SITE(147156)), Value((((-vn_94098) - 1.5) * 0.05))))); set(m3_94062, NM(1828), Value(t232169), SITE(147157)); t232169; });
}
(void)({ const Value t232170 = listed({x_94091, z_94090, Value((-vn_94098)), Value(vt_94101)}); set(self, NM(1326), t232170, SITE(147158)); t232170; });
(void)({ const double t232171 = 1.0; set(self, NM(3495), Value(t232171), SITE(147159)); t232171; });
if (((-vn_94098) > 1.2)) {
{ double i_94106 = 0.0;
for (; (i_94106 < Jmin(9.0, (3.0 - vn_94098))); (i_94106 = (i_94106 + 1.0))) {
{
(void)({ const Value t232173 = L3_94060; ({ const Value t232174[] = {x_94091, Value((0.2 + (0.5 * num(({ const Value t232175[] = {add(Value(i_94106), x_94091)}; call(G.rand_4285, undefined, t232175, uint32_t(1)); }))))), Value(({ Value t232177 = get(m3_94062, NM(2648), SITE(147160)); (num(t232177) * (0.4 + (0.5 * num(({ const Value t232176[] = {add(Value((i_94106 * 3.0)), x_94091)}; call(G.rand_4285, undefined, t232176, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t232178[] = {add(Value((i_94106 * 7.0)), x_94091)}; call(G.rand_4285, undefined, t232178, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t232179[] = {Value(i_94106)}; call(G.rand_4285, undefined, t232179, uint32_t(1)); })))))}; invoke(t232173, NM(3163), SITE(147161), t232174, uint32_t(5)); }); });
if (((i_94106 < 4.0) && ((-vn_94098) > 2.5))) {
{
double b_94107 = ((num(({ const Value t232180 = L3_94060; ({ const Value t232181[] = {get(G.BIT_3472, NM(3156), SITE(147162)), x_94091, Value((0.4 + (0.3 * num(({ const Value t232182[] = {Value(i_94106)}; call(G.rand_4285, undefined, t232182, uint32_t(1)); }))))), Value(({ Value t232184 = get(m3_94062, NM(2648), SITE(147163)); (num(t232184) * (0.3 + (0.4 * num(({ const Value t232183[] = {Value((i_94106 + 2.0))}; call(G.rand_4285, undefined, t232183, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t232185[] = {Value((i_94106 + 4.0))}; call(G.rand_4285, undefined, t232185, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t232186[] = {Value((i_94106 + 6.0))}; call(G.rand_4285, undefined, t232186, uint32_t(1)); }))))), Value(0.06)}; invoke(t232180, NM(3159), SITE(147164), t232181, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t232188 = get(L3_94060, NM(623), SITE(147165)); ({ const Value t232187 = add(z_94090, Value((num(nz_94095) * 0.1))); put(t232188, Value(b_94107), t232187); t232187; }); });
(void)({ Value t232191 = get(L3_94060, NM(623), SITE(147166)); ({ const double t232190 = (num(nz_94095) * (1.0 + (2.0 * num(({ const Value t232189[] = {Value((i_94106 + 8.0))}; call(G.rand_4285, undefined, t232189, uint32_t(1)); }))))); put(t232191, Value((b_94107 + 1.0)), Value(t232190)); t232190; }); });
}
}
if ((i_94106 < 5.0)) {
(void)({ const Value t232192 = L3_94060; ({ const Value t232193[] = {Value(5.0), x_94091, Value(0.4), Value((num(get(m3_94062, NM(2648), SITE(147167))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t232192, NM(795), SITE(147168), t232193, uint32_t(7)); }); });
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
// event 141193
Value w16153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_94592 = c[0]; Value a2_94593 = c[1]; Value b_94594 = c[2]; 
(void)({ const Value t233290 = get(self, NM(1988), SITE(148210)); ({ const Value t233291[] = {e_94592, a2_94593, b_94594}; invoke(t233290, NM(2034), SITE(148211), t233291, uint32_t(3)); }); });
(void)({ const Value t233292 = get(self, NM(1339), SITE(148212)); ({ const Value t233293[] = {e_94592, a2_94593, b_94594}; invoke(t233292, NM(2034), SITE(148213), t233293, uint32_t(3)); }); });
return undefined;
}
// base8 141854
Value w16194(const Call& c) { Globals& G = *now_; (void)c;     Value i_94866 = c[0]; 
return Value(({ const double t234306 = (num(({ Value t234304; t234304 = ({ const Value t234305 = element(G.BOOK_4309, i_94866); if (t234305.none()) goto L234303; get(t234305, NM(88), SITE(149220)); }); L234303: t234304; })) / 1000.0); truthy(t234306) ? t234306 : 0.0; }));
}
// m3 142491
double f16299(double p_95099, double q2_95100) { 
return (((p_95099 > 0.0) && (q2_95100 > 0.0)) ? Jmin(Jmin(((p_95099 + q2_95100) / 2.0), (3.0 * p_95099)), (3.0 * q2_95100)) : 0.0);
}
// scene 142695
Value w16311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t235109 = c[0]; if (t235109.undef()) t235109 = Value(object()); const Value t235110 = t235109; needObject(t235110); Value mode_95127 = get(t235110, NM(1019), SITE(150045)); Value seats2_95128 = get(t235110, NM(3579), SITE(150046)); Value car3_95129 = get(t235110, NM(930), SITE(150047)); Value finish2_95130 = get(t235110, NM(1703), SITE(150048)); Value barrier2_95131 = get(t235110, NM(2342), SITE(150049)); 
if ((!looseEqual(car3_95129, null) && !equal(car3_95129, get(self, NM(930), SITE(150050))))) {
{
(void)({ const Value t235111 = car3_95129; set(self, NM(930), t235111, SITE(150051)); t235111; });
(void)({ const bool t235112 = true; set(self, NM(3593), Value(t235112), SITE(150052)); t235112; });
}
}
if (truthy(finish2_95130)) {
(void)({ const Value t235113 = finish2_95130; set(self, NM(1703), t235113, SITE(150053)); t235113; });
}
if (truthy(barrier2_95131)) {
(void)({ const Value t235114 = barrier2_95131; set(self, NM(2342), t235114, SITE(150054)); t235114; });
}
if (!looseEqual(seats2_95128, null)) {
(void)({ const Value t235115 = seats2_95128; set(self, NM(2313), t235115, SITE(150055)); t235115; });
}
Value w_95132 = ({ const Value t235116 = get(self, NM(2313), SITE(150056)); !t235116.none() ? t235116 : TX(1442); }); Value love_95133 = get(self, NM(3594), SITE(150057));
(void)({ const Value t235119 = (equal(w_95132, TX(1442)) ? Value((less(love_95133, Value(0.9), 3) ? 3.0 : (less(love_95133, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_95132)), TX(100)) ? ({ const Value t235117 = element(G.SEATS_4369, w_95132); !t235117.none() ? t235117 : Value(2.0); }) : ({ const Value t235118[] = {Value(Jround(num(w_95132))), Value(0.0), Value(3.0)}; call(G.lim2_4380, undefined, t235118, uint32_t(3)); }))); set(self, NM(3579), t235119, SITE(150058)); t235119; });
if ((!looseEqual(mode_95127, null) && !equal(mode_95127, get(self, NM(1019), SITE(150059))))) {
{
(void)({ const Value t235120 = self; invoke(t235120, NM(2378), SITE(150060), nullptr, uint32_t(0)); });
(void)({ const Value t235121 = mode_95127; set(self, NM(1019), t235121, SITE(150061)); t235121; });
(void)({ const Value t235122 = self; invoke(t235122, NM(1273), SITE(150062), nullptr, uint32_t(0)); });
(void)({ const Value t235123 = add(get(self, NM(122), SITE(150063)), Value(5.0)); set(self, NM(3589), t235123, SITE(150064)); t235123; });
(void)({ const bool t235124 = equal(mode_95127, TX(38)); set(self, NM(3593), Value(t235124), SITE(150065)); t235124; });
}
}
return undefined;
}
// function 142738
Value w16318(const Call& c) { (void)c;     Value p2_95143 = c[0]; 
return get(get(p2_95143, NM(128), SITE(150196)), NM(909), SITE(150197));
}
// often 143290
Value w16354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95264 = c[0]; 
(void)({ const Value t235922 = ({ const Value t235920 = get(self, NM(3581), SITE(150761)); ({ const Value t235921[] = {Value(function(w16355, "", 1, {self}, 2))}; invoke(t235920, NM(52), SITE(150762), t235921, uint32_t(1)); }); }); set(self, NM(3581), t235922, SITE(150763)); t235922; });
return ({ const Value t235928 = ({ const Value t235923 = G.FEW3_4375; ({ const Value t235924[] = {Value(function(w16356, "", 1, {self}, 2))}; invoke(t235923, NM(55), SITE(150764), t235924, uint32_t(1)); }); }); truthy(t235928) ? t235928 : Value((({ Value t235927 = get(self, NM(122), SITE(150765)); (num(t235927) - num(({ const Value t235926 = ({ Value t235925 = get(self, NM(2038), SITE(150766)); element(t235925, get(c2_95264, NM(967), SITE(150767))); }); !t235926.none() ? t235926 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 143710
Value w16448(const Call& c) { (void)c;     Value e_95486 = c[0]; 
return Value((({ double t236863 = ({ Value t236860 = ({ const Value t236856 = e_95486; ({ const Value t236857[] = {TX(57)}; invoke(t236856, NM(53), SITE(151587), t236857, uint32_t(1)); }); }); (num(t236860) * num(({ const Value t236858 = e_95486; ({ const Value t236859[] = {Value((-2.0)), Value(4.0)}; invoke(t236858, NM(377), SITE(151588), t236859, uint32_t(2)); }); }))); }); (t236863 * num(add(Value(0.4), ({ const Value t236861 = e_95486; ({ const Value t236862[] = {Value(330.0), Value(170.0)}; invoke(t236861, NM(395), SITE(151589), t236862, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143734
Value w16469(const Call& c) { Globals& G = *now_; (void)c;     Value e_95507 = c[0]; 
return Value(({ double t237025 = ({ double t237024 = ({ double t237021 = ({ Value t237019 = ({ const Value t237016 = e_95507; ({ const Value t237017[] = {TX(52), TX(2047)}; invoke(t237016, NM(53), SITE(151667), t237017, uint32_t(2)); }); }); (num(t237019) * (truthy(({ const Value t237018[] = {e_95507, TX(2055), TX(54), TX(14019)}; call(G.at12_4388, undefined, t237018, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237021 * num(({ Value t237020 = get(e_95507, NM(326), SITE(151668)); add(t237020, Value((0.5 * num(get(e_95507, NM(3664), SITE(151669)))))); }))); }); (t237024 * num(({ const Value t237022 = e_95507; ({ const Value t237023[] = {Value(60.0), Value(270.0)}; invoke(t237022, NM(395), SITE(151670), t237023, uint32_t(2)); }); }))); }); (t237025 * (truthy(get(e_95507, NM(1328), SITE(151671))) ? 1.5 : 0.5)); }));
}
// function 143784
Value w16516(const Call& c) { (void)c;     Value e_95554 = c[0]; 
return Value((({ Value t237309 = ({ const Value t237305 = e_95554; ({ const Value t237306[] = {TX(52), TX(182), TX(3334)}; invoke(t237305, NM(53), SITE(151805), t237306, uint32_t(3)); }); }); (num(t237309) * num(({ const Value t237307 = e_95554; ({ const Value t237308[] = {Value((-1.0)), Value(4.0)}; invoke(t237307, NM(377), SITE(151806), t237308, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144032
Value w16697(const Call& c) { (void)c;     Value e_95743 = c[0]; 
return Value((({ Value t238482 = ({ const Value t238478 = e_95743; ({ const Value t238479[] = {TX(199)}; invoke(t238478, NM(53), SITE(152365), t238479, uint32_t(1)); }); }); (num(t238482) * num(({ const Value t238480 = e_95743; ({ const Value t238481[] = {Value((-5.0)), Value(0.0)}; invoke(t238480, NM(377), SITE(152366), t238481, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144046
Value w16711(const Call& c) { (void)c;     Value e_95757 = c[0]; 
return Value(({ Value t238563 = ({ double t238559 = (0.25 * num(({ const Value t238555 = e_95757; ({ const Value t238556[] = {TX(182), TX(1799), TX(52)}; invoke(t238555, NM(53), SITE(152409), t238556, uint32_t(3)); }); }))); add(Value(t238559), ({ const Value t238557 = e_95757; ({ const Value t238558[] = {Value(1500.0)}; invoke(t238557, NM(197), SITE(152410), t238558, uint32_t(1)); }); })); }); (num(t238563) * ({ double t238562 = ({ double t238560 = (num(get(e_95757, NM(3663), SITE(152411))) * 1.8); (t238560 + (0.35 * num(get(e_95757, NM(263), SITE(152412))))); }); (t238562 + ({ double t238561 = (equal(get(e_95757, NM(78), SITE(152413)), TX(2403)) ? 0.4 : 0.12); (t238561 * num(get(e_95757, NM(326), SITE(152414)))); })); })); }));
}
// function 144063
Value w16726(const Call& c) { (void)c;     Value e_95772 = c[0]; 
return Value((({ Value t238643 = ({ const Value t238640 = e_95772; ({ const Value t238641[] = {TX(52), TX(182)}; invoke(t238640, NM(53), SITE(152465), t238641, uint32_t(2)); }); }); (num(t238643) * num(({ Value t238642 = get(e_95772, NM(263), SITE(152466)); add(t238642, get(e_95772, NM(3664), SITE(152467))); }))); }) * 0.4));
}
// function 144101
Value w16772(const Call& c) { (void)c;     Value e_95818 = c[0]; 
return ({ const Value t238988 = e_95818; ({ const Value t238989[] = {TX(199)}; invoke(t238988, NM(53), SITE(152652), t238989, uint32_t(1)); }); });
}
// start 145303
Value w16923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96368 = c[0]; 
bool own8_96369 = equal(get(p_96368, NM(2092), SITE(154609)), TX(204));

if (((!own8_96369 && less(get(p_96368, NM(3609), SITE(154610)), Value(2.0), 0)) && ({ Value t241102 = lengthOf(({ const Value t241100 = get(self, NM(1358), SITE(154611)); ({ const Value t241101[] = {Value(function(w16925, "", 1, {p_96368}, 2))}; invoke(t241100, NM(52), SITE(154612), t241101, uint32_t(1)); }); }), SITE(154613)); less(t241102, Value((truthy(f16924(p_96368)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_96371 = made(SHAPE(2337), {get(p_96368, NM(135), SITE(154614)), p_96368, get(self, NM(122), SITE(154615)), ({ Value t241105 = get(self, NM(122), SITE(154616)); add(t241105, Value(({ Value t241104 = get(({ Value t241103 = get(self, NM(3577), SITE(154617)); element(t241103, get(p_96368, NM(135), SITE(154618))); }), NM(77), SITE(154619)); (num(t241104) / num(get(p_96368, NM(1589), SITE(154620)))); }))); })});
(void)({ const Value t241106 = get(self, NM(1358), SITE(154621)); ({ const Value t241107[] = {v_96371}; invoke(t241106, NM(2), SITE(154622), t241107, uint32_t(1)); }); });
(void)({ Value t241109; t241109 = ({ const Value t241110 = self; const Value t241111 = get(t241110, NM(1912), SITE(154623)); if (t241111.none()) goto L241108; ({ const Value t241112[] = {made(SHAPE(2338), {get(self, NM(122), SITE(154624)), get(p_96368, NM(135), SITE(154625)), get(p_96368, NM(903), SITE(154626)), get(p_96368, NM(2092), SITE(154627)), get(p_96368, NM(337), SITE(154628)), get(self, NM(1829), SITE(154629)), get(self, NM(197), SITE(154630)), Value(!!truthy(get(p_96368, NM(53), SITE(154631))))})}; call(t241111, t241110, t241112, uint32_t(1)); }); }); L241108: t241109; });
(void)({ const Value t241113 = self; ({ const Value t241114[] = {v_96371}; invoke(t241113, NM(2115), SITE(154632), t241114, uint32_t(1)); }); });
return v_96371;
}
// drop 145313
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96374 = c[0]; Value t241121 = c[1]; if (t241121.undef()) t241121 = Value(0.3); Value s2_96375 = t241121; 
Value i_96376 = ({ const Value t241122 = get(self, NM(1358), SITE(154638)); ({ const Value t241123[] = {v_96374}; invoke(t241122, NM(357), SITE(154639), t241123, uint32_t(1)); }); });
if (less(i_96376, Value(0.0), 3)) {
(void)({ const Value t241124 = get(self, NM(1358), SITE(154640)); ({ const Value t241125[] = {i_96376, Value(1.0)}; invoke(t241124, NM(318), SITE(154641), t241125, uint32_t(2)); }); });
}
(void)({ const bool t241126 = true; set(v_96374, NM(2131), Value(t241126), SITE(154642)); t241126; });
if (truthy(get(v_96374, NM(627), SITE(154643)))) {
{ try {
Value a2_96377 = get(get(self, NM(1991), SITE(154644)), NM(3625), SITE(154645));
(void)({ const Value t241128 = get(get(v_96374, NM(627), SITE(154646)), NM(627), SITE(154647)); ({ const Value t241129[] = {a2_96377}; invoke(t241128, NM(3626), SITE(154648), t241129, uint32_t(1)); }); });
(void)({ const Value t241130 = get(get(v_96374, NM(627), SITE(154649)), NM(627), SITE(154650)); ({ const Value t241131[] = {Value(0.0), a2_96377, Value((num(s2_96375) / 4.0))}; invoke(t241130, NM(3627), SITE(154651), t241131, uint32_t(3)); }); });
(void)({ const Value t241132 = get(v_96374, NM(845), SITE(154652)); ({ const Value t241133[] = {add(a2_96377, Value((num(s2_96375) * 1.3)))}; invoke(t241132, NM(944), SITE(154653), t241133, uint32_t(1)); }); });
}
 catch (Thrown& t241127) { (void)t241127; 
} }
}
return undefined;
}
// ctxOk 145362
Value w16936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t241196; t241196 = ({ const Value t241197 = get(self, NM(182), SITE(154703)); if (t241197.none()) goto L241195; get(t241197, NM(1991), SITE(154704)); }); L241195: t241196; })) && !equal(get(get(get(self, NM(182), SITE(154705)), NM(1991), SITE(154706)), NM(520), SITE(154707)), TX(4557))));
}
// function 145794
Value w16973(const Call& c) { (void)c;   const Value c2_96565 = c.fn->held_()[0]; Box* r_96566 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_96605 = c[0]; Value n3_96606 = c[1]; 
double y_96607 = 0.0; double a2_96608 = 0.0;
double p_96609 = (34.0 / num(get(c2_96565, NM(3745), SITE(155352))));
{ double i_96610 = 0.0;
for (; less(Value(i_96610), n3_96606, 0); (i_96610 = (i_96610 + 1.0))) {
{
if ((((f16967(r_96566) * 0.5) + 0.5) < p_96609)) {
(void)(a2_96608 = ({ double t241869 = a2_96608; (t241869 + (0.12 / (0.06 + std::fabs(f16967(r_96566))))); }));
}
(void)(a2_96608 = ({ double t241870 = a2_96608; (t241870 * (1.0 - (260.0 / num(get(c2_96565, NM(3745), SITE(155353)))))); }));
(void)(y_96607 = ({ double t241871 = f16967(r_96566); (t241871 * Jmin(a2_96608, 1.6)); }));
(void)({ double t241873 = i_96610; ({ const double t241872 = (0.3 * y_96607); put(x_96605, Value(t241873), Value(t241872)); t241872; }); });
}
} }
return undefined;
}
// db3 145897
Value w16977(const Call& c) { (void)c;     Value v_96642 = c[0]; 
return Value(Jpow(10.0, (num(v_96642) / 20.0)));
}
// meet 146157
Value w17007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242307 = self; Value t242306 = get(t242307, NM(1997), SITE(155796)); if (!truthy(t242306)) { t242306 = ({ const Value t242314 = ({ const Value t242312 = ({ const Value t242310 = ({ const Value t242308[] = {({ const Value t242309[] = {TX(14124), TX(13391)}; construct(global(NM(3257), SITE(155799)), t242309, uint32_t(2)); })}; call(global(NM(1208), SITE(155798)), undefined, t242308, uint32_t(1)); }); ({ const Value t242311[] = {Value(function(w17008, "", 1, {}, 2))}; invoke(t242310, NM(1219), SITE(155800), t242311, uint32_t(1)); }); }); ({ const Value t242313[] = {Value(function(w17009, "", 0, {}, 2))}; invoke(t242312, NM(2596), SITE(155801), t242313, uint32_t(1)); }); }); ({ const Value t242315[] = {Value(function(w17010, "", 1, {self}, 2))}; invoke(t242314, NM(1219), SITE(155802), t242315, uint32_t(1)); }); }); set(t242307, NM(1997), t242306, SITE(155797)); } t242306; });
}
// function 146311
Value w17045(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_96837 = c.fn->held_()[0]; const Value lim9_96832 = c.fn->held_()[1];  Value a2_96838 = c[0]; const Value t242635 = listOf(c[1]); Value id_96839 = element(t242635, 0.0); Value c2_96840 = element(t242635, 1.0); 
Value p_96841 = ({ Value t242641 = get(self, NM(2757), SITE(156041)); element(t242641, ({ Value t242640 = element(q2_96837, 0.0); add(t242640, ({ const Value t242636 = id_96839; ({ const Value t242637[] = {Value(0.0), ({ const Value t242638 = id_96839; ({ const Value t242639[] = {TX(2801)}; invoke(t242638, NM(1031), SITE(156042), t242639, uint32_t(1)); }); })}; invoke(t242636, NM(211), SITE(156043), t242637, uint32_t(2)); }); })); })); }); Value n3_96842 = (truthy(p_96841) ? ({ const Value t242642 = p_96841; ({ const Value t242643[] = {add(add(element(q2_96837, 0.0), TX(115)), id_96839)}; invoke(t242642, NM(357), SITE(156044), t242643, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_96838, Value((less(({ const Value t242644 = element(c2_96840, 4.0); !t242644.none() ? t242644 : Value(0.2); }), lim9_96832, 1) ? 0.0 : (less(n3_96842, Value(0.0), 0) ? 1.0 : (num(n3_96842) / num(add(lengthOf(p_96841, SITE(156045)), Value(1.0))))))));
}
// fits 146333
Value w17052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96859 = c[0]; 
Value m3_96860 = ({ Value t242652; t242652 = ({ const Value t242653 = self; const Value t242654 = get(t242653, NM(2010), SITE(156048)); if (t242654.none()) goto L242651; call(t242654, t242653, nullptr, uint32_t(0)); }); L242651: t242652; });
return Value((!truthy(m3_96860) || !truthy(({ const Value t242661 = ({ const Value t242657 = get(m3_96860, NM(263), SITE(156049)); !truthy(t242657) ? t242657 : ({ const Value t242655 = G.NIGHT3_4448; ({ const Value t242656[] = {name_96859}; invoke(t242655, NM(210), SITE(156050), t242656, uint32_t(1)); }); }); }); truthy(t242661) ? t242661 : ({ const Value t242660 = get(m3_96860, NM(1407), SITE(156051)); !truthy(t242660) ? t242660 : ({ const Value t242658 = G.RUBBER_4449; ({ const Value t242659[] = {name_96859}; invoke(t242658, NM(210), SITE(156052), t242659, uint32_t(1)); }); }); }); }))));
}
// function 146632
Value w17123(const Call& c) { (void)c;   const Value d_97032 = c.fn->held_()[0]; const Value ax2_97031 = c.fn->held_()[1];  Value __97033 = c[0]; Value n3_97034 = c[1]; 
return Value((equal(d_97032, Value(2.0)) || (equal(d_97032, Value(1.0)) ? equal(n3_97034, Value((num(lengthOf(ax2_97031, SITE(156432))) - 1.0))) : less(n3_97034, Value(Jmax(1.0, (num(lengthOf(ax2_97031, SITE(156433))) - 1.0))), 0))));
}
// function 146840
Value w17142(const Call& c) { (void)c;   const Value n3_97121 = c.fn->held_()[0];  Value m3_97122 = c[0]; Value kw_97123 = c[1]; Value i_97124 = c[2]; 
Value v_97125 = (truthy(n3_97121) ? Value(({ double t243439 = ((num(kw_97123) * 30000.0) / M_PI); (t243439 / (num(i_97124) * 100.0)); })) : kw_97123);
return ((less(i_97124, Value(3.0), 1) && less(v_97125, element(m3_97122, 1.0), 1)) ? listed({Value((num(i_97124) * 100.0)), v_97125}) : m3_97122);
}
// constructor 147753
Value w17191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_97513 = c[0]; 
(void)({ const Value t244662 = tour2_97513; set(self, NM(3519), t244662, SITE(157697)); t244662; });
(void)({ const double t244663 = 0.0; set(self, NM(123), Value(t244663), SITE(157698)); t244663; });
(void)({ const Value t244664 = null; set(self, NM(120), t244664, SITE(157699)); t244664; });
(void)({ const Value t244665 = construct(G.Lamp_1674, nullptr, uint32_t(0)); set(self, NM(257), t244665, SITE(157700)); t244665; });
(void)({ const double t244666 = 0.0; set(self, NM(115), Value(t244666), SITE(157701)); t244666; });
(void)({ const Value t244667 = null; set(self, NM(322), t244667, SITE(157702)); t244667; });
(void)({ const bool t244668 = true; set(self, NM(1161), Value(t244668), SITE(157703)); t244668; });
(void)({ const double t244669 = 1.0; set(self, NM(2822), Value(t244669), SITE(157704)); t244669; });
return self;
}
// clamp26 149242
Value w17355(const Call& c) { (void)c;     Value x_98409 = c[0]; Value t246924 = c[1]; if (t246924.undef()) t246924 = Value(0.0); Value a2_98410 = t246924; Value t246925 = c[2]; if (t246925.undef()) t246925 = Value(1.0); Value b_98411 = t246925; 
return (less(x_98409, a2_98410, 0) ? a2_98410 : (less(x_98409, b_98411, 1) ? b_98411 : x_98409));
}
// fresh 149304
Value w17362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247003 = Value(object()); set(self, NM(638), t247003, SITE(159825)); t247003; });
(void)({ const double t247004 = 0.0; set(self, NM(2573), Value(t247004), SITE(159826)); t247004; });
(void)({ const double t247005 = 1200.0; set(self, NM(1754), Value(t247005), SITE(159827)); t247005; });
(void)({ const Value t247006 = null; set(self, NM(119), t247006, SITE(159828)); t247006; });
(void)({ const Value t247007 = self; ({ const Value t247008[] = {Value(true)}; invoke(t247007, NM(31), SITE(159829), t247008, uint32_t(1)); }); });
return undefined;
}
// function 149497
Value w17382(const Call& c) { (void)c;      
return undefined;
}
// still 150741
Value w17522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249049 = Value(array()); set(self, NM(2779), t249049, SITE(162179)); t249049; });
if (truthy(({ const Value t249050 = element(get(self, NM(2083), SITE(162180)), 0.0); truthy(t249050) ? t249050 : element(get(self, NM(2083), SITE(162181)), 1.0); }))) {
{
(void)({ const double t249051 = 0.0; set(self, NM(135), Value(t249051), SITE(162182)); t249051; });
(void)({ const Value t249052 = self; ({ const Value t249053[] = {Value(0.0), Value(0.0)}; invoke(t249052, NM(2317), SITE(162183), t249053, uint32_t(2)); }); });
}
}
return undefined;
}
// ask 151510
Value w17555(const Call& c) { (void)c;     Value x_99055 = c[0]; 
return listed({TX(14398), listed({listed({TX(3937), TX(14399), TX(14400), (less(get(get(x_99055, NM(77), SITE(162311)), NM(885), SITE(162312)), Value(2.0), 0) ? TX(3201) : TX(2))}), listed({TX(4740), TX(14401), TX(14402)})})});
}
// log 151754
Value w17631(const Call& c) { (void)c;     Value x_99127 = c[0]; Value k_99128 = c[1]; 
return glue({TX(14720), (equal(k_99128, TX(2957)) ? TX(14721) : (equal(get(get(x_99127, NM(181), SITE(162374)), NM(1981), SITE(162375)), TX(2958)) ? TX(14722) : TX(14723)))});
}
// none 151802
Value w17645(const Call& c) { (void)c;      
return TX(14792);
}
// act 151822
Value w17651(const Call& c) { (void)c;     Value x_99144 = c[0]; 
(void)({ const double t249246 = 1.0; set(get(x_99144, NM(181), SITE(162396)), NM(2001), Value(t249246), SITE(162397)); t249246; });
return undefined;
}
// lines 151901
Value w17680(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14863), TX(162)}), listed({TX(2), TX(14864)}), listed({TX(2453), TX(14865), TX(162)})});
}
// log 151907
Value w17684(const Call& c) { Globals& G = *now_; (void)c;     Value x_99170 = c[0]; Value k_99171 = c[1]; 
return (equal(k_99171, TX(14867)) ? glue({TX(14879), G.FOOT2_4571, TX(14880)}) : TX(14881));
}
// tease 151996
Value w17710(const Call& c) { (void)c;      
return TX(14999);
}
// then 152062
Value w17722(const Call& c) { (void)c;     Value x_99207 = c[0]; Value k_99208 = c[1]; 
return ({ Arr* t249296 = array(3); spread(t249296, (equal(get(get(x_99207, NM(217), SITE(162463)), NM(85), SITE(162464)), TX(2482)) ? listed({listed({TX(14382), TX(15067), TX(14687)})}) : (equal(k_99208, TX(15062)) ? listed({listed({TX(14382), TX(15068), TX(14687)})}) : listed({listed({TX(14382), TX(15069), TX(14687)})})))); t249296->push(listed({TX(1392), TX(15070)})); t249296->push(listed({TX(2), TX(15071)})); Value{t249296}; });
}
// function 152353
Value w17816(const Call& c) { (void)c;     Value x_99303 = c[0]; 
return Value(equal(get(x_99303, NM(1337), SITE(162662)), Value(1.0)));
}
// function 152358
Value w17820(const Call& c) { (void)c;     Value x_99307 = c[0]; 
return Value(!truthy(({ Value t249381; t249381 = ({ const Value t249382 = get(x_99307, NM(181), SITE(162668)); if (t249382.none()) goto L249380; get(t249382, NM(2001), SITE(162669)); }); L249380: t249381; })));
}
// function 153466
Value w18001(const Call& c) { (void)c;     Value c3_99641 = c[0]; 
return Value(f4984(c3_99641, undefined, undefined));
}
// cash 153659
Value w18089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99707 = c[0]; Value v_99708 = c[1]; 
return ({ const Value t250075[] = {Value((less(v_99708, Value(0.0), 2) || less(get(s2_99707, NM(885), SITE(163155)), v_99708, 3))), TX(3201)}; call(G.need2_4786, undefined, t250075, uint32_t(2)); });
}
// function 153708
Value w18103(const Call& c) { (void)c;   const Value id_99736 = c.fn->held_()[0];  Value x_99744 = c[0]; 
return Value(({ Value t250194 = get(x_99744, NM(49), SITE(163245)); equal(t250194, Value(num(id_99736))); }));
}
// unhorn 153942
Value w18130(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99832 = c[0]; Value id_99833 = c[1]; 
(void)({ const Value t250565[] = {s2_99832}; call(G.free2_4787, undefined, t250565, uint32_t(1)); });
Value c2_99834 = ({ const Value t250566[] = {s2_99832, id_99833}; call(G.own7_4714, undefined, t250566, uint32_t(2)); });
(void)({ const Value t250567[] = {({ const Value t250573 = ({ const Value t250570 = ({ const Value t250569 = c2_99834; !truthy(t250569) ? t250569 : ({ const Value t250568[] = {c2_99834}; call(G.hornOf_4727, undefined, t250568, uint32_t(1)); }); }); !truthy(t250570) ? t250570 : Value(!truthy(get(c2_99834, NM(1914), SITE(163523)))); }); !truthy(t250573) ? t250573 : Value(({ Value t250572 = get(c2_99834, NM(924), SITE(163524)); less(t250572, ({ const Value t250571[] = {s2_99832}; call(G.stamp2_4713, undefined, t250571, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250567, uint32_t(2)); });
(void)({ const Value t250576 = ({ const Value t250575 = s2_99832; Value t250574 = get(t250575, NM(3115), SITE(163525)); if (!truthy(t250574)) { t250574 = Value(array()); set(t250575, NM(3115), t250574, SITE(163526)); } t250574; }); ({ const Value t250577[] = {get(c2_99834, NM(787), SITE(163527))}; invoke(t250576, NM(2), SITE(163528), t250577, uint32_t(1)); }); });
(void)({ const double t250578 = 0.0; set(c2_99834, NM(787), Value(t250578), SITE(163529)); t250578; });
return undefined;
}
// foeOf 154554
Value w18212(const Call& c) { Globals& G = *now_; (void)c;     Value x_100038 = c[0]; 
Value l_100039 = ({ const Value t251349 = G.GROUPC_4814; ({ const Value t251350[] = {Value(function(w18213, "", 1, {}, 2))}; invoke(t251349, NM(52), SITE(164127), t251350, uint32_t(1)); }); }); Value n3_100040 = ({ const Value t251351 = l_100039; ({ const Value t251352[] = {x_100038}; invoke(t251351, NM(357), SITE(164128), t251352, uint32_t(1)); }); });
return ((less(n3_100040, Value(0.0), 3) && less(lengthOf(l_100039, SITE(164130)), Value(1.0), 1)) ? element(l_100039, ({ Value t251353 = add(n3_100040, Value(1.0)); Jmod(num(t251353), num(lengthOf(l_100039, SITE(164129)))); })) : element(G.SHOWPAIR_4813, x_100038));
}
// function 155794
Value w18399(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100405 = c.fn->held_()[0];  Value v_100412 = c[0]; 
return ({ const Value t252904[] = {(less(v_100412, get(get(s2_100405, NM(1959), SITE(165721)), NM(12), SITE(165722)), 3) ? TX(16132) : glue({TX(16133), ({ const Value t252905[] = {v_100412}; call(G.money_4599, undefined, t252905, uint32_t(1)); })})), listed({TX(16134), v_100412}), made(SHAPE(2533), {v_100412, (less(v_100412, get(get(s2_100405, NM(1959), SITE(165723)), NM(12), SITE(165724)), 3) ? TX(16135) : TX(16136))})}; call(G.ch_4856, undefined, t252904, uint32_t(3)); });
}
// function 157241
Value w18570(const Call& c) { (void)c;     Value c2_100856 = c[0]; 
return ({ const Value t254109 = c2_100856; ({ const Value t254110[] = {TX(3782), Value(function(w18571, "", 1, {c2_100856}, 2))}; invoke(t254109, NM(2211), SITE(167084), t254110, uint32_t(2)); }); });
}
// lifting 157312
Value w18588(const Call& c) { (void)c;     Value p_100889 = c[0]; Value G16_100890 = c[1]; Value up6_100891 = c[2]; Value near13_100892 = c[3]; 
return f5299(p_100889, G16_100890, up6_100891, near13_100892);
}
// at 158396
Value w18746(const Call& c) { (void)c;   const Value a2_101251 = c.fn->held_()[0]; const Value more7_101252 = c.fn->held_()[1];  Value t_101256 = c[0]; 
Value q2_101257 = ({ const Value t255067 = a2_101251; ({ const Value t255068[] = {t_101256}; invoke(t255067, NM(53), SITE(167821), t255068, uint32_t(1)); }); });
for (Walk t255069(({ const Value t255070 = get(q2_101257, NM(2189), SITE(167822)); truthy(t255070) ? t255070 : Value(array()); })); t255069.next();) { Value m3_101258 = t255069.now();
{
if (equal(get(m3_101258, NM(909), SITE(167823)), TX(2886))) {
(void)({ const Value t255071 = TX(2885); set(m3_101258, NM(909), t255071, SITE(167824)); t255071; });
}
if (equal(get(m3_101258, NM(909), SITE(167825)), TX(944))) {
(void)({ const Value t255072 = TX(3315); set(m3_101258, NM(909), t255072, SITE(167826)); t255072; });
}
}
}
return ({ Obj* t255073 = object(2); copyInto(t255073, q2_101257); copyInto(t255073, more7_101252); Value{t255073}; });
}
// function 158431
Value w18754(const Call& c) { (void)c;     Value q2_101280 = c[0]; 
return listed({q2_101280, TX(4511), Value((-4.0)), Value(0.5), add(q2_101280, Value(0.6))});
}
// function 158520
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101309 = c[0]; 
const Value t255183 = c2_101309; needObject(t255183); Value P14_101310 = get(t255183, NM(633), SITE(167893)); Value w_101311 = ({ const Value t255184[] = {TX(2885), get(P14_101310, NM(447), SITE(167894))}; construct(G.Way2_4924, t255184, uint32_t(2)); });
(void)({ const Value t255187 = ({ const Value t255185 = w_101311; ({ const Value t255186[] = {Value((-1.0))}; invoke(t255185, NM(644), SITE(167895), t255186, uint32_t(1)); }); }); ({ const Value t255188[] = {TX(180), Value(4.6), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255187, NM(922), SITE(167896), t255188, uint32_t(3)); }); });
Value t0_101312 = get(w_101311, NM(122), SITE(167897));
(void)({ const Value t255195 = ({ const Value t255193 = ({ const Value t255191 = ({ const Value t255189 = w_101311; ({ const Value t255190[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t255189, NM(922), SITE(167898), t255190, uint32_t(3)); }); }); ({ const Value t255192[] = {TX(180), Value(1.8), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t255191, NM(922), SITE(167899), t255192, uint32_t(3)); }); }); ({ const Value t255194[] = {TX(816), Value(1.4)}; invoke(t255193, NM(922), SITE(167900), t255194, uint32_t(2)); }); }); invoke(t255195, NM(75), SITE(167901), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101311, NM(122), SITE(167902)), listed({listed({add(t0_101312, Value(0.7)), TX(2885), TX(16371)})}), listed({listed({Value(0.4), TX(3940), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_101312, Value(2.8)), TX(3940), Value(0.0), Value(0.1), add(t0_101312, Value(4.2))})}), Value(function(w18770, "at", 1, {w_101311, t0_101312, P14_101310}, 2))});
}
// plan 158654
Value w18829(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan7_6862;
}
// things 158658
Value w18833(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5069;
}
// function 159214
Value w18901(const Call& c) { (void)c;   const Value k_101516 = c.fn->held_()[0];  Value q2_101517 = c[0]; 
return Value(equal(element(q2_101517, 1.0), k_101516));
}
// function 159796
Value w18938(const Call& c) { (void)c;   const Value f3_101625 = c.fn->held_()[0];  Value c2_101626 = c[0]; 
if (truthy(get(get(c2_101626, NM(633), SITE(168577)), NM(924), SITE(168578)))) {
(void)({ const Value t256150[] = {c2_101626}; call(f3_101625, undefined, t256150, uint32_t(1)); });
}
return undefined;
}
// at 160075
Value w18992(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101756 = c.fn->held_()[0]; const Value t0_101758 = c.fn->held_()[1];  Value t_101759 = c[0]; 
return made(SHAPE(2592), {({ const Value t256508 = w_101756; ({ const Value t256509[] = {t_101759}; invoke(t256508, NM(53), SITE(168890), t256509, uint32_t(1)); }); }), made(SHAPE(2603), {({ const Value t256510[] = {t_101759, add(t0_101758, Value(0.2)), add(t0_101758, Value(3.5))}; call(G.on5_5036, undefined, t256510, uint32_t(3)); })})});
}
// function 160806
Value w19136(const Call& c) { (void)c;     Value p3_102121 = c[0]; 
return f5558(p3_102121, made(SHAPE(2614), {Value(0.0)}));
}
// function 161335
Value w19167(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102217 = c.fn->held_()[0]; const Value col_102220 = c.fn->held_()[1]; const Value to_102218 = c.fn->held_()[2]; const Value y_102219 = c.fn->held_()[3];  Value p_102221 = c[0]; 
double hx7_102222 = (num(({ Value t257697 = get(m3_102217, NM(7), SITE(169584)); add(t257697, Value(({ Value t257696 = ({ Value t257694 = element(get(get(m3_102217, NM(633), SITE(169585)), NM(90), SITE(169586)), 0.0); add(t257694, Value((std::sin(((num(get(get(m3_102217, NM(633), SITE(169587)), NM(639), SITE(169588))) * 0.6) + 0.04)) * 0.52))); }); (num(t257696) * num(({ const Value t257695 = get(m3_102217, NM(135), SITE(169589)); truthy(t257695) ? t257695 : Value(1.0); }))); }))); })) - 0.02); double hy2_102223 = (num(({ double t257700 = ({ double t257699 = (num(({ const Value t257698 = get(m3_102217, NM(634), SITE(169590)); truthy(t257698) ? t257698 : Value(0.9); })) - 0.02); (t257699 + (std::cos(((num(get(get(m3_102217, NM(633), SITE(169591)), NM(639), SITE(169592))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t257700), element(get(get(m3_102217, NM(633), SITE(169593)), NM(90), SITE(169594)), 1.0)); })) - 0.09); Value X_102224 = get(p_102221, NM(7), SITE(169595));
for (Walk t257701(listed({listed({G.INK3_1489, Value(0.028)}), listed({col_102220, Value(0.016)})})); t257701.next();) { const Value t257702 = listOf(t257701.now()); Value c2_102225 = element(t257702, 0.0); Value w_102226 = element(t257702, 1.0);
{
(void)({ const Value t257703 = c2_102225; set(X_102224, NM(158), t257703, SITE(169596)); t257703; });
(void)({ const Value t257706 = ({ const Value t257704 = p_102221; ({ const Value t257705[] = {w_102226}; invoke(t257704, NM(4), SITE(169597), t257705, uint32_t(1)); }); }); set(X_102224, NM(162), t257706, SITE(169598)); t257706; });
(void)({ const Value t257707 = X_102224; invoke(t257707, NM(159), SITE(169599), nullptr, uint32_t(0)); });
(void)({ const Value t257708 = X_102224; ({ const Value t257709[] = {Value(hx7_102222), Value(hy2_102223)}; invoke(t257708, NM(166), SITE(169600), t257709, uint32_t(2)); }); });
(void)({ const Value t257710 = X_102224; ({ const Value t257711[] = {Value((hx7_102222 - 0.1)), Value(0.25), Value((num(get(m3_102217, NM(7), SITE(169601))) - 0.15)), Value(0.02), Value((num(get(m3_102217, NM(7), SITE(169602))) - 0.7)), Value(0.012)}; invoke(t257710, NM(213), SITE(169603), t257711, uint32_t(6)); }); });
(void)({ const Value t257712 = X_102224; ({ const Value t257713[] = {Value((num(get(m3_102217, NM(7), SITE(169604))) - 1.4)), Value(0.0), add(to_102218, Value(0.5)), Value(0.02), to_102218, y_102219}; invoke(t257712, NM(213), SITE(169605), t257713, uint32_t(6)); }); });
(void)({ const Value t257714 = X_102224; invoke(t257714, NM(163), SITE(169606), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 162479
Value w19286(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102546 = c[0]; 
const Value t258417 = c2_102546; needObject(t258417); Value P14_102547 = get(t258417, NM(633), SITE(170165)); Value G16_102548 = get(t258417, NM(425), SITE(170166)); double a2_102549 = (num(get(G16_102548, NM(534), SITE(170167))) - 0.12); Value b_102550 = add(get(G16_102548, NM(532), SITE(170168)), Value(0.1)); Value k_102551 = ({ const Value t258418[] = {TX(944), Value((num(get(P14_102547, NM(12), SITE(170169))) - 0.5))}; construct(G.Way2_4924, t258418, uint32_t(2)); });
(void)({ const Value t258423 = ({ const Value t258421 = ({ const Value t258419 = k_102551; ({ const Value t258420[] = {Value(a2_102549), Value(1.4)}; invoke(t258419, NM(918), SITE(170170), t258420, uint32_t(2)); }); }); ({ const Value t258422[] = {Value(1.0)}; invoke(t258421, NM(644), SITE(170171), t258422, uint32_t(1)); }); }); ({ const Value t258424[] = {TX(789), Value(1.0)}; invoke(t258423, NM(922), SITE(170172), t258424, uint32_t(2)); }); });
Value t0_102552 = get(k_102551, NM(122), SITE(170173));
(void)({ const Value t258427 = ({ const Value t258425 = k_102551; ({ const Value t258426[] = {b_102550, Value(0.95)}; invoke(t258425, NM(918), SITE(170174), t258426, uint32_t(2)); }); }); ({ const Value t258428[] = {Value((-1.0))}; invoke(t258427, NM(644), SITE(170175), t258428, uint32_t(1)); }); });
Value t1_102553 = get(k_102551, NM(122), SITE(170176));
(void)({ const Value t258433 = ({ const Value t258431 = ({ const Value t258429 = k_102551; ({ const Value t258430[] = {TX(789), Value(2.8)}; invoke(t258429, NM(922), SITE(170177), t258430, uint32_t(2)); }); }); ({ const Value t258432[] = {Value((num(get(P14_102547, NM(12), SITE(170178))) - 0.5)), Value(1.6)}; invoke(t258431, NM(918), SITE(170179), t258432, uint32_t(2)); }); }); ({ const Value t258434[] = {Value(1.0)}; invoke(t258433, NM(75), SITE(170180), t258434, uint32_t(1)); }); });
return made(SHAPE(2579), {get(k_102551, NM(122), SITE(170181)), listed({listed({add(t1_102553, Value(0.5)), TX(944), TX(16706)})}), Value(array()), Value(function(w19287, "at", 1, {k_102551, t0_102552, t1_102553, Value(a2_102549)}, 2))});
}
// tone2 162662
Value w19334(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102636 = c[0]; 
return get(({ const Value t258572 = ({ const Value t258571 = element(G.ROOMS3_5185, room8_102636); truthy(t258571) ? t258571 : ({ Value t258570 = G.ROOMS3_5185; element(t258570, element(G.SAME2_5183, room8_102636)); }); }); truthy(t258572) ? t258572 : get(G.ROOMS3_5185, NM(1414), SITE(170289)); }), NM(284), SITE(170290));
}
// duck 163013
Value w19366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5189, NM(101), SITE(170605)), NM(177), SITE(170606))) ? ({ const Value t258912[] = {Value(G.UNDER3_5198)}; call(G.db4_5194, undefined, t258912, uint32_t(1)); }) : Value(1.0));
}
// function 163175
Value w19393(const Call& c) { (void)c;   const Value v_102815 = c.fn->held_()[0]; const Value s2_102820 = c.fn->held_()[1]; const Value g_102818 = c.fn->held_()[2]; const Value p_102819 = c.fn->held_()[3];   
(void)({ const bool t259198 = true; set(v_102815, NM(928), Value(t259198), SITE(170845)); t259198; });
for (Walk t259199(listed({s2_102820, g_102818, p_102819})); t259199.next();) { Value q2_102826 = t259199.now();
{ try {
(void)({ Value t259202; t259202 = ({ const Value t259203 = q2_102826; if (t259203.none()) goto L259201; invoke(t259203, NM(3562), SITE(170846), nullptr, uint32_t(0)); }); L259201: t259202; });
}
 catch (Thrown& t259200) { (void)t259200; 
} }
}
return undefined;
}
// function 164211
Value w19566(const Call& c) { (void)c;   const Value p2_103312 = c.fn->held_()[0];  Value s2_103313 = c[0]; Value n3_103314 = c[1]; 
return ({ const Value t260979 = p2_103312; ({ const Value t260980[] = {s2_103313, Value(0.0), Value((0.19 - (num(n3_103314) * 0.11))), Value(0.085), TX(16787), TX(11), Value(600.0)}; invoke(t260979, NM(122), SITE(172655), t260980, uint32_t(7)); }); });
}
// hold 164753
Value w19653(const Call& c) { (void)c;   const Value snd_103524 = c.fn->held_()[0];  Value q2_103527 = restArgs(c, 0); 
return ({ Value t261399; t261399 = ({ const Value t261400 = snd_103524; if (t261400.none()) goto L261398; ({ Arr* t261401 = array(1); spread(t261401, q2_103527); const Value t261401r = invoke(t261400, NM(499), SITE(172980), t261401->a, uint32_t(t261401->n)); keep(t261401); t261401r; }); }); L261398: t261399; });
}
// hens 165045
Value w19700(const Call& c) { Globals& G = *now_; (void)c;     Value p_103690 = c[0]; Value c2_103691 = c[1]; Value front6_103692 = c[2]; 
const Value t261812 = c2_103691; needObject(t261812); Value t_103693 = get(t261812, NM(122), SITE(173224)); Value T4_103694 = get(t261812, NM(830), SITE(173225));
(void)({ const Value t261813 = G.HENS_5313; ({ const Value t261814[] = {Value(function(w19701, "", 2, {T4_103694, t_103693, front6_103692, p_103690, c2_103691}, 2))}; invoke(t261813, NM(21), SITE(173226), t261814, uint32_t(1)); }); });
return undefined;
}
// out10 165234
Value f19719(Value b_103809, double n3_103810, double big3_103811, Value col_103812, double al_103813, Value life_103814, Value t_103792, Value ex_103796, Value p_103789) { Globals& G = *now_; 
double a2_103815 = (num(t_103792) - num(b_103809));
if (((a2_103815 <= 0.0) || less(Value(a2_103815), life_103814, 1))) {
return undefined;
}
double q2_103816 = (a2_103815 / num(life_103814)); double s2_103817 = (1.0 - std::exp(((-a2_103815) * 1.9))); double X_103818 = (({ double t262097 = (num(get(ex_103796, NM(7), SITE(173356))) - 0.05); (t262097 - (((big3_103811 * 1.15) * s2_103817) * (0.7 + (0.5 * num(({ const Value t262096[] = {Value(9.0), Value(n3_103810)}; call(G.hash_224, undefined, t262096, uint32_t(2)); })))))); }) - (0.1 * a2_103815)); Value Y_103819 = add(({ Value t262099 = get(ex_103796, NM(8), SITE(173357)); add(t262099, Value(((0.16 + (0.3 * num(({ const Value t262098[] = {Value(8.0), Value(n3_103810)}; call(G.hash_224, undefined, t262098, uint32_t(2)); })))) * a2_103815))); }), Value((0.05 * std::sin(((a2_103815 * 2.0) + n3_103810))))); double g_103820 = f19718(X_103818, Y_103819);
(void)({ const Value t262100[] = {p_103789, Value(X_103818), Value(Jmax(num(Y_103819), 0.05)), Value(((0.05 + ((big3_103811 * 0.5) * std::sqrt(q2_103816))) * (0.7 + (0.5 * num(({ const Value t262101[] = {Value(7.0), Value(n3_103810)}; call(G.hash_224, undefined, t262101, uint32_t(2)); })))))), ({ const Value t262102 = col_103812; ({ const Value t262103[] = {Value(function(w19720, "", 1, {Value(g_103820)}, 2))}; invoke(t262102, NM(16), SITE(173358), t262103, uint32_t(1)); }); }), Value(((al_103813 * Jmin(1.0, (a2_103815 * 9.0))) * Jpow((1.0 - q2_103816), 1.1))), Value(n3_103810)}; call(G.smoke4_5293, undefined, t262100, uint32_t(7)); });
return undefined;
}
// function 165240
Value w19721(const Call& c) { (void)c;   const Value t_103792 = c.fn->held_()[0]; const Value ex_103796 = c.fn->held_()[1]; const Value p_103789 = c.fn->held_()[2];  const Value t262104 = listOf(c[0]); Value b_103822 = element(t262104, 0.0); Value d_103823 = element(t262104, 1.0); Value i_103824 = c[1]; 
{ double n3_103825 = 0.0;
for (; (n3_103825 < 7.0); (n3_103825 = (n3_103825 + 1.0))) {
(void)({ Value t262108 = ({ Value t262106 = add(b_103822, Value(0.12)); add(t262106, Value(((n3_103825 * num(d_103823)) / 7.0))); }); double t262109 = ({ double t262107 = n3_103825; (t262107 + (num(i_103824) * 9.0)); }); f19719(t262108, t262109, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_103792, ex_103796, p_103789); });
} }
return undefined;
}
// function 165532
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103985 = c.fn->held_()[0];  Value p3_103992 = c[0]; 
return ({ const Value t262597[] = {p3_103992, made(SHAPE(2705), {get(w_103985, NM(999), SITE(173664)), Value(({ double t262599 = ({ Value t262598 = get(w_103985, NM(83), SITE(173665)); (num(t262598) - num(get(w_103985, NM(117), SITE(173666)))); }); (t262599 / num(get(G.TRUCK2_5327, NM(126), SITE(173667)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5328, undefined, t262597, uint32_t(2)); });
}
// function 165551
Value w19767(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104006 = c.fn->held_()[0];  Value v_104008 = c[0]; Value i_104009 = c[1]; 
return Value(double(i32(num(({ const Value t262650[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_104009), v_104008, o_104006}; call(G.mix34_5281, undefined, t262650, uint32_t(3)); }))) | i32(0.0)));
}
// function 165614
Value w19776(const Call& c) { Globals& G = *now_; (void)c;   Box* was_104026 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_104028 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_104020 = c.fn->held_()[2]; const Value len2_104027 = c.fn->held_()[3]; Box* tip2_104029 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_104032 = c[0]; Value i_104033 = c[1]; 
if (!truthy(q2_104032)) {
{
(void)(was_104026->v = null);
return undefined;
}
}
if (truthy(({ const bool t262679 = less(left_104028->v, Value(0.0), 2); !t262679 ? Value(t262679) : i_104033; }))) {
return undefined;
}
if (!truthy(was_104026->v)) {
(void)({ const Value t262680 = get(p_104020, NM(7), SITE(173724)); ({ Arr* t262681 = array(1); spread(t262681, q2_104032); const Value t262681r = invoke(t262680, NM(166), SITE(173725), t262681->a, uint32_t(t262681->n)); keep(t262681); t262681r; }); });
} else {
{
double v_104034 = Jmin(1.0, ({ Value t262683 = left_104028->v; (num(t262683) / num(({ const Value t262682 = element(len2_104027, i_104033); truthy(t262682) ? t262682 : Value(1e-9); }))); })); Value e_104035 = listed({({ const Value t262684[] = {element(was_104026->v, 0.0), element(q2_104032, 0.0), Value(v_104034)}; call(G.mix35_5337, undefined, t262684, uint32_t(3)); }), ({ const Value t262685[] = {element(was_104026->v, 1.0), element(q2_104032, 1.0), Value(v_104034)}; call(G.mix35_5337, undefined, t262685, uint32_t(3)); })});
(void)({ const Value t262686 = get(p_104020, NM(7), SITE(173726)); ({ Arr* t262687 = array(1); spread(t262687, e_104035); const Value t262687r = invoke(t262686, NM(165), SITE(173727), t262687->a, uint32_t(t262687->n)); keep(t262687); t262687r; }); });
(void)(left_104028->v = Value(({ Value t262688 = left_104028->v; (num(t262688) - num(element(len2_104027, i_104033))); })));
(void)(tip2_104029->v = e_104035);
}
}
(void)(was_104026->v = q2_104032);
return undefined;
}
// skip 165751
Value w19795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(101), SITE(173871))) || ({ Value t262847 = get(self, NM(122), SITE(173872)); less(t262847, ({ Value t262846 = G.END_5345; element(t262846, get(self, NM(101), SITE(173873))); }), 3); }))) {
return undefined;
}
(void)({ Value t262849; t262849 = ({ const Value t262850 = get(get(self, NM(3526), SITE(173874)), NM(902), SITE(173875)); if (t262850.none()) goto L262848; invoke(t262850, NM(3966), SITE(173876), nullptr, uint32_t(0)); }); L262848: t262849; });
(void)({ const Value t262852 = ({ Value t262851 = G.END_5345; element(t262851, get(self, NM(101), SITE(173877))); }); set(self, NM(122), t262852, SITE(173878)); t262852; });
(void)({ const double t262853 = 99.0; set(self, NM(3622), Value(t262853), SITE(173879)); t262853; });
if ((equal(get(self, NM(101), SITE(173880)), TX(3014)) && !truthy(get(self, NM(336), SITE(173881))))) {
{
(void)({ const bool t262854 = true; set(self, NM(336), Value(t262854), SITE(173882)); t262854; });
(void)({ const double t262855 = (G.START4_5307 + 0.4); set(self, NM(3999), Value(t262855), SITE(173883)); t262855; });
(void)({ const double t262856 = 6.0; set(self, NM(2135), Value(t262856), SITE(173884)); t262856; });
}
}
(void)({ const bool t262857 = true; set(self, NM(1273), Value(t262857), SITE(173885)); t262857; });
(void)({ const Value t262858 = self; invoke(t262858, NM(1953), SITE(173886), nullptr, uint32_t(0)); });
return undefined;
}
// place 165967
Value w19817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104145 = c[0]; 
const Value t263140 = self; needObject(t263140); Value L3_104146 = get(t263140, NM(171), SITE(174186)); Value pd_104147 = get(t263140, NM(3792), SITE(174187)); Value q2_104148 = element(G.PLACES7_5330, id_104145); Value b_104149 = ({ const Value t263141 = q2_104148; ({ const Value t263142[] = {get(L3_104146, NM(167), SITE(174188)), get(self, NM(217), SITE(174189))}; invoke(t263141, NM(82), SITE(174190), t263142, uint32_t(2)); }); }); double z_104150 = (equal(id_104145, TX(3012)) ? 0.6 : 1.0); double k_104151 = (num(get(L3_104146, NM(4006), SITE(174191))) * num(pd_104147)); double hi_104152 = ({ double t263146 = G.HIGH9_5286; Jmin(t263146, ((({ double t263145 = ({ double t263144 = ({ Value t263143 = get(get(L3_104146, NM(2679), SITE(174192)), NM(182), SITE(174193)); (num(t263143) / num(get(L3_104146, NM(337), SITE(174194)))); }); Jmax(t263144, num((truthy(get(self, NM(450), SITE(174196))) ? Value(0.0) : get(L3_104146, NM(830), SITE(174195))))); }); (t263145 / num(get(L3_104146, NM(4006), SITE(174197)))); }) / z_104150) + 0.3)); }); double lo_104153 = ({ double t263147 = G.DEEP5_5287; Jmax(t263147, (((-num(get(L3_104146, NM(3328), SITE(174198)))) / z_104150) - 0.3)); }); Value c2_104154 = ({ const Value t263148 = self; ({ const Value t263149[] = {Value((({ Value t263150 = element(b_104149, 1.0); (num(t263150) - num(element(b_104149, 0.0))); }) * k_104151)), Value(((hi_104152 - lo_104153) * k_104151))}; invoke(t263148, NM(1497), SITE(174199), t263149, uint32_t(2)); }); }); Value x_104155 = ({ const Value t263151 = c2_104154; ({ const Value t263152[] = {TX(19)}; invoke(t263151, NM(41), SITE(174200), t263152, uint32_t(1)); }); }); Value p_104156 = ({ const Value t263153[] = {x_104155, Value(k_104151)}; construct(G.Pen5_5333, t263153, uint32_t(2)); });
(void)({ const Value t263154 = p_104156; ({ const Value t263155[] = {Value(((-num(element(b_104149, 0.0))) * k_104151)), Value((hi_104152 * k_104151)), Value(function(w19818, "", 1, {q2_104148, b_104149, self}, 2))}; invoke(t263154, NM(53), SITE(174201), t263155, uint32_t(3)); }); });
return made(SHAPE(2715), {c2_104154, b_104149, Value(hi_104152), Value(lo_104153)});
}
// function 166463
Value w19874(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104457 = c.fn->held_()[0]; const double h4_104453 = num(c.fn->held_()[1]); Box* z_104487 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104451 = num(c.fn->held_()[3]);  Value p2_104489 = c[0]; 
Value u_104490 = ({ const Value t264002[] = {Value(0.052), Value((-0.098)), b_104457}; call(G.mix35_5337, undefined, t264002, uint32_t(3)); });
(void)({ const Value t264003 = p2_104489; ({ const Value t264004[] = {listed({listed({u_104490, Value((((-h4_104453) / 2.0) - 0.0015))}), listed({add(u_104490, Value(0.002)), Value((less(z_104487->v, Value((th2_104451 - 0.004)), 1) ? ((h4_104453 / 2.0) + 0.001) : ((-h4_104453) / 2.0)))})}), (less(z_104487->v, Value((th2_104451 - 0.004)), 1) ? TX(17141) : TX(17142)), Value(0.0062)}; invoke(t264003, NM(183), SITE(174897), t264004, uint32_t(3)); }); });
return undefined;
}
// function 166475
Value w19877(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_104505 = c[0]; 
return ({ const Value t264014 = self; ({ const Value t264015[] = {p2_104505, Value(true)}; invoke(t264014, NM(476), SITE(174901), t264015, uint32_t(2)); }); });
}
// text 166756
Value w19917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104626 = c[0]; Value s2_104627 = c[1]; Value a2_104628 = c[2]; Value b_104629 = c[3]; Value size2_104630 = c[4]; Value w_104631 = c[5]; Value col_104632 = c[6]; Value t264267 = c[7]; if (t264267.undef()) t264267 = Value(600.0); Value bold_104633 = t264267; 
Value x_104634 = get(p_104626, NM(7), SITE(175101));
(void)({ const Value t264268 = glue({bold_104633, TX(6969)}); set(x_104634, NM(24), t264268, SITE(175102)); t264268; });
double wide4_104635 = ((num(get(({ const Value t264269 = x_104634; ({ const Value t264270[] = {s2_104627}; invoke(t264269, NM(26), SITE(175103), t264270, uint32_t(1)); }); }), NM(27), SITE(175104))) / 20.0) * num(size2_104630));
(void)({ const Value t264271 = p_104626; ({ const Value t264272[] = {s2_104627, a2_104628, b_104629, (less(Value(wide4_104635), w_104631, 1) ? Value(((num(size2_104630) * num(w_104631)) / wide4_104635)) : size2_104630), col_104632, TX(11), bold_104633}; invoke(t264271, NM(122), SITE(175105), t264272, uint32_t(7)); }); });
return undefined;
}
// draw 167312
Value w19991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175672)))) {
(void)({ const Value t265117 = self; invoke(t265117, NM(4007), SITE(175673), nullptr, uint32_t(0)); });
}
const Value t265118 = self; needObject(t265118); Value x_104951 = get(t265118, NM(7), SITE(175674)); Value k_104952 = get(t265118, NM(135), SITE(175675)); Value P14_104953 = get(t265118, NM(633), SITE(175676)); Value t_104954 = get(t265118, NM(122), SITE(175677)); Value p_104955 = ({ const Value t265119[] = {x_104951, k_104952}; construct(G.Pen7_5384, t265119, uint32_t(2)); }); Value live3_104956 = get(self, NM(923), SITE(175678)); Value arm3_104957 = (truthy(live3_104956) ? ({ const Value t265120 = self; invoke(t265120, NM(999), SITE(175679), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t265121 = true; set(p_104955, NM(832), Value(t265121), SITE(175680)); t265121; });
(void)({ const Value t265122 = x_104951; ({ const Value t265123[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265122, NM(1039), SITE(175681), t265123, uint32_t(6)); }); });
(void)({ const Value t265124 = TX(97); set(x_104951, NM(220), t265124, SITE(175682)); t265124; });
(void)({ const Value t265125 = self; ({ const Value t265126[] = {x_104951}; invoke(t265125, NM(1278), SITE(175683), t265126, uint32_t(1)); }); });
(void)({ const Value t265127 = x_104951; ({ const Value t265128[] = {get(self, NM(88), SITE(175684)), Value(0.0), Value(0.0)}; invoke(t265127, NM(46), SITE(175685), t265128, uint32_t(3)); }); });
(void)({ const Value t265129 = p_104955; ({ const Value t265130[] = {Value(0.0), get(self, NM(224), SITE(175686)), Value(function(w19992, "", 1, {P14_104953, live3_104956, t_104954, arm3_104957, self}, 2))}; invoke(t265129, NM(53), SITE(175687), t265130, uint32_t(3)); }); });
(void)({ const Value t265131 = TX(1868); set(x_104951, NM(220), t265131, SITE(175688)); t265131; });
(void)({ const Value t265132 = x_104951; ({ const Value t265133[] = {get(self, NM(271), SITE(175689)), Value(0.0), Value(0.0)}; invoke(t265132, NM(46), SITE(175690), t265133, uint32_t(3)); }); });
(void)({ const Value t265134 = TX(97); set(x_104951, NM(220), t265134, SITE(175691)); t265134; });
return undefined;
}
// board8 167539
Value w20024(const Call& c) { Globals& G = *now_; (void)c;     Value p_105117 = c[0]; Value w_105118 = c[1]; Value h4_105119 = c[2]; Value t265460 = c[3]; if (t265460.undef()) t265460 = Value(0.0); Value y_105120 = t265460; 
(void)({ const Value t265461 = p_105117; ({ const Value t265462[] = {Value((-0.05)), Value((num(y_105120) - 0.05)), add(w_105118, Value(0.1)), add(h4_105119, Value(0.1)), TX(17300), Value(0.0)}; invoke(t265461, NM(126), SITE(175837), t265462, uint32_t(6)); }); });
{ double i_105121 = 0.0;
for (; ({ double t265464 = (i_105121 * 0.19); less(Value(t265464), add(h4_105119, Value(0.1)), 0); }); (i_105121 = (i_105121 + 1.0))) {
{
(void)({ const Value t265465 = p_105117; ({ const Value t265466[] = {listed({listed({Value(0.0), add(y_105120, Value((i_105121 * 0.19)))}), listed({w_105118, add(y_105120, Value((i_105121 * 0.19)))})}), TX(17301), Value(0.004)}; invoke(t265465, NM(183), SITE(175838), t265466, uint32_t(3)); }); });
{ double n3_105122 = 0.0;
for (; (n3_105122 < 9.0); (n3_105122 = (n3_105122 + 1.0))) {
{
double a2_105123 = (num(({ const Value t265468[] = {Value(i_105121), Value(n3_105122)}; call(G.hash_224, undefined, t265468, uint32_t(2)); })) * num(w_105118)); Value b_105124 = ({ Value t265470 = add(add(y_105120, Value((i_105121 * 0.19))), Value(0.02)); add(t265470, Value((0.15 * num(({ const Value t265469[] = {Value(i_105121), Value(n3_105122), Value(2.0)}; call(G.hash_224, undefined, t265469, uint32_t(3)); }))))); });
(void)({ const Value t265471 = p_105117; ({ const Value t265472[] = {listed({listed({Value(a2_105123), b_105124}), listed({Value(((a2_105123 + 0.1) + (0.2 * num(({ const Value t265473[] = {Value(i_105121), Value(n3_105122), Value(3.0)}; call(G.hash_224, undefined, t265473, uint32_t(3)); }))))), add(b_105124, Value(0.004))})}), TX(17302), Value(0.0025)}; invoke(t265471, NM(183), SITE(175839), t265472, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// live 167902
Value w20078(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105270 = c.fn->held_()[0];  Value p_105274 = c[0]; Value t_105275 = c[1]; 
double h4_105276 = (num(({ const Value t265895[] = {get(q2_105270, NM(846), SITE(176019))}; call(G.long3_5420, undefined, t265895, uint32_t(1)); })) / 2.0); double a2_105277 = (3.3 + h4_105276); double l_105278 = ((a2_105277 - h4_105276) - 0.55); double r_105279 = ((a2_105277 + h4_105276) + 0.5); bool back5_105280 = (less(t_105275, Value(2.7), 1) && less(t_105275, Value(4.9), 0));

if (less(t_105275, Value(2.7), 0)) {
{
(void)({ const Value t265896[] = {p_105274, get(q2_105270, NM(846), SITE(176020)), Value(a2_105277)}; call(G.auto_5422, undefined, t265896, uint32_t(3)); });
(void)f20079(back5_105280, p_105274, t_105275, r_105279, l_105278);
}
} else {
if (back5_105280) {
{
(void)f20079(back5_105280, p_105274, t_105275, r_105279, l_105278);
(void)({ const Value t265897[] = {p_105274, get(q2_105270, NM(846), SITE(176021)), Value(a2_105277)}; call(G.auto_5422, undefined, t265897, uint32_t(3)); });
}
} else {
{
(void)({ const Value t265898[] = {p_105274, get(q2_105270, NM(846), SITE(176022)), Value(a2_105277)}; call(G.auto_5422, undefined, t265898, uint32_t(3)); });
Value u_105283 = ({ const Value t265899[] = {t_105275, Value(6.2), Value(7.0)}; call(G.st3_5365, undefined, t265899, uint32_t(3)); });
(void)({ const Value t265900[] = {p_105274, Value(l_105278), TX(4575), ({ Obj* t265901 = object(4); t265901->put(NM(122), t_105275); t265901->put(NM(114), Value(1.0)); t265901->put(NM(113), TX(762)); copyInto(t265901, (truthy(u_105283) ? made(SHAPE(883), {made(SHAPE(1391), {listed({Value((0.1 + (0.24 * num(u_105283)))), Value(((-0.42) + (0.24 * num(u_105283))))}), listed({Value((0.2 * num(u_105283))), Value(((-0.42) + (0.16 * num(u_105283))))}), Value((less(u_105283, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t265901}; })}; call(G.man2_5418, undefined, t265900, uint32_t(4)); });
if (less(u_105283, Value(0.3), 1)) {
(void)({ const Value t265902 = p_105274; ({ const Value t265903[] = {Value(((l_105278 + 0.1) + (0.24 * num(u_105283)))), Value(((1.42 - 0.42) + (0.24 * num(u_105283)))), Value(function(w20081, "", 1, {}, 2))}; invoke(t265902, NM(431), SITE(176023), t265903, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t265904[] = {p_105274, Value(Jmin(9.7, (r_105279 + 1.1))), TX(2880), made(SHAPE(2739), {add(t_105275, Value(3.0)), Value((-1.0)), TX(941)})}; call(G.man2_5418, undefined, t265904, uint32_t(4)); });
return undefined;
}
// dog 168165
Value w20120(const Call& c) { (void)c;     Value q2_105388 = c[0]; 
return made(SHAPE(2751), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1007), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1145), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4416), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w20121, "live", 2, {q2_105388}, 2))});
}
// function 168563
Value w20187(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105549 = c.fn->held_()[0]; const bool T4_105550 = truthy(c.fn->held_()[1]); const Value y02_105552 = c.fn->held_()[2]; const Value draw4_105551 = c.fn->held_()[3]; const Value big3_105553 = c.fn->held_()[4]; const Value t_105567 = c.fn->held_()[5]; const double foot8_105556 = num(c.fn->held_()[6]); const Value bw_105554 = c.fn->held_()[7]; const Value bh_105555 = c.fn->held_()[8];  Value p2_105568 = c[0]; 
(void)({ const Value t266761 = p2_105568; ({ const Value t266762[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t266761, NM(315), SITE(176336), t266762, uint32_t(3)); }); });
if (equal(get(q2_105549, NM(1928), SITE(176337)), TX(2585))) {
{
(void)({ const Value t266763 = p2_105568; ({ const Value t266764[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17458)}; invoke(t266763, NM(221), SITE(176338), t266764, uint32_t(2)); }); });
(void)({ const Value t266765 = p2_105568; ({ const Value t266766[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17458)}; invoke(t266765, NM(221), SITE(176339), t266766, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_105549, NM(1928), SITE(176340)), TX(4394))) {
for (Walk t266767(listed({Value((-0.42)), Value(0.42)})); t266767.next();) { Value a2_105569 = t266767.now();
{
(void)({ const Value t266768 = p2_105568; ({ const Value t266769[] = {Value((num(a2_105569) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(4509), G.INK20_5408, Value(0.06)}; invoke(t266768, NM(126), SITE(176341), t266769, uint32_t(7)); }); });
{ double i_105570 = 0.0;
for (; (i_105570 < 9.0); (i_105570 = (i_105570 + 1.0))) {
(void)({ const Value t266771 = p2_105568; ({ const Value t266772[] = {Value(({ double t266773 = (num(a2_105569) - 0.28); (t266773 + (i_105570 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(17482), Value(0.0)}; invoke(t266771, NM(126), SITE(176342), t266772, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t266774(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t266774.next();) { Value a2_105571 = t266774.now();
(void)({ const Value t266775 = p2_105568; ({ const Value t266776[] = {a2_105571, Value(0.0), Value(0.14), Value(0.09), TX(17458)}; invoke(t266775, NM(126), SITE(176343), t266776, uint32_t(5)); }); });
}
(void)({ const Value t266777 = p2_105568; ({ const Value t266778[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16596)}; invoke(t266777, NM(126), SITE(176344), t266778, uint32_t(5)); }); });
}
}
}
if (T4_105550) {
(void)({ const Value t266779 = p2_105568; ({ const Value t266780[] = {Value(0.0), Value(0.13), Value(function(w20188, "", 1, {}, 2))}; invoke(t266779, NM(431), SITE(176345), t266780, uint32_t(3)); }); });
} else {
{
(void)({ const Value t266781 = p2_105568; ({ const Value t266782[] = {Value(0.0), y02_105552, Value(function(w20189, "", 1, {draw4_105551}, 2)), Value(0.0), big3_105553}; invoke(t266781, NM(431), SITE(176346), t266782, uint32_t(5)); }); });
Value u_105573 = ({ const Value t266783[] = {Value(((num(t_105567) - 2.4) / 2.0))}; call(G.clamp50_5409, undefined, t266783, uint32_t(1)); });
if (less(u_105573, Value(1.0), 0)) {
(void)({ const Value t266784 = p2_105568; ({ const Value t266785[] = {Value(0.0), Value(foot8_105556), Value(function(w20190, "", 1, {bw_105554, bh_105555, u_105573, big3_105553, t_105567}, 2)), Value(0.0), big3_105553}; invoke(t266784, NM(431), SITE(176347), t266785, uint32_t(5)); }); });
} else {
(void)({ const Value t266786 = p2_105568; ({ const Value t266787[] = {Value(1.35), Value(0.0), Value(function(w20191, "", 1, {}, 2))}; invoke(t266786, NM(431), SITE(176348), t266787, uint32_t(3)); }); });
}
}
}
return undefined;
}
// rail 169740
Value w20359(const Call& c) { (void)c;      
return made(SHAPE(2791), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17713), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(3937), Value((-10.0)), Value(0.6)})}), Value(function(w20360, "back", 3, {}, 2)), Value(function(w20361, "live", 3, {}, 2))});
}
// inspect 170099
Value w20423(const Call& c) { (void)c;     Value q2_106242 = c[0]; 
return made(SHAPE(2791), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4408), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4408), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4408), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(17801), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w20424, "back", 3, {q2_106242}, 2)), Value(function(w20425, "live", 3, {}, 2))});
}
// live 171197
Value w20640(const Call& c) { Globals& G = *now_; (void)c;     Value p_106922 = c[0]; Value t_106923 = c[1]; Value q3_106924 = c[2]; 
Value y_106925 = get(q3_106924, NM(200), SITE(178010));
(void)({ Value t270229 = ({ const Value t270226[] = {q3_106924, Value(1.25)}; call(G.pit2_5510, undefined, t270226, uint32_t(2)); }); f5983(p_106922, TX(2776), 0.62, t270229, 1.25, made(SHAPE(2859), {t_106923, TX(4693), ({ const Value t270227 = q3_106924; ({ const Value t270228[] = {TX(2776), t_106923}; invoke(t270227, NM(2285), SITE(178011), t270228, uint32_t(2)); }); }), ((Jmod(num(t_106923), 6.0) < 3.4) ? TX(2724) : TX(2)), Value((-0.8)), (less(t_106923, Value(5.0), 1) ? TX(4653) : TX(2))})); });
{ double i_106926 = 0.0;
for (; (i_106926 < 14.0); (i_106926 = (i_106926 + 1.0))) {
{
double u_106927 = Jmod(num(({ double t270232 = (num(t_106923) * 0.04); add(Value(t270232), ({ const Value t270231[] = {Value(i_106926), Value(5.0)}; call(G.hash_224, undefined, t270231, uint32_t(2)); })); })), 1.0);
(void)({ const Value t270233 = p_106922; ({ const Value t270234[] = {Value(({ double t270238 = (0.5 + (0.9 * num(({ const Value t270235[] = {Value(i_106926), Value(1.0)}; call(G.hash_224, undefined, t270235, uint32_t(2)); })))); (t270238 + (0.05 * num(({ const Value t270236[] = {Value(({ double t270237 = (num(t_106923) * 0.5); (t270237 + i_106926); }))}; call(G.sin11_5466, undefined, t270236, uint32_t(1)); })))); })), Value((num(y_106925) * u_106927)), Value(0.004), TX(18058), Value(0.0)}; invoke(t270233, NM(112), SITE(178012), t270234, uint32_t(5)); }); });
}
} }
return undefined;
}
// put 171221
Value w20643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_106931 = c[0]; 
if (({ Value t270247 = ({ Value t270245; t270245 = ({ const Value t270246 = get(self, NM(217), SITE(178020)); if (t270246.none()) goto L270244; get(t270246, NM(193), SITE(178021)); }); L270244: t270245; }); equal(t270247, get(d_106931, NM(193), SITE(178022))); })) {
return undefined;
}
(void)({ const Value t270248 = d_106931; set(self, NM(217), t270248, SITE(178023)); t270248; });
(void)({ const Value t270249 = get(d_106931, NM(7), SITE(178024)); set(self, NM(302), t270249, SITE(178025)); t270249; });
(void)({ const Value t270250 = get(d_106931, NM(846), SITE(178026)); set(self, NM(846), t270250, SITE(178027)); t270250; });
(void)({ const Value t270251 = get(d_106931, NM(1035), SITE(178028)); set(self, NM(1035), t270251, SITE(178029)); t270251; });
(void)({ const Value t270252 = null; set(self, NM(919), t270252, SITE(178030)); t270252; });
(void)({ const double t270253 = 0.0; set(self, NM(4019), Value(t270253), SITE(178031)); t270253; });
(void)({ const Value t270254 = get(self, NM(82), SITE(178032)); ({ const Value t270255[] = {TX(4822), ({ const Value t270256 = get(d_106931, NM(37), SITE(178033)); truthy(t270256) ? t270256 : TX(2); })}; invoke(t270254, NM(2357), SITE(178034), t270255, uint32_t(2)); }); });
(void)({ const Value t270257 = self; ({ const Value t270258[] = {get(d_106931, NM(2571), SITE(178035))}; invoke(t270257, NM(2571), SITE(178036), t270258, uint32_t(1)); }); });
return undefined;
}
// function 171706
Value w20721(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_107078 = c.fn->held_()[0];   
return ({ const bool t270926 = !truthy(get(el2_107078, NM(952), SITE(178720))); !t270926 ? Value(t270926) : ({ const Value t270925 = self; invoke(t270925, NM(3972), SITE(178721), nullptr, uint32_t(0)); }); });
}
// function 172180
Value w20825(const Call& c) { (void)c;     Value g_107309 = c[0]; 
return get(g_107309, NM(1952), SITE(179822));
}
// racing 172663
Value w20943(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5579, NM(1019), SITE(180558)), TX(38)) && !truthy(({ Value t272653; t272653 = ({ const Value t272654 = get(G.S36_5579, NM(1783), SITE(180559)); if (t272654.none()) goto L272652; get(t272654, NM(1964), SITE(180560)); }); L272652: t272653; }))));
}
// function 172665
Value w20944(const Call& c) { Globals& G = *now_; (void)c;     Value t_107541 = c[0]; Value sec7_107542 = c[1]; Value who4_107543 = c[2]; 
Value e_107544 = ({ const Value t272655[] = {TX(13781)}; call(G.__5552, undefined, t272655, uint32_t(1)); });
(void)({ const Value t272656[] = {G.capT_5603}; call(global(NM(1214), SITE(180561)), undefined, t272656, uint32_t(1)); });
(void)({ const bool t272657 = !truthy(t_107541); set(e_107544, NM(952), Value(t272657), SITE(180562)); t272657; });
if (!truthy(t_107541)) {
return undefined;
}
(void)({ const Value t272658 = t_107541; set(e_107544, NM(2316), t272658, SITE(180563)); t272658; });
if (truthy(who4_107543)) {
{
Value b_107545 = ({ const Value t272659 = global(NM(5), SITE(180564)); ({ const Value t272660[] = {TX(572)}; invoke(t272659, NM(39), SITE(180565), t272660, uint32_t(1)); }); });
(void)({ const Value t272661 = who4_107543; set(b_107545, NM(2316), t272661, SITE(180566)); t272661; });
(void)({ const Value t272662 = e_107544; ({ const Value t272663[] = {b_107545, TX(197)}; invoke(t272662, NM(4048), SITE(180567), t272663, uint32_t(2)); }); });
}
}
(void)(G.capT_5603 = ({ const Value t272664[] = {Value(function(w20945, "", 0, {e_107544}, 2)), Value((num(sec7_107542) * 1000.0))}; call(global(NM(1030), SITE(180568)), undefined, t272664, uint32_t(2)); }));
return undefined;
}
// paced 172766
Value w20954(const Call& c) { (void)c;     Value g_107549 = c[0]; Value k_107550 = c[1]; 
return (equal(k_107550, Value(1.0)) ? g_107549 : ({ const Value t272681 = global(NM(154), SITE(180585)); ({ const Value t272682[] = {made(SHAPE(11), {Value((std::floor(((num(lengthOf(g_107549, SITE(180586))) - 1.0) / num(k_107550))) + 1.0))}), Value(function(w20955, "", 2, {g_107549, k_107550}, 2))}; invoke(t272681, NM(100), SITE(180587), t272682, uint32_t(2)); }); }));
}
// function 174881
Value w21309(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274693 = G.tour_5823; ({ const Value t274694[] = {Value(1.0)}; invoke(t274693, NM(2385), SITE(182439), t274694, uint32_t(1)); }); });
}
// function 174886
Value w21318(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5700, undefined, nullptr, uint32_t(0));
}
// done 175640
Value w21363(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274868[] = {Value(1.0)}; call(G.greeted_4337, undefined, t274868, uint32_t(1)); });
(void)({ const Value t274869[] = {null}; call(G.point_5839, undefined, t274869, uint32_t(1)); });
return undefined;
}
// send 175752
Value w21376(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5884, SITE(182704)))) {
{
(void)({ const Value t274921[] = {G.buf_5884, G.move2_5885}; call(global(NM(2585), SITE(182705)), undefined, t274921, uint32_t(2)); });
(void)(G.buf_5884 = Value(array()));
(void)(G.move2_5885 = Value(array()));
}
}
return undefined;
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f14, "roadshape.js:54 h4"},
{(const void*)f44, "townfolk.js:50 h4"},
{(const void*)w123, "mould.js:32 function"},
{(const void*)w204, "germanyview.js:113 function"},
{(const void*)f267, "window.js:20 box10"},
{(const void*)w352, "road.js:154 function"},
{(const void*)f459, "roadfine.js:35 mirror3"},
{(const void*)f542, "figure.js:162 arm3"},
{(const void*)f553, "figure.js:184 head"},
{(const void*)w627, "figure.js:213 flute"},
{(const void*)f718, "wildkin.js:55 part"},
{(const void*)f740, "roadbeasts.js:62 person"}, {(const void*)w740, "roadbeasts.js:62 person"},
{(const void*)f756, "roadyard.js:32 drive2"},
{(const void*)w794, "stationroom.js:100 function"},
{(const void*)f804, "roadstop.js:27 lanes"},
{(const void*)w1036, "stationlocal.js:131 function"},
{(const void*)g1051, "stationlocal.js:139 function"}, {(const void*)w1051, "stationlocal.js:139 function"},
{(const void*)g1089, "stationlocal.js:167 function"}, {(const void*)w1089, "stationlocal.js:167 function"},
{(const void*)w1105, "stationwild.js:17 function"},
{(const void*)w1140, "stationwild.js:30 function"},
{(const void*)g1202, "stationwild.js:56 function"}, {(const void*)w1202, "stationwild.js:56 function"},
{(const void*)w1261, "stationrest.js:51 function"},
{(const void*)w1291, "stationrest.js:63 function"},
{(const void*)w1357, "stationmoonrest.js:38 function"},
{(const void*)g1410, "stationmoon.js:19 function"}, {(const void*)w1410, "stationmoon.js:19 function"},
{(const void*)f1472, "stationway.js:30 side7"},
{(const void*)w1572, "carart.js:1184 function"},
{(const void*)w1785, "shopwrecks.js:56 function"},
{(const void*)f1897, "roadpaint.js:73 mine5"},
{(const void*)f1935, "light.js:60 die2"},
{(const void*)f1948, "light.js:126 put6"},
{(const void*)f1959, "light.js:176 paintSky"},
{(const void*)f2197, "roadview.js:718 curb2"},
{(const void*)w2296, "roadview.js:312 function"},
{(const void*)w2323, "roadview.js:697 tone"},
{(const void*)f2356, "roadview.js:813 G16"},
{(const void*)f2444, "nevadaview.js:317 boards11"},
{(const void*)f2535, "nevadaland.js:181 suburbWall"},
{(const void*)f2615, "africalittles.js:102 eyes"},
{(const void*)f2664, "stalls.js:27 r"}, {(const void*)w2664, "stalls.js:27 r"},
{(const void*)w2671, "stalls.js:37 sunshade"},
{(const void*)w2687, "africamarket.js:64 function"},
{(const void*)f2718, "asiaview.js:109 r"}, {(const void*)w2718, "asiaview.js:109 r"},
{(const void*)f2811, "asiaplaces.js:102 oldstreet"},
{(const void*)f2815, "asiaplaces.js:110 block4"},
{(const void*)w2957, "floridaplaces.js:73 function"},
{(const void*)f2964, "floridaplaces.js:92 garage3"},
{(const void*)w2971, "floridaplaces.js:107 function"},
{(const void*)w3102, "mooncity.js:108 function"},
{(const void*)f3140, "mooncity.js:136 drill"}, {(const void*)w3140, "mooncity.js:136 drill"},
{(const void*)f3173, "mooncity.js:181 ripples"},
{(const void*)f3202, "mooncity.js:212 cut3"},
{(const void*)w3302, "moonlockview.js:127 function"},
{(const void*)f3398, "japankit.js:169 woods3"},
{(const void*)f3453, "japantokyo.js:118 pencil_"}, {(const void*)w3453, "japantokyo.js:118 pencil_"},
{(const void*)f3475, "japantokyo.js:142 r"},
{(const void*)w3569, "japansights.js:21 function"},
{(const void*)f3594, "japansights.js:71 levelcrossing"}, {(const void*)w3594, "japansights.js:71 levelcrossing"},
{(const void*)f3606, "japansights.js:90 gasholder"}, {(const void*)w3606, "japansights.js:90 gasholder"},
{(const void*)f3694, "gallery.js:13 build3"},
{(const void*)f3729, "portal.js:54 f3"},
{(const void*)f3736, "borewall.js:8 block7"},
{(const void*)f3758, "borewall.js:49 M7"},
{(const void*)f3810, "fans.js:35 P14"},
{(const void*)w3953, "form3.js:89 function"},
{(const void*)f4227, "meet.js:127 Q2"},
{(const void*)f4259, "tokyo.js:34 low9"}, {(const void*)w4259, "tokyo.js:34 low9"},
{(const void*)w4290, "wetland.js:24 function"},
{(const void*)w4435, "solid.js:65 function"},
{(const void*)f4539, "solid.js:148 sit2"},
{(const void*)f4681, "room.js:84 inset"},
{(const void*)f4766, "ground.js:33 withShort"}, {(const void*)w4766, "ground.js:33 withShort"},
{(const void*)w4784, "radio.js:22 function"},
{(const void*)f4817, "builder.js:62 fell"}, {(const void*)w4817, "builder.js:62 fell"},
{(const void*)w4877, "builder.js:34 function"},
{(const void*)w4958, "story.js:550 function"},
{(const void*)f5008, "career.js:357 atThePump"},
{(const void*)f5116, "career.js:750 callBefore"},
{(const void*)w5351, "shopunder.js:47 function"},
{(const void*)f5360, "shopollie.js:49 still8"}, {(const void*)w5360, "shopollie.js:49 still8"},
{(const void*)w5452, "shopdrive.js:37 function"},
{(const void*)w5489, "shophome.js:50 function"},
{(const void*)w5534, "shophome.js:70 function"},
{(const void*)w5610, "shopshed.js:173 function"},
{(const void*)w5724, "shopshed.js:296 function"},
{(const void*)f5747, "shoppaint.js:43 scene3"}, {(const void*)w5747, "shoppaint.js:43 scene3"},
{(const void*)w5835, "shopacts.js:131 at"},
{(const void*)f5859, "shopacts.js:181 actFor"},
{(const void*)f5948, "shopbig.js:40 book"}, {(const void*)w5948, "shopbig.js:40 book"},
{(const void*)f6098, "shim.js:2 el2"}, {(const void*)w6098, "shim.js:2 el2"},
{(const void*)w6177, "draw.js:132 function"},
{(const void*)w6185, "draw.js:168 block"},
{(const void*)w6190, "draw.js:176 pastel"},
{(const void*)w6294, "dials2.js:89 live"},
{(const void*)w6330, "dials2.js:193 function"},
{(const void*)w6428, "dials2.js:427 function"},
{(const void*)w6751, "clocks.js:6 mix2"},
{(const void*)w6794, "clocks.js:118 on"},
{(const void*)f6817, "clocks.js:208 of3"},
{(const void*)f6863, "clocks.js:275 w"},
{(const void*)w6868, "clocks.js:294 scale"},
{(const void*)w6923, "report.js:45 send"},
{(const void*)w6929, "beat.js:6 at"},
{(const void*)w7138, "waterface.js:6 roughOf"},
{(const void*)w7139, "waterface.js:29 still3"},
{(const void*)w7146, "germanyview.js:6 area"},
{(const void*)w7359, "alpsview.js:132 mower"},
{(const void*)w7374, "alpsview.js:147 villagers"},
{(const void*)w7378, "alpsview.js:151 market"},
{(const void*)w7428, "germanysights.js:79 abbey"},
{(const void*)w7451, "germanysights.js:112 function"},
{(const void*)w7454, "germanysights.js:118 houseboats"},
{(const void*)w7531, "germanyland.js:67 has"},
{(const void*)w7612, "germanylittles.js:43 fruitstall"},
{(const void*)w7691, "road.js:247 boardsOf"},
{(const void*)w7829, "roadclose.js:43 same"},
{(const void*)w7843, "roadclose.js:75 secs"},
{(const void*)w7856, "roadknown.js:9 keep"},
{(const void*)w7866, "roadsolid.js:37 turn"},
{(const void*)w7874, "roadroom.js:8 halfOf"},
{(const void*)f7909, "roadroom.js:66 at14"},
{(const void*)w8090, "figure.js:66 drum"},
{(const void*)w8188, "fauna.js:272 curveTo"},
{(const void*)w8280, "roadyard.js:21 width"},
{(const void*)w8283, "roadyard.js:41 inLane"},
{(const void*)w8294, "roadyard.js:66 function"},
{(const void*)w8308, "stationroom.js:22 function"},
{(const void*)w8399, "roadstop.js:183 merge"},
{(const void*)w8412, "restplace.js:57 low2"},
{(const void*)w8420, "stationlocal.js:9 function"},
{(const void*)g8422, "stationlocal.js:9 function"}, {(const void*)w8422, "stationlocal.js:9 function"},
{(const void*)w8439, "stationlocal.js:32 table3"},
{(const void*)w8514, "stationplays.js:92 function"},
{(const void*)w8563, "stationplays.js:121 function"},
{(const void*)w8720, "stationlife.js:209 function"},
{(const void*)f8865, "roadherd.js:50 near13"},
{(const void*)w8873, "roadherd.js:65 function"},
{(const void*)w8882, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8940, "carart.js:1164 function"},
{(const void*)w8962, "carart.js:1311 function"},
{(const void*)w8974, "carart.js:1322 function"},
{(const void*)w9002, "carart.js:1340 function"},
{(const void*)w9049, "shopthings.js:1 drum"},
{(const void*)w9099, "roadage.js:53 function"},
{(const void*)w9114, "roadage.js:69 lane"},
{(const void*)w9134, "roadage.js:90 free4"},
{(const void*)w9183, "roadage.js:157 bumps"},
{(const void*)w9258, "clouds.js:50 day_"},
{(const void*)w9318, "weather.js:166 puddle"},
{(const void*)w9495, "shopthings.js:28 function"},
{(const void*)w9588, "shopwrecks.js:4 lift"},
{(const void*)w9610, "shopwrecks.js:77 function"},
{(const void*)w9633, "shopwrecks.js:108 still"},
{(const void*)w9662, "roaddust.js:47 cloud"},
{(const void*)w9697, "light.js:33 function"},
{(const void*)w9732, "stills.js:32 function"},
{(const void*)w9843, "alpssights.js:71 function"},
{(const void*)w9880, "alpsvillage.js:16 has"},
{(const void*)w10073, "alps.js:65 dwarf"},
{(const void*)w10230, "nevadaview.js:298 duel"},
{(const void*)w10279, "nevadaland.js:31 aspen"},
{(const void*)w10299, "nevadaland.js:125 function"},
{(const void*)w10355, "nevadathird.js:4 day5"},
{(const void*)w10436, "nevadasights.js:79 localcasino"},
{(const void*)w10468, "nevadasights.js:114 function"},
{(const void*)w10577, "nevadalittles.js:82 newlyweds"},
{(const void*)w10595, "nevadalittles.js:103 boatramp"},
{(const void*)w10626, "nevadalittles.js:137 weatherballoon"},
{(const void*)w10756, "africaplants.js:4 stick2"},
{(const void*)f10774, "africaplants.js:20 h4"},
{(const void*)w10888, "africalittles.js:60 bikeman"},
{(const void*)w10896, "africalittles.js:65 function"},
{(const void*)w11070, "africamarket.js:12 bananas"},
{(const void*)w11427, "africaplaces.js:19 cape"},
{(const void*)w11476, "africaplaces.js:158 citygate"},
{(const void*)w11488, "africaplaces.js:172 dhowyard"},
{(const void*)w11706, "asia.js:51 species"},
{(const void*)w11708, "asia.js:61 species"},
{(const void*)w11725, "asia.js:144 function"},
{(const void*)w11775, "floridaview.js:143 X"},
{(const void*)w11805, "floridaview.js:179 shrimpers"},
{(const void*)w11810, "floridaview.js:185 function"},
{(const void*)f11822, "floridaview.js:199 g"},
{(const void*)w11828, "floridaview.js:209 speedway"},
{(const void*)w11986, "floridaplaces.js:179 posthouses"},
{(const void*)w12024, "floridaplaces.js:209 function"},
{(const void*)w12053, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12104, "floridacity.js:5 city"},
{(const void*)w12178, "florida.js:81 function"},
{(const void*)w12217, "moonlock.js:29 stateOf"},
{(const void*)w12289, "moonstamp.js:75 pipes"},
{(const void*)w12329, "moontown.js:52 line"},
{(const void*)w12354, "moontown.js:79 hives"},
{(const void*)w12412, "mooncity.js:16 a"},
{(const void*)w12549, "moonsights.js:58 lonesuit"},
{(const void*)w12579, "moonrest.js:7 glowAt"},
{(const void*)w12637, "dreamview.js:141 stroll"},
{(const void*)w12639, "dreamview.js:143 golfer"},
{(const void*)w12711, "japankit.js:50 plate3"},
{(const void*)w12820, "japantowns.js:8 lantern"},
{(const void*)f12853, "japanplaces.js:25 H6"},
{(const void*)w12901, "japanplaces.js:73 garden"},
{(const void*)w13046, "japanlittles.js:133 function"},
{(const void*)w13070, "japancars.js:33 room"},
{(const void*)w13138, "japan.js:130 function"},
{(const void*)w13171, "stamps.js:24 function"},
{(const void*)f13173, "stamps.js:27 size2"},
{(const void*)w13205, "coarse.js:70 HOME2"},
{(const void*)w13224, "rails.js:19 function"},
{(const void*)f13238, "rails.js:42 arc2"},
{(const void*)w13304, "sites.js:42 car"},
{(const void*)w13380, "sites.js:142 function"},
{(const void*)w13427, "sites.js:229 function"},
{(const void*)w13490, "close.js:17 function"},
{(const void*)w13649, "moon.js:139 function"},
{(const void*)w13656, "moon.js:146 function"},
{(const void*)w13745, "moon.js:190 function"},
{(const void*)w13789, "form3.js:7 area4"},
{(const void*)w13872, "loose.js:5 bi"},
{(const void*)w13899, "cast.js:34 function"},
{(const void*)w13902, "meet.js:4 ROW5"},
{(const void*)w13923, "skyline.js:10 function"},
{(const void*)w13957, "scene.js:53 calm"},
{(const void*)w14011, "scene.js:116 function"},
{(const void*)f14042, "scene.js:131 o"},
{(const void*)w14260, "pen.js:22 constructor"},
{(const void*)w14566, "traffic.js:493 L3"},
{(const void*)w14613, "traffic.js:581 nose"},
{(const void*)w14626, "traffic.js:606 nose"},
{(const void*)w14671, "traffic.js:661 first"},
{(const void*)w14725, "eight.js:251 front"},
{(const void*)w14958, "icons.js:5 sec3"},
{(const void*)f15022, "icons.js:597 mesh3"},
{(const void*)w15027, "icons.js:652 draw"},
{(const void*)w15103, "cars2.js:86 rear"},
{(const void*)w15150, "groupc.js:13 CLOTH7"},
{(const void*)w15186, "hoods.js:29 between4"},
{(const void*)w15232, "hoods.js:95 draw"},
{(const void*)w15378, "ride.js:1 warm"},
{(const void*)w15484, "others.js:17 shows"},
{(const void*)w15837, "glass.js:3 mix12"},
{(const void*)w15909, "scene.js:143 heads"},
{(const void*)w15984, "scene.js:404 kicked"},
{(const void*)w16079, "crash.js:52 slide"},
{(const void*)w16153, "strip.js:15 event"},
{(const void*)w16194, "carbook.js:16 base8"},
{(const void*)f16299, "rival.js:6 m3"},
{(const void*)w16311, "crowd.js:50 scene"},
{(const void*)w16318, "crowd.js:67 function"},
{(const void*)w16354, "crowd.js:227 often"},
{(const void*)w16448, "surroundlife.js:43 function"},
{(const void*)w16469, "surroundlife.js:66 function"},
{(const void*)w16516, "surroundlife.js:115 function"},
{(const void*)w16697, "surround.js:95 function"},
{(const void*)w16711, "surround.js:109 function"},
{(const void*)w16726, "surround.js:125 function"},
{(const void*)w16772, "surround.js:164 function"},
{(const void*)w16923, "station.js:144 start"},
{(const void*)w16926, "station.js:147 drop"},
{(const void*)w16936, "station.js:158 ctxOk"},
{(const void*)w16973, "station.js:227 function"},
{(const void*)w16977, "radio.js:18 db3"},
{(const void*)w17007, "announcer.js:27 meet"},
{(const void*)w17045, "announcer.js:69 function"},
{(const void*)w17052, "announcer.js:74 fits"},
{(const void*)w17123, "stage.js:27 function"},
{(const void*)w17142, "stage.js:75 function"},
{(const void*)w17191, "venue.js:14 constructor"},
{(const void*)w17355, "tour.js:18 clamp26"},
{(const void*)w17362, "tour.js:29 fresh"},
{(const void*)w17382, "tour.js:62 function"},
{(const void*)w17522, "rumble.js:12 still"},
{(const void*)w17555, "story.js:53 ask"},
{(const void*)w17631, "story.js:194 log"},
{(const void*)w17645, "story.js:223 none"},
{(const void*)w17651, "story.js:235 act"},
{(const void*)w17680, "story.js:276 lines"},
{(const void*)w17684, "story.js:280 log"},
{(const void*)w17710, "story.js:326 tease"},
{(const void*)w17722, "story.js:347 then"},
{(const void*)w17816, "story.js:511 function"},
{(const void*)w17820, "story.js:516 function"},
{(const void*)w18001, "career.js:464 function"},
{(const void*)w18089, "career.js:546 cash"},
{(const void*)w18103, "career.js:555 function"},
{(const void*)w18130, "career.js:576 unhorn"},
{(const void*)w18212, "career.js:687 foeOf"},
{(const void*)w18399, "career.js:1048 function"},
{(const void*)w18570, "shopmarta.js:36 function"},
{(const void*)w18588, "shopmarta.js:48 lifting"},
{(const void*)w18746, "shopollie.js:137 at"},
{(const void*)w18754, "shopollie.js:150 function"},
{(const void*)w18769, "shopollie.js:180 function"},
{(const void*)w18829, "shophome.js:1 plan"},
{(const void*)w18833, "shophome.js:1 things"},
{(const void*)w18901, "shophome.js:12 function"},
{(const void*)w18938, "shophome.js:85 function"},
{(const void*)w18992, "shophome.js:133 at"},
{(const void*)w19136, "shopshed.js:156 function"},
{(const void*)w19167, "shoppaint.js:23 function"},
{(const void*)w19286, "shoplife.js:44 function"},
{(const void*)w19334, "shopvoice.js:29 tone2"},
{(const void*)w19366, "shopsound.js:23 duck"},
{(const void*)w19393, "shopsound.js:51 function"},
{(const void*)w19566, "shopdeal.js:38 function"},
{(const void*)w19653, "shopfilm.js:37 hold"},
{(const void*)w19700, "firstplaces.js:55 hens"},
{(const void*)f19719, "firstplaces.js:92 out10"},
{(const void*)w19721, "firstplaces.js:93 function"},
{(const void*)w19762, "firstplaces.js:158 function"},
{(const void*)w19767, "firstplaces.js:162 function"},
{(const void*)w19776, "firstevening.js:28 function"},
{(const void*)w19795, "firstevening.js:52 skip"},
{(const void*)w19817, "firstevening.js:96 place"},
{(const void*)w19874, "firstevening.js:181 function"},
{(const void*)w19877, "firstevening.js:182 function"},
{(const void*)w19917, "tin.js:59 text"},
{(const void*)w19991, "lastweek.js:80 draw"},
{(const void*)w20024, "weekcard.js:54 board8"},
{(const void*)w20078, "weekcard.js:111 live"},
{(const void*)w20120, "weekcard.js:137 dog"},
{(const void*)w20187, "weekcard.js:182 function"},
{(const void*)w20359, "storyart.js:110 rail"},
{(const void*)w20423, "storyart.js:138 inspect"},
{(const void*)w20640, "storyart.js:231 live"},
{(const void*)w20643, "storyart.js:245 put"},
{(const void*)w20721, "careerview.js:71 function"},
{(const void*)w20825, "careerview.js:199 function"},
{(const void*)w20943, "main.js:88 racing"},
{(const void*)w20944, "main.js:89 function"},
{(const void*)w20954, "main.js:110 paced"},
{(const void*)w21309, "main.js:500 function"},
{(const void*)w21318, "main.js:500 function"},
{(const void*)w21363, "main.js:654 done"},
{(const void*)w21376, "makerwork.js:3 send"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
