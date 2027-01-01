#include "game.hpp"
// run9 16244
Value f152(double i_9579, Value side8_9580, Value shut3_9570, Value p_9569, Value n3_9571) { 
Value a2_9581 = f150((i_9579 - 1.0), shut3_9570, p_9569, n3_9571); Value b_9582 = f150(i_9579, shut3_9570, p_9569, n3_9571); Value c2_9583 = f150((i_9579 + 1.0), shut3_9570, p_9569, n3_9571);
if (truthy(({ const Value t2045 = ({ const Value t2044 = get(b_9582, NM(203), SITE(927)); truthy(t2044) ? t2044 : Value(!truthy(a2_9581)); }); truthy(t2045) ? t2045 : Value(!truthy(c2_9583)); }))) {
return null;
}
double u_9584 = f151(a2_9581, b_9582); double v_9585 = f151(b_9582, c2_9583); double x_9586 = (({ Value t2046 = get(c2_9583, NM(7), SITE(928)); (num(t2046) - num(get(a2_9581, NM(7), SITE(929)))); }) / (u_9584 + v_9585)); double y_9587 = (({ Value t2047 = get(c2_9583, NM(8), SITE(930)); (num(t2047) - num(get(a2_9581, NM(8), SITE(931)))); }) / (u_9584 + v_9585));
return listed({Value(x_9586), Value(y_9587)});
}
// function 19938
Value w217(const Call& c) { (void)c;      
return TX(209);
}
// tower 41424
Value f564(Value K2_12655, Value P15_12656, double x_12657, double w_12658, double H7_12659, Value s2_12660) { Globals& G = *now_; 
Value glass3_12661 = ({ const Value t8132[] = {K2_12655}; call(G.windowsLit_1246, undefined, t8132, uint32_t(1)); }); Value S210_12662 = ({ const Value t8133[] = {Value((({ Value t8134 = element(s2_12660, 0.0); (num(t8134) / num(element(G.STONE_1239, 0.0))); }) * 0.86))}; call(G.stone_1248, undefined, t8133, uint32_t(1)); }); Value lv_12663 = listed({listed({Value(0.0), Value(26.0), Value(w_12658)}), listed({Value(26.0), Value(48.0), Value((w_12658 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_12658 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_12658 * 0.7))})}); double mid6_12664 = (x_12657 + (w_12658 / 2.0));
for (Walk t8135(lv_12663); t8135.next();) { const Value t8136 = listOf(t8135.now()); Value b2_12668 = element(t8136, 0.0); Value t_12669 = element(t8136, 1.0); Value ww_12670 = element(t8136, 2.0);
{
(void)({ const Value t8137 = P15_12656; ({ const Value t8138[] = {listed({listed({Value((mid6_12664 - (num(ww_12670) / 2.0))), b2_12668}), listed({Value((mid6_12664 - (num(ww_12670) / 2.0))), t_12669}), listed({Value((mid6_12664 + (num(ww_12670) / 2.0))), t_12669}), listed({Value((mid6_12664 + (num(ww_12670) / 2.0))), b2_12668})}), s2_12660}; invoke(t8137, NM(562), SITE(5086), t8138, uint32_t(2)); }); });
Value l_12671 = Value(array()); double n3_12672 = (less(b2_12668, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_12674 = 0.0;
for (; (e_12674 < n3_12672); (e_12674 = (e_12674 + 1.0))) {
{
double u_12675 = ({ double t8140 = (mid6_12664 - (num(ww_12670) / 2.0)); (t8140 + (num(ww_12670) * (0.13 + (e_12674 * 0.42)))); }); double v_12676 = (num(ww_12670) * ((n3_12672 > 1.0) ? 0.32 : 0.5)); double a0_12677 = ((n3_12672 > 1.0) ? u_12675 : (mid6_12664 - (v_12676 / 2.0)));
if (less(get(P15_12656, NM(302), SITE(5087)), Value(0.9), 1)) {
{
(void)({ const Value t8141 = l_12671; ({ const Value t8142[] = {listed({Value(a0_12677), add(b2_12668, Value(3.0)), Value((v_12676 * 0.44)), Value(((num(t_12669) - num(b2_12668)) - 6.0))}), listed({Value((a0_12677 + (v_12676 * 0.54))), add(b2_12668, Value(3.0)), Value((v_12676 * 0.44)), Value(((num(t_12669) - num(b2_12668)) - 6.0))})}; invoke(t8141, NM(2), SITE(5088), t8142, uint32_t(2)); }); });
}
} else {
(void)({ const Value t8143 = l_12671; ({ const Value t8144[] = {listed({Value(a0_12677), add(b2_12668, Value(3.0)), Value(v_12676), Value(((num(t_12669) - num(b2_12668)) - 6.0))})}; invoke(t8143, NM(2), SITE(5089), t8144, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t8145[] = {P15_12656, l_12671, glass3_12661}; call(G.arches_1244, undefined, t8145, uint32_t(3)); });
(void)({ const Value t8146 = P15_12656; ({ const Value t8147[] = {listed({listed({Value((mid6_12664 + (num(ww_12670) * 0.3))), b2_12668}), listed({Value((mid6_12664 + (num(ww_12670) * 0.3))), t_12669}), listed({Value((mid6_12664 + (num(ww_12670) / 2.0))), t_12669}), listed({Value((mid6_12664 + (num(ww_12670) / 2.0))), b2_12668})}), Value(0.18)}; invoke(t8146, NM(215), SITE(5090), t8147, uint32_t(2)); }); });
if (less(get(P15_12656, NM(302), SITE(5091)), Value(0.8), 1)) {
(void)({ const Value t8148 = P15_12656; ({ const Value t8149[] = {listed({listed({listed({Value((mid6_12664 - (num(ww_12670) / 2.0))), t_12669}), listed({Value((mid6_12664 + (num(ww_12670) / 2.0))), t_12669})}), listed({listed({Value((mid6_12664 - (num(ww_12670) * 0.02))), b2_12668}), listed({Value((mid6_12664 - (num(ww_12670) * 0.02))), t_12669})})}), S210_12662, Value(Jmax(1.0, (0.7 * num(get(P15_12656, NM(302), SITE(5092))))))}; invoke(t8148, NM(210), SITE(5093), t8149, uint32_t(3)); }); });
}
Value pin_12673 = Value(array());
for (Walk t8150(listed({Value((-1.0)), Value(1.0)})); t8150.next();) { Value d_12678 = t8150.now();
{
(void)({ const Value t8151 = pin_12673; ({ const Value t8152[] = {listed({Value((mid6_12664 + ((num(d_12678) * num(ww_12670)) * 0.5))), Value((num(t_12669) - 9.0)), Value((num(ww_12670) * 0.11)), Value(17.0)}), listed({Value((mid6_12664 + ((num(d_12678) * num(ww_12670)) * 0.36))), Value((num(t_12669) - 4.0)), Value((num(ww_12670) * 0.07)), Value(11.0)})}; invoke(t8151, NM(2), SITE(5094), t8152, uint32_t(2)); }); });
(void)({ const Value t8153 = P15_12656; ({ const Value t8154[] = {Value(({ double t8155 = (mid6_12664 + ((num(d_12678) * num(ww_12670)) * 0.5)); (t8155 - (num(ww_12670) * 0.05)); })), b2_12668, Value((num(ww_12670) * 0.1)), Value(((num(t_12669) - num(b2_12668)) - 6.0)), s2_12660, Value(less(get(P15_12656, NM(302), SITE(5095)), Value(1.2), 1))}; invoke(t8153, NM(476), SITE(5096), t8154, uint32_t(6)); }); });
}
}
(void)({ const Value t8156[] = {P15_12656, pin_12673, S210_12662}; call(G.spikes_1245, undefined, t8156, uint32_t(3)); });
}
}
double o_12665 = (w_12658 * 0.46); double b_12666 = 98.0;
(void)({ const Value t8157 = P15_12656; ({ const Value t8158[] = {listed({listed({Value((mid6_12664 - (o_12665 / 2.0))), Value((b_12666 - 4.0))}), listed({Value((mid6_12664 - (o_12665 / 2.0))), Value((b_12666 + 5.0))}), listed({Value((mid6_12664 + (o_12665 / 2.0))), Value((b_12666 + 5.0))}), listed({Value((mid6_12664 + (o_12665 / 2.0))), Value((b_12666 - 4.0))})}), s2_12660}; invoke(t8157, NM(562), SITE(5097), t8158, uint32_t(2)); }); });
(void)({ const Value t8159[] = {P15_12656, ({ const Value t8160 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t8161[] = {Value(function(w565, "", 1, {Value(mid6_12664), Value(o_12665), Value(b_12666)}, 2))}; invoke(t8160, NM(16), SITE(5098), t8161, uint32_t(1)); }); }), S210_12662}; call(G.spikes_1245, undefined, t8159, uint32_t(3)); });
Value top3_12667 = Value(array());
{ double e_12680 = 0.0;
for (; (e_12680 <= 16.0); (e_12680 = (e_12680 + 1.0))) {
{
double u_12681 = (e_12680 / 16.0);
(void)({ const Value t8163 = top3_12667; ({ const Value t8164[] = {listed({Value((mid6_12664 - ((o_12665 * 0.5) * (1.0 - u_12681)))), Value(((b_12666 + 5.0) + (((H7_12659 - b_12666) - 5.0) * u_12681)))})}; invoke(t8163, NM(2), SITE(5099), t8164, uint32_t(1)); }); });
}
} }
(void)({ const Value t8165 = P15_12656; ({ const Value t8166[] = {listed({listed({Value((mid6_12664 - (o_12665 / 2.0))), Value((b_12666 + 5.0))}), listed({Value(mid6_12664), Value(H7_12659)}), listed({Value((mid6_12664 + (o_12665 / 2.0))), Value((b_12666 + 5.0))})}), s2_12660}; invoke(t8165, NM(562), SITE(5100), t8166, uint32_t(2)); }); });
if (less(get(P15_12656, NM(302), SITE(5101)), Value(0.8), 1)) {
{
Value holes2_12682 = Value(array());
{ double e_12683 = 0.0;
for (; (e_12683 < 7.0); (e_12683 = (e_12683 + 1.0))) {
{
double u_12684 = (0.05 + (e_12683 * 0.115)); double y_12685 = ((b_12666 + 5.0) + (((H7_12659 - b_12666) - 5.0) * u_12684)); double r4_12686 = ((o_12665 * 0.5) * (1.0 - u_12684));
(void)({ const Value t8168 = holes2_12682; ({ const Value t8169[] = {listed({Value((mid6_12664 - (r4_12686 * 0.62))), Value(y_12685), Value((r4_12686 * 0.5)), Value((4.6 * (1.0 - (u_12684 * 0.6))))}), listed({Value((mid6_12664 + (r4_12686 * 0.12))), Value(y_12685), Value((r4_12686 * 0.5)), Value((4.6 * (1.0 - (u_12684 * 0.6))))})}; invoke(t8168, NM(2), SITE(5102), t8169, uint32_t(2)); }); });
}
} }
(void)({ const Value t8170[] = {P15_12656, holes2_12682, ({ const Value t8171 = K2_12655; ({ const Value t8172[] = {({ const Value t8173 = K2_12655; ({ const Value t8174[] = {get(get(K2_12655, NM(207), SITE(5103)), NM(579), SITE(5104)), get(get(K2_12655, NM(207), SITE(5105)), NM(104), SITE(5106)), Value((0.35 + (0.3 * num(get(get(K2_12655, NM(207), SITE(5107)), NM(576), SITE(5108))))))}; invoke(t8173, NM(556), SITE(5109), t8174, uint32_t(3)); }); }), Value(0.8)}; invoke(t8171, NM(555), SITE(5110), t8172, uint32_t(2)); }); })}; call(G.arches_1244, undefined, t8170, uint32_t(3)); });
if (less(get(P15_12656, NM(302), SITE(5111)), Value(1.4), 1)) {
{
Value cr_12687 = Value(array());
{ double e_12688 = 1.0;
for (; (e_12688 < 15.0); (e_12688 = (e_12688 + 1.0))) {
{
const Value t8176 = listOf(element(top3_12667, e_12688)); Value a2_12689 = element(t8176, 0.0); Value y_12690 = element(t8176, 1.0);
(void)({ const Value t8177 = cr_12687; ({ const Value t8178[] = {listed({listed({a2_12689, y_12690}), listed({Value((num(a2_12689) - 0.9)), add(y_12690, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_12664) - num(a2_12689))), y_12690}), listed({Value((((2.0 * mid6_12664) - num(a2_12689)) + 0.9)), add(y_12690, Value(0.7))})})}; invoke(t8177, NM(2), SITE(5112), t8178, uint32_t(2)); }); });
}
} }
(void)({ const Value t8179 = P15_12656; ({ const Value t8180[] = {cr_12687, S210_12662, Value(1.2)}; invoke(t8179, NM(210), SITE(5113), t8180, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t8181 = P15_12656; ({ const Value t8182[] = {listed({listed({Value((mid6_12664 + (o_12665 * 0.12))), Value((b_12666 + 5.0))}), listed({Value(mid6_12664), Value(H7_12659)}), listed({Value((mid6_12664 + (o_12665 / 2.0))), Value((b_12666 + 5.0))})}), Value(0.08)}; invoke(t8181, NM(215), SITE(5114), t8182, uint32_t(2)); }); });
(void)({ const Value t8183 = P15_12656; ({ const Value t8184[] = {listed({listed({listed({Value(mid6_12664), Value((H7_12659 - 1.0))}), listed({Value(mid6_12664), Value((H7_12659 + 6.0))})}), listed({listed({Value((mid6_12664 - 1.4)), Value((H7_12659 + 3.4))}), listed({Value((mid6_12664 + 1.4)), Value((H7_12659 + 3.4))})})}), s2_12660, Value(Jmax(1.0, (0.5 * num(get(P15_12656, NM(302), SITE(5115))))))}; invoke(t8183, NM(210), SITE(5116), t8184, uint32_t(3)); }); });
(void)({ const Value t8185 = P15_12656; ({ const Value t8186[] = {Value(mid6_12664), Value((H7_12659 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t8185, NM(133), SITE(5117), t8186, uint32_t(5)); }); });
return undefined;
}
// hall 44595
Value f615(Value K2_13120, Value P15_13121, Value a2_13122, double b_13123, double w_13124, double h4_13125, Value s2_13126, Value on14_13127) { Globals& G = *now_; 
if (less(get(P15_13121, NM(302), SITE(5759)), Value(2.0), 0)) {
return undefined;
}
const Value t9258 = K2_13120; needObject(t9258); Value L5_13128 = get(t9258, NM(207), SITE(5760)); Value c2_13129 = get(t9258, NM(186), SITE(5761)); Value G22_13131 = ({ const Value t9259 = c2_13129; ({ const Value t9260[] = {Value(0.0), ({ const Value t9261 = P15_13121; ({ const Value t9262[] = {Value((b_13123 + h4_13125))}; invoke(t9261, NM(560), SITE(5762), t9262, uint32_t(1)); }); }), Value(0.0), ({ const Value t9263 = P15_13121; ({ const Value t9264[] = {Value(b_13123)}; invoke(t9263, NM(560), SITE(5763), t9264, uint32_t(1)); }); })}; invoke(t9259, NM(301), SITE(5764), t9260, uint32_t(4)); }); });
(void)({ const Value t9265 = G22_13131; ({ const Value t9266[] = {Value(0.0), ({ const Value t9267 = K2_13120; ({ const Value t9268[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on14_13127)))}; invoke(t9267, NM(555), SITE(5765), t9268, uint32_t(2)); }); })}; invoke(t9265, NM(45), SITE(5766), t9266, uint32_t(2)); }); });
(void)({ const Value t9269 = G22_13131; ({ const Value t9270[] = {Value(0.35), ({ const Value t9271 = K2_13120; ({ const Value t9272[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on14_13127)))}; invoke(t9271, NM(555), SITE(5767), t9272, uint32_t(2)); }); })}; invoke(t9269, NM(45), SITE(5768), t9270, uint32_t(2)); }); });
(void)({ const Value t9273 = G22_13131; ({ const Value t9274[] = {Value(1.0), ({ const Value t9275 = K2_13120; ({ const Value t9276[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on14_13127)) + 0.06))}; invoke(t9275, NM(555), SITE(5769), t9276, uint32_t(2)); }); })}; invoke(t9273, NM(45), SITE(5770), t9274, uint32_t(2)); }); });
(void)({ const Value t9277 = G22_13131; set(c2_13129, NM(27), t9277, SITE(5771)); t9277; });
(void)({ const Value t9278 = c2_13129; invoke(t9278, NM(119), SITE(5772), nullptr, uint32_t(0)); });
(void)({ const Value t9279 = c2_13129; ({ const Value t9280[] = {({ const Value t9281 = P15_13121; ({ const Value t9282[] = {a2_13122}; invoke(t9281, NM(477), SITE(5773), t9282, uint32_t(1)); }); }), ({ const Value t9283 = P15_13121; ({ const Value t9284[] = {Value((b_13123 + h4_13125))}; invoke(t9283, NM(560), SITE(5774), t9284, uint32_t(1)); }); })}; invoke(t9279, NM(326), SITE(5775), t9280, uint32_t(2)); }); });
(void)({ const Value t9285 = c2_13129; ({ const Value t9286[] = {({ const Value t9287 = P15_13121; ({ const Value t9288[] = {add(a2_13122, Value(w_13124))}; invoke(t9287, NM(477), SITE(5776), t9288, uint32_t(1)); }); }), ({ const Value t9289 = P15_13121; ({ const Value t9290[] = {Value((b_13123 + h4_13125))}; invoke(t9289, NM(560), SITE(5777), t9290, uint32_t(1)); }); })}; invoke(t9285, NM(276), SITE(5778), t9286, uint32_t(2)); }); });
(void)({ const Value t9291 = c2_13129; ({ const Value t9292[] = {({ const Value t9293 = P15_13121; ({ const Value t9294[] = {add(a2_13122, Value(w_13124))}; invoke(t9293, NM(477), SITE(5779), t9294, uint32_t(1)); }); }), ({ const Value t9295 = P15_13121; ({ const Value t9296[] = {Value(b_13123)}; invoke(t9295, NM(560), SITE(5780), t9296, uint32_t(1)); }); })}; invoke(t9291, NM(276), SITE(5781), t9292, uint32_t(2)); }); });
(void)({ const Value t9297 = c2_13129; ({ const Value t9298[] = {({ const Value t9299 = P15_13121; ({ const Value t9300[] = {a2_13122}; invoke(t9299, NM(477), SITE(5782), t9300, uint32_t(1)); }); }), ({ const Value t9301 = P15_13121; ({ const Value t9302[] = {Value(b_13123)}; invoke(t9301, NM(560), SITE(5783), t9302, uint32_t(1)); }); })}; invoke(t9297, NM(276), SITE(5784), t9298, uint32_t(2)); }); });
(void)({ const Value t9303 = c2_13129; invoke(t9303, NM(277), SITE(5785), nullptr, uint32_t(0)); });
(void)({ const Value t9304 = c2_13129; invoke(t9304, NM(204), SITE(5786), nullptr, uint32_t(0)); });

{ Box* x_13148 = box(Value(1.4)); double e_13149 = 0.0;
for (bool t9305 = false;; t9305 = true) { if (t9305) { x_13148 = box(x_13148->v); (e_13149 = (e_13149 + 1.0));
(void)(x_13148->v = add(x_13148->v, Value(3.1)));
 } if (!less(x_13148->v, Value((w_13124 - 1.0)), 0)) break;
{
(void)({ double t9306 = (num(x_13148->v) - 0.5); f619(t9306, (h4_13125 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_13121, a2_13122, b_13123, K2_13120, L5_13128, on14_13127); });
Value k_13150 = ({ const Value t9307[] = {s2_13126, Value(e_13149), Value(81.0)}; call(G.hash_268, undefined, t9307, uint32_t(3)); });
if (less(k_13150, Value(0.3), 0)) {
{
(void)({ double t9308 = (num(x_13148->v) - 0.55); f619(t9308, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_13121, a2_13122, b_13123, K2_13120, L5_13128, on14_13127); });
(void)({ const Value t9309 = P15_13121; ({ const Value t9310[] = {listed({listed({listed({add(a2_13122, x_13148->v), Value(b_13123)}), listed({add(a2_13122, x_13148->v), Value((b_13123 + 2.3))})})}), f616(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K2_13120, L5_13128, on14_13127), Value(0.8)}; invoke(t9309, NM(210), SITE(5787), t9310, uint32_t(3)); }); });
}
} else {
if (less(k_13150, Value(0.52), 0)) {
{
(void)({ double t9311 = (num(x_13148->v) - 0.3); f619(t9311, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_13121, a2_13122, b_13123, K2_13120, L5_13128, on14_13127); });
(void)({ const Value t9312 = P15_13121; ({ const Value t9313[] = {({ const Value t9314 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t9315[] = {Value(function(w621, "", 1, {a2_13122, Value(reinterpret_cast<uint64_t>(x_13148), 0), Value(b_13123)}, 2))}; invoke(t9314, NM(16), SITE(5788), t9315, uint32_t(1)); }); }), f616(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K2_13120, L5_13128, on14_13127), Value(false)}; invoke(t9312, NM(562), SITE(5789), t9313, uint32_t(3)); }); });
}
} else {
if (less(k_13150, Value(0.74), 0)) {
{
(void)({ const Value t9316 = P15_13121; ({ const Value t9317[] = {add(add(a2_13122, x_13148->v), Value(0.1)), Value((b_13123 + 1.36)), Value(0.13), f616(G.SKIN2_1366, MISSING, K2_13120, L5_13128, on14_13127), Value(false)}; invoke(t9316, NM(349), SITE(5790), t9317, uint32_t(5)); }); });
(void)({ double t9318 = (num(x_13148->v) - 0.12); f619(t9318, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_13121, a2_13122, b_13123, K2_13120, L5_13128, on14_13127); });
(void)({ double t9319 = (num(x_13148->v) - 1.0); f619(t9319, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_13121, a2_13122, b_13123, K2_13120, L5_13128, on14_13127); });
}
} else {
if (less(k_13150, Value(0.88), 0)) {
(void)({ Value t9320 = x_13148->v; f620(num(t9320), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_13121, a2_13122, b_13123, K2_13120, L5_13128, on14_13127); });
}
}
}
}
}
} }
return undefined;
}
// X 46323
Value f627(Value a2_13182, Value x_13154, Value m3_13156) { 
return add(x_13154, Value((num(a2_13182) * num(m3_13156))));
}
Value w627(const Call& c) { (void)c; const Value x_13154 = c.fn->held_()[0]; const Value m3_13156 = c.fn->held_()[1]; return Value(f627(c[0], x_13154, m3_13156)); }
// function 49175
Value w814(const Call& c) { (void)c;   const Value b_14068 = c.fn->held_()[0]; const Value a2_14067 = c.fn->held_()[1]; const Value kind4_14069 = c.fn->held_()[2]; const Value out10_14070 = c.fn->held_()[3];  Value c2_14071 = c[0]; 
for (Walk t11014(get(c2_14071, NM(663), SITE(6931))); t11014.next();) { Value i_14072 = t11014.now();
if (((less(get(i_14072, NM(103), SITE(6932)), b_14068, 0) && less(({ const Value t11015 = get(i_14072, NM(101), SITE(6933)); !t11015.none() ? t11015 : get(i_14072, NM(103), SITE(6934)); }), a2_14067, 3)) && (!truthy(kind4_14069) || equal(get(i_14072, NM(83), SITE(6935)), kind4_14069)))) {
(void)({ const Value t11016 = out10_14070; ({ const Value t11017[] = {i_14072}; invoke(t11016, NM(2), SITE(6936), t11017, uint32_t(1)); }); });
}
}
return undefined;
}
// limb4 50548
Value f877(Value l_14669, double t_14670, Value col_14671, Value c2_14654, Value line10_14658, double w_14657, Value tone3_14659) { 
(void)({ const Value t12290 = TX(225); set(c2_14654, NM(325), t12290, SITE(7955)); t12290; });
(void)({ const Value t12291 = c2_14654; invoke(t12291, NM(119), SITE(7956), nullptr, uint32_t(0)); });
(void)({ const Value t12292 = l_14669; ({ const Value t12293[] = {Value(function(w878, "", 2, {c2_14654}, 2))}; invoke(t12292, NM(21), SITE(7957), t12293, uint32_t(1)); }); });
(void)({ const Value t12294 = line10_14658; set(c2_14654, NM(289), t12294, SITE(7958)); t12294; });
(void)({ const double t12295 = (t_14670 + (1.6 * w_14657)); set(c2_14654, NM(290), Value(t12295), SITE(7959)); t12295; });
(void)({ const Value t12296 = c2_14654; invoke(t12296, NM(291), SITE(7960), nullptr, uint32_t(0)); });
(void)({ const Value t12298 = ({ const Value t12297[] = {col_14671}; call(tone3_14659, undefined, t12297, uint32_t(1)); }); set(c2_14654, NM(289), t12298, SITE(7961)); t12298; });
(void)({ const double t12299 = t_14670; set(c2_14654, NM(290), Value(t12299), SITE(7962)); t12299; });
(void)({ const Value t12300 = c2_14654; invoke(t12300, NM(291), SITE(7963), nullptr, uint32_t(0)); });
return undefined;
}
// figure2 56787
Value f931(Value c2_15162, Value x_15163, Value y_15164, Value m3_15165, Value o_15166) { Globals& G = *now_; if (missing(o_15166)) o_15166 = Value(object()); 
Value k_15167 = ({ const Value t13177 = get(o_15166, NM(152), SITE(8572)); truthy(t13177) ? t13177 : Value(1.0); }); double M7_15168 = (num(m3_15165) * num(k_15167)); double w_15169 = (1.0 / M7_15168); Value t_15170 = ({ const Value t13179 = ({ const Value t13178 = get(o_15166, NM(174), SITE(8573)); !t13178.none() ? t13178 : get(o_15166, NM(502), SITE(8574)); }); !t13179.none() ? t13179 : Value(0.0); }); Value tint4_15171 = ({ const Value t13180 = get(o_15166, NM(168), SITE(8575)); truthy(t13180) ? t13180 : Value(function(w932, "", 1, {}, 2)); }); Value line10_15172 = ({ const Value t13181 = get(o_15166, NM(49), SITE(8576)); truthy(t13181) ? t13181 : TX(514); }); bool going2_15173 = ({ Value t13182 = get(o_15166, NM(496), SITE(8577)); !equal(t13182, ({ 0.0; undefined; })); }); Value P15_15174 = ({ Obj* t13183 = object(3); copyInto(t13183, ({ const Value t13186 = ({ const Value t13185 = ({ Value t13184 = G.POSES_1857; element(t13184, get(o_15166, NM(361), SITE(8578))); }); truthy(t13185) ? t13185 : get(G.POSES_1857, NM(875), SITE(8579)); }); ({ const Value t13187[] = {t_15170, o_15166}; call(t13186, undefined, t13187, uint32_t(2)); }); })); copyInto(t13183, (truthy(get(o_15166, NM(761), SITE(8582))) ? made(SHAPE(160), {get(o_15166, NM(761), SITE(8580)), get(o_15166, NM(761), SITE(8581))}) : Value(0.0))); copyInto(t13183, get(o_15166, NM(876), SITE(8583))); Value{t13183}; }); bool big4_15175 = (M7_15168 > 9.0);
if (going2_15173) {
{
Value a2_15213 = get(o_15166, NM(496), SITE(8584)); Value s2_15214 = ({ const Value t13188[] = {a2_15213}; call(G.sin3_1842, undefined, t13188, uint32_t(1)); }); double run9_15215 = (truthy(get(o_15166, NM(617), SITE(8585))) ? 1.0 : 0.0);

(void)({ const Value t13189 = listed({f933(a2_15213, run9_15215), f933(add(a2_15213, G.PI3_1847), run9_15215)}); set(P15_15174, NM(116), t13189, SITE(8586)); t13189; });
(void)({ const double t13193 = (({ Value t13192 = ({ const Value t13190 = get(o_15166, NM(877), SITE(8587)); truthy(t13190) ? t13190 : Value(0.9); }); (num(t13192) - (0.02 * num(({ const Value t13191[] = {s2_15214}; call(G.abs2_1844, undefined, t13191, uint32_t(1)); })))); }) - (truthy(run9_15215) ? 0.04 : 0.0)); set(P15_15174, NM(140), Value(t13193), SITE(8588)); t13193; });
(void)({ const double t13196 = (truthy(run9_15215) ? (0.06 * num(({ const Value t13194[] = {({ const Value t13195[] = {a2_15213}; call(G.cos2_1843, undefined, t13195, uint32_t(1)); })}; call(G.abs2_1844, undefined, t13194, uint32_t(1)); }))) : 0.0); set(P15_15174, NM(145), Value(t13196), SITE(8589)); t13196; });
(void)({ const double t13197 = 0.0; set(P15_15174, NM(878), Value(t13197), SITE(8590)); t13197; });
(void)({ const double t13198 = 0.0; set(P15_15174, NM(212), Value(t13198), SITE(8591)); t13198; });
(void)({ const double t13199 = 0.0; set(P15_15174, NM(158), Value(t13199), SITE(8592)); t13199; });
if (!truthy(get(o_15166, NM(400), SITE(8593)))) {
{
(void)({ const Value t13201 = (truthy(run9_15215) ? listed({Value((0.18 - (0.2 * num(s2_15214)))), Value(((-0.22) + (0.08 * num(s2_15214))))}) : listed({Value(((-0.02) - (num(s2_15214) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13200[] = {s2_15214}; call(G.abs2_1844, undefined, t13200, uint32_t(1)); })))))})); set(P15_15174, NM(329), t13201, SITE(8594)); t13201; });
(void)({ const Value t13203 = (truthy(run9_15215) ? listed({Value((0.14 + (0.2 * num(s2_15214)))), Value(((-0.22) - (0.08 * num(s2_15214))))}) : listed({Value((0.02 + (num(s2_15214) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13202[] = {s2_15214}; call(G.abs2_1844, undefined, t13202, uint32_t(1)); })))))})); set(P15_15174, NM(207), t13203, SITE(8595)); t13203; });
(void)({ const double t13204 = (truthy(run9_15215) ? 0.24 : 0.05); set(P15_15174, NM(245), Value(t13204), SITE(8596)); t13204; });
(void)({ const double t13205 = 0.0; set(P15_15174, NM(849), Value(t13205), SITE(8597)); t13205; });
}
} else {
(void)({ const double t13207 = ((num(({ const Value t13206 = get(P15_15174, NM(245), SITE(8598)); truthy(t13206) ? t13206 : Value(0.0); })) * 0.6) + 0.04); set(P15_15174, NM(245), Value(t13207), SITE(8599)); t13207; });
}
(void)({ const double t13208 = 0.0; set(P15_15174, NM(7), Value(t13208), SITE(8600)); t13208; });
if (truthy(get(o_15166, NM(879), SITE(8601)))) {
(void)({ const Value t13209 = P15_15174; const Value t13211 = get(t13209, NM(245), SITE(8602)); const Value t13212 = add(t13211, Value((0.1 * num(({ const Value t13213[] = {Value(0.0), s2_15214}; call(G.max3_1845, undefined, t13213, uint32_t(2)); }))))); set(t13209, NM(245), t13212, SITE(8603)); t13212; });
}
if (truthy(get(o_15166, NM(880), SITE(8604)))) {
(void)({ const Value t13214 = P15_15174; const Value t13216 = get(t13214, NM(145), SITE(8605)); const Value t13217 = add(t13216, Value((((truthy(run9_15215) ? 0.2 : 0.11) * num(s2_15214)) * num(s2_15214)))); set(t13214, NM(145), t13217, SITE(8606)); t13217; });
}
}
}
if (truthy(({ const Value t13219 = ({ const Value t13218 = get(o_15166, NM(456), SITE(8607)); !truthy(t13218) ? t13218 : Value(!truthy(get(P15_15174, NM(212), SITE(8608)))); }); !truthy(t13219) ? t13219 : Value(!truthy(get(P15_15174, NM(878), SITE(8609)))); }))) {
{
(void)({ const Value t13222 = ({ Value t13221 = ({ const Value t13220 = get(P15_15174, NM(245), SITE(8610)); truthy(t13220) ? t13220 : Value(0.0); }); add(t13221, Value((0.15 * num(get(o_15166, NM(456), SITE(8611)))))); }); set(P15_15174, NM(245), t13222, SITE(8612)); t13222; });
(void)({ const double t13225 = ({ Value t13224 = ({ const Value t13223 = get(P15_15174, NM(849), SITE(8613)); truthy(t13223) ? t13223 : Value(0.0); }); (num(t13224) - (0.04 * num(get(o_15166, NM(456), SITE(8614))))); }); set(P15_15174, NM(849), Value(t13225), SITE(8615)); t13225; });
if (less(({ const Value t13226 = get(P15_15174, NM(140), SITE(8616)); !t13226.none() ? t13226 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t13229 = ({ Value t13228 = ({ const Value t13227 = get(P15_15174, NM(140), SITE(8617)); !t13227.none() ? t13227 : Value(0.9); }); (num(t13228) - (0.04 * num(get(o_15166, NM(456), SITE(8618))))); }); set(P15_15174, NM(140), Value(t13229), SITE(8619)); t13229; });
(void)({ const double t13232 = ({ Value t13231 = ({ const Value t13230 = get(P15_15174, NM(7), SITE(8620)); truthy(t13230) ? t13230 : Value(0.0); }); (num(t13231) - (0.05 * num(get(o_15166, NM(456), SITE(8621))))); }); set(P15_15174, NM(7), Value(t13232), SITE(8622)); t13232; });
}
}
}
}
if (truthy(({ const Value t13237 = ({ const Value t13236 = ({ const Value t13235 = ({ const Value t13233 = G.DRINK_1861; ({ const Value t13234[] = {get(o_15166, NM(84), SITE(8623))}; invoke(t13233, NM(84), SITE(8624), t13234, uint32_t(1)); }); }); !truthy(t13235) ? t13235 : Value(!truthy(get(o_15166, NM(400), SITE(8625)))); }); !truthy(t13236) ? t13236 : Value(!truthy(get(o_15166, NM(876), SITE(8626)))); }); !truthy(t13237) ? t13237 : Value(less(element(get(P15_15174, NM(329), SITE(8627)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t13239 = listed({Value(0.27), Value(((-0.28) + (going2_15173 ? (0.02 * num(({ const Value t13238[] = {Value((num(get(o_15166, NM(496), SITE(8628))) * 2.0))}; call(G.sin3_1842, undefined, t13238, uint32_t(1)); }))) : 0.0)))}); set(P15_15174, NM(329), t13239, SITE(8629)); t13239; });
}
if (truthy(get(o_15166, NM(183), SITE(8630)))) {
(void)({ const Value t13240 = get(o_15166, NM(183), SITE(8631)); set(P15_15174, NM(329), t13240, SITE(8632)); t13240; });
}
if (truthy(get(o_15166, NM(881), SITE(8633)))) {
(void)({ const Value t13241 = get(o_15166, NM(881), SITE(8634)); set(P15_15174, NM(207), t13241, SITE(8635)); t13241; });
}
Value h4_15176 = ({ const Value t13242 = get(P15_15174, NM(140), SITE(8636)); !t13242.none() ? t13242 : Value(0.9); }); Value hx7_15177 = ({ const Value t13243 = get(P15_15174, NM(7), SITE(8637)); truthy(t13243) ? t13243 : Value(0.0); }); Value lean6_15178 = ({ const Value t13244 = get(P15_15174, NM(245), SITE(8638)); truthy(t13244) ? t13244 : Value(0.0); }); Value ls_15179 = ({ const Value t13245[] = {lean6_15178}; call(G.sin3_1842, undefined, t13245, uint32_t(1)); }); Value lc_15180 = ({ const Value t13246[] = {lean6_15178}; call(G.cos2_1843, undefined, t13246, uint32_t(1)); }); Value hip_15181 = listed({hx7_15177, h4_15176}); Value S44_15182 = listed({add(hx7_15177, Value((num(ls_15179) * 0.52))), add(h4_15176, Value((num(lc_15180) * 0.52)))}); Value tr_15184 = ({ const Value t13247[] = {({ const Value t13248 = get(o_15166, NM(258), SITE(8639)); truthy(t13248) ? t13248 : TX(565); })}; call(tint4_15171, undefined, t13247, uint32_t(1)); }); Value tp_15185 = ({ const Value t13249[] = {({ const Value t13250 = get(o_15166, NM(460), SITE(8640)); truthy(t13250) ? t13250 : TX(776); })}; call(tint4_15171, undefined, t13249, uint32_t(1)); }); Value skin4_15186 = ({ const Value t13252 = ({ const Value t13251 = get(o_15166, NM(169), SITE(8641)); truthy(t13251) ? t13251 : tint4_15171; }); ({ const Value t13253[] = {({ const Value t13254 = get(o_15166, NM(284), SITE(8642)); truthy(t13254) ? t13254 : TX(374); })}; call(t13252, undefined, t13253, uint32_t(1)); }); }); Value shoe_15187 = ({ const Value t13255[] = {({ const Value t13256 = get(o_15166, NM(273), SITE(8643)); truthy(t13256) ? t13256 : TX(503); })}; call(tint4_15171, undefined, t13255, uint32_t(1)); });
(void)({ const Value t13257 = c2_15162; invoke(t13257, NM(35), SITE(8644), nullptr, uint32_t(0)); });
(void)({ const Value t13258 = c2_15162; ({ const Value t13259[] = {x_15163, y_15164}; invoke(t13258, NM(187), SITE(8645), t13259, uint32_t(2)); }); });
(void)({ const Value t13260 = c2_15162; ({ const Value t13261[] = {Value((num(({ const Value t13262 = get(o_15166, NM(370), SITE(8646)); truthy(t13262) ? t13262 : Value(1.0); })) * M7_15168)), Value((-M7_15168))}; invoke(t13260, NM(188), SITE(8647), t13261, uint32_t(2)); }); });
if (truthy(({ const Value t13264 = ({ const Value t13263 = get(P15_15174, NM(145), SITE(8648)); truthy(t13263) ? t13263 : get(P15_15174, NM(8), SITE(8649)); }); truthy(t13264) ? t13264 : get(o_15166, NM(882), SITE(8650)); }))) {
(void)({ const Value t13265 = c2_15162; ({ const Value t13266[] = {Value(0.0), ({ Value t13271 = ({ Value t13269 = ({ const Value t13267 = get(P15_15174, NM(145), SITE(8651)); truthy(t13267) ? t13267 : Value(0.0); }); add(t13269, ({ const Value t13268 = get(P15_15174, NM(8), SITE(8652)); truthy(t13268) ? t13268 : Value(0.0); })); }); add(t13271, Value((num(({ const Value t13270 = get(o_15166, NM(882), SITE(8653)); truthy(t13270) ? t13270 : Value(0.0); })) / num(k_15167)))); })}; invoke(t13265, NM(187), SITE(8654), t13266, uint32_t(2)); }); });
}
if (truthy(get(P15_15174, NM(878), SITE(8655)))) {
{
(void)({ const Value t13272 = c2_15162; ({ const Value t13273[] = {Value(0.0), h4_15176}; invoke(t13272, NM(187), SITE(8656), t13273, uint32_t(2)); }); });
(void)({ const Value t13274 = c2_15162; ({ const Value t13275[] = {Value((-num(get(P15_15174, NM(878), SITE(8657)))))}; invoke(t13274, NM(279), SITE(8658), t13275, uint32_t(1)); }); });
(void)({ const Value t13276 = c2_15162; ({ const Value t13277[] = {Value(0.0), Value((-num(h4_15176)))}; invoke(t13276, NM(187), SITE(8659), t13277, uint32_t(2)); }); });
}
}
(void)({ const Value t13279 = ({ const Value t13278 = TX(225); set(c2_15162, NM(303), t13278, SITE(8660)); t13278; }); set(c2_15162, NM(325), t13279, SITE(8661)); t13279; });
Box* few2_15188 = box(Value(((M7_15168 < 14.0) && !truthy(get(o_15166, NM(880), SITE(8662))))));
Value got_15189 = Value(array());
Value bone2_15192 = Value(function(w942, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_15188), 0), got_15189, c2_15162, Value(big4_15175), line10_15172, Value(w_15169)}, 2));

Value area6_15194 = Value(function(w946, "area6", 2, {c2_15162, Value(big4_15175), line10_15172, Value(w_15169), got_15189}, 2)); Value disc2_15195 = Value(function(w948, "disc2", 4, {Value(reinterpret_cast<uint64_t>(few2_15188), 0), got_15189, c2_15162, Value(big4_15175), line10_15172, Value(w_15169)}, 2));
Value kit5_15196 = made(SHAPE(161), {c2_15162, Value(w_15169), t_15170, tint4_15171, line10_15172, bone2_15192, area6_15194, disc2_15195, S44_15182, hip_15181, lean6_15178, o_15166, P15_15174, ({ const Value t13280 = get(o_15166, NM(502), SITE(8663)); truthy(t13280) ? t13280 : Value(0.0); })}); Value fat_15197 = ({ const Value t13281 = get(o_15166, NM(507), SITE(8664)); truthy(t13281) ? t13281 : Value(0.0); }); Value f3_15198 = ({ const Value t13282 = get(P15_15174, NM(116), SITE(8665)); truthy(t13282) ? t13282 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_15199 = get(o_15166, NM(462), SITE(8666));

Value R6_15201 = ({ Value t13283 = get(P15_15174, NM(329), SITE(8667)); f934(t13283, G.D4_1855, S44_15182); }); Value L5_15202 = ({ Value t13284 = get(P15_15174, NM(207), SITE(8668)); f934(t13284, G.E_1856, S44_15182); }); Value sleeve2_15203 = (truthy(get(o_15166, NM(294), SITE(8669))) ? skin4_15186 : tp_15185);
if (truthy(({ const Value t13285 = get(o_15166, NM(510), SITE(8670)); !truthy(t13285) ? t13285 : get(o_15166, NM(880), SITE(8671)); }))) {
(void)({ Value t13288 = listed({listed({Value(({ double t13286 = (num(element(hip_15181, 0.0)) - 0.14); (t13286 + (num(ls_15179) * 0.1)); })), add(h4_15176, Value(0.17))}), listed({Value((num(element(S44_15182, 0.0)) - 0.15)), Value((num(element(S44_15182, 1.0)) - 0.07))})}); f942(t13288, Value(0.085), ({ const Value t13287[] = {get(o_15166, NM(510), SITE(8672))}; call(tint4_15171, undefined, t13287, uint32_t(1)); }), few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
} else {
if (truthy(get(o_15166, NM(510), SITE(8673)))) {
(void)({ Value t13291 = listed({listed({Value(({ double t13289 = (num(element(hip_15181, 0.0)) - 0.17); (t13289 + (num(ls_15179) * 0.1)); })), add(h4_15176, Value(0.16))}), listed({Value((num(element(S44_15182, 0.0)) - 0.19)), Value((num(element(S44_15182, 1.0)) - 0.06))})}); f942(t13291, Value(0.2), ({ const Value t13290[] = {get(o_15166, NM(510), SITE(8674))}; call(tint4_15171, undefined, t13290, uint32_t(1)); }), few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
}
}
if (truthy(get(o_15166, NM(884), SITE(8675)))) {
(void)({ Value t13295 = listed({listed({add(element(S44_15182, 0.0), Value(0.04)), add(element(S44_15182, 1.0), Value(0.05))}), listed({Value((num(element(S44_15182, 0.0)) - 0.12)), add(element(S44_15182, 1.0), Value(0.02))}), listed({Value(({ double t13293 = (num(element(S44_15182, 0.0)) - 0.34); (t13293 - (0.05 * num(({ const Value t13292[] = {Value((num(t_15170) * 6.0))}; call(G.sin3_1842, undefined, t13292, uint32_t(1)); })))); })), Value((num(h4_15176) - 0.3))}), listed({add(hx7_15177, Value(0.02)), Value((num(h4_15176) - 0.36))})}); f946(t13295, ({ const Value t13294[] = {get(o_15166, NM(884), SITE(8676))}; call(tint4_15171, undefined, t13294, uint32_t(1)); }), undefined, c2_15162, big4_15175, line10_15172, w_15169, got_15189); });
}
(void)f949(element(f3_15198, 1.0), Value(true), hx7_15177, h4_15176, P15_15174, going2_15173, bone2_15192, shorts_15199, o_15166, skin4_15186, tr_15184, big4_15175, tint4_15171, shoe_15187, few2_15188, got_15189, c2_15162, line10_15172, w_15169);
Value Lh_15205 = f950(L5_15202, Value(true), S44_15182, P15_15174, bone2_15192, o_15166, skin4_15186, sleeve2_15203, tp_15185, big4_15175, tint4_15171, M7_15168, disc2_15195, few2_15188, got_15189, c2_15162, line10_15172, w_15169);
if (truthy(get(o_15166, NM(885), SITE(8677)))) {
(void)f941(Value(function(w951, "", 0, {kit5_15196, o_15166, Lh_15205}, 2)), few2_15188, got_15189, c2_15162, big4_15175, w_15169, line10_15172);
}
(void)f949(element(f3_15198, 0.0), undefined, hx7_15177, h4_15176, P15_15174, going2_15173, bone2_15192, shorts_15199, o_15166, skin4_15186, tr_15184, big4_15175, tint4_15171, shoe_15187, few2_15188, got_15189, c2_15162, line10_15172, w_15169);
(void)({ Value t13296 = listed({listed({hx7_15177, add(h4_15176, Value(0.02))}), listed({element(S44_15182, 0.0), Value((num(element(S44_15182, 1.0)) - 0.04))})}); f942(t13296, Value((0.21 + (num(fat_15197) * 0.16))), tp_15185, few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
if (less(fat_15197, Value(0.0), 1)) {
(void)({ Value t13297 = add(add(hx7_15177, Value((num(ls_15179) * 0.16))), Value(0.05)); Value t13298 = add(h4_15176, Value(0.16)); f948(t13297, t13298, Value((0.13 + (num(fat_15197) * 0.09))), tp_15185, Value(false), few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
}
Value ts_15206 = (truthy(get(o_15166, NM(880), SITE(8679))) ? ({ const Value t13299[] = {get(o_15166, NM(886), SITE(8678))}; call(tint4_15171, undefined, t13299, uint32_t(1)); }) : tr_15184); Value U2_15207 = get(o_15166, NM(880), SITE(8680));
if (truthy(({ const Value t13300 = U2_15207; !truthy(t13300) ? t13300 : Value(big4_15175); }))) {
{
if (truthy(get(U2_15207, NM(887), SITE(8681)))) {
(void)({ Value t13304 = listed({listed({Value(({ Value t13301 = element(S44_15182, 0.0); (num(t13301) - (num(ls_15179) * 0.08)); })), Value(({ Value t13302 = element(S44_15182, 1.0); (num(t13302) - (0.1 * num(lc_15180))); }))}), listed({element(S44_15182, 0.0), Value((num(element(S44_15182, 1.0)) - 0.03))})}); double t13305 = (0.19 + (num(fat_15197) * 0.1)); f944(t13304, t13305, ({ const Value t13303[] = {get(U2_15207, NM(887), SITE(8682))}; call(tint4_15171, undefined, t13303, uint32_t(1)); }), c2_15162, w_15169); });
}
if (truthy(get(U2_15207, NM(888), SITE(8683)))) {
for (Walk t13306(listed({Value(0.16), Value(0.27), Value(0.38)})); t13306.next();) { Value e_15275 = t13306.now();
(void)f944(listed({listed({Value((num(add(hx7_15177, Value((num(ls_15179) * num(e_15275))))) - 0.09)), add(h4_15176, Value((num(lc_15180) * num(e_15275))))}), listed({add(add(hx7_15177, Value((num(ls_15179) * num(e_15275)))), Value(0.1)), add(h4_15176, Value((num(lc_15180) * num(e_15275))))})}), (0.7 * w_15169), line10_15172, c2_15162, w_15169);
}
}
if (truthy(get(U2_15207, NM(889), SITE(8684)))) {
(void)f944(listed({listed({Value((num(hx7_15177) - 0.1)), add(h4_15176, Value(0.02))}), listed({add(hx7_15177, Value(0.12)), add(h4_15176, Value(0.02))})}), 0.03, tr_15184, c2_15162, w_15169);
}
}
}
if (truthy(get(o_15166, NM(151), SITE(8685)))) {
{
double n4_15276 = (truthy(get(P15_15174, NM(212), SITE(8686))) ? 0.0 : 1.0); Value ft_15277 = ({ const Value t13307 = f3_15198; ({ const Value t13308[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t13307, NM(16), SITE(8687), t13308, uint32_t(1)); }); }); Value l_15278 = get(o_15166, NM(151), SITE(8688));
if (less(h4_15176, Value(0.7), 0)) {
(void)f946(listed({listed({Value((num(hx7_15177) - 0.12)), add(h4_15176, Value(0.1))}), listed({add(hx7_15177, Value(0.1)), add(h4_15176, Value(0.1))}), listed({Value((num(({ Arr* t13309 = array(1); spread(t13309, ft_15277); const Value t13309r = call(G.max3_1845, undefined, t13309->a, uint32_t(t13309->n)); keep(t13309); t13309r; })) - 0.02)), Value((num(h4_15176) - 0.02))}), listed({Value((num(({ Arr* t13310 = array(1); spread(t13310, ft_15277); const Value t13310r = call(G.max3_1845, undefined, t13310->a, uint32_t(t13310->n)); keep(t13310); t13310r; })) - 0.02)), ({ const Value t13311[] = {Value(0.06), Value((num(h4_15176) - 0.34))}; call(G.max3_1845, undefined, t13311, uint32_t(2)); })}), listed({Value((num(hx7_15177) - 0.06)), Value((num(h4_15176) - 0.14))})}), ts_15206, undefined, c2_15162, big4_15175, line10_15172, w_15169, got_15189);
} else {
if (truthy(n4_15276)) {
(void)f946(listed({listed({Value((num(hx7_15177) - 0.1)), add(h4_15176, Value(0.1))}), listed({add(hx7_15177, Value(0.1)), add(h4_15176, Value(0.1))}), listed({({ const Value t13312[] = {add(hx7_15177, Value(0.12)), Value(((num(({ Arr* t13313 = array(1); spread(t13313, ft_15277); const Value t13313r = call(G.max3_1845, undefined, t13313->a, uint32_t(t13313->n)); keep(t13313); t13313r; })) * num(l_15278)) + 0.1))}; call(G.max3_1845, undefined, t13312, uint32_t(2)); }), Value((num(h4_15176) - (0.75 * num(l_15278))))}), listed({({ const Value t13314[] = {Value((num(hx7_15177) - 0.12)), Value(((num(({ Arr* t13315 = array(1); spread(t13315, ft_15277); const Value t13315r = call(G.min3_1846, undefined, t13315->a, uint32_t(t13315->n)); keep(t13315); t13315r; })) * num(l_15278)) - 0.1))}; call(G.min3_1846, undefined, t13314, uint32_t(2)); }), Value((num(h4_15176) - (0.75 * num(l_15278))))})}), ts_15206, undefined, c2_15162, big4_15175, line10_15172, w_15169, got_15189);
}
}
}
}
if (truthy(get(o_15166, NM(890), SITE(8689)))) {
{
(void)({ Value t13317 = listed({listed({add(hx7_15177, Value(0.01)), add(h4_15176, Value(0.14))}), listed({element(S44_15182, 0.0), Value((num(element(S44_15182, 1.0)) - 0.06))})}); double t13318 = (0.23 + (num(fat_15197) * 0.16)); f942(t13317, Value(t13318), ({ const Value t13316[] = {get(o_15166, NM(890), SITE(8690))}; call(tint4_15171, undefined, t13316, uint32_t(1)); }), few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
(void)f935(got_15189, c2_15162, big4_15175, w_15169, line10_15172);
(void)({ const Value t13320 = ({ const Value t13319[] = {TX(777)}; call(tint4_15171, undefined, t13319, uint32_t(1)); }); set(c2_15162, NM(289), t13320, SITE(8691)); t13320; });
(void)({ const double t13321 = 0.03; set(c2_15162, NM(290), Value(t13321), SITE(8692)); t13321; });
(void)({ const Value t13322 = c2_15162; invoke(t13322, NM(119), SITE(8693), nullptr, uint32_t(0)); });
(void)({ const Value t13323 = c2_15162; ({ const Value t13324[] = {Value((num(hx7_15177) - 0.1)), add(h4_15176, Value(0.26))}; invoke(t13323, NM(326), SITE(8694), t13324, uint32_t(2)); }); });
(void)({ const Value t13325 = c2_15162; ({ const Value t13326[] = {add(hx7_15177, Value(0.13)), add(h4_15176, Value(0.26))}; invoke(t13325, NM(276), SITE(8695), t13326, uint32_t(2)); }); });
(void)({ const Value t13327 = c2_15162; invoke(t13327, NM(291), SITE(8696), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13329 = ({ const Value t13328 = get(o_15166, NM(891), SITE(8697)); !truthy(t13328) ? t13328 : Value(less(h4_15176, Value(0.7), 0)); }); !truthy(t13329) ? t13329 : Value(!truthy(get(P15_15174, NM(212), SITE(8698)))); }))) {
(void)({ Value t13331 = listed({listed({add(hx7_15177, Value(0.02)), add(h4_15176, Value(0.36))}), listed({add(hx7_15177, Value(0.13)), add(h4_15176, Value(0.34))}), listed({add(hx7_15177, Value(0.15)), add(h4_15176, Value(0.09))}), listed({add(hx7_15177, Value(0.38)), add(h4_15176, Value(0.07))}), listed({add(hx7_15177, Value(0.4)), Value((num(h4_15176) - 0.12))}), listed({add(hx7_15177, Value(0.05)), Value((num(h4_15176) - 0.02))})}); f946(t13331, ({ const Value t13330[] = {get(o_15166, NM(891), SITE(8699))}; call(tint4_15171, undefined, t13330, uint32_t(1)); }), undefined, c2_15162, big4_15175, line10_15172, w_15169, got_15189); });
} else {
if (truthy(get(o_15166, NM(891), SITE(8700)))) {
(void)({ Value t13334 = listed({listed({add(hx7_15177, Value(0.02)), add(h4_15176, Value(0.36))}), listed({add(hx7_15177, Value(0.13)), add(h4_15176, Value(0.34))}), listed({({ Value t13332 = add(hx7_15177, Value(0.15)); add(t13332, Value((less(element(element(f3_15198, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_15176) - 0.26))}), listed({add(hx7_15177, Value(0.02)), Value((num(h4_15176) - 0.28))})}); f946(t13334, ({ const Value t13333[] = {get(o_15166, NM(891), SITE(8701))}; call(tint4_15171, undefined, t13333, uint32_t(1)); }), undefined, c2_15162, big4_15175, line10_15172, w_15169, got_15189); });
}
}
if (truthy(get(o_15166, NM(138), SITE(8702)))) {
{
(void)f935(got_15189, c2_15162, big4_15175, w_15169, line10_15172);
(void)({ const Value t13336 = ({ const Value t13335[] = {get(o_15166, NM(138), SITE(8703))}; call(tint4_15171, undefined, t13335, uint32_t(1)); }); set(c2_15162, NM(289), t13336, SITE(8704)); t13336; });
(void)({ const double t13337 = 0.045; set(c2_15162, NM(290), Value(t13337), SITE(8705)); t13337; });
(void)({ const Value t13338 = c2_15162; invoke(t13338, NM(119), SITE(8706), nullptr, uint32_t(0)); });
(void)({ const Value t13339 = c2_15162; ({ const Value t13340[] = {Value((num(hx7_15177) - 0.1)), add(h4_15176, Value(0.03))}; invoke(t13339, NM(326), SITE(8707), t13340, uint32_t(2)); }); });
(void)({ const Value t13341 = c2_15162; ({ const Value t13342[] = {add(hx7_15177, Value(0.12)), add(h4_15176, Value(0.03))}; invoke(t13341, NM(276), SITE(8708), t13342, uint32_t(2)); }); });
(void)({ const Value t13343 = c2_15162; invoke(t13343, NM(291), SITE(8709), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15166, NM(892), SITE(8710)))) {
{
(void)f935(got_15189, c2_15162, big4_15175, w_15169, line10_15172);
(void)({ const Value t13345 = ({ const Value t13344[] = {get(o_15166, NM(892), SITE(8711))}; call(tint4_15171, undefined, t13344, uint32_t(1)); }); set(c2_15162, NM(289), t13345, SITE(8712)); t13345; });
(void)({ const double t13346 = 0.035; set(c2_15162, NM(290), Value(t13346), SITE(8713)); t13346; });
(void)({ const Value t13347 = c2_15162; invoke(t13347, NM(119), SITE(8714), nullptr, uint32_t(0)); });
(void)({ const Value t13348 = c2_15162; ({ const Value t13349[] = {add(element(S44_15182, 0.0), Value(0.09)), Value((num(element(S44_15182, 1.0)) - 0.06))}; invoke(t13348, NM(326), SITE(8715), t13349, uint32_t(2)); }); });
(void)({ const Value t13350 = c2_15162; ({ const Value t13351[] = {add(hx7_15177, Value(0.12)), add(h4_15176, Value(0.16))}; invoke(t13350, NM(276), SITE(8716), t13351, uint32_t(2)); }); });
(void)({ const Value t13352 = c2_15162; invoke(t13352, NM(291), SITE(8717), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15166, NM(893), SITE(8718)))) {
(void)({ Value t13354 = add(element(S44_15182, 0.0), Value(0.07)); double t13355 = (num(element(S44_15182, 1.0)) - 0.16); f948(t13354, Value(t13355), Value(0.028), ({ const Value t13353[] = {TX(778)}; call(tint4_15171, undefined, t13353, uint32_t(1)); }), Value(false), few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169); });
}
if ((((((M7_15168 > G.NEAR4_1860) && !truthy(U2_15207)) && !truthy(get(o_15166, NM(891), SITE(8719)))) && !truthy(get(o_15166, NM(890), SITE(8720)))) && !truthy(get(P15_15174, NM(212), SITE(8721))))) {
{
(void)f935(got_15189, c2_15162, big4_15175, w_15169, line10_15172);
double e_15281 = (0.105 + (num(fat_15197) * 0.08));
(void)f954(listed({f953(0.52, (-0.06), hx7_15177, ls_15179, lc_15180, h4_15176), f953(0.535, 0.07, hx7_15177, ls_15179, lc_15180, h4_15176)}), 0.055, tp_15185, c2_15162);
(void)f954(listed({f953(0.5, (-0.075), hx7_15177, ls_15179, lc_15180, h4_15176), f953(0.515, 0.085, hx7_15177, ls_15179, lc_15180, h4_15176)}), (0.8 * w_15169), line10_15172, c2_15162);
if (truthy(({ const Value t13356 = get(o_15166, NM(466), SITE(8722)); truthy(t13356) ? t13356 : get(o_15166, NM(294), SITE(8723)); }))) {
{
(void)f954(listed({f953(0.44, (e_15281 * 0.72), hx7_15177, ls_15179, lc_15180, h4_15176), f953(0.36, (e_15281 * 0.8), hx7_15177, ls_15179, lc_15180, h4_15176)}), (0.8 * w_15169), line10_15172, c2_15162);
}
} else {
{
(void)f954(listed({f953(0.51, (e_15281 * 0.55), hx7_15177, ls_15179, lc_15180, h4_15176), f953(0.02, (e_15281 * 0.72), hx7_15177, ls_15179, lc_15180, h4_15176)}), (0.9 * w_15169), line10_15172, c2_15162);
(void)f954(listed({f953(0.17, (-0.01), hx7_15177, ls_15179, lc_15180, h4_15176), f953(0.09, (e_15281 * 0.45), hx7_15177, ls_15179, lc_15180, h4_15176)}), (0.9 * w_15169), line10_15172, c2_15162);
}
}
if (!truthy(get(o_15166, NM(151), SITE(8724)))) {
(void)f954(listed({f953((-0.045), (-e_15281), hx7_15177, ls_15179, lc_15180, h4_15176), f953((-0.045), e_15281, hx7_15177, ls_15179, lc_15180, h4_15176)}), (0.8 * w_15169), line10_15172, c2_15162);
}
}
}
double n3_15208 = ({ double t13358 = (-num(({ const Value t13357 = get(P15_15174, NM(849), SITE(8725)); truthy(t13357) ? t13357 : Value(0.0); }))); (t13358 - (num(lean6_15178) * 0.55)); }); double R03_15209 = (0.115 * (less(k_15167, Value(0.8), 0) ? 1.25 : 1.0)); Value H7_15210 = listed({Value(({ Value t13366 = ({ Value t13364 = ({ Value t13361 = add(({ Value t13359 = element(S44_15182, 0.0); add(t13359, Value((num(ls_15179) * 0.06))); }), Value(0.02)); add(t13361, Value((0.035 * num(({ const Value t13360 = get(o_15166, NM(456), SITE(8726)); truthy(t13360) ? t13360 : Value(0.0); }))))); }); add(t13364, Value((0.1 * num(({ const Value t13362[] = {Value((num(({ const Value t13363[] = {Value((-1.0)), lean6_15178}; call(G.max3_1845, undefined, t13363, uint32_t(2)); })) * 0.5))}; call(G.sin3_1842, undefined, t13362, uint32_t(1)); }))))); }); (num(t13366) - (0.06 * num(({ const Value t13365[] = {Value(n3_15208)}; call(G.sin3_1842, undefined, t13365, uint32_t(1)); })))); })), ({ Value t13368 = element(S44_15182, 1.0); add(t13368, Value((0.2 * num(({ const Value t13367[] = {Value(0.2), lc_15180}; call(G.max3_1845, undefined, t13367, uint32_t(2)); }))))); })});
(void)f935(got_15189, c2_15162, big4_15175, w_15169, line10_15172);
(void)({ const Value t13369 = c2_15162; invoke(t13369, NM(35), SITE(8727), nullptr, uint32_t(0)); });
(void)({ const Value t13370 = c2_15162; ({ const Value t13371[] = {element(H7_15210, 0.0), element(H7_15210, 1.0)}; invoke(t13370, NM(187), SITE(8728), t13371, uint32_t(2)); }); });
(void)({ const Value t13372 = c2_15162; ({ const Value t13373[] = {Value(n3_15208)}; invoke(t13372, NM(279), SITE(8729), t13373, uint32_t(1)); }); });
if (!truthy(get(o_15166, NM(172), SITE(8730)))) {
(void)f941(Value(function(w956, "", 0, {kit5_15196, o_15166, Value(R03_15209), skin4_15186, tint4_15171}, 2)), few2_15188, got_15189, c2_15162, big4_15175, w_15169, line10_15172);
}
(void)({ const Value t13374 = c2_15162; invoke(t13374, NM(40), SITE(8731), nullptr, uint32_t(0)); });
if (truthy(U2_15207)) {
(void)({ const Value t13375[] = {kit5_15196, listed({add(({ Value t13376 = element(S44_15182, 0.0); add(t13376, Value((num(ls_15179) * 0.07))); }), Value(0.015)), add(({ Value t13378 = element(S44_15182, 1.0); add(t13378, Value((0.2 * num(({ const Value t13377[] = {Value(0.2), lc_15180}; call(G.max3_1845, undefined, t13377, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_15209 * 1.62)), tp_15185, ({ const Value t13379 = get(o_15166, NM(524), SITE(8732)); truthy(t13379) ? t13379 : Value(0.0); }), get(U2_15207, NM(65), SITE(8733))}; call(G.bubble_7437, undefined, t13375, uint32_t(6)); });
}
if (truthy(({ const Value t13382 = get(o_15166, NM(84), SITE(8734)); !truthy(t13382) ? t13382 : ({ const Value t13380 = G.BEFORE_1862; ({ const Value t13381[] = {get(o_15166, NM(84), SITE(8735))}; invoke(t13380, NM(84), SITE(8736), t13381, uint32_t(1)); }); }); }))) {
(void)f941(Value(function(w957, "", 0, {kit5_15196, o_15166, R6_15201, L5_15202}, 2)), few2_15188, got_15189, c2_15162, big4_15175, w_15169, line10_15172);
}
Value Rh_15211 = f950(R6_15201, undefined, S44_15182, P15_15174, bone2_15192, o_15166, skin4_15186, sleeve2_15203, tp_15185, big4_15175, tint4_15171, M7_15168, disc2_15195, few2_15188, got_15189, c2_15162, line10_15172, w_15169);
if (truthy(({ const Value t13385 = get(o_15166, NM(84), SITE(8737)); !truthy(t13385) ? t13385 : Value(!truthy(({ const Value t13383 = G.BEFORE_1862; ({ const Value t13384[] = {get(o_15166, NM(84), SITE(8738))}; invoke(t13383, NM(84), SITE(8739), t13384, uint32_t(1)); }); }))); }))) {
(void)f941(Value(function(w958, "", 0, {kit5_15196, o_15166, Rh_15211, L5_15202}, 2)), few2_15188, got_15189, c2_15162, big4_15175, w_15169, line10_15172);
}
if (truthy(get(o_15166, NM(508), SITE(8740)))) {
(void)f941(Value(function(w959, "", 0, {kit5_15196, Rh_15211}, 2)), few2_15188, got_15189, c2_15162, big4_15175, w_15169, line10_15172);
}
(void)f935(got_15189, c2_15162, big4_15175, w_15169, line10_15172);
(void)({ const Value t13386 = c2_15162; invoke(t13386, NM(40), SITE(8741), nullptr, uint32_t(0)); });
if (equal(get(o_15166, NM(84), SITE(8742)), TX(512))) {
{
Value d_15290 = ({ const Value t13387 = get(o_15166, NM(370), SITE(8743)); truthy(t13387) ? t13387 : Value(1.0); });
(void)({ const Value t13388 = c2_15162; invoke(t13388, NM(119), SITE(8744), nullptr, uint32_t(0)); });
(void)({ const Value t13389 = c2_15162; ({ const Value t13390[] = {add(x_15163, Value((((num(element(S44_15182, 0.0)) - 0.62) * M7_15168) * num(d_15290)))), Value((num(y_15164) - (num(add(element(S44_15182, 1.0), Value(0.5))) * M7_15168)))}; invoke(t13389, NM(326), SITE(8745), t13390, uint32_t(2)); }); });
(void)({ const Value t13391 = c2_15162; ({ const Value t13392[] = {add(x_15163, Value(((num(element(S44_15182, 0.0)) * M7_15168) * num(d_15290)))), Value((num(y_15164) - (num(add(element(S44_15182, 1.0), Value(1.12))) * M7_15168))), add(x_15163, Value(((num(add(element(S44_15182, 0.0), Value(0.74))) * M7_15168) * num(d_15290)))), Value((num(y_15164) - (num(add(element(S44_15182, 1.0), Value(0.5))) * M7_15168)))}; invoke(t13391, NM(327), SITE(8746), t13392, uint32_t(4)); }); });
(void)({ const Value t13393 = c2_15162; invoke(t13393, NM(277), SITE(8747), nullptr, uint32_t(0)); });
(void)({ const Value t13396 = ({ const Value t13394[] = {({ const Value t13395 = get(o_15166, NM(512), SITE(8748)); truthy(t13395) ? t13395 : TX(513); })}; call(tint4_15171, undefined, t13394, uint32_t(1)); }); set(c2_15162, NM(27), t13396, SITE(8749)); t13396; });
(void)({ const Value t13397 = c2_15162; invoke(t13397, NM(204), SITE(8750), nullptr, uint32_t(0)); });
if (big4_15175) {
{
(void)({ const Value t13398 = line10_15172; set(c2_15162, NM(289), t13398, SITE(8751)); t13398; });
(void)({ const double t13399 = 0.8; set(c2_15162, NM(290), Value(t13399), SITE(8752)); t13399; });
(void)({ const Value t13400 = c2_15162; invoke(t13400, NM(291), SITE(8753), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// beast 60472
Value f1145(Value c2_16240, Value name_16241, Value x_16242, Value y_16243, Value m3_16244_p, Value o_16245) { Globals& G = *now_; Box* m3_16244 = box(m3_16244_p); if (missing(o_16245)) o_16245 = Value(object()); 
if (truthy(element(G.SITS3_1911, name_16241))) {
return ({ Value t17569 = ({ const Value t17567 = get(o_16245, NM(1057), SITE(11051)); truthy(t17567) ? t17567 : element(G.SITS3_1911, name_16241); }); Value t17570 = m3_16244->v; f1061(c2_16240, t17569, x_16242, y_16243, t17570, ({ Obj* t17568 = object(2); copyInto(t17568, o_16245); t17568->put(NM(244), Value(1.0)); Value{t17568}; })); });
}
if (truthy(element(G.KIN2_1895, name_16241))) {
return f1061(c2_16240, name_16241, x_16242, y_16243, m3_16244->v, o_16245);
}
if (truthy(element(G.FOWL_1913, name_16241))) {
return f1100(c2_16240, name_16241, x_16242, y_16243, m3_16244->v, o_16245);
}
if (truthy(({ const Value t17571 = element(G.WILD2_1944, name_16241); !truthy(t17571) ? t17571 : Value(!truthy(get(o_16245, NM(880), SITE(11052)))); }))) {
return ({ const Value t17572 = G.WILD2_1944; const Value t17573 = element(t17572, name_16241); ({ const Value t17574[] = {c2_16240, x_16242, y_16243, m3_16244->v, o_16245}; call(t17573, t17572, t17574, uint32_t(5)); }); });
}
Value q2_16246 = ({ const Value t17575[] = {element(G.BEASTS_1948, name_16241)}; call(G.ready2_1949, undefined, t17575, uint32_t(1)); });
if (!truthy(q2_16246)) {
return undefined;
}
(void)(m3_16244->v = Value(({ Value t17577 = m3_16244->v; (num(t17577) * num(({ const Value t17576 = get(o_16245, NM(152), SITE(11053)); truthy(t17576) ? t17576 : Value(1.0); }))); })));
double w_16247 = ({ Value t17579 = ({ const Value t17578 = get(o_16245, NM(4), SITE(11054)); truthy(t17578) ? t17578 : Value(0.8); }); (num(t17579) / num(m3_16244->v)); }); bool step5_16248 = ({ Value t17580 = get(o_16245, NM(496), SITE(11055)); !equal(t17580, ({ 0.0; undefined; })); }); bool big4_16249 = (less(m3_16244->v, Value(5.0), 1) && !truthy(get(o_16245, NM(424), SITE(11056))));
(void)({ const Value t17581 = c2_16240; invoke(t17581, NM(35), SITE(11057), nullptr, uint32_t(0)); });
(void)({ const Value t17582 = c2_16240; ({ const Value t17583[] = {x_16242, y_16243}; invoke(t17582, NM(187), SITE(11058), t17583, uint32_t(2)); }); });
if (truthy(get(o_16245, NM(380), SITE(11059)))) {
(void)({ const Value t17584 = c2_16240; ({ const Value t17585[] = {Value((-num(get(o_16245, NM(380), SITE(11060)))))}; invoke(t17584, NM(279), SITE(11061), t17585, uint32_t(1)); }); });
}
(void)({ const Value t17586 = c2_16240; ({ const Value t17587[] = {Value(({ Value t17589 = ({ const Value t17588 = get(o_16245, NM(370), SITE(11062)); truthy(t17588) ? t17588 : Value(1.0); }); (num(t17589) * num(m3_16244->v)); })), Value((-num(m3_16244->v)))}; invoke(t17586, NM(188), SITE(11063), t17587, uint32_t(2)); }); });
(void)({ const Value t17591 = ({ const Value t17590 = TX(225); set(c2_16240, NM(325), t17590, SITE(11064)); t17590; }); set(c2_16240, NM(303), t17591, SITE(11065)); t17591; });
Value al_16250 = get(c2_16240, NM(30), SITE(11066));
if (truthy(({ const Value t17592 = get(o_16245, NM(993), SITE(11067)); !truthy(t17592) ? t17592 : get(q2_16246, NM(258), SITE(11068)); }))) {
(void)({ const Value t17593 = c2_16240; ({ const Value t17594[] = {Value(0.0), Value(((-num(({ const Value t17595 = global(NM(14), SITE(11069)); ({ Arr* t17596 = array(1); spread(t17596, ({ const Value t17597 = get(q2_16246, NM(258), SITE(11070)); ({ const Value t17598[] = {Value(function(w1146, "", 1, {}, 2))}; invoke(t17597, NM(16), SITE(11071), t17598, uint32_t(1)); }); })); const Value t17596r = invoke(t17595, NM(134), SITE(11072), t17596->a, uint32_t(t17596->n)); keep(t17596); t17596r; }); }))) * 0.82))}; invoke(t17593, NM(187), SITE(11073), t17594, uint32_t(2)); }); });
}

if (truthy(get(q2_16246, NM(258), SITE(11074)))) {
{ double i_16266 = 0.0;
for (; ({ double t17600 = i_16266; less(Value(t17600), lengthOf(get(q2_16246, NM(258), SITE(11075)), SITE(11076)), 0); }); (void)(i_16266 = (i_16266 + 2.0))) {
(void)f1147(i_16266, true, q2_16246, o_16245, c2_16240, m3_16244, step5_16248, big4_16249);
} }
}
if (truthy(get(o_16245, NM(991), SITE(11077)))) {
{
(void)({ const Value t17601 = c2_16240; invoke(t17601, NM(35), SITE(11078), nullptr, uint32_t(0)); });
(void)({ const Value t17602 = c2_16240; ({ const Value t17603[] = {Value(0.2), Value((num(get(q2_16246, NM(227), SITE(11079))) * 0.55))}; invoke(t17602, NM(187), SITE(11080), t17603, uint32_t(2)); }); });
(void)({ const Value t17604 = c2_16240; ({ const Value t17605[] = {Value((0.36 * num(get(o_16245, NM(991), SITE(11081)))))}; invoke(t17604, NM(279), SITE(11082), t17605, uint32_t(1)); }); });
(void)({ const Value t17606 = c2_16240; ({ const Value t17607[] = {Value((-0.2)), Value(((-num(get(q2_16246, NM(227), SITE(11083)))) * 0.55))}; invoke(t17606, NM(187), SITE(11084), t17607, uint32_t(2)); }); });
}
}
if (truthy(get(q2_16246, NM(174), SITE(11085)))) {
{
const Value t17608 = listOf(get(q2_16246, NM(174), SITE(11086))); Value X_16267 = element(t17608, 0.0); Value Y_16268 = element(t17608, 1.0); Value dx_16269 = element(t17608, 2.0); Value dy_16270 = element(t17608, 3.0); Value T6_16271 = element(t17608, 4.0); double s2_16272 = ({ double t17610 = ((std::sin((num(({ const Value t17609 = get(o_16245, NM(983), SITE(11087)); truthy(t17609) ? t17609 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_16270))); (t17610 + (truthy(get(o_16245, NM(983), SITE(11088))) ? 0.02 : 0.0)); });
(void)({ const Value t17611 = c2_16240; invoke(t17611, NM(119), SITE(11089), nullptr, uint32_t(0)); });
(void)({ const Value t17612 = c2_16240; ({ const Value t17613[] = {X_16267, Y_16268}; invoke(t17612, NM(326), SITE(11090), t17613, uint32_t(2)); }); });
(void)({ const Value t17614 = c2_16240; ({ const Value t17615[] = {add(X_16267, Value((num(dx_16269) * 1.2))), add(Y_16268, Value((num(dy_16270) * 0.4))), add(add(X_16267, dx_16269), Value(s2_16272)), add(Y_16268, dy_16270)}; invoke(t17614, NM(327), SITE(11091), t17615, uint32_t(4)); }); });
(void)({ const Value t17616 = get(o_16245, NM(204), SITE(11092)); set(c2_16240, NM(289), t17616, SITE(11093)); t17616; });
(void)({ const double t17617 = Jmax(num(T6_16271), (0.9 / num(m3_16244->v))); set(c2_16240, NM(290), Value(t17617), SITE(11094)); t17617; });
(void)({ const Value t17618 = c2_16240; invoke(t17618, NM(291), SITE(11095), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16245, NM(991), SITE(11096)))) {
(void)({ const Value t17619 = c2_16240; invoke(t17619, NM(40), SITE(11097), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_16246, NM(258), SITE(11098)))) {
{ double i_16273 = 1.0;
for (; ({ double t17621 = i_16273; less(Value(t17621), lengthOf(get(q2_16246, NM(258), SITE(11099)), SITE(11100)), 0); }); (void)(i_16273 = (i_16273 + 2.0))) {
(void)f1147(i_16273, false, q2_16246, o_16245, c2_16240, m3_16244, step5_16248, big4_16249);
} }
}
if (truthy(get(o_16245, NM(991), SITE(11101)))) {
{
(void)({ const Value t17622 = c2_16240; invoke(t17622, NM(35), SITE(11102), nullptr, uint32_t(0)); });
(void)({ const Value t17623 = c2_16240; ({ const Value t17624[] = {Value(0.2), Value((num(get(q2_16246, NM(227), SITE(11103))) * 0.55))}; invoke(t17623, NM(187), SITE(11104), t17624, uint32_t(2)); }); });
(void)({ const Value t17625 = c2_16240; ({ const Value t17626[] = {Value((0.36 * num(get(o_16245, NM(991), SITE(11105)))))}; invoke(t17625, NM(279), SITE(11106), t17626, uint32_t(1)); }); });
(void)({ const Value t17627 = c2_16240; ({ const Value t17628[] = {Value((-0.2)), Value(((-num(get(q2_16246, NM(227), SITE(11107)))) * 0.55))}; invoke(t17627, NM(187), SITE(11108), t17628, uint32_t(2)); }); });
}
}
double dip2_16252 = ({ Value t17631 = ({ const Value t17629 = get(o_16245, NM(990), SITE(11109)); truthy(t17629) ? t17629 : Value(0.0); }); (num(t17631) * num(({ const Value t17630 = get(q2_16246, NM(1058), SITE(11110)); truthy(t17630) ? t17630 : Value(0.0); }))); }); double long4_16253 = (1.0 + ({ Value t17634 = ({ const Value t17632 = get(o_16245, NM(990), SITE(11111)); truthy(t17632) ? t17632 : Value(0.0); }); (num(t17634) * num(({ const Value t17633 = get(q2_16246, NM(282), SITE(11112)); truthy(t17633) ? t17633 : Value(0.0); }))); })); double turn8_16254 = ({ double t17638 = ({ double t17637 = (-num(({ const Value t17635 = get(o_16245, NM(990), SITE(11113)); truthy(t17635) ? t17635 : Value(0.0); }))); (t17637 * num(({ const Value t17636 = get(q2_16246, NM(990), SITE(11114)); truthy(t17636) ? t17636 : Value(0.0); }))); }); (t17638 + (step5_16248 ? (std::sin((num(get(o_16245, NM(496), SITE(11115))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t17639 = get(o_16245, NM(204), SITE(11116)); set(c2_16240, NM(27), t17639, SITE(11117)); t17639; });
(void)({ const Value t17640 = get(o_16245, NM(49), SITE(11118)); set(c2_16240, NM(289), t17640, SITE(11119)); t17640; });
(void)({ const double t17641 = (w_16247 * 2.0); set(c2_16240, NM(290), Value(t17641), SITE(11120)); t17641; });
if (big4_16249) {
{
(void)({ const double t17642 = (num(al_16250) * 0.7); set(c2_16240, NM(30), Value(t17642), SITE(11121)); t17642; });
(void)({ const Value t17643 = c2_16240; ({ const Value t17644[] = {get(q2_16246, NM(129), SITE(11122))}; invoke(t17643, NM(291), SITE(11123), t17644, uint32_t(1)); }); });
if (truthy(get(q2_16246, NM(140), SITE(11124)))) {
{
(void)({ const Value t17645 = c2_16240; invoke(t17645, NM(35), SITE(11125), nullptr, uint32_t(0)); });
(void)({ const Value t17646 = c2_16240; ({ const Value t17647[] = {element(get(q2_16246, NM(124), SITE(11126)), 0.0), Value((num(element(get(q2_16246, NM(124), SITE(11127)), 1.0)) - dip2_16252))}; invoke(t17646, NM(187), SITE(11128), t17647, uint32_t(2)); }); });
(void)({ const Value t17648 = c2_16240; ({ const Value t17649[] = {Value(1.0), Value(long4_16253)}; invoke(t17648, NM(188), SITE(11129), t17649, uint32_t(2)); }); });
(void)({ const Value t17650 = c2_16240; ({ const Value t17651[] = {Value(turn8_16254)}; invoke(t17650, NM(279), SITE(11130), t17651, uint32_t(1)); }); });
(void)({ const Value t17652 = c2_16240; ({ const Value t17653[] = {get(q2_16246, NM(140), SITE(11131))}; invoke(t17652, NM(291), SITE(11132), t17653, uint32_t(1)); }); });
(void)({ const Value t17654 = c2_16240; invoke(t17654, NM(40), SITE(11133), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17655 = al_16250; set(c2_16240, NM(30), t17655, SITE(11134)); t17655; });
}
}
(void)({ const Value t17656 = c2_16240; ({ const Value t17657[] = {get(q2_16246, NM(129), SITE(11135))}; invoke(t17656, NM(204), SITE(11136), t17657, uint32_t(1)); }); });
if (less(m3_16244->v, Value(16.0), 1)) {
{
(void)({ const Value t17659 = ({ const Value t17658[] = {c2_16240, q2_16246}; call(G.veil_1957, undefined, t17658, uint32_t(2)); }); set(c2_16240, NM(27), t17659, SITE(11137)); t17659; });
(void)({ const Value t17660 = c2_16240; ({ const Value t17661[] = {get(q2_16246, NM(129), SITE(11138))}; invoke(t17660, NM(204), SITE(11139), t17661, uint32_t(1)); }); });
}
}
Value see3_16255 = ({ const bool t17663 = (({ Value t17662 = m3_16244->v; (num(t17662) * num(get(q2_16246, NM(227), SITE(11140)))); }) > 9.0); !t17663 ? Value(t17663) : element(G.EYES_1953, name_16241); });
if (truthy(({ const Value t17664 = see3_16255; !truthy(t17664) ? t17664 : Value(!truthy(get(q2_16246, NM(140), SITE(11141)))); }))) {
(void)({ const Value t17665[] = {c2_16240, see3_16255, m3_16244->v, o_16245}; call(G.eye3_1958, undefined, t17665, uint32_t(4)); });
}
if (truthy(get(o_16245, NM(880), SITE(11142)))) {
{
Value e_16274 = get(q2_16246, NM(227), SITE(11143)); bool sits2_16275 = !truthy(get(q2_16246, NM(258), SITE(11144))); Value Y_16276 = ({ const Value t17666 = get(q2_16246, NM(158), SITE(11145)); truthy(t17666) ? t17666 : Value((0.8 * num(e_16274))); });
(void)({ const Value t17667 = c2_16240; invoke(t17667, NM(119), SITE(11146), nullptr, uint32_t(0)); });
if (sits2_16275) {
{
(void)({ const Value t17668 = c2_16240; ({ const Value t17669[] = {Value(((-0.3) * num(e_16274))), Value((0.5 * num(e_16274)))}; invoke(t17668, NM(326), SITE(11147), t17669, uint32_t(2)); }); });
(void)({ const Value t17670 = c2_16240; ({ const Value t17671[] = {Value(((-0.12) * num(e_16274))), Value((0.74 * num(e_16274)))}; invoke(t17670, NM(276), SITE(11148), t17671, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t17672 = c2_16240; ({ const Value t17673[] = {Value(((-0.28) * num(e_16274))), add(Y_16276, Value(0.01))}; invoke(t17672, NM(326), SITE(11149), t17673, uint32_t(2)); }); });
(void)({ const Value t17674 = c2_16240; ({ const Value t17675[] = {Value((0.06 * num(e_16274))), add(Y_16276, Value(0.015))}; invoke(t17674, NM(276), SITE(11150), t17675, uint32_t(2)); }); });
}
}
(void)({ const Value t17676 = get(get(o_16245, NM(880), SITE(11151)), NM(510), SITE(11152)); set(c2_16240, NM(289), t17676, SITE(11153)); t17676; });
(void)({ const double t17678 = ({ double t17677 = ((0.075 * num(e_16274)) + 0.015); Jmax(t17677, (1.2 / num(m3_16244->v))); }); set(c2_16240, NM(290), Value(t17678), SITE(11154)); t17678; });
(void)({ const Value t17679 = c2_16240; invoke(t17679, NM(291), SITE(11155), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17681 = ({ const Value t17680 = get(get(o_16245, NM(880), SITE(11156)), NM(348), SITE(11157)); !truthy(t17680) ? t17680 : Value(big4_16249); }); !truthy(t17681) ? t17681 : Value(!sits2_16275); }))) {
{
(void)({ const Value t17682 = c2_16240; invoke(t17682, NM(119), SITE(11158), nullptr, uint32_t(0)); });
(void)({ const Value t17683 = c2_16240; ({ const Value t17684[] = {Value(((-0.4) * num(e_16274))), Value((0.6 * num(e_16274)))}; invoke(t17683, NM(326), SITE(11159), t17684, uint32_t(2)); }); });
(void)({ const Value t17685 = c2_16240; ({ const Value t17686[] = {Value((0.36 * num(e_16274))), Value((0.57 * num(e_16274)))}; invoke(t17685, NM(276), SITE(11160), t17686, uint32_t(2)); }); });
(void)({ const Value t17687 = get(get(o_16245, NM(880), SITE(11161)), NM(348), SITE(11162)); set(c2_16240, NM(289), t17687, SITE(11163)); t17687; });
(void)({ const double t17689 = ({ double t17688 = (0.03 * num(e_16274)); Jmax(t17688, (0.8 / num(m3_16244->v))); }); set(c2_16240, NM(290), Value(t17689), SITE(11164)); t17689; });
(void)({ const Value t17690 = c2_16240; invoke(t17690, NM(291), SITE(11165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17691 = TX(225); set(c2_16240, NM(325), t17691, SITE(11166)); t17691; });
}
}
if (truthy(({ const Value t17693 = ({ const Value t17692 = get(q2_16246, NM(302), SITE(11167)); !truthy(t17692) ? t17692 : get(o_16245, NM(986), SITE(11168)); }); !truthy(t17693) ? t17693 : Value(!truthy(get(o_16245, NM(880), SITE(11169)))); }))) {
{
(void)({ const Value t17694 = get(o_16245, NM(986), SITE(11170)); set(c2_16240, NM(27), t17694, SITE(11171)); t17694; });
(void)({ const Value t17695 = c2_16240; ({ const Value t17696[] = {get(q2_16246, NM(302), SITE(11172))}; invoke(t17695, NM(204), SITE(11173), t17696, uint32_t(1)); }); });
}
}
(void)({ const double t17697 = w_16247; set(c2_16240, NM(290), Value(t17697), SITE(11174)); t17697; });
if (truthy(({ const Value t17698 = get(q2_16246, NM(1059), SITE(11175)); !truthy(t17698) ? t17698 : Value(big4_16249); }))) {
(void)({ const Value t17699 = c2_16240; ({ const Value t17700[] = {get(q2_16246, NM(1059), SITE(11176))}; invoke(t17699, NM(291), SITE(11177), t17700, uint32_t(1)); }); });
}
if (truthy(get(q2_16246, NM(1018), SITE(11178)))) {
for (Walk t17701(get(q2_16246, NM(1018), SITE(11179))); t17701.next();) { const Value t17702 = listOf(t17701.now()); Value X_16277 = element(t17702, 0.0); Value Y_16278 = element(t17702, 1.0); Value R6_16279 = element(t17702, 2.0);
{
if (truthy(({ const Value t17703 = get(o_16245, NM(993), SITE(11180)); !truthy(t17703) ? t17703 : Value(less(Y_16278, Value((num(get(q2_16246, NM(227), SITE(11181))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t17704 = c2_16240; invoke(t17704, NM(119), SITE(11182), nullptr, uint32_t(0)); });
(void)({ const Value t17705 = c2_16240; ({ const Value t17706[] = {X_16277, Y_16278, R6_16279, Value(0.0), Value(G.TAU19_1945)}; invoke(t17705, NM(275), SITE(11183), t17706, uint32_t(5)); }); });
(void)({ const Value t17707 = get(o_16245, NM(204), SITE(11184)); set(c2_16240, NM(27), t17707, SITE(11185)); t17707; });
(void)({ const Value t17708 = c2_16240; invoke(t17708, NM(204), SITE(11186), nullptr, uint32_t(0)); });
if (big4_16249) {
(void)({ const Value t17709 = c2_16240; invoke(t17709, NM(291), SITE(11187), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_16246, NM(140), SITE(11188)))) {
{
(void)({ const Value t17710 = c2_16240; invoke(t17710, NM(35), SITE(11189), nullptr, uint32_t(0)); });
(void)({ const Value t17711 = c2_16240; ({ const Value t17712[] = {element(get(q2_16246, NM(124), SITE(11190)), 0.0), Value((num(element(get(q2_16246, NM(124), SITE(11191)), 1.0)) - dip2_16252))}; invoke(t17711, NM(187), SITE(11192), t17712, uint32_t(2)); }); });
(void)({ const Value t17713 = c2_16240; ({ const Value t17714[] = {Value(1.0), Value(long4_16253)}; invoke(t17713, NM(188), SITE(11193), t17714, uint32_t(2)); }); });
(void)({ const Value t17715 = c2_16240; ({ const Value t17716[] = {Value(turn8_16254)}; invoke(t17715, NM(279), SITE(11194), t17716, uint32_t(1)); }); });
(void)({ const Value t17719 = ({ const Value t17718 = get(o_16245, NM(255), SITE(11195)); truthy(t17718) ? t17718 : (truthy(get(q2_16246, NM(65), SITE(11199))) ? ({ const Value t17717 = get(o_16245, NM(986), SITE(11196)); truthy(t17717) ? t17717 : get(o_16245, NM(204), SITE(11197)); }) : get(o_16245, NM(204), SITE(11198))); }); set(c2_16240, NM(27), t17719, SITE(11200)); t17719; });
(void)({ const Value t17720 = c2_16240; ({ const Value t17721[] = {get(q2_16246, NM(140), SITE(11201))}; invoke(t17720, NM(204), SITE(11202), t17721, uint32_t(1)); }); });
if (truthy(({ const bool t17722 = big4_16249; !t17722 ? Value(t17722) : element(G.FACE3_1956, name_16241); }))) {
{
const Value t17723 = listOf(element(G.FACE3_1956, name_16241)); Value f3_16280 = element(t17723, 0.0); Value X_16281 = element(t17723, 1.0); Value Y_16282 = element(t17723, 2.0); Value R6_16283 = element(t17723, 3.0);
(void)({ const Value t17724 = TX(1067); set(c2_16240, NM(27), t17724, SITE(11203)); t17724; });
(void)({ const Value t17725 = c2_16240; ({ const Value t17726[] = {({ const Value t17728 = f3_16280; Value t17727 = get(t17728, NM(124), SITE(11204)); if (!truthy(t17727)) { t17727 = ({ const Value t17729[] = {get(f3_16280, NM(550), SITE(11206))}; call(G.P7_1947, undefined, t17729, uint32_t(1)); }); set(t17728, NM(124), t17727, SITE(11205)); } t17727; })}; invoke(t17725, NM(204), SITE(11207), t17726, uint32_t(1)); }); });
(void)({ const Value t17730 = c2_16240; invoke(t17730, NM(119), SITE(11208), nullptr, uint32_t(0)); });
(void)({ const Value t17731 = c2_16240; ({ const Value t17732[] = {X_16281, Y_16282, R6_16283, Value(0.0), Value(G.TAU19_1945)}; invoke(t17731, NM(275), SITE(11209), t17732, uint32_t(5)); }); });
(void)({ const Value t17733 = TX(1068); set(c2_16240, NM(27), t17733, SITE(11210)); t17733; });
(void)({ const Value t17734 = c2_16240; invoke(t17734, NM(204), SITE(11211), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16246, NM(1012), SITE(11212)))) {
{
(void)({ const double t17735 = Jmax(0.075, (1.5 / num(m3_16244->v))); set(c2_16240, NM(290), Value(t17735), SITE(11213)); t17735; });
(void)({ const Value t17737 = ({ const Value t17736 = get(o_16245, NM(1012), SITE(11214)); truthy(t17736) ? t17736 : get(o_16245, NM(49), SITE(11215)); }); set(c2_16240, NM(289), t17737, SITE(11216)); t17737; });
(void)({ const Value t17738 = c2_16240; ({ const Value t17739[] = {get(q2_16246, NM(1012), SITE(11217))}; invoke(t17738, NM(291), SITE(11218), t17739, uint32_t(1)); }); });
}
}
if (truthy(see3_16255)) {
(void)({ const Value t17740[] = {c2_16240, see3_16255, m3_16244->v, o_16245}; call(G.eye3_1958, undefined, t17740, uint32_t(4)); });
}
if (truthy(get(q2_16246, NM(996), SITE(11219)))) {
{
(void)({ const double t17741 = Jmax(w_16247, 0.03); set(c2_16240, NM(290), Value(t17741), SITE(11220)); t17741; });
(void)({ const Value t17743 = ({ const Value t17742 = get(o_16245, NM(1012), SITE(11221)); truthy(t17742) ? t17742 : get(o_16245, NM(49), SITE(11222)); }); set(c2_16240, NM(289), t17743, SITE(11223)); t17743; });
(void)({ const Value t17744 = c2_16240; ({ const Value t17745[] = {get(q2_16246, NM(996), SITE(11224))}; invoke(t17744, NM(291), SITE(11225), t17745, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17746 = get(q2_16246, NM(1010), SITE(11226)); !truthy(t17746) ? t17746 : get(o_16245, NM(1010), SITE(11227)); }))) {
{
(void)({ const Value t17747 = get(o_16245, NM(1010), SITE(11228)); set(c2_16240, NM(27), t17747, SITE(11229)); t17747; });
(void)({ const Value t17748 = c2_16240; invoke(t17748, NM(119), SITE(11230), nullptr, uint32_t(0)); });
(void)({ const Value t17749 = c2_16240; ({ const Value t17750[] = {element(get(q2_16246, NM(1010), SITE(11231)), 0.0), element(get(q2_16246, NM(1010), SITE(11232)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_16244->v)))), Value(0.0), Value(G.TAU19_1945)}; invoke(t17749, NM(275), SITE(11233), t17750, uint32_t(5)); }); });
(void)({ const Value t17751 = c2_16240; invoke(t17751, NM(204), SITE(11234), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16245, NM(880), SITE(11235)))) {
{
const Value t17756 = listOf(({ const Value t17753 = q2_16246; Value t17752 = get(t17753, NM(1060), SITE(11236)); if (!truthy(t17752)) { t17752 = ({ const Value t17754[] = {({ const Value t17755 = get(q2_16246, NM(1061), SITE(11238)); truthy(t17755) ? t17755 : TX(2); })}; call(G.dome_1950, undefined, t17754, uint32_t(1)); }); set(t17753, NM(1060), t17752, SITE(11237)); } t17752; })); Value X_16284 = element(t17756, 0.0); Value Y_16285 = element(t17756, 1.0); Value R6_16286 = element(t17756, 2.0);
(void)({ const Value t17757 = c2_16240; invoke(t17757, NM(119), SITE(11239), nullptr, uint32_t(0)); });
(void)({ const Value t17758 = c2_16240; ({ const Value t17759[] = {X_16284, Y_16285, R6_16286, Value(0.0), Value(G.TAU19_1945)}; invoke(t17758, NM(275), SITE(11240), t17759, uint32_t(5)); }); });
(void)({ const Value t17760 = TX(973); set(c2_16240, NM(27), t17760, SITE(11241)); t17760; });
(void)({ const Value t17761 = c2_16240; invoke(t17761, NM(204), SITE(11242), nullptr, uint32_t(0)); });
(void)({ const Value t17762 = TX(782); set(c2_16240, NM(289), t17762, SITE(11243)); t17762; });
(void)({ const double t17763 = Jmax(0.011, (0.8 / num(m3_16244->v))); set(c2_16240, NM(290), Value(t17763), SITE(11244)); t17763; });
(void)({ const Value t17764 = c2_16240; invoke(t17764, NM(291), SITE(11245), nullptr, uint32_t(0)); });
if (big4_16249) {
{
(void)({ const Value t17765 = c2_16240; invoke(t17765, NM(119), SITE(11246), nullptr, uint32_t(0)); });
(void)({ const Value t17766 = c2_16240; ({ const Value t17767[] = {X_16284, Y_16285, Value((num(R6_16286) * 0.8)), Value(1.75), Value(2.65)}; invoke(t17766, NM(275), SITE(11247), t17767, uint32_t(5)); }); });
(void)({ const Value t17768 = TX(783); set(c2_16240, NM(289), t17768, SITE(11248)); t17768; });
(void)({ const double t17769 = Jmax(0.014, (0.9 / num(m3_16244->v))); set(c2_16240, NM(290), Value(t17769), SITE(11249)); t17769; });
(void)({ const Value t17770 = c2_16240; invoke(t17770, NM(291), SITE(11250), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t17771 = c2_16240; invoke(t17771, NM(40), SITE(11251), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_16245, NM(991), SITE(11252)))) {
(void)({ const Value t17772 = c2_16240; invoke(t17772, NM(40), SITE(11253), nullptr, uint32_t(0)); });
}
(void)({ const Value t17773 = c2_16240; invoke(t17773, NM(40), SITE(11254), nullptr, uint32_t(0)); });
return undefined;
}
Value w1145(const Call& c) { (void)c;  return Value(f1145(c[0], c[1], c[2], c[3], c[4], c[5])); }
// tamed 60740
Value f1151(Value q2_16346, bool dry6_16347) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_16346)), TX(543))) {
{
Box* day17_16348 = box(Value(NAN)); Box* was_16349 = box(null);
return Value(function(w1152, "", 1, {Value(reinterpret_cast<uint64_t>(day17_16348), 0), Value(reinterpret_cast<uint64_t>(was_16349), 0), q2_16346, Value(dry6_16347)}, 2));
}
}
return (truthy(({ const Value t17901[] = {q2_16346}; call(G.colour_1968, undefined, t17901, uint32_t(1)); })) ? f1150(q2_16346, Value(dry6_16347)) : q2_16346);
}
// put7 61691
Value f1189(Value V5_16586, double k_16587, Value x_16588, double y_16589, double w_16590, double h4_16591, Value heap5_16553) { Globals& G = *now_; 
return ({ const Value t18682 = element(heap5_16553, Jmod(k_16587, 7.0)); ({ const Value t18683[] = {listed({({ const Value t18684 = V5_16586; ({ const Value t18685[] = {x_16588}; invoke(t18684, NM(477), SITE(11818), t18685, uint32_t(1)); }); }), ({ const Value t18686 = V5_16586; ({ const Value t18687[] = {Value((y_16589 + h4_16591)), x_16588}; invoke(t18686, NM(560), SITE(11819), t18687, uint32_t(2)); }); }), ({ const Value t18688[] = {Value(0.7), Value((w_16590 * num(get(V5_16586, NM(302), SITE(11820)))))}; call(G.max7_2048, undefined, t18688, uint32_t(2)); }), Value((h4_16591 * num(get(V5_16586, NM(302), SITE(11821)))))})}; invoke(t18682, NM(2), SITE(11822), t18683, uint32_t(1)); }); });
}
// H7 62512
Value f1234(Value X_16884, Value level2_16873, Value world_16875) { 
return ({ const Value t19133 = level2_16873; !t19133.none() ? t19133 : ({ const Value t19131 = world_16875; ({ const Value t19132[] = {X_16884}; invoke(t19131, NM(42), SITE(12143), t19132, uint32_t(1)); }); }); });
}
// function 64717
Value w1479(const Call& c) { (void)c;     Value q2_17658 = c[0]; 
return Value(({ const bool t22275 = true; set(q2_17658, NM(1135), Value(t22275), SITE(14170)); t22275; }));
}
// function 65883
Value w1621(const Call& c) { (void)c;   const Value S44_17976 = c.fn->held_()[0];   
return ({ const bool t24854 = less(get(get(S44_17976, NM(219), SITE(15897)), NM(1153), SITE(15898)), Value(0.4), 1); t24854 ? Value(t24854) : get(get(S44_17976, NM(219), SITE(15899)), NM(1012), SITE(15900)); });
}
// function 65921
static Sleeper g1629(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_17991 = c.fn->held_()[0]; const Value S44_17989 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24912 = k_17991; ({ const Value t24913[] = {add(element(get(S44_17989, NM(603), SITE(15945)), 1.0), Value(8.0)), get(k_17991, NM(493), SITE(15946)), made(SHAPE(270), {Value(1.35)})}; invoke(t24912, NM(1127), SITE(15947), t24913, uint32_t(3)); }); })});
(void)({ const bool t24914 = true; set(k_17991, NM(1135), Value(t24914), SITE(15948)); t24914; });
co_return undefined;
}
Value w1629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66038
Value w1643(const Call& c) { (void)c;     Value a2_18021 = c[0]; 
return ({ const Value t25187 = a2_18021; ({ const Value t25188[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25187, NM(143), SITE(16152), t25188, uint32_t(2)); }); });
}
// function 66547
Value w1707(const Call& c) { (void)c;     Value a2_18182 = c[0]; 
return ({ const Value t26132 = a2_18182; ({ const Value t26133[] = {TX(1179), Value(2.0)}; invoke(t26132, NM(1131), SITE(16725), t26133, uint32_t(2)); }); });
}
// function 66618
static Sleeper g1715(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_18208 = c.fn->held_()[0]; const Value p_18210 = c.fn->held_()[1];  
while (!truthy(get(a2_18208, NM(1135), SITE(16843)))) {
{
(void)({ const Value t26319 = ({ Value t26318 = get(a2_18208, NM(7), SITE(16844)); add(t26318, Value((num(get(a2_18208, NM(370), SITE(16845))) * 0.8))); }); set(p_18210, NM(7), t26319, SITE(16846)); t26319; });
(void)({ const Value t26320 = get(a2_18208, NM(370), SITE(16847)); set(p_18210, NM(370), t26320, SITE(16848)); t26320; });
(void)({ const Value t26321 = get(a2_18208, NM(1158), SITE(16849)); set(p_18210, NM(1158), t26321, SITE(16850)); t26321; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t26322 = true; set(p_18210, NM(1135), Value(t26322), SITE(16851)); t26322; });
co_return undefined;
}
Value w1715(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1715(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66643
static Sleeper g1719(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18212 = c.fn->held_()[1]; const Value b_18213 = c.fn->held_()[2];  
while (truthy(on14_18214->v)) {
{
(void)({ const Value t26370 = l_18212; ({ const Value t26371[] = {Value(function(w1720, "", 2, {b_18213}, 2))}; invoke(t26370, NM(21), SITE(16877), t26371, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1719(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1719(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67268
Value w1788(const Call& c) { (void)c;   const Value S44_18427 = c.fn->held_()[0];  Value q2_18434 = c[0]; 
(void)({ const bool t27753 = true; set(q2_18434, NM(1135), Value(t27753), SITE(17765)); t27753; });
(void)({ const Value t27754 = S44_18427; ({ const Value t27755[] = {TX(25), get(q2_18434, NM(7), SITE(17766)), get(q2_18434, NM(493), SITE(17767)), Value(90.0), made(SHAPE(356), {get(q2_18434, NM(111), SITE(17768)), get(q2_18434, NM(512), SITE(17769))})}; invoke(t27754, NM(1140), SITE(17770), t27755, uint32_t(5)); }); });
return undefined;
}
// rider2 67609
static Sleeper g1815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18531 = c[0]; Value car3_18532 = c[1]; Value i_18533 = c[2]; Value driver3_18534 = c[3]; 
(void)(co_await Each{({ const Value t28283 = S44_18531; ({ const Value t28284[] = {({ Value t28289 = ({ const Value t28285 = S44_18531; ({ const Value t28286[] = {Value(2.0), Value(9.0)}; invoke(t28285, NM(126), SITE(18134), t28286, uint32_t(2)); }); }); add(t28289, Value((num(i_18533) * num(({ const Value t28287 = S44_18531; ({ const Value t28288[] = {Value(4.0), Value(12.0)}; invoke(t28287, NM(126), SITE(18135), t28288, uint32_t(2)); }); }))))); })}; invoke(t28283, NM(1069), SITE(18136), t28284, uint32_t(1)); }); })});
Value a2_18535 = ({ const Value t28290 = car3_18532; ({ const Value t28291[] = {({ const Value t28292 = S44_18531; ({ const Value t28293[] = {TX(1342), TX(1119), TX(1165), TX(1399), TX(1168), TX(1399), TX(53), TX(1118)}; invoke(t28292, NM(1128), SITE(18137), t28293, uint32_t(8)); }); }), Value((0.5 + (num(i_18533) * 0.4)))}; invoke(t28290, NM(143), SITE(18138), t28291, uint32_t(2)); }); }); bool kid3_18536 = less(get(a2_18535, NM(152), SITE(18139)), Value(0.8), 0); Value z_18537 = ({ Value t28298 = get(car3_18532, NM(271), SITE(18140)); add(t28298, (less(get(car3_18532, NM(493), SITE(18143)), Value(18.0), 1) ? Value((-num(({ const Value t28294 = S44_18531; ({ const Value t28295[] = {Value(0.2), Value(0.8)}; invoke(t28294, NM(126), SITE(18141), t28295, uint32_t(2)); }); })))) : ({ const Value t28296 = S44_18531; ({ const Value t28297[] = {Value(0.2), Value(0.8)}; invoke(t28296, NM(126), SITE(18142), t28297, uint32_t(2)); }); }))); });
Value x_18538 = ({ Value t28301 = get(car3_18532, NM(7), SITE(18144)); add(t28301, ({ const Value t28299 = S44_18531; ({ const Value t28300[] = {Value((-3.5)), Value(3.5)}; invoke(t28299, NM(126), SITE(18145), t28300, uint32_t(2)); }); })); }); Value k_18539 = (kid3_18536 ? ({ const Value t28302 = S44_18531; ({ const Value t28303[] = {TX(1589), TX(1741), TX(1400), TX(1742), TX(1743), TX(625)}; invoke(t28302, NM(1128), SITE(18146), t28303, uint32_t(6)); }); }) : ({ const Value t28304 = S44_18531; ({ const Value t28305[] = {TX(1589), TX(498), TX(1178), TX(1210), TX(1071), TX(1744), TX(1663), TX(1122), TX(1742), TX(1745), TX(625)}; invoke(t28304, NM(1128), SITE(18147), t28305, uint32_t(11)); }); }));
if (equal(k_18539, TX(1589))) {
{
(void)(co_await Each{({ const Value t28306 = a2_18535; ({ const Value t28307[] = {({ const Value t28308 = S44_18531; ({ const Value t28309[] = {Value(10.0), Value(30.0)}; invoke(t28308, NM(126), SITE(18148), t28309, uint32_t(2)); }); })}; invoke(t28306, NM(636), SITE(18149), t28307, uint32_t(1)); }); })});
const Value t28311 = listOf(({ const Value t28310[] = {S44_18531}; call(G.snack_2159, undefined, t28310, uint32_t(1)); })); Value has10_18540 = element(t28311, 0.0); Value pose4_18541 = element(t28311, 1.0);
(void)({ const Value t28312 = has10_18540; set(a2_18535, NM(84), t28312, SITE(18150)); t28312; });
(void)(co_await Each{({ const Value t28313 = a2_18535; ({ const Value t28314[] = {x_18538, z_18537, Value(object())}; invoke(t28313, NM(1127), SITE(18151), t28314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28315 = a2_18535; ({ const Value t28316[] = {pose4_18541, ({ const Value t28317 = S44_18531; ({ const Value t28318[] = {Value(6.0), Value(18.0)}; invoke(t28317, NM(126), SITE(18152), t28318, uint32_t(2)); }); }), made(SHAPE(279), {({ const Value t28319 = S44_18531; ({ const Value t28320[] = {TX(809), TX(887), TX(865), TX(895)}; invoke(t28319, NM(1128), SITE(18153), t28320, uint32_t(4)); }); })})}; invoke(t28315, NM(1131), SITE(18154), t28316, uint32_t(3)); }); })});
(void)({ const Value t28321 = ({ 0.0; undefined; }); set(a2_18535, NM(84), t28321, SITE(18155)); t28321; });
}
} else {
if (equal(k_18539, TX(1741))) {
{
(void)(co_await Each{({ const Value t28322 = a2_18535; ({ const Value t28323[] = {x_18538, z_18537}; invoke(t28322, NM(1127), SITE(18156), t28323, uint32_t(2)); }); })});
{ double n3_18542 = 0.0;
for (; (n3_18542 < 4.0); (n3_18542 = (n3_18542 + 1.0))) {
{
(void)(co_await Each{({ const Value t28325 = a2_18535; ({ const Value t28326[] = {TX(1404), ({ const Value t28327 = S44_18531; ({ const Value t28328[] = {Value(1.5), Value(4.0)}; invoke(t28327, NM(126), SITE(18157), t28328, uint32_t(2)); }); })}; invoke(t28325, NM(1131), SITE(18158), t28326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28329 = a2_18535; ({ const Value t28330[] = {add(x_18538, ({ const Value t28331 = S44_18531; ({ const Value t28332[] = {Value((-1.5)), Value(1.5)}; invoke(t28331, NM(126), SITE(18159), t28332, uint32_t(2)); }); })), z_18537, made(SHAPE(281), {({ const Value t28333 = S44_18531; ({ const Value t28334[] = {Value(0.5)}; invoke(t28333, NM(124), SITE(18160), t28334, uint32_t(1)); }); })})}; invoke(t28329, NM(1127), SITE(18161), t28330, uint32_t(3)); }); })});
if (truthy(({ const Value t28335 = S44_18531; ({ const Value t28336[] = {Value(0.2)}; invoke(t28335, NM(124), SITE(18162), t28336, uint32_t(1)); }); }))) {
(void)({ const Value t28337 = S44_18531; ({ const Value t28338[] = {TX(1412), Value((-20.0)), a2_18535}; invoke(t28337, NM(1113), SITE(18163), t28338, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_18539, TX(1400))) {
{
(void)(co_await Each{({ const Value t28339 = a2_18535; ({ const Value t28340[] = {x_18538, z_18537}; invoke(t28339, NM(1127), SITE(18164), t28340, uint32_t(2)); }); })});
Value b_18543 = ({ const Value t28341 = S44_18531; ({ const Value t28342[] = {TX(1400), add(get(a2_18535, NM(7), SITE(18165)), Value(0.4)), z_18537}; invoke(t28341, NM(411), SITE(18166), t28342, uint32_t(3)); }); });
{ double n3_18544 = 0.0;
for (; (n3_18544 < 5.0); (n3_18544 = (n3_18544 + 1.0))) {
{
(void)({ const double t28344 = 0.0; set(b_18543, NM(145), Value(t28344), SITE(18167)); t28344; });
(void)({ const Value t28345 = S44_18531; ({ const Value t28346[] = {TX(1400), Value((-24.0)), b_18543}; invoke(t28345, NM(1113), SITE(18168), t28346, uint32_t(3)); }); });
Value to2_18545 = ({ Value t28349 = get(a2_18535, NM(7), SITE(18169)); add(t28349, ({ const Value t28347 = S44_18531; ({ const Value t28348[] = {Value((-2.0)), Value(2.0)}; invoke(t28347, NM(126), SITE(18170), t28348, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t28350 = a2_18535; ({ const Value t28351[] = {TX(1212), Value(0.8)}; invoke(t28350, NM(1131), SITE(18171), t28351, uint32_t(2)); }); })});
(void)({ const Value t28352 = to2_18545; set(b_18543, NM(7), t28352, SITE(18172)); t28352; });
(void)(co_await Each{({ const Value t28353 = a2_18535; ({ const Value t28354[] = {Value((num(to2_18545) - 0.4)), z_18537, made(SHAPE(281), {Value(true)})}; invoke(t28353, NM(1127), SITE(18173), t28354, uint32_t(3)); }); })});
}
} }
(void)({ const bool t28355 = true; set(b_18543, NM(1135), Value(t28355), SITE(18174)); t28355; });
}
} else {
if (equal(k_18539, TX(1742))) {
{
(void)(co_await Each{({ const Value t28356 = a2_18535; ({ const Value t28357[] = {TX(1154), Value(1.2)}; invoke(t28356, NM(1131), SITE(18175), t28357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28358 = a2_18535; ({ const Value t28359[] = {({ const Value t28360 = get(get(S44_18531, NM(1136), SITE(18176)), NM(1073), SITE(18177)); !t28360.none() ? t28360 : x_18538; }), get(G.Z_2151, NM(621), SITE(18178)), made(SHAPE(281), {Value(true)})}; invoke(t28358, NM(1127), SITE(18179), t28359, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28361 = a2_18535; ({ const Value t28362[] = {({ const Value t28363 = S44_18531; ({ const Value t28364[] = {Value(20.0), Value(45.0)}; invoke(t28363, NM(126), SITE(18180), t28364, uint32_t(2)); }); }), made(SHAPE(361), {Value(true)})}; invoke(t28361, NM(636), SITE(18181), t28362, uint32_t(2)); }); })});
}
} else {
if (equal(k_18539, TX(1743))) {
{
(void)(co_await Each{({ const Value t28365 = a2_18535; ({ const Value t28366[] = {x_18538, ((less(get(car3_18532, NM(493), SITE(18184)), Value(18.0), 1) && equal(get(get(S44_18531, NM(1136), SITE(18185)), NM(83), SITE(18186)), TX(55))) ? get(G.Z_2151, NM(496), SITE(18182)) : get(G.Z_2151, NM(1180), SITE(18183)))}; invoke(t28365, NM(1127), SITE(18187), t28366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28367 = a2_18535; ({ const Value t28368[] = {TX(1079), ({ const Value t28369 = S44_18531; ({ const Value t28370[] = {Value(12.0), Value(35.0)}; invoke(t28369, NM(126), SITE(18188), t28370, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t28367, NM(1131), SITE(18189), t28368, uint32_t(3)); }); })});
}
} else {
if (equal(k_18539, TX(1210))) {
{
(void)(co_await Each{({ const Value t28371 = a2_18535; ({ const Value t28372[] = {add(element(get(S44_18531, NM(603), SITE(18190)), 0.0), Value(2.0)), add(get(G.Z_2151, NM(1180), SITE(18191)), Value(0.3))}; invoke(t28371, NM(1127), SITE(18192), t28372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28373[] = {S44_18531, a2_18535, ({ const Value t28374 = S44_18531; ({ const Value t28375[] = {Value(12.0), Value(26.0)}; invoke(t28374, NM(126), SITE(18193), t28375, uint32_t(2)); }); })}; call(G.smoker_7505, undefined, t28373, uint32_t(3)); })});
}
} else {
if (equal(k_18539, TX(1071))) {
{
(void)(co_await Each{({ const Value t28376 = a2_18535; ({ const Value t28377[] = {x_18538, z_18537}; invoke(t28376, NM(1127), SITE(18194), t28377, uint32_t(2)); }); })});
if (truthy(({ const Value t28380 = ({ const Value t28378 = S44_18531; ({ const Value t28379[] = {Value(0.5)}; invoke(t28378, NM(124), SITE(18195), t28379, uint32_t(1)); }); }); !truthy(t28380) ? t28380 : get(S44_18531, NM(1062), SITE(18196)); }))) {
{
(void)(co_await Each{({ const Value t28381 = a2_18535; ({ const Value t28382[] = {({ Value t28385 = get(get(S44_18531, NM(1062), SITE(18197)), NM(7), SITE(18198)); add(t28385, ({ const Value t28383 = S44_18531; ({ const Value t28384[] = {Value((-1.0)), Value(1.0)}; invoke(t28383, NM(126), SITE(18199), t28384, uint32_t(2)); }); })); }), Value((num(get(get(S44_18531, NM(1062), SITE(18200)), NM(493), SITE(18201))) - 1.8))}; invoke(t28381, NM(1127), SITE(18202), t28382, uint32_t(2)); }); })});
(void)({ const double t28388 = (truthy(({ const Value t28386 = S44_18531; ({ const Value t28387[] = {Value(0.5)}; invoke(t28386, NM(124), SITE(18203), t28387, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18535, NM(370), Value(t28388), SITE(18204)); t28388; });
}
}
(void)(co_await Each{({ const Value t28389 = a2_18535; ({ const Value t28390[] = {TX(1071), ({ const Value t28391 = S44_18531; ({ const Value t28392[] = {Value(2.0), Value(4.0)}; invoke(t28391, NM(126), SITE(18205), t28392, uint32_t(2)); }); }), made(SHAPE(181), {TX(1075)})}; invoke(t28389, NM(1131), SITE(18206), t28390, uint32_t(3)); }); })});
(void)({ const Value t28393 = S44_18531; ({ const Value t28394[] = {TX(1664), Value((-26.0)), a2_18535}; invoke(t28393, NM(1113), SITE(18207), t28394, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28395 = a2_18535; ({ const Value t28396[] = {TX(1445), ({ const Value t28397 = S44_18531; ({ const Value t28398[] = {Value(2.0), Value(5.0)}; invoke(t28397, NM(126), SITE(18208), t28398, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t28395, NM(1131), SITE(18209), t28396, uint32_t(3)); }); })});
}
} else {
if (equal(k_18539, TX(1744))) {
{
(void)(co_await Each{({ const Value t28399 = a2_18535; ({ const Value t28400[] = {Value((num(get(car3_18532, NM(158), SITE(18210))) - 0.5)), get(car3_18532, NM(271), SITE(18211))}; invoke(t28399, NM(1127), SITE(18212), t28400, uint32_t(2)); }); })});
(void)({ const double t28401 = 1.0; set(a2_18535, NM(370), Value(t28401), SITE(18213)); t28401; });
(void)(co_await Each{({ const Value t28402 = a2_18535; ({ const Value t28403[] = {TX(117), ({ const Value t28404 = S44_18531; ({ const Value t28405[] = {Value(4.0), Value(9.0)}; invoke(t28404, NM(126), SITE(18214), t28405, uint32_t(2)); }); })}; invoke(t28402, NM(1131), SITE(18215), t28403, uint32_t(2)); }); })});
Value c2_18546 = ({ const Value t28406 = S44_18531; ({ const Value t28407[] = {({ const Value t28408 = S44_18531; ({ const Value t28409[] = {TX(597), TX(178), TX(1746), TX(780)}; invoke(t28408, NM(1128), SITE(18216), t28409, uint32_t(4)); }); }), Value((num(get(car3_18532, NM(158), SITE(18217))) - 1.0)), Value((num(get(car3_18532, NM(271), SITE(18218))) - 0.1))}; invoke(t28406, NM(411), SITE(18219), t28407, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28410 = a2_18535; ({ const Value t28411[] = {TX(1209), Value(2.0)}; invoke(t28410, NM(1131), SITE(18220), t28411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28412 = a2_18535; ({ const Value t28413[] = {TX(1234), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t28412, NM(1131), SITE(18221), t28413, uint32_t(3)); }); })});
(void)({ const bool t28414 = true; set(c2_18546, NM(1135), Value(t28414), SITE(18222)); t28414; });
(void)(co_await Each{({ const Value t28415 = a2_18535; ({ const Value t28416[] = {TX(117), Value(2.5), made(SHAPE(272), {Value(1.0)})}; invoke(t28415, NM(1131), SITE(18223), t28416, uint32_t(3)); }); })});
(void)({ const Value t28417 = S44_18531; ({ const Value t28418[] = {TX(204), Value((-15.0)), a2_18535}; invoke(t28417, NM(1113), SITE(18224), t28418, uint32_t(3)); }); });
}
} else {
if (equal(k_18539, TX(1663))) {
{
(void)(co_await Each{({ const Value t28419 = a2_18535; ({ const Value t28420[] = {x_18538, z_18537}; invoke(t28419, NM(1127), SITE(18225), t28420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28421 = a2_18535; ({ const Value t28422[] = {TX(1381), ({ const Value t28423 = S44_18531; ({ const Value t28424[] = {Value(6.0), Value(14.0)}; invoke(t28423, NM(126), SITE(18226), t28424, uint32_t(2)); }); }), made(SHAPE(181), {TX(1663)})}; invoke(t28421, NM(1131), SITE(18227), t28422, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28425 = a2_18535; ({ const Value t28426[] = {TX(925), Value(2.0)}; invoke(t28425, NM(1131), SITE(18228), t28426, uint32_t(2)); }); })});
if (truthy(({ const Value t28427 = S44_18531; ({ const Value t28428[] = {Value(0.4)}; invoke(t28427, NM(124), SITE(18229), t28428, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28429 = a2_18535; ({ const Value t28430[] = {TX(1237), Value(2.5)}; invoke(t28429, NM(1131), SITE(18230), t28430, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_18539, TX(1122))) {
{
(void)(co_await Each{({ const Value t28431 = a2_18535; ({ const Value t28432[] = {x_18538, z_18537}; invoke(t28431, NM(1127), SITE(18231), t28432, uint32_t(2)); }); })});
const Value t28434 = listOf(({ const Value t28433[] = {S44_18531}; call(G.snack_2159, undefined, t28433, uint32_t(1)); })); Value has10_18547 = element(t28434, 0.0); Value pose4_18548 = element(t28434, 1.0);
(void)(co_await Each{({ const Value t28435 = a2_18535; ({ const Value t28436[] = {pose4_18548, ({ const Value t28437 = S44_18531; ({ const Value t28438[] = {Value(10.0), Value(25.0)}; invoke(t28437, NM(126), SITE(18232), t28438, uint32_t(2)); }); }), made(SHAPE(181), {has10_18547})}; invoke(t28435, NM(1131), SITE(18233), t28436, uint32_t(3)); }); })});
}
} else {
if (equal(k_18539, TX(1745))) {
{
(void)(co_await Each{({ const Value t28439 = a2_18535; ({ const Value t28440[] = {x_18538, z_18537}; invoke(t28439, NM(1127), SITE(18234), t28440, uint32_t(2)); }); })});
for (Walk t28441(listed({({ const Value t28442 = S44_18531; ({ const Value t28443[] = {TX(691), TX(1489), TX(1494)}; invoke(t28442, NM(1128), SITE(18235), t28443, uint32_t(3)); }); }), TX(1178), TX(1507)})); t28441.next();) { Value p_18549 = t28441.now();
(void)(co_await Each{({ const Value t28444 = a2_18535; ({ const Value t28445[] = {p_18549, Value(3.3)}; invoke(t28444, NM(1131), SITE(18236), t28445, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t28446 = equal(k_18539, TX(625)); !t28446 ? Value(t28446) : get(S44_18531, NM(1062), SITE(18237)); }))) {
{
(void)(co_await Each{({ const Value t28447 = a2_18535; ({ const Value t28448[] = {({ Value t28451 = get(get(S44_18531, NM(1062), SITE(18238)), NM(7), SITE(18239)); add(t28451, ({ const Value t28449 = S44_18531; ({ const Value t28450[] = {Value((-1.6)), Value(1.6)}; invoke(t28449, NM(126), SITE(18240), t28450, uint32_t(2)); }); })); }), ({ Value t28454 = get(get(S44_18531, NM(1062), SITE(18241)), NM(493), SITE(18242)); add(t28454, Value((truthy(({ const Value t28452 = S44_18531; ({ const Value t28453[] = {Value(0.5)}; invoke(t28452, NM(124), SITE(18243), t28453, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t28447, NM(1127), SITE(18244), t28448, uint32_t(2)); }); })});
(void)({ const Value t28455 = a2_18535; ({ const Value t28456[] = {get(S44_18531, NM(1062), SITE(18245))}; invoke(t28455, NM(256), SITE(18246), t28456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28457 = a2_18535; ({ const Value t28458[] = {({ const Value t28459 = S44_18531; ({ const Value t28460[] = {TX(1209), TX(925), TX(1261), TX(1071)}; invoke(t28459, NM(1128), SITE(18247), t28460, uint32_t(4)); }); }), ({ const Value t28461 = S44_18531; ({ const Value t28462[] = {Value(2.0), Value(5.0)}; invoke(t28461, NM(126), SITE(18248), t28462, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t28457, NM(1131), SITE(18249), t28458, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28463[] = {S44_18531, a2_18535, ({ const Value t28464 = S44_18531; ({ const Value t28465[] = {Value(3.0), Value(9.0)}; invoke(t28464, NM(126), SITE(18250), t28465, uint32_t(2)); }); })}; call(G.idle_7506, undefined, t28463, uint32_t(3)); })});
}
} else {
if (equal(k_18539, TX(1178))) {
{
(void)(co_await Each{({ const Value t28466 = a2_18535; ({ const Value t28467[] = {x_18538, z_18537}; invoke(t28466, NM(1127), SITE(18251), t28467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28468 = a2_18535; ({ const Value t28469[] = {TX(1178), Value(3.4)}; invoke(t28468, NM(1131), SITE(18252), t28469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28470 = a2_18535; ({ const Value t28471[] = {TX(1507), Value(3.0)}; invoke(t28470, NM(1131), SITE(18253), t28471, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28472[] = {S44_18531, a2_18535, ({ const Value t28473 = S44_18531; ({ const Value t28474[] = {Value(6.0), Value(20.0)}; invoke(t28473, NM(126), SITE(18254), t28474, uint32_t(2)); }); })}; call(G.idle_7506, undefined, t28472, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t28475 = a2_18535; ({ const Value t28476[] = {x_18538, z_18537}; invoke(t28475, NM(1127), SITE(18255), t28476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28477[] = {S44_18531, a2_18535, ({ const Value t28478 = S44_18531; ({ const Value t28479[] = {Value(12.0), Value(40.0)}; invoke(t28478, NM(126), SITE(18256), t28479, uint32_t(2)); }); })}; call(G.idle_7506, undefined, t28477, uint32_t(3)); })});
}
}
}
}
}
}
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28480 = car3_18532; ({ const Value t28481[] = {a2_18535, Value(0.5)}; invoke(t28480, NM(1138), SITE(18257), t28481, uint32_t(2)); }); })});
co_return undefined;
}
Value w1815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 67698
static Sleeper g1816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18550 = c[0]; Value car3_18551 = c[1]; 
(void)(co_await Each{({ const Value t28482 = S44_18550; ({ const Value t28483[] = {({ const Value t28484 = S44_18550; ({ const Value t28485[] = {Value(2.0), Value(6.0)}; invoke(t28484, NM(126), SITE(18258), t28485, uint32_t(2)); }); })}; invoke(t28482, NM(1069), SITE(18259), t28483, uint32_t(1)); }); })});
Value o_18552 = ({ const Value t28486 = car3_18551; ({ const Value t28487[] = {({ const Value t28488 = S44_18550; ({ const Value t28489[] = {TX(1342), TX(1119), TX(1165), TX(1118)}; invoke(t28488, NM(1128), SITE(18260), t28489, uint32_t(4)); }); }), Value(0.8)}; invoke(t28486, NM(143), SITE(18261), t28487, uint32_t(2)); }); }); Value L5_18553 = get(get(S44_18550, NM(219), SITE(18262)), NM(104), SITE(18263)); Value k_18554 = (truthy(({ const Value t28493 = S44_18550; ({ const Value t28494[] = {Value(0.8)}; invoke(t28493, NM(124), SITE(18265), t28494, uint32_t(1)); }); })) ? ({ const Value t28490[] = {S44_18550}; call(G.breed_2154, undefined, t28490, uint32_t(1)); }) : ({ const Value t28491 = S44_18550; ({ const Value t28492[] = {((equal(L5_18553, TX(56)) || equal(L5_18553, TX(49))) ? listed({TX(1142), TX(1366), TX(1167), TX(1164)}) : (equal(L5_18553, TX(560)) ? listed({TX(1366), TX(1164), TX(1167), TX(1366)}) : (equal(L5_18553, TX(509)) ? listed({TX(1482), TX(1366), TX(1483), TX(1484)}) : (equal(L5_18553, TX(47)) ? listed({TX(1051), TX(1366), TX(1473), TX(1164)}) : (equal(L5_18553, TX(48)) ? listed({TX(1474), TX(1366), TX(81), TX(1142)}) : listed({TX(1142), TX(1482), TX(1366)}))))))}; invoke(t28491, NM(1128), SITE(18264), t28492, uint32_t(1)); }); })); Value d_18555 = ({ const Value t28495 = S44_18550; ({ const Value t28496[] = {k_18554, o_18552}; invoke(t28495, NM(1130), SITE(18266), t28496, uint32_t(2)); }); }); Value spot7_18556 = ({ const Value t28497 = S44_18550; ({ const Value t28498[] = {Value(({ Value t28501 = get(car3_18551, NM(7), SITE(18267)); (num(t28501) - num(({ const Value t28499 = S44_18550; ({ const Value t28500[] = {Value(3.0), Value(7.0)}; invoke(t28499, NM(126), SITE(18268), t28500, uint32_t(2)); }); }))); })), ({ Value t28504 = get(car3_18551, NM(7), SITE(18269)); add(t28504, ({ const Value t28502 = S44_18550; ({ const Value t28503[] = {Value(3.0), Value(7.0)}; invoke(t28502, NM(126), SITE(18270), t28503, uint32_t(2)); }); })); })}; invoke(t28497, NM(1128), SITE(18271), t28498, uint32_t(2)); }); }); Value z_18557 = (truthy(({ const Value t28505 = S44_18550; ({ const Value t28506[] = {Value(0.6)}; invoke(t28505, NM(124), SITE(18274), t28506, uint32_t(1)); }); })) ? get(G.Z_2151, NM(1180), SITE(18272)) : get(G.Z_2151, NM(158), SITE(18273)));
if (truthy(({ const Value t28507 = S44_18550; ({ const Value t28508[] = {Value(0.4)}; invoke(t28507, NM(124), SITE(18275), t28508, uint32_t(1)); }); }))) {
(void)({ const Value t28509[] = {S44_18550, d_18555}; call(G.bark_2155, undefined, t28509, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t28510 = o_18552; ({ const Value t28511[] = {(equal(z_18557, get(G.Z_2151, NM(158), SITE(18276))) ? Value((less(spot7_18556, Value(0.0), 0) ? Jmin(num(spot7_18556), (-12.0)) : Jmax(num(spot7_18556), 17.5))) : spot7_18556), z_18557}; invoke(t28510, NM(1127), SITE(18277), t28511, uint32_t(2)); }); })});
(void)({ const Value t28512 = TX(498); set(o_18552, NM(361), t28512, SITE(18278)); t28512; });
(void)({ const Value t28513 = TX(498); set(o_18552, NM(84), t28513, SITE(18279)); t28513; });
(void)(co_await Each{({ const Value t28514[] = {S44_18550, d_18555, ({ const Value t28515 = S44_18550; ({ const Value t28516[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t28515, NM(1128), SITE(18280), t28516, uint32_t(3)); }); })}; call(G.sniff_7501, undefined, t28514, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28517[] = {S44_18550, d_18555}; call(G.pee_7502, undefined, t28517, uint32_t(2)); })});
if (truthy(({ const Value t28518 = S44_18550; ({ const Value t28519[] = {Value(0.4)}; invoke(t28518, NM(124), SITE(18281), t28519, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28520[] = {S44_18550, d_18555, Value(1.0)}; call(G.sniff_7501, undefined, t28520, uint32_t(3)); })});
Value p_18558 = (co_await Each{({ const Value t28521[] = {S44_18550, d_18555, Value((truthy(({ const Value t28522 = G.SMALL3_2153; ({ const Value t28523[] = {k_18554}; invoke(t28522, NM(84), SITE(18282), t28523, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_7503, undefined, t28521, uint32_t(3)); })});
(void)({ const Value t28524 = TX(500); set(o_18552, NM(361), t28524, SITE(18283)); t28524; });
(void)({ const Value t28525 = ({ 0.0; undefined; }); set(o_18552, NM(84), t28525, SITE(18284)); t28525; });
(void)(co_await Each{({ const Value t28526[] = {S44_18550, o_18552, p_18558}; call(G.pickup_7504, undefined, t28526, uint32_t(3)); })});
}
}
(void)({ const Value t28527 = TX(500); set(o_18552, NM(361), t28527, SITE(18285)); t28527; });
(void)({ const Value t28528 = ({ 0.0; undefined; }); set(o_18552, NM(84), t28528, SITE(18286)); t28528; });
(void)({ const bool t28529 = false; set(d_18555, NM(1132), Value(t28529), SITE(18287)); t28529; });
if (truthy(({ const Value t28530 = S44_18550; ({ const Value t28531[] = {Value(0.35)}; invoke(t28530, NM(124), SITE(18288), t28531, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28532 = o_18552; ({ const Value t28533[] = {add(get(car3_18551, NM(7), SITE(18289)), Value(1.8)), get(car3_18551, NM(271), SITE(18290))}; invoke(t28532, NM(1127), SITE(18291), t28533, uint32_t(2)); }); })});
Value b_18559 = ({ const Value t28534 = S44_18550; ({ const Value t28535[] = {TX(1279), add(get(o_18552, NM(7), SITE(18292)), Value(0.6)), Value((num(get(o_18552, NM(493), SITE(18293))) - 0.05))}; invoke(t28534, NM(411), SITE(18294), t28535, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28536 = o_18552; ({ const Value t28537[] = {TX(804), Value(1.2), made(SHAPE(181), {TX(1259)})}; invoke(t28536, NM(1131), SITE(18295), t28537, uint32_t(3)); }); })});
(void)({ const bool t28538 = true; set(d_18555, NM(1132), Value(t28538), SITE(18296)); t28538; });
(void)(co_await Each{({ const Value t28539 = d_18555; ({ const Value t28540[] = {Value((num(get(b_18559, NM(7), SITE(18297))) - 0.5)), Value((num(get(o_18552, NM(493), SITE(18298))) - 0.06))}; invoke(t28539, NM(1127), SITE(18299), t28540, uint32_t(2)); }); })});
(void)({ const double t28541 = 1.0; set(d_18555, NM(370), Value(t28541), SITE(18300)); t28541; });
(void)({ const double t28542 = 0.9; set(d_18555, NM(990), Value(t28542), SITE(18301)); t28542; });
(void)({ const Value t28543 = S44_18550; ({ const Value t28544[] = {TX(1369), Value((-26.0)), d_18555}; invoke(t28543, NM(1113), SITE(18302), t28544, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28545 = o_18552; ({ const Value t28546[] = {TX(1209), ({ const Value t28547 = S44_18550; ({ const Value t28548[] = {Value(4.0), Value(8.0)}; invoke(t28547, NM(126), SITE(18303), t28548, uint32_t(2)); }); })}; invoke(t28545, NM(1131), SITE(18304), t28546, uint32_t(2)); }); })});
(void)({ const double t28549 = 0.0; set(d_18555, NM(990), Value(t28549), SITE(18305)); t28549; });
(void)({ const bool t28550 = false; set(d_18555, NM(1132), Value(t28550), SITE(18306)); t28550; });
(void)({ const bool t28551 = true; set(b_18559, NM(1135), Value(t28551), SITE(18307)); t28551; });
}
}
(void)(co_await Each{({ const Value t28552 = car3_18551; ({ const Value t28553[] = {o_18552, Value(0.8)}; invoke(t28552, NM(1138), SITE(18308), t28553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69044
Value w1863(const Call& c) { (void)c;     Value a2_18688 = c[0]; 
return Value(({ const double t29304 = 1.0; set(a2_18688, NM(370), Value(t29304), SITE(18805)); t29304; }));
}
// function 69067
Value w1869(const Call& c) { (void)c;   const Value S44_18694 = c.fn->held_()[0];  Value a2_18698 = c[0]; Value i_18699 = c[1]; 
return ({ const Value t29353 = a2_18698; ({ const Value t29354[] = {add(Value((num(get(S44_18694, NM(7), SITE(18833))) - 1.9)), i_18699), get(S44_18694, NM(493), SITE(18834))}; invoke(t29353, NM(1127), SITE(18835), t29354, uint32_t(2)); }); });
}
// unlike3 74439
Value f1989(Value k_19924, Value x_19925, Value id_19926, Value H7_19871) { 
Value a3_19927 = null; Value b_19928 = null;
for (Walk t32081(listed({get(H7_19871, NM(1290), SITE(20675)), get(H7_19871, NM(1291), SITE(20676))})); t32081.next();) { Value l_19929 = t32081.now();
for (Walk t32082(l_19929); t32082.next();) { Value q2_19930 = t32082.now();
{
if (equal(element(q2_19930, 1.0), id_19926)) {
continue;
}
if (less(element(q2_19930, 0.0), x_19925, 0)) {
{
if ((!truthy(a3_19927) || ({ Value t32083 = element(q2_19930, 0.0); less(t32083, element(a3_19927, 0.0), 1); }))) {
(void)(a3_19927 = q2_19930);
}
}
} else {
if ((!truthy(b_19928) || ({ Value t32084 = element(q2_19930, 0.0); less(t32084, element(b_19928, 0.0), 0); }))) {
(void)(b_19928 = q2_19930);
}
}
}
}
}
{ double e_19931 = 0.0;
for (; truthy(({ const bool t32091 = (e_19931 < 3.0); !t32091 ? Value(t32091) : ({ const Value t32090 = ({ const Value t32087 = a3_19927; !truthy(t32087) ? t32087 : Value(({ Value t32086 = element(a3_19927, 2.0); equal(t32086, k_19924); })); }); truthy(t32090) ? t32090 : ({ const Value t32089 = b_19928; !truthy(t32089) ? t32089 : Value(({ Value t32088 = element(b_19928, 2.0); equal(t32088, k_19924); })); }); }); })); (e_19931 = (e_19931 + 1.0))) {
(void)(k_19924 = Value(Jmod(num(add(k_19924, Value(1.0))), 4.0)));
} }
return k_19924;
}
// lit8 80179
bool f2215(Value k_21428, Value now4_21425) { 
return (equal(k_21428, now4_21425) || (equal(now4_21425, TX(60)) && !equal(k_21428, TX(57))));
}
// hornOn 81815
Value f2257(Value w_22007, double dark5_22008) { Globals& G = *now_; if (missing(dark5_22008)) dark5_22008 = 0.0; 
Value l_22009 = ({ const Value t35743[] = {w_22007}; call(G.landOf_2667, undefined, t35743, uint32_t(1)); }); Value t_22010 = ({ const Value t35744 = get(get(l_22009, NM(827), SITE(22789)), NM(502), SITE(22790)); !t35744.none() ? t35744 : Value(0.0); });
(void)({ const Value t35745 = get(get(l_22009, NM(827), SITE(22791)), NM(1446), SITE(22792)); invoke(t35745, NM(1012), SITE(22793), nullptr, uint32_t(0)); });
if (((num(t_22010) - num(({ const Value t35746 = get(l_22009, NM(1447), SITE(22794)); !t35746.none() ? t35746 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t35747 = t_22010; set(l_22009, NM(1447), t35747, SITE(22795)); t35747; });
if ((dark5_22008 < 0.4)) {
(void)({ const Value t35748 = get(l_22009, NM(756), SITE(22796)); invoke(t35748, NM(1448), SITE(22797), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t35753 = ({ const Value t35750 = ({ const Value t35749 = get(l_22009, NM(461), SITE(22798)); truthy(t35749) ? t35749 : Value(array()); }); ({ const Value t35751[] = {Value(function(w2258, "", 1, {l_22009}, 2))}; invoke(t35750, NM(73), SITE(22799), t35751, uint32_t(1)); }); }); !truthy(t35753) ? t35753 : Value(less(({ const Value t35752[] = {get(w_22007, NM(492), SITE(22800)), Value(990.0), Value(double(i32(num(t_22010)) | i32(0.0)))}; call(G.hash_268, undefined, t35752, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t35754 = get(l_22009, NM(1449), SITE(22801)); ({ const Value t35755[] = {made(SHAPE(422), {TX(966), Value(60.0), Value((num(({ const Value t35756[] = {Value(double(i32(num(t_22010)) | i32(0.0)))}; call(G.hash_268, undefined, t35756, uint32_t(1)); })) - 0.5))})}; invoke(t35754, NM(2), SITE(22802), t35755, uint32_t(1)); }); });
}
return undefined;
}
// function 83605
Value w2361(const Call& c) { (void)c;   const Value world_22024 = c.fn->held_()[0]; const Value x12_23109 = c.fn->held_()[1]; const double yj_23112 = num(c.fn->held_()[2]); const double m3_23094 = num(c.fn->held_()[3]); Box* i_23098 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_23087 = num(c.fn->held_()[5]); const Value z_23088 = c.fn->held_()[6]; const double X_23099 = num(c.fn->held_()[7]); const bool awake_23107 = truthy(c.fn->held_()[8]); const double on14_23106 = num(c.fn->held_()[9]); const Value r4_23100 = c.fn->held_()[10]; const double p_23101 = num(c.fn->held_()[11]);  Value K2_23119 = c[0]; 
return ({ const Value t38926 = get(world_22024, NM(104), SITE(24742)); ({ const Value t38927[] = {K2_23119, x12_23109, Value((yj_23112 + 1.5)), Value(m3_23094), made(SHAPE(466), {i_23098->v, Value(n3_23087), z_23088, Value(X_23099), Value((awake_23107 ? on14_23106 : 0.0)), Value(less(r4_23100, Value((p_23101 * 0.5)), 0))})}; invoke(t38926, NM(1537), SITE(24743), t38927, uint32_t(5)); }); });
}
// dim15 83622
Value f2362(Value o_23120, Box* tone3_22123, Value z_23088, Box* L5_22080, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
return ({ const Value t38928[] = {({ const Value t38929[] = {f2592(z_23088, ({ const Value t38930 = L5_22080->v; ({ const Value t38931[] = {o_23120}; invoke(t38930, NM(193), SITE(24744), t38931, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(24745)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(24746)))))))}; call(G.mixc3_2555, undefined, t38929, uint32_t(3)); })}; call(G.css2_2554, undefined, t38928, uint32_t(1)); });
}
// put7 84059
Value f2399(Value pick7_23389, Value col_23390, double al_23391, double from4_23392, Box* c2_22022, Value l_23361, Value name_23362, Box* WX_22081, Value line_2_23371, Value move__23370) { Globals& G = *now_; if (missing(from4_23392)) from4_23392 = 0.0; 
if ((al_23391 < 0.02)) {
return undefined;
}
bool any2_23393 = false;
(void)({ const Value t39637 = c2_22022->v; invoke(t39637, NM(119), SITE(25194), nullptr, uint32_t(0)); });
{ double i_23394 = 0.0;
for (; ({ double t39639 = i_23394; less(Value(t39639), lengthOf(l_23361, SITE(25195)), 0); }); (void)(i_23394 = (i_23394 + 5.0))) {
{
Value T7_23395 = element(l_23361, (i_23394 + 3.0));
if (less(T7_23395, Value((28.0 + from4_23392)), 0)) {
continue;
}
Value w2_23396 = ({ const Value t39640[] = {name_23362, element(l_23361, i_23394)}; call(G.workOf_284, undefined, t39640, uint32_t(2)); });
if (!truthy(w2_23396)) {
return undefined;
}
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39641 = WX_22081->v; ({ const Value t39642[] = {element(l_23361, (i_23394 + 1.0)), element(l_23361, (i_23394 + 4.0)), name_23362}; invoke(t39641, NM(708), SITE(25196), t39642, uint32_t(3)); }); }));
}
if (equal(get(c2_22022->v, NM(522), SITE(25197)), Value(true))) {
{
Value q2_23397 = ({ const Value t39643[] = {w2_23396, T7_23395}; call(pick7_23389, undefined, t39643, uint32_t(2)); });
if (truthy(lengthOf(q2_23397, SITE(25198)))) {
{
(void)(any2_23393 = true);
(void)({ const Value t39644 = c2_22022->v; ({ const Value t39645[] = {({ const Value t39646[] = {q2_23397}; call(G.massOf_283, undefined, t39646, uint32_t(1)); }), element(l_23361, (i_23394 + 1.0)), element(l_23361, (i_23394 + 2.0)), T7_23395, Value(1.0), G.BEND_2670}; invoke(t39644, NM(1455), SITE(25199), t39645, uint32_t(6)); }); });
}
}
continue;
}
}
for (Walk t39647(({ const Value t39648[] = {w2_23396, T7_23395}; call(pick7_23389, undefined, t39648, uint32_t(2)); })); t39647.next();) { Value q2_23398 = t39647.now();
{
Value X_23399 = element(l_23361, (i_23394 + 1.0)); Value Y2_23400 = element(l_23361, (i_23394 + 2.0));
(void)(any2_23393 = true);
{ double e_23401 = 0.0;
for (; ({ double t39650 = e_23401; less(Value(t39650), lengthOf(q2_23398, SITE(25200)), 0); }); (e_23401 = (e_23401 + 1.0))) {
{
Value y_23402 = element(element(q2_23398, e_23401), 1.0); Value x_23403 = add(X_23399, Value((num(({ Value t39651 = element(element(q2_23398, e_23401), 0.0); add(t39651, Value(((num(G.BEND_2670) * num(y_23402)) * num(y_23402)))); })) * num(T7_23395))));
if (truthy(e_23401)) { (void)({ const Value t39652 = line_2_23371; ({ const Value t39653[] = {c2_22022->v, x_23403, Value((num(Y2_23400) - (num(y_23402) * num(T7_23395))))}; invoke(t39652, NM(516), SITE(25201), t39653, uint32_t(3)); }); });
 } else { (void)({ const Value t39654 = move__23370; ({ const Value t39655[] = {c2_22022->v, x_23403, Value((num(Y2_23400) - (num(y_23402) * num(T7_23395))))}; invoke(t39654, NM(516), SITE(25202), t39655, uint32_t(3)); }); });
 }
}
} }
(void)(any2_23393 = true);
}
}
}
} }
if (any2_23393) {
{
(void)({ Value t39659 = c2_22022->v; ({ const Value t39658 = ({ const Value t39656[] = {col_23390, ({ const Value t39657[] = {Value(al_23391)}; call(G.clamp4_264, undefined, t39657, uint32_t(1)); })}; call(G.css2_2554, undefined, t39656, uint32_t(2)); }); set(t39659, NM(27), t39658, SITE(25203)); t39658; }); });
(void)({ const Value t39660[] = {Value(function(w2400, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t39660, uint32_t(1)); });
}
}
return undefined;
}
// function 84115
Value w2403(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39666 = c2_22022->v; invoke(t39666, NM(204), SITE(25207), nullptr, uint32_t(0)); });
}
// folk4 84920
Value f2447(Value X_23794, Value z_23795, Value o_23796, Box* note2_22128, Box* c2_22022, Box* PX_22058, Value box11_22023, Box* right2_22057, Box* WX_22081, Box* f3_22043, Box* dz_22035, Box* PY_22059, Value world_22024, Box* land2_22040, Box* tone3_22123, Box* L5_22080, Box* line10_22119, Box* airy2_22121, Box* time_22037, Box* carX_22053, Box* s2_22045, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* v_22032, Box* vel_22031, Box* k_22042, Box* H0_22052, Box* yh_22055, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* pale2_22118, Box* white2_22074, Box* here3_22050, Box* here__22078, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* across4_22206, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130) { Globals& G = *now_; 
if (truthy(note2_22128->v)) {
return ({ ({ const Value t40873 = note2_22128->v; ({ const Value t40874[] = {listed({TX(2020), X_23794, z_23795, o_23796, get(c2_22022->v, NM(30), SITE(25904))})}; invoke(t40873, NM(2), SITE(25905), t40874, uint32_t(1)); }); }); undefined; });
}
Value x_23797 = f2571(X_23794, z_23795, carX_22053, s2_22045, f3_22043, dz_22035);
if ((less(x_23797, Value((num(get(box11_22023, NM(7), SITE(25906))) - 25.0)), 0) || less(x_23797, add(right2_22057->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t40877 = WX_22081->v; !truthy(t40877) ? t40877 : Value(!truthy((o_23796 = ({ const Value t40875 = WX_22081->v; ({ const Value t40876[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), X_23794, o_23796}; invoke(t40875, NM(1566), SITE(25907), t40876, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23798 = ({ double t40878 = (num(f3_22043->v) / num(add(z_23795, dz_22035->v))); (t40878 * num(get(G.FINE_1859, NM(302), SITE(25908)))); }); double y_23799 = ({ double t40883 = f2572((less(z_23795, Value(52.0), 0) ? ({ const Value t40879 = world_22024; ({ const Value t40880[] = {X_23794}; invoke(t40879, NM(42), SITE(25909), t40880, uint32_t(1)); }); }) : ({ const Value t40881 = land2_22040->v; ({ const Value t40882[] = {X_23794, z_23795}; invoke(t40881, NM(81), SITE(25910), t40882, uint32_t(2)); }); })), z_23795, yh_22055, H0_22052, f3_22043, dz_22035); (t40883 + (less(z_23795, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_22080->v, NM(575), SITE(25911)), Value(0.05), 1)) {
{
(void)({ Value t40886 = c2_22022->v; ({ const Value t40885 = ({ const Value t40884[] = {G.BLACK8_2634, Value((0.28 * num(get(L5_22080->v, NM(575), SITE(25912)))))}; call(G.css2_2554, undefined, t40884, uint32_t(2)); }); set(t40886, NM(27), t40885, SITE(25913)); t40885; }); });
(void)({ const Value t40887 = c2_22022->v; invoke(t40887, NM(119), SITE(25914), nullptr, uint32_t(0)); });
(void)({ const Value t40888 = c2_22022->v; ({ const Value t40889[] = {x_23797, Value(y_23799), Value((0.35 * m3_23798)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40888, NM(324), SITE(25915), t40889, uint32_t(7)); }); });
(void)({ const Value t40890 = c2_22022->v; invoke(t40890, NM(204), SITE(25916), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t40891 = get(o_23796, NM(801), SITE(25917)); !truthy(t40891) ? t40891 : Value((m3_23798 > 3.0)); }))) {
{
Value T7_23802 = ({ const Value t40893 = ({ Value t40892 = G.SEAT3_2663; element(t40892, get(o_23796, NM(801), SITE(25918))); }); truthy(t40893) ? t40893 : get(G.SEAT3_2663, NM(974), SITE(25919)); }); Value k2_23803 = ({ const Value t40894 = get(o_23796, NM(152), SITE(25920)); truthy(t40894) ? t40894 : Value(1.0); });
(void)({ Value t40900 = c2_22022->v; ({ const Value t40899 = ({ const Value t40895[] = {({ const Value t40896[] = {f2592(z_23795, ({ const Value t40897 = L5_22080->v; ({ const Value t40898[] = {element(T7_23802, 0.0)}; invoke(t40897, NM(193), SITE(25921), t40898, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25922)), Value((0.3 * num(get(L5_22080->v, NM(65), SITE(25923)))))}; call(G.mixc3_2555, undefined, t40896, uint32_t(3)); })}; call(G.css2_2554, undefined, t40895, uint32_t(1)); }); set(t40900, NM(27), t40899, SITE(25924)); t40899; }); });
(void)({ Value t40903 = c2_22022->v; ({ const Value t40902 = ({ const Value t40901[] = {line10_22119->v, Value((0.6 * (1.0 - f2590(z_23795, st6_22025, here3_22050))))}; call(G.css2_2554, undefined, t40901, uint32_t(2)); }); set(t40903, NM(289), t40902, SITE(25925)); t40902; }); });
(void)({ const double t40904 = 0.8; set(c2_22022->v, NM(290), Value(t40904), SITE(25926)); t40904; });
(void)({ const Value t40905 = c2_22022->v; invoke(t40905, NM(119), SITE(25927), nullptr, uint32_t(0)); });
(void)({ const Value t40906 = c2_22022->v; ({ const Value t40907[] = {Value((num(x_23797) - ((num(element(T7_23802, 1.0)) * num(k2_23803)) * m3_23798))), Value((y_23799 - ((0.41 * num(k2_23803)) * m3_23798))), Value((((num(element(T7_23802, 1.0)) * 2.0) * num(k2_23803)) * m3_23798)), Value(((0.41 * num(k2_23803)) * m3_23798))}; invoke(t40906, NM(120), SITE(25928), t40907, uint32_t(4)); }); });
(void)({ const Value t40908 = c2_22022->v; invoke(t40908, NM(204), SITE(25929), nullptr, uint32_t(0)); });
(void)({ const Value t40909 = c2_22022->v; invoke(t40909, NM(291), SITE(25930), nullptr, uint32_t(0)); });
if (truthy(element(T7_23802, 2.0))) {
{
(void)({ const Value t40910 = c2_22022->v; invoke(t40910, NM(119), SITE(25931), nullptr, uint32_t(0)); });
(void)({ const Value t40911 = c2_22022->v; ({ const Value t40912[] = {Value((num(x_23797) - ((num(element(T7_23802, 1.0)) * num(k2_23803)) * m3_23798))), Value((y_23799 - ((0.2 * num(k2_23803)) * m3_23798)))}; invoke(t40911, NM(326), SITE(25932), t40912, uint32_t(2)); }); });
(void)({ const Value t40913 = c2_22022->v; ({ const Value t40914[] = {add(x_23797, Value(((num(element(T7_23802, 1.0)) * num(k2_23803)) * m3_23798))), Value((y_23799 - ((0.2 * num(k2_23803)) * m3_23798)))}; invoke(t40913, NM(276), SITE(25933), t40914, uint32_t(2)); }); });
(void)({ const Value t40915 = c2_22022->v; invoke(t40915, NM(291), SITE(25934), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t40923 = c2_22022->v; f1148(t40923, x_23797, Value(y_23799), Value(m3_23798), ({ Obj* t40916 = object(10); copyInto(t40916, o_23796); t40916->put(NM(1062), ({ const Value t40917[] = {o_23796}; call(G.own4_1962, undefined, t40917, uint32_t(1)); })); t40916->put(NM(502), time_22037->v); t40916->put(NM(460), f2448(({ const Value t40918 = get(o_23796, NM(460), SITE(25935)); truthy(t40918) ? t40918 : element(G.SHIRTS_2680, 0.0); }), tone3_22123, z_23795, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40916->put(NM(258), f2448(({ const Value t40919 = get(o_23796, NM(258), SITE(25936)); truthy(t40919) ? t40919 : element(G.TROUSERS_2681, 0.0); }), tone3_22123, z_23795, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40916->put(NM(283), f2448(get(o_23796, NM(283), SITE(25937)), tone3_22123, z_23795, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40916->put(NM(469), f2448(get(o_23796, NM(469), SITE(25938)), tone3_22123, z_23795, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40916->put(NM(284), f2448(({ const Value t40920 = get(o_23796, NM(284), SITE(25939)); truthy(t40920) ? t40920 : TX(374); }), tone3_22123, z_23795, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40916->put(NM(510), f2448(({ const Value t40921 = get(o_23796, NM(510), SITE(25940)); truthy(t40921) ? t40921 : TX(1418); }), tone3_22123, z_23795, L5_22080, ground8_22116, airy2_22121, st6_22025, here3_22050)); t40916->put(NM(49), ({ const Value t40922[] = {line10_22119->v, Value((0.7 * (1.0 - f2590(z_23795, st6_22025, here3_22050))))}; call(G.css2_2554, undefined, t40922, uint32_t(2)); })); Value{t40916}; })); });
(void)({ Value t40925; t40925 = ({ const Value t40926 = WX_22081->v; if (t40926.none()) goto L40924; ({ const Value t40927[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), x_23797, Value(y_23799), Value(m3_23798), o_23796}; invoke(t40926, NM(1567), SITE(25941), t40927, uint32_t(5)); }); }); L40924: t40925; });
return undefined;
}
Value w2447(const Call& c) { (void)c; Box* note2_22128 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22023 = c.fn->held_()[3]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22024 = c.fn->held_()[9]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_22025 = c.fn->held_()[18]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2447(c[0], c[1], c[2], note2_22128, c2_22022, PX_22058, box11_22023, right2_22057, WX_22081, f3_22043, dz_22035, PY_22059, world_22024, land2_22040, tone3_22123, L5_22080, line10_22119, airy2_22121, time_22037, carX_22053, s2_22045, st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, v_22032, vel_22031, k_22042, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, pale2_22118, white2_22074, here3_22050, here__22078, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)); }
// function 85759
Value w2517(const Call& c) { (void)c;   Box* X_24229 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24235 = c[0]; 
return Value((equal(get(q2_24235, NM(83), SITE(26646)), TX(492)) && (std::fabs(({ Value t42114 = get(q2_24235, NM(103), SITE(26647)); (num(t42114) - num(X_24229->v)); })) < 14.0)));
}
// function 85916
Value w2523(const Call& c) { (void)c;     Value a2_24297 = c[0]; Value q2_24298 = c[1]; 
return Value(Jmax(num(a2_24297), num(element(q2_24298, 1.0))));
}
// headlamp 86037
Value f2541(Value x_24382, Value y_24383, Value m3_24384, Value dir_24385, Value a2_24386, Value reach9_24387, Value z_24388, Value X_24389, Value H7_24390, Value world_22024, Box* PY_22059, Box* yh_22055, Box* H0_22052, Box* f3_22043, Box* dz_22035, Box* c2_22022) { if (missing(H7_24390)) H7_24390 = get(world_22024, NM(42), SITE(26897)); 
double y12_24391 = f2572(({ const Value t42467[] = {add(X_24389, Value((num(dir_24385) * num(reach9_24387))))}; call(H7_24390, undefined, t42467, uint32_t(1)); }), z_24388, yh_22055, H0_22052, f3_22043, dz_22035);
(void)({ double t42470 = (num(y_24383) - (0.6 * num(m3_24384))); double t42471 = (num(reach9_24387) * num(m3_24384)); double t42472 = (1.15 * num(m3_24384)); double t42473 = ({ double t42469 = ({ double t42468 = (y12_24391 - (0.5 * num(m3_24384))); (t42468 - (num(y_24383) - (0.6 * num(m3_24384)))); }); std::atan2(t42469, (num(reach9_24387) * num(m3_24384))); }); f2542(x_24382, t42470, dir_24385, t42471, t42472, t42473, (num(a2_24386) * 1.25), undefined, c2_22022); });
return undefined;
}
Value w2541(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2541(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_22024, PY_22059, yh_22055, H0_22052, f3_22043, dz_22035, c2_22022)); }
// PX 81926
Value f2571(Value X_24647, Value z_24648, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035) { 
return add(carX_22053->v, Value(({ double t43068 = ((num(X_24647) - num(s2_22045->v)) * num(f3_22043->v)); (t43068 / num(add(z_24648, dz_22035->v))); })));
}
Value w2571(const Call& c) { (void)c; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2571(c[0], c[1], carX_22053, s2_22045, f3_22043, dz_22035)); }
// laneSign 82591
Value w2645(const Call& c) { (void)c;   Box* board10_22278 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_22279 = c.fn->held_()[1]; const Value st6_22025 = c.fn->held_()[2]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22023 = c.fn->held_()[11]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22024 = c.fn->held_()[13]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_24883 = c[0]; 
return ({ Value t43430 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); f2219(t43430, e_24883, board10_22278->v, laneTxt_22279, f2617(get(e_24883, NM(103), SITE(27430)), world_22024, land2_22040)); });
}
// no 86737
Value f2721(Value m4_25323, Value signs_25240, double half6_25320) { 
return ({ const Value t43973 = signs_25240; ({ const Value t43974[] = {Value(function(w2722, "", 1, {m4_25323, Value(half6_25320)}, 2))}; invoke(t43973, NM(73), SITE(27888), t43974, uint32_t(1)); }); });
}
// ledges 90143
Value f2789(Value K2_25722, Value n3_25723, Value z_25724, Value i0_25725, Value N8_25726, Value x02_25727, Value dx_25728, Value SP_25729, Value Y_25730) { Globals& G = *now_; 
const Value t44866 = K2_25722; needObject(t44866); Value c2_25731 = get(t44866, NM(186), SITE(28482)); Value css12_25732 = get(t44866, NM(555), SITE(28483)); Value mixc18_25733 = get(t44866, NM(556), SITE(28484)); Value L5_25734 = get(t44866, NM(207), SITE(28485)); Value sd_25735 = get(get(K2_25722, NM(500), SITE(28486)), NM(492), SITE(28487)); double m3_25736 = ({ Value t44867 = get(K2_25722, NM(116), SITE(28488)); (num(t44867) / num(add(z_25724, get(K2_25722, NM(587), SITE(28489))))); }); Value lit8_25737 = Value(array()); Value dark5_25738 = Value(array()); Value q2_25739 = ({ const Value t44868 = K2_25722; ({ const Value t44869[] = {z_25724, ({ const Value t44870 = L5_25734; ({ const Value t44871[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t44870, NM(193), SITE(28490), t44871, uint32_t(1)); }); })}; invoke(t44868, NM(372), SITE(28491), t44869, uint32_t(2)); }); });
{ double i_25743 = ((-std::ceil(((28.0 * Jpow(m3_25736, 0.72)) / num(SP_25729)))) - 1.0);
for (; less(Value(i_25743), N8_25726, 0); (i_25743 = (i_25743 + 1.0))) {
{
Value j_25744 = add(i0_25725, Value(i_25743)); Value h4_25745 = ({ const Value t44873[] = {sd_25735, add(Value(1770.0), n3_25723), j_25744}; call(G.hash_268, undefined, t44873, uint32_t(3)); });
if (less(h4_25745, Value(0.11), 1)) {
continue;
}
Value x_25746 = add(x02_25727, Value((i_25743 * num(SP_25729)))); double w_25747 = (((5.0 + (60.0 * num(h4_25745))) * 2.4) * Jpow(m3_25736, 0.72)); double up6_25748 = (w_25747 * (0.16 + (0.2 * num(({ const Value t44874[] = {sd_25735, add(Value(1771.0), n3_25723), j_25744}; call(G.hash_268, undefined, t44874, uint32_t(3)); }))))); double e_25749 = Jround(({ double t44875 = i_25743; (t44875 + (w_25747 / num(SP_25729))); })); double tilt2_25750 = ({ double t44878 = (({ Value t44876 = f2790(e_25749, Y_25730, K2_25722, i0_25725, dx_25728, z_25724, n3_25723); (num(t44876) - num(f2790(i_25743, Y_25730, K2_25722, i0_25725, dx_25728, z_25724, n3_25723))); }) * 0.8); (t44878 + ((w_25747 * 0.1) * (num(({ const Value t44877[] = {sd_25735, add(Value(1773.0), n3_25723), j_25744}; call(G.hash_268, undefined, t44877, uint32_t(3)); })) - 0.5))); });
Box* y_25751 = box(({ Value t44880 = f2790(i_25743, Y_25730, K2_25722, i0_25725, dx_25728, z_25724, n3_25723); add(t44880, Value(((6.0 + (46.0 * num(({ const Value t44879[] = {sd_25735, add(Value(1772.0), n3_25723), j_25744}; call(G.hash_268, undefined, t44879, uint32_t(3)); })))) * Jpow(m3_25736, 0.6)))); }));
{ double k_25753 = i_25743;
for (; (k_25753 <= e_25749); (k_25753 = (k_25753 + 1.0))) {
(void)(y_25751->v = Value(({ Value t44885 = y_25751->v; Jmax(num(t44885), ({ Value t44884 = add(f2790(k_25753, Y_25730, K2_25722, i0_25725, dx_25728, z_25724, n3_25723), Value((up6_25748 * 0.45))); (num(t44884) - ({ double t44883 = (tilt2_25750 * ({ double t44882 = k_25753; (t44882 - i_25743); })); (t44883 / Jmax(1.0, (e_25749 - i_25743))); })); })); })));
} }
Value l_25752 = ({ const Value t44886 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_25748) * 0.7))}), listed({Value(0.3), Value((-up6_25748))}), listed({Value(0.46), Value(((-up6_25748) * 0.82))}), listed({Value(0.72), Value(((-up6_25748) * 0.95))}), listed({Value(0.9), Value(((-up6_25748) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t44887[] = {Value(function(w2791, "", 1, {x_25746, Value(w_25747), Value(reinterpret_cast<uint64_t>(y_25751), 0), Value(tilt2_25750)}, 2))}; invoke(t44886, NM(16), SITE(28492), t44887, uint32_t(1)); }); });
(void)({ const Value t44888 = lit8_25737; ({ const Value t44889[] = {l_25752}; invoke(t44888, NM(2), SITE(28493), t44889, uint32_t(1)); }); });
(void)({ const Value t44890 = dark5_25738; ({ const Value t44891[] = {listed({element(l_25752, 0.0), element(l_25752, 1.0), listed({add(x_25746, Value((0.3 * w_25747))), Value((num(add(y_25751->v, Value((0.3 * tilt2_25750)))) - (up6_25748 * 0.5)))}), listed({add(x_25746, Value((0.46 * w_25747))), Value((num(add(y_25751->v, Value((0.46 * tilt2_25750)))) - (up6_25748 * 0.34)))}), listed({add(x_25746, Value((0.72 * w_25747))), Value((num(add(y_25751->v, Value((0.72 * tilt2_25750)))) - (up6_25748 * 0.5)))}), element(l_25752, 5.0), element(l_25752, 6.0)})}; invoke(t44890, NM(2), SITE(28494), t44891, uint32_t(1)); }); });
}
} }

(void)({ Value t44894 = ({ const Value t44892[] = {q2_25739}; call(css12_25732, undefined, t44892, uint32_t(1)); }); f2792(lit8_25737, t44894, ({ const Value t44893[] = {get(K2_25722, NM(49), SITE(28495)), Value(0.28)}; call(css12_25732, undefined, t44893, uint32_t(2)); }), c2_25731); });
(void)f2792(dark5_25738, ({ const Value t44895[] = {({ const Value t44896[] = {q2_25739, get(L5_25734, NM(104), SITE(28496)), Value(0.45)}; call(mixc18_25733, undefined, t44896, uint32_t(3)); }), Value(0.8)}; call(css12_25732, undefined, t44895, uint32_t(2)); }), undefined, c2_25731);
return undefined;
}
// function 91572
Value w2825(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25962 = c.fn->held_()[0]; const Value x02_25954 = c.fn->held_()[1]; const Value SP_25956 = c.fn->held_()[2]; const Value Y_25957 = c.fn->held_()[3]; const Value K2_25950 = c.fn->held_()[4]; const Value bands_25959 = c.fn->held_()[5]; const Value z_25951 = c.fn->held_()[6]; const double wave2_25961 = num(c.fn->held_()[7]); const double m3_25966 = num(c.fn->held_()[8]); const Value sd_25964 = c.fn->held_()[9]; const Value i0_25952 = c.fn->held_()[10]; const Value dx_25955 = c.fn->held_()[11]; const Value css12_25963 = c.fn->held_()[12]; const double al_25960 = num(c.fn->held_()[13]);  Value a2_25968 = c[0]; Value b_25969 = c[1]; 
(void)({ const Value t45406 = c2_25962; invoke(t45406, NM(35), SITE(28770), nullptr, uint32_t(0)); });
(void)({ const Value t45407 = c2_25962; invoke(t45407, NM(119), SITE(28771), nullptr, uint32_t(0)); });
(void)({ const Value t45408 = c2_25962; ({ const Value t45409[] = {add(x02_25954, Value((num(a2_25968) * num(SP_25956)))), element(Y_25957, a2_25968)}; invoke(t45408, NM(326), SITE(28772), t45409, uint32_t(2)); }); });
{ Value i_25970 = add(a2_25968, Value(1.0));
for (; less(i_25970, b_25969, 2); (i_25970 = Value((num(i_25970) + 1.0)))) {
(void)({ const Value t45411 = c2_25962; ({ const Value t45412[] = {add(x02_25954, Value((num(i_25970) * num(SP_25956)))), element(Y_25957, i_25970)}; invoke(t45411, NM(276), SITE(28773), t45412, uint32_t(2)); }); });
} }
(void)({ const Value t45413 = c2_25962; ({ const Value t45414[] = {add(x02_25954, Value((num(b_25969) * num(SP_25956)))), add(get(K2_25950, NM(591), SITE(28774)), Value(4.0))}; invoke(t45413, NM(276), SITE(28775), t45414, uint32_t(2)); }); });
(void)({ const Value t45415 = c2_25962; ({ const Value t45416[] = {add(x02_25954, Value((num(a2_25968) * num(SP_25956)))), add(get(K2_25950, NM(591), SITE(28776)), Value(4.0))}; invoke(t45415, NM(276), SITE(28777), t45416, uint32_t(2)); }); });
(void)({ const Value t45417 = c2_25962; invoke(t45417, NM(277), SITE(28778), nullptr, uint32_t(0)); });
(void)({ const Value t45418 = c2_25962; invoke(t45418, NM(121), SITE(28779), nullptr, uint32_t(0)); });
for (Walk t45419(bands_25959); t45419.next();) { const Value t45420 = listOf(t45419.now()); Value h0_25971 = element(t45420, 0.0); Value h1_25972 = element(t45420, 1.0); Value q2_25973 = element(t45420, 2.0); Value key7_25974 = element(t45420, 3.0);
{
Value y02_25975 = ({ const Value t45421 = K2_25950; ({ const Value t45422[] = {h0_25971, z_25951}; invoke(t45421, NM(593), SITE(28780), t45422, uint32_t(2)); }); }); Value y12_25976 = ({ const Value t45423 = K2_25950; ({ const Value t45424[] = {h1_25972, z_25951}; invoke(t45423, NM(593), SITE(28781), t45424, uint32_t(2)); }); });
if (((((num(y02_25975) - num(y12_25976)) < 0.5) || less(y12_25976, get(K2_25950, NM(591), SITE(28782)), 1)) || less(y02_25975, Value((num(get(K2_25950, NM(856), SITE(28783))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t45425 = c2_25962; invoke(t45425, NM(119), SITE(28784), nullptr, uint32_t(0)); });
double st6_25977 = 3.0;
{ Value i_25978 = a2_25968;
for (; ({ Value t45427 = i_25978; less(t45427, add(b_25969, Value(st6_25977)), 2); }); (void)(i_25978 = add(i_25978, Value(st6_25977)))) {
{
double e_25979 = Jmin(num(i_25978), num(b_25969));
(void)({ const Value t45428 = c2_25962; ({ const Value t45429[] = {add(x02_25954, Value((e_25979 * num(SP_25956)))), add(y12_25976, Value((((wave2_25961 * m3_25966) * 3.0) * num(({ const Value t45430[] = {sd_25964, add(Value(1780.0), key7_25974), Value(({ double t45431 = (num(add(i0_25952, Value(e_25979))) * num(dx_25955)); (t45431 / ((num(z_25951) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45430, uint32_t(3)); })))))}; invoke(t45428, NM(276), SITE(28785), t45429, uint32_t(2)); }); });
}
} }
{ Value i_25980 = b_25969;
for (; ({ Value t45433 = i_25980; less(t45433, Value((num(a2_25968) - st6_25977)), 3); }); (void)(i_25980 = Value((num(i_25980) - st6_25977)))) {
{
double e_25981 = Jmax(num(i_25980), num(a2_25968));
(void)({ const Value t45434 = c2_25962; ({ const Value t45435[] = {add(x02_25954, Value((e_25981 * num(SP_25956)))), add(y02_25975, Value((((wave2_25961 * m3_25966) * 3.0) * num(({ const Value t45436[] = {sd_25964, add(Value(1781.0), key7_25974), Value(({ double t45437 = (num(add(i0_25952, Value(e_25981))) * num(dx_25955)); (t45437 / ((num(z_25951) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45436, uint32_t(3)); })))))}; invoke(t45434, NM(276), SITE(28786), t45435, uint32_t(2)); }); });
}
} }
(void)({ const Value t45438 = c2_25962; invoke(t45438, NM(277), SITE(28787), nullptr, uint32_t(0)); });
(void)({ const Value t45446 = ({ const Value t45439[] = {({ const Value t45440 = K2_25950; ({ const Value t45441[] = {z_25951, ({ const Value t45442 = K2_25950; ({ const Value t45443[] = {({ const Value t45444 = get(K2_25950, NM(207), SITE(28788)); ({ const Value t45445[] = {q2_25973}; invoke(t45444, NM(193), SITE(28789), t45445, uint32_t(1)); }); }), Value(0.8)}; invoke(t45442, NM(584), SITE(28790), t45443, uint32_t(2)); }); })}; invoke(t45440, NM(372), SITE(28791), t45441, uint32_t(2)); }); }), Value(al_25960)}; call(css12_25963, undefined, t45439, uint32_t(2)); }); set(c2_25962, NM(27), t45446, SITE(28792)); t45446; });
(void)({ const Value t45447 = c2_25962; invoke(t45447, NM(204), SITE(28793), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45448 = c2_25962; invoke(t45448, NM(40), SITE(28794), nullptr, uint32_t(0)); });
return undefined;
}
// pinewood 91755
Value f2846(Value K2_26163, Value n3_26164, Value z_26165, Value i0_26166, Value N8_26167, Value x02_26168, Value dx_26169, Value SP_26170, Value Y_26171) { Globals& G = *now_; 
const Value t45739 = K2_26163; needObject(t45739); Value c2_26172 = get(t45739, NM(186), SITE(28991)); Value css12_26173 = get(t45739, NM(555), SITE(28992)); Value L5_26174 = get(t45739, NM(207), SITE(28993)); Value sd_26175 = get(get(K2_26163, NM(500), SITE(28994)), NM(492), SITE(28995)); double m3_26176 = ({ Value t45740 = get(K2_26163, NM(116), SITE(28996)); (num(t45740) / num(add(z_26165, get(K2_26163, NM(587), SITE(28997))))); }); Value on14_26177 = ({ const Value t45741[] = {K2_26163, TX(2101)}; call(G.share3_2893, undefined, t45741, uint32_t(2)); }); Value d_26178 = Value(array());
{ double i_26179 = 0.0;
for (; less(Value(i_26179), N8_26167, 0); (i_26179 = (i_26179 + 1.0))) {
{
double X_26180 = (num(add(i0_26166, Value(i_26179))) * num(dx_26169));
(void)({ const Value t45743 = d_26178; ({ const Value t45744[] = {((less(({ const Value t45748[] = {Value(X_26180)}; call(on14_26177, undefined, t45748, uint32_t(1)); }), Value(0.9), 1) && ({ Value t45751 = element(Y_26171, i_26179); less(t45751, ({ const Value t45749 = K2_26163; ({ const Value t45750[] = {add(get(G.LEVEL5_2882, NM(1648), SITE(28998)), Value(1.0)), z_26165}; invoke(t45749, NM(593), SITE(28999), t45750, uint32_t(2)); }); }), 0); })) ? add(({ Value t45747 = ({ const Value t45745[] = {sd_26175, add(Value(1820.0), n3_26164), Value((X_26180 / (num(z_26165) * 0.34)))}; call(G.noise_269, undefined, t45745, uint32_t(3)); }); add(t45747, Value((0.5 * num(({ const Value t45746[] = {sd_26175, add(Value(1825.0), n3_26164), Value((X_26180 / (num(z_26165) * 0.1)))}; call(G.noise_269, undefined, t45746, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t45743, NM(2), SITE(29000), t45744, uint32_t(1)); }); });
}
} }
(void)({ const Value t45752 = c2_26172; invoke(t45752, NM(119), SITE(29001), nullptr, uint32_t(0)); });
(void)({ const Value t45753[] = {N8_26167, Value(function(w2847, "", 1, {d_26178}, 2)), Value(function(w2848, "", 2, {c2_26172, x02_26168, SP_26170, Y_26171, d_26178, sd_26175, i0_26166, Value(m3_26176), K2_26163, z_26165}, 2))}; call(G.runs_2908, undefined, t45753, uint32_t(3)); });
(void)({ const Value t45761 = ({ const Value t45754[] = {({ const Value t45755 = K2_26163; ({ const Value t45756[] = {z_26165, ({ const Value t45757 = K2_26163; ({ const Value t45758[] = {({ const Value t45759 = L5_26174; ({ const Value t45760[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t45759, NM(193), SITE(29002), t45760, uint32_t(1)); }); }), Value(0.45)}; invoke(t45757, NM(584), SITE(29003), t45758, uint32_t(2)); }); })}; invoke(t45755, NM(372), SITE(29004), t45756, uint32_t(2)); }); })}; call(css12_26173, undefined, t45754, uint32_t(1)); }); set(c2_26172, NM(27), t45761, SITE(29005)); t45761; });
(void)({ const Value t45762 = c2_26172; invoke(t45762, NM(204), SITE(29006), nullptr, uint32_t(0)); });
return undefined;
}
// function 91930
Value w2861(const Call& c) { (void)c;     Value v_26270 = c[0]; 
return Value((num(v_26270) * 0.8));
}
// function 92200
Value w2889(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26397 = c.fn->held_()[0]; const Value L5_26393 = c.fn->held_()[1]; const Value d_26394 = c.fn->held_()[2];  Value K4_26425 = c[0]; Value P16_26426 = c[1]; 
{ double e_26427 = 0.0;
for (; (e_26427 < 5.0); (e_26427 = (e_26427 + 1.0))) {
{
Value lamp8_26428 = ({ const Value t46360[] = {K4_26425, Value(double(i32(num(add(i_26397, Value(e_26427)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2912, undefined, t46360, uint32_t(3)); }); double a2_26429 = (3.0 + (e_26427 * 4.0)); double h4_26430 = ({ double t46362 = (2.6 + (1.1 * std::sin(({ double t46361 = (num(get(K4_26425, NM(502), SITE(29336))) * 0.9); (t46361 + (e_26427 * 1.3)); })))); (t46362 * (0.6 + (0.4 * Jmod(e_26427, 2.0)))); }); double g_26431 = 5.0; Value w_26432 = Value(array());
{ double q2_26433 = 0.0;
for (; (q2_26433 <= g_26431); (q2_26433 = (q2_26433 + 1.0))) {
{
double u_26434 = (((q2_26433 / g_26431) * 2.0) - 1.0);
(void)({ const Value t46364 = w_26432; ({ const Value t46365[] = {listed({Value((a2_26429 + (u_26434 * 0.7))), Value((0.9 + (h4_26430 * (1.0 - (u_26434 * u_26434)))))})}; invoke(t46364, NM(2), SITE(29337), t46365, uint32_t(1)); }); });
}
} }
(void)({ const Value t46366 = P16_26426; ({ const Value t46367[] = {listed({w_26432, ({ const Value t46368 = w_26432; ({ const Value t46369[] = {Value(function(w2890, "", 1, {Value(a2_26429)}, 2))}; invoke(t46368, NM(16), SITE(29338), t46369, uint32_t(1)); }); })}), ({ const Value t46370 = K4_26425; ({ const Value t46371[] = {({ const Value t46372 = K4_26425; ({ const Value t46373[] = {({ const Value t46374 = K4_26425; ({ const Value t46375[] = {get(L5_26393, NM(104), SITE(29339)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L5_26393, NM(576), SITE(29340))))))}; invoke(t46374, NM(556), SITE(29341), t46375, uint32_t(3)); }); }), ({ const Value t46376 = K4_26425; ({ const Value t46377[] = {lamp8_26428, G.WHITE3_1156, Value(0.16)}; invoke(t46376, NM(556), SITE(29342), t46377, uint32_t(3)); }); }), Value((0.86 * num(d_26394)))}; invoke(t46372, NM(556), SITE(29343), t46373, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_26394))))}; invoke(t46370, NM(555), SITE(29344), t46371, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_26426, NM(302), SITE(29345))))))}; invoke(t46366, NM(210), SITE(29346), t46367, uint32_t(3)); }); });
if (less(d_26394, Value(0.02), 1)) {
(void)({ const Value t46378 = P16_26426; ({ const Value t46379[] = {Value(a2_26429), Value(1.2), Value(3.4), lamp8_26428, Value(0.3)}; invoke(t46378, NM(572), SITE(29347), t46379, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// X 94842
Value f2927(Value l_26726, Value x_26720, double d_26722, double y_26721) { 
return ({ const Value t46950 = l_26726; ({ const Value t46951[] = {Value(function(w2928, "", 1, {x_26720, Value(d_26722), Value(y_26721)}, 2))}; invoke(t46950, NM(16), SITE(29664), t46951, uint32_t(1)); }); });
}
// rider5 97658
Value f2965(Value P15_26938, double roll5_26939, Value o_26940, Value tint4_26941, Value load_26942) { 

(void)f2966(M_PI, ({ const Value t47454[] = {get(o_26940, NM(258), SITE(30011))}; call(tint4_26941, undefined, t47454, uint32_t(1)); }), roll5_26939, P15_26938, tint4_26941);
(void)({ Value t47456; t47456 = ({ const Value t47457 = load_26942; if (t47457.none()) goto L47455; ({ const Value t47458[] = {P15_26938}; call(t47457, undefined, t47458, uint32_t(1)); }); }); L47455: t47456; });
(void)({ const Value t47459 = P15_26938; ({ const Value t47460[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t47461[] = {get(o_26940, NM(460), SITE(30012))}; call(tint4_26941, undefined, t47461, uint32_t(1)); })}; invoke(t47459, NM(562), SITE(30013), t47460, uint32_t(2)); }); });
(void)f2966(0.0, ({ const Value t47462[] = {get(o_26940, NM(258), SITE(30014))}; call(tint4_26941, undefined, t47462, uint32_t(1)); }), roll5_26939, P15_26938, tint4_26941);
(void)({ const Value t47463 = P15_26938; ({ const Value t47464[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t47465[] = {get(o_26940, NM(460), SITE(30015))}; call(tint4_26941, undefined, t47465, uint32_t(1)); }), Value((0.09 * num(get(P15_26938, NM(302), SITE(30016)))))}; invoke(t47463, NM(210), SITE(30017), t47464, uint32_t(3)); }); });
(void)({ const Value t47466 = P15_26938; ({ const Value t47467[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t47468[] = {get(o_26940, NM(284), SITE(30018))}; call(tint4_26941, undefined, t47468, uint32_t(1)); })}; invoke(t47466, NM(349), SITE(30019), t47467, uint32_t(4)); }); });
(void)({ const Value t47469 = P15_26938; ({ const Value t47470[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t47471[] = {({ const Value t47472 = get(o_26940, NM(283), SITE(30020)); truthy(t47472) ? t47472 : TX(2162); })}; call(tint4_26941, undefined, t47471, uint32_t(1)); }), Value(false)}; invoke(t47469, NM(562), SITE(30021), t47470, uint32_t(3)); }); });
return undefined;
}
// function 98549
Value w2996(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27156 = c.fn->held_()[0]; const Value P15_27161 = c.fn->held_()[1]; const Value X_27157 = c.fn->held_()[2]; const Value z_27158 = c.fn->held_()[3]; const Value i_27159 = c.fn->held_()[4];   
(void)f2979(K2_27156, P15_27161, 4.4, 0.9);
(void)({ const Value t47952[] = {K2_27156, ({ const Value t47953 = P15_27161; ({ const Value t47954[] = {Value((-3.0))}; invoke(t47953, NM(477), SITE(30285), t47954, uint32_t(1)); }); }), ({ const Value t47955 = P15_27161; ({ const Value t47956[] = {Value(1.7)}; invoke(t47955, NM(560), SITE(30286), t47956, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27161, NM(302), SITE(30287))))), G.WARM13_3086, Value((0.35 * num(get(get(K2_27156, NM(207), SITE(30288)), NM(65), SITE(30289)))))}; call(G.glow2_2826, undefined, t47952, uint32_t(6)); });
(void)({ const Value t47957 = K2_27156; ({ const Value t47958[] = {add(X_27157, Value(5.7)), z_27158, ({ Obj* t47959 = object(4); copyInto(t47959, ({ const Value t47960 = K2_27156; ({ const Value t47961[] = {i_27159}; invoke(t47960, NM(631), SITE(30290), t47961, uint32_t(1)); }); })); t47959->put(NM(361), TX(1320)); t47959->put(NM(801), TX(2171)); t47959->put(NM(370), Value((-1.0))); Value{t47959}; })}; invoke(t47957, NM(505), SITE(30291), t47958, uint32_t(3)); }); });
(void)({ const Value t47962 = K2_27156; ({ const Value t47963[] = {add(X_27157, Value(3.0)), z_27158, ({ Obj* t47964 = object(4); copyInto(t47964, ({ const Value t47965 = K2_27156; ({ const Value t47966[] = {add(i_27159, Value(1.0))}; invoke(t47965, NM(631), SITE(30292), t47966, uint32_t(1)); }); })); t47964->put(NM(361), TX(1320)); t47964->put(NM(801), TX(2171)); t47964->put(NM(370), Value(1.0)); Value{t47964}; })}; invoke(t47962, NM(505), SITE(30293), t47963, uint32_t(3)); }); });
(void)({ const Value t47967[] = {K2_27156, P15_27161, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_3093, undefined, t47967, uint32_t(6)); });
return undefined;
}
// tarp 99907
Value w3043(const Call& c) { (void)c;     Value S44_27522 = c[0]; Value x_27523 = c[1]; Value w_27524 = c[2]; Value h4_27525 = c[3]; Value col_27526 = c[4]; Value t48725 = c[5]; if (t48725.undef()) t48725 = Value(object()); const Value t48726 = t48725; needObject(t48726); Value stripe_27527 = get(t48726, NM(348), SITE(30768)); Value t48727 = get(t48726, NM(700), SITE(30769)); if (t48727.undef()) t48727 = Value(0.25); Value slope2_27528 = t48727; 
const Value t48728 = S44_27522; needObject(t48728); Value P15_27529 = get(t48728, NM(876), SITE(30770)); Value mat5_27530 = get(t48728, NM(559), SITE(30771)); Value r4_27531 = get(t48728, NM(61), SITE(30772));
(void)({ const Value t48729 = P15_27529; ({ const Value t48730[] = {listed({listed({listed({Value(((num(x_27523) - (num(w_27524) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_27523) - (num(w_27524) / 2.0)) + 0.1)), h4_27525})}), listed({listed({Value((num(add(x_27523, Value((num(w_27524) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_27523, Value((num(w_27524) / 2.0)))) - 0.1)), add(h4_27525, slope2_27528)})})}), get(S44_27522, NM(53), SITE(30773)), get(S44_27522, NM(407), SITE(30774))}; invoke(t48729, NM(210), SITE(30775), t48730, uint32_t(3)); }); });
Value top3_27532 = listed({listed({Value(((num(x_27523) - (num(w_27524) / 2.0)) - 0.3)), Value((num(h4_27525) - 0.16))}), listed({Value((num(x_27523) - (num(w_27524) / 2.0))), add(h4_27525, Value(0.12))}), listed({add(x_27523, Value((num(w_27524) * 0.1))), Value((num(add(h4_27525, Value((num(slope2_27528) * 0.6)))) - 0.05))}), listed({add(add(x_27523, Value((num(w_27524) / 2.0))), Value(0.1)), add(add(h4_27525, slope2_27528), Value(0.12))}), listed({add(add(x_27523, Value((num(w_27524) / 2.0))), Value(0.35)), Value((num(add(h4_27525, slope2_27528)) - 0.2))})}); Value low9_27533 = Value(array());
{ double e_27534 = 6.0;
for (; (e_27534 >= 0.0); (e_27534 = (e_27534 - 1.0))) {
(void)({ const Value t48732 = low9_27533; ({ const Value t48733[] = {listed({Value(({ double t48735 = ((num(x_27523) - (num(w_27524) / 2.0)) - 0.3); (t48735 + (({ Value t48734 = add(w_27524, Value(0.65)); (num(t48734) * e_27534); }) / 6.0)); })), Value(({ double t48739 = ({ double t48737 = ({ double t48736 = (num(h4_27525) - 0.18); (t48736 + (((num(slope2_27528) * e_27534) / 6.0) * 0.9)); }); (t48737 - (truthy(double(i32(e_27534) & i32(1.0))) ? 0.0 : 0.13)); }); (t48739 - (0.04 * num(({ const Value t48738[] = {Value((40.0 + e_27534))}; call(r4_27531, undefined, t48738, uint32_t(1)); })))); }))})}; invoke(t48732, NM(2), SITE(30776), t48733, uint32_t(1)); }); });
} }
(void)({ const Value t48740 = P15_27529; ({ const Value t48741[] = {({ Arr* t48742 = array(2); spread(t48742, top3_27532); spread(t48742, low9_27533); Value{t48742}; }), ({ const Value t48743[] = {col_27526}; call(mat5_27530, undefined, t48743, uint32_t(1)); })}; invoke(t48740, NM(562), SITE(30777), t48741, uint32_t(2)); }); });
if (truthy(stripe_27527)) {
{ double e_27535 = 0.0;
for (; (e_27535 < 3.0); (e_27535 = (e_27535 + 1.0))) {
{
double a2_27536 = ({ double t48745 = (num(x_27523) - (num(w_27524) / 2.0)); (t48745 + (num(w_27524) * (0.08 + (e_27535 * 0.33)))); }); double b_27537 = (num(w_27524) * 0.15); Value y_27538 = add(h4_27525, Value((num(slope2_27528) * (0.08 + (e_27535 * 0.33)))));
(void)({ const Value t48746 = P15_27529; ({ const Value t48747[] = {listed({listed({Value(a2_27536), add(y_27538, Value(0.08))}), listed({Value((a2_27536 + b_27537)), add(y_27538, Value(0.1))}), listed({Value(((a2_27536 + b_27537) + 0.06)), Value((num(y_27538) - 0.24))}), listed({Value((a2_27536 - 0.04)), Value((num(y_27538) - 0.24))})}), ({ const Value t48748[] = {stripe_27527}; call(mat5_27530, undefined, t48748, uint32_t(1)); }), Value(false)}; invoke(t48746, NM(562), SITE(30778), t48747, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// hi 100933
Value f3075(double X_27752, Value dx_27729, Value i0_27726, Value N8_27727, Value Y_27731) { Globals& G = *now_; 
Value u_27753 = ({ const Value t49206[] = {Value(((X_27752 / num(dx_27729)) - num(i0_27726))), Value(0.0), Value((num(N8_27727) - 1.001))}; call(G.clamp4_264, undefined, t49206, uint32_t(3)); }); double j_27754 = double(i32(num(u_27753)) | i32(0.0));
return ({ const Value t49207[] = {element(Y_27731, j_27754), element(Y_27731, (j_27754 + 1.0)), Value((num(u_27753) - j_27754))}; call(G.mix3_265, undefined, t49207, uint32_t(3)); });
}
// r4 101003
Value f3085(double n4_27816, double e_27817, Value o_27799) { Globals& G = *now_; if (missing(e_27817)) e_27817 = 0.0; 
return ({ const Value t49319[] = {get(o_27799, NM(492), SITE(31134)), Value(n4_27816), Value(e_27817)}; call(G.hash_268, undefined, t49319, uint32_t(3)); });
}
// plume 103339
Value f3153(Value K2_28444) { Globals& G = *now_; 
const Value t50710 = K2_28444; needObject(t50710); Value c2_28445 = get(t50710, NM(186), SITE(31917)); Value L5_28446 = get(t50710, NM(207), SITE(31918)); Value css12_28447 = get(t50710, NM(555), SITE(31919)); Value mixc18_28448 = get(t50710, NM(556), SITE(31920));
for (Walk t50711(({ const Value t50713[] = {get(get(K2_28444, NM(500), SITE(31921)), NM(492), SITE(31922)), get(K2_28444, NM(103), SITE(31923))}; call(G.cones_3262, undefined, t50713, uint32_t(2)); })); t50711.next();) { const Value t50712 = listOf(t50711.now()); Value cx_28449 = element(t50712, 0.0); Value H7_28450 = element(t50712, 1.0);
{
double on14_28451 = ({ Value t50718 = ({ const Value t50714 = get(K2_28444, NM(500), SITE(31924)); ({ const Value t50715[] = {({ const Value t50716[] = {cx_28449, Value((num(get(K2_28444, NM(103), SITE(31925))) - 9000.0)), add(get(K2_28444, NM(103), SITE(31926)), Value(9000.0))}; call(G.clamp4_264, undefined, t50716, uint32_t(3)); }), Value(function(w3154, "", 1, {}, 2))}; invoke(t50714, NM(267), SITE(31927), t50715, uint32_t(2)); }); }); (num(t50718) * num(({ const Value t50717[] = {Value(std::fabs((num(cx_28449) - num(get(K2_28444, NM(103), SITE(31928)))))), Value(13000.0), Value(9000.0)}; call(G.ease_267, undefined, t50717, uint32_t(3)); }))); }); Value x_28452 = ({ const Value t50719 = K2_28444; ({ const Value t50720[] = {cx_28449, Value(G.PEAK2_3261)}; invoke(t50719, NM(592), SITE(31929), t50720, uint32_t(2)); }); }); double m3_28453 = ({ Value t50722 = get(K2_28444, NM(116), SITE(31930)); (num(t50722) / num(({ double t50721 = G.PEAK2_3261; add(Value(t50721), get(K2_28444, NM(587), SITE(31931))); }))); });
if ((((on14_28451 < 0.02) || less(x_28452, Value((num(get(get(K2_28444, NM(476), SITE(31932)), NM(7), SITE(31933))) - 90.0)), 0)) || less(x_28452, add(get(K2_28444, NM(595), SITE(31934)), Value(90.0)), 1))) {
continue;
}
Value y_28454 = ({ const Value t50723 = K2_28444; ({ const Value t50724[] = {({ Value t50727 = ({ const Value t50725 = get(K2_28444, NM(104), SITE(31935)); ({ const Value t50726[] = {cx_28449, Value(G.PEAK2_3261)}; invoke(t50725, NM(81), SITE(31936), t50726, uint32_t(2)); }); }); add(t50727, Value((num(H7_28450) * 0.03))); }), Value(G.PEAK2_3261)}; invoke(t50723, NM(593), SITE(31937), t50724, uint32_t(2)); }); }); double T6_28455 = (num(get(K2_28444, NM(502), SITE(31938))) * 0.011); double burst_28456 = Jmod(num(({ Value t50729 = get(K2_28444, NM(502), SITE(31939)); add(t50729, Value((977.0 * num(({ const Value t50728[] = {get(get(K2_28444, NM(500), SITE(31940)), NM(492), SITE(31941)), Value(2305.0)}; call(G.hash_268, undefined, t50728, uint32_t(2)); }))))); })), 260.0); double k_28457 = ((burst_28456 < 26.0) ? std::sin(((burst_28456 / 26.0) * M_PI)) : 0.0);
{ double i_28459 = 0.0;
for (; (i_28459 < 17.0); (i_28459 = (i_28459 + 1.0))) {
{
double u_28460 = Jmod(((i_28459 / 17.0) + T6_28455), 1.0); double w_28461 = (2.0 * num(({ const Value t50731[] = {get(get(K2_28444, NM(500), SITE(31942)), NM(492), SITE(31943)), Value(2302.0), Value(((u_28460 * 3.0) + (i_28459 * 0.7)))}; call(G.noise_269, undefined, t50731, uint32_t(3)); }))); double X_28462 = (((90.0 * w_28461) + ((1500.0 * u_28460) * u_28460)) * m3_28453); double Y_28463 = ((90.0 + ((1150.0 * Jpow(u_28460, 0.8)) * (1.0 + (0.3 * k_28457)))) * m3_28453); double R6_28464 = (((120.0 + (430.0 * u_28460)) * m3_28453) * (1.0 + (0.25 * k_28457)));
(void)({ Value t50736 = add(x_28452, Value(X_28462)); double t50737 = (num(y_28454) - Y_28463); Value t50738 = ({ const Value t50732[] = {({ const Value t50733[] = {get(L5_28446, NM(579), SITE(31944)), G.WHITE15_3250, Value((0.5 * num(get(L5_28446, NM(576), SITE(31945)))))}; call(mixc18_28448, undefined, t50733, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28457) * (1.0 - u_28460))))}; call(mixc18_28448, undefined, t50732, uint32_t(3)); }); double t50739 = ({ double t50735 = (((on14_28451 * 0.8) * (1.0 - u_28460)) * num(({ const Value t50734[] = {Value(u_28460), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t50734, uint32_t(3)); }))); (t50735 * ((0.5 + (0.5 * num(get(L5_28446, NM(576), SITE(31946))))) + (0.4 * k_28457))); }); f425(c2_28445, t50736, Value(t50737), R6_28464, t50738, Value(t50739), Value(i_28459)); });
}
} }
if (less(get(L5_28446, NM(65), SITE(31947)), Value(0.01), 1)) {
{
(void)({ const Value t50740[] = {K2_28444, x_28452, Value((num(y_28454) - (90.0 * m3_28453))), Value(((520.0 + (500.0 * k_28457)) * m3_28453)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t50741 = (on14_28451 * num(get(L5_28446, NM(65), SITE(31948)))); (t50741 * ((0.55 + (0.12 * std::sin((num(get(K2_28444, NM(502), SITE(31949))) * 0.9)))) + (0.3 * k_28457))); }))}; call(G.glow3_3175, undefined, t50740, uint32_t(6)); });
if ((k_28457 > 0.02)) {
{
(void)({ const Value t50742 = c2_28445; invoke(t50742, NM(119), SITE(31950), nullptr, uint32_t(0)); });
{ double i_28465 = 0.0;
for (; (i_28465 < 18.0); (i_28465 = (i_28465 + 1.0))) {
{
const Value t50745 = listOf(({ Value t50744 = get(K2_28444, NM(502), SITE(31951)); f418(t50744, Value(0.16), Value(i_28465), Value(23.0)); })); Value u_28466 = element(t50745, 0.0); Value r4_28467 = element(t50745, 1.0); double a2_28468 = ((num(({ const Value t50746[] = {Value(1.0)}; call(r4_28467, undefined, t50746, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28469 = add(x_28452, Value((((a2_28468 * 520.0) * num(u_28466)) * m3_28453))); double py2_28470 = (num(y_28454) - ({ double t50749 = (({ double t50747 = (900.0 * num(u_28466)); (t50747 - ((1050.0 * num(u_28466)) * num(u_28466))); }) * m3_28453); (t50749 * (0.6 + (0.6 * num(({ const Value t50748[] = {Value(2.0)}; call(r4_28467, undefined, t50748, uint32_t(1)); }))))); }));
(void)({ const Value t50750 = c2_28445; ({ const Value t50751[] = {px3_28469, Value(py2_28470), Value(1.3), Value(1.3)}; invoke(t50750, NM(120), SITE(31952), t50751, uint32_t(4)); }); });
}
} }
(void)({ const Value t50753 = ({ const Value t50752[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on14_28451 * k_28457) * num(get(L5_28446, NM(65), SITE(31953)))))}; call(css12_28447, undefined, t50752, uint32_t(2)); }); set(c2_28445, NM(27), t50753, SITE(31954)); t50753; });
(void)({ const Value t50754 = c2_28445; invoke(t50754, NM(204), SITE(31955), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// mat5 103408
Value f3160(Value q2_28526, Value css12_28522, Value mixc18_28521, Value tone3_28520, Value z_28504, Value L5_28519) { 
return ({ const Value t50851[] = {({ const Value t50852[] = {({ const Value t50853[] = {z_28504, ({ const Value t50854 = L5_28519; ({ const Value t50855[] = {q2_28526}; invoke(t50854, NM(193), SITE(32011), t50855, uint32_t(1)); }); })}; call(tone3_28520, undefined, t50853, uint32_t(2)); }), get(L5_28519, NM(104), SITE(32012)), Value((0.14 + (0.3 * (1.0 - num(get(L5_28519, NM(576), SITE(32013)))))))}; call(mixc18_28521, undefined, t50852, uint32_t(3)); })}; call(css12_28522, undefined, t50851, uint32_t(1)); });
}
Value w3160(const Call& c) { (void)c; const Value css12_28522 = c.fn->held_()[0]; const Value mixc18_28521 = c.fn->held_()[1]; const Value tone3_28520 = c.fn->held_()[2]; const Value z_28504 = c.fn->held_()[3]; const Value L5_28519 = c.fn->held_()[4]; return Value(f3160(c[0], css12_28522, mixc18_28521, tone3_28520, z_28504, L5_28519)); }
// function 105493
Value w3245(const Call& c) { (void)c;   const double X_29309 = num(c.fn->held_()[0]); const double G22_29287 = num(c.fn->held_()[1]); const Value rooms2_29290 = c.fn->held_()[2];  Value q2_29315 = c[0]; 
return Value(((equal(get(q2_29315, NM(83), SITE(32875)), TX(616)) && less(get(q2_29315, NM(493), SITE(32876)), Value(90.0), 0)) && ({ double t52528 = std::fabs(((X_29309 + (G22_29287 / 2.0)) - num(get(q2_29315, NM(103), SITE(32877))))); less(Value(t52528), add(({ const Value t52527 = element(rooms2_29290, get(q2_29315, NM(478), SITE(32878))); truthy(t52527) ? t52527 : Value(11.0); }), Value((G22_29287 / 2.0))), 0); })));
}
// cyclists 117375
Value f3489(Value K2_31257, Value Q6_31258, double z_31259, Value v_31260, Value G22_31261, double share9_31262, Value key7_31263) { Globals& G = *now_; 
if (truthy(get(K2_31257, NM(1720), SITE(35517)))) {
return undefined;
}
double off3_31264 = (num(v_31260) * num(get(K2_31257, NM(502), SITE(35518)))); const Value t56905 = listOf(({ const Value t56904[] = {K2_31257, Value(z_31259), Value(4.0)}; call(G.span3_3681, undefined, t56904, uint32_t(3)); })); Value x02_31265 = element(t56905, 0.0); Value x12_31266 = element(t56905, 1.0);
{ Box* i_31267 = box(Value((std::floor(((num(x02_31265) - off3_31264) / num(G22_31261))) - 1.0)));
for (bool t56906 = false;; t56906 = true) { if (t56906) { i_31267 = box(i_31267->v); (i_31267->v = Value((num(i_31267->v) + 1.0)));
 } if (!({ Value t56907 = i_31267->v; less(t56907, Value(std::ceil(((num(x12_31266) - off3_31264) / num(G22_31261)))), 2); })) break;
{

if (less(f3490(0.0, Q6_31258, key7_31263, i_31267), Value(share9_31262), 1)) {
continue;
}
double X_31269 = ((num(({ Value t56908 = i_31267->v; add(t56908, Value((0.7 * num(f3490(1.0, Q6_31258, key7_31263, i_31267))))); })) * num(G22_31261)) + off3_31264);
if ((less(Value(X_31269), add(({ const Value t56909 = Q6_31258; ({ const Value t56910[] = {Value(z_31259)}; invoke(t56909, NM(60), SITE(35519), t56910, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31269 > (num(({ const Value t56911 = Q6_31258; ({ const Value t56912[] = {Value(z_31259)}; invoke(t56911, NM(129), SITE(35520), t56912, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t56913 = K2_31257; ({ const Value t56914[] = {made(SHAPE(562), {TX(2164), Value(Jmod(std::fabs(num(i_31267->v)), 7.0)), Value(X_31269), Value(Jsign(num(v_31260))), Value(std::fabs(num(v_31260))), Value(1.8), ({ Value t56915 = listed({TX(2320), TX(2321), TX(2322), TX(2323)}); element(t56915, Jmod(std::fabs(num(i_31267->v)), 4.0)); }), Value(std::fabs(X_31269)), Value(0.0), Value(true)}), Value(z_31259), Value(function(w3491, "", 1, {Q6_31258}, 2))}; invoke(t56913, NM(1596), SITE(35521), t56914, uint32_t(3)); }); });
double m3_31270 = ({ Value t56916 = get(K2_31257, NM(116), SITE(35522)); (num(t56916) / num(add(Value(z_31259), get(K2_31257, NM(587), SITE(35523))))); }); double n3_31271 = (0.74 * num(get(get(K2_31257, NM(207), SITE(35524)), NM(65), SITE(35525))));
(void)({ Value t56926 = ({ const Value t56917[] = {K2_31257, ({ const Value t56918 = K2_31257; ({ const Value t56919[] = {Value(X_31269), Value(z_31259)}; invoke(t56918, NM(592), SITE(35526), t56919, uint32_t(2)); }); }), ({ const Value t56920 = K2_31257; ({ const Value t56921[] = {add(({ const Value t56922 = Q6_31258; ({ const Value t56923[] = {Value(X_31269)}; invoke(t56922, NM(640), SITE(35527), t56923, uint32_t(1)); }); }), Value(0.3)), Value(z_31259)}; invoke(t56920, NM(593), SITE(35528), t56921, uint32_t(2)); }); }), Value(m3_31270), ({ const Value t56924 = K2_31257; ({ const Value t56925[] = {get(K2_31257, NM(49), SITE(35529)), Value(0.6)}; invoke(t56924, NM(555), SITE(35530), t56925, uint32_t(2)); }); }), Value(Jsign(num(v_31260)))}; call(G.pen5_3174, undefined, t56917, uint32_t(6)); }); Value t56927 = f3439(Value(std::floor((num(f3490(2.0, Q6_31258, key7_31263, i_31267)) * 1000000.0)))); f2965(t56926, std::fabs(X_31269), t56927, Value(function(w3492, "", 1, {K2_31257, Value(n3_31271)}, 2)), undefined); });
}
} }
return undefined;
}
// function 117475
Value w3505(const Call& c) { (void)c;   const Value K2_31320 = c.fn->held_()[0]; const Value Q6_31321 = c.fn->held_()[1]; const Value U2_31322 = c.fn->held_()[2]; const double X_31327 = num(c.fn->held_()[3]); const Value i_31325 = c.fn->held_()[4];   
return f3511(K2_31320, Q6_31321, U2_31322, Value(X_31327), i_31325);
}
// y 117866
Value f3542(Value X_31605, double h4_31606, Value K2_31588, Value Q6_31589, double z_31590) { 
return ({ const Value t57864 = K2_31588; ({ const Value t57865[] = {add(({ const Value t57866 = Q6_31589; ({ const Value t57867[] = {X_31605}; invoke(t57866, NM(640), SITE(36035), t57867, uint32_t(1)); }); }), Value(h4_31606)), Value(z_31590)}; invoke(t57864, NM(593), SITE(36036), t57865, uint32_t(2)); }); });
}
// clear2 118102
bool f3565(double X_31774, Value t_31757) { 
return !truthy(({ const Value t58302 = get(t_31757, NM(102), SITE(36305)); ({ const Value t58303[] = {Value(function(w3566, "", 1, {Value(X_31774)}, 2))}; invoke(t58302, NM(73), SITE(36306), t58303, uint32_t(1)); }); }));
}
// X 118232
Value f3574(Value p_31854, Value K2_31824) { 
return ({ const Value t58567 = K2_31824; ({ const Value t58568[] = {element(p_31854, 0.0), element(p_31854, 1.0)}; invoke(t58567, NM(592), SITE(36492), t58568, uint32_t(2)); }); });
}
// function 118346
Value w3591(const Call& c) { (void)c;     Value B14_31952 = c[0]; 
(void)({ const Value t58671 = B14_31952; ({ const Value t58672[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t58671, NM(476), SITE(36585), t58672, uint32_t(5)); }); });
(void)({ const Value t58673 = B14_31952; ({ const Value t58674[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t58673, NM(476), SITE(36586), t58674, uint32_t(6)); }); });
return undefined;
}
// comet 118566
Value f3623(Value c2_32097, double w_32098) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_32099 = ({ const Value t58927 = G.tails_3738; ({ const Value t58928[] = {TX(76)}; invoke(t58927, NM(75), SITE(36766), t58928, uint32_t(1)); }); });
if (!truthy(el2_32099)) {
{
(void)(el2_32099 = ({ const Value t58929 = global(NM(5), SITE(36767)); ({ const Value t58930[] = {TX(19)}; invoke(t58929, NM(41), SITE(36768), t58930, uint32_t(1)); }); }));
(void)({ const double t58931 = 300.0; set(el2_32099, NM(29), Value(t58931), SITE(36769)); t58931; });
(void)({ const double t58932 = 110.0; set(el2_32099, NM(42), Value(t58932), SITE(36770)); t58932; });
Value g_32101 = ({ const Value t58933 = el2_32099; ({ const Value t58934[] = {TX(20)}; invoke(t58933, NM(43), SITE(36771), t58934, uint32_t(1)); }); });
Value im_32102 = ({ Value t58936; t58936 = ({ const Value t58937 = g_32101; if (t58937.none()) goto L58935; const Value t58938 = get(t58937, NM(871), SITE(36772)); if (t58938.none()) goto L58935; ({ const Value t58939[] = {Value(300.0), Value(110.0)}; call(t58938, t58937, t58939, uint32_t(2)); }); }); L58935: t58936; });
if (!truthy(({ Value t58941; t58941 = ({ const Value t58942 = im_32102; if (t58942.none()) goto L58940; get(t58942, NM(235), SITE(36773)); }); L58940: t58941; }))) {
return undefined;
}
{ double j_32103 = 0.0;
for (; (j_32103 < 110.0); (j_32103 = (j_32103 + 1.0))) {
{ double i_32104 = 0.0;
for (; (i_32104 < 300.0); (i_32104 = (i_32104 + 1.0))) {
{
double u_32105 = ((i_32104 - 14.0) / 286.0); double v_32106 = (j_32103 - 55.0); double o_32107 = (({ double t58945 = (j_32103 * 300.0); (t58945 + i_32104); }) * 4.0);
Box* R6_32108 = box(Value(0.0)); Box* G22_32109 = box(Value(0.0)); Box* B14_32110 = box(Value(0.0));

if ((u_32105 > 0.0)) {
{
(void)f3624(((-6.0) * u_32105), (1.3 + (8.0 * u_32105)), (0.75 * Jpow((1.0 - u_32105), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_32106, u_32105, R6_32108, G22_32109, B14_32110);
(void)f3624(((9.0 * u_32105) + ((24.0 * u_32105) * u_32105)), (1.8 + (21.0 * u_32105)), (0.62 * Jpow((1.0 - u_32105), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_32106, u_32105, R6_32108, G22_32109, B14_32110);
}
}
double r4_32112 = Jhypot((i_32104 - 14.0), v_32106);
double h5_32113 = ((1.25 * std::exp((-Jpow((r4_32112 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r4_32112) / 7.0))) * Jmax(0.0, (1.0 - (r4_32112 / 14.0)))));
(void)(R6_32108->v = add(R6_32108->v, Value((236.0 * h5_32113))));
(void)(G22_32109->v = add(G22_32109->v, Value((248.0 * h5_32113))));
(void)(B14_32110->v = add(B14_32110->v, Value((255.0 * h5_32113))));
double a2_32114 = Jmin(1.0, (({ Value t58946 = R6_32108->v; Value t58947 = G22_32109->v; Jmax(Jmax(num(t58946), num(t58947)), num(B14_32110->v)); }) / 255.0));
(void)({ Value t58949 = get(im_32102, NM(235), SITE(36774)); ({ const double t58948 = (truthy(a2_32114) ? (num(R6_32108->v) / a2_32114) : 0.0); put(t58949, Value(o_32107), Value(t58948)); t58948; }); });
(void)({ Value t58951 = get(im_32102, NM(235), SITE(36775)); ({ const double t58950 = (truthy(a2_32114) ? (num(G22_32109->v) / a2_32114) : 0.0); put(t58951, Value((o_32107 + 1.0)), Value(t58950)); t58950; }); });
(void)({ Value t58953 = get(im_32102, NM(235), SITE(36776)); ({ const double t58952 = (truthy(a2_32114) ? (num(B14_32110->v) / a2_32114) : 0.0); put(t58953, Value((o_32107 + 2.0)), Value(t58952)); t58952; }); });
(void)({ const double t58954 = (255.0 * a2_32114); put(get(im_32102, NM(235), SITE(36777)), Value((o_32107 + 3.0)), Value(t58954)); t58954; });
}
} }
} }
(void)({ const Value t58955 = g_32101; ({ const Value t58956[] = {im_32102, Value(0.0), Value(0.0)}; invoke(t58955, NM(243), SITE(36778), t58956, uint32_t(3)); }); });
(void)({ const Value t58957 = G.tails_3738; ({ const Value t58958[] = {TX(76), el2_32099}; invoke(t58957, NM(76), SITE(36779), t58958, uint32_t(2)); }); });
}
}
(void)({ const bool t58959 = true; set(c2_32097, NM(1254), Value(t58959), SITE(36780)); t58959; });
double h4_32100 = (w_32098 * 0.5);
(void)({ const Value t58960 = c2_32097; ({ const Value t58961[] = {el2_32099, Value((((-w_32098) * 14.0) / 300.0)), Value((((-h4_32100) * 55.0) / 110.0)), Value(w_32098), Value(((h4_32100 * 0.74) / 0.74))}; invoke(t58960, NM(47), SITE(36781), t58961, uint32_t(5)); }); });
return undefined;
}
// h4 118701
Value f3630(double i_32194, Value C7_32167) { Globals& G = *now_; 
return ({ const Value t59061[] = {get(C7_32167, NM(80), SITE(36860)), Value(i_32194)}; call(G.hash_268, undefined, t59061, uint32_t(2)); });
}
// section 119332
Value f3649(Value K2_32453, Value P15_32454, double a2_32455, double b_32456, double seal_32457) { Globals& G = *now_; if (missing(seal_32457)) seal_32457 = 0.0; 
if (((b_32456 - a2_32455) < 0.02)) {
return undefined;
}
(void)({ const Value t59647 = P15_32454; ({ const Value t59648[] = {Value((-G.T2_3776)), Value(a2_32455), Value((2.0 * G.T2_3776)), Value((b_32456 - a2_32455)), ({ const Value t59649[] = {K2_32453, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3757, undefined, t59649, uint32_t(3)); }), Value(true)}; invoke(t59647, NM(476), SITE(37181), t59648, uint32_t(6)); }); });
if (less(get(P15_32454, NM(302), SITE(37182)), Value(9.0), 1)) {
{
Value l_32458 = Value(array());
{ double y_32459 = (std::ceil((a2_32455 / 0.3)) * 0.3);
for (; (y_32459 < (b_32456 - 0.05)); (void)(y_32459 = (y_32459 + 0.3))) {
(void)({ const Value t59651 = l_32458; ({ const Value t59652[] = {listed({listed({Value(((-G.T2_3776) + 0.05)), Value(y_32459)}), listed({Value(0.0), Value(Jmin(b_32456, (y_32459 + 0.14)))}), listed({Value((G.T2_3776 - 0.05)), Value(y_32459)})})}; invoke(t59651, NM(2), SITE(37183), t59652, uint32_t(1)); }); });
} }
(void)({ const Value t59653 = P15_32454; ({ const Value t59654[] = {l_32458, ({ const Value t59655[] = {K2_32453, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3757, undefined, t59655, uint32_t(3)); }), Value(0.8)}; invoke(t59653, NM(210), SITE(37184), t59654, uint32_t(3)); }); });
}
}
if (truthy(seal_32457)) {
(void)({ const Value t59656 = P15_32454; ({ const Value t59657[] = {Value((-G.T2_3776)), Value(((seal_32457 > 0.0) ? (b_32456 - 0.12) : a2_32455)), Value((2.0 * G.T2_3776)), Value(0.12), ({ const Value t59658[] = {K2_32453, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59658, uint32_t(3)); }), Value(false)}; invoke(t59656, NM(476), SITE(37185), t59657, uint32_t(6)); }); });
}
return undefined;
}
// pet 120513
Value f3694(Value K2_32742, Value X_32743, double z_32744, Value kind3_32745, double id_32746, Value o_32747) { Globals& G = *now_; if (missing(o_32747)) o_32747 = Value(object()); 
Value B14_32748 = element(G.BEASTS_1948, kind3_32745); Value q2_32749 = ({ const Value t60362[] = {Value(id_32746)}; call(G.coat_2043, undefined, t60362, uint32_t(1)); }); Value t_32750 = ({ const Value t60363[] = {K2_32742}; call(G.tone__3844, undefined, t60363, uint32_t(1)); }); double m3_32751 = ({ Value t60364 = get(K2_32742, NM(116), SITE(37579)); (num(t60364) / num(add(Value(z_32744), get(K2_32742, NM(587), SITE(37580))))); }); Value l_32752 = ({ const Value t60365 = element(G.COATS_2167, kind3_32745); truthy(t60365) ? t60365 : listed({TX(489)}); });
if (!truthy(({ const Value t60366[] = {B14_32748}; call(G.DRESS_2042, undefined, t60366, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t60395 = get(K2_32742, NM(186), SITE(37581)); Value t60396 = ({ const Value t60367 = K2_32742; ({ const Value t60368[] = {X_32743, Value(z_32744)}; invoke(t60367, NM(592), SITE(37582), t60368, uint32_t(2)); }); }); double t60397 = ({ Value t60376 = add(({ const Value t60369 = K2_32742; ({ const Value t60370[] = {((z_32744 < 52.0) ? ({ const Value t60371 = get(K2_32742, NM(500), SITE(37583)); ({ const Value t60372[] = {X_32743}; invoke(t60371, NM(42), SITE(37584), t60372, uint32_t(1)); }); }) : ({ const Value t60373 = get(K2_32742, NM(104), SITE(37585)); ({ const Value t60374[] = {X_32743, Value(z_32744)}; invoke(t60373, NM(81), SITE(37586), t60374, uint32_t(2)); }); })), Value(z_32744)}; invoke(t60369, NM(593), SITE(37587), t60370, uint32_t(2)); }); }), Value(1.0)); (num(t60376) - (num(({ const Value t60375 = get(o_32747, NM(145), SITE(37588)); truthy(t60375) ? t60375 : Value(0.0); })) * m3_32751)); }); f1145(t60395, kind3_32745, t60396, Value(t60397), Value(m3_32751), ({ Obj* t60377 = object(8); t60377->put(NM(4), Value(0.75)); t60377->put(NM(49), ({ const Value t60378 = K2_32742; ({ const Value t60379[] = {get(K2_32742, NM(49), SITE(37589)), Value(0.7)}; invoke(t60378, NM(555), SITE(37590), t60379, uint32_t(2)); }); })); t60377->put(NM(983), Value(((num(get(K2_32742, NM(502), SITE(37591))) * 5.0) + id_32746))); copyInto(t60377, o_32747); t60377->put(NM(204), ({ const Value t60380[] = {get(q2_32749, NM(178), SITE(37592))}; call(t_32750, undefined, t60380, uint32_t(1)); })); t60377->put(NM(239), ({ const Value t60381 = K2_32742; ({ const Value t60382[] = {({ const Value t60383 = K2_32742; ({ const Value t60384[] = {({ const Value t60385 = get(K2_32742, NM(207), SITE(37593)); ({ const Value t60386[] = {({ const Value t60388 = ({ const Value t60387[] = {get(q2_32749, NM(178), SITE(37594))}; call(G.hx6_3845, undefined, t60387, uint32_t(1)); }); ({ const Value t60389[] = {Value(function(w3695, "", 1, {}, 2))}; invoke(t60388, NM(16), SITE(37595), t60389, uint32_t(1)); }); })}; invoke(t60385, NM(193), SITE(37596), t60386, uint32_t(1)); }); }), get(get(K2_32742, NM(207), SITE(37597)), NM(104), SITE(37598)), Value((0.2 * num(get(get(K2_32742, NM(207), SITE(37599)), NM(65), SITE(37600)))))}; invoke(t60383, NM(556), SITE(37601), t60384, uint32_t(3)); }); })}; invoke(t60381, NM(555), SITE(37602), t60382, uint32_t(1)); }); })); t60377->put(NM(255), ({ const Value t60390[] = {element(l_32752, Jmod(id_32746, num(lengthOf(l_32752, SITE(37603)))))}; call(t_32750, undefined, t60390, uint32_t(1)); })); t60377->put(NM(880), made(SHAPE(369), {({ const Value t60391[] = {get(q2_32749, NM(408), SITE(37604))}; call(t_32750, undefined, t60391, uint32_t(1)); }), ({ const Value t60392[] = {get(q2_32749, NM(510), SITE(37605))}; call(t_32750, undefined, t60392, uint32_t(1)); }), ({ const Value t60394 = get(q2_32749, NM(348), SITE(37606)); !truthy(t60394) ? t60394 : ({ const Value t60393[] = {get(q2_32749, NM(348), SITE(37607))}; call(t_32750, undefined, t60393, uint32_t(1)); }); })})); Value{t60377}; })); });
return undefined;
}
// half6 122915
Value f3810(double h4_33670) { Globals& G = *now_; 
return ((h4_33670 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_33670 / 145.0)), 1.7)) + 11.0)) : ((h4_33670 < 250.0) ? ({ const Value t62192[] = {Value(9.0), Value(3.6), Value(((h4_33670 - 145.0) / 105.0))}; call(G.mix3_265, undefined, t62192, uint32_t(3)); }) : ({ const Value t62193[] = {Value(2.6), Value(0.8), Value(((h4_33670 - 250.0) / 83.0))}; call(G.mix3_265, undefined, t62193, uint32_t(3)); })));
}
// g 123714
Value f3895(Value X_34268, Value world_34244) { 
return add(({ const Value t63820 = world_34244; ({ const Value t63821[] = {X_34268}; invoke(t63820, NM(42), SITE(39462), t63821, uint32_t(1)); }); }), Value(0.12));
}
// function 124370
Value w3950(const Call& c) { (void)c;     Value __34631 = c[0]; Value e_34632 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_34632) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_34632) * 3.0))), Value(9.5)})});
}
// nakamise 124461
Value f3958(Value K2_34692, Value i_34693, Value T6_34694) { Globals& G = *now_; 
Value P15_34695 = ({ const Value t64986[] = {K2_34692, T6_34694}; call(G.at10_4012, undefined, t64986, uint32_t(2)); }); Value f3_34696 = ({ const Value t64987[] = {K2_34692}; call(G.near6_3171, undefined, t64987, uint32_t(1)); }); const Value t64988 = K2_34692; needObject(t64988); Value L5_34697 = get(t64988, NM(207), SITE(40014)); Value s2_34698 = get(i_34693, NM(492), SITE(40015)); double n3_34699 = 6.0; double w_34700 = 3.6; Value GOODS4_34701 = listed({listed({TX(2501), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2502), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2503), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2504), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2505), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2506), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2507), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2508), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_34702 = ({ const Value t64989[] = {K2_34692}; call(G.hourOf_3893, undefined, t64989, uint32_t(1)); }); bool open11_34703 = (less(t_34702, Value(9.0), 1) && less(t_34702, Value(19.5), 0));
{ double e_34704 = 0.0;
for (; (e_34704 < n3_34699); (e_34704 = (e_34704 + 1.0))) {
{
double a2_34705 = ((e_34704 - (n3_34699 / 2.0)) * w_34700); const Value t64992 = listOf(element(GOODS4_34701, ({ const Value t64991[] = {add(s2_34698, Value(e_34704)), Value(8.0)}; call(G.mod2_3958, undefined, t64991, uint32_t(2)); }))); Value name_34706 = element(t64992, 0.0); Value q2_34707 = element(t64992, 1.0);
(void)({ const Value t64993 = P15_34695; ({ const Value t64994[] = {Value(a2_34705), Value(0.0), Value(w_34700), Value(4.4), ({ const Value t64995[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_34696, undefined, t64995, uint32_t(1)); })}; invoke(t64993, NM(476), SITE(40016), t64994, uint32_t(5)); }); });
if (open11_34703) {
{
(void)({ const Value t64996 = P15_34695; ({ const Value t64997[] = {Value((a2_34705 + 0.25)), Value(0.0), Value((w_34700 - 0.5)), Value(2.6), ({ const Value t64998 = K2_34692; ({ const Value t64999[] = {({ const Value t65000 = K2_34692; ({ const Value t65001[] = {({ const Value t65002 = L5_34697; ({ const Value t65003[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t65002, NM(193), SITE(40017), t65003, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t65004[] = {K2_34692}; call(G.eve3_3904, undefined, t65004, uint32_t(1)); })))))}; invoke(t65000, NM(556), SITE(40018), t65001, uint32_t(3)); }); })}; invoke(t64998, NM(555), SITE(40019), t64999, uint32_t(1)); }); })}; invoke(t64996, NM(476), SITE(40020), t64997, uint32_t(5)); }); });
{ double k_34708 = 0.0;
for (; (k_34708 < 10.0); (k_34708 = (k_34708 + 1.0))) {
(void)({ const Value t65006 = P15_34695; ({ const Value t65007[] = {Value(((a2_34705 + 0.35) + (Jmod(k_34708, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_34708 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t65008[] = {({ const Value t65009 = K2_34692; ({ const Value t65010[] = {q2_34707, ({ Value t65013 = G.BAND_3891; element(t65013, ({ const Value t65011[] = {Value(({ double t65012 = k_34708; (t65012 + e_34704); })), Value(8.0)}; call(G.mod2_3958, undefined, t65011, uint32_t(2)); })); }), Value(0.35)}; invoke(t65009, NM(556), SITE(40021), t65010, uint32_t(3)); }); })}; call(f3_34696, undefined, t65008, uint32_t(1)); }), Value(false)}; invoke(t65006, NM(476), SITE(40022), t65007, uint32_t(6)); }); });
} }
(void)({ const Value t65014 = P15_34695; ({ const Value t65015[] = {Value((a2_34705 + 0.2)), Value(0.1), Value((w_34700 - 0.4)), Value(0.5), ({ const Value t65016[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_34696, undefined, t65016, uint32_t(1)); })}; invoke(t65014, NM(476), SITE(40023), t65015, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t65017 = P15_34695; ({ const Value t65018[] = {Value((a2_34705 + 0.2)), Value(0.0), Value((w_34700 - 0.4)), Value(2.7), ({ const Value t65019[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34696, undefined, t65019, uint32_t(1)); })}; invoke(t65017, NM(476), SITE(40024), t65018, uint32_t(5)); }); });
(void)({ const Value t65020 = P15_34695; ({ const Value t65021[] = {({ const Value t65022 = global(NM(122), SITE(40025)); ({ const Value t65023[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3959, "", 2, {Value(a2_34705), Value(w_34700)}, 2))}; invoke(t65022, NM(123), SITE(40026), t65023, uint32_t(2)); }); }), ({ const Value t65024[] = {K2_34692, Value(0.2)}; call(G.shade9_3912, undefined, t65024, uint32_t(2)); }), Value(0.8)}; invoke(t65020, NM(210), SITE(40027), t65021, uint32_t(3)); }); });
}
}
(void)({ const Value t65025[] = {K2_34692, P15_34695, Value((a2_34705 + 0.2)), Value(2.8), Value((w_34700 - 0.4)), Value(0.8), name_34706, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(613), {Value((open11_34703 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate5_3910, undefined, t65025, uint32_t(9)); });
(void)({ const Value t65026 = P15_34695; ({ const Value t65027[] = {listed({listed({Value((a2_34705 - 0.1)), Value(4.3)}), listed({Value((a2_34705 + 0.2)), Value(5.1)}), listed({Value(((a2_34705 + w_34700) - 0.2)), Value(5.1)}), listed({Value(((a2_34705 + w_34700) + 0.1)), Value(4.3)})}), ({ const Value t65028[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_34696, undefined, t65028, uint32_t(1)); })}; invoke(t65026, NM(562), SITE(40028), t65027, uint32_t(2)); }); });
(void)({ const Value t65029[] = {K2_34692, P15_34695, Value((a2_34705 + (w_34700 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3917, undefined, t65029, uint32_t(7)); });
}
} }
if (open11_34703) {
{ double e_34711 = 0.0;
for (; (e_34711 < 5.0); (e_34711 = (e_34711 + 1.0))) {
(void)({ const Value t65031[] = {K2_34692, get(i_34693, NM(103), SITE(40029)), Value((num(get(i_34693, NM(493), SITE(40030))) - 0.7)), Value(({ double t65032 = (num(s2_34698) * 11.0); (t65032 + e_34711); })), Value(26.0), Value((0.6 + (0.1 * e_34711))), (truthy(Jmod(e_34711, 2.0)) ? Value(object()) : made(SHAPE(248), {({ Value t65033 = listed({TX(2509), TX(2510), TX(2511)}); element(t65033, Jmod(e_34711, 3.0)); }), ({ Value t65034 = listed({TX(2509), TX(2510), TX(2511)}); element(t65034, Jmod(e_34711, 3.0)); })}))}; call(G.goes_4016, undefined, t65031, uint32_t(7)); });
} }
}
return undefined;
}
Value w3958(const Call& c) { (void)c;  return Value(f3958(c[0], c[1], c[2])); }
// spot7 129189
Value f4056(Value X_35552, Value z_35553, Value sc_35542, Value out10_35544, Value side8_35550) { 
Value p_35554 = ({ const Value t67012 = sc_35542; ({ const Value t67013[] = {X_35552, out10_35544}; invoke(t67012, NM(178), SITE(41107), t67013, uint32_t(2)); }); }); double o_35555 = (num(side8_35550) * (less(side8_35550, Value(0.0), 0) ? (num(z_35553) - 30.0) : (num(add(get(p_35554, NM(1785), SITE(41108)), z_35553)) - 35.6))); double b_35556 = std::fabs(o_35555);
if (less(Value(b_35556), add((less(side8_35550, Value(0.0), 0) ? get(p_35554, NM(1784), SITE(41109)) : get(p_35554, NM(1785), SITE(41110))), Value(2.0)), 0)) {
return null;
}
double q2_35557 = (num(side8_35550) * b_35556); Value e_35558 = Value(function(w4057, "e", 2, {p_35554, Value(q2_35557), out10_35544}, 2));
return made(SHAPE(658), {p_35554, ({ const Value t67014 = sc_35542; ({ const Value t67015[] = {p_35554, side8_35550, Value(b_35556), X_35552}; invoke(t67014, NM(1264), SITE(41111), t67015, uint32_t(4)); }); }), e_35558});
}
// pick7 129251
Value f4061(Value l_35601, Value u_35602) { 
return element(l_35601, double(i32((num(u_35602) * num(lengthOf(l_35601, SITE(41136))))) | i32(0.0)));
}
// function 129377
Value w4079(const Call& c) { (void)c;   const Value side8_35743 = c.fn->held_()[0]; const double k_35747 = num(c.fn->held_()[1]);  Value t_35748 = c[0]; 
return Value((num(side8_35743) * num(add((less(side8_35743, Value(0.0), 0) ? get(t_35748, NM(1784), SITE(41214)) : get(t_35748, NM(1788), SITE(41215))), Value(k_35747)))));
}
// sheer 129831
Value f4167(Value o_36194, Value l_36195) { Globals& G = *now_; 
double g_36196 = 0.0;
{ double i_36197 = 0.0;
for (; (i_36197 < 4.0); (i_36197 = (i_36197 + 1.0))) {
{
Value a2_36198 = element(l_36195, i_36197); Value b_36199 = element(l_36195, double(i32((i_36197 + 1.0)) & i32(3.0))); double m3_36200 = ({ double t68071 = ({ Value t68069 = get(a2_36198, NM(103), SITE(41921)); (num(t68069) - num(get(b_36199, NM(103), SITE(41922)))); }); Jhypot(t68071, ({ Value t68070 = get(a2_36198, NM(493), SITE(41923)); (num(t68070) - num(get(b_36199, NM(493), SITE(41924)))); })); });
if ((m3_36200 > 0.5)) {
(void)(g_36196 = ({ double t68073 = g_36196; Jmax(t68073, (std::fabs(({ Value t68072 = get(a2_36198, NM(140), SITE(41925)); (num(t68072) - num(get(b_36199, NM(140), SITE(41926)))); })) / m3_36200)); }));
}
}
} }
return ({ const Value t68074[] = {Value(g_36196), Value(0.8), Value(1.3)}; call(G.ease_267, undefined, t68074, uint32_t(3)); });
}
// rows6 129900
double f4188(double H7_36303, Value afar2_36267) { 
return (truthy(afar2_36267) ? ((H7_36303 < 1.2) ? 3.0 : 4.0) : ((H7_36303 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H7_36303 * 0.8))))));
}
// function 130072
Value w4209(const Call& c) { Globals& G = *now_; (void)c;   const double key7_36479 = num(c.fn->held_()[0]); Box* m3_36503 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_36480 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_36505 = c[0]; 
return ({ const Value t68504[] = {Value(key7_36479), ({ Value t68505 = add(Value(1850.0), e_36505); add(t68505, Value((50.0 * num(m3_36503->v)))); }), i_36480->v}; call(G.hash_268, undefined, t68504, uint32_t(3)); });
}
// Y 132270
double f4420(Value v_38221, double h4_38191, double high4_38192, double k_38197) { 
return ((h4_38191 + (high4_38192 * 0.2)) + (num(v_38221) * k_38197));
}
// function 137673
Value w4631(const Call& c) { (void)c;   const Value r5_39699 = c.fn->held_()[0]; const double g_39711 = num(c.fn->held_()[1]); const Value rise_39706 = c.fn->held_()[2];  Value x_39744 = c[0]; Value y_39745 = c[1]; Value b2_39746 = c[2]; 
return listed({b2_39746, Value((((num(y_39745) - num(get(r5_39699, NM(368), SITE(45797)))) * g_39711) / num(rise_39706)))});
}
// function 137901
Value w4684(const Call& c) { (void)c;   Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_40007 = num(c.fn->held_()[2]);  Value q2_40036 = c[0]; 
return listed({element(q2_40036, 0.0), element(q2_40036, 1.0), add(add(B14_39690->v, D11_39691->v), Value(o_40007))});
}
// build6 138434
Value f4766(Value sc_40530, Value i_40531, Value out10_40532, Value P15_40533) { Globals& G = *now_; 
Value f3_40534 = get(i_40531, NM(655), SITE(46593)); Value c2_40535 = get(i_40531, NM(1820), SITE(46594)); Value t_40536 = get(c2_40535, NM(372), SITE(46595));
(void)({ const Value t75016 = get(i_40531, NM(1886), SITE(46596)); set(f3_40534, NM(225), t75016, SITE(46597)); t75016; });
Value V5_40537 = ({ Value t75018 = get(P15_40533, NM(6), SITE(46598)); Value t75019 = ({ Obj* t75017 = object(2); copyInto(t75017, t_40536); t75017->put(NM(1128), get(c2_40535, NM(1128), SITE(46599))); Value{t75017}; }); Value t75020 = ({ 0.0; undefined; }); f4616(f3_40534, c2_40535, t75018, t75019, t75020, get(P15_40533, NM(485), SITE(46600))); });
if (truthy(({ const Value t75021 = get(i_40531, NM(1886), SITE(46601)); !truthy(t75021) ? t75021 : get(c2_40535, NM(1197), SITE(46602)); }))) {
(void)f4763(get(i_40531, NM(1886), SITE(46603)), f3_40534, c2_40535, P15_40533, V5_40537);
}
(void)({ const Value t75023 = ({ const Value t75022[] = {get(c2_40535, NM(1821), SITE(46604)), Value(function(w4767, "", 2, {f3_40534, P15_40533}, 2))}; call(G.vents2_4304, undefined, t75022, uint32_t(2)); }); set(i_40531, NM(1821), t75023, SITE(46605)); t75023; });
if ((equal(get(i_40531, NM(83), SITE(46606)), TX(272)) && equal(get(get(get(sc_40530, NM(4), SITE(46607)), NM(104), SITE(46608)), NM(80), SITE(46609)), TX(560)))) {
{
(void)({ const Value t75024 = Value(array()); set(i_40531, NM(1887), t75024, SITE(46610)); t75024; });
for (Walk t75025(get(f3_40534, NM(117), SITE(46611))); t75025.next();) { Value s2_40547 = t75025.now();
if ((((less(get(s2_40547, NM(369), SITE(46612)), Value(62.0), 1) && less(get(s2_40547, NM(140), SITE(46613)), Value(6.0), 1)) && !truthy(get(s2_40547, NM(1882), SITE(46614)))) && !truthy(({ const Value t75026 = get(f3_40534, NM(117), SITE(46615)); ({ const Value t75027[] = {Value(function(w4768, "", 1, {s2_40547}, 2))}; invoke(t75026, NM(73), SITE(46616), t75027, uint32_t(1)); }); })))) {
(void)({ const Value t75028 = get(i_40531, NM(1887), SITE(46617)); ({ const Value t75029[] = {({ const Value t75032 = ({ const Value t75030 = P15_40533; ({ const Value t75031[] = {s2_40547}; invoke(t75030, NM(6), SITE(46618), t75031, uint32_t(1)); }); }); ({ const Value t75033[] = {Value((num(({ Value t75034 = get(s2_40547, NM(321), SITE(46619)); add(t75034, get(s2_40547, NM(322), SITE(46620))); })) / 2.0)), add(get(s2_40547, NM(369), SITE(46621)), Value(1.2)), Value((num(get(s2_40547, NM(129), SITE(46622))) - 0.4))}; invoke(t75032, NM(81), SITE(46623), t75033, uint32_t(3)); }); })}; invoke(t75028, NM(2), SITE(46624), t75029, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(P15_40533, NM(1888), SITE(46625)))) {
(void)f4759(f3_40534, get(({ const Value t75035 = P15_40533; ({ const Value t75036[] = {element(get(f3_40534, NM(117), SITE(46626)), 0.0)}; invoke(t75035, NM(6), SITE(46627), t75036, uint32_t(1)); }); }), NM(81), SITE(46628)), t_40536, V5_40537);
}
(void)({ const Value t75040 = (truthy(get(V5_40537, NM(126), SITE(46632))) ? ({ const Value t75037 = get(sc_40530, NM(522), SITE(46629)); ({ const Value t75038[] = {TX(1107), ({ const Value t75039 = V5_40537; invoke(t75039, NM(235), SITE(46630), nullptr, uint32_t(0)); })}; invoke(t75037, NM(1889), SITE(46631), t75038, uint32_t(2)); }); }) : null); set(i_40531, NM(713), t75040, SITE(46633)); t75040; });
Value L5_40540 = Value(array());
Value S44_40541 = (truthy(get(sc_40530, NM(606), SITE(46634))) ? null : Value(array()));
for (Walk t75041(get(f3_40534, NM(1530), SITE(46635))); t75041.next();) { const Value t75042 = listOf(t75041.now()); Box* x02_40551 = box(element(t75042, 0.0)); Value y02_40552 = element(t75042, 1.0); Box* x12_40553 = box(element(t75042, 2.0)); Value y12_40554 = element(t75042, 3.0); Value b_40555 = element(t75042, 4.0); Value mid6_40556 = element(t75042, 5.0); Value low9_40557 = element(t75042, 6.0); Value leafy_40558 = element(t75042, 7.0);
{
if (truthy(get(P15_40533, NM(485), SITE(46636)))) {
{
if (equal(mid6_40556, null)) {
{
(void)(x02_40551->v = Value(({ Value t75043 = x02_40551->v; Jmax(num(t75043), num(element(get(P15_40533, NM(485), SITE(46637)), 0.0))); })));
(void)(x12_40553->v = Value(({ Value t75044 = x12_40553->v; Jmin(num(t75044), num(element(get(P15_40533, NM(485), SITE(46638)), 1.0))); })));
if ((({ Value t75045 = x12_40553->v; (num(t75045) - num(x02_40551->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_40556, element(get(P15_40533, NM(485), SITE(46639)), 0.0), 0) || less(mid6_40556, element(get(P15_40533, NM(485), SITE(46640)), 1.0), 3))) {
continue;
}
}
}
}
Value g_40559 = ({ const Value t75046 = P15_40533; ({ const Value t75047[] = {({ const Value t75049 = mid6_40556; !t75049.none() ? t75049 : Value((num(({ Value t75048 = x02_40551->v; add(t75048, x12_40553->v); })) / 2.0)); }), b_40555, low9_40557}; invoke(t75046, NM(1264), SITE(46641), t75047, uint32_t(3)); }); });
if (truthy(({ const Value t75054 = ({ const Value t75052 = ({ const Value t75051 = ({ const Value t75050 = S44_40541; !truthy(t75050) ? t75050 : low9_40557; }); !truthy(t75051) ? t75051 : Value(less(y12_40554, Value(0.8), 1)); }); !truthy(t75052) ? t75052 : Value(less(get(P15_40533, NM(493), SITE(46642)), Value(420.0), 0)); }); !truthy(t75054) ? t75054 : Value((({ Value t75053 = x12_40553->v; (num(t75053) - num(x02_40551->v)); }) < 60.0)); }))) {
for (Walk t75055(listed({listed({x02_40551->v, y02_40552}), listed({x12_40553->v, y02_40552}), listed({x12_40553->v, y12_40554}), listed({x02_40551->v, y02_40552}), listed({x12_40553->v, y12_40554}), listed({x02_40551->v, y12_40554})})); t75055.next();) { const Value t75056 = listOf(t75055.now()); Value x_40570 = element(t75056, 0.0); Value y_40571 = element(t75056, 1.0);
{
Value q2_40572 = (equal(mid6_40556, null) ? f4772(x_40570, P15_40533, mid6_40556, b_40555, x02_40551, x12_40553, g_40559) : listed({element(g_40559, 0.0), element(g_40559, 2.0)}));
(void)({ const Value t75057 = S44_40541; ({ Arr* t75058 = array(8); t75058->push(element(q2_40572, 0.0)); t75058->push(element(g_40559, 1.0)); t75058->push(element(q2_40572, 1.0)); t75058->push(Value(f4769(x_40570, c2_40535))); t75058->push(Value(f4770(y_40571, c2_40535))); t75058->push(Value((equal(mid6_40556, null) ? 0.0 : (num(x_40570) - num(mid6_40556))))); t75058->push(Value(Jmax(0.0, num(y_40571)))); spread(t75058, get(P15_40533, NM(245), SITE(46643))); const Value t75058r = invoke(t75057, NM(2), SITE(46644), t75058->a, uint32_t(t75058->n)); keep(t75058); t75058r; }); });
}
}
}
if (truthy(leafy_40558)) {
{

(void)({ Value t75059 = f4773(x02_40551->v, g_40559, P15_40533, mid6_40556); f4771(t75059, f4773(x12_40553->v, g_40559, P15_40533, mid6_40556), g_40559, x02_40551, y02_40552, x12_40553, y12_40554, L5_40540, c2_40535); });
continue;
}
}
(void)({ Value t75060 = f4772(x02_40551->v, P15_40533, mid6_40556, b_40555, x02_40551, x12_40553, g_40559); f4771(t75060, f4772(x12_40553->v, P15_40533, mid6_40556, b_40555, x02_40551, x12_40553, g_40559), g_40559, x02_40551, y02_40552, x12_40553, y12_40554, L5_40540, c2_40535); });
if (!equal(mid6_40556, null)) {
{

(void)({ Value t75061 = f4774(x02_40551->v, g_40559, P15_40533, mid6_40556); f4771(t75061, f4774(x12_40553->v, g_40559, P15_40533, mid6_40556), g_40559, x02_40551, y02_40552, x12_40553, y12_40554, L5_40540, c2_40535); });
}
}
}
}
if (truthy(({ Value t75063; t75063 = ({ const Value t75064 = S44_40541; if (t75064.none()) goto L75062; lengthOf(t75064, SITE(46645)); }); L75062: t75063; }))) {
(void)({ const Value t75068 = ({ const Value t75065 = get(sc_40530, NM(522), SITE(46646)); ({ const Value t75066[] = {TX(198), ({ const Value t75067[] = {S44_40541}; construct(global(NM(205), SITE(46647)), t75067, uint32_t(1)); })}; invoke(t75065, NM(1889), SITE(46648), t75066, uint32_t(2)); }); }); set(i_40531, NM(234), t75068, SITE(46649)); t75068; });
}
(void)({ const Value t75072 = (truthy(lengthOf(L5_40540, SITE(46653))) ? ({ const Value t75069 = get(sc_40530, NM(522), SITE(46650)); ({ const Value t75070[] = {TX(2617), ({ const Value t75071[] = {L5_40540}; construct(global(NM(205), SITE(46651)), t75071, uint32_t(1)); })}; invoke(t75069, NM(1889), SITE(46652), t75070, uint32_t(2)); }); }) : null); set(i_40531, NM(302), t75072, SITE(46654)); t75072; });
if ((!truthy(get(i_40531, NM(302), SITE(46655))) && !truthy(get(i_40531, NM(713), SITE(46656))))) {
(void)({ const bool t75073 = true; set(i_40531, NM(1890), Value(t75073), SITE(46657)); t75073; });
}
return undefined;
}
// crew 138687
Value f4781(Value c2_40625, double m3_40626, Value H7_40627, Value tone3_40628) { Globals& G = *now_; if (missing(tone3_40628)) tone3_40628 = Value(function(w4782, "tone3", 1, {}, 2)); 
Value P15_40630 = get(H7_40627, NM(876), SITE(46798));
if (!truthy(P15_40630)) {
return undefined;
}
double w_40631 = (1.5 / m3_40626); double st6_40632 = (truthy(get(H7_40627, NM(496), SITE(46800))) ? std::sin(num(get(H7_40627, NM(496), SITE(46799)))) : 0.0); double up6_40633 = (0.02 * std::fabs(st6_40632));
(void)({ const Value t75258 = c2_40625; invoke(t75258, NM(35), SITE(46801), nullptr, uint32_t(0)); });
(void)({ const Value t75259 = c2_40625; ({ const Value t75260[] = {Value(m3_40626), Value((-m3_40626))}; invoke(t75259, NM(188), SITE(46802), t75260, uint32_t(2)); }); });
(void)({ const Value t75262 = ({ const Value t75261 = TX(225); set(c2_40625, NM(303), t75261, SITE(46803)); t75261; }); set(c2_40625, NM(325), t75262, SITE(46804)); t75262; });

for (Walk t75263(listed({Value((-1.0)), Value(1.0)})); t75263.next();) { Value s2_40643 = t75263.now();
{
double l_40644 = (Jmax(0.0, (num(s2_40643) * st6_40632)) * 0.1);
(void)({ Value t75265 = listed({listed({Value((num(s2_40643) * 0.085)), Value((0.9 + up6_40633))}), listed({Value((num(s2_40643) * 0.11)), Value((0.48 + l_40644))}), listed({Value((num(s2_40643) * 0.125)), Value((0.07 + l_40644))})}); f4783(t75265, 0.135, ({ const Value t75264[] = {G.LEGS7_4554}; call(tone3_40628, undefined, t75264, uint32_t(1)); }), tone3_40628, w_40631, c2_40625); });
(void)({ Value t75267 = listed({listed({Value((num(s2_40643) * 0.125)), Value((0.045 + l_40644))}), listed({Value((num(s2_40643) * 0.16)), Value((0.035 + l_40644))})}); f4783(t75267, 0.085, ({ const Value t75266[] = {TX(2641)}; call(tone3_40628, undefined, t75266, uint32_t(1)); }), tone3_40628, w_40631, c2_40625); });
}
}
double y_40635 = (1.42 + up6_40633);
(void)({ const Value t75268 = c2_40625; invoke(t75268, NM(119), SITE(46805), nullptr, uint32_t(0)); });
(void)({ const Value t75269 = c2_40625; ({ const Value t75270[] = {Value((-0.21)), Value(y_40635)}; invoke(t75269, NM(326), SITE(46806), t75270, uint32_t(2)); }); });
(void)({ const Value t75271 = c2_40625; ({ const Value t75272[] = {Value(0.0), Value((y_40635 + 0.07)), Value(0.21), Value(y_40635)}; invoke(t75271, NM(327), SITE(46807), t75272, uint32_t(4)); }); });
(void)({ const Value t75273 = c2_40625; ({ const Value t75274[] = {Value(0.165), Value((0.88 + up6_40633))}; invoke(t75273, NM(276), SITE(46808), t75274, uint32_t(2)); }); });
(void)({ const Value t75275 = c2_40625; ({ const Value t75276[] = {Value((-0.165)), Value((0.88 + up6_40633))}; invoke(t75275, NM(276), SITE(46809), t75276, uint32_t(2)); }); });
(void)({ const Value t75277 = c2_40625; invoke(t75277, NM(277), SITE(46810), nullptr, uint32_t(0)); });
(void)({ const Value t75279 = ({ const Value t75278[] = {G.SHIRT2_4552}; call(tone3_40628, undefined, t75278, uint32_t(1)); }); set(c2_40625, NM(27), t75279, SITE(46811)); t75279; });
(void)({ const Value t75281 = ({ const Value t75280[] = {G.DARK10_4556}; call(tone3_40628, undefined, t75280, uint32_t(1)); }); set(c2_40625, NM(289), t75281, SITE(46812)); t75281; });
(void)({ const double t75282 = w_40631; set(c2_40625, NM(290), Value(t75282), SITE(46813)); t75282; });
(void)({ const Value t75283 = c2_40625; invoke(t75283, NM(291), SITE(46814), nullptr, uint32_t(0)); });
(void)({ const Value t75284 = c2_40625; invoke(t75284, NM(204), SITE(46815), nullptr, uint32_t(0)); });
(void)({ const Value t75286 = ({ const Value t75285[] = {G.BAND2_4553}; call(tone3_40628, undefined, t75285, uint32_t(1)); }); set(c2_40625, NM(27), t75286, SITE(46816)); t75286; });
(void)({ const Value t75287 = c2_40625; ({ const Value t75288[] = {Value((-0.172)), Value((1.02 + up6_40633)), Value(0.344), Value(0.05)}; invoke(t75287, NM(46), SITE(46817), t75288, uint32_t(4)); }); });
for (Walk t75289(listed({Value((-1.0)), Value(1.0)})); t75289.next();) { Value s2_40645 = t75289.now();
(void)({ const Value t75290 = c2_40625; ({ const Value t75291[] = {Value(((num(s2_40645) * 0.115) - 0.022)), Value((1.07 + up6_40633)), Value(0.044), Value(0.36)}; invoke(t75290, NM(46), SITE(46818), t75291, uint32_t(4)); }); });
}
(void)({ const Value t75293 = ({ const Value t75292[] = {G.SKIN8_4555}; call(tone3_40628, undefined, t75292, uint32_t(1)); }); set(c2_40625, NM(27), t75293, SITE(46819)); t75293; });
(void)({ const Value t75294 = c2_40625; ({ const Value t75295[] = {Value((-0.045)), Value(y_40635), Value(0.09), Value(0.12)}; invoke(t75294, NM(46), SITE(46820), t75295, uint32_t(4)); }); });
(void)({ const Value t75296 = c2_40625; invoke(t75296, NM(119), SITE(46821), nullptr, uint32_t(0)); });
(void)({ const Value t75297 = c2_40625; ({ const Value t75298[] = {Value(0.0), Value((1.62 + up6_40633)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75297, NM(324), SITE(46822), t75298, uint32_t(7)); }); });
(void)({ const Value t75299 = c2_40625; invoke(t75299, NM(291), SITE(46823), nullptr, uint32_t(0)); });
(void)({ const Value t75300 = c2_40625; invoke(t75300, NM(204), SITE(46824), nullptr, uint32_t(0)); });
(void)({ const Value t75301 = c2_40625; invoke(t75301, NM(119), SITE(46825), nullptr, uint32_t(0)); });
(void)({ const Value t75302 = c2_40625; ({ const Value t75303[] = {Value(0.0), Value((1.655 + up6_40633)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t75302, NM(324), SITE(46826), t75303, uint32_t(7)); }); });
(void)({ const Value t75304 = c2_40625; invoke(t75304, NM(277), SITE(46827), nullptr, uint32_t(0)); });
(void)({ const Value t75306 = ({ const Value t75305[] = {G.CAP2_4557}; call(tone3_40628, undefined, t75305, uint32_t(1)); }); set(c2_40625, NM(27), t75306, SITE(46828)); t75306; });
(void)({ const Value t75307 = c2_40625; invoke(t75307, NM(204), SITE(46829), nullptr, uint32_t(0)); });
(void)({ const Value t75308 = c2_40625; ({ const Value t75309[] = {Value((-0.1)), Value((1.635 + up6_40633)), Value(0.2), Value(0.025)}; invoke(t75308, NM(46), SITE(46830), t75309, uint32_t(4)); }); });
(void)({ const Value t75311 = ({ const Value t75310[] = {TX(2642)}; call(tone3_40628, undefined, t75310, uint32_t(1)); }); set(c2_40625, NM(289), t75311, SITE(46831)); t75311; });
(void)({ const double t75312 = 0.012; set(c2_40625, NM(290), Value(t75312), SITE(46832)); t75312; });
(void)({ const Value t75313 = c2_40625; invoke(t75313, NM(119), SITE(46833), nullptr, uint32_t(0)); });
(void)({ const Value t75314 = c2_40625; ({ const Value t75315[] = {Value((-0.028)), Value((1.565 + up6_40633))}; invoke(t75314, NM(326), SITE(46834), t75315, uint32_t(2)); }); });
(void)({ const Value t75316 = c2_40625; ({ const Value t75317[] = {Value(0.028), Value((1.565 + up6_40633))}; invoke(t75316, NM(276), SITE(46835), t75317, uint32_t(2)); }); });
(void)({ const Value t75318 = c2_40625; invoke(t75318, NM(291), SITE(46836), nullptr, uint32_t(0)); });
for (Walk t75319(listed({Value((-1.0)), Value(1.0)})); t75319.next();) { Value s2_40646 = t75319.now();
{
Value S44_40647 = listed({Value((num(s2_40646) * 0.2)), Value((y_40635 - 0.045))}); Value e_40648 = listed({({ Value t75320 = element(S44_40647, 0.0); add(t75320, Value((num(s2_40646) * num(element(get(P15_40630, NM(549), SITE(46837)), 0.0))))); }), ({ Value t75321 = element(S44_40647, 1.0); add(t75321, element(get(P15_40630, NM(549), SITE(46838)), 1.0)); })}); Value h4_40649 = listed({({ Value t75322 = element(S44_40647, 0.0); add(t75322, Value((num(s2_40646) * num(element(get(P15_40630, NM(140), SITE(46839)), 0.0))))); }), ({ Value t75323 = element(S44_40647, 1.0); add(t75323, element(get(P15_40630, NM(140), SITE(46840)), 1.0)); })});
(void)({ Value t75325 = listed({S44_40647, e_40648, h4_40649}); f4783(t75325, 0.092, ({ const Value t75324[] = {G.SHIRT2_4552}; call(tone3_40628, undefined, t75324, uint32_t(1)); }), tone3_40628, w_40631, c2_40625); });
Value f3_40650 = get(H7_40627, NM(116), SITE(46841));
(void)({ const Value t75327 = ({ const Value t75326[] = {(equal(f3_40650, Value(1.0)) ? TX(2643) : TX(2644))}; call(tone3_40628, undefined, t75326, uint32_t(1)); }); set(c2_40625, NM(27), t75327, SITE(46842)); t75327; });
(void)({ const Value t75329 = ({ const Value t75328[] = {G.DARK10_4556}; call(tone3_40628, undefined, t75328, uint32_t(1)); }); set(c2_40625, NM(289), t75329, SITE(46843)); t75329; });
(void)({ const double t75330 = w_40631; set(c2_40625, NM(290), Value(t75330), SITE(46844)); t75330; });
(void)({ const Value t75331 = c2_40625; invoke(t75331, NM(119), SITE(46845), nullptr, uint32_t(0)); });
if (equal(f3_40650, Value(1.0))) {
(void)({ const Value t75332 = c2_40625; ({ const Value t75333[] = {element(h4_40649, 0.0), add(element(h4_40649, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75332, NM(324), SITE(46846), t75333, uint32_t(7)); }); });
} else {
if (equal(f3_40650, Value(2.0))) {
(void)({ const Value t75334 = c2_40625; ({ const Value t75335[] = {element(h4_40649, 0.0), add(element(h4_40649, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75334, NM(324), SITE(46847), t75335, uint32_t(7)); }); });
} else {
if (equal(f3_40650, Value(3.0))) {
(void)({ const Value t75336 = c2_40625; ({ const Value t75337[] = {element(h4_40649, 0.0), add(element(h4_40649, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75336, NM(324), SITE(46848), t75337, uint32_t(7)); }); });
} else {
(void)({ const Value t75338 = c2_40625; ({ const Value t75339[] = {element(h4_40649, 0.0), add(element(h4_40649, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_40630, NM(550), SITE(46849)))))), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75338, NM(324), SITE(46850), t75339, uint32_t(7)); }); });
}
}
}
(void)({ const Value t75340 = c2_40625; invoke(t75340, NM(291), SITE(46851), nullptr, uint32_t(0)); });
(void)({ const Value t75341 = c2_40625; invoke(t75341, NM(204), SITE(46852), nullptr, uint32_t(0)); });
if (equal(f3_40650, Value(1.0))) {
{
(void)({ const double t75342 = (w_40631 * 0.7); set(c2_40625, NM(290), Value(t75342), SITE(46853)); t75342; });
(void)({ const Value t75343 = c2_40625; invoke(t75343, NM(119), SITE(46854), nullptr, uint32_t(0)); });
for (Walk t75344(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75344.next();) { Value i_40651 = t75344.now();
{
(void)({ const Value t75345 = c2_40625; ({ const Value t75346[] = {({ Value t75347 = element(h4_40649, 0.0); add(t75347, Value((num(i_40651) * 0.028))); }), add(element(h4_40649, 1.0), Value(0.05))}; invoke(t75345, NM(326), SITE(46855), t75346, uint32_t(2)); }); });
(void)({ const Value t75348 = c2_40625; ({ const Value t75349[] = {({ Value t75350 = element(h4_40649, 0.0); add(t75350, Value((num(i_40651) * 0.028))); }), add(element(h4_40649, 1.0), Value(0.085))}; invoke(t75348, NM(276), SITE(46856), t75349, uint32_t(2)); }); });
}
}
(void)({ const Value t75351 = c2_40625; invoke(t75351, NM(291), SITE(46857), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_40650, Value(3.0)) || equal(f3_40650, Value(0.0)))) {
{
(void)({ const double t75352 = (w_40631 * 0.7); set(c2_40625, NM(290), Value(t75352), SITE(46858)); t75352; });
(void)({ const Value t75353 = c2_40625; invoke(t75353, NM(119), SITE(46859), nullptr, uint32_t(0)); });
for (Walk t75354(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75354.next();) { Value i_40652 = t75354.now();
{
(void)({ const Value t75355 = c2_40625; ({ const Value t75356[] = {({ Value t75357 = element(h4_40649, 0.0); add(t75357, Value((num(i_40652) * 0.022))); }), add(element(h4_40649, 1.0), Value(0.075))}; invoke(t75355, NM(326), SITE(46860), t75356, uint32_t(2)); }); });
(void)({ const Value t75358 = c2_40625; ({ const Value t75359[] = {({ Value t75360 = element(h4_40649, 0.0); add(t75360, Value((num(i_40652) * 0.024))); }), add(element(h4_40649, 1.0), Value(0.125))}; invoke(t75358, NM(276), SITE(46861), t75359, uint32_t(2)); }); });
}
}
(void)({ const Value t75361 = c2_40625; invoke(t75361, NM(291), SITE(46862), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t75362 = c2_40625; invoke(t75362, NM(40), SITE(46863), nullptr, uint32_t(0)); });
return undefined;
}
// aside2 138776
Value f4785(Value x_40653, double X_40654, Value y_40655, double k_40656, Value H7_40657, Value tint4_40658) { Globals& G = *now_; 
Value P15_40659 = get(H7_40657, NM(876), SITE(46869));
if (!truthy(P15_40659)) {
return undefined;
}
Value f3_40660 = get(H7_40657, NM(116), SITE(46870)); Value w_40661 = get(H7_40657, NM(478), SITE(46871)); double reach9_40662 = (equal(w_40661, TX(1794)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_40659, NM(550), SITE(46872))) / 0.35)))) : (equal(w_40661, TX(1125)) ? 0.34 : (equal(w_40661, TX(2645)) ? 0.2 : (equal(w_40661, TX(272)) ? 0.44 : 0.06)))); Value up6_40663 = element(get(P15_40659, NM(140), SITE(46873)), 1.0);
(void)f931(x_40653, Value(X_40654), y_40655, Value(k_40656), made(SHAPE(713), {Value((equal(w_40661, TX(2646)) ? 1.0 : (-1.0))), TX(500), get(H7_40657, NM(174), SITE(46874)), ({ const Value t75375 = get(H7_40657, NM(496), SITE(46875)); truthy(t75375) ? t75375 : ({ 0.0; undefined; }); }), Value(!equal(w_40661, TX(2646))), (equal(w_40661, TX(2646)) ? null : made(SHAPE(714), {listed({Value(reach9_40662), (equal(w_40661, TX(1125)) ? Value((0.02 - (0.02 * num(element(get(P15_40659, NM(140), SITE(46876)), 0.0))))) : up6_40663)}), listed({Value((reach9_40662 + (equal(w_40661, TX(1125)) ? 0.02 : 0.04))), (equal(w_40661, TX(1125)) ? Value(((-0.05) - (num(element(get(P15_40659, NM(140), SITE(46877)), 0.0)) * 0.55))) : add(up6_40663, Value(0.03)))}), Value((equal(w_40661, TX(272)) ? 0.08 : 0.0))})), G.SHIRT2_4552, G.LEGS7_4554, G.SKIN8_4555, TX(267), G.CAP2_4557, tint4_40658}));
(void)({ f3_40660; undefined; });
(void)({ G.ease7_4542; undefined; });
return undefined;
}
// function 139842
Value w4862(const Call& c) { (void)c;   const double f3_41136 = num(c.fn->held_()[0]);  Value v_41137 = c[0]; 
return Value((num(v_41137) * f3_41136));
}
// e 140647
Value w4984(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41951 = c.fn->held_()[0]; const Value side8_41950 = c.fn->held_()[1]; const double o_41952 = num(c.fn->held_()[2]); const Value out10_41902 = c.fn->held_()[3];  Value h4_41953 = c[0]; 
Value b_41954 = ({ const Value t77614[] = {p_41951, Value((num(side8_41950) * o_41952))}; call(G.lay3_4147, undefined, t77614, uint32_t(2)); });
return listed({({ Value t77615 = get(p_41951, NM(7), SITE(48241)); add(t77615, element(b_41954, 0.0)); }), Value((num(h4_41953) - num(get(out10_41902, NM(8), SITE(48242))))), ({ Value t77616 = get(p_41951, NM(493), SITE(48243)); add(t77616, element(b_41954, 1.0)); })});
}
// lev 140653
Value f4985(Value p_41962, Value sc_41898) { Globals& G = *now_; 
return add(({ const Value t77617[] = {sc_41898, get(p_41962, NM(103), SITE(48244))}; call(G.levelOf_4678, undefined, t77617, uint32_t(2)); }), Value(0.02));
}
// function 144453
Value w5119(const Call& c) { (void)c;     Value p_42761 = c[0]; Value q2_42762 = c[1]; 
return Value((num(p_42761) - num(q2_42762)));
}
// function 144517
Value w5136(const Call& c) { (void)c;   const Value tub_42724 = c.fn->held_()[0];  Value p_42841 = c[0]; 
return Value((std::fabs(({ Value t79459 = element(p_42841, 1.0); (num(t79459) - num(get(tub_42724, NM(8), SITE(49300)))); })) < 0.1));
}
// wide 144650
Value w5175(const Call& c) { (void)c;   const Value X__42743 = c.fn->held_()[0]; const Value skin4_42744 = c.fn->held_()[1]; const Value W9_42717 = c.fn->held_()[2]; const Value E2_42460 = c.fn->held_()[3]; const Value len3_42475 = c.fn->held_()[4];  Value y_42954 = c[0]; 
return f5147(y_42954, ({ const Value t79607 = skin4_42744; ({ const Value t79608[] = {y_42954}; invoke(t79607, NM(148), SITE(49383), t79608, uint32_t(1)); }); }), W9_42717, E2_42460, len3_42475);
}
// ink3 144806
bool f5208(double x_43207, double y_43208, Value d_43201, double sideY_42478, double kS_42477, double S44_42469) { 
return less(element(d_43201, ((((Jround(((sideY_42478 - 3.0) - (y_43208 * kS_42477))) * S44_42469) + Jround(((3.0 * kS_42477) + (x_43207 * kS_42477)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// much2 161807
Value f5460(Value k_45014, Value said2_44993) { 
return lengthOf(({ const Value t82803 = said2_44993; ({ const Value t82804[] = {Value(function(w5461, "", 1, {k_45014}, 2))}; invoke(t82803, NM(70), SITE(51532), t82804, uint32_t(1)); }); }), SITE(51533));
}
// function 164730
Value w5494(const Call& c) { (void)c;     Value a2_45194 = c[0]; Value q2_45195 = c[1]; 
return add(({ Value t83136 = ({ Value t83135 = ({ Value t83134 = add(a2_45194, element(q2_45195, 0.0)); add(t83134, element(q2_45195, 1.0)); }); add(t83135, element(q2_45195, 2.0)); }); add(t83136, element(q2_45195, 3.0)); }), Value(5.0));
}
// function 165293
Value w5524(const Call& c) { (void)c;   const Value s2_45352 = c.fn->held_()[0];  Value h5_45357 = c[0]; 
return Value((less(s2_45352, get(h5_45357, NM(60), SITE(52141)), 3) && less(s2_45352, get(h5_45357, NM(129), SITE(52142)), 2)));
}
// function 170855
Value w5636(const Call& c) { (void)c;   const Value c2_45832 = c.fn->held_()[0];  Value g_45834 = c[0]; 
return Value(({ Value t84564 = get(g_45834, NM(1137), SITE(53233)); !equal(t84564, get(c2_45832, NM(80), SITE(53234))); }));
}
// needs 172904
Value f5773(Value s2_46297, Value car3_46298, Value et_46299, Value trap_46300, Value mine7_46301) { Globals& G = *now_; if (missing(mine7_46301)) mine7_46301 = Value(true); 
Value c2_46302 = ({ Value t85702 = G.CARS6_5720; element(t85702, get(car3_46298, NM(495), SITE(54321))); }); bool bike3_46303 = equal(get(c2_46302, NM(83), SITE(54322)), TX(772)); Value y_46304 = get(c2_46302, NM(678), SITE(54323)); Value out10_46305 = Value(array());
if (bike3_46303) {
(void)f5774(TX(3358), s2_46297, out10_46305);
}
if (less(et_46299, Value(14.0), 0)) {
(void)f5774(TX(2774), s2_46297, out10_46305);
}
if ((less(et_46299, Value(10.0), 0) || less(trap_46300, Value(217.3), 1))) {
(void)f5774(TX(3359), s2_46297, out10_46305);
}
if (((bike3_46303 || equal(get(c2_46302, NM(83), SITE(54324)), TX(1613))) || equal(get(c2_46302, NM(83), SITE(54325)), TX(766)))) {
return out10_46305;
}
bool spared_46308 = (((less(y_46304, Value(2014.0), 3) && less(et_46299, Value(9.0), 3)) && less(trap_46300, Value(240.0), 2)) || ((less(y_46304, Value(2008.0), 3) && less(et_46299, Value(10.0), 3)) && less(trap_46300, Value(217.3), 2)));
if ((equal(get(get(car3_46298, NM(1844), SITE(54326)), NM(83), SITE(54327)), TX(3360)) && less(et_46299, Value(14.0), 0))) {
(void)f5775(TX(3361), mine7_46301, car3_46298, out10_46305);
}
if (!spared_46308) {
{
if (less(et_46299, Value(12.0), 0)) {
(void)f5775(TX(3362), mine7_46301, car3_46298, out10_46305);
}
if ((less(et_46299, Value(10.0), 0) || less(trap_46300, Value(217.3), 1))) {
(void)f5775(TX(3363), mine7_46301, car3_46298, out10_46305);
} else {
if ((less(et_46299, Value(11.5), 0) && !truthy(get(get(car3_46298, NM(2059), SITE(54328)), NM(2288), SITE(54329))))) {
(void)f5775(TX(3364), mine7_46301, car3_46298, out10_46305);
}
}
}
}
if (less(trap_46300, Value(240.0), 1)) {
(void)f5775(TX(3365), mine7_46301, car3_46298, out10_46305);
}
return out10_46305;
}
Value w5773(const Call& c) { (void)c;  return Value(f5773(c[0], c[1], c[2], c[3], c[4])); }
// function 173118
Value w5810(const Call& c) { (void)c;     Value x_46434 = c[0]; 
return element(x_46434, 0.0);
}
// drop4 173133
double f5812(Value f3_46438, Value v_46439, Value start3_46415) { 
return (looseEqual(v_46439, null) ? 0.0 : Jmax(0.0, (num(element(start3_46415, f3_46438)) - num(v_46439))));
}
// act2 174401
Value w5860(const Call& c) { Globals& G = *now_; (void)c;     Value s0_46604 = c[0]; Value name_46605 = c[1]; Value x_46606 = restArgs(c, 2); 
Value s2_46607 = ({ const Value t86653[] = {s0_46604}; call(global(NM(2188), SITE(55146)), undefined, t86653, uint32_t(1)); });
(void)({ Arr* t86654 = array(3); t86654->push(s2_46607); t86654->push(name_46605); spread(t86654, x_46606); const Value t86654r = call(G.run7_8277, undefined, t86654->a, uint32_t(t86654->n)); keep(t86654); t86654r; });
return s2_46607;
}
// won 174729
Value f5907(Value s2_46759) { 
return ({ const bool t87271 = equal(({ Value t87266; t87266 = ({ const Value t87267 = get(s2_46759, NM(2240), SITE(55770)); if (t87267.none()) goto L87265; get(t87267, NM(1912), SITE(55771)); }); L87265: t87266; }), TX(3306)); t87271 ? Value(t87271) : ({ Value t87269; t87269 = ({ const Value t87270 = get(s2_46759, NM(2240), SITE(55772)); if (t87270.none()) goto L87268; get(t87270, NM(2251), SITE(55773)); }); L87268: t87269; }); });
}
// function 175227
Value w5937(const Call& c) { (void)c;     Value x_46919 = c[0]; 
return ({ const Value t88096 = regex(TX(3814), ""); ({ const Value t88097[] = {x_46919}; invoke(t88096, NM(72), SITE(56688), t88097, uint32_t(1)); }); });
}
// build 175322
Value w5948(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46946 = c.fn->held_()[0];   
Value c2_46949 = element(({ const Value t88281 = ({ const Value t88279 = get(s2_46946, NM(1508), SITE(56875)); ({ const Value t88280[] = {Value(function(w5949, "", 1, {}, 2))}; invoke(t88279, NM(70), SITE(56876), t88280, uint32_t(1)); }); }); ({ const Value t88282[] = {Value(function(w5950, "", 2, {}, 2))}; invoke(t88281, NM(78), SITE(56877), t88282, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88283[] = {c2_46949, TX(3922)}; call(G.need2_5896, undefined, t88283, uint32_t(2)); });
Value p_46950 = ({ const Value t88284[] = {c2_46949}; call(G.buildPrice_5946, undefined, t88284, uint32_t(1)); });
(void)({ const Value t88285[] = {s2_46946, p_46950}; call(G.cash_5899, undefined, t88285, uint32_t(2)); });
(void)f5767(s2_46946, Value((-num(p_46950))), TX(3193));
(void)({ const double t88286 = Jmax(num(get(c2_46949, NM(2000), SITE(56878))), 95.0); set(c2_46949, NM(2000), Value(t88286), SITE(56879)); t88286; });
(void)({ const double t88287 = Jmax(num(get(c2_46949, NM(2007), SITE(56880))), 90.0); set(c2_46949, NM(2007), Value(t88287), SITE(56881)); t88287; });
(void)({ const double t88288 = Jmax(num(get(c2_46949, NM(2137), SITE(56882))), 90.0); set(c2_46949, NM(2137), Value(t88288), SITE(56883)); t88288; });
(void)({ const double t88290 = ({ Value t88289 = get(c2_46949, NM(6), SITE(56884)); Jmax(num(t88289), Jmin(92.0, num(add(get(c2_46949, NM(6), SITE(56885)), Value(20.0))))); }); set(c2_46949, NM(6), Value(t88290), SITE(56886)); t88290; });
(void)({ const Value t88291 = Value(array()); set(c2_46949, NM(2132), t88291, SITE(56887)); t88291; });
(void)eraseName(c2_46949, NM(687));
(void)({ const double t88292 = 0.8; set(c2_46949, NM(2138), Value(t88292), SITE(56888)); t88292; });
(void)({ const double t88293 = 0.0; set(c2_46949, NM(328), Value(t88293), SITE(56889)); t88293; });
(void)({ const Value t88294 = null; set(c2_46949, NM(829), t88294, SITE(56890)); t88294; });
(void)({ const double t88295 = 9999.0; set(c2_46949, NM(1620), Value(t88295), SITE(56891)); t88295; });
(void)({ const Value t88296 = null; set(c2_46949, NM(2133), t88296, SITE(56892)); t88296; });
(void)({ const Value t88297[] = {c2_46949, Value(0.35)}; call(G.learn_5842, undefined, t88297, uint32_t(2)); });
(void)({ const Value t88300 = ({ const Value t88298[] = {({ Value t88299 = get(s2_46946, NM(260), SITE(56893)); add(t88299, Value(((100.0 - num(get(s2_46946, NM(260), SITE(56894)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t88298, uint32_t(3)); }); set(s2_46946, NM(260), t88300, SITE(56895)); t88300; });
(void)({ const Value t88301[] = {s2_46946, glue({TX(3923), ({ const Value t88302[] = {get(c2_46949, NM(495), SITE(56896))}; call(G.the_5730, undefined, t88302, uint32_t(1)); }), TX(3924)})}; call(G.note_5786, undefined, t88301, uint32_t(2)); });
return undefined;
}
// function 176602
Value w6048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47289 = c[0]; 
return ({ const Value t89226[] = {p2_47289, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1832), TX(4146)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1834), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(4147), TX(4148)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(4149), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1835), TX(4150)})})}; call(G.tins_2452, undefined, t89226, uint32_t(2)); });
}
// function 178396
Value w6206(const Call& c) { (void)c;   const Value t_47794 = c.fn->held_()[0];  Value p2_47810 = c[0]; 
return ({ const Value t90398 = p2_47810; ({ const Value t90399[] = {Value(0.62), Value(0.975), Value(function(w6207, "", 1, {t_47794}, 2))}; invoke(t90398, NM(664), SITE(58269), t90399, uint32_t(3)); }); });
}
// extras3 179948
Value f6327(Value c2_48195, Value where_48196, Value at19_48197) { Globals& G = *now_; 
const Value t91691 = c2_48195; needObject(t91691); Value p_48198 = get(t91691, NM(124), SITE(58930)); Value P15_48199 = get(t91691, NM(876), SITE(58931)); Value V5_48200 = get(t91691, NM(789), SITE(58932)); Value X_48201 = get(t91691, NM(477), SITE(58933)); Value s2_48202 = get(t91691, NM(103), SITE(58934)); Value t_48203 = get(t91691, NM(174), SITE(58935)); Value k_48204 = get(V5_48200, NM(152), SITE(58936));
if (truthy(get(P15_48199, NM(143), SITE(58937)))) {
return undefined;
}
if (equal(where_48196, TX(1531))) {
{
if (truthy(get(s2_48202, NM(2449), SITE(58938)))) {
(void)({ const Value t91692[] = {add(get(P15_48199, NM(186), SITE(58939)), Value(0.56)), Value(1.06), Value(function(w6328, "", 1, {}, 2))}; call(at19_48197, undefined, t91692, uint32_t(3)); });
}
if (truthy(get(s2_48202, NM(2450), SITE(58940)))) {
(void)({ const Value t91693[] = {add(get(get(get(P15_48199, NM(81), SITE(58941)), NM(2407), SITE(58942)), NM(7), SITE(58943)), Value(1.0)), Value(0.5), Value(function(w6330, "", 1, {}, 2))}; call(at19_48197, undefined, t91693, uint32_t(3)); });
}
if (truthy(get(s2_48202, NM(2443), SITE(58944)))) {
(void)({ const Value t91694[] = {Value((num(get(P15_48199, NM(186), SITE(58945))) - 0.4)), Value((G.HIGH10_6151 - 0.02)), Value(function(w6332, "", 1, {t_48203}, 2))}; call(at19_48197, undefined, t91694, uint32_t(3)); });
}
}
}
if (equal(where_48196, TX(132))) {
{
if (truthy(get(s2_48202, NM(1820), SITE(58946)))) {
(void)({ const Value t91695 = p_48198; ({ const Value t91696[] = {({ const Value t91697[] = {Value((num(get(P15_48199, NM(117), SITE(58947))) - 0.2))}; call(X_48201, undefined, t91697, uint32_t(1)); }), Value(({ Value t91698 = get(V5_48200, NM(8), SITE(58948)); (num(t91698) - (0.04 * num(k_48204))); })), Value(function(w6334, "", 1, {}, 2))}; invoke(t91695, NM(81), SITE(58949), t91696, uint32_t(3)); }); });
}
if (truthy(({ const Value t91699 = get(s2_48202, NM(2451), SITE(58950)); !truthy(t91699) ? t91699 : Value(!truthy(get(c2_48195, NM(617), SITE(58951)))); }))) {
{
double u_48216 = Jmod((num(t_48203) * 0.02), 1.0); Value a2_48217 = ({ const Value t91700[] = {Value((num(get(P15_48199, NM(12), SITE(58952))) - 0.3)), add(get(P15_48199, NM(595), SITE(58953)), Value(0.3)), Value(u_48216)}; call(G.mix23_6143, undefined, t91700, uint32_t(3)); });
(void)({ const Value t91701 = p_48198; ({ const Value t91702[] = {({ const Value t91703[] = {a2_48217}; call(X_48201, undefined, t91703, uint32_t(1)); }), get(V5_48200, NM(8), SITE(58954)), Value(function(w6335, "", 1, {t_48203}, 2))}; invoke(t91701, NM(81), SITE(58955), t91702, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t91704 = get(s2_48202, NM(2452), SITE(58956)); !truthy(t91704) ? t91704 : Value(!truthy(get(c2_48195, NM(617), SITE(58957)))); }))) {
(void)({ const Value t91705 = p_48198; ({ const Value t91706[] = {({ const Value t91707[] = {add(get(get(get(P15_48199, NM(81), SITE(58958)), NM(1565), SITE(58959)), NM(7), SITE(58960)), Value(0.8))}; call(X_48201, undefined, t91707, uint32_t(1)); }), Value(({ Value t91708 = get(V5_48200, NM(481), SITE(58961)); (num(t91708) - (num(get(P15_48199, NM(13), SITE(58962))) * num(k_48204))); })), Value(function(w6336, "", 1, {t_48203}, 2))}; invoke(t91705, NM(81), SITE(58963), t91706, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6327(const Call& c) { (void)c;  return Value(f6327(c[0], c[1], c[2])); }
// view 180774
Value w6370(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48326 = c.fn->held_()[0]; const double y02_48327 = num(c.fn->held_()[1]);  Value t_48331 = c[0]; 
return (less(t_48331, Value(7.6), 0) ? listed({X_48326, Value(1.0), ({ const Value t92089[] = {Value(1.45), Value(1.7), ({ const Value t92090[] = {t_48331, Value(0.0), Value(6.0)}; call(G.S37_6195, undefined, t92090, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92089, uint32_t(3)); })}) : (less(t_48331, Value(13.1), 0) ? listed({({ const Value t92091[] = {Value((num(X_48326) - 0.05)), add(X_48326, Value(0.1)), ({ const Value t92092[] = {t_48331, Value(10.0), Value(11.4)}; call(G.S37_6195, undefined, t92092, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92091, uint32_t(3)); }), ({ const Value t92093[] = {Value(0.36), Value((y02_48327 + 0.1)), ({ const Value t92094[] = {t_48331, Value(10.0), Value(11.4)}; call(G.S37_6195, undefined, t92094, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92093, uint32_t(3)); }), ({ const Value t92095[] = {Value(4.6), Value(5.2), ({ const Value t92096[] = {t_48331, Value(10.0), Value(11.4)}; call(G.S37_6195, undefined, t92096, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92095, uint32_t(3)); })}) : listed({X_48326, Value(1.0), Value(1.6)})));
}
// function 181199
Value w6496(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_48698 = truthy(c.fn->held_()[0]); const double s2_48699 = num(c.fn->held_()[1]); const Value t_48697 = c.fn->held_()[2];  Value p2_48711 = c[0]; 
return ({ const Value t92737[] = {p2_48711, Value((second4_48698 && (s2_48699 > 3.7))), t_48697}; call(G.wreck2_6208, undefined, t92737, uint32_t(3)); });
}
// rollbar 181761
Value f6616(Value c2_49174) { 
const Value t93620 = c2_49174; needObject(t93620); Value G22_49175 = get(t93620, NM(703), SITE(60109)); Value door5_49176 = ({ const Value t93621 = get(G22_49175, NM(1073), SITE(60110)); truthy(t93621) ? t93621 : listed({Value((num(get(G22_49175, NM(186), SITE(60111))) - 0.3)), add(get(G22_49175, NM(186), SITE(60112)), Value(0.5))}); }); double mx_49177 = (num(element(door5_49176, 0.0)) - 0.02); double wx_49178 = (mx_49177 + 0.7); double wy_49179 = 0.86; bool cage_49180 = equal(get(c2_49174, NM(1390), SITE(60113)), TX(3363));
return made(SHAPE(1003), {TX(4822), listed({Value(wx_49178), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49174, NM(425), SITE(60114)), TX(4822)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4241)})}), Value(function(w6617, "at", 1, {c2_49174, Value(mx_49177), Value(wx_49178), Value(wy_49179), Value(cage_49180)}, 0))});
}
Value w6616(const Call& c) { (void)c;  return Value(f6616(c[0])); }
// at 181838
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49231 = num(c.fn->held_()[0]); const Value clear2_49232 = c.fn->held_()[1]; const Value c2_49226 = c.fn->held_()[2]; const Value G22_49227 = c.fn->held_()[3]; const Value H1_49230 = c.fn->held_()[4]; const Value H22_49234 = c.fn->held_()[5]; const Value d_49233 = c.fn->held_()[6]; const Value far8_49235 = c.fn->held_()[7]; const Value i1_49228 = c.fn->held_()[8]; const Value i2_49229 = c.fn->held_()[9];  Value t_49242 = c[0]; 
bool a2_49243 = less(t_49242, Value(3.75), 0); Value y_49244 = (a2_49243 ? ({ const Value t93707[] = {Value(y02_49231), clear2_49232, ({ const Value t93708[] = {t_49242, Value(0.3), Value(2.1)}; call(G.S39_6253, undefined, t93708, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93707, uint32_t(3)); }) : ({ const Value t93709[] = {clear2_49232, Value(y02_49231), ({ const Value t93710[] = {t_49242, Value(5.4), Value(7.0)}; call(G.S39_6253, undefined, t93710, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93709, uint32_t(3)); })); double dx_49245 = (a2_49243 ? (1.9 * num(({ const Value t93711[] = {t_49242, Value(2.3), Value(4.0)}; call(G.S39_6253, undefined, t93711, uint32_t(3)); }))) : (less(t_49242, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t93712[] = {t_49242, Value(3.6), Value(5.3)}; call(G.S39_6253, undefined, t93712, uint32_t(3)); })))) : (1.9 * num(({ const Value t93713[] = {t_49242, Value(7.4), Value(9.0)}; call(G.S39_6253, undefined, t93713, uint32_t(3)); }))))); Value h4_49246 = ({ Value t93718 = ({ Obj* t93714 = object(2); copyInto(t93714, G22_49227); t93714->put(NM(542), (a2_49243 ? H1_49230 : H22_49234)); Value{t93714}; }); f6583(c2_49226, t93718, y_49244, dx_49245, (truthy(({ const Value t93717 = ({ const Value t93715[] = {t_49242, Value(0.2), Value(2.1)}; call(G.on9_6254, undefined, t93715, uint32_t(3)); }); truthy(t93717) ? t93717 : ({ const Value t93716[] = {t_49242, Value(5.4), Value(7.0)}; call(G.on9_6254, undefined, t93716, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_49242) * 9.0)))) : 0.0)); }); Value stay_49247 = ({ Value t93719 = get(h4_49246, NM(477), SITE(60183)); add(t93719, Value((num(d_49233) * 0.66))); }); bool run9_49248 = less(t_49242, Value(10.6), 1); Value turn8_49249 = ({ const Value t93720[] = {t_49242, Value(9.7), Value(10.6)}; call(G.on9_6254, undefined, t93720, uint32_t(3)); });
Value m3_49250 = undefined;
if (less(t_49242, Value(8.7), 0)) {
{
(void)(m3_49250 = made(SHAPE(1010), {get(c2_49226, NM(425), SITE(60184)), stay_49247, Value((-num(d_49233))), t_49242, (truthy(({ const Value t93723 = ({ const Value t93721[] = {t_49242, Value(0.2), Value(2.1)}; call(G.on9_6254, undefined, t93721, uint32_t(3)); }); truthy(t93723) ? t93723 : ({ const Value t93722[] = {t_49242, Value(5.4), Value(7.0)}; call(G.on9_6254, undefined, t93722, uint32_t(3)); }); })) ? TX(650) : TX(1383))}));
if (equal(get(m3_49250, NM(361), SITE(60185)), TX(650))) {
(void)({ Value t93725 = m3_49250; Value t93726 = ({ Value t93724 = get(h4_49246, NM(477), SITE(60186)); add(t93724, Value((num(d_49233) * 0.42))); }); f6109(t93725, t93726, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49242) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t93728 = ({ const Value t93727[] = {t_49242, Value(2.3), Value(5.3)}; call(G.on9_6254, undefined, t93727, uint32_t(3)); }); truthy(t93728) ? t93728 : Value(less(t_49242, Value(7.4), 1)); }))) {
(void)({ Value t93730 = m3_49250; ({ const double t93729 = (((-num(d_49233)) * dx_49245) * 4.0); set(t93730, NM(496), Value(t93729), SITE(60187)); t93729; }); });
}
}
}
}
if (less(t_49242, Value(8.7), 3)) {
(void)(m3_49250 = ({ const Value t93731[] = {t_49242, c2_49226, far8_49235, d_49233}; call(G.standBack_6266, undefined, t93731, uint32_t(4)); }));
}
Value o_49251 = ({ const Value t93732[] = {t_49242, c2_49226, d_49233}; call(G.onlooker_6267, undefined, t93732, uint32_t(3)); });
double pulse_49252 = (truthy(turn8_49249) ? (std::sin((num(t_49242) * 24.0)) * 0.018) : (run9_49248 ? ({ double t93733 = (std::sin((num(t_49242) * 61.0)) * 0.012); (t93733 * (1.0 + (2.0 * std::exp(((-(num(t_49242) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t93734 = object(7); t93734->put(NM(1137), made(SHAPE(1029), {Value(less(t_49242, Value(8.7), 0)), Value(less(t_49242, Value(7.15), 0)), Value(pulse_49252), Value(run9_49248)})); t93734->put(NM(2435), Value(less(t_49242, Value(8.7), 0))); t93734->put(NM(1568), listed({TX(1242)})); t93734->put(NM(2413), listed({m3_49250, o_49251})); { const Name k_ = nameOf(((std::fabs(dx_49245) > 1.25) ? TX(132) : TX(287))); t93734->put(k_, (less(t_49242, Value(8.7), 0) ? listed({Value(function(w6633, "", 1, {h4_49246, Value(a2_49243), i1_49228, t_49242, i2_49229, H1_49230, H22_49234, c2_49226, G22_49227}, 2))}) : Value(array()))); } t93734->put(NM(2464), Value(true)); t93734->put(NM(573), (run9_49248 ? made(SHAPE(927), {Value((num(t_49242) - 10.6))}) : null)); Value{t93734}; });
}
// worn3 184170
Value f6669(Value p_49435, Value G22_49436, Value m3_49437, Value t_49438) { Globals& G = *now_; 
Value L5_49439 = get(G22_49436, NM(1067), SITE(60360)); Value A3_49440 = ({ Value t94032 = G.ART2_708; element(t94032, get(G22_49436, NM(495), SITE(60361))); }); Value gl_49441 = get(A3_49440, NM(228), SITE(60362)); double low9_49442 = num((truthy(({ const Value t94043 = gl_49441; !truthy(t94043) ? t94043 : L5_49439; })) ? ({ const Value t94033 = global(NM(14), SITE(60363)); ({ Arr* t94034 = array(1); spread(t94034, ({ const Value t94041 = ({ const Value t94039 = ({ const Value t94037 = (truthy(({ const Value t94035 = global(NM(122), SITE(60364)); ({ const Value t94036[] = {gl_49441}; invoke(t94035, NM(785), SITE(60365), t94036, uint32_t(1)); }); })) ? gl_49441 : listed({gl_49441})); ({ const Value t94038[] = {Value(function(w6670, "", 1, {}, 2))}; invoke(t94037, NM(206), SITE(60366), t94038, uint32_t(1)); }); }); ({ const Value t94040[] = {Value(function(w6672, "", 1, {L5_49439}, 2))}; invoke(t94039, NM(70), SITE(60367), t94040, uint32_t(1)); }); }); ({ const Value t94042[] = {Value(function(w6673, "", 1, {}, 2))}; invoke(t94041, NM(16), SITE(60368), t94042, uint32_t(1)); }); })); const Value t94034r = invoke(t94033, NM(134), SITE(60369), t94034->a, uint32_t(t94034->n)); keep(t94034); t94034r; }); }) : Value(0.0)));
if (truthy(({ const Value t94049 = ({ const Value t94048 = ({ const Value t94047 = get(m3_49437, NM(390), SITE(60370)); !truthy(t94047) ? t94047 : ({ Value t94045; t94045 = ({ const Value t94046 = L5_49439; if (t94046.none()) goto L94044; get(t94046, NM(117), SITE(60371)); }); L94044: t94045; }); }); !truthy(t94048) ? t94048 : get(L5_49439, NM(61), SITE(60372)); }); !truthy(t94049) ? t94049 : get(G22_49436, NM(1137), SITE(60373)); }))) {
{
double y12_49447 = Jmin((low9_49442 - 0.03), (num(get(G22_49436, NM(227), SITE(60374))) * 0.66)); double y02_49449 = num(add(({ const Value t94050 = global(NM(14), SITE(60375)); ({ Arr* t94051 = array(1); spread(t94051, ({ const Value t94052 = listed({get(L5_49439, NM(117), SITE(60376)), get(L5_49439, NM(61), SITE(60377))}); ({ const Value t94053[] = {Value(function(w6676, "", 1, {}, 2))}; invoke(t94052, NM(16), SITE(60378), t94053, uint32_t(1)); }); })); const Value t94051r = invoke(t94050, NM(130), SITE(60379), t94051->a, uint32_t(t94051->n)); keep(t94051); t94051r; }); }), Value(0.015))); double N8_49450 = 8.0; Value a2_49451 = Value(array()); Value b_49452 = Value(array());
{ double n3_49461 = 0.0;
for (; (n3_49461 <= N8_49450); (n3_49461 = (n3_49461 + 1.0))) {
{
Value y_49462 = ({ const Value t94055[] = {Value(y02_49449), Value(y12_49447), Value((n3_49461 / N8_49450))}; call(G.mix29_6336, undefined, t94055, uint32_t(3)); });
(void)({ const Value t94056 = a2_49451; ({ const Value t94057[] = {listed({add(f6674(get(L5_49439, NM(117), SITE(60380)), y_49462), Value(0.012)), y_49462})}; invoke(t94056, NM(2), SITE(60381), t94057, uint32_t(1)); }); });
(void)({ const Value t94058 = b_49452; ({ const Value t94059[] = {listed({Value((num(f6674(get(L5_49439, NM(61), SITE(60382)), y_49462)) - 0.012)), y_49462})}; invoke(t94058, NM(1181), SITE(60383), t94059, uint32_t(1)); }); });
}
} }
(void)({ const Value t94060 = p_49435; ({ const Value t94061[] = {({ Arr* t94062 = array(2); spread(t94062, a2_49451); spread(t94062, b_49452); Value{t94062}; }), glue({TX(4851), Value((0.045 + (0.075 * num(get(m3_49437, NM(390), SITE(60384)))))), TX(22)}), Value(0.0)}; invoke(t94060, NM(124), SITE(60385), t94061, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t94063 = get(m3_49437, NM(2487), SITE(60386)); !truthy(t94063) ? t94063 : get(G22_49436, NM(1137), SITE(60387)); }))) {
(void)f6665(p_49435, G22_49436, get(m3_49437, NM(2487), SITE(60388)));
}
if (truthy(({ const Value t94064 = get(m3_49437, NM(1504), SITE(60389)); !truthy(t94064) ? t94064 : get(G22_49436, NM(1137), SITE(60390)); }))) {
{
Value a2_49463 = add(({ Value t94065 = get(get(G22_49436, NM(158), SITE(60391)), NM(7), SITE(60392)); add(t94065, get(get(G22_49436, NM(158), SITE(60393)), NM(61), SITE(60394))); }), Value(0.1)); double b_49464 = (({ Value t94066 = get(get(G22_49436, NM(149), SITE(60395)), NM(7), SITE(60396)); (num(t94066) - num(get(get(G22_49436, NM(149), SITE(60397)), NM(61), SITE(60398)))); }) - 0.1); Value y_49465 = get(G22_49436, NM(796), SITE(60399));
(void)({ const Value t94067 = p_49435; ({ const Value t94068[] = {a2_49463, Value((num(y_49465) - 0.045)), Value((b_49464 - num(a2_49463))), Value(0.05), TX(4852), Value(0.0)}; invoke(t94067, NM(61), SITE(60400), t94068, uint32_t(6)); }); });
(void)({ const Value t94069 = p_49435; ({ const Value t94070[] = {listed({listed({add(a2_49463, Value(0.06)), Value((num(y_49465) - 0.008))}), listed({Value((b_49464 - 0.1)), Value((num(y_49465) - 0.008))})}), TX(4853), Value(0.008)}; invoke(t94069, NM(117), SITE(60401), t94070, uint32_t(3)); }); });
{ double n3_49466 = 0.0;
for (; (n3_49466 < 6.0); (n3_49466 = (n3_49466 + 1.0))) {
{
Value x_49467 = ({ const Value t94072[] = {add(a2_49463, Value(0.1)), Value((b_49464 - 0.1)), Value((n3_49466 / 5.0))}; call(G.mix29_6336, undefined, t94072, uint32_t(3)); }); double d_49468 = (0.018 + (Jmod((n3_49466 * 7.0), 5.0) * 0.008));
(void)({ const Value t94073 = p_49435; ({ const Value t94074[] = {listed({listed({x_49467, Value((num(y_49465) - 0.04))}), listed({x_49467, Value(((num(y_49465) - 0.045) - d_49468))})}), TX(4852), Value(0.013)}; invoke(t94073, NM(117), SITE(60402), t94074, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t94075 = get(m3_49437, NM(1592), SITE(60403)); !truthy(t94075) ? t94075 : Value(!equal(get(G22_49436, NM(83), SITE(60404)), TX(772))); }))) {
{
(void)({ const Value t94076 = p_49435; ({ const Value t94077[] = {glue({TX(89), Value((num(get(G22_49436, NM(166), SITE(60405))) - 0.44)), TX(67), add(get(G22_49436, NM(796), SITE(60406)), Value(0.12)), TX(393), Value((num(get(G22_49436, NM(166), SITE(60407))) - 0.42)), TX(67), get(G22_49436, NM(796), SITE(60408)), TX(67), Value((num(get(G22_49436, NM(166), SITE(60409))) - 0.45)), TX(67), Value((num(get(G22_49436, NM(796), SITE(60410))) - 0.06)), TX(473), Value((num(get(G22_49436, NM(166), SITE(60411))) - 0.4)), TX(67), Value((num(get(G22_49436, NM(796), SITE(60412))) - 0.06)), TX(393), Value((num(get(G22_49436, NM(166), SITE(60413))) - 0.39)), TX(67), get(G22_49436, NM(796), SITE(60414)), TX(67), Value((num(get(G22_49436, NM(166), SITE(60415))) - 0.41)), TX(67), add(get(G22_49436, NM(796), SITE(60416)), Value(0.12)), TX(4007)}), TX(4854), Value(0.0)}; invoke(t94076, NM(550), SITE(60417), t94077, uint32_t(3)); }); });
double f3_49469 = Jmod((num(t_49438) * 0.23), 1.0);
if ((f3_49469 < 0.3)) {
(void)({ const Value t94078 = p_49435; ({ const Value t94079[] = {Value((num(get(G22_49436, NM(166), SITE(60418))) - 0.42)), ({ const Value t94080[] = {Value((num(get(G22_49436, NM(796), SITE(60419))) - 0.07)), Value(0.02), Value(Jpow((f3_49469 / 0.3), 2.0))}; call(G.mix29_6336, undefined, t94080, uint32_t(3)); }), Value(0.008), TX(4855), Value(0.0)}; invoke(t94078, NM(171), SITE(60420), t94079, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_49437, NM(2488), SITE(60421)))) {
{
Value e_49470 = ({ const Value t94081[] = {G22_49436}; call(G.pipe5_6342, undefined, t94081, uint32_t(1)); });
(void)({ const Value t94082 = p_49435; ({ const Value t94083[] = {Value((num(get(e_49470, NM(7), SITE(60422))) - 0.02)), get(e_49470, NM(8), SITE(60423)), Value(0.018), Value(0.034), TX(4856), Value(0.0)}; invoke(t94082, NM(549), SITE(60424), t94083, uint32_t(6)); }); });
(void)({ const Value t94084 = p_49435; ({ const Value t94085[] = {glue({TX(89), Value((num(get(e_49470, NM(7), SITE(60425))) - 0.02)), TX(67), add(get(e_49470, NM(8), SITE(60426)), Value(0.03)), TX(393), add(get(e_49470, NM(7), SITE(60427)), Value(0.16)), TX(67), add(get(e_49470, NM(8), SITE(60428)), Value(0.16)), TX(67), add(get(e_49470, NM(7), SITE(60429)), Value(0.3)), TX(67), add(get(e_49470, NM(8), SITE(60430)), Value(0.06)), TX(473), add(get(e_49470, NM(7), SITE(60431)), Value(0.3)), TX(67), Value((num(get(e_49470, NM(8), SITE(60432))) - 0.02)), TX(4007)}), TX(4857), Value(0.0)}; invoke(t94084, NM(550), SITE(60433), t94085, uint32_t(3)); }); });
(void)({ const Value t94086 = p_49435; ({ const Value t94087[] = {listed({listed({Value((num(get(e_49470, NM(7), SITE(60434))) - 0.02)), Value((num(get(e_49470, NM(8), SITE(60435))) - 0.034))}), listed({Value((num(get(e_49470, NM(7), SITE(60436))) - 0.025)), Value((num(get(e_49470, NM(8), SITE(60437))) - 0.058))})}), TX(4858), Value(0.012)}; invoke(t94086, NM(117), SITE(60438), t94087, uint32_t(3)); }); });
(void)({ const Value t94088 = p_49435; ({ const Value t94089[] = {Value((num(get(e_49470, NM(7), SITE(60439))) - 0.012)), add(get(e_49470, NM(8), SITE(60440)), Value(0.008)), Value(0.007), TX(4859), Value(0.0)}; invoke(t94088, NM(171), SITE(60441), t94089, uint32_t(5)); }); });
}
}
return undefined;
}
// at 184319
Value w6680(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_49486 = c.fn->held_()[0]; const Value y_49479 = c.fn->held_()[1]; const Value back6_49482 = c.fn->held_()[2]; const Value a2_49476 = c.fn->held_()[3]; const Value q2_49475 = c.fn->held_()[4]; const Value kick_49481 = c.fn->held_()[5]; const Value c2_49471 = c.fn->held_()[6]; const Value G22_49474 = c.fn->held_()[7]; const Value d_49472 = c.fn->held_()[8]; const Value A3_49483 = c.fn->held_()[9]; const Value B14_49484 = c.fn->held_()[10]; const Value f3_49477 = c.fn->held_()[11];  Value t_49490 = c[0]; 
Value m3_49491 = (less(t_49490, D11_49486, 0) ? ({ const Value t94165 = y_49479; ({ const Value t94166[] = {Value(Jmin(num(t_49490), num(back6_49482)))}; invoke(t94165, NM(81), SITE(60491), t94166, uint32_t(1)); }); }) : made(SHAPE(1077), {TX(3154), a2_49476, Value(1.0), (less(t_49490, add(D11_49486, Value(1.7)), 0) ? TX(1396) : TX(1442)), Value((num(t_49490) - num(D11_49486)))})); Value s2_49492 = ({ Obj* t94167 = object(7); t94167->put(NM(425), get(q2_49475, NM(425), SITE(60492))); t94167->put(NM(7), add(a2_49476, Value(1.0))); t94167->put(NM(370), Value((-1.0))); t94167->put(NM(361), (truthy(({ const Value t94168[] = {t_49490, add(kick_49481, Value(0.2)), add(kick_49481, Value(2.6))}; call(G.on11_6340, undefined, t94168, uint32_t(3)); })) ? get(q2_49475, NM(2491), SITE(60493)) : get(q2_49475, NM(723), SITE(60494)))); t94167->put(NM(174), t_49490); copyInto(t94167, (truthy(get(q2_49475, NM(761), SITE(60497))) ? made(SHAPE(184), {get(q2_49475, NM(761), SITE(60495)), get(q2_49475, NM(512), SITE(60496))}) : Value(0.0))); copyInto(t94167, (truthy(get(q2_49475, NM(286), SITE(60498))) ? made(SHAPE(346), {Value(1.0)}) : Value(0.0))); Value{t94167}; }); Value o_49493 = ({ const Value t94169[] = {q2_49475, c2_49471, t_49490, kick_49481}; call(G.props_6348, undefined, t94169, uint32_t(4)); }); Value z_49494 = ({ const Value t94170[] = {G22_49474, get(d_49472, NM(302), SITE(60499)), t_49490}; call(G.see2_6353, undefined, t94170, uint32_t(3)); });
if (truthy(({ const Value t94172 = ({ const Value t94171[] = {t_49490, A3_49483, D11_49486}; call(G.on11_6340, undefined, t94171, uint32_t(3)); }); !truthy(t94172) ? t94172 : m3_49491; }))) {
(void)({ const double t94173 = 1.0; set(m3_49491, NM(1135), Value(t94173), SITE(60500)); t94173; });
}
return made(SHAPE(1159), {made(SHAPE(1160), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_49490) - num(kick_49481))) * 0.06))))}), ({ Arr* t94174 = array(3); spread(t94174, get(o_49493, NM(2413), SITE(60501))); t94174->push(s2_49492); spread(t94174, (truthy(({ const Value t94175 = m3_49491; !truthy(t94175) ? t94175 : Value(!truthy(get(m3_49491, NM(1135), SITE(60502)))); })) ? listed({m3_49491}) : Value(array()))); Value{t94174}; }), get(o_49493, NM(158), SITE(60503)), get(z_49494, NM(433), SITE(60504)), ({ Arr* t94176 = array(3); spread(t94176, get(z_49494, NM(159), SITE(60505))); spread(t94176, (truthy(({ const Value t94177[] = {t_49490, A3_49483, B14_49484}; call(G.on11_6340, undefined, t94177, uint32_t(3)); })) ? listed({Value(function(w6681, "", 1, {f3_49477, d_49472}, 2))}) : Value(array()))); spread(t94176, get(o_49493, NM(149), SITE(60506))); Value{t94176}; })});
}
// function 184336
Value w6684(const Call& c) { (void)c;   const Value P15_49498 = c.fn->held_()[0]; const double w_49515 = num(c.fn->held_()[1]);  Value p_49516 = c[0]; 
return ({ const Value t94214 = p_49516; ({ const Value t94215[] = {Value((num(get(P15_49498, NM(186), SITE(60540))) - 0.9)), Value(0.02), Value(function(w6685, "", 1, {Value(w_49515)}, 2))}; invoke(t94214, NM(664), SITE(60541), t94215, uint32_t(3)); }); });
}
// function 184416
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49583 = c[0]; 
(void)({ const Value t94345 = p2_49583; ({ const Value t94346[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4886), G.INK15_6338, Value(0.02)}; invoke(t94345, NM(61), SITE(60646), t94346, uint32_t(7)); }); });
(void)({ const Value t94347 = p2_49583; ({ const Value t94348[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4887), G.INK15_6338, Value(0.01)}; invoke(t94347, NM(61), SITE(60647), t94348, uint32_t(7)); }); });
return undefined;
}
// crease 188997
Value f6782(double x_49925, Value y_49926, Value p_49908) { 
return ({ const Value t95018 = p_49908; ({ const Value t95019[] = {listed({listed({Value(x_49925), Value((num(y_49926) - 0.006))}), listed({Value((x_49925 + 0.004)), add(y_49926, Value(0.006))})}), TX(5015), Value(0.0022)}; invoke(t95018, NM(117), SITE(61193), t95019, uint32_t(3)); }); });
}
// function 195986
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value b_50195 = c[0]; 
return ({ const Value t96156 = get(b_50195, NM(18), SITE(62341)); ({ const Value t96157[] = {TX(2612), Value(({ Value t96158 = get(get(b_50195, NM(105), SITE(62342)), NM(1127), SITE(62343)); equal(t96158, call(G.lit7_7116, undefined, nullptr, uint32_t(0))); }))}; invoke(t96156, NM(19), SITE(62344), t96157, uint32_t(2)); }); });
}
// angle 197696
Value w6917(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6985, NM(2640), SITE(63954));
}
// tank 30
Value w6944(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_233;
}
// draw 594
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50600 = c[0]; Value dt_50601 = c[1]; 
Value x_50602 = ({ const Value t98209 = get(self, NM(103), SITE(64578)); invoke(t98209, NM(1285), SITE(64579), nullptr, uint32_t(0)); });
if ((!truthy(x_50602) || !truthy(get(self, NM(127), SITE(64580))))) {
return undefined;
}
if (truthy(({ const Value t98210 = get(get(self, NM(103), SITE(64581)), NM(2569), SITE(64582)); truthy(t98210) ? t98210 : Value(!truthy(get(self, NM(124), SITE(64583)))); }))) {
(void)({ const Value t98212 = ({ const Value t98211 = self; invoke(t98211, NM(142), SITE(64584), nullptr, uint32_t(0)); }); set(self, NM(124), t98212, SITE(64585)); t98212; });
}
const Value t98213 = get(self, NM(124), SITE(64586)); needObject(t98213); Value cw_50603 = get(t98213, NM(863), SITE(64587)); Value row9_50604 = get(t98213, NM(1494), SITE(64588)); Value out10_50605 = get(t98213, NM(143), SITE(64589)); double pad3_50606 = 8.0; bool tight2_50607 = less(row9_50604, Value(27.0), 0); Value big4_50608 = (tight2_50607 ? ({ const Value t98214[] = {Value((num(row9_50604) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t98214, uint32_t(3)); }) : Value(17.0)); Value small11_50609 = (tight2_50607 ? ({ const Value t98215[] = {Value((num(row9_50604) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t98215, uint32_t(3)); }) : Value(12.5)); double foot8_50610 = (tight2_50607 ? 4.0 : 6.0); double base11_50611 = (foot8_50610 + (tight2_50607 ? 3.5 : 5.0));
(void)({ const Value t98216 = get(self, NM(103), SITE(64590)); ({ const Value t98217[] = {Value(function(w7010, "", 1, {out10_50605, cw_50603, Value(pad3_50606), row9_50604, Value(base11_50611), small11_50609, Value(foot8_50610)}, 2))}; invoke(t98216, NM(1963), SITE(64591), t98217, uint32_t(1)); }); });
for (Walk t98218(out10_50605); t98218.next();) { Value i_50618 = t98218.now();
if (truthy(get(i_50618, NM(186), SITE(64592)))) {
{
const Value t98219 = listOf(get(i_50618, NM(186), SITE(64593))); Value k_50619 = element(t98219, 0.0); Value unit5_50620 = element(t98219, 2.0); Value dec_50621 = element(t98219, 3.0); Value top3_50622 = element(t98219, 4.0); Value warn_50623 = element(t98219, 5.0); Value alarm_50624 = element(t98219, 6.0); Value t98220 = element(t98219, 7.0); if (t98220.undef()) t98220 = Value(0.0); Value low9_50625 = t98220; Value t98221 = element(t98219, 8.0); if (t98221.undef()) t98221 = Value(1.0); Value mul3_50626 = t98221; Value t98222 = element(t98219, 9.0); if (t98222.undef()) t98222 = Value(0.0); Value plus2_50627 = t98222; Value v_50628 = add(Value((num(({ const Value t98223 = element(t_50600, k_50619); !t98223.none() ? t98223 : Value(0.0); })) * num(mul3_50626))), plus2_50627); double px3_50629 = ((num(get(i_50618, NM(178), SITE(64594))) * num(cw_50603)) + pad3_50606); double W9_50630 = (num(cw_50603) - (pad3_50606 * 2.0)); double y_50631 = (num(add(get(i_50618, NM(8), SITE(64595)), row9_50604)) - foot8_50610); double p_50633 = f7011(v_50628, low9_50625, top3_50622, W9_50630); double z_50634 = f7011((less(Value(0.0), low9_50625, 1) ? Value(0.0) : low9_50625), low9_50625, top3_50622, W9_50630);
Value c2_50635 = ({ const Value t98224[] = {k_50619, v_50628, warn_50623, alarm_50624}; call(G.worry_119, undefined, t98224, uint32_t(4)); });
Value pk_50636 = ({ const Value t98225 = element(get(self, NM(2692), SITE(64596)), k_50619); !t98225.none() ? t98225 : Value(p_50633); });
(void)(pk_50636 = (less(Value(p_50633), pk_50636, 1) ? Value(p_50633) : ({ Value t98227 = pk_50636; add(t98227, Value(({ double t98226 = (p_50633 - num(pk_50636)); (t98226 * Jmin(1.0, (num(dt_50601) * 0.7))); }))); })));
(void)({ Value t98229 = get(self, NM(2692), SITE(64597)); ({ const Value t98228 = pk_50636; put(t98229, k_50619, t98228); t98228; }); });
(void)({ const Value t98230 = c2_50635; set(x_50602, NM(27), t98230, SITE(64598)); t98230; });
(void)({ const Value t98231 = x_50602; ({ const Value t98232[] = {Value((px3_50629 + Jmin(p_50633, z_50634))), Value(y_50631), Value(std::fabs((p_50633 - z_50634))), Value(2.0)}; invoke(t98231, NM(46), SITE(64599), t98232, uint32_t(4)); }); });
(void)({ const Value t98233 = get(G.C_30, NM(215), SITE(64600)); set(x_50602, NM(27), t98233, SITE(64601)); t98233; });
(void)({ const Value t98234 = x_50602; ({ const Value t98235[] = {Value((num(add(Value(px3_50629), pk_50636)) - 0.5)), Value((y_50631 - (tight2_50607 ? 1.0 : 2.0))), Value(1.0), Value((tight2_50607 ? 4.0 : 5.0))}; invoke(t98234, NM(46), SITE(64602), t98235, uint32_t(4)); }); });
(void)({ const Value t98236 = get(G.C_30, NM(39), SITE(64603)); set(x_50602, NM(27), t98236, SITE(64604)); t98236; });
(void)({ const Value t98237 = x_50602; ({ const Value t98238[] = {Value(((px3_50629 + p_50633) - 1.0)), Value((y_50631 - (tight2_50607 ? 2.0 : 3.0))), Value(2.0), Value((tight2_50607 ? 5.0 : 7.0))}; invoke(t98237, NM(46), SITE(64605), t98238, uint32_t(4)); }); });
(void)({ const Value t98240 = ({ const Value t98239[] = {Value(Jmin(11.0, num(small11_50609)))}; call(G.F_31, undefined, t98239, uint32_t(1)); }); set(x_50602, NM(26), t98240, SITE(64606)); t98240; });
Value uw_50637 = get(({ const Value t98241 = x_50602; ({ const Value t98242[] = {unit5_50620}; invoke(t98241, NM(28), SITE(64607), t98242, uint32_t(1)); }); }), NM(29), SITE(64608));
(void)({ Value t98247 = ({ const Value t98243[] = {({ const Value t98244 = get(self, NM(989), SITE(64609)); ({ const Value t98245[] = {k_50619, v_50628, Value((num(top3_50622) - num(low9_50625))), dec_50621}; invoke(t98244, NM(81), SITE(64610), t98245, uint32_t(4)); }); }), dec_50621}; call(G.fix_32, undefined, t98243, uint32_t(2)); }); double t98248 = (((px3_50629 + W9_50630) - num(uw_50637)) - 4.0); Value t98249 = ({ const Value t98246[] = {big4_50608, Value(600.0)}; call(G.F_31, undefined, t98246, uint32_t(2)); }); f4(x_50602, t98247, Value(t98248), Value((y_50631 - (tight2_50607 ? 3.5 : 5.0))), t98249, (equal(c2_50635, get(G.C_30, NM(211), SITE(64612))) ? get(G.C_30, NM(39), SITE(64611)) : c2_50635), undefined); });
}
}
}
return undefined;
}
// Y 1345
Value w7128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_51113 = num(c.fn->held_()[0]); const double H7_51114 = num(c.fn->held_()[1]);  Value v_51128 = c[0]; 
return Value((base11_51113 - (num(({ const Value t99385[] = {Value((num(v_51128) / num(get(self, NM(13), SITE(65636)))))}; call(G.clamp_34, undefined, t99385, uint32_t(1)); })) * H7_51114)));
}
// paper2 2114
Value f7205(double x_51580, double y_51581, double r4_51582, double k_51583, Value p_51574) { 
(void)({ const Value t100483 = p_51574; ({ const Value t100484[] = {Value(x_51580), Value(y_51581), Value((r4_51582 + 1.6)), TX(5544)}; invoke(t100483, NM(349), SITE(66330), t100484, uint32_t(4)); }); });
(void)({ const Value t100485 = p_51574; ({ const Value t100486[] = {Value((x_51580 + k_51583)), Value((y_51581 - (k_51583 * 0.6))), Value(r4_51582), ({ const Value t100487 = p_51574; ({ const Value t100488[] = {Value((x_51580 - r4_51582)), Value((y_51581 - r4_51582)), Value((x_51580 + r4_51582)), Value((y_51581 + r4_51582)), TX(5765), TX(5766)}; invoke(t100487, NM(335), SITE(66331), t100488, uint32_t(6)); }); })}; invoke(t100485, NM(349), SITE(66332), t100486, uint32_t(4)); }); });
(void)({ const Value t100489 = p_51574; ({ const Value t100490[] = {Value((x_51580 + k_51583)), Value((y_51581 - (k_51583 * 0.6))), Value((r4_51582 - 1.4)), Value(0.8), TX(5759)}; invoke(t100489, NM(48), SITE(66333), t100490, uint32_t(5)); }); });
return undefined;
}
// live 3446
Value w7319(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51221 = c.fn->held_()[0]; const Value fuel2_51224 = c.fn->held_()[1]; const Value oilT2_51222 = c.fn->held_()[2]; const Value water5_51223 = c.fn->held_()[3]; const Value clk2_51218 = c.fn->held_()[4]; const Value clamp64_51220 = c.fn->held_()[5]; const Value SANS3_51232 = c.fn->held_()[6]; const Value SOFT11_51236 = c.fn->held_()[7]; const Value TOP17_51240 = c.fn->held_()[8]; const Value bodyOf3_51230 = c.fn->held_()[9]; const Value U2_51229 = c.fn->held_()[10];  Value p_52400 = c[0]; Value S44_52401 = c[1]; Value D11_52402 = c[2]; Value v_52403 = c[3]; 
Value t_52404 = get(v_52403, NM(174), SITE(67492)); Value O2_52405 = TX(5562); Value hub2_52406 = TX(5595);
(void)({ const Value t102477 = listed({({ const Value t102473[] = {t_52404}; call(oilP2_51221, undefined, t102473, uint32_t(1)); }), ({ const Value t102474[] = {t_52404, D11_52402}; call(fuel2_51224, undefined, t102474, uint32_t(2)); }), ({ const Value t102475[] = {t_52404}; call(oilT2_51222, undefined, t102475, uint32_t(1)); }), ({ const Value t102476[] = {t_52404}; call(water5_51223, undefined, t102476, uint32_t(1)); })}); ({ const Value t102478[] = {Value(function(w7320, "", 2, {p_52400, clk2_51218, clamp64_51220, O2_52405, hub2_52406, self}, 2))}; invoke(t102477, NM(21), SITE(67493), t102478, uint32_t(1)); }); });
(void)({ const Value t102484 = listed({listed({TX(5833), ({ const Value t102479 = get(v_52403, NM(220), SITE(67494)); !truthy(t102479) ? t102479 : Value(!truthy(get(t_52404, NM(2532), SITE(67495)))); })}), listed({TX(5833), ({ const Value t102482 = ({ const Value t102480 = get(v_52403, NM(220), SITE(67496)); !truthy(t102480) ? t102480 : get(t_52404, NM(2532), SITE(67497)); }); !truthy(t102482) ? t102482 : Value(less(({ const Value t102481 = get(t_52404, NM(2695), SITE(67498)); truthy(t102481) ? t102481 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102483 = get(v_52403, NM(220), SITE(67499)); !truthy(t102483) ? t102483 : Value(!!truthy(get(t_52404, NM(2696), SITE(67500)))); })}), listed({TX(5833), Value(!!truthy(get(t_52404, NM(1512), SITE(67501))))})}); ({ const Value t102485[] = {Value(function(w7321, "", 2, {p_52400}, 2))}; invoke(t102484, NM(21), SITE(67502), t102485, uint32_t(1)); }); });
(void)({ const Value t102486 = p_52400; ({ const Value t102487[] = {get(v_52403, NM(38), SITE(67503)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t102488 = v_52403; ({ const Value t102489[] = {TX(6085), TX(6091)}; invoke(t102488, NM(190), SITE(67504), t102489, uint32_t(2)); }); }), ({ Obj* t102490 = object(2); copyInto(t102490, SANS3_51232); t102490->put(NM(1960), Value(14.0)); Value{t102490}; })}; invoke(t102486, NM(2732), SITE(67505), t102487, uint32_t(6)); }); });
(void)f7152(p_52400, get(v_52403, NM(1110), SITE(67506)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT11_51236);
for (Walk t102491(listed({listed({Value((-58.0)), ({ const Value t102493[] = {Value(((-128.0) + (256.0 * num(f7157(v_52403, (less(({ const Value t102494 = get(get(D11_52402, NM(1137), SITE(67507)), NM(2525), SITE(67508)); truthy(t102494) ? t102494 : Value(0.0); }), Value(215.0), 1) ? f7153(D11_52402, TOP17_51240, bodyOf3_51230) : Value(220.0)), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102493, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t102495 = p_52400; ({ const Value t102496[] = {S44_52401, get(v_52403, NM(0), SITE(67509))}; invoke(t102495, NM(1502), SITE(67510), t102496, uint32_t(2)); }); })})})); t102491.next();) { const Value t102492 = listOf(t102491.now()); Value x_52414 = element(t102492, 0.0); Value w_52415 = element(t102492, 1.0);
{
(void)({ const Value t102497 = p_52400; ({ const Value t102498[] = {x_52414, Value((-4.0)), w_52415, TX(5537), Value(46.0), Value(4.2), O2_52405, Value(0.0)}; invoke(t102497, NM(1512), SITE(67511), t102498, uint32_t(8)); }); });
(void)({ const Value t102499 = p_52400; ({ const Value t102500[] = {x_52414, Value((-4.0)), Value(9.5), hub2_52406}; invoke(t102499, NM(349), SITE(67512), t102500, uint32_t(4)); }); });
(void)({ const Value t102501 = p_52400; ({ const Value t102502[] = {x_52414, Value((-4.0)), Value(9.5), Value(1.0), TX(5736)}; invoke(t102501, NM(48), SITE(67513), t102502, uint32_t(5)); }); });
}
}
return undefined;
}
// z 4567
Value f7374(Value k_52774, double ax2_52775, double ay2_52776, double bx4_52777, double by3_52778, Value lit8_52761, Value x_52754, Value ch2_52764) { 
if (equal(Value(f7373(k_52774, ch2_52764)), lit8_52761)) {
{
(void)({ const Value t103213 = x_52754; ({ const Value t103214[] = {Value(ax2_52775), Value(ay2_52776)}; invoke(t103213, NM(326), SITE(67954), t103214, uint32_t(2)); }); });
(void)({ const Value t103215 = x_52754; ({ const Value t103216[] = {Value(bx4_52777), Value(by3_52778)}; invoke(t103215, NM(276), SITE(67955), t103216, uint32_t(2)); }); });
}
}
return undefined;
}
// steel 4705
Value w7389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52857 = c[0]; Value py2_52858 = c[1]; Value r4_52859 = c[2]; 
if (truthy(get(self, NM(607), SITE(68049)))) {
return TX(5798);
}
Value g_52860 = ({ const Value t103344 = get(self, NM(7), SITE(68050)); ({ const Value t103345[] = {px3_52857, Value((num(py2_52858) - num(r4_52859))), px3_52857, add(py2_52858, r4_52859)}; invoke(t103344, NM(301), SITE(68051), t103345, uint32_t(4)); }); });
(void)({ const Value t103346 = listed({listed({Value(0.0), TX(5740)}), listed({Value(0.5), TX(659)}), listed({Value(1.0), TX(4417)})}); ({ const Value t103347[] = {Value(function(w7390, "", 1, {g_52860}, 2))}; invoke(t103346, NM(21), SITE(68052), t103347, uint32_t(1)); }); });
return g_52860;
}
// function 4970
Value w7428(const Call& c) { (void)c;   const Value X_53081 = c.fn->held_()[0]; const Value Y_53082 = c.fn->held_()[1];  const Value t103756 = listOf(c[0]); Value x_53083 = element(t103756, 0.0); Value y_53084 = element(t103756, 1.0); Value r4_53085 = element(t103756, 2.0); 
return Value(less(Value(({ double t103757 = (num(X_53081) - num(x_53083)); Jhypot(t103757, (num(Y_53082) - num(y_53084))); })), r4_53085, 0));
}
// function 5083
Value w7449(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53144 = c.fn->held_()[0];  Value f3_53149 = c[0]; Value i_53150 = c[1]; 
double x_53151 = (82.0 + (double(i32(num(i_53150)) & i32(1.0)) * 40.0)); double y_53152 = ((-31.0) + (double(i32(num(i_53150)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t103914 = p_53144; ({ const Value t103915[] = {Value(x_53151), Value(y_53152), ({ const Value t103916[] = {Value(((-58.0) + (116.0 * num(({ const Value t103917[] = {f3_53149}; call(G.clamp2_136, undefined, t103917, uint32_t(1)); })))))}; call(G.clk_137, undefined, t103916, uint32_t(1)); }), TX(5566), Value(16.0), Value(2.6), TX(6184), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t103914, NM(1512), SITE(68431), t103915, uint32_t(9)); }); });
(void)({ const Value t103918 = p_53144; ({ const Value t103919[] = {Value(x_53151), Value(y_53152), Value(3.4), TX(6189)}; invoke(t103918, NM(349), SITE(68432), t103919, uint32_t(4)); }); });
return undefined;
}
// back 5764
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value p_53403 = c[0]; Value S44_53404 = c[1]; 
double q2_53405 = 97.0; double c2_53406 = 44.0; Value O2_53407 = listed({Value((-c2_53406)), Value((-q2_53405)), Value(c2_53406), Value((-q2_53405)), Value(q2_53405), Value((-c2_53406)), Value(q2_53405), Value(c2_53406), Value(c2_53406), Value(q2_53405), Value((-c2_53406)), Value(q2_53405), Value((-q2_53405)), Value(c2_53406), Value((-q2_53405)), Value((-c2_53406))});
(void)({ const Value t104983 = p_53403; ({ const Value t104984[] = {O2_53407, Value(7.0), TX(5824), TX(6029), Value(1.4)}; invoke(t104983, NM(581), SITE(69102), t104984, uint32_t(5)); }); });
(void)({ const Value t104985 = p_53403; ({ const Value t104986[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6399)}; invoke(t104985, NM(2742), SITE(69103), t104986, uint32_t(5)); }); });
for (Walk t104987(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t104987.next();) { const Value t104988 = listOf(t104987.now()); Value a2_53408 = element(t104988, 0.0); Value b_53409 = element(t104988, 1.0);
{
(void)({ const Value t104989 = p_53403; ({ const Value t104990[] = {Value((num(a2_53408) * 68.0)), Value((num(b_53409) * 68.0)), Value(8.6), TX(6336)}; invoke(t104989, NM(349), SITE(69104), t104990, uint32_t(4)); }); });
(void)({ const Value t104991 = p_53403; ({ const Value t104992[] = {Value((num(a2_53408) * 68.0)), Value((num(b_53409) * 68.0)), Value(6.4), Value(((num(a2_53408) * num(b_53409)) * 0.8))}; invoke(t104991, NM(2744), SITE(69105), t104992, uint32_t(4)); }); });
}
}
(void)({ const Value t104993 = p_53403; ({ const Value t104994[] = {Value(0.0), Value(0.0), Value(87.0), TX(5516)}; invoke(t104993, NM(349), SITE(69106), t104994, uint32_t(4)); }); });
(void)({ const Value t104995 = p_53403; ({ const Value t104996[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5771)}; invoke(t104995, NM(48), SITE(69107), t104996, uint32_t(5)); }); });
(void)({ const Value t104997 = p_53403; ({ const Value t104998[] = {Value(0.0), Value(0.0), Value(83.0), TX(6400), TX(6401)}; invoke(t104997, NM(914), SITE(69108), t104998, uint32_t(5)); }); });
(void)({ const Value t104999 = p_53403; ({ const Value t105000[] = {S44_53404, Value(77.0), made(SHAPE(1355), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6402), Value(0.0), TX(6403)})})}; invoke(t104999, NM(2733), SITE(69109), t105000, uint32_t(3)); }); });
(void)({ const Value t105001 = p_53403; ({ const Value t105002[] = {S44_53404, Value(50.0), Value(18.0), TX(6402), made(SHAPE(1311), {G.AIR2_171})}; invoke(t105001, NM(2734), SITE(69110), t105002, uint32_t(5)); }); });
(void)({ const Value t105003 = p_53403; ({ const Value t105004[] = {TX(6404), Value((-4.0)), Value(27.0), Value(10.5), TX(6402), made(SHAPE(1343), {TX(5979), Value(700.0), Value(44.0)})}; invoke(t105003, NM(39), SITE(69111), t105004, uint32_t(6)); }); });
(void)({ const Value t105005 = p_53403; ({ const Value t105006[] = {(equal(get(S44_53404, NM(2735), SITE(69112)), Value(100.0)) ? TX(6405) : TX(6406)), Value((-5.0)), Value(38.5), Value(6.4), TX(6403), made(SHAPE(1362), {TX(5979), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t105005, NM(440), SITE(69113), t105006, uint32_t(6)); }); });
(void)({ const Value t105007 = p_53403; ({ const Value t105008[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4856), TX(6407)}; invoke(t105007, NM(476), SITE(69114), t105008, uint32_t(7)); }); });
return undefined;
}
// major 5808
Value w7499(const Call& c) { (void)c;     Value r4_53424 = c[0]; 
return Value((less(r4_53424, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// back 5956
Value w7510(const Call& c) { Globals& G = *now_; (void)c;     Value p_53483 = c[0]; Value S44_53484 = c[1]; 
(void)({ const Value t105228 = p_53483; ({ const Value t105229[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5832), TX(6443), Value(1.4)}; invoke(t105228, NM(581), SITE(69256), t105229, uint32_t(5)); }); });
(void)({ const Value t105230 = p_53483; ({ const Value t105231[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(6012)}; invoke(t105230, NM(581), SITE(69257), t105231, uint32_t(3)); }); });
(void)({ const Value t105232 = p_53483; ({ const Value t105233[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6444)}; invoke(t105232, NM(349), SITE(69258), t105233, uint32_t(4)); }); });
(void)({ const Value t105234 = p_53483; ({ const Value t105235[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6445), TX(6446)}; invoke(t105234, NM(914), SITE(69259), t105235, uint32_t(5)); }); });
(void)({ const Value t105236 = p_53483; ({ const Value t105237[] = {S44_53484, Value(85.0), made(SHAPE(1341), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6447), TX(6447), TX(6448)}), TX(6449)})}; invoke(t105236, NM(2733), SITE(69260), t105237, uint32_t(3)); }); });
(void)({ const Value t105238 = p_53483; ({ const Value t105239[] = {S44_53484, get(S44_53484, NM(24), SITE(69261)), get(S44_53484, NM(130), SITE(69262)), Value(86.0), Value(2.4), TX(6449)}; invoke(t105238, NM(1112), SITE(69263), t105239, uint32_t(6)); }); });
(void)({ const Value t105240 = p_53483; ({ const Value t105241[] = {S44_53484, Value(62.0), Value(13.5), TX(6447), made(SHAPE(1296), {({ Obj* t105242 = object(2); copyInto(t105242, G.SANS_166); t105242->put(NM(174), Value(0.14)); Value{t105242}; }), TX(6450)})}; invoke(t105240, NM(2734), SITE(69264), t105241, uint32_t(5)); }); });
(void)({ const Value t105243 = p_53483; ({ const Value t105244[] = {add(TX(5584), get(S44_53484, NM(2735), SITE(69265))), Value((-42.0)), Value(38.0), Value(8.0), TX(6451)}; invoke(t105243, NM(440), SITE(69266), t105244, uint32_t(5)); }); });
for (Walk t105245(listed({listed({Value(55.0), TX(1387)}), listed({Value(105.0), TX(1827)})})); t105245.next();) { const Value t105246 = listOf(t105245.now()); Value px3_53485 = element(t105246, 0.0); Value a2_53486 = element(t105246, 1.0);
{
double y_53487 = (equal(px3_53485, Value(55.0)) ? (-57.0) : (-40.0)); double r4_53488 = 24.0;
(void)({ const Value t105247 = p_53483; ({ const Value t105248[] = {px3_53485, Value(y_53487), Value(r4_53488), TX(6444)}; invoke(t105247, NM(349), SITE(69267), t105248, uint32_t(4)); }); });
(void)({ const Value t105249 = p_53483; ({ const Value t105250[] = {px3_53485, Value(y_53487), Value((r4_53488 - 1.2)), TX(6445), TX(6446)}; invoke(t105249, NM(914), SITE(69268), t105250, uint32_t(5)); }); });
{ double i_53489 = 0.0;
for (; (i_53489 <= 4.0); (i_53489 = (i_53489 + 1.0))) {
{
Value q2_53490 = ({ const Value t105252[] = {Value(((-70.0) + (i_53489 * 35.0)))}; call(G.clk_137, undefined, t105252, uint32_t(1)); }); double c2_53491 = std::cos(num(q2_53490)); double s2_53492 = std::sin(num(q2_53490));
(void)({ const Value t105253 = p_53483; ({ const Value t105254[] = {(equal(px3_53485, Value(55.0)) ? ((i_53489 == 4.0) ? TX(6449) : TX(6447)) : (truthy(i_53489) ? TX(6447) : TX(6449))), Value((truthy(Jmod(i_53489, 2.0)) ? 1.2 : 2.2)), add(px3_53485, Value((c2_53491 * 20.6))), Value(((y_53487 + 5.0) + (s2_53492 * 20.6))), add(px3_53485, Value((c2_53491 * 15.0))), Value(((y_53487 + 5.0) + (s2_53492 * 15.0)))}; invoke(t105253, NM(49), SITE(69269), t105254, uint32_t(6)); }); });
}
} }
(void)({ const Value t105255 = p_53483; ({ const Value t105256[] = {(equal(px3_53485, Value(55.0)) ? TX(5494) : TX(5491)), px3_53485, Value((y_53487 + 15.0)), Value(7.6), TX(6447), made(SHAPE(185), {Value(6.4)})}; invoke(t105255, NM(440), SITE(69270), t105256, uint32_t(6)); }); });
}
}
(void)({ const Value t105257 = p_53483; ({ const Value t105258[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6452), TX(6453), Value(1.4)}; invoke(t105257, NM(476), SITE(69271), t105258, uint32_t(8)); }); });
(void)({ const Value t105259 = p_53483; ({ const Value t105260[] = {TX(6362), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t105259, NM(49), SITE(69272), t105260, uint32_t(6)); }); });
return undefined;
}
// live 6733
Value w7598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53868 = c[0]; Value S44_53869 = c[1]; Value D11_53870 = c[2]; Value v_53871 = c[3]; 
(void)({ const Value t106372[] = {Value(38.0), Value(function(w7599, "", 2, {v_53871, S44_53869, p_53868, self}, 2))}; call(G.rowOf_175, undefined, t106372, uint32_t(2)); });
(void)({ const Value t106373 = p_53868; ({ const Value t106374[] = {get(v_53871, NM(1110), SITE(70002)), Value((-2.0)), Value(5.0), Value(38.0), TX(6647), TX(6648), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t106373, NM(343), SITE(70003), t106374, uint32_t(7)); }); });
(void)({ const Value t106375 = p_53868; ({ const Value t106376[] = {get(v_53871, NM(2740), SITE(70004)), Value(54.0), Value(18.0), Value(9.0), TX(6649), made(SHAPE(1299), {Value(24.0)})}; invoke(t106375, NM(39), SITE(70005), t106376, uint32_t(6)); }); });
(void)({ const Value t106377 = p_53868; ({ const Value t106378[] = {get(v_53871, NM(38), SITE(70006)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t106379 = v_53871; ({ const Value t106380[] = {TX(6647), TX(6650)}; invoke(t106379, NM(190), SITE(70007), t106380, uint32_t(2)); }); }), TX(6648)}; invoke(t106377, NM(343), SITE(70008), t106378, uint32_t(6)); }); });
Value f3_53872 = (truthy(get(v_53871, NM(72), SITE(70011))) ? Value(1.0) : (truthy(get(v_53871, NM(220), SITE(70010))) ? ({ const Value t106381[] = {get(v_53871, NM(174), SITE(70009)), D11_53870}; call(G.fuel_157, undefined, t106381, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t106382 = p_53868; ({ const Value t106383[] = {TX(5491), Value(108.0), Value((-8.0)), Value(8.4), TX(6649)}; invoke(t106382, NM(39), SITE(70012), t106383, uint32_t(5)); }); });
(void)({ const Value t106384[] = {Value(8.0), Value(function(w7600, "", 2, {p_53868, f3_53872}, 2))}; call(G.rowOf_175, undefined, t106384, uint32_t(2)); });
return undefined;
}
// rad 7471
Value w7661(const Call& c) { (void)c;     Value d_54269 = c[0]; 
return Value((((num(d_54269) - 90.0) * M_PI) / 180.0));
}
// mark 8120
Value w7751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54587 = c[0]; Value glow4_54588 = c[1]; 
return ({ Value t107962 = ({ Value t107961 = get(G.U_21, NM(126), SITE(71567)); add(t107961, (truthy(get(self, NM(66), SITE(71568))) ? Value(num(({ const Value t107960[] = {t_54587}; call(G.lit_238, undefined, t107960, uint32_t(1)); }))) : TX(2))); }); add(t107962, Value(Jround((num(glow4_54588) * 8.0)))); });
}
// trip 8127
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_54591 = ({ Value t107965 = get(self, NM(474), SITE(71571)); (num(t107965) * num(get(G.U_21, NM(152), SITE(71572)))); });
return ((w_54591 < 1000.0) ? ({ const Value t107966 = Value(w_54591); ({ const Value t107967[] = {Value(1.0)}; invoke(t107966, NM(437), SITE(71573), t107967, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_54591)))));
}
// shine 8245
Value w7762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54641 = c[0]; Value glow4_54642 = c[1]; Value D11_54643 = c[2]; 
if (!less(glow4_54642, Value(0.02), 1)) {
return undefined;
}
Value l_54644 = ({ const Value t108126 = ({ const Value t108124 = get(self, NM(207), SITE(71722)); ({ const Value t108125[] = {Value(function(w7763, "", 1, {}, 2))}; invoke(t108124, NM(70), SITE(71723), t108125, uint32_t(1)); }); }); ({ const Value t108127[] = {Value(function(w7764, "", 1, {}, 2))}; invoke(t108126, NM(16), SITE(71724), t108127, uint32_t(1)); }); });
if (truthy(({ const Value t108128 = D11_54643; !truthy(t108128) ? t108128 : Value(!truthy(get(D11_54643, NM(150), SITE(71725)))); }))) {
(void)({ const Value t108129 = l_54644; ({ const Value t108130[] = {listed({get(D11_54643, NM(7), SITE(71726)), Value((-num(get(D11_54643, NM(8), SITE(71727))))), get(D11_54643, NM(61), SITE(71728)), ({ const Value t108139 = ({ const Value t108138 = ({ Value t108132; t108132 = ({ const Value t108133 = element(get(self, NM(207), SITE(71729)), 0.0); if (t108133.none()) goto L108131; get(t108133, NM(126), SITE(71730)); }); L108131: t108132; }); truthy(t108138) ? t108138 : ({ Value t108135; t108135 = ({ const Value t108137 = ({ const Value t108136 = element(get(self, NM(207), SITE(71731)), 0.0); if (t108136.none()) goto L108134; get(t108136, NM(2781), SITE(71732)); }); if (t108137.none()) goto L108134; element(t108137, 0.0); }); L108134: t108135; }); }); truthy(t108139) ? t108139 : TX(6612); })})}; invoke(t108129, NM(2), SITE(71733), t108130, uint32_t(1)); }); });
}
(void)({ const Value t108140 = x_54641; invoke(t108140, NM(35), SITE(71734), nullptr, uint32_t(0)); });
(void)({ const Value t108141 = TX(533); set(x_54641, NM(517), t108141, SITE(71735)); t108141; });
for (Walk t108142(l_54644); t108142.next();) { const Value t108143 = listOf(t108142.now()); Value X_54647 = element(t108143, 0.0); Value Y_54648 = element(t108143, 1.0); Value r4_54649 = element(t108143, 2.0); Value n3_54650 = element(t108143, 3.0);
{
Value q2_54651 = ({ const Value t108144[] = {n3_54650}; call(G.rgb_192, undefined, t108144, uint32_t(1)); }); Value y_54652 = add(Y_54648, Value((num(r4_54649) * 0.22))); double R6_54653 = (num(r4_54649) * 1.9); Value g_54654 = ({ const Value t108145 = x_54641; ({ const Value t108146[] = {X_54647, y_54652, Value((num(r4_54649) * 0.7)), X_54647, y_54652, Value(R6_54653)}; invoke(t108145, NM(44), SITE(71736), t108146, uint32_t(6)); }); });
for (Walk t108147(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t108147.next();) { const Value t108148 = listOf(t108147.now()); Value at19_54655 = element(t108148, 0.0); Value a2_54656 = element(t108148, 1.0);
(void)({ const Value t108149 = g_54654; ({ const Value t108150[] = {at19_54655, ({ const Value t108151[] = {q2_54651, Value((num(a2_54656) * num(glow4_54642)))}; call(G.css_193, undefined, t108151, uint32_t(2)); })}; invoke(t108149, NM(45), SITE(71737), t108150, uint32_t(2)); }); });
}
(void)({ const Value t108152 = x_54641; invoke(t108152, NM(35), SITE(71738), nullptr, uint32_t(0)); });
(void)({ const Value t108153 = x_54641; invoke(t108153, NM(119), SITE(71739), nullptr, uint32_t(0)); });
(void)({ const Value t108154 = x_54641; ({ const Value t108155[] = {Value((num(X_54647) - R6_54653)), Value((num(Y_54648) - (num(r4_54649) * 1.36))), Value((2.0 * R6_54653)), Value((num(r4_54649) * 3.6))}; invoke(t108154, NM(120), SITE(71740), t108155, uint32_t(4)); }); });
(void)({ const Value t108156 = x_54641; invoke(t108156, NM(121), SITE(71741), nullptr, uint32_t(0)); });
(void)({ const Value t108157 = g_54654; set(x_54641, NM(27), t108157, SITE(71742)); t108157; });
(void)({ const Value t108158 = x_54641; invoke(t108158, NM(119), SITE(71743), nullptr, uint32_t(0)); });
(void)({ const Value t108159 = x_54641; ({ const Value t108160[] = {X_54647, y_54652, Value(R6_54653), Value(0.0), Value(G.TAU3_187)}; invoke(t108159, NM(275), SITE(71744), t108160, uint32_t(5)); }); });
(void)({ const Value t108161 = x_54641; invoke(t108161, NM(204), SITE(71745), nullptr, uint32_t(0)); });
(void)({ const Value t108162 = x_54641; invoke(t108162, NM(40), SITE(71746), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108163 = x_54641; invoke(t108163, NM(40), SITE(71747), nullptr, uint32_t(0)); });
return undefined;
}
// function 8280
Value w7771(const Call& c) { (void)c;   const Value l_54665 = c.fn->held_()[0]; Box* n3_54666 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54665, ({ const double t108209 = num(n3_54666->v); n3_54666->v = Value((t108209 + 1.0)); t108209; }));
}
// function 8637
Value w7807(const Call& c) { (void)c;     Value q2_54908 = c[0]; 
return ({ const Value t108832 = ({ const Value t108829 = ({ Value t108824; t108824 = ({ const Value t108825 = q2_54908; if (t108825.none()) goto L108823; get(t108825, NM(1612), SITE(72401)); }); L108823: t108824; }); truthy(t108829) ? t108829 : ({ Value t108827; t108827 = ({ const Value t108828 = q2_54908; if (t108828.none()) goto L108826; get(t108828, NM(2817), SITE(72402)); }); L108826: t108827; }); }); truthy(t108832) ? t108832 : (equal(Value(kindOf(q2_54908)), TX(193)) ? ({ const Value t108830 = global(NM(2604), SITE(72403)); ({ const Value t108831[] = {q2_54908}; invoke(t108830, NM(2605), SITE(72404), t108831, uint32_t(1)); }); }) : Value(toStr(q2_54908))); });
}
// tracksOf 9669
Value w7898(const Call& c) { (void)c;     Value q2_55204 = c[0]; 
return Value((2.0 * ({ double t109538 = Jround(num(add(get(q2_55204, NM(126), SITE(72947)), Value(0.3)))); (t109538 + Jround(num(add(get(q2_55204, NM(302), SITE(72948)), Value(0.3))))); })));
}
// nose 13401
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56523 = c[0]; 
(void)({ Value t113430 = ({ const Value t113429[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113429, uint32_t(4)); }); f97(P15_56523, t113430, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113431 = P15_56523; ({ const Value t113432[] = {({ const Value t113433[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_446, undefined, t113433, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t113431, NM(128), SITE(74585), t113432, uint32_t(4)); }); });
(void)({ const Value t113434 = P15_56523; ({ const Value t113435[] = {TX(143), ({ const Value t113436[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_444, undefined, t113436, uint32_t(4)); })}; invoke(t113434, NM(133), SITE(74586), t113435, uint32_t(2)); }); });
Value d_56524 = ({ const Value t113437[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113437, uint32_t(7)); });
(void)({ const Value t113438[] = {P15_56523, d_56524, Value(64.0), Value(86.0)}; call(G.hole_470, undefined, t113438, uint32_t(4)); });
(void)({ const Value t113439[] = {P15_56523, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(116), Value(0.85), Value(2.2)}; call(G.slats_469, undefined, t113439, uint32_t(9)); });
(void)({ const Value t113440 = P15_56523; ({ const Value t113441[] = {d_56524, Value(1.1), TX(116), Value(0.8)}; invoke(t113440, NM(117), SITE(74587), t113441, uint32_t(4)); }); });
(void)({ const Value t113442[] = {P15_56523, ({ const Value t113443[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t113443, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole_470, undefined, t113442, uint32_t(4)); });
(void)({ const Value t113444 = P15_56523; ({ const Value t113445[] = {({ const Value t113446[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113446, uint32_t(4)); }), TX(70)}; invoke(t113444, NM(129), SITE(74588), t113445, uint32_t(2)); }); });
(void)f107(P15_56523, 68.0, 36.0, 3.6);
return undefined;
}
// LOG 13532
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56549 = c[0]; Value x_56550 = c[1]; Value y_56551 = c[2]; Value r4_56552 = c[3]; Value i_56553 = c[4]; 
Value c2_56554 = ({ Value t113509 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t113509, Jmod(num(i_56553), 3.0)); });
(void)({ const Value t113510 = P15_56549; ({ const Value t113511[] = {({ const Value t113512[] = {x_56550, y_56551, r4_56552}; call(G.ov3_446, undefined, t113512, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t113510, NM(116), SITE(74604), t113511, uint32_t(2)); }); });
(void)({ const Value t113513 = P15_56549; ({ const Value t113514[] = {({ const Value t113515[] = {x_56550, y_56551, Value((num(r4_56552) * 0.86))}; call(G.ov3_446, undefined, t113515, uint32_t(3)); }), c2_56554}; invoke(t113513, NM(116), SITE(74605), t113514, uint32_t(2)); }); });
for (Walk t113516(listed({Value(0.64), Value(0.42), Value(0.22)})); t113516.next();) { Value q2_56555 = t113516.now();
(void)({ const Value t113517 = P15_56549; ({ const Value t113518[] = {({ const Value t113519[] = {add(x_56550, Value((num(r4_56552) * 0.06))), Value((num(y_56551) - (num(r4_56552) * 0.05))), Value((num(r4_56552) * num(q2_56555)))}; call(G.ov3_446, undefined, t113519, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t113517, NM(117), SITE(74606), t113518, uint32_t(4)); }); });
}
(void)({ const Value t113520 = P15_56549; ({ const Value t113521[] = {glue({TX(89), ({ const Value t113522[] = {x_56550}; call(G.N2_442, undefined, t113522, uint32_t(1)); }), TX(1), ({ const Value t113523[] = {y_56551}; call(G.N2_442, undefined, t113523, uint32_t(1)); }), TX(69), ({ const Value t113524[] = {add(x_56550, Value(({ double t113525 = (num(r4_56552) * 0.7); (t113525 * std::cos((num(i_56553) * 2.1))); })))}; call(G.N2_442, undefined, t113524, uint32_t(1)); }), TX(1), ({ const Value t113526[] = {add(y_56551, Value(({ double t113527 = (num(r4_56552) * 0.7); (t113527 * std::sin((num(i_56553) * 2.1))); })))}; call(G.N2_442, undefined, t113526, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t113520, NM(117), SITE(74607), t113521, uint32_t(4)); }); });
(void)({ const Value t113528 = P15_56549; ({ const Value t113529[] = {({ const Value t113530[] = {x_56550, y_56551, r4_56552}; call(G.ov3_446, undefined, t113530, uint32_t(3)); }), Value((num(y_56551) - num(r4_56552))), add(y_56551, r4_56552), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)})})}; invoke(t113528, NM(127), SITE(74608), t113529, uint32_t(4)); }); });
return undefined;
}
// nose 14376
Value w8298(const Call& c) { (void)c; Value self = c.self;    Value P15_56706 = c[0]; 
(void)({ Value t114274 = get(self, NM(103), SITE(74846)); f119(P15_56706, t114274, get(self, NM(2740), SITE(74847))); });
return undefined;
}
// lid 14762
Value w8336(const Call& c) { (void)c;     Value P15_56784 = c[0]; 
(void)({ const Value t114729 = P15_56784; ({ const Value t114730[] = {TX(7146), TX(165), Value(0.92)}; invoke(t114729, NM(116), SITE(74985), t114730, uint32_t(3)); }); });
(void)({ const Value t114731 = P15_56784; ({ const Value t114732[] = {TX(7147), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t114731, NM(116), SITE(74986), t114732, uint32_t(3)); }); });
return undefined;
}
// function 14772
Value w8339(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56786 = c.fn->held_()[0];   
return ({ const Value t114765 = P15_56786; ({ const Value t114766[] = {({ const Value t114767[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_444, undefined, t114767, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t114765, NM(129), SITE(74995), t114766, uint32_t(3)); }); });
}
// rear 15075
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56870 = c[0]; 
(void)({ const Value t115142[] = {P15_56870, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115142, uint32_t(4)); });
(void)({ const Value t115143[] = {P15_56870, Value(42.0), Value(124.0)}; call(G.mirrorglass_558, undefined, t115143, uint32_t(3)); });
(void)({ const Value t115144 = P15_56870; ({ const Value t115145[] = {({ const Value t115146[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115146, uint32_t(5)); }), G.SKY_455, Value(0.45)}; invoke(t115144, NM(116), SITE(75146), t115145, uint32_t(3)); }); });
(void)({ const Value t115147 = P15_56870; ({ const Value t115148[] = {({ const Value t115149[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115149, uint32_t(5)); }), Value(0.7), TX(119), Value(0.7)}; invoke(t115147, NM(117), SITE(75147), t115148, uint32_t(4)); }); });
(void)({ const Value t115150[] = {P15_56870, Value(33.0), Value(18.0)}; call(G.tyre_546, undefined, t115150, uint32_t(3)); });
(void)({ const Value t115151[] = {P15_56870, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115151, uint32_t(5)); });
(void)({ const Value t115152[] = {P15_56870, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_547}; call(G.leg_549, undefined, t115152, uint32_t(5)); });
(void)({ const Value t115153[] = {P15_56870, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115153, uint32_t(6)); });
Value c2_56871 = ({ const Value t115154[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_445, undefined, t115154, uint32_t(5)); });
(void)({ const Value t115155 = P15_56870; ({ const Value t115156[] = {c2_56871, TX(120)}; invoke(t115155, NM(129), SITE(75148), t115156, uint32_t(2)); }); });
(void)({ const Value t115157 = P15_56870; ({ const Value t115158[] = {c2_56871, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115157, NM(135), SITE(75149), t115158, uint32_t(4)); }); });
(void)({ const Value t115159 = P15_56870; ({ const Value t115160[] = {c2_56871, Value(0.6), TX(70), Value(0.8)}; invoke(t115159, NM(128), SITE(75150), t115160, uint32_t(4)); }); });
(void)({ const Value t115161 = P15_56870; ({ const Value t115162[] = {TX(7174), Value(0.7), TX(70), Value(0.7)}; invoke(t115161, NM(128), SITE(75151), t115162, uint32_t(4)); }); });
(void)({ const Value t115163 = P15_56870; ({ const Value t115164[] = {({ const Value t115165[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_445, undefined, t115165, uint32_t(5)); }), TX(119)}; invoke(t115163, NM(129), SITE(75152), t115164, uint32_t(2)); }); });
(void)({ const Value t115166 = P15_56870; ({ const Value t115167[] = {({ const Value t115168[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t115168, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115166, NM(129), SITE(75153), t115167, uint32_t(3)); }); });
Value t_56872 = ({ const Value t115169[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_445, undefined, t115169, uint32_t(5)); });
(void)({ const Value t115170 = P15_56870; ({ const Value t115171[] = {t_56872, TX(120)}; invoke(t115170, NM(116), SITE(75154), t115171, uint32_t(2)); }); });
(void)({ const Value t115172 = P15_56870; ({ const Value t115173[] = {t_56872, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t115172, NM(127), SITE(75155), t115173, uint32_t(4)); }); });
(void)({ const Value t115174 = P15_56870; ({ const Value t115175[] = {t_56872, Value(0.6), TX(70), Value(0.8)}; invoke(t115174, NM(117), SITE(75156), t115175, uint32_t(4)); }); });
(void)({ const Value t115176 = P15_56870; ({ const Value t115177[] = {TX(7175), Value(0.8), TX(70), Value(0.7)}; invoke(t115176, NM(117), SITE(75157), t115177, uint32_t(4)); }); });
(void)({ const Value t115178 = P15_56870; ({ const Value t115179[] = {({ const Value t115180[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t115180, uint32_t(5)); }), TX(119)}; invoke(t115178, NM(116), SITE(75158), t115179, uint32_t(2)); }); });
(void)({ const Value t115181 = P15_56870; ({ const Value t115182[] = {({ const Value t115183[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_445, undefined, t115183, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115181, NM(116), SITE(75159), t115182, uint32_t(3)); }); });
Value s2_56873 = ({ const Value t115184[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_444, undefined, t115184, uint32_t(4)); });
(void)({ const Value t115185 = P15_56870; ({ const Value t115186[] = {s2_56873, TX(120)}; invoke(t115185, NM(116), SITE(75160), t115186, uint32_t(2)); }); });
(void)({ const Value t115187 = P15_56870; ({ const Value t115188[] = {s2_56873, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), G.SH_453, Value(0.0)})})}; invoke(t115187, NM(127), SITE(75161), t115188, uint32_t(4)); }); });
(void)({ const Value t115189 = P15_56870; ({ const Value t115190[] = {TX(60), ({ const Value t115191[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_445, undefined, t115191, uint32_t(5)); })}; invoke(t115189, NM(133), SITE(75162), t115190, uint32_t(2)); }); });
(void)({ const Value t115192 = P15_56870; ({ const Value t115193[] = {TX(143), ({ const Value t115194[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115194, uint32_t(4)); })}; invoke(t115192, NM(133), SITE(75163), t115193, uint32_t(2)); }); });
(void)({ const Value t115195 = P15_56870; ({ const Value t115196[] = {({ const Value t115197[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115197, uint32_t(4)); }), TX(119)}; invoke(t115195, NM(116), SITE(75164), t115196, uint32_t(2)); }); });
(void)({ const Value t115198 = P15_56870; ({ const Value t115199[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t115198, NM(136), SITE(75165), t115199, uint32_t(4)); }); });
(void)({ const Value t115200 = P15_56870; ({ const Value t115201[] = {({ const Value t115202[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_446, undefined, t115202, uint32_t(4)); }), TX(128)}; invoke(t115200, NM(116), SITE(75166), t115201, uint32_t(2)); }); });
(void)({ const Value t115203 = P15_56870; ({ const Value t115204[] = {({ const Value t115205[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_446, undefined, t115205, uint32_t(4)); }), TX(70)}; invoke(t115203, NM(116), SITE(75167), t115204, uint32_t(2)); }); });
(void)({ const Value t115206[] = {P15_56870, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(120)}; call(G.lid_552, undefined, t115206, uint32_t(5)); });
return undefined;
}
// rear 16460
Value w8469(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57146 = c[0]; 
Value B14_57147 = ({ const Value t116860[] = {G.S22_584, TX(7352)}; call(G.hull_578, undefined, t116860, uint32_t(2)); });
(void)({ const Value t116861 = P15_57146; ({ const Value t116862[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t116861, NM(150), SITE(75732), t116862, uint32_t(3)); }); });
(void)({ const Value t116863 = P15_57146; ({ const Value t116864[] = {({ const Value t116865[] = {TX(7353)}; call(G.m_577, undefined, t116865, uint32_t(1)); }), TX(70)}; invoke(t116863, NM(116), SITE(75733), t116864, uint32_t(2)); }); });
(void)({ const Value t116866 = P15_57146; ({ const Value t116867[] = {B14_57147}; invoke(t116866, NM(116), SITE(75734), t116867, uint32_t(1)); }); });
(void)({ const Value t116868[] = {P15_57146, B14_57147, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round3_581, undefined, t116868, uint32_t(6)); });
(void)({ const Value t116869 = P15_57146; ({ const Value t116870[] = {({ const Value t116871[] = {TX(7354)}; call(G.m_577, undefined, t116871, uint32_t(1)); }), TX(70)}; invoke(t116869, NM(116), SITE(75735), t116870, uint32_t(2)); }); });
(void)({ const Value t116872 = P15_57146; ({ const Value t116873[] = {({ const Value t116874[] = {TX(7355)}; call(G.m_577, undefined, t116874, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t116872, NM(127), SITE(75736), t116873, uint32_t(4)); }); });
(void)({ const Value t116875 = P15_57146; ({ const Value t116876[] = {({ const Value t116877[] = {TX(7356)}; call(G.s_576, undefined, t116877, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t116875, NM(135), SITE(75737), t116876, uint32_t(4)); }); });
(void)({ const Value t116878 = P15_57146; ({ const Value t116879[] = {TX(7357), Value(0.5), TX(70), Value(0.9)}; invoke(t116878, NM(128), SITE(75738), t116879, uint32_t(4)); }); });
(void)({ const Value t116880 = P15_57146; ({ const Value t116881[] = {({ const Value t116882[] = {TX(7358)}; call(G.s_576, undefined, t116882, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116880, NM(135), SITE(75739), t116881, uint32_t(4)); }); });
(void)({ const Value t116883 = P15_57146; ({ const Value t116884[] = {({ const Value t116885[] = {TX(7359)}; call(G.s_576, undefined, t116885, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116883, NM(128), SITE(75740), t116884, uint32_t(4)); }); });
(void)({ const Value t116886 = P15_57146; ({ const Value t116887[] = {TX(7360), Value(0.3), TX(123), Value(0.4)}; invoke(t116886, NM(128), SITE(75741), t116887, uint32_t(4)); }); });
(void)({ const Value t116888 = P15_57146; ({ const Value t116889[] = {({ const Value t116890[] = {TX(7361)}; call(G.s_576, undefined, t116890, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116888, NM(135), SITE(75742), t116889, uint32_t(4)); }); });
Value K2_57148 = ({ const Value t116891[] = {TX(7362)}; call(G.m_577, undefined, t116891, uint32_t(1)); });
(void)({ const Value t116892 = P15_57146; ({ const Value t116893[] = {K2_57148, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116892, NM(127), SITE(75743), t116893, uint32_t(4)); }); });
(void)({ const Value t116894 = P15_57146; ({ const Value t116895[] = {({ const Value t116896[] = {TX(7363)}; call(G.s_576, undefined, t116896, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116894, NM(117), SITE(75744), t116895, uint32_t(4)); }); });
(void)({ const Value t116897 = P15_57146; ({ const Value t116898[] = {({ const Value t116899[] = {TX(7364)}; call(G.s_576, undefined, t116899, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t116897, NM(117), SITE(75745), t116898, uint32_t(4)); }); });
(void)({ const Value t116900 = P15_57146; ({ const Value t116901[] = {TX(287), ({ const Value t116902[] = {TX(7365)}; call(G.m_577, undefined, t116902, uint32_t(1)); }), TX(6947)}; invoke(t116900, NM(133), SITE(75746), t116901, uint32_t(3)); }); });
Value G22_57149 = ({ const Value t116903[] = {TX(7366)}; call(G.s_576, undefined, t116903, uint32_t(1)); });
(void)({ const Value t116904 = P15_57146; ({ const Value t116905[] = {G22_57149, TX(70)}; invoke(t116904, NM(129), SITE(75747), t116905, uint32_t(2)); }); });
{ double q2_57152 = 0.0;
for (; (q2_57152 < 15.0); (q2_57152 = (q2_57152 + 1.0))) {
for (Walk t116907(listed({Value(1.0), Value((-1.0))})); t116907.next();) { Value e_57153 = t116907.now();
{
double x_57154 = (34.0 + (q2_57152 * 2.1)); double y02_57155 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_57154 - 31.0)) * 0.88))); double y12_57156 = 81.6;
if (((y12_57156 - y02_57155) > 1.0)) {
(void)({ const Value t116908 = P15_57146; ({ const Value t116909[] = {glue({TX(89), Value(x_57154), TX(1), Value((less(e_57153, Value(0.0), 1) ? y02_57155 : y12_57156)), TX(69), Value(Jmin(66.0, (x_57154 + ((y12_57156 - y02_57155) * 0.7)))), TX(1), Value((less(e_57153, Value(0.0), 1) ? y12_57156 : y02_57155))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t116908, NM(128), SITE(75748), t116909, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t116910 = P15_57146; ({ const Value t116911[] = {G22_57149, Value(0.35), TX(123), Value(0.8)}; invoke(t116910, NM(128), SITE(75749), t116911, uint32_t(4)); }); });
(void)({ const Value t116912 = P15_57146; ({ const Value t116913[] = {({ const Value t116914[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring_579, undefined, t116914, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t116912, NM(129), SITE(75750), t116913, uint32_t(2)); }); });
(void)({ const Value t116915 = P15_57146; ({ const Value t116916[] = {TX(60), ({ const Value t116917[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring_579, undefined, t116917, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t116915, NM(133), SITE(75751), t116916, uint32_t(3)); }); });
{ double q2_57157 = 0.0;
for (; (q2_57157 < 24.0); (q2_57157 = (q2_57157 + 1.0))) {
{
double a2_57158 = ((q2_57157 * M_PI) / 12.0); double c2_57159 = std::cos(a2_57158); double t_57160 = std::sin(a2_57158);
(void)({ const Value t116919 = P15_57146; ({ const Value t116920[] = {({ const Value t116921[] = {Value((72.4 + (c2_57159 * 5.4))), Value((81.0 + (t_57160 * 5.4))), Value(0.42)}; call(G.ring_579, undefined, t116921, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t116919, NM(129), SITE(75752), t116920, uint32_t(3)); }); });
}
} }
(void)({ const Value t116922 = P15_57146; ({ const Value t116923[] = {TX(143), ({ const Value t116924[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring_579, undefined, t116924, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t116922, NM(133), SITE(75753), t116923, uint32_t(3)); }); });
(void)({ const Value t116925 = P15_57146; ({ const Value t116926[] = {TX(144), ({ const Value t116927[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring_579, undefined, t116927, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t116925, NM(133), SITE(75754), t116926, uint32_t(3)); }); });
(void)({ const Value t116928 = P15_57146; ({ const Value t116929[] = {({ const Value t116930[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring_579, undefined, t116930, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t116928, NM(128), SITE(75755), t116929, uint32_t(4)); }); });
(void)({ const Value t116931[] = {P15_57146, B14_57147, Value(65.0), Value(74.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t116931, uint32_t(6)); });
(void)({ const Value t116932 = P15_57146; ({ const Value t116933[] = {({ const Value t116934[] = {TX(7367)}; call(G.m_577, undefined, t116934, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t116932, NM(127), SITE(75756), t116933, uint32_t(4)); }); });
(void)({ const Value t116935 = P15_57146; ({ const Value t116936[] = {({ const Value t116937[] = {TX(7368)}; call(G.s_576, undefined, t116937, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t116935, NM(117), SITE(75757), t116936, uint32_t(4)); }); });
(void)({ const Value t116938 = P15_57146; ({ const Value t116939[] = {({ const Value t116940[] = {TX(7369)}; call(G.s_576, undefined, t116940, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116938, NM(128), SITE(75758), t116939, uint32_t(4)); }); });
(void)({ const Value t116941 = P15_57146; ({ const Value t116942[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t116941, NM(136), SITE(75759), t116942, uint32_t(4)); }); });
Value U2_57150 = ({ const Value t116943[] = {TX(7370)}; call(G.m_577, undefined, t116943, uint32_t(1)); });
(void)({ const Value t116944 = P15_57146; ({ const Value t116945[] = {U2_57150, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t116944, NM(127), SITE(75760), t116945, uint32_t(4)); }); });
(void)({ const Value t116946 = P15_57146; ({ const Value t116947[] = {({ const Value t116948[] = {TX(7371)}; call(G.s_576, undefined, t116948, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t116946, NM(128), SITE(75761), t116947, uint32_t(4)); }); });
(void)({ const Value t116949 = P15_57146; ({ const Value t116950[] = {({ const Value t116951[] = {TX(7372)}; call(G.s_576, undefined, t116951, uint32_t(1)); }), TX(70)}; invoke(t116949, NM(129), SITE(75762), t116950, uint32_t(2)); }); });
(void)({ const Value t116952 = P15_57146; ({ const Value t116953[] = {({ const Value t116954[] = {TX(7373)}; call(G.s_576, undefined, t116954, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t116952, NM(135), SITE(75763), t116953, uint32_t(4)); }); });
{ double x_57161 = 27.0;
for (; (x_57161 < 60.0); (void)(x_57161 = (x_57161 + 2.2))) {
(void)({ const Value t116956 = P15_57146; ({ const Value t116957[] = {glue({TX(89), Value(x_57161), TX(1), Value(((x_57161 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_57161 - 41.0) * 1.0))))), TX(69), Value((x_57161 + 1.0)), TX(1), Value((39.0 + ((x_57161 - 27.0) * 0.16)))}), Value(0.25), TX(70), Value(0.7)}; invoke(t116956, NM(128), SITE(75764), t116957, uint32_t(4)); }); });
} }
(void)({ const Value t116958 = P15_57146; ({ const Value t116959[] = {({ const Value t116960[] = {TX(7374)}; call(G.s_576, undefined, t116960, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t116958, NM(128), SITE(75765), t116959, uint32_t(4)); }); });
for (Walk t116961(listed({Value(20.4), Value(32.6), Value(45.0)})); t116961.next();) { Value x_57162 = t116961.now();
(void)({ const Value t116962 = P15_57146; ({ const Value t116963[] = {glue({TX(89), x_57162, TX(1), Value((less(x_57162, Value(40.0), 1) ? 30.0 : 35.0)), TX(69), Value((num(x_57162) * 0.98)), TX(7375)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t116962, NM(128), SITE(75766), t116963, uint32_t(4)); }); });
}
(void)({ const Value t116964 = P15_57146; ({ const Value t116965[] = {({ const Value t116966[] = {TX(7376)}; call(G.s_576, undefined, t116966, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t116964, NM(129), SITE(75767), t116965, uint32_t(2)); }); });
(void)({ const Value t116967 = P15_57146; ({ const Value t116968[] = {({ const Value t116969[] = {TX(7377)}; call(G.s_576, undefined, t116969, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t116967, NM(129), SITE(75768), t116968, uint32_t(2)); }); });
(void)({ const Value t116970 = P15_57146; ({ const Value t116971[] = {({ const Value t116972[] = {TX(7377)}; call(G.s_576, undefined, t116972, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(59), Value(0.9)}), listed({Value(0.5), TX(59), Value(0.0)}), listed({Value(1.0), TX(59), Value(0.5)})})}; invoke(t116970, NM(135), SITE(75769), t116971, uint32_t(4)); }); });
(void)({ const Value t116973 = P15_57146; ({ const Value t116974[] = {({ const Value t116975[] = {TX(7378)}; call(G.s_576, undefined, t116975, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116973, NM(128), SITE(75770), t116974, uint32_t(4)); }); });
Value O2_57151 = ({ const Value t116976[] = {TX(7379)}; call(G.m_577, undefined, t116976, uint32_t(1)); });
(void)({ const Value t116977 = P15_57146; ({ const Value t116978[] = {({ const Value t116979[] = {TX(7380)}; call(G.m_577, undefined, t116979, uint32_t(1)); })}; invoke(t116977, NM(116), SITE(75771), t116978, uint32_t(1)); }); });
(void)({ const Value t116980 = P15_57146; ({ const Value t116981[] = {({ const Value t116982[] = {TX(7380)}; call(G.m_577, undefined, t116982, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.35), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t116980, NM(127), SITE(75772), t116981, uint32_t(4)); }); });
(void)({ const Value t116983 = P15_57146; ({ const Value t116984[] = {O2_57151, TX(70)}; invoke(t116983, NM(116), SITE(75773), t116984, uint32_t(2)); }); });
(void)({ const Value t116985 = P15_57146; ({ const Value t116986[] = {O2_57151, Value(0.35), TX(123), Value(0.8)}; invoke(t116985, NM(117), SITE(75774), t116986, uint32_t(4)); }); });
for (Walk t116987(listed({Value(0.0), Value(11.6)})); t116987.next();) { Value x_57163 = t116987.now();
{
(void)({ const Value t116988 = P15_57146; ({ const Value t116989[] = {x_57163, Value(37.4), Value(5.2), Value(5.2), Value(less(x_57163, Value(0.0), 1))}; invoke(t116988, NM(153), SITE(75775), t116989, uint32_t(5)); }); });
(void)({ const Value t116990 = P15_57146; const Value t116991 = element(t116990, (truthy(x_57163) ? TX(7381) : TX(2562))); ({ const Value t116992[] = {({ const Value t116993[] = {x_57163, Value(37.4), Value(4.9)}; call(G.ring_579, undefined, t116993, uint32_t(3)); }), Value(0.5), TX(128), Value(0.9)}; call(t116991, t116990, t116992, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 17662
Value f8505(double r4_57429, double w_57430, double c2_57425, double t_57426) { Globals& G = *now_; 
return glue({({ const Value t119457[] = {Value(((c2_57425 * r4_57429) - (t_57426 * w_57430)))}; call(G.n2_574, undefined, t119457, uint32_t(1)); }), TX(1), ({ const Value t119458[] = {Value(((t_57426 * r4_57429) + (c2_57425 * w_57430)))}; call(G.n2_574, undefined, t119458, uint32_t(1)); }), TX(253)});
}
// shape3 20032
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57880 = c[0]; Value l_57881 = c[1]; Value t121343 = c[2]; if (t121343.undef()) t121343 = Value(0.0); Value eye5_57882 = t121343; 
Value q2_57883 = ({ const Value t121344 = G.made2_663; ({ const Value t121345[] = {key7_57880}; invoke(t121344, NM(75), SITE(77410), t121345, uint32_t(1)); }); });
if (!truthy(q2_57883)) {
{

(void)({ const Value t121346 = G.made2_663; ({ const Value t121347[] = {key7_57880, (q2_57883 = made(SHAPE(1448), {f8609(1.3, l_57881), f8609(0.0, l_57881), eye5_57882}))}; invoke(t121346, NM(76), SITE(77411), t121347, uint32_t(2)); }); });
}
}
return q2_57883;
}
// R2 27350
Value w8792(const Call& c) { (void)c;     Value n3_58578 = c[0]; 
return Value((Jround((num(n3_58578) * 100.0)) / 100.0));
}
// rear 28789
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58943 = c[0]; 
Value D11_58944 = ({ const Value t127444[] = {G.B21_819}; call(G.sym_803, undefined, t127444, uint32_t(1)); });
(void)({ const Value t127445 = P15_58943; ({ const Value t127446[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t127445, NM(150), SITE(79641), t127446, uint32_t(3)); }); });
(void)({ const Value t127447[] = {P15_58943, Value(128.0), Value(13.0), Value(30.0)}; call(G.under2_809, undefined, t127447, uint32_t(4)); });
(void)({ const Value t127448 = P15_58943; ({ const Value t127449[] = {D11_58944}; invoke(t127448, NM(116), SITE(79642), t127449, uint32_t(1)); }); });
(void)({ const Value t127450[] = {P15_58943, D11_58944, Value(89.8), Value(23.0), Value(144.2)}; call(G.round6_807, undefined, t127450, uint32_t(5)); });
(void)({ const Value t127451[] = {P15_58943, D11_58944, Value(54.0), Value(62.0), Value(68.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127451, uint32_t(7)); });
(void)({ const Value t127452[] = {P15_58943, D11_58944, Value(33.0), Value(45.0), Value(57.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t127452, uint32_t(7)); });
Value W9_58945 = TX(9168);
(void)({ const Value t127453[] = {P15_58943, W9_58945, TX(9169), Value(103.0), Value(132.0)}; call(G.pane3_810, undefined, t127453, uint32_t(5)); });
(void)({ const Value t127454 = P15_58943; ({ const Value t127455[] = {W9_58945, Value(0.45), TX(123), Value(0.7)}; invoke(t127454, NM(117), SITE(79643), t127455, uint32_t(4)); }); });
Value S44_58946 = TX(9170);
(void)({ const Value t127456 = P15_58943; ({ const Value t127457[] = {S44_58946}; invoke(t127456, NM(116), SITE(79644), t127457, uint32_t(1)); }); });
(void)({ const Value t127458 = P15_58943; ({ const Value t127459[] = {S44_58946, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127458, NM(127), SITE(79645), t127459, uint32_t(4)); }); });
(void)({ const Value t127460 = P15_58943; ({ const Value t127461[] = {TX(9171), Value(0.5), TX(123), Value(0.8)}; invoke(t127460, NM(117), SITE(79646), t127461, uint32_t(4)); }); });
(void)({ const Value t127462 = P15_58943; ({ const Value t127463[] = {TX(287), TX(9172), TX(6947)}; invoke(t127462, NM(133), SITE(79647), t127463, uint32_t(3)); }); });
(void)({ const Value t127464 = P15_58943; ({ const Value t127465[] = {({ const Value t127466[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_805, undefined, t127466, uint32_t(4)); }), TX(70)}; invoke(t127464, NM(116), SITE(79648), t127465, uint32_t(2)); }); });
(void)({ const Value t127467 = P15_58943; ({ const Value t127468[] = {TX(9173), Value(1.2), TX(70), Value(1.0)}; invoke(t127467, NM(117), SITE(79649), t127468, uint32_t(4)); }); });
(void)({ const Value t127469 = P15_58943; ({ const Value t127470[] = {TX(9174), Value(0.8), TX(70), Value(1.0)}; invoke(t127469, NM(117), SITE(79650), t127470, uint32_t(4)); }); });
(void)({ const Value t127471 = P15_58943; ({ const Value t127472[] = {TX(9175), TX(119)}; invoke(t127471, NM(116), SITE(79651), t127472, uint32_t(2)); }); });
(void)({ const Value t127473 = P15_58943; ({ const Value t127474[] = {TX(9176), Value(0.55), TX(123), Value(0.85)}; invoke(t127473, NM(128), SITE(79652), t127474, uint32_t(4)); }); });
(void)({ const Value t127475 = P15_58943; ({ const Value t127476[] = {TX(9177), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127475, NM(135), SITE(79653), t127476, uint32_t(4)); }); });
(void)({ const Value t127477 = P15_58943; ({ const Value t127478[] = {TX(9178), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127477, NM(135), SITE(79654), t127478, uint32_t(4)); }); });
(void)({ const Value t127479 = P15_58943; ({ const Value t127480[] = {({ const Value t127481[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_805, undefined, t127481, uint32_t(3)); }), TX(129)}; invoke(t127479, NM(116), SITE(79655), t127480, uint32_t(2)); }); });
(void)({ const Value t127482 = P15_58943; ({ const Value t127483[] = {({ const Value t127484[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_805, undefined, t127484, uint32_t(3)); }), TX(70)}; invoke(t127482, NM(116), SITE(79656), t127483, uint32_t(2)); }); });
(void)({ const Value t127485 = P15_58943; ({ const Value t127486[] = {({ const Value t127487[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_805, undefined, t127487, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127485, NM(117), SITE(79657), t127486, uint32_t(4)); }); });
Value L5_58947 = TX(9179);
(void)({ const Value t127488 = P15_58943; ({ const Value t127489[] = {L5_58947, TX(70)}; invoke(t127488, NM(129), SITE(79658), t127489, uint32_t(2)); }); });
(void)({ const Value t127490 = P15_58943; ({ const Value t127491[] = {TX(60), TX(9180), listed({Value(128.0), Value(17.0), Value(21.0)})}; invoke(t127490, NM(133), SITE(79659), t127491, uint32_t(3)); }); });
(void)({ const Value t127492 = P15_58943; ({ const Value t127493[] = {TX(9181), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127492, NM(128), SITE(79660), t127493, uint32_t(4)); }); });
(void)({ const Value t127494 = P15_58943; ({ const Value t127495[] = {TX(9182), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127494, NM(128), SITE(79661), t127495, uint32_t(4)); }); });
(void)({ const Value t127496 = P15_58943; ({ const Value t127497[] = {TX(143), TX(9183), listed({Value(98.0), Value(20.0), Value(22.0)})}; invoke(t127496, NM(133), SITE(79662), t127497, uint32_t(3)); }); });
(void)({ const Value t127498 = P15_58943; ({ const Value t127499[] = {TX(144), TX(9184), listed({Value(112.0), Value(48.0), Value(50.0)})}; invoke(t127498, NM(133), SITE(79663), t127499, uint32_t(3)); }); });
for (Walk t127500(listed({Value(63.4), Value(68.4)})); t127500.next();) { Value x_58950 = t127500.now();
(void)({ const Value t127501 = P15_58943; ({ const Value t127502[] = {({ const Value t127503[] = {x_58950, Value(87.8), Value(3.4), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127503, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127501, NM(129), SITE(79664), t127502, uint32_t(2)); }); });
}
for (Walk t127504(listed({Value(47.4), Value(51.4)})); t127504.next();) { Value x_58951 = t127504.now();
(void)({ const Value t127505 = P15_58943; ({ const Value t127506[] = {({ const Value t127507[] = {x_58951, Value(87.6), Value(2.6), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127507, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127505, NM(129), SITE(79665), t127506, uint32_t(2)); }); });
}
(void)({ const Value t127508 = P15_58943; ({ const Value t127509[] = {TX(9185), Value(0.7), TX(70), Value(1.0)}; invoke(t127508, NM(128), SITE(79666), t127509, uint32_t(4)); }); });
(void)({ const Value t127510 = P15_58943; ({ const Value t127511[] = {L5_58947, Value(0.45), TX(123), Value(0.8)}; invoke(t127510, NM(128), SITE(79667), t127511, uint32_t(4)); }); });
(void)({ const Value t127512 = P15_58943; ({ const Value t127513[] = {TX(9186), Value(0.4), TX(123), Value(0.45)}; invoke(t127512, NM(128), SITE(79668), t127513, uint32_t(4)); }); });
Value N8_58948 = TX(9187);
(void)({ const Value t127514 = P15_58943; ({ const Value t127515[] = {N8_58948, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t127514, NM(127), SITE(79669), t127515, uint32_t(4)); }); });
(void)({ const Value t127516 = P15_58943; ({ const Value t127517[] = {({ const Value t127518[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box5_806, undefined, t127518, uint32_t(5)); }), TX(70)}; invoke(t127516, NM(116), SITE(79670), t127517, uint32_t(2)); }); });
(void)({ const Value t127519 = P15_58943; ({ const Value t127520[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t127519, NM(136), SITE(79671), t127520, uint32_t(4)); }); });
(void)({ const Value t127521 = P15_58943; ({ const Value t127522[] = {TX(279), TX(9188), TX(6947)}; invoke(t127521, NM(133), SITE(79672), t127522, uint32_t(3)); }); });
Value U2_58949 = TX(9189);
(void)({ const Value t127523 = P15_58943; ({ const Value t127524[] = {U2_58949, TX(119)}; invoke(t127523, NM(116), SITE(79673), t127524, uint32_t(2)); }); });
(void)({ const Value t127525 = P15_58943; ({ const Value t127526[] = {U2_58949, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t127525, NM(127), SITE(79674), t127526, uint32_t(4)); }); });
(void)({ const Value t127527 = P15_58943; ({ const Value t127528[] = {TX(9190), TX(70)}; invoke(t127527, NM(116), SITE(79675), t127528, uint32_t(2)); }); });
{ double x_58952 = (-40.0);
for (; (x_58952 <= 40.0); (void)(x_58952 = (x_58952 + 4.0))) {
(void)({ const Value t127530 = P15_58943; ({ const Value t127531[] = {glue({TX(89), Value(x_58952), TX(9191)}), Value(0.4), TX(129), Value(0.5)}; invoke(t127530, NM(117), SITE(79676), t127531, uint32_t(4)); }); });
} }
(void)({ const Value t127532 = P15_58943; ({ const Value t127533[] = {U2_58949, Value(0.4), TX(123), Value(0.6)}; invoke(t127532, NM(117), SITE(79677), t127533, uint32_t(4)); }); });
(void)({ const Value t127534 = P15_58943; ({ const Value t127535[] = {Value(48.0), Value(28.0), Value(5.0)}; invoke(t127534, NM(153), SITE(79678), t127535, uint32_t(3)); }); });
(void)({ const Value t127536 = P15_58943; ({ const Value t127537[] = {({ const Value t127538[] = {Value(48.0), Value(28.0), Value(4.6)}; call(G.ell_805, undefined, t127538, uint32_t(3)); }), Value(0.8), TX(116), Value(0.9)}; invoke(t127536, NM(128), SITE(79679), t127537, uint32_t(4)); }); });
return undefined;
}
// sp 30443
Value f8954(Value a2_59373, Value w_59374, Value P15_59371) { 
double q2_59375 = ((num(a2_59373) * M_PI) / 180.0); double c2_59376 = std::cos(q2_59375); double s2_59377 = std::sin(q2_59375); Value d_59379 = glue({TX(89), f8955(4.0, 2.4, c2_59376, s2_59377), TX(69), f8955(15.0, 1.5, c2_59376, s2_59377), TX(90), f8955(18.0, 1.6, c2_59376, s2_59377), TX(67), f8955(19.4, 3.8, c2_59376, s2_59377), TX(69), f8955(19.4, (-3.8), c2_59376, s2_59377), TX(90), f8955(18.0, (-1.6), c2_59376, s2_59377), TX(67), f8955(15.0, (-1.5), c2_59376, s2_59377), TX(69), f8955(4.0, (-2.4), c2_59376, s2_59377), TX(91)});
(void)({ const Value t130371 = P15_59371; ({ const Value t130372[] = {d_59379, TX(128)}; invoke(t130371, NM(116), SITE(80785), t130372, uint32_t(2)); }); });
(void)({ const Value t130373 = P15_59371; ({ const Value t130374[] = {d_59379, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t130373, NM(127), SITE(80786), t130374, uint32_t(4)); }); });
(void)({ const Value t130375 = P15_59371; ({ const Value t130376[] = {d_59379, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t130375, NM(117), SITE(80787), t130376, uint32_t(4)); }); });
(void)({ const Value t130377 = P15_59371; ({ const Value t130378[] = {glue({TX(89), f8955(5.0, 0.0, c2_59376, s2_59377), TX(69), f8955(16.0, 0.0, c2_59376, s2_59377)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t130377, NM(117), SITE(80788), t130378, uint32_t(4)); }); });
return undefined;
}
// front 31025
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59506 = c[0]; 
(void)({ const Value t131328 = P15_59506; ({ const Value t131329[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t131328, NM(150), SITE(81166), t131329, uint32_t(3)); }); });
(void)({ const Value t131330 = P15_59506; ({ const Value t131331[] = {TX(9956), TX(70)}; invoke(t131330, NM(116), SITE(81167), t131331, uint32_t(2)); }); });
(void)({ const Value t131332 = P15_59506; ({ const Value t131333[] = {TX(9957), TX(281)}; invoke(t131332, NM(129), SITE(81168), t131333, uint32_t(2)); }); });
Value O2_59507 = ({ const Value t131334[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull2_835, undefined, t131334, uint32_t(1)); });
(void)({ const Value t131335[] = {P15_59506, O2_59507, Value(86.0), Value(134.2), made(SHAPE(1469), {Value(0.28)})}; call(G.shell2_839, undefined, t131335, uint32_t(5)); });
(void)({ const Value t131336[] = {P15_59506, ({ const Value t131337[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull2_835, undefined, t131337, uint32_t(1)); }), ({ const Value t131338[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131338, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane4_840, undefined, t131336, uint32_t(5)); });
(void)({ const Value t131339 = P15_59506; ({ const Value t131340[] = {TX(9958), Value(1.0), TX(70)}; invoke(t131339, NM(117), SITE(81169), t131340, uint32_t(3)); }); });
(void)({ const Value t131341 = P15_59506; ({ const Value t131342[] = {({ const Value t131343[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull2_835, undefined, t131343, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t131341, NM(127), SITE(81170), t131342, uint32_t(4)); }); });
(void)({ const Value t131344 = P15_59506; ({ const Value t131345[] = {TX(9959), Value(0.5), TX(123), Value(0.8)}; invoke(t131344, NM(128), SITE(81171), t131345, uint32_t(4)); }); });
(void)({ const Value t131346 = P15_59506; ({ const Value t131347[] = {TX(9960), Value(0.6), TX(113), Value(0.6)}; invoke(t131346, NM(128), SITE(81172), t131347, uint32_t(4)); }); });
(void)({ const Value t131348 = P15_59506; ({ const Value t131349[] = {TX(9961), Value(0.4), TX(123), Value(0.5)}; invoke(t131348, NM(128), SITE(81173), t131349, uint32_t(4)); }); });
(void)({ const Value t131350[] = {P15_59506, TX(9962), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131350, uint32_t(5)); });
(void)({ const Value t131351[] = {P15_59506, TX(9963), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; call(G.side3_843, undefined, t131351, uint32_t(5)); });
Value L5_59508 = TX(9964);
(void)({ const Value t131352 = P15_59506; ({ const Value t131353[] = {L5_59508, TX(70)}; invoke(t131352, NM(129), SITE(81174), t131353, uint32_t(2)); }); });
(void)({ const Value t131354 = P15_59506; ({ const Value t131355[] = {TX(117), TX(9965), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t131354, NM(133), SITE(81175), t131355, uint32_t(3)); }); });
(void)({ const Value t131356 = P15_59506; ({ const Value t131357[] = {TX(143), TX(9966), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t131356, NM(133), SITE(81176), t131357, uint32_t(3)); }); });
if (!truthy(({ const Value t131358[] = {P15_59506, TX(117)}; call(G.on_841, undefined, t131358, uint32_t(2)); }))) {
{
(void)({ const Value t131359 = P15_59506; ({ const Value t131360[] = {TX(9965), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131359, NM(135), SITE(81177), t131360, uint32_t(4)); }); });
(void)({ const Value t131361 = P15_59506; ({ const Value t131362[] = {({ const Value t131363[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_838, undefined, t131363, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t131361, NM(129), SITE(81178), t131362, uint32_t(3)); }); });
(void)({ const Value t131364 = P15_59506; ({ const Value t131365[] = {({ const Value t131366[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_838, undefined, t131366, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t131364, NM(129), SITE(81179), t131365, uint32_t(3)); }); });
(void)({ const Value t131367 = P15_59506; ({ const Value t131368[] = {({ const Value t131369[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131369, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t131367, NM(129), SITE(81180), t131368, uint32_t(3)); }); });
(void)({ const Value t131370 = P15_59506; ({ const Value t131371[] = {({ const Value t131372[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131372, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t131370, NM(128), SITE(81181), t131371, uint32_t(4)); }); });
(void)({ const Value t131373 = P15_59506; ({ const Value t131374[] = {({ const Value t131375[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_838, undefined, t131375, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t131373, NM(129), SITE(81182), t131374, uint32_t(3)); }); });
}
}
{ double x_59513 = 35.4;
for (; (x_59513 < 63.0); (void)(x_59513 = (x_59513 + 1.7))) {
(void)({ const Value t131377 = P15_59506; ({ const Value t131378[] = {glue({TX(89), Value(x_59513), TX(9967), Value(x_59513), TX(9968)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t131377, NM(128), SITE(81183), t131378, uint32_t(4)); }); });
} }
for (Walk t131379(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t131379.next();) { Value y_59514 = t131379.now();
(void)({ const Value t131380 = P15_59506; ({ const Value t131381[] = {glue({TX(9969), y_59514, TX(7205), y_59514}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t131380, NM(128), SITE(81184), t131381, uint32_t(4)); }); });
}
(void)({ const Value t131382 = P15_59506; ({ const Value t131383[] = {L5_59508, Value(0.4), TX(70), Value(0.8)}; invoke(t131382, NM(128), SITE(81185), t131383, uint32_t(4)); }); });
Value f3_59509 = TX(9970); Value i_59510 = TX(9971);
(void)({ const Value t131384 = P15_59506; ({ const Value t131385[] = {f3_59509, TX(116)}; invoke(t131384, NM(116), SITE(81186), t131385, uint32_t(2)); }); });
(void)({ const Value t131386 = P15_59506; ({ const Value t131387[] = {f3_59509, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.4), TX(116), Value(0.0)}), listed({Value(0.82), TX(92), Value(0.55)}), listed({Value(0.9), TX(128), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131386, NM(127), SITE(81187), t131387, uint32_t(4)); }); });
(void)({ const Value t131388 = P15_59506; ({ const Value t131389[] = {f3_59509, Value(0.45), TX(70), Value(0.8)}; invoke(t131388, NM(117), SITE(81188), t131389, uint32_t(4)); }); });
(void)({ const Value t131390 = P15_59506; ({ const Value t131391[] = {i_59510, TX(70)}; invoke(t131390, NM(116), SITE(81189), t131391, uint32_t(2)); }); });
{ double k_59515 = 0.0;
for (; (k_59515 < 20.0); (k_59515 = (k_59515 + 1.0))) {
if (truthy(Jmod(k_59515, 4.0))) {
(void)({ const Value t131393 = P15_59506; ({ const Value t131394[] = {glue({TX(9972), Value((52.8 + (k_59515 * 0.95))), TX(9973), Value((52.8 + (k_59515 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t131393, NM(117), SITE(81190), t131394, uint32_t(4)); }); });
}
} }
{ double k_59516 = 1.0;
for (; (k_59516 < 5.0); (k_59516 = (k_59516 + 1.0))) {
{
double y_59517 = (52.8 + (k_59516 * 3.8)); double x_59518 = (27.8 + (k_59516 * 0.32));
(void)({ const Value t131396 = P15_59506; ({ const Value t131397[] = {glue({TX(89), Value((-x_59518)), TX(1), Value(y_59517), TX(69), Value(x_59518), TX(1), Value(y_59517)}), Value(0.7), TX(152), Value(1.0)}; invoke(t131396, NM(117), SITE(81191), t131397, uint32_t(4)); }); });
}
} }
(void)({ const Value t131398 = P15_59506; ({ const Value t131399[] = {TX(9974), Value(1.1), TX(116), Value(1.0)}; invoke(t131398, NM(117), SITE(81192), t131399, uint32_t(4)); }); });
(void)({ const Value t131400 = P15_59506; ({ const Value t131401[] = {i_59510, Value(0.4), TX(70), Value(0.8)}; invoke(t131400, NM(117), SITE(81193), t131401, uint32_t(4)); }); });
(void)({ const Value t131402 = P15_59506; ({ const Value t131403[] = {({ const Value t131404[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull2_835, undefined, t131404, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(0.88), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131402, NM(127), SITE(81194), t131403, uint32_t(4)); }); });
(void)({ const Value t131405 = P15_59506; ({ const Value t131406[] = {TX(9975), Value(0.7), TX(70), Value(0.8)}; invoke(t131405, NM(117), SITE(81195), t131406, uint32_t(4)); }); });
(void)({ const Value t131407 = P15_59506; ({ const Value t131408[] = {TX(9976), Value(0.7), TX(70), Value(0.75)}; invoke(t131407, NM(117), SITE(81196), t131408, uint32_t(4)); }); });
(void)({ const Value t131409 = P15_59506; ({ const Value t131410[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t131409, NM(136), SITE(81197), t131410, uint32_t(4)); }); });
(void)({ const Value t131411 = P15_59506; ({ const Value t131412[] = {({ const Value t131413[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull2_835, undefined, t131413, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t131411, NM(127), SITE(81198), t131412, uint32_t(4)); }); });
Value m3_59511 = TX(9977);
(void)({ const Value t131414 = P15_59506; ({ const Value t131415[] = {m3_59511, TX(70)}; invoke(t131414, NM(116), SITE(81199), t131415, uint32_t(2)); }); });
for (Walk t131416(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t131416.next();) { Value y_59519 = t131416.now();
(void)({ const Value t131417 = P15_59506; ({ const Value t131418[] = {glue({TX(9978), y_59519, TX(9979), y_59519}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t131417, NM(117), SITE(81200), t131418, uint32_t(4)); }); });
}
{ double x_59520 = (-38.0);
for (; (x_59520 < 40.0); (void)(x_59520 = (x_59520 + 2.4))) {
(void)({ const Value t131420 = P15_59506; ({ const Value t131421[] = {glue({TX(89), Value(x_59520), TX(9980), Value(x_59520), TX(9981)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t131420, NM(117), SITE(81201), t131421, uint32_t(4)); }); });
} }
for (Walk t131422(listed({Value(14.0), Value(30.0)})); t131422.next();) { Value x_59521 = t131422.now();
(void)({ const Value t131423 = P15_59506; ({ const Value t131424[] = {glue({TX(89), Value((num(x_59521) - 0.7)), TX(9982)}), TX(281)}; invoke(t131423, NM(129), SITE(81202), t131424, uint32_t(2)); }); });
}
Value s2_59512 = TX(9983);
(void)({ const Value t131425 = P15_59506; ({ const Value t131426[] = {s2_59512, TX(281)}; invoke(t131425, NM(116), SITE(81203), t131426, uint32_t(2)); }); });
(void)({ const Value t131427 = P15_59506; ({ const Value t131428[] = {s2_59512, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.35), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131427, NM(127), SITE(81204), t131428, uint32_t(4)); }); });
(void)({ const Value t131429 = P15_59506; ({ const Value t131430[] = {TX(9984), Value(0.4), TX(123), Value(0.6)}; invoke(t131429, NM(117), SITE(81205), t131430, uint32_t(4)); }); });
(void)({ const Value t131431 = P15_59506; ({ const Value t131432[] = {TX(9985), Value(0.5), TX(123), Value(0.6)}; invoke(t131431, NM(128), SITE(81206), t131432, uint32_t(4)); }); });
return undefined;
}
// mesh3 31164
Value f8980(double q2_59540, double x02_59541, double x12_59542, double y02_59543, double y12_59544, double w_59545, double h4_59546, Value c3_59547, double a2_59548, Value P15_59530) { 
Value p_59549 = TX(2);
double n3_59550 = (w_59545 / 2.0);
{ double i_59551 = 0.0; Box* x_59552 = box(Value(x02_59541));
for (bool t131652 = false;; t131652 = true) { if (t131652) { x_59552 = box(x_59552->v); (void)(x_59552->v = add(x_59552->v, Value((n3_59550 * 1.5))));
(i_59551 = (i_59551 + 1.0));
 } if (!less(x_59552->v, Value(x12_59542), 0)) break;
{ Box* y_59553 = box(Value((y02_59543 + (truthy(Jmod(i_59551, 2.0)) ? (h4_59546 / 2.0) : 0.0))));
for (bool t131653 = false;; t131653 = true) { if (t131653) { y_59553 = box(y_59553->v); (void)(y_59553->v = add(y_59553->v, Value(h4_59546)));
 } if (!less(y_59553->v, Value(y12_59544), 0)) break;
{
Value v_59554 = ({ const Value t131654 = listed({listed({Value(n3_59550), Value(0.0)}), listed({Value((n3_59550 / 2.0)), Value((h4_59546 / 2.0))}), listed({Value(((-n3_59550) / 2.0)), Value((h4_59546 / 2.0))}), listed({Value((-n3_59550)), Value(0.0)}), listed({Value(((-n3_59550) / 2.0)), Value(((-h4_59546) / 2.0))})}); ({ const Value t131655[] = {Value(function(w8981, "", 1, {Value(reinterpret_cast<uint64_t>(x_59552), 0), Value(reinterpret_cast<uint64_t>(y_59553), 0)}, 2))}; invoke(t131654, NM(16), SITE(81290), t131655, uint32_t(1)); }); });
(void)(p_59549 = ({ Value t131658 = p_59549; add(t131658, add(add(TX(89), ({ const Value t131656 = v_59554; ({ const Value t131657[] = {TX(69)}; invoke(t131656, NM(17), SITE(81291), t131657, uint32_t(1)); }); })), TX(67))); }));
}
} }
} }
(void)({ const Value t131659 = P15_59530; ({ const Value t131660[] = {p_59549, Value(q2_59540), c3_59547, Value(a2_59548)}; invoke(t131659, NM(128), SITE(81292), t131660, uint32_t(4)); }); });
return undefined;
}
// bonnet 32410
Value w9030(const Call& c) { (void)c;     Value P15_59899 = c[0]; 
Value N8_59900 = TX(10439);
(void)({ const Value t133671 = P15_59899; ({ const Value t133672[] = {N8_59900, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133671, NM(127), SITE(82093), t133672, uint32_t(4)); }); });
(void)({ const Value t133673 = P15_59899; ({ const Value t133674[] = {TX(10440), Value(0.4), TX(123), Value(0.6)}; invoke(t133673, NM(117), SITE(82094), t133674, uint32_t(4)); }); });
(void)({ const Value t133675 = P15_59899; ({ const Value t133676[] = {TX(10441), Value(0.5), TX(281), Value(0.5)}; invoke(t133675, NM(117), SITE(82095), t133676, uint32_t(4)); }); });
for (Walk t133677(listed({Value(14.6), Value(35.4)})); t133677.next();) { Value x_59901 = t133677.now();
{
Value V5_59902 = glue({TX(89), Value((num(x_59901) - 6.4)), TX(10281), add(x_59901, Value(6.4)), TX(10281), add(x_59901, Value(7.6)), TX(10184), Value((num(x_59901) - 7.6)), TX(10185)});
(void)({ const Value t133678 = P15_59899; ({ const Value t133679[] = {V5_59902, TX(281)}; invoke(t133678, NM(116), SITE(82096), t133679, uint32_t(2)); }); });
(void)({ const Value t133680 = P15_59899; ({ const Value t133681[] = {glue({TX(89), Value((num(x_59901) - 6.0)), TX(10442), add(x_59901, Value(6.0)), TX(10442), add(x_59901, Value(7.0)), TX(10184), Value((num(x_59901) - 7.0)), TX(10185)}), TX(70)}; invoke(t133680, NM(116), SITE(82097), t133681, uint32_t(2)); }); });
}
}
(void)({ const Value t133682 = P15_59899; ({ const Value t133683[] = {TX(10443), TX(70), Value(0.85)}; invoke(t133682, NM(116), SITE(82098), t133683, uint32_t(3)); }); });
return undefined;
}
// dash 34369
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60361 = c[0]; 
(void)({ const Value t137357 = P15_60361; ({ const Value t137358[] = {({ const Value t137359[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t137359, uint32_t(5)); }), TX(70)}; invoke(t137357, NM(116), SITE(83407), t137358, uint32_t(2)); }); });
(void)({ const Value t137360 = P15_60361; ({ const Value t137361[] = {({ const Value t137362[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t137362, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137360, NM(127), SITE(83408), t137361, uint32_t(4)); }); });
(void)({ const Value t137363 = P15_60361; ({ const Value t137364[] = {({ const Value t137365[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box4_742, undefined, t137365, uint32_t(4)); }), TX(70)}; invoke(t137363, NM(116), SITE(83409), t137364, uint32_t(2)); }); });
Value d_60362 = ({ const Value t137366[] = {TX(11109)}; call(G.shut_739, undefined, t137366, uint32_t(1)); });
(void)({ const Value t137367 = P15_60361; ({ const Value t137368[] = {d_60362, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137367, NM(116), SITE(83410), t137368, uint32_t(2)); }); });
(void)({ const Value t137369 = P15_60361; ({ const Value t137370[] = {d_60362, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137369, NM(127), SITE(83411), t137370, uint32_t(4)); }); });
(void)({ const Value t137371 = P15_60361; ({ const Value t137372[] = {({ const Value t137373[] = {TX(11110)}; call(G.shut_739, undefined, t137373, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t137371, NM(127), SITE(83412), t137372, uint32_t(4)); }); });
(void)({ const Value t137374 = P15_60361; ({ const Value t137375[] = {({ const Value t137376[] = {TX(11111)}; call(G.run2_740, undefined, t137376, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t137374, NM(117), SITE(83413), t137375, uint32_t(4)); }); });
(void)({ const Value t137377 = P15_60361; ({ const Value t137378[] = {({ const Value t137379[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box4_742, undefined, t137379, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137377, NM(116), SITE(83414), t137378, uint32_t(3)); }); });
(void)({ const Value t137380 = P15_60361; ({ const Value t137381[] = {({ const Value t137382[] = {TX(11112)}; call(G.shut_739, undefined, t137382, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137380, NM(116), SITE(83415), t137381, uint32_t(2)); }); });
(void)({ const Value t137383 = P15_60361; ({ const Value t137384[] = {({ const Value t137385[] = {TX(11113)}; call(G.shut_739, undefined, t137385, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t137383, NM(127), SITE(83416), t137384, uint32_t(4)); }); });
(void)({ const Value t137386 = P15_60361; ({ const Value t137387[] = {({ const Value t137388[] = {TX(11114)}; call(G.run2_740, undefined, t137388, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t137386, NM(117), SITE(83417), t137387, uint32_t(4)); }); });
for (Walk t137389(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t137389.next();) { const Value t137390 = listOf(t137389.now()); Value x_60364 = element(t137390, 0.0); Value k_60365 = element(t137390, 1.0);
{
(void)({ const Value t137391 = P15_60361; ({ const Value t137392[] = {({ const Value t137393[] = {Value((num(x_60364) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box4_742, undefined, t137393, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t137391, NM(127), SITE(83418), t137392, uint32_t(4)); }); });
for (Walk t137394(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t137394.next();) { Value y_60366 = t137394.now();
(void)({ const Value t137395 = P15_60361; ({ const Value t137396[] = {({ const Value t137397[] = {Value((num(x_60364) - 3.2)), Value((num(y_60366) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t137397, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137395, NM(116), SITE(83419), t137396, uint32_t(3)); }); });
}
(void)({ k_60365; undefined; });
}
}
Value c2_60363 = ({ const Value t137398[] = {TX(11115)}; call(G.shut_739, undefined, t137398, uint32_t(1)); });
(void)({ const Value t137399 = P15_60361; ({ const Value t137400[] = {c2_60363, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137399, NM(116), SITE(83420), t137400, uint32_t(2)); }); });
(void)({ const Value t137401 = P15_60361; ({ const Value t137402[] = {c2_60363, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t137401, NM(127), SITE(83421), t137402, uint32_t(4)); }); });
if (truthy(get(P15_60361, NM(128), SITE(83422)))) { (void)({ const Value t137403 = P15_60361; ({ const Value t137404[] = {({ const Value t137405[] = {TX(11116)}; call(G.run2_740, undefined, t137405, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137403, NM(117), SITE(83423), t137404, uint32_t(4)); }); });
 }
(void)({ const Value t137406[] = {P15_60361, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137406, uint32_t(7)); });
(void)({ const Value t137407[] = {P15_60361, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137407, uint32_t(7)); });
(void)({ const Value t137408 = P15_60361; ({ const Value t137409[] = {({ const Value t137410[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137410, uint32_t(5)); }), TX(70)}; invoke(t137408, NM(116), SITE(83424), t137409, uint32_t(2)); }); });
(void)({ const Value t137411 = P15_60361; ({ const Value t137412[] = {({ const Value t137413[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box4_742, undefined, t137413, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t137411, NM(116), SITE(83425), t137412, uint32_t(3)); }); });
(void)({ const Value t137414 = P15_60361; ({ const Value t137415[] = {({ const Value t137416[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t137416, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137414, NM(116), SITE(83426), t137415, uint32_t(2)); }); });
{ double k_60367 = 0.0;
for (; (k_60367 < 6.0); (k_60367 = (k_60367 + 1.0))) {
(void)({ const Value t137418 = P15_60361; ({ const Value t137419[] = {({ const Value t137420[] = {Value((45.4 + (k_60367 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t137420, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t137418, NM(116), SITE(83427), t137419, uint32_t(2)); }); });
} }
(void)({ const Value t137421 = P15_60361; ({ const Value t137422[] = {({ const Value t137423[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t137423, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t137421, NM(116), SITE(83428), t137422, uint32_t(3)); }); });
(void)({ const Value t137424 = P15_60361; ({ const Value t137425[] = {({ const Value t137426[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_741, undefined, t137426, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137424, NM(116), SITE(83429), t137425, uint32_t(2)); }); });
(void)({ const Value t137427 = P15_60361; ({ const Value t137428[] = {({ const Value t137429[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box4_742, undefined, t137429, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137427, NM(116), SITE(83430), t137428, uint32_t(2)); }); });
(void)({ const Value t137430 = P15_60361; ({ const Value t137431[] = {({ const Value t137432[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box4_742, undefined, t137432, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t137430, NM(116), SITE(83431), t137431, uint32_t(3)); }); });
for (Walk t137433(listed({Value(46.8), Value(65.8)})); t137433.next();) { Value x_60368 = t137433.now();
{
(void)({ const Value t137434 = P15_60361; ({ const Value t137435[] = {({ const Value t137436[] = {x_60368, Value((-52.2)), Value(1.7)}; call(G.ov4_741, undefined, t137436, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t137434, NM(116), SITE(83432), t137435, uint32_t(2)); }); });
(void)({ const Value t137437 = P15_60361; ({ const Value t137438[] = {({ const Value t137439[] = {x_60368, Value((-52.2)), Value(0.8)}; call(G.ov4_741, undefined, t137439, uint32_t(3)); }), TX(70)}; invoke(t137437, NM(116), SITE(83433), t137438, uint32_t(2)); }); });
}
}
(void)({ const Value t137440 = P15_60361; ({ const Value t137441[] = {({ const Value t137442[] = {TX(11117)}; call(G.shut_739, undefined, t137442, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t137440, NM(127), SITE(83434), t137441, uint32_t(4)); }); });
(void)({ const Value t137443 = P15_60361; ({ const Value t137444[] = {TX(11118), Value(1.4), TX(128), Value(1.0)}; invoke(t137443, NM(117), SITE(83435), t137444, uint32_t(4)); }); });
(void)({ const Value t137445 = P15_60361; ({ const Value t137446[] = {({ const Value t137447[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_741, undefined, t137447, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t137445, NM(127), SITE(83436), t137446, uint32_t(4)); }); });
return undefined;
}
// rod2 34445
Value w9105(const Call& c) { (void)c;     Value P15_60390 = c[0]; Value x_60391 = c[1]; Value y_60392 = c[2]; Value u_60393 = c[3]; Value v_60394 = c[4]; Value w_60395 = c[5]; 
(void)({ const Value t137493 = P15_60390; ({ const Value t137494[] = {glue({TX(89), x_60391, TX(1), y_60392, TX(69), u_60393, TX(1), v_60394}), add(w_60395, Value(0.5)), TX(70), Value(0.5)}; invoke(t137493, NM(128), SITE(83456), t137494, uint32_t(4)); }); });
(void)({ const Value t137495 = P15_60390; ({ const Value t137496[] = {glue({TX(89), x_60391, TX(1), y_60392, TX(69), u_60393, TX(1), v_60394}), w_60395, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t137495, NM(128), SITE(83457), t137496, uint32_t(4)); }); });
(void)({ const Value t137497 = P15_60390; ({ const Value t137498[] = {glue({TX(89), x_60391, TX(1), add(y_60392, Value((num(w_60395) * 0.22))), TX(69), u_60393, TX(1), add(v_60394, Value((num(w_60395) * 0.22)))}), Value((num(w_60395) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t137497, NM(128), SITE(83458), t137498, uint32_t(4)); }); });
return undefined;
}
// hole3 35083
Value w9133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60598 = c[0]; Value pts3_60599 = c[1]; Value t138642 = c[2]; if (t138642.undef()) t138642 = Value(object()); Value o_60600 = t138642; 
Value d_60601 = glue({TX(89), ({ const Value t138645 = ({ const Value t138643 = pts3_60599; ({ const Value t138644[] = {Value(function(w9134, "", 1, {}, 2))}; invoke(t138643, NM(16), SITE(83888), t138644, uint32_t(1)); }); }); ({ const Value t138646[] = {TX(69)}; invoke(t138645, NM(17), SITE(83889), t138646, uint32_t(1)); }); }), TX(91)}); Value ys_60602 = ({ const Value t138647 = pts3_60599; ({ const Value t138648[] = {Value(function(w9135, "", 1, {}, 2))}; invoke(t138647, NM(16), SITE(83890), t138648, uint32_t(1)); }); }); double y02_60603 = num(({ const Value t138649 = global(NM(14), SITE(83891)); ({ Arr* t138650 = array(1); spread(t138650, ys_60602); const Value t138650r = invoke(t138649, NM(134), SITE(83892), t138650->a, uint32_t(t138650->n)); keep(t138650); t138650r; }); })); double y12_60604 = num(({ const Value t138651 = global(NM(14), SITE(83893)); ({ Arr* t138652 = array(1); spread(t138652, ys_60602); const Value t138652r = invoke(t138651, NM(130), SITE(83894), t138652->a, uint32_t(t138652->n)); keep(t138652); t138652r; }); })); bool both2_60605 = !truthy(get(o_60600, NM(844), SITE(83895))); Value rim4_60606 = (truthy(({ const Value t138653[] = {P15_60598}; call(G.pale_927, undefined, t138653, uint32_t(1)); })) ? listed({TX(70), Value(0.2)}) : listed({TX(92), Value(0.19)})); Value L5_60607 = (both2_60605 ? TX(7381) : TX(2562));
(void)({ const Value t138654 = P15_60598; const Value t138655 = element(t138654, L5_60607); ({ Arr* t138656 = array(3); t138656->push(d_60601); t138656->push(({ const Value t138657 = get(o_60600, NM(2883), SITE(83896)); !t138657.none() ? t138657 : Value(1.7); })); spread(t138656, rim4_60606); const Value t138656r = call(t138655, t138654, t138656->a, uint32_t(t138656->n)); keep(t138656); t138656r; }); });
(void)({ const Value t138658 = P15_60598; const Value t138659 = element(t138658, (both2_60605 ? TX(8891) : TX(199))); ({ const Value t138660[] = {d_60601, Value(y02_60603), Value(y12_60604), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t138661 = get(o_60600, NM(621), SITE(83897)); !t138661.none() ? t138661 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1971), Value(1.0)})})}; call(t138659, t138658, t138660, uint32_t(4)); }); });
(void)({ const Value t138662 = P15_60598; const Value t138663 = element(t138662, L5_60607); ({ const Value t138664[] = {d_60601, Value(0.3), TX(123), Value(0.7)}; call(t138663, t138662, t138664, uint32_t(4)); }); });


if (truthy(get(o_60600, NM(1055), SITE(83898)))) {
{
double w_60625 = (((y12_60604 - y02_60603) / num(get(o_60600, NM(1055), SITE(83899)))) * 0.46);
(void)f9137(get(o_60600, NM(1055), SITE(83900)), w_60625, TX(281), 1.0, 0.0, y02_60603, y12_60604, P15_60598, L5_60607, pts3_60599);
(void)f9137(get(o_60600, NM(1055), SITE(83901)), (w_60625 * 0.34), TX(113), 0.8, (w_60625 * 0.3), y02_60603, y12_60604, P15_60598, L5_60607, pts3_60599);
}
}
if (truthy(get(o_60600, NM(1392), SITE(83902)))) {
{
(void)f9137(Value(Jround(((y12_60604 - y02_60603) / num(get(o_60600, NM(1392), SITE(83903)))))), 0.3, TX(128), 0.34, 0.0, y02_60603, y12_60604, P15_60598, L5_60607, pts3_60599);
Value xs_60626 = ({ const Value t138665 = pts3_60599; ({ const Value t138666[] = {Value(function(w9138, "", 1, {}, 2))}; invoke(t138665, NM(16), SITE(83904), t138666, uint32_t(1)); }); }); double x02_60627 = num(({ const Value t138667 = global(NM(14), SITE(83905)); ({ Arr* t138668 = array(1); spread(t138668, xs_60626); const Value t138668r = invoke(t138667, NM(134), SITE(83906), t138668->a, uint32_t(t138668->n)); keep(t138668); t138668r; }); })); double n3_60628 = Jround(({ double t138671 = (num(({ const Value t138669 = global(NM(14), SITE(83907)); ({ Arr* t138670 = array(1); spread(t138670, xs_60626); const Value t138670r = invoke(t138669, NM(130), SITE(83908), t138670->a, uint32_t(t138670->n)); keep(t138670); t138670r; }); })) - x02_60627); (t138671 / num(get(o_60600, NM(1392), SITE(83909)))); }));
{ double i_60630 = 1.0;
for (; (i_60630 < n3_60628); (i_60630 = (i_60630 + 1.0))) {
{
double x_60631 = (x02_60627 + ({ double t138673 = i_60630; (t138673 * num(get(o_60600, NM(1392), SITE(83910)))); }));
Value a2_60632 = null; Value b_60633 = null;
{ double y_60634 = (y02_60603 + 0.3);
for (; (y_60634 < y12_60604); (void)(y_60634 = (y_60634 + 0.6))) {
{
Value c2_60635 = f9136(y_60634, pts3_60599);
if (truthy(({ const Value t138676 = ({ const Value t138675 = c2_60635; !truthy(t138675) ? t138675 : Value(less(element(c2_60635, 0.0), Value(x_60631), 0)); }); !truthy(t138676) ? t138676 : Value(less(element(c2_60635, 1.0), Value(x_60631), 1)); }))) {
{
(void)({ Value t138677 = a2_60632; if (t138677.none()) { t138677 = Value(y_60634); a2_60632 = t138677; } t138677; });
(void)(b_60633 = Value(y_60634));
}
}
}
} }
if ((!equal(a2_60632, null) && ({ Value t138678 = b_60633; less(t138678, a2_60632, 1); }))) {
(void)({ const Value t138679 = P15_60598; const Value t138680 = element(t138679, L5_60607); ({ const Value t138681[] = {glue({TX(89), ({ const Value t138682[] = {Value(x_60631)}; call(G.N3_922, undefined, t138682, uint32_t(1)); }), TX(1), ({ const Value t138683[] = {a2_60632}; call(G.N3_922, undefined, t138683, uint32_t(1)); }), TX(69), ({ const Value t138684[] = {Value(x_60631)}; call(G.N3_922, undefined, t138684, uint32_t(1)); }), TX(1), ({ const Value t138685[] = {b_60633}; call(G.N3_922, undefined, t138685, uint32_t(1)); })}), Value(0.3), TX(128), Value(0.34)}; call(t138680, t138679, t138681, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// door 35910
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61288 = c[0]; 
(void)({ const Value t140096 = D11_61288; ({ const Value t140097[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140096, NM(117), SITE(84327), t140097, uint32_t(4)); }); });
(void)({ const Value t140098 = D11_61288; ({ const Value t140099[] = {({ const Value t140100 = D11_61288; ({ const Value t140101[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140100, NM(476), SITE(84328), t140101, uint32_t(5)); }); }), TX(70)}; invoke(t140098, NM(116), SITE(84329), t140099, uint32_t(2)); }); });
(void)({ const Value t140102 = D11_61288; ({ const Value t140103[] = {({ const Value t140104 = D11_61288; ({ const Value t140105[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t140104, NM(476), SITE(84330), t140105, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t140102, NM(48), SITE(84331), t140103, uint32_t(4)); }); });
(void)({ const Value t140106 = D11_61288; ({ const Value t140107[] = {({ const Value t140108 = D11_61288; ({ const Value t140109[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t140108, NM(476), SITE(84332), t140109, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140106, NM(116), SITE(84333), t140107, uint32_t(4)); }); });
(void)({ const Value t140110 = D11_61288; ({ const Value t140111[] = {({ const Value t140112 = D11_61288; ({ const Value t140113[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t140112, NM(476), SITE(84334), t140113, uint32_t(5)); }); }), TX(59), Value(0.8), Value(1.2)}; invoke(t140110, NM(116), SITE(84335), t140111, uint32_t(4)); }); });
(void)({ const Value t140114 = D11_61288; ({ const Value t140115[] = {TX(11345), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t140114, NM(117), SITE(84336), t140115, uint32_t(5)); }); });
(void)({ const Value t140116 = D11_61288; ({ const Value t140117[] = {TX(11346), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t140116, NM(117), SITE(84337), t140117, uint32_t(5)); }); });
(void)({ const Value t140118 = D11_61288; ({ const Value t140119[] = {TX(11347), Value(0.4), TX(70), Value(0.7)}; invoke(t140118, NM(48), SITE(84338), t140119, uint32_t(4)); }); });
(void)({ const Value t140120[] = {D11_61288, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_952, undefined, t140120, uint32_t(4)); });
return undefined;
}
// arcTo 38322
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61805 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142236 = get(G.P_1053, NM(2752), SITE(85435)); ({ const Value t142237[] = {self, l_61805}; invoke(t142236, NM(547), SITE(85436), t142237, uint32_t(2)); }); });
return undefined;
}
// function 38570
Value w9458(const Call& c) { (void)c;   const double b_61905 = num(c.fn->held_()[0]); const double a2_61904 = num(c.fn->held_()[1]);  Value q2_61908 = c[0]; 
return Value((less(Value(b_61905), element(q2_61908, 0.0), 1) && less(Value(a2_61904), element(q2_61908, 1.0), 0)));
}
// end2 38857
Value f9505(double X_62189, double e_62190, Value c2_62143, Value css12_62145, Value mixc18_62146, Value frost_62147, Value col_62164, Value L5_62144, double al_62169, Value fill_62171, Value edge7_62154, Value o_62136, Value PX_62148, Value PY_62149, Value high4_62155, bool hedge_62159, Value seed2_62156, double st6_62165, Value q2_62141, Value zb_62138) { 
(void)({ const Value t142882 = c2_62143; invoke(t142882, NM(119), SITE(85939), nullptr, uint32_t(0)); });
(void)f9500(Value(X_62189), f9497(Value(X_62189), edge7_62154, o_62136), 0.0, Value(0.0), c2_62143, PX_62148, PY_62149, high4_62155);
(void)({ double t142883 = f9497(Value(X_62189), edge7_62154, o_62136); f9500(Value(X_62189), t142883, f9499(Value(X_62189), 1.0, o_62136, hedge_62159, seed2_62156, st6_62165, q2_62141), Value(1.0), c2_62143, PX_62148, PY_62149, high4_62155); });
(void)({ double t142884 = f9498(Value(X_62189), zb_62138, edge7_62154, o_62136); f9500(Value(X_62189), t142884, f9499(Value(X_62189), 0.0, o_62136, hedge_62159, seed2_62156, st6_62165, q2_62141), Value(1.0), c2_62143, PX_62148, PY_62149, high4_62155); });
(void)f9500(Value(X_62189), f9498(Value(X_62189), zb_62138, edge7_62154, o_62136), 0.0, Value(1.0), c2_62143, PX_62148, PY_62149, high4_62155);
(void)({ const Value t142885 = c2_62143; invoke(t142885, NM(277), SITE(85940), nullptr, uint32_t(0)); });
(void)({ const Value t142889 = ({ const Value t142886[] = {({ const Value t142887[] = {({ const Value t142888[] = {col_62164, Value(0.25)}; call(frost_62147, undefined, t142888, uint32_t(2)); }), get(L5_62144, NM(104), SITE(85941)), Value((truthy(e_62190) ? 0.2 : 0.44))}; call(mixc18_62146, undefined, t142887, uint32_t(3)); }), Value(al_62169)}; call(css12_62145, undefined, t142886, uint32_t(2)); }); set(c2_62143, NM(27), t142889, SITE(85942)); t142889; });
(void)call(fill_62171, undefined, nullptr, uint32_t(0));
return undefined;
}
// colourOf 39338
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62306 = c[0]; 
if (!equal(Value(kindOf(f3_62306)), TX(523))) {
return ({ const Value t143032[] = {f3_62306}; call(G.parse_1144, undefined, t143032, uint32_t(1)); });
}
Value q2_62307 = ({ const Value t143033 = G.KNOWN2_1142; ({ const Value t143034[] = {f3_62306}; invoke(t143033, NM(75), SITE(86040), t143034, uint32_t(1)); }); });
if (!truthy(q2_62307)) {
{
if (less(get(G.KNOWN2_1142, NM(111), SITE(86041)), Value(4000.0), 1)) {
(void)({ const Value t143035 = G.KNOWN2_1142; invoke(t143035, NM(530), SITE(86042), nullptr, uint32_t(0)); });
}
(void)({ const Value t143036 = G.KNOWN2_1142; ({ const Value t143037[] = {f3_62306, (q2_62307 = ({ const Value t143038[] = {f3_62306}; call(G.parse_1144, undefined, t143038, uint32_t(1)); }))}; invoke(t143036, NM(76), SITE(86043), t143037, uint32_t(2)); }); });
}
}
return q2_62307;
}
// sill 40044
Value w9554(const Call& c) { (void)c;     Value z_62372 = c[0]; Value edge7_62373 = c[1]; 
return Value((({ double t143127 = (3.75 * num(z_62372)); (t143127 / num(add(edge7_62373, Value(0.6)))); }) - 4.6));
}
// function 40833
Value w9628(const Call& c) { (void)c;   const Value c2_62770 = c.fn->held_()[0];   
return ({ const Value t144273 = c2_62770; invoke(t144273, NM(204), SITE(86943), nullptr, uint32_t(0)); });
}
// function 42157
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value x_63447 = c[0]; 
return ({ Value t145800 = ({ const Value t145798 = G.SWEPT_1304; ({ const Value t145799[] = {Value(Jmax(num(x_63447), (-11.5))), Value(15.7)}; invoke(t145798, NM(140), SITE(87895), t145799, uint32_t(2)); }); }); add(t145800, get(G.SWEPT_1304, NM(68), SITE(87896))); });
}
// function 43186
Value w9884(const Call& c) { (void)c;   const Value c2_64048 = c.fn->held_()[0];  Value p_64064 = c[0]; Value e_64065 = c[1]; 
return ({ const Value t147437 = c2_64048; const Value t147438 = element(t147437, (truthy(e_64065) ? TX(257) : TX(258))); ({ const Value t147439[] = {Value(({ Value t147440 = element(p_64064, 0.0); (num(t147440) - (num(element(p_64064, 2.0)) / 2.0)); })), element(p_64064, 1.0)}; call(t147438, t147437, t147439, uint32_t(2)); }); });
}
// top3 43235
double f9888(Value a2_64114, double h4_64099, Value i_64090) { Globals& G = *now_; 
return ((h4_64099 + (7.0 * num(({ const Value t147617[] = {get(i_64090, NM(492), SITE(89066)), Value(3.0), Value((num(a2_64114) * 5.0))}; call(G.noise_269, undefined, t147617, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_64114)), 1.9)));
}
// busstop 44065
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64446 = c[0]; Value q2_64447 = c[1]; Value T6_64448 = c[2]; 
const Value t148681 = K2_64446; needObject(t148681); Value c2_64449 = get(t148681, NM(186), SITE(89875)); Value css12_64450 = get(t148681, NM(555), SITE(89876)); Value L5_64451 = get(t148681, NM(207), SITE(89877)); const Value t148682 = T6_64448; needObject(t148682); Value x_64452 = get(t148682, NM(7), SITE(89878)); Value y_64453 = get(t148682, NM(8), SITE(89879)); Value m3_64454 = get(t148682, NM(302), SITE(89880)); Value ink2_64455 = get(t148682, NM(190), SITE(89881));
(void)({ const Value t148683 = ink2_64455; set(c2_64449, NM(289), t148683, SITE(89882)); t148683; });
(void)({ const double t148684 = 1.0; set(c2_64449, NM(290), Value(t148684), SITE(89883)); t148684; });
(void)({ const Value t148687 = ({ const Value t148685 = T6_64448; ({ const Value t148686[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t148685, NM(204), SITE(89884), t148686, uint32_t(1)); }); }); set(c2_64449, NM(27), t148687, SITE(89885)); t148687; });
(void)({ const Value t148688 = c2_64449; invoke(t148688, NM(119), SITE(89886), nullptr, uint32_t(0)); });
(void)({ const Value t148689 = c2_64449; ({ const Value t148690[] = {Value((num(x_64452) - (1.8 * num(m3_64454)))), Value((num(y_64453) - (2.3 * num(m3_64454)))), Value((3.4 * num(m3_64454))), Value((2.3 * num(m3_64454)))}; invoke(t148689, NM(120), SITE(89887), t148690, uint32_t(4)); }); });
(void)({ const Value t148691 = c2_64449; invoke(t148691, NM(204), SITE(89888), nullptr, uint32_t(0)); });
(void)({ const Value t148692 = c2_64449; invoke(t148692, NM(291), SITE(89889), nullptr, uint32_t(0)); });
(void)({ const Value t148698 = ({ const Value t148693[] = {({ const Value t148694 = K2_64446; ({ const Value t148695[] = {({ const Value t148696 = L5_64451; ({ const Value t148697[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t148696, NM(193), SITE(89890), t148697, uint32_t(1)); }); }), G.WARM7_1340, Value((0.3 * num(get(L5_64451, NM(65), SITE(89891)))))}; invoke(t148694, NM(556), SITE(89892), t148695, uint32_t(3)); }); })}; call(css12_64450, undefined, t148693, uint32_t(1)); }); set(c2_64449, NM(27), t148698, SITE(89893)); t148698; });
(void)({ const Value t148699 = c2_64449; ({ const Value t148700[] = {Value((num(x_64452) - (1.6 * num(m3_64454)))), Value((num(y_64453) - (2.0 * num(m3_64454)))), Value((3.0 * num(m3_64454))), Value((1.9 * num(m3_64454)))}; invoke(t148699, NM(46), SITE(89894), t148700, uint32_t(4)); }); });
(void)({ const Value t148701 = c2_64449; invoke(t148701, NM(119), SITE(89895), nullptr, uint32_t(0)); });
(void)({ const Value t148702 = c2_64449; ({ const Value t148703[] = {Value((num(x_64452) - (2.2 * num(m3_64454)))), Value((num(y_64453) - (2.25 * num(m3_64454))))}; invoke(t148702, NM(326), SITE(89896), t148703, uint32_t(2)); }); });
(void)({ const Value t148704 = c2_64449; ({ const Value t148705[] = {add(x_64452, Value((2.0 * num(m3_64454)))), Value((num(y_64453) - (2.25 * num(m3_64454))))}; invoke(t148704, NM(276), SITE(89897), t148705, uint32_t(2)); }); });
(void)({ const Value t148706 = c2_64449; ({ const Value t148707[] = {add(x_64452, Value((1.6 * num(m3_64454)))), Value((num(y_64453) - (3.0 * num(m3_64454))))}; invoke(t148706, NM(276), SITE(89898), t148707, uint32_t(2)); }); });
(void)({ const Value t148708 = c2_64449; ({ const Value t148709[] = {Value((num(x_64452) - (1.8 * num(m3_64454)))), Value((num(y_64453) - (3.0 * num(m3_64454))))}; invoke(t148708, NM(276), SITE(89899), t148709, uint32_t(2)); }); });
(void)({ const Value t148710 = c2_64449; invoke(t148710, NM(277), SITE(89900), nullptr, uint32_t(0)); });
(void)({ const Value t148713 = ({ const Value t148711 = T6_64448; ({ const Value t148712[] = {(less(get(K2_64446, NM(613), SITE(89901)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t148711, NM(204), SITE(89902), t148712, uint32_t(1)); }); }); set(c2_64449, NM(27), t148713, SITE(89903)); t148713; });
(void)({ const Value t148714 = c2_64449; invoke(t148714, NM(204), SITE(89904), nullptr, uint32_t(0)); });
(void)({ const Value t148715 = c2_64449; invoke(t148715, NM(291), SITE(89905), nullptr, uint32_t(0)); });
(void)({ const Value t148716 = c2_64449; invoke(t148716, NM(119), SITE(89906), nullptr, uint32_t(0)); });
(void)({ const Value t148717 = c2_64449; ({ const Value t148718[] = {add(x_64452, Value((2.8 * num(m3_64454)))), y_64453}; invoke(t148717, NM(326), SITE(89907), t148718, uint32_t(2)); }); });
(void)({ const Value t148719 = c2_64449; ({ const Value t148720[] = {add(x_64452, Value((2.8 * num(m3_64454)))), Value((num(y_64453) - (2.4 * num(m3_64454))))}; invoke(t148719, NM(276), SITE(89908), t148720, uint32_t(2)); }); });
(void)({ const Value t148721 = c2_64449; invoke(t148721, NM(291), SITE(89909), nullptr, uint32_t(0)); });
(void)({ const Value t148722 = c2_64449; invoke(t148722, NM(119), SITE(89910), nullptr, uint32_t(0)); });
(void)({ const Value t148723 = c2_64449; ({ const Value t148724[] = {add(x_64452, Value((2.8 * num(m3_64454)))), Value((num(y_64453) - (2.7 * num(m3_64454)))), Value((0.34 * num(m3_64454))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148723, NM(275), SITE(89911), t148724, uint32_t(5)); }); });
(void)({ const Value t148727 = ({ const Value t148725 = T6_64448; ({ const Value t148726[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t148725, NM(204), SITE(89912), t148726, uint32_t(1)); }); }); set(c2_64449, NM(27), t148727, SITE(89913)); t148727; });
(void)({ const Value t148728 = c2_64449; invoke(t148728, NM(204), SITE(89914), nullptr, uint32_t(0)); });
(void)({ const Value t148729 = c2_64449; invoke(t148729, NM(291), SITE(89915), nullptr, uint32_t(0)); });
(void)({ const Value t148732 = ({ const Value t148730 = T6_64448; ({ const Value t148731[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t148730, NM(204), SITE(89916), t148731, uint32_t(1)); }); }); set(c2_64449, NM(27), t148732, SITE(89917)); t148732; });
(void)({ const Value t148733 = c2_64449; ({ const Value t148734[] = {Value((num(x_64452) - (1.5 * num(m3_64454)))), Value((num(y_64453) - (0.46 * num(m3_64454)))), Value((2.8 * num(m3_64454))), Value((0.09 * num(m3_64454)))}; invoke(t148733, NM(46), SITE(89918), t148734, uint32_t(4)); }); });
for (Walk t148735(listed({Value((-1.35)), Value(1.05)})); t148735.next();) { Value a2_64456 = t148735.now();
(void)({ const Value t148736 = c2_64449; ({ const Value t148737[] = {add(x_64452, Value((num(a2_64456) * num(m3_64454)))), Value((num(y_64453) - (0.4 * num(m3_64454)))), Value((0.1 * num(m3_64454))), Value((0.4 * num(m3_64454)))}; invoke(t148736, NM(46), SITE(89919), t148737, uint32_t(4)); }); });
}
if (less(get(L5_64451, NM(630), SITE(89920)), Value((-4.0)), 1)) {
{
(void)({ const Value t148738 = K2_64446; ({ const Value t148739[] = {Value((num(get(q2_64447, NM(103), SITE(89921))) - 0.8)), get(q2_64447, NM(493), SITE(89922)), ({ Obj* t148740 = object(2); copyInto(t148740, ({ const Value t148741 = K2_64446; ({ const Value t148742[] = {get(q2_64447, NM(495), SITE(89923))}; invoke(t148741, NM(631), SITE(89924), t148742, uint32_t(1)); }); })); t148740->put(NM(361), TX(1320)); Value{t148740}; })}; invoke(t148738, NM(505), SITE(89925), t148739, uint32_t(3)); }); });
if (less(({ const Value t148743 = T6_64448; ({ const Value t148744[] = {Value(1.0)}; invoke(t148743, NM(61), SITE(89926), t148744, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148745 = K2_64446; ({ const Value t148746[] = {add(get(q2_64447, NM(103), SITE(89927)), Value(0.9)), get(q2_64447, NM(493), SITE(89928)), ({ Obj* t148747 = object(3); copyInto(t148747, ({ const Value t148748 = K2_64446; ({ const Value t148749[] = {add(get(q2_64447, NM(495), SITE(89929)), Value(2.0))}; invoke(t148748, NM(631), SITE(89930), t148749, uint32_t(1)); }); })); t148747->put(NM(361), TX(498)); t148747->put(NM(84), ({ 0.0; undefined; })); Value{t148747}; })}; invoke(t148745, NM(505), SITE(89931), t148746, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 44505
Value w9952(const Call& c) { (void)c;   const Value name_64599 = c.fn->held_()[0];  Value q2_64601 = c[0]; 
return ({ const Value t149263 = element(q2_64601, 0.0); ({ const Value t149264[] = {({ const Value t149265 = name_64599; truthy(t149265) ? t149265 : TX(2); })}; invoke(t149263, NM(72), SITE(90334), t149264, uint32_t(1)); }); });
}
// settlement 44788
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64725 = c[0]; Value i_64726 = c[1]; Value T6_64727 = c[2]; 
double n3_64728 = (4.0 + double(i32((num(({ const Value t149541 = T6_64727; ({ const Value t149542[] = {Value(1.0)}; invoke(t149541, NM(61), SITE(90500), t149542, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64729 = double(i32((num(({ const Value t149543 = T6_64727; ({ const Value t149544[] = {Value(2.0)}; invoke(t149543, NM(61), SITE(90501), t149544, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_64730 = 0.0;
for (; (e_64730 < n3_64728); (e_64730 = (e_64730 + 1.0))) {
{
Value P15_64731 = f477(K2_64725, T6_64727, made(SHAPE(1559), {Value(((e_64730 - (n3_64728 / 2.0)) * 16.5)), Value(1.0)})); Value s2_64732 = ({ Value t149546 = get(i_64726, NM(492), SITE(90502)); add(t149546, Value((e_64730 * 7.0))); }); Value wall6_64733 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_64729);
(void)({ const Value t149547 = P15_64731; ({ const Value t149548[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_64733, G.TILE_1161, Value(1.6)}; invoke(t149547, NM(282), SITE(90503), t149548, uint32_t(8)); }); });
(void)({ const Value t149549 = P15_64731; ({ const Value t149550[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_64729) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_64733)}; invoke(t149549, NM(562), SITE(90504), t149550, uint32_t(2)); }); });
(void)({ const Value t149551 = P15_64731; ({ const Value t149552[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_64732, made(SHAPE(81), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t149551, NM(569), SITE(90505), t149552, uint32_t(10)); }); });
(void)({ const Value t149553 = P15_64731; ({ const Value t149554[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_64732, Value(1.0))}; invoke(t149553, NM(569), SITE(90506), t149554, uint32_t(9)); }); });
(void)({ const Value t149555 = P15_64731; ({ const Value t149556[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t149555, NM(476), SITE(90507), t149556, uint32_t(5)); }); });
(void)({ const Value t149557 = P15_64731; ({ const Value t149558[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t149557, NM(476), SITE(90508), t149558, uint32_t(5)); }); });
if ((less(({ const Value t149559[] = {s2_64732, Value(3.0)}; call(G.hash_268, undefined, t149559, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_64725, NM(561), SITE(90509))))) {
(void)({ const Value t149560 = P15_64731; ({ const Value t149561[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t149562[] = {get(get(K2_64725, NM(501), SITE(90510)), NM(490), SITE(90511)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t149562, uint32_t(3)); })))), Value(5.0)}; invoke(t149560, NM(573), SITE(90512), t149561, uint32_t(7)); }); });
}
if (less(get(T6_64727, NM(302), SITE(90513)), Value(1.6), 1)) {
(void)({ const Value t149563 = P15_64731; ({ const Value t149564[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t149563, NM(562), SITE(90514), t149564, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 45090
Value w9985(const Call& c) { (void)c;     Value e_64896 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_64896)}), listed({Value(12.8), add(Value(12.8), e_64896)})});
}
// fishvan 47380
Value w10167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65952 = c[0]; Value q2_65953 = c[1]; Value T6_65954 = c[2]; 
Value P15_65955 = f477(K2_65952, T6_65954, undefined);
(void)({ const Value t152761 = T6_65954; ({ const Value t152762[] = {get(T6_65954, NM(7), SITE(92460)), get(T6_65954, NM(8), SITE(92461)), Value(3.0)}; invoke(t152761, NM(239), SITE(92462), t152762, uint32_t(3)); }); });
(void)({ const Value t152763 = P15_65955; ({ const Value t152764[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t152763, NM(562), SITE(92463), t152764, uint32_t(2)); }); });
for (Walk t152765(listed({Value((-2.0)), Value(1.9)})); t152765.next();) { Value a2_65956 = t152765.now();
(void)({ const Value t152766 = P15_65955; ({ const Value t152767[] = {a2_65956, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t152766, NM(349), SITE(92464), t152767, uint32_t(4)); }); });
}
(void)({ const Value t152768 = P15_65955; ({ const Value t152769[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t152770 = K2_65952; ({ const Value t152771[] = {({ const Value t152772 = K2_65952; ({ const Value t152773[] = {({ const Value t152774 = get(K2_65952, NM(207), SITE(92465)); ({ const Value t152775[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t152774, NM(193), SITE(92466), t152775, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t152776 = get(K2_65952, NM(207), SITE(92467)); ({ const Value t152777[] = {({ const Value t152778 = T6_65954; ({ const Value t152779[] = {Value(2.0)}; invoke(t152778, NM(61), SITE(92468), t152779, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152776, NM(220), SITE(92469), t152777, uint32_t(4)); }); }))))}; invoke(t152772, NM(556), SITE(92470), t152773, uint32_t(3)); }); })}; invoke(t152770, NM(555), SITE(92471), t152771, uint32_t(1)); }); })}; invoke(t152768, NM(476), SITE(92472), t152769, uint32_t(5)); }); });
(void)({ const Value t152780[] = {P15_65955, K2_65952, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_65953, NM(495), SITE(92473))}; call(G.inside4_1451, undefined, t152780, uint32_t(7)); });
(void)({ const Value t152781[] = {P15_65955, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes3_1447, undefined, t152781, uint32_t(9)); });
(void)({ const Value t152782 = P15_65955; ({ const Value t152783[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t152782, NM(476), SITE(92474), t152783, uint32_t(5)); }); });
(void)({ const Value t152784 = P15_65955; ({ const Value t152785[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t152784, NM(476), SITE(92475), t152785, uint32_t(5)); }); });
(void)({ const Value t152786 = P15_65955; ({ const Value t152787[] = {TX(11751), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t152786, NM(39), SITE(92476), t152787, uint32_t(5)); }); });
if ((less(get(get(K2_65952, NM(207), SITE(92477)), NM(630), SITE(92478)), Value((-8.0)), 1) && less(get(get(K2_65952, NM(501), SITE(92479)), NM(489), SITE(92480)), Value(0.4), 0))) {
{ double e_65957 = 0.0;
for (; (e_65957 < 4.0); (e_65957 = (e_65957 + 1.0))) {
(void)({ const Value t152789[] = {K2_65952, q2_65953, Value(((-2.0) + (e_65957 * 1.2))), made(SHAPE(276), {Value((truthy(double(i32(e_65957) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65957 > 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_65957)}; call(G.one5_1445, undefined, t152789, uint32_t(5)); });
} }
}
return undefined;
}
// function 51485
Value w10414(const Call& c) { (void)c;     Value o_66960 = c[0]; 
return get(o_66960, NM(822), SITE(94266));
}
// function 52015
Value w10473(const Call& c) { (void)c;   const Value w_67243 = c.fn->held_()[0]; const Value T6_67242 = c.fn->held_()[1];  Value s2_67244 = c[0]; 
Value i_67245 = element(({ const Value t155953 = w_67243; ({ const Value t155954[] = {Value((num(s2_67244) - 150.0)), add(s2_67244, Value(150.0)), TX(644)}; invoke(t155953, NM(100), SITE(95040), t155954, uint32_t(3)); }); }), 0.0);
return (truthy(i_67245) ? ({ const Value t155958 = ({ Value t155957 = made(SHAPE(1635), {Value(0.0), Value(1.0)}); element(t155957, element(({ Value t155956 = ({ const Value t155955 = get(T6_67242, NM(502), SITE(95041)); truthy(t155955) ? t155955 : Value(0.0); }); f58(i_67245, t155956, get(w_67243, NM(104), SITE(95042))); }), 0.0)); }); !t155958.none() ? t155958 : Value(2.0); }) : Value(0.0));
}
// where 52284
Value w10492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67322 = c[0]; Value b_67323 = c[1]; Value n3_67324 = c[2]; Value t_67325 = c[3]; Value rear2_67326 = c[4]; 
Value T6_67327 = get(self, NM(790), SITE(95265)); double cab3_67328 = (-(num(({ const Value t156162 = get(T6_67327, NM(4), SITE(95266)); ({ const Value t156163[] = {get(o_67322, NM(103), SITE(95267)), get(o_67322, NM(81), SITE(95268)), get(o_67322, NM(370), SITE(95269))}; invoke(t156162, NM(493), SITE(95270), t156163, uint32_t(3)); }); })) - 30.0)); double to2_67329 = (({ Value t156166 = get(o_67322, NM(428), SITE(95276)); equal(t156166, ({ 0.0; undefined; })); }) ? cab3_67328 : (-(num(({ const Value t156164 = get(T6_67327, NM(4), SITE(95271)); ({ const Value t156165[] = {get(o_67322, NM(103), SITE(95272)), get(o_67322, NM(428), SITE(95273)), get(o_67322, NM(370), SITE(95274))}; invoke(t156164, NM(493), SITE(95275), t156165, uint32_t(3)); }); })) - 30.0))); double rate_67330 = ({ double t156172 = G.LANE3_1692; (t156172 * ((({ Value t156170 = get(o_67322, NM(2207), SITE(95281)); !equal(t156170, ({ 0.0; undefined; })); }) || ({ Value t156171 = get(o_67322, NM(2987), SITE(95282)); !equal(t156171, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t156167 = get(get(T6_67327, NM(1512), SITE(95277)), NM(846), SITE(95278)); ({ const Value t156168[] = {o_67322}; invoke(t156167, NM(1715), SITE(95279), t156168, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t156169 = get(o_67322, NM(786), SITE(95280)); truthy(t156169) ? t156169 : Value(0.0); })))))); }); double way4_67331 = (truthy(n3_67324) ? (num(get(b_67323, NM(140), SITE(95283))) * 1.5) : (num(get(b_67323, NM(140), SITE(95284))) * 0.8)); double off3_67332 = ({ double t156175 = (num(get(b_67323, NM(8), SITE(95285))) - cab3_67328); (t156175 - (truthy(rear2_67326) ? ({ double t156174 = ({ double t156173 = std::tan(num(get(b_67323, NM(60), SITE(95286)))); (t156173 * num(get(b_67323, NM(140), SITE(95287)))); }); (t156174 * num(get(o_67322, NM(370), SITE(95288)))); }) : 0.0)); });
return ({ Value t156177 = add(Value(cab3_67328), ({ const Value t156176[] = {Value((to2_67329 - cab3_67328)), Value(((-rate_67330) * num(t_67325))), Value((rate_67330 * num(t_67325)))}; call(G.clamp4_264, undefined, t156176, uint32_t(3)); })); add(t156177, Value((off3_67332 * std::exp((((-num(get(o_67322, NM(296), SITE(95289)))) * num(t_67325)) / Jmax(1.0, way4_67331)))))); });
}
// road 52962
Value w10561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67726 = c[0]; Value v_67727 = c[1]; Value N8_67728 = c[2]; 
Value T6_67729 = get(self, NM(790), SITE(96086)); Value q2_67730 = get(T6_67729, NM(732), SITE(96087)); Value p_67731 = ((({ Value t157036 = get(T6_67729, NM(502), SITE(96089)); (num(t157036) - num(({ const Value t157035 = get(self, NM(81), SITE(96090)); !t157035.none() ? t157035 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(806), SITE(96088)) : null);
(void)({ const Value t157037 = get(T6_67729, NM(502), SITE(96091)); set(self, NM(81), t157037, SITE(96092)); t157037; });
(void)({ const Value t157038 = q2_67730; set(self, NM(806), t157038, SITE(96093)); t157038; });
(void)({ const Value t157039 = self; ({ const Value t157040[] = {s2_67726, v_67727}; invoke(t157039, NM(3032), SITE(96094), t157040, uint32_t(2)); }); });
if (truthy(({ const Value t157044 = ({ const Value t157042 = p_67731; !truthy(t157042) ? t157042 : Value((std::fabs(({ Value t157041 = get(q2_67730, NM(126), SITE(96095)); (num(t157041) - num(get(p_67731, NM(126), SITE(96096)))); })) > 0.000001)); }); !truthy(t157044) ? t157044 : Value((std::fabs(({ Value t157043 = get(q2_67730, NM(126), SITE(96097)); (num(t157043) - num(get(p_67731, NM(126), SITE(96098)))); })) < 0.9)); }))) {
{
double d2_67734 = ({ Value t157045 = get(q2_67730, NM(126), SITE(96099)); (num(t157045) - num(get(p_67731, NM(126), SITE(96100)))); });
if ((d2_67734 < 0.0)) {
{
Value f3_67735 = ({ const Value t157046[] = {Value((({ Value t157047 = get(T6_67729, NM(143), SITE(96101)); (num(t157047) - num(get(p_67731, NM(126), SITE(96102)))); }) + 1.0))}; call(G.clamp4_264, undefined, t157046, uint32_t(1)); });
(void)({ const Value t157048 = T6_67729; const Value t157050 = get(t157048, NM(143), SITE(96103)); const Value t157051 = add(t157050, Value((d2_67734 * num(f3_67735)))); set(t157048, NM(143), t157051, SITE(96104)); t157051; });
}
} else {
if ((equal(get(self, NM(152), SITE(96105)), Value(0.0)) && !truthy(get(self, NM(656), SITE(96106))))) {
{
(void)({ const Value t157052 = null; set(self, NM(152), t157052, SITE(96107)); t157052; });
(void)({ const double t157053 = Jround((num(get(p_67731, NM(126), SITE(96108))) - 0.01)); set(self, NM(117), Value(t157053), SITE(96109)); t157053; });
}
}
}
}
}
if (!equal(N8_67728, get(self, NM(126), SITE(96110)))) {
{
if (((equal(get(self, NM(152), SITE(96111)), null) && ({ Value t157054 = get(self, NM(117), SITE(96112)); less(t157054, Value((num(N8_67728) - 1.0)), 1); })) && less(N8_67728, get(self, NM(126), SITE(96113)), 0))) {
(void)({ const double t157055 = (num(N8_67728) - 1.0); set(self, NM(117), Value(t157055), SITE(96114)); t157055; });
}
(void)({ const Value t157056 = N8_67728; set(self, NM(126), t157056, SITE(96115)); t157056; });
}
}
if ((equal(get(self, NM(152), SITE(96116)), null) && ({ Value t157057 = get(self, NM(117), SITE(96117)); less(t157057, Value((num(get(q2_67730, NM(126), SITE(96118))) - 0.5)), 1); }))) {
(void)({ const double t157058 = Jmax(0.0, (std::floor(num(add(get(q2_67730, NM(126), SITE(96119)), Value(0.02)))) - 1.0)); set(self, NM(117), Value(t157058), SITE(96120)); t157058; });
}
if (!equal(get(self, NM(152), SITE(96121)), null)) {
{
if (!truthy(get(self, NM(3009), SITE(96122)))) {
(void)({ const double t157062 = ({ Value t157061 = get(self, NM(152), SITE(96123)); Jmin(num(t157061), (num(({ const Value t157059 = self; ({ const Value t157060[] = {s2_67726, v_67727}; invoke(t157059, NM(1892), SITE(96124), t157060, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t157062), SITE(96125)); t157062; });
}
if (truthy(get(self, NM(3009), SITE(96126)))) {
{
(void)({ const double t157063 = Jmax(0.0, (num(get(q2_67730, NM(302), SITE(96127))) - 1.0)); set(self, NM(152), Value(t157063), SITE(96128)); t157063; });
Value w_67736 = (truthy(get(self, NM(484), SITE(96131))) ? ({ const Value t157064 = self; ({ const Value t157065[] = {s2_67726, v_67727}; invoke(t157064, NM(642), SITE(96129), t157065, uint32_t(2)); }); }) : ({ const Value t157066 = self; ({ const Value t157067[] = {s2_67726, v_67727}; invoke(t157066, NM(640), SITE(96130), t157067, uint32_t(2)); }); }));
if (truthy(get(self, NM(484), SITE(96132)))) {
(void)({ const Value t157070 = (less(w_67736, get(self, NM(62), SITE(96135)), 0) ? Value(Jmax(num(w_67736), ({ Value t157069 = get(self, NM(62), SITE(96133)); (num(t157069) - (0.5 * num(({ const Value t157068 = get(T6_67729, NM(3010), SITE(96134)); truthy(t157068) ? t157068 : Value(0.0); })))); }))) : w_67736); set(self, NM(62), t157070, SITE(96136)); t157070; });
} else {
if (less(w_67736, Value((num(get(self, NM(62), SITE(96137))) - 0.02)), 0)) {
{
Value near15_67737 = ({ const Value t157071 = self; ({ const Value t157072[] = {s2_67726, Value((num(v_67727) * 0.32))}; invoke(t157071, NM(640), SITE(96138), t157072, uint32_t(2)); }); }); Value soon2_67738 = ({ const Value t157073 = self; ({ const Value t157074[] = {s2_67726, Value((num(v_67727) * 0.62))}; invoke(t157073, NM(640), SITE(96139), t157074, uint32_t(2)); }); });
(void)({ const double t157081 = Jmax(num(w_67736), ({ Value t157080 = get(self, NM(62), SITE(96140)); Jmin(num(t157080), num((truthy(({ const bool t157079 = less(soon2_67738, Value((num(get(self, NM(62), SITE(96142))) - 0.02)), 3); !t157079 ? Value(t157079) : ({ const Value t157077 = self; ({ const Value t157078[] = {s2_67726, v_67727, Value(2.9)}; invoke(t157077, NM(3033), SITE(96143), t157078, uint32_t(3)); }); }); })) ? soon2_67738 : (truthy(({ const Value t157075 = self; ({ const Value t157076[] = {s2_67726, v_67727, Value(1.7)}; invoke(t157075, NM(3033), SITE(96141), t157076, uint32_t(3)); }); })) ? near15_67737 : w_67736)))); })); set(self, NM(62), Value(t157081), SITE(96144)); t157081; });
if (less(w_67736, Value(G.SLIM_1712), 0)) {
(void)({ const Value t157082 = get(T6_67729, NM(502), SITE(96145)); set(self, NM(2383), t157082, SITE(96146)); t157082; });
}
}
} else {
(void)({ const Value t157083 = w_67736; set(self, NM(62), t157083, SITE(96147)); t157083; });
}
}
if (truthy(({ const bool t157089 = !truthy(get(self, NM(484), SITE(96148))); !t157089 ? Value(t157089) : ({ const bool t157088 = ({ Value t157084 = get(self, NM(62), SITE(96149)); less(t157084, Value(G.SLIM_1712), 0); }); t157088 ? Value(t157088) : ({ const bool t157087 = less(v_67727, Value(4.0), 0); !t157087 ? Value(t157087) : ({ const Value t157085 = self; ({ const Value t157086[] = {s2_67726, Value(40.0)}; invoke(t157085, NM(101), SITE(96150), t157086, uint32_t(2)); }); }); }); }); }))) {
{
(void)({ const bool t157090 = false; set(self, NM(3009), Value(t157090), SITE(96151)); t157090; });
(void)({ const double t157093 = (num(({ const Value t157091 = self; ({ const Value t157092[] = {s2_67726, v_67727}; invoke(t157091, NM(1892), SITE(96152), t157092, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t157093), SITE(96153)); t157093; });
}
}
}
}
}
} else {
(void)({ const bool t157094 = false; set(self, NM(3009), Value(t157094), SITE(96154)); t157094; });
}
Value over25_67732 = get(self, NM(3018), SITE(96155)); Value d_67733 = (truthy(over25_67732) ? ({ const Value t157095 = self; ({ const Value t157096[] = {s2_67726, ({ const Value t157097 = self; ({ const Value t157098[] = {v_67727, Value(1.8)}; invoke(t157097, NM(682), SITE(96156), t157098, uint32_t(2)); }); })}; invoke(t157095, NM(763), SITE(96157), t157096, uint32_t(2)); }); }) : null);
(void)({ const Value t157099 = d_67733; set(self, NM(146), t157099, SITE(96158)); t157099; });
if (truthy(get(self, NM(656), SITE(96159)))) {
{
if ((equal(d_67733, null) || less(d_67733, ({ const Value t157100 = self; ({ const Value t157101[] = {v_67727}; invoke(t157100, NM(682), SITE(96160), t157101, uint32_t(1)); }); }), 1))) {
(void)({ const bool t157102 = false; set(self, NM(656), Value(t157102), SITE(96161)); t157102; });
} else {
if (equal(get(self, NM(152), SITE(96162)), null)) {
(void)({ const double t157103 = 0.0; set(self, NM(152), Value(t157103), SITE(96163)); t157103; });
}
}
}
} else {
if ((!equal(d_67733, null) && less(d_67733, ({ const Value t157104 = self; ({ const Value t157105[] = {v_67727}; invoke(t157104, NM(682), SITE(96164), t157105, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t157106 = get(T6_67729, NM(143), SITE(96165)); less(t157106, Value((num(get(q2_67730, NM(126), SITE(96166))) - 0.5)), 1); }) && less(d_67733, Value(Jmax(3.0, (num(v_67727) * 0.3))), 0))) {
{
(void)({ const bool t157107 = true; set(self, NM(656), Value(t157107), SITE(96167)); t157107; });
(void)({ const double t157109 = Jround(Jmax(0.0, ({ Value t157108 = get(T6_67729, NM(143), SITE(96168)); (num(t157108) - num(get(q2_67730, NM(126), SITE(96169)))); }))); set(self, NM(152), Value(t157109), SITE(96170)); t157109; });
}
} else {
if (!equal(get(self, NM(152), SITE(96171)), null)) {
{
(void)({ const Value t157110 = null; set(self, NM(152), t157110, SITE(96172)); t157110; });
(void)({ const double t157112 = Jmax(0.0, (Jmin(num(N8_67728), num(({ const Value t157111[] = {q2_67730, Value(1.0)}; call(G.lanesOf_300, undefined, t157111, uint32_t(2)); }))) - 1.0)); set(self, NM(117), Value(t157112), SITE(96173)); t157112; });
}
}
}
}
}
}
return undefined;
}
// near15 53991
Value w10628(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_68222 = c.fn->held_()[0];  Value at19_68225 = c[0]; 
return Value(({ Value t158672 = add(Value(({ Value t158670 = get(self, NM(12), SITE(97811)); (num(t158670) - (num(at19_68225) * G.LANE4_1723)); })), w_68222); Jmin(num(t158672), ({ Value t158671 = add(Value((num(at19_68225) * G.LANE4_1723)), w_68222); (num(t158671) - num(get(self, NM(595), SITE(97812)))); })); }));
}
// takes 54441
Value w10672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68395 = c[0]; Value D11_68396 = c[1]; Value up6_68397 = c[2]; Value u0_68398 = c[3]; 
double acc_68399 = (less(get(o_68395, NM(85), SITE(98402)), Value(6.0), 1) ? 0.8 : 1.6); double w_68400 = Jmax(0.0, Jmin(num(up6_68397), num(u0_68398))); double t_68401 = ((num(up6_68397) - w_68400) / acc_68399); double x_68402 = ((num(add(up6_68397, Value(w_68400))) / 2.0) * t_68401); double T6_68403 = (less(Value(x_68402), D11_68396, 1) ? ((std::sqrt(((w_68400 * w_68400) + ((2.0 * acc_68399) * num(D11_68396)))) - w_68400) / acc_68399) : (t_68401 + ((num(D11_68396) - x_68402) / num(up6_68397))));
return listed({Value(T6_68403), Value((truthy(({ const Value t159239[] = {o_68395}; call(G.slimmer_1759, undefined, t159239, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t159237[] = {made(SHAPE(1664), {get(o_68395, NM(85), SITE(98403)), ({ Value t159238 = get(o_68395, NM(296), SITE(98404)); add(t159238, Value((num(up6_68397) * 0.6))); })})}; call(G.slide_1707, undefined, t159237, uint32_t(1)); }))))))))});
}
// clear 55454
Value w10723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68815 = c[0]; Value v_68816 = c[1]; 
Value l_68817 = get(self, NM(117), SITE(100446));
{ double i_68818 = (num(lengthOf(l_68817, SITE(100447))) - 1.0);
for (; (i_68818 >= 0.0); (i_68818 = (i_68818 - 1.0))) {
{
Value o_68819 = element(l_68817, i_68818); double d_68820 = (num(get(o_68819, NM(103), SITE(100448))) - num(s2_68815));
if (truthy(({ const Value t160802 = ({ const Value t160801 = ({ const bool t160800 = less(get(o_68819, NM(370), SITE(100449)), Value(0.0), 0); t160800 ? Value(t160800) : get(o_68819, NM(780), SITE(100450)); }); truthy(t160801) ? t160801 : Value(less(get(o_68819, NM(81), SITE(100451)), Value(0.4), 0)); }); truthy(t160802) ? t160802 : get(o_68819, NM(845), SITE(100452)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1512), SITE(100453)), NM(220), SITE(100454))) && (d_68820 > (G.SIGHT_1756 + 20.0))) && less(v_68816, add(get(o_68819, NM(296), SITE(100455)), Value(2.0)), 1)) && ((d_68820 / (num(v_68816) - num(get(o_68819, NM(296), SITE(100456))))) < 6.0))) {
{
for (Walk t160803(l_68817); t160803.next();) { Value q2_68821 = t160803.now();
if (((((!equal(q2_68821, o_68819) && less(get(q2_68821, NM(370), SITE(100457)), Value(0.0), 1)) && less(get(q2_68821, NM(81), SITE(100458)), Value(0.5), 0)) && !truthy(get(q2_68821, NM(780), SITE(100459)))) && ({ double t160807 = std::fabs(({ Value t160804 = get(q2_68821, NM(103), SITE(100460)); (num(t160804) - num(get(o_68819, NM(103), SITE(100461)))); })); (t160807 < ({ double t160806 = ((num(({ Value t160805 = get(q2_68821, NM(85), SITE(100462)); add(t160805, get(o_68819, NM(85), SITE(100463))); })) / 2.0) + 12.0); (t160806 + ((num(v_68816) - num(get(o_68819, NM(296), SITE(100464)))) * 0.5)); })); }))) {
{
(void)({ const Value t160808 = l_68817; ({ const Value t160809[] = {Value(i_68818), Value(1.0)}; invoke(t160808, NM(526), SITE(100465), t160809, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t160810(l_68817); t160810.next();) { Value o_68822 = t160810.now();
{
(void)({ const double t160811 = 0.0; set(o_68822, NM(2), Value(t160811), SITE(100466)); t160811; });
if (truthy(({ const Value t160813 = ({ const bool t160812 = less(get(o_68822, NM(370), SITE(100467)), Value(0.0), 0); t160812 ? Value(t160812) : get(o_68822, NM(780), SITE(100468)); }); truthy(t160813) ? t160813 : Value(less(get(o_68822, NM(81), SITE(100469)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(143), SITE(100470)), Value(0.6), 1) || less(get(self, NM(1314), SITE(100471)), Value(7.0), 1))) {
{
if ((((less(get(o_68822, NM(103), SITE(100472)), s2_68815, 1) && less(get(self, NM(143), SITE(100473)), Value(0.6), 1)) && less(v_68816, get(o_68822, NM(296), SITE(100474)), 1)) && (({ double t160814 = (num(get(o_68822, NM(103), SITE(100475))) - num(s2_68815)); (t160814 / (num(v_68816) - num(get(o_68822, NM(296), SITE(100476))))); }) < 6.0))) {
(void)({ const double t160815 = 5.0; set(o_68822, NM(2), Value(t160815), SITE(100477)); t160815; });
}
continue;
}
}
double d_68823 = (num(get(o_68822, NM(103), SITE(100478))) - num(s2_68815));
if ((((d_68823 > 0.0) && less(v_68816, get(o_68822, NM(296), SITE(100479)), 1)) && ((d_68823 / (num(v_68816) - num(get(o_68822, NM(296), SITE(100480))))) < 6.0))) {
(void)({ const double t160816 = 5.0; set(o_68822, NM(2), Value(t160816), SITE(100481)); t160816; });
} else {
if (((std::fabs(d_68823) < ((num(({ Value t160817 = get(o_68822, NM(85), SITE(100482)); add(t160817, get(self, NM(85), SITE(100483))); })) / 2.0) + 9.0)) && ({ Value t160818 = get(o_68822, NM(2691), SITE(100484)); equal(t160818, ({ 0.0; undefined; })); }))) {
(void)({ const double t160822 = (((((d_68823 > 0.0) || ({ Value t160819 = get(o_68822, NM(296), SITE(100485)); less(t160819, add(v_68816, Value(4.0)), 1); })) && ({ Value t160820 = get(o_68822, NM(440), SITE(100486)); less(t160820, add(v_68816, Value(3.0)), 1); })) && ({ Value t160821 = get(o_68822, NM(2526), SITE(100487)); less(t160821, Value((num(v_68816) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_68822, NM(2), Value(t160822), SITE(100488)); t160822; });
}
}
}
}
return undefined;
}
// function 56247
Value w10806(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value k0_69043 = c.fn->held_()[3]; const Value area6_69031 = c.fn->held_()[4]; const Value w_69023 = c.fn->held_()[5]; const Value free4_69033 = c.fn->held_()[6]; const Value N8_69026 = c.fn->held_()[7]; const Value out10_69022 = c.fn->held_()[8];  Value h4_69135 = c[0]; 
double X_69136 = (S03_69025 + (5.0 * num(({ const Value t161418[] = {Value((10.0 * num(({ const Value t161419[] = {Value(0.0)}; call(h4_69135, undefined, t161419, uint32_t(1)); }))))}; call(G.floor_1820, undefined, t161418, uint32_t(1)); })))); double o_69137 = f10798(Value(X_69136), ({ const Value t161420[] = {Value(1.0)}; call(h4_69135, undefined, t161420, uint32_t(1)); }), w_69023);
if ((!truthy(f10805(Value(X_69136), Value((X_69136 + 5.0)), free4_69033, N8_69026)) || ({ Value t161423 = get(({ const Value t161421 = self; ({ const Value t161422[] = {Value(X_69136)}; invoke(t161421, NM(256), SITE(100866), t161422, uint32_t(1)); }); }), NM(93), SITE(100867)); !equal(t161423, get(k0_69043, NM(93), SITE(100868))); }))) {
return undefined;
}
double n3_69138 = (less(({ const Value t161424[] = {Value(2.0)}; call(h4_69135, undefined, t161424, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__69139 = ({ const Value t161425[] = {Value(3.0)}; call(h4_69135, undefined, t161425, uint32_t(1)); });
(void)({ Value t161426 = listed({listed({Value((X_69136 + 0.05)), Value((o_69137 - 1.8))}), listed({Value(((X_69136 + (5.0 * n3_69138)) - 0.05)), Value((o_69137 - 1.8))}), listed({Value(((X_69136 + (5.0 * n3_69138)) - 0.05)), Value((o_69137 + 1.8))}), listed({Value((X_69136 + 0.05)), Value((o_69137 + 1.8))})}); Value t161427 = (less(new__69139, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__69139, Value(0.7), 0) ? 1.1 : 0.9))); f10788(t161426, t161427, made(SHAPE(1683), {Value((less(new__69139, Value(0.34), 0) ? 0.5 : 0.25))}), out10_69022); });
return undefined;
}
// most2 61527
double f11171(bool wide4_70317, Value S44_70313) { 
return (f11172(S44_70313) ? 1.0 : (wide4_70317 ? 3.0 : 2.0));
}
// picnic 63753
Value w11328(const Call& c) { (void)c;     Value t166297 = c[0]; if (t166297.undef()) t166297 = Value(object()); Value o_71032 = t166297; 
return Value(function(w11329, "", 1, {o_71032}, 0));
}
// function 67820
static Sleeper g11377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71153 = c.fn->held_()[0]; const Value c2_71154 = c.fn->held_()[1];  
while ((!truthy(get(a2_71153, NM(1135), SITE(104320))) && !truthy(get(a2_71153, NM(1158), SITE(104321))))) {
{
(void)({ const Value t166797 = ({ Value t166796 = get(a2_71153, NM(7), SITE(104322)); add(t166796, Value((num(get(a2_71153, NM(370), SITE(104323))) * 0.5))); }); set(c2_71154, NM(7), t166797, SITE(104324)); t166797; });
(void)({ const Value t166798 = get(a2_71153, NM(370), SITE(104325)); set(c2_71154, NM(370), t166798, SITE(104326)); t166798; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68084
static Sleeper g11394(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71221 = c[0]; 
Value a2_71222 = ({ const Value t167284 = S44_71221; ({ const Value t167285[] = {({ const Value t167286 = S44_71221; ({ const Value t167287[] = {TX(1165), TX(1119), TX(1342)}; invoke(t167286, NM(1128), SITE(104686), t167287, uint32_t(3)); }); }), ({ const Value t167288 = S44_71221; ({ const Value t167289[] = {TX(13), TX(9)}; invoke(t167288, NM(1128), SITE(104687), t167289, uint32_t(2)); }); })}; invoke(t167284, NM(1129), SITE(104688), t167285, uint32_t(2)); }); }); Value b_71223 = ({ const Value t167290 = S44_71221; ({ const Value t167291[] = {TX(772), add(get(S44_71221, NM(7), SITE(104689)), Value(0.6)), add(get(S44_71221, NM(493), SITE(104690)), Value(0.05))}; invoke(t167290, NM(411), SITE(104691), t167291, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167292 = a2_71222; ({ const Value t167293[] = {get(S44_71221, NM(7), SITE(104692)), get(S44_71221, NM(493), SITE(104693))}; invoke(t167292, NM(1127), SITE(104694), t167293, uint32_t(2)); }); })});
(void)({ const Value t167294 = S44_71221; ({ const Value t167295[] = {TX(2289), Value((-20.0)), a2_71222}; invoke(t167294, NM(1113), SITE(104695), t167295, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167296 = a2_71222; ({ const Value t167297[] = {TX(1568), Value(6.0), made(SHAPE(272), {Value(1.0)})}; invoke(t167296, NM(1131), SITE(104696), t167297, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167298 = a2_71222; ({ const Value t167299[] = {TX(1209), Value(2.0)}; invoke(t167298, NM(1131), SITE(104697), t167299, uint32_t(2)); }); })});
(void)({ const Value t167300 = S44_71221; ({ const Value t167301[] = {TX(2289), Value((-20.0)), a2_71222}; invoke(t167300, NM(1113), SITE(104698), t167301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167302 = a2_71222; ({ const Value t167303[] = {TX(1568), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t167302, NM(1131), SITE(104699), t167303, uint32_t(3)); }); })});
if (truthy(({ const Value t167304 = S44_71221; ({ const Value t167305[] = {Value(0.12)}; invoke(t167304, NM(124), SITE(104700), t167305, uint32_t(1)); }); }))) {
{
(void)({ const Value t167306 = S44_71221; ({ const Value t167307[] = {TX(11926), Value((-8.0)), a2_71222}; invoke(t167306, NM(1113), SITE(104701), t167307, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167308 = a2_71222; ({ const Value t167309[] = {TX(1382), Value(3.0)}; invoke(t167308, NM(1131), SITE(104702), t167309, uint32_t(2)); }); })});
}
}
(void)({ const Value t167310 = S44_71221; ({ const Value t167311[] = {({ const Value t167312 = Value(function(w11395, "", 0, {a2_71222, b_71223}, 0)); call(t167312, undefined, nullptr, uint32_t(0)); })}; invoke(t167310, NM(453), SITE(104703), t167311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167313 = a2_71222; invoke(t167313, NM(143), SITE(104704), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68606
static Sleeper g11446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71365 = c[0]; 
Value c2_71366 = ({ const Value t168389 = S44_71365; ({ const Value t168390[] = {TX(1720), null, made(SHAPE(295), {add(get(S44_71365, NM(7), SITE(105454)), Value(0.7)), Value((num(get(S44_71365, NM(493), SITE(105455))) - 0.05)), Value((-1.0))})}; invoke(t168389, NM(1130), SITE(105456), t168390, uint32_t(3)); }); }); Value a2_71367 = ({ const Value t168391 = S44_71365; ({ const Value t168392[] = {TX(1131), ({ const Value t168393 = S44_71365; ({ const Value t168394[] = {TX(13), TX(9)}; invoke(t168393, NM(1128), SITE(105457), t168394, uint32_t(2)); }); })}; invoke(t168391, NM(1129), SITE(105458), t168392, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168395 = a2_71367; ({ const Value t168396[] = {Value((num(get(S44_71365, NM(7), SITE(105459))) - 0.5)), get(S44_71365, NM(493), SITE(105460))}; invoke(t168395, NM(1127), SITE(105461), t168396, uint32_t(2)); }); })});
(void)({ const double t168397 = 1.0; set(a2_71367, NM(370), Value(t168397), SITE(105462)); t168397; });
(void)(co_await Each{({ const Value t168398 = a2_71367; ({ const Value t168399[] = {TX(1235), ({ const Value t168400 = S44_71365; ({ const Value t168401[] = {Value(5.0), Value(10.0)}; invoke(t168400, NM(126), SITE(105463), t168401, uint32_t(2)); }); })}; invoke(t168398, NM(1131), SITE(105464), t168399, uint32_t(2)); }); })});
(void)({ const Value t168402 = S44_71365; ({ const Value t168403[] = {TX(11931), Value((-22.0)), c2_71366}; invoke(t168402, NM(1113), SITE(105465), t168403, uint32_t(3)); }); });
(void)({ const double t168404 = 0.5; set(c2_71366, NM(990), Value(t168404), SITE(105466)); t168404; });
(void)(co_await Each{({ const Value t168405 = a2_71367; ({ const Value t168406[] = {TX(1235), Value(4.0)}; invoke(t168405, NM(1131), SITE(105467), t168406, uint32_t(2)); }); })});
if (truthy(({ const Value t168407 = S44_71365; ({ const Value t168408[] = {Value(0.25)}; invoke(t168407, NM(124), SITE(105468), t168408, uint32_t(1)); }); }))) {
{
(void)({ const Value t168409 = S44_71365; ({ const Value t168410[] = {TX(1585), Value((-18.0)), c2_71366}; invoke(t168409, NM(1113), SITE(105469), t168410, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168411 = a2_71367; ({ const Value t168412[] = {TX(1382), Value(1.4)}; invoke(t168411, NM(1131), SITE(105470), t168412, uint32_t(2)); }); })});
}
}
(void)({ const Value t168413 = TX(1366); set(c2_71366, NM(1152), t168413, SITE(105471)); t168413; });
(void)({ const Value t168414 = S44_71365; ({ const Value t168415[] = {({ const Value t168416 = Value(function(w11447, "", 0, {c2_71366, S44_71365}, 0)); call(t168416, undefined, nullptr, uint32_t(0)); })}; invoke(t168414, NM(453), SITE(105472), t168415, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168417 = a2_71367; invoke(t168417, NM(143), SITE(105473), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68633
static Sleeper g11449(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71371 = c[0]; 
Value a2_71372 = ({ const Value t168437 = S44_71371; ({ const Value t168438[] = {TX(1165)}; invoke(t168437, NM(1129), SITE(105488), t168438, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168439 = a2_71372; ({ const Value t168440[] = {get(S44_71371, NM(7), SITE(105489)), get(S44_71371, NM(493), SITE(105490))}; invoke(t168439, NM(1127), SITE(105491), t168440, uint32_t(2)); }); })});
(void)({ const Value t168441 = TX(1079); set(a2_71372, NM(723), t168441, SITE(105492)); t168441; });
(void)(co_await Each{({ const Value t168442 = a2_71372; ({ const Value t168443[] = {TX(1079), ({ const Value t168444 = S44_71371; ({ const Value t168445[] = {Value(20.0), Value(50.0)}; invoke(t168444, NM(126), SITE(105493), t168445, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t168442, NM(1131), SITE(105494), t168443, uint32_t(3)); }); })});
(void)({ const double t168446 = 0.0; set(a2_71372, NM(723), Value(t168446), SITE(105495)); t168446; });
(void)(co_await Each{({ const Value t168447 = a2_71372; ({ const Value t168448[] = {TX(1133), Value(1.4)}; invoke(t168447, NM(1131), SITE(105496), t168448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168449 = a2_71372; invoke(t168449, NM(143), SITE(105497), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11449(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11449(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68663
Value w11452(const Call& c) { (void)c;   const Value S44_71376 = c.fn->held_()[0];  Value a2_71381 = c[0]; Value i_71382 = c[1]; 
return ({ const Value t168527 = a2_71381; ({ const Value t168528[] = {Value(({ double t168529 = (num(get(S44_71376, NM(7), SITE(105542))) - 1.6); (t168529 + (num(i_71382) * 0.75)); })), ({ Value t168530 = get(S44_71376, NM(493), SITE(105543)); add(t168530, Value((0.05 * double(i32(num(i_71382)) & i32(1.0))))); })}; invoke(t168527, NM(1127), SITE(105544), t168528, uint32_t(2)); }); });
}
// say 69625
Value w11487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71514 = c[0]; Value t168955 = c[1]; if (t168955.undef()) t168955 = Value((-14.0)); Value dB_71515 = t168955; 
(void)({ const Value t168956 = get(self, NM(846), SITE(105917)); ({ const Value t168957[] = {k_71514, dB_71515, self}; invoke(t168956, NM(1113), SITE(105918), t168957, uint32_t(3)); }); });
return self;
}
// function 69773
Value w11501(const Call& c) { (void)c;   const Value k_71566 = c.fn->held_()[0];  Value n3_71567 = c[0]; 
double v_71568 = (std::sin(({ double t169192 = (num(n3_71567) * 91.7); (t169192 + (num(k_71566) * 1000.0)); })) * 43758.5453);
return Value((v_71568 - std::floor(v_71568)));
}
// function 70271
Value w11580(const Call& c) { (void)c;   const Value H7_71784 = c.fn->held_()[0];  Value p_71796 = c[0]; 
return element(H7_71784, get(p_71796, NM(80), SITE(106873)));
}
// balls 70750
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72293 = c[0]; Value a2_72294 = c[1]; Value x_72295 = c[2]; Value y_72296 = c[3]; Value m3_72297 = c[4]; Value t_72298 = c[5]; 
Value P15_72299 = ({ const Value t170770[] = {K2_72293, a2_72294, x_72295, y_72296, m3_72297}; call(G.pen2_2212, undefined, t170770, uint32_t(5)); });
{ double i_72300 = 0.0;
for (; (i_72300 < 9.0); (i_72300 = (i_72300 + 1.0))) {
(void)({ const Value t170772 = P15_72299; ({ const Value t170773[] = {Value(({ double t170776 = (Jmod((i_72300 * 0.37), 1.0) - 0.5); (t170776 + (({ Value t170775 = ({ const Value t170774[] = {Value((num(get(a2_72294, NM(174), SITE(107408))) / 2.0))}; call(G.clamp7_2194, undefined, t170774, uint32_t(1)); }); (num(t170775) * (i_72300 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t170778 = ({ const Value t170777[] = {Value(0.0), Value((0.5 - num(get(a2_72294, NM(174), SITE(107409)))))}; call(G.max9_2189, undefined, t170777, uint32_t(2)); }); (num(t170778) * i_72300); }) * 0.1))), Value(0.05), ({ const Value t170779[] = {({ Value t170780 = listed({TX(863), TX(887), TX(895)}); element(t170780, Jmod(i_72300, 3.0)); })}; call(t_72298, undefined, t170779, uint32_t(1)); }), Value(false)}; invoke(t170772, NM(349), SITE(107410), t170773, uint32_t(5)); }); });
} }
return undefined;
}
// television 72619
Value w11832(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_2445;
}
// wallfan 72624
Value w11837(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_2447;
}
// function 72642
Value w11841(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_72841 = c.fn->held_()[0]; const Value g_72843 = c.fn->held_()[1];  Value x_72846 = c[0]; Value y_72847 = c[1]; 
(void)(x_72846 = Value((num(x_72846) * num(P15_72841))));
(void)(y_72847 = Value((num(y_72847) * num(P15_72841))));
double i_72848 = std::floor(num(x_72846)); double j_72849 = std::floor(num(y_72847)); double u_72850 = (num(x_72846) - i_72848); double v_72851 = (num(y_72847) - j_72849); double s2_72853 = (((u_72850 * u_72850) * u_72850) * ((u_72850 * ((u_72850 * 6.0) - 15.0)) + 10.0)); double t_72854 = (((v_72851 * v_72851) * v_72851) * ((v_72851 * ((v_72851 * 6.0) - 15.0)) + 10.0));
return ({ const Value t172164[] = {({ const Value t172165[] = {Value(f11842(0.0, 0.0, u_72850, v_72851, j_72849, P15_72841, i_72848, g_72843)), Value(f11842(1.0, 0.0, (u_72850 - 1.0), v_72851, j_72849, P15_72841, i_72848, g_72843)), Value(s2_72853)}; call(G.mix3_265, undefined, t172165, uint32_t(3)); }), ({ const Value t172166[] = {Value(f11842(0.0, 1.0, u_72850, (v_72851 - 1.0), j_72849, P15_72841, i_72848, g_72843)), Value(f11842(1.0, 1.0, (u_72850 - 1.0), (v_72851 - 1.0), j_72849, P15_72841, i_72848, g_72843)), Value(s2_72853)}; call(G.mix3_265, undefined, t172166, uint32_t(3)); }), Value(t_72854)}; call(G.mix3_265, undefined, t172164, uint32_t(3)); });
}
// fall 73170
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73244 = c[0]; Value seed2_73245 = c[1]; Value ph_73246 = c[2]; 
Value r4_73247 = ({ const Value t172752[] = {seed2_73245, Value(20.0)}; call(G.dice3_2270, undefined, t172752, uint32_t(2)); }); double d_73248 = ({ call(r4_73247, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_73249 = (num(W9_73244) * num(((d_73248 > 0.0) ? ({ const Value t172753[] = {Value(0.5), Value(0.62)}; call(r4_73247, undefined, t172753, uint32_t(2)); }) : ({ const Value t172754[] = {Value(0.38), Value(0.5)}; call(r4_73247, undefined, t172754, uint32_t(2)); })))); double wide4_73250 = (num(W9_73244) * num(({ const Value t172755[] = {Value(0.16), Value(0.23)}; call(r4_73247, undefined, t172755, uint32_t(2)); }))); Value top3_73251 = ({ const Value t172756[] = {Value(0.72), Value(0.84)}; call(r4_73247, undefined, t172756, uint32_t(2)); }); Value long4_73252 = ({ const Value t172757[] = {Value(0.46), Value(0.62)}; call(r4_73247, undefined, t172757, uint32_t(2)); }); Value slant_73253 = ({ const Value t172758[] = {Value(0.5), Value(0.95)}; call(r4_73247, undefined, t172758, uint32_t(2)); }); Value s2_73254 = ({ const Value t172759[] = {Value(0.0), Value(9.0)}; call(r4_73247, undefined, t172759, uint32_t(2)); });
return Value(function(w11880, "", 2, {s2_73254, ph_73246, top3_73251, long4_73252, Value(x02_73249), Value(d_73248), slant_73253, Value(wide4_73250)}, 2));
}
// function 73203
Value w11886(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73304 = c.fn->held_()[0]; const Value ph_73303 = c.fn->held_()[1]; const Value s22_73305 = c.fn->held_()[2]; const Value W9_73301 = c.fn->held_()[3];  Value x_73306 = c[0]; Value y_73307 = c[1]; 
Value m3_73308 = ({ const Value t172818[] = {add(Value((num(x_73306) * 0.24)), s2_73304), Value(({ double t172819 = (num(y_73307) * 0.3); (t172819 + (num(ph_73303) * 0.02)); }))}; call(G.fb_2264, undefined, t172818, uint32_t(2)); }); Value f3_73309 = ({ const Value t172820[] = {add(Value((num(x_73306) * 0.7)), s22_73305), Value(({ double t172821 = (num(y_73307) * 1.1); (t172821 + (num(ph_73303) * 0.03)); }))}; call(G.fb_2264, undefined, t172820, uint32_t(2)); }); double u_73310 = (((num(x_73306) / num(W9_73301)) - 0.5) * 2.0); double top3_73311 = ({ double t172822 = ((0.72 - ((0.45 * u_73310) * u_73310)) * (0.78 + (0.75 * num(m3_73308)))); (t172822 + (0.1 * num(f3_73309))); });
(void)(G.A_2266 = Value(({ double t172828 = ({ double t172827 = ({ double t172825 = (1.0 - num(({ const Value t172823[] = {y_73307, Value((top3_73311 * 0.35)), Value((top3_73311 + 0.1))}; call(G.ease_267, undefined, t172823, uint32_t(3)); }))); (t172825 * num(({ const Value t172824[] = {y_73307, Value((-0.02)), Value(0.16)}; call(G.ease_267, undefined, t172824, uint32_t(3)); }))); }); (t172827 * (1.0 - num(({ const Value t172826[] = {Value((std::fabs(u_73310) + (0.3 * num(m3_73308)))), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t172826, uint32_t(3)); })))); }); (t172828 * (0.82 + (0.5 * num(f3_73309)))); })));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value(({ double t172829 = (0.3 * (1.0 - num(y_73307))); (t172829 + (0.1 * num(f3_73309))); })));
return undefined;
}
// then 74877
Value w11959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73742 = c[0]; Value t_73743 = c[1]; 
Value u_73744 = get(self, NM(125), SITE(109427)); Value k_73745 = get(self, NM(1308), SITE(109428));
(void)({ const double t173842 = 1.0; set(self, NM(125), Value(t173842), SITE(109429)); t173842; });
(void)({ const double t173843 = (truthy(get(self, NM(1567), SITE(109430))) ? 1.0 : 0.0); set(self, NM(1308), Value(t173843), SITE(109431)); t173843; });
Value o_73746 = ({ const Value t173844 = get(self, NM(500), SITE(109432)); ({ const Value t173845[] = {s2_73742, t_73743}; invoke(t173844, NM(81), SITE(109433), t173845, uint32_t(2)); }); });
(void)({ const Value t173846 = u_73744; set(self, NM(125), t173846, SITE(109434)); t173846; });
(void)({ const Value t173847 = k_73745; set(self, NM(1308), t173847, SITE(109435)); t173847; });
return o_73746;
}
// eye 75092
Value w11979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(109715)), TX(12038)) ? ({ Value t174184 = ({ const Value t174182[] = {get(self, NM(1236), SITE(109713)), Value(G.EYE3_2365), Value((G.EYE3_2365 + 20.0))}; call(G.ease_267, undefined, t174182, uint32_t(3)); }); (num(t174184) * (1.0 - num(({ const Value t174183[] = {get(self, NM(1236), SITE(109714)), Value((G.EYE3_2365 + 170.0)), Value((G.EYE3_2365 + 185.0))}; call(G.ease_267, undefined, t174183, uint32_t(3)); })))); }) : 0.0));
}
// chair 75736
Value w12030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74087 = c[0]; Value e_74088 = c[1]; Value c2_74089 = c[2]; Value P15_74090 = c[3]; Value t_74091 = c[4]; 
(void)({ const Value t175067 = c2_74089; ({ const Value t175068[] = {Value((num(t_74091) * num(get(e_74088, NM(412), SITE(110517)))))}; invoke(t175067, NM(279), SITE(110518), t175068, uint32_t(1)); }); });
(void)({ const Value t175069 = self; ({ const Value t175070[] = {c2_74089, ({ const Value t175071[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_74090, undefined, t175071, uint32_t(1)); }), Value((-0.45))}; invoke(t175069, NM(801), SITE(110519), t175070, uint32_t(3)); }); });
return undefined;
}
// wiper 76335
Value w12073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74301 = c[0]; Value g_74302 = c[1]; Value m3_74303 = c[2]; Value u_74304 = c[3]; Value t175958 = c[4]; if (t175958.undef()) t175958 = Value(1.0); Value a2_74305 = t175958; 
if (less(a2_74305, Value(0.02), 0)) {
return undefined;
}
const Value t175959 = K2_74301; needObject(t175959); Value c2_74306 = get(t175959, NM(186), SITE(111156)); Value was_74307 = get(c2_74306, NM(30), SITE(111157)); double k_74308 = (0.22 + (0.6 * num(u_74304))); double x02_74309 = (num(add(element(g_74302, 0.0), Value(0.03))) * num(m3_74303)); double y02_74310 = ((-num(add(element(g_74302, 1.0), Value(0.02)))) * num(m3_74303)); double x12_74311 = ({ double t175961 = (num(({ const Value t175960[] = {element(g_74302, 0.0), element(g_74302, 2.0), Value(k_74308)}; call(G.mix3_265, undefined, t175960, uint32_t(3)); })) * num(m3_74303)); (t175961 + (0.05 * num(m3_74303))); }); double y12_74312 = ({ double t175963 = ((-num(({ const Value t175962[] = {element(g_74302, 1.0), element(g_74302, 3.0), Value(k_74308)}; call(G.mix3_265, undefined, t175962, uint32_t(3)); }))) * num(m3_74303)); (t175963 - (0.05 * num(m3_74303))); });
(void)({ const double t175964 = (num(was_74307) * num(a2_74305)); set(c2_74306, NM(30), Value(t175964), SITE(111158)); t175964; });
(void)({ const Value t175967 = ({ const Value t175965 = K2_74301; ({ const Value t175966[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t175965, NM(555), SITE(111159), t175966, uint32_t(2)); }); }); set(c2_74306, NM(289), t175967, SITE(111160)); t175967; });
(void)({ const double t175968 = Jmax(1.5, (0.07 * num(m3_74303))); set(c2_74306, NM(290), Value(t175968), SITE(111161)); t175968; });
(void)({ const Value t175969 = TX(225); set(c2_74306, NM(325), t175969, SITE(111162)); t175969; });
(void)({ const Value t175970 = c2_74306; invoke(t175970, NM(119), SITE(111163), nullptr, uint32_t(0)); });
(void)({ const Value t175971 = c2_74306; ({ const Value t175972[] = {Value(x02_74309), Value(y02_74310)}; invoke(t175971, NM(326), SITE(111164), t175972, uint32_t(2)); }); });
(void)({ const Value t175973 = c2_74306; ({ const Value t175974[] = {Value(x12_74311), Value(y12_74312)}; invoke(t175973, NM(276), SITE(111165), t175974, uint32_t(2)); }); });
(void)({ const Value t175975 = c2_74306; invoke(t175975, NM(291), SITE(111166), nullptr, uint32_t(0)); });
(void)({ const Value t175976 = get(K2_74301, NM(190), SITE(111167)); set(c2_74306, NM(289), t175976, SITE(111168)); t175976; });
(void)({ const double t175977 = 0.7; set(c2_74306, NM(290), Value(t175977), SITE(111169)); t175977; });
(void)({ const Value t175978 = c2_74306; invoke(t175978, NM(291), SITE(111170), nullptr, uint32_t(0)); });
(void)({ const Value t175979 = was_74307; set(c2_74306, NM(30), t175979, SITE(111171)); t175979; });
return undefined;
}
// veilOver 76711
Value w12105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74534 = c[0]; Value z_74535 = c[1]; 
const Value t176486 = K2_74534; needObject(t176486); Value c2_74536 = get(t176486, NM(186), SITE(111613)); Value box11_74537 = get(t176486, NM(476), SITE(111614)); Value right2_74538 = get(t176486, NM(595), SITE(111615)); Value css12_74539 = get(t176486, NM(555), SITE(111616)); Value L5_74540 = get(t176486, NM(207), SITE(111617)); Value yh_74541 = get(t176486, NM(856), SITE(111618)); Value bot_74542 = get(t176486, NM(591), SITE(111619)); Value here3_74543 = get(t176486, NM(501), SITE(111620)); double a2_74544 = (1.0 - std::exp(({ double t176487 = ((-2.1) * num(z_74535)); (t176487 / num(get(here3_74543, NM(531), SITE(111621)))); })));
if ((a2_74544 < 0.03)) {
return undefined;
}
Value g_74545 = ({ const Value t176488 = c2_74536; ({ const Value t176489[] = {Value(0.0), get(box11_74537, NM(8), SITE(111622)), Value(0.0), add(yh_74541, Value(2.0))}; invoke(t176488, NM(301), SITE(111623), t176489, uint32_t(4)); }); });
(void)({ const Value t176490 = g_74545; ({ const Value t176491[] = {Value(0.0), ({ const Value t176492[] = {get(L5_74540, NM(13), SITE(111624)), Value(a2_74544)}; call(css12_74539, undefined, t176492, uint32_t(2)); })}; invoke(t176490, NM(45), SITE(111625), t176491, uint32_t(2)); }); });
(void)({ const Value t176493 = g_74545; ({ const Value t176494[] = {Value(1.0), ({ const Value t176495[] = {get(L5_74540, NM(579), SITE(111626)), Value(a2_74544)}; call(css12_74539, undefined, t176495, uint32_t(2)); })}; invoke(t176493, NM(45), SITE(111627), t176494, uint32_t(2)); }); });
(void)({ const Value t176496 = g_74545; set(c2_74536, NM(27), t176496, SITE(111628)); t176496; });
(void)({ const Value t176497 = c2_74536; ({ const Value t176498[] = {get(box11_74537, NM(7), SITE(111629)), get(box11_74537, NM(8), SITE(111630)), Value((num(right2_74538) - num(get(box11_74537, NM(7), SITE(111631))))), Value((num(bot_74542) - num(get(box11_74537, NM(8), SITE(111632)))))}; invoke(t176497, NM(46), SITE(111633), t176498, uint32_t(4)); }); });
return undefined;
}
// sky_ 77237
Value w12145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75014 = c[0]; 
const Value t177377 = K2_75014; needObject(t177377); Value box11_75015 = get(t177377, NM(476), SITE(112435)); Value f3_75016 = get(t177377, NM(116), SITE(112436)); Value dz_75017 = get(t177377, NM(587), SITE(112437)); Value PX_75018 = get(t177377, NM(592), SITE(112438)); Value PY_75019 = get(t177377, NM(593), SITE(112439)); Value here3_75020 = get(t177377, NM(501), SITE(112440)); double E2_75021 = 26.0; Value own9_75022 = get(get(K2_75014, NM(268), SITE(112441)), NM(103), SITE(112442)); Value g_75023 = ({ const Value t177378 = get(here3_75020, NM(674), SITE(112443)); truthy(t177378) ? t177378 : Value(0.0); }); Value c0_75024 = ({ const Value t177379[] = {get(K2_75014, NM(103), SITE(112444)), Value(1.0)}; call(PX_75018, undefined, t177379, uint32_t(2)); }); Value o_75028 = made(SHAPE(1867), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1868), {Value(function(w12150, "more", 1, {box11_75015, f3_75016, Value(E2_75021)}, 2)), Value(function(w12151, "at", 6, {f3_75016, dz_75017, o_75028, PX_75018, box11_75015, PY_75019, here3_75020, g_75023, own9_75022, Value(E2_75021), K2_75014, c0_75024, self}, 2))});
}
// d 77636
Value w12177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75412 = c[0]; Value f3_75413 = c[1]; Value t177940 = c[2]; if (t177940.undef()) t177940 = Value(1.0); Value s2_75414 = t177940; Value lw_75415 = c[3]; 
Value x_75416 = get(self, NM(7), SITE(112849)); Value q2_75417 = ({ const Value t177941[] = {d_75412}; call(G.P22_2404, undefined, t177941, uint32_t(1)); });
if (truthy(f3_75413)) {
{
(void)({ const Value t177942 = f3_75413; set(x_75416, NM(27), t177942, SITE(112850)); t177942; });
(void)({ const Value t177943 = x_75416; ({ const Value t177944[] = {q2_75417}; invoke(t177943, NM(204), SITE(112851), t177944, uint32_t(1)); }); });
}
}
if (truthy(s2_75414)) {
{
(void)({ const Value t177945 = (equal(s2_75414, Value(1.0)) ? G.INK4_2401 : s2_75414); set(x_75416, NM(289), t177945, SITE(112852)); t177945; });
(void)({ const Value t177948 = ({ const Value t177946 = self; ({ const Value t177947[] = {lw_75415}; invoke(t177946, NM(4), SITE(112853), t177947, uint32_t(1)); }); }); set(x_75416, NM(290), t177948, SITE(112854)); t177948; });
(void)({ const Value t177949 = x_75416; ({ const Value t177950[] = {q2_75417}; invoke(t177949, NM(291), SITE(112855), t177950, uint32_t(1)); }); });
}
}
return undefined;
}
// function 77761
Value w12194(const Call& c) { (void)c;   const Value s2_75484 = c.fn->held_()[0];  Value p2_75493 = c[0]; 
(void)({ const Value t178097 = p2_75493; ({ const Value t178098[] = {TX(12087), ({ const Value t178099 = get(s2_75484, NM(392), SITE(112955)); truthy(t178099) ? t178099 : TX(6838); })}; invoke(t178097, NM(550), SITE(112956), t178098, uint32_t(2)); }); });
(void)({ const Value t178100 = p2_75493; ({ const Value t178101[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1852), Value(0.01)}; invoke(t178100, NM(117), SITE(112957), t178101, uint32_t(3)); }); });
return undefined;
}
// function 78585
Value w12302(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_75809 = truthy(c.fn->held_()[0]);  Value p3_75820 = c[0]; 
(void)({ const Value t179073 = p3_75820; ({ const Value t179074[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t179073, NM(117), SITE(113489), t179074, uint32_t(3)); }); });
(void)({ const Value t179075 = p3_75820; ({ const Value t179076[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t179075, NM(117), SITE(113490), t179076, uint32_t(3)); }); });
(void)({ const Value t179077 = p3_75820; ({ const Value t179078[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f12299(TX(12297), TX(12298), late3_75809), G.INK5_2470, Value(0.01)}; invoke(t179077, NM(61), SITE(113491), t179078, uint32_t(7)); }); });
(void)({ const Value t179079 = p3_75820; ({ const Value t179080[] = {TX(12299), Value(0.0), Value(0.89), Value(0.25), TX(12300)}; invoke(t179079, NM(174), SITE(113492), t179080, uint32_t(5)); }); });
return undefined;
}
// r4 78896
Value f12345(double e_75965, Value s2_75961) { Globals& G = *now_; 
return ({ const Value t179338[] = {s2_75961, Value(e_75965)}; call(G.hash_268, undefined, t179338, uint32_t(2)); });
}
// dustOf 79334
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value w_75993 = c[0]; 
Value d_75994 = ({ const Value t179354 = G.all_2525; ({ const Value t179355[] = {w_75993}; invoke(t179354, NM(75), SITE(113594), t179355, uint32_t(1)); }); });
if (!truthy(d_75994)) {
(void)({ const Value t179356 = G.all_2525; ({ const Value t179357[] = {w_75993, (d_75994 = construct(G.Dust_2532, nullptr, uint32_t(0)))}; invoke(t179356, NM(76), SITE(113595), t179357, uint32_t(2)); }); });
}
return d_75994;
}
// lit 79438
Value w12365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76073 = c[0]; Value T6_76074 = c[1]; const Value t179500 = c[2]; needObject(t179500); Value own9_76075 = get(t179500, NM(484), SITE(113658)); Value zMe_76076 = get(t179500, NM(1518), SITE(113659)); Value len3_76077 = get(t179500, NM(85), SITE(113660)); Value t179501 = get(t179500, NM(392), SITE(113661)); if (t179501.undef()) t179501 = Value(0.0); Value brake_76078 = t179501; 
const Value t179502 = K2_76073; needObject(t179502); Value L5_76079 = get(t179502, NM(207), SITE(113662)); Value mixc18_76080 = get(t179502, NM(556), SITE(113663)); Value dark5_76081 = ({ const Value t179503[] = {get(L5_76079, NM(65), SITE(113664)), Value(0.05), Value(0.55)}; call(G.ease6_2524, undefined, t179503, uint32_t(3)); });
if (less(dark5_76081, Value(0.0), 2)) {
{
for (Walk t179504(get(self, NM(117), SITE(113665))); t179504.next();) { Value p_76083 = t179504.now();
(void)({ const Value t179505 = get(p_76083, NM(178), SITE(113666)); set(p_76083, NM(186), t179505, SITE(113667)); t179505; });
}
return undefined;
}
}
Value S44_76082 = Value(array());
{
Value on14_76084 = ({ const Value t179506 = get(K2_76073, NM(1428), SITE(113668)); !t179506.none() ? t179506 : dark5_76081; });
(void)({ const Value t179507 = S44_76082; ({ const Value t179508[] = {listed({own9_76075, zMe_76076, Value(1.0), Value((num(len3_76077) / 2.0)), on14_76084, Value(({ double t179509 = (num(on14_76084) * 0.3); Jmax(t179509, (less(brake_76078, Value(0.05), 1) ? 1.0 : 0.0)); }))})}; invoke(t179507, NM(2), SITE(113669), t179508, uint32_t(1)); }); });
}
for (Walk t179510(get(T6_76074, NM(117), SITE(113670))); t179510.next();) { Value o_76085 = t179510.now();
if (((!truthy(get(o_76085, NM(780), SITE(113671))) && (std::fabs((num(get(o_76085, NM(103), SITE(113672))) - num(own9_76075))) < 75.0)) && !equal(get(o_76085, NM(152), SITE(113673)), TX(2164)))) {
(void)({ const Value t179511 = S44_76082; ({ const Value t179512[] = {listed({get(o_76085, NM(103), SITE(113674)), ({ const Value t179513 = get(K2_76073, NM(500), SITE(113675)); ({ const Value t179514[] = {get(o_76085, NM(103), SITE(113676)), get(o_76085, NM(81), SITE(113677)), get(o_76085, NM(370), SITE(113678))}; invoke(t179513, NM(493), SITE(113679), t179514, uint32_t(3)); }); }), get(o_76085, NM(370), SITE(113680)), Value((num(({ const Value t179515 = get(o_76085, NM(85), SITE(113681)); truthy(t179515) ? t179515 : Value(4.5); })) / 2.0)), Value((truthy(get(o_76085, NM(393), SITE(113682))) ? 0.0 : (num(dark5_76081) * 0.75))), Value((less(get(o_76085, NM(392), SITE(113684)), Value(0.3), 1) ? 1.0 : (truthy(get(o_76085, NM(393), SITE(113683))) ? 0.0 : (num(dark5_76081) * 0.3))))})}; invoke(t179511, NM(2), SITE(113685), t179512, uint32_t(1)); }); });
}
}
for (Walk t179516(get(self, NM(117), SITE(113686))); t179516.next();) { Value p_76086 = t179516.now();
{
if (equal(get(p_76086, NM(83), SITE(113687)), TX(12327))) {
{
(void)({ const Value t179517 = get(p_76086, NM(178), SITE(113688)); set(p_76086, NM(186), t179517, SITE(113689)); t179517; });
continue;
}
}
Value raw_76087 = ({ const Value t179518 = get(p_76086, NM(1750), SITE(113690)); truthy(t179518) ? t179518 : get(G.RAW2_2529, NM(1180), SITE(113691)); }); Value n3_76088 = (truthy(({ Value t179528; t179528 = ({ const Value t179529 = get(get(K2_76073, NM(500), SITE(113700)), NM(1902), SITE(113701)); if (t179529.none()) goto L179527; get(t179529, NM(93), SITE(113702)); }); L179527: t179528; })) ? get(p_76086, NM(178), SITE(113692)) : ({ const Value t179520 = p_76086; Value t179519 = get(t179520, NM(607), SITE(113693)); if (!truthy(t179519)) { t179519 = (equal(raw_76087, get(G.RAW2_2529, NM(561), SITE(113699))) ? ({ const Value t179521 = get(K2_76073, NM(640), SITE(113695)); ({ const Value t179522[] = {Value(function(w12366, "", 1, {}, 2))}; invoke(t179521, NM(16), SITE(113696), t179522, uint32_t(1)); }); }) : ({ const Value t179525 = ({ const Value t179523 = L5_76079; ({ const Value t179524[] = {raw_76087}; invoke(t179523, NM(193), SITE(113697), t179524, uint32_t(1)); }); }); ({ const Value t179526[] = {Value(function(w12367, "", 1, {}, 2))}; invoke(t179525, NM(16), SITE(113698), t179526, uint32_t(1)); }); })); set(t179520, NM(607), t179519, SITE(113694)); } t179519; }));
Box* w_76089 = box(Value(0.0)); Box* r4_76090 = box(Value(0.0));
for (Walk t179530(S44_76082); t179530.next();) { const Value t179531 = listOf(t179530.now()); Value X_76093 = element(t179531, 0.0); Value z_76094 = element(t179531, 1.0); Value d_76095 = element(t179531, 2.0); Value h4_76096 = element(t179531, 3.0); Value beam2_76097 = element(t179531, 4.0); Value tail4_76098 = element(t179531, 5.0);
{
double x_76099 = ((num(get(p_76086, NM(477), SITE(113703))) - num(X_76093)) * num(d_76095)); double y_76100 = std::fabs((num(get(p_76086, NM(493), SITE(113704))) - num(z_76094)));
if ((((less(beam2_76097, Value(0.02), 1) && (x_76099 > (num(h4_76096) - 1.5))) && less(Value(x_76099), add(h4_76096, Value(40.0)), 0)) && (y_76100 < 9.0))) {
{
double f3_76101 = Jmax(0.0, (x_76099 - num(h4_76096))); double v_76102 = (y_76100 / (1.1 + (f3_76101 * 0.2)));
(void)(w_76089->v = ({ Value t179537 = w_76089->v; add(t179537, Value(({ double t179536 = ({ double t179534 = ((num(beam2_76097) * num(({ const Value t179532[] = {Value(x_76099), Value((num(h4_76096) - 1.5)), add(h4_76096, Value(0.3))}; call(G.ease6_2524, undefined, t179532, uint32_t(3)); }))) * std::exp(((-v_76102) * v_76102))); (t179534 * (1.0 - num(({ const Value t179533[] = {Value(f3_76101), Value(12.0), Value(40.0)}; call(G.ease6_2524, undefined, t179533, uint32_t(3)); })))); }); (t179536 * (1.0 - num(({ const Value t179535[] = {get(p_76086, NM(140), SITE(113705)), Value((1.2 + (f3_76101 * 0.03))), Value((2.6 + (f3_76101 * 0.05)))}; call(G.ease6_2524, undefined, t179535, uint32_t(3)); })))); }))); }));
}
}
if (((less(tail4_76098, Value(0.02), 1) && less(Value(x_76099), h4_76096, 0)) && (x_76099 > ((-num(h4_76096)) - 4.0)))) {
{
double e_76103 = ({ Value t179538 = add(Value(x_76099), h4_76096); Jhypot({num(t179538), Jmax(0.0, (y_76100 - 0.6)), (num(get(p_76086, NM(140), SITE(113706))) - 0.7)}); }); double q2_76104 = (1.0 - (e_76103 / 3.1));
if ((q2_76104 > 0.0)) {
(void)(r4_76090->v = ({ Value t179539 = r4_76090->v; add(t179539, Value(((num(tail4_76098) * q2_76104) * q2_76104))); }));
}
}
}
}
}
(void)(w_76089->v = Value(((Jmin(1.0, num(w_76089->v)) * 0.78) * num(dark5_76081))));
(void)(r4_76090->v = Value(((Jmin(1.0, num(r4_76090->v)) * 0.5) * num(dark5_76081))));
(void)({ const Value t179543 = ({ const Value t179541 = ({ const Value t179540[] = {get(p_76086, NM(178), SITE(113707)), n3_76088, dark5_76081}; call(mixc18_76080, undefined, t179540, uint32_t(3)); }); ({ const Value t179542[] = {Value(function(w12368, "", 2, {raw_76087, Value(reinterpret_cast<uint64_t>(w_76089), 0), Value(reinterpret_cast<uint64_t>(r4_76090), 0)}, 2))}; invoke(t179541, NM(16), SITE(113708), t179542, uint32_t(1)); }); }); set(p_76086, NM(186), t179543, SITE(113709)); t179543; });
}
}
return undefined;
}
// function 80358
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76395 = c[0]; 
return ({ Arr* t180095 = array(2); spread(t180095, ({ const Value t180096[] = {({ const Value t180097[] = {element(r4_76395, 1.0)}; call(G.hex5_2553, undefined, t180097, uint32_t(1)); })}; call(G.lab_2565, undefined, t180096, uint32_t(1)); })); spread(t180095, ({ const Value t180098[] = {({ const Value t180099[] = {element(r4_76395, 2.0)}; call(G.hex5_2553, undefined, t180099, uint32_t(1)); })}; call(G.lab_2565, undefined, t180098, uint32_t(1)); })); Value{t180095}; });
}
// function 81426
Value w12469(const Call& c) { (void)c;     Value r4_76693 = c[0]; 
return get(r4_76693, NM(724), SITE(114551));
}
// between 81489
Value w12472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76731 = c[0]; Value f3_76732 = c[1]; Value u_76733 = c[2]; 
double i_76734 = std::floor(num(u_76733)); Value r4_76735 = element(get(self, NM(855), SITE(114634)), n3_76731); Value a2_76736 = ({ Value t180905 = get(r4_76735, NM(140), SITE(114635)); element(t180905, ({ const Value t180903 = self; ({ const Value t180904[] = {n3_76731, f3_76732, Value(i_76734)}; invoke(t180903, NM(1494), SITE(114636), t180904, uint32_t(3)); }); })); }); Value b_76737 = ({ Value t180908 = get(r4_76735, NM(140), SITE(114637)); element(t180908, ({ const Value t180906 = self; ({ const Value t180907[] = {n3_76731, f3_76732, Value((i_76734 + 1.0))}; invoke(t180906, NM(1494), SITE(114638), t180907, uint32_t(3)); }); })); });
return add(a2_76736, Value(({ double t180909 = (num(b_76737) - num(a2_76736)); (t180909 * (num(u_76733) - i_76734)); })));
}
// tan 81499
Value w12474(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76738 = c.fn->held_()[0]; const Value H7_76744 = c.fn->held_()[1];  Value q2_76747 = c[0]; 
return Value(((num(({ const Value t180952 = self; ({ const Value t180953[] = {get(i_76738, NM(103), SITE(114688)), q2_76747}; invoke(t180952, NM(81), SITE(114689), t180953, uint32_t(2)); }); })) - num(H7_76744)) / num(q2_76747)));
}
// airOf 81918
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value place9_77012 = c[0]; Value open11_77013 = c[1]; 
Value o_77014 = ({ Obj* t181417 = object(2); copyInto(t181417, place9_77012); t181417->put(NM(720), ({ 0.0; undefined; })); Value{t181417}; });
for (Walk t181418(G.AIRS_2688); t181418.next();) { Value k_77015 = t181418.now();
if (({ Value t181419 = element(open11_77013, k_77015); !equal(t181419, ({ 0.0; undefined; })); })) {
(void)({ const Value t181420 = element(open11_77013, k_77015); put(o_77014, k_77015, t181420); t181420; });
}
}
return o_77014;
}
// swisslake 88029
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77822 = c[0]; Value X_77823 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t183629[] = {sd_77822, Value(1422.0), Value((num(X_77823) / 3000.0))}; call(G.noise_269, undefined, t183629, uint32_t(3)); })))));
}
// function 88085
Value w12661(const Call& c) { (void)c;   const Value K2_77887 = c.fn->held_()[0]; const Value mat5_77893 = c.fn->held_()[1]; const Value css12_77889 = c.fn->held_()[2]; const Value mixc18_77890 = c.fn->held_()[3]; const Value z_77888 = c.fn->held_()[4]; const Value L5_77891 = c.fn->held_()[5]; const double dark5_77892 = num(c.fn->held_()[6]);  Value q2_77896 = c[0]; 
return (less(get(K2_77887, NM(613), SITE(116301)), Value(0.3), 1) ? f12660(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77889, mixc18_77890, K2_77887, z_77888, L5_77891, dark5_77892) : ({ const Value t183705[] = {({ const Value t183706[] = {({ const Value t183707 = K2_77887; ({ const Value t183708[] = {z_77888, ({ const Value t183709 = L5_77891; ({ const Value t183710[] = {q2_77896}; invoke(t183709, NM(651), SITE(116298), t183710, uint32_t(1)); }); })}; invoke(t183707, NM(372), SITE(116299), t183708, uint32_t(2)); }); }), get(L5_77891, NM(104), SITE(116300)), Value(dark5_77892)}; call(mixc18_77890, undefined, t183706, uint32_t(3)); })}; call(css12_77889, undefined, t183705, uint32_t(1)); }));
}
// flock 89074
Value w12771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78361 = c[0]; Value q2_78362 = c[1]; Value T6_78363 = c[2]; 
if (!truthy(({ const Value t184599[] = {K2_78361}; call(G.out4_2789, undefined, t184599, uint32_t(1)); }))) {
return undefined;
}
Value g_78364 = ({ const Value t184600[] = {K2_78361, Value(40.0), Value(0.35), Value((num(({ const Value t184601 = T6_78363; ({ const Value t184602[] = {Value(1.0)}; invoke(t184601, NM(61), SITE(116883), t184602, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184600, uint32_t(4)); });
{ double e_78365 = 0.0;
for (; (e_78365 < 16.0); (e_78365 = (e_78365 + 1.0))) {
(void)({ const Value t184604 = K2_78361; ({ const Value t184605[] = {TX(1685), Value(({ Value t184610 = ({ Value t184606 = get(q2_78362, NM(103), SITE(116884)); add(t184606, get(g_78364, NM(7), SITE(116885))); }); (num(t184610) - ({ Value t184609 = get(g_78364, NM(370), SITE(116886)); (num(t184609) * ({ double t184608 = (2.0 + (e_78365 * 0.95)); (t184608 + (0.5 * num(({ const Value t184607[] = {get(q2_78362, NM(495), SITE(116887)), Value(e_78365)}; call(G.hash_268, undefined, t184607, uint32_t(2)); })))); })); })); })), get(q2_78362, NM(493), SITE(116888)), made(SHAPE(1914), {get(g_78364, NM(370), SITE(116889)), Value(({ double t184611 = (num(get(g_78364, NM(474), SITE(116890))) * 3.0); (t184611 + (e_78365 * 1.7)); })), ((Jmod(e_78365, 5.0) == 0.0) ? TX(2233) : TX(1487))})}; invoke(t184604, NM(1152), SITE(116891), t184605, uint32_t(4)); }); });
} }
(void)({ const Value t184612[] = {K2_78361, q2_78362, ({ Value t184613 = get(g_78364, NM(7), SITE(116892)); add(t184613, Value((num(get(g_78364, NM(370), SITE(116893))) * 1.6))); }), made(SHAPE(1915), {Value((num(get(g_78364, NM(474), SITE(116894))) * 4.4)), get(g_78364, NM(370), SITE(116895)), TX(1389), Value(2.0), TX(1594)})}; call(G.one6_2792, undefined, t184612, uint32_t(4)); });
(void)({ const Value t184614 = K2_78361; ({ const Value t184615[] = {TX(966), Value(({ Value t184617 = ({ Value t184616 = get(q2_78362, NM(103), SITE(116896)); add(t184616, get(g_78364, NM(7), SITE(116897))); }); (num(t184617) - (num(get(g_78364, NM(370), SITE(116898))) * 19.5)); })), get(q2_78362, NM(493), SITE(116899)), made(SHAPE(481), {get(g_78364, NM(370), SITE(116900)), Value((num(get(g_78364, NM(474), SITE(116901))) * 5.0)), TX(2022), Value((num(get(K2_78361, NM(502), SITE(116902))) * 5.0))})}; invoke(t184614, NM(1152), SITE(116903), t184615, uint32_t(4)); }); });
return undefined;
}
// rock 89196
Value w12788(const Call& c) { (void)c;     Value r4_78436 = c[0]; 
return (less(r4_78436, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r4_78436, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// ocotillo 89827
Value w12855(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185298[] = {Value(5.0), G.ocotillo_2836}; call(G.set4_2830, undefined, t185298, uint32_t(2)); });
}
// runs 91560
Value w13020(const Call& c) { (void)c;     Value N8_79607 = c[0]; Value on14_79608 = c[1]; Value f3_79609 = c[2]; 
double a2_79610 = (-1.0);
{ double i_79611 = 0.0;
for (; less(Value(i_79611), N8_79607, 2); (i_79611 = (i_79611 + 1.0))) {
{
Value q2_79612 = ({ const bool t187856 = less(Value(i_79611), N8_79607, 0); !t187856 ? Value(t187856) : ({ const Value t187855[] = {Value(i_79611)}; call(on14_79608, undefined, t187855, uint32_t(1)); }); });
if (truthy(({ const Value t187857 = q2_79612; !truthy(t187857) ? t187857 : Value((a2_79610 < 0.0)); }))) {
(void)(a2_79610 = i_79611);
}
if (truthy(({ const Value t187858 = q2_79612; truthy(t187858) ? t187858 : Value((a2_79610 < 0.0)); }))) {
continue;
}
if ((({ double t187859 = i_79611; (t187859 - a2_79610); }) > 2.0)) {
(void)({ const Value t187860[] = {Value(a2_79610), Value((i_79611 - 1.0))}; call(f3_79609, undefined, t187860, uint32_t(2)); });
}
(void)(a2_79610 = (-1.0));
}
} }
return undefined;
}
// palmRow 92096
Value w13038(const Call& c) { (void)c;     Value town2_79702 = c[0]; 
return Value(function(w13039, "", 3, {town2_79702}, 2));
}
// beds 93423
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79946 = c[0]; Value P15_79947 = c[1]; Value l_79948 = c[2]; Value q2_79949 = c[3]; Value t188361 = c[4]; if (t188361.undef()) t188361 = Value(6.0); Value n3_79950 = t188361; Value t188362 = c[5]; if (t188362.undef()) t188362 = Value(0.3); Value al_79951 = t188362; 
(void)({ const Value t188363 = P15_79947; ({ const Value t188364[] = {l_79948, ({ const Value t188365 = K2_79946; ({ const Value t188366[] = {q2_79949, Value(0.3)}; invoke(t188365, NM(584), SITE(119176), t188366, uint32_t(2)); }); })}; invoke(t188363, NM(562), SITE(119177), t188364, uint32_t(2)); }); });
Value xs_79952 = ({ const Value t188367 = l_79948; ({ const Value t188368[] = {Value(function(w13121, "", 1, {}, 2))}; invoke(t188367, NM(16), SITE(119178), t188368, uint32_t(1)); }); }); Value ys_79953 = ({ const Value t188369 = l_79948; ({ const Value t188370[] = {Value(function(w13122, "", 1, {}, 2))}; invoke(t188369, NM(16), SITE(119179), t188370, uint32_t(1)); }); }); double a2_79954 = num(({ const Value t188371 = global(NM(14), SITE(119180)); ({ Arr* t188372 = array(1); spread(t188372, xs_79952); const Value t188372r = invoke(t188371, NM(134), SITE(119181), t188372->a, uint32_t(t188372->n)); keep(t188372); t188372r; }); })); double b_79955 = num(({ const Value t188373 = global(NM(14), SITE(119182)); ({ Arr* t188374 = array(1); spread(t188374, xs_79952); const Value t188374r = invoke(t188373, NM(130), SITE(119183), t188374->a, uint32_t(t188374->n)); keep(t188374); t188374r; }); })); double y02_79956 = num(({ const Value t188375 = global(NM(14), SITE(119184)); ({ Arr* t188376 = array(1); spread(t188376, ys_79953); const Value t188376r = invoke(t188375, NM(134), SITE(119185), t188376->a, uint32_t(t188376->n)); keep(t188376); t188376r; }); })); double y12_79957 = num(({ const Value t188377 = global(NM(14), SITE(119186)); ({ Arr* t188378 = array(1); spread(t188378, ys_79953); const Value t188378r = invoke(t188377, NM(130), SITE(119187), t188378->a, uint32_t(t188378->n)); keep(t188378); t188378r; }); })); Value c2_79958 = get(K2_79946, NM(186), SITE(119188));
(void)({ const Value t188379 = c2_79958; invoke(t188379, NM(35), SITE(119189), nullptr, uint32_t(0)); });
(void)({ const Value t188380 = P15_79947; ({ const Value t188381[] = {l_79948}; invoke(t188380, NM(314), SITE(119190), t188381, uint32_t(1)); }); });
(void)({ const Value t188382 = c2_79958; invoke(t188382, NM(121), SITE(119191), nullptr, uint32_t(0)); });
{ double e_79961 = 0.0;
for (; less(Value(e_79961), n3_79950, 0); (e_79961 = (e_79961 + 1.0))) {
{
double u_79962 = (({ double t188385 = e_79961; (t188385 + (0.5 * num(({ const Value t188384[] = {n3_79950, Value(e_79961)}; call(G.hash_268, undefined, t188384, uint32_t(2)); })))); }) / num(n3_79950)); Value y_79963 = ({ const Value t188386[] = {Value(y02_79956), Value(y12_79957), Value(u_79962)}; call(G.mix3_265, undefined, t188386, uint32_t(3)); }); double h4_79964 = ({ double t188388 = ((y12_79957 - y02_79956) / num(n3_79950)); (t188388 * (0.24 + (0.3 * num(({ const Value t188387[] = {Value(e_79961), n3_79950}; call(G.hash_268, undefined, t188387, uint32_t(2)); }))))); }); Value p_79965 = Value(array());
{ double k_79966 = 0.0;
for (; (k_79966 <= 8.0); (k_79966 = (k_79966 + 1.0))) {
(void)({ const Value t188390 = p_79965; ({ const Value t188391[] = {listed({({ const Value t188392[] = {Value(a2_79954), Value(b_79955), Value((k_79966 / 8.0))}; call(G.mix3_265, undefined, t188392, uint32_t(3)); }), ({ Value t188394 = add(y_79963, Value(h4_79964)); add(t188394, Value((((y12_79957 - y02_79956) * 0.012) * (num(({ const Value t188393[] = {Value(e_79961), Value(k_79966)}; call(G.hash_268, undefined, t188393, uint32_t(2)); })) - 0.5)))); })})}; invoke(t188390, NM(2), SITE(119192), t188391, uint32_t(1)); }); });
} }
{ double k_79967 = 8.0;
for (; (k_79967 >= 0.0); (k_79967 = (k_79967 - 1.0))) {
(void)({ const Value t188396 = p_79965; ({ const Value t188397[] = {listed({({ const Value t188398[] = {Value(a2_79954), Value(b_79955), Value((k_79967 / 8.0))}; call(G.mix3_265, undefined, t188398, uint32_t(3)); }), add(y_79963, Value((((y12_79957 - y02_79956) * 0.012) * (num(({ const Value t188399[] = {Value(e_79961), Value(k_79967), Value(1.0)}; call(G.hash_268, undefined, t188399, uint32_t(3)); })) - 0.5))))})}; invoke(t188396, NM(2), SITE(119193), t188397, uint32_t(1)); }); });
} }
(void)({ const Value t188400 = P15_79947; ({ const Value t188401[] = {p_79965}; invoke(t188400, NM(314), SITE(119194), t188401, uint32_t(1)); }); });
(void)({ const Value t188406 = ({ const Value t188402 = K2_79946; ({ const Value t188403[] = {({ const Value t188404 = get(K2_79946, NM(207), SITE(119195)); ({ const Value t188405[] = {(truthy(double(i32(e_79961) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t188404, NM(193), SITE(119196), t188405, uint32_t(1)); }); }), Value((num(al_79951) * (0.3 + (0.7 * num(get(get(K2_79946, NM(207), SITE(119197)), NM(576), SITE(119198)))))))}; invoke(t188402, NM(555), SITE(119199), t188403, uint32_t(2)); }); }); set(c2_79958, NM(27), t188406, SITE(119200)); t188406; });
(void)({ const Value t188407 = c2_79958; invoke(t188407, NM(204), SITE(119201), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t188408 = c2_79958; invoke(t188408, NM(40), SITE(119202), nullptr, uint32_t(0)); });
return undefined;
}
// golfcourse 93913
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80295 = c[0]; Value i_80296 = c[1]; Value T6_80297 = c[2]; 
Value P15_80298 = ({ const Value t189268[] = {K2_80295, T6_80297}; call(G.kit3_2978, undefined, t189268, uint32_t(2)); }); Value q2_80299 = ({ const Value t189269 = K2_80295; ({ const Value t189270[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t189269, NM(584), SITE(119677), t189270, uint32_t(2)); }); });
(void)({ const Value t189271 = P15_80298; ({ const Value t189272[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_80299}; invoke(t189271, NM(562), SITE(119678), t189272, uint32_t(2)); }); });
(void)({ const Value t189273 = P15_80298; ({ const Value t189274[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t189273, NM(562), SITE(119679), t189274, uint32_t(3)); }); });
(void)({ const Value t189275 = P15_80298; ({ const Value t189276[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t189277 = K2_80295; ({ const Value t189278[] = {({ const Value t189279 = K2_80295; ({ const Value t189280[] = {get(get(K2_80295, NM(207), SITE(119680)), NM(579), SITE(119681)), get(get(K2_80295, NM(207), SITE(119682)), NM(104), SITE(119683)), Value(0.45)}; invoke(t189279, NM(556), SITE(119684), t189280, uint32_t(3)); }); })}; invoke(t189277, NM(555), SITE(119685), t189278, uint32_t(1)); }); }), Value(false)}; invoke(t189275, NM(562), SITE(119686), t189276, uint32_t(3)); }); });
(void)({ const Value t189281 = P15_80298; ({ const Value t189282[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t189281, NM(210), SITE(119687), t189282, uint32_t(3)); }); });
(void)({ const Value t189283 = P15_80298; ({ const Value t189284[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t189283, NM(562), SITE(119688), t189284, uint32_t(2)); }); });
for (Walk t189285(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t189285.next();) { Value a2_80300 = t189285.now();
(void)({ const Value t189286[] = {P15_80298, a2_80300, Value(0.0), Value((9.0 + double(i32(num(a2_80300)) & i32(3.0)))), Value(double(i32(num(a2_80300)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189286, uint32_t(5)); });
}
(void)({ const Value t189287 = P15_80298; ({ const Value t189288[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(225), Value(2.0)}; invoke(t189287, NM(574), SITE(119689), t189288, uint32_t(5)); }); });
(void)({ const Value t189289 = P15_80298; ({ const Value t189290[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t189289, NM(282), SITE(119690), t189290, uint32_t(8)); }); });
(void)({ const Value t189291 = P15_80298; ({ const Value t189292[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_80296, NM(492), SITE(119691)), made(SHAPE(513), {Value(1.0)})}; invoke(t189291, NM(569), SITE(119692), t189292, uint32_t(10)); }); });
(void)({ const Value t189293[] = {K2_80295, i_80296, Value((num(get(i_80296, NM(493), SITE(119693))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}), listed({Value(0.4), made(SHAPE(272), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1950), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2984, undefined, t189293, uint32_t(4)); });
if (truthy(({ const Value t189294[] = {K2_80295}; call(G.day6_2979, undefined, t189294, uint32_t(1)); }))) {
for (Walk t189295(listed({Value((-7.0)), Value(9.0)})); t189295.next();) { Value a2_80301 = t189295.now();
{
(void)({ const Value t189296 = P15_80298; ({ const Value t189297[] = {Value((num(a2_80301) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t189296, NM(476), SITE(119694), t189297, uint32_t(5)); }); });
(void)({ const Value t189298 = P15_80298; ({ const Value t189299[] = {listed({listed({listed({Value((num(a2_80301) - 0.8)), Value(1.2)}), listed({Value((num(a2_80301) - 0.7)), Value(2.1)})}), listed({listed({add(a2_80301, Value(0.8)), Value(1.2)}), listed({add(a2_80301, Value(0.7)), Value(2.1)})})}), get(P15_80298, NM(190), SITE(119695)), Value(1.0)}; invoke(t189298, NM(210), SITE(119696), t189299, uint32_t(3)); }); });
(void)({ const Value t189300 = P15_80298; ({ const Value t189301[] = {Value((num(a2_80301) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t189300, NM(476), SITE(119697), t189301, uint32_t(5)); }); });
for (Walk t189302(listed({Value((-0.7)), Value(0.7)})); t189302.next();) { Value b_80302 = t189302.now();
(void)({ const Value t189303 = P15_80298; ({ const Value t189304[] = {add(a2_80301, b_80302), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t189303, NM(349), SITE(119698), t189304, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// cairns 95180
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81085 = c[0]; Value q2_81086 = c[1]; Value T6_81087 = c[2]; 
Value P15_81088 = f477(K2_81085, T6_81087, undefined);
for (Walk t191443(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t191443.next();) { const Value t191444 = listOf(t191443.now()); Value a2_81089 = element(t191444, 0.0); Value n3_81090 = element(t191444, 1.0);
{ double e_81091 = 0.0;
for (; less(Value(e_81091), n3_81090, 0); (e_81091 = (e_81091 + 1.0))) {
(void)({ const Value t191446 = P15_81088; ({ const Value t191447[] = {add(a2_81089, Value((0.06 * std::sin(num(add(Value((e_81091 * 3.0)), a2_81089)))))), Value((0.1 + (e_81091 * 0.17))), Value((0.3 - (e_81091 * 0.033))), Value(0.1), (truthy(double(i32(e_81091) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t191446, NM(564), SITE(121062), t191447, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t191451 = ({ const Value t191448[] = {K2_81085}; call(G.out5_3001, undefined, t191448, uint32_t(1)); }); !truthy(t191451) ? t191451 : Value(less(({ const Value t191449 = T6_81087; ({ const Value t191450[] = {Value(2.0)}; invoke(t191449, NM(61), SITE(121063), t191450, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t191452[] = {K2_81085, q2_81086, Value(2.6), made(SHAPE(1947), {TX(1076), Value((-1.0)), Value(2.0)})}; call(G.one7_3004, undefined, t191452, uint32_t(4)); });
}
return undefined;
}
// window2 97683
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82429 = c[0]; Value P15_82430 = c[1]; Value x_82431 = c[2]; Value y_82432 = c[3]; Value w_82433 = c[4]; Value h4_82434 = c[5]; Value col_82435 = c[6]; Value s2_82436 = c[7]; Value lit8_82437 = c[8]; Value line10_82438 = c[9]; 
(void)({ const Value t194481 = P15_82430; ({ const Value t194482[] = {x_82431, y_82432, w_82433, h4_82434, col_82435, line10_82438}; invoke(t194481, NM(476), SITE(122794), t194482, uint32_t(6)); }); });
double a2_82439 = (less(lit8_82437, Value(0.0), 1) ? (num(lit8_82437) * num(({ const Value t194483 = get(K2_82429, NM(207), SITE(122795)); ({ const Value t194484[] = {({ const Value t194485[] = {s2_82436, Value(773.0)}; call(G.hash_268, undefined, t194485, uint32_t(2)); }), ({ const Value t194486[] = {s2_82436, Value(774.0)}; call(G.hash_268, undefined, t194486, uint32_t(2)); })}; invoke(t194483, NM(154), SITE(122796), t194484, uint32_t(2)); }); }))) : 0.0);
if ((a2_82439 > 0.01)) {
(void)({ const Value t194487 = P15_82430; ({ const Value t194488[] = {x_82431, y_82432, w_82433, h4_82434, ({ const Value t194489 = K2_82429; ({ const Value t194490[] = {G.WARM13_3086, Value((0.92 * a2_82439))}; invoke(t194489, NM(555), SITE(122797), t194490, uint32_t(2)); }); }), Value(false)}; invoke(t194487, NM(476), SITE(122798), t194488, uint32_t(6)); }); });
}
return undefined;
}
// impala 98023
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82595 = c[0]; Value q2_82596 = c[1]; Value T6_82597 = c[2]; 
(void)({ Value t194704 = ({ const Value t194703[] = {T6_82597, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3098, undefined, t194703, uint32_t(4)); }); f2981(K2_82595, q2_82596, T6_82597, TX(1795), t194704, 22.0, made(SHAPE(2018), {Value(function(w13598, "each", 2, {}, 2))})); });
return undefined;
}
// whalebones 98457
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82945 = c[0]; Value q2_82946 = c[1]; Value T6_82947 = c[2]; 
Value P15_82948 = ({ const Value t195746[] = {K2_82945, q2_82946, T6_82947}; call(G.straight3_3097, undefined, t195746, uint32_t(3)); }); Value bone2_82949 = ({ const Value t195747 = T6_82947; ({ const Value t195748[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t195747, NM(204), SITE(123561), t195748, uint32_t(1)); }); }); Value dark5_82950 = ({ const Value t195749 = T6_82947; ({ const Value t195750[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t195749, NM(204), SITE(123562), t195750, uint32_t(1)); }); });
{ double e_82963 = 0.0;
for (; (e_82963 < 5.0); (e_82963 = (e_82963 + 1.0))) {
(void)({ const Value t195752 = P15_82948; ({ const Value t195753[] = {f13671(listed({listed({Value(((-3.0) - (e_82963 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_82963 * 0.4))), Value((0.32 - (0.03 * e_82963))), Value(((-2.82) - (e_82963 * 0.4))), Value((0.32 - (0.03 * e_82963)))}), listed({Value(((-2.64) - (e_82963 * 0.4))), Value((0.32 - (0.03 * e_82963))), Value(((-2.64) - (e_82963 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_82963) & i32(1.0))) ? dark5_82950 : bone2_82949)}; invoke(t195752, NM(562), SITE(123563), t195753, uint32_t(2)); }); });
} }
{ double e_82964 = 0.0;
for (; (e_82964 < 6.0); (e_82964 = (e_82964 + 1.0))) {
{
double a2_82965 = ((-2.3) + (e_82964 * 0.52)); double h4_82966 = ({ double t195755 = (2.2 - (0.17 * std::fabs((e_82964 - 2.0)))); (t195755 + (0.1 * std::sin((e_82964 * 5.0)))); });
(void)({ const Value t195756 = P15_82948; ({ const Value t195757[] = {f13671(listed({listed({Value(a2_82965), Value(0.0)}), listed({Value((a2_82965 - 0.12)), Value((h4_82966 * 0.72)), Value((a2_82965 + 0.42)), Value((h4_82966 * 0.95))}), listed({Value((a2_82965 + 0.62)), Value((h4_82966 * 1.03)), Value((a2_82965 + 1.0)), Value((h4_82966 * 1.02))}), listed({Value((a2_82965 + 0.66)), Value((h4_82966 * 0.96)), Value((a2_82965 + 0.5)), Value((h4_82966 * 0.86))}), listed({Value((a2_82965 + 0.12)), Value((h4_82966 * 0.62)), Value((a2_82965 + 0.17)), Value(0.0)})})), bone2_82949}; invoke(t195756, NM(562), SITE(123564), t195757, uint32_t(2)); }); });
}
} }
(void)({ const Value t195758 = P15_82948; ({ const Value t195759[] = {f13671(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_82949}; invoke(t195758, NM(562), SITE(123565), t195759, uint32_t(2)); }); });
(void)({ const Value t195760 = P15_82948; ({ const Value t195761[] = {f13671(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_82950}; invoke(t195760, NM(562), SITE(123566), t195761, uint32_t(2)); }); });
return undefined;
}
// hippos 98912
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83245 = c[0]; Value i_83246 = c[1]; Value T6_83247 = c[2]; 
if (!truthy(({ const Value t196618[] = {K2_83245, i_83246, Value((-30.0)), Value(34.0)}; call(G.wide2_3118, undefined, t196618, uint32_t(4)); }))) {
return undefined;
}
Value y_83248 = ({ const Value t196619 = K2_83245; ({ const Value t196620[] = {Value(G.RIVER2_3126), get(i_83246, NM(493), SITE(124155))}; invoke(t196619, NM(593), SITE(124156), t196620, uint32_t(2)); }); }); Value P15_83249 = ({ const Value t196621[] = {K2_83245, get(T6_83247, NM(477), SITE(124157)), y_83248, get(T6_83247, NM(302), SITE(124158)), get(T6_83247, NM(49), SITE(124159))}; call(G.pen4_2825, undefined, t196621, uint32_t(5)); }); Value skin4_83250 = ({ const Value t196622 = T6_83247; ({ const Value t196623[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t196622, NM(559), SITE(124160), t196623, uint32_t(1)); }); }); Value rose_83251 = ({ const Value t196624 = T6_83247; ({ const Value t196625[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t196624, NM(559), SITE(124161), t196625, uint32_t(1)); }); });
{ double j_83252 = 0.0;
for (; (j_83252 < 8.0); (j_83252 = (j_83252 + 1.0))) {
{
double x_83253 = ({ double t196629 = ((-20.0) + (j_83252 * 5.2)); (t196629 + (2.0 * num(({ const Value t196627 = T6_83247; ({ const Value t196628[] = {Value((10.0 + j_83252))}; invoke(t196627, NM(61), SITE(124162), t196628, uint32_t(1)); }); })))); }); double t_83254 = ({ double t196632 = (num(get(K2_83245, NM(502), SITE(124163))) * 0.11); (t196632 + (num(({ const Value t196630 = T6_83247; ({ const Value t196631[] = {Value((20.0 + j_83252))}; invoke(t196630, NM(61), SITE(124164), t196631, uint32_t(1)); }); })) * 9.0)); }); bool dive_83255 = (std::sin(t_83254) > 0.86); double d_83256 = (less(({ const Value t196633 = T6_83247; ({ const Value t196634[] = {Value((30.0 + j_83252))}; invoke(t196633, NM(61), SITE(124165), t196634, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_83257 = (std::sin(((t_83254 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t196635[] = {K2_83245, ({ const Value t196636 = P15_83249; ({ const Value t196637[] = {Value(x_83253)}; invoke(t196636, NM(477), SITE(124166), t196637, uint32_t(1)); }); }), add(y_83248, Value(1.0)), Value((1.8 * num(get(T6_83247, NM(302), SITE(124167))))), Value(2.0)}; call(G.ripple_3124, undefined, t196635, uint32_t(5)); });
if (dive_83255) {
continue;
}
(void)({ const Value t196638 = P15_83249; ({ const Value t196639[] = {listed({listed({Value((x_83253 - (1.5 * d_83256))), Value(0.0)}), listed({Value((x_83253 - (1.2 * d_83256))), Value(0.45)}), listed({Value((x_83253 - (0.3 * d_83256))), Value(0.55)}), listed({Value((x_83253 + (0.4 * d_83256))), Value(0.34)}), listed({Value((x_83253 + (0.6 * d_83256))), Value(0.0)})}), skin4_83250}; invoke(t196638, NM(562), SITE(124168), t196639, uint32_t(2)); }); });
if (yawn_83257) {
{
(void)({ const Value t196640 = P15_83249; ({ const Value t196641[] = {listed({listed({Value((x_83253 + (0.5 * d_83256))), Value(0.1)}), listed({Value((x_83253 + (0.6 * d_83256))), Value(0.7)}), listed({Value((x_83253 + (1.4 * d_83256))), Value(1.5)}), listed({Value((x_83253 + (1.65 * d_83256))), Value(1.3)}), listed({Value((x_83253 + (1.1 * d_83256))), Value(0.5)}), listed({Value((x_83253 + (1.7 * d_83256))), Value(0.3)}), listed({Value((x_83253 + (1.6 * d_83256))), Value(0.0)})}), skin4_83250}; invoke(t196640, NM(562), SITE(124169), t196641, uint32_t(2)); }); });
(void)({ const Value t196642 = P15_83249; ({ const Value t196643[] = {listed({listed({Value((x_83253 + (0.8 * d_83256))), Value(0.45)}), listed({Value((x_83253 + (1.35 * d_83256))), Value(1.2)}), listed({Value((x_83253 + (1.1 * d_83256))), Value(0.5)}), listed({Value((x_83253 + (1.5 * d_83256))), Value(0.3)})}), rose_83251, Value(false)}; invoke(t196642, NM(562), SITE(124170), t196643, uint32_t(3)); }); });
}
} else {
(void)({ const Value t196644 = P15_83249; ({ const Value t196645[] = {listed({listed({Value((x_83253 + (0.5 * d_83256))), Value(0.0)}), listed({Value((x_83253 + (0.55 * d_83256))), Value(0.5)}), listed({Value((x_83253 + (0.7 * d_83256))), Value(0.62)}), listed({Value((x_83253 + (1.0 * d_83256))), Value(0.52)}), listed({Value((x_83253 + (1.6 * d_83256))), Value(0.42)}), listed({Value((x_83253 + (1.75 * d_83256))), Value(0.2)}), listed({Value((x_83253 + (1.7 * d_83256))), Value(0.0)})}), skin4_83250}; invoke(t196644, NM(562), SITE(124171), t196645, uint32_t(2)); }); });
}
(void)({ const Value t196646 = P15_83249; ({ const Value t196647[] = {Value((x_83253 + (0.62 * d_83256))), Value(0.64), Value(0.09), skin4_83250, Value(true)}; invoke(t196646, NM(349), SITE(124172), t196647, uint32_t(5)); }); });
if ((std::sin((t_83254 * 2.3)) > 0.9)) {
{
(void)({ Value t196651 = get(K2_83245, NM(186), SITE(124174)); ({ const Value t196650 = ({ const Value t196648 = K2_83245; ({ const Value t196649[] = {G.WHITE12_3085, Value(0.5)}; invoke(t196648, NM(555), SITE(124173), t196649, uint32_t(2)); }); }); set(t196651, NM(27), t196650, SITE(124175)); t196650; }); });
{ double e_83258 = 0.0;
for (; (e_83258 < 5.0); (e_83258 = (e_83258 + 1.0))) {
{
(void)({ const Value t196653 = get(K2_83245, NM(186), SITE(124176)); invoke(t196653, NM(119), SITE(124177), nullptr, uint32_t(0)); });
(void)({ const Value t196654 = get(K2_83245, NM(186), SITE(124178)); ({ const Value t196655[] = {({ const Value t196656 = P15_83249; ({ const Value t196657[] = {Value((x_83253 + ((1.7 + ({ double t196659 = (0.2 * e_83258); (t196659 * num(({ const Value t196658[] = {Value(j_83252), Value(e_83258)}; call(G.hash_268, undefined, t196658, uint32_t(2)); }))); })) * d_83256)))}; invoke(t196656, NM(477), SITE(124179), t196657, uint32_t(1)); }); }), ({ const Value t196660 = P15_83249; ({ const Value t196661[] = {Value((0.5 + (0.3 * e_83258)))}; invoke(t196660, NM(560), SITE(124180), t196661, uint32_t(1)); }); }), Value((0.16 * num(get(T6_83247, NM(302), SITE(124181))))), Value(0.0), Value(G.TAU39_3084)}; invoke(t196654, NM(275), SITE(124182), t196655, uint32_t(5)); }); });
(void)({ const Value t196662 = get(K2_83245, NM(186), SITE(124183)); invoke(t196662, NM(204), SITE(124184), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t196663 = K2_83245; ({ const Value t196664[] = {TX(13032), Value((num(get(i_83246, NM(103), SITE(124185))) - 14.6)), get(i_83246, NM(493), SITE(124186)), made(SHAPE(1123), {Value(1.0), Value((num(y_83248) - (0.5 * num(get(T6_83247, NM(302), SITE(124187))))))})}; invoke(t196663, NM(1152), SITE(124188), t196664, uint32_t(4)); }); });
return undefined;
}
// mosque 99170
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83398 = c[0]; Value i_83399 = c[1]; Value T6_83400 = c[2]; 
if (!truthy(({ const Value t197144[] = {K2_83398, i_83399, Value((-16.0)), Value(16.0)}; call(G.wide2_3118, undefined, t197144, uint32_t(4)); }))) {
return undefined;
}
Value P15_83401 = ({ const Value t197145[] = {K2_83398, i_83399, T6_83400}; call(G.at9_3117, undefined, t197145, uint32_t(3)); }); Value w_83402 = ({ const Value t197146 = T6_83400; ({ const Value t197147[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t197146, NM(559), SITE(124559), t197147, uint32_t(1)); }); }); Value g_83403 = ({ const Value t197148 = T6_83400; ({ const Value t197149[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t197148, NM(559), SITE(124560), t197149, uint32_t(1)); }); }); Value lit8_83404 = ({ const Value t197150 = get(K2_83398, NM(207), SITE(124561)); ({ const Value t197151[] = {({ const Value t197152[] = {get(i_83399, NM(492), SITE(124562)), Value(772.0)}; call(G.hash_268, undefined, t197152, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t197150, NM(220), SITE(124563), t197151, uint32_t(4)); }); });
(void)({ const Value t197153 = P15_83401; ({ const Value t197154[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_83402}; invoke(t197153, NM(476), SITE(124564), t197154, uint32_t(5)); }); });
(void)({ const Value t197155 = P15_83401; ({ const Value t197156[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_83403}; invoke(t197155, NM(476), SITE(124565), t197156, uint32_t(5)); }); });
{ double e_83406 = 0.0;
for (; (e_83406 < 5.0); (e_83406 = (e_83406 + 1.0))) {
{
double x_83407 = ((-8.0) + (e_83406 * 2.6));
(void)({ const Value t197158 = P15_83401; ({ const Value t197159[] = {listed({listed({Value(x_83407), Value(0.0)}), listed({Value(x_83407), Value(2.4)}), listed({Value((x_83407 + 0.7)), Value(3.4)}), listed({Value((x_83407 + 1.4)), Value(2.4)}), listed({Value((x_83407 + 1.4)), Value(0.0)})}), ({ const Value t197160 = T6_83400; ({ const Value t197161[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t197160, NM(559), SITE(124566), t197161, uint32_t(1)); }); })}; invoke(t197158, NM(562), SITE(124567), t197159, uint32_t(2)); }); });
if (less(lit8_83404, Value(0.02), 1)) {
(void)({ const Value t197162 = P15_83401; ({ const Value t197163[] = {listed({listed({Value(x_83407), Value(0.0)}), listed({Value(x_83407), Value(2.4)}), listed({Value((x_83407 + 0.7)), Value(3.4)}), listed({Value((x_83407 + 1.4)), Value(2.4)}), listed({Value((x_83407 + 1.4)), Value(0.0)})}), ({ const Value t197164 = K2_83398; ({ const Value t197165[] = {G.WARM13_3086, Value((0.7 * num(lit8_83404)))}; invoke(t197164, NM(555), SITE(124568), t197165, uint32_t(2)); }); }), Value(false)}; invoke(t197162, NM(562), SITE(124569), t197163, uint32_t(3)); }); });
}
}
} }

(void)f13747((-2.0), 5.4, 2.9, P15_83401, g_83403);
(void)({ const Value t197166 = P15_83401; ({ const Value t197167[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_83402}; invoke(t197166, NM(476), SITE(124570), t197167, uint32_t(5)); }); });
(void)({ const Value t197168 = P15_83401; ({ const Value t197169[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_83403}; invoke(t197168, NM(476), SITE(124571), t197169, uint32_t(5)); }); });
(void)({ const Value t197170 = P15_83401; ({ const Value t197171[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_83403}; invoke(t197170, NM(476), SITE(124572), t197171, uint32_t(5)); }); });
(void)f13747(7.1, 13.4, 1.1, P15_83401, g_83403);
if (less(lit8_83404, Value(0.2), 1)) {
(void)({ const Value t197172 = P15_83401; ({ const Value t197173[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t197174 = K2_83398; ({ const Value t197175[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_83404}; invoke(t197174, NM(555), SITE(124573), t197175, uint32_t(2)); }); })}; invoke(t197172, NM(349), SITE(124574), t197173, uint32_t(4)); }); });
}
{ double j_83414 = 0.0;
for (; (j_83414 < 4.0); (j_83414 = (j_83414 + 1.0))) {
(void)({ const Value t197177 = K2_83398; ({ const Value t197178[] = {Value(({ double t197179 = (num(get(i_83399, NM(103), SITE(124575))) - 11.0); (t197179 - (j_83414 * 1.4)); })), Value((num(get(i_83399, NM(493), SITE(124576))) - 1.0)), ({ Obj* t197180 = object(5); copyInto(t197180, ({ const Value t197181 = K2_83398; ({ const Value t197182[] = {Value(Jmod(num(({ Value t197183 = get(i_83399, NM(492), SITE(124577)); add(t197183, Value(j_83414)); })), 47.0))}; invoke(t197181, NM(631), SITE(124578), t197182, uint32_t(1)); }); })); t197180->put(NM(460), TX(816)); t197180->put(NM(258), TX(816)); t197180->put(NM(297), Value(1.0)); t197180->put(NM(469), TX(798)); Value{t197180}; })}; invoke(t197177, NM(505), SITE(124579), t197178, uint32_t(3)); }); });
} }
(void)({ Value t197184 = add(get(i_83399, NM(103), SITE(124580)), Value(12.0)); Value t197185 = get(i_83399, NM(493), SITE(124581)); Value t197186 = get(i_83399, NM(492), SITE(124582)); f2980(K2_83398, TX(13092), t197184, t197185, Value(9.0), t197186, get(T6_83400, NM(559), SITE(124583)), undefined, undefined); });
return undefined;
}
// seller 99999
Value w13807(const Call& c) { (void)c;     Value S44_83684 = c[0]; Value t197957 = c[1]; if (t197957.undef()) t197957 = Value(0.0); Value x_83685 = t197957; Value t197958 = c[2]; if (t197958.undef()) t197958 = Value(0.0); Value e_83686 = t197958; 
return ({ const Value t197959 = S44_83684; ({ const Value t197960[] = {Value(function(w13808, "", 0, {S44_83684, x_83685, e_83686}, 2))}; invoke(t197959, NM(233), SITE(125061), t197960, uint32_t(1)); }); });
}
// bark2 100768
Value f13917(double x_84146, double w_84147, double l_84148, double foot8_84149, Value s__84150, Value leafy_84130) { Globals& G = *now_; 
Box* y_84151 = box(Value(0.12));
{ for (; less(y_84151->v, Value(0.9), 0); (void)(y_84151->v = add(y_84151->v, Value(0.01)))) {
if (truthy(({ const Value t199064 = listed({Value(0.0), Value(0.02)}); ({ const Value t199065[] = {Value(function(w13918, "", 1, {leafy_84130, Value(x_84146), Value(l_84148), Value(reinterpret_cast<uint64_t>(y_84151), 0)}, 2))}; invoke(t199064, NM(597), SITE(125653), t199065, uint32_t(1)); }); }))) {
break;
}
} }
return ({ const Value t199066[] = {Value(x_84146), Value(w_84147), add(y_84151->v, Value(0.012)), Value(l_84148), Value(foot8_84149), s__84150, Value(0.6)}; call(G.stemOf_3194, undefined, t199066, uint32_t(7)); });
}
// function 100770
Value w13919(const Call& c) { Globals& G = *now_; (void)c;   const double x_84146 = num(c.fn->held_()[0]); const double l_84148 = num(c.fn->held_()[1]); Box* y_84151 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value d_84152 = c.fn->held_()[3];  Value q2_84153 = c[0]; 
return ({ const Value t199069[] = {q2_84153, Value((x_84146 + (l_84148 * Jpow(num(add(y_84151->v, d_84152)), 2.0)))), add(y_84151->v, d_84152)}; call(G.inside7_3193, undefined, t199069, uint32_t(3)); });
}
// elephant 102668
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85107 = c[0]; Value q2_85108 = c[1]; Value T6_85109 = c[2]; 
double dir_85110 = (less(({ const Value t201791 = T6_85109; ({ const Value t201792[] = {Value(1.0)}; invoke(t201791, NM(61), SITE(127395), t201792, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85111 = (Jmod(({ double t201795 = (num(get(K2_85107, NM(502), SITE(127396))) * 0.9); (t201795 + (num(({ const Value t201793 = T6_85109; ({ const Value t201794[] = {Value(2.0)}; invoke(t201793, NM(61), SITE(127397), t201794, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_85112 = add(get(q2_85108, NM(103), SITE(127398)), Value((dir_85110 * u_85111))); const Value t201797 = listOf(({ const Value t201796[] = {K2_85107, X_85112, get(q2_85108, NM(493), SITE(127399))}; call(G.foot4_3225, undefined, t201796, uint32_t(3)); })); Value x_85113 = element(t201797, 0.0); Value y_85114 = element(t201797, 1.0); Value m3_85115 = element(t201797, 2.0); Value P15_85116 = ({ const Value t201798[] = {K2_85107, x_85113, y_85114, m3_85115, get(T6_85109, NM(190), SITE(127400)), Value(dir_85110)}; call(G.pen5_3174, undefined, t201798, uint32_t(6)); }); Value f3_85117 = get(T6_85109, NM(204), SITE(127401));
(void)({ const Value t201799 = K2_85107; ({ const Value t201800[] = {TX(1604), X_85112, get(q2_85108, NM(493), SITE(127402)), made(SHAPE(2084), {Value(dir_85110), Value((u_85111 * 1.1)), Value((0.1 * std::sin((num(get(K2_85107, NM(502), SITE(127403))) * 0.4)))), TX(13151), TX(13152), Value((num(get(K2_85107, NM(502), SITE(127404))) * 0.9)), TX(13153)})}; invoke(t201799, NM(1152), SITE(127405), t201800, uint32_t(4)); }); });
(void)({ const Value t201801 = P15_85116; ({ const Value t201802[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t201803[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_85117, undefined, t201803, uint32_t(1)); })}; invoke(t201801, NM(476), SITE(127406), t201802, uint32_t(5)); }); });
{ double e_85118 = 0.0;
for (; (e_85118 < 5.0); (e_85118 = (e_85118 + 1.0))) {
(void)({ const Value t201805 = P15_85116; ({ const Value t201806[] = {listed({listed({Value(((-1.1) + (e_85118 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_85118 * 0.26))), Value(3.5), Value(((-0.8) + (e_85118 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_85118 * 0.26))), Value(3.1)})}), ({ const Value t201807[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_85117, undefined, t201807, uint32_t(1)); })}; invoke(t201805, NM(747), SITE(127407), t201806, uint32_t(2)); }); });
} }
(void)({ const Value t201808 = P15_85116; ({ const Value t201809[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t201810[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_85117, undefined, t201810, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_85115))))}; invoke(t201808, NM(210), SITE(127408), t201809, uint32_t(3)); }); });
(void)({ const Value t201811 = P15_85116; ({ const Value t201812[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t201813[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85117, undefined, t201813, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_85115))))}; invoke(t201811, NM(210), SITE(127409), t201812, uint32_t(3)); }); });
(void)({ const Value t201814 = P15_85116; ({ const Value t201815[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t201816[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_85117, undefined, t201816, uint32_t(1)); })}; invoke(t201814, NM(562), SITE(127410), t201815, uint32_t(2)); }); });
(void)({ const Value t201817 = P15_85116; ({ const Value t201818[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t201819[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85117, undefined, t201819, uint32_t(1)); })}; invoke(t201817, NM(349), SITE(127411), t201818, uint32_t(4)); }); });
(void)({ const Value t201820[] = {K2_85107, ({ const Value t201821 = P15_85116; ({ const Value t201822[] = {Value(0.86)}; invoke(t201821, NM(477), SITE(127412), t201822, uint32_t(1)); }); }), y_85114, m3_85115, Value(3.44), Value(0.26)}; call(G.cone4_3223, undefined, t201820, uint32_t(6)); });
return undefined;
}
// function 103165
Value w14073(const Call& c) { (void)c;   const Value a2_85317 = c.fn->held_()[0];  const Value t202383 = listOf(c[0]); Value x_85319 = element(t202383, 0.0); Value y_85320 = element(t202383, 1.0); 
return listed({({ Value t202384 = add(a2_85317, Value(0.1)); add(t202384, Value((num(x_85319) * 3.4))); }), Value((0.5 + (num(y_85320) * 3.2)))});
}
// r4 104377
Value f14140(double e_85798, Value i_85778, Box* j_85786) { Globals& G = *now_; 
return ({ const Value t203799[] = {get(i_85778, NM(492), SITE(128657)), Value(((num(j_85786->v) * 9.0) + e_85798))}; call(G.hash_268, undefined, t203799, uint32_t(2)); });
}
// function 104628
Value w14164(const Call& c) { (void)c;   const Value q2_85974 = c.fn->held_()[0]; const Value K2_85973 = c.fn->held_()[1];  Value X_85975 = c[0]; 
return (less(get(q2_85974, NM(493), SITE(128948)), Value(52.0), 0) ? ({ const Value t204303 = get(K2_85973, NM(500), SITE(128943)); ({ const Value t204304[] = {X_85975}; invoke(t204303, NM(42), SITE(128944), t204304, uint32_t(1)); }); }) : ({ const Value t204305 = get(K2_85973, NM(104), SITE(128945)); ({ const Value t204306[] = {X_85975, get(q2_85974, NM(493), SITE(128946))}; invoke(t204305, NM(81), SITE(128947), t204306, uint32_t(2)); }); }));
}
// bunch 104869
Value f14180(double a2_86140, double b_86141, double e_86142, Value q2_86135, Value P15_86137, Value f3_86138, Value T6_86136) { Globals& G = *now_; 
Value l_86143 = Value(array());
{ double k_86144 = 0.0;
for (; (k_86144 < 11.0); (k_86144 = (k_86144 + 1.0))) {
{
double g_86145 = ({ double t204814 = (k_86144 / 11.0); (t204814 * G.TAU42_3249); }); double R6_86146 = ({ double t204816 = (truthy(double(i32(k_86144) & i32(1.0))) ? 0.25 : 0.2); (t204816 * (1.0 + (0.2 * num(({ const Value t204815[] = {get(q2_86135, NM(495), SITE(129287)), Value(e_86142), Value(k_86144)}; call(G.hash_268, undefined, t204815, uint32_t(3)); }))))); });
(void)({ const Value t204817 = l_86143; ({ const Value t204818[] = {listed({Value((a2_86140 + ((std::cos(g_86145) * R6_86146) * 1.1))), Value((b_86141 + (std::sin(g_86145) * R6_86146)))})}; invoke(t204817, NM(2), SITE(129288), t204818, uint32_t(1)); }); });
}
} }
(void)({ const Value t204819 = P15_86137; ({ const Value t204820[] = {l_86143, ({ const Value t204821[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_86142, 3.0))}; call(f3_86138, undefined, t204821, uint32_t(1)); }), Value(less(get(T6_86136, NM(302), SITE(129289)), Value(6.0), 1))}; invoke(t204819, NM(562), SITE(129290), t204820, uint32_t(3)); }); });
return undefined;
}
// cloth 106211
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86850 = c[0]; Value X_86851 = c[1]; Value z_86852 = c[2]; Value dir_86853 = c[3]; Value l_86854 = c[4]; Value col_86855 = c[5]; Value ink2_86856 = c[6]; 
const Value t206877 = listOf(({ const Value t206876[] = {K2_86850, X_86851, z_86852}; call(G.foot4_3225, undefined, t206876, uint32_t(3)); })); Value x_86857 = element(t206877, 0.0); Value y_86858 = element(t206877, 1.0); Value m3_86859 = element(t206877, 2.0); Value P15_86860 = ({ const Value t206878[] = {K2_86850, x_86857, y_86858, m3_86859, ({ const Value t206879 = ink2_86856; truthy(t206879) ? t206879 : get(K2_86850, NM(190), SITE(130464)); }), dir_86853}; call(G.pen5_3174, undefined, t206878, uint32_t(6)); });
(void)({ const double t206880 = 0.8; set(get(K2_86850, NM(186), SITE(130465)), NM(290), Value(t206880), SITE(130466)); t206880; });
(void)({ const Value t206881 = P15_86860; ({ const Value t206882[] = {l_86854, ({ const Value t206883 = K2_86850; ({ const Value t206884[] = {({ const Value t206885 = K2_86850; ({ const Value t206886[] = {({ const Value t206887 = K2_86850; ({ const Value t206888[] = {z_86852, ({ const Value t206889 = get(K2_86850, NM(207), SITE(130467)); ({ const Value t206890[] = {col_86855}; invoke(t206889, NM(193), SITE(130468), t206890, uint32_t(1)); }); })}; invoke(t206887, NM(372), SITE(130469), t206888, uint32_t(2)); }); }), get(get(K2_86850, NM(207), SITE(130470)), NM(104), SITE(130471)), Value((0.3 * num(get(get(K2_86850, NM(207), SITE(130472)), NM(65), SITE(130473)))))}; invoke(t206885, NM(556), SITE(130474), t206886, uint32_t(3)); }); })}; invoke(t206883, NM(555), SITE(130475), t206884, uint32_t(1)); }); })}; invoke(t206881, NM(562), SITE(130476), t206882, uint32_t(2)); }); });
return P15_86860;
}
// dryDay2 106500
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value e_87084 = c[0]; 
return ({ const Value t207424 = ({ const Value t207423[] = {e_87084}; call(G.day11_3327, undefined, t207423, uint32_t(1)); }); !truthy(t207424) ? t207424 : Value(less(get(get(e_87084, NM(501), SITE(130852)), NM(489), SITE(130853)), Value(0.1), 0)); });
}
// mesas 106519
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value X_87116 = c[0]; Value z_87117 = c[1]; Value base11_87118 = c[2]; Value k_87119 = c[3]; Value sd_87120 = c[4]; 
Value n3_87121 = ({ const Value t207459[] = {sd_87120, k_87119, X_87116, z_87117}; call(G.roll3_3333, undefined, t207459, uint32_t(4)); }); double off3_87122 = Jmax(0.0, (num(z_87117) - 45.0)); Value low9_87123 = add(add(base11_87118, Value(({ double t207461 = (num(({ const Value t207460[] = {Value(off3_87122), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t207460, uint32_t(3)); })) * 1.8); (t207461 * (num(n3_87121) - 0.1)); }))), Value((Jmin(off3_87122, 5000.0) * 0.004)));
if (less(z_87117, Value(1200.0), 0)) {
return low9_87123;
}
Value q2_87124 = ({ Value t207464 = ({ const Value t207462[] = {sd_87120, add(k_87119, Value(300.0)), Value((num(X_87116) / ((num(z_87117) * 0.17) + 520.0)))}; call(G.noise_269, undefined, t207462, uint32_t(3)); }); add(t207464, Value((0.1 * num(({ const Value t207463[] = {sd_87120, add(k_87119, Value(310.0)), Value((num(X_87116) / ((num(z_87117) * 0.03) + 90.0)))}; call(G.noise_269, undefined, t207463, uint32_t(3)); }))))); }); double sheet10_87125 = (less(z_87117, Value(2600.0), 0) ? 120.0 : (less(z_87117, Value(5000.0), 0) ? 190.0 : (less(z_87117, Value(9000.0), 0) ? 330.0 : (less(z_87117, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_87126 = ({ double t207467 = (0.6 * num(({ const Value t207465[] = {q2_87124, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t207465, uint32_t(3)); }))); (t207467 + (0.4 * num(({ const Value t207466[] = {q2_87124, Value(0.27), Value(0.315)}; call(G.ease_267, undefined, t207466, uint32_t(3)); })))); }); Value butte_87127 = ({ const Value t207468[] = {sd_87120, add(k_87119, Value(330.0)), Value((num(X_87116) / ((num(z_87117) * 0.05) + 160.0)))}; call(G.noise_269, undefined, t207468, uint32_t(3)); }); double b2_87128 = ({ double t207471 = (0.52 * num(({ const Value t207469[] = {butte_87127, Value(0.34), Value(0.6)}; call(G.ease_267, undefined, t207469, uint32_t(3)); }))); (t207471 + (0.3 * num(({ const Value t207470[] = {butte_87127, Value(0.58), Value(0.63)}; call(G.ease_267, undefined, t207470, uint32_t(3)); })))); });
return ({ Value t207472 = add(low9_87123, Value((sheet10_87125 * Jmax(step5_87126, (b2_87128 * 0.8))))); add(t207472, Value(((step5_87126 > 0.98) ? (3.0 * num(n3_87121)) : 0.0))); });
}
// dry 107337
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value d_87217 = c[0]; 
return Value(((0.24 * num(({ const Value t207551[] = {d_87217}; call(G.green3_3324, undefined, t207551, uint32_t(1)); }))) - 0.14));
}
// function 107879
Value w14398(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87276 = c.fn->held_()[0]; const Value K2_87279 = c.fn->held_()[1];   
{ double e_87280 = 0.0;
for (; (e_87280 < 5.0); (e_87280 = (e_87280 + 1.0))) {
{
double x_87281 = ((-1.55) + (e_87280 * 0.7));
(void)f3047(S44_87276, x_87281, 0.04, 0.64, 0.16, undefined);
(void)({ double t207705 = (0.24 + (0.14 * num(({ const Value t207701 = S44_87276; ({ const Value t207702[] = {Value((20.0 + e_87280))}; invoke(t207701, NM(61), SITE(130956), t207702, uint32_t(1)); }); })))); Value t207706 = ({ Value t207704 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t207704, Jmod(double(i32(num(({ double t207703 = e_87280; add(Value(t207703), get(S44_87276, NM(495), SITE(130957))); }))) & i32(31.0)), 5.0)); }); f3045(S44_87276, x_87281, 0.18, 0.56, t207705, t207706, 5.0, (e_87280 * 7.0)); });
}
} }
(void)({ const Value t207707[] = {K2_87279, add(get(S44_87276, NM(477), SITE(130958)), Value(2.2)), add(get(S44_87276, NM(493), SITE(130959)), Value(0.2)), Value(double(i32(num(get(S44_87276, NM(495), SITE(130960)))) & i32(4095.0))), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}; call(G.farmer_3227, undefined, t207707, uint32_t(5)); });
return undefined;
}
// cane 107926
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87296 = c[0]; 
const Value t207772 = S44_87296; needObject(t207772); Value P15_87297 = get(t207772, NM(876), SITE(130999)); Value mat5_87298 = get(t207772, NM(559), SITE(131000)); Value K2_87299 = get(t207772, NM(1195), SITE(131001));
(void)({ const Value t207773[] = {S44_87296, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_3361, undefined, t207773, uint32_t(4)); });
(void)({ const Value t207774 = P15_87297; ({ const Value t207775[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t207776[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_87298, undefined, t207776, uint32_t(1)); })}; invoke(t207774, NM(476), SITE(131002), t207775, uint32_t(5)); }); });
(void)({ const Value t207777 = P15_87297; ({ const Value t207778[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t207779[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_87298, undefined, t207779, uint32_t(1)); })}; invoke(t207777, NM(349), SITE(131003), t207778, uint32_t(4)); }); });
(void)({ const Value t207780 = P15_87297; ({ const Value t207781[] = {({ const Value t207782 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t207783[] = {Value(function(w14404, "", 1, {K2_87299, S44_87296}, 2))}; invoke(t207782, NM(16), SITE(131004), t207783, uint32_t(1)); }); }), get(S44_87296, NM(190), SITE(131005)), Value(1.0)}; invoke(t207780, NM(210), SITE(131006), t207781, uint32_t(3)); }); });
(void)({ const Value t207784 = S44_87296; ({ const Value t207785[] = {Value(function(w14405, "", 0, {P15_87297, S44_87296, mat5_87298}, 2))}; invoke(t207784, NM(233), SITE(131007), t207785, uint32_t(1)); }); });
(void)({ const Value t207786[] = {S44_87296, Value(0.1), ({ const Value t207787 = S44_87296; ({ const Value t207788[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207787, NM(1128), SITE(131008), t207788, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.6)})}; call(G.sunshade_7677, undefined, t207786, uint32_t(4)); });
(void)({ const Value t207789[] = {S44_87296, listed({Value(0.5)})}; call(G.buyers2_3359, undefined, t207789, uint32_t(2)); });
return undefined;
}
// back2 108104
Value w14427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87366 = c[0]; Value z_87367 = c[1]; 
if (!equal(z_87367, Value(95.0))) {
return undefined;
}
(void)({ const Value t207986[] = {K2_87366, Value(84.0), Value(6.4), Value(function(w14428, "", 3, {K2_87366}, 2))}; call(G.each2_3369, undefined, t207986, uint32_t(4)); });
return undefined;
}
// function 108260
Value w14452(const Call& c) { (void)c;   const double x_87481 = num(c.fn->held_()[0]); const double y_87483 = num(c.fn->held_()[1]);  Value __87486 = c[0]; Value k_87487 = c[1]; 
return listed({listed({Value((x_87481 + (num(k_87487) * 0.52))), Value(y_87483)}), listed({Value((x_87481 + (num(k_87487) * 0.52))), Value((y_87483 + 2.2))})});
}
// parasail 109922
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87944 = c[0]; Value i_87945 = c[1]; Value T6_87946 = c[2]; 
const Value t209219 = K2_87944; needObject(t209219); Value c2_87947 = get(t209219, NM(186), SITE(131811)); Value css12_87948 = get(t209219, NM(555), SITE(131812)); Value L5_87949 = get(t209219, NM(207), SITE(131813)); Value time_87950 = get(t209219, NM(502), SITE(131814)); double a2_87951 = (1.0 - num(({ const Value t209220[] = {get(L5_87949, NM(65), SITE(131815)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t209220, uint32_t(3)); })));
if (((a2_87951 < 0.02) || less(get(get(K2_87944, NM(501), SITE(131816)), NM(489), SITE(131817)), Value(0.3), 1))) {
return undefined;
}
double q__87952 = ({ double t209223 = (num(time_87950) * 0.045); (t209223 + (num(({ const Value t209221 = T6_87946; ({ const Value t209222[] = {Value(2.0)}; invoke(t209221, NM(61), SITE(131818), t209222, uint32_t(1)); }); })) * 6.0)); }); double u_87953 = (130.0 * std::sin(q__87952)); double lean6_87954 = std::cos(q__87952); double dir_87955 = ((lean6_87954 < 0.0) ? (-1.0) : 1.0); Value z_87956 = get(i_87945, NM(493), SITE(131819)); double m3_87957 = ({ Value t209224 = get(K2_87944, NM(116), SITE(131820)); (num(t209224) / num(add(z_87956, get(K2_87944, NM(587), SITE(131821))))); }); Value P15_87958 = ({ const Value t209225[] = {K2_87944, ({ const Value t209226 = K2_87944; ({ const Value t209227[] = {add(get(i_87945, NM(103), SITE(131822)), Value(u_87953)), z_87956}; invoke(t209226, NM(592), SITE(131823), t209227, uint32_t(2)); }); }), ({ const Value t209228 = K2_87944; ({ const Value t209229[] = {Value(0.0), z_87956}; invoke(t209228, NM(593), SITE(131824), t209229, uint32_t(2)); }); }), Value((m3_87957 * 1.4)), get(T6_87946, NM(49), SITE(131825)), Value(dir_87955)}; call(G.pen5_3174, undefined, t209225, uint32_t(6)); });
(void)({ const Value t209230 = c2_87947; invoke(t209230, NM(35), SITE(131826), nullptr, uint32_t(0)); });
(void)({ const double t209231 = a2_87951; set(c2_87947, NM(30), Value(t209231), SITE(131827)); t209231; });
(void)({ const double t209232 = 0.9; set(c2_87947, NM(290), Value(t209232), SITE(131828)); t209232; });
(void)({ const Value t209233[] = {K2_87944, P15_87958, Value(0.0), Value(9.0), ({ const Value t209234 = T6_87946; ({ const Value t209235[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t209234, NM(559), SITE(131829), t209235, uint32_t(1)); }); }), made(SHAPE(574), {Value(1.0)})}; call(G.boat2_3408, undefined, t209233, uint32_t(6)); });
(void)({ const Value t209236 = P15_87958; ({ const Value t209237[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t209238[] = {G.WHITE17_3410, Value((0.5 * std::fabs(lean6_87954)))}; call(css12_87948, undefined, t209238, uint32_t(2)); }), Value(false)}; invoke(t209236, NM(562), SITE(131830), t209237, uint32_t(3)); }); });
double x_87959 = ((-26.0) * std::fabs(lean6_87954)); double y_87960 = (22.0 + (1.5 * std::sin((num(time_87950) * 0.5))));
(void)({ const Value t209239 = P15_87958; ({ const Value t209240[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_87959), Value(y_87960)})}), listed({listed({Value(x_87959), Value(y_87960)}), listed({Value((x_87959 - 4.6)), Value((y_87960 + 7.0))})}), listed({listed({Value(x_87959), Value(y_87960)}), listed({Value((x_87959 + 4.6)), Value((y_87960 + 7.0))})}), listed({listed({Value(x_87959), Value(y_87960)}), listed({Value(x_87959), Value((y_87960 + 8.4))})})}), ({ const Value t209241[] = {get(K2_87944, NM(49), SITE(131831)), Value(0.5)}; call(css12_87948, undefined, t209241, uint32_t(2)); }), Value(0.7)}; invoke(t209239, NM(210), SITE(131832), t209240, uint32_t(3)); }); });
{ double e_87961 = 0.0;
for (; (e_87961 < 6.0); (e_87961 = (e_87961 + 1.0))) {
{

(void)({ const Value t209243 = P15_87958; ({ const Value t209244[] = {listed({f14569(e_87961, x_87959, y_87960), f14569((e_87961 + 0.5), x_87959, y_87960), f14569((e_87961 + 1.0), x_87959, y_87960), listed({Value((x_87959 + (((e_87961 + 1.0) - 3.0) * 1.5))), Value((y_87960 + 7.4))}), listed({Value((x_87959 + ((e_87961 - 3.0) * 1.5))), Value((y_87960 + 7.4))})}), ({ const Value t209245 = T6_87946; ({ const Value t209246[] = {({ Value t209249 = G.SHADE_3417; element(t209249, ((Jmod(num(({ double t209248 = e_87961; add(Value(t209248), get(i_87945, NM(492), SITE(131834))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t209247 = get(i_87945, NM(492), SITE(131833)); add(t209247, Value((double(i32(e_87961) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t209245, NM(559), SITE(131835), t209246, uint32_t(1)); }); }), Value(false)}; invoke(t209243, NM(562), SITE(131836), t209244, uint32_t(3)); }); });
}
} }
(void)({ const Value t209250 = P15_87958; ({ const Value t209251[] = {Value((x_87959 - 0.3)), Value((y_87960 - 1.4)), Value(0.6), Value(1.4), ({ const Value t209252 = T6_87946; ({ const Value t209253[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t209252, NM(559), SITE(131837), t209253, uint32_t(1)); }); }), Value(false)}; invoke(t209250, NM(476), SITE(131838), t209251, uint32_t(6)); }); });
(void)({ const Value t209254 = c2_87947; invoke(t209254, NM(40), SITE(131839), nullptr, uint32_t(0)); });
return undefined;
}
// function 110221
Value w14595(const Call& c) { (void)c;     Value __88163 = c[0]; Value e_88164 = c[1]; 
return listed({Value(((-22.0) + (num(e_88164) * 1.32))), Value(6.1)});
}
// whitechapel 110303
Value w14601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88206 = c[0]; Value i_88207 = c[1]; Value T6_88208 = c[2]; 
const Value t210225 = T6_88208; needObject(t210225); Value r4_88209 = get(t210225, NM(61), SITE(132395)); Value P15_88210 = ({ const Value t210226[] = {K2_88206, i_88207, T6_88208}; call(G.begin_3421, undefined, t210226, uint32_t(3)); }); Value q2_88211 = ({ const Value t210227 = T6_88208; ({ const Value t210228[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t210227, NM(559), SITE(132396), t210228, uint32_t(1)); }); }); Value roof6_88212 = ({ const Value t210229 = T6_88208; ({ const Value t210230[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t210229, NM(559), SITE(132397), t210230, uint32_t(1)); }); });
(void)({ const Value t210231 = P15_88210; ({ const Value t210232[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_88211}; invoke(t210231, NM(476), SITE(132398), t210232, uint32_t(5)); }); });
(void)({ const Value t210233 = P15_88210; ({ const Value t210234[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof6_88212}; invoke(t210233, NM(562), SITE(132399), t210234, uint32_t(2)); }); });
(void)({ const Value t210235 = P15_88210; ({ const Value t210236[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_88211}; invoke(t210235, NM(476), SITE(132400), t210236, uint32_t(5)); }); });
(void)({ const Value t210237 = P15_88210; ({ const Value t210238[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof6_88212}; invoke(t210237, NM(562), SITE(132401), t210238, uint32_t(2)); }); });
(void)({ const Value t210239 = P15_88210; ({ const Value t210240[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_88211}; invoke(t210239, NM(476), SITE(132402), t210240, uint32_t(5)); }); });
(void)({ const Value t210241 = P15_88210; ({ const Value t210242[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof6_88212}; invoke(t210241, NM(562), SITE(132403), t210242, uint32_t(2)); }); });
(void)({ const Value t210243 = P15_88210; ({ const Value t210244[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t210243, NM(210), SITE(132404), t210244, uint32_t(1)); }); });
{ double e_88213 = 0.0;
for (; (e_88213 < 4.0); (e_88213 = (e_88213 + 1.0))) {
(void)({ const Value t210246 = P15_88210; ({ const Value t210247[] = {listed({listed({Value(((-1.6) + (e_88213 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_88213 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_88213 * 3.2))), Value(3.5), Value(((-0.4) + (e_88213 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_88213 * 3.2))), Value(1.2)})}), ({ const Value t210248[] = {K2_88206, ({ const Value t210249[] = {Value(e_88213)}; call(r4_88209, undefined, t210249, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane7_3173, undefined, t210248, uint32_t(3)); })}; invoke(t210246, NM(747), SITE(132405), t210247, uint32_t(2)); }); });
} }
(void)({ const Value t210250 = P15_88210; ({ const Value t210251[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t210252 = T6_88208; ({ const Value t210253[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t210252, NM(559), SITE(132406), t210253, uint32_t(1)); }); })}; invoke(t210250, NM(476), SITE(132407), t210251, uint32_t(5)); }); });
(void)({ Value t210256 = get(i_88207, NM(492), SITE(132408)); f3284(K2_88206, P15_88210, Value(17.0), Value(11.0), t210256, ({ const Value t210254 = T6_88208; ({ const Value t210255[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210254, NM(559), SITE(132409), t210255, uint32_t(1)); }); }), TX(2241)); });
return undefined;
}
// r4 110335
Value f14604(double e_88234, Value i_88221, Box* j_88227) { Globals& G = *now_; 
return ({ const Value t210333[] = {get(i_88221, NM(492), SITE(132472)), j_88227->v, Value(e_88234)}; call(G.hash_268, undefined, t210333, uint32_t(3)); });
}
// pool3 111657
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89047 = c[0]; Value i_89048 = c[1]; 
return (less(({ const Value t212582[] = {sd_89047, Value(1446.0), i_89048}; call(G.hash_268, undefined, t212582, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t212580 = ({ Value t212579 = add(i_89048, Value(0.4)); add(t212579, Value((0.2 * num(({ const Value t212578[] = {sd_89047, Value(1447.0), i_89048}; call(G.hash_268, undefined, t212578, uint32_t(3)); }))))); }); (num(t212580) * G.POOL2_3507); })), Value((30.0 + (22.0 * num(({ const Value t212581[] = {sd_89047, Value(1448.0), i_89048}; call(G.hash_268, undefined, t212581, uint32_t(3)); })))))}));
}
// springs 111663
Value w14729(const Call& c) { Globals& G = *now_; (void)c;     Value X_89052 = c[0]; Value z_89053 = c[1]; Value base11_89054 = c[2]; Value k_89055 = c[3]; Value sd_89056 = c[4]; 
double up6_89057 = Jmax(0.0, (num(base11_89054) - 5.5)); Value n3_89058 = ({ const Value t212585[] = {sd_89056, k_89055, X_89052, z_89053}; call(G.roll4_3495, undefined, t212585, uint32_t(4)); });
if (less(z_89053, Value(58.0), 0)) {
return Value(((G.RUN2_3510 + up6_89057) + 0.45));
}
if (less(z_89053, Value(82.0), 0)) {
return Value(((G.RUN2_3510 + up6_89057) - 1.6));
}
return Value(({ double t212589 = ({ double t212588 = ({ double t212587 = ((G.RUN2_3510 + up6_89057) + 1.1); (t212587 + ({ double t212586 = (Jmin((num(z_89053) - 82.0), 900.0) * 0.008); (t212586 * num(add(Value(1.0), n3_89058))); })); }); (t212588 + (1.2 * num(n3_89058))); }); (t212589 + (less(z_89053, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_89058))) : 0.0)); }));
}
// pace3 113357
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89893 = c[0]; Value T6_89894 = c[1]; Value v_89895 = c[2]; Value far8_89896 = c[3]; Value t215368 = c[4]; if (t215368.undef()) t215368 = Value(3.0); Value n3_89897 = t215368; 
double u_89898 = (({ double t215375 = ({ double t215374 = ({ double t215373 = ({ double t215372 = (num(get(K2_89893, NM(502), SITE(135381))) * num(v_89895)); (t215372 + ({ double t215371 = (num(far8_89896) * 2.0); (t215371 * num(({ const Value t215369 = T6_89894; ({ const Value t215370[] = {n3_89897}; invoke(t215369, NM(61), SITE(135382), t215370, uint32_t(1)); }); }))); })); }); Jmod(t215373, (num(far8_89896) * 2.0)); }); (t215374 + (num(far8_89896) * 2.0)); }); Jmod(t215375, (num(far8_89896) * 2.0)); }) - num(far8_89896));
return listed({Value(u_89898), ({ const Value t215376[] = {Value(std::fabs(u_89898)), far8_89896, Value((num(far8_89896) * 0.85))}; call(G.ease_267, undefined, t215376, uint32_t(3)); })});
}
// function 114715
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value e_90363 = c[0]; 
return ({ const Value t216465 = ({ const Value t216464 = ({ const Value t216463[] = {e_90363}; call(G.night6_3560, undefined, t216463, uint32_t(1)); }); !truthy(t216464) ? t216464 : Value(less(get(e_90363, NM(614), SITE(136022)), Value(70.0), 1)); }); !truthy(t216465) ? t216465 : Value(less(get(e_90363, NM(614), SITE(136023)), Value(170.0), 0)); });
}
// function 115294
Value w15008(const Call& c) { (void)c;     Value q2_90467 = c[0]; 
return Value(equal(get(q2_90467, NM(83), SITE(136155)), TX(601)));
}
// brushes 119077
Value w15281(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91613 = c[0]; Value w_91614 = c[1]; Value h4_91615 = c[2]; Value sd_91616 = c[3]; 
(void)({ const Value t219017[] = {B14_91613, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3763, undefined, t219017, uint32_t(3)); });
for (Walk t219018(listed({Value((-3.6)), Value(3.6)})); t219018.next();) { Value x_91617 = t219018.now();
{
(void)({ const Value t219019 = B14_91613; ({ const Value t219020[] = {Value((num(x_91617) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t219019, NM(476), SITE(137492), t219020, uint32_t(6)); }); });
{ double y_91618 = 0.3;
for (; (y_91618 < 5.4); (void)(y_91618 = (y_91618 + 0.3))) {
(void)({ const Value t219022 = B14_91613; ({ const Value t219023[] = {Value((num(x_91617) - 0.8)), Value(y_91618), Value(1.6), Value(0.16), ({ Value t219024 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t219024, double(i32(std::floor((y_91618 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t219022, NM(476), SITE(137493), t219023, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t219025 = B14_91613; ({ const Value t219026[] = {TX(13636), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t219025, NM(39), SITE(137494), t219026, uint32_t(5)); }); });
(void)({ const Value t219027 = B14_91613; ({ const Value t219028[] = {(truthy(Jmod(num(sd_91616), 2.0)) ? TX(13637) : TX(13638)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t219027, NM(39), SITE(137495), t219028, uint32_t(5)); }); });
{ double e_91619 = 0.0;
for (; (e_91619 < 6.0); (e_91619 = (e_91619 + 1.0))) {
(void)({ const Value t219030 = B14_91613; ({ const Value t219031[] = {Value(((-1.7) + (e_91619 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t219030, NM(349), SITE(137496), t219031, uint32_t(5)); }); });
} }
(void)({ const Value t219032[] = {B14_91613, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3762, undefined, t219032, uint32_t(2)); });
return undefined;
}
// higan 122090
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92995 = c[0]; 
Value m3_92996 = Value(array());
{ double i_92997 = 0.0;
for (; (i_92997 < 5.0); (i_92997 = (i_92997 + 1.0))) {
{
double x_92998 = ((((i_92997 / 4.0) * 2.0) - 1.0) * 0.4); double y_92999 = (0.8 + (0.16 * num(({ const Value t222313[] = {s2_92995, Value(i_92997)}; call(G.hash_268, undefined, t222313, uint32_t(2)); }))));
(void)({ const Value t222314 = m3_92996; ({ const Value t222315[] = {({ const Value t222316[] = {Value((x_92998 * 0.8)), Value(0.0), Value(x_92998), Value(y_92999), Value(0.012), Value(0.01)}; call(G.stick3_3184, undefined, t222316, uint32_t(6)); })}; invoke(t222314, NM(2), SITE(139356), t222315, uint32_t(1)); }); });
{ double e_93000 = 0.0;
for (; (e_93000 < 5.0); (e_93000 = (e_93000 + 1.0))) {
{
double a2_93001 = ((-1.2) + ((2.4 * e_93000) / 4.0));
(void)({ const Value t222318 = m3_92996; ({ const Value t222319[] = {({ const Value t222320[] = {Value(x_92998), Value(y_92999), Value((x_92998 + (std::sin(a2_93001) * 0.16))), Value((y_92999 + (std::cos(a2_93001) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_3184, undefined, t222320, uint32_t(6)); })}; invoke(t222318, NM(2), SITE(139357), t222319, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222321[] = {m3_92996}; call(G.many3_3183, undefined, t222321, uint32_t(1)); });
}
// function 123320
Value w15588(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93281 = c.fn->held_()[0]; const Value P15_93282 = c.fn->held_()[1]; const Value G22_93285 = c.fn->held_()[2]; const double n3_93287 = num(c.fn->held_()[3]); const Value X_93286 = c.fn->held_()[4]; const Value r4_93283 = c.fn->held_()[5];   
return ({ const Value t222787[] = {K2_93281, P15_93282, Value((num(G22_93285) * 0.48)), Value((num(G22_93285) * 0.52)), Value((n3_93287 + 2.0)), X_93286, made(SHAPE(2207), {Value((7.0 + double(i32((num(({ const Value t222788[] = {Value(4.0)}; call(r4_93283, undefined, t222788, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3982, undefined, t222787, uint32_t(7)); });
}
// oysterrafts 125399
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93933 = c[0]; Value i_93934 = c[1]; Value T6_93935 = c[2]; 
{ double e_93938 = 0.0;
for (; (e_93938 < 5.0); (e_93938 = (e_93938 + 1.0))) {
for (Walk t224422(listed({Value(0.0), Value(1.0)})); t224422.next();) { Value k_93939 = t224422.now();
{
Value z2_93940 = ({ Value t224423 = get(i_93934, NM(493), SITE(140410)); add(t224423, Value((16.0 * num(k_93939)))); }); Value P16_93941 = ({ const Value t224424[] = {K2_93933, ({ const Value t224425 = K2_93933; ({ const Value t224426[] = {Value(({ double t224428 = ({ double t224427 = (num(get(i_93934, NM(103), SITE(140411))) - 60.0); (t224427 + (e_93938 * 27.0)); }); (t224428 + (num(k_93939) * 12.0)); })), z2_93940}; invoke(t224425, NM(592), SITE(140412), t224426, uint32_t(2)); }); }), Value((num(({ const Value t224429 = K2_93933; ({ const Value t224430[] = {Value(0.0), z2_93940}; invoke(t224429, NM(593), SITE(140413), t224430, uint32_t(2)); }); })) - 0.1)), Value(({ Value t224431 = get(K2_93933, NM(116), SITE(140414)); (num(t224431) / num(add(z2_93940, get(K2_93933, NM(587), SITE(140415))))); })), get(T6_93935, NM(49), SITE(140416))}; call(G.pen6_3895, undefined, t224424, uint32_t(5)); });
(void)({ const Value t224432 = P16_93941; ({ const Value t224433[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t224434 = T6_93935; ({ const Value t224435[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t224434, NM(559), SITE(140417), t224435, uint32_t(1)); }); })}; invoke(t224432, NM(476), SITE(140418), t224433, uint32_t(5)); }); });
(void)({ const Value t224436 = P16_93941; ({ const Value t224437[] = {({ const Value t224438 = global(NM(122), SITE(140419)); ({ const Value t224439[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15684, "", 2, {}, 2))}; invoke(t224438, NM(123), SITE(140420), t224439, uint32_t(2)); }); }), ({ const Value t224440 = T6_93935; ({ const Value t224441[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t224440, NM(559), SITE(140421), t224441, uint32_t(1)); }); }), Value(1.0)}; invoke(t224436, NM(210), SITE(140422), t224437, uint32_t(3)); }); });
}
}
} }
double z_93936 = (num(get(i_93934, NM(493), SITE(140423))) - 6.0); Value P15_93937 = ({ const Value t224442[] = {K2_93933, ({ const Value t224443 = K2_93933; ({ const Value t224444[] = {add(get(i_93934, NM(103), SITE(140424)), Value(8.0)), Value(z_93936)}; invoke(t224443, NM(592), SITE(140425), t224444, uint32_t(2)); }); }), ({ const Value t224445 = K2_93933; ({ const Value t224446[] = {Value(0.0), Value(z_93936)}; invoke(t224445, NM(593), SITE(140426), t224446, uint32_t(2)); }); }), Value(({ Value t224447 = get(K2_93933, NM(116), SITE(140427)); (num(t224447) / num(add(Value(z_93936), get(K2_93933, NM(587), SITE(140428))))); })), get(T6_93935, NM(49), SITE(140429))}; call(G.pen6_3895, undefined, t224442, uint32_t(5)); });
(void)({ const Value t224448[] = {K2_93933, P15_93937, get(i_93934, NM(492), SITE(140430)), get(T6_93935, NM(559), SITE(140431))}; call(G.boat3_4032, undefined, t224448, uint32_t(4)); });
if (less(get(get(K2_93933, NM(207), SITE(140432)), NM(576), SITE(140433)), Value(0.3), 1)) {
(void)get(K2_93933, NM(505), SITE(140434));
}
return undefined;
}
// oden 126629
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94727 = c[0]; Value q2_94728 = c[1]; Value T6_94729 = c[2]; 
Value P15_94730 = ({ const Value t226700[] = {K2_94727, T6_94729}; call(G.at11_4051, undefined, t226700, uint32_t(2)); });
(void)({ const Value t226701 = T6_94729; ({ const Value t226702[] = {get(T6_94729, NM(7), SITE(141650)), get(T6_94729, NM(8), SITE(141651)), Value(1.8)}; invoke(t226701, NM(239), SITE(141652), t226702, uint32_t(3)); }); });
(void)({ const Value t226703[] = {K2_94727, P15_94730, Value(3.0), TX(2406), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_94728, NM(495), SITE(141653))}; call(G.stand4_4058, undefined, t226703, uint32_t(7)); });
(void)({ const Value t226704[] = {K2_94727, P15_94730, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3917, undefined, t226704, uint32_t(8)); });
(void)({ const Value t226705[] = {K2_94727, P15_94730, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_94728, NM(495), SITE(141654))}; call(G.steam_3953, undefined, t226705, uint32_t(8)); });
(void)({ const Value t226706 = K2_94727; ({ const Value t226707[] = {Value((num(get(q2_94728, NM(103), SITE(141655))) - 0.2)), add(get(q2_94728, NM(493), SITE(141656)), Value(0.4)), ({ Obj* t226708 = object(4); copyInto(t226708, ({ const Value t226709 = K2_94727; ({ const Value t226710[] = {get(q2_94728, NM(495), SITE(141657))}; invoke(t226709, NM(631), SITE(141658), t226710, uint32_t(1)); }); })); t226708->put(NM(460), TX(2285)); t226708->put(NM(297), Value(1.0)); t226708->put(NM(469), TX(2285)); Value{t226708}; })}; invoke(t226706, NM(505), SITE(141659), t226707, uint32_t(3)); }); });
{ double e_94731 = 0.0;
for (; (e_94731 < 2.0); (e_94731 = (e_94731 + 1.0))) {
(void)({ const Value t226712 = K2_94727; ({ const Value t226713[] = {Value(({ double t226714 = (num(get(q2_94728, NM(103), SITE(141660))) - 1.0); (t226714 + (e_94731 * 1.3)); })), Value((num(get(q2_94728, NM(493), SITE(141661))) - 0.4)), ({ Obj* t226715 = object(4); copyInto(t226715, ({ const Value t226716 = K2_94727; ({ const Value t226717[] = {({ Value t226718 = add(get(q2_94728, NM(495), SITE(141662)), Value(2.0)); add(t226718, Value(e_94731)); })}; invoke(t226716, NM(631), SITE(141663), t226717, uint32_t(1)); }); })); t226715->put(NM(361), TX(1320)); t226715->put(NM(801), TX(1497)); t226715->put(NM(370), Value((truthy(e_94731) ? (-1.0) : 1.0))); Value{t226715}; })}; invoke(t226712, NM(505), SITE(141664), t226713, uint32_t(3)); }); });
} }
return undefined;
}
// price 127286
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95151 = c[0]; Value i_95152 = c[1]; Value B14_95153 = c[2]; Value T6_95154 = c[3]; Value x_95155 = c[4]; 
(void)({ const Value t227919[] = {i_95152, T6_95154}; call(G.lark_4078, undefined, t227919, uint32_t(2)); });
Value P15_95156 = ({ const Value t227920[] = {K2_95151, ({ const Value t227921 = B14_95153; ({ const Value t227922[] = {x_95155}; invoke(t227921, NM(477), SITE(142342), t227922, uint32_t(1)); }); }), ({ const Value t227923 = B14_95153; ({ const Value t227924[] = {Value(0.0), x_95155}; invoke(t227923, NM(560), SITE(142343), t227924, uint32_t(2)); }); }), get(B14_95153, NM(302), SITE(142344)), get(T6_95154, NM(190), SITE(142345))}; call(G.pen6_3895, undefined, t227920, uint32_t(5)); }); Value n3_95158 = ({ const Value t227925 = get(i_95152, NM(743), SITE(142346)); truthy(t227925) ? t227925 : Value(1.7); });
(void)({ const Value t227926 = P15_95156; ({ const Value t227927[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f15873(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_95151, T6_95154), Value(Jmax(1.6, (0.16 * num(get(P15_95156, NM(302), SITE(142347))))))}; invoke(t227926, NM(210), SITE(142348), t227927, uint32_t(3)); }); });
(void)({ const Value t227928[] = {K2_95151, P15_95156, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(11906), get(T6_95154, NM(1079), SITE(142349)), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t227928, uint32_t(9)); });
(void)({ const Value t227929 = listed({listed({TX(13818), n3_95158, element(G.HOSE_4079, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13819), add(n3_95158, Value(0.11)), element(G.HOSE_4079, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13820), Value((num(n3_95158) - 0.2)), element(G.HOSE_4079, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t227930[] = {Value(function(w15875, "", 2, {P15_95156, K2_95151, T6_95154}, 2))}; invoke(t227929, NM(21), SITE(142350), t227930, uint32_t(1)); }); });
return undefined;
}
// bay2 127533
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value X_95239 = c[0]; Value z_95240 = c[1]; Value base11_95241 = c[2]; Value k_95242 = c[3]; Value sd_95243 = c[4]; 
return Value((less(z_95240, Value(72.0), 0) ? (num(base11_95241) - 1.2) : (less(z_95240, Value(800.0), 0) ? (-8.0) : (less(z_95240, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t227988[] = {sd_95243, add(k_95242, Value(100.0)), X_95239, Value((num(z_95240) * 0.3))}; call(G.ribs2_4103, undefined, t227988, uint32_t(4)); }))))))));
}
// leftHand 128593
Value w15972(const Call& c) { (void)c;     Value w_95545 = c[0]; 
return Value((equal(({ Value t228587; t228587 = ({ const Value t228588 = get(w_95545, NM(104), SITE(142722)); if (t228588.none()) goto L228586; get(t228588, NM(271), SITE(142723)); }); L228586: t228587; }), TX(13)) && !truthy(get(w_95545, NM(482), SITE(142724)))));
}
// function 128667
Value w15987(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at19_95564 = c.fn->held_()[0]; const Value c3_95626 = c.fn->held_()[1]; const Value k2_95632 = c.fn->held_()[2]; const Value k22_95633 = c.fn->held_()[3]; const Value ox2_95630 = c.fn->held_()[4]; const Value oy2_95631 = c.fn->held_()[5]; const Value see3_95634 = c.fn->held_()[6]; Box* leaf4_95575 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_95574 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_95573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw5_95565 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_95629 = c.fn->held_()[11]; Box* notes_95572 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_95637 = c[0]; 
(void)({ const Value t228710 = self; ({ const Value t228711[] = {Value(false)}; invoke(t228710, NM(121), SITE(142831), t228711, uint32_t(1)); }); });
(void)({ const bool t228712 = (less(get(get(K2_95637, NM(207), SITE(142832)), NM(65), SITE(142833)), Value(0.1), 1) || equal(get(get(get(K2_95637, NM(500), SITE(142834)), NM(104), SITE(142835)), NM(80), SITE(142836)), TX(191))); set(self, NM(607), Value(t228712), SITE(142837)); t228712; });
Value x_95638 = ({ const Value t228713 = K2_95637; ({ const Value t228714[] = {get(at19_95564, NM(103), SITE(142838)), get(at19_95564, NM(493), SITE(142839))}; invoke(t228713, NM(592), SITE(142840), t228714, uint32_t(2)); }); }); Value y_95639 = ({ const Value t228715 = K2_95637; ({ const Value t228716[] = {get(at19_95564, NM(542), SITE(142841)), get(at19_95564, NM(493), SITE(142842))}; invoke(t228715, NM(593), SITE(142843), t228716, uint32_t(2)); }); });
(void)({ const Value t228717 = c3_95626; ({ const Value t228718[] = {k2_95632, Value(0.0), Value(0.0), k22_95633, Value(((num(ox2_95630) - num(x_95638)) * num(k2_95632))), Value(((num(oy2_95631) - num(y_95639)) * num(k22_95633)))}; invoke(t228717, NM(118), SITE(142844), t228718, uint32_t(6)); }); });
(void)({ const Value t228719 = c3_95626; invoke(t228719, NM(119), SITE(142845), nullptr, uint32_t(0)); });
if (truthy(see3_95634)) {
{
(void)(leaf4_95575->v = ({ const Value t228720 = get(K2_95637, NM(207), SITE(142846)); ({ const Value t228721[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t228720, NM(193), SITE(142847), t228721, uint32_t(1)); }); }));
(void)(hue3_95574->v = Value(function(w15988, "hue3", 1, {K2_95637, at19_95564}, 2)));
(void)(tone3_95573->v = made(SHAPE(2238), {Value(less(get(get(K2_95637, NM(207), SITE(142848)), NM(65), SITE(142849)), Value(0.3), 1)), ({ const Value t228722[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_95574->v, undefined, t228722, uint32_t(1)); }), ({ const Value t228723[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_95574->v, undefined, t228723, uint32_t(1)); }), ({ const Value t228724[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_95574->v, undefined, t228724, uint32_t(1)); }), ({ const Value t228725[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_95574->v, undefined, t228725, uint32_t(1)); }), listed({({ const Value t228726[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_95574->v, undefined, t228726, uint32_t(1)); }), ({ const Value t228727[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_95574->v, undefined, t228727, uint32_t(1)); })}), ({ const Value t228729 = get(K2_95637, NM(640), SITE(142850)); truthy(t228729) ? t228729 : ({ const Value t228728[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_95574->v, undefined, t228728, uint32_t(1)); }); }), (less(get(K2_95637, NM(613), SITE(142856)), Value(0.4), 1) ? ({ const Value t228730 = K2_95637; ({ const Value t228731[] = {get(get(K2_95637, NM(207), SITE(142851)), NM(104), SITE(142852)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_95637, NM(207), SITE(142853)), NM(576), SITE(142854))))))}; invoke(t228730, NM(556), SITE(142855), t228731, uint32_t(3)); }); }) : null)}));
if (truthy(get(at19_95564, NM(817), SITE(142857)))) {
(void)({ const Value t228732[] = {K2_95637}; call(draw5_95565->v, undefined, t228732, uint32_t(1)); });
} else {
(void)(notes_95572->v = ({ Value t228733 = Value(function(w15989, "", 0, {Value(reinterpret_cast<uint64_t>(draw5_95565), 0), K2_95637}, 2)); Value t228734 = Value(function(w15990, "", 1, {k2_95632, ox2_95630, m4_95629}, 2)); f452(t228733, t228734, Value(function(w15991, "", 1, {oy2_95631, k22_95633, m4_95629}, 2)), c3_95626); }));
}
}
} else {
(void)({ const Value t228735[] = {K2_95637}; call(draw5_95565->v, undefined, t228735, uint32_t(1)); });
}
return Value(1.0);
}
// HOME4 129237
Value w16036(const Call& c) { (void)c;     Value z_95799 = c[0]; Value i_95800 = c[1]; 
return Value((((num(i_95800) * 30.0) * num(z_95799)) / 600.0));
}
// at12 129346
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value w_95808 = c[0]; Value X_95809 = c[1]; 
return ({ const Value t229031 = ({ const Value t229030[] = {w_95808, X_95809}; call(G.near8_4187, undefined, t229030, uint32_t(2)); }); ({ const Value t229032[] = {Value(function(w16040, "", 1, {X_95809}, 2))}; invoke(t229031, NM(208), SITE(143136), t229032, uint32_t(1)); }); });
}
// below3 130094
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value name_95900 = c[0]; Value d_95901 = c[1]; 
return (truthy(({ const Value t229178 = G.SHRUB_4236; ({ const Value t229179[] = {name_95900}; invoke(t229178, NM(84), SITE(143246), t229179, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_4233, name_95900));
}
// function 130640
Value w16084(const Call& c) { (void)c;     Value v_95952 = c[0]; 
return Value((num(v_95952) / 255.0));
}
// function 131662
Value w16195(const Call& c) { (void)c;   const Value f3_96670 = c.fn->held_()[0]; const Value b_96671 = c.fn->held_()[1];  Value i_96701 = c[0]; 
return Value((num(({ Value t230323 = element(f3_96670, i_96701); add(t230323, element(b_96671, i_96701)); })) / 2.0));
}
// over19 131841
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value w_96805 = c[0]; Value X_96806 = c[1]; 
return ({ const Value t230375 = ({ const Value t230374[] = {w_96805, X_96806}; call(G.near10_4342, undefined, t230374, uint32_t(2)); }); ({ const Value t230376[] = {Value(function(w16212, "", 1, {X_96806}, 2))}; invoke(t230375, NM(73), SITE(143912), t230376, uint32_t(1)); }); });
}
// gable 132704
Value w16236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96895 = c[0]; Value X1_96896 = c[1]; Value d0_96897 = c[2]; Value d1_96898 = c[3]; Value y02_96899 = c[4]; Value y12_96900 = c[5]; Value up6_96901 = c[6]; Value c2_96902 = c[7]; Value roof6_96903 = c[8]; Value t230471 = c[9]; if (t230471.undef()) t230471 = Value(0.4); Value over25_96904 = t230471; 
double m3_96905 = (num(add(d0_96897, d1_96898)) / 2.0);
(void)({ const Value t230472 = self; ({ const Value t230473[] = {X0_96895, X1_96896, d0_96897, d1_96898, y02_96899, y12_96900, c2_96902}; invoke(t230472, NM(476), SITE(143983), t230473, uint32_t(7)); }); });
for (Walk t230474(listed({X0_96895, X1_96896})); t230474.next();) { Value X_96906 = t230474.now();
(void)({ const Value t230475 = self; ({ const Value t230476[] = {listed({listed({X_96906, y12_96900, d0_96897}), listed({X_96906, y12_96900, d1_96898}), listed({X_96906, add(y12_96900, up6_96901), Value(m3_96905)}), listed({X_96906, add(y12_96900, up6_96901), Value(m3_96905)})}), ({ const Value t230477[] = {c2_96902, Value(0.74)}; call(G.dim10_4378, undefined, t230477, uint32_t(2)); })}; invoke(t230475, NM(169), SITE(143984), t230476, uint32_t(2)); }); });
}
(void)({ const Value t230478 = self; ({ const Value t230479[] = {Value((num(X0_96895) - num(over25_96904))), add(X1_96896, over25_96904), Value((num(d0_96897) - num(over25_96904))), Value(m3_96905), Value((num(y12_96900) - ({ double t230480 = (num(over25_96904) * num(up6_96901)); (t230480 / (m3_96905 - num(d0_96897))); }))), add(y12_96900, up6_96901), roof6_96903}; invoke(t230478, NM(700), SITE(143985), t230479, uint32_t(7)); }); });
(void)({ const Value t230481 = self; ({ const Value t230482[] = {Value((num(X0_96895) - num(over25_96904))), add(X1_96896, over25_96904), add(d1_96898, over25_96904), Value(m3_96905), Value((num(y12_96900) - ({ double t230483 = (num(over25_96904) * num(up6_96901)); (t230483 / (m3_96905 - num(d0_96897))); }))), add(y12_96900, up6_96901), ({ const Value t230484[] = {roof6_96903, Value(0.8)}; call(G.dim10_4378, undefined, t230484, uint32_t(2)); })}; invoke(t230481, NM(700), SITE(143986), t230482, uint32_t(7)); }); });
return undefined;
}
// P15 132990
Value f16270(Value i_97140, Value y_97141, Value X_97131, Value r4_97135, Value d_97132) { 
return listed({add(X_97131, Value((std::cos((((num(i_97140) * M_PI) / 4.0) + 0.39)) * num(r4_97135)))), y_97141, add(d_97132, Value((std::sin((((num(i_97140) * M_PI) / 4.0) + 0.39)) * num(r4_97135))))});
}
// tyres 133470
Value w16316(const Call& c) { (void)c;   const Value lime_97467 = c.fn->held_()[0]; const Value K2_97463 = c.fn->held_()[1]; const Value a2_97464 = c.fn->held_()[2]; const Value b_97465 = c.fn->held_()[3]; const Value g_97466 = c.fn->held_()[4]; const Value S44_97469 = c.fn->held_()[5];  Value A3_97515 = c[0]; Value B14_97516 = c[1]; 
return f16309(A3_97515, B14_97516, 0.74, Value(function(w16317, "", 3, {lime_97467, K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// up 133719
Value w16344(const Call& c) { (void)c;      
return TX(2600);
}
// function 135411
Value w16415(const Call& c) { (void)c;     Value l_98025 = c[0]; 
return ({ const Value t233301 = ({ const Value t233299 = l_98025; ({ const Value t233300[] = {TX(2)}; invoke(t233299, NM(20), SITE(145396), t233300, uint32_t(1)); }); }); ({ const Value t233302[] = {Value(function(w16416, "", 1, {}, 2))}; invoke(t233301, NM(16), SITE(145397), t233302, uint32_t(1)); }); });
}
// function 135672
Value w16442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G22_98094 = c.fn->held_()[0]; const Value pick7_98093 = c.fn->held_()[1]; const Value K2_98091 = c.fn->held_()[2]; const Value name_98092 = c.fn->held_()[3];  Value c2_98095 = c[0]; 
Box* see3_98099 = box();
Value l_98096 = element(G22_98094, Jmod(num(pick7_98093), num(lengthOf(G22_98094, SITE(145514))))); Value sh4_98097 = ({ const Value t233471 = get(l_98096, NM(58), SITE(145515)); truthy(t233471) ? t233471 : l_98096; });
Box* W9_98098 = box(Value(1.0));
see3_98099->v = Value(function(w16443, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_98099), 0), Value(reinterpret_cast<uint64_t>(W9_98098), 0)}, 2));
(void)f16443(sh4_98097, see3_98099, W9_98098);
(void)({ const Value t233472 = W9_98098->v; set(self, NM(62), t233472, SITE(145516)); t233472; });
double k_98100 = (({ double t233473 = G.CELL16_4466; (t233473 / num(W9_98098->v)); }) * 0.97);
(void)({ const Value t233474 = c2_98095; ({ const Value t233475[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233474, NM(118), SITE(145517), t233475, uint32_t(6)); }); });
(void)({ const Value t233476 = c2_98095; invoke(t233476, NM(119), SITE(145518), nullptr, uint32_t(0)); });
(void)({ const Value t233477 = K2_98091; ({ const Value t233478[] = {c2_98095, l_98096, Value((G.CELL16_4466 / 2.0)), Value((G.CELL16_4466 - 1.0)), Value(k_98100)}; invoke(t233477, NM(581), SITE(145519), t233478, uint32_t(5)); }); });
Value g_98101 = ({ const Value t233479 = c2_98095; ({ const Value t233480[] = {Value(0.0), Value(G.CELL16_4466), Value(0.0), Value((G.CELL16_4466 - k_98100))}; invoke(t233479, NM(301), SITE(145520), t233480, uint32_t(4)); }); });
(void)({ const Value t233481 = g_98101; ({ const Value t233482[] = {Value(0.0), TX(13877)}; invoke(t233481, NM(45), SITE(145521), t233482, uint32_t(2)); }); });
(void)({ const Value t233483 = g_98101; ({ const Value t233484[] = {Value(0.5), TX(13878)}; invoke(t233483, NM(45), SITE(145522), t233484, uint32_t(2)); }); });
(void)({ const Value t233485 = g_98101; ({ const Value t233486[] = {Value(1.0), TX(200)}; invoke(t233485, NM(45), SITE(145523), t233486, uint32_t(2)); }); });
(void)({ const Value t233487 = g_98101; set(c2_98095, NM(27), t233487, SITE(145524)); t233487; });
(void)({ const Value t233488 = c2_98095; invoke(t233488, NM(204), SITE(145525), nullptr, uint32_t(0)); });
Value w_98102 = ({ const Value t233489[] = {name_98092, l_98096}; call(G.workOf_284, undefined, t233489, uint32_t(2)); });
if (truthy(w_98102)) {
{
(void)f16444(get(w_98102, NM(68), SITE(145526)), TX(13879), 1.0, c2_98095, k_98100);
(void)f16444(get(w_98102, NM(65), SITE(145527)), TX(13880), 0.5, c2_98095, k_98100);
(void)f16444(element(get(w_98102, NM(66), SITE(145528)), 1.0), TX(200), 0.55, c2_98095, k_98100);
(void)f16444(element(get(w_98102, NM(67), SITE(145529)), 1.0), TX(200), 0.5, c2_98095, k_98100);
}
}
if (!truthy(get(G22_98094, NM(294), SITE(145530)))) {
{
(void)({ const Value t233490 = TX(13881); set(c2_98095, NM(289), t233490, SITE(145531)); t233490; });
(void)({ const double t233491 = 1.0; set(c2_98095, NM(290), Value(t233491), SITE(145532)); t233491; });
(void)({ const Value t233492 = c2_98095; invoke(t233492, NM(291), SITE(145533), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ARC 136060
Value w16506(const Call& c) { (void)c;     Value f3_98450 = c[0]; Value u_98451 = c[1]; Value t234071 = c[2]; if (t234071.undef()) t234071 = Value(0.0); Value d_98452 = t234071; 
double a2_98453 = (-8.3); Value b_98454 = add(get(f3_98450, NM(1788), SITE(145995)), Value(1.4)); double r4_98455 = ((num(b_98454) - a2_98453) / 2.0); double t_98456 = (M_PI * num(u_98451));
return listed({Value(({ double t234072 = (num(add(Value(a2_98453), b_98454)) / 2.0); (t234072 - ((r4_98455 - num(d_98452)) * std::cos(t_98456))); })), Value((3.2 + ((3.7 - num(d_98452)) * Jpow(Jmax(0.0, std::sin(t_98456)), 0.92))))});
}
// glowed 136075
Value f16512(Value f3_98486, Value q2_98487, Value fine2_98474) { Globals& G = *now_; 
return ({ const Value t234205[] = {q2_98487, Value(({ double t234206 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_98486, NM(103), SITE(146047))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t234206 + (truthy(fine2_98474) ? 0.0 : 0.1)); }))}; call(G.dim12_4476, undefined, t234205, uint32_t(2)); });
}
// function 136103
Value w16526(const Call& c) { (void)c;     Value f3_98515 = c[0]; 
return add(get(f3_98515, NM(1788), SITE(146057)), Value(0.8));
}
// function 136263
Value w16554(const Call& c) { (void)c;   const Value hits2_98724 = c.fn->held_()[0];  Value what_98725 = c[0]; Value e_98726 = c[1]; 
if ((!equal(what_98725, TX(2296)) && !equal(what_98725, TX(625)))) {
(void)({ const Value t234538 = hits2_98724; ({ const Value t234539[] = {listed({what_98725, e_98726})}; invoke(t234538, NM(2), SITE(146173), t234539, uint32_t(1)); }); });
}
return undefined;
}
// dome 136370
Value w16574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98843 = c[0]; Value d_98844 = c[1]; 
const Value t234706 = k_98843; needObject(t234706); Value sc_98845 = get(t234706, NM(1245), SITE(146238)); Value L5_98846 = get(t234706, NM(207), SITE(146239)); Value F6_98847 = get(t234706, NM(586), SITE(146240)); Value pt_98848 = get(t234706, NM(3428), SITE(146241)); Value band7_98849 = get(t234706, NM(417), SITE(146242)); Value line10_98850 = get(t234706, NM(49), SITE(146243)); Value fine2_98851 = get(t234706, NM(285), SITE(146244)); Value out10_98852 = get(t234706, NM(143), SITE(146245)); Value S03_98853 = get(t234706, NM(3429), SITE(146246)); Value S110_98854 = get(t234706, NM(3430), SITE(146247)); Value M7_98855 = get(t234706, NM(1416), SITE(146248)); Value w_98856 = get(self, NM(4), SITE(146249)); double a2_98857 = Jmax(num(S03_98853), (({ Value t234707 = get(d_98844, NM(331), SITE(146250)); (num(t234707) - num(get(d_98844, NM(329), SITE(146251)))); }) + 1.0)); double b_98858 = Jmin(num(S110_98854), (num(({ Value t234708 = get(d_98844, NM(331), SITE(146252)); add(t234708, get(d_98844, NM(329), SITE(146253))); })) - 1.0)); Value G22_98859 = ({ const Value t234709 = w_98856; ({ const Value t234710[] = {get(d_98844, NM(331), SITE(146254))}; invoke(t234709, NM(42), SITE(146255), t234710, uint32_t(1)); }); }); double nu_98860 = 40.0; double nv_98861 = 7.0; Value stops2_98862 = ({ const Value t234711 = get(out10_98852, NM(100), SITE(146256)); ({ const Value t234712[] = {Value(function(w16575, "", 1, {}, 2))}; invoke(t234711, NM(70), SITE(146257), t234712, uint32_t(1)); }); }); Value stopNear_98863 = Value(function(w16576, "stopNear", 1, {stops2_98862}, 2));
if ((b_98858 > a2_98857)) {
{
Value l_98877 = ({ const Value t234713[] = {Value(a2_98857), Value(b_98858), Value((truthy(fine2_98851) ? 10.0 : 40.0)), ({ const Value t234714 = get(M7_98855, NM(3332), SITE(146258)); ({ const Value t234715[] = {Value(function(w16578, "", 1, {}, 2))}; invoke(t234714, NM(206), SITE(146259), t234715, uint32_t(1)); }); })}; call(line10_98850, undefined, t234713, uint32_t(4)); }); Value Z7_98879 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows6_98880 = ({ const Value t234718 = ({ const Value t234716 = Z7_98879; ({ const Value t234717[] = {Value(function(w16580, "", 2, {}, 2))}; invoke(t234716, NM(16), SITE(146260), t234717, uint32_t(1)); }); }); invoke(t234718, NM(59), SITE(146261), nullptr, uint32_t(0)); });
(void)({ const Value t234719 = rows6_98880; ({ const Value t234720[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t234719, NM(2), SITE(146262), t234720, uint32_t(1)); }); });
(void)({ const Value t234721 = self; ({ const Value t234722[] = {k_98843, l_98877, ({ const Value t234723[] = {made(SHAPE(1940), {w_98856}), ({ const Value t234724[] = {w_98856, d_98844, Value((-1.0))}; call(G.place32_3723, undefined, t234724, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234723, uint32_t(2)); }), rows6_98880, Value(2600.0), Value(0.0), stopNear_98863, Value(function(w16581, "", 3, {d_98844}, 2))}; invoke(t234721, NM(640), SITE(146263), t234722, uint32_t(8)); }); });
double p_98881 = Jmax(a2_98857, num(get(d_98844, NM(103), SITE(146264)))); double q2_98882 = Jmin(b_98858, num(get(d_98844, NM(101), SITE(146265))));
if ((q2_98882 > p_98881)) {
(void)({ const Value t234725 = self; ({ const Value t234726[] = {k_98843, d_98844, Value(p_98881), Value(q2_98882), Value(0.0), stopNear_98863}; invoke(t234725, NM(1816), SITE(146266), t234726, uint32_t(6)); }); });
}
(void)({ const Value t234727 = self; ({ const Value t234728[] = {k_98843, d_98844, l_98877, Value(a2_98857), Value(b_98858), Value(3.0)}; invoke(t234727, NM(484), SITE(146267), t234728, uint32_t(6)); }); });
}
}
Value C7_98865 = ({ const Value t234729[] = {({ const Value t234730[] = {get(d_98844, NM(331), SITE(146268))}; call(F6_98847, undefined, t234730, uint32_t(1)); }), Value((30.0 - num(get(d_98844, NM(1745), SITE(146269))))), Value(0.0)}; call(pt_98848, undefined, t234729, uint32_t(3)); }); Value pts3_98871 = construct(global(NM(679), SITE(146270)), nullptr, uint32_t(0));

{ double i_98928 = 0.0;
for (; (i_98928 < nu_98860); (i_98928 = (i_98928 + 1.0))) {
{
double u_98929 = ((((i_98928 + 0.5) / nu_98860) * M_PI) * 2.0);
if ((!f16588(({ Value t234732 = get(d_98844, NM(331), SITE(146271)); add(t234732, Value((num(get(d_98844, NM(329), SITE(146272))) * std::cos(u_98929)))); }), S03_98853, S110_98854) && ({ double t234734 = std::fabs(({ Value t234733 = get(d_98844, NM(331), SITE(146273)); (num(t234733) - (num(add(S03_98853, S110_98854)) / 2.0)); })); less(Value(t234734), add(get(d_98844, NM(329), SITE(146274)), Value(500.0)), 1); }))) {
continue;
}
{ double j_98930 = 0.0;
for (; (j_98930 < nv_98861); (j_98930 = (j_98930 + 1.0))) {
{
Value p_98931 = ({ double t234736 = i_98928; f16589(t234736, j_98930, nu_98860, pts3_98871, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852); }); Value q2_98932 = ({ double t234737 = (i_98928 + 1.0); f16589(t234737, j_98930, nu_98860, pts3_98871, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852); }); Value r4_98933 = ({ double t234738 = (i_98928 + 1.0); f16589(t234738, (j_98930 + 1.0), nu_98860, pts3_98871, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852); }); Value g_98934 = ({ double t234739 = i_98928; f16589(t234739, (j_98930 + 1.0), nu_98860, pts3_98871, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852); }); double X_98935 = (num(({ Value t234742 = ({ Value t234741 = ({ Value t234740 = element(p_98931, 3.0); add(t234740, element(q2_98932, 3.0)); }); add(t234741, element(r4_98933, 3.0)); }); add(t234742, element(g_98934, 3.0)); })) / 4.0);
if (!f16588(Value(X_98935), S03_98853, S110_98854)) {
continue;
}
bool main_98936 = !truthy(Jmod(i_98928, 4.0)); Value st6_98937 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_98938 = ({ const Value t234743[] = {get(d_98844, NM(492), SITE(146275)), Value(i_98928), Value(j_98930)}; call(G.hash_268, undefined, t234743, uint32_t(3)); });
if (truthy(({ const bool t234744 = main_98936; t234744 ? Value(t234744) : fine2_98851; }))) {
(void)f16590(p_98931, g_98934, (main_98936 ? (truthy(fine2_98851) ? 2.4 : 3.4) : 1.1), st6_98937, C7_98865, d_98844, L5_98846);
}
bool cut3_98940 = (((j_98930 == 0.0) && (({ Value t234745 = element(p_98931, 4.0); Jmin(num(t234745), num(element(q2_98932, 4.0))); }) < 4.6)) && (({ Value t234746 = element(p_98931, 4.0); Jmax(num(t234746), num(element(q2_98932, 4.0))); }) > (-9.6))); Value ts_98941 = (cut3_98940 ? ({ const Value t234749 = ({ const Value t234747 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t234748[] = {Value(function(w16593, "", 1, {p_98931, q2_98932}, 2))}; invoke(t234747, NM(16), SITE(146276), t234748, uint32_t(1)); }); }); ({ const Value t234750[] = {Value(function(w16594, "", 2, {}, 2))}; invoke(t234749, NM(78), SITE(146277), t234750, uint32_t(1)); }); }) : null); Value runs5_98942 = (cut3_98940 ? ({ const Value t234751 = listed({listed({Value(0.0), element(ts_98941, 0.0)}), listed({element(ts_98941, 1.0), Value(1.0)})}); ({ const Value t234752[] = {Value(function(w16595, "", 1, {}, 2))}; invoke(t234751, NM(70), SITE(146278), t234752, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t234754 = ({ const bool t234753 = (j_98930 == 0.0); t234753 ? Value(t234753) : fine2_98851; }); truthy(t234754) ? t234754 : Value((Jmod(j_98930, 2.0) == 0.0)); }))) {
for (Walk t234755(runs5_98942); t234755.next();) { const Value t234756 = listOf(t234755.now()); Value t0_98950 = element(t234756, 0.0); Value t1_98951 = element(t234756, 1.0);
(void)({ Value t234757 = f16592(p_98931, q2_98932, t0_98950); Value t234758 = f16592(p_98931, q2_98932, t1_98951); f16590(t234757, t234758, ((j_98930 == 0.0) ? 3.0 : (truthy(fine2_98851) ? 1.1 : 1.8)), st6_98937, C7_98865, d_98844, L5_98846); });
}
}
if (truthy(get(self, NM(211), SITE(146279)))) {
{
Value c2_98952 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_98953 = (0.035 + ((0.075 * num(die2_98938)) * num(die2_98938)));
if (!cut3_98940) {
(void)({ const Value t234759 = self; ({ const Value t234760[] = {p_98931, q2_98932, r4_98933, g_98934, c2_98952, Value(al_98953)}; invoke(t234759, NM(1052), SITE(146280), t234760, uint32_t(6)); }); });
} else {
{
for (Walk t234761(runs5_98942); t234761.next();) { const Value t234762 = listOf(t234761.now()); Value t02_98961 = element(t234762, 0.0); Value t12_98962 = element(t234762, 1.0);
(void)({ const Value t234763 = self; ({ const Value t234764[] = {f16592(p_98931, q2_98932, t02_98961), f16592(p_98931, q2_98932, t12_98962), f16592(g_98934, r4_98933, t12_98962), f16592(g_98934, r4_98933, t02_98961), c2_98952, Value(al_98953)}; invoke(t234763, NM(1052), SITE(146281), t234764, uint32_t(6)); }); });
}
const Value t234765 = listOf(ts_98941); Value t0_98954 = element(t234765, 0.0); Value t1_98955 = element(t234765, 1.0); Value A3_98956 = f16592(p_98931, q2_98932, t0_98954); Value B14_98957 = f16592(p_98931, q2_98932, t1_98955); Value C22_98958 = f16592(g_98934, r4_98933, t1_98955); Value D22_98959 = f16592(g_98934, r4_98933, t0_98954); double h4_98960 = (9.9 / Jmax(10.0, ({ Value t234766 = element(D22_98959, 1.0); (num(t234766) - num(element(A3_98956, 1.0))); })));
(void)({ const Value t234767 = self; ({ const Value t234768[] = {f16592(A3_98956, D22_98959, Value(h4_98960)), f16592(B14_98957, C22_98958, Value(h4_98960)), C22_98958, D22_98959, c2_98952, Value(al_98953)}; invoke(t234767, NM(1052), SITE(146282), t234768, uint32_t(6)); }); });
}
}
}
}
if ((main_98936 && (j_98930 < nv_98861))) {
(void)({ const Value t234769 = get(out10_98852, NM(197), SITE(146283)); ({ const Value t234770[] = {made(SHAPE(2286), {({ const Value t234771 = g_98934; ({ const Value t234772[] = {Value(0.0), Value(3.0)}; invoke(t234771, NM(74), SITE(146284), t234772, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t234773 = (i_98928 * 9.0); (t234773 + j_98930); }))})}; invoke(t234769, NM(2), SITE(146285), t234770, uint32_t(1)); }); });
}
if ((j_98930 == 0.0)) {
for (Walk t234774(runs5_98942); t234774.next();) { const Value t234775 = listOf(t234774.now()); Value t0_98963 = element(t234775, 0.0); Value t1_98964 = element(t234775, 1.0);
{
Value p__98965 = p_98931; Value q__98966 = q2_98932;
{
Value p2_98967 = f16592(p__98965, q__98966, t0_98963); Value q3_98968 = f16592(p__98965, q__98966, t1_98964);

(void)({ const Value t234776 = L5_98846; ({ const Value t234777[] = {f16596(p2_98967), f16596(q3_98968), f16597(q3_98968), f16597(p2_98967), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t234776, NM(1749), SITE(146286), t234777, uint32_t(6)); }); });
Value o_98971 = f16587(p2_98967, f16585(f16583(p2_98967, C7_98865)), 6.0); Value e_98972 = f16587(q3_98968, f16585(f16583(q3_98968, C7_98865)), 6.0);
(void)({ const Value t234778 = L5_98846; ({ const Value t234779[] = {f16597(p2_98967), f16597(q3_98968), listed({element(e_98972, 0.0), Value((num(element(e_98972, 1.0)) - 3.0)), element(e_98972, 2.0)}), listed({element(o_98971, 0.0), Value((num(element(o_98971, 1.0)) - 3.0)), element(o_98971, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t234778, NM(1749), SITE(146287), t234779, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 136371
Value w16577(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98875 = c.fn->held_()[0];  Value i_98876 = c[0]; 
return Value(({ double t234783 = std::fabs((num(get(i_98876, NM(103), SITE(146292))) - num(s2_98875))); less(Value(t234783), add(get(G.STOP_1480, NM(123), SITE(146293)), Value(30.0)), 0); }));
}
// function 136513
Value w16615(const Call& c) { (void)c;   const Value h4_99051 = c.fn->held_()[0];  Value s2_99069 = c[0]; 
return Value((less(s2_99069, add(get(h4_99051, NM(60), SITE(146458)), Value(12.0)), 1) && less(s2_99069, Value((num(get(h4_99051, NM(129), SITE(146459))) - 12.0)), 0)));
}
// o 136556
Value w16641(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99158 = c.fn->held_()[0]; const Value z_99160 = c.fn->held_()[1];  Value f3_99166 = c[0]; 
return ({ const Value t235115 = self; ({ const Value t235116[] = {get(Q6_99158, NM(271), SITE(146524)), f3_99166, z_99160}; invoke(t235115, NM(677), SITE(146525), t235116, uint32_t(3)); }); });
}
// drop 140886
Value w16908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236990(listed({get(self, NM(450), SITE(148040)), get(self, NM(62), SITE(148041)), get(self, NM(53), SITE(148042))})); t236990.next();) { Value m3_100183 = t236990.now();
{
for (Walk t236991(({ const Value t236992 = m3_100183; invoke(t236992, NM(1411), SITE(148043), nullptr, uint32_t(0)); })); t236991.next();) { Value q2_100184 = t236991.now();
(void)({ const Value t236993 = self; ({ const Value t236994[] = {q2_100184}; invoke(t236993, NM(735), SITE(148044), t236994, uint32_t(1)); }); });
}
(void)({ const Value t236995 = m3_100183; invoke(t236995, NM(530), SITE(148045), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1567), SITE(148046)))) {
{
(void)({ const Value t236996 = self; ({ const Value t236997[] = {get(get(self, NM(1567), SITE(148047)), NM(806), SITE(148048))}; invoke(t236996, NM(735), SITE(148049), t236997, uint32_t(1)); }); });
(void)({ const Value t236998 = null; set(self, NM(1567), t236998, SITE(148050)); t236998; });
}
}
for (Walk t236999(({ const Value t237000 = get(self, NM(721), SITE(148051)); invoke(t237000, NM(1411), SITE(148052), nullptr, uint32_t(0)); })); t236999.next();) { Value q2_100185 = t236999.now();
{
(void)({ Value t237002; t237002 = ({ const Value t237003 = get(q2_100185, NM(1820), SITE(148053)); if (t237003.none()) goto L237001; invoke(t237003, NM(735), SITE(148054), nullptr, uint32_t(0)); }); L237001: t237002; });
(void)({ const Value t237004 = get(self, NM(522), SITE(148055)); ({ const Value t237005[] = {get(q2_100185, NM(713), SITE(148056))}; invoke(t237004, NM(735), SITE(148057), t237005, uint32_t(1)); }); });
(void)({ const Value t237006 = get(self, NM(522), SITE(148058)); ({ const Value t237007[] = {get(q2_100185, NM(302), SITE(148059))}; invoke(t237006, NM(735), SITE(148060), t237007, uint32_t(1)); }); });
}
}
(void)({ const Value t237008 = get(self, NM(721), SITE(148061)); invoke(t237008, NM(530), SITE(148062), nullptr, uint32_t(0)); });
return undefined;
}
// f3 141440
Value w16976(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_100641 = num(c.fn->held_()[0]); const Value side8_100632 = c.fn->held_()[1]; const Value e_100636 = c.fn->held_()[2]; const Value a2_100639 = c.fn->held_()[3]; const Value b_100640 = c.fn->held_()[4];  Value j_100645 = c[0]; 
return (truthy(v_100641) ? ({ const Value t237914[] = {({ const Value t237915 = self; ({ const Value t237916[] = {j_100645, side8_100632, add(e_100636, a2_100639)}; invoke(t237915, NM(3481), SITE(148755), t237916, uint32_t(3)); }); }), ({ const Value t237917 = self; ({ const Value t237918[] = {j_100645, side8_100632, add(e_100636, b_100640)}; invoke(t237917, NM(3481), SITE(148756), t237918, uint32_t(3)); }); }), Value(v_100641)}; call(G.mix3_265, undefined, t237914, uint32_t(3)); }) : ({ const Value t237919 = self; ({ const Value t237920[] = {j_100645, side8_100632, add(e_100636, a2_100639)}; invoke(t237919, NM(3481), SITE(148757), t237920, uint32_t(3)); }); }));
}
// function 141817
Value w17053(const Call& c) { (void)c;   const Value X2_100996 = c.fn->held_()[0]; const Value r4_100997 = c.fn->held_()[1];  Value q2_100999 = c[0]; 
return Value((less(X2_100996, Value((num(get(q2_100999, NM(103), SITE(149503))) - num(r4_100997))), 1) && less(X2_100996, add(get(q2_100999, NM(101), SITE(149504)), r4_100997), 0)));
}
// B14 142018
Value f17088(Value q2_101145, double dx_101138, double dz_101139) { 
return listed({add(element(q2_101145, 0.0), Value(dx_101138)), element(q2_101145, 1.0), add(element(q2_101145, 2.0), Value(dz_101139))});
}
// dim15 142138
Value f17110(Value c2_101282, double k_101283) { 
return ({ const Value t239372 = c2_101282; ({ const Value t239373[] = {Value(function(w17111, "", 1, {Value(k_101283)}, 2))}; invoke(t239372, NM(16), SITE(150030), t239373, uint32_t(1)); }); });
}
// at 145656
Value w17437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102995 = c[0]; 
(void)({ const Value t242991 = q2_102995; set(self, NM(1286), t242991, SITE(153678)); t242991; });
if (truthy(get(q2_102995, NM(2649), SITE(153679)))) {
(void)({ const Value t242992 = get(q2_102995, NM(2649), SITE(153680)); set(self, NM(161), t242992, SITE(153681)); t242992; });
}
if (truthy(get(self, NM(152), SITE(153682)))) {
(void)({ const Value t242993 = get(self, NM(152), SITE(153683)); ({ const Value t242994[] = {made(SHAPE(335), {q2_102995})}; invoke(t242993, NM(2805), SITE(153684), t242994, uint32_t(1)); }); });
} else {
(void)({ const Value t242995 = get(self, NM(302), SITE(153685)); ({ const Value t242996[] = {q2_102995}; invoke(t242995, NM(81), SITE(153686), t242996, uint32_t(1)); }); });
}
return undefined;
}
// beam 146755
Value w17551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103650 = c[0]; Value o_103651 = c[1]; 
if (equal(get(get(self, NM(81), SITE(154993)), NM(83), SITE(154994)), TX(55))) {
return ({ 0.0; undefined; });
}
Value R6_103652 = ({ Value t244599; t244599 = ({ const Value t244600 = get(self, NM(1044), SITE(154995)); if (t244600.none()) goto L244598; get(t244600, NM(673), SITE(154996)); }); L244598: t244599; }); Value d_103653 = ({ const Value t244601[] = {({ const Value t244602[] = {Value(0.0), Value((num(({ const Value t244603[] = {x_103650}; call(G.abs11_4826, undefined, t244603, uint32_t(1)); })) - 14.0))}; call(G.max11_4829, undefined, t244602, uint32_t(2)); }), ({ const Value t244604[] = {Value(0.0), Value((6.0 - num(o_103651))), Value((num(o_103651) - 18.0))}; call(G.max11_4829, undefined, t244604, uint32_t(3)); })}; call(G.hypot6_4827, undefined, t244601, uint32_t(2)); }); double shop2_103654 = ((less(x_103650, Value(((-num((truthy(R6_103652) ? get(R6_103652, NM(129), SITE(154997)) : Value(7.0)))) - 1.0)), 1) && less(x_103650, Value((1.0 - num((truthy(R6_103652) ? get(R6_103652, NM(60), SITE(154998)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t244605[] = {Value(1.0), ({ const Value t244606[] = {Value(0.0), Value((1.0 - (((G.SHOP3_4448 - 0.3) - num(o_103651)) / 5.0)))}; call(G.max11_4829, undefined, t244606, uint32_t(2)); })}; call(G.min11_4828, undefined, t244605, uint32_t(2)); }))) : 0.0);
return ({ const Value t244607[] = {Value((0.85 * std::exp(((-num(d_103653)) / 6.0)))), Value(shop2_103654)}; call(G.max11_4829, undefined, t244607, uint32_t(2)); });
}
// keyOf 147684
Value w17590(const Call& c) { Globals& G = *now_; (void)c;     Value o_103896 = c[0]; Value land2_103897 = c[1]; 
return (truthy(get(o_103896, NM(1510), SITE(155533))) ? ({ const Value t245224 = o_103896; Value t245223 = get(t245224, NM(3605), SITE(155525)); if (!truthy(t245223)) { t245223 = ({ const Value t245225 = Value(function(w17591, "", 1, {o_103896}, 2)); ({ const Value t245226[] = {({ const Value t245228 = o_103896; Value t245227 = get(t245228, NM(1223), SITE(155527)); if (!truthy(t245227)) { t245227 = ({ const Value t245229[] = {get(o_103896, NM(152), SITE(155529)), ({ const Value t245230 = get(o_103896, NM(80), SITE(155530)); truthy(t245230) ? t245230 : Value(0.0); })}; call(G.other_387, undefined, t245229, uint32_t(2)); }); set(t245228, NM(1223), t245227, SITE(155528)); } t245227; })}; call(t245225, undefined, t245226, uint32_t(1)); }); }); set(t245224, NM(3605), t245223, SITE(155526)); } t245223; }) : ({ const Value t245232 = o_103896; Value t245231 = get(t245232, NM(3605), SITE(155531)); if (!truthy(t245231)) { t245231 = ({ const Value t245233[] = {o_103896, land2_103897}; call(G.specOf_4773, undefined, t245233, uint32_t(2)); }); set(t245232, NM(3605), t245231, SITE(155532)); } t245231; }));
}
// r 147860
Value w17607(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104008 = c.fn->held_()[0]; const Value v_104012 = c.fn->held_()[1];  Value n3_104014 = c[0]; 
return ({ const Value t245734[] = {get(w_104008, NM(492), SITE(156024)), add(Value(964.0), n3_104014), get(v_104012, NM(495), SITE(156025))}; call(G.hash_268, undefined, t245734, uint32_t(3)); });
}
// tall 148118
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value o_104220 = c[0]; 
return (truthy(get(o_104220, NM(1510), SITE(156388))) ? ({ const Value t246112 = ({ Value t246109; t246109 = ({ const Value t246111 = ({ Value t246110 = G.ART2_708; element(t246110, get(o_104220, NM(152), SITE(156378))); }); if (t246111.none()) goto L246108; get(t246111, NM(42), SITE(156379)); }); L246108: t246109; }); truthy(t246112) ? t246112 : Value(1.3); }) : Value((truthy(({ const Value t246118 = regex(TX(13994), ""); ({ const Value t246119[] = {get(o_104220, NM(152), SITE(156386))}; invoke(t246118, NM(72), SITE(156387), t246119, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t246117 = get(o_104220, NM(834), SITE(156384)); !truthy(t246117) ? t246117 : Value(less(get(o_104220, NM(85), SITE(156385)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t246115 = regex(TX(13993), ""); ({ const Value t246116[] = {get(o_104220, NM(152), SITE(156382))}; invoke(t246115, NM(72), SITE(156383), t246116, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t246113 = regex(TX(13992), ""); ({ const Value t246114[] = {get(o_104220, NM(152), SITE(156380))}; invoke(t246113, NM(72), SITE(156381), t246114, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 148636
Value w17665(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104334 = c[0]; 
return ({ const Value t246420 = get(self, NM(173), SITE(156620)); ({ const Value t246421[] = {({ Obj* t246422 = object(2); copyInto(t246422, q2_104334); t246422->put(NM(268), ({ const Value t246423 = self; ({ const Value t246424[] = {get(q2_104334, NM(268), SITE(156621)), get(q2_104334, NM(682), SITE(156622))}; invoke(t246423, NM(345), SITE(156623), t246424, uint32_t(2)); }); })); Value{t246422}; })}; invoke(t246420, NM(3567), SITE(156624), t246421, uint32_t(1)); }); });
}
// function 149132
Value w17726(const Call& c) { (void)c;   const double gust2_104549 = num(c.fn->held_()[0]); const Value here3_104515 = c.fn->held_()[1]; const Value fwd_104547 = c.fn->held_()[2]; const Value rgt_104548 = c.fn->held_()[3];  Value i_104632 = c[0]; 
return Value(((-gust2_104549) * ({ double t247572 = ({ Value t247569 = ({ const Value t247568 = get(here3_104515, NM(578), SITE(157649)); truthy(t247568) ? t247568 : Value(0.0); }); (num(t247569) * num(element(fwd_104547, i_104632))); }); (t247572 + ({ Value t247571 = ({ const Value t247570 = get(here3_104515, NM(271), SITE(157650)); truthy(t247570) ? t247570 : Value(0.0); }); (num(t247571) * num(element(rgt_104548, i_104632))); })); })));
}
// kick 151389
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value o_105927 = c[0]; Value u_105928 = c[1]; 
(void)({ const Value t250375[] = {o_105927, Value(G.STAND2_5034), Value(0.0), Value(14.0), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250375, uint32_t(6)); });
double b_105929 = ({ Value t250378 = ({ const Value t250376[] = {Value((num(u_105928) * 3.4))}; call(G.ease10_5017, undefined, t250376, uint32_t(1)); }); (num(t250378) * (1.0 - num(({ const Value t250377[] = {Value(((num(u_105928) * 6.0) - 2.4))}; call(G.ease10_5017, undefined, t250377, uint32_t(1)); })))); }); double f3_105930 = ({ Value t250381 = ({ const Value t250379[] = {Value(((num(u_105928) * 6.0) - 2.4))}; call(G.ease10_5017, undefined, t250379, uint32_t(1)); }); (num(t250381) * (1.0 - num(({ const Value t250380[] = {Value(((num(u_105928) * 3.0) - 2.0))}; call(G.ease10_5017, undefined, t250380, uint32_t(1)); })))); });
(void)({ const double t250382 = (((6.0 * b_105929) - (9.0 * f3_105930)) * G.D6_5011); put(o_105927, Value(1.0), Value(t250382)); t250382; });
(void)({ const double t250383 = (((-0.34) * b_105929) + (0.5 * f3_105930)); put(o_105927, Value(6.0), Value(t250383)); t250383; });
(void)({ const double t250384 = ((G.AN_5030 + (0.2 * b_105929)) + (0.2 * f3_105930)); put(o_105927, Value(7.0), Value(t250384)); t250384; });
(void)({ const double t250385 = ((((-42.0) * b_105929) + (14.0 * f3_105930)) * G.D6_5011); put(o_105927, Value(8.0), Value(t250385)); t250385; });
(void)({ const double t250386 = (0.05 + (0.22 * f3_105930)); put(o_105927, Value(9.0), Value(t250386)); t250386; });
(void)({ const double t250387 = (0.03 - (0.2 * f3_105930)); put(o_105927, Value(11.0), Value(t250387)); t250387; });
return undefined;
}
// function 152355
Value w17986(const Call& c) { (void)c;     Value s2_106228 = c[0]; 
(void)({ const double t251350 = 1.0; set(s2_106228, NM(1963), Value(t251350), SITE(160795)); t251350; });
return undefined;
}
// function 152418
Value w17995(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106265 = c[0]; 
return ({ const Value t251565 = self; ({ const Value t251566[] = {s2_106265}; invoke(t251565, NM(3785), SITE(160874), t251566, uint32_t(1)); }); });
}
// thick 153426
double f18044(Value i_106785, Value n3_106779) { 
return (0.022 + ({ double t253206 = (0.05 * Jmin(1.0, (num(i_106785) / 3.0))); (t253206 * Jmin(1.0, ((((num(n3_106779) - 1.0) - num(i_106785)) / 1.5) + 0.4))); }));
}
// spray 154683
Value w18145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107466 = c[0]; 
Value A3_107467 = get(self, NM(1502), SITE(163904)); Value H7_107468 = ({ Value t254877; t254877 = ({ const Value t254879 = ({ const Value t254878 = A3_107467; if (t254878.none()) goto L254876; get(t254878, NM(1195), SITE(163905)); }); if (t254879.none()) goto L254876; get(t254879, NM(501), SITE(163906)); }); L254876: t254877; });
if (truthy(({ const Value t254882 = ({ const bool t254880 = (!truthy(H7_107468) || less(v_107466, Value(12.0), 0)); t254880 ? Value(t254880) : get(H7_107468, NM(720), SITE(163907)); }); truthy(t254882) ? t254882 : Value(less(({ const Value t254881 = get(H7_107468, NM(754), SITE(163908)); truthy(t254881) ? t254881 : Value(0.0); }), Value(0.25), 0)); }))) {
return Value(0.0);
}
double s2_107469 = 0.0;
for (Walk t254883(get(get(A3_107467, NM(1186), SITE(163909)), NM(117), SITE(163910))); t254883.next();) { Value q2_107470 = t254883.now();
if (truthy(({ const Value t254889 = ({ const Value t254887 = ({ const Value t254885 = ({ const Value t254884 = get(q2_107470, NM(171), SITE(163911)); !truthy(t254884) ? t254884 : Value(less(get(q2_107470, NM(550), SITE(163912)), Value(2.0), 1)); }); !truthy(t254885) ? t254885 : Value(less(get(q2_107470, NM(550), SITE(163913)), Value(45.0), 0)); }); !truthy(t254887) ? t254887 : Value(less(({ const Value t254886 = get(get(q2_107470, NM(171), SITE(163914)), NM(370), SITE(163915)); !t254886.none() ? t254886 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t254889) ? t254889 : Value((std::fabs(num(({ const Value t254888 = get(q2_107470, NM(3838), SITE(163916)); !t254888.none() ? t254888 : Value(0.0); }))) < 9.0)); }))) {
{
double big4_107471 = (less(({ Value t254891; t254891 = ({ const Value t254892 = get(q2_107470, NM(124), SITE(163917)); if (t254892.none()) goto L254890; get(t254892, NM(140), SITE(163918)); }); L254890: t254891; }), Value(2.4), 1) ? 1.0 : 0.35);
(void)(s2_107469 = ({ double t254896 = s2_107469; Jmax(t254896, ({ double t254895 = (big4_107471 * (1.0 - (num(get(q2_107470, NM(550), SITE(163919))) / 45.0))); (t254895 * num(({ const Value t254893[] = {Value(((num(({ const Value t254894 = get(get(q2_107470, NM(171), SITE(163920)), NM(296), SITE(163921)); truthy(t254894) ? t254894 : Value(0.0); })) - 10.0) / 16.0))}; call(G.clamp21_5103, undefined, t254893, uint32_t(1)); }))); })); }));
}
}
}
return Value(({ double t254898 = s2_107469; (t254898 * num(({ const Value t254897[] = {Value(((num(get(H7_107468, NM(754), SITE(163922))) - 0.2) * 1.6))}; call(G.clamp21_5103, undefined, t254897, uint32_t(1)); }))); }));
}
// function 155980
Value w18278(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108008 = c.fn->held_()[0];  Value b2_108025 = c[0]; 
return ({ Value t256978 = get(b2_108025, NM(2606), SITE(166056)); double t256979 = num(get(get(b2_108025, NM(105), SITE(166057)), NM(495), SITE(166058))); f5407(t256978, Value(t256979), made(SHAPE(807), {Value(17.0), (equal(Value(num(get(get(b2_108025, NM(105), SITE(166060)), NM(495), SITE(166061)))), i_108008) ? get(G.C_30, NM(39), SITE(166059)) : TX(14110))})); });
}
// naming 156067
Value w18292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108055 = ({ Value t257072 = get(get(self, NM(3851), SITE(166147)), NM(1508), SITE(166148)); element(t257072, get(self, NM(495), SITE(166149))); }); Value s2_108056 = get(c2_108055, NM(1266), SITE(166150)); Value el2_108057 = ({ const Value t257073 = get(self, NM(476), SITE(166151)); ({ const Value t257074[] = {TX(14248)}; invoke(t257073, NM(2575), SITE(166152), t257074, uint32_t(1)); }); });
(void)({ const Value t257078 = glue({TX(14249), Value(G.LONG9_5149), TX(14250), ({ const Value t257075[] = {get(s2_108056, NM(91), SITE(166153))}; call(G.h_5154, undefined, t257075, uint32_t(1)); }), TX(14251), ({ const Value t257076[] = {({ const Value t257077[] = {get(c2_108055, NM(495), SITE(166154))}; call(G.own7_5152, undefined, t257077, uint32_t(1)); })}; call(G.h_5154, undefined, t257076, uint32_t(1)); }), TX(5097)}); set(el2_108057, NM(108), t257078, SITE(166155)); t257078; });
Value f3_108058 = get(el2_108057, NM(2606), SITE(166156));
Box* over25_108059 = box(Value(false));
(void)({ const Value t257079 = f3_108058; invoke(t257079, NM(3735), SITE(166157), nullptr, uint32_t(0)); });
(void)({ const Value t257080 = f3_108058; invoke(t257080, NM(3889), SITE(166158), nullptr, uint32_t(0)); });
Value done2_108060 = Value(function(w18293, "done2", 1, {Value(reinterpret_cast<uint64_t>(over25_108059), 0), c2_108055, f3_108058, self}, 2));
(void)({ const Value t257081 = Value(function(w18294, "", 1, {done2_108060}, 2)); set(f3_108058, NM(3890), t257081, SITE(166159)); t257081; });
(void)({ const Value t257082 = Value(function(w18295, "", 0, {done2_108060}, 2)); set(f3_108058, NM(2609), t257082, SITE(166160)); t257082; });
return undefined;
}
// unready 156714
Value w18344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257388 = true; set(self, NM(3898), Value(t257388), SITE(166453)); t257388; });
(void)({ Value t257390 = get(self, NM(1850), SITE(166454)); ({ const bool t257389 = false; put(t257390, get(self, NM(1283), SITE(166455)), Value(t257389)); t257389; }); });
(void)({ const Value t257391 = self; invoke(t257391, NM(1122), SITE(166456), nullptr, uint32_t(0)); });
return undefined;
}
// car 156800
Value w18351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108221 = c[0]; Value i_108222 = c[1]; 
return made(SHAPE(2530), {({ const Value t257485 = self; ({ const Value t257486[] = {element(a2_108221, add(i_108222, Value(1.0)))}; invoke(t257485, NM(81), SITE(166544), t257486, uint32_t(1)); }); }), ({ const Value t257487[] = {a2_108221, add(i_108222, Value(2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5221, undefined, t257487, uint32_t(5)); }), ({ const Value t257488[] = {a2_108221, add(i_108222, Value(3.0)), Value((-30.0)), Value(200.0), Value(100.0)}; call(G.num5_5221, undefined, t257488, uint32_t(5)); }), ({ const Value t257489[] = {a2_108221, add(i_108222, Value(4.0)), Value((-12.0)), Value(12.0), Value(100.0)}; call(G.num5_5221, undefined, t257489, uint32_t(5)); }), ({ const Value t257490[] = {a2_108221, add(i_108222, Value(5.0)), Value((-3.2)), Value(3.2), Value(1000.0)}; call(G.num5_5221, undefined, t257490, uint32_t(5)); }), ({ const Value t257491[] = {a2_108221, add(i_108222, Value(6.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5221, undefined, t257491, uint32_t(5)); }), ({ const Value t257492[] = {a2_108221, add(i_108222, Value(7.0)), Value(0.0), Value(25000.0)}; call(G.num5_5221, undefined, t257492, uint32_t(4)); }), ({ const Value t257493[] = {Value(double(i32(num(element(a2_108221, add(i_108222, Value(8.0))))) | i32(0.0))), Value((-1.0)), Value(12.0)}; call(G.clamp4_264, undefined, t257493, uint32_t(3)); }), ({ const Value t257494[] = {a2_108221, add(i_108222, Value(9.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5221, undefined, t257494, uint32_t(5)); }), ({ const Value t257495[] = {a2_108221, add(i_108222, Value(10.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5221, undefined, t257495, uint32_t(5)); }), ({ const Value t257496[] = {a2_108221, add(i_108222, Value(11.0)), Value(0.0), Value(100.0)}; call(G.num5_5221, undefined, t257496, uint32_t(4)); })});
}
// function 159375
Value w18592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109208 = c.fn->held_()[0];  Value ok2_109209 = c[0]; Value no_109210 = c[1]; 
Value p_109211 = ({ const Value t260845 = get(self, NM(2205), SITE(169956)); ({ const Value t260846[] = {({ const Value t260847 = b_109208; ({ const Value t260848[] = {Value(0.0)}; invoke(t260847, NM(74), SITE(169957), t260848, uint32_t(1)); }); }), ok2_109209, no_109210}; invoke(t260845, NM(4046), SITE(169958), t260846, uint32_t(3)); }); });
(void)({ Value t260850; t260850 = ({ const Value t260851 = p_109211; if (t260851.none()) goto L260849; const Value t260852 = get(t260851, NM(1332), SITE(169959)); if (t260852.none()) goto L260849; ({ const Value t260853[] = {ok2_109209, no_109210}; call(t260852, t260851, t260853, uint32_t(2)); }); }); L260849: t260850; });
return undefined;
}
// function 159556
Value w18616(const Call& c) { (void)c;     Value e_109285 = c[0]; 
return Value(({ double t261133 = ({ double t261132 = ({ Value t261129 = ({ const Value t261125 = e_109285; ({ const Value t261126[] = {TX(2054), TX(179), TX(14434)}; invoke(t261125, NM(81), SITE(170226), t261126, uint32_t(3)); }); }); (num(t261129) * ({ double t261128 = ({ double t261127 = (num(get(e_109285, NM(4063), SITE(170227))) * 1.6); (t261127 + (num(get(e_109285, NM(426), SITE(170228))) * 1.8)); }); (t261128 + (0.12 * num(get(e_109285, NM(576), SITE(170229))))); })); }); (t261132 * num(({ const Value t261130 = e_109285; ({ const Value t261131[] = {Value(50.0), Value(195.0)}; invoke(t261130, NM(678), SITE(170230), t261131, uint32_t(2)); }); }))); }); (t261133 * double(less(get(e_109285, NM(140), SITE(170231)), Value(1800.0), 0))); }));
}
// function 159564
Value w18624(const Call& c) { (void)c;     Value e_109293 = c[0]; 
return Value(({ double t261210 = (({ Value t261209 = ({ Value t261206 = ({ const Value t261202 = e_109293; ({ const Value t261203[] = {TX(492)}; invoke(t261202, NM(81), SITE(170261), t261203, uint32_t(1)); }); }); add(t261206, ({ const Value t261204 = e_109293; ({ const Value t261205[] = {Value(350.0)}; invoke(t261204, NM(450), SITE(170262), t261205, uint32_t(1)); }); })); }); (num(t261209) * num(({ const Value t261207 = e_109293; ({ const Value t261208[] = {Value(0.0), Value(5.0)}; invoke(t261207, NM(651), SITE(170263), t261208, uint32_t(2)); }); }))); }) * 0.7); (t261210 * double(less(get(e_109293, NM(140), SITE(170264)), Value(1700.0), 0))); }));
}
// function 159668
Value w18721(const Call& c) { (void)c;     Value e_109390 = c[0]; 
return Value((({ double t261881 = ({ Value t261878 = ({ const Value t261873 = e_109390; ({ const Value t261874[] = {TX(2054), TX(496)}; invoke(t261873, NM(81), SITE(170596), t261874, uint32_t(2)); }); }); (num(t261878) * num(({ Value t261877 = ({ double t261876 = ({ double t261875 = (num(get(e_109390, NM(4063), SITE(170597))) * 1.4); (t261875 + (0.6 * num(get(e_109390, NM(576), SITE(170598))))); }); add(Value(t261876), get(e_109390, NM(426), SITE(170599))); }); add(t261877, Value((0.4 * num(get(e_109390, NM(607), SITE(170600)))))); }))); }); (t261881 * num(({ const Value t261879 = e_109390; ({ const Value t261880[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t261879, NM(678), SITE(170601), t261880, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160887
Value w19088(const Call& c) { (void)c;   const Value name_110081 = c.fn->held_()[0];  Value k_110083 = c[0]; 
return ({ const bool t265228 = equal(k_110083, name_110081); t265228 ? Value(t265228) : ({ const Value t265227 = ({ const Value t265221 = k_110083; ({ const Value t265222[] = {name_110081}; invoke(t265221, NM(201), SITE(172989), t265222, uint32_t(1)); }); }); !truthy(t265227) ? t265227 : ({ const Value t265223 = regex(TX(14525), ""); ({ const Value t265224[] = {({ const Value t265225 = k_110083; ({ const Value t265226[] = {lengthOf(name_110081, SITE(172990))}; invoke(t265225, NM(74), SITE(172991), t265226, uint32_t(1)); }); })}; invoke(t265223, NM(72), SITE(172992), t265224, uint32_t(1)); }); }); }); });
}
// C7 161029
Value w19099(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_110120 = num(c.fn->held_()[0]);  Value k_110130 = c[0]; Value w_110131 = c[1]; Value d_110132 = c[2]; 
return ({ const Value t265411 = self; ({ const Value t265412[] = {k_110130, w_110131, Value((num(d_110132) - 3.0)), made(SHAPE(2628), {Value(side8_110120), Value(0.3), TX(3636)})}; invoke(t265411, NM(4022), SITE(173167), t265412, uint32_t(4)); }); });
}
// constructor 161813
Value w19177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110478 = c[0]; Value t266558 = c[1]; if (t266558.undef()) t266558 = Value(function(w19178, "clock8", 0, {}, 2)); Value clock8_110479 = t266558; 
(void)({ const Value t266559 = host5_110478; set(self, NM(140), t266559, SITE(174293)); t266559; });
(void)({ const Value t266560 = clock8_110479; set(self, NM(2212), t266560, SITE(174294)); t266560; });
(void)({ const double t266561 = 1.0; set(self, NM(702), Value(t266561), SITE(174295)); t266561; });
(void)({ const double t266562 = 1.0; set(self, NM(2539), Value(t266562), SITE(174296)); t266562; });
(void)({ const double t266563 = 0.0; set(self, NM(956), Value(t266563), SITE(174297)); t266563; });
(void)({ const Value t266564 = null; set(self, NM(100), t266564, SITE(174298)); t266564; });
(void)({ const Value t266565 = null; set(self, NM(219), t266565, SITE(174299)); t266565; });
(void)({ const double t266566 = (chance() * 3000.0); set(self, NM(492), Value(t266566), SITE(174300)); t266566; });
(void)({ const double t266567 = 0.0; set(self, NM(1683), Value(t266567), SITE(174301)); t266567; });
return self;
}
// plan 162721
Value w19341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110956 = c[0]; Value h4_110957 = c[1]; 
Value A3_110958 = ({ Value t267968 = G.ART2_708; element(t267968, get(self, NM(495), SITE(175574))); }); Value v_110959 = get(self, NM(296), SITE(175575)); Value len3_110960 = lengthOf(A3_110958, SITE(175576)); double k_110961 = ({ double t267971 = (num(w_110956) / num(({ Value t267969 = add(len3_110960, Value(G.LEFT2_5405)); add(t267969, Value(G.RIGHT2_5406)); }))); double t267972 = ({ double t267970 = (num(h4_110957) * 0.43); (t267970 / num(get(A3_110958, NM(42), SITE(175577)))); }); Jmin(Jmin(t267971, t267972), (num(h4_110957) * 0.3)); }); double g_110962 = Jround((num(h4_110957) - num(({ const Value t267973[] = {Value((0.96 * k_110961)), Value((num(h4_110957) * 0.15)), Value((num(h4_110957) * 0.27))}; call(G.clamp26_5401, undefined, t267973, uint32_t(3)); })))); double rest5_110963 = (num(w_110956) - (k_110961 * num(({ Value t267974 = add(len3_110960, Value(G.LEFT2_5405)); add(t267974, Value(G.RIGHT2_5406)); }))));
(void)({ const double t267975 = k_110961; set(v_110959, NM(152), Value(t267975), SITE(175578)); t267975; });
(void)({ const double t267976 = g_110962; set(v_110959, NM(8), Value(t267976), SITE(175579)); t267976; });
(void)({ const Value t267977 = w_110956; set(v_110959, NM(4), t267977, SITE(175580)); t267977; });
(void)({ const Value t267978 = h4_110957; set(v_110959, NM(140), t267978, SITE(175581)); t267978; });
(void)({ const double t267980 = ({ double t267979 = ((G.LEFT2_5405 * k_110961) + (rest5_110963 * 0.47)); (t267979 - (num(get(A3_110958, NM(394), SITE(175582))) * k_110961)); }); set(self, NM(331), Value(t267980), SITE(175583)); t267980; });
(void)({ const double t267981 = (rest5_110963 / k_110961); set(self, NM(2242), Value(t267981), SITE(175584)); t267981; });
(void)({ const double t267982 = (g_110962 - (0.3 * k_110961)); set(self, NM(158), Value(t267982), SITE(175585)); t267982; });
(void)({ const double t267983 = (g_110962 - (0.2 * k_110961)); set(self, NM(481), Value(t267983), SITE(175586)); t267983; });
Value sw_110964 = ({ const Value t267984[] = {Value((num(w_110956) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp26_5401, undefined, t267984, uint32_t(3)); });
double y02_110965 = Jmax(15.0, (num(h4_110957) * 0.1)); Value sh4_110966 = ({ const Value t267985[] = {Value((((g_110962 - (num(get(A3_110958, NM(42), SITE(175587))) * k_110961)) - 7.0) - y02_110965)), Value(38.0), Value((num(sw_110964) * 0.46))}; call(G.clamp26_5401, undefined, t267985, uint32_t(3)); });
Value E2_110967 = ({ Value t267987; t267987 = ({ const Value t267988 = get(A3_110958, NM(313), SITE(175588)); if (t267988.none()) goto L267986; element(t267988, 0.0); }); L267986: t267987; }); double hose2_110968 = (truthy(({ const Value t267997 = ({ const Value t267995 = ({ const Value t267994 = ({ const Value t267993 = E2_110967; !truthy(t267993) ? t267993 : Value(!truthy(({ const Value t267992[] = {get(self, NM(495), SITE(175593))}; call(G.stubs_2499, undefined, t267992, uint32_t(1)); }))); }); !truthy(t267994) ? t267994 : Value(!equal(get(get(self, NM(2202), SITE(175594)), NM(83), SITE(175595)), TX(558))); }); !truthy(t267995) ? t267995 : Value(less(get(E2_110967, NM(8), SITE(175596)), Value(1.6), 2)); }); !truthy(t267997) ? t267997 : Value(({ Value t267996 = get(E2_110967, NM(7), SITE(175597)); less(t267996, add(get(A3_110958, NM(394), SITE(175598)), Value(0.5)), 2); })); })) ? (num(({ const Value t267989 = get(self, NM(296), SITE(175589)); ({ const Value t267990[] = {Value(({ Value t267991 = get(E2_110967, NM(7), SITE(175590)); Jmin(num(t267991), num(get(A3_110958, NM(394), SITE(175591)))); }))}; invoke(t267989, NM(477), SITE(175592), t267990, uint32_t(1)); }); })) - (0.7 * k_110961)) : 0.0);
if (truthy(hose2_110968)) {
(void)(sw_110964 = ({ const Value t267998[] = {Value((num(add(({ const Value t267999 = get(self, NM(296), SITE(175599)); ({ const Value t268000[] = {get(A3_110958, NM(166), SITE(175600))}; invoke(t267999, NM(477), SITE(175601), t268000, uint32_t(1)); }); }), Value((1.95 * k_110961)))) - hose2_110968)), Value(Jmin(130.0, num(sw_110964))), sw_110964}; call(G.clamp26_5401, undefined, t267998, uint32_t(3)); }));
}
(void)({ const Value t268006 = listed({({ const Value t268001[] = {Value(Jmax(({ Value t268005 = ({ const Value t268002 = get(self, NM(296), SITE(175602)); ({ const Value t268003[] = {Value((num(({ Value t268004 = get(A3_110958, NM(394), SITE(175603)); add(t268004, get(A3_110958, NM(166), SITE(175604))); })) / 2.0))}; invoke(t268002, NM(477), SITE(175605), t268003, uint32_t(1)); }); }); (num(t268005) - (num(sw_110964) / 2.0)); }), hose2_110968)), Value(8.0), Value(((num(w_110956) - num(sw_110964)) - 8.0))}; call(G.clamp26_5401, undefined, t268001, uint32_t(3)); }), Value(y02_110965), sw_110964, sh4_110966}); set(self, NM(621), t268006, SITE(175606)); t268006; });
if (truthy(({ const Value t268008 = get(self, NM(103), SITE(175607)); !truthy(t268008) ? t268008 : ({ const Value t268007[] = {get(self, NM(495), SITE(175608))}; call(G.stubs_2499, undefined, t268007, uint32_t(1)); }); }))) {
{
double a2_110969 = (num(({ const Value t268009 = get(self, NM(296), SITE(175609)); ({ const Value t268010[] = {get(element(({ const Value t268011[] = {get(self, NM(495), SITE(175610))}; call(G.pipesOf2_2498, undefined, t268011, uint32_t(1)); }), 0.0), NM(7), SITE(175611))}; invoke(t268009, NM(477), SITE(175612), t268010, uint32_t(1)); }); })) - 8.0);
if (((a2_110969 - num(sw_110964)) < 8.0)) {
(void)(sw_110964 = Value(Jmax(100.0, (a2_110969 - 8.0))));
}
(void)({ const Value t268013 = listed({Value(Jmax(8.0, ({ Value t268012 = element(get(self, NM(621), SITE(175613)), 0.0); Jmin(num(t268012), (a2_110969 - num(sw_110964))); }))), Value(y02_110965), sw_110964, sh4_110966}); set(self, NM(621), t268013, SITE(175614)); t268013; });
}
}
return undefined;
}
// function 164287
Value w19481(const Call& c) { (void)c;     Value v_111858 = c[0]; 
return Value((1.0 + ((num(v_111858) - 1.0) * 0.62)));
}
// marks 164345
Value w19489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_111893 = c[0]; Value k_111894 = c[1]; 
Value K2_111895 = get(self, NM(1195), SITE(177611));
if ((!truthy(({ Value t270501; t270501 = ({ const Value t270502 = K2_111895; if (t270502.none()) goto L270500; get(t270502, NM(175), SITE(177612)); }); L270500: t270501; })) || less(get(get(K2_111895, NM(501), SITE(177613)), NM(1385), SITE(177614)), Value(0.5), 1))) {
return undefined;
}
const Value t270503 = K2_111895; needObject(t270503); Value c2_111896 = get(t270503, NM(186), SITE(177615)); Value box11_111897 = get(t270503, NM(476), SITE(177616)); Value right2_111898 = get(t270503, NM(595), SITE(177617)); Value s2_111899 = get(t270503, NM(103), SITE(177618)); Value L5_111900 = get(t270503, NM(207), SITE(177619)); Value S44_111901 = get(t270503, NM(1902), SITE(177620)); double y02_111902 = (num(element(get(K2_111895, NM(175), SITE(177621)), 0.0)) - 3.0); Value y12_111903 = element(get(K2_111895, NM(175), SITE(177622)), 1.0); Value near15_111905 = ({ const Value t270504 = get(self, NM(450), SITE(177623)); !t270504.none() ? t270504 : Value((y02_111902 + 60.0)); }); Value far8_111906 = ({ const Value t270505 = get(self, NM(57), SITE(177624)); !t270505.none() ? t270505 : Value((y02_111902 + 14.0)); }); double edge7_111907 = Jmin(num(y12_111903), num(add(near15_111905, Value(((3.25 * (num(near15_111905) - num(far8_111906))) / 3.7))))); Value pale2_111908 = (equal(get(S44_111901, NM(93), SITE(177625)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_111909 = Value(function(w19491, "ink2", 1, {L5_111900, K2_111895}, 2)); Value flat12_111910 = Value(function(w19492, "flat12", 1, {self}, 2));
(void)({ const Value t270506 = c2_111896; invoke(t270506, NM(35), SITE(177626), nullptr, uint32_t(0)); });
(void)({ const Value t270507 = c2_111896; const Value t270509 = get(t270507, NM(30), SITE(177627)); const double t270510 = (num(t270509) * 0.86); set(t270507, NM(30), Value(t270510), SITE(177628)); t270510; });
if ((!equal(get(S44_111901, NM(749), SITE(177629)), TX(913)) && !equal(get(S44_111901, NM(749), SITE(177630)), TX(2604)))) {
{
if (f19493(Value((-0.4)), Value(0.1), box11_111897, right2_111898, K2_111895, s2_111899, k_111894)) {
{
(void)({ const Value t270512 = ({ const Value t270511[] = {pale2_111908}; call(flat12_111910, undefined, t270511, uint32_t(1)); }); set(c2_111896, NM(27), t270512, SITE(177631)); t270512; });
(void)({ const Value t270513 = c2_111896; ({ const Value t270514[] = {f19490(Value((-0.09)), box11_111897, K2_111895, s2_111899, k_111894), Value(y02_111902), Value(Jmax(2.0, (0.18 * num(k_111894)))), Value((edge7_111907 - y02_111902))}; invoke(t270513, NM(46), SITE(177632), t270514, uint32_t(4)); }); });
(void)({ const Value t270515 = c2_111896; const Value t270517 = get(t270515, NM(30), SITE(177633)); const double t270518 = (num(t270517) * 0.8); set(t270515, NM(30), Value(t270518), SITE(177634)); t270518; });
(void)({ const Value t270519 = c2_111896; ({ const Value t270520[] = {f19490(Value((-0.33)), box11_111897, K2_111895, s2_111899, k_111894), Value(y02_111902), Value(Jmax(1.0, (0.06 * num(k_111894)))), Value((edge7_111907 - y02_111902))}; invoke(t270519, NM(46), SITE(177635), t270520, uint32_t(4)); }); });
(void)({ const Value t270521 = c2_111896; const Value t270523 = get(t270521, NM(30), SITE(177636)); const double t270524 = (num(t270523) / 0.8); set(t270521, NM(30), Value(t270524), SITE(177637)); t270524; });
}
}
if (f19493(finish2_111893, add(finish2_111893, Value(1.7)), box11_111897, right2_111898, K2_111895, s2_111899, k_111894)) {
{ double i_111921 = 0.0;
for (; (i_111921 < 16.0); (i_111921 = (i_111921 + 1.0))) {
for (Walk t270526(listed({Value(0.0), Value(1.0)})); t270526.next();) { Value j_111922 = t270526.now();
{
double a2_111923 = (y02_111902 + (((edge7_111907 - y02_111902) * i_111921) / 16.0));
(void)({ const Value t270528 = ({ const Value t270527[] = {(truthy(double(i32(num(add(Value(i_111921), j_111922))) & i32(1.0))) ? pale2_111908 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_111910, undefined, t270527, uint32_t(1)); }); set(c2_111896, NM(27), t270528, SITE(177638)); t270528; });
(void)({ const Value t270529 = c2_111896; ({ const Value t270530[] = {f19490(add(finish2_111893, Value((num(j_111922) * 0.8))), box11_111897, K2_111895, s2_111899, k_111894), Value(a2_111923), Value(((0.8 * num(k_111894)) + 0.5)), Value((((edge7_111907 - y02_111902) / 16.0) + 0.5))}; invoke(t270529, NM(46), SITE(177639), t270530, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t270531 = c2_111896; invoke(t270531, NM(40), SITE(177640), nullptr, uint32_t(0)); });
if (less(get(c2_111896, NM(30), SITE(177641)), Value(0.98), 1)) {
{
double m4_111925 = (num(k_111894) * 0.62);
for (Walk t270532(({ const Value t270533 = get(self, NM(220), SITE(177642)); truthy(t270533) ? t270533 : Value(array()); })); t270532.next();) { Value f3_111927 = t270532.now();
{
if (!({ double t270534 = (num(element(element(get(f3_111927, NM(124), SITE(177643)), 0.0), 0.0)) - 1.0); f19493(Value(t270534), add(element(element(get(f3_111927, NM(124), SITE(177644)), 2.0), 0.0), Value(1.0)), box11_111897, right2_111898, K2_111895, s2_111899, k_111894); })) {
continue;
}
Value base11_111928 = ({ const Value t270535[] = {f19494(((-7.15) - num(element(get(f3_111927, NM(127), SITE(177645)), 1.0))), far8_111906, y02_111902, near15_111905), Value(y02_111902), y12_111903}; call(G.clamp4_264, undefined, t270535, uint32_t(3)); });
(void)({ const Value t270538 = ({ const Value t270536 = self; ({ const Value t270537[] = {get(f3_111927, NM(186), SITE(177646)), get(f3_111927, NM(152), SITE(177647)), get(f3_111927, NM(174), SITE(177648))}; invoke(t270536, NM(372), SITE(177649), t270537, uint32_t(3)); }); }); set(c2_111896, NM(27), t270538, SITE(177650)); t270538; });
(void)({ const Value t270539 = c2_111896; invoke(t270539, NM(119), SITE(177651), nullptr, uint32_t(0)); });
if (truthy(get(f3_111927, NM(171), SITE(177652)))) {
{
double r4_111929 = (({ Value t270540 = element(element(get(f3_111927, NM(124), SITE(177653)), 1.0), 0.0); (num(t270540) - num(element(element(get(f3_111927, NM(124), SITE(177654)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t270541 = c2_111896; ({ const Value t270542[] = {f19490(add(element(element(get(f3_111927, NM(124), SITE(177655)), 0.0), 0.0), Value(r4_111929)), box11_111897, K2_111895, s2_111899, k_111894), Value(({ double t270544 = (num(base11_111928) - (num(add(element(element(get(f3_111927, NM(124), SITE(177656)), 0.0), 1.0), Value(r4_111929))) * m4_111925)); (t270544 + ((({ Value t270543 = element(get(f3_111927, NM(127), SITE(177657)), 1.0); (num(t270543) - num(get(f3_111927, NM(550), SITE(177658)))); }) * m4_111925) * 0.25)); })), Value(Jmax(0.3, (r4_111929 * m4_111925))), Value(0.0), Value(G.TAU67_5415)}; invoke(t270541, NM(275), SITE(177659), t270542, uint32_t(5)); }); });
(void)({ const Value t270545 = c2_111896; invoke(t270545, NM(204), SITE(177660), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t270546 = get(f3_111927, NM(124), SITE(177661)); ({ const Value t270547[] = {Value(function(w19495, "", 2, {base11_111928, Value(m4_111925), f3_111927, c2_111896, box11_111897, K2_111895, s2_111899, k_111894}, 2))}; invoke(t270546, NM(21), SITE(177662), t270547, uint32_t(1)); }); });
(void)({ const Value t270548 = c2_111896; invoke(t270548, NM(204), SITE(177663), nullptr, uint32_t(0)); });
}
}
if (({ double t270549 = (G.TREE4_5425 - 1.0); f19493(Value(t270549), Value((G.TREE4_5425 + 1.0)), box11_111897, right2_111898, K2_111895, s2_111899, k_111894); })) {
(void)({ const Value t270550 = self; ({ const Value t270551[] = {f19490(Value(G.TREE4_5425), box11_111897, K2_111895, s2_111899, k_111894), f19494((-1.85), far8_111906, y02_111902, near15_111905), Value((num(k_111894) * 0.8)), ink2_111909, S44_111901}; invoke(t270550, NM(4176), SITE(177664), t270551, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t270553 = get(S44_111901, NM(565), SITE(177665)); truthy(t270553) ? t270553 : Value(!({ double t270552 = (num(finish2_111893) - 6.0); f19493(Value(t270552), add(finish2_111893, Value(6.0)), box11_111897, right2_111898, K2_111895, s2_111899, k_111894); })); }))) {
return undefined;
}
double foot8_111912 = y02_111902; double m3_111913 = (num(k_111894) * 0.6);
if (truthy(get(S44_111901, NM(1512), SITE(177666)))) {
{
Value bam_111943 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_111944 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t270554(listed({Value(0.0), Value(0.13)})); t270554.next();) { Value e_111945 = t270554.now();
(void)({ Value t270556 = listed({listed({Value((num(e_111945) - 0.05)), Value(0.0)}), listed({add(e_111945, Value(0.05)), Value(0.0)}), listed({add(e_111945, Value(0.09)), Value(5.3)}), listed({e_111945, Value(5.3)})}); f19497(t270556, ({ const Value t270555[] = {bam_111943, Value((truthy(e_111945) ? 0.84 : 1.0))}; call(G.dim14_5424, undefined, t270555, uint32_t(2)); }), ink2_111909, c2_111896, L5_111900, K2_111895, finish2_111893, m3_111913, foot8_111912, box11_111897, s2_111899, k_111894); });
}
(void)({ Value t270557 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19497(t270557, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_111909, c2_111896, L5_111900, K2_111895, finish2_111893, m3_111913, foot8_111912, box11_111897, s2_111899, k_111894); });
(void)({ Value t270558 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19497(t270558, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_111909, c2_111896, L5_111900, K2_111895, finish2_111893, m3_111913, foot8_111912, box11_111897, s2_111899, k_111894); });
{ double i_111946 = 0.0;
for (; (i_111946 < 26.0); (i_111946 = (i_111946 + 1.0))) {
{
const Value t270561 = listOf(({ double t270560 = (0.06 + (0.1 * std::sin((i_111946 * 1.1)))); f19496(Value(t270560), Value((0.5 + (i_111946 * 0.16))), finish2_111893, m3_111913, foot8_111912, box11_111897, K2_111895, s2_111899, k_111894); })); Value x_111947 = element(t270561, 0.0); Value y_111948 = element(t270561, 1.0);
(void)({ const Value t270562 = f19491(element(gold2_111944, (truthy(Jmod(i_111946, 4.0)) ? 0.0 : 1.0)), L5_111900, K2_111895); set(c2_111896, NM(27), t270562, SITE(177667)); t270562; });
(void)({ const Value t270563 = c2_111896; invoke(t270563, NM(119), SITE(177668), nullptr, uint32_t(0)); });
(void)({ const Value t270564 = c2_111896; ({ const Value t270565[] = {x_111947, y_111948, Value(Jmax(1.0, (0.1 * m3_111913))), Value(0.0), Value(G.TAU67_5415)}; invoke(t270564, NM(275), SITE(177669), t270565, uint32_t(5)); }); });
(void)({ const Value t270566 = c2_111896; invoke(t270566, NM(204), SITE(177670), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_111949 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f19497(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_111949, ink2_111909, c2_111896, L5_111900, K2_111895, finish2_111893, m3_111913, foot8_111912, box11_111897, s2_111899, k_111894);
(void)({ Value t270568 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f19497(t270568, ({ const Value t270567[] = {steel_111949, Value(0.8)}; call(G.dim14_5424, undefined, t270567, uint32_t(2)); }), ink2_111909, c2_111896, L5_111900, K2_111895, finish2_111893, m3_111913, foot8_111912, box11_111897, s2_111899, k_111894); });
(void)({ Value t270569 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f19497(t270569, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_111909, c2_111896, L5_111900, K2_111895, finish2_111893, m3_111913, foot8_111912, box11_111897, s2_111899, k_111894); });
{ double j_111950 = 0.0;
for (; (j_111950 < 3.0); (j_111950 = (j_111950 + 1.0))) {
(void)({ Value t270571 = listed({listed({Value(((-0.34) + (double(i32(j_111950) & i32(1.0)) * 0.34))), Value((5.9 + (j_111950 * 0.43)))}), listed({Value((double(i32(j_111950) & i32(1.0)) * 0.34)), Value((5.9 + (j_111950 * 0.43)))}), listed({Value((double(i32(j_111950) & i32(1.0)) * 0.34)), Value((6.33 + (j_111950 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_111950) & i32(1.0)) * 0.34))), Value((6.33 + (j_111950 * 0.43)))})}); f19497(t270571, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_111909, c2_111896, L5_111900, K2_111895, finish2_111893, m3_111913, foot8_111912, box11_111897, s2_111899, k_111894); });
} }
}
}
return undefined;
}
// NTH 164503
Value w19510(const Call& c) { (void)c;     Value n3_112007 = c[0]; 
return add(n3_112007, ({ const Value t270697 = ({ Value t270696 = listed({TX(1274), TX(1115), TX(14633), TX(14634)}); element(t270696, (((Jmod(num(n3_112007), 100.0) > 10.0) && (Jmod(num(n3_112007), 100.0) < 14.0)) ? 0.0 : Jmod(num(n3_112007), 10.0))); }); truthy(t270697) ? t270697 : TX(1274); }));
}
// function 164583
Value w19524(const Call& c) { (void)c;     Value q2_112050 = c[0]; 
return element(q2_112050, 1.0);
}
// slows 165003
Value w19545(const Call& c) { (void)c;     Value q2_112137 = c[0]; 
for (Walk t270954(get(q2_112137, NM(100), SITE(178007))); t270954.next();) { Value b_112138 = t270954.now();
(void)({ const double t270955 = 0.0; set(b_112138, NM(296), Value(t270955), SITE(178008)); t270955; });
}
(void)({ const double t270956 = 0.0; set(q2_112137, NM(203), Value(t270956), SITE(178009)); t270956; });
return Value(function(w19546, "", 2, {q2_112137}, 2));
}
// step 165635
Value w19593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112369 = c[0]; Value q2_112370 = c[1]; 
(void)({ const Value t271761 = ({ const Value t271760[] = {Value((num(add(get(self, NM(1499), SITE(178848)), q2_112370)) - num(dt_112369))), Value((-0.1)), Value(3.0)}; call(G.clamp29_5479, undefined, t271760, uint32_t(3)); }); set(self, NM(1499), t271761, SITE(178849)); t271761; });
Value pay3_112371 = (((less(dt_112369, Value(0.099), 1) && less(get(self, NM(1499), SITE(178852)), Value(0.0), 1)) || less(get(self, NM(1499), SITE(178853)), Value(0.1), 1)) ? Value(({ Value t271762 = get(self, NM(1499), SITE(178850)); Jmin(num(t271762), (1.8 - num(dt_112369))); })) : ({ const Value t271763[] = {get(self, NM(1499), SITE(178851)), Value(((-0.05) * num(dt_112369))), Value((0.05 * num(dt_112369)))}; call(G.clamp29_5479, undefined, t271763, uint32_t(3)); }));
(void)({ const Value t271764 = self; const Value t271766 = get(t271764, NM(1499), SITE(178854)); const double t271767 = (num(t271766) - num(pay3_112371)); set(t271764, NM(1499), Value(t271767), SITE(178855)); t271767; });
return add(dt_112369, pay3_112371);
}
// step 166466
Value w19660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_112707 = c[0]; Value dt_112708 = c[1]; 
Value e_112709 = ({ const Value t272971[] = {Value((((-G.Z6_5529) * num(w_112707)) * num(dt_112708)))}; call(G.exp_5520, undefined, t272971, uint32_t(1)); }); Value c2_112710 = ({ const Value t272972[] = {Value(((num(G.ROOT_5530) * num(w_112707)) * num(dt_112708)))}; call(G.cos8_5521, undefined, t272972, uint32_t(1)); }); Value s2_112711 = ({ const Value t272973[] = {Value(((num(G.ROOT_5530) * num(w_112707)) * num(dt_112708)))}; call(G.sin9_5522, undefined, t272973, uint32_t(1)); }); Value z_112712 = get(self, NM(493), SITE(179975));
(void)({ const double t272975 = (num(e_112709) * ({ double t272974 = (num(z_112712) * num(c2_112710)); (t272974 + (num(get(self, NM(129), SITE(179976))) * num(s2_112711))); })); set(self, NM(493), Value(t272975), SITE(179977)); t272975; });
(void)({ const double t272977 = (num(e_112709) * ({ double t272976 = (num(get(self, NM(129), SITE(179978))) * num(c2_112710)); (t272976 - (num(z_112712) * num(s2_112711))); })); set(self, NM(129), Value(t272977), SITE(179979)); t272977; });
if (less(({ const Value t272978[] = {get(self, NM(493), SITE(179980)), get(self, NM(129), SITE(179981))}; call(G.hypot7_5525, undefined, t272978, uint32_t(2)); }), Value(0.00001), 0)) {
(void)({ const double t272980 = ({ const double t272979 = 0.0; set(self, NM(129), Value(t272979), SITE(179982)); t272979; }); set(self, NM(493), Value(t272980), SITE(179983)); t272980; });
}
return undefined;
}
// note2 167340
Value w19739(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_112980 = c[0]; Value long4_112981 = c[1]; 
(void)({ const Value t274226 = made(SHAPE(2754), {k_112980, get(self, NM(502), SITE(181439)), long4_112981}); set(self, NM(473), t274226, SITE(181440)); t274226; });
return undefined;
}
// more 168288
Value w19837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_113469 = get(self, NM(129), SITE(183261));
while (less(get(self, NM(126), SITE(183262)), Value(16.0), 2)) {
{
Value v_113470 = (({ Value t275762 = get(self, NM(124), SITE(183264)); less(t275762, lengthOf(b_113469, SITE(183265)), 0); }) ? element(b_113469, get(self, NM(124), SITE(183263))) : Value(0.0));
if (equal(v_113470, Value(255.0))) {
{
if (equal(element(b_113469, add(get(self, NM(124), SITE(183266)), Value(1.0))), Value(0.0))) {
(void)({ const Value t275763 = self; const Value t275765 = get(t275763, NM(124), SITE(183267)); const Value t275766 = add(t275765, Value(2.0)); set(t275763, NM(124), t275766, SITE(183268)); t275766; });
} else {
(void)(v_113470 = Value(0.0));
}
}
} else {
({ const Value t275767 = self; const Value t275769 = get(t275767, NM(124), SITE(183269)); const double t275770 = (num(t275769) + 1.0); set(t275767, NM(124), Value(t275770), SITE(183270)); t275770; });
}
(void)({ const double t275772 = double(i32(({ double t275771 = double(int32_t(u32(num(get(self, NM(3241), SITE(183271)))) << (u32(8.0) & 31))); double(i32(t275771) | i32(num(v_113470))); })) & i32(16777215.0)); set(self, NM(3241), Value(t275772), SITE(183272)); t275772; });
(void)({ const Value t275773 = self; const Value t275775 = get(t275773, NM(126), SITE(183273)); const Value t275776 = add(t275775, Value(8.0)); set(t275773, NM(126), t275776, SITE(183274)); t275776; });
}
}
return undefined;
}
// down5 168484
Value w19863(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113580 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113597 = c[0]; 
if (truthy(f3_113580->v)) {
return undefined;
}
(void)(f3_113580->v = made(SHAPE(2768), {get(e_113597, NM(2564), SITE(183444)), get(e_113597, NM(2559), SITE(183445)), get(e_113597, NM(2560), SITE(183446)), get(self, NM(81), SITE(183447)), Value(false), Value(0.0), get(e_113597, NM(2559), SITE(183448)), ({ const Value t276034 = global(NM(218), SITE(183449)); invoke(t276034, NM(219), SITE(183450), nullptr, uint32_t(0)); })}));
(void)({ const bool t276035 = false; set(self, NM(4015), Value(t276035), SITE(183451)); t276035; });
return undefined;
}
// codes 168993
Value w19904(const Call& c) { (void)c;     Value s2_113815 = c[0]; 
return (truthy(s2_113815) ? ({ const Value t276586 = s2_113815; ({ const Value t276587[] = {TX(1)}; invoke(t276586, NM(20), SITE(183979), t276587, uint32_t(1)); }); }) : Value(array()));
}
// function 169137
Value w19936(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_113878 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_113880 = c[0]; Value i_113881 = c[1]; 
if (truthy(({ const Value t276883 = get(b_113880, NM(3025), SITE(184227)); truthy(t276883) ? t276883 : Value(({ Value t276882 = get(b_113880, NM(114), SITE(184228)); less(t276882, Value(G.ON2_5597), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(481), SITE(184229)), NM(129), SITE(184230)), i_113881))) {
(void)({ Value t276884 = hit3_113878->v; if (!truthy(t276884)) { t276884 = add(TX(74), i_113881); hit3_113878->v = t276884; } t276884; });
}
}
} else {
(void)({ const bool t276885 = false; put(get(get(self, NM(481), SITE(184231)), NM(129), SITE(184232)), i_113881, Value(t276885)); t276885; });
}
return undefined;
}
// function 169623
Value w19971(const Call& c) { Globals& G = *now_; (void)c;   const Value p0_114018 = c.fn->held_()[0];  Value p_114019 = c[0]; 
Value e_114020 = ({ const Value t277301[] = {p_114019}; call(p0_114018, undefined, t277301, uint32_t(1)); });
{ double k_114021 = 0.0;
for (; truthy(({ const bool t277306 = (k_114021 < 24.0); !t277306 ? Value(t277306) : ({ const Value t277305 = ({ const Value t277303 = G.NOT_5618; ({ const Value t277304[] = {Value(toStr(element(e_114020, 0.0)))}; invoke(t277303, NM(72), SITE(184569), t277304, uint32_t(1)); }); }); truthy(t277305) ? t277305 : Value(equal(Value(kindOf(element(e_114020, 0.0))), TX(1960))); }); })); (k_114021 = (k_114021 + 1.0))) {
(void)(e_114020 = ({ const Value t277307[] = {p_114019}; call(p0_114018, undefined, t277307, uint32_t(1)); }));
} }
return (truthy(({ const Value t277310 = ({ const Value t277308 = G.NOT_5618; ({ const Value t277309[] = {Value(toStr(element(e_114020, 0.0)))}; invoke(t277308, NM(72), SITE(184570), t277309, uint32_t(1)); }); }); truthy(t277310) ? t277310 : Value(equal(Value(kindOf(element(e_114020, 0.0))), TX(1960))); })) ? listed({TX(139), Value(1.0), Value(1.0)}) : e_114020);
}
// function 170167
Value w20009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_114217 = c[0]; Value b_114218 = c[1]; Value u_114219 = c[2]; Value side8_114220 = c[3]; Value fresh5_114221 = c[4]; 
return ({ const Value t278008 = self; ({ const Value t278009[] = {a2_114217, b_114218, u_114219, side8_114220, fresh5_114221}; invoke(t278008, NM(2211), SITE(185382), t278009, uint32_t(5)); }); });
}
// log 171179
Value w20062(const Call& c) { (void)c;     Value x_114391 = c[0]; Value k_114392 = c[1]; 
return (equal(k_114392, TX(4246)) ? TX(14977) : TX(14978));
}
// act 171443
Value w20141(const Call& c) { (void)c;     Value x_114464 = c[0]; 
(void)({ Value t278557 = get(x_114464, NM(116), SITE(186112)); ({ const double t278556 = ({ const double t278555 = 1.0; set(get(x_114464, NM(116), SITE(186110)), NM(2199), Value(t278555), SITE(186111)); t278555; }); set(t278557, NM(2214), Value(t278556), SITE(186113)); t278556; }); });
return undefined;
}
// sec5 172501
Value w20347(const Call& c) { (void)c;     Value v_114667 = c[0]; Value t278726 = c[1]; if (t278726.undef()) t278726 = Value(2.0); Value d_114668 = t278726; 
return ({ const Value t278727 = v_114667; ({ const Value t278728[] = {d_114668}; invoke(t278727, NM(437), SITE(186420), t278728, uint32_t(1)); }); });
}
// bell4 172509
Value w20349(const Call& c) { (void)c;     Value s2_114670 = c[0]; 
return Value(({ double t278734 = std::sqrt(((-2.0) * std::log((1.0 - f5755(s2_114670))))); (t278734 * std::cos(((2.0 * M_PI) * f5755(s2_114670)))); }));
}
// die 172815
Value w20402(const Call& c) { (void)c;     Value a2_114774 = c[0]; Value b_114775 = c[1]; Value c2_114776 = c[2]; 
double h4_114777 = double(i32(({ double t278879 = ({ double t278878 = (num(a2_114774) * 374761393.0); (t278878 + (num(b_114775) * 668265263.0)); }); (t278879 + (num(c2_114776) * 2147483647.0)); })) | i32(0.0));
(void)(h4_114777 = Jimul(({ double t278880 = h4_114777; double(i32(t278880) ^ i32(double(u32(h4_114777) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t278881 = h4_114777; double(i32(t278881) ^ i32(double(u32(h4_114777) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 173266
Value w20490(const Call& c) { (void)c;     Value q2_114939 = c[0]; 
return Value(less(get(q2_114939, NM(8), SITE(186730)), Value(2000.0), 0));
}
// rounds 173369
Value w20507(const Call& c) { (void)c;     Value s2_114965 = c[0]; Value t279256 = c[1]; if (t279256.undef()) t279256 = Value(8.0); Value n3_114966 = t279256; 
return made(SHAPE(2820), {TX(3500), n3_114966, glue({TX(15947), n3_114966, TX(15948)})});
}
// function 173385
Value w20517(const Call& c) { (void)c;     Value x_114983 = c[0]; Value y_114984 = c[1]; 
return Value((num(x_114983) - num(y_114984)));
}
// title 173451
Value w20561(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115013 = c[0]; 
return glue({TX(15985), ({ const Value t279328[] = {({ Value t279330; t279330 = ({ const Value t279333 = ({ const Value t279331 = get(s2_115013, NM(1508), SITE(186835)); ({ const Value t279332[] = {Value(function(w20562, "", 1, {s2_115013}, 2))}; invoke(t279331, NM(208), SITE(186836), t279332, uint32_t(1)); }); }); if (t279333.none()) goto L279329; get(t279333, NM(495), SITE(186837)); }); L279329: t279330; })}; call(G.ride5_5735, undefined, t279328, uint32_t(1)); })});
}
// ok 173453
Value w20568(const Call& c) { (void)c;     Value s2_115017 = c[0]; 
return Value((less(get(s2_115017, NM(2121), SITE(186841)), Value(3.0), 1) && looseEqual(get(get(s2_115017, NM(2143), SITE(186842)), NM(2312), SITE(186843)), null)));
}
// title 173456
Value w20581(const Call& c) { (void)c;      
return TX(15995);
}
// work 173730
Value w20636(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115126 = c[0]; Value id_115127 = c[1]; Value what_115128 = c[2]; Value who3_115129 = c[3]; 
(void)({ const Value t279672[] = {s2_115126}; call(G.free2_5897, undefined, t279672, uint32_t(1)); });
Value c2_115130 = ({ const Value t279673[] = {s2_115126, id_115127}; call(G.own8_5824, undefined, t279673, uint32_t(2)); });
(void)({ const Value t279674[] = {c2_115130, TX(16048)}; call(G.need2_5896, undefined, t279674, uint32_t(2)); });
Value q2_115131 = f5852(s2_115126, c2_115130, what_115128, who3_115129);
(void)({ const Value t279675[] = {Value(!truthy(get(q2_115131, NM(442), SITE(187092)))), get(q2_115131, NM(442), SITE(187093))}; call(G.need2_5896, undefined, t279675, uint32_t(2)); });
(void)({ double t279676 = (-num(get(q2_115131, NM(781), SITE(187094)))); f5767(s2_115126, Value(t279676), (equal(who3_115129, TX(3154)) ? TX(3193) : TX(3205))); });
if (equal(who3_115129, TX(3154))) {
{
(void)({ const Value t279677 = made(SHAPE(834), {what_115128, get(q2_115131, NM(2173), SITE(187095)), get(q2_115131, NM(1125), SITE(187096))}); set(c2_115130, NM(2133), t279677, SITE(187097)); t279677; });
(void)({ const Value t279678 = G.A2_5900; ({ const Value t279679[] = {s2_115126, id_115127}; invoke(t279678, NM(2191), SITE(187098), t279679, uint32_t(2)); }); });
return undefined;
}
}
Value was_115132 = made(SHAPE(2828), {get(c2_115130, NM(2000), SITE(187099)), get(c2_115130, NM(2007), SITE(187100)), get(c2_115130, NM(2137), SITE(187101)), get(c2_115130, NM(2139), SITE(187102))}); Value t_115133 = f5854(s2_115126, c2_115130, what_115128, get(q2_115131, NM(1125), SITE(187103)), who3_115129);
if (truthy(get(q2_115131, NM(2177), SITE(187104)))) {
{
(void)({ const Value t279680 = was_115132; set(c2_115130, NM(2319), t279680, SITE(187105)); t279680; });
(void)({ const Value t279683 = ({ Value t279682 = ({ const Value t279681[] = {s2_115126}; call(G.stamp2_5823, undefined, t279681, uint32_t(1)); }); add(t279682, get(q2_115131, NM(2177), SITE(187106))); }); set(c2_115130, NM(143), t279683, SITE(187107)); t279683; });
(void)({ const Value t279684 = listed({who3_115129, get(c2_115130, NM(143), SITE(187108))}); set(c2_115130, NM(81), t279684, SITE(187109)); t279684; });
(void)({ const Value t279686 = glue({get(element(G.HANDS_5754, who3_115129), NM(91), SITE(187110)), TX(16049), ({ const Value t279685[] = {get(c2_115130, NM(495), SITE(187111))}; call(G.the_5730, undefined, t279685, uint32_t(1)); }), TX(16050), t_115133}); set(c2_115130, NM(2098), t279686, SITE(187112)); t279686; });
(void)({ const Value t279687[] = {s2_115126, glue({({ const Value t279688[] = {get(c2_115130, NM(495), SITE(187113))}; call(G.The_5731, undefined, t279688, uint32_t(1)); }), TX(16051), get(element(G.HANDS_5754, who3_115129), NM(91), SITE(187114)), TX(3038), get(({ const Value t279689[] = {what_115128, get(c2_115130, NM(495), SITE(187115))}; call(G.jobOf_5753, undefined, t279689, uint32_t(2)); }), NM(91), SITE(187116)), TX(2834), ({ const Value t279690[] = {get(q2_115131, NM(781), SITE(187117))}; call(G.money_5709, undefined, t279690, uint32_t(1)); }), TX(2883)})}; call(G.note_5786, undefined, t279687, uint32_t(2)); });
}
} else {
(void)({ const Value t279691[] = {s2_115126, glue({get(element(G.HANDS_5754, who3_115129), NM(91), SITE(187118)), TX(16052), ({ const Value t279692[] = {get(q2_115131, NM(781), SITE(187119))}; call(G.money_5709, undefined, t279692, uint32_t(1)); }), TX(3038), t_115133})}; call(G.note_5786, undefined, t279691, uint32_t(2)); });
}
return undefined;
}
// function 175668
Value w20866(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115634 = c.fn->held_()[0]; const Value c2_115637 = c.fn->held_()[1]; const Value off3_115669 = c.fn->held_()[2];  Value h4_115673 = c[0]; 
Value have3_115674 = ({ const Value t281928 = ({ const Value t281927 = get(s2_115634, NM(3407), SITE(189133)); truthy(t281927) ? t281927 : Value(array()); }); ({ const Value t281929[] = {get(h4_115673, NM(126), SITE(189134))}; invoke(t281928, NM(443), SITE(189135), t281929, uint32_t(1)); }); });
return ({ const Value t281930[] = {get(h4_115673, NM(91), SITE(189136)), listed({TX(774), get(c2_115637, NM(80), SITE(189137)), get(h4_115673, NM(126), SITE(189138))}), made(SHAPE(2884), {get(h4_115673, NM(126), SITE(189139)), (truthy(have3_115674) ? Value(0.0) : get(h4_115673, NM(743), SITE(189140))), ({ const Value t281932 = glue({({ const Value t281931 = get(h4_115673, NM(742), SITE(189141)); truthy(t281931) ? t281931 : TX(2); }), (truthy(have3_115674) ? TX(16584) : TX(2))}); invoke(t281932, NM(328), SITE(189142), nullptr, uint32_t(0)); }), off3_115669})}; call(G.ch_5966, undefined, t281930, uint32_t(3)); });
}
// function 175721
Value w20903(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115727 = c.fn->held_()[0];  Value f3_115737 = c[0]; 
return get(({ const Value t282159[] = {f3_115737, get(c2_115727, NM(495), SITE(189400))}; call(G.faultOf_5752, undefined, t282159, uint32_t(2)); }), NM(186), SITE(189401));
}
// trap 175745
Value w20925(const Call& c) { Globals& G = *now_; (void)c;     Value i_115770 = c[0]; 
return element(get(element(G.T5_5725, i_115770), NM(2022), SITE(189508)), 2.0);
}
// land 175900
Value w20967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_115859 = ({ Value t282473; t282473 = ({ const Value t282475 = get(({ const Value t282474 = get(self, NM(3851), SITE(189763)); invoke(t282474, NM(3845), SITE(189764), nullptr, uint32_t(0)); }), NM(76), SITE(189765)); if (t282475.none()) goto L282472; get(t282475, NM(104), SITE(189766)); }); L282472: t282473; }); Value l_115860 = ({ const Value t282478 = element(G.LANDS8_5981, v_115859); truthy(t282478) ? t282478 : ({ const Value t282476 = G.LANDS8_5981; ({ const Value t282477[] = {Value(function(w20968, "", 1, {v_115859}, 2))}; invoke(t282476, NM(208), SITE(189767), t282477, uint32_t(1)); }); }); });
return ({ const Value t282479[] = {({ const Value t282483 = ({ Value t282481; t282481 = ({ const Value t282482 = l_115860; if (t282482.none()) goto L282480; get(t282482, NM(80), SITE(189768)); }); L282480: t282481; }); !t282483.none() ? t282483 : v_115859; })}; call(G.landOf3_5856, undefined, t282479, uint32_t(1)); });
}
// pass 175956
Value w20976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115885 = c[0]; Value res_115886 = c[1]; 
(void)({ const bool t282578 = true; set(r4_115885, NM(2236), Value(t282578), SITE(189884)); t282578; });
(void)({ const Value t282581 = ({ const Value t282579 = r4_115885; ({ const Value t282580[] = {res_115886}; invoke(t282579, NM(1072), SITE(189885), t282580, uint32_t(1)); }); }); set(r4_115885, NM(1331), t282581, SITE(189886)); t282581; });
return undefined;
}
// function 176974
Value w21084(const Call& c) { (void)c;   const Value B14_116156 = c.fn->held_()[0];  Value a2_116158 = c[0]; Value b_116159 = c[1]; Value i_116160 = c[2]; 
return (({ double t283387 = ({ double t283383 = ({ Value t283381 = element(b_116159, 2.0); (num(t283381) - num(element(b_116159, 0.0))); }); (t283383 * ({ Value t283382 = element(b_116159, 3.0); (num(t283382) - num(element(b_116159, 1.0))); })); }); (t283387 > ({ double t283386 = ({ Value t283384 = element(element(B14_116156, a2_116158), 2.0); (num(t283384) - num(element(element(B14_116156, a2_116158), 0.0))); }); (t283386 * ({ Value t283385 = element(element(B14_116156, a2_116158), 3.0); (num(t283385) - num(element(element(B14_116156, a2_116158), 1.0))); })); })); }) ? i_116160 : a2_116158);
}
// put 177131
Value w21097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116220 = c[0]; Value car3_116221 = c[1]; Value w_116222 = c[2]; Value h4_116223 = c[3]; 
if ((!equal(get(self, NM(495), SITE(190937)), i_116220) || !equal(get(self, NM(1137), SITE(190938)), car3_116221))) {
(void)({ const Value t283515 = self; ({ const Value t283516[] = {i_116220, car3_116221}; invoke(t283515, NM(2527), SITE(190939), t283516, uint32_t(2)); }); });
}
(void)({ const Value t283517 = self; ({ const Value t283518[] = {w_116222, h4_116223}; invoke(t283517, NM(142), SITE(190940), t283518, uint32_t(2)); }); });
return self;
}
// function 177222
Value w21100(const Call& c) { (void)c;     Value c2_116226 = c[0]; 
Value w_116227 = get(get(c2_116226, NM(1613), SITE(190952)), NM(621), SITE(190953));
(void)({ const Value t283524 = get(c2_116226, NM(1613), SITE(190954)); ({ Arr* t283525 = array(3); t283525->push(get(c2_116226, NM(7), SITE(190955))); t283525->push(made(SHAPE(2922), {({ const Value t283526 = get(get(c2_116226, NM(103), SITE(190956)), NM(0), SITE(190957)); truthy(t283526) ? t283526 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_116226, NM(103), SITE(190958)), NM(617), SITE(190959))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t283525, w_116227); const Value t283525r = invoke(t283524, NM(2170), SITE(190960), t283525->a, uint32_t(t283525->n)); keep(t283525); t283525r; }); });
const Value t283527 = listOf(w_116227); Value a2_116228 = element(t283527, 0.0); Value b_116229 = element(t283527, 1.0); Value W9_116230 = element(t283527, 2.0); Value H7_116231 = element(t283527, 3.0); double u_116232 = (Jmod(num(get(c2_116226, NM(174), SITE(190961))), 9.0) / 7.0);
if (truthy(get(get(c2_116226, NM(103), SITE(190962)), NM(4358), SITE(190963)))) {
{
(void)({ const Value t283528 = TX(16797); set(get(c2_116226, NM(7), SITE(190964)), NM(27), t283528, SITE(190965)); t283528; });
(void)({ const Value t283529 = get(c2_116226, NM(7), SITE(190966)); ({ const Value t283530[] = {add(a2_116228, Value(3.0)), add(b_116229, Value(3.0)), Value((num(W9_116230) - 6.0)), Value(17.0)}; invoke(t283529, NM(46), SITE(190967), t283530, uint32_t(4)); }); });
(void)({ const Value t283531 = get(c2_116226, NM(124), SITE(190968)); ({ const Value t283532[] = {add(a2_116228, Value((num(W9_116230) / 2.0))), add(b_116229, Value(15.0)), Value(function(w21101, "", 1, {c2_116226}, 2))}; invoke(t283531, NM(81), SITE(190969), t283532, uint32_t(3)); }); });
}
}
if ((u_116232 < 1.0)) {
{
(void)({ const Value t283533 = TX(16798); set(get(c2_116226, NM(7), SITE(190970)), NM(27), t283533, SITE(190971)); t283533; });
(void)({ const Value t283534 = get(c2_116226, NM(7), SITE(190972)); ({ const Value t283535[] = {({ Value t283536 = add(a2_116228, Value(6.0)); add(t283536, Value(((num(W9_116230) - 12.0) * u_116232))); }), add(b_116229, Value(22.0)), Value(1.4), Value((num(H7_116231) - 36.0))}; invoke(t283534, NM(46), SITE(190973), t283535, uint32_t(4)); }); });
}
}
return undefined;
}
// act 177432
Value w21156(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_8346;
}
// lift 177443
Value w21167(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_6094;
}
// still 177449
Value w21173(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_8339;
}
// function 178224
Value w21249(const Call& c) { (void)c;     Value c2_116533 = c[0]; 
return ({ const Value t284296 = c2_116533; ({ const Value t284297[] = {TX(4249), Value(function(w21250, "", 1, {c2_116533}, 2))}; invoke(t284296, NM(2432), SITE(191519), t284297, uint32_t(2)); }); });
}
// function 178634
Value w21343(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179809
Value w21476(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117013 = c[0]; 
const Value t285597 = c2_117013; needObject(t285597); Value P15_117014 = get(t285597, NM(876), SITE(192488)); Value V5_117015 = get(t285597, NM(789), SITE(192489)); Value X_117016 = get(t285597, NM(477), SITE(192490)); Value s2_117017 = get(t285597, NM(103), SITE(192491)); Value t_117018 = get(t285597, NM(174), SITE(192492)); Value tube8_117019 = ({ const Value t285598[] = {get(P15_117014, NM(542), SITE(192493)), TX(4502)}; call(G.has9_6159, undefined, t285598, uint32_t(2)); }); double o_117020 = (truthy(get(s2_117017, NM(4379), SITE(192495))) ? 0.0 : (truthy(get(s2_117017, NM(2434), SITE(192494))) ? ((std::sin((num(t_117018) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube8_117019)) {
{
for (Walk t285599(listed({Value((num(get(P15_117014, NM(186), SITE(192496))) - 1.15)), add(get(P15_117014, NM(186), SITE(192497)), Value(1.15))})); t285599.next();) { Value m3_117021 = t285599.now();
(void)({ const Value t285600 = get(c2_117013, NM(124), SITE(192498)); ({ const Value t285601[] = {({ const Value t285602[] = {m3_117021}; call(X_117016, undefined, t285602, uint32_t(1)); }), Value(({ Value t285604 = get(V5_117015, NM(481), SITE(192499)); (num(t285604) - ({ double t285603 = (G.HIGH10_6151 - 0.06); (t285603 * num(get(V5_117015, NM(152), SITE(192500)))); })); })), Value(function(w21477, "", 1, {Value(o_117020)}, 2))}; invoke(t285600, NM(81), SITE(192501), t285601, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t285605 = get(c2_117013, NM(124), SITE(192502)); ({ const Value t285606[] = {({ const Value t285607[] = {get(P15_117014, NM(133), SITE(192503))}; call(X_117016, undefined, t285607, uint32_t(1)); }), Value(({ Value t285609 = get(V5_117015, NM(481), SITE(192504)); (num(t285609) - ({ double t285608 = G.HIGH10_6151; (t285608 * num(get(V5_117015, NM(152), SITE(192505)))); })); })), Value(function(w21478, "", 1, {Value(o_117020), t_117018, s2_117017}, 2))}; invoke(t285605, NM(81), SITE(192506), t285606, uint32_t(3)); }); });
return undefined;
}
// function 180551
Value w21613(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117350 = c[0]; 
return ({ const Value t286625[] = {p2_117350, Value(0.8)}; call(G.shadesOn_6202, undefined, t286625, uint32_t(2)); });
}
// hazyAt 180992
Value w21685(const Call& c) { Globals& G = *now_; (void)c;     Value x_117544 = c[0]; Value V5_117545 = c[1]; Value G22_117546 = c[2]; Value i_117547 = c[3]; Value t_117548 = c[4]; Value dx_117549 = c[5]; Value col_117550 = c[6]; Value a2_117551 = c[7]; 
return ({ const Value t287061[] = {x_117544, ({ Obj* t287062 = object(2); copyInto(t287062, V5_117545); t287062->put(NM(477), Value(function(w21686, "X", 1, {V5_117545, dx_117549}, 2))); Value{t287062}; }), G22_117546, i_117547, t_117548, Value(6.0), col_117550, a2_117551}; call(G.hazy_6211, undefined, t287061, uint32_t(8)); });
}
// function 181342
Value w21702(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_117601 = c.fn->held_()[0]; const Value col_117604 = c.fn->held_()[1]; const Value to2_117602 = c.fn->held_()[2]; const Value y_117603 = c.fn->held_()[3];  Value p_117605 = c[0]; 
double hx7_117606 = (num(({ Value t287140 = get(m3_117601, NM(7), SITE(193490)); add(t287140, Value(({ Value t287139 = ({ Value t287137 = element(get(get(m3_117601, NM(876), SITE(193491)), NM(329), SITE(193492)), 0.0); add(t287137, Value((std::sin(((num(get(get(m3_117601, NM(876), SITE(193493)), NM(245), SITE(193494))) * 0.6) + 0.04)) * 0.52))); }); (num(t287139) * num(({ const Value t287138 = get(m3_117601, NM(152), SITE(193495)); truthy(t287138) ? t287138 : Value(1.0); }))); }))); })) - 0.02); double hy2_117607 = (num(({ double t287143 = ({ double t287142 = (num(({ const Value t287141 = get(m3_117601, NM(877), SITE(193496)); truthy(t287141) ? t287141 : Value(0.9); })) - 0.02); (t287142 + (std::cos(((num(get(get(m3_117601, NM(876), SITE(193497)), NM(245), SITE(193498))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t287143), element(get(get(m3_117601, NM(876), SITE(193499)), NM(329), SITE(193500)), 1.0)); })) - 0.09); Value X_117608 = get(p_117605, NM(7), SITE(193501));
for (Walk t287144(listed({listed({G.INK4_2401, Value(0.028)}), listed({col_117604, Value(0.016)})})); t287144.next();) { const Value t287145 = listOf(t287144.now()); Value c2_117609 = element(t287145, 0.0); Value w_117610 = element(t287145, 1.0);
{
(void)({ const Value t287146 = c2_117609; set(X_117608, NM(289), t287146, SITE(193502)); t287146; });
(void)({ const Value t287149 = ({ const Value t287147 = p_117605; ({ const Value t287148[] = {w_117610}; invoke(t287147, NM(4), SITE(193503), t287148, uint32_t(1)); }); }); set(X_117608, NM(290), t287149, SITE(193504)); t287149; });
(void)({ const Value t287150 = X_117608; invoke(t287150, NM(119), SITE(193505), nullptr, uint32_t(0)); });
(void)({ const Value t287151 = X_117608; ({ const Value t287152[] = {Value(hx7_117606), Value(hy2_117607)}; invoke(t287151, NM(326), SITE(193506), t287152, uint32_t(2)); }); });
(void)({ const Value t287153 = X_117608; ({ const Value t287154[] = {Value((hx7_117606 - 0.1)), Value(0.25), Value((num(get(m3_117601, NM(7), SITE(193507))) - 0.15)), Value(0.02), Value((num(get(m3_117601, NM(7), SITE(193508))) - 0.7)), Value(0.012)}; invoke(t287153, NM(338), SITE(193509), t287154, uint32_t(6)); }); });
(void)({ const Value t287155 = X_117608; ({ const Value t287156[] = {Value((num(get(m3_117601, NM(7), SITE(193510))) - 1.4)), Value(0.0), add(to2_117602, Value(0.5)), Value(0.02), to2_117602, y_117603}; invoke(t287155, NM(338), SITE(193511), t287156, uint32_t(6)); }); });
(void)({ const Value t287157 = X_117608; invoke(t287157, NM(291), SITE(193512), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 182751
Value w21881(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118045 = c.fn->held_()[0];  Value k_118048 = c[0]; 
return ({ const Value t288138 = ({ const Value t288136 = self; ({ const Value t288137[] = {k_118048}; invoke(t288136, NM(84), SITE(194310), t288137, uint32_t(1)); }); }); !truthy(t288138) ? t288138 : Value(!equal(k_118048, element(get(self, NM(1286), SITE(194311)), id_118045))); });
}
// hang 183692
Value w22001(const Call& c) { (void)c;   const Value P15_118389 = c.fn->held_()[0]; const Value p_118408 = c.fn->held_()[1]; const Value X_118409 = c.fn->held_()[2]; const Value B14_118407 = c.fn->held_()[3]; const Value k_118390 = c.fn->held_()[4];  Value id_118420 = c[0]; Value f3_118421 = c[1]; 
Value q2_118422 = element(get(P15_118389, NM(81), SITE(195890)), id_118420);
if (truthy(q2_118422)) {
(void)({ const Value t289760 = p_118408; ({ const Value t289761[] = {({ const Value t289762[] = {get(q2_118422, NM(7), SITE(195891))}; call(X_118409, undefined, t289762, uint32_t(1)); }), Value((num(B14_118407) - (num(get(q2_118422, NM(8), SITE(195892))) * num(k_118390)))), f3_118421}; invoke(t289760, NM(81), SITE(195893), t289761, uint32_t(3)); }); });
}
return undefined;
}
// function 183758
Value w22016(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118406 = num(c.fn->held_()[0]); const Value G22_118398 = c.fn->held_()[1];  Value p3_118457 = c[0]; 
return ({ const Value t289795[] = {p3_118457, add(Value(up6_118406), get(G22_118398, NM(796), SITE(195913)))}; call(G.stand2_2418, undefined, t289795, uint32_t(2)); });
}
// function 184075
Value w22085(const Call& c) { (void)c;   const Value step5_118642 = c.fn->held_()[0];  Value q2_118653 = c[0]; 
return Value(equal(get(q2_118653, NM(80), SITE(196437)), step5_118642));
}
// frame 184092
Value w22089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118656 = c[0]; 
Value s2_118657 = get(self, NM(636), SITE(196461)); Value n3_118658 = ({ const Value t290336 = ({ Value t290333; t290333 = ({ const Value t290334 = get(self, NM(3851), SITE(196462)); const Value t290335 = get(t290334, NM(2573), SITE(196463)); if (t290335.none()) goto L290332; call(t290335, t290334, nullptr, uint32_t(0)); }); L290332: t290333; }); !t290336.none() ? t290336 : Value(2.0); });
if (truthy(({ const Value t290342 = ({ const bool t290337 = !truthy(get(get(self, NM(476), SITE(196464)), NM(2016), SITE(196465))); t290337 ? Value(t290337) : get(global(NM(5), SITE(196466)), NM(1158), SITE(196467)); }); truthy(t290342) ? t290342 : ({ Value t290339; t290339 = ({ const Value t290340 = get(self, NM(3851), SITE(196468)); const Value t290341 = get(t290340, NM(3151), SITE(196469)); if (t290341.none()) goto L290338; call(t290341, t290340, nullptr, uint32_t(0)); }); L290338: t290339; }); }))) {
return undefined;
}
(void)({ const Value t290343 = get(self, NM(1113), SITE(196470)); ({ const Value t290344[] = {get(s2_118657, NM(673), SITE(196471))}; invoke(t290343, NM(137), SITE(196472), t290344, uint32_t(1)); }); });
if (!equal(n3_118658, get(s2_118657, NM(2573), SITE(196473)))) {
{
(void)({ const Value t290345 = n3_118658; set(s2_118657, NM(2573), t290345, SITE(196474)); t290345; });
(void)({ const bool t290346 = true; set(self, NM(1390), Value(t290346), SITE(196475)); t290346; });
}
}
if (!truthy(n3_118658)) {
{
Value at19_118660 = ({ const Value t290347 = listed({get(get(self, NM(186), SITE(196476)), NM(3841), SITE(196477)), get(get(self, NM(186), SITE(196478)), NM(3882), SITE(196479))}); invoke(t290347, NM(17), SITE(196480), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1390), SITE(196481))) && equal(at19_118660, get(self, NM(111), SITE(196482))))) {
return undefined;
}
(void)({ const Value t290348 = at19_118660; set(self, NM(111), t290348, SITE(196483)); t290348; });
(void)({ const Value t290349 = s2_118657; ({ const Value t290350[] = {Value(0.000001)}; invoke(t290349, NM(681), SITE(196484), t290350, uint32_t(1)); }); });
(void)({ const Value t290351 = s2_118657; invoke(t290351, NM(2230), SITE(196485), nullptr, uint32_t(0)); });
(void)({ const Value t290352 = s2_118657; invoke(t290352, NM(451), SITE(196486), nullptr, uint32_t(0)); });
(void)({ const bool t290353 = false; set(self, NM(1390), Value(t290353), SITE(196487)); t290353; });
return undefined;
}
}
Value wait_118659 = ({ const Value t290355 = add(({ const Value t290354 = get(self, NM(1069), SITE(196488)); truthy(t290354) ? t290354 : Value(0.0); }), dt_118656); set(self, NM(1069), t290355, SITE(196489)); t290355; });
if ((!truthy(get(self, NM(1390), SITE(196490))) && less(wait_118659, Value((truthy(({ const Value t290358 = ({ const Value t290357 = ({ const Value t290356 = get(s2_118657, NM(617), SITE(196491)); truthy(t290356) ? t290356 : get(s2_118657, NM(2343), SITE(196492)); }); truthy(t290357) ? t290357 : get(s2_118657, NM(2238), SITE(196493)); }); truthy(t290358) ? t290358 : Value(!truthy(get(get(s2_118657, NM(1456), SITE(196494)), NM(780), SITE(196495)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t290359 = 0.0; set(self, NM(1069), Value(t290359), SITE(196496)); t290359; });
(void)({ const bool t290360 = false; set(self, NM(1390), Value(t290360), SITE(196497)); t290360; });
(void)({ const Value t290361 = s2_118657; ({ const Value t290362[] = {wait_118659}; invoke(t290361, NM(681), SITE(196498), t290362, uint32_t(1)); }); });
(void)({ const Value t290363 = s2_118657; invoke(t290363, NM(451), SITE(196499), nullptr, uint32_t(0)); });
if (({ bool t290366 = !!truthy(get(s2_118657, NM(617), SITE(196500))); !equal(Value(t290366), ({ const Value t290364 = get(get(self, NM(476), SITE(196501)), NM(18), SITE(196502)); ({ const Value t290365[] = {TX(17334)}; invoke(t290364, NM(2082), SITE(196503), t290365, uint32_t(1)); }); })); })) {
(void)({ const Value t290367 = self; invoke(t290367, NM(2169), SITE(196504), nullptr, uint32_t(0)); });
}
return undefined;
}
// haggle 184424
Value w22139(const Call& c) { Globals& G = *now_; (void)c;     Value d_118788 = c[0]; 
return made(SHAPE(2964), {({ Value t290563 = made(SHAPE(1161), {TX(17368), TX(17369), TX(17370), TX(17371)}); element(t290563, get(d_118788, NM(101), SITE(196664))); }), listed({({ const Value t290564[] = {d_118788, Value(function(w22140, "", 1, {d_118788}, 2)), Value(15.6)}; call(G.scene2_6352, undefined, t290564, uint32_t(3)); })})});
}
// function 185359
Value w22281(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_119282 = c.fn->held_()[0];  Value v_119297 = c[0]; Value i_119298 = c[1]; 
return Value(double(i32(num(({ const Value t291777[] = {Value((num(v_119297) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_119298)))), v_119297, G22_119282}; call(G.mix31_6393, undefined, t291777, uint32_t(3)); }))) | i32(0.0)));
}
// box 185451
Value w22288(const Call& c) { (void)c;     Value v_119327 = c[0]; 
return listed({Value((((-num(v_119327)) / 2.0) - 0.5)), Value(((num(v_119327) / 2.0) + 1.8))});
}
// function 185640
Value w22318(const Call& c) { (void)c;   const Value a2_119427 = c.fn->held_()[0]; const Value n3_119433 = c.fn->held_()[1]; const Value z_119429 = c.fn->held_()[2]; const Value b_119428 = c.fn->held_()[3];  Value q2_119434 = c[0]; 
return ({ const Value t292144 = q2_119434; !truthy(t292144) ? t292144 : listed({({ Value t292142 = add(a2_119427, Value((({ double t292141 = ({ Value t292140 = ({ double t292139 = (num(n3_119433) * 0.74); add(Value(t292139), element(q2_119434, 0.0)); }); (num(t292140) - (less(n3_119433, Value(1.0), 1) ? 0.22 : 0.0)); }); (t292141 - (less(n3_119433, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_119429)))); add(t292142, Value(((num(element(q2_119434, 1.0)) * num(z_119429)) * 0.18))); }), add(b_119428, Value((num(({ Value t292143 = element(q2_119434, 1.0); add(t292143, Value((0.05 * std::sin((num(n3_119433) * 3.0))))); })) * num(z_119429))))}); });
}
// place 185970
Value w22352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119534 = c[0]; 
const Value t292583 = self; needObject(t292583); Value L5_119535 = get(t292583, NM(207), SITE(198099)); Value pd_119536 = get(t292583, NM(4184), SITE(198100)); Value q2_119537 = element(G.PLACES8_6442, id_119534); Value b_119538 = ({ const Value t292584 = q2_119537; ({ const Value t292585[] = {get(L5_119535, NM(296), SITE(198101)), get(self, NM(550), SITE(198102))}; invoke(t292584, NM(476), SITE(198103), t292585, uint32_t(2)); }); }); double z_119539 = (equal(id_119534, TX(3343)) ? 0.6 : 1.0); double k_119540 = (num(get(L5_119535, NM(4436), SITE(198104))) * num(pd_119536)); double hi_119541 = ({ double t292589 = G.HIGH11_6398; Jmin(t292589, ((({ double t292588 = ({ double t292587 = ({ Value t292586 = get(get(L5_119535, NM(2939), SITE(198105)), NM(140), SITE(198106)); (num(t292586) / num(get(L5_119535, NM(57), SITE(198107)))); }); Jmax(t292587, num((truthy(get(self, NM(433), SITE(198109))) ? Value(0.0) : get(L5_119535, NM(790), SITE(198108))))); }); (t292588 / num(get(L5_119535, NM(4436), SITE(198110)))); }) / z_119539) + 0.3)); }); double lo_119542 = ({ double t292590 = G.DEEP6_6399; Jmax(t292590, (((-num(get(L5_119535, NM(1791), SITE(198111)))) / z_119539) - 0.3)); }); Value c2_119543 = ({ const Value t292591 = self; ({ const Value t292592[] = {Value((({ Value t292593 = element(b_119538, 1.0); (num(t292593) - num(element(b_119538, 0.0))); }) * k_119540)), Value(((hi_119541 - lo_119542) * k_119540))}; invoke(t292591, NM(1618), SITE(198112), t292592, uint32_t(2)); }); }); Value x_119544 = ({ const Value t292594 = c2_119543; ({ const Value t292595[] = {TX(20)}; invoke(t292594, NM(43), SITE(198113), t292595, uint32_t(1)); }); }); Value p_119545 = ({ const Value t292596[] = {x_119544, Value(k_119540)}; construct(G.Pen5_6445, t292596, uint32_t(2)); });
(void)({ const Value t292597 = p_119545; ({ const Value t292598[] = {Value(((-num(element(b_119538, 0.0))) * k_119540)), Value((hi_119541 * k_119540)), Value(function(w22353, "", 1, {q2_119537, b_119538, self}, 2))}; invoke(t292597, NM(81), SITE(198114), t292598, uint32_t(3)); }); });
return made(SHAPE(3067), {c2_119543, b_119538, Value(hi_119541), Value(lo_119542)});
}
// function 186395
Value w22389(const Call& c) { (void)c;   const Value q2_119812 = c.fn->held_()[0];  Value p_119818 = c[0]; 
return ({ const Value t293308 = p_119818; ({ const Value t293309[] = {Value(0.02), Value(0.016), Value(function(w22390, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_119812))))}; invoke(t293308, NM(664), SITE(198755), t293309, uint32_t(4)); }); });
}
// man2 187393
Value w22533(const Call& c) { Globals& G = *now_; (void)c;     Value p_120361 = c[0]; Value a2_120362 = c[1]; Value who3_120363 = c[2]; Value t294631 = c[3]; if (t294631.undef()) t294631 = Value(object()); Value o_120364 = t294631; Value t294632 = c[4]; if (t294632.undef()) t294632 = Value(0.0); Value y_120365 = t294632; 
Value q2_120366 = ({ Obj* t294633 = object(2); copyInto(t294633, ({ const Value t294635 = ({ const Value t294634 = element(G.WHO2_6529, who3_120363); truthy(t294634) ? t294634 : element(G.LOOKS6_6282, who3_120363); }); truthy(t294635) ? t294635 : get(G.LOOKS6_6282, NM(1119), SITE(199651)); })); copyInto(t294633, o_120364); Value{t294633}; });
(void)({ const Value t294638 = ({ const Value t294637 = ({ const Value t294636 = get(o_120364, NM(174), SITE(199652)); truthy(t294636) ? t294636 : Value(0.0); }); set(q2_120366, NM(174), t294637, SITE(199653)); t294637; }); set(q2_120366, NM(502), t294638, SITE(199654)); t294638; });
if ((!truthy(y_120365) && !equal(get(o_120364, NM(239), SITE(199655)), Value(0.0)))) {
(void)({ const Value t294639 = p_120361; ({ const Value t294640[] = {a2_120362, Value(0.32), Value(0.42), Value(0.045)}; invoke(t294639, NM(239), SITE(199656), t294640, uint32_t(4)); }); });
}
(void)({ const Value t294641[] = {p_120361, a2_120362, y_120365, Value(function(w22534, "", 2, {q2_120366}, 2))}; call(G.px2_6402, undefined, t294641, uint32_t(4)); });
return undefined;
}
// function 188114
Value w22647(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120761 = c[0]; 
(void)({ const Value t295571 = p3_120761; ({ const Value t295572[] = {TX(17944), TX(5519)}; invoke(t295571, NM(550), SITE(200041), t295572, uint32_t(2)); }); });
(void)({ const Value t295573 = p3_120761; ({ const Value t295574[] = {Value(0.0), Value(0.0), Value(0.2), TX(4353)}; invoke(t295573, NM(171), SITE(200042), t295574, uint32_t(4)); }); });
(void)({ const Value t295575 = p3_120761; ({ const Value t295576[] = {Value(0.0), Value(0.0), Value(0.05), TX(1840)}; invoke(t295575, NM(171), SITE(200043), t295576, uint32_t(4)); }); });
{ double i_120762 = 0.0;
for (; (i_120762 < 5.0); (i_120762 = (i_120762 + 1.0))) {
(void)({ const Value t295578 = p3_120761; ({ const Value t295579[] = {Value(0.0), Value(0.0), Value(function(w22648, "", 1, {}, 2)), Value((({ double t295580 = i_120762; (t295580 * num(G.TAU87_6519)); }) / 5.0))}; invoke(t295578, NM(664), SITE(200044), t295579, uint32_t(4)); }); });
} }
(void)({ const Value t295581 = p3_120761; ({ const Value t295582[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17945), Value(0.022)}; invoke(t295581, NM(117), SITE(200045), t295582, uint32_t(3)); }); });
(void)({ const Value t295583 = p3_120761; ({ const Value t295584[] = {Value(0.175), Value(0.365), Value(0.018), TX(17945), G.INK21_6520, Value(0.006)}; invoke(t295583, NM(171), SITE(200046), t295584, uint32_t(6)); }); });
return undefined;
}
// stars 189112
Value w22778(const Call& c) { Globals& G = *now_; (void)c;     Value p_121142 = c[0]; Value w_121143 = c[1]; Value h4_121144 = c[2]; Value y_121145 = c[3]; Value t296589 = c[4]; if (t296589.undef()) t296589 = Value(40.0); Value n3_121146 = t296589; 
{ double i_121147 = 0.0;
for (; less(Value(i_121147), n3_121146, 0); (i_121147 = (i_121147 + 1.0))) {
(void)({ const Value t296591 = p_121142; ({ const Value t296592[] = {Value((num(({ const Value t296593[] = {Value(7.0), Value(i_121147)}; call(G.hash_268, undefined, t296593, uint32_t(2)); })) * num(w_121143))), ({ const Value t296594[] = {y_121145, h4_121144, ({ const Value t296595[] = {Value(8.0), Value(i_121147)}; call(G.hash_268, undefined, t296595, uint32_t(2)); })}; call(G.mix38_6577, undefined, t296594, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18108), Value((0.3 + (0.5 * num(({ const Value t296596[] = {Value(9.0), Value(i_121147)}; call(G.hash_268, undefined, t296596, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t296591, NM(61), SITE(200509), t296592, uint32_t(6)); }); });
} }
return undefined;
}
// function 189169
Value w22791(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121204 = c.fn->held_()[0];  Value p2_121205 = c[0]; 
(void)({ const Value t296705 = p2_121205; ({ const Value t296706[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17446)}; invoke(t296705, NM(61), SITE(200558), t296706, uint32_t(5)); }); });
(void)({ const Value t296707[] = {p2_121205, Value((-1.1)), Value(2.2), Value(2.7), TX(18119), Value(0.22)}; call(G.planks3_6551, undefined, t296707, uint32_t(6)); });
(void)({ const Value t296708 = p2_121205; ({ const Value t296709[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17834)}; invoke(t296708, NM(61), SITE(200559), t296709, uint32_t(5)); }); });
(void)({ const Value t296710 = p2_121205; ({ const Value t296711[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_121204, NM(66), SITE(200560))) ? TX(4426) : TX(18120))}; invoke(t296710, NM(61), SITE(200561), t296711, uint32_t(5)); }); });
for (Walk t296712(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t296712.next();) { Value x_121206 = t296712.now();
(void)({ const Value t296713 = p2_121205; ({ const Value t296714[] = {Value((num(x_121206) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(18121), Value(0.0)}; invoke(t296713, NM(61), SITE(200562), t296714, uint32_t(6)); }); });
}
(void)({ const Value t296715 = p2_121205; ({ const Value t296716[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4784)}; invoke(t296715, NM(124), SITE(200563), t296716, uint32_t(2)); }); });
(void)({ const Value t296717 = p2_121205; ({ const Value t296718[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1840)}; invoke(t296717, NM(61), SITE(200564), t296718, uint32_t(5)); }); });
(void)({ const Value t296719 = p2_121205; ({ const Value t296720[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1873)}; invoke(t296719, NM(61), SITE(200565), t296720, uint32_t(5)); }); });
if (!truthy(get(o_121204, NM(294), SITE(200566)))) {
{
(void)({ Arr* t296721 = array(5); t296721->push(p2_121205); t296721->push(Value(0.0)); t296721->push(Value(2.32)); t296721->push(Value(0.29)); spread(t296721, ({ const Value t296722 = get(o_121204, NM(502), SITE(200567)); truthy(t296722) ? t296722 : listed({Value(10.0), Value(0.0)}); })); const Value t296721r = call(G.clockface_6594, undefined, t296721->a, uint32_t(t296721->n)); keep(t296721); t296721r; });
}
}
(void)({ const Value t296723 = p2_121205; ({ const Value t296724[] = {TX(4461), Value(0.0), Value(2.78), Value(0.2), TX(18122)}; invoke(t296723, NM(174), SITE(200568), t296724, uint32_t(5)); }); });
return undefined;
}
// back 189990
Value w22937(const Call& c) { Globals& G = *now_; (void)c;     Value p_121584 = c[0]; Value w_121585 = c[1]; Value h4_121586 = c[2]; Value q2_121587 = c[3]; 
(void)({ const Value t297879[] = {p_121584, Value((-0.1)), add(w_121585, Value(0.2)), add(h4_121586, Value(0.2)), TX(17559)}; call(G.block7_6542, undefined, t297879, uint32_t(5)); });
(void)({ const Value t297880 = p_121584; ({ const Value t297881[] = {Value((-0.1)), Value((-2.0)), add(w_121585, Value(0.2)), Value(2.0), ({ const Value t297882 = p_121584; ({ const Value t297883[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18342)}), listed({Value(1.0), TX(18343)})}; invoke(t297882, NM(127), SITE(201085), t297883, uint32_t(6)); }); }), Value(0.0)}; invoke(t297880, NM(61), SITE(201086), t297881, uint32_t(6)); }); });
(void)({ const Value t297884 = p_121584; ({ const Value t297885[] = {Value(2.35), Value(1.35), Value(function(w22938, "", 1, {}, 2))}; invoke(t297884, NM(664), SITE(201087), t297885, uint32_t(3)); }); });
(void)({ const Value t297886 = p_121584; ({ const Value t297887[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t297888 = p_121584; ({ const Value t297889[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18314)}), listed({Value(1.0), TX(18313)})}; invoke(t297888, NM(127), SITE(201088), t297889, uint32_t(6)); }); }), TX(18131), Value(0.0), Value(0.06)}; invoke(t297886, NM(61), SITE(201089), t297887, uint32_t(8)); }); });
(void)({ const Value t297890 = p_121584; ({ const Value t297891[] = {Value(0.22), Value(0.0), Value(function(w22939, "", 1, {}, 2))}; invoke(t297890, NM(664), SITE(201090), t297891, uint32_t(3)); }); });
if (truthy(get(q2_121587, NM(1062), SITE(201091)))) {
(void)({ const Value t297892[] = {p_121584, get(q2_121587, NM(1062), SITE(201092)), Value(4.4), Value(1.0)}; call(G.auto_6534, undefined, t297892, uint32_t(4)); });
}
return undefined;
}
// launch 190101
Value w22956(const Call& c) { (void)c;      
return f6791(1.0);
}
// back 190139
Value w22962(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121642 = c.fn->held_()[0];  Value p_121643 = c[0]; Value w_121644 = c[1]; Value h4_121645 = c[2]; 
(void)({ const Value t298069[] = {p_121643, w_121644, h4_121645, made(SHAPE(3170), {listed({TX(18363), TX(18364)}), listed({TX(18365), TX(18366)}), TX(18367), TX(18368), TX(18369)})}; call(G.strip3_6612, undefined, t298069, uint32_t(4)); });
(void)({ const Value t298070[] = {p_121643, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3124), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6595, undefined, t298070, uint32_t(5)); });
for (Walk t298071(listed({Value(4.4), Value(6.6)})); t298071.next();) { Value a2_121646 = t298071.now();
(void)({ const Value t298072[] = {p_121643, a2_121646, Value(0.4), Value(2.5)}; call(G.lamppost_6593, undefined, t298072, uint32_t(4)); });
}
if (equal(e_121642, TX(3239))) {
{
(void)({ const Value t298073 = p_121643; ({ const Value t298074[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1840)}; invoke(t298073, NM(61), SITE(201173), t298074, uint32_t(5)); }); });
(void)({ const Value t298075 = p_121643; ({ const Value t298076[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(12175)}; invoke(t298075, NM(61), SITE(201174), t298076, uint32_t(5)); }); });
(void)({ const Value t298077 = p_121643; ({ const Value t298078[] = {TX(18370), Value(7.1), Value(0.89), Value(0.07), TX(17858)}; invoke(t298077, NM(174), SITE(201175), t298078, uint32_t(5)); }); });
}
}
return undefined;
}
// menu 190907
Value w23113(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122120 = c[0]; 
return ({ const Value t299225[] = {Value(0.84), Value(0.0), Value(function(w23114, "", 4, {}, 2)), made(SHAPE(3176), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1139), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4708), Value((-12.0)), Value(0.7)})}), Value(function(w23117, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299225, uint32_t(4)); });
}
// function 191248
Value w23180(const Call& c) { (void)c;     Value a2_122324 = c[0]; Value b_122325 = c[1]; 
return Value(({ Value t299740 = element(a2_122324, 0.0); (num(t299740) - num(element(b_122325, 0.0))); }));
}
// frame 191359
Value w23198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122387 = c[0]; 
if (truthy(({ const Value t299904 = ({ const Value t299903 = ({ const bool t299898 = !truthy(get(get(self, NM(476), SITE(202139)), NM(2016), SITE(202140))); t299898 ? Value(t299898) : get(global(NM(5), SITE(202141)), NM(1158), SITE(202142)); }); truthy(t299903) ? t299903 : ({ Value t299900; t299900 = ({ const Value t299901 = get(self, NM(3851), SITE(202143)); const Value t299902 = get(t299901, NM(3151), SITE(202144)); if (t299902.none()) goto L299899; call(t299902, t299901, nullptr, uint32_t(0)); }); L299899: t299900; }); }); truthy(t299904) ? t299904 : Value(!truthy(get(self, NM(550), SITE(202145)))); }))) {
return undefined;
}
Value w_122388 = get(get(self, NM(186), SITE(202146)), NM(3841), SITE(202147));
if (!truthy(w_122388)) {
return undefined;
}
if ((!equal(w_122388, get(self, NM(4), SITE(202148))) || ({ Value t299905 = get(self, NM(2811), SITE(202149)); !equal(t299905, global(NM(422), SITE(202150))); }))) {
{
(void)({ const Value t299906 = w_122388; set(self, NM(4), t299906, SITE(202151)); t299906; });
(void)({ const Value t299907 = global(NM(422), SITE(202152)); set(self, NM(2811), t299907, SITE(202153)); t299907; });
(void)({ const Value t299908 = null; set(self, NM(481), t299908, SITE(202154)); t299908; });
(void)({ const bool t299909 = true; set(self, NM(1390), Value(t299909), SITE(202155)); t299909; });
}
}
if (!truthy(get(self, NM(1132), SITE(202156)))) {
{
if (truthy(get(self, NM(1390), SITE(202157)))) {
{
(void)({ const bool t299910 = false; set(self, NM(1390), Value(t299910), SITE(202158)); t299910; });
(void)({ const Value t299911 = self; invoke(t299911, NM(451), SITE(202159), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_122389 = ({ const Value t299913 = add(({ const Value t299912 = get(self, NM(1069), SITE(202160)); truthy(t299912) ? t299912 : Value(0.0); }), dt_122387); set(self, NM(1069), t299913, SITE(202161)); t299913; });
if (less(s2_122389, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t299914 = 0.0; set(self, NM(1069), Value(t299914), SITE(202162)); t299914; });
(void)({ const Value t299915 = self; const Value t299917 = get(t299915, NM(174), SITE(202163)); const Value t299918 = add(t299917, Value(Jmin(num(s2_122389), 0.1))); set(t299915, NM(174), t299918, SITE(202164)); t299918; });
(void)({ const Value t299919 = self; const Value t299921 = get(t299919, NM(2024), SITE(202165)); const Value t299922 = add(t299921, Value(Jmin(num(s2_122389), 0.1))); set(t299919, NM(2024), t299922, SITE(202166)); t299922; });
Value snd_122390 = get(get(self, NM(3851), SITE(202167)), NM(1113), SITE(202168));
(void)({ Value t299924; t299924 = ({ const Value t299925 = snd_122390; if (t299925.none()) goto L299923; ({ const Value t299926[] = {TX(4395), get(self, NM(2116), SITE(202169))}; invoke(t299925, NM(137), SITE(202170), t299926, uint32_t(2)); }); }); L299923: t299924; });
while ((({ Value t299927 = get(self, NM(4022), SITE(202171)); less(t299927, lengthOf(get(get(self, NM(876), SITE(202172)), NM(2345), SITE(202173)), SITE(202174)), 0); }) && ({ Value t299929 = element(({ Value t299928 = get(get(self, NM(876), SITE(202175)), NM(2345), SITE(202176)); element(t299928, get(self, NM(4022), SITE(202177))); }), 0.0); less(t299929, get(self, NM(174), SITE(202178)), 2); }))) {
{
const Value t299935 = listOf(({ Value t299934 = get(get(self, NM(876), SITE(202179)), NM(2345), SITE(202180)); element(t299934, ({ const Value t299930 = self; const double t299932 = num(get(t299930, NM(4022), SITE(202181))); const double t299933 = (t299932 + 1.0); set(t299930, NM(4022), Value(t299933), SITE(202182)); t299932; })); })); Value k_122391 = element(t299935, 1.0); Value dB_122392 = element(t299935, 2.0); Value t299936 = element(t299935, 3.0); if (t299936.undef()) t299936 = Value(0.5); Value side8_122393 = t299936; Value t299937 = element(t299935, 4.0); if (t299937.undef()) t299937 = Value(0.0); Value behind6_122394 = t299937;
if (truthy(snd_122390)) {
{
(void)({ const Value t299938 = (truthy(behind6_122394) ? TX(3122) : TX(4395)); set(snd_122390, NM(673), t299938, SITE(202183)); t299938; });
(void)({ const Value t299939 = snd_122390; ({ const Value t299940[] = {k_122391, Value((num(dB_122392) - 3.0)), side8_122393, Value(function(w23199, "", 0, {}, 2)), null, made(SHAPE(3062), {behind6_122394})}; invoke(t299939, NM(1103), SITE(202184), t299940, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t299942; t299942 = ({ const Value t299943 = snd_122390; if (t299943.none()) goto L299941; ({ const Value t299944[] = {Value(array())}; invoke(t299943, NM(1307), SITE(202185), t299944, uint32_t(1)); }); }); L299941: t299942; });
(void)({ const Value t299945 = self; invoke(t299945, NM(451), SITE(202186), nullptr, uint32_t(0)); });
return undefined;
}
// live 191894
Value w23288(const Call& c) { Globals& G = *now_; (void)c;     Value p_122694 = c[0]; Value t_122695 = c[1]; 
return ({ const Value t300795 = p_122694; ({ const Value t300796[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t300797[] = {Value((num(t_122695) * 1.1))}; call(G.sin13_6661, undefined, t300797, uint32_t(1)); }))))), Value(function(w23289, "", 1, {t_122695}, 2)), Value((0.008 * num(({ const Value t300798[] = {Value((num(t_122695) * 0.9))}; call(G.sin13_6661, undefined, t300798, uint32_t(1)); }))))}; invoke(t300795, NM(664), SITE(202975), t300796, uint32_t(4)); }); });
}
// at18 192046
Value w23321(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122810 = c[0]; Value W9_122811 = c[1]; Value o_122812 = c[2]; 
return ({ Obj* t301047 = object(7); t301047->put(NM(4), W9_122811); t301047->put(NM(433), Value(0.5)); t301047->put(NM(1243), element(G.AMB_6686, 5.0)); t301047->put(NM(197), listed({listed({Value(1.6), Value(1.6), Value(2.4), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.35)}), listed({Value((num(W9_122811) * 0.72)), Value(1.4), Value((num(W9_122811) * 0.4)), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)})})); t301047->put(NM(101), Value(7.0)); copyInto(t301047, o_122812); t301047->put(NM(158), Value(function(w23322, "back", 3, {o_122812}, 2))); Value{t301047}; });
}
// function 192093
Value w23332(const Call& c) { Globals& G = *now_; (void)c;   const Value p_122836 = c.fn->held_()[0]; const double X_122834 = num(c.fn->held_()[1]); const double gap3_122832 = num(c.fn->held_()[2]); const Value t_122837 = c.fn->held_()[3];  Value c2_122843 = c[0]; Value k_122844 = c[1]; 
if (truthy(c2_122843)) {
(void)({ const Value t301107 = p_122836; ({ const Value t301108[] = {Value(({ double t301110 = ((X_122834 - 0.05) - (num(add(k_122844, Value(0.5))) * gap3_122832)); (t301110 - (num(({ const Value t301109[] = {c2_122843}; call(G.long3_6532, undefined, t301109, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w23333, "", 1, {c2_122843, k_122844, t_122837}, 2)), Value(0.0), Value(0.94)}; invoke(t301107, NM(664), SITE(203100), t301108, uint32_t(5)); }); });
}
return undefined;
}
// hint 192980
Value w23496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_123190 = ({ Arr* t302369 = array(2); t302369->push(get(self, NM(103), SITE(204250))); spread(t302369, get(self, NM(81), SITE(204251))); const Value t302369r = call(G.hint_8311, undefined, t302369->a, uint32_t(t302369->n)); keep(t302369); t302369r; });
return (truthy(t_123190) ? glue({TX(18930), ({ const Value t302370[] = {t_123190}; call(G.h3_6722, undefined, t302370, uint32_t(1)); }), TX(2803)}) : TX(2));
}
// curveOf 193447
Value w23652(const Call& c) { Globals& G = *now_; (void)c;     Value i_123519 = c[0]; 
Value t_123520 = ({ const Value t303458[] = {i_123519}; call(G.tuneOf_6771, undefined, t303458, uint32_t(1)); }); Value k_123521 = glue({get(t_123520, NM(2054), SITE(205326)), TX(254), get(t_123520, NM(2006), SITE(205327))});
Value s2_123522 = ({ const Value t303459 = G.store4_5146; ({ const Value t303460[] = {add(TX(14145), i_123519), null}; invoke(t303459, NM(75), SITE(205328), t303460, uint32_t(2)); }); });
return (truthy(({ const Value t303461 = s2_123522; !truthy(t303461) ? t303461 : Value(equal(get(s2_123522, NM(221), SITE(205330)), k_123521)); })) ? get(s2_123522, NM(2050), SITE(205329)) : null);
}
// function 193465
Value w23655(const Call& c) { (void)c;   const Value c2_123524 = c.fn->held_()[0];  Value b_123525 = c[0]; 
return Value(({ Value t303480 = get(b_123525, NM(495), SITE(205350)); equal(t303480, get(c2_123524, NM(495), SITE(205351))); }));
}
// function 193591
Value w23663(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303515 = G.fresh4_6783; invoke(t303515, NM(774), SITE(205403), nullptr, uint32_t(0)); });
}
// function 194169
Value w23704(const Call& c) { (void)c;     Value p_123594 = c[0]; 
return Value(({ Value t303955 = global(NM(10), SITE(205783)); (num(t303955) - num(get(({ const Value t303954 = p_123594; invoke(t303954, NM(11), SITE(205784), nullptr, uint32_t(0)); }), NM(13), SITE(205785)))); }));
}
// lampStep 194647
Value w23769(const Call& c) { Globals& G = *now_; (void)c;     Value t_123677 = c[0]; Value dark5_123678 = c[1]; 
bool p_123679 = less(get(t_123677, NM(449), SITE(206160)), Value(0.0), 1);
(void)({ Value t304339 = G.lamps3_6901; ({ const bool t304338 = !!truthy(dark5_123678); set(t304339, NM(65), Value(t304338), SITE(206161)); t304338; }); });
{
Value m3_123681 = call(G.byHand_6894, undefined, nullptr, uint32_t(0));
if (!equal(m3_123681, get(G.lamps3_6901, NM(1891), SITE(206162)))) {
{
(void)({ const Value t304340 = m3_123681; set(G.lamps3_6901, NM(1891), t304340, SITE(206163)); t304340; });
(void)({ Value t304342 = G.lamps3_6901; ({ const bool t304341 = !truthy(m3_123681); set(t304342, NM(1487), Value(t304341), SITE(206164)); t304341; }); });
if (truthy(m3_123681)) {
(void)({ Value t304344 = G.lamps3_6901; ({ const bool t304343 = less(get(G.lamps3_6901, NM(433), SITE(206165)), Value(0.0), 1); set(t304344, NM(2526), Value(t304343), SITE(206166)); t304343; }); });
}
}
}
}
if (!p_123679) {
{
(void)({ Value t304346 = G.lamps3_6901; ({ const bool t304345 = !truthy(get(G.lamps3_6901, NM(1891), SITE(206167))); set(t304346, NM(1487), Value(t304345), SITE(206168)); t304345; }); });
(void)call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
}
} else {
if (truthy(({ const Value t304349 = ({ const Value t304348 = ({ const Value t304347 = dark5_123678; !truthy(t304347) ? t304347 : get(G.lamps3_6901, NM(1891), SITE(206169)); }); !truthy(t304348) ? t304348 : Value(!truthy(get(G.lamps3_6901, NM(2526), SITE(206170)))); }); !truthy(t304349) ? t304349 : Value(less(get(t_123677, NM(2532), SITE(206171)), Value(0.0), 1)); }))) {
(void)({ const Value t304350[] = {TX(1781), TX(19253), TX(644)}; call(G.nudge_6896, undefined, t304350, uint32_t(3)); });
}
}
(void)({ Value t304353 = G.lamps3_6901; ({ const double t304352 = (truthy(({ const bool t304351 = p_123679; !t304351 ? Value(t304351) : (truthy(get(G.lamps3_6901, NM(1487), SITE(206173))) ? dark5_123678 : get(G.lamps3_6901, NM(2526), SITE(206172))); })) ? 1.0 : 0.0); set(t304353, NM(433), Value(t304352), SITE(206174)); t304352; }); });
(void)({ Value t304355 = G.lamps3_6901; ({ const bool t304354 = (p_123679 && less(get(t_123677, NM(38), SITE(206175)), Value(0.0), 0)); set(t304355, NM(158), Value(t304354), SITE(206176)); t304354; }); });
(void)({ Value t304357 = G.lamps3_6901; ({ const double t304356 = (p_123679 ? Jmax((less(get(t_123677, NM(392), SITE(206178)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_123677, NM(392), SITE(206177))))) : 0.0), 0.0) : 0.0); set(t304357, NM(392), Value(t304356), SITE(206179)); t304356; }); });
(void)({ Value t304359 = G.LAMP10_6906; ({ const bool t304358 = (!!truthy(get(get(G.S43_6763, NM(1137), SITE(206180)), NM(411), SITE(206181))) && !truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))); set(t304359, NM(1158), Value(t304358), SITE(206182)); t304358; }); });
Value b_123680 = G.LIGHTS2_6907;
if (({ Value t304362 = ({ const Value t304360 = get(b_123680, NM(18), SITE(206183)); ({ const Value t304361[] = {TX(2612)}; invoke(t304360, NM(2082), SITE(206184), t304361, uint32_t(1)); }); }); !equal(t304362, Value(less(get(G.lamps3_6901, NM(433), SITE(206185)), Value(0.0), 1))); })) {
{
(void)({ const Value t304363 = get(b_123680, NM(18), SITE(206186)); ({ const Value t304364[] = {TX(2612), Value(less(get(G.lamps3_6901, NM(433), SITE(206187)), Value(0.0), 1))}; invoke(t304363, NM(19), SITE(206188), t304364, uint32_t(2)); }); });
(void)({ const Value t304365 = b_123680; ({ const Value t304366[] = {TX(5170), Value(less(get(G.lamps3_6901, NM(433), SITE(206189)), Value(0.0), 1))}; invoke(t304365, NM(106), SITE(206190), t304366, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195293
Value w23872(const Call& c) { Globals& G = *now_; (void)c;   const Value k_123765 = c.fn->held_()[0]; const Value on14_123768 = c.fn->held_()[1];  const Value t304824 = listOf(c[0]); Value v_123779 = element(t304824, 0.0); Value t_123780 = element(t304824, 1.0); 
return glue({TX(19310), k_123765, TX(19302), v_123779, TX(5155), (truthy(({ const Value t304825[] = {v_123779, on14_123768}; call(G.isOn_7003, undefined, t304825, uint32_t(2)); })) ? TX(2612) : TX(2)), TX(2980), ({ const Value t304826[] = {v_123779, on14_123768}; call(G.isOn_7003, undefined, t304826, uint32_t(2)); }), TX(5097), t_123780, TX(5149)});
}
// level 195369
Value w23918(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19410), ({ const Value t305066 = ({ const Value t305064 = G.LEVELS3_4795; ({ const Value t305065[] = {Value(function(w23919, "", 2, {}, 2))}; invoke(t305064, NM(16), SITE(206825), t305065, uint32_t(1)); }); }); ({ const Value t305067[] = {TX(2)}; invoke(t305066, NM(17), SITE(206826), t305067, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t305069[] = {get(G.S43_6763, NM(702), SITE(206830)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t305069, uint32_t(2)); }), SITE(206831))) ? glue({TX(19411), get(G.S43_6763, NM(702), SITE(206827)), TX(19412), get(({ Value t305068 = G.LEVELS3_4795; element(t305068, get(G.S43_6763, NM(702), SITE(206828))); }), NM(91), SITE(206829)), TX(5146)}) : TX(2)), TX(19413)});
}
// rumbleAsk 195427
Value w23953(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305279[] = {TX(19577), TX(19578), listed({listed({Value(0.0), TX(19303)}), listed({Value(2.0), TX(19579)}), listed({Value(1.0), TX(19429)}), listed({Value(3.0), TX(19580)})}), get(get(G.S43_6763, NM(2566), SITE(207017)), NM(3607), SITE(207018)), (truthy(get(G.pad2_7152, NM(220), SITE(207019))) ? TX(2) : call(G.RUMBLES_7034, undefined, nullptr, uint32_t(0)))}; call(G.ask_7009, undefined, t305279, uint32_t(5)); }), (truthy(({ const Value t305282 = get(G.pad2_7152, NM(220), SITE(207022)); !truthy(t305282) ? t305282 : get(get(G.S43_6763, NM(2566), SITE(207023)), NM(3607), SITE(207024)); })) ? glue({TX(19581), (truthy(({ const Value t305281 = get(G.rum_7151, NM(2317), SITE(207020)); truthy(t305281) ? t305281 : Value(equal(({ const Value t305280 = G.rum_7151; invoke(t305280, NM(907), SITE(207021), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(2963), call(G.RUMBLES_7034, undefined, nullptr, uint32_t(0)), TX(2964)}) : TX(2))}) : TX(2))});
}
// function 196166
Value w24063(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_124030 = c.fn->held_()[0];  Value k_124031 = c[0]; Value v_124032 = c[1]; Value over25_124033 = c[2]; 
return (truthy(({ const Value t306030 = ({ const bool t306029 = equal(k_124031, TX(5200)); !t306029 ? Value(t306029) : get(G.onGrid2_6817, NM(1567), SITE(207627)); }); !truthy(t306030) ? t306030 : Value(!truthy(get(v_124032, NM(2231), SITE(207628)))); })) ? ({ 0.0; undefined; }) : (truthy(({ const bool t306028 = G.shut2_6778; !t306028 ? Value(t306028) : ({ const Value t306027 = ({ const Value t306016 = G.CAR3_7086; ({ const Value t306017[] = {k_124031}; invoke(t306016, NM(84), SITE(207623), t306017, uint32_t(1)); }); }); truthy(t306027) ? t306027 : Value((equal(k_124031, TX(3009)) && ((equal(({ Value t306019; t306019 = ({ const Value t306020 = v_124032; if (t306020.none()) goto L306018; get(t306020, NM(152), SITE(207624)); }); L306018: t306019; }), Value(6.0)) || equal(({ Value t306022; t306022 = ({ const Value t306023 = v_124032; if (t306023.none()) goto L306021; get(t306023, NM(152), SITE(207625)); }); L306021: t306022; }), Value(70.0))) || equal(({ Value t306025; t306025 = ({ const Value t306026 = v_124032; if (t306026.none()) goto L306024; get(t306026, NM(152), SITE(207626)); }); L306024: t306025; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t306015[] = {k_124031, v_124032, over25_124033}; call(send2_124030, undefined, t306015, uint32_t(3)); })));
}
// alive 196204
Value w24093(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t306088; t306088 = ({ const Value t306089 = get(G.host4_6744, NM(2205), SITE(207692)); if (t306089.none()) goto L306087; get(t306089, NM(777), SITE(207693)); }); L306087: t306088; }), TX(14432)));
}
// upWord 197069
Value w24237(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124217 = (truthy(({ const Value t306811 = get(G.body2_6737, NM(18), SITE(208262)); ({ const Value t306812[] = {TX(5058)}; invoke(t306811, NM(2082), SITE(208263), t306812, uint32_t(1)); }); })) ? ({ const Value t306808 = G.pad2_7152; ({ const Value t306809[] = {element(({ const Value t306810[] = {get(get(G.pad2_7152, NM(16), SITE(208259)), NM(145), SITE(208260))}; call(G.codes_5586, undefined, t306810, uint32_t(1)); }), 0.0)}; invoke(t306808, NM(91), SITE(208261), t306809, uint32_t(1)); }); }) : TX(2));
return (truthy(b_124217) ? glue({b_124217, TX(19815)}) : TX(19816));
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f152, "eight.js:7 run9"},
{(const void*)w217, "bones.js:90 function"},
{(const void*)f564, "germanydom.js:13 tower"},
{(const void*)f615, "window.js:20 hall"},
{(const void*)f627, "germanyland.js:84 X"}, {(const void*)w627, "germanyland.js:84 X"},
{(const void*)w814, "road.js:219 function"},
{(const void*)f877, "roadcars.js:173 limb4"},
{(const void*)f931, "figure.js:145 figure2"},
{(const void*)f1145, "roadbeasts.js:42 beast"}, {(const void*)w1145, "roadbeasts.js:42 beast"},
{(const void*)f1151, "nature.js:18 tamed"},
{(const void*)f1189, "stationroom.js:83 put7"},
{(const void*)f1234, "roadstop.js:33 H7"},
{(const void*)w1479, "stationlocal.js:141 function"},
{(const void*)w1621, "stationwild.js:55 function"},
{(const void*)g1629, "stationwild.js:56 function"}, {(const void*)w1629, "stationwild.js:56 function"},
{(const void*)w1643, "stationwild.js:60 function"},
{(const void*)w1707, "stationrest.js:58 function"},
{(const void*)g1715, "stationrest.js:62 function"}, {(const void*)w1715, "stationrest.js:62 function"},
{(const void*)g1719, "stationrest.js:63 function"}, {(const void*)w1719, "stationrest.js:63 function"},
{(const void*)w1788, "stationmoonrest.js:40 function"},
{(const void*)g1815, "stationplays.js:48 rider2"}, {(const void*)w1815, "stationplays.js:48 rider2"},
{(const void*)g1816, "stationplays.js:68 walkies"}, {(const void*)w1816, "stationplays.js:68 walkies"},
{(const void*)w1863, "stationmoon.js:30 function"},
{(const void*)w1869, "stationmoon.js:31 function"},
{(const void*)f1989, "clouds.js:231 unlike3"},
{(const void*)f2215, "roadpaint.js:110 lit8"},
{(const void*)f2257, "roadview.js:168 hornOn"},
{(const void*)w2361, "roadview.js:497 function"},
{(const void*)f2362, "roadview.js:497 dim15"},
{(const void*)f2399, "roadview.js:570 put7"},
{(const void*)w2403, "roadview.js:571 function"},
{(const void*)f2447, "roadview.js:653 folk4"}, {(const void*)w2447, "roadview.js:653 folk4"},
{(const void*)w2517, "roadview.js:790 function"},
{(const void*)w2523, "roadview.js:808 function"},
{(const void*)f2541, "roadview.js:832 headlamp"}, {(const void*)w2541, "roadview.js:832 headlamp"},
{(const void*)f2571, "roadview.js:194 PX"}, {(const void*)w2571, "roadview.js:194 PX"},
{(const void*)w2645, "roadview.js:329 laneSign"},
{(const void*)f2721, "roadview.js:966 no"},
{(const void*)f2789, "nevadaview.js:129 ledges"},
{(const void*)w2825, "nevadaland.js:40 function"},
{(const void*)f2846, "nevadaland.js:68 pinewood"},
{(const void*)w2861, "nevadaland.js:107 function"},
{(const void*)w2889, "nevadaland.js:161 function"},
{(const void*)f2927, "nevadasights.js:168 X"},
{(const void*)f2965, "rider.js:3 rider5"},
{(const void*)w2996, "africalittles.js:107 function"},
{(const void*)w3043, "stalls.js:36 tarp"},
{(const void*)f3075, "asiaview.js:99 hi"},
{(const void*)f3085, "asiaview.js:114 r4"},
{(const void*)f3153, "asiaplaces.js:30 plume"},
{(const void*)f3160, "asiaplaces.js:49 mat5"}, {(const void*)w3160, "asiaplaces.js:49 mat5"},
{(const void*)w3245, "africaplaces.js:108 function"},
{(const void*)f3489, "mooncity.js:115 cyclists"},
{(const void*)w3505, "mooncity.js:128 function"},
{(const void*)f3542, "mooncity.js:179 y"},
{(const void*)f3565, "mooncity.js:199 clear2"},
{(const void*)f3574, "mooncity.js:212 X"},
{(const void*)w3591, "mooncity.js:231 function"},
{(const void*)f3623, "moonsky.js:47 comet"},
{(const void*)f3630, "moonsky.js:68 h4"},
{(const void*)f3649, "moonlockview.js:86 section"},
{(const void*)f3694, "dreamview.js:21 pet"},
{(const void*)f3810, "japantokyo.js:72 half6"},
{(const void*)f3895, "japantokyo.js:217 g"},
{(const void*)w3950, "japansights.js:43 function"},
{(const void*)f3958, "japansights.js:55 nakamise"}, {(const void*)w3958, "japansights.js:55 nakamise"},
{(const void*)f4056, "coarse.js:76 spot7"},
{(const void*)f4061, "coarse.js:89 pick7"},
{(const void*)w4079, "bridges.js:16 function"},
{(const void*)f4167, "earth.js:89 sheer"},
{(const void*)f4188, "earth.js:115 rows6"},
{(const void*)w4209, "gorge.js:24 function"},
{(const void*)f4420, "borewall.js:57 Y"},
{(const void*)w4631, "form3.js:147 function"},
{(const void*)w4684, "form3.js:138 function"},
{(const void*)f4766, "houses.js:55 build6"},
{(const void*)f4781, "lineup.js:41 crew"},
{(const void*)f4785, "lineup.js:51 aside2"},
{(const void*)w4862, "meet.js:82 function"},
{(const void*)w4984, "wetland.js:12 e"},
{(const void*)f4985, "wetland.js:13 lev"},
{(const void*)w5119, "solid.js:65 function"},
{(const void*)w5136, "solid.js:72 function"},
{(const void*)w5175, "solid.js:84 wide"},
{(const void*)f5208, "solid.js:120 ink3"},
{(const void*)f5460, "radio.js:24 much2"},
{(const void*)w5494, "board.js:69 function"},
{(const void*)w5524, "echo.js:11 function"},
{(const void*)w5636, "builder.js:53 function"},
{(const void*)f5773, "career.js:257 needs"}, {(const void*)w5773, "career.js:257 needs"},
{(const void*)w5810, "career.js:371 function"},
{(const void*)f5812, "career.js:377 drop4"},
{(const void*)w5860, "career.js:655 act2"},
{(const void*)f5907, "career.js:762 won"},
{(const void*)w5937, "career.js:863 function"},
{(const void*)w5948, "career.js:892 build"},
{(const void*)w6048, "shoprudy.js:34 function"},
{(const void*)w6206, "shopollie.js:132 function"},
{(const void*)f6327, "shophome.js:107 extras3"}, {(const void*)w6327, "shophome.js:107 extras3"},
{(const void*)w6370, "shopshed.js:136 view"},
{(const void*)w6496, "shopshed.js:280 function"},
{(const void*)f6616, "shopacts.js:109 rollbar"}, {(const void*)w6616, "shopacts.js:109 rollbar"},
{(const void*)w6632, "shopacts.js:147 at"},
{(const void*)f6669, "shopdeal.js:25 worn3"},
{(const void*)w6680, "shopdeal.js:66 at"},
{(const void*)w6684, "shopdeal.js:77 function"},
{(const void*)w6697, "shopdeal.js:100 function"},
{(const void*)f6782, "storynear.js:89 crease"},
{(const void*)w6867, "main.js:530 function"},
{(const void*)w6917, "main.js:819 angle"},
{(const void*)w6944, "clocks.js:1 tank"},
{(const void*)w7009, "draw.js:138 draw"},
{(const void*)w7128, "draw.js:342 Y"},
{(const void*)f7205, "dials2.js:129 paper2"},
{(const void*)w7319, "dials2.js:413 live"},
{(const void*)f7374, "dials.js:68 z"},
{(const void*)w7389, "dials.js:87 steel"},
{(const void*)w7428, "dials.js:144 function"},
{(const void*)w7449, "dials.js:172 function"},
{(const void*)w7495, "dials.js:300 back"},
{(const void*)w7499, "dials.js:307 major"},
{(const void*)w7510, "dials.js:327 back"},
{(const void*)w7598, "dials.js:446 live"},
{(const void*)w7661, "clocks.js:6 rad"},
{(const void*)w7751, "clocks.js:240 mark"},
{(const void*)w7753, "clocks.js:242 trip"},
{(const void*)w7762, "clocks.js:267 shine"},
{(const void*)w7771, "clocks.js:275 function"},
{(const void*)w7807, "report.js:16 function"},
{(const void*)w7898, "roadshape.js:78 tracksOf"},
{(const void*)w8233, "traffic.js:321 nose"},
{(const void*)w8242, "traffic.js:348 LOG"},
{(const void*)w8298, "traffic.js:460 nose"},
{(const void*)w8336, "traffic.js:510 lid"},
{(const void*)w8339, "traffic.js:511 function"},
{(const void*)w8361, "traffic.js:555 rear"},
{(const void*)w8469, "eight.js:104 rear"},
{(const void*)f8505, "eight.js:510 q2"},
{(const void*)w8608, "dusk.js:37 shape3"},
{(const void*)w8792, "bikes.js:8 R2"},
{(const void*)w8873, "street.js:216 rear"},
{(const void*)f8954, "icons.js:308 sp"},
{(const void*)w8975, "icons.js:542 front"},
{(const void*)f8980, "icons.js:596 mesh3"},
{(const void*)w9030, "cars3.js:259 bonnet"},
{(const void*)w9096, "cars2.js:428 dash"},
{(const void*)w9105, "groupc.js:11 rod2"},
{(const void*)w9133, "hoods.js:16 hole3"},
{(const void*)w9266, "young.js:15 door"},
{(const void*)w9429, "form.js:43 arcTo"},
{(const void*)w9458, "townside.js:30 function"},
{(const void*)f9505, "townside.js:89 end2"},
{(const void*)w9537, "mould.js:7 colourOf"},
{(const void*)w9554, "water.js:30 sill"},
{(const void*)w9628, "germanyview.js:93 function"},
{(const void*)w9754, "pumproofs.js:39 function"},
{(const void*)w9884, "alpsview.js:80 function"},
{(const void*)f9888, "alpsview.js:85 top3"},
{(const void*)w9934, "alpsview.js:156 busstop"},
{(const void*)w9952, "window.js:6 function"},
{(const void*)w9969, "germanysights.js:39 settlement"},
{(const void*)w9985, "germanysights.js:77 function"},
{(const void*)w10167, "germanylittles.js:30 fishvan"},
{(const void*)w10414, "roadfast.js:55 function"},
{(const void*)w10473, "roadclose.js:91 function"},
{(const void*)w10492, "roadsolid.js:51 where"},
{(const void*)w10561, "roadhand.js:61 road"},
{(const void*)w10628, "roadpast.js:62 near15"},
{(const void*)w10672, "traffic.js:66 takes"},
{(const void*)w10723, "traffic.js:267 clear"},
{(const void*)w10806, "roadage.js:108 function"},
{(const void*)f11171, "stationroom.js:46 most2"},
{(const void*)w11328, "stationlocal.js:35 picnic"},
{(const void*)g11377, "stationplays.js:81 function"}, {(const void*)w11377, "stationplays.js:81 function"},
{(const void*)g11394, "stationplays.js:93 function"}, {(const void*)w11394, "stationplays.js:93 function"},
{(const void*)g11446, "stationplays.js:123 function"}, {(const void*)w11446, "stationplays.js:123 function"},
{(const void*)g11449, "stationplays.js:125 function"}, {(const void*)w11449, "stationplays.js:125 function"},
{(const void*)w11452, "stationplays.js:127 function"},
{(const void*)w11487, "stationlife.js:56 say"},
{(const void*)w11501, "stationlife.js:80 function"},
{(const void*)w11580, "stationlife.js:177 function"},
{(const void*)w11679, "stationlife.js:263 balls"},
{(const void*)w11832, "shopthings.js:1 television"},
{(const void*)w11837, "shopthings.js:1 wallfan"},
{(const void*)w11841, "cloudpaint.js:10 function"},
{(const void*)w11879, "cloudpaint.js:166 fall"},
{(const void*)w11886, "cloudpaint.js:176 function"},
{(const void*)w11959, "weather.js:73 then"},
{(const void*)w11979, "weather.js:130 eye"},
{(const void*)w12030, "wild.js:56 chair"},
{(const void*)w12073, "wild.js:130 wiper"},
{(const void*)w12105, "weatherview.js:58 veilOver"},
{(const void*)w12145, "weatherview.js:151 sky_"},
{(const void*)w12177, "shopthings.js:32 d"},
{(const void*)w12194, "shopthings.js:56 function"},
{(const void*)w12302, "shopwrecks.js:88 function"},
{(const void*)f12345, "cropforms.js:17 r4"},
{(const void*)w12354, "roaddust.js:7 dustOf"},
{(const void*)w12365, "roaddust.js:45 lit"},
{(const void*)w12409, "light.js:29 function"},
{(const void*)w12469, "roadview.js:96 function"},
{(const void*)w12472, "roadview.js:114 between"},
{(const void*)w12474, "roadview.js:117 tan"},
{(const void*)w12523, "roadview.js:190 airOf"},
{(const void*)w12647, "alpsland.js:5 swisslake"},
{(const void*)w12661, "alpsland.js:22 function"},
{(const void*)w12771, "alpslittles.js:72 flock"},
{(const void*)w12788, "alps.js:23 rock"},
{(const void*)w12855, "nevadaview.js:46 ocotillo"},
{(const void*)w13020, "nevadaland.js:37 runs"},
{(const void*)w13038, "nevadaland.js:142 palmRow"},
{(const void*)w13120, "nevadasights.js:17 beds"},
{(const void*)w13172, "nevadasights.js:71 golfcourse"},
{(const void*)w13308, "nevadalittles.js:66 cairns"},
{(const void*)w13561, "africahouses.js:7 window2"},
{(const void*)w13597, "africalittles.js:37 impala"},
{(const void*)w13670, "africalittles.js:94 whalebones"},
{(const void*)w13726, "africaview.js:50 hippos"},
{(const void*)w13746, "africaview.js:67 mosque"},
{(const void*)w13807, "africamarket.js:5 seller"},
{(const void*)f13917, "asiaview.js:50 bark2"},
{(const void*)w13919, "asiaview.js:50 function"},
{(const void*)w14045, "asiaview.js:383 elephant"},
{(const void*)w14073, "asiaview.js:461 function"},
{(const void*)f14140, "asiaplaces.js:195 r4"},
{(const void*)w14164, "asiaplaces.js:216 function"},
{(const void*)f14180, "asiaplaces.js:241 bunch"},
{(const void*)w14285, "africaplaces.js:195 cloth"},
{(const void*)w14324, "africa.js:9 dryDay2"},
{(const void*)w14332, "africa.js:18 mesas"},
{(const void*)w14369, "africa.js:128 dry"},
{(const void*)w14398, "asiabazaar.js:17 function"},
{(const void*)w14403, "asiabazaar.js:23 cane"},
{(const void*)w14427, "asiabazaar.js:52 back2"},
{(const void*)w14452, "asiabazaar.js:76 function"},
{(const void*)w14568, "floridaview.js:154 parasail"},
{(const void*)w14595, "floridaview.js:186 function"},
{(const void*)w14601, "floridaview.js:195 whitechapel"},
{(const void*)f14604, "floridaview.js:198 r4"},
{(const void*)w14727, "floridaplaces.js:38 pool3"},
{(const void*)w14729, "floridaplaces.js:40 springs"},
{(const void*)w14847, "floridaplaces.js:251 pace3"},
{(const void*)w14971, "florida.js:94 function"},
{(const void*)w15008, "moonplace.js:14 function"},
{(const void*)w15281, "moonlockview.js:31 brushes"},
{(const void*)w15530, "japankit.js:101 higan"},
{(const void*)w15588, "japantokyo.js:154 function"},
{(const void*)w15683, "japanplaces.js:63 oysterrafts"},
{(const void*)w15804, "japanlittles.js:100 oden"},
{(const void*)w15872, "japancars.js:44 price"},
{(const void*)w15901, "japan.js:15 bay2"},
{(const void*)w15972, "stamps.js:8 leftHand"},
{(const void*)w15987, "stamps.js:24 function"},
{(const void*)w16036, "coarse.js:84 HOME4"},
{(const void*)w16039, "bridges.js:8 at12"},
{(const void*)w16067, "gorge.js:31 below3"},
{(const void*)w16084, "shuto.js:4 function"},
{(const void*)w16195, "rails.js:74 function"},
{(const void*)w16211, "portal.js:10 over19"},
{(const void*)w16236, "sites.js:33 gable"},
{(const void*)f16270, "sites.js:76 P15"},
{(const void*)w16316, "sites.js:141 tyres"},
{(const void*)w16344, "sites.js:184 up"},
{(const void*)w16415, "stop.js:58 function"},
{(const void*)w16442, "close.js:19 function"},
{(const void*)w16506, "moon.js:65 ARC"},
{(const void*)f16512, "moon.js:69 glowed"},
{(const void*)w16526, "moon.js:74 function"},
{(const void*)w16554, "moon.js:108 function"},
{(const void*)w16574, "moon.js:125 dome"},
{(const void*)w16577, "moon.js:126 function"},
{(const void*)w16615, "moon.js:152 function"},
{(const void*)w16641, "moon.js:158 o"},
{(const void*)w16908, "scene.js:46 drop"},
{(const void*)w16976, "scene.js:168 f3"},
{(const void*)w17053, "scene.js:232 function"},
{(const void*)f17088, "scene.js:269 B14"},
{(const void*)f17110, "scene.js:292 dim15"},
{(const void*)w17437, "mirror.js:17 at"},
{(const void*)w17551, "yard.js:18 beam"},
{(const void*)w17590, "others.js:19 keyOf"},
{(const void*)w17607, "others.js:55 r"},
{(const void*)w17637, "rear.js:6 tall"},
{(const void*)w17665, "view.js:7 function"},
{(const void*)w17726, "view.js:82 function"},
{(const void*)w17922, "scene.js:142 kick"},
{(const void*)w17986, "scene.js:377 function"},
{(const void*)w17995, "scene.js:397 function"},
{(const void*)f18044, "scene.js:609 thick"},
{(const void*)w18145, "ride.js:57 spray"},
{(const void*)w18278, "garage.js:47 function"},
{(const void*)w18292, "garage.js:69 naming"},
{(const void*)w18344, "link.js:19 unready"},
{(const void*)w18351, "link.js:39 car"},
{(const void*)w18592, "crowd.js:278 function"},
{(const void*)w18616, "surroundlife.js:14 function"},
{(const void*)w18624, "surroundlife.js:22 function"},
{(const void*)w18721, "surroundlife.js:124 function"},
{(const void*)w19088, "station.js:85 function"},
{(const void*)w19099, "station.js:112 C7"},
{(const void*)w19177, "radio.js:28 constructor"},
{(const void*)w19341, "stage.js:76 plan"},
{(const void*)w19481, "venue.js:157 function"},
{(const void*)w19489, "venue.js:163 marks"},
{(const void*)w19510, "board.js:10 NTH"},
{(const void*)w19524, "board.js:39 function"},
{(const void*)w19545, "board.js:136 slows"},
{(const void*)w19593, "roadaid.js:88 step"},
{(const void*)w19660, "jolt.js:14 step"},
{(const void*)w19739, "tour.js:142 note2"},
{(const void*)w19837, "jpg.js:28 more"},
{(const void*)w19863, "hello.js:33 down5"},
{(const void*)w19904, "pad.js:11 codes"},
{(const void*)w19936, "pad.js:59 function"},
{(const void*)w19971, "others.js:14 function"},
{(const void*)w20009, "heat.js:41 function"},
{(const void*)w20062, "story.js:56 log"},
{(const void*)w20141, "story.js:210 act"},
{(const void*)w20347, "career.js:17 sec5"},
{(const void*)w20349, "career.js:21 bell4"},
{(const void*)w20402, "career.js:211 die"},
{(const void*)w20490, "career.js:409 function"},
{(const void*)w20507, "career.js:459 rounds"},
{(const void*)w20517, "career.js:466 function"},
{(const void*)w20561, "career.js:498 title"},
{(const void*)w20568, "career.js:500 ok"},
{(const void*)w20581, "career.js:503 title"},
{(const void*)w20636, "career.js:567 work"},
{(const void*)w20866, "career.js:1026 function"},
{(const void*)w20903, "career.js:1052 function"},
{(const void*)w20925, "career.js:1060 trap"},
{(const void*)w20967, "careerrun.js:48 land"},
{(const void*)w20976, "careerrun.js:66 pass"},
{(const void*)w21084, "shopcar.js:33 function"},
{(const void*)w21097, "shopmarta.js:6 put"},
{(const void*)w21100, "shopmarta.js:33 function"},
{(const void*)w21156, "shopollie.js:1 act"},
{(const void*)w21167, "shopollie.js:1 lift"},
{(const void*)w21173, "shopollie.js:1 still"},
{(const void*)w21249, "shopollie.js:106 function"},
{(const void*)w21343, "shopollie.js:192 function"},
{(const void*)w21476, "shophome.js:89 function"},
{(const void*)w21613, "shopshed.js:72 function"},
{(const void*)w21685, "shopshed.js:204 hazyAt"},
{(const void*)w21702, "shoppaint.js:23 function"},
{(const void*)w21881, "shopvoice.js:53 function"},
{(const void*)w22001, "shop.js:83 hang"},
{(const void*)w22016, "shop.js:92 function"},
{(const void*)w22085, "shopview.js:47 function"},
{(const void*)w22089, "shopview.js:53 frame"},
{(const void*)w22139, "shopdeal.js:105 haggle"},
{(const void*)w22281, "firstplaces.js:122 function"},
{(const void*)w22288, "firstplaces.js:142 box"},
{(const void*)w22318, "firstevening.js:32 function"},
{(const void*)w22352, "firstevening.js:96 place"},
{(const void*)w22389, "firstevening.js:169 function"},
{(const void*)w22533, "weekcard.js:24 man2"},
{(const void*)w22647, "weekcard.js:131 function"},
{(const void*)w22778, "storyart.js:24 stars"},
{(const void*)w22791, "storyart.js:36 function"},
{(const void*)w22937, "storyart.js:132 back"},
{(const void*)w22956, "storyart.js:138 launch"},
{(const void*)w22962, "storyart.js:141 back"},
{(const void*)w23113, "storyart.js:212 menu"},
{(const void*)w23180, "storyart.js:247 function"},
{(const void*)w23198, "storyart.js:271 frame"},
{(const void*)w23288, "roadcards.js:37 live"},
{(const void*)w23321, "roadcards.js:61 at18"},
{(const void*)w23332, "roadcards.js:71 function"},
{(const void*)w23496, "careerview.js:161 hint"},
{(const void*)w23652, "main.js:45 curveOf"},
{(const void*)w23655, "main.js:57 function"},
{(const void*)w23663, "main.js:88 function"},
{(const void*)w23704, "main.js:216 function"},
{(const void*)w23769, "main.js:290 lampStep"},
{(const void*)w23872, "main.js:390 function"},
{(const void*)w23918, "main.js:425 level"},
{(const void*)w23953, "main.js:445 rumbleAsk"},
{(const void*)w24063, "main.js:551 function"},
{(const void*)w24093, "main.js:557 alive"},
{(const void*)w24237, "main.js:694 upWord"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
