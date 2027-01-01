#include "game.hpp"
// ROUND2 10848
Value f76(double s2_9192, double u_9193) { 
return listed({Value(0.0), Value(u_9193), Value((s2_9192 * std::sqrt((1.0 - (u_9193 * u_9193)))))});
}
// function 11518
Value w106(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9330 = c.fn->held_()[0]; const Value v_9331 = c.fn->held_()[1]; const Value q2_9314 = c.fn->held_()[2]; const double at19_9335 = num(c.fn->held_()[3]);   
(void)({ const Value t1196[] = {P15_9330, Value((num(element(v_9331, 1.0)) * 0.5)), add(element(v_9331, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_456, undefined, t1196, uint32_t(5)); });
if (truthy(get(q2_9314, NM(170), SITE(569)))) { (void)({ const Value t1197 = q2_9314; ({ const Value t1198[] = {P15_9330}; invoke(t1197, NM(170), SITE(570), t1198, uint32_t(1)); }); });
 } else { (void)({ Value t1200 = ({ const Value t1199[] = {element(v_9331, 0.0), element(v_9331, 2.0), Value(0.62)}; call(G.I_443, undefined, t1199, uint32_t(3)); }); Value t1201 = ({ 0.0; undefined; }); f108(P15_9330, Value((at19_9335 * 1.06)), t1200, 1.0, TX(119), t1201, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// pic4 19664
Value f184(Value q3_9947, double w_9917, double h4_9918) { 
Value c3_9948 = ({ const Value t2668 = global(NM(5), SITE(1193)); ({ const Value t2669[] = {TX(19)}; invoke(t2668, NM(41), SITE(1194), t2669, uint32_t(1)); }); });
(void)({ const double t2670 = w_9917; set(c3_9948, NM(29), Value(t2670), SITE(1195)); t2670; });
(void)({ const double t2671 = h4_9918; set(c3_9948, NM(42), Value(t2671), SITE(1196)); t2671; });
(void)({ const Value t2674 = ({ const Value t2672 = c3_9948; ({ const Value t2673[] = {TX(20)}; invoke(t2672, NM(43), SITE(1197), t2673, uint32_t(1)); }); }); ({ const Value t2675[] = {q3_9947, Value(0.0), Value(0.0)}; invoke(t2674, NM(243), SITE(1198), t2675, uint32_t(3)); }); });
return c3_9948;
}
// function 19762
Value w194(const Call& c) { (void)c;   const Value p_9989 = c.fn->held_()[0]; const double dx_9985 = num(c.fn->held_()[1]); const double k_9984 = num(c.fn->held_()[2]); const Value D11_9993 = c.fn->held_()[3]; const double T6_9994 = num(c.fn->held_()[4]); const double dy_9986 = num(c.fn->held_()[5]);  Value v_10000 = c[0]; Value i_10001 = c[1]; 
return ({ const Value t2745 = p_9989; ({ const Value t2746[] = {({ Value t2748 = add(element(v_10000, 0.0), Value(dx_9985)); add(t2748, Value(({ double t2747 = (num(element(v_10000, 3.0)) * k_9984); (t2747 * std::cos(num(add(element(D11_9993, i_10001), Value(T6_9994))))); }))); }), ({ Value t2750 = add(element(v_10000, 1.0), Value(dy_9986)); add(t2750, Value(({ double t2749 = (num(element(v_10000, 3.0)) * k_9984); (t2749 * std::sin(num(add(element(D11_9993, i_10001), Value(T6_9994))))); }))); })}; invoke(t2745, NM(276), SITE(1263), t2746, uint32_t(2)); }); });
}
// lay5 24120
Value f315(Value m3_10818, double f3_10819, Value ctx_10712, Value base11_10740, Value o_10717, Value P15_10729, Value sun_10734, Value lum2_10733) { Globals& G = *now_; 
(void)({ const Value t4393 = ctx_10712; invoke(t4393, NM(35), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t4394 = TX(364); set(ctx_10712, NM(416), t4394, SITE(2443)); t4394; });
(void)({ const Value t4395 = ctx_10712; ({ const Value t4396[] = {Value(1.0), Value((-1.0))}; invoke(t4395, NM(188), SITE(2444), t4396, uint32_t(2)); }); });
(void)({ const double t4397 = (num(base11_10740) * f3_10819); set(ctx_10712, NM(30), Value(t4397), SITE(2445)); t4397; });
(void)({ const Value t4398 = ctx_10712; ({ const Value t4399[] = {(truthy(({ const Value t4402 = get(o_10717, NM(233), SITE(2449)); !truthy(t4402) ? t4402 : Value(!truthy(get(P15_10729, NM(415), SITE(2450)))); })) ? ({ const Value t4400[] = {get(m3_10818, NM(239), SITE(2446)), ({ const Value t4401[] = {get(P15_10729, NM(186), SITE(2447)), TX(365), Value(0.86)}; call(G.mix4_712, undefined, t4401, uint32_t(3)); })}; call(G.tinted_695, undefined, t4400, uint32_t(2)); }) : get(m3_10818, NM(239), SITE(2448))), get(m3_10818, NM(7), SITE(2451)), Value((-num(get(m3_10818, NM(8), SITE(2452))))), get(m3_10818, NM(4), SITE(2453)), get(m3_10818, NM(140), SITE(2454))}; invoke(t4398, NM(47), SITE(2455), t4399, uint32_t(5)); }); });
(void)({ const double t4406 = ({ double t4405 = ({ double t4404 = (num(base11_10740) * f3_10819); (t4404 * Jmin(1.0, (num(({ const Value t4403[] = {sun_10734}; call(G.lumOf_722, undefined, t4403, uint32_t(1)); })) * 1.05))); }); (t4405 * (truthy(get(P15_10729, NM(415), SITE(2456))) ? 0.45 : 1.0)); }); set(ctx_10712, NM(30), Value(t4406), SITE(2457)); t4406; });
(void)({ const Value t4407 = ctx_10712; ({ const Value t4408[] = {(truthy(({ const Value t4413 = ({ const Value t4412 = ({ const Value t4411 = get(o_10717, NM(233), SITE(2461)); !truthy(t4411) ? t4411 : Value(less(lum2_10733, Value(0.06), 3)); }); !truthy(t4412) ? t4412 : Value(less(lum2_10733, Value(0.8), 0)); }); !truthy(t4413) ? t4413 : Value(!truthy(get(P15_10729, NM(110), SITE(2462)))); })) ? ({ const Value t4409[] = {get(m3_10818, NM(189), SITE(2458)), ({ const Value t4410[] = {get(P15_10729, NM(186), SITE(2459))}; call(G.vivid_720, undefined, t4410, uint32_t(1)); })}; call(G.tinted_695, undefined, t4409, uint32_t(2)); }) : get(m3_10818, NM(189), SITE(2460))), get(m3_10818, NM(7), SITE(2463)), Value((-num(get(m3_10818, NM(8), SITE(2464))))), get(m3_10818, NM(4), SITE(2465)), get(m3_10818, NM(140), SITE(2466))}; invoke(t4407, NM(47), SITE(2467), t4408, uint32_t(5)); }); });
if (truthy(get(m3_10818, NM(216), SITE(2468)))) {
(void)({ const Value t4414 = ctx_10712; ({ const Value t4415[] = {get(m3_10818, NM(216), SITE(2469)), get(m3_10818, NM(7), SITE(2470)), Value((-num(get(m3_10818, NM(8), SITE(2471))))), get(m3_10818, NM(4), SITE(2472)), get(m3_10818, NM(140), SITE(2473))}; invoke(t4414, NM(47), SITE(2474), t4415, uint32_t(5)); }); });
}
(void)({ const Value t4416 = ctx_10712; invoke(t4416, NM(40), SITE(2475), nullptr, uint32_t(0)); });
return undefined;
}
// function 38907
Value w421(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_11533 = num(c.fn->held_()[0]); Box* j_11535 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_11538 = num(c.fn->held_()[2]);  Value e_11539 = c[0]; 
return ({ const Value t6287[] = {add(Value(seed2_11533), e_11539), j_11535->v, Value(k_11538)}; call(G.hash_268, undefined, t6287, uint32_t(3)); });
}
// at19 39432
Value f453(Value c2_11750, Value x_11751, Value y_11752, Box* M7_11738) { 
(void)({ Value t6549 = M7_11738->v; if (!truthy(t6549)) { t6549 = ({ const Value t6550 = c2_11750; invoke(t6550, NM(548), SITE(4107), nullptr, uint32_t(0)); }); M7_11738->v = t6549; } t6549; });
return listed({({ double t6552 = ({ double t6551 = (num(get(M7_11738->v, NM(60), SITE(4108))) * num(x_11751)); (t6551 + (num(get(M7_11738->v, NM(186), SITE(4109))) * num(y_11752))); }); add(Value(t6552), get(M7_11738->v, NM(549), SITE(4110))); }), ({ double t6554 = ({ double t6553 = (num(get(M7_11738->v, NM(129), SITE(4111))) * num(x_11751)); (t6553 + (num(get(M7_11738->v, NM(550), SITE(4112))) * num(y_11752))); }); add(Value(t6554), get(M7_11738->v, NM(116), SITE(4113))); })});
}
// function 39894
Value w510(const Call& c) { (void)c;   const Value Y_12102 = c.fn->held_()[0];  Value d_12122 = c[0]; Value i_12123 = c[1]; 
return add(element(Y_12102, i_12123), d_12122);
}
// function 41332
Value w562(const Call& c) { Globals& G = *now_; (void)c;     Value k_12642 = c[0]; 
return Value(!truthy(({ const Value t8130 = G.RHINE_1228; ({ const Value t8131[] = {k_12642}; invoke(t8130, NM(443), SITE(5083), t8131, uint32_t(1)); }); })));
}
// tower 41424
Value f564(Value K2_12645, Value P15_12646, double x_12647, double w_12648, double H7_12649, Value s2_12650) { Globals& G = *now_; 
Value glass3_12651 = ({ const Value t8132[] = {K2_12645}; call(G.windowsLit_1246, undefined, t8132, uint32_t(1)); }); Value S210_12652 = ({ const Value t8133[] = {Value((({ Value t8134 = element(s2_12650, 0.0); (num(t8134) / num(element(G.STONE_1239, 0.0))); }) * 0.86))}; call(G.stone_1248, undefined, t8133, uint32_t(1)); }); Value lv_12653 = listed({listed({Value(0.0), Value(26.0), Value(w_12648)}), listed({Value(26.0), Value(48.0), Value((w_12648 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_12648 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_12648 * 0.7))})}); double mid6_12654 = (x_12647 + (w_12648 / 2.0));
for (Walk t8135(lv_12653); t8135.next();) { const Value t8136 = listOf(t8135.now()); Value b2_12658 = element(t8136, 0.0); Value t_12659 = element(t8136, 1.0); Value ww_12660 = element(t8136, 2.0);
{
(void)({ const Value t8137 = P15_12646; ({ const Value t8138[] = {listed({listed({Value((mid6_12654 - (num(ww_12660) / 2.0))), b2_12658}), listed({Value((mid6_12654 - (num(ww_12660) / 2.0))), t_12659}), listed({Value((mid6_12654 + (num(ww_12660) / 2.0))), t_12659}), listed({Value((mid6_12654 + (num(ww_12660) / 2.0))), b2_12658})}), s2_12650}; invoke(t8137, NM(562), SITE(5086), t8138, uint32_t(2)); }); });
Value l_12661 = Value(array()); double n3_12662 = (less(b2_12658, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_12664 = 0.0;
for (; (e_12664 < n3_12662); (e_12664 = (e_12664 + 1.0))) {
{
double u_12665 = ({ double t8140 = (mid6_12654 - (num(ww_12660) / 2.0)); (t8140 + (num(ww_12660) * (0.13 + (e_12664 * 0.42)))); }); double v_12666 = (num(ww_12660) * ((n3_12662 > 1.0) ? 0.32 : 0.5)); double a0_12667 = ((n3_12662 > 1.0) ? u_12665 : (mid6_12654 - (v_12666 / 2.0)));
if (less(get(P15_12646, NM(302), SITE(5087)), Value(0.9), 1)) {
{
(void)({ const Value t8141 = l_12661; ({ const Value t8142[] = {listed({Value(a0_12667), add(b2_12658, Value(3.0)), Value((v_12666 * 0.44)), Value(((num(t_12659) - num(b2_12658)) - 6.0))}), listed({Value((a0_12667 + (v_12666 * 0.54))), add(b2_12658, Value(3.0)), Value((v_12666 * 0.44)), Value(((num(t_12659) - num(b2_12658)) - 6.0))})}; invoke(t8141, NM(2), SITE(5088), t8142, uint32_t(2)); }); });
}
} else {
(void)({ const Value t8143 = l_12661; ({ const Value t8144[] = {listed({Value(a0_12667), add(b2_12658, Value(3.0)), Value(v_12666), Value(((num(t_12659) - num(b2_12658)) - 6.0))})}; invoke(t8143, NM(2), SITE(5089), t8144, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t8145[] = {P15_12646, l_12661, glass3_12651}; call(G.arches_1244, undefined, t8145, uint32_t(3)); });
(void)({ const Value t8146 = P15_12646; ({ const Value t8147[] = {listed({listed({Value((mid6_12654 + (num(ww_12660) * 0.3))), b2_12658}), listed({Value((mid6_12654 + (num(ww_12660) * 0.3))), t_12659}), listed({Value((mid6_12654 + (num(ww_12660) / 2.0))), t_12659}), listed({Value((mid6_12654 + (num(ww_12660) / 2.0))), b2_12658})}), Value(0.18)}; invoke(t8146, NM(215), SITE(5090), t8147, uint32_t(2)); }); });
if (less(get(P15_12646, NM(302), SITE(5091)), Value(0.8), 1)) {
(void)({ const Value t8148 = P15_12646; ({ const Value t8149[] = {listed({listed({listed({Value((mid6_12654 - (num(ww_12660) / 2.0))), t_12659}), listed({Value((mid6_12654 + (num(ww_12660) / 2.0))), t_12659})}), listed({listed({Value((mid6_12654 - (num(ww_12660) * 0.02))), b2_12658}), listed({Value((mid6_12654 - (num(ww_12660) * 0.02))), t_12659})})}), S210_12652, Value(Jmax(1.0, (0.7 * num(get(P15_12646, NM(302), SITE(5092))))))}; invoke(t8148, NM(210), SITE(5093), t8149, uint32_t(3)); }); });
}
Value pin_12663 = Value(array());
for (Walk t8150(listed({Value((-1.0)), Value(1.0)})); t8150.next();) { Value d_12668 = t8150.now();
{
(void)({ const Value t8151 = pin_12663; ({ const Value t8152[] = {listed({Value((mid6_12654 + ((num(d_12668) * num(ww_12660)) * 0.5))), Value((num(t_12659) - 9.0)), Value((num(ww_12660) * 0.11)), Value(17.0)}), listed({Value((mid6_12654 + ((num(d_12668) * num(ww_12660)) * 0.36))), Value((num(t_12659) - 4.0)), Value((num(ww_12660) * 0.07)), Value(11.0)})}; invoke(t8151, NM(2), SITE(5094), t8152, uint32_t(2)); }); });
(void)({ const Value t8153 = P15_12646; ({ const Value t8154[] = {Value(({ double t8155 = (mid6_12654 + ((num(d_12668) * num(ww_12660)) * 0.5)); (t8155 - (num(ww_12660) * 0.05)); })), b2_12658, Value((num(ww_12660) * 0.1)), Value(((num(t_12659) - num(b2_12658)) - 6.0)), s2_12650, Value(less(get(P15_12646, NM(302), SITE(5095)), Value(1.2), 1))}; invoke(t8153, NM(476), SITE(5096), t8154, uint32_t(6)); }); });
}
}
(void)({ const Value t8156[] = {P15_12646, pin_12663, S210_12652}; call(G.spikes_1245, undefined, t8156, uint32_t(3)); });
}
}
double o_12655 = (w_12648 * 0.46); double b_12656 = 98.0;
(void)({ const Value t8157 = P15_12646; ({ const Value t8158[] = {listed({listed({Value((mid6_12654 - (o_12655 / 2.0))), Value((b_12656 - 4.0))}), listed({Value((mid6_12654 - (o_12655 / 2.0))), Value((b_12656 + 5.0))}), listed({Value((mid6_12654 + (o_12655 / 2.0))), Value((b_12656 + 5.0))}), listed({Value((mid6_12654 + (o_12655 / 2.0))), Value((b_12656 - 4.0))})}), s2_12650}; invoke(t8157, NM(562), SITE(5097), t8158, uint32_t(2)); }); });
(void)({ const Value t8159[] = {P15_12646, ({ const Value t8160 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t8161[] = {Value(function(w565, "", 1, {Value(mid6_12654), Value(o_12655), Value(b_12656)}, 2))}; invoke(t8160, NM(16), SITE(5098), t8161, uint32_t(1)); }); }), S210_12652}; call(G.spikes_1245, undefined, t8159, uint32_t(3)); });
Value top3_12657 = Value(array());
{ double e_12670 = 0.0;
for (; (e_12670 <= 16.0); (e_12670 = (e_12670 + 1.0))) {
{
double u_12671 = (e_12670 / 16.0);
(void)({ const Value t8163 = top3_12657; ({ const Value t8164[] = {listed({Value((mid6_12654 - ((o_12655 * 0.5) * (1.0 - u_12671)))), Value(((b_12656 + 5.0) + (((H7_12649 - b_12656) - 5.0) * u_12671)))})}; invoke(t8163, NM(2), SITE(5099), t8164, uint32_t(1)); }); });
}
} }
(void)({ const Value t8165 = P15_12646; ({ const Value t8166[] = {listed({listed({Value((mid6_12654 - (o_12655 / 2.0))), Value((b_12656 + 5.0))}), listed({Value(mid6_12654), Value(H7_12649)}), listed({Value((mid6_12654 + (o_12655 / 2.0))), Value((b_12656 + 5.0))})}), s2_12650}; invoke(t8165, NM(562), SITE(5100), t8166, uint32_t(2)); }); });
if (less(get(P15_12646, NM(302), SITE(5101)), Value(0.8), 1)) {
{
Value holes2_12672 = Value(array());
{ double e_12673 = 0.0;
for (; (e_12673 < 7.0); (e_12673 = (e_12673 + 1.0))) {
{
double u_12674 = (0.05 + (e_12673 * 0.115)); double y_12675 = ((b_12656 + 5.0) + (((H7_12649 - b_12656) - 5.0) * u_12674)); double r4_12676 = ((o_12655 * 0.5) * (1.0 - u_12674));
(void)({ const Value t8168 = holes2_12672; ({ const Value t8169[] = {listed({Value((mid6_12654 - (r4_12676 * 0.62))), Value(y_12675), Value((r4_12676 * 0.5)), Value((4.6 * (1.0 - (u_12674 * 0.6))))}), listed({Value((mid6_12654 + (r4_12676 * 0.12))), Value(y_12675), Value((r4_12676 * 0.5)), Value((4.6 * (1.0 - (u_12674 * 0.6))))})}; invoke(t8168, NM(2), SITE(5102), t8169, uint32_t(2)); }); });
}
} }
(void)({ const Value t8170[] = {P15_12646, holes2_12672, ({ const Value t8171 = K2_12645; ({ const Value t8172[] = {({ const Value t8173 = K2_12645; ({ const Value t8174[] = {get(get(K2_12645, NM(207), SITE(5103)), NM(579), SITE(5104)), get(get(K2_12645, NM(207), SITE(5105)), NM(104), SITE(5106)), Value((0.35 + (0.3 * num(get(get(K2_12645, NM(207), SITE(5107)), NM(576), SITE(5108))))))}; invoke(t8173, NM(556), SITE(5109), t8174, uint32_t(3)); }); }), Value(0.8)}; invoke(t8171, NM(555), SITE(5110), t8172, uint32_t(2)); }); })}; call(G.arches_1244, undefined, t8170, uint32_t(3)); });
if (less(get(P15_12646, NM(302), SITE(5111)), Value(1.4), 1)) {
{
Value cr_12677 = Value(array());
{ double e_12678 = 1.0;
for (; (e_12678 < 15.0); (e_12678 = (e_12678 + 1.0))) {
{
const Value t8176 = listOf(element(top3_12657, e_12678)); Value a2_12679 = element(t8176, 0.0); Value y_12680 = element(t8176, 1.0);
(void)({ const Value t8177 = cr_12677; ({ const Value t8178[] = {listed({listed({a2_12679, y_12680}), listed({Value((num(a2_12679) - 0.9)), add(y_12680, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_12654) - num(a2_12679))), y_12680}), listed({Value((((2.0 * mid6_12654) - num(a2_12679)) + 0.9)), add(y_12680, Value(0.7))})})}; invoke(t8177, NM(2), SITE(5112), t8178, uint32_t(2)); }); });
}
} }
(void)({ const Value t8179 = P15_12646; ({ const Value t8180[] = {cr_12677, S210_12652, Value(1.2)}; invoke(t8179, NM(210), SITE(5113), t8180, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t8181 = P15_12646; ({ const Value t8182[] = {listed({listed({Value((mid6_12654 + (o_12655 * 0.12))), Value((b_12656 + 5.0))}), listed({Value(mid6_12654), Value(H7_12649)}), listed({Value((mid6_12654 + (o_12655 / 2.0))), Value((b_12656 + 5.0))})}), Value(0.08)}; invoke(t8181, NM(215), SITE(5114), t8182, uint32_t(2)); }); });
(void)({ const Value t8183 = P15_12646; ({ const Value t8184[] = {listed({listed({listed({Value(mid6_12654), Value((H7_12649 - 1.0))}), listed({Value(mid6_12654), Value((H7_12649 + 6.0))})}), listed({listed({Value((mid6_12654 - 1.4)), Value((H7_12649 + 3.4))}), listed({Value((mid6_12654 + 1.4)), Value((H7_12649 + 3.4))})})}), s2_12650, Value(Jmax(1.0, (0.5 * num(get(P15_12646, NM(302), SITE(5115))))))}; invoke(t8183, NM(210), SITE(5116), t8184, uint32_t(3)); }); });
(void)({ const Value t8185 = P15_12646; ({ const Value t8186[] = {Value(mid6_12654), Value((H7_12649 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t8185, NM(133), SITE(5117), t8186, uint32_t(5)); }); });
return undefined;
}
// hall 44595
Value f615(Value K2_13110, Value P15_13111, Value a2_13112, double b_13113, double w_13114, double h4_13115, Value s2_13116, Value on14_13117) { Globals& G = *now_; 
if (less(get(P15_13111, NM(302), SITE(5759)), Value(2.0), 0)) {
return undefined;
}
const Value t9258 = K2_13110; needObject(t9258); Value L5_13118 = get(t9258, NM(207), SITE(5760)); Value c2_13119 = get(t9258, NM(186), SITE(5761)); Value G22_13121 = ({ const Value t9259 = c2_13119; ({ const Value t9260[] = {Value(0.0), ({ const Value t9261 = P15_13111; ({ const Value t9262[] = {Value((b_13113 + h4_13115))}; invoke(t9261, NM(560), SITE(5762), t9262, uint32_t(1)); }); }), Value(0.0), ({ const Value t9263 = P15_13111; ({ const Value t9264[] = {Value(b_13113)}; invoke(t9263, NM(560), SITE(5763), t9264, uint32_t(1)); }); })}; invoke(t9259, NM(301), SITE(5764), t9260, uint32_t(4)); }); });
(void)({ const Value t9265 = G22_13121; ({ const Value t9266[] = {Value(0.0), ({ const Value t9267 = K2_13110; ({ const Value t9268[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on14_13117)))}; invoke(t9267, NM(555), SITE(5765), t9268, uint32_t(2)); }); })}; invoke(t9265, NM(45), SITE(5766), t9266, uint32_t(2)); }); });
(void)({ const Value t9269 = G22_13121; ({ const Value t9270[] = {Value(0.35), ({ const Value t9271 = K2_13110; ({ const Value t9272[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on14_13117)))}; invoke(t9271, NM(555), SITE(5767), t9272, uint32_t(2)); }); })}; invoke(t9269, NM(45), SITE(5768), t9270, uint32_t(2)); }); });
(void)({ const Value t9273 = G22_13121; ({ const Value t9274[] = {Value(1.0), ({ const Value t9275 = K2_13110; ({ const Value t9276[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on14_13117)) + 0.06))}; invoke(t9275, NM(555), SITE(5769), t9276, uint32_t(2)); }); })}; invoke(t9273, NM(45), SITE(5770), t9274, uint32_t(2)); }); });
(void)({ const Value t9277 = G22_13121; set(c2_13119, NM(27), t9277, SITE(5771)); t9277; });
(void)({ const Value t9278 = c2_13119; invoke(t9278, NM(119), SITE(5772), nullptr, uint32_t(0)); });
(void)({ const Value t9279 = c2_13119; ({ const Value t9280[] = {({ const Value t9281 = P15_13111; ({ const Value t9282[] = {a2_13112}; invoke(t9281, NM(477), SITE(5773), t9282, uint32_t(1)); }); }), ({ const Value t9283 = P15_13111; ({ const Value t9284[] = {Value((b_13113 + h4_13115))}; invoke(t9283, NM(560), SITE(5774), t9284, uint32_t(1)); }); })}; invoke(t9279, NM(326), SITE(5775), t9280, uint32_t(2)); }); });
(void)({ const Value t9285 = c2_13119; ({ const Value t9286[] = {({ const Value t9287 = P15_13111; ({ const Value t9288[] = {add(a2_13112, Value(w_13114))}; invoke(t9287, NM(477), SITE(5776), t9288, uint32_t(1)); }); }), ({ const Value t9289 = P15_13111; ({ const Value t9290[] = {Value((b_13113 + h4_13115))}; invoke(t9289, NM(560), SITE(5777), t9290, uint32_t(1)); }); })}; invoke(t9285, NM(276), SITE(5778), t9286, uint32_t(2)); }); });
(void)({ const Value t9291 = c2_13119; ({ const Value t9292[] = {({ const Value t9293 = P15_13111; ({ const Value t9294[] = {add(a2_13112, Value(w_13114))}; invoke(t9293, NM(477), SITE(5779), t9294, uint32_t(1)); }); }), ({ const Value t9295 = P15_13111; ({ const Value t9296[] = {Value(b_13113)}; invoke(t9295, NM(560), SITE(5780), t9296, uint32_t(1)); }); })}; invoke(t9291, NM(276), SITE(5781), t9292, uint32_t(2)); }); });
(void)({ const Value t9297 = c2_13119; ({ const Value t9298[] = {({ const Value t9299 = P15_13111; ({ const Value t9300[] = {a2_13112}; invoke(t9299, NM(477), SITE(5782), t9300, uint32_t(1)); }); }), ({ const Value t9301 = P15_13111; ({ const Value t9302[] = {Value(b_13113)}; invoke(t9301, NM(560), SITE(5783), t9302, uint32_t(1)); }); })}; invoke(t9297, NM(276), SITE(5784), t9298, uint32_t(2)); }); });
(void)({ const Value t9303 = c2_13119; invoke(t9303, NM(277), SITE(5785), nullptr, uint32_t(0)); });
(void)({ const Value t9304 = c2_13119; invoke(t9304, NM(204), SITE(5786), nullptr, uint32_t(0)); });

{ Box* x_13138 = box(Value(1.4)); double e_13139 = 0.0;
for (bool t9305 = false;; t9305 = true) { if (t9305) { x_13138 = box(x_13138->v); (e_13139 = (e_13139 + 1.0));
(void)(x_13138->v = add(x_13138->v, Value(3.1)));
 } if (!less(x_13138->v, Value((w_13114 - 1.0)), 0)) break;
{
(void)({ double t9306 = (num(x_13138->v) - 0.5); f619(t9306, (h4_13115 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_13111, a2_13112, b_13113, K2_13110, L5_13118, on14_13117); });
Value k_13140 = ({ const Value t9307[] = {s2_13116, Value(e_13139), Value(81.0)}; call(G.hash_268, undefined, t9307, uint32_t(3)); });
if (less(k_13140, Value(0.3), 0)) {
{
(void)({ double t9308 = (num(x_13138->v) - 0.55); f619(t9308, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_13111, a2_13112, b_13113, K2_13110, L5_13118, on14_13117); });
(void)({ const Value t9309 = P15_13111; ({ const Value t9310[] = {listed({listed({listed({add(a2_13112, x_13138->v), Value(b_13113)}), listed({add(a2_13112, x_13138->v), Value((b_13113 + 2.3))})})}), f616(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K2_13110, L5_13118, on14_13117), Value(0.8)}; invoke(t9309, NM(210), SITE(5787), t9310, uint32_t(3)); }); });
}
} else {
if (less(k_13140, Value(0.52), 0)) {
{
(void)({ double t9311 = (num(x_13138->v) - 0.3); f619(t9311, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_13111, a2_13112, b_13113, K2_13110, L5_13118, on14_13117); });
(void)({ const Value t9312 = P15_13111; ({ const Value t9313[] = {({ const Value t9314 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t9315[] = {Value(function(w621, "", 1, {a2_13112, Value(reinterpret_cast<uint64_t>(x_13138), 0), Value(b_13113)}, 2))}; invoke(t9314, NM(16), SITE(5788), t9315, uint32_t(1)); }); }), f616(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K2_13110, L5_13118, on14_13117), Value(false)}; invoke(t9312, NM(562), SITE(5789), t9313, uint32_t(3)); }); });
}
} else {
if (less(k_13140, Value(0.74), 0)) {
{
(void)({ const Value t9316 = P15_13111; ({ const Value t9317[] = {add(add(a2_13112, x_13138->v), Value(0.1)), Value((b_13113 + 1.36)), Value(0.13), f616(G.SKIN2_1366, MISSING, K2_13110, L5_13118, on14_13117), Value(false)}; invoke(t9316, NM(349), SITE(5790), t9317, uint32_t(5)); }); });
(void)({ double t9318 = (num(x_13138->v) - 0.12); f619(t9318, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_13111, a2_13112, b_13113, K2_13110, L5_13118, on14_13117); });
(void)({ double t9319 = (num(x_13138->v) - 1.0); f619(t9319, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_13111, a2_13112, b_13113, K2_13110, L5_13118, on14_13117); });
}
} else {
if (less(k_13140, Value(0.88), 0)) {
(void)({ Value t9320 = x_13138->v; f620(num(t9320), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_13111, a2_13112, b_13113, K2_13110, L5_13118, on14_13117); });
}
}
}
}
}
} }
return undefined;
}
// function 48853
Value w706(const Call& c) { (void)c;   const Value c2_13492 = c.fn->held_()[0]; Box* owners_13450 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_13724 = c[0]; 
return f780(c2_13492, element(q2_13724, 0.0), owners_13450, seed2_13423, REG_13426, journeys9_13433, JOURNEYS_13427);
}
// function 48549
Value w743(const Call& c) { (void)c;     Value __13852 = c[0]; Value i_13853 = c[1]; 
return i_13853;
}
// function 48600
Value w772(const Call& c) { (void)c;   Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_13921 = c.fn->held_()[1];  Value c2_13922 = c[0]; 
return ({ const Value t10830 = ({ const Value t10829 = get(element(REG_13426->v, get(c2_13922, NM(199), SITE(6762))), NM(721), SITE(6763)); truthy(t10829) ? t10829 : Value(array()); }); ({ const Value t10831[] = {Value(function(w773, "", 1, {key7_13921}, 2))}; invoke(t10830, NM(73), SITE(6764), t10831, uint32_t(1)); }); });
}
// function 49175
Value w814(const Call& c) { (void)c;   const Value b_14058 = c.fn->held_()[0]; const Value a2_14057 = c.fn->held_()[1]; const Value kind4_14059 = c.fn->held_()[2]; const Value out10_14060 = c.fn->held_()[3];  Value c2_14061 = c[0]; 
for (Walk t11014(get(c2_14061, NM(663), SITE(6931))); t11014.next();) { Value i_14062 = t11014.now();
if (((less(get(i_14062, NM(103), SITE(6932)), b_14058, 0) && less(({ const Value t11015 = get(i_14062, NM(101), SITE(6933)); !t11015.none() ? t11015 : get(i_14062, NM(103), SITE(6934)); }), a2_14057, 3)) && (!truthy(kind4_14059) || equal(get(i_14062, NM(83), SITE(6935)), kind4_14059)))) {
(void)({ const Value t11016 = out10_14060; ({ const Value t11017[] = {i_14062}; invoke(t11016, NM(2), SITE(6936), t11017, uint32_t(1)); }); });
}
}
return undefined;
}
// seen 49272
Value f832(Value w_14164, double x_14165, Value side8_14166) { Globals& G = *now_; 
Value M7_14167 = ({ const Value t11080 = w_14164; Value t11079 = get(t11080, NM(783), SITE(6973)); if (!truthy(t11079)) { t11079 = construct(global(NM(679), SITE(6975)), nullptr, uint32_t(0)); set(t11080, NM(783), t11079, SITE(6974)); } t11079; }); double i_14168 = Jround((x_14165 / 40.0)); double key7_14169 = ((i_14168 * 2.0) + (less(side8_14166, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14170 = ({ const Value t11081 = M7_14167; ({ const Value t11082[] = {Value(key7_14169)}; invoke(t11081, NM(75), SITE(6976), t11082, uint32_t(1)); }); });
if (({ Value t11083 = v_14170; !equal(t11083, ({ 0.0; undefined; })); })) {
return v_14170;
}
if (less(get(M7_14167, NM(111), SITE(6977)), Value(4000.0), 1)) {
(void)({ const Value t11084 = M7_14167; invoke(t11084, NM(530), SITE(6978), nullptr, uint32_t(0)); });
}
(void)(v_14170 = Value(0.0));
Value S44_14171 = get(w_14164, NM(588), SITE(6979)); double X_14172 = (i_14168 * 40.0); const Value t11087 = listOf(({ const Value t11085 = w_14164; ({ const Value t11086[] = {Value(X_14172)}; invoke(t11085, NM(684), SITE(6980), t11086, uint32_t(1)); }); })); Value a2_14173 = element(t11087, 0.0); Value b_14174 = element(t11087, 1.0); Value t_14175 = element(t11087, 2.0); Value A3_14176 = element(get(get(w_14164, NM(104), SITE(6981)), NM(675), SITE(6982)), a2_14173); Value B14_14177 = element(get(get(w_14164, NM(104), SITE(6983)), NM(675), SITE(6984)), b_14174); Value rv_14178 = (less(t_14175, Value(0.5), 0) ? ({ const Value t11088 = get(A3_14176, NM(701), SITE(6985)); truthy(t11088) ? t11088 : get(B14_14177, NM(701), SITE(6986)); }) : ({ const Value t11089 = get(B14_14177, NM(701), SITE(6987)); truthy(t11089) ? t11089 : get(A3_14176, NM(701), SITE(6988)); })); bool sea_14179 = !!truthy(({ const Value t11090 = get(A3_14176, NM(724), SITE(6989)); truthy(t11090) ? t11090 : get(B14_14177, NM(724), SITE(6990)); })); Value eye5_14180 = add(({ const Value t11091 = w_14164; ({ const Value t11092[] = {Value(X_14172)}; invoke(t11091, NM(42), SITE(6991), t11092, uint32_t(1)); }); }), Value(1.3));
if (!truthy(S44_14171)) {
return Value(0.0);
}
if (truthy(({ const Value t11093 = element(G.UNDER_1494, a2_14173); truthy(t11093) ? t11093 : element(G.UNDER_1494, b_14174); }))) {
{
(void)({ const Value t11094 = M7_14167; ({ const Value t11095[] = {Value(key7_14169), Value(0.0)}; invoke(t11094, NM(76), SITE(6992), t11095, uint32_t(2)); }); });
return Value(0.0);
}
}
bool lake4_14181 = (less(side8_14166, Value(0.0), 0) && less(({ const Value t11096 = get(get(S44_14171, NM(104), SITE(6993)), NM(615), SITE(6994)); ({ const Value t11097[] = {Value(X_14172), Value(60.0)}; invoke(t11096, NM(603), SITE(6995), t11097, uint32_t(2)); }); }), Value(0.9), 0));
double top3_14182 = (-9.0);
for (Walk t11098(G.LOOKS2_1495); t11098.next();) { Value z_14183 = t11098.now();
{
double d_14184 = (num(z_14183) - 34.0); Value h4_14185 = ({ const Value t11099 = S44_14171; ({ const Value t11100[] = {Value(X_14172), z_14183, side8_14166}; invoke(t11099, NM(640), SITE(6996), t11100, uint32_t(3)); }); }); Value wet7_14186 = ({ const bool t11107 = less(side8_14166, Value(0.0), 0); !t11107 ? Value(t11107) : ({ const Value t11106 = ({ const Value t11102 = ({ const Value t11101 = rv_14178; !truthy(t11101) ? t11101 : Value(less(h4_14185, get(rv_14178, NM(702), SITE(6997)), 0)); }); truthy(t11102) ? t11102 : Value((sea_14179 && less(h4_14185, Value(0.2), 0))); }); truthy(t11106) ? t11106 : ({ const bool t11105 = lake4_14181; !t11105 ? Value(t11105) : ({ const Value t11103 = get(get(S44_14171, NM(104), SITE(6998)), NM(615), SITE(6999)); ({ const Value t11104[] = {Value(X_14172), z_14183}; invoke(t11103, NM(754), SITE(7000), t11104, uint32_t(2)); }); }); }); }); }); Value at19_14187 = (truthy(({ const Value t11109 = ({ const Value t11108 = wet7_14186; !truthy(t11108) ? t11108 : rv_14178; }); !truthy(t11109) ? t11109 : Value(less(h4_14185, get(rv_14178, NM(702), SITE(7002)), 0)); })) ? get(rv_14178, NM(702), SITE(7001)) : Value(Jmax(num(h4_14185), 0.0))); double k_14188 = ((num(at19_14187) - num(eye5_14180)) / d_14184);
if (truthy(({ const Value t11110 = wet7_14186; !truthy(t11110) ? t11110 : Value((k_14188 > (top3_14182 - 0.012))); }))) {
{
(void)(v_14170 = Value(1.0));
break;
}
}
(void)(top3_14182 = Jmax(top3_14182, k_14188));
if (truthy(({ const Value t11117 = ({ const Value t11114 = ({ const Value t11113 = ({ const Value t11112 = ({ Value t11111 = G.DROPS_1493; element(t11111, get(get(w_14164, NM(104), SITE(7003)), NM(80), SITE(7004))); }); !truthy(t11112) ? t11112 : Value(less(z_14183, Value(120.0), 3)); }); !truthy(t11113) ? t11113 : Value(less(z_14183, Value(420.0), 2)); }); !truthy(t11114) ? t11114 : Value((k_14188 > (top3_14182 - 0.004))); }); !truthy(t11117) ? t11117 : Value(({ double t11116 = (num(eye5_14180) - num(h4_14185)); less(Value(t11116), ({ Value t11115 = G.DROPS_1493; element(t11115, get(get(w_14164, NM(104), SITE(7005)), NM(80), SITE(7006))); }), 1); })); }))) {
(void)(v_14170 = Value(Jmax(num(v_14170), 0.8)));
}
}
}
(void)({ const Value t11118 = M7_14167; ({ const Value t11119[] = {Value(key7_14169), v_14170}; invoke(t11118, NM(76), SITE(7007), t11119, uint32_t(2)); }); });
return v_14170;
}
// mirror5 49741
Value f845(Value c2_14348, Value k_14349, Value T6_14350, Value body3_14351, double w_14352, bool cab3_14353) { Globals& G = *now_; 
Value q2_14354 = (cab3_14353 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1555, k_14349));
if (!truthy(q2_14354)) {
return undefined;
}
const Value t11498 = listOf(q2_14354); Value x_14355 = element(t11498, 0.0); Value y_14356 = element(t11498, 1.0); Value t11499 = element(t11498, 2.0); if (t11499.undef()) t11499 = Value(0.0); Value big4_14357 = t11499;
(void)({ const Value t11501 = (truthy(big4_14357) ? ({ const Value t11500[] = {TX(672)}; call(T6_14350, undefined, t11500, uint32_t(1)); }) : body3_14351); set(c2_14348, NM(27), t11501, SITE(7286)); t11501; });
(void)({ const Value t11503 = ({ const Value t11502[] = {TX(446)}; call(T6_14350, undefined, t11502, uint32_t(1)); }); set(c2_14348, NM(289), t11503, SITE(7287)); t11503; });
(void)({ const double t11504 = (w_14352 * 0.8); set(c2_14348, NM(290), Value(t11504), SITE(7288)); t11504; });
(void)({ const Value t11505 = c2_14348; invoke(t11505, NM(119), SITE(7289), nullptr, uint32_t(0)); });
if (less(big4_14357, Value(1.0), 1)) {
{
(void)({ const Value t11506 = c2_14348; ({ const Value t11507[] = {Value((num(x_14355) - 0.04)), y_14356, Value(0.16), Value(0.5)}; invoke(t11506, NM(120), SITE(7290), t11507, uint32_t(4)); }); });
(void)({ const Value t11508 = c2_14348; ({ const Value t11509[] = {x_14355, add(y_14356, Value(0.56))}; invoke(t11508, NM(326), SITE(7291), t11509, uint32_t(2)); }); });
(void)({ const Value t11510 = c2_14348; ({ const Value t11511[] = {Value((num(x_14355) - 0.22)), add(y_14356, Value(0.6))}; invoke(t11510, NM(276), SITE(7292), t11511, uint32_t(2)); }); });
}
} else {
if (truthy(big4_14357)) {
(void)({ const Value t11512 = c2_14348; ({ const Value t11513[] = {Value((num(x_14355) - 0.1)), y_14356, Value(0.17), Value(0.3)}; invoke(t11512, NM(120), SITE(7293), t11513, uint32_t(4)); }); });
} else {
(void)({ const Value t11514 = c2_14348; ({ const Value t11515[] = {Value((num(x_14355) - 0.02)), add(y_14356, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1534)}; invoke(t11514, NM(324), SITE(7294), t11515, uint32_t(7)); }); });
}
}
(void)({ const Value t11516 = c2_14348; invoke(t11516, NM(204), SITE(7295), nullptr, uint32_t(0)); });
(void)({ const Value t11517 = c2_14348; invoke(t11517, NM(291), SITE(7296), nullptr, uint32_t(0)); });
return undefined;
}
// aboard 49823
Value f847(Value c2_14372, Value o_14373, Value q2_14374, Value T6_14375, double m3_14376) { Globals& G = *now_; 
if (truthy(({ const Value t11576 = get(o_14373, NM(172), SITE(7329)); truthy(t11576) ? t11576 : Value(!truthy(({ const Value t11574 = G.OPEN3_1568; ({ const Value t11575[] = {get(o_14373, NM(152), SITE(7330))}; invoke(t11574, NM(84), SITE(7331), t11575, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_14377 = get(o_14373, NM(256), SITE(7332)); double id_14378 = double(i32(num(get(o_14373, NM(80), SITE(7333)))) | i32(0.0)); Value S44_14379 = get(q2_14374, NM(801), SITE(7334));
Value own9_14380 = ({ const Value t11577[] = {({ const Value t11578[] = {get(o_14373, NM(152), SITE(7335)), get(o_14373, NM(148), SITE(7336))}; call(G.sort_1564, undefined, t11578, uint32_t(2)); })}; call(G.rows2_1563, undefined, t11577, uint32_t(1)); });
if (truthy(own9_14380)) {
for (Walk t11579(({ const Value t11581 = ({ Arr* t11580 = array(1); spread(t11580, own9_14380); Value{t11580}; }); ({ const Value t11582[] = {Value(function(w848, "", 2, {}, 2))}; invoke(t11581, NM(78), SITE(7337), t11582, uint32_t(1)); }); })); t11579.next();) { Value p_14383 = t11579.now();
{
(void)({ const Value t11584 = p_14383; Value t11583 = get(t11584, NM(207), SITE(7338)); if (!truthy(t11583)) { t11583 = ({ const Value t11585[] = {get(p_14383, NM(800), SITE(7340)), made(SHAPE(136), {Value(1.0)})}; call(G.lines_646, undefined, t11585, uint32_t(2)); }); set(t11584, NM(207), t11583, SITE(7339)); } t11583; });
(void)({ Value t11588 = add(Value((id_14378 * 7.0)), ({ const Value t11586 = own9_14380; ({ const Value t11587[] = {p_14383}; invoke(t11586, NM(229), SITE(7341), t11587, uint32_t(1)); }); })); f846(c2_14372, T6_14375, Value(0.0), Value(0.0), t11588, look7_14377, made(SHAPE(137), {Value(0.0), p_14383, Value(m3_14376)})); });
}
}
} else {
(void)({ Value t11590; t11590 = ({ const Value t11592 = ({ Value t11591 = G.RIDE_ALONG_1567; element(t11591, get(o_14373, NM(152), SITE(7342))); }); if (t11592.none()) goto L11589; ({ const Value t11593[] = {Value(function(w849, "", 2, {Value(id_14378), c2_14372, T6_14375, look7_14377, Value(m3_14376)}, 2))}; invoke(t11592, NM(21), SITE(7343), t11593, uint32_t(1)); }); }); L11589: t11590; });
}
if (truthy(({ const Value t11595 = S44_14379; !truthy(t11595) ? t11595 : ({ const Value t11594 = get(q2_14374, NM(255), SITE(7344)); truthy(t11594) ? t11594 : Value(equal(get(o_14373, NM(152), SITE(7345)), TX(679))); }); }))) {
(void)({ Value t11596 = element(S44_14379, 0.0); Value t11597 = element(S44_14379, 1.0); f846(c2_14372, T6_14375, t11596, t11597, Value(id_14378), look7_14377, made(SHAPE(138), {Value(1.0), Value(m3_14376)})); });
}
return undefined;
}
// f3 52190
double f899(double s2_14803, Value q2_14796, Value p_14795) { 
return ({ Value t12567 = ({ Value t12564 = get(q2_14796, NM(8), SITE(8190)); add(t12564, Value(({ double t12563 = std::tan(num(get(q2_14796, NM(60), SITE(8191)))); (t12563 * (s2_14803 - num(get(q2_14796, NM(103), SITE(8192))))); }))); }); (num(t12567) - num(({ Value t12566 = get(p_14795, NM(8), SITE(8193)); add(t12566, Value(({ double t12565 = std::tan(num(get(p_14795, NM(60), SITE(8194)))); (t12565 * (s2_14803 - num(get(p_14795, NM(103), SITE(8195))))); }))); }))); });
}
// one11 55913
Value f923(double q3_15096, double on14_15097, Value z0_15089, Value z1_15090, Value a2_15087, Value b_15088, Value tint4_15092, double dz_15091) { Globals& G = *now_; 
Value Zn_15098 = (equal(z0_15089, null) ? Value((0.4 * num(add(z1_15090, Value(q3_15096))))) : add(z0_15089, Value(q3_15096))); double n3_15099 = (1.0 / num(Zn_15098)); double f3_15100 = (1.0 / num(add(z1_15090, Value(q3_15096)))); double h4_15101 = (equal(z0_15089, null) ? 64.0 : G.NY2_1786); Value cv_15102 = ({ const Value t13130[] = {add(TX(199), ({ Arr* t13131 = array(6); t13131->push(a2_15087); t13131->push(b_15088); t13131->push(({ const Value t13132 = z0_15089; !t13132.none() ? t13132 : Value((-99.0)); })); t13131->push(z1_15090); t13131->push(Value(q3_15096)); spread(t13131, tint4_15092); const Value t13131r = call(G.key__1798, undefined, t13131->a, uint32_t(t13131->n)); keep(t13131); t13131r; })), Value(G.NX2_1785), Value(h4_15101), Value(function(w924, "", 2, {Value(f3_15100), Value(n3_15099), Value(h4_15101), Value(q3_15096), b_15088, z1_15090, a2_15087, z0_15089, Zn_15098}, 2))}; call(G.bake_1795, undefined, t13130, uint32_t(4)); });
double un2_15103 = (1.0 / num((equal(z0_15089, null) ? Zn_15098 : add(z0_15089, Value(dz_15091)))));
return ({ const Value t13133 = cv_15102; !truthy(t13133) ? t13133 : made(SHAPE(158), {cv_15102, Value(on14_15097), Value((G.APART3_1782 * un2_15103)), Value(un2_15103), Value((1.0 / num(add(z1_15090, Value(dz_15091)))))}); });
}
// foil 57334
Value w971(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value it_15330 = c.fn->held_()[4]; const Value S44_15325 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7]; const Value line10_15321 = c.fn->held_()[8];   
(void)({ const Value t13889[] = {listed({listed({Value((num(x_15328) - 0.06)), Value((num(y_15329) - 0.05))}), listed({add(x_15328, Value(0.1)), Value((num(y_15329) - 0.06))}), listed({add(x_15328, Value(0.09)), add(y_15329, Value(0.07))}), listed({Value((num(x_15328) - 0.05)), add(y_15329, Value(0.08))})}), ({ const Value t13890[] = {TX(800)}; call(tint4_15320, undefined, t13890, uint32_t(1)); })}; call(area6_15323, undefined, t13889, uint32_t(2)); });
(void)({ double t13891 = (num(x_15328) - 0.035); f963(Value(t13891), Value((num(y_15329) - 0.02)), 0.1, 0.055, it_15330, Value(false), area6_15323); });
(void)({ Value t13892 = add(x_15328, Value(0.03)); f966(t13892, add(y_15329, Value(0.07)), S44_15325, tint4_15320, c2_15317, w_15318, line10_15321); });
return undefined;
}
// banana 57374
Value w979(const Call& c) { (void)c;   const Value tint4_15320 = c.fn->held_()[0]; const Value c2_15317 = c.fn->held_()[1]; const Value x_15328 = c.fn->held_()[2]; const Value y_15329 = c.fn->held_()[3];   
(void)({ const Value t13944 = ({ const Value t13943[] = {TX(812)}; call(tint4_15320, undefined, t13943, uint32_t(1)); }); set(c2_15317, NM(289), t13944, SITE(9107)); t13944; });
(void)({ const double t13945 = 0.04; set(c2_15317, NM(290), Value(t13945), SITE(9108)); t13945; });
(void)({ const Value t13946 = c2_15317; invoke(t13946, NM(119), SITE(9109), nullptr, uint32_t(0)); });
(void)({ const Value t13947 = c2_15317; ({ const Value t13948[] = {add(x_15328, Value(0.02)), add(y_15329, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t13947, NM(275), SITE(9110), t13948, uint32_t(5)); }); });
(void)({ const Value t13949 = c2_15317; invoke(t13949, NM(291), SITE(9111), nullptr, uint32_t(0)); });
return undefined;
}
// map 57454
Value w1000(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3];   
return ({ const Value t14034[] = {listed({listed({Value((num(x_15328) - 0.06)), Value((num(y_15329) - 0.06))}), listed({add(x_15328, Value(0.16)), add(y_15329, Value(0.04))}), listed({add(x_15328, Value(0.18)), add(y_15329, Value(0.3))}), listed({Value((num(x_15328) - 0.06)), add(y_15329, Value(0.2))})}), ({ const Value t14035[] = {TX(832)}; call(tint4_15320, undefined, t14035, uint32_t(1)); })}; call(area6_15323, undefined, t14034, uint32_t(2)); });
}
// fiddle 57572
Value w1033(const Call& c) { (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value L5_15316 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value disc2_15324 = c.fn->held_()[3]; const Value x_15328 = c.fn->held_()[4]; const Value y_15329 = c.fn->held_()[5]; const Value line10_15321 = c.fn->held_()[6]; const Value c2_15317 = c.fn->held_()[7]; const Value w_15318 = c.fn->held_()[8];   
Value a2_15385 = listed({add(element(S44_15325, 0.0), Value(0.1)), add(element(S44_15325, 1.0), Value(0.07))});
(void)({ Value t14176 = listed({a2_15385, listed({add(element(L5_15316, 0.0), Value(0.1)), add(element(L5_15316, 1.0), Value(0.02))})}); f964(t14176, 0.03, ({ const Value t14175[] = {TX(868)}; call(tint4_15320, undefined, t14175, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ const Value t14177[] = {add(element(a2_15385, 0.0), Value(0.06)), element(a2_15385, 1.0), Value(0.08), ({ const Value t14178[] = {TX(871)}; call(tint4_15320, undefined, t14178, uint32_t(1)); })}; call(disc2_15324, undefined, t14177, uint32_t(4)); });
(void)({ const Value t14179[] = {add(element(a2_15385, 0.0), Value(0.17)), Value((num(element(a2_15385, 1.0)) - 0.005)), Value(0.065), ({ const Value t14180[] = {TX(871)}; call(tint4_15320, undefined, t14180, uint32_t(1)); })}; call(disc2_15324, undefined, t14179, uint32_t(4)); });
(void)({ Value t14182 = listed({listed({Value((num(x_15328) - 0.1)), Value((num(y_15329) - 0.3))}), listed({add(x_15328, Value(0.08)), add(y_15329, Value(0.3))})}); f964(t14182, 0.014, ({ const Value t14181[] = {TX(872)}; call(tint4_15320, undefined, t14181, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// go4 59720
Value f1122(double off3_16032, double S44_16033, double up6_16034, Value going2_16003, Value f3_16020, double ph_16002) { Globals& G = *now_; 
if (!truthy(going2_16003)) {
return listed({Value((truthy(f3_16020) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_16035 = Jmod((ph_16002 + off3_16032), 1.0); double d_16036 = 0.62;
if ((p_16035 < d_16036)) {
return listed({Value((S44_16033 * (1.0 - ((2.0 * p_16035) / d_16036)))), Value(0.0)});
}
double u_16037 = ((p_16035 - d_16036) / (1.0 - d_16036)); double v_16038 = ((u_16037 * u_16037) * (3.0 - (2.0 * u_16037)));
return listed({Value((S44_16033 * ((-1.0) + (2.0 * v_16038)))), Value((up6_16034 * Jpow(num(({ const Value t16917[] = {Value((u_16037 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t16917, uint32_t(1)); })), 1.2)))});
}
// leg3 60488
Value f1147(double i_16247, bool far8_16248, Value q2_16236, Value o_16235, Value c2_16230, Box* m3_16234, bool step5_16238, bool big4_16239) { 
const Value t17774 = listOf(element(get(q2_16236, NM(258), SITE(11255)), i_16247)); Value X_16249 = element(t17774, 0.0); Value H7_16250 = element(t17774, 1.0); Value T6_16251 = element(t17774, 2.0);
if (truthy(get(o_16235, NM(993), SITE(11256)))) {
return undefined;
}
if (truthy(({ const Value t17775 = get(o_16235, NM(991), SITE(11257)); !truthy(t17775) ? t17775 : Value((i_16247 < 2.0)); }))) {
{
(void)(H7_16250 = Value(({ Value t17776 = H7_16250; (num(t17776) * (1.0 - (0.42 * num(get(o_16235, NM(991), SITE(11258)))))); })));
(void)(X_16249 = add(X_16249, Value(0.05)));
}
}
if (truthy(({ const Value t17777 = get(o_16235, NM(882), SITE(11259)); !truthy(t17777) ? t17777 : Value((i_16247 == 1.0)); }))) {
{
(void)({ const Value t17778 = c2_16230; invoke(t17778, NM(119), SITE(11260), nullptr, uint32_t(0)); });
(void)({ const Value t17779 = c2_16230; ({ const Value t17780[] = {X_16249, H7_16250}; invoke(t17779, NM(326), SITE(11261), t17780, uint32_t(2)); }); });
(void)({ const Value t17781 = c2_16230; ({ const Value t17782[] = {Value(({ Value t17783 = X_16249; (num(t17783) - (0.3 * num(H7_16250))); })), Value((num(H7_16250) * 1.08))}; invoke(t17781, NM(276), SITE(11262), t17782, uint32_t(2)); }); });
(void)({ const Value t17784 = c2_16230; ({ const Value t17785[] = {Value(({ Value t17786 = X_16249; (num(t17786) - (0.72 * num(H7_16250))); })), Value((num(H7_16250) * 0.72))}; invoke(t17784, NM(276), SITE(11263), t17785, uint32_t(2)); }); });
(void)({ const Value t17787 = get(o_16235, NM(204), SITE(11264)); set(c2_16230, NM(289), t17787, SITE(11265)); t17787; });
(void)({ const double t17788 = Jmax(num(T6_16251), (1.1 / num(m3_16234->v))); set(c2_16230, NM(290), Value(t17788), SITE(11266)); t17788; });
(void)({ const Value t17789 = c2_16230; invoke(t17789, NM(291), SITE(11267), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_16252 = (step5_16238 ? ({ Value t17790 = get(o_16235, NM(496), SITE(11268)); add(t17790, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_16247) & i32(3.0)))); }) : Value(0.0)); double sw_16253 = (step5_16238 ? ((std::sin(num(a2_16252)) * num(H7_16250)) * 0.3) : 0.0); double up6_16254 = (step5_16238 ? ((Jmax(0.0, std::cos(num(a2_16252))) * num(H7_16250)) * 0.12) : 0.0); Value kx2_16255 = ({ Value t17792 = add(X_16249, Value((sw_16253 * 0.45))); add(t17792, Value(({ double t17791 = (((i_16247 < 2.0) && less(lengthOf(get(q2_16236, NM(258), SITE(11269)), SITE(11270)), Value(2.0), 1)) ? (-0.05) : 0.02); (t17791 * num(H7_16250)); }))); });
(void)({ const Value t17793 = c2_16230; invoke(t17793, NM(119), SITE(11271), nullptr, uint32_t(0)); });
(void)({ const Value t17794 = c2_16230; ({ const Value t17795[] = {X_16249, H7_16250}; invoke(t17794, NM(326), SITE(11272), t17795, uint32_t(2)); }); });
(void)({ const Value t17796 = c2_16230; ({ const Value t17797[] = {kx2_16255, Value(((num(H7_16250) * 0.5) + up6_16254))}; invoke(t17796, NM(276), SITE(11273), t17797, uint32_t(2)); }); });
(void)({ const Value t17798 = c2_16230; ({ const Value t17799[] = {add(X_16249, Value(sw_16253)), Value((up6_16254 + 0.01))}; invoke(t17798, NM(276), SITE(11274), t17799, uint32_t(2)); }); });
(void)({ const Value t17801 = (far8_16248 ? ({ const Value t17800 = get(o_16235, NM(239), SITE(11275)); truthy(t17800) ? t17800 : get(o_16235, NM(204), SITE(11276)); }) : get(o_16235, NM(204), SITE(11277))); set(c2_16230, NM(289), t17801, SITE(11278)); t17801; });
(void)({ const double t17802 = Jmax(num(T6_16251), (1.1 / num(m3_16234->v))); set(c2_16230, NM(290), Value(t17802), SITE(11279)); t17802; });
(void)({ const Value t17803 = c2_16230; invoke(t17803, NM(291), SITE(11280), nullptr, uint32_t(0)); });
if (truthy(({ const Value t17804 = get(o_16235, NM(880), SITE(11281)); !truthy(t17804) ? t17804 : Value(big4_16239); }))) {
{
(void)({ const Value t17805 = c2_16230; invoke(t17805, NM(119), SITE(11282), nullptr, uint32_t(0)); });
(void)({ const Value t17806 = c2_16230; ({ const Value t17807[] = {add(X_16249, Value(sw_16253)), Value((up6_16254 + 0.012))}; invoke(t17806, NM(326), SITE(11283), t17807, uint32_t(2)); }); });
(void)({ const Value t17808 = c2_16230; ({ const Value t17809[] = {add(X_16249, Value(sw_16253)), Value((up6_16254 + (0.16 * num(H7_16250))))}; invoke(t17808, NM(276), SITE(11284), t17809, uint32_t(2)); }); });
(void)({ const Value t17810 = get(get(o_16235, NM(880), SITE(11285)), NM(408), SITE(11286)); set(c2_16230, NM(289), t17810, SITE(11287)); t17810; });
(void)({ const double t17811 = (Jmax(num(T6_16251), (1.1 / num(m3_16234->v))) * 1.25); set(c2_16230, NM(290), Value(t17811), SITE(11288)); t17811; });
(void)({ const Value t17812 = c2_16230; invoke(t17812, NM(291), SITE(11289), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put7 61691
Value f1189(Value V5_16576, double k_16577, Value x_16578, double y_16579, double w_16580, double h4_16581, Value heap5_16543) { Globals& G = *now_; 
return ({ const Value t18682 = element(heap5_16543, Jmod(k_16577, 7.0)); ({ const Value t18683[] = {listed({({ const Value t18684 = V5_16576; ({ const Value t18685[] = {x_16578}; invoke(t18684, NM(477), SITE(11818), t18685, uint32_t(1)); }); }), ({ const Value t18686 = V5_16576; ({ const Value t18687[] = {Value((y_16579 + h4_16581)), x_16578}; invoke(t18686, NM(560), SITE(11819), t18687, uint32_t(2)); }); }), ({ const Value t18688[] = {Value(0.7), Value((w_16580 * num(get(V5_16576, NM(302), SITE(11820)))))}; call(G.max7_2048, undefined, t18688, uint32_t(2)); }), Value((h4_16581 * num(get(V5_16576, NM(302), SITE(11821)))))})}; invoke(t18682, NM(2), SITE(11822), t18683, uint32_t(1)); }); });
}
// function 61772
Value w1196(const Call& c) { Globals& G = *now_; (void)c;   const double f3_16620 = num(c.fn->held_()[0]);  Value v_16621 = c[0]; 
return Value((num(v_16621) * (0.7 + (0.3 * num(({ const Value t18712[] = {Value(f3_16620), Value(2.0)}; call(G.hash2_2057, undefined, t18712, uint32_t(2)); }))))));
}
// g 62352
Value f1213(Value a2_16727, Value b_16728, Value u_16723) { 
return listed({({ Value t18934 = element(a2_16727, 0.0); add(t18934, Value((({ Value t18933 = element(b_16728, 0.0); (num(t18933) - num(element(a2_16727, 0.0))); }) * num(u_16723)))); }), ({ Value t18936 = element(a2_16727, 1.0); add(t18936, Value((({ Value t18935 = element(b_16728, 1.0); (num(t18935) - num(element(a2_16727, 1.0))); }) * num(u_16723)))); })});
}
// shopBack 62438
Value f1222(Value K2_16784, Value i_16785) { Globals& G = *now_; 
const Value t19009 = K2_16784; needObject(t19009); Value c2_16786 = get(t19009, NM(186), SITE(12048)); Value world_16787 = get(t19009, NM(500), SITE(12049)); Value css12_16788 = get(t19009, NM(555), SITE(12050)); Value mixc18_16789 = get(t19009, NM(556), SITE(12051)); Value L5_16790 = get(t19009, NM(207), SITE(12052)); Value PX_16791 = get(t19009, NM(592), SITE(12053)); Value PY_16792 = get(t19009, NM(593), SITE(12054)); Value X0_16793 = get(t19009, NM(498), SITE(12055)); Value X1_16794 = get(t19009, NM(499), SITE(12056)); Value line10_16795 = get(t19009, NM(49), SITE(12057)); Value white2_16796 = get(t19009, NM(613), SITE(12058)); double a2_16797 = Jmax((({ Value t19010 = get(i_16785, NM(103), SITE(12059)); (num(t19010) - num(get(G.STOP_1480, NM(123), SITE(12060)))); }) - 30.0), num(X0_16793)); double b_16798 = Jmin(num(add(({ Value t19011 = get(i_16785, NM(103), SITE(12061)); add(t19011, get(G.STOP_1480, NM(123), SITE(12062))); }), Value(30.0))), num(X1_16794));
if ((b_16798 <= a2_16797)) {
return undefined;
}
Value XS_16799 = ({ const Value t19012 = K2_16784; ({ const Value t19013[] = {Value(a2_16797), Value(b_16798), Value(3.0)}; invoke(t19012, NM(642), SITE(12063), t19013, uint32_t(3)); }); }); double n3_16800 = (num(lengthOf(XS_16799, SITE(12064))) - 1.0);
Value near15_16801 = Value(function(w1223, "near15", 1, {i_16785}, 2)); Value far8_16802 = Value(function(w1224, "far8", 1, {i_16785}, 2));
(void)f1160(K2_16784, i_16785, XS_16799);
Value tar5_16804 = ({ const Value t19014[] = {({ const Value t19015 = L5_16790; ({ const Value t19016[] = {({ const Value t19020 = ({ Value t19018; t19018 = ({ const Value t19019 = get(get(get(K2_16784, NM(500), SITE(12065)), NM(104), SITE(12066)), NM(779), SITE(12067)); if (t19019.none()) goto L19017; get(t19019, NM(640), SITE(12068)); }); L19017: t19018; }); truthy(t19020) ? t19020 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19015, NM(193), SITE(12069), t19016, uint32_t(1)); }); }), get(get(K2_16784, NM(207), SITE(12070)), NM(49), SITE(12071)), Value(0.08)}; call(mixc18_16789, undefined, t19014, uint32_t(3)); });
(void)({ const Value t19021 = c2_16786; invoke(t19021, NM(119), SITE(12072), nullptr, uint32_t(0)); });
(void)f1225(near15_16801, undefined, n3_16800, XS_16799, c2_16786, PX_16791, PY_16792, world_16787);
(void)f1225(far8_16802, Value(true), n3_16800, XS_16799, c2_16786, PX_16791, PY_16792, world_16787);
(void)({ const Value t19022 = c2_16786; invoke(t19022, NM(277), SITE(12073), nullptr, uint32_t(0)); });
(void)({ const Value t19027 = ({ const Value t19023[] = {(less(white2_16796, Value(0.3), 1) ? ({ const Value t19024[] = {tar5_16804, ({ const Value t19025 = L5_16790; ({ const Value t19026[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19025, NM(193), SITE(12074), t19026, uint32_t(1)); }); }), Value((0.25 * num(white2_16796)))}; call(mixc18_16789, undefined, t19024, uint32_t(3)); }) : tar5_16804)}; call(css12_16788, undefined, t19023, uint32_t(1)); }); set(c2_16786, NM(27), t19027, SITE(12075)); t19027; });
(void)({ const Value t19028 = c2_16786; invoke(t19028, NM(204), SITE(12076), nullptr, uint32_t(0)); });
if (less(get(get(K2_16784, NM(501), SITE(12077)), NM(754), SITE(12078)), Value(0.05), 1)) {
{
(void)({ const Value t19031 = ({ const Value t19029[] = {({ const Value t19030[] = {get(L5_16790, NM(579), SITE(12079)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16789, undefined, t19030, uint32_t(3)); }), Value((0.24 * num(get(get(K2_16784, NM(501), SITE(12080)), NM(754), SITE(12081)))))}; call(css12_16788, undefined, t19029, uint32_t(2)); }); set(c2_16786, NM(27), t19031, SITE(12082)); t19031; });
(void)({ const Value t19032 = c2_16786; invoke(t19032, NM(204), SITE(12083), nullptr, uint32_t(0)); });
}
}
Value mark3_16805 = ({ const Value t19033[] = {get(L5_16790, NM(49), SITE(12084)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_16789, undefined, t19033, uint32_t(3)); });
(void)f1226(Value(function(w1227, "", 1, {near15_16801, i_16785}, 2)), 0.75, 1.4, c2_16786, n3_16800, XS_16799, PX_16791, PY_16792, world_16787, css12_16788, mark3_16805);
(void)f1226(Value(function(w1228, "", 1, {far8_16802, i_16785}, 2)), 0.45, 1.0, c2_16786, n3_16800, XS_16799, PX_16791, PY_16792, world_16787, css12_16788, mark3_16805);
Value slab4_16807 = Value(function(w1229, "slab4", 5, {X0_16793, X1_16794, c2_16786, PX_16791, PY_16792, world_16787, css12_16788}, 2));
(void)({ double t19037 = (num(get(i_16785, NM(103), SITE(12085))) - 17.0); Value t19038 = add(get(i_16785, NM(103), SITE(12086)), Value(17.0)); f1229(Value(t19037), t19038, Value(11.45), Value(23.9), ({ const Value t19034[] = {({ const Value t19035 = L5_16790; ({ const Value t19036[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t19035, NM(193), SITE(12087), t19036, uint32_t(1)); }); }), get(L5_16790, NM(104), SITE(12088)), Value(0.1)}; call(mixc18_16789, undefined, t19034, uint32_t(3)); }), undefined, X0_16793, X1_16794, c2_16786, PX_16791, PY_16792, world_16787, css12_16788); });
if (less(get(L5_16790, NM(65), SITE(12089)), Value(0.01), 1)) {
{
(void)({ double t19039 = (num(get(i_16785, NM(103), SITE(12090))) - 19.0); Value t19040 = add(get(i_16785, NM(103), SITE(12091)), Value(19.0)); Value t19041 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1229(Value(t19039), t19040, Value(13.9), Value(23.4), t19041, Value((0.2 * num(get(L5_16790, NM(65), SITE(12092))))), X0_16793, X1_16794, c2_16786, PX_16791, PY_16792, world_16787, css12_16788); });
(void)({ double t19042 = (num(get(i_16785, NM(103), SITE(12093))) - 19.0); Value t19043 = add(get(i_16785, NM(103), SITE(12094)), Value(19.0)); Value t19044 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1229(Value(t19042), t19043, Value(11.45), Value(13.9), t19044, Value((0.1 * num(get(L5_16790, NM(65), SITE(12095))))), X0_16793, X1_16794, c2_16786, PX_16791, PY_16792, world_16787, css12_16788); });
}
}
(void)({ Value t19045 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1230(K2_16784, i_16785, slab4_16807, mark3_16805, t19045, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_16830 = 0.0;
for (; ({ double t19047 = q2_16830; less(Value(t19047), get(G.STOP_1480, NM(1089), SITE(12096)), 0); }); (q2_16830 = (q2_16830 + 1.0))) {
{
Value X_16831 = ({ const Value t19048[] = {i_16785, Value(q2_16830)}; call(G.dockAt_1486, undefined, t19048, uint32_t(2)); });
for (Walk t19049(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t19049.next();) { const Value t19050 = listOf(t19049.now()); Value za_16832 = element(t19050, 0.0); Value zb_16833 = element(t19050, 1.0);
(void)({ double t19051 = (num(X_16831) - 2.7); f1229(Value(t19051), add(X_16831, Value(2.7)), za_16832, zb_16833, mark3_16805, Value(0.55), X0_16793, X1_16794, c2_16786, PX_16791, PY_16792, world_16787, css12_16788); });
}
}
} }
return undefined;
}
Value w1222(const Call& c) { (void)c;  return Value(f1222(c[0], c[1])); }
// function 64412
static Sleeper g1424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17534 = c[0]; 
Value a2_17535 = ({ const Value t21600 = S44_17534; ({ const Value t21601[] = {({ Obj* t21602 = object(5); copyInto(t21602, ({ const Value t21603 = S44_17534; ({ const Value t21604[] = {TX(53)}; invoke(t21603, NM(425), SITE(13676), t21604, uint32_t(1)); }); })); t21602->put(NM(297), Value(2.0)); t21602->put(NM(469), TX(486)); t21602->put(NM(506), Value(2.0)); t21602->put(NM(84), ({ 0.0; undefined; })); Value{t21602}; }), TX(13)}; invoke(t21600, NM(1129), SITE(13677), t21601, uint32_t(2)); }); });
(void)({ const Value t21605 = listed({TX(1471), Value((-0.06)), Value(1.42), TX(1277)}); set(a2_17535, NM(220), t21605, SITE(13678)); t21605; });
(void)(co_await Each{({ const Value t21606 = a2_17535; ({ const Value t21607[] = {get(S44_17534, NM(7), SITE(13679)), get(S44_17534, NM(493), SITE(13680))}; invoke(t21606, NM(1127), SITE(13681), t21607, uint32_t(2)); }); })});
(void)({ const Value t21608 = S44_17534; ({ const Value t21609[] = {TX(1472), Value((-12.0)), a2_17535}; invoke(t21608, NM(1113), SITE(13682), t21609, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21610 = a2_17535; ({ const Value t21611[] = {TX(1179), Value(2.5)}; invoke(t21610, NM(1131), SITE(13683), t21611, uint32_t(2)); }); })});
Value k_17536 = ({ const Value t21612 = S44_17534; ({ const Value t21613[] = {TX(1399), TX(9)}; invoke(t21612, NM(1129), SITE(13684), t21613, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21614 = k_17536; ({ const Value t21615[] = {add(get(S44_17534, NM(7), SITE(13685)), Value(1.0)), get(S44_17534, NM(493), SITE(13686))}; invoke(t21614, NM(1127), SITE(13687), t21615, uint32_t(2)); }); })});
(void)({ const double t21616 = 1.0; set(a2_17535, NM(370), Value(t21616), SITE(13688)); t21616; });
(void)(co_await Each{({ const Value t21617 = k_17536; ({ const Value t21618[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21617, NM(1131), SITE(13689), t21618, uint32_t(3)); }); })});
(void)({ const Value t21619 = S44_17534; ({ const Value t21620[] = {TX(1472), Value((-12.0)), a2_17535}; invoke(t21619, NM(1113), SITE(13690), t21620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21621 = S44_17534; ({ const Value t21622[] = {({ const Value t21623 = k_17536; ({ const Value t21624[] = {TX(1404), Value(2.5)}; invoke(t21623, NM(1131), SITE(13691), t21624, uint32_t(2)); }); }), ({ const Value t21625 = a2_17535; ({ const Value t21626[] = {TX(1375), Value(2.5), made(SHAPE(181), {TX(1123)})}; invoke(t21625, NM(1131), SITE(13692), t21626, uint32_t(3)); }); })}; invoke(t21621, NM(292), SITE(13693), t21622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21627 = S44_17534; ({ const Value t21628[] = {({ const Value t21629 = a2_17535; ({ const Value t21630[] = {Value((-1.0))}; invoke(t21629, NM(143), SITE(13694), t21630, uint32_t(1)); }); }), ({ const Value t21631 = k_17536; ({ const Value t21632[] = {Value(1.0)}; invoke(t21631, NM(143), SITE(13695), t21632, uint32_t(1)); }); })}; invoke(t21627, NM(292), SITE(13696), t21628, uint32_t(2)); }); })});
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65408
Value w1576(const Call& c) { (void)c;   const Value S44_17861 = c.fn->held_()[0];  Value r4_17870 = c[0]; 
return Value(({ const double t23866 = (truthy(({ const Value t23864 = S44_17861; ({ const Value t23865[] = {Value(0.8)}; invoke(t23864, NM(124), SITE(15208), t23865, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r4_17870, NM(990), Value(t23866), SITE(15209)); t23866; }));
}
// function 65962
static Sleeper g1635(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17986 = c.fn->held_()[0]; const Value g_17988 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25006 = S44_17986; ({ const Value t25007[] = {Value(1.0)}; invoke(t25006, NM(1069), SITE(16012), t25007, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25008 = g_17988; ({ const Value t25009[] = {Value((num(element(get(S44_17986, NM(603), SITE(16013)), 0.0)) - 4.0)), get(G.Z_2151, NM(496), SITE(16014)), made(SHAPE(270), {Value(0.8)})}; invoke(t25008, NM(1127), SITE(16015), t25009, uint32_t(3)); }); })});
co_return undefined;
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66120
static Sleeper g1652(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18031 = c.fn->held_()[0]; const Value v_18027 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25302 = a2_18031; ({ const Value t25303[] = {get(v_18027, NM(7), SITE(16227)), get(v_18027, NM(271), SITE(16228)), made(SHAPE(281), {Value(true)})}; invoke(t25302, NM(1127), SITE(16229), t25303, uint32_t(3)); }); })});
(void)({ const bool t25304 = true; set(a2_18031, NM(1135), Value(t25304), SITE(16230)); t25304; });
co_return undefined;
}
Value w1652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose4 66228
Value f1671(Value p_18074, Value secs2_18075, Value o_18076, Value S44_18062, Value a2_18067) { if (missing(o_18076)) o_18076 = Value(object()); 
Value t0_18077 = get(S44_18062, NM(174), SITE(16412));
return ({ const Value t25563 = a2_18067; ({ const Value t25564[] = {p_18074, Value(function(w1672, "", 0, {S44_18062, t0_18077, secs2_18075}, 2)), ({ Obj* t25565 = object(2); t25565->put(NM(3), Value(60.0)); copyInto(t25565, o_18076); Value{t25565}; })}; invoke(t25563, NM(1131), SITE(16413), t25564, uint32_t(3)); }); });
}
// function 66645
Value w1720(const Call& c) { (void)c;   const Value b_18203 = c.fn->held_()[0];  Value a2_18209 = c[0]; Value i_18210 = c[1]; 
(void)({ Value t26374 = element(b_18203, i_18210); ({ const Value t26373 = ({ Value t26372 = get(a2_18209, NM(7), SITE(16878)); add(t26372, Value((num(get(a2_18209, NM(370), SITE(16879))) * 0.5))); }); set(t26374, NM(7), t26373, SITE(16880)); t26373; }); });
(void)({ Value t26376 = element(b_18203, i_18210); ({ const Value t26375 = get(a2_18209, NM(370), SITE(16881)); set(t26376, NM(370), t26375, SITE(16882)); t26375; }); });
return undefined;
}
// function 69145
Value w1889(const Call& c) { (void)c;   const Value S44_18722 = c.fn->held_()[0];  Value a2_18730 = c[0]; 
return ({ const Value t29545 = a2_18730; ({ const Value t29546[] = {({ const Value t29547 = S44_18722; ({ const Value t29548[] = {TX(1237), TX(498), TX(497)}; invoke(t29547, NM(1128), SITE(18957), t29548, uint32_t(3)); }); }), Value(5.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t29545, NM(1131), SITE(18958), t29546, uint32_t(3)); }); });
}
// shines 72416
Value f1950(Value col2_19156, Value mixc18_19139, Value L5_19140, double g_19133) { 
return ({ const Value t30658[] = {({ const Value t30659 = L5_19140; ({ const Value t30660[] = {col2_19156}; invoke(t30659, NM(193), SITE(20026), t30660, uint32_t(1)); }); }), ({ const Value t30661[] = {col2_19156, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L5_19140, NM(607), SITE(20027)))) * (1.0 - Jmin(1.0, g_19133))))}; call(mixc18_19139, undefined, t30661, uint32_t(3)); }), Value(Jmax(num(get(L5_19140, NM(607), SITE(20028))), Jmin(1.0, g_19133)))}; call(mixc18_19139, undefined, t30658, uint32_t(3)); });
}
Value w1950(const Call& c) { (void)c; const Value mixc18_19139 = c.fn->held_()[0]; const Value L5_19140 = c.fn->held_()[1]; const double g_19133 = num(c.fn->held_()[2]); return Value(f1950(c[0], mixc18_19139, L5_19140, g_19133)); }
// f3 73339
Value w1968(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_19483 = c.fn->held_()[0]; const Value t1_19484 = c.fn->held_()[1]; const double W9_19467 = num(c.fn->held_()[2]); const Value size2_19486 = c.fn->held_()[3]; const Value q2_19482 = c.fn->held_()[4]; const Value wide4_19485 = c.fn->held_()[5]; const Value seed2_19463 = c.fn->held_()[6]; const Value ends4_19487 = c.fn->held_()[7]; const Value p_19465 = c.fn->held_()[8];  Value x_19488 = c[0]; Value y_19489 = c[1]; 
double t_19490 = Jmax(0.02, num(({ const Value t31198[] = {t0_19483, t1_19484, y_19489}; call(G.mix3_265, undefined, t31198, uint32_t(3)); }))); double Z7_19491 = (1.0 / t_19490); double u_19492 = (((num(x_19488) / W9_19467) * 2.0) - 1.0); Value lod_19493 = ({ const Value t31199[] = {Value((t_19490 * num(size2_19486))), Value(0.05), Value(0.2)}; call(G.ease_267, undefined, t31199, uint32_t(3)); });
(void)({ const Value t31200[] = {Value((((u_19492 * num(wide4_19485)) * Z7_19491) * num(size2_19486))), Value((Z7_19491 * num(size2_19486))), lod_19493}; call(q2_19482, undefined, t31200, uint32_t(3)); });
double U2_19494 = std::fabs(u_19492); double e_19495 = ({ double t31214 = ({ double t31211 = (1.0 - num(({ const Value t31201[] = {Value(({ double t31208 = (U2_19494 + (0.22 * num(({ const Value t31202[] = {Value(({ double t31203 = (num(x_19488) * 0.16); (t31203 + (num(seed2_19463) * 0.137)); })), Value(((num(y_19489) * 0.22) + 0.5))}; call(G.fb_2264, undefined, t31202, uint32_t(2)); })))); (t31208 + ((U2_19494 > 0.3) ? ({ double t31207 = (0.34 * num(({ const Value t31204[] = {Value(U2_19494), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31204, uint32_t(3)); }))); (t31207 * num(({ const Value t31205[] = {Value(({ double t31206 = (num(x_19488) * 0.5); (t31206 + (num(seed2_19463) * 0.071)); })), Value(((num(y_19489) * 2.6) + (0.4 * u_19492)))}; call(G.fb_2264, undefined, t31205, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_19487) * 3.0))), Value(0.97)}; call(G.ease_267, undefined, t31201, uint32_t(3)); }))); (t31211 * num(({ const Value t31209[] = {y_19489, Value((-0.02)), ({ const Value t31210 = get(p_19465, NM(433), SITE(20159)); !t31210.none() ? t31210 : Value(0.22); })}; call(G.ease_267, undefined, t31209, uint32_t(3)); }))); }); (t31214 * (1.0 - num(({ const Value t31212[] = {y_19489, ({ const Value t31213 = get(p_19465, NM(227), SITE(20160)); !t31213.none() ? t31213 : Value(0.86); }), Value(1.02)}; call(G.ease_267, undefined, t31212, uint32_t(3)); })))); });
(void)(G.A_2266 = Value((num(({ const Value t31215[] = {Value(({ double t31216 = (num(G.A_2266) * ((1.25 * e_19495) - (0.25 * (1.0 - e_19495)))); (t31216 - ((0.35 * (1.0 - e_19495)) * (1.0 - num(G.A_2266)))); }))}; call(G.clamp4_264, undefined, t31215, uint32_t(1)); })) * Jmin(1.0, (e_19495 * 4.0)))));
return undefined;
}
// level2 74419
double f1985(double q2_19900) { 
return ((q2_19900 < 0.86) ? 0.0 : ((q2_19900 < 1.2) ? 1.2 : ((q2_19900 < 1.7) ? 1.7 : 2.4)));
}
// still13 74424
double f1986(Value X_19901, Value z_19902, Value kind3_19903, Value calm2_19878, Value stay_19867) { Globals& G = *now_; 
double k_19904 = 1.0;
for (Walk t32062(calm2_19878); t32062.next();) { const Value t32063 = listOf(t32062.now()); Value x_19905 = element(t32063, 0.0); Value half6_19906 = element(t32063, 1.0); Value Z7_19907 = element(t32063, 2.0); Value on14_19908 = element(t32063, 3.0);
(void)(k_19904 = ({ double t32068 = k_19904; (t32068 * (1.0 - ({ double t32067 = ({ double t32065 = (num(on14_19908) * ((equal(kind3_19903, TX(1805)) && !truthy(({ const Value t32064 = stay_19867; !truthy(t32064) ? t32064 : Value(less(z_19902, Value((num(Z7_19907) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t32065 * std::exp((-Jpow(((num(X_19901) - num(x_19905)) / num(half6_19906)), 4.0)))); }); (t32067 * num((truthy(stay_19867) ? Value(1.0) : ({ const Value t32066[] = {z_19902, Value((num(Z7_19907) * 0.22)), Value((num(Z7_19907) * 0.42))}; call(G.ease_267, undefined, t32066, uint32_t(3)); })))); }))); }));
}
return k_19904;
}
// startAt 75488
Value w2021(const Call& c) { Globals& G = *now_; (void)c;     Value world_20269 = c[0]; Value kind3_20270 = c[1]; Value t32548 = c[2]; if (t32548.undef()) t32548 = Value(object()); const Value t32549 = t32548; needObject(t32549); Value t32550 = get(t32549, NM(1383), SITE(21091)); if (t32550.undef()) t32550 = get(global(NM(14), SITE(21092)), NM(1384), SITE(21093)); Value rnd5_20271 = t32550; Value t32551 = get(t32549, NM(219), SITE(21094)); if (t32551.undef()) t32551 = null; Value now4_20272 = t32551; 
const Value t32552 = listOf(f2018(world_20269, 0.0, 0.0)); Value up6_20273 = element(t32552, 0.0); Value down5_20274 = element(t32552, 1.0); Value a2_20275 = ({ const Value t32553 = up6_20273; !t32553.none() ? t32553 : Value(6.5); }); Value b_20276 = ({ const Value t32554 = down5_20274; !t32554.none() ? t32554 : Value(18.5); });
if (equal(kind3_20270, Value(7.0))) {
(void)(kind3_20270 = Value((1.0 + std::floor((num(call(rnd5_20271, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_20270, Value(1.0)) ? Value((num(a2_20275) - 0.35)) : (equal(kind3_20270, Value(2.0)) ? ({ const Value t32555[] = {a2_20275, Value(12.0), Value(0.42)}; call(G.mix3_265, undefined, t32555, uint32_t(3)); }) : (equal(kind3_20270, Value(3.0)) ? Value(12.4) : (equal(kind3_20270, Value(4.0)) ? ({ const Value t32556[] = {Value(12.4), b_20276, Value(0.6)}; call(G.mix3_265, undefined, t32556, uint32_t(3)); }) : (equal(kind3_20270, Value(5.0)) ? Value((num(b_20276) - 0.15)) : (equal(kind3_20270, Value(6.0)) ? Value(23.2) : ({ const Value t32559 = now4_20272; !t32559.none() ? t32559 : ({ const Value t32557 = Value(function(w2022, "", 1, {}, 2)); ({ const Value t32558[] = {construct(global(NM(768), SITE(21095)), nullptr, uint32_t(0))}; call(t32557, undefined, t32558, uint32_t(1)); }); }); })))))));
}
// h4 78797
Value f2058(Value q2_20500, Value w_20479, double k_20497) { Globals& G = *now_; 
return ({ const Value t33174[] = {get(w_20479, NM(492), SITE(21410)), add(Value(1830.0), q2_20500), Value(k_20497)}; call(G.hash_268, undefined, t33174, uint32_t(3)); });
}
Value w2058(const Call& c) { (void)c; const Value w_20479 = c.fn->held_()[0]; const double k_20497 = num(c.fn->held_()[1]); return Value(f2058(c[0], w_20479, k_20497)); }
// lights 80173
Value f2214(Value K2_21393, Value time_21394) { Globals& G = *now_; 
Value out10_21395 = Value(array()); const Value t34625 = K2_21393; needObject(t34625); Value c2_21396 = get(t34625, NM(186), SITE(22309)); Value PX_21397 = get(t34625, NM(592), SITE(22310)); Value PY_21398 = get(t34625, NM(593), SITE(22311)); Value world_21399 = get(t34625, NM(500), SITE(22312)); Value css12_21400 = get(t34625, NM(555), SITE(22313)); Value mixc18_21401 = get(t34625, NM(556), SITE(22314)); Value L5_21402 = get(t34625, NM(207), SITE(22315)); Value near15_21403 = get(t34625, NM(450), SITE(22316)); Value f3_21404 = get(t34625, NM(116), SITE(22317)); Value dz_21405 = get(t34625, NM(587), SITE(22318)); Value BLACK23_21406 = get(t34625, NM(1226), SITE(22319)); Value box11_21407 = get(t34625, NM(476), SITE(22320)); Value right2_21408 = get(t34625, NM(595), SITE(22321)); Value smear_21409 = get(t34625, NM(645), SITE(22322)); Value kind3_21410 = ({ const Value t34631 = ({ const Value t34630 = ({ Value t34627; t34627 = ({ const Value t34628 = get(get(world_21399, NM(104), SITE(22323)), NM(98), SITE(22324)); if (t34628.none()) goto L34626; get(t34628, NM(83), SITE(22325)); }); L34626: t34627; }); truthy(t34630) ? t34630 : ({ Value t34629 = made(SHAPE(415), {TX(1961), TX(1961), TX(606), TX(1961)}); element(t34629, get(get(world_21399, NM(104), SITE(22326)), NM(80), SITE(22327))); }); }); truthy(t34631) ? t34631 : TX(1780); });
for (Walk t34632(near15_21403); t34632.next();) { Value i_21411 = t34632.now();
{
if (!equal(get(i_21411, NM(83), SITE(22328)), TX(644))) {
continue;
}
Value q2_21412 = ({ const Value t34633 = world_21399; ({ const Value t34634[] = {get(i_21411, NM(103), SITE(22329))}; invoke(t34633, NM(497), SITE(22330), t34634, uint32_t(1)); }); }); Value zf_21413 = add(({ const Value t34635[] = {q2_21412}; call(G.farOf_299, undefined, t34635, uint32_t(1)); }), Value(0.9)); double zn_21414 = (num(({ const Value t34636[] = {q2_21412}; call(G.nearOf_298, undefined, t34636, uint32_t(1)); })) - 0.7);
if ((({ Value t34638 = ({ const Value t34637[] = {add(get(i_21411, NM(103), SITE(22331)), Value(14.0)), zf_21413}; call(PX_21397, undefined, t34637, uint32_t(2)); }); less(t34638, Value((num(get(box11_21407, NM(7), SITE(22332))) - 60.0)), 0); }) || ({ Value t34640 = ({ const Value t34639[] = {Value((num(get(i_21411, NM(103), SITE(22333))) - 14.0)), zf_21413}; call(PX_21397, undefined, t34639, uint32_t(2)); }); less(t34640, add(right2_21408, Value(60.0)), 1); }))) {
continue;
}
const Value t34641 = listOf(f58(i_21411, time_21394, get(world_21399, NM(104), SITE(22334)))); Value now4_21415 = element(t34641, 0.0);

if (equal(kind3_21410, TX(1780))) {
{
(void)f2216(zf_21413, Value((num(get(i_21411, NM(103), SITE(22335))) - 9.0)), 3.0, 0.0, out10_21395, f3_21404, dz_21405, PX_21397, PY_21398, world_21399, mixc18_21401, L5_21402, kind3_21410, smear_21409, css12_21400, c2_21396, BLACK23_21406, now4_21415);
(void)f2216(Value(zn_21414), Value((num(get(i_21411, NM(103), SITE(22336))) - 9.4)), 3.0, 0.0, out10_21395, f3_21404, dz_21405, PX_21397, PY_21398, world_21399, mixc18_21401, L5_21402, kind3_21410, smear_21409, css12_21400, c2_21396, BLACK23_21406, now4_21415);
}
} else {
{
(void)f2216(zf_21413, add(get(i_21411, NM(103), SITE(22337)), Value(9.0)), 5.2, (-2.4), out10_21395, f3_21404, dz_21405, PX_21397, PY_21398, world_21399, mixc18_21401, L5_21402, kind3_21410, smear_21409, css12_21400, c2_21396, BLACK23_21406, now4_21415);
(void)f2216(Value(zn_21414), Value((num(get(i_21411, NM(103), SITE(22338))) - 10.0)), 3.0, 0.0, out10_21395, f3_21404, dz_21405, PX_21397, PY_21398, world_21399, mixc18_21401, L5_21402, kind3_21410, smear_21409, css12_21400, c2_21396, BLACK23_21406, now4_21415);
}
}
}
}
return out10_21395;
}
// ocean 82356
bool f2276(Value world_22014, Box* s2_22035, Box* L5_22070, Box* here3_22040, Box* c2_22012, Box* yh_22045, Box* bot_22046, Value box11_22013, Box* w_22017, Box* sunEl_22052, Box* right2_22047, Box* k_22032, Box* pale2_22108, Box* view10_22050, Box* f3_22033, Value st6_22015, Box* sky3_22051, Box* PX_22048, Box* PY_22049, Box* dz_22025, Box* time_22027, Box* WX_22071, Box* H0_22042, Box* carX_22043) { Globals& G = *now_; 
const Value t37457 = listOf(({ const Value t37455 = world_22014; ({ const Value t37456[] = {s2_22035->v}; invoke(t37455, NM(684), SITE(23994), t37456, uint32_t(1)); }); })); Value a2_22436 = element(t37457, 0.0); Value b_22437 = element(t37457, 1.0); Value t_22438 = element(t37457, 2.0);
Value W_2_22439 = get(get(world_22014, NM(104), SITE(23995)), NM(615), SITE(23996));
Value deep5_22440 = ({ const Value t37458[] = {get(L5_22070->v, NM(104), SITE(23997)), (truthy(W_2_22439) ? ({ const Value t37459[] = {({ const Value t37461 = ({ const Value t37460 = element(W_2_22439, a2_22436); truthy(t37460) ? t37460 : element(W_2_22439, b_22437); }); truthy(t37461) ? t37461 : element(W_2_22439, TX(2)); }), ({ const Value t37463 = ({ const Value t37462 = element(W_2_22439, b_22437); truthy(t37462) ? t37462 : element(W_2_22439, a2_22436); }); truthy(t37463) ? t37463 : element(W_2_22439, TX(2)); }), t_22438}; call(G.mixc3_2555, undefined, t37459, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t37464 = get(L5_22070->v, NM(576), SITE(23998)); (num(t37464) * (0.9 - (0.45 * num(get(here3_22040->v, NM(533), SITE(23999)))))); }))}; call(G.mixc3_2555, undefined, t37458, uint32_t(3)); });
{
Value a__22448 = ({ Value t37466; t37466 = ({ const Value t37468 = get(({ const Value t37467[] = {world_22014}; call(G.heavenOf_2335, undefined, t37467, uint32_t(1)); }), NM(329), SITE(24000)); if (t37468.none()) goto L37465; get(t37468, NM(60), SITE(24001)); }); L37465: t37466; }); double shut3_22449 = (truthy(a__22448) ? ({ Value t37471 = ({ const Value t37469[] = {get(here3_22040->v, NM(533), SITE(24002)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37469, uint32_t(3)); }); (num(t37471) * (1.0 - num(({ const Value t37470[] = {a__22448}; call(G.openOf_2299, undefined, t37470, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22449 > 0.02)) {
(void)(deep5_22440 = ({ const Value t37472[] = {deep5_22440, ({ const Value t37473[] = {get(L5_22070->v, NM(104), SITE(24003)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_22070->v, NM(576), SITE(24004)))))}; call(G.mixc3_2555, undefined, t37473, uint32_t(3)); }), Value((0.72 * shut3_22449))}; call(G.mixc3_2555, undefined, t37472, uint32_t(3)); }));
}
}
Value g_22441 = ({ const Value t37474 = c2_22012->v; ({ const Value t37475[] = {Value(0.0), yh_22045->v, Value(0.0), bot_22046->v}; invoke(t37474, NM(301), SITE(24005), t37475, uint32_t(4)); }); });
(void)({ const Value t37476 = g_22441; ({ const Value t37477[] = {Value(0.0), ({ const Value t37478[] = {({ const Value t37479[] = {({ const Value t37480[] = {get(L5_22070->v, NM(579), SITE(24006)), get(L5_22070->v, NM(13), SITE(24007)), Value(0.3)}; call(G.mixc3_2555, undefined, t37480, uint32_t(3)); }), deep5_22440, Value((0.3 * num(get(L5_22070->v, NM(576), SITE(24008)))))}; call(G.mixc3_2555, undefined, t37479, uint32_t(3)); })}; call(G.css2_2554, undefined, t37478, uint32_t(1)); })}; invoke(t37476, NM(45), SITE(24009), t37477, uint32_t(2)); }); });
(void)({ const Value t37481 = g_22441; ({ const Value t37482[] = {Value(0.3), ({ const Value t37483[] = {({ const Value t37484[] = {get(L5_22070->v, NM(13), SITE(24010)), deep5_22440, Value((0.35 + (0.5 * num(get(L5_22070->v, NM(576), SITE(24011))))))}; call(G.mixc3_2555, undefined, t37484, uint32_t(3)); })}; call(G.css2_2554, undefined, t37483, uint32_t(1)); })}; invoke(t37481, NM(45), SITE(24012), t37482, uint32_t(2)); }); });
(void)({ const Value t37485 = g_22441; ({ const Value t37486[] = {Value(1.0), ({ const Value t37487[] = {({ const Value t37488[] = {({ const Value t37489[] = {get(L5_22070->v, NM(104), SITE(24013)), deep5_22440, get(L5_22070->v, NM(576), SITE(24014))}; call(G.mixc3_2555, undefined, t37489, uint32_t(3)); }), get(L5_22070->v, NM(104), SITE(24015)), Value(0.35)}; call(G.mixc3_2555, undefined, t37488, uint32_t(3)); })}; call(G.css2_2554, undefined, t37487, uint32_t(1)); })}; invoke(t37485, NM(45), SITE(24016), t37486, uint32_t(2)); }); });
(void)({ const Value t37490 = g_22441; set(c2_22012->v, NM(27), t37490, SITE(24017)); t37490; });
(void)({ const Value t37491 = c2_22012->v; ({ const Value t37492[] = {get(box11_22013, NM(7), SITE(24018)), yh_22045->v, w_22017->v, Value((num(bot_22046->v) - num(yh_22045->v)))}; invoke(t37491, NM(46), SITE(24019), t37492, uint32_t(4)); }); });
{
double q2_22450 = (0.74 * (1.0 - (0.6 * num(({ const Value t37493[] = {sunEl_22052->v, Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t37493, uint32_t(3)); }))))); Value g2_22451 = ({ const Value t37494 = c2_22012->v; ({ const Value t37495[] = {get(box11_22013, NM(7), SITE(24020)), Value(0.0), right2_22047->v, Value(0.0)}; invoke(t37494, NM(301), SITE(24021), t37495, uint32_t(4)); }); });
{ double i_22453 = 0.0;
for (; (i_22453 <= 4.0); (i_22453 = (i_22453 + 1.0))) {
(void)({ const Value t37497 = g2_22451; ({ const Value t37498[] = {Value((i_22453 / 4.0)), ({ const Value t37499[] = {({ const Value t37500[] = {({ const Value t37501 = L5_22070->v; ({ const Value t37502[] = {Value((i_22453 / 4.0))}; invoke(t37501, NM(626), SITE(24022), t37502, uint32_t(1)); }); }), get(L5_22070->v, NM(104), SITE(24023)), Value((0.3 - (0.16 * num(get(L5_22070->v, NM(863), SITE(24024))))))}; call(G.mixc3_2555, undefined, t37500, uint32_t(3)); }), Value((q2_22450 + (0.2 * num(get(L5_22070->v, NM(863), SITE(24025))))))}; call(G.css2_2554, undefined, t37499, uint32_t(2)); })}; invoke(t37497, NM(45), SITE(24026), t37498, uint32_t(2)); }); });
} }
(void)({ const Value t37503 = g2_22451; set(c2_22012->v, NM(27), t37503, SITE(24027)); t37503; });
double deepY_22452 = Jmin(num(bot_22046->v), num(add(yh_22045->v, Value(((26.0 * num(k_22032->v)) / 14.0)))));
(void)({ const double t37504 = 0.127; set(c2_22012->v, NM(30), Value(t37504), SITE(24028)); t37504; });
{ double e_22454 = 1.0;
for (; (e_22454 < 13.0); (e_22454 = (e_22454 + 1.0))) {
(void)({ const Value t37506 = c2_22012->v; ({ const Value t37507[] = {get(box11_22013, NM(7), SITE(24029)), yh_22045->v, w_22017->v, Value(((({ double t37508 = (deepY_22452 - num(yh_22045->v)); (t37508 * e_22454); }) / 12.0) * 1.15))}; invoke(t37506, NM(46), SITE(24030), t37507, uint32_t(4)); }); });
} }
(void)({ const double t37509 = 1.0; set(c2_22012->v, NM(30), Value(t37509), SITE(24031)); t37509; });
}
(void)({ Value t37512 = c2_22012->v; ({ const Value t37511 = ({ const Value t37510[] = {pale2_22108->v, Value(0.5)}; call(G.css2_2554, undefined, t37510, uint32_t(2)); }); set(t37512, NM(27), t37511, SITE(24032)); t37511; }); });
(void)({ const Value t37513 = c2_22012->v; ({ const Value t37514[] = {get(box11_22013, NM(7), SITE(24033)), Value((num(yh_22045->v) - 0.4)), w_22017->v, Value(0.8)}; invoke(t37513, NM(46), SITE(24034), t37514, uint32_t(4)); }); });
const Value t37517 = listOf(({ Value t37516 = get(sky3_22051->v, NM(575), SITE(24035)); f2277(t37516, (0.8 * num(({ const Value t37515[] = {sunEl_22052->v, Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t37515, uint32_t(3)); }))), view10_22050, box11_22013, w_22017, f3_22033, st6_22015, here3_22040); })); Value gx_22443 = element(t37517, 0.0); Value on14_22444 = element(t37517, 1.0); const Value t37522 = listOf(({ Value t37521 = get(sky3_22051->v, NM(606), SITE(24036)); f2277(t37521, ({ double t37520 = ({ Value t37518 = get(get(sky3_22051->v, NM(606), SITE(24037)), NM(66), SITE(24038)); (num(t37518) * num(get(L5_22070->v, NM(607), SITE(24039)))); }); (t37520 * num(({ const Value t37519[] = {get(get(sky3_22051->v, NM(606), SITE(24040)), NM(605), SITE(24041)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t37519, uint32_t(3)); }))); }), view10_22050, box11_22013, w_22017, f3_22033, st6_22015, here3_22040); })); Value gm_22445 = element(t37522, 0.0); Value om_22446 = element(t37522, 1.0); Value wave2_22447 = ({ const Value t37523[] = {get(L5_22070->v, NM(49), SITE(24042)), G.WHITE10_2631, Value((0.25 + (0.3 * num(get(L5_22070->v, NM(576), SITE(24043))))))}; call(G.mixc3_2555, undefined, t37523, uint32_t(3)); });
if (((num(on14_22444) * num(get(L5_22070->v, NM(863), SITE(24044)))) > 0.02)) {
{
double R6_22458 = (num(w_22017->v) * 0.16); Value g3_22459 = ({ const Value t37524 = c2_22012->v; ({ const Value t37525[] = {Value((num(gx_22443) - R6_22458)), Value(0.0), add(gx_22443, Value(R6_22458)), Value(0.0)}; invoke(t37524, NM(301), SITE(24045), t37525, uint32_t(4)); }); });
for (Walk t37526(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t37526.next();) { const Value t37527 = listOf(t37526.now()); Value u_22460 = element(t37527, 0.0); Value q2_22461 = element(t37527, 1.0);
(void)({ const Value t37528 = g3_22459; ({ const Value t37529[] = {u_22460, ({ const Value t37530[] = {({ const Value t37531[] = {get(L5_22070->v, NM(349), SITE(24046)), G.WHITE10_2631, Value(0.2)}; call(G.mixc3_2555, undefined, t37531, uint32_t(3)); }), Value(({ double t37532 = ((0.55 * num(q2_22461)) * num(on14_22444)); (t37532 * num(get(L5_22070->v, NM(863), SITE(24047)))); }))}; call(G.css2_2554, undefined, t37530, uint32_t(2)); })}; invoke(t37528, NM(45), SITE(24048), t37529, uint32_t(2)); }); });
}
(void)({ const Value t37533 = g3_22459; set(c2_22012->v, NM(27), t37533, SITE(24049)); t37533; });
(void)({ const Value t37534 = c2_22012->v; ({ const Value t37535[] = {Value((num(gx_22443) - R6_22458)), yh_22045->v, Value((2.0 * R6_22458)), Value((num(bot_22046->v) - num(yh_22045->v)))}; invoke(t37534, NM(46), SITE(24050), t37535, uint32_t(4)); }); });
}
}
(void)({ Value t37537 = made(SHAPE(457), {c2_22012->v, box11_22013, right2_22047->v, yh_22045->v}); f1976(t37537, ({ const Value t37536[] = {world_22014}; call(G.heavenOf_2335, undefined, t37536, uint32_t(1)); }), bot_22046->v); });
{
Value K2_22462 = made(SHAPE(458), {c2_22012->v, G.css2_2554, G.mixc3_2555, L5_22070->v, PX_22048->v, PY_22049->v, box11_22013, right2_22047->v, s2_22035->v, f3_22033->v, dz_22025->v, time_22027->v, here3_22040->v, st6_22015, sky3_22051->v, view10_22050->v, sunEl_22052->v, world_22014}); double r4_22463 = Jmax(0.14, num(({ const Value t37538[] = {K2_22462}; call(G.roughOf_1183, undefined, t37538, uint32_t(1)); })));
(void)({ const Value t37539 = c2_22012->v; invoke(t37539, NM(119), SITE(24051), nullptr, uint32_t(0)); });
(void)({ const Value t37540 = c2_22012->v; ({ const Value t37541[] = {get(box11_22013, NM(7), SITE(24052)), yh_22045->v, w_22017->v, Value((num(bot_22046->v) - num(yh_22045->v)))}; invoke(t37540, NM(120), SITE(24053), t37541, uint32_t(4)); }); });
(void)f524(K2_22462, 0.8);
(void)({ const Value t37542[] = {K2_22462, made(SHAPE(459), {(truthy(WX_22071->v) ? ({ const Value t37543 = get(WX_22071->v, NM(654), SITE(24054)); truthy(t37543) ? t37543 : Value(0.0); }) : Value(0.0)), ({ const Value t37544[] = {Value(({ double t37545 = (num(H0_22042->v) * num(f3_22033->v)); (t37545 / Jmax(4.0, (num(bot_22046->v) - num(yh_22045->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_264, undefined, t37544, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r4_22463), (truthy(W_2_22439) ? ({ const Value t37548 = ({ const Value t37547 = ({ const Value t37546 = element(W_2_22439, a2_22436); truthy(t37546) ? t37546 : element(W_2_22439, b_22437); }); truthy(t37547) ? t37547 : element(W_2_22439, TX(2)); }); truthy(t37548) ? t37548 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_7336, undefined, t37542, uint32_t(2)); });
}
if ((less(get(L5_22070->v, NM(65), SITE(24055)), Value(0.95), 0) && less(get(here3_22040->v, NM(533), SITE(24056)), Value(0.97), 0))) {
{ double i_22464 = 0.0;
for (; (i_22464 < 2.0); (i_22464 = (i_22464 + 1.0))) {
{
double z_22465 = (900.0 + (1500.0 * num(({ const Value t37550[] = {get(world_22014, NM(492), SITE(24057)), Value(870.0), Value(i_22464)}; call(G.hash_268, undefined, t37550, uint32_t(3)); })))); double gap3_22466 = (z_22465 * 1.9); double sway2_22467 = (60.0 + (0.35 * gap3_22466));
{ double n3_22468 = std::floor((((num(s2_22035->v) - (({ double t37552 = ((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(24058)))) + 30.0); (t37552 * num(add(Value(z_22465), dz_22025->v))); }) / num(f3_22033->v))) - sway2_22467) / gap3_22466));
for (; ({ double t37554 = n3_22468; (t37554 <= std::ceil((num(add(add(s2_22035->v, Value((({ double t37553 = ((num(right2_22047->v) - num(carX_22043->v)) + 30.0); (t37553 * num(add(Value(z_22465), dz_22025->v))); }) / num(f3_22033->v)))), Value(sway2_22467))) / gap3_22466))); }); (n3_22468 = (n3_22468 + 1.0))) {
{
Value X_22469 = f2571(Value(({ double t37558 = (({ double t37556 = n3_22468; (t37556 + ((num(({ const Value t37555[] = {get(world_22014, NM(492), SITE(24059)), Value((871.0 + i_22464)), Value(n3_22468)}; call(G.hash_268, undefined, t37555, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22466); (t37558 + (std::sin(({ double t37557 = (num(time_22027->v) * 0.02); (t37557 + i_22464); })) * 60.0)); })), Value(z_22465), carX_22043, s2_22035, f3_22033, dz_22025); double y_22470 = num(add(yh_22045->v, Value(({ double t37559 = (num(H0_22042->v) * num(f3_22033->v)); (t37559 / num(add(Value(z_22465), dz_22025->v))); })))); double q2_22471 = Jmax(4.5, ({ double t37560 = (11.0 * num(f3_22033->v)); (t37560 / num(add(Value(z_22465), dz_22025->v))); }));
if ((less(({ const Value t37561[] = {get(world_22014, NM(492), SITE(24060)), Value((873.0 + i_22464)), Value(n3_22468)}; call(G.hash_268, undefined, t37561, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22470), bot_22046->v, 1))) {
continue;
}
double sail2_22472 = ({ double t37564 = (0.9 * (1.0 - num(({ const Value t37562[] = {get(L5_22070->v, NM(65), SITE(24061)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37562, uint32_t(3)); })))); (t37564 * (1.0 - num(({ const Value t37563[] = {get(here3_22040->v, NM(533), SITE(24062)), Value(0.85), Value(0.97)}; call(G.ease_267, undefined, t37563, uint32_t(3)); })))); });
(void)({ Value t37570 = c2_22012->v; ({ const Value t37569 = ({ const Value t37565[] = {({ const Value t37566[] = {({ const Value t37567 = L5_22070->v; ({ const Value t37568[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t37567, NM(66), SITE(24063), t37568, uint32_t(1)); }); }), G.WHITE10_2631, Value((0.3 * num(get(L5_22070->v, NM(576), SITE(24064)))))}; call(G.mixc3_2555, undefined, t37566, uint32_t(3)); }), Value(sail2_22472)}; call(G.css2_2554, undefined, t37565, uint32_t(2)); }); set(t37570, NM(27), t37569, SITE(24065)); t37569; }); });
(void)({ const Value t37571 = c2_22012->v; invoke(t37571, NM(119), SITE(24066), nullptr, uint32_t(0)); });
(void)({ const Value t37572 = c2_22012->v; ({ const Value t37573[] = {X_22469, Value((y_22470 - 1.0))}; invoke(t37572, NM(326), SITE(24067), t37573, uint32_t(2)); }); });
(void)({ const Value t37574 = c2_22012->v; ({ const Value t37575[] = {X_22469, Value((y_22470 - (q2_22471 * 1.5)))}; invoke(t37574, NM(276), SITE(24068), t37575, uint32_t(2)); }); });
(void)({ const Value t37576 = c2_22012->v; ({ const Value t37577[] = {add(X_22469, Value((q2_22471 * 0.62))), Value((y_22470 - 1.0))}; invoke(t37576, NM(276), SITE(24069), t37577, uint32_t(2)); }); });
(void)({ const Value t37578 = c2_22012->v; ({ const Value t37579[] = {Value((num(X_22469) - 0.8)), Value((y_22470 - 1.0))}; invoke(t37578, NM(326), SITE(24070), t37579, uint32_t(2)); }); });
(void)({ const Value t37580 = c2_22012->v; ({ const Value t37581[] = {Value((num(X_22469) - 0.8)), Value((y_22470 - (q2_22471 * 1.2)))}; invoke(t37580, NM(276), SITE(24071), t37581, uint32_t(2)); }); });
(void)({ const Value t37582 = c2_22012->v; ({ const Value t37583[] = {Value((num(X_22469) - (q2_22471 * 0.4))), Value((y_22470 - 1.0))}; invoke(t37582, NM(276), SITE(24072), t37583, uint32_t(2)); }); });
(void)({ const Value t37584 = c2_22012->v; invoke(t37584, NM(204), SITE(24073), nullptr, uint32_t(0)); });
(void)({ Value t37587 = c2_22012->v; ({ const Value t37586 = ({ const Value t37585[] = {get(L5_22070->v, NM(104), SITE(24074)), Value((sail2_22472 / 0.9))}; call(G.css2_2554, undefined, t37585, uint32_t(2)); }); set(t37587, NM(27), t37586, SITE(24075)); t37586; }); });
(void)({ const Value t37588 = c2_22012->v; ({ const Value t37589[] = {Value((num(X_22469) - (q2_22471 * 0.5))), Value((y_22470 - 1.0)), Value((q2_22471 * 1.15)), Value(1.3)}; invoke(t37588, NM(46), SITE(24076), t37589, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// H7 83675
Value f2366(Value X_23133, Box* X0_22148, double dX_22147, double M7_22150, Value P15_22151) { Globals& G = *now_; 
Value u_23134 = ({ const Value t38993[] = {Value(((num(X_23133) - num(X0_22148->v)) / dX_22147)), Value(0.0), Value((M7_22150 - 0.001))}; call(G.clamp4_264, undefined, t38993, uint32_t(3)); }); double i_23135 = double(i32(num(u_23134)) | i32(0.0));
return ({ Value t38996 = element(P15_22151, i_23135); add(t38996, Value(({ double t38995 = ({ Value t38994 = element(P15_22151, (i_23135 + 1.0)); (num(t38994) - num(element(P15_22151, i_23135))); }); (t38995 * (num(u_23134) - i_23135)); }))); });
}
// slew 85938
Value f2525(Value dir_24294, Value side8_24295, Value v__24296, Value x_24297, double y_24298, Value long4_24299, Box* c2_22012, Box* eye5_22041) { Globals& G = *now_; if (missing(long4_24299)) long4_24299 = Value(4.5); 
double a2_24300 = ({ Value t42247 = ({ const Value t42246[] = {Value((num(side8_24295) / Jmax(9.0, std::fabs(num(v__24296))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_264, undefined, t42246, uint32_t(3)); }); (num(t42247) * Jmin(1.0, (5.0 / num(long4_24299)))); });
if ((std::fabs(a2_24300) < 0.01)) {
return undefined;
}
(void)({ const Value t42248 = c2_22012->v; ({ const Value t42249[] = {x_24297, Value(y_24298)}; invoke(t42248, NM(187), SITE(26728), t42249, uint32_t(2)); }); });
(void)({ const Value t42250 = c2_22012->v; ({ const Value t42251[] = {Value((((((-num(dir_24294)) * a2_24300) * num(eye5_22041->v)) / 30.0) * 1.2))}; invoke(t42250, NM(279), SITE(26729), t42251, uint32_t(1)); }); });
(void)({ const Value t42252 = c2_22012->v; ({ const Value t42253[] = {Value(std::cos(a2_24300)), Value(1.0)}; invoke(t42252, NM(188), SITE(26730), t42253, uint32_t(2)); }); });
(void)({ const Value t42254 = c2_22012->v; ({ const Value t42255[] = {Value((-num(x_24297))), Value((-y_24298))}; invoke(t42254, NM(187), SITE(26731), t42255, uint32_t(2)); }); });
return undefined;
}
// fore2 82698
Value f2652(Value k2_24929, Value R22_24918, Box* land2_22030, Box* n3_24881, Box* f3_22033, double u2_24922, double q2_24923) { 
return ({ Value t43462 = get(R22_24918, NM(724), SITE(27456)); element(t43462, ({ const Value t43460 = land2_22030->v; ({ const Value t43461[] = {add(n3_24881->v, Value(1.0)), f3_22033->v, Value(Jround((u2_24922 + (num(k2_24929) * q2_24923))))}; invoke(t43460, NM(1494), SITE(27457), t43461, uint32_t(3)); }); })); });
}
// function 82850
Value w2659(const Call& c) { (void)c;   const Value world_22014 = c.fn->held_()[0]; Box* n3_24881 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24882 = c.fn->held_()[2]; const double i0_24884 = num(c.fn->held_()[3]); const double N8_24885 = num(c.fn->held_()[4]); const Value x02_24893 = c.fn->held_()[5]; const double dx_24883 = num(c.fn->held_()[6]); Box* SP_22115 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* Y_22180 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22015 = c.fn->held_()[9]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22013 = c.fn->held_()[18]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43475 = get(world_22014, NM(104), SITE(27462)); ({ const Value t43476[] = {f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), n3_24881->v, z_24882, Value(i0_24884), Value(N8_24885), x02_24893, Value(dx_24883), SP_22115->v, Y_22180->v}; invoke(t43475, NM(1106), SITE(27463), t43476, uint32_t(9)); }); });
}
// function 86472
Value w2690(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_25127 = c.fn->held_()[0]; const Value reach9_25120 = c.fn->held_()[1];  Value q2_25150 = c[0]; const Value t43658 = listOf(c[1]); Value p2_25151 = element(t43658, 0.0); Value r4_25152 = element(t43658, 1.0); Value e_25153 = element(t43658, 2.0); 
return add(q2_25150, Value((num(e_25153) * num(({ const Value t43659[] = {Value((1.15 - ({ double t43660 = std::fabs((num(p2_25151) - num(mid6_25127))); (t43660 / (0.45 * num(add(r4_25152, reach9_25120)))); })))}; call(G.clamp4_264, undefined, t43659, uint32_t(1)); })))));
}
// h4 88208
Value f2733(double q2_25402, Value K2_25379, Value o_25383) { Globals& G = *now_; 
return ({ const Value t44238[] = {get(get(K2_25379, NM(500), SITE(28041)), NM(492), SITE(28042)), Value((763.0 + q2_25402)), get(o_25383, NM(495), SITE(28043)), get(o_25383, NM(126), SITE(28044))}; call(G.hash_268, undefined, t44238, uint32_t(4)); });
}
// fronts3 88334
Value f2744(Value K2_25431) { Globals& G = *now_; 
(void)({ const Value t44293[] = {K2_25431}; call(G.squares2_2738, undefined, t44293, uint32_t(1)); });
const Value t44294 = K2_25431; needObject(t44294); Value world_25432 = get(t44294, NM(500), SITE(28093)); Value items_25433 = get(t44294, NM(450), SITE(28094)); Value f3_25434 = get(t44294, NM(116), SITE(28095)); Value dz_25435 = get(t44294, NM(587), SITE(28096)); double z_25436 = 60.0; double m3_25437 = (num(f3_25434) / num(add(Value(z_25436), dz_25435))); Value sd_25438 = get(world_25432, NM(492), SITE(28097)); double G22_25439 = 60.0; Value towns2_25440 = ({ const Value t44295 = items_25433; ({ const Value t44296[] = {Value(function(w2745, "", 1, {}, 2))}; invoke(t44295, NM(70), SITE(28098), t44296, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_25440, SITE(28099)))) {
return undefined;
}
Value looks_25441 = ({ const Value t44297 = towns2_25440; ({ const Value t44298[] = {Value(function(w2746, "", 1, {world_25432}, 2))}; invoke(t44297, NM(16), SITE(28100), t44298, uint32_t(1)); }); });
if (truthy(({ const Value t44299 = looks_25441; ({ const Value t44300[] = {Value(function(w2747, "", 1, {}, 2))}; invoke(t44299, NM(597), SITE(28101), t44300, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_25431, NM(660), SITE(28102)))) {
for (Walk t44301(towns2_25440); t44301.next();) { Value t_25447 = t44301.now();
(void)f2741(K2_25431, t_25447);
}
}
return ({ const Value t44302 = G.view2_1358; ({ const Value t44303[] = {K2_25431}; invoke(t44302, NM(1483), SITE(28103), t44303, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_25431, NM(660), SITE(28104)))) {
for (Walk t44304(towns2_25440); t44304.next();) { Value t_25448 = t44304.now();
(void)f2741(K2_25431, t_25448);
}
}
double a2_25442 = std::floor(((({ Value t44306 = get(K2_25431, NM(103), SITE(28105)); (num(t44306) - (({ Value t44305 = get(K2_25431, NM(103), SITE(28106)); (num(t44305) - num(get(K2_25431, NM(498), SITE(28107)))); }) * 1.4)); }) - 40.0) / G22_25439)); double b_25443 = std::ceil((num(({ Value t44308 = get(K2_25431, NM(103), SITE(28108)); add(t44308, Value((({ Value t44307 = get(K2_25431, NM(499), SITE(28109)); (num(t44307) - num(get(K2_25431, NM(103), SITE(28110)))); }) * 1.4))); })) / G22_25439));
{ Box* g_25449 = box(Value(a2_25442));
for (bool t44309 = false;; t44309 = true) { if (t44309) { g_25449 = box(g_25449->v); (g_25449->v = Value((num(g_25449->v) + 1.0)));
 } if (!less(g_25449->v, Value(b_25443), 2)) break;
{
double A3_25450 = (num(g_25449->v) * G22_25439); Value j_25451 = ({ const Value t44310 = towns2_25440; ({ const Value t44311[] = {({ const Value t44312[] = {K2_25431, Value(A3_25450), Value((A3_25450 + G22_25439))}; call(G.homeAt_1029, undefined, t44312, uint32_t(3)); })}; invoke(t44310, NM(229), SITE(28111), t44311, uint32_t(1)); }); }); Value t_25452 = element(towns2_25440, j_25451); Value look7_25453 = element(looks_25441, j_25451);
if ((!truthy(t_25452) || !truthy(({ const Value t44313 = K2_25431; ({ const Value t44314[] = {Value((A3_25450 + (G22_25439 / 2.0))), Value(46.0)}; invoke(t44313, NM(598), SITE(28112), t44314, uint32_t(2)); }); })))) {
continue;
}
Value ski_25455 = ({ const Value t44317 = get(({ Value t44315 = get(K2_25431, NM(646), SITE(28113)); element(t44315, get(K2_25431, NM(647), SITE(28114))); }), NM(1628), SITE(28115)); truthy(t44317) ? t44317 : get(({ Value t44316 = get(K2_25431, NM(646), SITE(28116)); element(t44316, get(K2_25431, NM(649), SITE(28117))); }), NM(1628), SITE(28118)); });
double mid6_25456 = Jround(((num(({ Value t44318 = get(t_25452, NM(103), SITE(28119)); add(t44318, get(t_25452, NM(101), SITE(28120))); })) / 2.0) / G22_25439)); bool dense_25457 = equal(look7_25453, TX(2074));
if ((!truthy(ski_25455) && equal(g_25449->v, Value(mid6_25456)))) {
continue;
}
double at19_25459 = (A3_25450 + (dense_25457 ? 0.0 : (3.0 * num(f2750(3.0, sd_25438, g_25449))))); Box* e_25460 = box(Value(0.0));
while ((at19_25459 < ((A3_25450 + G22_25439) - 7.0))) {
{
Value r4_25464 = Value(function(w2751, "r4", 1, {sd_25438, Value(reinterpret_cast<uint64_t>(g_25449), 0), Value(reinterpret_cast<uint64_t>(e_25460), 0)}, 2)); bool big4_25465 = equal(look7_25453, TX(2075)); double w_25466 = ({ double t44321 = ((A3_25450 + G22_25439) - at19_25459); Jmin(t44321, ({ double t44320 = (truthy(ski_25455) ? 10.0 : (big4_25465 ? 14.0 : (dense_25457 ? 7.6 : (equal(look7_25453, TX(2076)) ? 11.5 : 9.0)))); (t44320 + ({ double t44319 = ((big4_25465 && !truthy(ski_25455)) ? 8.0 : 4.6); (t44319 * num(f2751(Value(2.0), sd_25438, g_25449, e_25460))); })); })); }); Value x_25467 = ({ const Value t44322 = K2_25431; ({ const Value t44323[] = {Value(at19_25459), Value(z_25436)}; invoke(t44322, NM(592), SITE(28121), t44323, uint32_t(2)); }); }); Value y_25468 = add(({ const Value t44324 = K2_25431; ({ const Value t44325[] = {({ const Value t44326 = world_25432; ({ const Value t44327[] = {Value((at19_25459 + (w_25466 / 2.0)))}; invoke(t44326, NM(42), SITE(28122), t44327, uint32_t(1)); }); }), Value(z_25436)}; invoke(t44324, NM(593), SITE(28123), t44325, uint32_t(2)); }); }), Value(2.0));
if ((w_25466 < 6.4)) {
break;
}
(e_25460->v = Value((num(e_25460->v) + 1.0)));
double gap3_25469 = (dense_25457 ? (less(f2751(Value(3.0), sd_25438, g_25449, e_25460), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_25455) ? (0.9 + ({ double t44328 = (less(f2751(Value(3.0), sd_25438, g_25449, e_25460), Value(0.16), 0) ? 6.0 : 1.4); (t44328 * num(f2751(Value(4.0), sd_25438, g_25449, e_25460))); })) : (1.6 + (4.0 * num(f2751(Value(4.0), sd_25438, g_25449, e_25460)))))); Value seed2_25470 = add(Value(({ double t44329 = (num(g_25449->v) * 31.0); (t44329 + (num(e_25460->v) * 7.0)); })), sd_25438);
(void)(at19_25459 = (at19_25459 + (w_25466 + gap3_25469)));
if (truthy(({ const bool t44331 = (less(x_25467, add(get(K2_25431, NM(595), SITE(28124)), Value(10.0)), 1) || ({ Value t44330 = add(x_25467, Value(((w_25466 + 4.0) * m3_25437))); less(t44330, Value((num(get(get(K2_25431, NM(476), SITE(28125)), NM(7), SITE(28126))) - 10.0)), 0); })); t44331 ? Value(t44331) : f2748(((at19_25459 - gap3_25469) - (w_25466 / 2.0)), items_25433); }))) {
continue;
}

if (equal(look7_25453, TX(2076))) {
(void)({ const Value t44332[] = {K2_25431, x_25467, y_25468, Value(m3_25437), made(SHAPE(503), {Value(w_25466), seed2_25470, ({ double t44333 = (num(g_25449->v) * 5.0); add(Value(t44333), e_25460->v); }), Value(less(f2751(Value(8.0), sd_25438, g_25449, e_25460), Value(0.3), 0))})}; call(G.engadin_2766, undefined, t44332, uint32_t(5)); });
} else {
if (big4_25465) {
{
(void)f583(K2_25431, x_25467, y_25468, Value(m3_25437), made(SHAPE(86), {Value(w_25466), Value((2.0 + double(i32((num(f2751(Value(1.0), sd_25438, g_25449, e_25460)) * 2.6)) | i32(0.0)))), seed2_25470, Value(({ Value t44334 = f2751(Value(7.0), sd_25438, g_25449, e_25460); less(t44334, Value((truthy(ski_25455) ? 0.88 : 0.8)), 0); })), Value(less(f2751(Value(8.0), sd_25438, g_25449, e_25460), Value(0.6), 0))}));
if (less(f2751(Value(8.0), sd_25438, g_25449, e_25460), Value(0.6), 0)) {
{
Value l_25473 = get(get(G.DIALECT_1412, NM(1526), SITE(28127)), NM(1629), SITE(28128)); Value t2_25474 = element(l_25473, ({ Value t44338 = ({ double t44337 = ({ Value t44336 = ({ double t44335 = (num(g_25449->v) * 6.0); add(Value(t44335), e_25460->v); }); Jmod(num(t44336), num(lengthOf(l_25473, SITE(28129)))); }); add(Value(t44337), lengthOf(l_25473, SITE(28130))); }); Jmod(num(t44338), num(lengthOf(l_25473, SITE(28131)))); }));
(void)({ const Value t44339[] = {K2_25431, f2752(K2_25431, x_25467, y_25468, m3_25437, r4_25464), t2_25474, Value(w_25466), Value(2.5)}; call(G.sign2_2765, undefined, t44339, uint32_t(5)); });
if (truthy(({ const Value t44342 = ski_25455; !truthy(t44342) ? t44342 : ({ const Value t44340 = regex(TX(2077), ""); ({ const Value t44341[] = {t2_25474}; invoke(t44340, NM(72), SITE(28132), t44341, uint32_t(1)); }); }); }))) {
(void)({ const Value t44343[] = {K2_25431, f2752(K2_25431, x_25467, y_25468, m3_25437, r4_25464), Value(w_25466), r4_25464}; call(G.outside3_2739, undefined, t44343, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_25431, NM(207), SITE(28133)), NM(65), SITE(28134)), Value(0.01), 1) && less(get(K2_25431, NM(613), SITE(28135)), Value(0.5), 1))) {
{
Value Q6_25475 = f2752(K2_25431, x_25467, y_25468, m3_25437, r4_25464);
{ double q2_25476 = 0.0;
for (; (q2_25476 <= 14.0); (q2_25476 = (q2_25476 + 1.0))) {
(void)({ const Value t44345 = Q6_25475; ({ const Value t44346[] = {Value(((w_25466 * q2_25476) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_25476 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t44345, NM(133), SITE(28136), t44346, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_25453, TX(25)) && less(f2751(Value(7.0), sd_25438, g_25449, e_25460), Value(0.45), 0))) {
{
Value Q6_25477 = f2752(K2_25431, x_25467, y_25468, m3_25437, r4_25464);
(void)({ const Value t44347 = Q6_25477; ({ const Value t44348[] = {Value(0.6), Value(0.9), Value((w_25466 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t44347, NM(476), SITE(28137), t44348, uint32_t(5)); }); });
for (Walk t44349(listed({Value(0.9), Value((w_25466 * 0.5)), Value((w_25466 - 1.2))})); t44349.next();) { Value u_25478 = t44349.now();
{
(void)({ const Value t44350 = Q6_25477; ({ const Value t44351[] = {Value((num(u_25478) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t44350, NM(476), SITE(28138), t44351, uint32_t(5)); }); });
(void)({ const Value t44352 = Q6_25477; ({ const Value t44353[] = {Value((num(u_25478) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t44352, NM(476), SITE(28139), t44353, uint32_t(5)); }); });
}
}
(void)({ const Value t44354 = Q6_25477; ({ const Value t44355[] = {({ const Value t44356 = global(NM(122), SITE(28140)); ({ const Value t44357[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w2753, "", 2, {Value(w_25466)}, 2))}; invoke(t44356, NM(123), SITE(28141), t44357, uint32_t(2)); }); }), ({ const Value t44358 = K2_25431; ({ const Value t44359[] = {G.BLACK3_1158, Value(0.3)}; invoke(t44358, NM(555), SITE(28142), t44359, uint32_t(2)); }); }), Value(0.6)}; invoke(t44354, NM(210), SITE(28143), t44355, uint32_t(3)); }); });
(void)({ const Value t44360 = Q6_25477; ({ const Value t44361[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_25466 / 2.0)), Value((6.0 + (w_25466 * 0.24)))}), listed({Value(w_25466), Value(6.0)}), listed({Value((w_25466 + 0.7)), Value(6.1)}), listed({Value((w_25466 / 2.0)), Value((6.8 + (w_25466 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t44362 = Q6_25477; ({ const Value t44363[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t44362, NM(565), SITE(28144), t44363, uint32_t(1)); }); })}; invoke(t44360, NM(562), SITE(28145), t44361, uint32_t(2)); }); });
(void)({ const Value t44364 = Q6_25477; ({ const Value t44365[] = {Value((w_25466 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_25466 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_25470}; invoke(t44364, NM(569), SITE(28146), t44365, uint32_t(9)); }); });
}
} else {
if (equal(look7_25453, TX(2078))) {
(void)f583(K2_25431, x_25467, y_25468, Value(m3_25437), made(SHAPE(504), {Value(w_25466), Value((1.0 + (less(f2751(Value(1.0), sd_25438, g_25449, e_25460), Value(0.5), 0) ? 1.0 : 0.0))), seed2_25470, Value(less(f2751(Value(7.0), sd_25438, g_25449, e_25460), Value(0.6), 0))}));
} else {
(void)f632(K2_25431, x_25467, y_25468, m3_25437, made(SHAPE(505), {(equal(look7_25453, TX(25)) ? TX(732) : look7_25453), Value((w_25466 - (dense_25457 ? 0.0 : 0.2))), Value((dense_25457 ? (3.0 + double(i32((num(f2751(Value(1.0), sd_25438, g_25449, e_25460)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2751(Value(1.0), sd_25438, g_25449, e_25460)) * 2.0)) | i32(0.0))))), seed2_25470, ({ double t44366 = (num(g_25449->v) * 7.0); add(Value(t44366), e_25460->v); }), ({ Value t44368 = element(made(SHAPE(506), {listed({TX(607), TX(2079), TX(607), TX(606)}), listed({TX(603), TX(2079), TX(604), TX(603)}), listed({TX(603), TX(2079)})}), look7_25453); element(t44368, double(i32(({ Value t44367 = f2751(Value(7.0), sd_25438, g_25449, e_25460); (num(t44367) * (equal(look7_25453, TX(25)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2751(Value(8.0), sd_25438, g_25449, e_25460), Value((dense_25457 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_25457 ? add(Value(1.5), f2751(Value(3.0), sd_25438, g_25449, e_25460)) : Value(0.0))}));
}
}
}
}
if (((gap3_25469 > 3.0) && less(f2751(Value(9.0), sd_25438, g_25449, e_25460), Value(0.7), 0))) {
{
Value Q6_25481 = ({ const Value t44369 = global(NM(50), SITE(28147)); ({ const Value t44370[] = {f2752(K2_25431, x_25467, y_25468, m3_25437, r4_25464), made(SHAPE(507), {K2_25431})}; invoke(t44369, NM(55), SITE(28148), t44370, uint32_t(2)); }); });
if (equal(look7_25453, TX(2074))) {
(void)({ const Value t44371[] = {Q6_25481, Value((w_25466 + (gap3_25469 / 2.0))), Value(0.0), Value(13.0), e_25460->v}; call(G.cypress_2702, undefined, t44371, uint32_t(5)); });
} else {
if ((equal(look7_25453, TX(2076)) || big4_25465)) {
(void)({ const Value t44372 = Q6_25481; ({ const Value t44373[] = {Value((w_25466 + (gap3_25469 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2751(Value(1.0), sd_25438, g_25449, e_25460))))), TX(537), e_25460->v}; invoke(t44372, NM(574), SITE(28149), t44373, uint32_t(5)); }); });
} else {
(void)({ const Value t44374 = Q6_25481; ({ const Value t44375[] = {Value((w_25466 + (gap3_25469 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2751(Value(1.0), sd_25438, g_25449, e_25460))))), TX(225), e_25460->v}; invoke(t44374, NM(574), SITE(28150), t44375, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2744(const Call& c) { (void)c;  return Value(f2744(c[0])); }
// X 91258
Value w2816(const Call& c) { (void)c;   const Value P15_25858 = c.fn->held_()[0];  Value q2_25896 = c[0]; 
return ({ const Value t45377 = P15_25858; ({ const Value t45378[] = {q2_25896}; invoke(t45377, NM(477), SITE(28753), t45378, uint32_t(1)); }); });
}
// function 91718
Value w2842(const Call& c) { (void)c;     Value p_26122 = c[0]; Value q2_26123 = c[1]; 
return Value(({ Value t45702 = element(p_26122, 1.0); (num(t45702) - num(element(q2_26123, 1.0))); }));
}
// function 103392
Value w3163(const Call& c) { (void)c;   const double X_28501 = num(c.fn->held_()[0]); const Value z_28475 = c.fn->held_()[1];  Value q2_28510 = c[0]; 
return Value(({ double t50832 = std::fabs((num(get(q2_28510, NM(103), SITE(32008))) - X_28501)); (t50832 < (45.0 + (num(z_28475) * 0.1))); }));
}
// function 103894
Value w3205(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_28915 = c.fn->held_()[0]; Box* i_28913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G22_28906 = num(c.fn->held_()[2]); const double X_28914 = num(c.fn->held_()[3]);  Value K3_28921 = c[0]; Value P15_28922 = c[1]; 
(void)({ const double t51757 = 0.9; set(get(K3_28921, NM(186), SITE(32481)), NM(290), Value(t51757), SITE(32482)); t51757; });
(void)({ Value t51759 = ({ const Value t51758[] = {K3_28921}; call(G.near6_3171, undefined, t51758, uint32_t(1)); }); f3188(K3_28921, P15_28922, r4_28915, t51759, num(i_28913->v), G22_28906, X_28914); });
return undefined;
}
// function 110522
Value w3284(const Call& c) { (void)c;   const Value c2_29722 = c.fn->held_()[0]; const Value P15_29714 = c.fn->held_()[1]; const Value a2_29715 = c.fn->held_()[2]; const Value h4_29716 = c.fn->held_()[3];  const Value t53348 = listOf(c[0]); Value x_29724 = element(t53348, 0.0); Value y_29725 = element(t53348, 1.0); Value i_29726 = c[1]; 
return ({ const Value t53349 = c2_29722; const Value t53350 = element(t53349, (truthy(i_29726) ? TX(257) : TX(258))); ({ const Value t53351[] = {({ const Value t53352 = P15_29714; ({ const Value t53353[] = {add(a2_29715, Value((num(x_29724) * num(h4_29716))))}; invoke(t53352, NM(477), SITE(33413), t53353, uint32_t(1)); }); }), ({ const Value t53354 = P15_29714; ({ const Value t53355[] = {Value((num(y_29725) * num(h4_29716)))}; invoke(t53354, NM(560), SITE(33414), t53355, uint32_t(1)); }); })}; call(t53350, t53349, t53351, uint32_t(2)); }); });
}
// r4 113770
Value f3360(double n3_30389, double i_30373) { Globals& G = *now_; 
return ({ const Value t54951[] = {Value(i_30373), Value(n3_30389), Value(91.0)}; call(G.hash_268, undefined, t54951, uint32_t(3)); });
}
// tube7 116916
Value f3433(Value K2_30944, Value Q6_30945, double z_30946, double H7_30947, Value o_30948) { Globals& G = *now_; if (missing(o_30948)) o_30948 = Value(object()); 
if (truthy(get(K2_30944, NM(1720), SITE(35071)))) {
{
(void)({ const Value t56192 = K2_30944; ({ const Value t56193[] = {TX(2302), made(SHAPE(554), {Value(z_30946), Value(H7_30947), ({ const Value t56194 = get(o_30948, NM(51), SITE(35072)); truthy(t56194) ? t56194 : Value(2.0); })})}; invoke(t56192, NM(1720), SITE(35073), t56193, uint32_t(2)); }); });
return undefined;
}
}
const Value t56195 = K2_30944; needObject(t56195); Value c2_30949 = get(t56195, NM(186), SITE(35074)); Value f3_30950 = get(t56195, NM(116), SITE(35075)); Value dz_30951 = get(t56195, NM(587), SITE(35076)); Value time_30952 = get(t56195, NM(502), SITE(35077)); const Value t56197 = listOf(({ const Value t56196[] = {K2_30944, Value(z_30946), Value(30.0)}; call(G.span3_3681, undefined, t56196, uint32_t(3)); })); Value x02_30953 = element(t56197, 0.0); Value x12_30954 = element(t56197, 1.0); double a2_30955 = Jmax(num(x02_30953), num(({ const Value t56198 = Q6_30945; ({ const Value t56199[] = {Value(z_30946)}; invoke(t56198, NM(60), SITE(35078), t56199, uint32_t(1)); }); }))); double b_30956 = Jmin(num(x12_30954), num(({ const Value t56200 = Q6_30945; ({ const Value t56201[] = {Value(z_30946)}; invoke(t56200, NM(129), SITE(35079), t56201, uint32_t(1)); }); })));
if ((b_30956 <= a2_30955)) {
return undefined;
}
double m3_30957 = (num(f3_30950) / num(add(Value(z_30946), dz_30951))); double G22_30958 = 46.0; Value st6_30961 = ({ const Value t56202 = K2_30944; ({ const Value t56203[] = {({ const Value t56204 = get(K2_30944, NM(207), SITE(35080)); ({ const Value t56205[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t56204, NM(193), SITE(35081), t56205, uint32_t(1)); }); }), get(get(K2_30944, NM(207), SITE(35082)), NM(104), SITE(35083)), Value(0.15)}; invoke(t56202, NM(556), SITE(35084), t56203, uint32_t(3)); }); });
(void)({ const Value t56206 = c2_30949; invoke(t56206, NM(119), SITE(35085), nullptr, uint32_t(0)); });
{ double X_30968 = (std::ceil((a2_30955 / G22_30958)) * G22_30958);
for (; (X_30968 < b_30956); (void)(X_30968 = (X_30968 + G22_30958))) {
{
Value x_30969 = ({ const Value t56208 = K2_30944; ({ const Value t56209[] = {Value(X_30968), Value(z_30946)}; invoke(t56208, NM(592), SITE(35086), t56209, uint32_t(2)); }); }); Value Y_30970 = ({ const Value t56210 = K2_30944; ({ const Value t56211[] = {({ const Value t56212 = Q6_30945; ({ const Value t56213[] = {Value(X_30968)}; invoke(t56212, NM(640), SITE(35087), t56213, uint32_t(1)); }); }), Value(z_30946)}; invoke(t56210, NM(593), SITE(35088), t56211, uint32_t(2)); }); });
(void)({ const Value t56214 = c2_30949; ({ const Value t56215[] = {x_30969, f3434(X_30968, (-0.4), K2_30944, Q6_30945, H7_30947, z_30946)}; invoke(t56214, NM(326), SITE(35089), t56215, uint32_t(2)); }); });
(void)({ const Value t56216 = c2_30949; ({ const Value t56217[] = {x_30969, Y_30970}; invoke(t56216, NM(276), SITE(35090), t56217, uint32_t(2)); }); });
(void)({ const Value t56218 = c2_30949; ({ const Value t56219[] = {Value((num(x_30969) - (4.0 * m3_30957))), f3434(X_30968, (-0.4), K2_30944, Q6_30945, H7_30947, z_30946)}; invoke(t56218, NM(326), SITE(35091), t56219, uint32_t(2)); }); });
(void)({ const Value t56220 = c2_30949; ({ const Value t56221[] = {x_30969, f3434(X_30968, (-4.0), K2_30944, Q6_30945, H7_30947, z_30946)}; invoke(t56220, NM(276), SITE(35092), t56221, uint32_t(2)); }); });
(void)({ const Value t56222 = c2_30949; ({ const Value t56223[] = {add(x_30969, Value((4.0 * m3_30957))), f3434(X_30968, (-0.4), K2_30944, Q6_30945, H7_30947, z_30946)}; invoke(t56222, NM(276), SITE(35093), t56223, uint32_t(2)); }); });
}
} }
(void)({ const Value t56226 = ({ const Value t56224 = K2_30944; ({ const Value t56225[] = {st6_30961}; invoke(t56224, NM(555), SITE(35094), t56225, uint32_t(1)); }); }); set(c2_30949, NM(289), t56226, SITE(35095)); t56226; });
(void)({ const double t56227 = Jmax(1.0, (0.9 * m3_30957)); set(c2_30949, NM(290), Value(t56227), SITE(35096)); t56227; });
(void)({ const Value t56228 = c2_30949; invoke(t56228, NM(291), SITE(35097), nullptr, uint32_t(0)); });
(void)f3435(1.7, (4.4 * m3_30957), ({ const Value t56229 = K2_30944; ({ const Value t56230[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K2_30944, NM(207), SITE(35098)), NM(65), SITE(35099))))))}; invoke(t56229, NM(555), SITE(35100), t56230, uint32_t(2)); }); }), c2_30949, K2_30944, a2_30955, z_30946, G22_30958, b_30956, Q6_30945, H7_30947);
for (Walk t56231(({ const Value t56233[] = {Q6_30945, Value(z_30946), time_30952, ({ const Value t56234 = get(o_30948, NM(51), SITE(35103)); truthy(t56234) ? t56234 : Value(2.0); })}; call(G.tubesAt_3685, undefined, t56233, uint32_t(4)); })); t56231.next();) { const Value t56232 = t56231.now(); needObject(t56232); Value X_30971 = get(t56232, NM(477), SITE(35101)); Value d_30972 = get(t56232, NM(550), SITE(35102));
{
{ double e_30973 = 0.0;
for (; (e_30973 < 5.0); (e_30973 = (e_30973 + 1.0))) {
{
double xa_30974 = ((num(X_30971) - ((num(d_30972) * e_30973) * 13.4)) - 6.4); double xb_30975 = (xa_30974 + 12.8);
if (((xb_30975 < a2_30955) || (xa_30974 > b_30956))) {
continue;
}
Value p_30976 = ({ const Value t56236 = K2_30944; ({ const Value t56237[] = {Value(Jmax(a2_30955, xa_30974)), Value(z_30946)}; invoke(t56236, NM(592), SITE(35104), t56237, uint32_t(2)); }); }); Value q2_30977 = ({ const Value t56238 = K2_30944; ({ const Value t56239[] = {Value(Jmin(b_30956, xb_30975)), Value(z_30946)}; invoke(t56238, NM(592), SITE(35105), t56239, uint32_t(2)); }); }); Value Y_30978 = f3434(xa_30974, 0.2, K2_30944, Q6_30945, H7_30947, z_30946);
(void)({ const Value t56246 = ({ const Value t56240 = K2_30944; ({ const Value t56241[] = {({ const Value t56242 = K2_30944; ({ const Value t56243[] = {({ const Value t56244 = get(K2_30944, NM(207), SITE(35106)); ({ const Value t56245[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t56244, NM(193), SITE(35107), t56245, uint32_t(1)); }); }), G.WHITE20_3678, Value(0.2)}; invoke(t56242, NM(556), SITE(35108), t56243, uint32_t(3)); }); })}; invoke(t56240, NM(555), SITE(35109), t56241, uint32_t(1)); }); }); set(c2_30949, NM(27), t56246, SITE(35110)); t56246; });
(void)({ const Value t56247 = c2_30949; ({ const Value t56248[] = {p_30976, Value((num(Y_30978) - (3.0 * m3_30957))), Value((num(q2_30977) - num(p_30976))), Value((3.0 * m3_30957))}; invoke(t56247, NM(46), SITE(35111), t56248, uint32_t(4)); }); });
(void)({ const Value t56251 = ({ const Value t56249 = K2_30944; ({ const Value t56250[] = {G.WARM21_3624, Value(0.95)}; invoke(t56249, NM(555), SITE(35112), t56250, uint32_t(2)); }); }); set(c2_30949, NM(27), t56251, SITE(35113)); t56251; });
(void)({ const Value t56252 = c2_30949; ({ const Value t56253[] = {add(p_30976, Value(1.0)), Value((num(Y_30978) - (2.3 * m3_30957))), Value(((num(q2_30977) - num(p_30976)) - 2.0)), Value((1.1 * m3_30957))}; invoke(t56252, NM(46), SITE(35114), t56253, uint32_t(4)); }); });
}
} }
}
}
(void)f3435(3.9, 0.9, ({ const Value t56254 = K2_30944; ({ const Value t56255[] = {({ const Value t56256 = K2_30944; ({ const Value t56257[] = {st6_30961, G.WHITE20_3678, Value(0.3)}; invoke(t56256, NM(556), SITE(35115), t56257, uint32_t(3)); }); }), Value(0.8)}; invoke(t56254, NM(555), SITE(35116), t56255, uint32_t(2)); }); }), c2_30949, K2_30944, a2_30955, z_30946, G22_30958, b_30956, Q6_30945, H7_30947);
(void)f3435((-0.3), Jmax(1.0, (0.8 * m3_30957)), ({ const Value t56258 = K2_30944; ({ const Value t56259[] = {st6_30961}; invoke(t56258, NM(555), SITE(35117), t56259, uint32_t(1)); }); }), c2_30949, K2_30944, a2_30955, z_30946, G22_30958, b_30956, Q6_30945, H7_30947);
return undefined;
}
// y 117845
Value f3541(Value X_31576, double h4_31577, Value K2_31559, Value Q6_31560, double z_31561) { 
return ({ const Value t57836 = K2_31559; ({ const Value t57837[] = {add(({ const Value t57838 = Q6_31560; ({ const Value t57839[] = {X_31576}; invoke(t57838, NM(640), SITE(36023), t57839, uint32_t(1)); }); }), Value(h4_31577)), Value(z_31561)}; invoke(t57836, NM(593), SITE(36024), t57837, uint32_t(2)); }); });
}
// comet 118545
Value f3622(Value c2_32068, double w_32069) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_32070 = ({ const Value t58899 = G.tails_3738; ({ const Value t58900[] = {TX(76)}; invoke(t58899, NM(75), SITE(36754), t58900, uint32_t(1)); }); });
if (!truthy(el2_32070)) {
{
(void)(el2_32070 = ({ const Value t58901 = global(NM(5), SITE(36755)); ({ const Value t58902[] = {TX(19)}; invoke(t58901, NM(41), SITE(36756), t58902, uint32_t(1)); }); }));
(void)({ const double t58903 = 300.0; set(el2_32070, NM(29), Value(t58903), SITE(36757)); t58903; });
(void)({ const double t58904 = 110.0; set(el2_32070, NM(42), Value(t58904), SITE(36758)); t58904; });
Value g_32072 = ({ const Value t58905 = el2_32070; ({ const Value t58906[] = {TX(20)}; invoke(t58905, NM(43), SITE(36759), t58906, uint32_t(1)); }); });
Value im_32073 = ({ Value t58908; t58908 = ({ const Value t58909 = g_32072; if (t58909.none()) goto L58907; const Value t58910 = get(t58909, NM(871), SITE(36760)); if (t58910.none()) goto L58907; ({ const Value t58911[] = {Value(300.0), Value(110.0)}; call(t58910, t58909, t58911, uint32_t(2)); }); }); L58907: t58908; });
if (!truthy(({ Value t58913; t58913 = ({ const Value t58914 = im_32073; if (t58914.none()) goto L58912; get(t58914, NM(235), SITE(36761)); }); L58912: t58913; }))) {
return undefined;
}
{ double j_32074 = 0.0;
for (; (j_32074 < 110.0); (j_32074 = (j_32074 + 1.0))) {
{ double i_32075 = 0.0;
for (; (i_32075 < 300.0); (i_32075 = (i_32075 + 1.0))) {
{
double u_32076 = ((i_32075 - 14.0) / 286.0); double v_32077 = (j_32074 - 55.0); double o_32078 = (({ double t58917 = (j_32074 * 300.0); (t58917 + i_32075); }) * 4.0);
Box* R6_32079 = box(Value(0.0)); Box* G22_32080 = box(Value(0.0)); Box* B14_32081 = box(Value(0.0));

if ((u_32076 > 0.0)) {
{
(void)f3623(((-6.0) * u_32076), (1.3 + (8.0 * u_32076)), (0.75 * Jpow((1.0 - u_32076), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_32077, u_32076, R6_32079, G22_32080, B14_32081);
(void)f3623(((9.0 * u_32076) + ((24.0 * u_32076) * u_32076)), (1.8 + (21.0 * u_32076)), (0.62 * Jpow((1.0 - u_32076), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_32077, u_32076, R6_32079, G22_32080, B14_32081);
}
}
double r4_32083 = Jhypot((i_32075 - 14.0), v_32077);
double h5_32084 = ((1.25 * std::exp((-Jpow((r4_32083 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r4_32083) / 7.0))) * Jmax(0.0, (1.0 - (r4_32083 / 14.0)))));
(void)(R6_32079->v = add(R6_32079->v, Value((236.0 * h5_32084))));
(void)(G22_32080->v = add(G22_32080->v, Value((248.0 * h5_32084))));
(void)(B14_32081->v = add(B14_32081->v, Value((255.0 * h5_32084))));
double a2_32085 = Jmin(1.0, (({ Value t58918 = R6_32079->v; Value t58919 = G22_32080->v; Jmax(Jmax(num(t58918), num(t58919)), num(B14_32081->v)); }) / 255.0));
(void)({ Value t58921 = get(im_32073, NM(235), SITE(36762)); ({ const double t58920 = (truthy(a2_32085) ? (num(R6_32079->v) / a2_32085) : 0.0); put(t58921, Value(o_32078), Value(t58920)); t58920; }); });
(void)({ Value t58923 = get(im_32073, NM(235), SITE(36763)); ({ const double t58922 = (truthy(a2_32085) ? (num(G22_32080->v) / a2_32085) : 0.0); put(t58923, Value((o_32078 + 1.0)), Value(t58922)); t58922; }); });
(void)({ Value t58925 = get(im_32073, NM(235), SITE(36764)); ({ const double t58924 = (truthy(a2_32085) ? (num(B14_32081->v) / a2_32085) : 0.0); put(t58925, Value((o_32078 + 2.0)), Value(t58924)); t58924; }); });
(void)({ const double t58926 = (255.0 * a2_32085); put(get(im_32073, NM(235), SITE(36765)), Value((o_32078 + 3.0)), Value(t58926)); t58926; });
}
} }
} }
(void)({ const Value t58927 = g_32072; ({ const Value t58928[] = {im_32073, Value(0.0), Value(0.0)}; invoke(t58927, NM(243), SITE(36766), t58928, uint32_t(3)); }); });
(void)({ const Value t58929 = G.tails_3738; ({ const Value t58930[] = {TX(76), el2_32070}; invoke(t58929, NM(76), SITE(36767), t58930, uint32_t(2)); }); });
}
}
(void)({ const bool t58931 = true; set(c2_32068, NM(1254), Value(t58931), SITE(36768)); t58931; });
double h4_32071 = (w_32069 * 0.5);
(void)({ const Value t58932 = c2_32068; ({ const Value t58933[] = {el2_32070, Value((((-w_32069) * 14.0) / 300.0)), Value((((-h4_32071) * 55.0) / 110.0)), Value(w_32069), Value(((h4_32071 * 0.74) / 0.74))}; invoke(t58932, NM(47), SITE(36769), t58933, uint32_t(5)); }); });
return undefined;
}
// rocket 120819
Value f3725(Value K2_32977, Value P15_32978, Value x_32979, Value h4_32980, Value mat5_32981, Value o_32982) { Globals& G = *now_; if (missing(o_32982)) o_32982 = Value(object()); 
double w_32983 = (num(h4_32980) * 0.085);
(void)({ const Value t60817 = P15_32978; ({ const Value t60818[] = {listed({listed({Value((num(x_32979) - w_32983)), Value((num(h4_32980) * 0.1))}), listed({Value((num(x_32979) - w_32983)), Value((num(h4_32980) * 0.72))}), listed({Value((num(x_32979) - w_32983)), Value((num(h4_32980) * 0.93)), x_32979, h4_32980}), listed({add(x_32979, Value(w_32983)), Value((num(h4_32980) * 0.93)), add(x_32979, Value(w_32983)), Value((num(h4_32980) * 0.72))}), listed({add(x_32979, Value(w_32983)), Value((num(h4_32980) * 0.1))})}), ({ const Value t60819[] = {({ const Value t60820 = get(o_32982, NM(6), SITE(37908)); truthy(t60820) ? t60820 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_32981, undefined, t60819, uint32_t(1)); })}; invoke(t60817, NM(747), SITE(37909), t60818, uint32_t(2)); }); });
for (Walk t60821(listed({Value((-1.0)), Value(1.0)})); t60821.next();) { Value s2_32984 = t60821.now();
{
(void)({ const Value t60822 = P15_32978; ({ const Value t60823[] = {listed({listed({add(x_32979, Value((num(s2_32984) * w_32983))), Value((num(h4_32980) * 0.3))}), listed({add(x_32979, Value(((num(s2_32984) * w_32983) * 2.5))), Value((num(h4_32980) * 0.04))}), listed({add(x_32979, Value(((num(s2_32984) * w_32983) * 2.5))), Value(0.0)}), listed({add(x_32979, Value(((num(s2_32984) * w_32983) * 1.9))), Value(0.0)}), listed({add(x_32979, Value((num(s2_32984) * w_32983))), Value((num(h4_32980) * 0.12))})}), ({ const Value t60824[] = {({ const Value t60825 = get(o_32982, NM(1751), SITE(37910)); truthy(t60825) ? t60825 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_32981, undefined, t60824, uint32_t(1)); })}; invoke(t60822, NM(562), SITE(37911), t60823, uint32_t(2)); }); });
(void)({ const Value t60826 = P15_32978; ({ const Value t60827[] = {listed({listed({add(x_32979, Value((num(s2_32984) * w_32983))), Value((num(h4_32980) * 0.8))}), listed({add(x_32979, Value(((num(s2_32984) * w_32983) * 1.7))), Value((num(h4_32980) * 0.72))}), listed({add(x_32979, Value((num(s2_32984) * w_32983))), Value((num(h4_32980) * 0.7))})}), ({ const Value t60828[] = {({ const Value t60829 = get(o_32982, NM(1751), SITE(37912)); truthy(t60829) ? t60829 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_32981, undefined, t60828, uint32_t(1)); })}; invoke(t60826, NM(562), SITE(37913), t60827, uint32_t(2)); }); });
}
}
(void)({ const Value t60830 = P15_32978; ({ const Value t60831[] = {Value((num(x_32979) - w_32983)), Value((num(h4_32980) * 0.46)), Value((2.0 * w_32983)), Value((num(h4_32980) * 0.04)), ({ const Value t60832[] = {({ const Value t60833 = get(o_32982, NM(1751), SITE(37914)); truthy(t60833) ? t60833 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_32981, undefined, t60832, uint32_t(1)); }), Value(false)}; invoke(t60830, NM(476), SITE(37915), t60831, uint32_t(6)); }); });
for (Walk t60834(listed({Value(0.56), Value(0.64)})); t60834.next();) { Value y_32985 = t60834.now();
(void)({ const Value t60835 = P15_32978; ({ const Value t60836[] = {x_32979, Value((num(h4_32980) * num(y_32985))), Value((w_32983 * 0.3)), ({ const Value t60837 = K2_32977; ({ const Value t60838[] = {({ const Value t60839 = K2_32977; ({ const Value t60840[] = {({ const Value t60841 = mat5_32981; ({ const Value t60842[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t60841, NM(1750), SITE(37916), t60842, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(get(K2_32977, NM(207), SITE(37917)), NM(65), SITE(37918)))))}; invoke(t60839, NM(556), SITE(37919), t60840, uint32_t(3)); }); })}; invoke(t60837, NM(555), SITE(37920), t60838, uint32_t(1)); }); }), Value(true)}; invoke(t60835, NM(349), SITE(37921), t60836, uint32_t(5)); }); });
}
(void)({ const Value t60843 = P15_32978; ({ const Value t60844[] = {listed({listed({Value((num(x_32979) - (w_32983 * 0.6))), Value((num(h4_32980) * 0.1))}), listed({add(x_32979, Value((w_32983 * 0.6))), Value((num(h4_32980) * 0.1))}), listed({add(x_32979, Value((w_32983 * 0.8))), Value((num(h4_32980) * 0.04))}), listed({Value((num(x_32979) - (w_32983 * 0.8))), Value((num(h4_32980) * 0.04))})}), ({ const Value t60845[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_32981, undefined, t60845, uint32_t(1)); })}; invoke(t60843, NM(562), SITE(37922), t60844, uint32_t(2)); }); });
return undefined;
}
// dice5 122443
Value f3768(Value world_33296, Value n3_33297, double i_33298, double X_33299) { Globals& G = *now_; 
Value M7_33300 = ({ const Value t61473 = ({ const Value t61476 = world_33296; Value t61475 = get(t61476, NM(1755), SITE(38288)); if (!truthy(t61475)) { t61475 = Value(object()); set(t61476, NM(1755), t61475, SITE(38289)); } t61475; }); const Value t61474 = n3_33297; Value t61472 = element(t61473, t61474); if (!truthy(t61472)) { t61472 = made(SHAPE(410), {({ const Value t61478 = ({ const Value t61477[] = {Value(1024.0)}; construct(global(NM(1403), SITE(38290)), t61477, uint32_t(1)); }); ({ const Value t61479[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t61478, NM(204), SITE(38291), t61479, uint32_t(1)); }); }), Value(array())}); put(t61473, t61474, t61472); } t61472; }); double at19_33301 = double(i32(i_33298) & i32(1023.0));
if (equal(element(get(M7_33300, NM(495), SITE(38292)), at19_33301), Value(i_33298))) {
return element(get(M7_33300, NM(296), SITE(38293)), at19_33301);
}
Value sd_33302 = get(world_33296, NM(492), SITE(38294));
(void)({ const double t61480 = i_33298; put(get(M7_33300, NM(495), SITE(38295)), Value(at19_33301), Value(t61480)); t61480; });
return ({ Value t61488 = get(M7_33300, NM(296), SITE(38296)); ({ const Value t61487 = made(SHAPE(605), {Value(({ double t61483 = (num(({ const Value t61481[] = {sd_33302, add(Value(3580.0), n3_33297), Value((X_33299 / 90.0))}; call(G.noise_269, undefined, t61481, uint32_t(3)); })) * 0.7); (t61483 + (num(({ const Value t61482[] = {sd_33302, add(Value(3581.0), n3_33297), Value((X_33299 / 26.0))}; call(G.noise_269, undefined, t61482, uint32_t(3)); })) * 0.3)); })), ({ Value t61486 = ({ const Value t61484[] = {sd_33302, add(Value(3585.0), n3_33297), Value((X_33299 / 130.0))}; call(G.noise_269, undefined, t61484, uint32_t(3)); }); add(t61486, Value((0.3 * num(({ const Value t61485[] = {sd_33302, add(Value(3586.0), n3_33297), Value((X_33299 / 40.0))}; call(G.noise_269, undefined, t61485, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t61488, Value(at19_33301), t61487); t61487; }); });
}
// g 123693
Value f3894(Value X_34239, Value world_34215) { 
return add(({ const Value t63792 = world_34215; ({ const Value t63793[] = {X_34239}; invoke(t63792, NM(42), SITE(39450), t63793, uint32_t(1)); }); }), Value(0.12));
}
// either3 123809
Value f3913(Value k_34332, Value A3_34329, Value B14_34330) { 
return ({ const Value t63969 = element(A3_34329, k_34332); truthy(t63969) ? t63969 : element(B14_34330, k_34332); });
}
// function 124349
Value w3949(const Call& c) { (void)c;     Value __34602 = c[0]; Value e_34603 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_34603) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_34603) * 3.0))), Value(9.5)})});
}
// ferriswheel 124622
Value f3969(Value K2_34805, Value i_34806, Value T6_34807) { Globals& G = *now_; 
Value P15_34808 = ({ const Value t65375[] = {K2_34805, T6_34807}; call(G.at10_4012, undefined, t65375, uint32_t(2)); }); const Value t65376 = K2_34805; needObject(t65376); Value c2_34809 = get(t65376, NM(186), SITE(40178)); Value L5_34810 = get(t65376, NM(207), SITE(40179)); double R6_34811 = 50.0; double cy_34812 = 62.0; Value q2_34813 = ({ const Value t65377 = T6_34807; ({ const Value t65378[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t65377, NM(559), SITE(40180), t65378, uint32_t(1)); }); }); double a0_34814 = (({ double t65379 = (num(get(K2_34805, NM(502), SITE(40181))) * 0.0065); (t65379 * G.TAU54_3883); }) / 6.0); Value n3_34815 = ({ const Value t65380[] = {K2_34805}; call(G.eve3_3904, undefined, t65380, uint32_t(1)); }); double W9_34816 = Jmax(1.0, (0.5 * num(get(P15_34808, NM(302), SITE(40182)))));
(void)({ const Value t65381[] = {K2_34805, P15_34808, Value(78.0), T6_34807, get(i_34806, NM(492), SITE(40183))}; call(G.quay3_4025, undefined, t65381, uint32_t(5)); });
(void)({ const Value t65382 = P15_34808; ({ const Value t65383[] = {listed({listed({listed({Value(0.0), Value(cy_34812)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34812)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34812)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_34812)}), listed({Value(15.0), Value(0.0)})})}), q2_34813, Value(Jmax(1.4, (1.6 * num(get(P15_34808, NM(302), SITE(40184))))))}; invoke(t65382, NM(210), SITE(40185), t65383, uint32_t(3)); }); });
(void)({ const Value t65384 = c2_34809; invoke(t65384, NM(119), SITE(40186), nullptr, uint32_t(0)); });
(void)({ const Value t65385 = c2_34809; ({ const Value t65386[] = {({ const Value t65387 = P15_34808; ({ const Value t65388[] = {Value(0.0)}; invoke(t65387, NM(477), SITE(40187), t65388, uint32_t(1)); }); }), ({ const Value t65389 = P15_34808; ({ const Value t65390[] = {Value(cy_34812)}; invoke(t65389, NM(560), SITE(40188), t65390, uint32_t(1)); }); }), Value((R6_34811 * num(get(P15_34808, NM(302), SITE(40189))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t65385, NM(275), SITE(40190), t65386, uint32_t(5)); }); });
(void)({ const Value t65391 = c2_34809; ({ const Value t65392[] = {({ const Value t65393 = P15_34808; ({ const Value t65394[] = {Value((R6_34811 * 0.93))}; invoke(t65393, NM(477), SITE(40191), t65394, uint32_t(1)); }); }), ({ const Value t65395 = P15_34808; ({ const Value t65396[] = {Value(cy_34812)}; invoke(t65395, NM(560), SITE(40192), t65396, uint32_t(1)); }); })}; invoke(t65391, NM(326), SITE(40193), t65392, uint32_t(2)); }); });
(void)({ const Value t65397 = c2_34809; ({ const Value t65398[] = {({ const Value t65399 = P15_34808; ({ const Value t65400[] = {Value(0.0)}; invoke(t65399, NM(477), SITE(40194), t65400, uint32_t(1)); }); }), ({ const Value t65401 = P15_34808; ({ const Value t65402[] = {Value(cy_34812)}; invoke(t65401, NM(560), SITE(40195), t65402, uint32_t(1)); }); }), Value(((R6_34811 * 0.93) * num(get(P15_34808, NM(302), SITE(40196))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t65397, NM(275), SITE(40197), t65398, uint32_t(5)); }); });
{ double e_34817 = 0.0;
for (; (e_34817 < 24.0); (e_34817 = (e_34817 + 1.0))) {
{
double a2_34818 = (a0_34814 + (({ double t65404 = e_34817; (t65404 * G.TAU54_3883); }) / 24.0));
(void)({ const Value t65405 = c2_34809; ({ const Value t65406[] = {({ const Value t65407 = P15_34808; ({ const Value t65408[] = {Value(0.0)}; invoke(t65407, NM(477), SITE(40198), t65408, uint32_t(1)); }); }), ({ const Value t65409 = P15_34808; ({ const Value t65410[] = {Value(cy_34812)}; invoke(t65409, NM(560), SITE(40199), t65410, uint32_t(1)); }); })}; invoke(t65405, NM(326), SITE(40200), t65406, uint32_t(2)); }); });
(void)({ const Value t65411 = c2_34809; ({ const Value t65412[] = {({ const Value t65413 = P15_34808; ({ const Value t65414[] = {Value((std::cos(a2_34818) * R6_34811))}; invoke(t65413, NM(477), SITE(40201), t65414, uint32_t(1)); }); }), ({ const Value t65415 = P15_34808; ({ const Value t65416[] = {Value((cy_34812 + (std::sin(a2_34818) * R6_34811)))}; invoke(t65415, NM(560), SITE(40202), t65416, uint32_t(1)); }); })}; invoke(t65411, NM(276), SITE(40203), t65412, uint32_t(2)); }); });
}
} }
(void)({ const Value t65417 = q2_34813; set(c2_34809, NM(289), t65417, SITE(40204)); t65417; });
(void)({ const double t65418 = (W9_34816 * 0.9); set(c2_34809, NM(290), Value(t65418), SITE(40205)); t65418; });
(void)({ const Value t65419 = c2_34809; invoke(t65419, NM(291), SITE(40206), nullptr, uint32_t(0)); });
{ double e_34819 = 0.0;
for (; (e_34819 < 72.0); (e_34819 = (e_34819 + 1.0))) {
{
double a2_34820 = (a0_34814 + (({ double t65421 = e_34819; (t65421 * G.TAU54_3883); }) / 72.0));
(void)({ const Value t65422 = P15_34808; ({ const Value t65423[] = {Value((std::cos(a2_34820) * (R6_34811 + 2.0))), Value(((cy_34812 + (std::sin(a2_34820) * (R6_34811 + 2.0))) - 0.6)), Value(1.4), ({ const Value t65424 = T6_34807; ({ const Value t65425[] = {({ Value t65426 = G.BAND_3891; element(t65426, Jmod(e_34819, 6.0)); })}; invoke(t65424, NM(559), SITE(40207), t65425, uint32_t(1)); }); }), Value(false)}; invoke(t65422, NM(349), SITE(40208), t65423, uint32_t(5)); }); });
}
} }
if (less(n3_34815, Value(0.05), 1)) {
{
double k_34821 = std::floor((num(get(K2_34805, NM(502), SITE(40209))) / 5.0)); Value cols3_34822 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t65427 = c2_34809; invoke(t65427, NM(35), SITE(40210), nullptr, uint32_t(0)); });
(void)({ const Value t65428 = TX(742); set(c2_34809, NM(517), t65428, SITE(40211)); t65428; });
{ double ring7_34823 = 1.0;
for (; (ring7_34823 <= 6.0); (ring7_34823 = (ring7_34823 + 1.0))) {
{
(void)({ const Value t65430 = c2_34809; invoke(t65430, NM(119), SITE(40212), nullptr, uint32_t(0)); });
{ double e_34824 = 0.0;
for (; (e_34824 < 48.0); (e_34824 = (e_34824 + 1.0))) {
{
double a2_34825 = (a0_34814 + (({ double t65432 = e_34824; (t65432 * G.TAU54_3883); }) / 48.0)); double rr2_34826 = ((R6_34811 * ring7_34823) / 6.0);
(void)({ const Value t65433 = c2_34809; ({ const Value t65434[] = {Value((num(({ const Value t65435 = P15_34808; ({ const Value t65436[] = {Value((std::cos(a2_34825) * rr2_34826))}; invoke(t65435, NM(477), SITE(40213), t65436, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t65437 = P15_34808; ({ const Value t65438[] = {Value((cy_34812 + (std::sin(a2_34825) * rr2_34826)))}; invoke(t65437, NM(560), SITE(40214), t65438, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t65433, NM(120), SITE(40215), t65434, uint32_t(4)); }); });
}
} }
(void)({ const Value t65445 = ({ const Value t65439 = K2_34805; ({ const Value t65440[] = {({ const Value t65441 = K2_34805; ({ const Value t65442[] = {element(cols3_34822, Jmod((k_34821 + ring7_34823), 5.0)), element(cols3_34822, Jmod(((k_34821 + ring7_34823) + 1.0), 5.0)), ({ const Value t65443[] = {Value(Jmod((num(get(K2_34805, NM(502), SITE(40216))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t65443, uint32_t(3)); })}; invoke(t65441, NM(556), SITE(40217), t65442, uint32_t(3)); }); }), Value((num(n3_34815) * (0.55 + (0.4 * std::sin(({ double t65444 = (num(get(K2_34805, NM(502), SITE(40218))) * 1.4); (t65444 - (ring7_34823 * 0.9)); }))))))}; invoke(t65439, NM(555), SITE(40219), t65440, uint32_t(2)); }); }); set(c2_34809, NM(27), t65445, SITE(40220)); t65445; });
(void)({ const Value t65446 = c2_34809; invoke(t65446, NM(204), SITE(40221), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t65447 = c2_34809; invoke(t65447, NM(40), SITE(40222), nullptr, uint32_t(0)); });
(void)({ const Value t65448[] = {K2_34805, ({ const Value t65449 = P15_34808; ({ const Value t65450[] = {Value(0.0)}; invoke(t65449, NM(477), SITE(40223), t65450, uint32_t(1)); }); }), ({ const Value t65451 = P15_34808; ({ const Value t65452[] = {Value(cy_34812)}; invoke(t65451, NM(560), SITE(40224), t65452, uint32_t(1)); }); }), Value(((R6_34811 * 1.2) * num(get(P15_34808, NM(302), SITE(40225))))), element(cols3_34822, Jmod(k_34821, 5.0)), Value((0.3 * num(n3_34815)))}; call(G.glow3_3175, undefined, t65448, uint32_t(6)); });
}
}
(void)({ const Value t65453 = P15_34808; ({ const Value t65454[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t65455 = T6_34807; ({ const Value t65456[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t65455, NM(559), SITE(40226), t65456, uint32_t(1)); }); })}; invoke(t65453, NM(476), SITE(40227), t65454, uint32_t(5)); }); });
return undefined;
}
Value w3969(const Call& c) { (void)c;  return Value(f3969(c[0], c[1], c[2])); }
// function 124668
Value w3971(const Call& c) { (void)c;     Value __34839 = c[0]; Value k_34840 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_34840) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_34840) * 17.0) / 11.0))), Value(2.8)})});
}
// r4 130574
Value f4305(double e_37267, Value sd_37234, Box* n3_37237, Value side8_37236, Box* i_37244) { Globals& G = *now_; 
return ({ const Value t69841[] = {sd_37234, Value(({ double t69842 = ((1900.0 + (num(n3_37237->v) * 20.0)) + e_37267); (t69842 + (less(side8_37236, Value(0.0), 1) ? 10.0 : 0.0)); })), i_37244->v}; call(G.hash_268, undefined, t69841, uint32_t(3)); });
}
// function 130580
Value w4310(const Call& c) { (void)c;     Value v_37272 = c[0]; 
return Value((num(v_37272) * 0.8));
}
// mouth 131858
Value f4367(Value sc_37725, Value L5_37726, Value out10_37727, Value t_37728, Value m3_37729, Value dir_37730) { Globals& G = *now_; 
Value w_37731 = get(sc_37725, NM(4), SITE(43559)); Value B14_37732 = ({ const Value t70492[] = {w_37731, t_37728}; call(G.styleOf_4348, undefined, t70492, uint32_t(2)); }); Value C7_37733 = construct(global(NM(679), SITE(43560)), nullptr, uint32_t(0)); Value P15_37735 = f4368(Value(0.0), C7_37733, sc_37725, m3_37729, dir_37730, out10_37727); double sd_37736 = double(i32(Jround(num(m3_37729))) & i32(1023.0)); Value wall6_37737 = ({ const Value t70493 = sc_37725; ({ const Value t70494[] = {get(B14_37732, NM(621), SITE(43561))}; invoke(t70493, NM(219), SITE(43562), t70494, uint32_t(1)); }); }); Value at19_37738 = Value(function(w4369, "at19", 2, {P15_37735, out10_37727, C7_37733, sc_37725, m3_37729, dir_37730}, 2));
Value A3_37742 = f4365(P15_37735, MISSING); double l_37743 = (({ double t70495 = (-num(get(P15_37735, NM(1784), SITE(43563)))); (t70495 - G.WING_4333); }) - 0.9); Value r4_37744 = add(({ Value t70496 = get(P15_37735, NM(1785), SITE(43564)); add(t70496, Value(G.WING_4333)); }), Value(0.9)); double mid6_37745 = (num(add(Value(l_37743), r4_37744)) / 2.0); double wide4_37746 = (num(r4_37744) - l_37743);
double half6_37748 = ((num(({ Value t70497 = get(P15_37735, NM(1784), SITE(43565)); add(t70497, get(P15_37735, NM(1785), SITE(43566))); })) / 2.0) + 1.0); double am_37749 = (num(({ double t70498 = (-num(get(P15_37735, NM(1784), SITE(43567)))); add(Value(t70498), get(P15_37735, NM(1785), SITE(43568))); })) / 2.0); double SPRING_37750 = 2.75; double side__37751 = (half6_37748 + (num(get(B14_37732, NM(1829), SITE(43569))) * 0.5));
double top3_37752 = (G.TOP6_4335 + 0.75); Value rows6_37753 = Value(array());
{ Value y_37778 = Value(0.0);
for (; less(y_37778, Value((top3_37752 - 0.02)), 0); (void)(y_37778 = ({ Value t70499 = y_37778; add(t70499, get(B14_37732, NM(1830), SITE(43570))); }))) {
(void)({ const Value t70501 = rows6_37753; ({ const Value t70502[] = {listed({y_37778, Value(Jmin(top3_37752, num(({ Value t70503 = y_37778; add(t70503, get(B14_37732, NM(1830), SITE(43571))); }))))})}; invoke(t70501, NM(2), SITE(43572), t70502, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows6_37753, SITE(43573)), Value(1.0), 1) && ({ double t70505 = ({ Value t70504 = element(element(rows6_37753, (num(lengthOf(rows6_37753, SITE(43574))) - 1.0)), 1.0); (num(t70504) - num(element(element(rows6_37753, (num(lengthOf(rows6_37753, SITE(43575))) - 1.0)), 0.0))); }); (t70505 < (num(get(B14_37732, NM(1830), SITE(43576))) * 0.4)); }))) {
{
(void)({ const double t70506 = top3_37752; put(element(rows6_37753, (num(lengthOf(rows6_37753, SITE(43577))) - 2.0)), Value(1.0), Value(t70506)); t70506; });
(void)({ const Value t70507 = rows6_37753; invoke(t70507, NM(79), SITE(43578), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70508 = rows6_37753; ({ const Value t70509[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t70508, NM(1181), SITE(43579), t70509, uint32_t(1)); }); });
(void)({ const Value t70510 = rows6_37753; ({ const Value t70511[] = {Value(function(w4374, "", 2, {B14_37732, at19_37738, wall6_37737, Value(l_37743), r4_37744, Value(am_37749), Value(side__37751), Value(SPRING_37750), Value(sd_37736), L5_37726}, 2))}; invoke(t70510, NM(21), SITE(43580), t70511, uint32_t(1)); }); });
if (truthy(get(B14_37732, NM(869), SITE(43581)))) {
{
double h4_37799 = Jmin((wide4_37746 * 0.3), 5.0);
(void)({ Value t70516 = ({ const Value t70512[] = {Value((mid6_37745 - h4_37799)), Value(top3_37752)}; call(at19_37738, undefined, t70512, uint32_t(2)); }); Value t70517 = ({ const Value t70513[] = {Value((mid6_37745 + h4_37799)), Value(top3_37752)}; call(at19_37738, undefined, t70513, uint32_t(2)); }); Value t70518 = ({ const Value t70514[] = {Value((mid6_37745 + h4_37799)), Value((top3_37752 + 0.7))}; call(at19_37738, undefined, t70514, uint32_t(2)); }); Value t70519 = ({ const Value t70515[] = {Value((mid6_37745 - h4_37799)), Value((top3_37752 + 0.7))}; call(at19_37738, undefined, t70515, uint32_t(2)); }); f4372(t70516, t70517, t70518, t70519, f4371(wall6_37737, Value(90.0), 0.0, 9.0, B14_37732, sd_37736), L5_37726); });
}
}
double N8_37754 = (num(lengthOf(A3_37742, SITE(43582))) - 1.0); double ef_37756 = ((-0.45) - num(get(B14_37732, NM(143), SITE(43583))));
{ double i_37810 = 0.0;
for (; (i_37810 < N8_37754); (i_37810 = (i_37810 + 1.0))) {
{
const Value t70521 = listOf(element(A3_37742, i_37810)); Value x02_37811 = element(t70521, 0.0); Value y02_37812 = element(t70521, 1.0); const Value t70522 = listOf(element(A3_37742, (i_37810 + 1.0))); Value x12_37813 = element(t70522, 0.0); Value y12_37814 = element(t70522, 1.0); double parts5_37815 = (((i_37810 == 0.0) || (i_37810 == (N8_37754 - 1.0))) ? 3.0 : 1.0);
{ double k_37816 = 0.0;
for (; (k_37816 < parts5_37815); (k_37816 = (k_37816 + 1.0))) {
{
double u0_37817 = (k_37816 / parts5_37815); double u1_37818 = ((k_37816 + 1.0) / parts5_37815); Value a2_37819 = listed({({ const Value t70524[] = {x02_37811, x12_37813, Value(u0_37817)}; call(G.mix3_265, undefined, t70524, uint32_t(3)); }), ({ const Value t70525[] = {y02_37812, y12_37814, Value(u0_37817)}; call(G.mix3_265, undefined, t70525, uint32_t(3)); })}); Value b_37820 = listed({({ const Value t70526[] = {x02_37811, x12_37813, Value(u1_37818)}; call(G.mix3_265, undefined, t70526, uint32_t(3)); }), ({ const Value t70527[] = {y02_37812, y12_37814, Value(u1_37818)}; call(G.mix3_265, undefined, t70527, uint32_t(3)); })}); Value oa_37821 = ((parts5_37815 > 1.0) ? listed({({ Value t70529 = element(a2_37819, 0.0); add(t70529, Value(({ double t70528 = (truthy(i_37810) ? 1.0 : (-1.0)); (t70528 * num(get(B14_37732, NM(1829), SITE(43584)))); }))); }), element(a2_37819, 1.0)}) : ({ double t70530 = i_37810; f4377(t70530, get(B14_37732, NM(1829), SITE(43585)), A3_37742, am_37749, half6_37748); })); Value ob_37822 = ((parts5_37815 > 1.0) ? listed({({ Value t70532 = element(b_37820, 0.0); add(t70532, Value(({ double t70531 = (truthy(i_37810) ? 1.0 : (-1.0)); (t70531 * num(get(B14_37732, NM(1829), SITE(43586)))); }))); }), element(b_37820, 1.0)}) : ({ double t70533 = (i_37810 + 1.0); f4377(t70533, get(B14_37732, NM(1829), SITE(43587)), A3_37742, am_37749, half6_37748); })); Value c2_37823 = ({ Value t70537 = ({ const Value t70534 = sc_37725; ({ const Value t70535[] = {get(B14_37732, NM(48), SITE(43588))}; invoke(t70534, NM(219), SITE(43589), t70535, uint32_t(1)); }); }); double t70538 = (60.0 + i_37810); double t70539 = k_37816; f4371(t70537, Value(t70538), t70539, (num(({ Value t70536 = element(a2_37819, 1.0); add(t70536, element(b_37820, 1.0)); })) / 2.0), B14_37732, sd_37736); });
(void)({ Value t70544 = ({ Arr* t70540 = array(2); spread(t70540, a2_37819); t70540->push(Value(ef_37756)); const Value t70540r = call(at19_37738, undefined, t70540->a, uint32_t(t70540->n)); keep(t70540); t70540r; }); Value t70545 = ({ Arr* t70541 = array(2); spread(t70541, b_37820); t70541->push(Value(ef_37756)); const Value t70541r = call(at19_37738, undefined, t70541->a, uint32_t(t70541->n)); keep(t70541); t70541r; }); Value t70546 = ({ Arr* t70542 = array(2); spread(t70542, ob_37822); t70542->push(Value(ef_37756)); const Value t70542r = call(at19_37738, undefined, t70542->a, uint32_t(t70542->n)); keep(t70542); t70542r; }); f4372(t70544, t70545, t70546, ({ Arr* t70543 = array(2); spread(t70543, oa_37821); t70543->push(Value(ef_37756)); const Value t70543r = call(at19_37738, undefined, t70543->a, uint32_t(t70543->n)); keep(t70543); t70543r; }), c2_37823, L5_37726); });
(void)({ Value t70552 = ({ Arr* t70547 = array(2); spread(t70547, oa_37821); t70547->push(Value(ef_37756)); const Value t70547r = call(at19_37738, undefined, t70547->a, uint32_t(t70547->n)); keep(t70547); t70547r; }); Value t70553 = ({ Arr* t70548 = array(2); spread(t70548, ob_37822); t70548->push(Value(ef_37756)); const Value t70548r = call(at19_37738, undefined, t70548->a, uint32_t(t70548->n)); keep(t70548); t70548r; }); Value t70554 = ({ Arr* t70549 = array(1); spread(t70549, ob_37822); const Value t70549r = call(at19_37738, undefined, t70549->a, uint32_t(t70549->n)); keep(t70549); t70549r; }); Value t70555 = ({ Arr* t70550 = array(1); spread(t70550, oa_37821); const Value t70550r = call(at19_37738, undefined, t70550->a, uint32_t(t70550->n)); keep(t70550); t70550r; }); f4372(t70552, t70553, t70554, t70555, ({ const Value t70551[] = {c2_37823, Value(((i_37810 < (N8_37754 / 2.0)) ? 0.92 : 0.74))}; call(G.dim8_4340, undefined, t70551, uint32_t(2)); }), L5_37726); });
(void)({ const Value t70556 = L5_37726; ({ const Value t70557[] = {({ Arr* t70558 = array(2); spread(t70558, a2_37819); t70558->push(Value(ef_37756)); const Value t70558r = call(at19_37738, undefined, t70558->a, uint32_t(t70558->n)); keep(t70558); t70558r; }), ({ Arr* t70559 = array(2); spread(t70559, b_37820); t70559->push(Value(ef_37756)); const Value t70559r = call(at19_37738, undefined, t70559->a, uint32_t(t70559->n)); keep(t70559); t70559r; }), ({ Arr* t70560 = array(2); spread(t70560, b_37820); t70560->push(Value(0.02)); const Value t70560r = call(at19_37738, undefined, t70560->a, uint32_t(t70560->n)); keep(t70560); t70560r; }), ({ Arr* t70561 = array(2); spread(t70561, a2_37819); t70561->push(Value(0.02)); const Value t70561r = call(at19_37738, undefined, t70561->a, uint32_t(t70561->n)); keep(t70561); t70561r; }), ({ const Value t70562[] = {c2_37823, Value((0.55 + (0.1 * double(((i_37810 < 2.0) || (i_37810 > (N8_37754 - 3.0)))))))}; call(G.dim8_4340, undefined, t70562, uint32_t(2)); }), Value(3.0)}; invoke(t70556, NM(1749), SITE(43590), t70557, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B14_37732, NM(221), SITE(43591)))) {
{
double g_37824 = 0.55; double y_37825 = 5.7;
(void)({ Value t70570 = ({ const Value t70563[] = {Value((am_37749 - (g_37824 * 0.8))), Value((y_37825 - 0.12)), Value((ef_37756 - 0.08))}; call(at19_37738, undefined, t70563, uint32_t(3)); }); Value t70571 = ({ const Value t70564[] = {Value((am_37749 + (g_37824 * 0.8))), Value((y_37825 - 0.12)), Value((ef_37756 - 0.08))}; call(at19_37738, undefined, t70564, uint32_t(3)); }); Value t70572 = ({ const Value t70565[] = {Value((am_37749 + (g_37824 * 1.2))), add(add(Value(y_37825), get(B14_37732, NM(1829), SITE(43592))), Value(0.3)), Value((ef_37756 - 0.08))}; call(at19_37738, undefined, t70565, uint32_t(3)); }); Value t70573 = ({ const Value t70566[] = {Value((am_37749 - (g_37824 * 1.2))), add(add(Value(y_37825), get(B14_37732, NM(1829), SITE(43593))), Value(0.3)), Value((ef_37756 - 0.08))}; call(at19_37738, undefined, t70566, uint32_t(3)); }); f4372(t70570, t70571, t70572, t70573, ({ const Value t70567[] = {({ const Value t70568 = sc_37725; ({ const Value t70569[] = {get(B14_37732, NM(48), SITE(43594))}; invoke(t70568, NM(219), SITE(43595), t70569, uint32_t(1)); }); }), Value(1.06)}; call(G.dim8_4340, undefined, t70567, uint32_t(2)); }), L5_37726); });
}
}
if (truthy(get(B14_37732, NM(136), SITE(43596)))) {
{
double y_37826 = 6.55; double g_37827 = Jmin(1.7, (half6_37748 * 0.4));
(void)({ Value t70578 = ({ const Value t70574[] = {Value((am_37749 - g_37827)), Value(y_37826), Value((-0.5))}; call(at19_37738, undefined, t70574, uint32_t(3)); }); Value t70579 = ({ const Value t70575[] = {Value((am_37749 + g_37827)), Value(y_37826), Value((-0.5))}; call(at19_37738, undefined, t70575, uint32_t(3)); }); Value t70580 = ({ const Value t70576[] = {Value((am_37749 + g_37827)), Value((y_37826 + 0.85)), Value((-0.5))}; call(at19_37738, undefined, t70576, uint32_t(3)); }); Value t70581 = ({ const Value t70577[] = {Value((am_37749 - g_37827)), Value((y_37826 + 0.85)), Value((-0.5))}; call(at19_37738, undefined, t70577, uint32_t(3)); }); f4372(t70578, t70579, t70580, t70581, listed({Value(74.0), Value(78.0), Value(80.0)}), L5_37726); });
(void)({ Value t70586 = ({ const Value t70582[] = {Value(((am_37749 - g_37827) + 0.1)), Value((y_37826 + 0.1)), Value((-0.52))}; call(at19_37738, undefined, t70582, uint32_t(3)); }); Value t70587 = ({ const Value t70583[] = {Value(((am_37749 + g_37827) - 0.1)), Value((y_37826 + 0.1)), Value((-0.52))}; call(at19_37738, undefined, t70583, uint32_t(3)); }); Value t70588 = ({ const Value t70584[] = {Value(((am_37749 + g_37827) - 0.1)), Value((y_37826 + 0.75)), Value((-0.52))}; call(at19_37738, undefined, t70584, uint32_t(3)); }); Value t70589 = ({ const Value t70585[] = {Value(((am_37749 - g_37827) + 0.1)), Value((y_37826 + 0.75)), Value((-0.52))}; call(at19_37738, undefined, t70585, uint32_t(3)); }); f4372(t70586, t70587, t70588, t70589, listed({Value(58.0), Value(62.0), Value(66.0)}), L5_37726); });
}
}
Value cap5_37757 = ({ const Value t70590 = sc_37725; ({ const Value t70591[] = {get(B14_37732, NM(440), SITE(43597))}; invoke(t70590, NM(219), SITE(43598), t70591, uint32_t(1)); }); });
if (truthy(get(B14_37732, NM(869), SITE(43599)))) {
{
double h4_37835 = Jmin((wide4_37746 * 0.3), 5.0);
(void)f4378((l_37743 - 0.15), Value((mid6_37745 - h4_37835)), top3_37752, 0.34, cap5_37757, MISSING, MISSING, at19_37738, sc_37725, L5_37726);
(void)f4378((mid6_37745 + h4_37835), add(r4_37744, Value(0.15)), top3_37752, 0.34, cap5_37757, MISSING, MISSING, at19_37738, sc_37725, L5_37726);
(void)f4378(((mid6_37745 - h4_37835) - 0.15), Value(((mid6_37745 + h4_37835) + 0.15)), (top3_37752 + 0.7), 0.34, cap5_37757, MISSING, MISSING, at19_37738, sc_37725, L5_37726);
}
} else {
(void)f4378((l_37743 - 0.15), add(r4_37744, Value(0.15)), top3_37752, 0.36, cap5_37757, MISSING, MISSING, at19_37738, sc_37725, L5_37726);
}
(void)({ Value t70597 = ({ const Value t70592[] = {Value(l_37743), Value((top3_37752 - 0.32)), Value((-0.47))}; call(at19_37738, undefined, t70592, uint32_t(3)); }); Value t70598 = ({ const Value t70593[] = {r4_37744, Value((top3_37752 - 0.32)), Value((-0.47))}; call(at19_37738, undefined, t70593, uint32_t(3)); }); Value t70599 = ({ const Value t70594[] = {r4_37744, Value(top3_37752), Value((-0.47))}; call(at19_37738, undefined, t70594, uint32_t(3)); }); Value t70600 = ({ const Value t70595[] = {Value(l_37743), Value(top3_37752), Value((-0.47))}; call(at19_37738, undefined, t70595, uint32_t(3)); }); f4372(t70597, t70598, t70599, t70600, ({ const Value t70596[] = {wall6_37737, Value(0.72)}; call(G.dim8_4340, undefined, t70596, uint32_t(2)); }), L5_37726); });
for (Walk t70601(listed({listed({Value(l_37743), Value(0.8)}), listed({r4_37744, Value(0.72)})})); t70601.next();) { const Value t70602 = listOf(t70601.now()); Value x_37836 = element(t70602, 0.0); Value k_37837 = element(t70602, 1.0);
(void)({ Value t70608 = ({ const Value t70603[] = {x_37836, Value((-1.2)), Value(0.6)}; call(at19_37738, undefined, t70603, uint32_t(3)); }); Value t70609 = ({ const Value t70604[] = {x_37836, Value((-1.2))}; call(at19_37738, undefined, t70604, uint32_t(2)); }); Value t70610 = ({ const Value t70605[] = {x_37836, Value(top3_37752)}; call(at19_37738, undefined, t70605, uint32_t(2)); }); Value t70611 = ({ const Value t70606[] = {x_37836, Value(top3_37752), Value(0.6)}; call(at19_37738, undefined, t70606, uint32_t(3)); }); f4372(t70608, t70609, t70610, t70611, ({ const Value t70607[] = {wall6_37737, k_37837}; call(G.dim8_4340, undefined, t70607, uint32_t(2)); }), L5_37726); });
}
Value E2_37759 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_4334))});
for (Walk t70612(listed({Value((-1.0)), Value(1.0)})); t70612.next();) { Value side8_37838 = t70612.now();
{
double shade10_37841 = (less(side8_37838, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_37852 = 0.0;
for (; ({ double t70614 = (i_37852 + 1.0); less(Value(t70614), lengthOf(E2_37759, SITE(43600)), 0); }); (i_37852 = (i_37852 + 1.0))) {
{
Value a2_37853 = f4379(element(E2_37759, i_37852), side8_37838, w_37731, C7_37733, sc_37725, m3_37729, dir_37730, out10_37727); Value b_37854 = f4379(element(E2_37759, (i_37852 + 1.0)), side8_37838, w_37731, C7_37733, sc_37725, m3_37729, dir_37730, out10_37727); double H7_37855 = ({ Value t70615 = get(a2_37853, NM(140), SITE(43601)); Jmax(num(t70615), num(get(b_37854, NM(140), SITE(43602)))); }); double n3_37856 = (less(get(B14_37732, NM(1104), SITE(43603)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_37857 = 0.0;
for (; (k_37857 < n3_37856); (k_37857 = (k_37857 + 1.0))) {
{
double u_37858 = (k_37857 / n3_37856); double v_37859 = ((k_37857 + 1.0) / n3_37856);
Value y_37861 = Value((-0.6)); double j_37862 = 0.0;
while (less(y_37861, Value(H7_37855), 0)) {
{
Value y12_37868 = (less(y_37861, Value(0.0), 0) ? Value(0.0) : ({ Value t70617 = y_37861; add(t70617, get(B14_37732, NM(1830), SITE(43604))); })); Value ha_37869 = ({ const Value t70618[] = {get(a2_37853, NM(140), SITE(43605)), get(b_37854, NM(140), SITE(43606)), Value(u_37858)}; call(G.mix3_265, undefined, t70618, uint32_t(3)); }); Value hb_37870 = ({ const Value t70619[] = {get(a2_37853, NM(140), SITE(43607)), get(b_37854, NM(140), SITE(43608)), Value(v_37859)}; call(G.mix3_265, undefined, t70619, uint32_t(3)); });
if (less(y_37861, Value(Jmax(num(ha_37869), num(hb_37870))), 0)) {
(void)({ Value t70625 = f4383(u_37858, y_37861, ha_37869, a2_37853, b_37854, side8_37838, out10_37727); Value t70626 = f4383(v_37859, y_37861, hb_37870, a2_37853, b_37854, side8_37838, out10_37727); Value t70627 = f4383(v_37859, y12_37868, hb_37870, a2_37853, b_37854, side8_37838, out10_37727); Value t70628 = f4383(u_37858, y12_37868, ha_37869, a2_37853, b_37854, side8_37838, out10_37727); f4372(t70625, t70626, t70627, t70628, ({ const Value t70620[] = {({ double t70623 = (120.0 + j_37862); double t70624 = ({ double t70622 = ({ double t70621 = (i_37852 * 2.0); (t70621 + k_37857); }); (t70622 + (less(side8_37838, Value(0.0), 1) ? 50.0 : 0.0)); }); f4371(wall6_37737, Value(t70623), t70624, Jmax(0.0, num(y_37861)), B14_37732, sd_37736); }), Value(shade10_37841)}; call(G.dim8_4340, undefined, t70620, uint32_t(2)); }), L5_37726); });
}
(void)(y_37861 = y12_37868);
(j_37862 = (j_37862 + 1.0));
}
}
}
} }
(void)({ Value t70630 = f4380(a2_37853, get(a2_37853, NM(140), SITE(43609)), (-0.1), side8_37838, out10_37727); Value t70631 = f4380(b_37854, get(b_37854, NM(140), SITE(43610)), (-0.1), side8_37838, out10_37727); Value t70632 = f4380(b_37854, add(get(b_37854, NM(140), SITE(43611)), Value(0.2)), (-0.1), side8_37838, out10_37727); Value t70633 = f4380(a2_37853, add(get(a2_37853, NM(140), SITE(43612)), Value(0.2)), (-0.1), side8_37838, out10_37727); f4372(t70630, t70631, t70632, t70633, ({ const Value t70629[] = {cap5_37757, Value((shade10_37841 + 0.06))}; call(G.dim8_4340, undefined, t70629, uint32_t(2)); }), L5_37726); });
(void)({ Value t70637 = f4380(a2_37853, add(get(a2_37853, NM(140), SITE(43613)), Value(0.2)), (-0.1), side8_37838, out10_37727); Value t70638 = f4380(b_37854, add(get(b_37854, NM(140), SITE(43614)), Value(0.2)), (-0.1), side8_37838, out10_37727); Value t70639 = f4380(b_37854, add(get(b_37854, NM(140), SITE(43615)), Value(0.2)), 0.5, side8_37838, out10_37727); Value t70640 = f4380(a2_37853, add(get(a2_37853, NM(140), SITE(43616)), Value(0.2)), 0.5, side8_37838, out10_37727); f4372(t70637, t70638, t70639, t70640, ({ const Value t70634 = sc_37725; ({ const Value t70635[] = {({ const Value t70636[] = {cap5_37757, Value(1.04)}; call(G.dim8_4340, undefined, t70636, uint32_t(2)); })}; invoke(t70634, NM(584), SITE(43617), t70635, uint32_t(1)); }); }), L5_37726); });
(void)({ Value t70642 = f4380(a2_37853, add(get(a2_37853, NM(140), SITE(43618)), Value(0.2)), 0.5, side8_37838, out10_37727); Value t70643 = f4380(b_37854, add(get(b_37854, NM(140), SITE(43619)), Value(0.2)), 0.5, side8_37838, out10_37727); Value t70644 = f4380(b_37854, Value((num(get(b_37854, NM(140), SITE(43620))) - 0.8)), 0.5, side8_37838, out10_37727); Value t70645 = f4380(a2_37853, Value((num(get(a2_37853, NM(140), SITE(43621))) - 0.8)), 0.5, side8_37838, out10_37727); f4372(t70642, t70643, t70644, t70645, ({ const Value t70641[] = {wall6_37737, Value(0.7)}; call(G.dim8_4340, undefined, t70641, uint32_t(2)); }), L5_37726); });
}
} }
Value z_37842 = f4379(Value((-G.RUN3_4334)), side8_37838, w_37731, C7_37733, sc_37725, m3_37729, dir_37730, out10_37727);
(void)({ Value t70647 = f4380(z_37842, Value((-0.6)), (-0.1), side8_37838, out10_37727); Value t70648 = f4380(z_37842, Value((-0.6)), 0.5, side8_37838, out10_37727); Value t70649 = f4380(z_37842, add(get(z_37842, NM(140), SITE(43622)), Value(0.2)), 0.5, side8_37838, out10_37727); Value t70650 = f4380(z_37842, add(get(z_37842, NM(140), SITE(43623)), Value(0.2)), (-0.1), side8_37838, out10_37727); f4372(t70647, t70648, t70649, t70650, ({ const Value t70646[] = {wall6_37737, Value(0.95)}; call(G.dim8_4340, undefined, t70646, uint32_t(2)); }), L5_37726); });
}
}
(void)({ G.clamp4_264; undefined; });
(void)({ G.mixc8_4341; undefined; });
(void)({ G.nearOf_298; undefined; });
(void)({ G.farOf_299; undefined; });
return undefined;
}
// half0 132042
double f4398(Value p_37981) { 
return ((num(({ Value t71279 = get(p_37981, NM(1784), SITE(43918)); add(t71279, get(p_37981, NM(1785), SITE(43919))); })) / 2.0) + 1.0);
}
// sheetOf 132577
Value f4439(Value tone3_38376, Value key7_38377, double w_38378, Value set8_38379) { Globals& G = *now_; if (missing(w_38378)) w_38378 = 32.0; if (missing(set8_38379)) set8_38379 = null; 
(void)(key7_38377 = ({ Value t71475 = key7_38377; add(t71475, ({ const Value t71474 = set8_38379; truthy(t71474) ? t71474 : TX(2); })); }));
Value s2_38380 = ({ const Value t71476 = G.kept11_4376; ({ const Value t71477[] = {key7_38377}; invoke(t71476, NM(75), SITE(44011), t71477, uint32_t(1)); }); });
if (!truthy(s2_38380)) {
{
if (less(get(G.kept11_4376, NM(111), SITE(44012)), Value(3.0), 1)) {
(void)({ const Value t71478 = G.kept11_4376; ({ const Value t71479[] = {get(({ const Value t71481 = ({ const Value t71480 = G.kept11_4376; invoke(t71480, NM(112), SITE(44013), nullptr, uint32_t(0)); }); invoke(t71481, NM(113), SITE(44014), nullptr, uint32_t(0)); }), NM(114), SITE(44015))}; invoke(t71478, NM(115), SITE(44016), t71479, uint32_t(1)); }); });
}
(void)(s2_38380 = ({ const Value t71482 = global(NM(5), SITE(44017)); ({ const Value t71483[] = {TX(19)}; invoke(t71482, NM(41), SITE(44018), t71483, uint32_t(1)); }); }));
(void)({ Value t71485 = s2_38380; ({ const double t71484 = (G.FANS_4357 * w_38378); set(t71485, NM(29), Value(t71484), SITE(44019)); t71484; }); });
(void)({ Value t71487 = s2_38380; ({ const double t71486 = ((G.FRAMES_4358 * 2.0) * w_38378); set(t71487, NM(42), Value(t71486), SITE(44020)); t71486; }); });
(void)f4437(({ const Value t71488 = s2_38380; ({ const Value t71489[] = {TX(20)}; invoke(t71488, NM(43), SITE(44021), t71489, uint32_t(1)); }); }), w_38378, tone3_38376, set8_38379);
(void)({ const Value t71490 = G.kept11_4376; ({ const Value t71491[] = {key7_38377, s2_38380}; invoke(t71490, NM(76), SITE(44022), t71491, uint32_t(2)); }); });
}
}
return s2_38380;
}
// rag 134578
double f4461(Value k_38523, double j_38524, bool whole3_38514, Value h4_38512, double w_38510) { 
return (whole3_38514 ? 0.0 : ((0.34 * (num(({ const Value t71823[] = {Value((92.0 + j_38524)), k_38523}; call(h4_38512, undefined, t71823, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_38510 / 1.4))));
}
// function 137357
Value w4590(const Call& c) { (void)c;   const Value l_39532 = c.fn->held_()[0];  Value i_39547 = c[0]; 
return Value(equal(get(element(l_39532, i_39547), NM(83), SITE(45336)), TX(2613)));
}
// wall22 137802
Value f4667(Value q2_39916, Value x_39917, Value sx_39918, Value n3_39919, Value col2_39920, bool tall2_39873, Box* B14_39661, Value s2_39649, Value U2_39639, Value c0_39633, Value c1_39634, Box* D11_39662, Value win3_39874, Value nc_39877, Value y02_39875, Value dy_39876, Value V5_39631, Box* at19_39655, Value card5_39628, double W9_39637, double T6_39638) { Globals& G = *now_; 
if (tall2_39873) {
{
Value uv_39921 = Value(function(w4668, "uv", 3, {Value(reinterpret_cast<uint64_t>(B14_39661), 0), s2_39649, U2_39639, sx_39918, c0_39633, c1_39634, card5_39628, Value(W9_39637), Value(T6_39638)}, 2)); double k_39922 = std::ceil(((num(D11_39662->v) / num(get(s2_39649, NM(4), SITE(45892)))) - 0.05));
if ((k_39922 < 2.0)) {
(void)f4653(q2_39916, G.SKIN7_4523, col2_39920, n3_39919, uv_39921, undefined, V5_39631, at19_39655);
} else {
{ double i_39927 = 0.0;
for (; (i_39927 < k_39922); (i_39927 = (i_39927 + 1.0))) {
{
Value b0_39928 = add(B14_39661->v, Value(((num(D11_39662->v) * i_39927) / k_39922))); Value b1_39929 = add(B14_39661->v, Value(((num(D11_39662->v) * (i_39927 + 1.0)) / k_39922))); Value ys_39930 = ({ const Value t74204 = q2_39916; ({ const Value t74205[] = {Value(function(w4669, "", 1, {}, 2))}; invoke(t74204, NM(16), SITE(45893), t74205, uint32_t(1)); }); }); double lo_39931 = num(({ const Value t74206 = global(NM(14), SITE(45894)); ({ Arr* t74207 = array(1); spread(t74207, ys_39930); const Value t74207r = invoke(t74206, NM(134), SITE(45895), t74207->a, uint32_t(t74207->n)); keep(t74207); t74207r; }); })); double hi_39932 = num(({ const Value t74208 = global(NM(14), SITE(45896)); ({ Arr* t74209 = array(1); spread(t74209, ys_39930); const Value t74209r = invoke(t74208, NM(130), SITE(45897), t74209->a, uint32_t(t74209->n)); keep(t74209); t74209r; }); }));
(void)({ Value t74210 = listed({listed({x_39917, Value(lo_39931), b0_39928}), listed({x_39917, Value(lo_39931), b1_39929}), listed({x_39917, Value(hi_39932), b1_39929}), listed({x_39917, Value(hi_39932), b0_39928})}); double t74211 = G.SKIN7_4523; f4653(t74210, t74211, col2_39920, n3_39919, Value(function(w4670, "", 3, {U2_39639, s2_39649, c0_39633, c1_39634, b0_39928, b1_39929, card5_39628, Value(W9_39637), Value(T6_39638)}, 2)), undefined, V5_39631, at19_39655); });
}
} }
}
}
} else {
(void)({ double t74212 = (truthy(win3_39874) ? G.WALL5_4524 : G.PLAIN6_4526); f4653(q2_39916, t74212, col2_39920, n3_39919, Value(function(w4671, "", 3, {sx_39918, Value(reinterpret_cast<uint64_t>(B14_39661), 0), Value(reinterpret_cast<uint64_t>(D11_39662), 0), nc_39877, y02_39875, dy_39876}, 2)), win3_39874, V5_39631, at19_39655); });
}
return undefined;
}
// function 137862
Value w4681(const Call& c) { (void)c;   Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_39992 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_39995 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_40003 = c[0]; Value h4_40004 = c[1]; Value b_40005 = c[2]; 
return listed({Value((num(b_40005) - num(B14_39661->v))), Value(({ double t74272 = (num(a2_40003) - num(x_39992->v)); Jhypot(t74272, (num(h4_40004) - num(y_39995->v))); }))});
}
// function 138399
Value w4763(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_40489 = c.fn->held_()[0]; const Value o_40490 = c.fn->held_()[1];  Value v_40496 = c[0]; Value k_40497 = c[1]; 
return (truthy(({ const Value t74979 = a2_40489; !truthy(t74979) ? t74979 : o_40490; })) ? Value(Jmin(255.0, (num(v_40496) * num(({ const Value t74977[] = {Value(({ Value t74978 = element(a2_40489, k_40497); (num(t74978) / Jmax(1.0, num(element(o_40490, k_40497)))); })), Value(0.5), Value(6.0)}; call(G.clamp4_264, undefined, t74977, uint32_t(3)); }))))) : v_40496);
}
// blaze 138828
Value f4785(Value x_40635, Value base11_40636, double y_40637, Value k_40638, Value f3_40639, Value T6_40640, double lean6_40641, double glow4_40642, Value v_40643) { Globals& G = *now_; if (missing(glow4_40642)) glow4_40642 = 1.0; if (missing(v_40643)) v_40643 = Value(0.0); 
double press3_40644 = (1.0 / (1.0 + (std::fabs(num(v_40643)) / 16.0))); double w_40645 = ((0.3 + (0.62 * num(f3_40639))) * num(k_40638)); double tall2_40646 = (((0.45 + (1.25 * num(f3_40639))) * num(k_40638)) * (0.34 + (0.66 * press3_40644))); double n3_40647 = (30.0 + double(i32((num(f3_40639) * 34.0)) | i32(0.0)));
(void)({ const Value t75342 = x_40635; invoke(t75342, NM(35), SITE(46866), nullptr, uint32_t(0)); });
if (truthy(glow4_40642)) {
{
Value G22_40652 = ({ const Value t75343 = x_40635; ({ const Value t75344[] = {base11_40636, Value((y_40637 - (tall2_40646 * 0.3))), Value(0.0), base11_40636, Value((y_40637 - (tall2_40646 * 0.3))), Value(((tall2_40646 * 1.5) + w_40645))}; invoke(t75343, NM(44), SITE(46867), t75344, uint32_t(6)); }); });
(void)({ const Value t75345 = G22_40652; ({ const Value t75346[] = {Value(0.0), glue({TX(2647), Value((0.42 * num(({ const Value t75347[] = {Value((num(f3_40639) * 3.0))}; call(G.clamp13_4560, undefined, t75347, uint32_t(1)); })))), TX(22)})}; invoke(t75345, NM(45), SITE(46868), t75346, uint32_t(2)); }); });
(void)({ const Value t75348 = G22_40652; ({ const Value t75349[] = {Value(1.0), TX(2648)}; invoke(t75348, NM(45), SITE(46869), t75349, uint32_t(2)); }); });
(void)({ const Value t75350 = TX(742); set(x_40635, NM(517), t75350, SITE(46870)); t75350; });
(void)({ const Value t75351 = G22_40652; set(x_40635, NM(27), t75351, SITE(46871)); t75351; });
(void)({ const Value t75352 = x_40635; ({ const Value t75353[] = {Value((num(base11_40636) - (3.0 * num(k_40638)))), Value((y_40637 - (4.0 * num(k_40638)))), Value((6.0 * num(k_40638))), Value((5.0 * num(k_40638)))}; invoke(t75352, NM(46), SITE(46872), t75353, uint32_t(4)); }); });
(void)({ const Value t75354 = TX(524); set(x_40635, NM(517), t75354, SITE(46873)); t75354; });
}
}
Value L5_40649 = Value(array());
{ double i_40653 = 0.0;
for (; (i_40653 < n3_40647); (i_40653 = (i_40653 + 1.0))) {
{
double p_40654 = ({ double t75356 = ((num(T6_40640) * (1.25 + (0.9 * f4786(i_40653)))) * (1.0 + (std::fabs(num(v_40643)) / 40.0))); (t75356 + f4786((i_40653 + 40.0))); }); double c2_40655 = std::floor(p_40654); double u_40656 = (p_40654 - c2_40655);
(void)({ const Value t75357 = L5_40649; ({ const Value t75358[] = {listed({Value(u_40656), Value(((f4786(((i_40653 * 3.1) + (c2_40655 * 7.7))) * 2.0) - 1.0)), Value(f4786(((i_40653 * 5.3) + (c2_40655 * 3.9)))), Value(i_40653)})}; invoke(t75357, NM(2), SITE(46874), t75358, uint32_t(1)); }); });
}
} }
(void)({ const Value t75359 = L5_40649; ({ const Value t75360[] = {Value(function(w4787, "", 2, {}, 2))}; invoke(t75359, NM(78), SITE(46875), t75360, uint32_t(1)); }); });
for (Walk t75361(L5_40649); t75361.next();) { const Value t75362 = listOf(t75361.now()); Value u_40659 = element(t75362, 0.0); Value q2_40660 = element(t75362, 1.0); Value h4_40661 = element(t75362, 2.0); Value i_40662 = element(t75362, 3.0);
{
double up6_40663 = (({ double t75363 = (tall2_40646 * (0.45 + (0.75 * num(h4_40661)))); (t75363 * (1.0 - ((0.45 * num(q2_40660)) * num(q2_40660)))); }) * Jpow(num(u_40659), 0.85)); double r4_40664 = ({ double t75366 = ({ double t75365 = ({ double t75364 = ((0.115 + (0.1 * num(f3_40639))) * num(k_40638)); (t75364 * (0.55 + (0.6 * num(h4_40661)))); }); (t75365 * (1.0 - (0.72 * num(u_40659)))); }); (t75366 * Jmin(1.0, (0.45 + (num(u_40659) * 5.0)))); }); Value a2_40665 = ({ Value t75371 = add(add(base11_40636, Value(({ double t75367 = (num(q2_40660) * w_40645); (t75367 * (1.0 - (0.42 * num(u_40659)))); }))), Value((lean6_40641 * up6_40663))); add(t75371, Value(({ double t75370 = (((std::sin(({ double t75369 = ({ double t75368 = (num(T6_40640) * 7.3); (t75368 + (num(i_40662) * 1.9)); }); (t75369 - (num(u_40659) * 5.0)); })) * 0.06) * num(k_40638)) * num(u_40659)); (t75370 * num(add(Value(1.0), f3_40639))); }))); }); double b_40666 = ((y_40637 - up6_40663) - (r4_40664 * 0.4)); double t_40667 = Jmin(3.99, (num(u_40659) * 4.3)); double j_40668 = double(i32(t_40667) | i32(0.0)); double m3_40669 = (t_40667 - j_40668); Value C7_40670 = ({ const Value t75372 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t75373[] = {Value(function(w4788, "", 1, {Value(j_40668), Value(m3_40669)}, 2))}; invoke(t75372, NM(16), SITE(46876), t75373, uint32_t(1)); }); }); double al_40671 = ({ double t75375 = (less(u_40659, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_40659) - 0.72) / 0.28)))); (t75375 * num(({ const Value t75374[] = {Value((num(f3_40639) * 6.0))}; call(G.clamp13_4560, undefined, t75374, uint32_t(1)); }))); });
(void)({ const Value t75376 = x_40635; invoke(t75376, NM(35), SITE(46877), nullptr, uint32_t(0)); });
(void)({ const Value t75377 = x_40635; ({ const Value t75378[] = {a2_40665, Value(b_40666)}; invoke(t75377, NM(187), SITE(46878), t75378, uint32_t(2)); }); });
(void)({ const Value t75379 = x_40635; ({ const Value t75380[] = {Value(({ double t75382 = (num(({ const Value t75381[] = {Value(lean6_40641), Value((-1.0)), Value(1.0)}; call(G.clamp13_4560, undefined, t75381, uint32_t(3)); })) * 0.5); (t75382 + (std::sin(num(add(Value((num(T6_40640) * 6.1)), i_40662))) * 0.16)); }))}; invoke(t75379, NM(279), SITE(46879), t75380, uint32_t(1)); }); });
(void)({ const Value t75383 = x_40635; ({ const Value t75384[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_40659)) * (0.4 + (0.6 * press3_40644)))))}; invoke(t75383, NM(188), SITE(46880), t75384, uint32_t(2)); }); });
Value G22_40672 = ({ const Value t75385 = x_40635; ({ const Value t75386[] = {Value(0.0), Value((r4_40664 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r4_40664)}; invoke(t75385, NM(44), SITE(46881), t75386, uint32_t(6)); }); });
(void)({ const Value t75387 = G22_40672; ({ const Value t75388[] = {Value(0.0), glue({TX(218), C7_40670, TX(1), Value(al_40671), TX(22)})}; invoke(t75387, NM(45), SITE(46882), t75388, uint32_t(2)); }); });
(void)({ const Value t75389 = G22_40672; ({ const Value t75390[] = {Value(0.5), glue({TX(218), C7_40670, TX(1), Value((al_40671 * 0.72)), TX(22)})}; invoke(t75389, NM(45), SITE(46883), t75390, uint32_t(2)); }); });
(void)({ const Value t75391 = G22_40672; ({ const Value t75392[] = {Value(1.0), glue({TX(218), element(C7_40670, 0.0), TX(1), Value(double(i32((num(element(C7_40670, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_40670, 2.0)) * 0.6)) | i32(0.0))), TX(469)})}; invoke(t75391, NM(45), SITE(46884), t75392, uint32_t(2)); }); });
(void)({ const Value t75393 = G22_40672; set(x_40635, NM(27), t75393, SITE(46885)); t75393; });
(void)({ const Value t75394 = x_40635; invoke(t75394, NM(119), SITE(46886), nullptr, uint32_t(0)); });
(void)({ const Value t75395 = x_40635; ({ const Value t75396[] = {Value(0.0), Value(((-r4_40664) * 1.25))}; invoke(t75395, NM(326), SITE(46887), t75396, uint32_t(2)); }); });
(void)({ const Value t75397 = x_40635; ({ const Value t75398[] = {Value((r4_40664 * 0.55)), Value(((-r4_40664) * 0.5)), Value(r4_40664), Value(((-r4_40664) * 0.1)), Value((r4_40664 * 0.72)), Value((r4_40664 * 0.6))}; invoke(t75397, NM(338), SITE(46888), t75398, uint32_t(6)); }); });
(void)({ const Value t75399 = x_40635; ({ const Value t75400[] = {Value((r4_40664 * 0.4)), Value(r4_40664), Value(((-r4_40664) * 0.4)), Value(r4_40664), Value(((-r4_40664) * 0.72)), Value((r4_40664 * 0.6))}; invoke(t75399, NM(338), SITE(46889), t75400, uint32_t(6)); }); });
(void)({ const Value t75401 = x_40635; ({ const Value t75402[] = {Value((-r4_40664)), Value(((-r4_40664) * 0.1)), Value(((-r4_40664) * 0.55)), Value(((-r4_40664) * 0.5)), Value(0.0), Value(((-r4_40664) * 1.25))}; invoke(t75401, NM(338), SITE(46890), t75402, uint32_t(6)); }); });
(void)({ const Value t75403 = x_40635; invoke(t75403, NM(204), SITE(46891), nullptr, uint32_t(0)); });
(void)({ const Value t75404 = x_40635; invoke(t75404, NM(40), SITE(46892), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75405 = x_40635; invoke(t75405, NM(40), SITE(46893), nullptr, uint32_t(0)); });
return undefined;
}
// q2 140275
Value f4920(Value v_41536, Value K2_41533, Value L5_41534) { 
return ({ const Value t77042 = K2_41533; ({ const Value t77043[] = {({ const Value t77044 = K2_41533; ({ const Value t77045[] = {({ const Value t77046 = L5_41534; ({ const Value t77047[] = {v_41536}; invoke(t77046, NM(193), SITE(47902), t77047, uint32_t(1)); }); }), get(L5_41534, NM(104), SITE(47903)), Value((0.5 * (1.0 - num(get(L5_41534, NM(576), SITE(47904))))))}; invoke(t77044, NM(556), SITE(47905), t77045, uint32_t(3)); }); })}; invoke(t77042, NM(555), SITE(47906), t77043, uint32_t(1)); }); });
}
// tokyo 140371
Value f4931(Value sc_41602, Value L5_41603, Value at19_41604, Value out10_41605) { Globals& G = *now_; 
Value w_41606 = get(sc_41602, NM(4), SITE(47974)); Value S03_41607 = get(out10_41605, NM(103), SITE(47975)); Value S110_41608 = add(S03_41607, get(out10_41605, NM(85), SITE(47976))); Value V5_41609 = Value(array());
for (Walk t77124(f383(w_41606, S03_41607, S110_41608)); t77124.next();) { Value q2_41610 = t77124.now();
{
if (equal(get(q2_41610, NM(256), SITE(47977)), TX(2392))) {
(void)f4932(sc_41602, L5_41603, at19_41604, out10_41605, q2_41610, V5_41609);
} else {
if (equal(get(q2_41610, NM(256), SITE(47978)), TX(773))) {
(void)f4939(sc_41602, L5_41603, at19_41604, out10_41605, q2_41610);
} else {
if (truthy(({ const Value t77125 = listed({TX(2394), TX(2103), TX(2393)}); ({ const Value t77126[] = {get(q2_41610, NM(256), SITE(47979))}; invoke(t77125, NM(443), SITE(47980), t77126, uint32_t(1)); }); }))) {
(void)f4950(sc_41602, L5_41603, at19_41604, out10_41605, q2_41610, V5_41609);
}
}
}
}
}
(void)({ const Value t77127[] = {sc_41602, out10_41605, V5_41609}; call(G.hang2_4654, undefined, t77127, uint32_t(3)); });
return undefined;
}
// quad2 140589
Value f4972(Value P42_41862, Value C42_41863, double k_41864, Value W42_41865, Value side8_41794, Value L5_41782) { 
for (Walk t77464((less(side8_41794, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t77464.next();) { Value v_41866 = t77464.now();
(void)({ const Value t77465 = L5_41782; ({ const Value t77466[] = {element(P42_41862, v_41866), element(C42_41863, v_41866), Value(k_41864), element(element(W42_41865, v_41866), 0.0), element(element(W42_41865, v_41866), 1.0)}; invoke(t77465, NM(716), SITE(48177), t77466, uint32_t(5)); }); });
}
return undefined;
}
// function 143965
Value w5039(const Call& c) { (void)c;   const Value q2_42270 = c.fn->held_()[0];  Value x_42273 = c[0]; 
return Value((Jround((num(x_42273) - num(element(get(q2_42270, NM(7), SITE(48410)), 0.0)))) * 4.0));
}
// function 144200
Value w5086(const Call& c) { (void)c;   const Value l_42508 = c.fn->held_()[0]; const Value o_42507 = c.fn->held_()[1];  Value a2_42509 = restArgs(c, 0); 
(void)({ const Value t79142 = l_42508; ({ const Value t79143[] = {a2_42509}; invoke(t79142, NM(2), SITE(49169), t79143, uint32_t(1)); }); });
(void)({ Arr* t79144 = array(1); spread(t79144, a2_42509); const Value t79144r = call(o_42507, undefined, t79144->a, uint32_t(t79144->n)); keep(t79144); t79144r; });
return undefined;
}
// add_ 144911
Value f5229(Value wear5_43362, Value x03_43363, Value at__43348, Value V32_43349, Value N36_43350, Value put7_42472, Value names6_43344, Value c2_42437, double S44_42424, double TT_42426, Value V5_42471, Value len3_42430) { 
return Value(function(w5230, "", 7, {wear5_43362, at__43348, V32_43349, x03_43363, N36_43350, put7_42472, names6_43344, c2_42437, Value(S44_42424), Value(TT_42426), V5_42471, len3_42430}, 2));
}
// h4 146141
Value f5287(double i_43616, Value w_43580, double e_43598, Box* f3_43596, Box* j_43600) { Globals& G = *now_; 
return ({ const Value t80027[] = {get(w_43580, NM(492), SITE(49603)), Value(((7850.0 + i_43616) + e_43598)), f3_43596->v, j_43600->v}; call(G.hash_268, undefined, t80027, uint32_t(4)); });
}
// lens3 147080
Value w5296(const Call& c) { Globals& G = *now_; (void)c;     const Value t80069 = c[0]; needObject(t80069); Value yaw_43642 = get(t80069, NM(847), SITE(49630)); Value pitch_43643 = get(t80069, NM(380), SITE(49631)); Value t80070 = get(t80069, NM(374), SITE(49632)); if (t80070.undef()) t80070 = Value(0.0); Value roll5_43644 = t80070; Value F6_43645 = get(t80069, NM(586), SITE(49633)); Value asp_43646 = get(t80069, NM(1970), SITE(49634)); Value t80071 = get(t80069, NM(330), SITE(49635)); if (t80071.undef()) t80071 = Value(0.0); Value cy_43647 = t80071; Value t80072 = get(t80069, NM(450), SITE(49636)); if (t80072.undef()) t80072 = Value(0.35); Value near15_43648 = t80072; Value t80073 = get(t80069, NM(57), SITE(49637)); if (t80073.undef()) t80073 = Value(60000.0); Value far8_43649 = t80073; 
double cy__43650 = std::cos(num(yaw_43642)); double sy_43651 = std::sin(num(yaw_43642)); double cp_43652 = std::cos(num(pitch_43643)); double sp_43653 = std::sin(num(pitch_43643)); double cr_43654 = std::cos(num(roll5_43644)); double sr_43655 = std::sin(num(roll5_43644));
Box* X_43656 = box(listed({Value(cy__43650), Value(0.0), Value(sy_43651)})); Value f3_43657 = listed({Value((sy_43651 * cp_43652)), Value(sp_43653), Value(((-cy__43650) * cp_43652))}); Box* Y_43658 = box(listed({Value(((-sy_43651) * sp_43653)), Value(cp_43652), Value((cy__43650 * sp_43653))}));
Value X1_43659 = ({ const Value t80074 = X_43656->v; ({ const Value t80075[] = {Value(function(w5297, "", 2, {Value(cr_43654), Value(reinterpret_cast<uint64_t>(Y_43658), 0), Value(sr_43655)}, 2))}; invoke(t80074, NM(16), SITE(49638), t80075, uint32_t(1)); }); }); Value Y1_43660 = ({ const Value t80076 = Y_43658->v; ({ const Value t80077[] = {Value(function(w5298, "", 2, {Value(cr_43654), Value(reinterpret_cast<uint64_t>(X_43656), 0), Value(sr_43655)}, 2))}; invoke(t80076, NM(16), SITE(49639), t80077, uint32_t(1)); }); });
(void)(X_43656->v = X1_43659);
(void)(Y_43658->v = Y1_43660);
Value m3_43661 = call(G.M42_4844, undefined, nullptr, uint32_t(0)); double a2_43662 = ({ Value t80078 = add(far8_43649, near15_43648); (num(t80078) / (num(far8_43649) - num(near15_43648))); }); double b_43663 = ({ double t80079 = (((-2.0) * num(far8_43649)) * num(near15_43648)); (t80079 / (num(far8_43649) - num(near15_43648))); });
{ double i_43668 = 0.0;
for (; (i_43668 < 3.0); (i_43668 = (i_43668 + 1.0))) {
{
(void)({ double t80083 = (i_43668 * 4.0); ({ const double t80082 = (num(({ Value t80081 = X_43656->v; element(t80081, i_43668); })) * num(F6_43645)); put(m3_43661, Value(t80083), Value(t80082)); t80082; }); });
(void)({ double t80087 = ((i_43668 * 4.0) + 1.0); ({ const double t80086 = ({ double t80085 = ((num(({ Value t80084 = Y_43658->v; element(t80084, i_43668); })) * num(F6_43645)) * num(asp_43646)); (t80085 + (num(cy_43647) * num(element(f3_43657, i_43668)))); }); put(m3_43661, Value(t80087), Value(t80086)); t80086; }); });
(void)({ double t80089 = ((i_43668 * 4.0) + 2.0); ({ const double t80088 = (num(element(f3_43657, i_43668)) * a2_43662); put(m3_43661, Value(t80089), Value(t80088)); t80088; }); });
(void)({ double t80091 = ((i_43668 * 4.0) + 3.0); ({ const Value t80090 = element(f3_43657, i_43668); put(m3_43661, Value(t80091), t80090); t80090; }); });
}
} }
(void)({ const double t80092 = b_43663; put(m3_43661, Value(14.0), Value(t80092)); t80092; });
(void)({ const double t80095 = ({ const double t80094 = ({ const double t80093 = 0.0; put(m3_43661, Value(15.0), Value(t80093)); t80093; }); put(m3_43661, Value(13.0), Value(t80094)); t80094; }); put(m3_43661, Value(12.0), Value(t80095)); t80095; });
return m3_43661;
}
// tile 164927
Value f5511(Value c2_45275, Value q2_45276, bool on14_45277) { Globals& G = *now_; 
double lo_45279 = num(({ const Value t83324 = global(NM(14), SITE(52036)); ({ Arr* t83325 = array(1); spread(t83325, get(q2_45276, NM(1461), SITE(52037))); const Value t83325r = invoke(t83324, NM(134), SITE(52038), t83325->a, uint32_t(t83325->n)); keep(t83325); t83325r; }); })); double hi_45280 = num(({ const Value t83326 = global(NM(14), SITE(52039)); ({ Arr* t83327 = array(1); spread(t83327, get(q2_45276, NM(1461), SITE(52040))); const Value t83327r = invoke(t83326, NM(130), SITE(52041), t83327->a, uint32_t(t83327->n)); keep(t83327); t83327r; }); })); double span7_45281 = Jmax(40.0, (hi_45280 - lo_45279)); double n3_45282 = (num(lengthOf(get(q2_45276, NM(1461), SITE(52042)), SITE(52043))) - 1.0); Value H7_45283 = ({ const Value t83328 = get(q2_45276, NM(1461), SITE(52044)); ({ const Value t83329[] = {Value(function(w5514, "", 2, {Value(n3_45282), Value(lo_45279), Value(span7_45281)}, 2))}; invoke(t83328, NM(16), SITE(52045), t83329, uint32_t(1)); }); }); Value a2_45284 = element(get(q2_45276, NM(616), SITE(52046)), 0.0); Value z_45285 = ({ const Value t83330 = get(q2_45276, NM(616), SITE(52047)); ({ const Value t83331[] = {Value((-1.0))}; invoke(t83330, NM(81), SITE(52048), t83331, uint32_t(1)); }); }); double up6_45286 = (Jround((({ Value t83334 = ({ const Value t83332 = get(q2_45276, NM(1461), SITE(52049)); ({ const Value t83333[] = {Value(function(w5515, "", 3, {q2_45276}, 2)), Value(0.0)}; invoke(t83332, NM(132), SITE(52050), t83333, uint32_t(2)); }); }); (num(t83334) * (truthy(call(G.mile_5430, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_45287 = glue({({ const Value t83335[] = {get(c2_45275, NM(85), SITE(52051))}; call(G.lengthOf_5435, undefined, t83335, uint32_t(1)); }), (truthy(get(q2_45276, NM(134), SITE(52053))) ? glue({TX(2974), get(q2_45276, NM(134), SITE(52052)), TX(2975)}) : TX(2))}); const Value t83336 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_45285, 0.0))))), Value(Jmax(14.0, num(element(z_45285, 1.0))))})); Value fx2_45288 = element(t83336, 0.0); Value fy2_45289 = element(t83336, 1.0);
Value flag3_45290 = ({ const Value t83339 = ({ const Value t83337 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t83338[] = {Value(function(w5516, "", 1, {fx2_45288, fy2_45289}, 2))}; invoke(t83337, NM(16), SITE(52054), t83338, uint32_t(1)); }); }); ({ const Value t83340[] = {TX(2)}; invoke(t83339, NM(17), SITE(52055), t83340, uint32_t(1)); }); });
return glue({TX(2976), (on14_45277 ? TX(2977) : TX(2)), TX(2978), get(c2_45275, NM(80), SITE(52056)), TX(2979), Value(!!on14_45277), TX(2980), ({ const Value t83341[] = {get(c2_45275, NM(91), SITE(52057))}; call(G.esc2_5452, undefined, t83341, uint32_t(1)); }), TX(2834), line10_45287, TX(2834), ({ const Value t83342 = get(q2_45276, NM(2074), SITE(52058)); truthy(t83342) ? t83342 : TX(2); }), (truthy(get(q2_45276, NM(2070), SITE(52060))) ? glue({TX(2981), ({ const Value t83343[] = {get(q2_45276, NM(2070), SITE(52059))}; call(G.clock3_5453, undefined, t83343, uint32_t(1)); })}) : TX(2)), TX(2982), f5512(get(q2_45276, NM(616), SITE(52061))), TX(2983), ({ const Value t83344 = element(a2_45284, 0.0); ({ const Value t83345[] = {Value(1.0)}; invoke(t83344, NM(437), SITE(52062), t83345, uint32_t(1)); }); }), TX(2984), ({ const Value t83346 = element(a2_45284, 1.0); ({ const Value t83347[] = {Value(1.0)}; invoke(t83346, NM(437), SITE(52063), t83347, uint32_t(1)); }); }), TX(2985), ({ const Value t83348 = Value((num(fx2_45288) - 1.2)); ({ const Value t83349[] = {Value(1.0)}; invoke(t83348, NM(437), SITE(52064), t83349, uint32_t(1)); }); }), TX(2986), ({ const Value t83350 = Value((num(fy2_45289) - 13.0)); ({ const Value t83351[] = {Value(1.0)}; invoke(t83350, NM(437), SITE(52065), t83351, uint32_t(1)); }); }), TX(2987), flag3_45290, TX(2988), ({ const Value t83352[] = {get(c2_45275, NM(91), SITE(52066))}; call(G.esc2_5452, undefined, t83352, uint32_t(1)); }), TX(2989), line10_45287, TX(2990), ({ const Value t83353 = get(q2_45276, NM(2074), SITE(52067)); truthy(t83353) ? t83353 : TX(2); }), TX(2963), (truthy(({ const bool t83354 = on14_45277; !t83354 ? Value(t83354) : get(c2_45275, NM(656), SITE(52068)); })) ? TX(2991) : TX(2)), TX(2992), f5512(H7_45283), TX(2993), Value(up6_45286), TX(67), (truthy(call(G.mile_5430, undefined, nullptr, uint32_t(0))) ? TX(2994) : TX(249)), TX(2995), (truthy(get(q2_45276, NM(2070), SITE(52070))) ? glue({TX(2996), ({ const Value t83355[] = {get(q2_45276, NM(2070), SITE(52069))}; call(G.clock3_5453, undefined, t83355, uint32_t(1)); }), TX(2963)}) : TX(2)), TX(2997)});
}
// function 170570
Value w5547(const Call& c) { (void)c;   Box* bodily_45489 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_45530 = c.fn->held_()[1]; Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_45545 = c[0]; 
return ({ const bool t83762 = f5607(x2_45545, FAULTS2_45431); t83762 ? Value(t83762) : ({ const Value t83761 = ({ const Value t83760 = get(b_45530, NM(400), SITE(52467)); !truthy(t83760) ? t83760 : Value(!truthy(f5596(b_45530))); }); !truthy(t83761) ? t83761 : Value(equal(get(element(FAULTS2_45431->v, get(x2_45545, NM(116), SITE(52468))), NM(1945), SITE(52469)), TX(178))); }); });
}
// answer3 170807
Value f5556(Value s2_45566, Value q2_45567, Value yes_45568, Box* stamp3_45441, Box* note2_45434, Box* a2_45455, Box* own9_45442, Box* cash3_45436, Box* pay3_45435, Box* worth3_45468, Box* bodily_45489, Box* show4_45470, Box* money2_45461, Box* between6_45445, Box* known5_45439, Box* OWNED2_45488, Box* makeCar2_45456, Box* pick7_45446, Box* carName2_45451, Box* low9_45460, Box* FAULTS2_45431) { Globals& G = *now_; 
if (equal(get(q2_45567, NM(152), SITE(52528)), TX(3038))) {
{
if (truthy(yes_45568)) {
(void)f5589(s2_45566, get(q2_45567, NM(391), SITE(52529)), MISSING);
} else {
(void)({ Value t83822 = ({ const Value t83820 = get(s2_45566, NM(2142), SITE(52532)); Value t83819 = get(t83820, NM(2153), SITE(52530)); if (!truthy(t83819)) { t83819 = Value(object()); set(t83820, NM(2153), t83819, SITE(52531)); } t83819; }); Value t83823 = get(q2_45567, NM(391), SITE(52533)); ({ const Value t83821 = add(({ const Value t83818[] = {s2_45566}; call(stamp3_45441->v, undefined, t83818, uint32_t(1)); }), Value(7.0)); put(t83822, t83823, t83821); t83821; }); });
}
if (truthy(yes_45568)) {
(void)({ const Value t83824[] = {s2_45566, glue({TX(3039), ({ const Value t83825[] = {get(({ Value t83826 = G.KITS_130; element(t83826, get(q2_45567, NM(391), SITE(52534))); }), NM(6), SITE(52535))}; call(a2_45455->v, undefined, t83825, uint32_t(1)); }), TX(2952), get(({ Value t83827 = G.KITS_130; element(t83827, get(q2_45567, NM(391), SITE(52536))); }), NM(466), SITE(52537)), TX(3040)})}; call(note2_45434->v, undefined, t83824, uint32_t(2)); });
}
return undefined;
}
}
Value d_45569 = get(get(s2_45566, NM(2142), SITE(52538)), NM(2145), SITE(52539));
if (!truthy(d_45569)) {
return undefined;
}
Value D11_45570 = ({ Value t83828 = G.DOOMED_131; element(t83828, get(d_45569, NM(152), SITE(52540))); });
if (truthy(({ const bool t83829 = equal(get(q2_45567, NM(152), SITE(52541)), TX(3041)); !t83829 ? Value(t83829) : yes_45568; }))) {
{
(void)({ const Value t83830 = TX(3042); set(d_45569, NM(1613), t83830, SITE(52542)); t83830; });
(void)({ const Value t83831 = made(SHAPE(842), {TX(3043), get(d_45569, NM(152), SITE(52543)), TX(3044), get(D11_45570, NM(2154), SITE(52544)), listed({TX(3045), TX(3046)}), listed({TX(3047), TX(3048)})}); set(s2_45566, NM(244), t83831, SITE(52545)); t83831; });
return undefined;
}
}
if (truthy(({ const bool t83832 = equal(get(q2_45567, NM(152), SITE(52546)), TX(3043)); !t83832 ? Value(t83832) : yes_45568; }))) {
{
Value c2_45571 = ({ const Value t83833[] = {s2_45566, get(d_45569, NM(80), SITE(52547))}; call(own9_45442->v, undefined, t83833, uint32_t(2)); });
(void)({ const Value t83834[] = {s2_45566, get(D11_45570, NM(743), SITE(52548))}; call(cash3_45436->v, undefined, t83834, uint32_t(2)); });
(void)({ const Value t83835[] = {s2_45566, Value((-num(get(D11_45570, NM(743), SITE(52549))))), TX(3049)}; call(pay3_45435->v, undefined, t83835, uint32_t(3)); });
(void)f5608(c2_45571, bodily_45489, OWNED2_45488, FAULTS2_45431);
(void)({ const Value t83837 = ({ const Value t83836[] = {c2_45571}; call(worth3_45468->v, undefined, t83836, uint32_t(1)); }); set(c2_45571, NM(441), t83837, SITE(52550)); t83837; });
(void)({ const Value t83838 = global(NM(50), SITE(52551)); ({ const Value t83839[] = {c2_45571, made(SHAPE(843), {get(D11_45570, NM(1136), SITE(52552)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_45571, NM(2007), SITE(52553))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_45569, NM(152), SITE(52554)), add(({ const Value t83840[] = {s2_45566}; call(stamp3_45441->v, undefined, t83840, uint32_t(1)); }), Value(1.0)), get(D11_45570, NM(158), SITE(52555))})}; invoke(t83838, NM(55), SITE(52556), t83839, uint32_t(2)); }); });
(void)({ const Value t83843 = ({ const Value t83841 = get(c2_45571, NM(2131), SITE(52557)); ({ const Value t83842[] = {bodily_45489->v}; invoke(t83841, NM(70), SITE(52558), t83842, uint32_t(1)); }); }); set(c2_45571, NM(2131), t83843, SITE(52559)); t83843; });
(void)eraseName(c2_45571, NM(76));
(void)eraseName(get(c2_45571, NM(798), SITE(52560)), NM(2054));
(void)({ const Value t83846 = ({ const Value t83844 = get(s2_45566, NM(2150), SITE(52561)); ({ const Value t83845[] = {Value(function(w5557, "", 1, {c2_45571}, 2))}; invoke(t83844, NM(70), SITE(52562), t83845, uint32_t(1)); }); }); set(s2_45566, NM(2150), t83846, SITE(52563)); t83846; });
(void)({ const Value t83847 = TX(272); set(d_45569, NM(1613), t83847, SITE(52564)); t83847; });
(void)({ const Value t83848[] = {s2_45566, TX(3050), get(D11_45570, NM(6), SITE(52565)), get(D11_45570, NM(91), SITE(52566)), listed({TX(1563), TX(3051), TX(3052)}), Value(6.0), Value(true)}; call(show4_45470->v, undefined, t83848, uint32_t(7)); });
(void)({ const Value t83849[] = {s2_45566, glue({TX(3053), ({ const Value t83850[] = {get(D11_45570, NM(743), SITE(52567))}; call(money2_45461->v, undefined, t83850, uint32_t(1)); }), TX(3054), get(D11_45570, NM(466), SITE(52568)), TX(3055)})}; call(note2_45434->v, undefined, t83849, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_45567, NM(152), SITE(52569)), TX(3056))) {
{
(void)({ Value t83851 = get(d_45569, NM(152), SITE(52570)); f5553(s2_45566, t83851, get(d_45569, NM(80), SITE(52571)), own9_45442, makeCar2_45456, between6_45445, pick7_45446, worth3_45468, stamp3_45441, note2_45434, carName2_45451, low9_45460); });
return undefined;
}
}
(void)({ const Value t83852 = TX(3057); set(d_45569, NM(1613), t83852, SITE(52572)); t83852; });
(void)({ const Value t83856 = ({ Value t83855 = add(({ const Value t83853[] = {s2_45566}; call(stamp3_45441->v, undefined, t83853, uint32_t(1)); }), Value(3.0)); add(t83855, Value(std::floor(num(({ const Value t83854[] = {s2_45566, Value(0.0), Value(3.0)}; call(between6_45445->v, undefined, t83854, uint32_t(3)); }))))); }); set(d_45569, NM(81), t83856, SITE(52573)); t83856; });
(void)({ const Value t83857[] = {s2_45566, Value(0.5)}; call(known5_45439->v, undefined, t83857, uint32_t(2)); });
(void)({ const Value t83858[] = {s2_45566, glue({TX(3058), get(D11_45570, NM(466), SITE(52574)), TX(3059)}), TX(3060)}; call(note2_45434->v, undefined, t83858, uint32_t(3)); });
return undefined;
}
Value w5556(const Call& c) { (void)c; Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_45455 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45435 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_45468 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_45489 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_45470 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_45461 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_45445 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_45439 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_45488 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_45456 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_45446 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_45451 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_45460 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5556(c[0], c[1], c[2], stamp3_45441, note2_45434, a2_45455, own9_45442, cash3_45436, pay3_45435, worth3_45468, bodily_45489, show4_45470, money2_45461, between6_45445, known5_45439, OWNED2_45488, makeCar2_45456, pick7_45446, carName2_45451, low9_45460, FAULTS2_45431)); }
// luck 170848
Value f5559(Value n3_45579, Box* die2_45447, Value s2_45573, Value now4_45574) { 
return ({ const Value t83918[] = {({ const Value t83919 = get(s2_45573, NM(492), SITE(52644)); truthy(t83919) ? t83919 : Value(1.0); }), now4_45574, n3_45579}; call(die2_45447->v, undefined, t83918, uint32_t(3)); });
}
// function 170655
Value w5624(const Call& c) { (void)c;     Value x_45756 = c[0]; 
return get(x_45756, NM(80), SITE(53097));
}
// function 170764
Value w5638(const Call& c) { (void)c;   const Value c2_45800 = c.fn->held_()[0];  Value x_45802 = c[0]; 
return Value(!truthy(({ const Value t84537 = get(get(c2_45800, NM(717), SITE(53228)), NM(1072), SITE(53229)); ({ const Value t84538[] = {get(x_45802, NM(80), SITE(53230))}; invoke(t84537, NM(443), SITE(53231), t84538, uint32_t(1)); }); })));
}
// willing 170803
Value f5645(Value s2_45809, Box* own9_45442, Box* stamp3_45441) { Globals& G = *now_; 
Value d_45810 = get(get(s2_45809, NM(2142), SITE(53242)), NM(2145), SITE(53243)); Value c2_45811 = ({ const Value t84546 = d_45810; !truthy(t84546) ? t84546 : ({ const Value t84545[] = {s2_45809, get(d_45810, NM(80), SITE(53244))}; call(own9_45442->v, undefined, t84545, uint32_t(2)); }); });
return ({ const Value t84557 = ({ const Value t84552 = ({ const Value t84551 = ({ const Value t84550 = ({ const bool t84547 = !!truthy(c2_45811); !t84547 ? Value(t84547) : f5590(s2_45809, c2_45811, stamp3_45441); }); !truthy(t84550) ? t84550 : Value(({ Value t84549 = get(c2_45811, NM(495), SITE(53245)); equal(t84549, get(({ Value t84548 = G.DOOMED_131; element(t84548, get(d_45810, NM(152), SITE(53246))); }), NM(6), SITE(53247))); })); }); !truthy(t84551) ? t84551 : Value(!truthy(get(c2_45811, NM(456), SITE(53248)))); }); !truthy(t84552) ? t84552 : Value(!truthy(get(c2_45811, NM(2173), SITE(53249)))); }); !truthy(t84557) ? t84557 : Value(({ Value t84556 = ({ Value t84554; t84554 = ({ const Value t84555 = get(s2_45809, NM(2174), SITE(53250)); if (t84555.none()) goto L84553; get(t84555, NM(220), SITE(53251)); }); L84553: t84554; }); !equal(t84556, get(c2_45811, NM(80), SITE(53252))); })); });
}
// function 172272
Value w5732(const Call& c) { (void)c;   const Value c2_46101 = c.fn->held_()[0];  Value f3_46131 = c[0]; 
return Value(less(element(c2_46101, f3_46131), Value(0.0), 2));
}
// function 172609
Value w5760(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_46207 = c.fn->held_()[0]; Box* n3_46204 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_46202 = c.fn->held_()[2]; const Value l_46203 = c.fn->held_()[3]; const Value s2_46201 = c.fn->held_()[4];  Value __46208 = c[0]; Value k_46209 = c[1]; 
Value w_46210 = get(element(G.CLASSES_5752, c2_46207), NM(425), SITE(54154)); double m3_46211 = ({ const double t85442 = num(n3_46204->v); n3_46204->v = Value((t85442 + 1.0)); t85442; });
return made(SHAPE(912), {glue({element(f3_46202, Jmod(m3_46211, 30.0)), TX(67), element(l_46203, Jmod((m3_46211 + (11.0 * std::floor((m3_46211 / 30.0)))), 30.0))}), ({ Value t85443 = element(G.LOCALCARS_5774, c2_46207); element(t85443, Jmod(num(k_46209), num(lengthOf(element(G.LOCALCARS_5774, c2_46207), SITE(54155))))); }), ({ const Value t85444[] = {Value(({ Value t85446 = get(w_46210, NM(1591), SITE(54156)); (num(t85446) * num(({ const Value t85445[] = {s2_46201, Value(0.6), Value(1.5)}; call(G.between5_5711, undefined, t85445, uint32_t(3)); }))); }))}; call(G.r3_5703, undefined, t85444, uint32_t(1)); }), ({ const Value t85447[] = {Value(({ Value t85449 = get(w_46210, NM(2285), SITE(54157)); (num(t85449) * num(({ const Value t85448[] = {s2_46201, Value(0.8), Value(1.3)}; call(G.between5_5711, undefined, t85448, uint32_t(3)); }))); }))}; call(G.r3_5703, undefined, t85447, uint32_t(1)); }), ({ const Value t85450[] = {Value(({ Value t85452 = get(w_46210, NM(540), SITE(54158)); (num(t85452) * num(({ const Value t85451[] = {s2_46201, Value(0.75), Value(1.4)}; call(G.between5_5711, undefined, t85451, uint32_t(3)); }))); }))}; call(G.r3_5703, undefined, t85450, uint32_t(1)); }), ({ const Value t85453[] = {({ const Value t85454[] = {s2_46201, Value(0.99), Value(1.04)}; call(G.between5_5711, undefined, t85454, uint32_t(3)); })}; call(G.r3_5703, undefined, t85453, uint32_t(1)); }), Value(0.01)});
}
// function 174480
Value w5876(const Call& c) { (void)c;     Value x_46627 = c[0]; 
return get(x_46627, NM(126), SITE(55487));
}
// k 174557
double f5891(Value i_46669, Value e_46665, Value s2_46664) { Globals& G = *now_; 
return ({ Value t87053 = ({ Value t87051 = get(element(G.T5_5721, i_46669), NM(2021), SITE(55563)); element(t87051, get(e_46665, NM(1450), SITE(55564))); }); (num(t87053) * num(({ const Value t87052[] = {s2_46664, e_46665, i_46669, get(e_46665, NM(1450), SITE(55565))}; call(G.flatK_5811, undefined, t87052, uint32_t(4)); }))); });
}
// function 174851
Value w5911(const Call& c) { (void)c;   const Value car3_46764 = c.fn->held_()[0];  Value x_46777 = c[0]; 
return Value(!equal(x_46777, car3_46764));
}
// function 177719
Value w6147(const Call& c) { (void)c;   const Value w_47585 = c.fn->held_()[0]; const Value k_47582 = c.fn->held_()[1]; const Value X_47583 = c.fn->held_()[2]; const Value P15_47580 = c.fn->held_()[3];  Value p2_47609 = c[0]; 
double L5_47610 = (num(w_47585) / num(k_47582));
(void)({ const Value t89934 = p2_47609; ({ const Value t89935[] = {Value(0.0), Value(0.0), Value(L5_47610), Value(0.2), TX(4284)}; invoke(t89934, NM(61), SITE(58031), t89935, uint32_t(5)); }); });
(void)({ const Value t89936 = p2_47609; ({ const Value t89937[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_47610), Value(0.02)})}), TX(4285), Value(0.012)}; invoke(t89936, NM(117), SITE(58032), t89937, uint32_t(3)); }); });
{ double a2_47611 = (Jmod((num(({ const Value t89939[] = {get(P15_47580, NM(186), SITE(58033))}; call(X_47583, undefined, t89939, uint32_t(1)); })) / num(k_47582)), 1.5) - 1.5);
for (; (a2_47611 < L5_47610); (void)(a2_47611 = (a2_47611 + 1.5))) {
{
(void)({ const Value t89940 = p2_47609; ({ const Value t89941[] = {Value((a2_47611 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4286)}; invoke(t89940, NM(61), SITE(58034), t89941, uint32_t(5)); }); });
(void)({ const Value t89942 = p2_47609; ({ const Value t89943[] = {listed({listed({Value((a2_47611 + 0.16)), Value((-0.4))}), listed({Value((a2_47611 + 0.52)), Value(0.02)})}), TX(4286), Value(0.07)}; invoke(t89942, NM(117), SITE(58035), t89943, uint32_t(3)); }); });
(void)({ const Value t89944 = p2_47609; ({ const Value t89945[] = {listed({listed({Value((a2_47611 + 0.02)), Value((-0.4))}), listed({Value((a2_47611 - 0.34)), Value(0.02)})}), TX(4286), Value(0.07)}; invoke(t89944, NM(117), SITE(58036), t89945, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 178001
Value w6180(const Call& c) { (void)c;   const Value d_47693 = c.fn->held_()[0];  Value q2_47701 = c[0]; 
return Value((num(q2_47701) * (0.2 + (0.8 * num(d_47693)))));
}
// function 178297
Value w6207(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47775 = c.fn->held_()[0];  Value p2_47783 = c[0]; 
return ({ const Value t90365[] = {p2_47783, y_47775}; call(G.boxjack_2433, undefined, t90365, uint32_t(2)); });
}
// function 179359
Value w6267(const Call& c) { (void)c;   const double top3_48028 = num(c.fn->held_()[0]); const Value k_48019 = c.fn->held_()[1]; const Value s2_48017 = c.fn->held_()[2];  Value p2_48048 = c[0]; 
double u_48049 = (top3_48028 / num(k_48019));
if ((u_48049 > 0.3)) {
{
(void)({ const Value t91277 = p2_48048; ({ const Value t91278[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4519)}; invoke(t91277, NM(61), SITE(58726), t91278, uint32_t(5)); }); });
(void)({ const Value t91279 = p2_48048; ({ const Value t91280[] = {TX(4520), Value((-1.59)), Value(0.26), Value(0.08), TX(4521)}; invoke(t91279, NM(174), SITE(58727), t91280, uint32_t(5)); }); });
(void)({ const Value t91281 = p2_48048; ({ const Value t91282[] = {TX(4522), Value((-1.59)), Value(0.18), Value(0.06), TX(4521)}; invoke(t91281, NM(174), SITE(58728), t91282, uint32_t(5)); }); });
(void)({ const Value t91283 = p2_48048; ({ const Value t91284[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4523), Value(0.035)}; invoke(t91283, NM(570), SITE(58729), t91284, uint32_t(3)); }); });
for (Walk t91285(listed({Value((-0.9)), Value((-0.2))})); t91285.next();) { Value a2_48050 = t91285.now();
(void)({ const Value t91286 = p2_48048; ({ const Value t91287[] = {listed({listed({a2_48050, Value(0.16)}), listed({a2_48050, Value(0.28)})}), TX(4361), Value(0.03)}; invoke(t91286, NM(117), SITE(58730), t91287, uint32_t(3)); }); });
}
(void)({ const Value t91288 = p2_48048; ({ const Value t91289[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4360)}; invoke(t91288, NM(61), SITE(58731), t91289, uint32_t(5)); }); });
(void)({ const Value t91290 = p2_48048; ({ const Value t91291[] = {TX(4524), TX(4525)}; invoke(t91290, NM(550), SITE(58732), t91291, uint32_t(2)); }); });
(void)({ const Value t91292 = p2_48048; ({ const Value t91293[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4526), Value(0.012)}; invoke(t91292, NM(117), SITE(58733), t91293, uint32_t(3)); }); });
(void)({ const Value t91294 = p2_48048; ({ const Value t91295[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4526), Value(0.012)}; invoke(t91294, NM(117), SITE(58734), t91295, uint32_t(3)); }); });
(void)({ const Value t91296 = p2_48048; ({ const Value t91297[] = {TX(4527), Value(0.94), Value(0.2), Value(0.06), TX(4528)}; invoke(t91296, NM(174), SITE(58735), t91297, uint32_t(5)); }); });
if (truthy(get(s2_48017, NM(2442), SITE(58736)))) {
(void)({ const Value t91298 = p2_48048; ({ const Value t91299[] = {Value((-2.3)), Value(0.1), Value(function(w6268, "", 1, {}, 2))}; invoke(t91298, NM(664), SITE(58737), t91299, uint32_t(3)); }); });
}
}
}
if ((u_48049 > 0.5)) {
{
(void)({ const Value t91300 = p2_48048; ({ const Value t91301[] = {Value((-3.0)), Value(0.13), Value(function(w6269, "", 1, {}, 2))}; invoke(t91300, NM(664), SITE(58738), t91301, uint32_t(3)); }); });
(void)({ const Value t91302 = p2_48048; ({ const Value t91303[] = {Value((-2.35)), Value(0.13), Value(function(w6270, "", 1, {}, 2))}; invoke(t91302, NM(664), SITE(58739), t91303, uint32_t(3)); }); });
for (Walk t91304(listed({Value(1.8), Value(2.5)})); t91304.next();) { Value a2_48056 = t91304.now();
(void)({ const Value t91305 = p2_48048; ({ const Value t91306[] = {a2_48056, Value(0.42), Value(0.29), Value(0.0), TX(1840), Value(0.016)}; invoke(t91305, NM(171), SITE(58740), t91306, uint32_t(6)); }); });
}
(void)({ const Value t91307 = p2_48048; ({ const Value t91308[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4529), Value(0.022)}; invoke(t91307, NM(117), SITE(58741), t91308, uint32_t(3)); }); });
(void)({ const Value t91309 = p2_48048; ({ const Value t91310[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4529), Value(0.022)}; invoke(t91309, NM(117), SITE(58742), t91310, uint32_t(3)); }); });
}
}
return undefined;
}
// idle3 179818
Value f6321(Value t_48137, Value P15_48138, Value s2_48139) { 
Value l_48140 = listed({listed({TX(1121), made(SHAPE(184), {TX(1074), TX(4577)})}), listed({TX(1381), made(SHAPE(184), {TX(4619), TX(4376)})}), listed({TX(1209)}), listed({TX(1442)}), listed({TX(500), made(SHAPE(181), {TX(1227)})}), listed({TX(1396)}), listed({TX(498), made(SHAPE(181), {TX(498)})})}); double q2_48141 = (num(t_48137) / 7.4); double i_48142 = std::floor(q2_48141); const Value t91613 = listOf(element(l_48140, ({ Value t91612 = add(Value((i_48142 * 3.0)), ({ const Value t91611 = get(s2_48139, NM(126), SITE(58891)); truthy(t91611) ? t91611 : Value(0.0); })); Jmod(num(t91612), num(lengthOf(l_48140, SITE(58892)))); }))); Value pose4_48143 = element(t91613, 0.0); Value o_48144 = element(t91613, 1.0);
return ({ Obj* t91614 = object(6); t91614->put(NM(425), TX(3153)); t91614->put(NM(7), get(P15_48138, NM(715), SITE(58893))); t91614->put(NM(361), pose4_48143); t91614->put(NM(174), Value(((q2_48141 - i_48142) * 7.4))); t91614->put(NM(370), Value(1.0)); copyInto(t91614, o_48144); Value{t91614}; });
}
Value w6321(const Call& c) { (void)c;  return Value(f6321(c[0], c[1], c[2])); }
// function 180639
Value w6363(const Call& c) { (void)c;   const Value u_48268 = c.fn->held_()[0]; const Value t_48267 = c.fn->held_()[1];  Value p2_48274 = c[0]; 
return f6345(p2_48274, Value(0.74), Value(1.06), u_48268, 1.02, 0.95, t_48267);
}
// function 180812
Value w6398(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48362 = c.fn->held_()[0]; const double x02_48358 = num(c.fn->held_()[1]);  Value p_48371 = c[0]; 
if (less(t_48362, Value(6.6), 1)) {
{
Value q2_48372 = ({ const Value t92231[] = {t_48362, Value(6.6), Value(9.6)}; call(G.S37_6191, undefined, t92231, uint32_t(3)); });
(void)({ const Value t92232[] = {p_48371, Value(x02_48358), q2_48372, t_48362}; call(G.glitter_6222, undefined, t92232, uint32_t(4)); });
double f3_48373 = Jmod((num(t_48362) * 1.1), 1.0);
if (less(t_48362, Value(12.0), 0)) {
(void)({ const Value t92233 = p_48371; ({ const Value t92234[] = {Value((x02_48358 + 0.01)), ({ const Value t92235[] = {Value(0.21), Value(0.015), Value((f3_48373 * f3_48373))}; call(G.mix24_6186, undefined, t92235, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4704), Value(0.0)}; invoke(t92233, NM(549), SITE(59227), t92234, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 181010
Value w6470(const Call& c) { (void)c;     Value p3_48598 = c[0]; 
return ({ const Value t92563 = p3_48598; ({ const Value t92564[] = {Value(0.0), Value(0.28), Value(function(w6471, "", 1, {}, 2))}; invoke(t92563, NM(664), SITE(59488), t92564, uint32_t(3)); }); });
}
// function 181039
Value w6483(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48628 = c[0]; 
return ({ const Value t92620[] = {p2_48628, Value(0.36)}; call(G.packed_2491, undefined, t92620, uint32_t(2)); });
}
// function 184293
Value w6696(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49529 = c.fn->held_()[0];  Value p_49537 = c[0]; 
return ({ const Value t94276[] = {p_49537, Value((num(get(y_49529, NM(7), SITE(60615))) - 0.36)), Value(1.72), TX(4877)}; call(G.over23_6353, undefined, t94276, uint32_t(4)); });
}
// letGrip 196479
Value f6888() { Globals& G = *now_; 
Value e_50220 = G.focusOn_7120;
(void)(G.grip_7121 = false);
if (truthy(({ const Value t96450[] = {e_50220}; call(G.typing_7123, undefined, t96450, uint32_t(1)); }))) {
{
(void)({ const Value t96451 = e_50220; ({ const Value t96452[] = {({ const Value t96453[] = {TX(5211), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2606), SITE(62725)), t96453, uint32_t(2)); })}; invoke(t96451, NM(2607), SITE(62726), t96452, uint32_t(1)); }); });
if (truthy(get(e_50220, NM(2016), SITE(62727)))) {
(void)({ const Value t96454 = e_50220; ({ const Value t96455[] = {({ const Value t96456[] = {TX(5212), made(SHAPE(1243), {Value(true)})}; construct(global(NM(2606), SITE(62728)), t96456, uint32_t(2)); })}; invoke(t96454, NM(2607), SITE(62729), t96455, uint32_t(1)); }); });
}
if (truthy(get(e_50220, NM(2016), SITE(62730)))) {
{
(void)({ const Value t96457 = e_50220; invoke(t96457, NM(1399), SITE(62731), nullptr, uint32_t(0)); });
if (truthy(get(e_50220, NM(2016), SITE(62732)))) {
(void)({ Value t96459; t96459 = ({ const Value t96460 = e_50220; const Value t96461 = get(t96460, NM(2608), SITE(62733)); if (t96461.none()) goto L96458; call(t96461, t96460, nullptr, uint32_t(0)); }); L96458: t96459; });
}
}
}
}
}
return undefined;
}
// function 197453
Value w6907(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50328 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97473 = G.stage_6752; ({ const Value t97474[] = {t_50328->v}; invoke(t97473, NM(451), SITE(63899), t97474, uint32_t(1)); }); });
}
// no 9
Value f6920() { 
return undefined;
}
Value w6920(const Call& c) { (void)c;  return Value(f6920()); }
// PANELS 23
Value w6932(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_224;
}
// function 116
Value w6953(const Call& c) { (void)c;   const double a2_50393 = num(c.fn->held_()[0]); const double b_50394 = num(c.fn->held_()[1]); const Value n3_50392 = c.fn->held_()[2];  Value __50395 = c[0]; Value i_50396 = c[1]; 
return Value((a2_50393 + ({ double t97615 = ((b_50394 - a2_50393) * num(i_50396)); (t97615 / (num(n3_50392) - 1.0)); })));
}
// function 343
Value w6970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97845 = self; invoke(t97845, NM(1960), SITE(64254), nullptr, uint32_t(0)); });
}
// q_ 996
Value f7077(Value k_50828, Value Q6_50812) { 
return ({ const Value t98794 = Q6_50812; ({ const Value t98795[] = {Value(function(w7078, "", 1, {k_50828}, 2))}; invoke(t98794, NM(208), SITE(65177), t98795, uint32_t(1)); }); });
}
// spot7 1536
Value f7155(Value i_51251, Value clk2_51168, Value mix40_51169, Value a0_51224, Value a1_51225, double n3_51239, Value x_51220, Value r4_51222, Value q2_51230, Value y_51221) { 
Value a2_51252 = ({ const Value t99520[] = {({ const Value t99521[] = {a0_51224, a1_51225, Value((num(i_51251) / n3_51239))}; call(mix40_51169, undefined, t99521, uint32_t(3)); })}; call(clk2_51168, undefined, t99520, uint32_t(1)); });
return listed({add(x_51220, Value(((std::cos(num(a2_51252)) * num(r4_51222)) * num(q2_51230)))), add(y_51221, Value(((std::sin(num(a2_51252)) * num(r4_51222)) * num(q2_51230))))});
}
// live 3673
Value w7333(const Call& c) { (void)c;   const Value SANS3_51182 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value SOFT11_51186 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3]; const Value U2_51179 = c.fn->held_()[4];  Value p_52495 = c[0]; Value S44_52496 = c[1]; Value D11_52497 = c[2]; Value v_52498 = c[3]; 
Value t_52499 = get(v_52498, NM(174), SITE(67646));
(void)f7147(p_52495, get(v_52498, NM(1110), SITE(67647)), Value((-66.0)), Value(26.0), 12.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t102718 = p_52495; ({ const Value t102719[] = {get(v_52498, NM(38), SITE(67648)), Value(84.0), Value(42.0), Value(16.0), ({ const Value t102720 = v_52498; ({ const Value t102721[] = {TX(5477), TX(6119)}; invoke(t102720, NM(190), SITE(67649), t102721, uint32_t(2)); }); }), ({ Obj* t102722 = object(2); copyInto(t102722, SANS3_51182); t102722->put(NM(1960), Value(18.0)); Value{t102722}; })}; invoke(t102718, NM(2731), SITE(67650), t102719, uint32_t(6)); }); });
for (Walk t102723(listed({listed({Value((-11.0)), TX(6126), ({ const Value t102726 = get(v_52498, NM(220), SITE(67651)); !truthy(t102726) ? t102726 : Value(less(({ const Value t102725 = get(t_52499, NM(2694), SITE(67652)); truthy(t102725) ? t102725 : Value(0.0); }), Value(0.5), 0)); })}), listed({Value(0.0), TX(5553), ({ const Value t102727 = get(v_52498, NM(220), SITE(67653)); !truthy(t102727) ? t102727 : Value(!!truthy(get(t_52499, NM(2695), SITE(67654)))); })}), listed({Value(11.0), TX(6127), ({ const Value t102728 = get(v_52498, NM(220), SITE(67655)); !truthy(t102728) ? t102728 : Value(equal(get(v_52498, NM(38), SITE(67656)), TX(18))); })})})); t102723.next();) { const Value t102724 = listOf(t102723.now()); Value X_52500 = element(t102724, 0.0); Value c2_52501 = element(t102724, 1.0); Value on14_52502 = element(t102724, 2.0);
(void)({ const Value t102729 = p_52495; ({ const Value t102730[] = {X_52500, Value(87.0), Value(3.6), c2_52501, on14_52502, TX(5874)}; invoke(t102729, NM(133), SITE(67657), t102730, uint32_t(6)); }); });
}
(void)({ const Value t102731 = p_52495; ({ const Value t102732[] = {Value((-66.0)), Value((-12.0)), ({ const Value t102733[] = {Value(((-140.0) + (280.0 * num(f7152(v_52498, Value(220.0), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t102733, uint32_t(1)); }), TX(5533), Value(64.0), Value(4.0), TX(6128), Value(14.0)}; invoke(t102731, NM(1512), SITE(67658), t102732, uint32_t(8)); }); });
(void)({ const Value t102734 = p_52495; ({ const Value t102735[] = {Value((-66.0)), Value((-12.0)), Value(9.4), TX(5564)}; invoke(t102734, NM(349), SITE(67659), t102735, uint32_t(4)); }); });
(void)({ const Value t102736 = p_52495; ({ const Value t102737[] = {Value(84.0), Value(2.0), ({ const Value t102738 = p_52495; ({ const Value t102739[] = {S44_52496, get(v_52498, NM(0), SITE(67660))}; invoke(t102738, NM(1502), SITE(67661), t102739, uint32_t(2)); }); }), TX(5533), Value(50.0), Value(3.6), TX(5477), Value(12.0)}; invoke(t102736, NM(1512), SITE(67662), t102737, uint32_t(8)); }); });
(void)({ const Value t102740 = p_52495; ({ const Value t102741[] = {Value(84.0), Value(2.0), Value(7.6), TX(6129)}; invoke(t102740, NM(349), SITE(67663), t102741, uint32_t(4)); }); });
return undefined;
}
// rect 4952
Value w7419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53013 = c[0]; Value t_53014 = c[1]; Value w_53015 = c[2]; Value h4_53016 = c[3]; Value c2_53017 = c[4]; 
if (truthy(({ const Value t103622 = get(self, NM(36), SITE(68252)); !truthy(t103622) ? t103622 : ({ const Value t103620 = self; ({ const Value t103621[] = {add(l_53013, Value((num(w_53015) / 2.0))), add(t_53014, Value((num(h4_53016) / 2.0)))}; invoke(t103620, NM(159), SITE(68253), t103621, uint32_t(2)); }); }); }))) {
(void)({ const Value t103623[] = {l_53013, t_53014, w_53015, h4_53016, c2_53017}; call(superGet(HOMECLASS, NM(120), false, self), self, t103623, uint32_t(5)); });
} else {
if (truthy(({ const bool t103629 = equal(Value(kindOf(c2_53017)), TX(523)); !t103629 ? Value(t103629) : ({ const Value t103628 = ({ const Value t103624 = self; ({ const Value t103625[] = {c2_53017}; invoke(t103624, NM(1744), SITE(68254), t103625, uint32_t(1)); }); }); truthy(t103628) ? t103628 : Value((less(get(({ const Value t103626[] = {c2_53017}; call(G.hue_149, undefined, t103626, uint32_t(1)); }), NM(103), SITE(68255)), Value(0.5), 1) && less(get(({ const Value t103627[] = {c2_53017}; call(G.hue_149, undefined, t103627, uint32_t(1)); }), NM(117), SITE(68256)), Value(0.3), 1))); }); }))) {
(void)({ const Value t103630[] = {l_53013, t_53014, w_53015, h4_53016, c2_53017}; call(superGet(HOMECLASS, NM(120), false, self), self, t103630, uint32_t(5)); });
}
}
return undefined;
}
// over 4969
Value w7422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53031 = c[0]; Value Y_53032 = c[1]; 
return ({ const Value t103659 = get(self, NM(36), SITE(68273)); ({ const Value t103660[] = {Value(function(w7423, "", 1, {X_53031, Y_53032}, 2))}; invoke(t103659, NM(73), SITE(68274), t103660, uint32_t(1)); }); });
}
// water 5010
Value w7433(const Call& c) { (void)c;     Value t_53060 = c[0]; 
return Value(((num(({ const Value t103705 = get(t_53060, NM(2693), SITE(68308)); !t103705.none() ? t103705 : Value(20.0); })) - 20.0) / 110.0));
}
// live 6038
Value w7511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53481 = c[0]; Value S44_53482 = c[1]; Value D11_53483 = c[2]; Value v_53484 = c[3]; 
Value f3_53485 = ({ const Value t105251[] = {Value(({ Value t105252 = get(v_53484, NM(0), SITE(69280)); (num(t105252) / num(get(S44_53482, NM(130), SITE(69281)))); }))}; call(G.clamp2_136, undefined, t105251, uint32_t(1)); }); double R6_53486 = ({ Value t105253 = get(S44_53482, NM(24), SITE(69282)); (num(t105253) / num(get(S44_53482, NM(130), SITE(69283)))); });
for (Walk t105254(listed({Value((-1.0)), Value(1.0)})); t105254.next();) { Value m3_53488 = t105254.now();
{
(void)({ const Value t105255 = self; ({ const Value t105256[] = {p_53481, m3_53488, Value(0.0), Value(Jmin(num(f3_53485), R6_53486)), (({ Value t105257 = get(v_53484, NM(0), SITE(69284)); less(t105257, Value((num(get(S44_53482, NM(24), SITE(69285))) * 0.92)), 1); }) ? TX(6462) : TX(6463))}; invoke(t105255, NM(390), SITE(69286), t105256, uint32_t(5)); }); });
if (less(f3_53485, Value(R6_53486), 1)) {
(void)({ const Value t105258 = self; ({ const Value t105259[] = {p_53481, m3_53488, Value(R6_53486), f3_53485, TX(6363)}; invoke(t105258, NM(390), SITE(69287), t105259, uint32_t(5)); }); });
}
const Value t105262 = listOf(({ const Value t105260 = self; ({ const Value t105261[] = {f3_53485, m3_53488}; invoke(t105260, NM(81), SITE(69288), t105261, uint32_t(2)); }); })); Value a2_53489 = element(t105262, 0.0); Value b_53490 = element(t105262, 1.0);
(void)({ const Value t105263 = p_53481; ({ const Value t105264[] = {TX(309), Value(2.0), a2_53489, b_53490, add(a2_53489, Value((num(m3_53488) * 5.0))), ({ Value t105265 = add(b_53490, Value(7.0)); add(t105265, Value((num(f3_53485) * 20.0))); })}; invoke(t105263, NM(49), SITE(69289), t105264, uint32_t(6)); }); });
}
}
(void)({ const Value t105266 = p_53481; ({ const Value t105267[] = {get(v_53484, NM(38), SITE(69290)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t105268 = v_53484; ({ const Value t105269[] = {TX(6464), TX(6465)}; invoke(t105268, NM(190), SITE(69291), t105269, uint32_t(2)); }); }), made(SHAPE(1344), {Value(600.0), Value(50.0)})}; invoke(t105266, NM(39), SITE(69292), t105267, uint32_t(6)); }); });
(void)({ const Value t105270[] = {p_53481, get(v_53484, NM(1110), SITE(69293)), Value(0.0), Value((-30.0)), Value(46.0), TX(309), Value(72.0)}; call(G.num2_173, undefined, t105270, uint32_t(7)); });
(void)({ const Value t105271 = p_53481; ({ const Value t105272[] = {get(v_53484, NM(2739), SITE(69294)), Value(0.0), Value(1.0), Value(9.6), TX(6466)}; invoke(t105271, NM(39), SITE(69295), t105272, uint32_t(5)); }); });
Value t_53487 = get(v_53484, NM(174), SITE(69296));
for (Walk t105273(listed({listed({Value((-1.0)), ({ const Value t105275[] = {t_53487, D11_53483}; call(G.fuel_157, undefined, t105275, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t105276[] = {t_53487}; call(G.water_156, undefined, t105276, uint32_t(1)); }), Value(less(get(t_53487, NM(2693), SITE(69297)), Value(108.0), 1))})})); t105273.next();) { const Value t105274 = listOf(t105273.now()); Value q2_53491 = element(t105274, 0.0); Value a2_53492 = element(t105274, 1.0); Value hot3_53493 = element(t105274, 2.0);
{ double i_53494 = 0.0;
for (; (i_53494 < 6.0); (i_53494 = (i_53494 + 1.0))) {
(void)({ const Value t105278 = p_53481; ({ const Value t105279[] = {Value(({ double t105282 = ({ double t105281 = ((num(q2_53491) * 92.0) - 9.0); (t105281 + ({ double t105280 = (5.0 - i_53494); (t105280 * (less(q2_53491, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t105282 + (less(q2_53491, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_53494 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_53494 / 6.0)), a2_53492, 0) ? (truthy(hot3_53493) ? TX(317) : TX(6463)) : TX(6467))}; invoke(t105278, NM(120), SITE(69298), t105279, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 6400
Value w7546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53645 = c[0]; Value S44_53646 = c[1]; 
(void)({ const Value t105776 = p_53645; ({ const Value t105777[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5593), TX(5879), Value(1.4)}; invoke(t105776, NM(581), SITE(69620), t105777, uint32_t(5)); }); });
(void)({ const Value t105778 = p_53645; ({ const Value t105779[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6557), TX(6558)}; invoke(t105778, NM(476), SITE(69621), t105779, uint32_t(7)); }); });
(void)({ const Value t105780[] = {Value(46.0), Value(function(w7547, "", 2, {p_53645, S44_53646, self}, 2))}; call(G.rowOf_175, undefined, t105780, uint32_t(2)); });
Value x_53647 = get(p_53645, NM(7), SITE(69622));
(void)({ const Value t105781 = TX(5493); set(x_53647, NM(289), t105781, SITE(69623)); t105781; });
(void)({ const double t105782 = 1.8; set(x_53647, NM(290), Value(t105782), SITE(69624)); t105782; });
(void)({ const Value t105783 = x_53647; invoke(t105783, NM(119), SITE(69625), nullptr, uint32_t(0)); });
double R6_53648 = ({ Value t105784 = get(S44_53646, NM(24), SITE(69626)); (num(t105784) / num(get(S44_53646, NM(130), SITE(69627)))); });
(void)({ const Value t105785 = x_53647; ({ const Value t105786[] = {({ const Value t105787 = self; ({ const Value t105788[] = {Value(R6_53648)}; invoke(t105787, NM(477), SITE(69628), t105788, uint32_t(1)); }); }), Value(20.0)}; invoke(t105785, NM(326), SITE(69629), t105786, uint32_t(2)); }); });
{ double i_53653 = 0.0;
for (; (i_53653 <= 12.0); (i_53653 = (i_53653 + 1.0))) {
{
Value f3_53654 = ({ const Value t105790[] = {Value(R6_53648), Value(1.0), Value((i_53653 / 12.0))}; call(G.mix_138, undefined, t105790, uint32_t(3)); });
(void)({ const Value t105791 = x_53647; ({ const Value t105792[] = {({ const Value t105793 = self; ({ const Value t105794[] = {f3_53654}; invoke(t105793, NM(477), SITE(69630), t105794, uint32_t(1)); }); }), Value((num(({ const Value t105795 = self; ({ const Value t105796[] = {f3_53654}; invoke(t105795, NM(790), SITE(69631), t105796, uint32_t(1)); }); })) - 3.0))}; invoke(t105791, NM(276), SITE(69632), t105792, uint32_t(2)); }); });
}
} }
(void)({ const Value t105797 = x_53647; ({ const Value t105798[] = {({ const Value t105799 = self; ({ const Value t105800[] = {Value(1.0)}; invoke(t105799, NM(477), SITE(69633), t105800, uint32_t(1)); }); }), Value(20.0)}; invoke(t105797, NM(276), SITE(69634), t105798, uint32_t(2)); }); });
(void)({ const Value t105801 = x_53647; invoke(t105801, NM(291), SITE(69635), nullptr, uint32_t(0)); });
double n3_53649 = ({ Value t105802 = get(S44_53646, NM(130), SITE(69636)); (num(t105802) / num(get(S44_53646, NM(2754), SITE(69637)))); }); Value e_53650 = ({ const Value t105803 = p_53645; ({ const Value t105804[] = {S44_53646, Value((260.0 / n3_53649)), Value(10.5)}; invoke(t105803, NM(597), SITE(69638), t105804, uint32_t(3)); }); });
{ Value i_53655 = Value(0.0);
for (; less(i_53655, Value(n3_53649), 2); (void)(i_53655 = add(i_53655, e_53650))) {
(void)({ const Value t105806 = p_53645; ({ const Value t105807[] = {Value(({ double t105809 = ({ Value t105808 = i_53655; (num(t105808) * num(get(S44_53646, NM(2754), SITE(69639)))); }); (t105809 / num(get(S44_53646, NM(2734), SITE(69640)))); })), ({ const Value t105810[] = {({ const Value t105811 = self; ({ const Value t105812[] = {Value((num(i_53655) / n3_53649))}; invoke(t105811, NM(477), SITE(69641), t105812, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_136, undefined, t105810, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t105814 = ({ Value t105813 = i_53655; (num(t105813) * num(get(S44_53646, NM(2754), SITE(69642)))); }); less(Value(t105814), get(S44_53646, NM(24), SITE(69643)), 3); }) ? TX(6559) : TX(6560)), ({ Obj* t105815 = object(2); copyInto(t105815, G.SQUARE_169); t105815->put(NM(174), Value(0.12)); Value{t105815}; })}; invoke(t105806, NM(2731), SITE(69644), t105807, uint32_t(6)); }); });
} }
(void)({ const Value t105816 = p_53645; ({ const Value t105817[] = {add(add(TX(5530), get(S44_53646, NM(2734), SITE(69645))), TX(2828)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6561)}; invoke(t105816, NM(440), SITE(69646), t105817, uint32_t(5)); }); });
(void)({ const Value t105818 = p_53645; ({ const Value t105819[] = {TX(5487), Value(116.0), Value(48.0), Value(7.4), TX(6561), made(SHAPE(1309), {Value(6.0), Value(26.0)})}; invoke(t105818, NM(440), SITE(69647), t105819, uint32_t(6)); }); });
(void)({ const Value t105820 = p_53645; ({ const Value t105821[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6562), Value(1.4)}; invoke(t105820, NM(476), SITE(69648), t105821, uint32_t(8)); }); });
(void)({ const Value t105822 = p_53645; ({ const Value t105823[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6562), Value(1.4)}; invoke(t105822, NM(476), SITE(69649), t105823, uint32_t(8)); }); });
return undefined;
}
// lamps 7347
Value w7644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54134 = c[0]; Value t_54135 = c[1]; Value L5_54136 = c[2]; Value all6_54137 = c[3]; 
bool on14_54138 = less(get(t_54135, NM(449), SITE(70824)), Value(0.0), 1); Value left_54139 = ({ const Value t107147 = listed({({ const Value t107142 = ({ const Value t107140 = G.DRY_5; ({ const Value t107141[] = {get(get(self, NM(1137), SITE(70825)), NM(495), SITE(70826))}; invoke(t107140, NM(84), SITE(70827), t107141, uint32_t(1)); }); }); truthy(t107142) ? t107142 : listed({TX(4145), Value((less(get(t_54135, NM(2694), SITE(70828)), Value(0.7), 0) || less(get(t_54135, NM(2532), SITE(70829)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(70830))}); }), listed({TX(6692), Value(!truthy(get(t_54135, NM(2531), SITE(70831)))), get(G.C_30, NM(24), SITE(70832))}), ({ const Value t107145 = ({ const Value t107143 = G.AIR_4; ({ const Value t107144[] = {get(get(self, NM(1137), SITE(70833)), NM(495), SITE(70834))}; invoke(t107143, NM(84), SITE(70835), t107144, uint32_t(1)); }); }); truthy(t107145) ? t107145 : listed({TX(5488), Value(less(get(t_54135, NM(2693), SITE(70836)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(70837))}); }), ({ const bool t107146 = less(get(t_54135, NM(1512), SITE(70838)), Value(0.05), 1); !t107146 ? Value(t107146) : listed({TX(6662), Value(true), get(G.C_30, NM(24), SITE(70839))}); })}); ({ const Value t107148[] = {get(global(NM(122), SITE(70840)), NM(785), SITE(70841))}; invoke(t107147, NM(70), SITE(70842), t107148, uint32_t(1)); }); }); Value right2_54140 = listed({listed({TX(6693), Value(less(get(t_54135, NM(2532), SITE(70843)), Value(50.0), 0)), get(G.C_30, NM(1110), SITE(70844))}), listed({TX(5487), ({ const Value t107154 = get(t_54135, NM(2695), SITE(70845)); !t107154.none() ? t107154 : Value(({ Value t107153 = get(t_54135, NM(2584), SITE(70846)); less(t107153, Value(Jmax(0.4, (num(({ const Value t107152 = ({ Value t107150; t107150 = ({ const Value t107151 = get(get(self, NM(1137), SITE(70847)), NM(775), SITE(70848)); if (t107151.none()) goto L107149; get(t107151, NM(130), SITE(70849)); }); L107149: t107150; }); truthy(t107152) ? t107152 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(70850))}), listed({TX(6664), Value(less(get(t_54135, NM(1844), SITE(70851)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(70852))})}); double y_54141 = (num(get(L5_54136, NM(2080), SITE(70853))) - 3.5); double gap3_54142 = (less(get(L5_54136, NM(295), SITE(70854)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_54143 = ({ const Value t107156 = ({ const bool t107155 = less(get(L5_54136, NM(295), SITE(70855)), Value(84.0), 0); t107155 ? Value(t107155) : get(self, NM(1539), SITE(70856)); }); truthy(t107156) ? t107156 : Value(!!truthy(get(L5_54136, NM(417), SITE(70857)))); });
(void)({ const Value t107158 = ({ const Value t107157[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107157, uint32_t(2)); }); set(x_54134, NM(26), t107158, SITE(70858)); t107158; });
(void)({ const Value t107159 = TX(13); set(x_54134, NM(31), t107159, SITE(70859)); t107159; });
(void)({ const Value t107160 = TX(2629); set(x_54134, NM(1896), t107160, SITE(70860)); t107160; });

Value p_54146 = Value(({ Value t107161 = get(L5_54136, NM(331), SITE(70861)); (num(t107161) - num(get(L5_54136, NM(295), SITE(70862)))); }));
for (Walk t107162(left_54139); t107162.next();) { Value i_54150 = t107162.now();
if (truthy(({ const double t107163 = f7646(i_54150, p_54146, few2_54143, on14_54138, all6_54137, x_54134, y_54141); truthy(t107163) ? Value(t107163) : Value(!truthy(few2_54143)); }))) {
(void)(p_54146 = ({ Value t107164 = p_54146; add(t107164, add(f7645(i_54150, x_54134), Value(gap3_54142))); }));
}
}
(void)({ const Value t107165 = p_54146; set(self, NM(1419), t107165, SITE(70863)); t107165; });
(void)(p_54146 = ({ Value t107166 = get(L5_54136, NM(331), SITE(70864)); add(t107166, get(L5_54136, NM(295), SITE(70865))); }));
for (Walk t107167(({ const Value t107168 = right2_54140; invoke(t107168, NM(59), SITE(70866), nullptr, uint32_t(0)); })); t107167.next();) { Value i_54151 = t107167.now();
if (truthy(({ const Value t107173 = ({ const bool t107172 = (!truthy(few2_54143) || ({ double t107170 = ({ Value t107169 = p_54146; (num(t107169) - num(f7645(i_54151, x_54134))); }); less(Value(t107170), add(get(self, NM(1419), SITE(70867)), Value(1.0)), 1); })); !t107172 ? Value(t107172) : Value(f7646(i_54151, Value(({ Value t107171 = p_54146; (num(t107171) - num(f7645(i_54151, x_54134))); })), few2_54143, on14_54138, all6_54137, x_54134, y_54141)); }); truthy(t107173) ? t107173 : Value(!truthy(few2_54143)); }))) {
(void)(p_54146 = Value(({ Value t107174 = p_54146; (num(t107174) - num(add(f7645(i_54151, x_54134), Value(gap3_54142)))); })));
}
}
(void)({ const Value t107175 = p_54146; set(self, NM(2701), t107175, SITE(70868)); t107175; });
return undefined;
}
// TEMPS 7558
Value w7680(const Call& c) { (void)c;     Value p_54286 = c[0]; Value v_54287 = c[1]; Value x_54288 = c[2]; Value y_54289 = c[3]; Value w_54290 = c[4]; Value col_54291 = c[5]; Value dim15_54292 = c[6]; Value t107389 = c[7]; if (t107389.undef()) t107389 = Value(2.5); Value gap3_54293 = t107389; 
(void)({ const Value t107390 = listed({listed({TX(5972), Value(((num(get(v_54287, NM(1592), SITE(71066))) - 40.0) / 90.0)), Value(less(get(v_54287, NM(1592), SITE(71067)), Value(116.0), 1))}), listed({TX(5973), Value(((num(get(v_54287, NM(2532), SITE(71068))) - 40.0) / 110.0)), Value(less(get(v_54287, NM(2532), SITE(71069)), Value(135.0), 1))}), listed({TX(650), get(v_54287, NM(710), SITE(71070)), Value(less(get(v_54287, NM(710), SITE(71071)), Value(0.1), 0))})}); ({ const Value t107391[] = {Value(function(w7681, "", 2, {p_54286, x_54288, y_54289, gap3_54293, dim15_54292, w_54290, col_54291}, 2))}; invoke(t107390, NM(21), SITE(71072), t107391, uint32_t(1)); }); });
return undefined;
}
// on 7788
Value w7701(const Call& c) { (void)c;     Value p_54387 = c[0]; Value v_54388 = c[1]; Value t_54389 = c[2]; 
(void)({ const Value t107569 = listed({listed({TX(5501), Value((num(add(get(v_54388, NM(2054), SITE(71214)), Value(1.0))) / 2.6))}), listed({TX(4145), Value(((num(get(v_54388, NM(2532), SITE(71215))) - 40.0) / 110.0))}), listed({TX(5491), Value(((num(get(v_54388, NM(1592), SITE(71216))) - 40.0) / 90.0))})}); ({ const Value t107570[] = {Value(function(w7702, "", 2, {v_54388, p_54387}, 2))}; invoke(t107569, NM(21), SITE(71217), t107570, uint32_t(1)); }); });
return undefined;
}
// function 8010
Value w7726(const Call& c) { (void)c;     Value c2_54460 = c[0]; 
return element(c2_54460, 2.0);
}
// ink2 8153
Value f7753(Value day17_54563, Value night11_54564, Value a2_54565, Value tone3_54548, Value glow4_54549) { Globals& G = *now_; 
return ({ const Value t108010[] = {f7751(day17_54563, night11_54564, tone3_54548, glow4_54549), a2_54565}; call(G.css_193, undefined, t108010, uint32_t(2)); });
}
Value w7753(const Call& c) { (void)c; const Value tone3_54548 = c.fn->held_()[0]; const Value glow4_54549 = c.fn->held_()[1]; return Value(f7753(c[0], c[1], c[2], tone3_54548, glow4_54549)); }
// function 8790
Value w7825(const Call& c) { (void)c;     Value a2_54910 = c[0]; Value b_54911 = c[1]; 
return add(a2_54910, b_54911);
}
// function 8803
Value w7829(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t108984 = listOf(c[0]); Value k_54923 = element(t108984, 0.0); Value v_54924 = element(t108984, 1.0); 
return listed({k_54923, listed({({ const Value t108985[] = {Value(({ Value t108986 = element(v_54924, 0.0); (num(t108986) / Jmax(1.0, num(lengthOf(get(self, NM(484), SITE(72605)), SITE(72606))))); }))}; call(G.r1_244, undefined, t108985, uint32_t(1)); }), Value(Jround(num(element(v_54924, 1.0))))})});
}
// function 8921
Value w7845(const Call& c) { (void)c;   const Value v_54963 = c.fn->held_()[0];  const Value t109096 = listOf(c[0]); Value w_54967 = element(t109096, 0.0); Value g_54968 = element(t109096, 1.0); Value i_54969 = c[1]; 
return listed({w_54967, element(v_54963, i_54969), g_54968});
}
// function 10190
Value w7933(const Call& c) { (void)c;   const Value q2_55540 = c.fn->held_()[0]; const double k_55539 = num(c.fn->held_()[1]);  Value v_55541 = c[0]; Value i_55542 = c[1]; 
double a2_55543 = ((num(element(q2_55540, i_55542)) / 255.0) * 0.8); double b_55544 = ((num(v_55541) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_55543 + ((b_55544 - a2_55543) * k_55539)) + 0.035) / 0.8)));
}
// paintOf 10594
Value w7969(const Call& c) { Globals& G = *now_; (void)c;     Value i_55713 = c[0]; Value t110535 = c[1]; if (t110535.undef()) t110535 = Value(0.0); Value v_55714 = t110535; 
return (equal(Value(kindOf(v_55714)), TX(523)) ? (truthy(({ const Value t110544 = v_55714; ({ const Value t110545[] = {TX(4766)}; invoke(t110544, NM(201), SITE(73734), t110545, uint32_t(1)); }); })) ? ({ const Value t110539 = ({ Value t110538 = G.WILD_374; element(t110538, ({ const Value t110536 = v_55714; ({ const Value t110537[] = {Value(2.0)}; invoke(t110536, NM(74), SITE(73732), t110537, uint32_t(1)); }); })); }); truthy(t110539) ? t110539 : element(element(G.PAINTS_371, i_55713), 0.0); }) : ({ const Value t110540[] = {i_55713, ({ const Value t110543 = ({ const Value t110541 = G.PLAIN2_376; ({ const Value t110542[] = {Value(function(w7970, "", 1, {v_55714}, 2))}; invoke(t110541, NM(208), SITE(73733), t110542, uint32_t(1)); }); }); truthy(t110543) ? t110543 : made(SHAPE(1413), {TX(6897), v_55714, G.SILVER_361, TX(6834)}); })}; call(G.keeps_377, undefined, t110540, uint32_t(2)); })) : ({ const Value t110552 = ({ Value t110547; t110547 = ({ const Value t110548 = element(G.PAINTS_371, i_55713); if (t110548.none()) goto L110546; element(t110548, v_55714); }); L110546: t110547; }); truthy(t110552) ? t110552 : ({ Value t110550; t110550 = ({ const Value t110551 = element(G.PAINTS_371, i_55713); if (t110551.none()) goto L110549; element(t110551, 0.0); }); L110549: t110550; }); }));
}
// function 10925
Value w8013(const Call& c) { (void)c;   const Value q2_55846 = c.fn->held_()[0];  Value tube8_55847 = c[0]; Value wheel6_55848 = c[1]; Value x02_55849 = c[2]; 
const Value t110757 = listOf(get(q2_55846, NM(272), SITE(73801))); Value hx7_55850 = element(t110757, 0.0); Value hy2_55851 = element(t110757, 1.0); const Value t110758 = listOf(get(q2_55846, NM(158), SITE(73802))); Value bx4_55852 = element(t110758, 0.0); Value by3_55853 = element(t110758, 1.0); Value dark5_55854 = TX(672); Value seat3_55855 = TX(4784);
for (Walk t110759(listed({Value((-1.0)), Value(1.0)})); t110759.next();) { Value s2_55868 = t110759.now();
{
double z_55869 = (num(s2_55868) * num(get(q2_55846, NM(271), SITE(73803))));
(void)({ const Value t110760[] = {listed({listed({Value((num(hx7_55850) - 8.0)), add(hy2_55851, Value(1.0)), Value(z_55869), Value(7.0), Value(21.0)}), listed({add(hx7_55850, Value(12.0)), Value((num(hy2_55851) - 1.0)), Value(z_55869), Value(8.0), Value(23.0)}), listed({add(hx7_55850, Value(34.0)), add(hy2_55851, Value(2.0)), Value(z_55869), Value(6.0), Value(22.0)})}), seat3_55855, Value(10.0)}; call(tube8_55847, undefined, t110760, uint32_t(3)); });
(void)({ const Value t110761[] = {listed({listed({Value((num(hx7_55850) - 12.0)), add(hy2_55851, Value(4.0)), Value(z_55869), Value(7.0), Value(21.0)}), listed({Value((num(hx7_55850) - 22.0)), add(hy2_55851, Value(22.0)), Value(z_55869), Value(7.0), Value(23.0)}), listed({add(bx4_55852, Value(6.0)), Value((num(by3_55853) - 20.0)), Value(z_55869), Value(6.0), Value(20.0)}), listed({add(bx4_55852, Value(2.0)), Value((num(by3_55853) - 11.0)), Value(z_55869), Value(5.0), Value(13.0)}), listed({bx4_55852, Value((num(by3_55853) - 4.0)), Value(z_55869), Value(4.4), Value(11.5)}), listed({Value((num(bx4_55852) - 1.0)), by3_55853, Value(z_55869), Value(3.6), Value(9.0)})}), seat3_55855, Value(10.0)}; call(tube8_55847, undefined, t110761, uint32_t(3)); });

(void)({ const Value t110762[] = {listed({f8014(get(q2_55846, NM(191), SITE(73804)), 3.2, s2_55868), f8014(get(q2_55846, NM(58), SITE(73805)), 2.9, s2_55868), f8014(get(q2_55846, NM(255), SITE(73806)), 2.7, s2_55868)}), TX(120), Value(8.0)}; call(tube8_55847, undefined, t110762, uint32_t(3)); });

(void)({ const Value t110763[] = {listed({f8015(get(q2_55846, NM(191), SITE(73807)), s2_55868), f8015(get(q2_55846, NM(58), SITE(73808)), s2_55868), f8015(get(q2_55846, NM(255), SITE(73809)), s2_55868)}), dark5_55854, Value(6.0)}; call(tube8_55847, undefined, t110763, uint32_t(3)); });
if (truthy(get(q2_55846, NM(1097), SITE(73810)))) {
{
const Value t110764 = listOf(get(q2_55846, NM(1097), SITE(73811))); Value a2_55875 = element(t110764, 0.0); Value b_55876 = element(t110764, 1.0); Value c2_55877 = element(t110764, 2.0); Value d_55878 = element(t110764, 3.0); Value e_55879 = element(t110764, 4.0); Value h4_55880 = element(t110764, 5.0);
(void)({ const Value t110765[] = {listed({listed({a2_55875, b_55876, Value((num(s2_55868) * num(c2_55877))), Value(1.1), Value(1.1)}), listed({d_55878, e_55879, Value((num(s2_55868) * num(h4_55880))), Value(1.1), Value(1.1)})}), dark5_55854, Value(6.0)}; call(tube8_55847, undefined, t110765, uint32_t(3)); });
}
}
}
}
if (truthy(get(q2_55846, NM(2866), SITE(73812)))) {
for (Walk t110766(listed({Value((-1.0)), Value(1.0)})); t110766.next();) { Value s2_55881 = t110766.now();
{
const Value t110767 = listOf(get(q2_55846, NM(2866), SITE(73813))); Value a2_55882 = element(t110767, 0.0); Value b_55883 = element(t110767, 1.0); Value c2_55884 = element(t110767, 2.0); Value d_55885 = element(t110767, 3.0); double z_55886 = (num(s2_55881) * num(get(q2_55846, NM(271), SITE(73814))));
(void)({ const Value t110768[] = {listed({listed({a2_55882, b_55883, Value((z_55886 - 13.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_55884) - 2.0)), Value((num(d_55885) - 6.0)), Value((z_55886 - 11.5)), Value(1.8), Value(1.8)}), listed({c2_55884, d_55885, Value((z_55886 - 5.0)), Value(1.8), Value(1.8)}), listed({c2_55884, d_55885, Value((z_55886 + 5.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_55884) - 2.0)), Value((num(d_55885) - 6.0)), Value((z_55886 + 11.5)), Value(1.8), Value(1.8)}), listed({a2_55882, b_55883, Value((z_55886 + 13.0)), Value(1.8), Value(1.8)})}), TX(662), Value(6.0)}; call(tube8_55847, undefined, t110768, uint32_t(3)); });
}
}
}
const Value t110769 = listOf(get(q2_55846, NM(255), SITE(73815))); Value ax2_55856 = element(t110769, 0.0); Value ay2_55857 = element(t110769, 1.0); Value aw_55858 = element(t110769, 2.0); Value am_55859 = element(t110769, 3.0);
(void)({ const Value t110770[] = {f8016(0.0, 0.0, 2.7, MISSING, ax2_55856, ay2_55857, am_55859, aw_55858), TX(120), Value(8.0)}; call(tube8_55847, undefined, t110770, uint32_t(3)); });
(void)({ const Value t110771[] = {f8016(2.4, (-2.0), 1.5, MISSING, ax2_55856, ay2_55857, am_55859, aw_55858), dark5_55854, Value(6.0)}; call(tube8_55847, undefined, t110771, uint32_t(3)); });
const Value t110772 = listOf(get(q2_55846, NM(1161), SITE(73816))); Value dx_55861 = element(t110772, 0.0); Value dy_55862 = element(t110772, 1.0); Value dw_55863 = element(t110772, 2.0);
(void)({ const Value t110773[] = {listed({listed({dx_55861, Value((num(dy_55862) - 3.0)), Value((-num(dw_55863))), Value(9.0), Value(15.0)}), listed({dx_55861, dy_55862, Value(((-num(dw_55863)) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_55861, dy_55862, Value((num(dw_55863) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_55861, Value((num(dy_55862) - 3.0)), dw_55863, Value(9.0), Value(15.0)})}), dark5_55854, Value(10.0)}; call(tube8_55847, undefined, t110773, uint32_t(3)); });
(void)({ const Value t110774[] = {listed({listed({add(ax2_55856, Value(5.0)), Value((num(am_55859) - 8.0)), Value((-10.0)), Value(2.6), Value(1.6)}), listed({add(ax2_55856, Value(5.0)), Value((num(am_55859) - 8.0)), Value(10.0), Value(2.6), Value(1.6)})}), dark5_55854, Value(6.0)}; call(tube8_55847, undefined, t110774, uint32_t(3)); });
const Value t110775 = listOf(get(q2_55846, NM(150), SITE(73817))); Value X_55864 = element(t110775, 0.0); Value Y_55865 = element(t110775, 1.0); Value r4_55866 = element(t110775, 2.0); Value tilt2_55867 = element(t110775, 3.0);
(void)({ const Value t110776[] = {listed({X_55864, Y_55865, x02_55849}), r4_55866, tilt2_55867, TX(448)}; call(wheel6_55848, undefined, t110776, uint32_t(4)); });
return undefined;
}
// back 11638
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56179 = c[0]; 
Value d_56180 = ({ const Value t111368[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t111368, uint32_t(7)); });
(void)({ const Value t111369 = P15_56179; ({ const Value t111370[] = {d_56180, Value(0.6), TX(123), Value(0.8)}; invoke(t111369, NM(117), SITE(73975), t111370, uint32_t(4)); }); });
for (Walk t111371(listed({Value(80.0), Value(84.0), Value(88.0)})); t111371.next();) { Value y_56181 = t111371.now();
for (Walk t111372(listed({Value(6.0), Value(13.5), Value(21.0)})); t111372.next();) { Value x_56182 = t111372.now();
(void)({ const Value t111373 = P15_56179; ({ const Value t111374[] = {({ const Value t111375[] = {Value((num(x_56182) - 2.8)), y_56181, add(x_56182, Value(2.8)), add(y_56181, Value(1.5)), Value(0.7)}; call(G.bx3_445, undefined, t111375, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t111373, NM(129), SITE(73976), t111374, uint32_t(3)); }); });
}
}
(void)({ const Value t111376 = P15_56179; ({ const Value t111377[] = {({ const Value t111378[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx3_445, undefined, t111378, uint32_t(5)); }), TX(116)}; invoke(t111376, NM(116), SITE(73977), t111377, uint32_t(2)); }); });
(void)({ const Value t111379[] = {P15_56179, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(6939), Value(true), Value(3.6), TX(116)}; call(G.lam_7223, undefined, t111379, uint32_t(6)); });
(void)({ const Value t111380 = P15_56179; ({ const Value t111381[] = {({ const Value t111382[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111382, uint32_t(5)); }), TX(116)}; invoke(t111380, NM(129), SITE(73978), t111381, uint32_t(2)); }); });
return undefined;
}
// rungs 12123
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56255 = c[0]; Value x02_56256 = c[1]; Value x12_56257 = c[2]; Value y02_56258 = c[3]; Value y12_56259 = c[4]; Value t111800 = c[5]; if (t111800.undef()) t111800 = Value(6.0); Value n3_56260 = t111800; Value t111801 = c[6]; if (t111801.undef()) t111801 = TX(152); Value col_56261 = t111801; 
for (Walk t111802(listed({x02_56256, x12_56257})); t111802.next();) { Value x_56262 = t111802.now();
(void)({ const Value t111803 = P15_56255; ({ const Value t111804[] = {glue({TX(89), x_56262, TX(1), y02_56258, TX(69), x_56262, TX(1), y12_56259}), Value(2.4), col_56261, Value(1.0)}; invoke(t111803, NM(117), SITE(74113), t111804, uint32_t(4)); }); });
}
{ double i_56263 = 0.0;
for (; less(Value(i_56263), n3_56260, 0); (i_56263 = (i_56263 + 1.0))) {
{
Value y_56264 = ({ const Value t111806[] = {({ const Value t111807[] = {y02_56258, y12_56259, Value(((i_56263 + 0.5) / num(n3_56260)))}; call(G.I_443, undefined, t111807, uint32_t(3)); })}; call(G.N2_442, undefined, t111806, uint32_t(1)); });
(void)({ const Value t111808 = P15_56255; ({ const Value t111809[] = {glue({TX(89), x02_56256, TX(1), y_56264, TX(69), x12_56257, TX(1), y_56264}), Value(1.9), col_56261, Value(1.0)}; invoke(t111808, NM(117), SITE(74114), t111809, uint32_t(4)); }); });
(void)({ const Value t111810 = P15_56255; ({ const Value t111811[] = {glue({TX(89), x02_56256, TX(1), Value((num(y_56264) - 1.0)), TX(69), x12_56257, TX(1), Value((num(y_56264) - 1.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t111810, NM(117), SITE(74115), t111811, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 13344
Value w8224(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56466 = c[0]; 
(void)({ const Value t113270[] = {P15_56466, ({ const Value t113271[] = {G.KTRU_519}; call(G.shell_450, undefined, t113271, uint32_t(1)); }), Value(function(w8225, "", 0, {P15_56466}, 2))}; call(G.inside3_452, undefined, t113270, uint32_t(3)); });
(void)({ const Value t113272[] = {P15_56466, ({ const Value t113273[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_447, undefined, t113273, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one_488, undefined, t113272, uint32_t(5)); });
(void)({ const Value t113274 = P15_56466; ({ const Value t113275[] = {TX(7063), Value(2.6), TX(119), Value(1.0)}; invoke(t113274, NM(117), SITE(74521), t113275, uint32_t(4)); }); });
for (Walk t113276(listed({Value(20.0), Value(40.0)})); t113276.next();) { Value x_56468 = t113276.now();
(void)({ const Value t113277 = P15_56466; ({ const Value t113278[] = {glue({TX(89), x_56468, TX(6962), x_56468, TX(7064)}), Value(1.8), TX(119), Value(1.0)}; invoke(t113277, NM(128), SITE(74522), t113278, uint32_t(4)); }); });
}
Value g_56467 = ({ const Value t113279[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_445, undefined, t113279, uint32_t(5)); });
(void)({ const Value t113280 = P15_56466; ({ const Value t113281[] = {g_56467}; invoke(t113280, NM(116), SITE(74523), t113281, uint32_t(1)); }); });
(void)({ const Value t113282 = P15_56466; ({ const Value t113283[] = {g_56467, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.92), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113282, NM(127), SITE(74524), t113283, uint32_t(4)); }); });
(void)({ const Value t113284 = P15_56466; ({ const Value t113285[] = {g_56467, Value(0.7), TX(123), Value(0.8)}; invoke(t113284, NM(117), SITE(74525), t113285, uint32_t(4)); }); });
for (Walk t113286(listed({Value(70.0), Value(79.0), Value(88.0)})); t113286.next();) { Value y_56469 = t113286.now();
(void)({ const Value t113287 = P15_56466; ({ const Value t113288[] = {glue({TX(7037), y_56469, TX(7038), y_56469}), Value(0.7), TX(123), Value(0.5)}; invoke(t113287, NM(117), SITE(74526), t113288, uint32_t(4)); }); });
}
(void)({ const Value t113289 = P15_56466; ({ const Value t113290[] = {({ const Value t113291[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113291, uint32_t(5)); }), TX(119)}; invoke(t113289, NM(129), SITE(74527), t113290, uint32_t(2)); }); });
for (Walk t113292(listed({Value(30.0)})); t113292.next();) { Value x_56470 = t113292.now();
(void)({ const Value t113293 = P15_56466; ({ const Value t113294[] = {({ const Value t113295[] = {Value((num(x_56470) - 3.0)), Value(58.0), add(x_56470, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t113295, uint32_t(5)); }), TX(119)}; invoke(t113293, NM(129), SITE(74528), t113294, uint32_t(2)); }); });
}
(void)({ const Value t113296 = P15_56466; ({ const Value t113297[] = {({ const Value t113298[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113298, uint32_t(5)); }), TX(119)}; invoke(t113296, NM(116), SITE(74529), t113297, uint32_t(2)); }); });
(void)({ const Value t113299 = P15_56466; ({ const Value t113300[] = {({ const Value t113301[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113301, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113299, NM(127), SITE(74530), t113300, uint32_t(4)); }); });
(void)({ const Value t113302[] = {P15_56466, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(7065), Value(false), Value(1.0), TX(119)}; call(G.lam_7223, undefined, t113302, uint32_t(6)); });
(void)({ const Value t113303[] = {P15_56466, Value(47.0)}; call(G.keip_516, undefined, t113303, uint32_t(2)); });
(void)({ const Value t113304[] = {P15_56466, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe_460, undefined, t113304, uint32_t(4)); });
return undefined;
}
// drawbar 14517
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56689 = c[0]; Value t114324 = c[1]; if (t114324.undef()) t114324 = Value(46.0); Value y_56690 = t114324; Value t114325 = c[2]; if (t114325.undef()) t114325 = Value(46.0); Value w_56691 = t114325; 
(void)({ const Value t114326 = P15_56689; ({ const Value t114327[] = {glue({TX(89), w_56691, TX(1), add(y_56690, Value(6.0)), TX(7125), Value((num(y_56690) - 2.0))}), Value(6.0), TX(129), Value(1.0)}; invoke(t114326, NM(128), SITE(74841), t114327, uint32_t(4)); }); });
(void)({ const Value t114328 = P15_56689; ({ const Value t114329[] = {glue({TX(89), w_56691, TX(1), add(y_56690, Value(3.4)), TX(7125), Value((num(y_56690) - 4.6))}), Value(1.2), TX(70), Value(0.5)}; invoke(t114328, NM(128), SITE(74842), t114329, uint32_t(4)); }); });
(void)({ const Value t114330 = P15_56689; ({ const Value t114331[] = {({ const Value t114332[] = {Value((-6.0)), Value((num(y_56690) - 9.0)), Value(6.0), add(y_56690, Value(7.0)), Value(3.0)}; call(G.bx3_445, undefined, t114332, uint32_t(5)); }), TX(119)}; invoke(t114330, NM(116), SITE(74843), t114331, uint32_t(2)); }); });
(void)({ const Value t114333 = P15_56689; ({ const Value t114334[] = {({ const Value t114335[] = {Value(12.0), Value(4.0), Value(17.0), add(y_56690, Value(14.0)), Value(1.0)}; call(G.bx3_445, undefined, t114335, uint32_t(5)); }), TX(128)}; invoke(t114333, NM(116), SITE(74844), t114334, uint32_t(2)); }); });
(void)({ const Value t114336 = P15_56689; ({ const Value t114337[] = {({ const Value t114338[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_446, undefined, t114338, uint32_t(4)); }), TX(154)}; invoke(t114336, NM(116), SITE(74845), t114337, uint32_t(2)); }); });
return undefined;
}
// first 15436
Value w8371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56883 = c[0]; Value back6_56884 = c[1]; 
(void)({ const Value t115535 = P15_56883; ({ const Value t115536[] = {({ const Value t115537[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_445, undefined, t115537, uint32_t(5)); }), TX(152)}; invoke(t115535, NM(129), SITE(75304), t115536, uint32_t(2)); }); });
(void)({ const Value t115538 = P15_56883; ({ const Value t115539[] = {TX(7212), Value(0.7), TX(70), Value(0.4)}; invoke(t115538, NM(128), SITE(75305), t115539, uint32_t(4)); }); });
if (!truthy(back6_56884)) {
{
(void)({ const Value t115540 = P15_56883; ({ const Value t115541[] = {({ const Value t115542[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_445, undefined, t115542, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115540, NM(116), SITE(75306), t115541, uint32_t(2)); }); });
(void)({ Value t115543 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115544 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_56883, Value(0.0), Value(160.0), 1.0, t115543, t115544, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t115545 = P15_56883; ({ const Value t115546[] = {({ const Value t115547[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_445, undefined, t115547, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t115545, NM(129), SITE(75307), t115546, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t115548 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115549 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_56883, Value(0.0), Value(160.0), 1.0, t115548, t115549, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_56886 = ({ const Value t115550[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_445, undefined, t115550, uint32_t(5)); });
(void)({ const Value t115551 = P15_56883; ({ const Value t115552[] = {d_56886, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115551, NM(116), SITE(75308), t115552, uint32_t(2)); }); });
(void)({ const Value t115553 = P15_56883; ({ const Value t115554[] = {d_56886, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115553, NM(127), SITE(75309), t115554, uint32_t(4)); }); });
(void)({ const Value t115555 = P15_56883; ({ const Value t115556[] = {d_56886, Value(0.6), TX(70), Value(0.7)}; invoke(t115555, NM(117), SITE(75310), t115556, uint32_t(4)); }); });
}
}
Value r4_56885 = ({ const Value t115557[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115557, uint32_t(7)); });
(void)({ const Value t115558 = P15_56883; ({ const Value t115559[] = {r4_56885, TX(165)}; invoke(t115558, NM(116), SITE(75311), t115559, uint32_t(2)); }); });
(void)({ const Value t115560 = P15_56883; ({ const Value t115561[] = {r4_56885, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115560, NM(127), SITE(75312), t115561, uint32_t(4)); }); });
(void)({ const Value t115562 = P15_56883; ({ const Value t115563[] = {r4_56885, Value(0.5), TX(70), Value(0.5)}; invoke(t115562, NM(117), SITE(75313), t115563, uint32_t(4)); }); });
return undefined;
}
// back 15526
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56895 = c[0]; 
(void)({ const Value t115651 = P15_56895; ({ const Value t115652[] = {({ const Value t115653[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t115653, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115651, NM(116), SITE(75341), t115652, uint32_t(3)); }); });
(void)f96(P15_56895, TX(60), Value(56.0), 76.0, 10.0, TX(152), undefined);
(void)f96(P15_56895, TX(143), Value(56.0), 56.0, 4.6, TX(119), undefined);
(void)({ const Value t115654 = P15_56895; ({ const Value t115655[] = {({ const Value t115656[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_447, undefined, t115656, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115654, NM(117), SITE(75342), t115655, uint32_t(4)); }); });
(void)({ const Value t115657[] = {P15_56895, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_508, undefined, t115657, uint32_t(6)); });
(void)({ const Value t115658[] = {P15_56895, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7226, undefined, t115658, uint32_t(6)); });
(void)({ const Value t115659 = P15_56895; ({ const Value t115660[] = {TX(287), ({ const Value t115661[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx3_445, undefined, t115661, uint32_t(5)); })}; invoke(t115659, NM(133), SITE(75343), t115660, uint32_t(2)); }); });
return undefined;
}
// function 16262
Value w8452(const Call& c) { (void)c;     Value v_57040 = c[0]; 
return ({ Obj* t116374 = object(2); copyInto(t116374, v_57040); t116374->put(NM(7), Value((-num(get(v_57040, NM(7), SITE(75551)))))); Value{t116374}; });
}
// ring 16266
Value w8455(const Call& c) { (void)c;     Value x_57045 = c[0]; Value y_57046 = c[1]; Value r4_57047 = c[2]; Value t116382 = c[3]; if (t116382.undef()) t116382 = r4_57047; Value q2_57048 = t116382; 
return glue({TX(89), Value((num(x_57045) - num(r4_57047))), TX(1), y_57046, TX(6927), r4_57047, TX(1), q2_57048, TX(2757), Value((2.0 * num(r4_57047))), TX(6928), r4_57047, TX(1), q2_57048, TX(2757), Value(((-2.0) * num(r4_57047))), TX(6901)});
}
// box3 16267
Value w8456(const Call& c) { (void)c;     Value x_57049 = c[0]; Value y_57050 = c[1]; Value w_57051 = c[2]; Value h4_57052 = c[3]; Value t116383 = c[4]; if (t116383.undef()) t116383 = Value(0.0); Value r4_57053 = t116383; 
return glue({TX(89), add(Value((num(x_57049) - (num(w_57051) / 2.0))), r4_57053), TX(1), Value((num(y_57050) - (num(h4_57052) / 2.0))), TX(2725), Value((num(w_57051) - (2.0 * num(r4_57053)))), TX(483), r4_57053, TX(484), r4_57053, TX(1), r4_57053, TX(2726), Value((num(h4_57052) - (2.0 * num(r4_57053)))), TX(7248), r4_57053, TX(67), Value((-num(r4_57053))), TX(1), r4_57053, TX(2725), Value(((2.0 * num(r4_57053)) - num(w_57051))), TX(483), Value((-num(r4_57053))), TX(484), Value((-num(r4_57053))), TX(1), Value((-num(r4_57053))), TX(2726), Value(((2.0 * num(r4_57053)) - num(h4_57052))), TX(7248), Value((-num(r4_57053))), TX(67), r4_57053, TX(1), Value((-num(r4_57053))), TX(91)});
}
// rear 17901
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57443 = c[0]; 
Value B14_57444 = ({ const Value t119749[] = {G.S8_590, TX(7950)}; call(G.hull_578, undefined, t119749, uint32_t(2)); });
(void)({ const Value t119750 = P15_57443; ({ const Value t119751[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t119750, NM(150), SITE(76723), t119751, uint32_t(3)); }); });
(void)({ const Value t119752 = P15_57443; ({ const Value t119753[] = {({ const Value t119754[] = {TX(7951)}; call(G.m_577, undefined, t119754, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119752, NM(116), SITE(76724), t119753, uint32_t(2)); }); });
(void)({ const Value t119755 = P15_57443; ({ const Value t119756[] = {({ const Value t119757[] = {TX(7951)}; call(G.m_577, undefined, t119757, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t119755, NM(127), SITE(76725), t119756, uint32_t(4)); }); });
(void)({ const Value t119758 = P15_57443; ({ const Value t119759[] = {B14_57444}; invoke(t119758, NM(116), SITE(76726), t119759, uint32_t(1)); }); });
(void)({ const Value t119760[] = {P15_57443, B14_57444, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round3_581, undefined, t119760, uint32_t(6)); });
(void)({ const Value t119761 = P15_57443; ({ const Value t119762[] = {({ const Value t119763[] = {TX(7952)}; call(G.m_577, undefined, t119763, uint32_t(1)); }), TX(70)}; invoke(t119761, NM(116), SITE(76727), t119762, uint32_t(2)); }); });
(void)({ const Value t119764 = P15_57443; ({ const Value t119765[] = {({ const Value t119766[] = {TX(7953)}; call(G.m_577, undefined, t119766, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t119764, NM(127), SITE(76728), t119765, uint32_t(4)); }); });
(void)({ const Value t119767 = P15_57443; ({ const Value t119768[] = {({ const Value t119769[] = {TX(7954)}; call(G.s_576, undefined, t119769, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.28)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119767, NM(135), SITE(76729), t119768, uint32_t(4)); }); });
Value G22_57445 = ({ const Value t119770[] = {TX(7955)}; call(G.s_576, undefined, t119770, uint32_t(1)); });
(void)({ const Value t119771 = P15_57443; ({ const Value t119772[] = {G22_57445, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t119771, NM(129), SITE(76730), t119772, uint32_t(2)); }); });
(void)({ const Value t119773 = P15_57443; ({ const Value t119774[] = {G22_57445, Value(0.35), TX(70), Value(0.7)}; invoke(t119773, NM(128), SITE(76731), t119774, uint32_t(4)); }); });
(void)({ const Value t119775 = P15_57443; ({ const Value t119776[] = {({ const Value t119777[] = {TX(7956)}; call(G.s_576, undefined, t119777, uint32_t(1)); }), TX(70)}; invoke(t119775, NM(129), SITE(76732), t119776, uint32_t(2)); }); });
{ double y_57449 = 45.0;
for (; (y_57449 < 82.0); (void)(y_57449 = (y_57449 + 1.7))) {
(void)({ const Value t119779 = P15_57443; ({ const Value t119780[] = {glue({TX(7957), Value(y_57449), TX(69), Value((88.0 + ((y_57449 - 45.0) * 0.1))), TX(1), Value(y_57449)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t119779, NM(128), SITE(76733), t119780, uint32_t(4)); }); });
} }
for (Walk t119781(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t119781.next();) { const Value t119782 = listOf(t119781.now()); Value x_57450 = element(t119782, 0.0); Value y_57451 = element(t119782, 1.0);
(void)({ const Value t119783 = P15_57443; ({ const Value t119784[] = {({ const Value t119785[] = {x_57450, y_57451, Value(0.55)}; call(G.ring_579, undefined, t119785, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t119783, NM(129), SITE(76734), t119784, uint32_t(3)); }); });
}
(void)({ const Value t119786 = P15_57443; ({ const Value t119787[] = {({ const Value t119788[] = {TX(7958)}; call(G.m_577, undefined, t119788, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t119786, NM(127), SITE(76735), t119787, uint32_t(4)); }); });
(void)({ const Value t119789 = P15_57443; ({ const Value t119790[] = {TX(7959), Value(0.45), TX(123), Value(0.7)}; invoke(t119789, NM(128), SITE(76736), t119790, uint32_t(4)); }); });
(void)({ const Value t119791 = P15_57443; ({ const Value t119792[] = {TX(7960), Value(0.3), TX(123), Value(0.4)}; invoke(t119791, NM(128), SITE(76737), t119792, uint32_t(4)); }); });
(void)({ const Value t119793 = P15_57443; ({ const Value t119794[] = {({ const Value t119795[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t119795, uint32_t(5)); }), TX(70)}; invoke(t119793, NM(129), SITE(76738), t119794, uint32_t(2)); }); });
(void)({ const Value t119796 = P15_57443; ({ const Value t119797[] = {({ const Value t119798[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t119798, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t119796, NM(128), SITE(76739), t119797, uint32_t(4)); }); });
{ double y_57452 = 67.2;
for (; (y_57452 < 86.0); (void)(y_57452 = (y_57452 + 1.75))) {
{
double e_57453 = ((y_57452 < 70.0) ? ((70.0 - y_57452) * 1.0) : ((y_57452 > 82.0) ? ((y_57452 - 82.0) * 1.0) : 0.0));
(void)({ const Value t119800 = P15_57443; ({ const Value t119801[] = {glue({TX(89), Value((3.0 + e_57453)), TX(1), Value(y_57452), TX(69), Value((60.2 - e_57453)), TX(1), Value(y_57452)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119800, NM(128), SITE(76740), t119801, uint32_t(4)); }); });
}
} }
for (Walk t119802(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t119802.next();) { const Value t119803 = listOf(t119802.now()); Value x_57454 = element(t119803, 0.0); Value y_57455 = element(t119803, 1.0);
(void)({ const Value t119804 = P15_57443; ({ const Value t119805[] = {({ const Value t119806[] = {x_57454, y_57455, Value(0.5)}; call(G.ring_579, undefined, t119806, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t119804, NM(129), SITE(76741), t119805, uint32_t(3)); }); });
}
Value L5_57446 = ({ const Value t119807[] = {TX(7961)}; call(G.s_576, undefined, t119807, uint32_t(1)); });
(void)({ const Value t119808 = P15_57443; ({ const Value t119809[] = {TX(60), ({ const Value t119810[] = {TX(7962)}; call(G.s_576, undefined, t119810, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t119808, NM(133), SITE(76742), t119809, uint32_t(3)); }); });
(void)({ const Value t119811 = P15_57443; ({ const Value t119812[] = {TX(143), ({ const Value t119813[] = {TX(7963)}; call(G.s_576, undefined, t119813, uint32_t(1)); })}; invoke(t119811, NM(133), SITE(76743), t119812, uint32_t(2)); }); });
(void)({ const Value t119814 = P15_57443; ({ const Value t119815[] = {TX(144), ({ const Value t119816[] = {TX(7964)}; call(G.s_576, undefined, t119816, uint32_t(1)); })}; invoke(t119814, NM(133), SITE(76744), t119815, uint32_t(2)); }); });
(void)({ const Value t119817 = P15_57443; ({ const Value t119818[] = {L5_57446, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t119817, NM(135), SITE(76745), t119818, uint32_t(4)); }); });
(void)({ const Value t119819 = P15_57443; ({ const Value t119820[] = {TX(7965), Value(0.5), TX(70), Value(0.7)}; invoke(t119819, NM(128), SITE(76746), t119820, uint32_t(4)); }); });
(void)({ const Value t119821 = P15_57443; ({ const Value t119822[] = {L5_57446, Value(0.7), TX(70), Value(0.9)}; invoke(t119821, NM(128), SITE(76747), t119822, uint32_t(4)); }); });
(void)({ const Value t119823 = P15_57443; ({ const Value t119824[] = {({ const Value t119825[] = {TX(7966)}; call(G.s_576, undefined, t119825, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119823, NM(135), SITE(76748), t119824, uint32_t(4)); }); });
(void)({ const Value t119826 = P15_57443; ({ const Value t119827[] = {TX(7967), Value(0.3), TX(123), Value(0.4)}; invoke(t119826, NM(128), SITE(76749), t119827, uint32_t(4)); }); });
Value U2_57447 = ({ const Value t119828[] = {TX(7968)}; call(G.m_577, undefined, t119828, uint32_t(1)); });
(void)({ const Value t119829 = P15_57443; ({ const Value t119830[] = {U2_57447}; invoke(t119829, NM(116), SITE(76750), t119830, uint32_t(1)); }); });
(void)({ const Value t119831 = P15_57443; ({ const Value t119832[] = {U2_57447, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.35), TX(281), Value(0.45)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119831, NM(127), SITE(76751), t119832, uint32_t(4)); }); });
(void)({ const Value t119833 = P15_57443; ({ const Value t119834[] = {U2_57447, Value(0.4), TX(123), Value(0.65)}; invoke(t119833, NM(117), SITE(76752), t119834, uint32_t(4)); }); });
(void)({ const Value t119835 = P15_57443; ({ const Value t119836[] = {({ const Value t119837[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t119837, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t119835, NM(116), SITE(76753), t119836, uint32_t(3)); }); });
{ double y_57456 = 46.9; double q2_57457 = 0.0;
for (; (y_57456 < 54.4); (void)(y_57456 = (y_57456 + 0.95)), (q2_57457 = (q2_57457 + 1.0))) {
{ double x_57458 = (0.55 + (Jmod(q2_57457, 2.0) * 0.55));
for (; (x_57458 < 67.6); (void)(x_57458 = (x_57458 + 1.1))) {
(void)({ const Value t119840 = P15_57443; ({ const Value t119841[] = {({ const Value t119842[] = {Value(x_57458), Value(y_57456), Value(0.34)}; call(G.ring_579, undefined, t119842, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t119840, NM(129), SITE(76754), t119841, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119843 = P15_57443; ({ const Value t119844[] = {({ const Value t119845[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t119845, uint32_t(5)); }), Value(0.25), TX(123), Value(0.5)}; invoke(t119843, NM(128), SITE(76755), t119844, uint32_t(4)); }); });
(void)({ const Value t119846 = P15_57443; ({ const Value t119847[] = {TX(7969), Value(0.3), TX(123), Value(0.4)}; invoke(t119846, NM(128), SITE(76756), t119847, uint32_t(4)); }); });
(void)({ const Value t119848 = P15_57443; ({ const Value t119849[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t119848, NM(153), SITE(76757), t119849, uint32_t(5)); }); });
Value T6_57448 = ({ const Value t119850[] = {TX(7970)}; call(G.m_577, undefined, t119850, uint32_t(1)); });
(void)({ const Value t119851 = P15_57443; ({ const Value t119852[] = {T6_57448}; invoke(t119851, NM(116), SITE(76758), t119852, uint32_t(1)); }); });
(void)({ const Value t119853 = P15_57443; ({ const Value t119854[] = {T6_57448, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119853, NM(127), SITE(76759), t119854, uint32_t(4)); }); });
(void)({ const Value t119855 = P15_57443; ({ const Value t119856[] = {TX(7971), Value(0.45), TX(123), Value(0.8)}; invoke(t119855, NM(117), SITE(76760), t119856, uint32_t(4)); }); });
(void)({ const Value t119857 = P15_57443; ({ const Value t119858[] = {TX(7972), Value(0.25), TX(123), Value(0.3)}; invoke(t119857, NM(117), SITE(76761), t119858, uint32_t(4)); }); });
(void)({ const Value t119859 = P15_57443; ({ const Value t119860[] = {({ const Value t119861[] = {TX(7973)}; call(G.m_577, undefined, t119861, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t119859, NM(116), SITE(76762), t119860, uint32_t(3)); }); });
if (!truthy(get(get(P15_57443, NM(171), SITE(76763)), NM(1185), SITE(76764)))) {
{
Value W9_57459 = ({ const Value t119862[] = {TX(7974)}; call(G.m_577, undefined, t119862, uint32_t(1)); });
(void)({ const Value t119863 = P15_57443; ({ const Value t119864[] = {W9_57459}; invoke(t119863, NM(116), SITE(76765), t119864, uint32_t(1)); }); });
(void)({ const Value t119865 = P15_57443; ({ const Value t119866[] = {W9_57459, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.38)}), listed({Value(0.85), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119865, NM(127), SITE(76766), t119866, uint32_t(4)); }); });
(void)({ const Value t119867 = P15_57443; ({ const Value t119868[] = {TX(7975), Value(0.35), TX(123), Value(0.5)}; invoke(t119867, NM(117), SITE(76767), t119868, uint32_t(4)); }); });
(void)({ const Value t119869 = P15_57443; ({ const Value t119870[] = {TX(7976), Value(0.5), TX(113), Value(0.7)}; invoke(t119869, NM(117), SITE(76768), t119870, uint32_t(4)); }); });
(void)({ const Value t119871 = P15_57443; ({ const Value t119872[] = {TX(7977), Value(0.4), TX(123), Value(0.6)}; invoke(t119871, NM(117), SITE(76769), t119872, uint32_t(4)); }); });
Value V5_57460 = ({ const Value t119873[] = {TX(7978)}; call(G.s_576, undefined, t119873, uint32_t(1)); });
(void)({ const Value t119874 = P15_57443; ({ const Value t119875[] = {V5_57460}; invoke(t119874, NM(129), SITE(76770), t119875, uint32_t(1)); }); });
(void)({ const Value t119876 = P15_57443; ({ const Value t119877[] = {V5_57460, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t119876, NM(135), SITE(76771), t119877, uint32_t(4)); }); });
(void)({ const Value t119878 = P15_57443; ({ const Value t119879[] = {V5_57460, Value(0.35), TX(123), Value(0.6)}; invoke(t119878, NM(128), SITE(76772), t119879, uint32_t(4)); }); });
Value E2_57461 = ({ const Value t119880[] = {TX(7979)}; call(G.s_576, undefined, t119880, uint32_t(1)); });
(void)({ const Value t119881 = P15_57443; ({ const Value t119882[] = {E2_57461}; invoke(t119881, NM(129), SITE(76773), t119882, uint32_t(1)); }); });
(void)({ const Value t119883 = P15_57443; ({ const Value t119884[] = {E2_57461, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119883, NM(135), SITE(76774), t119884, uint32_t(4)); }); });
(void)({ const Value t119885 = P15_57443; ({ const Value t119886[] = {E2_57461, Value(0.35), TX(123), Value(0.7)}; invoke(t119885, NM(128), SITE(76775), t119886, uint32_t(4)); }); });
}
}
(void)({ const Value t119887 = P15_57443; ({ const Value t119888[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t119887, NM(136), SITE(76776), t119888, uint32_t(4)); }); });
return undefined;
}
// function 20089
Value w8611(const Call& c) { (void)c;     Value q2_57846 = c[0]; 
return ({ const Value t121278 = q2_57846; ({ const Value t121279[] = {TX(243)}; invoke(t121278, NM(20), SITE(77374), t121279, uint32_t(1)); }); });
}
// function 23999
Value w8654(const Call& c) { (void)c;     Value a2_57998 = c[0]; 
return ({ const Value t121619 = ({ const Value t121617 = a2_57998; ({ const Value t121618[] = {TX(1)}; invoke(t121617, NM(20), SITE(77574), t121618, uint32_t(1)); }); }); ({ const Value t121620[] = {global(NM(305), SITE(77575))}; invoke(t121619, NM(16), SITE(77576), t121620, uint32_t(1)); }); });
}
// CHROME2 25498
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58204 = c[0]; Value x_58205 = c[1]; Value y_58206 = c[2]; Value w_58207 = c[3]; Value h4_58208 = c[4]; 
(void)({ const Value t121981 = P15_58204; ({ const Value t121982[] = {({ const Value t121983[] = {x_58205, y_58206, w_58207, h4_58208}; call(G.box4_742, undefined, t121983, uint32_t(4)); }), x_58205, add(x_58205, w_58207), G.SHINE_754}; invoke(t121981, NM(131), SITE(77713), t121982, uint32_t(4)); }); });
(void)({ const Value t121984 = P15_58204; ({ const Value t121985[] = {({ const Value t121986[] = {Value(((-num(x_58205)) - num(w_58207))), y_58206, w_58207, h4_58208}; call(G.box4_742, undefined, t121986, uint32_t(4)); }), Value(((-num(x_58205)) - num(w_58207))), Value((-num(x_58205))), G.SHINE_754}; invoke(t121984, NM(131), SITE(77714), t121985, uint32_t(4)); }); });
return undefined;
}
// front 26089
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58323 = c[0]; 
(void)({ const Value t123209 = P15_58323; ({ const Value t123210[] = {({ const Value t123211[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123211, uint32_t(4)); }), TX(70)}; invoke(t123209, NM(116), SITE(78117), t123210, uint32_t(2)); }); });
(void)({ const Value t123212 = P15_58323; ({ const Value t123213[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t123212, NM(150), SITE(78118), t123213, uint32_t(3)); }); });
(void)({ const Value t123214 = P15_58323; ({ const Value t123215[] = {({ const Value t123216[] = {G.E56f_762}; call(G.half_737, undefined, t123216, uint32_t(1)); }), TX(120)}; invoke(t123214, NM(116), SITE(78119), t123215, uint32_t(2)); }); });
(void)({ const Value t123217[] = {P15_58323, ({ const Value t123218[] = {TX(8401)}; call(G.half_737, undefined, t123218, uint32_t(1)); }), ({ const Value t123219[] = {TX(8402)}; call(G.half_737, undefined, t123219, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane2_746, undefined, t123217, uint32_t(5)); });
(void)({ const Value t123220 = P15_58323; ({ const Value t123221[] = {({ const Value t123222[] = {TX(8403)}; call(G.shut_739, undefined, t123222, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t123220, NM(129), SITE(78120), t123221, uint32_t(3)); }); });
(void)({ const Value t123223 = P15_58323; ({ const Value t123224[] = {({ const Value t123225[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box4_742, undefined, t123225, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t123223, NM(116), SITE(78121), t123224, uint32_t(3)); }); });
Value b_58324 = ({ const Value t123226[] = {TX(8404)}; call(G.half_737, undefined, t123226, uint32_t(1)); });
(void)({ const Value t123227 = P15_58323; ({ const Value t123228[] = {b_58324}; invoke(t123227, NM(116), SITE(78122), t123228, uint32_t(1)); }); });
(void)({ const Value t123229 = P15_58323; ({ const Value t123230[] = {b_58324, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.18), TX(1971), Value(0.42)}), listed({Value(0.4), TX(1971), Value(0.04)}), listed({Value(0.62), TX(113), Value(0.05)}), listed({Value(0.66), TX(113), Value(0.4)}), listed({Value(0.86), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123229, NM(127), SITE(78123), t123230, uint32_t(4)); }); });
(void)({ const Value t123231 = P15_58323; ({ const Value t123232[] = {b_58324, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.09), TX(1971), Value(0.2)}), listed({Value(0.2), TX(1971), Value(0.0)}), listed({Value(0.8), TX(1971), Value(0.0)}), listed({Value(0.91), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t123231, NM(131), SITE(78124), t123232, uint32_t(4)); }); });
(void)({ const Value t123233 = P15_58323; ({ const Value t123234[] = {({ const Value t123235[] = {TX(8405)}; call(G.half_737, undefined, t123235, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123233, NM(116), SITE(78125), t123234, uint32_t(3)); }); });
(void)({ const Value t123236 = P15_58323; ({ const Value t123237[] = {({ const Value t123238[] = {TX(8406)}; call(G.run2_740, undefined, t123238, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t123236, NM(128), SITE(78126), t123237, uint32_t(4)); }); });
(void)({ const Value t123239 = P15_58323; ({ const Value t123240[] = {({ const Value t123241[] = {TX(8407)}; call(G.arch_738, undefined, t123241, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123239, NM(117), SITE(78127), t123240, uint32_t(4)); }); });
(void)({ const Value t123242 = P15_58323; ({ const Value t123243[] = {({ const Value t123244[] = {TX(8408)}; call(G.run2_740, undefined, t123244, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t123242, NM(128), SITE(78128), t123243, uint32_t(4)); }); });
(void)({ const Value t123245 = P15_58323; ({ const Value t123246[] = {({ const Value t123247[] = {TX(8409)}; call(G.run2_740, undefined, t123247, uint32_t(1)); }), Value(0.4), TX(123), Value(0.28)}; invoke(t123245, NM(128), SITE(78129), t123246, uint32_t(4)); }); });
(void)({ const Value t123248 = P15_58323; ({ const Value t123249[] = {({ const Value t123250[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov4_741, undefined, t123250, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123248, NM(127), SITE(78130), t123249, uint32_t(4)); }); });
Value lid6_58325 = ({ const Value t123251[] = {TX(8410)}; call(G.shut_739, undefined, t123251, uint32_t(1)); });
(void)({ const Value t123252 = P15_58323; ({ const Value t123253[] = {lid6_58325, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123252, NM(135), SITE(78131), t123253, uint32_t(4)); }); });
(void)({ const Value t123254 = P15_58323; ({ const Value t123255[] = {lid6_58325, Value(0.5), TX(123), Value(0.75)}; invoke(t123254, NM(128), SITE(78132), t123255, uint32_t(4)); }); });
if (truthy(({ const Value t123256[] = {P15_58323}; call(G.LIT2_752, undefined, t123256, uint32_t(1)); }))) {
{
(void)({ const Value t123257 = P15_58323; ({ const Value t123258[] = {({ const Value t123259[] = {TX(8411)}; call(G.shut_739, undefined, t123259, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123257, NM(135), SITE(78133), t123258, uint32_t(4)); }); });
(void)({ const Value t123260 = P15_58323; ({ const Value t123261[] = {({ const Value t123262[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov4_741, undefined, t123262, uint32_t(3)); }), TX(70)}; invoke(t123260, NM(129), SITE(78134), t123261, uint32_t(2)); }); });
(void)({ const Value t123263 = P15_58323; ({ const Value t123264[] = {TX(117), ({ const Value t123265[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov4_741, undefined, t123265, uint32_t(3)); })}; invoke(t123263, NM(133), SITE(78135), t123264, uint32_t(2)); }); });
}
} else {
(void)({ Value t123267; t123267 = ({ const Value t123268 = get(get(P15_58323, NM(171), SITE(78136)), NM(742), SITE(78137)); if (t123268.none()) goto L123266; ({ const Value t123269[] = {made(SHAPE(1461), {TX(117), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t123268, NM(2), SITE(78138), t123269, uint32_t(1)); }); }); L123266: t123267; });
}
(void)({ const Value t123270 = P15_58323; ({ const Value t123271[] = {({ const Value t123272[] = {TX(8412)}; call(G.arch_738, undefined, t123272, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t123270, NM(117), SITE(78139), t123271, uint32_t(4)); }); });
(void)({ const Value t123273 = P15_58323; ({ const Value t123274[] = {({ const Value t123275[] = {TX(8413)}; call(G.half_737, undefined, t123275, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123273, NM(127), SITE(78140), t123274, uint32_t(4)); }); });
Value lamp8_58326 = TX(8414);
(void)({ const Value t123276 = P15_58323; ({ const Value t123277[] = {({ const Value t123278[] = {TX(8415)}; call(G.shut_739, undefined, t123278, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123276, NM(129), SITE(78141), t123277, uint32_t(3)); }); });
(void)({ const Value t123279 = P15_58323; ({ const Value t123280[] = {TX(143), ({ const Value t123281[] = {lamp8_58326}; call(G.shut_739, undefined, t123281, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t123279, NM(133), SITE(78142), t123280, uint32_t(3)); }); });
(void)({ const Value t123282 = P15_58323; ({ const Value t123283[] = {TX(7016), ({ const Value t123284[] = {TX(8416)}; call(G.shut_739, undefined, t123284, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t123282, NM(133), SITE(78143), t123283, uint32_t(3)); }); });
for (Walk t123285(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t123285.next();) { Value x_58327 = t123285.now();
(void)({ const Value t123286 = P15_58323; ({ const Value t123287[] = {glue({TX(89), x_58327, TX(8417)}), Value(0.3), TX(129), Value(0.5)}; invoke(t123286, NM(128), SITE(78144), t123287, uint32_t(4)); }); });
}
(void)({ const Value t123288 = P15_58323; ({ const Value t123289[] = {({ const Value t123290[] = {TX(8418)}; call(G.half_737, undefined, t123290, uint32_t(1)); }), TX(70)}; invoke(t123288, NM(116), SITE(78145), t123289, uint32_t(2)); }); });
(void)({ const Value t123291 = P15_58323; ({ const Value t123292[] = {({ const Value t123293[] = {TX(8419)}; call(G.half_737, undefined, t123293, uint32_t(1)); }), TX(119)}; invoke(t123291, NM(116), SITE(78146), t123292, uint32_t(2)); }); });
(void)({ const Value t123294 = P15_58323; ({ const Value t123295[] = {({ const Value t123296[] = {TX(8420)}; call(G.arch_738, undefined, t123296, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123294, NM(117), SITE(78147), t123295, uint32_t(4)); }); });
(void)({ const Value t123297 = P15_58323; ({ const Value t123298[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t123297, NM(136), SITE(78148), t123298, uint32_t(4)); }); });
(void)({ const Value t123299 = P15_58323; ({ const Value t123300[] = {({ const Value t123301[] = {TX(8421)}; call(G.shut_739, undefined, t123301, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t123299, NM(129), SITE(78149), t123300, uint32_t(2)); }); });
(void)({ const Value t123302 = P15_58323; ({ const Value t123303[] = {({ const Value t123304[] = {TX(8422)}; call(G.run2_740, undefined, t123304, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123302, NM(128), SITE(78150), t123303, uint32_t(4)); }); });
return undefined;
}
// bodies 27532
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value i_58629 = c[0]; 
Value l_58630 = ({ const Value t125953 = G.standing_797; ({ const Value t125954[] = {i_58629}; invoke(t125953, NM(75), SITE(79069), t125954, uint32_t(1)); }); });
if (!truthy(l_58630)) {
(void)({ const Value t125955 = G.standing_797; ({ const Value t125956[] = {i_58629, (l_58630 = ({ const Value t125959 = ({ const Value t125957 = element(G.BARS_796, i_58629); ({ const Value t125958[] = {TX(2063)}; invoke(t125957, NM(20), SITE(79070), t125958, uint32_t(1)); }); }); ({ const Value t125960[] = {Value(function(w8809, "", 1, {}, 2))}; invoke(t125959, NM(16), SITE(79071), t125960, uint32_t(1)); }); }))}; invoke(t125955, NM(76), SITE(79072), t125956, uint32_t(2)); }); });
}
return l_58630;
}
// front 27618
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58664 = c[0]; 
(void)({ const Value t126010[] = {P15_58664, glue({TX(8895)})}; call(G.draw_786, undefined, t126010, uint32_t(2)); });
{ double y_58665 = 37.0;
for (; (y_58665 < 68.0); (void)(y_58665 = (y_58665 + 2.0))) {
(void)({ const Value t126012 = P15_58664; ({ const Value t126013[] = {glue({TX(8376), Value(y_58665), TX(8896)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(82.0)}), Value(0.7)}; invoke(t126012, NM(117), SITE(79106), t126013, uint32_t(4)); }); });
} }
(void)({ const Value t126014[] = {P15_58664, glue({TX(8897)})}; call(G.draw_786, undefined, t126014, uint32_t(2)); });
(void)({ const Value t126015[] = {P15_58664, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126015, uint32_t(3)); });
(void)({ const Value t126016[] = {P15_58664, Value(7.1), Value(30.0), Value(16.0)}; call(G.disc_791, undefined, t126016, uint32_t(4)); });
(void)({ const Value t126017[] = {P15_58664, glue({TX(8898)})}; call(G.draw_786, undefined, t126017, uint32_t(2)); });
(void)({ const Value t126018 = P15_58664; ({ const Value t126019[] = {({ const Value t126020[] = {TX(8899)}; call(G.run2_740, undefined, t126020, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t126018, NM(128), SITE(79107), t126019, uint32_t(4)); }); });
return undefined;
}
// sec2 28237
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value d_58731 = c[0]; Value n3_58732 = c[1]; 
Value s2_58733 = ({ const Value t126511[] = {d_58731}; call(G.cut_802, undefined, t126511, uint32_t(1)); }); Value out10_58734 = Value(array());
{ Value i_58735 = n3_58732;
for (; ({ Value t126513 = i_58735; less(t126513, lengthOf(s2_58733, SITE(79256)), 0); }); (i_58735 = Value((num(i_58735) + 1.0)))) {
{
Value p_58736 = ({ Arr* t126514 = array(2); spread(t126514, ({ const Value t126515 = element(element(s2_58733, (num(i_58735) - 1.0)), 1.0); ({ const Value t126516[] = {Value((-2.0))}; invoke(t126515, NM(74), SITE(79257), t126516, uint32_t(1)); }); })); spread(t126514, element(element(s2_58733, i_58735), 1.0)); Value{t126514}; }); Value c2_58737 = element(element(s2_58733, i_58735), 0.0); double N8_58738 = (equal(c2_58737, TX(473)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_58734, SITE(79258)))) {
(void)({ const Value t126517 = out10_58734; ({ const Value t126518[] = {listed({element(p_58736, 0.0), element(p_58736, 1.0)})}; invoke(t126517, NM(2), SITE(79259), t126518, uint32_t(1)); }); });
}
{ double k_58739 = 1.0;
for (; (k_58739 <= N8_58738); (k_58739 = (k_58739 + 1.0))) {
{
double t_58740 = (k_58739 / N8_58738); double u_58741 = (1.0 - t_58740); Value w_58742 = (equal(c2_58737, TX(473)) ? listed({Value(u_58741), Value(t_58740)}) : (equal(c2_58737, TX(393)) ? listed({Value((u_58741 * u_58741)), Value(((2.0 * u_58741) * t_58740)), Value((t_58740 * t_58740))}) : listed({Value(((u_58741 * u_58741) * u_58741)), Value((((3.0 * u_58741) * u_58741) * t_58740)), Value((((3.0 * u_58741) * t_58740) * t_58740)), Value(((t_58740 * t_58740) * t_58740))})));
(void)({ const Value t126520 = out10_58734; ({ const Value t126521[] = {({ const Value t126522 = listed({Value(0.0), Value(1.0)}); ({ const Value t126523[] = {Value(function(w8840, "", 1, {w_58742, p_58736}, 2))}; invoke(t126522, NM(16), SITE(79260), t126523, uint32_t(1)); }); })}; invoke(t126520, NM(2), SITE(79261), t126521, uint32_t(1)); }); });
}
} }
}
} }
return out10_58734;
}
// rear 28633
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58866 = c[0]; 
Value D11_58867 = ({ const Value t127099[] = {G.B19_817}; call(G.sym_803, undefined, t127099, uint32_t(1)); });
(void)({ const Value t127100 = P15_58866; ({ const Value t127101[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t127100, NM(150), SITE(79492), t127101, uint32_t(3)); }); });
(void)({ const Value t127102[] = {P15_58866, Value(128.0), Value(12.0), Value(25.0)}; call(G.under2_809, undefined, t127102, uint32_t(4)); });
(void)({ const Value t127103 = P15_58866; ({ const Value t127104[] = {TX(9104), TX(128)}; invoke(t127103, NM(116), SITE(79493), t127104, uint32_t(2)); }); });
(void)({ const Value t127105 = P15_58866; ({ const Value t127106[] = {D11_58867}; invoke(t127105, NM(116), SITE(79494), t127106, uint32_t(1)); }); });
(void)({ const Value t127107[] = {P15_58866, D11_58867, Value(86.7), Value(23.0), Value(143.9)}; call(G.round6_807, undefined, t127107, uint32_t(5)); });
(void)({ const Value t127108[] = {P15_58866, D11_58867, Value(60.0), Value(63.4), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127108, uint32_t(7)); });
(void)({ const Value t127109[] = {P15_58866, D11_58867, Value(34.0), Value(42.0), Value(54.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t127109, uint32_t(7)); });
Value W9_58868 = TX(9105);
(void)({ const Value t127110[] = {P15_58866, W9_58868, TX(9106), Value(100.0), Value(135.0)}; call(G.pane3_810, undefined, t127110, uint32_t(5)); });
(void)({ const Value t127111 = P15_58866; ({ const Value t127112[] = {W9_58868, Value(0.45), TX(123), Value(0.6)}; invoke(t127111, NM(117), SITE(79495), t127112, uint32_t(4)); }); });
(void)({ const Value t127113 = P15_58866; ({ const Value t127114[] = {({ const Value t127115[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t127115, uint32_t(4)); }), TX(70)}; invoke(t127113, NM(116), SITE(79496), t127114, uint32_t(2)); }); });
(void)({ const Value t127116 = P15_58866; ({ const Value t127117[] = {TX(9107), Value(1.2), TX(70), Value(1.0)}; invoke(t127116, NM(117), SITE(79497), t127117, uint32_t(4)); }); });
(void)({ const Value t127118 = P15_58866; ({ const Value t127119[] = {TX(9108), Value(0.8), TX(70), Value(1.0)}; invoke(t127118, NM(117), SITE(79498), t127119, uint32_t(4)); }); });
(void)({ const Value t127120 = P15_58866; ({ const Value t127121[] = {TX(9109), Value(0.4), TX(123), Value(0.5)}; invoke(t127120, NM(117), SITE(79499), t127121, uint32_t(4)); }); });
(void)({ const Value t127122 = P15_58866; ({ const Value t127123[] = {TX(9110), Value(0.5), TX(123), Value(0.7)}; invoke(t127122, NM(128), SITE(79500), t127123, uint32_t(4)); }); });
(void)({ const Value t127124 = P15_58866; ({ const Value t127125[] = {TX(9111), Value(0.55), TX(123), Value(0.85)}; invoke(t127124, NM(128), SITE(79501), t127125, uint32_t(4)); }); });
(void)({ const Value t127126 = P15_58866; ({ const Value t127127[] = {TX(9112), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t127126, NM(135), SITE(79502), t127127, uint32_t(4)); }); });
Value H7_58869 = ({ const Value t127128[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box5_806, undefined, t127128, uint32_t(5)); });
(void)({ const Value t127129 = P15_58866; ({ const Value t127130[] = {H7_58869, TX(281), Value(0.7)}; invoke(t127129, NM(116), SITE(79503), t127130, uint32_t(3)); }); });
(void)({ const Value t127131 = P15_58866; ({ const Value t127132[] = {H7_58869, Value(0.4), TX(123), Value(0.7)}; invoke(t127131, NM(117), SITE(79504), t127132, uint32_t(4)); }); });
(void)({ const Value t127133 = P15_58866; ({ const Value t127134[] = {({ const Value t127135[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t127135, uint32_t(5)); }), TX(70)}; invoke(t127133, NM(116), SITE(79505), t127134, uint32_t(2)); }); });
(void)({ const Value t127136 = P15_58866; ({ const Value t127137[] = {({ const Value t127138[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_805, undefined, t127138, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t127136, NM(116), SITE(79506), t127137, uint32_t(3)); }); });
(void)({ const Value t127139 = P15_58866; ({ const Value t127140[] = {TX(9113), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t127139, NM(127), SITE(79507), t127140, uint32_t(4)); }); });
Value L5_58870 = TX(9114);
(void)({ const Value t127141 = P15_58866; ({ const Value t127142[] = {L5_58870, listed({Value(44.0), Value(12.0), Value(14.0)})}; invoke(t127141, NM(129), SITE(79508), t127142, uint32_t(2)); }); });
(void)({ const Value t127143 = P15_58866; ({ const Value t127144[] = {TX(60), TX(9115), listed({Value(172.0), Value(26.0), Value(28.0)})}; invoke(t127143, NM(133), SITE(79509), t127144, uint32_t(3)); }); });
(void)({ const Value t127145 = P15_58866; ({ const Value t127146[] = {TX(143), TX(9116), listed({Value(204.0), Value(98.0), Value(28.0)})}; invoke(t127145, NM(133), SITE(79510), t127146, uint32_t(3)); }); });
(void)({ const Value t127147 = P15_58866; ({ const Value t127148[] = {TX(144), TX(9117), listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t127147, NM(133), SITE(79511), t127148, uint32_t(3)); }); });
(void)({ const Value t127149 = P15_58866; ({ const Value t127150[] = {TX(9118), listed({Value(198.0), Value(200.0), Value(200.0)}), Value(0.75)}; invoke(t127149, NM(129), SITE(79512), t127150, uint32_t(3)); }); });
for (Walk t127151(listed({Value(72.6), Value(76.0), Value(78.2), Value(89.0), Value(91.0)})); t127151.next();) { Value y_58874 = t127151.now();
(void)({ const Value t127152 = P15_58866; ({ const Value t127153[] = {glue({TX(89), Value(((less(y_58874, Value(80.0), 0) && less(y_58874, Value(73.0), 1)) ? 60.8 : 51.6)), TX(1), y_58874, TX(69), Value((79.6 - (Jmax(0.0, (num(y_58874) - 76.0)) * 0.45))), TX(1), y_58874}), Value(0.3), TX(6943), Value(0.55)}; invoke(t127152, NM(128), SITE(79513), t127153, uint32_t(4)); }); });
}
(void)({ const Value t127154 = P15_58866; ({ const Value t127155[] = {TX(9119), Value(0.25), TX(129), Value(0.8)}; invoke(t127154, NM(128), SITE(79514), t127155, uint32_t(4)); }); });
(void)({ const Value t127156 = P15_58866; ({ const Value t127157[] = {L5_58870, Value(0.45), TX(123), Value(0.8)}; invoke(t127156, NM(128), SITE(79515), t127157, uint32_t(4)); }); });
(void)({ const Value t127158 = P15_58866; ({ const Value t127159[] = {TX(9120), Value(0.5), TX(123), Value(0.75)}; invoke(t127158, NM(128), SITE(79516), t127159, uint32_t(4)); }); });
Value S44_58871 = TX(9121);
(void)({ const Value t127160 = P15_58866; ({ const Value t127161[] = {S44_58871, TX(119)}; invoke(t127160, NM(129), SITE(79517), t127161, uint32_t(2)); }); });
(void)({ const Value t127162 = P15_58866; ({ const Value t127163[] = {S44_58871, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t127162, NM(135), SITE(79518), t127163, uint32_t(4)); }); });
(void)({ const Value t127164 = P15_58866; ({ const Value t127165[] = {S44_58871, Value(0.4), TX(123), Value(0.8)}; invoke(t127164, NM(128), SITE(79519), t127165, uint32_t(4)); }); });
Value N8_58872 = TX(9122);
(void)({ const Value t127166 = P15_58866; ({ const Value t127167[] = {N8_58872, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t127166, NM(127), SITE(79520), t127167, uint32_t(4)); }); });
(void)({ const Value t127168 = P15_58866; ({ const Value t127169[] = {N8_58872, Value(0.35), TX(123), Value(0.4)}; invoke(t127168, NM(117), SITE(79521), t127169, uint32_t(4)); }); });
(void)({ const Value t127170 = P15_58866; ({ const Value t127171[] = {({ const Value t127172[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127172, uint32_t(5)); }), TX(70)}; invoke(t127170, NM(116), SITE(79522), t127171, uint32_t(2)); }); });
(void)({ const Value t127173 = P15_58866; ({ const Value t127174[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t127173, NM(136), SITE(79523), t127174, uint32_t(4)); }); });
Value U2_58873 = ({ const Value t127175[] = {TX(9123)}; call(G.sym_803, undefined, t127175, uint32_t(1)); });
(void)({ const Value t127176 = P15_58866; ({ const Value t127177[] = {U2_58873, TX(119)}; invoke(t127176, NM(116), SITE(79524), t127177, uint32_t(2)); }); });
(void)({ const Value t127178 = P15_58866; ({ const Value t127179[] = {U2_58873, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127178, NM(127), SITE(79525), t127179, uint32_t(4)); }); });
(void)({ const Value t127180 = P15_58866; ({ const Value t127181[] = {TX(9124), TX(70)}; invoke(t127180, NM(116), SITE(79526), t127181, uint32_t(2)); }); });
return undefined;
}
// rear 34660
Value w9110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60395 = c[0]; 
(void)({ const Value t137768 = P15_60395; ({ const Value t137769[] = {({ const Value t137770[] = {TX(11197)}; call(G.half_737, undefined, t137770, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137768, NM(116), SITE(83551), t137769, uint32_t(2)); }); });
(void)({ const Value t137771 = P15_60395; ({ const Value t137772[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t137771, NM(150), SITE(83552), t137772, uint32_t(3)); }); });
for (Walk t137773(listed({Value(1.0), Value((-1.0))})); t137773.next();) { Value s2_60400 = t137773.now();
{
Value d_60401 = ({ const Value t137774[] = {glue({Value((num(s2_60400) * 17.0)), TX(11198), Value((num(s2_60400) * 21.0)), TX(11199), Value((num(s2_60400) * 57.0)), TX(11122), Value((num(s2_60400) * 59.0)), TX(11200)})}; call(G.shut_739, undefined, t137774, uint32_t(1)); });
(void)({ const Value t137775 = P15_60395; ({ const Value t137776[] = {d_60401, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t137775, NM(127), SITE(83553), t137776, uint32_t(4)); }); });
}
}
(void)({ const Value t137777 = P15_60395; ({ const Value t137778[] = {TX(11201), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t137777, NM(128), SITE(83554), t137778, uint32_t(4)); }); });
Value G22_60396 = ({ const Value t137779[] = {TX(11202)}; call(G.half_737, undefined, t137779, uint32_t(1)); });
(void)({ const Value t137780 = P15_60395; ({ const Value t137781[] = {G22_60396, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t137780, NM(116), SITE(83555), t137781, uint32_t(2)); }); });
(void)({ const Value t137782 = P15_60395; ({ const Value t137783[] = {G22_60396, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t137782, NM(127), SITE(83556), t137783, uint32_t(4)); }); });
(void)({ const Value t137784 = P15_60395; ({ const Value t137785[] = {G22_60396, Value(0.5), TX(70), Value(0.8)}; invoke(t137784, NM(117), SITE(83557), t137785, uint32_t(4)); }); });
(void)({ const Value t137786 = P15_60395; ({ const Value t137787[] = {({ const Value t137788[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t137788, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t137786, NM(116), SITE(83558), t137787, uint32_t(2)); }); });
(void)({ const Value t137789 = P15_60395; ({ const Value t137790[] = {({ const Value t137791[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t137791, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t137789, NM(117), SITE(83559), t137790, uint32_t(4)); }); });
for (Walk t137792(listed({Value((-6.8)), Value(6.8)})); t137792.next();) { Value x_60402 = t137792.now();
for (Walk t137793(listed({Value(26.4), Value(34.6)})); t137793.next();) { Value y_60403 = t137793.now();
(void)({ const Value t137794 = P15_60395; ({ const Value t137795[] = {({ const Value t137796[] = {x_60402, y_60403, Value(0.8)}; call(G.ov4_741, undefined, t137796, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t137794, NM(116), SITE(83560), t137795, uint32_t(2)); }); });
}
}
(void)({ const Value t137797 = P15_60395; ({ const Value t137798[] = {TX(11203), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t137797, NM(128), SITE(83561), t137798, uint32_t(4)); }); });
(void)({ const Value t137799 = P15_60395; ({ const Value t137800[] = {TX(11204), Value(0.5), TX(92), Value(0.3)}; invoke(t137799, NM(128), SITE(83562), t137800, uint32_t(4)); }); });
(void)({ const Value t137801 = P15_60395; ({ const Value t137802[] = {TX(11205), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137801, NM(128), SITE(83563), t137802, uint32_t(4)); }); });
Value C7_60397 = ({ const Value t137803[] = {TX(11206)}; call(G.shut_739, undefined, t137803, uint32_t(1)); });
(void)({ const Value t137804 = P15_60395; ({ const Value t137805[] = {C7_60397, TX(120)}; invoke(t137804, NM(129), SITE(83564), t137805, uint32_t(2)); }); });
(void)({ const Value t137806 = P15_60395; ({ const Value t137807[] = {C7_60397, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.08)})})}; invoke(t137806, NM(135), SITE(83565), t137807, uint32_t(4)); }); });
(void)({ const Value t137808 = P15_60395; ({ const Value t137809[] = {({ const Value t137810[] = {TX(11207)}; call(G.run2_740, undefined, t137810, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t137808, NM(128), SITE(83566), t137809, uint32_t(4)); }); });
Value D11_60398 = ({ const Value t137811[] = {TX(11208)}; call(G.half_737, undefined, t137811, uint32_t(1)); });
(void)({ const Value t137812 = P15_60395; ({ const Value t137813[] = {D11_60398, TX(120)}; invoke(t137812, NM(116), SITE(83567), t137813, uint32_t(2)); }); });
(void)({ const Value t137814 = P15_60395; ({ const Value t137815[] = {D11_60398, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.12), TX(281), Value(0.1)}), listed({Value(0.34), TX(113), Value(0.14)}), listed({Value(0.42), TX(281), Value(0.12)}), listed({Value(0.7), TX(113), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t137814, NM(127), SITE(83568), t137815, uint32_t(4)); }); });
(void)({ const Value t137816 = P15_60395; ({ const Value t137817[] = {D11_60398, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.1), TX(92), Value(0.1)}), listed({Value(0.2), TX(70), Value(0.12)}), listed({Value(0.3), TX(70), Value(0.16)}), listed({Value(0.42), TX(92), Value(0.08)}), listed({Value(0.5), TX(92), Value(0.14)}), listed({Value(0.58), TX(92), Value(0.08)}), listed({Value(0.7), TX(70), Value(0.16)}), listed({Value(0.8), TX(70), Value(0.12)}), listed({Value(0.9), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137816, NM(131), SITE(83569), t137817, uint32_t(4)); }); });
(void)({ const Value t137818 = P15_60395; ({ const Value t137819[] = {({ const Value t137820[] = {TX(11209)}; call(G.run2_740, undefined, t137820, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t137818, NM(117), SITE(83570), t137819, uint32_t(4)); }); });
(void)({ const Value t137821 = P15_60395; ({ const Value t137822[] = {({ const Value t137823[] = {TX(11210)}; call(G.run2_740, undefined, t137823, uint32_t(1)); }), Value(0.4), TX(70), Value(0.4)}; invoke(t137821, NM(117), SITE(83571), t137822, uint32_t(4)); }); });
Value L5_60399 = ({ const Value t137824[] = {TX(11211)}; call(G.half_737, undefined, t137824, uint32_t(1)); });
(void)({ const Value t137825 = P15_60395; ({ const Value t137826[] = {L5_60399, TX(120)}; invoke(t137825, NM(116), SITE(83572), t137826, uint32_t(2)); }); });
(void)({ const Value t137827 = P15_60395; ({ const Value t137828[] = {L5_60399, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137827, NM(127), SITE(83573), t137828, uint32_t(4)); }); });
(void)({ const Value t137829 = P15_60395; ({ const Value t137830[] = {({ const Value t137831[] = {TX(11212)}; call(G.run2_740, undefined, t137831, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137829, NM(117), SITE(83574), t137830, uint32_t(4)); }); });
(void)({ const Value t137832 = P15_60395; ({ const Value t137833[] = {({ const Value t137834[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov4_741, undefined, t137834, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t137832, NM(129), SITE(83575), t137833, uint32_t(2)); }); });
(void)({ const Value t137835 = P15_60395; ({ const Value t137836[] = {TX(60), ({ const Value t137837[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t137837, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t137835, NM(133), SITE(83576), t137836, uint32_t(3)); }); });
(void)({ const Value t137838 = P15_60395; ({ const Value t137839[] = {TX(143), ({ const Value t137840[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov4_741, undefined, t137840, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t137838, NM(133), SITE(83577), t137839, uint32_t(3)); }); });
(void)({ const Value t137841 = P15_60395; ({ const Value t137842[] = {({ const Value t137843[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov4_741, undefined, t137843, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t137841, NM(128), SITE(83578), t137842, uint32_t(4)); }); });
(void)({ const Value t137844 = P15_60395; ({ const Value t137845[] = {({ const Value t137846[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov4_741, undefined, t137846, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t137844, NM(135), SITE(83579), t137845, uint32_t(4)); }); });
(void)({ const Value t137847 = P15_60395; ({ const Value t137848[] = {({ const Value t137849[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t137849, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t137847, NM(116), SITE(83580), t137848, uint32_t(2)); }); });
(void)({ const Value t137850 = P15_60395; ({ const Value t137851[] = {TX(1798), ({ const Value t137852[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box4_742, undefined, t137852, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t137850, NM(133), SITE(83581), t137851, uint32_t(3)); }); });
if (!truthy(get(get(P15_60395, NM(171), SITE(83582)), NM(1185), SITE(83583)))) {
{
(void)({ const Value t137853 = P15_60395; ({ const Value t137854[] = {TX(11213), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t137853, NM(116), SITE(83584), t137854, uint32_t(2)); }); });
Value W9_60404 = TX(11214);
(void)({ const Value t137855 = P15_60395; ({ const Value t137856[] = {W9_60404, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137855, NM(116), SITE(83585), t137856, uint32_t(2)); }); });
(void)({ const Value t137857 = P15_60395; ({ const Value t137858[] = {W9_60404, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(0.9), TX(92), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t137857, NM(127), SITE(83586), t137858, uint32_t(4)); }); });
(void)({ const Value t137859 = P15_60395; ({ const Value t137860[] = {TX(11215), Value(0.5), TX(70), Value(0.8)}; invoke(t137859, NM(117), SITE(83587), t137860, uint32_t(4)); }); });
(void)({ const Value t137861 = P15_60395; ({ const Value t137862[] = {TX(11216), TX(120)}; invoke(t137861, NM(129), SITE(83588), t137862, uint32_t(2)); }); });
}
}
return undefined;
}
// before 36032
Value w9266(const Call& c) { (void)c;     Value D11_61249 = c[0]; Value P15_61250 = c[1]; Value far8_61251 = c[2]; 
if (truthy(far8_61251)) {
return undefined;
}
for (Walk t140141(listed({Value(8.4), Value((-11.4))})); t140141.next();) { Value v_61252 = t140141.now();
{
(void)({ const Value t140142 = P15_61250; ({ const Value t140143[] = {({ const Value t140144 = D11_61249; ({ const Value t140145[] = {listed({listed({Value(58.0), Value((num(v_61252) - 1.0))}), listed({Value(78.0), v_61252})}), Value(false)}; invoke(t140144, NM(124), SITE(84347), t140145, uint32_t(2)); }); }), Value(1.6), TX(70), Value(0.8)}; invoke(t140142, NM(117), SITE(84348), t140143, uint32_t(4)); }); });
(void)({ const Value t140146 = P15_61250; ({ const Value t140147[] = {({ const Value t140148 = D11_61249; ({ const Value t140149[] = {listed({listed({Value(58.0), Value((num(v_61252) - 1.0))}), listed({Value(78.0), v_61252})}), Value(false)}; invoke(t140148, NM(124), SITE(84349), t140149, uint32_t(2)); }); }), Value(1.0), TX(116), Value(1.0)}; invoke(t140146, NM(117), SITE(84350), t140147, uint32_t(4)); }); });
}
}
return undefined;
}
// door 36485
Value w9292(const Call& c) { (void)c;     Value D11_61326 = c[0]; 
(void)({ const Value t140673 = D11_61326; ({ const Value t140674[] = {TX(11452), Value(0.5), TX(70), Value(0.75)}; invoke(t140673, NM(117), SITE(84595), t140674, uint32_t(4)); }); });
(void)({ const Value t140675 = D11_61326; ({ const Value t140676[] = {({ const Value t140677 = D11_61326; ({ const Value t140678[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t140677, NM(476), SITE(84596), t140678, uint32_t(5)); }); }), TX(70)}; invoke(t140675, NM(116), SITE(84597), t140676, uint32_t(2)); }); });
(void)({ const Value t140679 = D11_61326; ({ const Value t140680[] = {TX(11453), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t140679, NM(127), SITE(84598), t140680, uint32_t(3)); }); });
(void)({ const Value t140681 = D11_61326; ({ const Value t140682[] = {({ const Value t140683 = D11_61326; ({ const Value t140684[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t140683, NM(15), SITE(84599), t140684, uint32_t(3)); }); }), TX(70)}; invoke(t140681, NM(116), SITE(84600), t140682, uint32_t(2)); }); });
(void)({ const Value t140685 = D11_61326; ({ const Value t140686[] = {({ const Value t140687 = D11_61326; ({ const Value t140688[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t140687, NM(15), SITE(84601), t140688, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7)}; invoke(t140685, NM(48), SITE(84602), t140686, uint32_t(4)); }); });
(void)({ const Value t140689 = D11_61326; ({ const Value t140690[] = {TX(11454), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t140689, NM(116), SITE(84603), t140690, uint32_t(4)); }); });
(void)({ const Value t140691 = D11_61326; ({ const Value t140692[] = {TX(11454), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(5.0)}; invoke(t140691, NM(127), SITE(84604), t140692, uint32_t(3)); }); });
(void)({ const Value t140693 = D11_61326; ({ const Value t140694[] = {TX(11455), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140693, NM(116), SITE(84605), t140694, uint32_t(4)); }); });
(void)({ const Value t140695 = D11_61326; ({ const Value t140696[] = {TX(11456), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t140695, NM(117), SITE(84606), t140696, uint32_t(5)); }); });
(void)({ const Value t140697 = D11_61326; ({ const Value t140698[] = {({ const Value t140699 = D11_61326; ({ const Value t140700[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t140699, NM(15), SITE(84607), t140700, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t140697, NM(116), SITE(84608), t140698, uint32_t(2)); }); });
return undefined;
}
// wideOf 37669
Value w9387(const Call& c) { Globals& G = *now_; (void)c;     Value t_61644 = c[0]; 
Value k_61645 = ({ const Value t141980 = ({ Value t141979 = G.EM_1004; element(t141979, ({ const Value t141978[] = {t_61644}; call(G.script_1002, undefined, t141978, uint32_t(1)); })); }); truthy(t141980) ? t141980 : Value(0.54); });
Value n3_61646 = Value(0.0);
{ double i_61647 = 0.0;
for (; ({ double t141982 = i_61647; less(Value(t141982), lengthOf(t_61644, SITE(85240)), 0); }); (i_61647 = (i_61647 + 1.0))) {
if (!truthy(({ const Value t141983[] = {({ const Value t141984 = t_61644; ({ const Value t141985[] = {Value(i_61647)}; invoke(t141984, NM(513), SITE(85241), t141985, uint32_t(1)); }); })}; call(G.mark_1001, undefined, t141983, uint32_t(1)); }))) {
(void)(n3_61646 = ({ Value t141988 = n3_61646; add(t141988, (less(({ const Value t141986 = t_61644; ({ const Value t141987[] = {Value(i_61647)}; invoke(t141986, NM(513), SITE(85242), t141987, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_61645)); }));
}
} }
return n3_61646;
}
// kitOf3 37772
Value w9390(const Call& c) { Globals& G = *now_; (void)c;     Value w_61657 = c[0]; Value t_61658 = c[1]; 
Value id_61659 = get(get(w_61657, NM(104), SITE(85246)), NM(80), SITE(85247)); bool big4_61660 = less(get(({ const Value t141999 = w_61657; ({ const Value t142000[] = {get(t_61658, NM(103), SITE(85248))}; invoke(t141999, NM(497), SITE(85249), t142000, uint32_t(1)); }); }), NM(763), SITE(85250)), Value(0.5), 1); Value k_61661 = (equal(id_61659, TX(560)) ? get(G.KITS2_1016, NM(1425), SITE(85251)) : ((equal(id_61659, TX(48)) || equal(id_61659, TX(47))) ? get(G.KITS2_1016, NM(2665), SITE(85252)) : (equal(id_61659, TX(509)) ? get(G.KITS2_1016, NM(1426), SITE(85253)) : (equal(id_61659, TX(493)) ? get(G.KITS2_1016, NM(294), SITE(85254)) : ((!big4_61660 && less(({ const Value t142001[] = {get(w_61657, NM(492), SITE(85258)), Value(1240.0), Value(double(i32(num(get(t_61658, NM(103), SITE(85259)))) | i32(0.0)))}; call(G.hash_268, undefined, t142001, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_1016, NM(294), SITE(85255)) : (equal(id_61659, TX(56)) ? get(G.KITS2_1016, NM(1804), SITE(85256)) : get(G.KITS2_1016, NM(2899), SITE(85257))))))));
return ({ Obj* t142002 = object(5); copyInto(t142002, k_61661); t142002->put(NM(189), (truthy(({ const Value t142003[] = {t_61658}; call(G.warm_348, undefined, t142003, uint32_t(1)); })) ? G.WARMLIGHT_1014 : G.COOLLIGHT_1015)); t142002->put(NM(54), Value(((({ Value t142004 = get(t_61658, NM(101), SITE(85260)); (num(t142004) - num(get(t_61658, NM(103), SITE(85261)))); }) > 300.0) ? 120.0 : 0.0))); t142002->put(NM(474), Value((less(({ const Value t142005[] = {get(w_61657, NM(492), SITE(85262)), Value(1241.0), Value(double(i32(num(get(t_61658, NM(103), SITE(85263)))) | i32(0.0)))}; call(G.hash_268, undefined, t142005, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t142002->put(NM(34), Value(big4_61660)); Value{t142002}; });
}
// setTransform 38349
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61766 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142151 = get(G.P_1053, NM(118), SITE(85398)); ({ const Value t142152[] = {self, l_61766}; invoke(t142151, NM(547), SITE(85399), t142152, uint32_t(2)); }); });
return undefined;
}
// scale 38373
Value w9433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61767 = c[0]; Value b_61768 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * num(a2_61767))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * num(b_61768))));
(void)({ const Value t142163 = get(G.P_1053, NM(188), SITE(85410)); ({ const Value t142164[] = {self, a2_61767, b_61768}; invoke(t142163, NM(516), SITE(85411), t142164, uint32_t(3)); }); });
return undefined;
}
// strung 39379
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62273 = c[0]; Value l_62274 = c[1]; 
if (truthy(G.wire2_1147)) {
(void)({ const Value t142970[] = {c2_62273, l_62274}; call(G.wire2_1147, undefined, t142970, uint32_t(2)); });
}
return undefined;
}
// sunLean 39594
Value w9539(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62275 = c[0]; 
return Value(((num(({ const Value t142971[] = {s2_62275, Value((-0.26)), Value(0.26)}; call(G.ease_267, undefined, t142971, uint32_t(3)); })) * 2.0) - 1.0));
}
// kids 39884
Value w9546(const Call& c) { (void)c;     Value K2_62294 = c[0]; Value i_62295 = c[1]; Value o_62296 = c[2]; 
return ({ Obj* t142986 = object(3); copyInto(t142986, ({ const Value t142987 = K2_62294; ({ const Value t142988[] = {i_62295}; invoke(t142987, NM(631), SITE(86030), t142988, uint32_t(1)); }); })); t142986->put(NM(152), Value(0.7)); copyInto(t142986, o_62296); Value{t142986}; });
}
// cell 40063
Value w9553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62329 = c[0]; 
Value b_62330 = ({ const Value t143040 = get(self, NM(1735), SITE(86066)); ({ const Value t143041[] = {i_62329}; invoke(t143040, NM(75), SITE(86067), t143041, uint32_t(1)); }); });
if (({ Value t143042 = b_62330; !equal(t143042, ({ 0.0; undefined; })); })) {
return b_62330;
}
Value w_62331 = get(self, NM(4), SITE(86068)); Value sd_62332 = get(w_62331, NM(492), SITE(86069)); Value RG_62334 = get(get(w_62331, NM(104), SITE(86070)), NM(675), SITE(86071));
(void)(b_62330 = null);
{ double t_62336 = 0.0;
for (; ((t_62336 < 7.0) && !truthy(b_62330)); (t_62336 = (t_62336 + 1.0))) {
{
double s2_62337 = ({ Value t143046 = ({ Value t143045 = add(i_62329, Value(0.2)); add(t143045, Value((0.6 * num(({ const Value t143044[] = {sd_62332, Value((2620.0 + t_62336)), i_62329}; call(G.hash_268, undefined, t143044, uint32_t(3)); }))))); }); (num(t143046) * G.CELL4_1171); }); const Value t143049 = listOf(({ const Value t143047 = w_62331; ({ const Value t143048[] = {Value(s2_62337)}; invoke(t143047, NM(684), SITE(86072), t143048, uint32_t(1)); }); })); Value ka_62338 = element(t143049, 0.0); Value kb_62339 = element(t143049, 1.0); Value u_62340 = element(t143049, 2.0); Value name_62341 = (less(u_62340, Value(0.5), 1) ? kb_62339 : ka_62338); Value T6_62342 = element(get(self, NM(1165), SITE(86073)), name_62341);
if ((!truthy(T6_62342) || ({ Value t143050 = f9554(0.0, sd_62332, i_62329); less(t143050, element(T6_62342, 0.0), 1); }))) {
continue;
}
(void)(b_62330 = ({ const Value t143051 = self; ({ const Value t143052[] = {Value(s2_62337), element(T6_62342, (1.0 + ({ double t143055 = ({ double t143054 = std::floor(({ Value t143053 = f9554(1.0, sd_62332, i_62329); (num(t143053) * (num(lengthOf(T6_62342, SITE(86074))) - 1.0)); })); (t143054 + double(i32(t_62336) >> (u32(1.0) & 31))); }); Jmod(t143055, (num(lengthOf(T6_62342, SITE(86075))) - 1.0)); }))), name_62341, i_62329, Value(t_62336)}; invoke(t143051, NM(222), SITE(86076), t143052, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1735), SITE(86077)), NM(111), SITE(86078)), Value(400.0), 1)) {
(void)({ const Value t143056 = get(self, NM(1735), SITE(86079)); invoke(t143056, NM(530), SITE(86080), nullptr, uint32_t(0)); });
}
(void)({ const Value t143057 = get(self, NM(1735), SITE(86081)); ({ const Value t143058[] = {i_62329, b_62330}; invoke(t143057, NM(76), SITE(86082), t143058, uint32_t(2)); }); });
return b_62330;
}
// longRoof 40529
Value w9588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62489 = c[0]; Value P15_62490 = c[1]; Value a2_62491 = c[2]; Value w_62492 = c[3]; Value eave_62493 = c[4]; Value top3_62494 = c[5]; Value hip_62495 = c[6]; Value col_62496 = c[7]; Value lines7_62497 = c[8]; 
(void)({ const Value t143337 = P15_62490; ({ const Value t143338[] = {listed({listed({Value((num(a2_62491) - 0.6)), eave_62493}), listed({add(a2_62491, hip_62495), top3_62494}), listed({Value((num(add(a2_62491, w_62492)) - num(hip_62495))), top3_62494}), listed({add(add(a2_62491, w_62492), Value(0.6)), eave_62493})}), col_62496}; invoke(t143337, NM(562), SITE(86336), t143338, uint32_t(2)); }); });
if (truthy(lines7_62497)) {
{
Value l_62498 = Value(array());
{ double e_62499 = 1.0;
for (; less(Value(e_62499), lines7_62497, 0); (e_62499 = (e_62499 + 1.0))) {
{
double u_62500 = (e_62499 / num(lines7_62497));
(void)({ const Value t143340 = l_62498; ({ const Value t143341[] = {listed({listed({Value(({ double t143342 = (num(a2_62491) - 0.6); (t143342 + (num(add(hip_62495, Value(0.6))) * u_62500)); })), ({ const Value t143343[] = {eave_62493, top3_62494, Value(u_62500)}; call(G.mix3_265, undefined, t143343, uint32_t(3)); })}), listed({Value(({ Value t143344 = add(add(a2_62491, w_62492), Value(0.6)); (num(t143344) - (num(add(hip_62495, Value(0.6))) * u_62500)); })), ({ const Value t143345[] = {eave_62493, top3_62494, Value(u_62500)}; call(G.mix3_265, undefined, t143345, uint32_t(3)); })})})}; invoke(t143340, NM(2), SITE(86337), t143341, uint32_t(1)); }); });
}
} }
(void)({ const Value t143346 = P15_62490; ({ const Value t143347[] = {l_62498, ({ const Value t143348 = K2_62489; ({ const Value t143349[] = {({ const Value t143350 = K2_62489; ({ const Value t143351[] = {get(get(K2_62489, NM(207), SITE(86338)), NM(104), SITE(86339)), G.BLACK5_1191, Value(0.4)}; invoke(t143350, NM(556), SITE(86340), t143351, uint32_t(3)); }); }), Value(0.3)}; invoke(t143348, NM(555), SITE(86341), t143349, uint32_t(2)); }); }), Value(0.6)}; invoke(t143346, NM(210), SITE(86342), t143347, uint32_t(3)); }); });
}
}
return undefined;
}
// h 42107
Value w9726(const Call& c) { (void)c;     Value o_63362 = c[0]; 
return Value((4.45 + ((18.6 - num(o_63362)) * 0.052)));
}
// function 42164
Value w9758(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_63404 = c.fn->held_()[0];   
return (truthy(get(S44_63404, NM(654), SITE(87859))) ? ({ const Value t145716[] = {S44_63404, Value((num(({ Value t145717 = get(S44_63404, NM(1085), SITE(87856)); add(t145717, get(S44_63404, NM(1086), SITE(87857))); })) / 2.0))}; call(G.slabTop_1271, undefined, t145716, uint32_t(2)); }) : ({ const Value t145718[] = {S44_63404, get(S44_63404, NM(1085), SITE(87858))}; call(G.slabTop_1271, undefined, t145718, uint32_t(2)); }));
}
// tw 45143
Value f9984(double a2_64869, double b_64870, double d_64871, double h4_64872, double c2_64873, Value P15_64865, Value w_64866, Value s2_64867) { 
(void)({ const Value t150068 = P15_64865; ({ const Value t150069[] = {Value(a2_64869), Value(b_64870), Value(d_64871), Value(h4_64872), w_64866}; invoke(t150068, NM(570), SITE(90829), t150069, uint32_t(5)); }); });
(void)({ const Value t150070 = P15_64865; ({ const Value t150071[] = {listed({listed({Value((a2_64869 - 0.7)), Value((b_64870 + h4_64872))}), listed({Value((a2_64869 + (d_64871 / 2.0))), Value(((b_64870 + h4_64872) + c2_64873))}), listed({Value(((a2_64869 + d_64871) + 0.7)), Value((b_64870 + h4_64872))})}), ({ const Value t150072 = P15_64865; ({ const Value t150073[] = {s2_64867}; invoke(t150072, NM(565), SITE(90830), t150073, uint32_t(1)); }); })}; invoke(t150070, NM(562), SITE(90831), t150071, uint32_t(2)); }); });
return undefined;
}
// conveyor 45294
Value w9990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64952 = c[0]; Value i_64953 = c[1]; Value T6_64954 = c[2]; 
Value P15_64955 = f477(K2_64952, T6_64954, made(SHAPE(272), {Value((less(({ const Value t150330 = T6_64954; ({ const Value t150331[] = {Value(1.0)}; invoke(t150330, NM(61), SITE(90972), t150331, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64956 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_64958 = 26.0; double a0_64959 = (-250.0); double a1_64960 = 250.0; Value up6_64961 = Value(array()); Value lo_64962 = Value(array());
{ double e_64964 = 0.0;
for (; (e_64964 <= n3_64958); (e_64964 = (e_64964 + 1.0))) {
{
Value a2_64965 = ({ const Value t150333[] = {Value(a0_64959), Value(a1_64960), Value((e_64964 / n3_64958))}; call(G.mix3_265, undefined, t150333, uint32_t(3)); });
(void)({ const Value t150334 = up6_64961; ({ const Value t150335[] = {listed({a2_64965, Value((f9991(a2_64965) + 11.0))})}; invoke(t150334, NM(2), SITE(90973), t150335, uint32_t(1)); }); });
(void)({ const Value t150336 = lo_64962; ({ const Value t150337[] = {listed({a2_64965, Value((f9991(a2_64965) - 3.0))})}; invoke(t150336, NM(2), SITE(90974), t150337, uint32_t(1)); }); });
}
} }
(void)({ const Value t150338 = P15_64955; ({ const Value t150339[] = {up6_64961, lo_64962, Value(40.0), q2_64956, Value(0.9)}; invoke(t150338, NM(571), SITE(90975), t150339, uint32_t(5)); }); });
(void)({ const Value t150340 = P15_64955; ({ const Value t150341[] = {listed({up6_64961, lo_64962, ({ const Value t150342 = up6_64961; ({ const Value t150343[] = {Value(function(w9992, "", 1, {}, 2))}; invoke(t150342, NM(16), SITE(90976), t150343, uint32_t(1)); }); })}), q2_64956, Value(Jmax(1.1, (2.0 * num(get(T6_64954, NM(302), SITE(90977))))))}; invoke(t150340, NM(210), SITE(90978), t150341, uint32_t(3)); }); });
for (Walk t150344(listed({Value((-140.0)), Value(110.0)})); t150344.next();) { Value a2_64968 = t150344.now();
{
(void)({ const Value t150345 = P15_64955; ({ const Value t150346[] = {listed({listed({Value((num(a2_64968) - 24.0)), Value(0.0)}), listed({Value((num(a2_64968) - 4.0)), Value((f9991(a2_64968) - 3.0))})}), listed({listed({add(a2_64968, Value(24.0)), Value(0.0)}), listed({add(a2_64968, Value(4.0)), Value((f9991(a2_64968) - 3.0))})}), Value(5.0), q2_64956, Value(1.2)}; invoke(t150345, NM(571), SITE(90979), t150346, uint32_t(5)); }); });
(void)({ const Value t150347 = P15_64955; ({ const Value t150348[] = {Value((num(a2_64968) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t150347, NM(476), SITE(90980), t150348, uint32_t(5)); }); });
}
}
(void)({ const Value t150349 = P15_64955; ({ const Value t150350[] = {Value(250.0), Value((f9991(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_64956}; invoke(t150349, NM(563), SITE(90981), t150350, uint32_t(6)); }); });
(void)({ const Value t150351 = P15_64955; ({ const Value t150352[] = {Value((a0_64959 - 20.0)), Value((f9991(Value(a0_64959)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t150351, NM(476), SITE(90982), t150352, uint32_t(5)); }); });
(void)({ const Value t150353 = P15_64955; ({ const Value t150354[] = {Value((a0_64959 - 18.0)), Value((f9991(Value(a0_64959)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_64953, NM(492), SITE(90983)), made(SHAPE(513), {Value(1.0)})}; invoke(t150353, NM(569), SITE(90984), t150354, uint32_t(10)); }); });
(void)({ const Value t150355 = P15_64955; ({ const Value t150356[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t150355, NM(562), SITE(90985), t150356, uint32_t(2)); }); });
{ double e_64969 = 0.0;
for (; (e_64969 < 12.0); (e_64969 = (e_64969 + 1.0))) {
(void)({ const Value t150358 = P15_64955; ({ const Value t150359[] = {({ const Value t150360[] = {Value(a0_64959), Value(a1_64960), Value((e_64969 / 11.0))}; call(G.mix3_265, undefined, t150360, uint32_t(3)); }), Value((f9991(({ const Value t150361[] = {Value(a0_64959), Value(a1_64960), Value((e_64969 / 11.0))}; call(G.mix3_265, undefined, t150361, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t150358, NM(133), SITE(90986), t150359, uint32_t(6)); }); });
} }
(void)({ const Value t150362 = P15_64955; ({ const Value t150363[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150362, NM(133), SITE(90987), t150363, uint32_t(4)); }); });
return undefined;
}
// function 45961
Value w10049(const Call& c) { (void)c;     Value __65387 = c[0]; Value s2_65388 = c[1]; 
return ({ const Value t151606 = global(NM(122), SITE(91687)); ({ const Value t151607[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w10050, "", 2, {s2_65388}, 2))}; invoke(t151606, NM(123), SITE(91688), t151607, uint32_t(2)); }); });
}
// has3 46260
Value w10078(const Call& c) { (void)c;     Value K2_65596 = c[0]; Value k_65597 = c[1]; 
return ({ const Value t152104 = element(({ Value t152102 = get(K2_65596, NM(646), SITE(92037)); element(t152102, get(K2_65596, NM(647), SITE(92038))); }), k_65597); truthy(t152104) ? t152104 : element(({ Value t152103 = get(K2_65596, NM(646), SITE(92039)); element(t152103, get(K2_65596, NM(649), SITE(92040))); }), k_65597); });
}
// function 46745
Value w10113(const Call& c) { (void)c;     Value R6_65742 = c[0]; 
return Value((truthy(get(R6_65742, NM(648), SITE(92216))) ? 1.0 : 0.0));
}
// species 48231
Value w10231(const Call& c) { (void)c;     Value r4_66333 = c[0]; 
return (less(r4_66333, Value(0.74), 0) ? listed({TX(537), Value(13.0), Value(25.0)}) : (less(r4_66333, Value(0.93), 0) ? listed({TX(225), Value(11.0), Value(19.0)}) : listed({TX(24), Value(1.5), Value(3.5)})));
}
// function 48522
Value w10243(const Call& c) { (void)c;   const Value r4_66351 = c.fn->held_()[0]; const Value a2_66347 = c.fn->held_()[1]; const Value b_66348 = c.fn->held_()[2]; const Value c2_66349 = c.fn->held_()[3]; Box* n3_66350 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_66352 = c[0]; Value y_66353 = c[1]; 
return add(x_66352, Value(({ double t153883 = (num(y_66353) - num(x_66352)); (t153883 * num(f10242(a2_66347, b_66348, c2_66349, n3_66350))); })));
}
// altaz 49229
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value ha_66358 = c[0]; Value dec_66359 = c[1]; Value lat2_66360 = c[2]; 
double s2_66361 = ((std::sin(num(lat2_66360)) * std::sin(num(dec_66359))) + ((std::cos(num(lat2_66360)) * std::cos(num(dec_66359))) * std::cos(num(ha_66358)))); double el2_66362 = std::asin(num(({ const Value t153887[] = {Value(s2_66361), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t153887, uint32_t(3)); })));
return made(SHAPE(1601), {Value(el2_66362), Value(std::atan2(((-std::cos(num(dec_66359))) * std::sin(num(ha_66358))), ((std::sin(num(dec_66359)) * std::cos(num(lat2_66360))) - ((std::cos(num(dec_66359)) * std::sin(num(lat2_66360))) * std::cos(num(ha_66358))))))});
}
// beside 51379
Value w10400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66845 = c[0]; Value s2_66846 = c[1]; Value v_66847 = c[2]; Value here3_66848 = c[3]; Value off3_66849 = c[4]; 
Value T6_66850 = get(self, NM(790), SITE(93940)); double me_66851 = Jmax(0.0, num(({ const Value t154902 = T6_66850; ({ const Value t154903[] = {get(T6_66850, NM(143), SITE(93941))}; invoke(t154902, NM(159), SITE(93942), t154903, uint32_t(1)); }); })));
for (Walk t154904(get(T6_66850, NM(117), SITE(93943))); t154904.next();) { Value o2_66857 = t154904.now();
if (truthy(({ const bool t154908 = (((less(get(o2_66857, NM(370), SITE(93944)), Value(0.0), 1) && !truthy(get(o2_66857, NM(822), SITE(93945)))) && !truthy(get(o2_66857, NM(780), SITE(93946)))) && !truthy(get(o2_66857, NM(2956), SITE(93947)))); !t154908 ? Value(t154908) : ({ const Value t154907 = get(o2_66857, NM(845), SITE(93948)); truthy(t154907) ? t154907 : ({ const Value t154906 = ({ const Value t154905 = get(o2_66857, NM(1473), SITE(93949)); !truthy(t154905) ? t154905 : get(get(get(T6_66850, NM(4), SITE(93950)), NM(104), SITE(93951)), NM(735), SITE(93952)); }); !truthy(t154906) ? t154906 : Value(less(v_66847, Value(45.0), 1)); }); }); }))) {
{
double d2_66858 = (num(get(o2_66857, NM(103), SITE(93953))) - num(s2_66846)); bool by3_66859 = ((((std::fabs(d2_66858) < 15.0) && less(v_66847, Value(25.0), 1)) && !truthy(off3_66849)) && (std::fabs((num(get(o2_66857, NM(81), SITE(93954))) - me_66851)) > 0.45));
(void)({ const Value t154912 = (by3_66859 ? add(({ const Value t154909 = get(o2_66857, NM(2040), SITE(93955)); truthy(t154909) ? t154909 : Value(0.0); }), dt_66845) : Value(Jmax(0.0, ({ Value t154911 = ({ const Value t154910 = get(o2_66857, NM(2040), SITE(93956)); truthy(t154910) ? t154910 : Value(0.0); }); (num(t154911) - (num(dt_66845) * 2.0)); })))); set(o2_66857, NM(2040), t154912, SITE(93957)); t154912; });
if (truthy(({ const Value t154920 = ({ const Value t154919 = ({ const Value t154918 = ({ const Value t154917 = ({ const Value t154916 = ({ const Value t154914 = ({ const Value t154913 = get(self, NM(680), SITE(93958)); truthy(t154913) ? t154913 : get(o2_66857, NM(2493), SITE(93959)); }); truthy(t154914) ? t154914 : off3_66849; }); truthy(t154916) ? t154916 : Value(({ Value t154915 = get(T6_66850, NM(502), SITE(93960)); less(t154915, get(self, NM(2334), SITE(93961)), 0); })); }); truthy(t154917) ? t154917 : Value(less(v_66847, Value(25.0), 0)); }); truthy(t154918) ? t154918 : Value((std::fabs(d2_66858) > 35.0)); }); truthy(t154919) ? t154919 : Value((std::fabs((num(get(o2_66857, NM(296), SITE(93962))) - num(v_66847))) > 9.0)); }); truthy(t154920) ? t154920 : get(self, NM(2970), SITE(93963)); }))) {
continue;
}
bool may_66860 = (equal(get(here3_66848, NM(733), SITE(93964)), Value(0.0)) || (!truthy(get(get(get(T6_66850, NM(4), SITE(93965)), NM(104), SITE(93966)), NM(735), SITE(93967))) && equal(get(o2_66857, NM(845), SITE(93968)), TX(11821))));
if (((!may_66860 || !((less(get(self, NM(791), SITE(93969)), Value(0.5), 1) && less(get(o2_66857, NM(1236), SITE(93970)), Value(2.0), 1)) || less(get(o2_66857, NM(2040), SITE(93971)), Value(1.5), 1))) || (less(get(o2_66857, NM(2980), SITE(93972)), Value(100000000.0), 0) && ({ Value t154921 = get(o2_66857, NM(2980), SITE(93973)); less(t154921, Value((num(v_66847) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t154926 = made(SHAPE(1621), {o2_66857, ({ const Value t154922 = self; ({ const Value t154923[] = {Value(2000.0), Value(6000.0)}; invoke(t154922, NM(664), SITE(93974), t154923, uint32_t(2)); }); }), ({ const Value t154924 = self; ({ const Value t154925[] = {Value(6.0), Value(10.0)}; invoke(t154924, NM(664), SITE(93975), t154925, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_66847}); set(self, NM(680), t154926, SITE(93976)); t154926; });
(void)({ const Value t154928 = o2_66857; Value t154927 = get(t154928, NM(1113), SITE(93977)); if (!truthy(t154927)) { t154927 = get(o2_66857, NM(1473), SITE(93979)); set(t154928, NM(1113), t154927, SITE(93978)); } t154927; });
({ const Value t154929 = get(self, NM(1972), SITE(93980)); const Value t154931 = get(t154929, NM(680), SITE(93981)); const double t154932 = (num(t154931) + 1.0); set(t154929, NM(680), Value(t154932), SITE(93982)); t154932; });
}
}
}
Value r4_66852 = get(self, NM(680), SITE(93983));
(void)({ const bool t154933 = !!truthy(r4_66852); set(self, NM(2971), Value(t154933), SITE(93984)); t154933; });
if (!truthy(r4_66852)) {
return undefined;
}
Value o_66853 = get(r4_66852, NM(171), SITE(93985)); double d_66854 = (num(get(o_66853, NM(103), SITE(93986))) - num(s2_66846));
(void)({ const Value t154934 = r4_66852; const Value t154936 = get(t154934, NM(174), SITE(93987)); const Value t154937 = add(t154936, dt_66845); set(t154934, NM(174), t154937, SITE(93988)); t154937; });
(void)({ const Value t154938 = r4_66852; const Value t154940 = get(t154938, NM(12), SITE(93989)); const double t154941 = (num(t154940) - (num(v_66847) * num(dt_66845))); set(t154938, NM(12), Value(t154941), SITE(93990)); t154941; });
(void)({ const Value t154942 = ((std::fabs(d_66854) > 70.0) ? add(get(r4_66852, NM(1571), SITE(93991)), dt_66845) : Value(0.0)); set(r4_66852, NM(1571), t154942, SITE(93992)); t154942; });
(void)({ const double t154943 = Jmax(num(get(r4_66852, NM(296), SITE(93993))), num(v_66847)); set(r4_66852, NM(296), Value(t154943), SITE(93994)); t154943; });
if ((!truthy(get(r4_66852, NM(271), SITE(93995))) && (less(get(T6_66850, NM(1314), SITE(93996)), Value(7.0), 0) || (equal(get(T6_66850, NM(792), SITE(93997)), Value(1.0)) && (me_66851 < 0.5))))) {
(void)({ const double t154945 = ((((d_66854 > (-3.0)) && ({ Value t154944 = get(o_66853, NM(440), SITE(93998)); less(t154944, add(v_66847, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r4_66852, NM(271), Value(t154945), SITE(93999)); t154945; });
} else {
if (truthy(({ const Value t154947 = ({ const Value t154946 = get(r4_66852, NM(271), SITE(94000)); !truthy(t154946) ? t154946 : Value(less(get(T6_66850, NM(1314), SITE(94001)), Value(9.0), 1)); }); !truthy(t154947) ? t154947 : Value((std::fabs((num(get(T6_66850, NM(792), SITE(94002))) - me_66851)) < 0.1)); }))) {
(void)({ const double t154948 = 0.0; set(r4_66852, NM(271), Value(t154948), SITE(94003)); t154948; });
}
}
Value x_66855 = ({ const Value t154949 = get(r4_66852, NM(271), SITE(94004)); truthy(t154949) ? t154949 : Value(((4.5 * std::sin((num(get(r4_66852, NM(174), SITE(94005))) * 0.42))) + 1.5)); });
(void)({ const Value t154953 = ({ Value t154952 = ({ Value t154951 = ({ const Value t154950[] = {Value((0.11 * (num(x_66855) - d_66854))), Value((-2.4)), Value(2.4)}; call(G.clamp4_264, undefined, t154950, uint32_t(3)); }); add(t154951, Value((0.6 * (num(v_66847) - num(get(o_66853, NM(296), SITE(94006))))))); }); add(t154952, Value((0.5 * num(get(self, NM(791), SITE(94007)))))); }); set(o_66853, NM(2690), t154953, SITE(94008)); t154953; });
(void)({ const bool t154954 = (equal(get(o_66853, NM(776), SITE(94009)), Value(1.0)) && (me_66851 < 0.5)); set(o_66853, NM(1123), Value(t154954), SITE(94010)); t154954; });
if (truthy(({ const bool t154958 = ((!truthy(get(r4_66852, NM(2237), SITE(94011))) && ({ Value t154955 = get(o_66853, NM(2040), SITE(94012)); less(t154955, get(r4_66852, NM(1320), SITE(94013)), 3); })) && !truthy(get(r4_66852, NM(271), SITE(94014)))); !t154958 ? Value(t154958) : ({ const Value t154956 = get(T6_66850, NM(1446), SITE(94015)); ({ const Value t154957[] = {o_66853, Value(3.0), TX(3433)}; invoke(t154956, NM(2942), SITE(94016), t154957, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t154959 = true; set(r4_66852, NM(2237), Value(t154959), SITE(94017)); t154959; });
(void)({ const double t154960 = 0.5; set(o_66853, NM(66), Value(t154960), SITE(94018)); t154960; });
(void)({ const double t154961 = 2.2; set(o_66853, NM(805), Value(t154961), SITE(94019)); t154961; });
({ const Value t154962 = get(self, NM(1972), SITE(94020)); const Value t154964 = get(t154962, NM(432), SITE(94021)); const double t154965 = (num(t154964) + 1.0); set(t154962, NM(432), Value(t154965), SITE(94022)); t154965; });
(void)({ const double t154969 = ({ Value t154968 = get(r4_66852, NM(12), SITE(94023)); Jmin(num(t154968), num(({ const Value t154966 = self; ({ const Value t154967[] = {Value(1200.0), Value(3500.0)}; invoke(t154966, NM(664), SITE(94024), t154967, uint32_t(2)); }); }))); }); set(r4_66852, NM(12), Value(t154969), SITE(94025)); t154969; });
(void)({ const Value t154973 = ({ Value t154972 = get(T6_66850, NM(502), SITE(94026)); add(t154972, ({ const Value t154970 = self; ({ const Value t154971[] = {Value(240.0), Value(540.0)}; invoke(t154970, NM(664), SITE(94027), t154971, uint32_t(2)); }); })); }); set(self, NM(2334), t154973, SITE(94028)); t154973; });
}
}
bool sign4_66856 = (less(get(o_66853, NM(2980), SITE(94029)), Value(100000000.0), 0) && ({ double t154977 = std::sqrt(({ double t154976 = Jpow(num(get(o_66853, NM(2980), SITE(94030))), 2.0); (t154976 + ({ double t154975 = (2.0 * num(get(o_66853, NM(840), SITE(94031)))); (t154975 * Jmax(0.0, ({ Value t154974 = get(o_66853, NM(2981), SITE(94032)); (num(t154974) - num(get(o_66853, NM(103), SITE(94033)))); }))); })); })); less(Value(t154977), add(get(o_66853, NM(296), SITE(94034)), Value(3.0)), 0); }));
if (truthy(({ const Value t154987 = ({ const Value t154984 = ({ const Value t154983 = ({ const Value t154982 = ({ const Value t154981 = ({ const Value t154980 = ({ const bool t154979 = sign4_66856; t154979 ? Value(t154979) : ({ const Value t154978 = get(here3_66848, NM(733), SITE(94035)); !truthy(t154978) ? t154978 : get(get(get(T6_66850, NM(4), SITE(94036)), NM(104), SITE(94037)), NM(735), SITE(94038)); }); }); truthy(t154980) ? t154980 : Value(less(get(r4_66852, NM(12), SITE(94039)), Value(0.0), 0)); }); truthy(t154981) ? t154981 : Value(less(get(r4_66852, NM(1571), SITE(94040)), Value(3.0), 1)); }); truthy(t154982) ? t154982 : Value(less(v_66847, Value(22.0), 0)); }); truthy(t154983) ? t154983 : Value((less(v_66847, Value((num(get(r4_66852, NM(296), SITE(94041))) - 5.0)), 0) && !truthy(get(r4_66852, NM(271), SITE(94042))))); }); truthy(t154984) ? t154984 : off3_66849; }); truthy(t154987) ? t154987 : Value(!truthy(({ const Value t154985 = get(T6_66850, NM(117), SITE(94043)); ({ const Value t154986[] = {o_66853}; invoke(t154985, NM(443), SITE(94044), t154986, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t154988 = ({ 0.0; undefined; }); set(o_66853, NM(2690), t154988, SITE(94045)); t154988; });
(void)({ const bool t154989 = false; set(o_66853, NM(1123), Value(t154989), SITE(94046)); t154989; });
(void)({ const bool t154990 = true; set(o_66853, NM(2493), Value(t154990), SITE(94047)); t154990; });
Value to2_66861 = ((({ double t154991 = (num(get(o_66853, NM(13), SITE(94048))) * 0.95); less(Value(t154991), add(v_66847, Value(7.0)), 1); }) && (d_66854 > (-8.0))) ? add(v_66847, Value(9.0)) : Value((num(v_66847) - 7.0))); double lim9_66862 = (num(get(here3_66848, NM(733), SITE(94049))) / 3.6);
if ((!sign4_66856 && less(get(r4_66852, NM(1571), SITE(94050)), Value(3.0), 2))) {
{
(void)({ const double t154992 = Jmin(num(get(o_66853, NM(440), SITE(94051))), num(to2_66861)); set(o_66853, NM(735), Value(t154992), SITE(94052)); t154992; });
if (truthy(({ const double t154993 = lim9_66862; !truthy(t154993) ? Value(t154993) : Value(equal(get(o_66853, NM(845), SITE(94053)), TX(11821))); }))) {
(void)({ const Value t154995 = ({ const Value t154994[] = {Value((num(to2_66861) / lim9_66862)), Value(1.0), Value(2.4)}; call(G.clamp4_264, undefined, t154994, uint32_t(3)); }); set(o_66853, NM(159), t154995, SITE(94054)); t154995; });
}
}
}
(void)({ const double t154996 = 0.0; set(o_66853, NM(1307), Value(t154996), SITE(94055)); t154996; });
(void)({ const Value t154997 = null; set(self, NM(680), t154997, SITE(94056)); t154997; });
(void)({ const bool t154998 = false; set(self, NM(2971), Value(t154998), SITE(94057)); t154998; });
(void)({ const double t155000 = ({ Value t154999 = get(self, NM(2334), SITE(94058)); Jmax(num(t154999), num(add(get(T6_66850, NM(502), SITE(94059)), Value(60.0)))); }); set(self, NM(2334), Value(t155000), SITE(94060)); t155000; });
}
}
return undefined;
}
// stage 51818
Value w10449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67092 = c[0]; Value v_67093 = c[1]; Value st6_67094 = c[2]; Value hit3_67095 = c[3]; Value tail4_67096 = c[4]; Value three3_67097 = c[5]; 
if (truthy(({ const Value t155579 = self; ({ const Value t155580[] = {s2_67092}; invoke(t155579, NM(1719), SITE(94700), t155580, uint32_t(1)); }); }))) {
return Value(false);
}
Value T6_67098 = get(self, NM(790), SITE(94701)); Value l_67099 = get(T6_67098, NM(117), SITE(94702)); Value P15_67100 = ({ const Value t155581 = get(T6_67098, NM(474), SITE(94703)); ({ const Value t155582[] = {add(s2_67092, Value(200.0))}; invoke(t155581, NM(81), SITE(94704), t155582, uint32_t(1)); }); }); double top3_67101 = (truthy(get(P15_67100, NM(733), SITE(94708))) ? ({ double t155583 = (num(get(P15_67100, NM(733), SITE(94705))) / 3.6); (t155583 * num(element(get(get(T6_67098, NM(790), SITE(94706)), NM(159), SITE(94707)), 0.0))); }) : 99.0); double u_67102 = Jmin(top3_67101, ({ Value t155587 = ({ const Value t155584 = T6_67098; ({ const Value t155585[] = {P15_67100}; invoke(t155584, NM(2158), SITE(94709), t155585, uint32_t(1)); }); }); (num(t155587) * (0.9 + (0.15 * num(({ const Value t155586 = self; invoke(t155586, NM(1383), SITE(94710), nullptr, uint32_t(0)); }))))); })); double at19_67103 = ({ double t155588 = (num(tail4_67096) * (truthy(three3_67097) ? 0.55 : 1.0)); (t155588 + (truthy(three3_67097) ? 0.0 : 0.7)); }); double tm_67104 = Jmax(at19_67103, ({ double t155589 = (G.FAR_1677 + 6.0); (t155589 / num(add(v_67093, Value(u_67102)))); }));
if (truthy(({ const bool t155592 = less(Value(tm_67104), add(tail4_67096, Value((truthy(three3_67097) ? (-0.4) : 1.1))), 1); t155592 ? Value(t155592) : ({ const Value t155590 = l_67099; ({ const Value t155591[] = {Value(function(w10450, "", 1, {s2_67092, v_67093}, 2))}; invoke(t155590, NM(73), SITE(94711), t155591, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_67105 = add(add(s2_67092, Value((tm_67104 * num(add(v_67093, Value(u_67102)))))), Value(5.0));
if (!truthy(({ const Value t155593 = self; ({ const Value t155594[] = {s2_67092, add(x_67105, Value(60.0)), get(P15_67100, NM(733), SITE(94712))}; invoke(t155593, NM(1662), SITE(94713), t155594, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t155601 = !truthy(({ const Value t155595 = self; ({ const Value t155596[] = {s2_67092, add(x_67105, Value(60.0))}; invoke(t155595, NM(2996), SITE(94714), t155596, uint32_t(2)); }); })); t155601 ? Value(t155601) : ({ const Value t155599 = ({ const Value t155597 = get(T6_67098, NM(4), SITE(94715)); ({ const Value t155598[] = {Value((num(x_67105) - 60.0)), add(x_67105, Value(60.0))}; invoke(t155597, NM(100), SITE(94716), t155598, uint32_t(2)); }); }); ({ const Value t155600[] = {Value(function(w10451, "", 1, {}, 2))}; invoke(t155599, NM(73), SITE(94717), t155600, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_67109 = (num(lengthOf(l_67099, SITE(94718))) - 1.0);
for (; (i_67109 >= 0.0); (i_67109 = (i_67109 - 1.0))) {
if ((((less(get(element(l_67099, i_67109), NM(370), SITE(94719)), Value(0.0), 0) && !truthy(get(element(l_67099, i_67109), NM(780), SITE(94720)))) && less(get(element(l_67099, i_67109), NM(103), SITE(94721)), s2_67092, 1)) && ({ Value t155603 = get(element(l_67099, i_67109), NM(103), SITE(94722)); less(t155603, add(x_67105, Value(90.0)), 0); }))) {
(void)({ const Value t155604 = l_67099; ({ const Value t155605[] = {Value(i_67109), Value(1.0)}; invoke(t155604, NM(526), SITE(94723), t155605, uint32_t(2)); }); });
}
} }
Value o_67106 = ({ const Value t155606 = T6_67098; ({ const Value t155607[] = {x_67105, Value((-1.0)), ({ const Value t155608 = get(T6_67098, NM(4), SITE(94724)); ({ const Value t155609[] = {x_67105, Value(0.0)}; invoke(t155608, NM(81), SITE(94725), t155609, uint32_t(2)); }); }), Value(0.0), get(st6_67094, NM(1510), SITE(94726)), null, Value(function(w10452, "", 1, {Value(u_67102)}, 2))}; invoke(t155606, NM(307), SITE(94727), t155607, uint32_t(7)); }); });
if ((!truthy(o_67106) || (u_67102 < 11.0))) {
{
if (truthy(o_67106)) {
(void)({ const Value t155610 = l_67099; ({ const Value t155611[] = {({ const Value t155612 = l_67099; ({ const Value t155613[] = {o_67106}; invoke(t155612, NM(229), SITE(94728), t155613, uint32_t(1)); }); }), Value(1.0)}; invoke(t155610, NM(526), SITE(94729), t155611, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t155614 = regex(TX(11823), ""); ({ const Value t155615[] = {get(o_67106, NM(152), SITE(94730))}; invoke(t155614, NM(72), SITE(94731), t155615, uint32_t(1)); }); }))) {
{
(void)({ const Value t155616 = l_67099; ({ const Value t155617[] = {({ const Value t155618 = l_67099; ({ const Value t155619[] = {o_67106}; invoke(t155618, NM(229), SITE(94732), t155619, uint32_t(1)); }); }), Value(1.0)}; invoke(t155616, NM(526), SITE(94733), t155617, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t155620 = u_67102; set(o_67106, NM(296), Value(t155620), SITE(94734)); t155620; });
(void)({ const Value t155621 = made(SHAPE(1630), {o_67106, hit3_67095, add(get(T6_67098, NM(502), SITE(94735)), Value(tm_67104)), Value(u_67102), three3_67097, Value(top3_67101)}); set(self, NM(1245), t155621, SITE(94736)); t155621; });
({ const Value t155622 = get(self, NM(1972), SITE(94737)); const Value t155624 = get(t155622, NM(1049), SITE(94738)); const double t155625 = (num(t155624) + 1.0); set(t155622, NM(1049), Value(t155625), SITE(94739)); t155625; });
(void)({ const Value t155628 = ({ const Value t155626 = self; ({ const Value t155627[] = {st6_67094}; invoke(t155626, NM(597), SITE(94740), t155627, uint32_t(1)); }); }); set(self, NM(113), t155628, SITE(94741)); t155628; });
return Value(true);
}
// tailWay 52197
Value w10480(const Call& c) { Globals& G = *now_; (void)c;     Value o_67246 = c[0]; 
Value p_67247 = ({ const Value t156007[] = {o_67246}; call(G.partsOf_1688, undefined, t156007, uint32_t(1)); });
return Value((truthy(({ Value t156009; t156009 = ({ const Value t156010 = p_67247; if (t156010.none()) goto L156008; element(t156010, 1.0); }); L156008: t156009; })) ? (num(get(element(p_67247, 1.0), NM(85), SITE(95144))) * 0.6) : 0.0));
}
// soonAt 53630
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value y_68004 = c[0]; Value u_68005 = c[1]; Value to2_68006 = c[2]; Value rate_68007 = c[3]; Value t_68008 = c[4]; 
double a2_68009 = Jmin(num(t_68008), 0.3); Value x_68010 = add(y_68004, Value((num(u_68005) * a2_68009))); double r4_68011 = (num(rate_68007) * (num(t_68008) - a2_68009));
return add(x_68010, ({ const Value t158024[] = {Value((num(to2_68006) - num(x_68010))), Value((-r4_68011)), Value(r4_68011)}; call(G.clamp4_264, undefined, t158024, uint32_t(3)); }));
}
// takes 54441
Value w10667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68345 = c[0]; Value D11_68346 = c[1]; Value up6_68347 = c[2]; Value u0_68348 = c[3]; 
double acc_68349 = (less(get(o_68345, NM(85), SITE(98355)), Value(6.0), 1) ? 0.8 : 1.6); double w_68350 = Jmax(0.0, Jmin(num(up6_68347), num(u0_68348))); double t_68351 = ((num(up6_68347) - w_68350) / acc_68349); double x_68352 = ((num(add(up6_68347, Value(w_68350))) / 2.0) * t_68351); double T6_68353 = (less(Value(x_68352), D11_68346, 1) ? ((std::sqrt(((w_68350 * w_68350) + ((2.0 * acc_68349) * num(D11_68346)))) - w_68350) / acc_68349) : (t_68351 + ((num(D11_68346) - x_68352) / num(up6_68347))));
return listed({Value(T6_68353), Value((truthy(({ const Value t159144[] = {o_68345}; call(G.slimmer_1759, undefined, t159144, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t159142[] = {made(SHAPE(1664), {get(o_68345, NM(85), SITE(98356)), ({ Value t159143 = get(o_68345, NM(296), SITE(98357)); add(t159143, Value((num(up6_68347) * 0.6))); })})}; call(G.slide_1707, undefined, t159142, uint32_t(1)); }))))))))});
}
// beasts 54798
Value w10701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68519 = null;
for (Walk t159637(get(self, NM(2984), SITE(99004))); t159637.next();) { Value h4_68520 = t159637.now();
if (truthy(({ const Value t159639 = ({ const Value t159638 = get(h4_68520, NM(491), SITE(99005)); !truthy(t159638) ? t159638 : Value(!truthy(get(h4_68520, NM(189), SITE(99006)))); }); !truthy(t159639) ? t159639 : get(h4_68520, NM(1219), SITE(99007)); }))) {
{
double d_68521 = (({ double t159642 = ({ double t159641 = ({ Value t159640 = get(h4_68520, NM(103), SITE(99008)); (num(t159640) - num(get(h4_68520, NM(295), SITE(99009)))); }); (t159641 - num(get(self, NM(103), SITE(99010)))); }); (t159642 - (num(get(self, NM(85), SITE(99011))) / 2.0)); }) - 4.0);
if ((((d_68521 > (-3.0)) && (d_68521 < 520.0)) && (!truthy(r4_68519) || less(Value(d_68521), get(r4_68519, NM(550), SITE(99012)), 0)))) {
(void)(r4_68519 = made(SHAPE(1668), {Value(Jmax(d_68521, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r4_68519;
}
// ground 54839
Value w10705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68533 = c[0]; Value v_68534 = c[1]; 
Value E2_68535 = get(self, NM(588), SITE(99052)); double l_68536 = (num(get(self, NM(85), SITE(99053))) / 2.0); double d_68537 = (less(v_68534, Value(0.0), 0) ? (-1.0) : 1.0); double far8_68538 = ((l_68536 + 6.0) + (std::fabs(num(v_68534)) * 3.2));
double y_68539 = 9.0;
{ double x_68540 = (-l_68536);
for (; ; (void)(x_68540 = Jmin(far8_68538, (x_68540 + 9.0)))) {
{
Value X_68541 = add(s2_68533, Value((d_68537 * x_68540)));
(void)(y_68539 = ({ double t159672 = y_68539; Jmin(t159672, (num(({ Value t159671 = add(Value(0.95), get(({ const Value t159667 = get(self, NM(4), SITE(99054)); ({ const Value t159668[] = {X_68541}; invoke(t159667, NM(497), SITE(99055), t159668, uint32_t(1)); }); }), NM(203), SITE(99056))); add(t159671, (truthy(E2_68535) ? ({ const Value t159669 = E2_68535; ({ const Value t159670[] = {X_68541, Value(1.0)}; invoke(t159669, NM(1407), SITE(99057), t159670, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); }));
if ((x_68540 >= far8_68538)) {
break;
}
}
} }
return Value(Jmin(0.0, ((-(({ double t159674 = y_68539; (t159674 - num(({ const Value t159673[] = {self}; call(G.halfOf_1700, undefined, t159673, uint32_t(1)); }))); }) + 0.95)) / 2.4)));
}
// times 56034
Value w10740(const Call& c) { (void)c;     Value c2_68847 = c[0]; Value k_68848 = c[1]; 
return listed({Value((num(element(c2_68847, 0.0)) * num(k_68848))), Value((num(element(c2_68847, 1.0)) * num(k_68848))), Value((num(element(c2_68847, 2.0)) * num(k_68848)))});
}
// worn2 56036
Value w10741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68849 = c[0]; Value k_68850 = c[1]; 
double x_68851 = Jmod(num(s2_68849), G.LOOP_1833);
return Value(({ double t160863 = ({ double t160861 = (0.5 + (0.23 * num(({ const Value t160859[] = {Value(((x_68851 * 0.83) + (num(k_68850) * 2.1)))}; call(G.sin2_1825, undefined, t160859, uint32_t(1)); })))); (t160861 + (0.15 * num(({ const Value t160860[] = {Value(((x_68851 * 0.197) + (num(k_68850) * 4.3)))}; call(G.sin2_1825, undefined, t160860, uint32_t(1)); })))); }); (t160863 + (0.12 * num(({ const Value t160862[] = {Value(((x_68851 * 2.17) + (num(k_68850) * 1.3)))}; call(G.sin2_1825, undefined, t160862, uint32_t(1)); })))); }));
}
// function 56427
Value w10829(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69279 = c.fn->held_()[0]; const Value dirt2_69286 = c.fn->held_()[1]; const Value j_69278 = c.fn->held_()[2]; const Value line10_69283 = c.fn->held_()[3];  Value h4_69292 = c[0]; 
Value X_69293 = add(S03_69279, Value(({ Value t161664 = ({ const Value t161663[] = {Value(0.0)}; call(h4_69292, undefined, t161663, uint32_t(1)); }); (num(t161664) * G.CELL6_1813); })));
double n3_69294 = double(i32((10.0 + (12.0 * num(({ const Value t161665[] = {Value(1.0)}; call(h4_69292, undefined, t161665, uint32_t(1)); }))))) | i32(0.0)); double c2_69295 = (less(({ const Value t161666[] = {Value(2.0)}; call(h4_69292, undefined, t161666, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_288); double u_69296 = (0.55 + (0.28 * num(({ const Value t161667[] = {Value(3.0)}; call(h4_69292, undefined, t161667, uint32_t(1)); }))));
if ((!truthy(({ const Value t161668[] = {X_69293}; call(dirt2_69286, undefined, t161668, uint32_t(1)); })) || !truthy(({ const Value t161669[] = {add(X_69293, Value((n3_69294 * u_69296)))}; call(dirt2_69286, undefined, t161669, uint32_t(1)); })))) {
return undefined;
}
{ double i_69297 = 0.0;
for (; (i_69297 < n3_69294); (i_69297 = (i_69297 + 1.0))) {
{
Value m3_69298 = ({ const Value t161671[] = {Value(((M_PI * (i_69297 + 0.5)) / n3_69294))}; call(G.sin2_1825, undefined, t161671, uint32_t(1)); }); double a2_69299 = ({ double t161674 = (1.5 * (0.5 + (0.5 * num(m3_69298)))); (t161674 * (0.8 + (0.3 * num(({ const Value t161672 = self; ({ const Value t161673[] = {Value(207.0), j_69278, Value(i_69297)}; invoke(t161672, NM(140), SITE(100887), t161673, uint32_t(3)); }); }))))); });
(void)({ const Value t161675[] = {listed({listed({X_69293, Value((c2_69295 - a2_69299))}), listed({({ Value t161678 = X_69293; add(t161678, Value(((num(({ const Value t161676 = self; ({ const Value t161677[] = {Value(208.0), j_69278, Value(i_69297)}; invoke(t161676, NM(140), SITE(100888), t161677, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_69295 + (a2_69299 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1681), {Value(1.0)})}; call(line10_69283, undefined, t161675, uint32_t(4)); });
(void)(X_69293 = ({ Value t161681 = X_69293; add(t161681, Value((u_69296 * (0.85 + (0.3 * num(({ const Value t161679 = self; ({ const Value t161680[] = {Value(209.0), j_69278, Value(i_69297)}; invoke(t161679, NM(140), SITE(100889), t161680, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// fan 56635
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value t_69470 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t161982[] = {Value((num(t_69470) * 13.0))}; call(G.sin3_1842, undefined, t161982, uint32_t(1)); })))))}), G.E_1856, Value((-0.04)), Value((-0.12))});
}
// up 56676
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value t_69497 = c[0]; 
return made(SHAPE(1046), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t162045[] = {Value((num(t_69497) * 20.0))}; call(G.sin3_1842, undefined, t162045, uint32_t(1)); })))))});
}
// low 56691
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value t_69506 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t162057[] = {Value((num(t_69506) * 4.0))}; call(G.sin3_1842, undefined, t162057, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// skate 56739
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value t_69543 = c[0]; 
return made(SHAPE(1731), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t162120[] = {Value((num(t_69543) * 2.0))}; call(G.sin3_1842, undefined, t162120, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// function 57886
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value __69668 = c[0]; Value i_69669 = c[1]; 
double x_69670 = ((-0.8) + (1.45 * num(({ const Value t162324[] = {Value(5.0), i_69669}; call(G.hash_268, undefined, t162324, uint32_t(2)); })))); double y_69671 = (0.42 + (0.58 * num(({ const Value t162325[] = {Value(6.0), i_69669}; call(G.hash_268, undefined, t162325, uint32_t(2)); })))); double r4_69672 = (0.016 + (0.05 * Jpow(num(({ const Value t162326[] = {Value(7.0), i_69669}; call(G.hash_268, undefined, t162326, uint32_t(2)); })), 2.0)));
return glue({TX(89), Value((x_69670 - r4_69672)), TX(67), Value(y_69671), TX(72), Value(r4_69672), TX(67), Value(r4_69672), TX(2757), Value((2.0 * r4_69672)), TX(11853), Value(r4_69672), TX(67), Value(r4_69672), TX(2757), Value(((-2.0) * r4_69672)), TX(11854)});
}
// function 60998
Value w11089(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70037 = c[0]; 
return ({ const Value t163015 = ({ const Value t163013 = get(self, NM(1555), SITE(101500)); ({ const Value t163014[] = {element(q2_70037, 0.0)}; invoke(t163013, NM(84), SITE(101501), t163014, uint32_t(1)); }); }); !truthy(t163015) ? t163015 : Value(!truthy(element(q2_70037, 2.0))); });
}
// function 60998
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70038 = c[0]; Value q2_70039 = c[1]; 
return add(a2_70038, ({ const Value t163016[] = {q2_70039}; call(G.much_1989, undefined, t163016, uint32_t(1)); }));
}
// function 61290
Value w11130(const Call& c) { (void)c;   const Value q3_70167 = c.fn->held_()[0]; const double mid6_70154 = num(c.fn->held_()[1]); const Value T6_70166 = c.fn->held_()[2]; const double far8_70168 = num(c.fn->held_()[3]);  Value q5_70181 = c[0]; 
return listed({q5_70181, get(f11128(q5_70181, q3_70167, mid6_70154, T6_70166, far8_70168), NM(735), SITE(101745))});
}
// function 62754
Value w11232(const Call& c) { Globals& G = *now_; (void)c;   const Value front7_70631 = c.fn->held_()[0]; const Value id_70629 = c.fn->held_()[1]; const Value i_70630 = c.fn->held_()[2];  Value x_70633 = c[0]; 
if (truthy(front7_70631)) {
return ({ const Value t164813 = element(G.AHEAD_2092, id_70629); !t164813.none() ? t164813 : Value(5.35); });
}
if (equal(id_70629, TX(493))) {
{
Value k_70634 = ({ const Value t164814[] = {get(i_70630, NM(650), SITE(102623)), get(i_70630, NM(741), SITE(102624))}; call(G.pumpsOf_989, undefined, t164814, uint32_t(2)); });
if (!equal(k_70634, TX(1102))) {
return Value((equal(k_70634, TX(179)) ? 6.0 : 5.75));
}
double n3_70635 = 0.0;
while (((n3_70635 < 3.0) && less(x_70633, element(({ Value t164815 = G.THATCH3_2091; element(t164815, (n3_70635 + 1.0)); }), 0.0), 1))) {
(n3_70635 = (n3_70635 + 1.0));
}
const Value t164817 = listOf(({ Value t164816 = G.THATCH3_2091; element(t164816, n3_70635); })); Value a2_70636 = element(t164817, 0.0); Value h4_70637 = element(t164817, 1.0); const Value t164819 = listOf(({ Value t164818 = G.THATCH3_2091; element(t164818, (n3_70635 + 1.0)); })); Value b_70638 = element(t164819, 0.0); Value j_70639 = element(t164819, 1.0);
return Value((num(add(h4_70637, Value(({ double t164821 = ({ double t164820 = (num(j_70639) - num(h4_70637)); (t164820 * (num(x_70633) - num(a2_70636))); }); (t164821 / (num(b_70638) - num(a2_70636))); })))) - 0.08));
}
}
return ({ const Value t164824 = element(G.TOPS2_2089, id_70629); !t164824.none() ? t164824 : (equal(get(i_70630, NM(256), SITE(102627)), TX(636)) ? Value((5.25 + (num(x_70633) * 0.0136))) : ({ const Value t164823 = ({ Value t164822 = G.OWN3_2090; element(t164822, get(i_70630, NM(256), SITE(102625))); }); !t164823.none() ? t164823 : get(G.OWN3_2090, NM(779), SITE(102626)); })); });
}
// row 62892
Value w11249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_70688 = get(self, NM(1062), SITE(102807));
if (((!truthy(m3_70688) || (less(get(m3_70688, NM(442), SITE(102808)), Value(4.0), 0) && ({ double t165046 = std::fabs(({ Value t165045 = get(m3_70688, NM(103), SITE(102809)); (num(t165045) - num(get(get(self, NM(495), SITE(102810)), NM(103), SITE(102811)))); })); less(Value(t165046), get(G.STOP_1480, NM(428), SITE(102812)), 0); }))) || less(get(m3_70688, NM(442), SITE(102813)), Value(0.8), 0))) {
return TX(2);
}
Value u_70689 = (({ Value t165050 = get(m3_70688, NM(442), SITE(102819)); less(t165050, get(G.STOP_1480, NM(442), SITE(102820)), 1); }) ? get(m3_70688, NM(442), SITE(102814)) : Value(({ Value t165049 = get(m3_70688, NM(442), SITE(102815)); (num(t165049) / Jmax(0.05, num(({ const Value t165047[] = {Value(({ Value t165048 = get(m3_70688, NM(103), SITE(102816)); (num(t165048) - num(get(get(self, NM(495), SITE(102817)), NM(103), SITE(102818)))); }))}; call(G.slip_1485, undefined, t165047, uint32_t(1)); })))); })));
return (equal(get(get(self, NM(495), SITE(102821)), NM(83), SITE(102822)), TX(55)) ? (less(u_70689, Value(11.55), 0) ? TX(1561) : TX(11858)) : (less(u_70689, Value(8.6), 0) ? TX(1387) : (less(u_70689, Value(11.8), 0) ? TX(1561) : (less(u_70689, Value(15.6), 0) ? TX(11858) : TX(392)))));
}
// function 62900
Value w11251(const Call& c) { (void)c;     Value q2_70694 = c[0]; 
return Value(equal(Value(kindOf(element(q2_70694, 0.0))), TX(523)));
}
// function 67748
static Sleeper g11365(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71086 = c[0]; 
Value a2_71087 = ({ const Value t166571 = S44_71086; ({ const Value t166572[] = {({ const Value t166573 = S44_71086; ({ const Value t166574[] = {TX(1119), TX(1342), TX(1161), TX(1126), TX(53)}; invoke(t166573, NM(1128), SITE(104183), t166574, uint32_t(5)); }); })}; invoke(t166571, NM(1129), SITE(104184), t166572, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166575 = a2_71087; ({ const Value t166576[] = {get(S44_71086, NM(7), SITE(104185)), get(S44_71086, NM(493), SITE(104186))}; invoke(t166575, NM(1127), SITE(104187), t166576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166577[] = {S44_71086, a2_71087, ({ const Value t166578 = S44_71086; ({ const Value t166579[] = {Value(18.0), Value(40.0)}; invoke(t166578, NM(126), SITE(104188), t166579, uint32_t(2)); }); })}; call(G.smoker_7496, undefined, t166577, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166580 = a2_71087; invoke(t166580, NM(143), SITE(104189), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 69587
static Sleeper g11479(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t168813 = c[0]; if (t168813.undef()) t168813 = Value(0.0); Value side8_71447 = t168813; Value t168814 = c[1]; if (t168814.undef()) t168814 = Value(object()); Value o_71448 = t168814; 
{ double n3_71449 = 0.0;
for (; (n3_71449 < 3.0); (n3_71449 = (n3_71449 + 1.0))) {
{
const Value t168816 = listOf(get(get(self, NM(1083), SITE(105812)), NM(603), SITE(105813))); Value a2_71450 = element(t168816, 0.0); Value b_71451 = element(t168816, 1.0); Value sd_71452 = ({ const Value t168818 = side8_71447; truthy(t168818) ? t168818 : Value((({ double t168817 = (num(get(self, NM(7), SITE(105814))) - num(a2_71450)); (t168817 < (num(b_71451) - num(get(self, NM(7), SITE(105815))))); }) ? (-1.0) : 1.0)); }); Value X0_71453 = (less(sd_71452, Value(0.0), 0) ? ({ const Value t168819[] = {Value((-75.0)), Value((num(a2_71450) - 2.5))}; call(G.max9_2189, undefined, t168819, uint32_t(2)); }) : ({ const Value t168820[] = {Value(75.0), add(b_71451, Value(2.5))}; call(G.min9_2188, undefined, t168820, uint32_t(2)); })); Value z0_71454 = ({ const Value t168821 = get(o_71448, NM(493), SITE(105816)); !t168821.none() ? t168821 : get(self, NM(493), SITE(105817)); });
Value X_71455 = X0_71453;
if (!truthy(get(self, NM(664), SITE(105818)))) {
{ double i_71456 = 0.0;
for (; truthy(({ const bool t168824 = (i_71456 < 6.0); !t168824 ? Value(t168824) : ({ const Value t168823[] = {get(self, NM(1083), SITE(105819)), self, X_71455, z0_71454, made(SHAPE(1771), {Value(false)})}; call(G.touch_7511, undefined, t168823, uint32_t(5)); }); })); (i_71456 = (i_71456 + 1.0))) {
(void)(X_71455 = ({ Value t168825 = X_71455; add(t168825, Value((num(sd_71452) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t168826 = self; ({ const Value t168827[] = {X_71455, ({ const Value t168828 = get(o_71448, NM(493), SITE(105820)); !t168828.none() ? t168828 : (truthy(get(self, NM(664), SITE(105823))) ? get(G.Z2_2196, NM(496), SITE(105821)) : get(self, NM(493), SITE(105822))); }), o_71448}; invoke(t168826, NM(1127), SITE(105824), t168827, uint32_t(3)); }); })});
if ((({ Value t168829 = get(self, NM(7), SITE(105825)); less(t168829, Value((num(element(get(get(self, NM(1083), SITE(105826)), NM(603), SITE(105827)), 0.0)) - 1.0)), 0); }) || ({ Value t168830 = get(self, NM(7), SITE(105828)); less(t168830, add(element(get(get(self, NM(1083), SITE(105829)), NM(603), SITE(105830)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t168831 = true; set(self, NM(1135), Value(t168831), SITE(105831)); t168831; });
co_return undefined;
}
Value w11479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 69640
Value w11484(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_71469 = c.fn->held_()[0];  Value dt_71482 = c[0]; 
(void)({ const Value t168939 = self; const Value t168941 = get(t168939, NM(1039), SITE(105926)); const Value t168942 = add(t168941, Value(({ double t168946 = ({ double t168945 = ({ double t168943 = (num(dt_71482) * G.TAU20_2193); (t168943 * num(get(q2_71469, NM(2689), SITE(105927)))); }); (t168945 / Jpow(num(({ const Value t168944 = get(self, NM(152), SITE(105928)); truthy(t168944) ? t168944 : Value(1.0); })), 0.5)); }); (t168946 * (less(get(self, NM(739), SITE(105929)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t168939, NM(1039), t168942, SITE(105930)); t168942; });
return undefined;
}
// cop 69781
Value w11497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_71519 = get(get(self, NM(219), SITE(106041)), NM(104), SITE(106042));
return ((equal(L5_71519, TX(48)) || equal(L5_71519, TX(47))) ? ({ const Value t169098 = self; ({ const Value t169099[] = {TX(1119), made(SHAPE(1785), {TX(11945), (equal(L5_71519, TX(48)) ? TX(11946) : TX(11942)), Value((equal(L5_71519, TX(48)) ? 5.0 : 2.0)), TX(11947), TX(11948), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t169098, NM(425), SITE(106043), t169099, uint32_t(2)); }); }) : ({ const Value t169100 = self; ({ const Value t169101[] = {TX(1119), made(SHAPE(1786), {(equal(L5_71519, TX(509)) ? TX(11949) : (equal(L5_71519, TX(560)) ? TX(11950) : TX(11951))), (equal(L5_71519, TX(509)) ? TX(11952) : TX(11953)), Value(1.0), TX(11954), TX(11955), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t169100, NM(425), SITE(106044), t169101, uint32_t(2)); }); }));
}
// z 69878
double f11515(Value g_71570) { 
return (30.0 - num(get(g_71570, NM(442), SITE(106147))));
}
// function 70273
Value w11580(const Call& c) { (void)c;     Value q2_71752 = c[0]; 
return element(get(q2_71752, NM(140), SITE(106835)), 1.0);
}
// sign 70764
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72267 = c[0]; Value a2_72268 = c[1]; Value x_72269 = c[2]; Value y_72270 = c[3]; Value m3_72271 = c[4]; Value t_72272 = c[5]; Value line10_72273 = c[6]; 
Value P15_72274 = ({ const Value t170701[] = {K2_72267, a2_72268, x_72269, y_72270, m3_72271, line10_72273}; call(G.pen2_2212, undefined, t170701, uint32_t(6)); });
(void)({ const Value t170702 = P15_72274; ({ const Value t170703[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t170704[] = {TX(11995)}; call(t_72272, undefined, t170704, uint32_t(1)); })}; invoke(t170702, NM(581), SITE(107369), t170703, uint32_t(2)); }); });
(void)({ const Value t170705 = P15_72274; ({ const Value t170706[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t170707[] = {TX(11996)}; call(t_72272, undefined, t170707, uint32_t(1)); }), Value(false)}; invoke(t170705, NM(476), SITE(107370), t170706, uint32_t(6)); }); });
return undefined;
}
// function 71758
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     const Value t171742 = listOf(c[0]); Value w_72628 = element(t171742, 0.0); Value h4_72629 = element(t171742, 1.0); Value p_72630 = element(t171742, 2.0); Value col_72631 = element(t171742, 3.0); Value T6_72632 = element(t171742, 4.0); 
return listed({w_72628, h4_72629, ({ const Value t171743[] = {p_72630}; call(G.P9_2224, undefined, t171743, uint32_t(1)); }), col_72631, T6_72632});
}
// relight 74160
static Sleeper g11936(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t173367(({ Arr* t173368 = array(1); spread(t173368, ({ const Value t173369 = get(self, NM(663), SITE(108943)); invoke(t173369, NM(1411), SITE(108944), nullptr, uint32_t(0)); })); Value{t173368}; })); t173367.next();) { Value q2_73590 = t173367.now();
{
if ((((!truthy(get(q2_73590, NM(60), SITE(108945))) || !truthy(get(q2_73590, NM(907), SITE(108946)))) || ({ Value t173370 = get(q2_73590, NM(3165), SITE(108947)); !equal(t173370, get(self, NM(126), SITE(108948))); })) || !truthy(get(q2_73590, NM(189), SITE(108949))))) {
continue;
}
(void)({ const Value t173371 = made(SHAPE(1843), {q2_73590, Value(0.0)}); set(self, NM(3156), t173371, SITE(108950)); t173371; });
(void)({ const Value t173372 = self; ({ const Value t173373[] = {q2_73590}; invoke(t173372, NM(190), SITE(108951), t173373, uint32_t(1)); }); });
Value h4_73591 = get(self, NM(1869), SITE(108952)); Value now4_73592 = ({ Arr* t173374 = array(6); spread(t173374, ({ const Value t173375 = get(self, NM(3159), SITE(108953)); ({ const Value t173376[] = {Value(function(w11937, "", 2, {}, 2))}; invoke(t173375, NM(70), SITE(108954), t173376, uint32_t(1)); }); })); t173374->push(Value((90.0 * num(get(h4_73591, NM(1240), SITE(108955)))))); t173374->push(Value((90.0 * num(get(h4_73591, NM(1241), SITE(108956)))))); t173374->push(Value((90.0 * num(get(h4_73591, NM(1242), SITE(108957)))))); t173374->push(Value((200.0 * num(get(h4_73591, NM(870), SITE(108958)))))); t173374->push(Value((200.0 * num(get(h4_73591, NM(1243), SITE(108959)))))); Value{t173374}; });
Value u_73593 = ({ const Value t173377 = self; ({ const Value t173378[] = {q2_73590, Value(true)}; invoke(t173377, NM(654), SITE(108960), t173378, uint32_t(2)); }); });
if (truthy(({ const Value t173384 = ({ const Value t173381 = ({ const Value t173380 = get(q2_73590, NM(3167), SITE(108961)); !truthy(t173380) ? t173380 : Value(({ Value t173379 = get(get(q2_73590, NM(3167), SITE(108962)), NM(267), SITE(108963)); equal(t173379, get(q2_73590, NM(60), SITE(108964))); })); }); !truthy(t173381) ? t173381 : Value((std::fabs((num(u_73593) - num(get(q2_73590, NM(125), SITE(108965))))) < 0.02)); }); !truthy(t173384) ? t173384 : ({ const Value t173382 = now4_73592; ({ const Value t173383[] = {Value(function(w11938, "", 2, {q2_73590}, 2))}; invoke(t173382, NM(597), SITE(108966), t173383, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t173385 = null; set(self, NM(3156), t173385, SITE(108967)); t173385; });
continue;
}
}
(void)({ const Value t173386 = now4_73592; set(q2_73590, NM(3167), t173386, SITE(108968)); t173386; });
(void)({ const Value t173387 = get(q2_73590, NM(60), SITE(108969)); set(now4_73592, NM(267), t173387, SITE(108970)); t173387; });
Value img_73594 = ({ const Value t173388 = self; ({ const Value t173389[] = {q2_73590}; invoke(t173388, NM(931), SITE(108971), t173389, uint32_t(1)); }); });
if (truthy(img_73594)) {
{
(void)({ const Value t173390[] = {get(q2_73590, NM(60), SITE(108972)), get(q2_73590, NM(129), SITE(108973)), u_73593, get(img_73594, NM(235), SITE(108974)), get(self, NM(3159), SITE(108975)), get(self, NM(1869), SITE(108976)), Value(0.0), Value(({ Value t173391 = get(q2_73590, NM(863), SITE(108977)); (num(t173391) * num(get(q2_73590, NM(1252), SITE(108978)))); }))}; call(G.tint3_7532, undefined, t173390, uint32_t(8)); });
(void)({ const Value t173392 = self; ({ const Value t173393[] = {q2_73590, made(SHAPE(1844), {q2_73590, img_73594, get(get(self, NM(3156), SITE(108979)), NM(126), SITE(108980)), u_73593})}; invoke(t173392, NM(233), SITE(108981), t173393, uint32_t(2)); }); });
}
}
(void)({ const Value t173394 = null; set(self, NM(3156), t173394, SITE(108982)); t173394; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// name 74985
Value w11971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_73737 = get(self, NM(1286), SITE(109491)); Value n3_73738 = get(self, NM(219), SITE(109492)); Value names6_73739 = made(SHAPE(1851), {TX(12027), TX(12047), TX(12048), TX(12039)});
if (truthy(({ const Value t173863 = ({ const Value t173862 = o_73737; !truthy(t173862) ? t173862 : Value(less(get(o_73737, NM(489), SITE(109493)), Value(0.05), 1)); }); !truthy(t173863) ? t173863 : Value(((equal(n3_73738, TX(12038)) || equal(n3_73738, TX(12037))) || equal(n3_73738, TX(12039)))); }))) {
return (less(get(o_73737, NM(1102), SITE(109494)), Value(0.5), 1) ? (equal(n3_73738, TX(12039)) ? TX(12049) : TX(12044)) : n3_73738);
}
return ({ const Value t173864 = element(names6_73739, n3_73738); truthy(t173864) ? t173864 : n3_73738; });
}
// hat 75721
Value w12024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74032 = c[0]; Value e_74033 = c[1]; Value c2_74034 = c[2]; Value P15_74035 = c[3]; Value t_74036 = c[4]; 
(void)({ const Value t174949 = c2_74034; ({ const Value t174950[] = {Value(0.0), Value(0.16)}; invoke(t174949, NM(187), SITE(110456), t174950, uint32_t(2)); }); });
(void)({ const Value t174951 = c2_74034; ({ const Value t174952[] = {Value(({ double t174953 = ((-num(t_74036)) * 7.0); (t174953 * Jsign(num(get(e_74033, NM(3208), SITE(110457))))); }))}; invoke(t174951, NM(279), SITE(110458), t174952, uint32_t(1)); }); });
(void)({ const Value t174955 = ({ const Value t174954[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_74035, undefined, t174954, uint32_t(1)); }); set(c2_74034, NM(27), t174955, SITE(110459)); t174955; });
(void)({ const Value t174956 = c2_74034; invoke(t174956, NM(119), SITE(110460), nullptr, uint32_t(0)); });
(void)({ const Value t174957 = c2_74034; ({ const Value t174958[] = {Value((-0.25)), Value((-0.05))}; invoke(t174957, NM(326), SITE(110461), t174958, uint32_t(2)); }); });
(void)({ const Value t174959 = c2_74034; ({ const Value t174960[] = {Value(0.25), Value((-0.05))}; invoke(t174959, NM(276), SITE(110462), t174960, uint32_t(2)); }); });
(void)({ const Value t174961 = c2_74034; ({ const Value t174962[] = {Value(0.13), Value((-0.02))}; invoke(t174961, NM(276), SITE(110463), t174962, uint32_t(2)); }); });
(void)({ const Value t174963 = c2_74034; ({ const Value t174964[] = {Value(0.1), Value(0.15)}; invoke(t174963, NM(276), SITE(110464), t174964, uint32_t(2)); }); });
(void)({ const Value t174965 = c2_74034; ({ const Value t174966[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t174965, NM(327), SITE(110465), t174966, uint32_t(4)); }); });
(void)({ const Value t174967 = c2_74034; ({ const Value t174968[] = {Value((-0.13)), Value((-0.02))}; invoke(t174967, NM(276), SITE(110466), t174968, uint32_t(2)); }); });
(void)({ const Value t174969 = c2_74034; invoke(t174969, NM(277), SITE(110467), nullptr, uint32_t(0)); });
(void)({ const Value t174970 = c2_74034; invoke(t174970, NM(204), SITE(110468), nullptr, uint32_t(0)); });
(void)({ const Value t174971 = c2_74034; invoke(t174971, NM(291), SITE(110469), nullptr, uint32_t(0)); });
return undefined;
}
// tube 77594
Value w12166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75329 = c[0]; Value s2_75330 = c[1]; Value w_75331 = c[2]; 
(void)({ const Value t177807 = self; ({ const Value t177808[] = {q2_75329, G.INK4_2401, add(w_75331, Value((1.6 / num(get(self, NM(152), SITE(112774))))))}; invoke(t177807, NM(117), SITE(112775), t177808, uint32_t(3)); }); });
(void)({ const Value t177809 = self; ({ const Value t177810[] = {q2_75329, s2_75330, w_75331}; invoke(t177809, NM(117), SITE(112776), t177810, uint32_t(3)); }); });
return undefined;
}
// hoistHook 77938
Value w12200(const Call& c) { (void)c;     Value arm3_75477 = c[0]; Value out10_75478 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_75478))) * std::cos(num(arm3_75477)))), Value((1.42 + (num(add(Value(0.2), out10_75478)) * std::sin(num(arm3_75477)))))});
}
// tuft 78841
Value w12324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75845 = c[0]; Value x_75846 = c[1]; Value y_75847 = c[2]; Value rx_75848 = c[3]; Value ry_75849 = c[4]; Value n3_75850 = c[5]; Value rough_75851 = c[6]; 
Value l_75852 = Value(array());
{ double e_75853 = 0.0;
for (; less(Value(e_75853), n3_75850, 0); (e_75853 = (e_75853 + 1.0))) {
{
double a2_75854 = ({ double t179156 = ({ double t179154 = ((-e_75853) / num(n3_75850)); (t179154 * G.TAU31_2508); }); (t179156 + (0.5 * num(({ const Value t179155[] = {s2_75845, Value(77.0)}; call(G.hash_268, undefined, t179155, uint32_t(2)); })))); }); double k_75855 = ({ double t179158 = (1.0 + (num(rough_75851) * (num(({ const Value t179157[] = {s2_75845, Value(e_75853)}; call(G.hash_268, undefined, t179157, uint32_t(2)); })) - 0.5))); (t179158 - (truthy(double(i32(e_75853) & i32(1.0))) ? (num(rough_75851) * 0.45) : 0.0)); });
(void)({ const Value t179159 = l_75852; ({ const Value t179160[] = {listed({add(x_75846, Value(((std::cos(a2_75854) * num(rx_75848)) * k_75855))), Value(Jmax(0.0, num(add(y_75847, Value(((std::sin(a2_75854) * num(ry_75849)) * k_75855))))))})}; invoke(t179159, NM(2), SITE(113522), t179160, uint32_t(1)); }); });
}
} }
return l_75852;
}
// tarCol 79659
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76244 = c[0]; Value q2_76245 = c[1]; 
return ({ const Value t179861[] = {K2_76244, q2_76245, Value((0.1 + (0.06 * (1.0 - num(get(get(K2_76244, NM(207), SITE(114031)), NM(607), SITE(114032)))))))}; call(G.mixc__2540, undefined, t179861, uint32_t(3)); });
}
// function 81250
Value w12445(const Call& c) { (void)c;      
return made(SHAPE(1882), {({ const Value t180354 = ({ const Value t180353[] = {Value(1024.0)}; construct(global(NM(1403), SITE(114315)), t180353, uint32_t(1)); }); ({ const Value t180355[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t180354, NM(204), SITE(114316), t180355, uint32_t(1)); }); }), ({ const Value t180356[] = {Value(1024.0)}; construct(global(NM(205), SITE(114317)), t180356, uint32_t(1)); }), ({ const Value t180357[] = {Value(1024.0)}; construct(global(NM(77), SITE(114318)), t180357, uint32_t(1)); })});
}
// river3 86773
Value w12520(const Call& c) { (void)c;     Value K2_76966 = c[0]; 
return ({ const Value t181328 = get(({ Value t181326 = get(K2_76966, NM(646), SITE(114882)); element(t181326, get(K2_76966, NM(647), SITE(114883))); }), NM(701), SITE(114884)); truthy(t181328) ? t181328 : get(({ Value t181327 = get(K2_76966, NM(646), SITE(114885)); element(t181327, get(K2_76966, NM(649), SITE(114886))); }), NM(701), SITE(114887)); });
}
// ocotillo 89827
Value w12850(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185203[] = {Value(5.0), G.ocotillo_2836}; call(G.set4_2830, undefined, t185203, uint32_t(2)); });
}
// headframe 90402
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78786 = c[0]; Value i_78787 = c[1]; Value T6_78788 = c[2]; 
const Value t185570 = T6_78788; needObject(t185570); Value r4_78789 = get(t185570, NM(61), SITE(117416)); Value P15_78790 = ({ const Value t185571[] = {K2_78786, get(T6_78788, NM(477), SITE(117417)), add(get(T6_78788, NM(8), SITE(117418)), Value(1.0)), get(T6_78788, NM(302), SITE(117419)), get(T6_78788, NM(49), SITE(117420)), Value((less(({ const Value t185572[] = {Value(1.0)}; call(r4_78789, undefined, t185572, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2825, undefined, t185571, uint32_t(6)); }); Value wood5_78791 = ({ const Value t185573 = T6_78788; ({ const Value t185574[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t185573, NM(559), SITE(117421), t185574, uint32_t(1)); }); }); Value rust2_78792 = ({ const Value t185575 = T6_78788; ({ const Value t185576[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t185575, NM(559), SITE(117422), t185576, uint32_t(1)); }); });
(void)({ const double t185577 = 0.9; set(get(K2_78786, NM(186), SITE(117423)), NM(290), Value(t185577), SITE(117424)); t185577; });
for (Walk t185578(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t185578.next();) { const Value t185579 = listOf(t185578.now()); Value a2_78793 = element(t185579, 0.0); Value w_78794 = element(t185579, 1.0); Value h4_78795 = element(t185579, 2.0);
(void)({ const Value t185580 = P15_78790; ({ const Value t185581[] = {listed({listed({Value((num(a2_78793) - (num(w_78794) / 2.0))), Value((-1.0))}), listed({Value((num(a2_78793) - (num(w_78794) * 0.1))), h4_78795}), listed({add(a2_78793, Value((num(w_78794) * 0.12))), Value((num(h4_78795) * 0.96))}), listed({add(a2_78793, Value((num(w_78794) / 2.0))), Value((-1.0))})}), ({ const Value t185582 = T6_78788; ({ const Value t185583[] = {(less(({ const Value t185584[] = {Value(2.0)}; call(r4_78789, undefined, t185584, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t185582, NM(559), SITE(117425), t185583, uint32_t(1)); }); })}; invoke(t185580, NM(562), SITE(117426), t185581, uint32_t(2)); }); });
}
(void)({ const Value t185585 = P15_78790; ({ const Value t185586[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t185587 = T6_78788; ({ const Value t185588[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t185587, NM(559), SITE(117427), t185588, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_78788, NM(302), SITE(117428))))))}; invoke(t185585, NM(210), SITE(117429), t185586, uint32_t(3)); }); });
(void)({ const Value t185589 = P15_78790; ({ const Value t185590[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t185589, NM(349), SITE(117430), t185590, uint32_t(5)); }); });
(void)({ const Value t185591 = P15_78790; ({ const Value t185592[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t185591, NM(210), SITE(117431), t185592, uint32_t(1)); }); });
(void)({ const Value t185593 = P15_78790; ({ const Value t185594[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_78791}; invoke(t185593, NM(476), SITE(117432), t185594, uint32_t(5)); }); });
(void)({ const Value t185595 = P15_78790; ({ const Value t185596[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_78792}; invoke(t185595, NM(562), SITE(117433), t185596, uint32_t(2)); }); });
(void)({ const Value t185597 = P15_78790; ({ const Value t185598[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t185597, NM(210), SITE(117434), t185598, uint32_t(1)); }); });
(void)({ const Value t185599 = P15_78790; ({ const Value t185600[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_78792}; invoke(t185599, NM(476), SITE(117435), t185600, uint32_t(5)); }); });
(void)({ const Value t185601 = P15_78790; ({ const Value t185602[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t185603 = T6_78788; ({ const Value t185604[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t185603, NM(559), SITE(117436), t185604, uint32_t(1)); }); })}; invoke(t185601, NM(562), SITE(117437), t185602, uint32_t(2)); }); });
(void)({ const Value t185605 = P15_78790; ({ const Value t185606[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t185607 = T6_78788; ({ const Value t185608[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t185607, NM(559), SITE(117438), t185608, uint32_t(1)); }); })}; invoke(t185605, NM(476), SITE(117439), t185606, uint32_t(5)); }); });
(void)({ const Value t185609 = T6_78788; ({ const Value t185610[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t185609, NM(24), SITE(117440), t185610, uint32_t(3)); }); });
return undefined;
}
// sleeper 90849
Value w12914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79074 = c[0]; Value P15_79075 = c[1]; Value a2_79076 = c[2]; Value seed2_79077 = c[3]; 
Value o_79078 = ({ const Value t186663 = K2_79074; ({ const Value t186664[] = {seed2_79077}; invoke(t186663, NM(631), SITE(118127), t186664, uint32_t(1)); }); }); const Value t186665 = K2_79074; needObject(t186665); Value c2_79079 = get(t186665, NM(186), SITE(118128)); Value L5_79080 = get(t186665, NM(207), SITE(118129)); Value w_79082 = get(P15_79075, NM(302), SITE(118130)); double breath_79083 = (0.012 * std::sin(num(add(Value((num(get(K2_79074, NM(502), SITE(118131))) * 1.5)), seed2_79077)))); Value wood5_79085 = ({ const Value t186666 = K2_79074; ({ const Value t186667[] = {({ const Value t186668 = K2_79074; ({ const Value t186669[] = {({ const Value t186670 = L5_79080; ({ const Value t186671[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t186670, NM(193), SITE(118132), t186671, uint32_t(1)); }); }), get(L5_79080, NM(104), SITE(118133)), Value(0.1)}; invoke(t186668, NM(556), SITE(118134), t186669, uint32_t(3)); }); })}; invoke(t186666, NM(555), SITE(118135), t186667, uint32_t(1)); }); });
(void)({ const Value t186672 = P15_79075; ({ const Value t186673[] = {listed({listed({listed({f12916((-0.42), a2_79076), Value(0.0)}), listed({f12916((-0.2), a2_79076), Value(0.46)}), listed({f12916((-0.52), a2_79076), Value(1.12)})}), listed({listed({f12916((-0.2), a2_79076), Value(0.46)}), listed({f12916(0.2, a2_79076), Value(0.52)}), listed({f12916(0.02, a2_79076), Value(0.0)})})}), wood5_79085, Value(Jmax(1.3, (0.06 * num(w_79082))))}; invoke(t186672, NM(210), SITE(118136), t186673, uint32_t(3)); }); });
(void)({ const Value t186674 = P15_79075; ({ const Value t186675[] = {listed({listed({listed({f12916(0.78, a2_79076), Value(0.0)}), listed({f12916(0.78, a2_79076), Value(0.62)})}), listed({listed({f12916(0.5, a2_79076), Value(0.6)}), listed({f12916(1.5, a2_79076), Value(0.6)})}), listed({listed({f12916(1.4, a2_79076), Value(0.0)}), listed({f12916(1.4, a2_79076), Value(0.62)})})}), wood5_79085, Value(Jmax(1.2, (0.05 * num(w_79082))))}; invoke(t186674, NM(210), SITE(118137), t186675, uint32_t(3)); }); });
(void)({ Value t186676 = listed({listed({f12916((-0.12), a2_79076), Value(0.58)}), listed({f12916(0.34, a2_79076), Value(0.74)}), listed({f12916(0.86, a2_79076), Value(0.7)}), listed({f12916(0.98, a2_79076), Value(0.86)})}); f12917(t186676, f12915(get(o_79078, NM(258), SITE(118138)), K2_79074, L5_79080), 0.13, c2_79079, P15_79075, w_79082); });
(void)({ Value t186677 = listed({listed({f12916((-0.14), a2_79076), Value(0.6)}), listed({f12916((-0.34), a2_79076), Value((1.06 + breath_79083))})}); f12917(t186677, f12915(get(o_79078, NM(460), SITE(118139)), K2_79074, L5_79080), 0.24, c2_79079, P15_79075, w_79082); });
(void)({ Value t186678 = listed({listed({f12916((-0.32), a2_79076), Value((1.0 + breath_79083))}), listed({f12916((-0.08), a2_79076), Value((0.8 + breath_79083))}), listed({f12916(0.06, a2_79076), Value((0.82 + breath_79083))})}); f12917(t186678, f12915(get(o_79078, NM(460), SITE(118140)), K2_79074, L5_79080), 0.08, c2_79079, P15_79075, w_79082); });
(void)({ const Value t186679 = P15_79075; ({ const Value t186680[] = {f12916((-0.4), a2_79076), Value((1.27 + breath_79083)), Value(0.115), f12915(get(o_79078, NM(284), SITE(118141)), K2_79074, L5_79080), Value(true)}; invoke(t186679, NM(349), SITE(118142), t186680, uint32_t(5)); }); });
(void)({ const Value t186681 = P15_79075; ({ const Value t186682[] = {({ const Value t186683 = listed({listed({f12916((-0.56), a2_79076), Value(1.42)}), listed({f12916((-0.5), a2_79076), Value(1.5)}), listed({f12916((-0.3), a2_79076), Value(1.44)}), listed({f12916((-0.24), a2_79076), Value(1.3)}), listed({f12916((-0.14), a2_79076), Value(1.22)}), listed({f12916((-0.2), a2_79076), Value(1.17)}), listed({f12916((-0.36), a2_79076), Value(1.32)})}); ({ const Value t186684[] = {Value(function(w12918, "", 1, {Value(breath_79083)}, 2))}; invoke(t186683, NM(16), SITE(118143), t186684, uint32_t(1)); }); }), f12915(({ Value t186685 = G.HATS2_2865; element(t186685, Jmod(num(seed2_79077), 4.0)); }), K2_79074, L5_79080)}; invoke(t186681, NM(562), SITE(118144), t186682, uint32_t(2)); }); });
(void)({ const Value t186686 = TX(241); set(c2_79079, NM(325), t186686, SITE(118145)); t186686; });
(void)({ const Value t186687 = TX(1789); set(c2_79079, NM(303), t186687, SITE(118146)); t186687; });
return undefined;
}
// utah 91528
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79547 = c[0]; 
Value l_79548 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_79549 = 0.0;
for (; (e_79549 <= 16.0); (e_79549 = (e_79549 + 1.0))) {
{
double a2_79550 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_79549 / 16.0)))); double r4_79551 = (0.8 + (0.3 * num(({ const Value t187741[] = {s2_79547, Value(e_79549)}; call(G.hash_268, undefined, t187741, uint32_t(2)); }))));
(void)({ const Value t187742 = l_79548; ({ const Value t187743[] = {listed({Value(((std::cos(a2_79550) * 0.42) * r4_79551)), Value((0.52 + ((std::sin(a2_79550) * 0.48) * r4_79551)))})}; invoke(t187742, NM(2), SITE(118806), t187743, uint32_t(1)); }); });
}
} }
(void)({ const Value t187744 = l_79548; ({ const Value t187745[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t187744, NM(2), SITE(118807), t187745, uint32_t(2)); }); });
return l_79548;
}
// only2 92328
Value w13060(const Call& c) { (void)c;     Value l_79721 = c[0]; Value k_79722 = restArgs(c, 1); 
return ({ const Value t188049 = l_79721; ({ const Value t188050[] = {Value(function(w13061, "", 1, {k_79722}, 2))}; invoke(t188049, NM(70), SITE(119020), t188050, uint32_t(1)); }); });
}
// species 93294
Value w13096(const Call& c) { (void)c;     Value r4_79805 = c[0]; 
return (less(r4_79805, Value(0.5), 0) ? listed({TX(12628), Value(0.8), Value(2.0)}) : (less(r4_79805, Value(0.72), 0) ? listed({TX(12831), Value(2.0), Value(4.6)}) : (less(r4_79805, Value(0.86), 0) ? listed({TX(12630), Value(0.6), Value(1.4)}) : listed({TX(542), Value(0.7), Value(2.8)}))));
}
// function 93617
Value w13141(const Call& c) { (void)c;   const double a2_80064 = num(c.fn->held_()[0]); const double b_80065 = num(c.fn->held_()[1]);  Value __80066 = c[0]; Value q2_80067 = c[1]; 
return listed({listed({Value(((a2_80064 + 1.0) + (num(q2_80067) * 1.4))), Value((b_80065 - 1.0))}), listed({Value(((a2_80064 + 1.0) + (num(q2_80067) * 1.4))), Value(((b_80065 + 5.4) + (num(q2_80067) * 0.34)))})});
}
// doer 94879
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80823 = c[0]; Value q2_80824 = c[1]; Value d_80825 = c[2]; Value o_80826 = c[3]; Value t190911 = c[4]; if (t190911.undef()) t190911 = Value(0.0); Value i_80827 = t190911; 
if ((less(get(get(K2_80823, NM(207), SITE(120710)), NM(630), SITE(120711)), Value((-14.0)), 0) && !truthy(get(o_80826, NM(607), SITE(120712))))) {
return undefined;
}
Value z_80828 = get(q2_80824, NM(493), SITE(120713)); Value X_80829 = add(get(q2_80824, NM(103), SITE(120714)), d_80825); Value x_80830 = ({ const Value t190912 = K2_80823; ({ const Value t190913[] = {X_80829, z_80828}; invoke(t190912, NM(592), SITE(120715), t190913, uint32_t(2)); }); }); Value y_80831 = (less(z_80828, Value(52.0), 0) ? ({ const Value t190914 = K2_80823; ({ const Value t190915[] = {({ const Value t190916 = get(K2_80823, NM(500), SITE(120716)); ({ const Value t190917[] = {X_80829}; invoke(t190916, NM(42), SITE(120717), t190917, uint32_t(1)); }); }), z_80828}; invoke(t190914, NM(593), SITE(120718), t190915, uint32_t(2)); }); }) : add(({ const Value t190918 = K2_80823; ({ const Value t190919[] = {({ const Value t190920 = get(K2_80823, NM(104), SITE(120719)); ({ const Value t190921[] = {X_80829, z_80828}; invoke(t190920, NM(81), SITE(120720), t190921, uint32_t(2)); }); }), z_80828}; invoke(t190918, NM(593), SITE(120721), t190919, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t190922[] = {K2_80823, z_80828, x_80830, y_80831, add(Value((num(get(q2_80824, NM(495), SITE(120722))) * 3.0)), i_80827), o_80826}; call(G.manAt_3005, undefined, t190922, uint32_t(6)); });
return undefined;
}
// lemonade 95388
Value w13325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81174 = c[0]; Value q2_81175 = c[1]; Value T6_81176 = c[2]; 
Value P15_81177 = f477(K2_81174, T6_81176, undefined);
if (truthy(({ const Value t191666[] = {K2_81174}; call(G.out5_3001, undefined, t191666, uint32_t(1)); }))) {
(void)({ const Value t191667 = K2_81174; ({ const Value t191668[] = {add(get(q2_81175, NM(103), SITE(121213)), Value(0.3)), add(get(q2_81175, NM(493), SITE(121214)), Value(0.5)), ({ const Value t191669[] = {K2_81174, get(q2_81175, NM(495), SITE(121215)), made(SHAPE(1949), {Value(1.0), Value(0.78)})}; call(G.kids_1166, undefined, t191669, uint32_t(3)); })}; invoke(t191667, NM(505), SITE(121216), t191668, uint32_t(3)); }); });
}
(void)({ const Value t191670 = P15_81177; ({ const Value t191671[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t191670, NM(476), SITE(121217), t191671, uint32_t(5)); }); });
(void)({ const Value t191672[] = {P15_81177, TX(12904), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_3010, undefined, t191672, uint32_t(7)); });
(void)({ const Value t191673 = P15_81177; ({ const Value t191674[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t191673, NM(570), SITE(121218), t191674, uint32_t(5)); }); });
if (!truthy(({ const Value t191675[] = {K2_81174}; call(G.out5_3001, undefined, t191675, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191676 = K2_81174; ({ const Value t191677[] = {Value((num(get(q2_81175, NM(103), SITE(121219))) - 1.5)), get(q2_81175, NM(493), SITE(121220)), ({ const Value t191678[] = {K2_81174, add(get(q2_81175, NM(495), SITE(121221)), Value(1.0)), made(SHAPE(1579), {Value(1.0), TX(1413)})}; call(G.kids_1166, undefined, t191678, uint32_t(3)); })}; invoke(t191676, NM(505), SITE(121222), t191677, uint32_t(3)); }); });
(void)({ const Value t191679[] = {K2_81174, q2_81175, Value(1.9), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one7_3004, undefined, t191679, uint32_t(4)); });
return undefined;
}
// roadcyclists 95625
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81314 = c[0]; Value q2_81315 = c[1]; Value T6_81316 = c[2]; 
Value P15_81317 = f477(K2_81314, T6_81316, undefined);
(void)({ const Value t192051 = P15_81317; ({ const Value t192052[] = {({ Arr* t192053 = array(2); t192053->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t192053, ({ const Value t192054 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t192055[] = {Value(function(w13352, "", 1, {}, 2))}; invoke(t192054, NM(16), SITE(121437), t192055, uint32_t(1)); }); })); Value{t192053}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_81316, NM(302), SITE(121438))))))}; invoke(t192051, NM(210), SITE(121439), t192052, uint32_t(3)); }); });
{ double e_81319 = 0.0;
for (; (e_81319 < 3.0); (e_81319 = (e_81319 + 1.0))) {
{
double a2_81320 = ((-2.4) + (e_81319 * 2.2));
(void)({ const Value t192057 = P15_81317; ({ const Value t192058[] = {Value((a2_81320 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t192057, NM(349), SITE(121440), t192058, uint32_t(4)); }); });
(void)({ const Value t192059 = P15_81317; ({ const Value t192060[] = {Value((a2_81320 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t192059, NM(349), SITE(121441), t192060, uint32_t(4)); }); });
(void)({ const Value t192061 = P15_81317; ({ const Value t192062[] = {listed({listed({listed({Value((a2_81320 - 0.5)), Value(0.34)}), listed({Value((a2_81320 - 0.15)), Value(0.85)}), listed({Value((a2_81320 + 0.38)), Value(0.85)}), listed({Value((a2_81320 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_81320 - 0.15)), Value(0.85)}), listed({Value(a2_81320), Value(0.32)}), listed({Value((a2_81320 + 0.38)), Value(0.85)})})}), ({ Value t192063 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t192063, e_81319); }), Value(1.4)}; invoke(t192061, NM(210), SITE(121442), t192062, uint32_t(3)); }); });
(void)({ const Value t192064 = P15_81317; ({ const Value t192065[] = {listed({listed({listed({Value((a2_81320 - 0.15)), Value(0.85)}), listed({Value((a2_81320 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_81320 - 0.3)), Value(0.98)}), listed({Value((a2_81320 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_81320 + 0.38)), Value(0.85)}), listed({Value((a2_81320 + 0.36)), Value(0.98)}), listed({Value((a2_81320 + 0.54)), Value(0.96)}), listed({Value((a2_81320 + 0.52)), Value(0.84)})})}), get(P15_81317, NM(190), SITE(121443)), Value(1.1)}; invoke(t192064, NM(210), SITE(121444), t192065, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t192066[] = {K2_81314}; call(G.out5_3001, undefined, t192066, uint32_t(1)); }))) {
{
(void)({ const Value t192067[] = {K2_81314, q2_81315, Value(4.0), made(SHAPE(1997), {Value((-1.0)), TX(1074), Value(4.0), TX(12926), TX(12477)})}; call(G.one7_3004, undefined, t192067, uint32_t(4)); });
(void)({ const Value t192068[] = {K2_81314, q2_81315, Value(4.9), made(SHAPE(1998), {Value((-1.0)), Value(4.0), TX(12927), TX(12928)}), Value(1.0)}; call(G.one7_3004, undefined, t192068, uint32_t(5)); });
(void)({ const Value t192069[] = {K2_81314, q2_81315, Value((-4.0)), made(SHAPE(1999), {Value(1.0), TX(498), Value(4.0), TX(11778)}), Value(2.0)}; call(G.one7_3004, undefined, t192069, uint32_t(5)); });
}
}
return undefined;
}
// function 97401
Value w13488(const Call& c) { (void)c;      
return Value(0.0);
}
// parasol 97962
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82498 = c[0]; Value P15_82499 = c[1]; Value x_82500 = c[2]; Value col_82501 = c[3]; 
(void)({ const Value t194552 = P15_82499; ({ const Value t194553[] = {listed({listed({listed({x_82500, Value(0.0)}), listed({x_82500, Value(2.2)})})}), get(K2_82498, NM(190), SITE(122832)), Value(1.2)}; invoke(t194552, NM(210), SITE(122833), t194553, uint32_t(3)); }); });
(void)({ const Value t194554 = P15_82499; ({ const Value t194555[] = {listed({listed({Value((num(x_82500) - 1.2)), Value(1.9)}), listed({Value((num(x_82500) - 0.7)), Value(2.3)}), listed({x_82500, Value(2.45)}), listed({add(x_82500, Value(0.7)), Value(2.3)}), listed({add(x_82500, Value(1.2)), Value(1.9)})}), col_82501}; invoke(t194554, NM(562), SITE(122834), t194555, uint32_t(2)); }); });
(void)({ const Value t194556 = P15_82499; ({ const Value t194557[] = {listed({listed({Value((num(x_82500) - 0.4)), Value(1.92)}), listed({Value((num(x_82500) - 0.25)), Value(2.38)}), listed({x_82500, Value(2.45)}), listed({add(x_82500, Value(0.25)), Value(2.38)}), listed({add(x_82500, Value(0.4)), Value(1.92)})}), ({ const Value t194558 = K2_82498; ({ const Value t194559[] = {G.WHITE12_3085, Value(0.55)}; invoke(t194558, NM(555), SITE(122835), t194559, uint32_t(2)); }); }), Value(false)}; invoke(t194556, NM(562), SITE(122836), t194557, uint32_t(3)); }); });
return undefined;
}
// function 98089
Value w13615(const Call& c) { (void)c;   const Value T6_82631 = c.fn->held_()[0];  Value o_82634 = c[0]; 
return ({ const Value t194768 = T6_82631; ({ const Value t194769[] = {o_82634}; invoke(t194768, NM(204), SITE(122964), t194769, uint32_t(1)); }); });
}
// function 98169
Value w13629(const Call& c) { (void)c;     Value y_82713 = c[0]; 
return listed({listed({Value((-1.5)), y_82713}), listed({Value(0.1), add(y_82713, Value(0.03))})});
}
// function 98231
Value w13638(const Call& c) { (void)c;   const Value K2_82758 = c.fn->held_()[0]; const Value q2_82759 = c.fn->held_()[1];   
(void)({ const Value t195121 = K2_82758; ({ const Value t195122[] = {add(get(q2_82759, NM(103), SITE(123185)), Value(7.0)), get(q2_82759, NM(493), SITE(123186)), ({ Obj* t195123 = object(4); copyInto(t195123, ({ const Value t195124 = K2_82758; ({ const Value t195125[] = {get(q2_82759, NM(495), SITE(123187))}; invoke(t195124, NM(631), SITE(123188), t195125, uint32_t(1)); }); })); t195123->put(NM(152), Value(0.74)); t195123->put(NM(84), TX(1389)); t195123->put(NM(370), Value((-1.0))); Value{t195123}; })}; invoke(t195121, NM(505), SITE(123189), t195122, uint32_t(3)); }); });
return undefined;
}
// barber 98376
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82861 = c[0]; Value q2_82862 = c[1]; Value T6_82863 = c[2]; 
Value P15_82864 = ({ const Value t195494[] = {K2_82861, q2_82862, T6_82863}; call(G.straight3_3097, undefined, t195494, uint32_t(3)); });
(void)({ const Value t195495 = P15_82864; ({ const Value t195496[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t195497 = T6_82863; ({ const Value t195498[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t195497, NM(204), SITE(123421), t195498, uint32_t(1)); }); })}; invoke(t195495, NM(476), SITE(123422), t195496, uint32_t(5)); }); });
(void)({ const Value t195499 = P15_82864; ({ const Value t195500[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t195501 = T6_82863; ({ const Value t195502[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195501, NM(204), SITE(123423), t195502, uint32_t(1)); }); })}; invoke(t195499, NM(562), SITE(123424), t195500, uint32_t(2)); }); });
(void)({ const Value t195503 = P15_82864; ({ const Value t195504[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t195505 = T6_82863; ({ const Value t195506[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t195505, NM(204), SITE(123425), t195506, uint32_t(1)); }); })}; invoke(t195503, NM(476), SITE(123426), t195504, uint32_t(5)); }); });
(void)({ const Value t195507 = P15_82864; ({ const Value t195508[] = {TX(13064), Value(0.0), Value(2.08), Value(0.34), ({ const Value t195509 = K2_82861; ({ const Value t195510[] = {G.WHITE12_3085, Value(0.9)}; invoke(t195509, NM(555), SITE(123427), t195510, uint32_t(2)); }); })}; invoke(t195507, NM(39), SITE(123428), t195508, uint32_t(5)); }); });
(void)({ const Value t195511 = K2_82861; ({ const Value t195512[] = {Value((num(get(q2_82862, NM(103), SITE(123429))) - 0.2)), get(q2_82862, NM(493), SITE(123430)), ({ Obj* t195513 = object(4); copyInto(t195513, ({ const Value t195514 = K2_82861; ({ const Value t195515[] = {get(q2_82862, NM(495), SITE(123431))}; invoke(t195514, NM(631), SITE(123432), t195515, uint32_t(1)); }); })); t195513->put(NM(361), TX(1320)); t195513->put(NM(801), TX(1497)); t195513->put(NM(460), TX(13065)); Value{t195513}; })}; invoke(t195511, NM(505), SITE(123433), t195512, uint32_t(3)); }); });
(void)({ const Value t195516 = K2_82861; ({ const Value t195517[] = {add(get(q2_82862, NM(103), SITE(123434)), Value(0.5)), Value((num(get(q2_82862, NM(493), SITE(123435))) - 0.1)), ({ Obj* t195518 = object(3); copyInto(t195518, ({ const Value t195519 = K2_82861; ({ const Value t195520[] = {add(get(q2_82862, NM(495), SITE(123436)), Value(1.0))}; invoke(t195519, NM(631), SITE(123437), t195520, uint32_t(1)); }); })); t195518->put(NM(361), TX(1076)); t195518->put(NM(370), Value((-1.0))); Value{t195518}; })}; invoke(t195516, NM(505), SITE(123438), t195517, uint32_t(3)); }); });
(void)({ const Value t195521 = P15_82864; ({ const Value t195522[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t195523 = T6_82863; ({ const Value t195524[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t195523, NM(204), SITE(123439), t195524, uint32_t(1)); }); }), Value(true)}; invoke(t195521, NM(349), SITE(123440), t195522, uint32_t(5)); }); });
(void)({ const Value t195525 = P15_82864; ({ const Value t195526[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t195527 = T6_82863; ({ const Value t195528[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t195527, NM(204), SITE(123441), t195528, uint32_t(1)); }); })}; invoke(t195525, NM(562), SITE(123442), t195526, uint32_t(2)); }); });
return undefined;
}
// whalebones 98436
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82895 = c[0]; Value q2_82896 = c[1]; Value T6_82897 = c[2]; 
Value P15_82898 = ({ const Value t195651[] = {K2_82895, q2_82896, T6_82897}; call(G.straight3_3097, undefined, t195651, uint32_t(3)); }); Value bone2_82899 = ({ const Value t195652 = T6_82897; ({ const Value t195653[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t195652, NM(204), SITE(123514), t195653, uint32_t(1)); }); }); Value dark5_82900 = ({ const Value t195654 = T6_82897; ({ const Value t195655[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t195654, NM(204), SITE(123515), t195655, uint32_t(1)); }); });
{ double e_82913 = 0.0;
for (; (e_82913 < 5.0); (e_82913 = (e_82913 + 1.0))) {
(void)({ const Value t195657 = P15_82898; ({ const Value t195658[] = {f13666(listed({listed({Value(((-3.0) - (e_82913 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_82913 * 0.4))), Value((0.32 - (0.03 * e_82913))), Value(((-2.82) - (e_82913 * 0.4))), Value((0.32 - (0.03 * e_82913)))}), listed({Value(((-2.64) - (e_82913 * 0.4))), Value((0.32 - (0.03 * e_82913))), Value(((-2.64) - (e_82913 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_82913) & i32(1.0))) ? dark5_82900 : bone2_82899)}; invoke(t195657, NM(562), SITE(123516), t195658, uint32_t(2)); }); });
} }
{ double e_82914 = 0.0;
for (; (e_82914 < 6.0); (e_82914 = (e_82914 + 1.0))) {
{
double a2_82915 = ((-2.3) + (e_82914 * 0.52)); double h4_82916 = ({ double t195660 = (2.2 - (0.17 * std::fabs((e_82914 - 2.0)))); (t195660 + (0.1 * std::sin((e_82914 * 5.0)))); });
(void)({ const Value t195661 = P15_82898; ({ const Value t195662[] = {f13666(listed({listed({Value(a2_82915), Value(0.0)}), listed({Value((a2_82915 - 0.12)), Value((h4_82916 * 0.72)), Value((a2_82915 + 0.42)), Value((h4_82916 * 0.95))}), listed({Value((a2_82915 + 0.62)), Value((h4_82916 * 1.03)), Value((a2_82915 + 1.0)), Value((h4_82916 * 1.02))}), listed({Value((a2_82915 + 0.66)), Value((h4_82916 * 0.96)), Value((a2_82915 + 0.5)), Value((h4_82916 * 0.86))}), listed({Value((a2_82915 + 0.12)), Value((h4_82916 * 0.62)), Value((a2_82915 + 0.17)), Value(0.0)})})), bone2_82899}; invoke(t195661, NM(562), SITE(123517), t195662, uint32_t(2)); }); });
}
} }
(void)({ const Value t195663 = P15_82898; ({ const Value t195664[] = {f13666(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_82899}; invoke(t195663, NM(562), SITE(123518), t195664, uint32_t(2)); }); });
(void)({ const Value t195665 = P15_82898; ({ const Value t195666[] = {f13666(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_82900}; invoke(t195665, NM(562), SITE(123519), t195666, uint32_t(2)); }); });
return undefined;
}
// wide2 98552
Value w13676(const Call& c) { (void)c;     Value K2_82952 = c[0]; Value i_82953 = c[1]; Value a2_82954 = c[2]; Value b_82955 = c[3]; 
return Value((({ Value t195763 = ({ const Value t195761 = K2_82952; ({ const Value t195762[] = {add(get(i_82953, NM(103), SITE(123585)), b_82955), get(i_82953, NM(493), SITE(123586))}; invoke(t195761, NM(592), SITE(123587), t195762, uint32_t(2)); }); }); less(t195763, Value((num(get(get(K2_82952, NM(476), SITE(123588)), NM(7), SITE(123589))) - 40.0)), 1); }) && ({ Value t195766 = ({ const Value t195764 = K2_82952; ({ const Value t195765[] = {add(get(i_82953, NM(103), SITE(123590)), a2_82954), get(i_82953, NM(493), SITE(123591))}; invoke(t195764, NM(592), SITE(123592), t195765, uint32_t(2)); }); }); less(t195766, add(get(K2_82952, NM(595), SITE(123593)), Value(40.0)), 0); })));
}
// function 100456
Value w13871(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83845 = c.fn->held_()[0]; const Value mat5_83844 = c.fn->held_()[1]; const Value K2_83840 = c.fn->held_()[2]; const Value i_83841 = c.fn->held_()[3]; const Value z_83843 = c.fn->held_()[4];   
{ double e_83848 = 0.0;
for (; (e_83848 < 4.0); (e_83848 = (e_83848 + 1.0))) {
{
double x_83849 = ((-3.6) + (e_83848 * 1.1));
(void)({ const Value t198578 = P15_83845; ({ const Value t198579[] = {listed({listed({Value((x_83849 - 0.7)), Value(0.0)}), listed({Value((x_83849 - 0.5)), Value(0.8)}), listed({Value(x_83849), Value(1.1)}), listed({Value((x_83849 + 0.5)), Value(0.8)}), listed({Value((x_83849 + 0.7)), Value(0.0)})}), ({ const Value t198580[] = {listed({Value((112.0 + (8.0 * e_83848))), Value(146.0), Value(70.0)})}; call(mat5_83844, undefined, t198580, uint32_t(1)); })}; invoke(t198578, NM(562), SITE(125433), t198579, uint32_t(2)); }); });
}
} }
{ double e_83850 = 0.0;
for (; (e_83850 < 7.0); (e_83850 = (e_83850 + 1.0))) {
{
double u_83851 = Jmod(({ double t198584 = (num(get(K2_83840, NM(502), SITE(125434))) * 0.05); (t198584 + (({ double t198583 = e_83850; (t198583 + (0.7 * num(({ const Value t198582[] = {get(i_83841, NM(492), SITE(125435)), Value(e_83850), Value(41.0)}; call(G.hash_268, undefined, t198582, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_83852 = (u_83851 > 0.5); double x_83853 = ((-14.0) + (15.0 * (back6_83852 ? (2.0 - (2.0 * u_83851)) : (2.0 * u_83851))));
(void)({ const Value t198585 = K2_83840; ({ const Value t198586[] = {add(get(i_83841, NM(103), SITE(125436)), Value(x_83853)), Value(({ double t198587 = (num(z_83843) - 1.8); (t198587 - (0.3 * double(i32(e_83850) & i32(1.0)))); })), ({ Obj* t198588 = object(3); copyInto(t198588, ({ const Value t198589 = K2_83840; ({ const Value t198590[] = {Value(double(i32(num(({ Value t198591 = get(i_83841, NM(492), SITE(125437)); add(t198591, Value(e_83850)); }))) & i32(1023.0)))}; invoke(t198589, NM(631), SITE(125438), t198590, uint32_t(1)); }); })); t198588->put(NM(370), Value((back6_83852 ? (-1.0) : 1.0))); t198588->put(NM(496), Value(({ double t198592 = (num(get(K2_83840, NM(502), SITE(125439))) * 5.0); (t198592 + e_83850); }))); Value{t198588}; })}; invoke(t198585, NM(505), SITE(125440), t198586, uint32_t(3)); }); });
if (!back6_83852) {
(void)({ const Value t198593 = P15_83845; ({ const Value t198594[] = {listed({listed({Value((x_83853 - 0.36)), Value(1.7)}), listed({Value((x_83853 - 0.3)), Value(2.1)}), listed({Value((x_83853 + 0.3)), Value(2.1)}), listed({Value((x_83853 + 0.36)), Value(1.7)})}), ({ const Value t198595[] = {(truthy(double(i32(e_83850) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_83844, undefined, t198595, uint32_t(1)); })}; invoke(t198593, NM(562), SITE(125441), t198594, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// stemOf 100719
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value x_84053 = c[0]; Value w_84054 = c[1]; Value top3_84055 = c[2]; Value lean6_84056 = c[3]; Value foot8_84057 = c[4]; Value s2_84058 = c[5]; Value t198909 = c[6]; if (t198909.undef()) t198909 = Value(0.12); Value tip2_84059 = t198909; 
double f3_84061 = (num(foot8_84057) * (0.8 + (0.5 * num(({ const Value t198910[] = {s2_84058, Value(91.0)}; call(G.hash_268, undefined, t198910, uint32_t(2)); }))))); double g_84062 = (num(foot8_84057) * (0.8 + (0.5 * num(({ const Value t198911[] = {s2_84058, Value(92.0)}; call(G.hash_268, undefined, t198911, uint32_t(2)); }))))); Value l_84063 = listed({listed({Value((num(x_84053) - f3_84061)), Value(0.0)}), listed({Value(((num(x_84053) - num(w_84054)) - (f3_84061 * 0.28))), Value(0.035)}), listed({Value((num(x_84053) - (num(w_84054) * 1.1))), Value(0.1)})}); Value r4_84064 = listed({listed({add(x_84053, Value((num(w_84054) * 1.1))), Value(0.1)}), listed({add(add(x_84053, w_84054), Value((g_84062 * 0.28))), Value(0.035)}), listed({add(x_84053, Value(g_84062)), Value(0.0)})});
{ double i_84066 = 1.0;
for (; (i_84066 <= 4.0); (i_84066 = (i_84066 + 1.0))) {
{
Value y_84067 = ({ const Value t198913[] = {Value(0.1), top3_84055, Value((i_84066 / 4.0))}; call(G.mix3_265, undefined, t198913, uint32_t(3)); }); double k_84068 = ((i_84066 > 3.0) ? (num(w_84054) * num(tip2_84059)) : (num(w_84054) * (1.0 - ((0.35 * i_84066) / 4.0))));
(void)({ const Value t198914 = l_84063; ({ const Value t198915[] = {listed({Value((num(f13908(y_84067, x_84053, lean6_84056)) - k_84068)), y_84067})}; invoke(t198914, NM(2), SITE(125593), t198915, uint32_t(1)); }); });
(void)({ const Value t198916 = r4_84064; ({ const Value t198917[] = {listed({add(f13908(y_84067, x_84053, lean6_84056), Value(k_84068)), y_84067})}; invoke(t198916, NM(1181), SITE(125594), t198917, uint32_t(1)); }); });
}
} }
return ({ Arr* t198918 = array(2); spread(t198918, l_84063); spread(t198918, r4_84064); Value{t198918}; });
}
// bank4 101550
Value w13956(const Call& c) { (void)c;     Value q2_84231 = c[0]; Value land2_84232 = c[1]; 
return (less(get(q2_84231, NM(493), SITE(125729)), Value(60.0), 0) ? get(q2_84231, NM(493), SITE(125725)) : (less(({ const Value t199235 = land2_84232; ({ const Value t199236[] = {get(q2_84231, NM(103), SITE(125727)), Value(95.0)}; invoke(t199235, NM(81), SITE(125728), t199236, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_84231, NM(493), SITE(125726))));
}
// function 103124
Value w14062(const Call& c) { (void)c;     const Value t202228 = listOf(c[0]); Value k_85250 = element(t202228, 0.0); Value g_85251 = element(t202228, 1.0); 
return listed({k_85250, Value(function(w14063, "", 0, {g_85251}, 2))});
}
// band7 105388
Value f14211(Value j_86311, Value raw_86305) { Globals& G = *now_; 
return ({ const Value t205110 = G.LOTS2_3311; ({ const Value t205111[] = {Value(function(w14212, "", 1, {raw_86305, j_86311}, 2))}; invoke(t205110, NM(711), SITE(129448), t205111, uint32_t(1)); }); });
}
// function 105999
Value w14262(const Call& c) { (void)c;   const Value K2_86674 = c.fn->held_()[0]; const Value i_86675 = c.fn->held_()[1];   
(void)({ const Value t206311 = K2_86674; ({ const Value t206312[] = {Value((num(get(i_86675, NM(103), SITE(130139))) - 3.0)), Value((num(get(i_86675, NM(493), SITE(130140))) - 1.2)), ({ Obj* t206313 = object(3); copyInto(t206313, ({ const Value t206314 = K2_86674; ({ const Value t206315[] = {get(i_86675, NM(492), SITE(130141))}; invoke(t206314, NM(631), SITE(130142), t206315, uint32_t(1)); }); })); t206313->put(NM(361), TX(1076)); t206313->put(NM(370), Value(1.0)); Value{t206313}; })}; invoke(t206311, NM(505), SITE(130143), t206312, uint32_t(3)); }); });
(void)({ const Value t206316 = K2_86674; ({ const Value t206317[] = {add(get(i_86675, NM(103), SITE(130144)), Value(4.6)), Value((num(get(i_86675, NM(493), SITE(130145))) - 1.2)), ({ Obj* t206318 = object(3); copyInto(t206318, ({ const Value t206319 = K2_86674; ({ const Value t206320[] = {add(get(i_86675, NM(492), SITE(130146)), Value(1.0))}; invoke(t206319, NM(631), SITE(130147), t206320, uint32_t(1)); }); })); t206318->put(NM(361), TX(1076)); t206318->put(NM(370), Value((-1.0))); Value{t206318}; })}; invoke(t206316, NM(505), SITE(130148), t206317, uint32_t(3)); }); });
(void)({ const Value t206321 = K2_86674; ({ const Value t206322[] = {add(get(i_86675, NM(103), SITE(130149)), Value(13.6)), Value((num(get(i_86675, NM(493), SITE(130150))) - 1.0)), ({ Obj* t206323 = object(4); copyInto(t206323, ({ const Value t206324 = K2_86674; ({ const Value t206325[] = {add(get(i_86675, NM(492), SITE(130151)), Value(2.0))}; invoke(t206324, NM(631), SITE(130152), t206325, uint32_t(1)); }); })); t206323->put(NM(361), TX(1320)); t206323->put(NM(801), TX(2171)); t206323->put(NM(370), Value((-1.0))); Value{t206323}; })}; invoke(t206321, NM(505), SITE(130153), t206322, uint32_t(3)); }); });
return undefined;
}
// pounding 106353
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86922 = c[0]; Value q2_86923 = c[1]; Value T6_86924 = c[2]; 
Value P15_86925 = ({ const Value t207060[] = {K2_86922, get(T6_86924, NM(7), SITE(130622)), get(T6_86924, NM(8), SITE(130623)), get(T6_86924, NM(302), SITE(130624)), get(T6_86924, NM(190), SITE(130625))}; call(G.pen5_3174, undefined, t207060, uint32_t(5)); }); Value f3_86926 = get(T6_86924, NM(204), SITE(130626)); double w_86927 = (num(get(K2_86922, NM(502), SITE(130627))) * 4.4);
(void)({ const Value t207061 = P15_86925; ({ const Value t207062[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t207063[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_86926, undefined, t207063, uint32_t(1)); })}; invoke(t207061, NM(562), SITE(130628), t207062, uint32_t(2)); }); });
for (Walk t207064(listed({Value((-1.0)), Value(1.0)})); t207064.next();) { Value d_86928 = t207064.now();
{
double u_86929 = ((std::sin((w_86927 + (less(d_86928, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t207065 = K2_86922; ({ const Value t207066[] = {({ Value t207067 = get(q2_86923, NM(103), SITE(130629)); add(t207067, Value((num(d_86928) * 0.8))); }), get(q2_86923, NM(493), SITE(130630)), ({ Obj* t207068 = object(3); copyInto(t207068, ({ const Value t207069 = K2_86922; ({ const Value t207070[] = {add(get(q2_86923, NM(495), SITE(130631)), d_86928)}; invoke(t207069, NM(631), SITE(130632), t207070, uint32_t(1)); }); })); t207068->put(NM(361), TX(1076)); t207068->put(NM(370), Value((-num(d_86928)))); Value{t207068}; })}; invoke(t207065, NM(505), SITE(130633), t207066, uint32_t(3)); }); });
(void)({ const Value t207071 = P15_86925; ({ const Value t207072[] = {listed({listed({listed({Value((num(d_86928) * 0.1)), Value((0.5 + (0.5 * u_86929)))}), listed({Value((num(d_86928) * 0.26)), Value((1.9 + (0.5 * u_86929)))})})}), ({ const Value t207073[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_86926, undefined, t207073, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_86924, NM(302), SITE(130634))))))}; invoke(t207071, NM(210), SITE(130635), t207072, uint32_t(3)); }); });
Value c0_86930 = ({ const Value t207074[] = {({ Value t207075 = G.STRONG_3088; element(t207075, Jmod(double(i32(num(add(add(get(q2_86923, NM(495), SITE(130636)), d_86928), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_86926, undefined, t207074, uint32_t(1)); });
(void)({ const Value t207076 = P15_86925; ({ const Value t207077[] = {listed({listed({Value(((num(d_86928) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_86928) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_86928) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_86928) * 0.8) + 0.2)), Value(1.0)})}), c0_86930}; invoke(t207076, NM(562), SITE(130637), t207077, uint32_t(2)); }); });
}
}
(void)({ const Value t207078 = P15_86925; ({ const Value t207079[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t207080[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_86926, undefined, t207080, uint32_t(1)); })}; invoke(t207078, NM(562), SITE(130638), t207079, uint32_t(2)); }); });
{ double e_86931 = 0.0;
for (; (e_86931 < 3.0); (e_86931 = (e_86931 + 1.0))) {
(void)({ const Value t207082 = K2_86922; ({ const Value t207083[] = {TX(1482), ({ Value t207084 = add(get(q2_86923, NM(103), SITE(130639)), Value(2.0)); add(t207084, Value((e_86931 * 0.7))); }), Value((num(get(q2_86923, NM(493), SITE(130640))) - 0.2)), made(SHAPE(2106), {Value((truthy(double(i32(e_86931) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t207085 = get(K2_86922, NM(502), SITE(130641)); add(t207085, Value(e_86931)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t207086 = listed({TX(13202), TX(13203), TX(13054)}); element(t207086, e_86931); })})}; invoke(t207082, NM(1152), SITE(130642), t207083, uint32_t(4)); }); });
} }
return undefined;
}
// eve 106482
Value w14322(const Call& c) { (void)c;     Value e_87037 = c[0]; 
return Value((less(get(e_87037, NM(65), SITE(130812)), Value(0.35), 1) && less(get(get(e_87037, NM(501), SITE(130813)), NM(489), SITE(130814)), Value(0.2), 0)));
}
// mesas 106498
Value w14327(const Call& c) { Globals& G = *now_; (void)c;     Value X_87066 = c[0]; Value z_87067 = c[1]; Value base11_87068 = c[2]; Value k_87069 = c[3]; Value sd_87070 = c[4]; 
Value n3_87071 = ({ const Value t207364[] = {sd_87070, k_87069, X_87066, z_87067}; call(G.roll3_3333, undefined, t207364, uint32_t(4)); }); double off3_87072 = Jmax(0.0, (num(z_87067) - 45.0)); Value low9_87073 = add(add(base11_87068, Value(({ double t207366 = (num(({ const Value t207365[] = {Value(off3_87072), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t207365, uint32_t(3)); })) * 1.8); (t207366 * (num(n3_87071) - 0.1)); }))), Value((Jmin(off3_87072, 5000.0) * 0.004)));
if (less(z_87067, Value(1200.0), 0)) {
return low9_87073;
}
Value q2_87074 = ({ Value t207369 = ({ const Value t207367[] = {sd_87070, add(k_87069, Value(300.0)), Value((num(X_87066) / ((num(z_87067) * 0.17) + 520.0)))}; call(G.noise_269, undefined, t207367, uint32_t(3)); }); add(t207369, Value((0.1 * num(({ const Value t207368[] = {sd_87070, add(k_87069, Value(310.0)), Value((num(X_87066) / ((num(z_87067) * 0.03) + 90.0)))}; call(G.noise_269, undefined, t207368, uint32_t(3)); }))))); }); double sheet10_87075 = (less(z_87067, Value(2600.0), 0) ? 120.0 : (less(z_87067, Value(5000.0), 0) ? 190.0 : (less(z_87067, Value(9000.0), 0) ? 330.0 : (less(z_87067, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_87076 = ({ double t207372 = (0.6 * num(({ const Value t207370[] = {q2_87074, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t207370, uint32_t(3)); }))); (t207372 + (0.4 * num(({ const Value t207371[] = {q2_87074, Value(0.27), Value(0.315)}; call(G.ease_267, undefined, t207371, uint32_t(3)); })))); }); Value butte_87077 = ({ const Value t207373[] = {sd_87070, add(k_87069, Value(330.0)), Value((num(X_87066) / ((num(z_87067) * 0.05) + 160.0)))}; call(G.noise_269, undefined, t207373, uint32_t(3)); }); double b2_87078 = ({ double t207376 = (0.52 * num(({ const Value t207374[] = {butte_87077, Value(0.34), Value(0.6)}; call(G.ease_267, undefined, t207374, uint32_t(3)); }))); (t207376 + (0.3 * num(({ const Value t207375[] = {butte_87077, Value(0.58), Value(0.63)}; call(G.ease_267, undefined, t207375, uint32_t(3)); })))); });
return ({ Value t207377 = add(low9_87073, Value((sheet10_87075 * Jmax(step5_87076, (b2_87078 * 0.8))))); add(t207377, Value(((step5_87076 > 0.98) ? (3.0 * num(n3_87071)) : 0.0))); });
}
// species 106712
Value w14345(const Call& c) { (void)c;     Value r4_87148 = c[0]; 
return (less(r4_87148, Value(0.22), 0) ? listed({TX(2167), Value(5.0), Value(11.0)}) : (less(r4_87148, Value(0.4), 0) ? listed({TX(2228), Value(2.0), Value(4.6)}) : (less(r4_87148, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.7), Value(1.6)}))));
}
// snowline 107416
Value w14368(const Call& c) { Globals& G = *now_; (void)c;     Value d_87173 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t207458[] = {Value(std::fabs((Jmod(num(add(d_87173, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t207458, uint32_t(3)); })))));
}
// baldcypress 109232
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87651 = c[0]; 
Value bark2_87652 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_87653 = listed({bark2_87652});
{ double i_87655 = 0.0;
for (; (i_87655 < 9.0); (i_87655 = (i_87655 + 1.0))) {
{
double y_87656 = (0.42 + ((0.5 * i_87655) / 8.0)); double d_87657 = (truthy(double(i32(i_87655) & i32(1.0))) ? 1.0 : (-1.0)); double w_87658 = ({ double t208513 = (0.17 - ((0.1 * i_87655) / 8.0)); (t208513 * (0.6 + (0.6 * num(({ const Value t208512[] = {s2_87651, Value(i_87655)}; call(G.hash_268, undefined, t208512, uint32_t(2)); }))))); });
(void)({ const Value t208514 = m3_87653; ({ const Value t208515[] = {({ const Value t208516[] = {Value(0.0), Value((y_87656 - 0.02)), Value((d_87657 * w_87658)), Value((y_87656 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_3184, undefined, t208516, uint32_t(6)); })}; invoke(t208514, NM(2), SITE(131432), t208515, uint32_t(1)); }); });
(void)({ const Value t208517 = m3_87653; ({ const Value t208518[] = {({ const Value t208519[] = {Value(({ double t208520 = (num(s2_87651) * 9.0); (t208520 + i_87655); })), Value(((d_87657 * w_87658) * 0.8)), Value((y_87656 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t208519, uint32_t(7)); })}; invoke(t208517, NM(2), SITE(131433), t208518, uint32_t(1)); }); });
if (less(({ const Value t208521[] = {s2_87651, Value(i_87655), Value(4.0)}; call(G.hash_268, undefined, t208521, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t208522 = m3_87653; ({ const Value t208523[] = {listed({listed({Value((((d_87657 * w_87658) * 0.7) - 0.01)), Value((y_87656 + 0.01))}), listed({Value(((d_87657 * w_87658) * 0.7)), Value((y_87656 - 0.1))}), listed({Value((((d_87657 * w_87658) * 0.7) + 0.01)), Value((y_87656 + 0.01))})})}; invoke(t208522, NM(2), SITE(131434), t208523, uint32_t(1)); }); });
}
}
} }
for (Walk t208524(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t208524.next();) { Value x_87659 = t208524.now();
(void)({ const Value t208525 = m3_87653; ({ const Value t208526[] = {listed({listed({Value((num(x_87659) - 0.012)), Value(0.0)}), listed({Value((num(x_87659) - 0.004)), Value(0.05)}), listed({add(x_87659, Value(0.005)), Value(0.05)}), listed({add(x_87659, Value(0.012)), Value(0.0)})})}; invoke(t208525, NM(2), SITE(131435), t208526, uint32_t(1)); }); });
}
Value g_87654 = ({ const Value t208527[] = {m3_87653}; call(G.many3_3183, undefined, t208527, uint32_t(1)); });
(void)({ const Value t208528 = bark2_87652; set(g_87654, NM(52), t208528, SITE(131436)); t208528; });
(void)({ const double t208529 = 14.0; set(g_87654, NM(56), Value(t208529), SITE(131437)); t208529; });
(void)({ const Value t208530 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_87654, NM(57), t208530, SITE(131438)); t208530; });
return g_87654;
}
// function 109620
Value w14546(const Call& c) { (void)c;     Value __87722 = c[0]; Value s2_87723 = c[1]; 
return ({ const Value t208634 = global(NM(122), SITE(131466)); ({ const Value t208635[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14547, "", 2, {s2_87723}, 2))}; invoke(t208634, NM(123), SITE(131467), t208635, uint32_t(2)); }); });
}
// raceboats 109847
Value w14560(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87846 = c[0]; Value i_87847 = c[1]; Value T6_87848 = c[2]; 
const Value t208983 = K2_87846; needObject(t208983); Value c2_87849 = get(t208983, NM(186), SITE(131663)); Value css12_87850 = get(t208983, NM(555), SITE(131664)); Value L5_87851 = get(t208983, NM(207), SITE(131665)); Value time_87852 = get(t208983, NM(502), SITE(131666)); Value t0_87853 = add(time_87852, Value((num(({ const Value t208984 = T6_87848; ({ const Value t208985[] = {Value(1.0)}; invoke(t208984, NM(61), SITE(131667), t208985, uint32_t(1)); }); })) * 120.0)));
{ double j_87854 = 0.0;
for (; (j_87854 < 3.0); (j_87854 = (j_87854 + 1.0))) {
{
const Value t208990 = listOf(({ const Value t208987[] = {Value(({ double t208989 = (num(t0_87853) - j_87854); (t208989 - (0.4 * std::sin(({ double t208988 = (num(time_87852) * 0.21); (t208988 + (j_87854 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2972, undefined, t208987, uint32_t(4)); })); Value u_87855 = element(t208990, 0.0); Value off3_87856 = element(t208990, 1.0); Value h4_87857 = element(t208990, 2.0); Value z_87858 = add(Value(({ Value t208991 = get(i_87847, NM(493), SITE(131668)); (num(t208991) * (1.0 - (0.1 * j_87854))); })), off3_87856); double m3_87859 = ({ Value t208992 = get(K2_87846, NM(116), SITE(131669)); (num(t208992) / num(add(z_87858, get(K2_87846, NM(587), SITE(131670))))); }); Value X_87860 = add(get(i_87847, NM(103), SITE(131671)), u_87855); Value x_87861 = ({ const Value t208993 = K2_87846; ({ const Value t208994[] = {X_87860, z_87858}; invoke(t208993, NM(592), SITE(131672), t208994, uint32_t(2)); }); }); double hop2_87862 = (0.5 * std::fabs(std::sin(({ double t208995 = (num(time_87852) * 2.1); (t208995 + (j_87854 * 1.7)); })))); Value P15_87863 = ({ const Value t208996[] = {K2_87846, x_87861, Value((num(({ const Value t208997 = K2_87846; ({ const Value t208998[] = {Value(0.0), z_87858}; invoke(t208997, NM(593), SITE(131673), t208998, uint32_t(2)); }); })) - (hop2_87862 * m3_87859))), Value((m3_87859 * 1.5)), get(T6_87848, NM(49), SITE(131674)), ({ const Value t208999[] = {h4_87857, Value(0.26)}; call(G.broad_2974, undefined, t208999, uint32_t(2)); })}; call(G.pen5_3174, undefined, t208996, uint32_t(6)); });
if ((less(x_87861, Value((num(get(get(K2_87846, NM(476), SITE(131675)), NM(7), SITE(131676))) - 160.0)), 0) || less(x_87861, add(get(K2_87846, NM(595), SITE(131677)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t209000 = 0.8; set(c2_87849, NM(290), Value(t209000), SITE(131678)); t209000; });
Value g_87864 = ({ const Value t209001 = c2_87849; ({ const Value t209002[] = {({ const Value t209003 = P15_87863; ({ const Value t209004[] = {Value((-5.0))}; invoke(t209003, NM(477), SITE(131679), t209004, uint32_t(1)); }); }), Value(0.0), ({ const Value t209005 = P15_87863; ({ const Value t209006[] = {Value((-70.0))}; invoke(t209005, NM(477), SITE(131680), t209006, uint32_t(1)); }); }), Value(0.0)}; invoke(t209001, NM(301), SITE(131681), t209002, uint32_t(4)); }); });
(void)({ const Value t209007 = g_87864; ({ const Value t209008[] = {Value(0.0), ({ const Value t209009[] = {({ const Value t209010 = K2_87846; ({ const Value t209011[] = {get(L5_87851, NM(49), SITE(131682)), G.WHITE17_3410, Value((0.85 * num(get(L5_87851, NM(576), SITE(131683)))))}; invoke(t209010, NM(556), SITE(131684), t209011, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L5_87851, NM(576), SITE(131685))))))}; call(css12_87850, undefined, t209009, uint32_t(2)); })}; invoke(t209007, NM(45), SITE(131686), t209008, uint32_t(2)); }); });
(void)({ const Value t209012 = g_87864; ({ const Value t209013[] = {Value(1.0), ({ const Value t209014[] = {get(L5_87851, NM(49), SITE(131687)), Value(0.0)}; call(css12_87850, undefined, t209014, uint32_t(2)); })}; invoke(t209012, NM(45), SITE(131688), t209013, uint32_t(2)); }); });
(void)({ const Value t209015 = g_87864; set(c2_87849, NM(27), t209015, SITE(131689)); t209015; });
(void)({ const Value t209016 = c2_87849; invoke(t209016, NM(119), SITE(131690), nullptr, uint32_t(0)); });
(void)({ const Value t209017 = c2_87849; ({ const Value t209018[] = {({ const Value t209019 = P15_87863; ({ const Value t209020[] = {Value((-3.0))}; invoke(t209019, NM(477), SITE(131691), t209020, uint32_t(1)); }); }), ({ const Value t209021 = P15_87863; ({ const Value t209022[] = {Value((-0.4))}; invoke(t209021, NM(560), SITE(131692), t209022, uint32_t(1)); }); })}; invoke(t209017, NM(326), SITE(131693), t209018, uint32_t(2)); }); });
(void)({ const Value t209023 = c2_87849; ({ const Value t209024[] = {({ const Value t209025 = P15_87863; ({ const Value t209026[] = {Value((-12.0))}; invoke(t209025, NM(477), SITE(131694), t209026, uint32_t(1)); }); }), ({ const Value t209027 = P15_87863; ({ const Value t209028[] = {Value(4.4)}; invoke(t209027, NM(560), SITE(131695), t209028, uint32_t(1)); }); }), ({ const Value t209029 = P15_87863; ({ const Value t209030[] = {Value((-26.0))}; invoke(t209029, NM(477), SITE(131696), t209030, uint32_t(1)); }); }), ({ const Value t209031 = P15_87863; ({ const Value t209032[] = {Value(1.6)}; invoke(t209031, NM(560), SITE(131697), t209032, uint32_t(1)); }); })}; invoke(t209023, NM(327), SITE(131698), t209024, uint32_t(4)); }); });
(void)({ const Value t209033 = c2_87849; ({ const Value t209034[] = {({ const Value t209035 = P15_87863; ({ const Value t209036[] = {Value((-70.0))}; invoke(t209035, NM(477), SITE(131699), t209036, uint32_t(1)); }); }), ({ const Value t209037 = P15_87863; ({ const Value t209038[] = {Value(0.2)}; invoke(t209037, NM(560), SITE(131700), t209038, uint32_t(1)); }); })}; invoke(t209033, NM(276), SITE(131701), t209034, uint32_t(2)); }); });
(void)({ const Value t209039 = c2_87849; ({ const Value t209040[] = {({ const Value t209041 = P15_87863; ({ const Value t209042[] = {Value((-70.0))}; invoke(t209041, NM(477), SITE(131702), t209042, uint32_t(1)); }); }), ({ const Value t209043 = P15_87863; ({ const Value t209044[] = {Value((-0.5))}; invoke(t209043, NM(560), SITE(131703), t209044, uint32_t(1)); }); })}; invoke(t209039, NM(276), SITE(131704), t209040, uint32_t(2)); }); });
(void)({ const Value t209045 = c2_87849; invoke(t209045, NM(277), SITE(131705), nullptr, uint32_t(0)); });
(void)({ const Value t209046 = c2_87849; invoke(t209046, NM(204), SITE(131706), nullptr, uint32_t(0)); });
(void)({ const Value t209047 = P15_87863; ({ const Value t209048[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t209049 = T6_87848; ({ const Value t209050[] = {({ Value t209051 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t209051, j_87854); })}; invoke(t209049, NM(559), SITE(131707), t209050, uint32_t(1)); }); })}; invoke(t209047, NM(747), SITE(131708), t209048, uint32_t(2)); }); });
(void)({ const Value t209052 = P15_87863; ({ const Value t209053[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t209054 = T6_87848; ({ const Value t209055[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t209054, NM(559), SITE(131709), t209055, uint32_t(1)); }); })}; invoke(t209052, NM(562), SITE(131710), t209053, uint32_t(2)); }); });
(void)({ const Value t209056 = P15_87863; ({ const Value t209057[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t209058[] = {G.WHITE17_3410, Value(0.7)}; call(css12_87850, undefined, t209058, uint32_t(2)); }), Value(1.0)}; invoke(t209056, NM(210), SITE(131711), t209057, uint32_t(3)); }); });
if (less(get(L5_87851, NM(65), SITE(131712)), Value(0.1), 1)) {
(void)({ const Value t209059[] = {K2_87846, P15_87863, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t209059, uint32_t(4)); });
}
}
} }
(void)({ const double t209060 = 1.0; set(c2_87849, NM(30), Value(t209060), SITE(131713)); t209060; });
return undefined;
}
// function 113822
Value w14892(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90140 = c.fn->held_()[0];  Value i_90142 = c[0]; Value X_90143 = c[1]; Value m3_90144 = c[2]; 
double b_90145 = std::floor(({ Value t216042 = add(X_90143, Value(18.0)); (num(t216042) / G.BLOCK_3539); })); Value kind3_90146 = ({ const Value t216043[] = {get(get(K2_90140, NM(500), SITE(135768)), NM(492), SITE(135769)), Value(b_90145)}; call(G.kindOf6_3541, undefined, t216043, uint32_t(2)); });
if (((((!truthy(({ const Value t216044[] = {K2_90140, add(X_90143, Value(18.0))}; call(G.isCity_3543, undefined, t216044, uint32_t(2)); })) || !truthy(({ const Value t216045[] = {K2_90140, add(X_90143, Value(18.0)), Value(130.0)}; call(G.inTown_3542, undefined, t216045, uint32_t(3)); }))) || equal(kind3_90146, TX(13488))) || ({ Value t216046 = f14893(1.0, K2_90140, i_90142); less(t216046, Value((equal(kind3_90146, TX(32)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t216047[] = {K2_90140, add(X_90143, Value(18.0)), Value(10.0)}; call(G.free_3545, undefined, t216047, uint32_t(3)); })))) {
return undefined;
}
double w_90148 = (17.0 + (10.0 * num(f14893(2.0, K2_90140, i_90142))));
(void)({ const double t216048 = 0.9; set(get(K2_90140, NM(186), SITE(135770)), NM(290), Value(t216048), SITE(135771)); t216048; });
(void)({ Value t216061 = ({ const Value t216049[] = {K2_90140, ({ const Value t216050 = K2_90140; ({ const Value t216051[] = {add(X_90143, Value((4.0 * num(f14893(3.0, K2_90140, i_90142))))), Value(88.0)}; invoke(t216050, NM(592), SITE(135772), t216051, uint32_t(2)); }); }), add(({ const Value t216052 = K2_90140; ({ const Value t216053[] = {({ const Value t216054 = get(K2_90140, NM(104), SITE(135773)); ({ const Value t216055[] = {add(X_90143, Value(18.0)), Value(88.0)}; invoke(t216054, NM(81), SITE(135774), t216055, uint32_t(2)); }); }), Value(88.0)}; invoke(t216052, NM(593), SITE(135775), t216053, uint32_t(2)); }); }), Value(1.0)), m3_90144, ({ const Value t216056 = K2_90140; ({ const Value t216057[] = {({ const Value t216058 = K2_90140; ({ const Value t216059[] = {get(K2_90140, NM(49), SITE(135776)), get(get(K2_90140, NM(207), SITE(135777)), NM(579), SITE(135778)), Value(0.12)}; invoke(t216058, NM(556), SITE(135779), t216059, uint32_t(3)); }); }), Value(0.6)}; invoke(t216056, NM(555), SITE(135780), t216057, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216049, uint32_t(5)); }); double t216062 = double(i32(num(i_90142)) & i32(4095.0)); f3359(K2_90140, t216061, t216062, w_90148, (8.0 + double(i32(({ double t216060 = Jpow(num(f14893(4.0, K2_90140, i_90142)), 1.3); (t216060 * (equal(kind3_90146, TX(32)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// species 114567
Value w14956(const Call& c) { (void)c;     Value r4_90303 = c[0]; 
return (less(r4_90303, Value(0.4), 0) ? listed({TX(13511), Value(6.0), Value(13.0)}) : (less(r4_90303, Value(0.62), 0) ? listed({TX(2241), Value(3.4), Value(6.0)}) : (less(r4_90303, Value(0.84), 0) ? listed({TX(2247), Value(5.0), Value(9.0)}) : listed({TX(13508), Value(1.0), Value(2.0)}))));
}
// r4 116015
Value f15095(double i_90949, Value sd_90936, Box* s2_90939) { Globals& G = *now_; 
return ({ const Value t217515[] = {add(sd_90936, Value((num(s2_90939->v) * 11.0))), Value(63.0), Value(i_90949)}; call(G.hash_268, undefined, t217515, uint32_t(3)); });
}
// function 116188
Value w15117(const Call& c) { (void)c;     Value p_91028 = c[0]; Value i_91029 = c[1]; 
return (equal(i_91029, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_91028);
}
// lamp5 116264
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91069 = c[0]; Value x_91070 = c[1]; Value y_91071 = c[2]; Value t217824 = c[3]; if (t217824.undef()) t217824 = Value(2.2); Value r4_91072 = t217824; Value t217825 = c[4]; if (t217825.undef()) t217825 = Value(0.5); Value a2_91073 = t217825; 
if (less(get(get(get(E2_91069, NM(1195), SITE(136716)), NM(207), SITE(136717)), NM(65), SITE(136718)), Value(0.03), 1)) {
(void)({ const Value t217826[] = {get(E2_91069, NM(1195), SITE(136719)), ({ const Value t217827 = get(E2_91069, NM(876), SITE(136720)); ({ const Value t217828[] = {x_91070}; invoke(t217827, NM(477), SITE(136721), t217828, uint32_t(1)); }); }), ({ const Value t217829 = get(E2_91069, NM(876), SITE(136722)); ({ const Value t217830[] = {y_91071}; invoke(t217829, NM(560), SITE(136723), t217830, uint32_t(1)); }); }), Value((num(r4_91072) * num(get(E2_91069, NM(302), SITE(136724))))), G.WARM21_3624, Value((num(a2_91073) * num(get(get(get(E2_91069, NM(1195), SITE(136725)), NM(207), SITE(136726)), NM(65), SITE(136727)))))}; call(G.glow3_3175, undefined, t217826, uint32_t(6)); });
}
return undefined;
}
// fadeAt 122612
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value u_93057 = c[0]; Value a2_93058 = c[1]; Value b_93059 = c[2]; Value r4_93060 = c[3]; 
return Value(({ Value t222480 = ({ const Value t222478[] = {Value(((num(u_93057) - num(a2_93058)) / num(r4_93060)))}; call(G.clamp4_264, undefined, t222478, uint32_t(1)); }); (num(t222480) * num(({ const Value t222479[] = {Value(((num(b_93059) - num(u_93057)) / num(r4_93060)))}; call(G.clamp4_264, undefined, t222479, uint32_t(1)); }))); }));
}
// y 125590
double f15700(Value x_94037) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_94037) / 13.0), 2.0))));
}
// potplants 126597
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94666 = c[0]; Value q2_94667 = c[1]; Value T6_94668 = c[2]; 
Value P15_94669 = ({ const Value t226578[] = {K2_94666, T6_94668}; call(G.at11_4051, undefined, t226578, uint32_t(2)); }); Value f3_94670 = ({ const Value t226579[] = {K2_94666}; call(G.near6_3171, undefined, t226579, uint32_t(1)); }); double n3_94671 = 6.0; Value d_94672 = ({ const Value t226580[] = {K2_94666}; call(G.dayOf2_3892, undefined, t226580, uint32_t(1)); });
(void)({ const Value t226581 = T6_94668; ({ const Value t226582[] = {get(T6_94668, NM(7), SITE(141589)), get(T6_94668, NM(8), SITE(141590)), Value(1.7)}; invoke(t226581, NM(239), SITE(141591), t226582, uint32_t(3)); }); });
{ double e_94673 = 0.0;
for (; (e_94673 < n3_94671); (e_94673 = (e_94673 + 1.0))) {
{
double a2_94674 = ((e_94673 - ((n3_94671 - 1.0) / 2.0)) * 0.55); double h4_94675 = (0.5 + (0.6 * num(({ const Value t226584[] = {get(q2_94667, NM(495), SITE(141592)), Value(e_94673)}; call(G.hash_268, undefined, t226584, uint32_t(2)); }))));
(void)({ const Value t226585 = P15_94669; ({ const Value t226586[] = {Value((a2_94674 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t226587[] = {({ Value t226590 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t226590, ({ const Value t226588[] = {({ Value t226589 = get(q2_94667, NM(495), SITE(141593)); add(t226589, Value(e_94673)); }), Value(3.0)}; call(G.mod2_3958, undefined, t226588, uint32_t(2)); })); })}; call(f3_94670, undefined, t226587, uint32_t(1)); })}; invoke(t226585, NM(476), SITE(141594), t226586, uint32_t(5)); }); });
(void)({ const Value t226591 = P15_94669; ({ const Value t226592[] = {({ const Value t226593[] = {({ Value t226594 = get(q2_94667, NM(495), SITE(141595)); add(t226594, Value(e_94673)); }), Value(a2_94674), Value((0.28 + (h4_94675 * 0.5))), Value(0.26), Value((h4_94675 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_3187, undefined, t226593, uint32_t(7)); }), ({ const Value t226595[] = {({ Value t226596 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t226596, Jmod(e_94673, 3.0)); })}; call(f3_94670, undefined, t226595, uint32_t(1)); }), Value(less(get(P15_94669, NM(302), SITE(141596)), Value(12.0), 1))}; invoke(t226591, NM(562), SITE(141597), t226592, uint32_t(3)); }); });
if ((less(({ const Value t226597[] = {get(q2_94667, NM(495), SITE(141598)), Value(e_94673), Value(4.0)}; call(G.hash_268, undefined, t226597, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_94666, NM(613), SITE(141599)), Value(0.3), 0))) {
{ double k_94676 = 0.0;
for (; (k_94676 < 4.0); (k_94676 = (k_94676 + 1.0))) {
(void)({ const Value t226599 = P15_94669; ({ const Value t226600[] = {Value((a2_94674 + (0.28 * (num(({ const Value t226601[] = {get(q2_94667, NM(495), SITE(141600)), Value(e_94673), Value((k_94676 + 5.0))}; call(G.hash_268, undefined, t226601, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_94675 * (0.25 + (0.5 * num(({ const Value t226602[] = {get(q2_94667, NM(495), SITE(141601)), Value(e_94673), Value((k_94676 + 9.0))}; call(G.hash_268, undefined, t226602, uint32_t(3)); }))))))), Value(0.055), ({ const Value t226603[] = {((less(d_94672, Value(154.0), 1) && less(d_94672, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_94672, Value(200.0), 1) && less(d_94672, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t226604 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t226604, Jmod(k_94676, 3.0)); })))}; call(f3_94670, undefined, t226603, uint32_t(1)); }), Value(false)}; invoke(t226599, NM(349), SITE(141602), t226600, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// B8 127309
Value w15875(const Call& c) { (void)c;     Value w_95133 = c[0]; Value d_95134 = c[1]; Value h4_95135 = c[2]; Value m3_95136 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_95133, d_95134, h4_95135}), m3_95136});
}
// ridge6 127499
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95162 = c[0]; Value k_95163 = c[1]; Value X_95164 = c[2]; Value a2_95165 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t227878[] = {sd_95162, k_95163, Value((num(X_95164) / num(a2_95165)))}; call(G.noise_269, undefined, t227878, uint32_t(3)); })), 0.3)));
}
// paint 128614
Value w15974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95512 = c[0]; Value draw5_95513 = c[1]; 
(void)({ const Value t228537 = ({ const Value t228536 = get(at19_95512, NM(613), SITE(142719)); truthy(t228536) ? t228536 : Value(0.0); }); set(self, NM(1063), t228537, SITE(142720)); t228537; });
{ Finally fin_228538([&] {
(void)({ const double t228539 = 0.0; set(self, NM(1063), Value(t228539), SITE(142721)); t228539; });
});
{
return ({ const Value t228540 = self; ({ const Value t228541[] = {at19_95512, draw5_95513}; invoke(t228540, NM(3378), SITE(142722), t228541, uint32_t(2)); }); });
}
}
}
// A_ 129670
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95814 = c[0]; Value K2_95815 = c[1]; 
return ({ const Value t229003 = K2_95815; Value t229002 = get(t229003, NM(1502), SITE(143148)); if (t229002.none()) { t229002 = ({ const Value t229004 = sc_95814; ({ const Value t229005[] = {({ const Value t229006[] = {(less(get(K2_95815, NM(1405), SITE(143153)), Value(0.01), 1) ? ({ const Value t229007[] = {get(K2_95815, NM(186), SITE(143150)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_95815, NM(1405), SITE(143151))}; call(G.mixc7_4190, undefined, t229007, uint32_t(3)); }) : get(K2_95815, NM(186), SITE(143152))), get(K2_95815, NM(259), SITE(143154))}; call(G.dim5_4191, undefined, t229006, uint32_t(2)); })}; invoke(t229004, NM(584), SITE(143155), t229005, uint32_t(1)); }); }); set(t229003, NM(1502), t229002, SITE(143149)); } t229002; });
}
// nose 132772
Value w16240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96921 = c[0]; Value d_96922 = c[1]; Value c2_96923 = c[2]; Value t230516 = c[3]; if (t230516.undef()) t230516 = Value(0.0); Value h4_96924 = t230516; 
(void)({ const Value t230517 = self; ({ const Value t230518[] = {add(X_96921, Value(1.2)), d_96922}; invoke(t230517, NM(81), SITE(144008), t230518, uint32_t(2)); }); });
double w_96925 = 1.76; Value x_96926 = add(X_96921, Value(0.35)); Value D11_96927 = add(d_96922, Value(4.2)); double T6_96928 = (less(h4_96924, Value(0.4), 0) ? 1.62 : 1.4); bool on14_96929 = less(h4_96924, Value(0.5), 0);
(void)({ const Value t230519 = self; ({ const Value t230520[] = {x_96926, add(x_96926, Value(w_96925)), d_96922, D11_96927, Value(0.28), Value(0.82), c2_96923}; invoke(t230519, NM(476), SITE(144009), t230520, uint32_t(7)); }); });
(void)({ const Value t230521 = self; ({ const Value t230522[] = {listed({listed({add(x_96926, Value(0.1)), Value(0.82), add(d_96922, Value((on14_96929 ? 0.5 : 1.1)))}), listed({Value((num(add(x_96926, Value(w_96925))) - 0.1)), Value(0.82), add(d_96922, Value((on14_96929 ? 0.5 : 1.1)))}), listed({Value((num(add(x_96926, Value(w_96925))) - 0.24)), Value(T6_96928), add(d_96922, Value((on14_96929 ? 0.95 : 1.9)))}), listed({add(x_96926, Value(0.24)), Value(T6_96928), add(d_96922, Value((on14_96929 ? 0.95 : 1.9)))})}), get(G.C2_4379, NM(228), SITE(144010))}; invoke(t230521, NM(169), SITE(144011), t230522, uint32_t(2)); }); });
(void)({ const Value t230523 = self; ({ const Value t230524[] = {add(x_96926, Value(0.24)), Value((num(add(x_96926, Value(w_96925))) - 0.24)), add(d_96922, Value((on14_96929 ? 0.95 : 1.9))), Value((num(D11_96927) - 1.0)), Value(T6_96928), Value(T6_96928), ({ const Value t230525[] = {c2_96923, Value(1.05)}; call(G.dim10_4378, undefined, t230525, uint32_t(2)); })}; invoke(t230523, NM(700), SITE(144012), t230524, uint32_t(7)); }); });
for (Walk t230526(listed({listed({add(x_96926, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_96926, Value(w_96925))) - 0.1)), Value(0.78)})})); t230526.next();) { const Value t230527 = listOf(t230526.now()); Value q2_96930 = element(t230527, 0.0); Value f3_96931 = element(t230527, 1.0);
(void)({ const Value t230528 = self; ({ const Value t230529[] = {listed({listed({q2_96930, Value(0.82), add(d_96922, Value(0.6))}), listed({q2_96930, Value(0.82), Value((num(D11_96927) - 0.4))}), listed({add(q2_96930, Value((less(f3_96931, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_96928), Value((num(D11_96927) - 1.0))}), listed({add(q2_96930, Value((less(f3_96931, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T6_96928), add(d_96922, Value(1.4))})}), ({ const Value t230530[] = {get(G.C2_4379, NM(228), SITE(144013)), f3_96931}; call(G.dim10_4378, undefined, t230530, uint32_t(2)); })}; invoke(t230528, NM(169), SITE(144014), t230529, uint32_t(2)); }); });
}
for (Walk t230531(listed({Value(0.08), Value((w_96925 - 0.42))})); t230531.next();) { Value q2_96932 = t230531.now();
(void)({ const Value t230532 = self; ({ const Value t230533[] = {add(x_96926, q2_96932), add(add(x_96926, q2_96932), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_96922) - 0.015)), (on14_96929 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t230532, NM(621), SITE(144015), t230533, uint32_t(6)); }); });
}
(void)({ const Value t230534 = self; ({ const Value t230535[] = {Value((num(add(x_96926, Value((w_96925 / 2.0)))) - 0.26)), add(add(x_96926, Value((w_96925 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_96922) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t230534, NM(621), SITE(144016), t230535, uint32_t(6)); }); });
for (Walk t230536(listed({Value(0.06), Value((w_96925 - 0.28))})); t230536.next();) { Value q2_96933 = t230536.now();
(void)({ const Value t230537 = self; ({ const Value t230538[] = {add(x_96926, q2_96933), add(add(x_96926, q2_96933), Value(0.22)), Value(0.0), Value(0.3), add(d_96922, Value(0.1)), get(G.C2_4379, NM(979), SITE(144017))}; invoke(t230537, NM(621), SITE(144018), t230538, uint32_t(6)); }); });
}
(void)({ const Value t230539 = self; ({ const Value t230540[] = {Value((num(x_96926) - 0.01)), add(d_96922, Value(0.5)), add(d_96922, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144019))}; invoke(t230539, NM(271), SITE(144020), t230540, uint32_t(6)); }); });
(void)({ const Value t230541 = self; ({ const Value t230542[] = {Value((num(x_96926) - 0.01)), Value((num(D11_96927) - 1.2)), Value((num(D11_96927) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144021))}; invoke(t230541, NM(271), SITE(144022), t230542, uint32_t(6)); }); });
(void)({ const Value t230543 = self; ({ const Value t230544[] = {add(add(x_96926, Value(w_96925)), Value(0.01)), add(d_96922, Value(0.5)), add(d_96922, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144023))}; invoke(t230543, NM(271), SITE(144024), t230544, uint32_t(6)); }); });
(void)({ const Value t230545 = self; ({ const Value t230546[] = {add(add(x_96926, Value(w_96925)), Value(0.01)), Value((num(D11_96927) - 1.2)), Value((num(D11_96927) - 0.6)), Value(0.0), Value(0.6), get(G.C2_4379, NM(979), SITE(144025))}; invoke(t230545, NM(271), SITE(144026), t230546, uint32_t(6)); }); });
return undefined;
}
// crowdOn 133322
Value w16291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97347 = c[0]; Value X1_97348 = c[1]; Value d_97349 = c[2]; Value y_97350 = c[3]; 
{ Value X_97351 = add(X0_97347, Value(0.3));
for (; less(X_97351, X1_97348, 0); (void)(X_97351 = add(X_97351, Value(0.62)))) {
if (({ Value t231410 = ({ const Value t231408 = self; invoke(t231408, NM(61), SITE(144425), nullptr, uint32_t(0)); }); less(t231410, Value((0.82 * num(({ const Value t231409 = get(self, NM(280), SITE(144426)); !t231409.none() ? t231409 : Value(1.0); })))), 0); })) {
(void)({ const Value t231411 = self; ({ const Value t231412[] = {({ Value t231414 = X_97351; add(t231414, Value((0.12 * (num(({ const Value t231413 = self; invoke(t231413, NM(61), SITE(144427), nullptr, uint32_t(0)); })) - 0.5)))); }), d_97349, y_97350, Value(1.0)}; invoke(t231411, NM(1778), SITE(144428), t231412, uint32_t(4)); }); });
}
} }
return undefined;
}
// list 134971
Value w16389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97885 = c[0]; Value K2_97886 = c[1]; Value st6_97887 = c[2]; Value s2_97888 = c[3]; 
Value out10_97889 = Value(array()); const Value t233102 = A3_97885; needObject(t233102); Value T6_97890 = get(t233102, NM(1556), SITE(145267)); Value w_97891 = get(t233102, NM(4), SITE(145268)); Value l_97892 = Value(array());
for (Walk t233103(({ const Value t233104 = get(get(A3_97885, NM(173), SITE(145269)), NM(450), SITE(145270)); invoke(t233104, NM(1411), SITE(145271), nullptr, uint32_t(0)); })); t233103.next();) { Value q2_97893 = t233103.now();
for (Walk t233105(get(q2_97893, NM(663), SITE(145272))); t233105.next();) { Value i_97894 = t233105.now();
if (truthy(({ const Value t233113 = ({ const Value t233111 = ({ const Value t233109 = ({ Value t233107; t233107 = ({ const Value t233108 = i_97894; if (t233108.none()) goto L233106; get(t233108, NM(1015), SITE(145273)); }); L233106: t233107; }); !truthy(t233109) ? t233109 : Value(!truthy(get(get(i_97894, NM(1015), SITE(145274)), NM(763), SITE(145275)))); }); !truthy(t233111) ? t233111 : Value(({ Value t233110 = get(i_97894, NM(477), SITE(145276)); less(t233110, Value((num(s2_97888) - 100.0)), 1); })); }); !truthy(t233113) ? t233113 : Value(({ Value t233112 = get(i_97894, NM(477), SITE(145277)); less(t233112, add(s2_97888, Value(G.FAR8_4419)), 0); })); }))) {
(void)({ const Value t233114 = l_97892; ({ const Value t233115[] = {i_97894}; invoke(t233114, NM(2), SITE(145278), t233115, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233116 = l_97892; ({ const Value t233117[] = {Value(function(w16390, "", 2, {s2_97888}, 2))}; invoke(t233116, NM(78), SITE(145279), t233117, uint32_t(1)); }); });
for (Walk t233118(l_97892); t233118.next();) { const Value t233119 = t233118.now(); needObject(t233119); Value X_97897 = get(t233119, NM(477), SITE(145280)); Value v_97898 = get(t233119, NM(1015), SITE(145281));
{
if (({ Value t233120 = lengthOf(out10_97889, SITE(145282)); less(t233120, Value(G.MOST12_4420), 1); })) {
break;
}
Value q2_97899 = made(SHAPE(2272), {get(v_97898, NM(103), SITE(145283)), get(v_97898, NM(493), SITE(145284)), get(v_97898, NM(495), SITE(145285)), get(v_97898, NM(91), SITE(145286)), get(v_97898, NM(1500), SITE(145287)), Value(function(w16391, "r", 1, {w_97891, v_97898}, 2))}); double turn8_97900 = (truthy(({ const bool t233121 = less(get(v_97898, NM(271), SITE(145288)), Value(0.0), 0); t233121 ? Value(t233121) : get(v_97898, NM(1500), SITE(145289)); })) ? 1.0 : (-1.0));
double n3_97901 = 0.0;
for (Walk t233122(({ const Value t233124 = K2_97886; ({ const Value t233125[] = {q2_97899}; invoke(t233124, NM(1597), SITE(145290), t233125, uint32_t(1)); }); })); t233122.next();) { const Value t233123 = listOf(t233122.now()); Value kind3_97903 = element(t233123, 0.0); Value x_97904 = element(t233123, 1.0); Value z_97905 = element(t233123, 2.0); Value o_97906 = element(t233123, 3.0); Value a2_97907 = element(t233123, 4.0);
{
if (equal(kind3_97903, TX(2052))) {
continue;
}
Value id_97908 = glue({TX(5128), get(v_97898, NM(495), SITE(145291)), TX(254), Value(double(i32(num(get(v_97898, NM(103), SITE(145292)))) | i32(0.0))), TX(254), get(v_97898, NM(271), SITE(145293)), TX(254), Value(({ const double t233126 = n3_97901; n3_97901 = (t233126 + 1.0); t233126; }))}); double d_97909 = ((num(x_97904) - num(get(v_97898, NM(103), SITE(145294)))) * turn8_97900); Value X1_97910 = add(X_97897, Value(d_97909));
if (((less(a2_97907, Value(0.35), 0) || less(X1_97910, Value((num(s2_97888) - 4.0)), 0)) || less(X1_97910, add(s2_97888, Value(G.FAR8_4419)), 1))) {
continue;
}
double across4_97911 = (less(get(v_97898, NM(271), SITE(145297)), Value(0.0), 0) ? (num(get(v_97898, NM(493), SITE(145295))) - num(z_97905)) : (num(z_97905) - num(get(v_97898, NM(493), SITE(145296))))); double foot8_97912 = f4517(v_97898, d_97909, across4_97911);
Value B14_97913 = ({ const bool t233131 = !equal(kind3_97903, TX(2020)); !t233131 ? Value(t233131) : ({ const Value t233130 = ({ Value t233128; t233128 = ({ const Value t233129 = get(get(w_97891, NM(104), SITE(145298)), NM(1219), SITE(145299)); if (t233129.none()) goto L233127; element(t233129, kind3_97903); }); L233127: t233128; }); truthy(t233130) ? t233130 : element(G.BEASTS_1948, kind3_97903); }); }); Value k_97914 = ({ const Value t233132 = get(o_97906, NM(152), SITE(145300)); truthy(t233132) ? t233132 : Value(1.0); }); double up6_97915 = (truthy(B14_97913) ? ((({ Value t233134 = ({ const Value t233133 = get(B14_97913, NM(226), SITE(145301)); truthy(t233133) ? t233133 : Value(0.0); }); Jmax(num(t233134), (num(get(B14_97913, NM(227), SITE(145302))) * 1.35)); }) * num(k_97914)) + 0.3) : (2.55 * num(k_97914))); double wide4_97916 = (truthy(B14_97913) ? ((({ Value t233136 = ({ const Value t233135 = get(B14_97913, NM(62), SITE(145303)); truthy(t233135) ? t233135 : Value(0.0); }); Jmax(Jmax(num(t233136), num(get(B14_97913, NM(227), SITE(145304)))), 0.5); }) * 2.4) * num(k_97914)) : (equal(get(o_97906, NM(84), SITE(145305)), TX(512)) ? 3.0 : 2.3)); Value p_97917 = ({ const Value t233137 = T6_97890; ({ const Value t233138[] = {X1_97910, Value(object())}; invoke(t233137, NM(81), SITE(145306), t233138, uint32_t(2)); }); });
(void)({ const Value t233139 = out10_97889; ({ const Value t233140[] = {made(SHAPE(2273), {id_97908, X1_97910, ({ const Value t233141[] = {({ Obj* t233142 = object(2); copyInto(t233142, p_97917); copyInto(t233142, ({ const Value t233143 = T6_97890; ({ const Value t233144[] = {X1_97910, Value(object())}; invoke(t233143, NM(1188), SITE(145307), t233144, uint32_t(2)); }); })); Value{t233142}; }), add(get(v_97898, NM(677), SITE(145308)), Value(across4_97911))}; call(G.bow2_4151, undefined, t233141, uint32_t(2)); }), Value(foot8_97912), get(K2_97886, NM(103), SITE(145309)), get(v_97898, NM(493), SITE(145310)), Value(wide4_97916), Value(up6_97915), Value(0.25), Value(true), ({ const Value t233145[] = {kind3_97903, k_97914}; call(G.fullAt_1959, undefined, t233145, uint32_t(2)); }), Value(function(w16392, "paint", 0, {K2_97886, B14_97913, kind3_97903, v_97898, o_97906}, 2))})}; invoke(t233139, NM(2), SITE(145311), t233140, uint32_t(1)); }); });
}
}
}
}
return out10_97889;
}
// function 136072
Value w16520(const Call& c) { (void)c;     Value f3_98462 = c[0]; 
return add(get(f3_98462, NM(1788), SITE(146003)), Value(0.8));
}
// V5 136184
Value f16542(Value o_98615, Value y03_98616, double T6_98617, double u_98618, Value h4_98520, double into2_98612, Value F6_98525, Value s2_98590, Value pt_98526) { Globals& G = *now_; 
Value y_98619 = ({ const Value t234402[] = {y03_98616, Value(T6_98617), Value(u_98618)}; call(G.mix3_265, undefined, t234402, uint32_t(3)); }); double e_98620 = (({ double t234406 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t234403[] = {get(h4_98520, NM(492), SITE(146105)), Value(76.0), Value(((num(o_98615) / 11.0) + 50.0)), Value(((num(y_98619) / 9.0) + ((into2_98612 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_269, undefined, t234403, uint32_t(4)); }))))) * 5.0); (t234406 * num(({ const Value t234404[] = {Value(({ Value t234405 = add(o_98615, Value(2.3)); Jhypot(num(t234405), (num(y_98619) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_267, undefined, t234404, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_98618) * 5.0))); Value g2_98621 = ({ const Value t234407[] = {add(s2_98590, Value((into2_98612 * e_98620)))}; call(F6_98525, undefined, t234407, uint32_t(1)); });
return listed({({ const Value t234408[] = {g2_98621, o_98615, y_98619}; call(pt_98526, undefined, t234408, uint32_t(3)); }), listed({add(o_98615, Value(e_98620)), y_98619}), Value(e_98620)});
}
// function 136344
Value w16575(const Call& c) { Globals& G = *now_; (void)c;   const Value d_98791 = c.fn->held_()[0];  Value side8_98834 = c[0]; Value s2_98835 = c[1]; Value z_98836 = c[2]; 
double h4_98837 = f16573(s2_98835, d_98791); Value c2_98838 = (less(side8_98834, Value(0.0), 0) ? get(d_98791, NM(1745), SITE(146246)) : Value((63.7 - num(get(d_98791, NM(1745), SITE(146247))))));
return ({ const Value t234680[] = {z_98836, Value((num(c2_98838) - h4_98837)), add(c2_98838, Value(h4_98837))}; call(G.clamp4_264, undefined, t234680, uint32_t(3)); });
}
// constructor 136718
Value w16686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_99345 = c[0]; Value id_99346 = c[1]; Value q2_99347 = c[2]; 
(void)({ const Value t235282 = M7_99345; set(self, NM(1416), t235282, SITE(146691)); t235282; });
(void)({ const Value t235283 = id_99346; set(self, NM(80), t235283, SITE(146692)); t235283; });
(void)({ const Value t235284 = q2_99347; set(self, NM(806), t235284, SITE(146693)); t235284; });
(void)({ const double t235285 = 0.0; set(self, NM(3426), Value(t235285), SITE(146694)); t235285; });
(void)({ const double t235286 = 0.0; set(self, NM(126), Value(t235286), SITE(146695)); t235286; });
(void)({ const bool t235287 = false; set(self, NM(2097), Value(t235287), SITE(146696)); t235287; });
(void)({ const Value t235288 = null; set(self, NM(174), t235288, SITE(146697)); t235288; });
(void)({ const Value t235289 = null; set(self, NM(1074), t235289, SITE(146698)); t235289; });
(void)({ const double t235290 = G.SHEET2_4474; set(self, NM(3436), Value(t235290), SITE(146699)); t235290; });
(void)({ const double t235291 = G.SHEET2_4474; set(self, NM(3437), Value(t235291), SITE(146700)); t235291; });
return self;
}
// pieces2 137532
Value w16755(const Call& c) { Globals& G = *now_; (void)c;     Value p_99700 = c[0]; 
(void)(p_99700 = ({ const Value t235839[] = {p_99700}; call(G.ccw_4512, undefined, t235839, uint32_t(1)); }));
return (truthy(({ const Value t235840[] = {p_99700}; call(G.convex_4513, undefined, t235840, uint32_t(1)); })) ? listed({p_99700}) : f4600(p_99700));
}
// nevada 140519
Value w16872(const Call& c) { (void)c;     Value K2_100054 = c[0]; Value n3_100055 = c[1]; Value z_100056 = c[2]; 
return f2944(K2_100054, z_100056);
}
// function 140714
Value w16885(const Call& c) { Globals& G = *now_; (void)c;   const Value j_100077 = c.fn->held_()[0]; const Value d_100076 = c.fn->held_()[1];   
Value a2_100078 = j_100077; Value b_100079 = j_100077;
while (!truthy(({ const Value t236705 = G.NEARD_4694; ({ const Value t236706[] = {({ Value t236707 = G.DALED_4696; element(t236707, a2_100078); })}; invoke(t236705, NM(443), SITE(147839), t236706, uint32_t(1)); }); }))) {
(a2_100078 = Value((num(a2_100078) - 1.0)));
}
while (!truthy(({ const Value t236708 = G.NEARD_4694; ({ const Value t236709[] = {({ Value t236710 = G.DALED_4696; element(t236710, b_100079); })}; invoke(t236708, NM(443), SITE(147840), t236709, uint32_t(1)); }); }))) {
(b_100079 = Value((num(b_100079) + 1.0)));
}
return listed({a2_100078, b_100079, Value(({ double t236715 = (num(d_100076) - num(({ Value t236711 = G.DALED_4696; element(t236711, a2_100078); }))); (t236715 / ({ Value t236714 = ({ Value t236712 = G.DALED_4696; element(t236712, b_100079); }); (num(t236714) - num(({ Value t236713 = G.DALED_4696; element(t236713, a2_100078); }))); })); }))});
}
// mixc12 140720
Value w16886(const Call& c) { (void)c;     Value a2_100080 = c[0]; Value b_100081 = c[1]; Value t_100082 = c[2]; 
return listed({({ Value t236717 = element(a2_100080, 0.0); add(t236717, Value((({ Value t236716 = element(b_100081, 0.0); (num(t236716) - num(element(a2_100080, 0.0))); }) * num(t_100082)))); }), ({ Value t236719 = element(a2_100080, 1.0); add(t236719, Value((({ Value t236718 = element(b_100081, 1.0); (num(t236718) - num(element(a2_100080, 1.0))); }) * num(t_100082)))); }), ({ Value t236721 = element(a2_100080, 2.0); add(t236721, Value((({ Value t236720 = element(b_100081, 2.0); (num(t236720) - num(element(a2_100080, 2.0))); }) * num(t_100082)))); })});
}
// constructor 140803
Value w16898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100119 = c[0]; Value world_100120 = c[1]; Value track3_100121 = c[2]; Value stamps_100122 = c[3]; Value s2_100123 = c[4]; 
(void)({ const Value t236825 = made(SHAPE(2309), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1726), t236825, SITE(147917)); t236825; });
(void)({ const Value t236826 = gl_100119; set(self, NM(522), t236826, SITE(147918)); t236826; });
(void)({ const Value t236827 = world_100120; set(self, NM(4), t236827, SITE(147919)); t236827; });
(void)({ const Value t236828 = track3_100121; set(self, NM(174), t236828, SITE(147920)); t236828; });
(void)({ const Value t236829 = stamps_100122; set(self, NM(268), t236829, SITE(147921)); t236829; });
(void)({ const Value t236830 = stamps_100122; ({ const Value t236831[] = {s2_100123, Value(function(w16899, "", 1, {stamps_100122}, 2))}; invoke(t236830, NM(1936), SITE(147922), t236831, uint32_t(2)); }); });
(void)({ const Value t236833 = ({ const Value t236832 = get(stamps_100122, NM(104), SITE(147923)); set(self, NM(3388), t236832, SITE(147924)); t236832; }); set(self, NM(104), t236833, SITE(147925)); t236833; });
(void)({ const Value t236834 = get(get(self, NM(104), SITE(147926)), NM(271), SITE(147927)); set(self, NM(271), t236834, SITE(147928)); t236834; });
(void)({ const Value t236836 = world_100120; Value t236835 = get(t236836, NM(588), SITE(147929)); if (!truthy(t236835)) { t236835 = get(self, NM(271), SITE(147931)); set(t236836, NM(588), t236835, SITE(147930)); } t236835; });
(void)({ const Value t236837 = get(world_100120, NM(629), SITE(147932)); set(self, NM(614), t236837, SITE(147933)); t236837; });
(void)({ const double t236838 = 9000000000.0; set(self, NM(440), Value(t236838), SITE(147934)); t236838; });
(void)({ const Value t236839 = construct(global(NM(679), SITE(147935)), nullptr, uint32_t(0)); set(self, NM(450), t236839, SITE(147936)); t236839; });
(void)({ const Value t236840 = construct(global(NM(679), SITE(147937)), nullptr, uint32_t(0)); set(self, NM(62), t236840, SITE(147938)); t236840; });
(void)({ const Value t236841 = construct(global(NM(679), SITE(147939)), nullptr, uint32_t(0)); set(self, NM(53), t236841, SITE(147940)); t236841; });
(void)({ const Value t236842 = Value(array()); set(self, NM(1911), t236842, SITE(147941)); t236842; });
(void)({ const double t236843 = 0.0; set(self, NM(613), Value(t236843), SITE(147942)); t236843; });
(void)({ const double t236844 = 0.0; set(self, NM(93), Value(t236844), SITE(147943)); t236844; });
(void)({ const Value t236845 = construct(global(NM(679), SITE(147944)), nullptr, uint32_t(0)); set(self, NM(721), t236845, SITE(147945)); t236845; });
(void)({ const Value t236848 = (truthy(({ const Value t236847 = get(world_100120, NM(482), SITE(147946)); truthy(t236847) ? t236847 : Value(equal(get(get(world_100120, NM(104), SITE(147947)), NM(80), SITE(147948)), TX(191))); })) ? null : ({ const Value t236846[] = {self}; construct(G.Rails_4327, t236846, uint32_t(1)); })); set(self, NM(342), t236848, SITE(147949)); t236848; });
(void)({ const Value t236852 = ({ const Value t236850 = stamps_100122; Value t236849 = get(t236850, NM(1049), SITE(147950)); if (!truthy(t236849)) { t236849 = ({ const Value t236851[] = {gl_100119, stamps_100122}; construct(G.Close2_4472, t236851, uint32_t(2)); }); set(t236850, NM(1049), t236849, SITE(147951)); } t236849; }); set(self, NM(1049), t236852, SITE(147952)); t236852; });
(void)({ const Value t236856 = ((equal(get(get(world_100120, NM(104), SITE(147955)), NM(80), SITE(147956)), TX(191)) && !truthy(get(world_100120, NM(482), SITE(147957)))) ? ({ const Value t236854 = stamps_100122; Value t236853 = get(t236854, NM(606), SITE(147953)); if (!truthy(t236853)) { t236853 = ({ const Value t236855[] = {gl_100119, world_100120, stamps_100122}; construct(G.Moon_4493, t236855, uint32_t(3)); }); set(t236854, NM(606), t236853, SITE(147954)); } t236853; }) : null); set(self, NM(606), t236856, SITE(147958)); t236856; });
if (truthy(({ const Value t236857 = get(world_100120, NM(482), SITE(147959)); truthy(t236857) ? t236857 : get(world_100120, NM(1932), SITE(147960)); }))) {
{
Value who3_100125 = ({ const Value t236862 = (truthy(get(world_100120, NM(482), SITE(147963))) ? ({ Value t236859; t236859 = ({ const Value t236860 = get(world_100120, NM(1902), SITE(147961)); if (t236860.none()) goto L236858; get(t236860, NM(505), SITE(147962)); }); L236858: t236859; }) : ({ const Value t236861[] = {world_100120}; call(G.folkOf_4648, undefined, t236861, uint32_t(1)); })); truthy(t236862) ? t236862 : null; });
if (truthy(({ const Value t236863 = get(stamps_100122, NM(3458), SITE(147964)); !truthy(t236863) ? t236863 : Value(!equal(get(stamps_100122, NM(3459), SITE(147965)), who3_100125)); }))) {
{
(void)({ const Value t236864 = gl_100119; ({ const Value t236865[] = {get(stamps_100122, NM(3458), SITE(147966))}; invoke(t236864, NM(1135), SITE(147967), t236865, uint32_t(1)); }); });
(void)({ const Value t236866 = null; set(stamps_100122, NM(3458), t236866, SITE(147968)); t236866; });
}
}
(void)({ const Value t236867 = who3_100125; set(stamps_100122, NM(3459), t236867, SITE(147969)); t236867; });
(void)({ const Value t236871 = ({ const Value t236869 = stamps_100122; Value t236868 = get(t236869, NM(3458), SITE(147970)); if (!truthy(t236868)) { t236868 = ({ const Value t236870 = Value(function(w16900, "", 0, {who3_100125, gl_100119}, 2)); call(t236870, undefined, nullptr, uint32_t(0)); }); set(t236869, NM(3458), t236868, SITE(147971)); } t236868; }); set(self, NM(3458), t236871, SITE(147972)); t236871; });
}
}
return self;
}
// function 141371
Value w16966(const Call& c) { (void)c;     Value q2_100558 = c[0]; 
return Value((!truthy(get(q2_100558, NM(137), SITE(148674))) && less(get(q2_100558, NM(718), SITE(148675)), Value(14.0), 1)));
}
// function 141723
Value w17027(const Call& c) { (void)c;     Value v_100903 = c[0]; Value i2_100904 = c[1]; 
return add(v_100903, Value((num(i2_100904) * 7.0)));
}
// function 141743
Value w17030(const Call& c) { (void)c;     Value v_100921 = c[0]; 
return Value((num(v_100921) * 0.8));
}
// blown 141848
Value w17065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_100993 = c[0]; 
if (truthy(get(self, NM(606), SITE(149537)))) {
return undefined;
}
Value N8_100994 = construct(global(NM(679), SITE(149538)), nullptr, uint32_t(0));
for (Walk t238661(({ const Value t238662 = get(get(get(self, NM(268), SITE(149539)), NM(552), SITE(149540)), NM(16), SITE(149541)); invoke(t238662, NM(1411), SITE(149542), nullptr, uint32_t(0)); })); t238661.next();) { Value q2_100995 = t238661.now();
(void)({ const Value t238663 = N8_100994; ({ const Value t238664[] = {get(q2_100995, NM(126), SITE(149543)), ({ const Value t238668 = ({ Value t238665 = G.SWINGS_4706; element(t238665, get(q2_100995, NM(91), SITE(149544))); }); !t238668.none() ? t238668 : Value((less(({ const Value t238666 = get(self, NM(268), SITE(149545)); ({ const Value t238667[] = {get(q2_100995, NM(91), SITE(149546))}; invoke(t238666, NM(3382), SITE(149547), t238667, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t238663, NM(76), SITE(149548), t238664, uint32_t(2)); }); });
}
for (Walk t238669(all6_100993); t238669.next();) { const Value t238670 = listOf(t238669.now()); Value v_100996 = element(t238670, 1.0);
{ double i_100997 = 0.0;
for (; ({ double t238672 = (i_100997 + 29.0); less(Value(t238672), lengthOf(v_100996, SITE(149549)), 0); }); (void)(i_100997 = (i_100997 + 30.0))) {
{
double u_100998 = Jmod(num(element(v_100996, (i_100997 + 3.0))), 2.0); Value kind3_100999 = ({ const Value t238675 = ({ const Value t238673 = N8_100994; ({ const Value t238674[] = {Value((std::floor((u_100998 * 8.0)) + (8.0 * std::floor((num(element(v_100996, (i_100997 + 4.0))) * 8.0)))))}; invoke(t238673, NM(75), SITE(149550), t238674, uint32_t(1)); }); }); !t238675.none() ? t238675 : Value((-1.0)); });
if ((less(kind3_100999, Value(0.0), 0) || less(element(v_100996, (i_100997 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_101000 = ({ Value t238676 = element(v_100996, (i_100997 + 11.0)); (num(t238676) - num(element(v_100996, (i_100997 + 1.0)))); }); Value size2_101001 = ({ const Value t238677[] = {Value(Jround((std::log((Jmax(1.0, W9_101000) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_264, undefined, t238677, uint32_t(3)); }); double code_101002 = ({ double t238680 = ({ double t238679 = (({ Value t238678 = element(v_100996, (i_100997 + 3.0)); less(t238678, element(v_100996, (i_100997 + 8.0)), 1); }) ? 1.0 : 0.0); (t238679 + (2.0 * num(kind3_100999))); }); (t238680 + (8.0 * num(size2_101001))); }); double dice6_101003 = (4.0 * double(i32((num(({ const Value t238681[] = {get(get(self, NM(4), SITE(149551)), NM(492), SITE(149552)), Value(91.0), Value(Jround((num(({ Value t238682 = element(v_100996, i_100997); add(t238682, element(v_100996, (i_100997 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t238683 = element(v_100996, (i_100997 + 2.0)); add(t238683, element(v_100996, (i_100997 + 7.0))); })) * 8.0)))}; call(G.hash_268, undefined, t238681, uint32_t(4)); })) * 32.0)) | i32(0.0)));
{ double e_101004 = i_100997;
for (; ({ double t238685 = e_101004; (t238685 < (i_100997 + 30.0)); }); (void)(e_101004 = (e_101004 + 5.0))) {
{
(void)({ const Value t238686 = v_100996; const Value t238687 = Value((e_101004 + 3.0)); const Value t238688 = element(t238686, t238687); const Value t238689 = add(t238688, Value(dice6_101003)); put(t238686, t238687, t238689); t238689; });
(void)({ const Value t238690 = v_100996; const Value t238691 = Value((e_101004 + 4.0)); const Value t238692 = element(t238690, t238691); const Value t238693 = add(t238692, Value((2.0 * code_101002))); put(t238690, t238691, t238693); t238693; });
}
} }
}
} }
}
return undefined;
}
// P15 142166
Value w17123(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_101302 = c.fn->held_()[0]; const Value X_101300 = c.fn->held_()[1]; const Value out10_101216 = c.fn->held_()[2]; const Value at19_101215 = c.fn->held_()[3]; const Value side8_101235 = c.fn->held_()[4];  Value o_101306 = c[0]; Value d_101307 = c[1]; 
double w_101308 = (num(d_101307) * (1.35 + (1.6 * (1.0 - num(({ const Value t239311[] = {o_101306, e_101302, add(e_101302, Value(5.0))}; call(G.ease_267, undefined, t239311, uint32_t(3)); })))))); Value c2_101309 = ({ const Value t239312 = self; ({ const Value t239313[] = {add(X_101300, Value(w_101308)), out10_101216}; invoke(t239312, NM(178), SITE(150016), t239313, uint32_t(2)); }); });
return ({ const Value t239314[] = {c2_101309, Value((num(side8_101235) * num(o_101306))), add((less(o_101306, add(e_101302, Value(0.7)), 0) ? get(c2_101309, NM(542), SITE(150017)) : ({ const Value t239315 = self; ({ const Value t239316[] = {c2_101309, side8_101235, o_101306, add(X_101300, Value(w_101308))}; invoke(t239315, NM(1264), SITE(150018), t239316, uint32_t(4)); }); })), Value(0.06))}; call(at19_101215, undefined, t239314, uint32_t(3)); });
}
// things 142351
Value w17150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101550 = c[0]; Value P15_101551 = c[1]; const Value t239658 = c[2]; needObject(t239658); Value tun_101552 = get(t239658, NM(1793), SITE(150315)); Value bri_101553 = get(t239658, NM(1810), SITE(150316)); Value town2_101554 = get(t239658, NM(487), SITE(150317)); Value stops2_101555 = get(t239658, NM(1811), SITE(150318)); 
Value w_101556 = get(self, NM(4), SITE(150319)); Value st6_101557 = get(self, NM(268), SITE(150320)); Value w2_101558 = get(st6_101557, NM(4), SITE(150321)); Value a2_101559 = get(out10_101550, NM(103), SITE(150322)); Value b_101560 = add(a2_101559, get(out10_101550, NM(85), SITE(150323))); Value ch2_101561 = ({ const Value t239659 = w2_101558; ({ const Value t239660[] = {add(a2_101559, Value(50.0))}; invoke(t239659, NM(480), SITE(150324), t239660, uint32_t(1)); }); }); Value free4_101563 = Value(function(w17152, "free4", 2, {w_101556, tun_101552, bri_101553, self}, 2));
for (Walk t239661(get(out10_101550, NM(100), SITE(150325))); t239661.next();) { Value i_101573 = t239661.now();
{
Value sg_101574 = Value(function(w17155, "sg", 1, {a2_101559, b_101560, i_101573, out10_101550, self}, 2));
if ((((equal(get(i_101573, NM(83), SITE(150326)), TX(642)) || equal(get(i_101573, NM(83), SITE(150327)), TX(622))) || equal(get(i_101573, NM(83), SITE(150328)), TX(492))) || equal(get(i_101573, NM(83), SITE(150329)), TX(369)))) {
(void)({ const Value t239662[] = {get(i_101573, NM(103), SITE(150330))}; call(sg_101574, undefined, t239662, uint32_t(1)); });
}
if (equal(get(i_101573, NM(83), SITE(150331)), TX(495))) {
(void)({ const Value t239663[] = {Value((num(get(i_101573, NM(103), SITE(150332))) - 45.0))}; call(sg_101574, undefined, t239663, uint32_t(1)); });
}
if (equal(get(i_101573, NM(83), SITE(150333)), TX(61))) {
(void)({ const Value t239664[] = {Value((num(get(i_101573, NM(103), SITE(150334))) - 130.0))}; call(sg_101574, undefined, t239664, uint32_t(1)); });
}
if ((equal(get(i_101573, NM(83), SITE(150335)), TX(623)) && !truthy(get(get(({ const Value t239665 = w_101556; ({ const Value t239666[] = {get(i_101573, NM(103), SITE(150336))}; invoke(t239665, NM(480), SITE(150337), t239666, uint32_t(1)); }); }), NM(329), SITE(150338)), NM(64), SITE(150339))))) {
(void)({ const Value t239667[] = {Value((num(get(i_101573, NM(103), SITE(150340))) - 20.0))}; call(sg_101574, undefined, t239667, uint32_t(1)); });
}
}
}
if (!truthy(get(w_101556, NM(482), SITE(150341)))) {
for (Walk t239668(f892(w_101556, a2_101559, b_101560)); t239668.next();) { Value i_101576 = t239668.now();
(void)f17151(made(SHAPE(698), {TX(1679), i_101576, get(i_101576, NM(103), SITE(150342)), Value(1.0)}), out10_101550);
}
}
if (!truthy(get(w_101556, NM(482), SITE(150343)))) {
{
for (Walk t239669(({ const Value t239670 = w_101556; ({ const Value t239671[] = {Value((num(a2_101559) - 10.0)), add(b_101560, Value(460.0))}; invoke(t239670, NM(689), SITE(150344), t239671, uint32_t(2)); }); })); t239669.next();) { Value e_101577 = t239669.now();
if (less(get(e_101577, NM(370), SITE(150345)), Value(0.0), 1)) {
for (Walk t239672((({ Value t239673 = get(e_101577, NM(428), SITE(150346)); less(t239673, get(e_101577, NM(123), SITE(150347)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t239672.next();) { Value d_101578 = t239672.now();
{
double X_101579 = (num(get(e_101577, NM(103), SITE(150348))) - num(d_101578));
if (((less(Value(X_101579), a2_101559, 3) && less(Value(X_101579), b_101560, 0)) && !truthy(({ const Value t239674 = tun_101552; ({ const Value t239675[] = {Value(function(w17156, "", 1, {Value(X_101579)}, 2))}; invoke(t239674, NM(73), SITE(150349), t239675, uint32_t(1)); }); })))) {
(void)f17151(made(SHAPE(2330), {TX(1679), e_101577, Value(1.0), Value(X_101579), Value(1.0)}), out10_101550);
}
}
}
}
}
}
}
for (Walk t239676(({ const Value t239677 = w_101556; ({ const Value t239678[] = {b_101560, add(b_101560, Value(2400.0))}; invoke(t239677, NM(100), SITE(150350), t239678, uint32_t(2)); }); })); t239676.next();) { Value i_101581 = t239676.now();
if (equal(get(i_101581, NM(83), SITE(150351)), TX(54))) {
{
for (Walk t239679(({ const Value t239680[] = {get(w_101556, NM(104), SITE(150352))}; call(G.boardsOf_1484, undefined, t239680, uint32_t(1)); })); t239679.next();) { Value d_101582 = t239679.now();
{
double X_101583 = (({ Value t239681 = get(i_101581, NM(103), SITE(150353)); (num(t239681) - num(get(G.STOP_1480, NM(123), SITE(150354)))); }) - num(d_101582));
if (((less(Value(X_101583), a2_101559, 3) && less(Value(X_101583), b_101560, 0)) && !truthy(({ const Value t239684 = get(self, NM(606), SITE(150355)); !truthy(t239684) ? t239684 : ({ const Value t239682 = get(self, NM(606), SITE(150356)); ({ const Value t239683[] = {Value(X_101583)}; invoke(t239682, NM(3501), SITE(150357), t239683, uint32_t(1)); }); }); })))) {
(void)f17151(made(SHAPE(698), {TX(1679), i_101581, Value(X_101583), Value(1.0)}), out10_101550);
}
}
}
}
} else {
if (equal(get(i_101581, NM(83), SITE(150358)), TX(55))) {
for (Walk t239685(listed({Value(1000.0), Value(300.0)})); t239685.next();) { Value d_101584 = t239685.now();
{
double X_101585 = (({ Value t239686 = get(i_101581, NM(103), SITE(150359)); (num(t239686) - num(get(G.STOP_1480, NM(123), SITE(150360)))); }) - num(d_101584));
if ((less(Value(X_101585), a2_101559, 3) && less(Value(X_101585), b_101560, 0))) {
(void)f17151(made(SHAPE(698), {TX(1679), i_101581, Value(X_101585), Value(1.0)}), out10_101550);
}
}
}
}
}
}
for (Walk t239687(({ const Value t239688 = w2_101558; ({ const Value t239689[] = {a2_101559, b_101560, TX(616)}; invoke(t239688, NM(100), SITE(150361), t239689, uint32_t(3)); }); })); t239687.next();) { Value i_101586 = t239687.now();
{
Value g_101587 = ({ const Value t239690 = self; ({ const Value t239691[] = {i_101586}; invoke(t239690, NM(1136), SITE(150362), t239691, uint32_t(1)); }); });
if (truthy(({ const Value t239705 = ({ const Value t239701 = ({ const bool t239697 = (((less(get(g_101587, NM(103), SITE(150363)), a2_101559, 0) || less(get(g_101587, NM(103), SITE(150364)), b_101560, 3)) || ({ Value t239694 = get(g_101587, NM(493), SITE(150365)); less(t239694, Value((truthy(({ const Value t239692 = G.ALONG_4709; ({ const Value t239693[] = {get(g_101587, NM(478), SITE(150366))}; invoke(t239692, NM(84), SITE(150367), t239693, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_101587, NM(478), SITE(150368)), TX(627))); t239697 ? Value(t239697) : ({ const Value t239696 = get(self, NM(342), SITE(150369)); !truthy(t239696) ? t239696 : ({ const Value t239695[] = {g_101587}; call(G.isTrain_1104, undefined, t239695, uint32_t(1)); }); }); }); truthy(t239701) ? t239701 : ({ const Value t239700 = ({ const Value t239698 = get(w_101556, NM(482), SITE(150370)); !truthy(t239698) ? t239698 : Value(less(get(g_101587, NM(493), SITE(150371)), Value(120.0), 0)); }); !truthy(t239700) ? t239700 : ({ const Value t239699[] = {w_101556, get(g_101587, NM(103), SITE(150372))}; call(G.near11_4615, undefined, t239699, uint32_t(2)); }); }); }); truthy(t239705) ? t239705 : ({ const bool t239704 = less(get(g_101587, NM(493), SITE(150373)), Value(200.0), 0); !t239704 ? Value(t239704) : ({ const Value t239702 = tun_101552; ({ const Value t239703[] = {Value(function(w17157, "", 1, {g_101587}, 2))}; invoke(t239702, NM(73), SITE(150374), t239703, uint32_t(1)); }); }); }); }))) {
continue;
}
Value z_101588 = ({ const Value t239706 = self; ({ const Value t239707[] = {g_101587, w2_101558}; invoke(t239706, NM(3502), SITE(150375), t239707, uint32_t(2)); }); });
if (truthy(z_101588)) {
(void)f17151(made(SHAPE(2331), {TX(4496), (equal(z_101588, get(g_101587, NM(493), SITE(150376))) ? g_101587 : ({ Obj* t239708 = object(2); copyInto(t239708, g_101587); t239708->put(NM(493), z_101588); Value{t239708}; })), get(g_101587, NM(103), SITE(150377)), z_101588, Value((truthy(get(g_101587, NM(450), SITE(150378))) ? 1.0 : (-1.0)))}), out10_101550);
}
}
}
for (Walk t239709(({ const Value t239710 = st6_101557; ({ const Value t239711[] = {a2_101559, b_101560}; invoke(t239710, NM(1812), SITE(150379), t239711, uint32_t(2)); }); })); t239709.next();) { Value q2_101590 = t239709.now();
{
if (truthy(({ const bool t239715 = (less(get(q2_101590, NM(493), SITE(150380)), Value(420.0), 1) || less(get(q2_101590, NM(493), SITE(150381)), Value(30.0), 0)); t239715 ? Value(t239715) : ({ const Value t239714 = ({ const Value t239712 = get(w_101556, NM(482), SITE(150382)); !truthy(t239712) ? t239712 : Value(less(get(q2_101590, NM(493), SITE(150383)), Value(80.0), 0)); }); !truthy(t239714) ? t239714 : ({ const Value t239713[] = {w_101556, get(q2_101590, NM(103), SITE(150384))}; call(G.near11_4615, undefined, t239713, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t239716[] = {get(q2_101590, NM(103), SITE(150385)), Value(12.0)}; call(free4_101563, undefined, t239716, uint32_t(2)); }))) {
continue;
}
if ((!truthy(get(q2_101590, NM(1500), SITE(150386))) && !truthy(({ const Value t239721 = ({ const Value t239717 = G.HUTS_4299; ({ const Value t239718[] = {get(q2_101590, NM(91), SITE(150387))}; invoke(t239717, NM(84), SITE(150388), t239718, uint32_t(1)); }); }); !truthy(t239721) ? t239721 : Value(less(({ const Value t239719 = self; ({ const Value t239720[] = {get(q2_101590, NM(103), SITE(150389)), get(q2_101590, NM(493), SITE(150390)), Value((-1.0)), Value(7.0), out10_101550}; invoke(t239719, NM(3503), SITE(150391), t239720, uint32_t(5)); }); }), Value(1.0), 1)); })))) {
(void)f17151(made(SHAPE(2331), {TX(13917), q2_101590, get(q2_101590, NM(103), SITE(150392)), get(q2_101590, NM(493), SITE(150393)), Value((-1.0))}), out10_101550);
}
}
}
if (!truthy(get(w_101556, NM(482), SITE(150394)))) {
for (Walk t239722(listed({Value((-1.0)), Value(1.0)})); t239722.next();) { Value side8_101591 = t239722.now();
for (Walk t239723(({ const Value t239724 = st6_101557; ({ const Value t239725[] = {a2_101559, b_101560, side8_101591}; invoke(t239724, NM(1478), SITE(150395), t239725, uint32_t(3)); }); })); t239723.next();) { Value q2_101592 = t239723.now();
{
(void)f17151(made(SHAPE(2331), {TX(13917), q2_101592, get(q2_101592, NM(103), SITE(150396)), get(q2_101592, NM(493), SITE(150397)), side8_101591}), out10_101550);
if (truthy(({ const Value t239726 = G.PROPS_4705; ({ const Value t239727[] = {get(q2_101592, NM(91), SITE(150398))}; invoke(t239726, NM(84), SITE(150399), t239727, uint32_t(1)); }); }))) {
(void)f17151(made(SHAPE(2332), {TX(13917), q2_101592, get(q2_101592, NM(103), SITE(150400)), get(q2_101592, NM(493), SITE(150401)), side8_101591, Value(1.0)}), out10_101550);
}
}
}
}
}
if (truthy(get(w_101556, NM(482), SITE(150402)))) {
for (Walk t239728(({ const Value t239730[] = {get(w_101556, NM(482), SITE(150403)), a2_101559, b_101560}; call(G.boards10_4624, undefined, t239730, uint32_t(3)); })); t239728.next();) { const Value t239729 = listOf(t239728.now()); Value X_101593 = element(t239729, 0.0); Value text2_101594 = element(t239729, 1.0); Value warn_101595 = element(t239729, 2.0);
for (Walk t239731(listed({Value((-1.0)), Value(1.0)})); t239731.next();) { Value side8_101596 = t239731.now();
(void)f17151(made(SHAPE(2333), {TX(1108), add(get(get(w_101556, NM(482), SITE(150404)), NM(103), SITE(150405)), X_101593), text2_101594, warn_101595, side8_101596, Value(1.0)}), out10_101550);
}
}
}
double ma_101564 = (num(({ Value t239732 = get(ch2_101561, NM(486), SITE(150406)); add(t239732, get(ch2_101561, NM(101), SITE(150407))); })) - num(b_101560)); double mb_101565 = (num(({ Value t239733 = get(ch2_101561, NM(486), SITE(150408)); add(t239733, get(ch2_101561, NM(101), SITE(150409))); })) - num(a2_101559));
if ((((std::fabs((((ma_101564 + mb_101565) / 2.0) - num(add(a2_101559, Value(50.0))))) > 1600.0) && less(Value(ma_101564), get(ch2_101561, NM(486), SITE(150410)), 1)) && less(Value(mb_101565), get(ch2_101561, NM(101), SITE(150411)), 0))) {
{

for (Walk t239734(({ const Value t239735 = st6_101557; ({ const Value t239736[] = {Value(ma_101564), Value(mb_101565)}; invoke(t239735, NM(1812), SITE(150412), t239736, uint32_t(2)); }); })); t239734.next();) { Value q2_101599 = t239734.now();
if (truthy(({ const Value t239765 = ({ const Value t239759 = ({ const Value t239756 = ({ const Value t239754 = ({ const Value t239750 = ({ const Value t239749 = ({ const Value t239748 = ({ const bool t239742 = !truthy(get(q2_101599, NM(1500), SITE(150413))); !t239742 ? Value(t239742) : ({ const bool t239741 = !truthy(({ const Value t239737 = get(self, NM(271), SITE(150414)); ({ const Value t239738[] = {get(q2_101599, NM(91), SITE(150415))}; invoke(t239737, NM(1506), SITE(150416), t239738, uint32_t(1)); }); })); t239741 ? Value(t239741) : ({ const Value t239739 = get(self, NM(271), SITE(150417)); ({ const Value t239740[] = {Value(f17158(q2_101599, ch2_101561)), get(q2_101599, NM(493), SITE(150418)), Value(1.0)}; invoke(t239739, NM(1556), SITE(150419), t239740, uint32_t(3)); }); }); }); }); !truthy(t239748) ? t239748 : ({ const bool t239747 = !truthy(({ const Value t239743 = G.ASTRIDE_1985; ({ const Value t239744[] = {get(q2_101599, NM(91), SITE(150420))}; invoke(t239743, NM(84), SITE(150421), t239744, uint32_t(1)); }); })); t239747 ? Value(t239747) : ({ const Value t239745 = get(self, NM(271), SITE(150422)); ({ const Value t239746[] = {Value(f17158(q2_101599, ch2_101561)), Value(1.0)}; invoke(t239745, NM(137), SITE(150423), t239746, uint32_t(2)); }); }); }); }); !truthy(t239749) ? t239749 : Value(less(get(q2_101599, NM(493), SITE(150424)), Value(36.0), 1)); }); !truthy(t239750) ? t239750 : Value(less(get(q2_101599, NM(493), SITE(150425)), Value(420.0), 0)); }); !truthy(t239754) ? t239754 : Value(!truthy(({ const Value t239753 = ({ const Value t239751 = get(w_101556, NM(482), SITE(150426)); !truthy(t239751) ? t239751 : Value(less(get(q2_101599, NM(493), SITE(150427)), Value(80.0), 0)); }); !truthy(t239753) ? t239753 : ({ const Value t239752[] = {w_101556, Value(f17158(q2_101599, ch2_101561))}; call(G.near11_4615, undefined, t239752, uint32_t(2)); }); }))); }); !truthy(t239756) ? t239756 : ({ const Value t239755[] = {Value(f17158(q2_101599, ch2_101561)), Value(14.0)}; call(free4_101563, undefined, t239755, uint32_t(2)); }); }); !truthy(t239759) ? t239759 : Value(!truthy(({ const Value t239757 = stops2_101555; ({ const Value t239758[] = {Value(function(w17159, "", 1, {q2_101599, ch2_101561}, 2))}; invoke(t239757, NM(73), SITE(150428), t239758, uint32_t(1)); }); }))); }); !truthy(t239765) ? t239765 : Value(!truthy(({ const Value t239764 = ({ const Value t239760 = G.HUTS_4299; ({ const Value t239761[] = {get(q2_101599, NM(91), SITE(150429))}; invoke(t239760, NM(84), SITE(150430), t239761, uint32_t(1)); }); }); !truthy(t239764) ? t239764 : Value(less(({ const Value t239762 = self; ({ const Value t239763[] = {Value(f17158(q2_101599, ch2_101561)), get(q2_101599, NM(493), SITE(150431)), Value(1.0), Value(7.0), out10_101550}; invoke(t239762, NM(3503), SITE(150432), t239763, uint32_t(5)); }); }), Value(1.0), 1)); }))); }))) {
(void)f17151(made(SHAPE(2331), {TX(13917), q2_101599, Value(f17158(q2_101599, ch2_101561)), get(q2_101599, NM(493), SITE(150433)), Value(1.0)}), out10_101550);
}
}
for (Walk t239766(({ const Value t239767 = w2_101558; ({ const Value t239768[] = {Value(ma_101564), Value(mb_101565), TX(616)}; invoke(t239767, NM(100), SITE(150434), t239768, uint32_t(3)); }); })); t239766.next();) { Value i_101601 = t239766.now();
{
if (truthy(({ const bool t239772 = !truthy(({ const Value t239769 = G.MANY3_1132; ({ const Value t239770[] = {get(i_101601, NM(478), SITE(150435))}; invoke(t239769, NM(84), SITE(150436), t239770, uint32_t(1)); }); })); t239772 ? Value(t239772) : ({ const Value t239771[] = {i_101601}; call(G.isTrain_1104, undefined, t239771, uint32_t(1)); }); }))) {
continue;
}
Value g_101602 = ({ const Value t239773 = self; ({ const Value t239774[] = {i_101601}; invoke(t239773, NM(1136), SITE(150437), t239774, uint32_t(1)); }); });
if (truthy(({ const Value t239783 = ({ const Value t239780 = ({ const bool t239778 = (less(get(g_101602, NM(493), SITE(150438)), Value(420.0), 1) || equal(get(g_101602, NM(478), SITE(150439)), TX(627))); t239778 ? Value(t239778) : ({ const Value t239777 = ({ const Value t239775 = get(w_101556, NM(482), SITE(150440)); !truthy(t239775) ? t239775 : Value(less(get(g_101602, NM(493), SITE(150441)), Value(120.0), 0)); }); !truthy(t239777) ? t239777 : ({ const Value t239776[] = {w_101556, Value(f17158(g_101602, ch2_101561))}; call(G.near11_4615, undefined, t239776, uint32_t(2)); }); }); }); truthy(t239780) ? t239780 : Value(!truthy(({ const Value t239779[] = {Value(f17158(g_101602, ch2_101561)), Value(40.0)}; call(free4_101563, undefined, t239779, uint32_t(2)); }))); }); truthy(t239783) ? t239783 : ({ const Value t239781 = stops2_101555; ({ const Value t239782[] = {Value(function(w17160, "", 1, {g_101602, ch2_101561}, 2))}; invoke(t239781, NM(73), SITE(150442), t239782, uint32_t(1)); }); }); }))) {
continue;
}
if ((!truthy(({ const Value t239784 = G.ABOVEWOOD_4708; ({ const Value t239785[] = {get(g_101602, NM(478), SITE(150443))}; invoke(t239784, NM(84), SITE(150444), t239785, uint32_t(1)); }); })) && less(({ const Value t239786 = self; ({ const Value t239787[] = {Value(f17158(g_101602, ch2_101561)), get(g_101602, NM(493), SITE(150445)), Value(1.0), Value(16.0), out10_101550}; invoke(t239786, NM(3503), SITE(150446), t239787, uint32_t(5)); }); }), Value(1.5), 1))) {
continue;
}
(void)f17151(made(SHAPE(2331), {TX(4496), g_101602, Value(f17158(g_101602, ch2_101561)), get(g_101602, NM(493), SITE(150447)), Value(1.0)}), out10_101550);
}
}
}
}
Value G22_101566 = get(get(get(get(self, NM(268), SITE(150448)), NM(4), SITE(150449)), NM(104), SITE(150450)), NM(3284), SITE(150451));
if (truthy(G22_101566)) {
{
for (Walk t239788(({ const Value t239789 = w2_101558; ({ const Value t239790[] = {a2_101559, b_101560, TX(492)}; invoke(t239789, NM(100), SITE(150452), t239790, uint32_t(3)); }); })); t239788.next();) { Value t_101604 = t239788.now();
for (Walk t239791(({ const Value t239792[] = {w2_101558, t_101604}; call(G22_101566, undefined, t239792, uint32_t(2)); })); t239791.next();) { Value q2_101605 = t239791.now();
if ((less(get(q2_101605, NM(103), SITE(150453)), a2_101559, 3) && less(get(q2_101605, NM(103), SITE(150454)), b_101560, 0))) {
(void)f17151(made(SHAPE(2331), {TX(4496), q2_101605, get(q2_101605, NM(103), SITE(150455)), get(q2_101605, NM(493), SITE(150456)), Value((-1.0))}), out10_101550);
}
}
}
}
}
Value seen4_101567 = construct(global(NM(306), SITE(150457)), nullptr, uint32_t(0));
for (Walk t239793(listed({a2_101559, Value((num(b_101560) - 0.1)), add(b_101560, Value(100.0)), add(b_101560, Value(200.0)), add(b_101560, Value(400.0))})); t239793.next();) { Value X_101606 = t239793.now();
{
Value c2_101607 = ({ const Value t239794 = w2_101558; ({ const Value t239795[] = {X_101606}; invoke(t239794, NM(480), SITE(150458), t239795, uint32_t(1)); }); });
if (truthy(({ const Value t239796 = seen4_101567; ({ const Value t239797[] = {get(c2_101607, NM(486), SITE(150459))}; invoke(t239796, NM(84), SITE(150460), t239797, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t239798 = seen4_101567; ({ const Value t239799[] = {get(c2_101607, NM(486), SITE(150461))}; invoke(t239798, NM(307), SITE(150462), t239799, uint32_t(1)); }); });
for (Walk t239800(({ const Value t239802[] = {get(w_101556, NM(104), SITE(150463)), ({ const Value t239803 = get(c2_101607, NM(329), SITE(150464)); truthy(t239803) ? t239803 : Value(object()); })}; call(G.backsOf_4464, undefined, t239802, uint32_t(2)); })); t239800.next();) { const Value t239801 = listOf(t239800.now()); Value zr_101608 = element(t239801, 0.0); Value z_101609 = element(t239801, 1.0); Value W9_101610 = element(t239801, 2.0); Value high4_101611 = element(t239801, 3.0); Value only2_101612 = element(t239801, 4.0);
for (Walk t239804(listed({Value((-1.0)), Value(1.0)})); t239804.next();) { Value side8_101613 = t239804.now();
{ Value X2_101614 = Value((std::ceil((num(a2_101559) / num(W9_101610))) * num(W9_101610)));
for (; less(X2_101614, b_101560, 0); (void)(X2_101614 = add(X2_101614, W9_101610))) {
{
Value m3_101615 = ({ Value t239806 = X2_101614; add(t239806, Value((num(W9_101610) / 2.0))); });
if (truthy(({ const bool t239811 = ((less(m3_101615, get(c2_101607, NM(486), SITE(150465)), 0) || less(m3_101615, get(c2_101607, NM(101), SITE(150466)), 3)) || (less(z_101609, Value(240.0), 0) && !truthy(({ const Value t239807[] = {m3_101615, Value((num(W9_101610) / 2.0))}; call(free4_101563, undefined, t239807, uint32_t(2)); })))); t239811 ? Value(t239811) : ({ const bool t239810 = (less(side8_101613, Value(0.0), 1) && less(z_101609, Value(140.0), 0)); !t239810 ? Value(t239810) : ({ const Value t239808 = stops2_101555; ({ const Value t239809[] = {Value(function(w17161, "", 1, {m3_101615, W9_101610}, 2))}; invoke(t239808, NM(73), SITE(150467), t239809, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f17151(made(SHAPE(2334), {TX(272), zr_101608, z_101609, W9_101610, high4_101611, only2_101612, X2_101614, ({ Value t239814 = (less(side8_101613, Value(0.0), 0) ? X2_101614 : Value((({ Value t239813 = ({ Value t239812 = get(c2_101607, NM(486), SITE(150468)); add(t239812, get(c2_101607, NM(101), SITE(150469))); }); (num(t239813) - num(X2_101614)); }) - num(W9_101610)))); add(t239814, Value((num(W9_101610) / 2.0))); }), side8_101613}), out10_101550);
}
} }
}
}
}
}
for (Walk t239815(f383(w_101556, a2_101559, b_101560)); t239815.next();) { Value t_101617 = t239815.now();
for (Walk t239816(listed({Value((-1.0)), Value(1.0)})); t239816.next();) { Value side8_101618 = t239816.now();
{ Box* X_101619 = box(Value((std::ceil((num(a2_101559) / 50.0)) * 50.0)));
for (bool t239817 = false;; t239817 = true) { if (t239817) { X_101619 = box(X_101619->v); (void)(X_101619->v = add(X_101619->v, Value(50.0)));
 } if (!less(X_101619->v, b_101560, 0)) break;
{
double p_101620 = ({ double t239819 = ({ Value t239818 = get(t_101617, NM(60), SITE(150470)); (num(t239818) - (truthy(element(get(t_101617, NM(485), SITE(150471)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t239819, num(X_101619->v)); }); double q2_101621 = ({ Value t239821 = ({ Value t239820 = get(t_101617, NM(129), SITE(150472)); add(t239820, Value((truthy(element(get(t_101617, NM(485), SITE(150473)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t239821), num(add(X_101619->v, Value(50.0)))); });
if (truthy(({ const bool t239826 = (((q2_101621 - p_101620) < 2.0) || !truthy(({ const Value t239822[] = {add(X_101619->v, Value(25.0)), Value(40.0)}; call(free4_101563, undefined, t239822, uint32_t(2)); }))); t239826 ? Value(t239826) : ({ const bool t239825 = less(side8_101618, Value(0.0), 1); !t239825 ? Value(t239825) : ({ const Value t239823 = stops2_101555; ({ const Value t239824[] = {Value(function(w17162, "", 1, {Value(reinterpret_cast<uint64_t>(X_101619), 0)}, 2))}; invoke(t239823, NM(73), SITE(150474), t239824, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_101622 = (less(side8_101618, Value(0.0), 0) ? X_101619->v : ({ const Value t239827[] = {t_101617, X_101619->v, Value(50.0)}; call(G.mirrored_1030, undefined, t239827, uint32_t(3)); })); double M7_101623 = num(add(X_101619->v, Value(25.0))); Value e0_101624 = ({ const Value t239829 = element(get(t_101617, NM(485), SITE(150475)), 0.0); !truthy(t239829) ? t239829 : Value(({ Value t239828 = get(t_101617, NM(60), SITE(150476)); less(t239828, X_101619->v, 3); })); }); Value e1_101625 = ({ const Value t239831 = element(get(t_101617, NM(485), SITE(150477)), 1.0); !truthy(t239831) ? t239831 : Value(({ Value t239830 = get(t_101617, NM(129), SITE(150478)); less(t239830, add(X_101619->v, Value(50.0)), 2); })); }); Value cut3_101626 = (truthy(({ const Value t239832 = e0_101624; truthy(t239832) ? t239832 : e1_101625; })) ? (less(side8_101618, Value(0.0), 0) ? listed({Value((p_101620 - M7_101623)), Value((q2_101621 - M7_101623)), e0_101624, e1_101625}) : listed({Value((M7_101623 - q2_101621)), Value((M7_101623 - p_101620)), e1_101625, e0_101624})) : null);
(void)f17151(({ Obj* t239833 = object(7); t239833->put(NM(83), TX(2161)); t239833->put(NM(477), X_101619->v); t239833->put(NM(1937), X2_101622); t239833->put(NM(271), side8_101618); t239833->put(NM(485), cut3_101626); t239833->put(NM(450), Value(1.0)); copyInto(t239833, ((less(side8_101618, Value(0.0), 0) && equal(get(t_101617, NM(256), SITE(150479)), TX(2392))) ? made(SHAPE(943), {Value(G.BEHIND_4668)}) : Value(object()))); Value{t239833}; }), out10_101550);
Value G23_101627 = ({ const Value t239834[] = {w_101556, add(X2_101622, Value(25.0))}; call(G.stalls2_4710, undefined, t239834, uint32_t(2)); });
if (truthy(G23_101627)) {
(void)f17151(made(SHAPE(2335), {TX(3944), X_101619->v, X2_101622, side8_101618, G23_101627, Value(1.0)}), out10_101550);
}
}
} }
}
}
if (truthy(get(get(w_101556, NM(104), SITE(150480)), NM(483), SITE(150481)))) {
{
for (Walk t239835(f383(w_101556, a2_101559, b_101560)); t239835.next();) { Value t_101629 = t239835.now();
if (equal(get(t_101629, NM(256), SITE(150482)), TX(773))) {
{
Value c2_101630 = ({ const Value t239836 = w2_101558; ({ const Value t239837[] = {Value((num(({ Value t239838 = get(t_101629, NM(60), SITE(150483)); add(t239838, get(t_101629, NM(129), SITE(150484))); })) / 2.0))}; invoke(t239836, NM(480), SITE(150485), t239837, uint32_t(1)); }); }); double X_101631 = (num(({ Value t239839 = get(c2_101630, NM(486), SITE(150486)); add(t239839, get(c2_101630, NM(101), SITE(150487))); })) / 2.0);
if ((less(Value(X_101631), a2_101559, 3) && less(Value(X_101631), b_101560, 0))) {
(void)f17151(made(SHAPE(2331), {TX(4496), made(SHAPE(2336), {TX(616), TX(13918), Value(X_101631), Value(62.0), Value(4.0)}), Value(X_101631), Value(62.0), Value((-1.0))}), out10_101550);
}
}
}
}
}
}
return undefined;
}
// soft7 143140
Value w17248(const Call& c) { (void)c;     Value u_102226 = c[0]; 
(void)(u_102226 = Value(Jmax(0.0, Jmin(1.0, num(u_102226)))));
return Value(({ double t241174 = ({ Value t241173 = u_102226; (num(t241173) * num(u_102226)); }); (t241174 * (3.0 - (2.0 * num(u_102226)))); }));
}
// b 143610
Value w17288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102423 = c[0]; Value t241860 = c[1]; if (t241860.undef()) t241860 = TX(120); Value col_102424 = t241860; Value t241861 = c[2]; if (t241861.undef()) t241861 = Value(1.0); Value a2_102425 = t241861; 
(void)({ const Value t241862 = self; ({ const Value t241863[] = {element(({ const Value t241864[] = {d_102423}; call(G.path3_4737, undefined, t241864, uint32_t(1)); }), 1.0), col_102424, a2_102425}; invoke(t241862, NM(3546), SITE(152779), t241863, uint32_t(3)); }); });
return undefined;
}
// css5 144004
Value w17318(const Call& c) { (void)c;     Value c2_102551 = c[0]; 
return glue({TX(470), ({ const Value t242100 = ({ const Value t242098 = c2_102551; ({ const Value t242099[] = {Value(function(w17319, "", 1, {}, 2))}; invoke(t242098, NM(16), SITE(152943), t242099, uint32_t(1)); }); }); ({ const Value t242101[] = {TX(1)}; invoke(t242100, NM(17), SITE(152944), t242101, uint32_t(1)); }); }), TX(22)});
}
// wears 145296
Value w17391(const Call& c) { Globals& G = *now_; (void)c;     Value o_102835 = c[0]; 
return ((equal(get(o_102835, NM(152), SITE(153139)), TX(1614)) && ({ Value t242493 = get(o_102835, NM(80), SITE(153140)); !equal(t242493, ({ 0.0; undefined; })); })) ? ({ const Value t242492[] = {o_102835}; call(G.clad2_1575, undefined, t242492, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// state 149746
Value w17788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// setCar 151957
Value w17949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105998 = c[0]; Value car3_105999 = c[1]; 
(void)({ const Value t250607 = i_105998; set(self, NM(425), t250607, SITE(160166)); t250607; });
(void)(i_105998 = ({ const Value t250608[] = {i_105998}; call(G.bodyOf_127, undefined, t250608, uint32_t(1)); }));
(void)({ const Value t250609 = i_105998; set(self, NM(495), t250609, SITE(160167)); t250609; });
(void)({ const Value t250611 = ({ const Value t250610 = car3_105999; truthy(t250610) ? t250610 : Value(object()); }); set(self, NM(3738), t250611, SITE(160168)); t250611; });
Value c2_106000 = ({ const Value t250614 = ({ const Value t250613 = ({ Value t250612 = G.CARS4_5017; element(t250612, i_105998); }); truthy(t250613) ? t250613 : element(G.CARS4_5017, 0.0); }); set(self, NM(186), t250614, SITE(160169)); t250614; }); Value a2_106001 = ({ const Value t250616 = ({ Value t250615 = G.ART2_708; element(t250615, i_105998); }); truthy(t250616) ? t250616 : element(G.ART2_708, 0.0); }); Value ax2_106002 = get(a2_106001, NM(236), SITE(160170)); Value last4_106003 = element(ax2_106002, (num(lengthOf(ax2_106002, SITE(160171))) - 1.0));
(void)({ const Value t250617 = get(c2_106000, NM(83), SITE(160172)); set(self, NM(83), t250617, SITE(160173)); t250617; });
(void)({ const Value t250622 = made(SHAPE(2458), {get(a2_106001, NM(394), SITE(160174)), get(a2_106001, NM(166), SITE(160175)), get(a2_106001, NM(42), SITE(160176)), Value(0.0), get(last4_106003, NM(7), SITE(160177)), get(element(ax2_106002, 0.0), NM(61), SITE(160178)), get(last4_106003, NM(61), SITE(160179)), (truthy(({ Value t250619 = G.ART2_708; element(t250619, get(self, NM(425), SITE(160182))); })) ? ({ const Value t250618[] = {get(self, NM(425), SITE(160180))}; call(G.pipesOf2_2498, undefined, t250618, uint32_t(1)); }) : get(a2_106001, NM(313), SITE(160181))), get(a2_106001, NM(1929), SITE(160183)), ({ const Value t250620 = get(a2_106001, NM(244), SITE(160184)); truthy(t250620) ? t250620 : Value(0.0); }), ({ const Value t250621 = get(a2_106001, NM(1992), SITE(160185)); truthy(t250621) ? t250621 : get(a2_106001, NM(166), SITE(160186)); })}); set(self, NM(3447), t250622, SITE(160187)); t250622; });
(void)({ const double t250623 = 0.0; set(self, NM(381), Value(t250623), SITE(160188)); t250623; });
(void)({ const double t250625 = ({ const double t250624 = 0.0; set(self, NM(865), Value(t250624), SITE(160189)); t250624; }); set(self, NM(185), Value(t250625), SITE(160190)); t250625; });
(void)({ const Value t250626 = (equal(get(c2_106000, NM(83), SITE(160193)), TX(558)) ? Value(((-num(get(a2_106001, NM(394), SITE(160191)))) * 0.85)) : get(last4_106003, NM(7), SITE(160192))); set(self, NM(435), t250626, SITE(160194)); t250626; });
(void)({ const Value t250627 = listed({get(get(a2_106001, NM(801), SITE(160195)), NM(7), SITE(160196)), get(get(a2_106001, NM(801), SITE(160197)), NM(8), SITE(160198))}); set(self, NM(801), t250627, SITE(160199)); t250627; });
(void)({ const Value t250628 = (truthy(get(a2_106001, NM(1073), SITE(160206))) ? listed({get(get(a2_106001, NM(1073), SITE(160200)), NM(321), SITE(160201)), get(get(a2_106001, NM(1073), SITE(160202)), NM(322), SITE(160203)), get(c2_106000, NM(796), SITE(160204)), get(c2_106000, NM(13), SITE(160205))}) : null); set(self, NM(1073), t250628, SITE(160207)); t250628; });
(void)({ const Value t250630 = ({ const Value t250629[] = {i_105998}; call(G.leafOf2_5019, undefined, t250629, uint32_t(1)); }); set(self, NM(1067), t250630, SITE(160208)); t250630; });
if (truthy(({ const Value t250632 = ({ const Value t250631 = get(self, NM(1067), SITE(160209)); !truthy(t250631) ? t250631 : get(self, NM(1073), SITE(160210)); }); !truthy(t250632) ? t250632 : Value((equal(get(c2_106000, NM(143), SITE(160211)), TX(78)) || equal(get(c2_106000, NM(143), SITE(160212)), TX(2688)))); }))) {
{
(void)({ Value t250634 = get(self, NM(1073), SITE(160215)); ({ const Value t250633 = get(get(self, NM(1067), SITE(160213)), NM(796), SITE(160214)); put(t250634, Value(2.0), t250633); t250633; }); });
(void)({ Value t250636 = get(self, NM(1073), SITE(160218)); ({ const Value t250635 = get(get(self, NM(1067), SITE(160216)), NM(13), SITE(160217)); put(t250636, Value(3.0), t250635); t250635; }); });
}
}
Value end2_106004 = (truthy(({ const Value t250638 = car3_105999; !truthy(t250638) ? t250638 : get(car3_105999, NM(1556), SITE(160223)); })) ? ({ Value t250637 = get(get(car3_105999, NM(1556), SITE(160219)), NM(1852), SITE(160220)); add(t250637, get(get(car3_105999, NM(1556), SITE(160221)), NM(2023), SITE(160222))); }) : Value(0.0)); bool same_106005 = (({ Value t250639 = i_105998; equal(t250639, get(self, NM(3739), SITE(160224))); }) && equal(end2_106004, get(self, NM(101), SITE(160225))));
(void)({ const Value t250640 = end2_106004; set(self, NM(101), t250640, SITE(160226)); t250640; });
(void)({ const Value t250641 = i_105998; set(self, NM(3739), t250641, SITE(160227)); t250641; });
(void)({ const double t250646 = (truthy(({ const Value t250644 = G.FWD_5021; ({ const Value t250645[] = {i_105998}; invoke(t250644, NM(84), SITE(160229), t250645, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t250642 = G.AWD_5022; ({ const Value t250643[] = {i_105998}; invoke(t250642, NM(84), SITE(160228), t250643, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2008), Value(t250646), SITE(160230)); t250646; });
(void)({ const Value t250649 = ({ const Value t250648 = ({ Value t250647 = G.YEAR4_5020; element(t250647, i_105998); }); truthy(t250648) ? t250648 : Value(2010.0); }); set(self, NM(678), t250649, SITE(160231)); t250649; });
(void)({ const Value t250650 = self; invoke(t250650, NM(1757), SITE(160232), nullptr, uint32_t(0)); });
if (!same_106005) {
(void)({ const Value t250651 = self; invoke(t250651, NM(180), SITE(160233), nullptr, uint32_t(0)); });
}
(void)({ const Value t250652 = null; set(self, NM(3736), t250652, SITE(160234)); t250652; });
return undefined;
}
// breath 152553
Value w17998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106299 = c[0]; Value dt_106300 = c[1]; Value v_106301 = c[2]; 
Value g_106302 = get(self, NM(3447), SITE(161161)); Value i_106303 = get(self, NM(3738), SITE(161162)); bool run9_106304 = (less(get(t_106299, NM(2531), SITE(161163)), Value(0.0), 1) && less(get(t_106299, NM(2000), SITE(161164)), Value(0.0), 1)); double n3_106305 = ({ Value t251837 = ({ const Value t251835 = get(t_106299, NM(0), SITE(161165)); truthy(t251835) ? t251835 : Value(0.0); }); (num(t251837) / num(({ const Value t251836 = get(i_106303, NM(2005), SITE(161166)); truthy(t251836) ? t251836 : Value(6000.0); }))); }); Value ped_106306 = ({ const Value t251839 = ({ const Value t251838 = get(t_106299, NM(2861), SITE(161167)); !t251838.none() ? t251838 : get(t_106299, NM(803), SITE(161168)); }); !t251839.none() ? t251839 : Value(0.0); }); Value pops_106307 = ({ const Value t251840 = get(get(self, NM(186), SITE(161169)), NM(3798), SITE(161170)); truthy(t251840) ? t251840 : Value(0.0); });
(void)({ const double t251842 = Jmax(0.0, ({ Value t251841 = get(self, NM(3749), SITE(161171)); (num(t251841) - (num(dt_106300) * 5.0)); })); set(self, NM(3749), Value(t251842), SITE(161172)); t251842; });
(void)({ const double t251844 = Jmax(0.0, ({ Value t251843 = get(self, NM(79), SITE(161173)); (num(t251843) - (num(dt_106300) * 6.0)); })); set(self, NM(79), Value(t251844), SITE(161174)); t251844; });
(void)({ const double t251846 = Jmax(0.0, ({ Value t251845 = get(self, NM(3747), SITE(161175)); (num(t251845) - (num(dt_106300) * 3.0)); })); set(self, NM(3747), Value(t251846), SITE(161176)); t251846; });
(void)({ const Value t251848 = (run9_106304 ? add(({ const Value t251847 = get(self, NM(2363), SITE(161177)); truthy(t251847) ? t251847 : Value(0.0); }), dt_106300) : Value(0.0)); set(self, NM(2363), t251848, SITE(161178)); t251848; });
if (!run9_106304) {
{
(void)({ const double t251849 = 0.0; set(self, NM(3741), Value(t251849), SITE(161179)); t251849; });
return undefined;
}
}
Value cold3_106308 = ({ const Value t251850[] = {Value(((52.0 - num(({ const Value t251851 = get(t_106299, NM(2693), SITE(161180)); !t251851.none() ? t251851 : Value(80.0); }))) / 30.0))}; call(G.clamp19_5013, undefined, t251850, uint32_t(1)); });
if (((less(cold3_106308, Value(0.0), 1) && less(v_106301, Value(12.0), 0)) && !truthy(get(i_106303, NM(2265), SITE(161181))))) {
{ Value k_106311 = ({ const Value t251853 = self; ({ const Value t251854[] = {Value(5.0), Value(((7.0 * num(cold3_106308)) + (4.0 * n3_106305))), dt_106300}; invoke(t251853, NM(669), SITE(161182), t251854, uint32_t(3)); }); });
for (; truthy(({ const double t251855 = num(k_106311); k_106311 = Value((t251855 - 1.0)); t251855; })); ) {
(void)({ const Value t251856 = self; ({ const Value t251857[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_106308)}; invoke(t251856, NM(3764), SITE(161183), t251857, uint32_t(3)); }); });
} }
}
if (truthy(get(i_106303, NM(2265), SITE(161184)))) {
{
Value lack_106312 = ({ const Value t251858[] = {Value((1.1 - ({ Value t251861 = ({ const Value t251859 = get(t_106299, NM(2054), SITE(161185)); truthy(t251859) ? t251859 : Value(0.0); }); (num(t251861) / Jmax(0.3, num(({ const Value t251860 = get(i_106303, NM(2054), SITE(161186)); truthy(t251860) ? t251860 : Value(1.0); })))); })))}; call(G.clamp19_5013, undefined, t251858, uint32_t(1)); }); double soot_106313 = ({ double t251862 = (num(ped_106306) * (0.12 + (0.88 * num(lack_106312)))); (t251862 * (equal(get(self, NM(83), SITE(161187)), TX(766)) ? 1.0 : 0.35)); });
if ((soot_106313 > 0.05)) {
{ Value k_106314 = ({ const Value t251864 = self; ({ const Value t251865[] = {Value(5.0), Value((34.0 * soot_106313)), dt_106300}; invoke(t251864, NM(669), SITE(161188), t251865, uint32_t(3)); }); });
for (; truthy(({ const double t251866 = num(k_106314); k_106314 = Value((t251866 - 1.0)); t251866; })); ) {
(void)({ const Value t251867 = self; ({ const Value t251868[] = {Value(2.0), Value((1.3 + soot_106313)), Value((0.55 + (0.7 * soot_106313))), Value((1.0 + n3_106305))}; invoke(t251867, NM(3764), SITE(161189), t251868, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_106303, NM(83), SITE(161190)), TX(763)) && equal(get(self, NM(425), SITE(161191)), Value(61.0)))) {
{
(void)({ const double t251873 = ((less(ped_106306, Value(0.08), 0) && (n3_106305 > 0.3)) ? Jmin(1.0, num(({ Value t251870 = ({ const Value t251869 = get(self, NM(3799), SITE(161192)); truthy(t251869) ? t251869 : Value(0.0); }); add(t251870, Value((num(dt_106300) * 0.3))); }))) : Jmax(0.0, ({ Value t251872 = ({ const Value t251871 = get(self, NM(3799), SITE(161193)); truthy(t251871) ? t251871 : Value(0.0); }); (num(t251872) - (num(dt_106300) * 0.7)); }))); set(self, NM(3799), Value(t251873), SITE(161194)); t251873; });
Value rich_106315 = (less(ped_106306, Value(0.08), 1) ? get(self, NM(3799), SITE(161195)) : Value(0.0));
{ Value k_106316 = ({ const Value t251875 = self; ({ const Value t251876[] = {Value(5.0), Value(({ double t251878 = ({ double t251877 = (7.0 + (12.0 * num(cold3_106308))); (t251877 + ((10.0 * n3_106305) * (0.4 + (0.6 * num(ped_106306))))); }); (t251878 + (30.0 * num(rich_106315))); })), dt_106300}; invoke(t251875, NM(669), SITE(161196), t251876, uint32_t(3)); }); });
for (; truthy(({ const double t251879 = num(k_106316); k_106316 = Value((t251879 - 1.0)); t251879; })); ) {
(void)({ const Value t251880 = self; ({ const Value t251881[] = {Value(8.0), add(({ const Value t251882[] = {Value(1.3), Value(2.3)}; call(G.between4_4565, undefined, t251882, uint32_t(2)); }), rich_106315), Value(({ double t251883 = (1.0 + (0.4 * num(cold3_106308))); (t251883 + (0.5 * num(rich_106315))); }))}; invoke(t251880, NM(3764), SITE(161197), t251881, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_106303, NM(83), SITE(161198)), TX(763))) {
{ Value k_106317 = ({ const Value t251885 = self; ({ const Value t251886[] = {Value(5.0), Value((5.0 + (9.0 * n3_106305))), dt_106300}; invoke(t251885, NM(669), SITE(161199), t251886, uint32_t(3)); }); });
for (; truthy(({ const double t251887 = num(k_106317); k_106317 = Value((t251887 - 1.0)); t251887; })); ) {
(void)({ const Value t251888 = self; ({ const Value t251889[] = {Value(4.0), ({ const Value t251890[] = {Value(1.2), Value(2.2)}; call(G.between4_4565, undefined, t251890, uint32_t(2)); }), Value((0.9 + (less(cold3_106308, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t251888, NM(3764), SITE(161200), t251889, uint32_t(3)); }); });
} }
}
}
bool lift6_106309 = (less(get(self, NM(3741), SITE(161201)), Value(0.5), 1) && less(ped_106306, Value(0.12), 0)); bool shift_106310 = (less(get(t_106299, NM(2595), SITE(161202)), Value(0.0), 1) && !truthy(get(self, NM(3800), SITE(161203))));
(void)({ const bool t251891 = (less(ped_106306, Value(0.08), 0) && (n3_106305 > 0.55)); set(self, NM(159), Value(t251891), SITE(161204)); t251891; });
if (less(get(t_106299, NM(79), SITE(161205)), Value(0.0), 1)) {
(void)({ const double t251893 = ({ Value t251892 = get(self, NM(79), SITE(161206)); Jmax(num(t251892), num(get(t_106299, NM(79), SITE(161207)))); }); set(self, NM(79), Value(t251893), SITE(161208)); t251893; });
} else {
if (truthy(({ const Value t251897 = pops_106307; !truthy(t251897) ? t251897 : ({ const Value t251896 = ({ const Value t251895 = get(self, NM(159), SITE(161209)); !truthy(t251895) ? t251895 : Value(({ Value t251894 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t251894, Value(((num(dt_106300) * 7.0) * num(pops_106307))), 0); })); }); truthy(t251896) ? t251896 : Value(((shift_106310 && (n3_106305 > 0.7)) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t251899 = ({ const Value t251898[] = {Value(0.4), Value(1.0)}; call(G.between4_4565, undefined, t251898, uint32_t(2)); }); set(self, NM(79), t251899, SITE(161210)); t251899; });
if (less(get(self, NM(79), SITE(161211)), Value(0.7), 1)) {
(void)({ const Value t251900 = self; ({ const Value t251901[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t251900, NM(3764), SITE(161212), t251901, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_106309 && equal(get(i_106303, NM(2058), SITE(161213)), TX(2875))) && less(get(t_106299, NM(2054), SITE(161214)), Value(0.35), 1)) && !truthy(get(i_106303, NM(2265), SITE(161215))))) {
{ double k_106318 = 0.0;
for (; (k_106318 < 4.0); (k_106318 = (k_106318 + 1.0))) {
(void)({ const Value t251903 = self; ({ const Value t251904[] = {Value(7.0), ({ Value t251905 = get(self, NM(321), SITE(161216)); add(t251905, (less(get(get(self, NM(186), SITE(161220)), NM(2133), SITE(161221)), Value(1.0), 1) ? Value((num(get(g_106302, NM(166), SITE(161217))) - 0.5)) : get(get(self, NM(186), SITE(161218)), NM(2133), SITE(161219)))); }), Value(0.5), ({ double t251906 = (num(v_106301) - 1.0); add(Value(t251906), call(G.bi_4564, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_4563, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t251903, NM(1018), SITE(161222), t251904, uint32_t(7)); }); });
} }
}
(void)({ const double t251908 = Jmax(num(ped_106306), ({ Value t251907 = get(self, NM(3741), SITE(161223)); (num(t251907) - (num(dt_106300) * 6.0)); })); set(self, NM(3741), Value(t251908), SITE(161224)); t251908; });
(void)({ const bool t251909 = less(get(t_106299, NM(2595), SITE(161225)), Value(0.0), 1); set(self, NM(3800), Value(t251909), SITE(161226)); t251909; });
if (less(get(self, NM(3748), SITE(161227)), Value(0.0), 1)) {
{
(void)({ const Value t251910 = self; const Value t251912 = get(t251910, NM(3748), SITE(161228)); const double t251913 = (num(t251912) - (num(dt_106300) * 0.9)); set(t251910, NM(3748), Value(t251913), SITE(161229)); t251913; });
if ((less(get(self, NM(3748), SITE(161230)), Value(0.72), 1) || (less(get(self, NM(3748), SITE(161231)), Value(0.2), 1) && less(get(self, NM(3748), SITE(161232)), Value(0.42), 0)))) {
{ Value k_106319 = ({ const Value t251915 = self; ({ const Value t251916[] = {Value(6.0), Value(60.0), dt_106300}; invoke(t251915, NM(669), SITE(161233), t251916, uint32_t(3)); }); });
for (; truthy(({ const double t251917 = num(k_106319); k_106319 = Value((t251917 - 1.0)); t251917; })); ) {
(void)({ const Value t251918 = self; ({ const Value t251919[] = {Value(1.0), ({ Value t251920 = get(self, NM(321), SITE(161234)); add(t251920, Value((equal(get(self, NM(83), SITE(161237)), TX(772)) ? (num(get(self, NM(435), SITE(161235))) * 0.6) : (num(get(g_106302, NM(149), SITE(161236))) - 0.6)))); }), Value((num(get(g_106302, NM(227), SITE(161238))) * 0.72)), Value(({ double t251921 = (num(v_106301) - 1.5); (t251921 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t251922[] = {Value(6.0), Value(9.0)}; call(G.between4_4565, undefined, t251922, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t251918, NM(1018), SITE(161239), t251919, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// car 153742
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_106865 = c[0]; 
if (truthy(({ const Value t253546 = ({ const Value t253544 = get(self, NM(186), SITE(162712)); !truthy(t253544) ? t253544 : Value(({ Value t253543 = get(c2_106865, NM(80), SITE(162713)); !equal(t253543, ({ 0.0; undefined; })); })); }); !truthy(t253546) ? t253546 : Value(({ Value t253545 = get(get(self, NM(186), SITE(162714)), NM(80), SITE(162715)); equal(t253545, get(c2_106865, NM(80), SITE(162716))); })); }))) {
return undefined;
}
(void)({ const Value t253547 = c2_106865; set(self, NM(186), t253547, SITE(162717)); t253547; });
(void)({ const Value t253549 = ({ const Value t253548[] = {get(c2_106865, NM(1223), SITE(162718))}; call(G.hex12_5093, undefined, t253548, uint32_t(1)); }); set(self, NM(193), t253549, SITE(162719)); t253549; });
return undefined;
}
// function 155754
Value w18243(const Call& c) { (void)c;     Value c2_107879 = c[0]; 
return glue({TX(14132), ({ const Value t256540 = c2_107879; ({ const Value t256541[] = {Value(0.0)}; invoke(t256540, NM(513), SITE(165649), t256541, uint32_t(1)); }); }), TX(243)});
}
// num5 156604
Value w18327(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108110 = c[0]; Value i_108111 = c[1]; Value lo_108112 = c[2]; Value hi_108113 = c[3]; Value t257202 = c[4]; if (t257202.undef()) t257202 = Value(1.0); Value k_108114 = t257202; 
return ({ const Value t257203[] = {Value((num(({ const Value t257204 = element(a2_108110, i_108111); truthy(t257204) ? t257204 : Value(0.0); })) / num(k_108114))), lo_108112, hi_108113}; call(G.clamp4_264, undefined, t257203, uint32_t(3)); });
}
// function 156635
Value w18331(const Call& c) { (void)c;   const Value no_108120 = c.fn->held_()[0];  Value b_108121 = c[0]; 
return Value(equal(get(b_108121, NM(1283), SITE(166356)), no_108120));
}
// car 156726
Value w18340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108147 = c[0]; Value i_108148 = c[1]; 
return made(SHAPE(2530), {({ const Value t257335 = self; ({ const Value t257336[] = {element(a2_108147, add(i_108148, Value(1.0)))}; invoke(t257335, NM(81), SITE(166452), t257336, uint32_t(1)); }); }), ({ const Value t257337[] = {a2_108147, add(i_108148, Value(2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5219, undefined, t257337, uint32_t(5)); }), ({ const Value t257338[] = {a2_108147, add(i_108148, Value(3.0)), Value((-30.0)), Value(200.0), Value(100.0)}; call(G.num5_5219, undefined, t257338, uint32_t(5)); }), ({ const Value t257339[] = {a2_108147, add(i_108148, Value(4.0)), Value((-12.0)), Value(12.0), Value(100.0)}; call(G.num5_5219, undefined, t257339, uint32_t(5)); }), ({ const Value t257340[] = {a2_108147, add(i_108148, Value(5.0)), Value((-3.2)), Value(3.2), Value(1000.0)}; call(G.num5_5219, undefined, t257340, uint32_t(5)); }), ({ const Value t257341[] = {a2_108147, add(i_108148, Value(6.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5219, undefined, t257341, uint32_t(5)); }), ({ const Value t257342[] = {a2_108147, add(i_108148, Value(7.0)), Value(0.0), Value(25000.0)}; call(G.num5_5219, undefined, t257342, uint32_t(4)); }), ({ const Value t257343[] = {Value(double(i32(num(element(a2_108147, add(i_108148, Value(8.0))))) | i32(0.0))), Value((-1.0)), Value(12.0)}; call(G.clamp4_264, undefined, t257343, uint32_t(3)); }), ({ const Value t257344[] = {a2_108147, add(i_108148, Value(9.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5219, undefined, t257344, uint32_t(5)); }), ({ const Value t257345[] = {a2_108147, add(i_108148, Value(10.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5219, undefined, t257345, uint32_t(5)); }), ({ const Value t257346[] = {a2_108147, add(i_108148, Value(11.0)), Value(0.0), Value(100.0)}; call(G.num5_5219, undefined, t257346, uint32_t(4)); })});
}
// away 157838
Value w18421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(167745)), NM(3931), SITE(167746));
}
// function 158053
Value w18448(const Call& c) { (void)c;     Value v_108722 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_108722) * 1000.0)) / 1000.0)));
}
// function 158883
Value w18522(const Call& c) { Globals& G = *now_; (void)c;     Value v_108937 = c[0]; 
return ({ const Value t259949 = get(v_108937, NM(51), SITE(169143)); !truthy(t259949) ? t259949 : Value(!truthy(({ const Value t259947 = G.SAD_5308; ({ const Value t259948[] = {get(v_108937, NM(2327), SITE(169144))}; invoke(t259947, NM(84), SITE(169145), t259948, uint32_t(1)); }); }))); });
}
// moods 159024
Value w18529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108972 = c[0]; Value dt_108973 = c[1]; Value ph_108974 = c[2]; 

(void)({ const Value t260155 = ({ Value t260153 = get(self, NM(3981), SITE(169347)); double t260154 = (0.15 + (0.15 * num(get(self, NM(3993), SITE(169348))))); f18530(t260153, t260154, (equal(ph_108974, Value(G.RUN5_5300)) ? 14.0 : 7.0), dt_108973); }); set(self, NM(3981), t260155, SITE(169349)); t260155; });
if (truthy(({ const Value t260157 = ({ const Value t260156 = get(self, NM(3982), SITE(169350)); !truthy(t260156) ? t260156 : Value(!equal(ph_108974, Value(G.TREE3_5299))); }); !truthy(t260157) ? t260157 : Value(!equal(ph_108974, Value(G.READY2_5298))); }))) {
(void)({ const double t260158 = 0.0; set(self, NM(3982), Value(t260158), SITE(169351)); t260158; });
}
if (truthy(({ const Value t260162 = ({ const Value t260159 = get(self, NM(3982), SITE(169352)); !truthy(t260159) ? t260159 : Value(equal(ph_108974, Value(G.READY2_5298))); }); !truthy(t260162) ? t260162 : Value((({ Value t260161 = get(self, NM(174), SITE(169353)); (num(t260161) - num(({ const Value t260160 = get(self, NM(3994), SITE(169354)); truthy(t260160) ? t260160 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t260163 = 0.0; set(self, NM(3982), Value(t260163), SITE(169355)); t260163; });
}
if (truthy(get(self, NM(2365), SITE(169356)))) {
{
(void)({ const Value t260165 = add(({ const Value t260164 = get(self, NM(3983), SITE(169357)); truthy(t260164) ? t260164 : Value(0.0); }), dt_108973); set(self, NM(3983), t260165, SITE(169358)); t260165; });
(void)({ const Value t260166 = self; const Value t260168 = get(t260166, NM(1567), SITE(169359)); const double t260169 = (num(t260168) - num(dt_108973)); set(t260166, NM(1567), Value(t260169), SITE(169360)); t260169; });
if (less(get(self, NM(1567), SITE(169361)), Value(0.0), 2)) {
(void)({ const double t260171 = Jmax(0.0, ({ Value t260170 = get(self, NM(2365), SITE(169362)); (num(t260170) - (num(dt_108973) / 5.0)); })); set(self, NM(2365), Value(t260171), SITE(169363)); t260171; });
}
}
}
return undefined;
}
// function 159309
Value w18583(const Call& c) { (void)c;     Value o_109148 = c[0]; 
return get(o_109148, NM(51), SITE(169931));
}
// beds 159391
Value w18590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_109163 = get(self, NM(3978), SITE(169994));
if (!truthy(({ const Value t260809 = self; invoke(t260809, NM(501), SITE(169995), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2581), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_109164 = ({ Value t260811 = ({ const Value t260810[] = {Value(((-21.0) + (2.5 * num(S44_109163))))}; call(G.db_5315, undefined, t260810, uint32_t(1)); }); (num(t260811) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3977), SITE(169996))) * 1.6))))); }); Value idle5_109165 = ({ const Value t260812[] = {Value((1.25 - (({ Value t260815 = get(self, NM(174), SITE(169997)); (num(t260815) - ({ Value t260814 = ({ const Value t260813 = get(self, NM(3994), SITE(169998)); truthy(t260813) ? t260813 : Value(0.0); }); Jmax(num(t260814), num(get(get(self, NM(219), SITE(169999)), NM(3990), SITE(170000)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5314, undefined, t260812, uint32_t(2)); });
return made(SHAPE(2581), {Value((({ double t260817 = ({ double t260816 = (many4_109164 * (0.45 + (0.75 * num(get(self, NM(3981), SITE(170001)))))); (t260816 * (1.0 - (0.86 * num(get(self, NM(3982), SITE(170002)))))); }); (t260817 * (1.0 - (0.95 * num(get(self, NM(2365), SITE(170003)))))); }) * num(idle5_109165))), Value(({ double t260818 = ((many4_109164 * 0.5) * num(get(self, NM(3982), SITE(170004)))); (t260818 * (truthy(get(self, NM(2365), SITE(170005))) ? 0.0 : 1.0)); })), Value(({ double t260822 = ({ double t260821 = ((many4_109164 * 0.8) * num(({ const Value t260819[] = {Value(((num(get(self, NM(3983), SITE(170006))) - 2.0) / 3.0))}; call(G.lim2_5314, undefined, t260819, uint32_t(1)); }))); (t260821 * num(({ const Value t260820[] = {Value((num(get(self, NM(2365), SITE(170007))) * 1.5))}; call(G.lim2_5314, undefined, t260820, uint32_t(1)); }))); }); (t260822 * (truthy(get(self, NM(2365), SITE(170008))) ? 1.0 : 0.0)); })), Value(({ double t260829 = (less(S44_109163, Value(1.0), 1) ? ({ double t260827 = ({ double t260826 = ({ double t260825 = Jpow(num(({ const Value t260823[] = {Value(((num(get(self, NM(3981), SITE(170009))) - 0.32) * 1.6))}; call(G.lim2_5314, undefined, t260823, uint32_t(1)); })), 1.3); (t260825 * (truthy(({ const Value t260824 = get(self, NM(2365), SITE(170010)); truthy(t260824) ? t260824 : get(self, NM(3982), SITE(170011)); })) ? 0.0 : 1.0)); }); (t260826 * (0.4 + (0.6 * num(get(self, NM(110), SITE(170012)))))); }); (t260827 * (less(S44_109163, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t260829 * num(({ const Value t260828[] = {Value((-3.0))}; call(G.db_5315, undefined, t260828, uint32_t(1)); }))); }))});
}
// function 159491
Value w18616(const Call& c) { (void)c;     Value e_109219 = c[0]; 
return Value((({ Value t261081 = ({ const Value t261077 = get(e_109219, NM(1743), SITE(170184)); truthy(t261077) ? t261077 : ({ const Value t261075 = e_109219; ({ const Value t261076[] = {TX(496)}; invoke(t261075, NM(81), SITE(170185), t261076, uint32_t(1)); }); }); }); (num(t261081) * num(({ Value t261080 = ({ Value t261079 = ({ Value t261078 = get(e_109219, NM(426), SITE(170186)); add(t261078, get(e_109219, NM(4061), SITE(170187))); }); add(t261079, Value((0.3 * num(get(e_109219, NM(576), SITE(170188)))))); }); add(t261080, Value((0.3 * num(get(e_109219, NM(607), SITE(170189)))))); }))); }) * 0.35));
}
// function 159550
Value w18671(const Call& c) { Globals& G = *now_; (void)c;     Value e_109274 = c[0]; 
return Value((({ Value t261505 = ({ const Value t261502[] = {e_109274, TX(14447), TX(2100), TX(14448), TX(13101)}; call(G.at16_5322, undefined, t261502, uint32_t(5)); }); (num(t261505) * num(({ const Value t261503 = e_109274; ({ const Value t261504[] = {Value(0.0), Value(5.0)}; invoke(t261503, NM(651), SITE(170392), t261504, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159581
Value w18700(const Call& c) { (void)c;     Value e_109303 = c[0]; 
return Value((({ Value t261674 = ({ Value t261672 = ({ const Value t261668 = e_109303; ({ const Value t261669[] = {TX(34)}; invoke(t261668, NM(81), SITE(170476), t261669, uint32_t(1)); }); }); add(t261672, Value((0.4 * num(({ const Value t261670 = e_109303; ({ const Value t261671[] = {TX(628)}; invoke(t261670, NM(81), SITE(170477), t261671, uint32_t(1)); }); }))))); }); (num(t261674) * num(({ Value t261673 = get(e_109303, NM(607), SITE(170478)); add(t261673, Value((0.7 * num(get(e_109303, NM(426), SITE(170479)))))); }))); }) * 0.7));
}
// function 159619
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value e_109337 = c[0]; 
return Value((({ double t261931 = ({ Value t261929 = ({ Value t261927 = ({ const Value t261923 = e_109337; ({ const Value t261924[] = {Value(1800.0)}; invoke(t261923, NM(450), SITE(170591), t261924, uint32_t(1)); }); }); add(t261927, Value((0.5 * num(({ const Value t261925 = e_109337; ({ const Value t261926[] = {TX(492)}; invoke(t261925, NM(81), SITE(170592), t261926, uint32_t(1)); }); }))))); }); (num(t261929) * num(({ const Value t261928[] = {e_109337}; call(G.work_5325, undefined, t261928, uint32_t(1)); }))); }); (t261931 * num(({ const Value t261930[] = {get(e_109337, NM(490), SITE(170593)), Value((-4.0)), Value(3.0)}; call(G.up3_5320, undefined, t261930, uint32_t(3)); }))); }) * 0.5));
}
// function 161410
Value w19137(const Call& c) { (void)c;   const Value old3_110249 = c.fn->held_()[0]; const Value o2_110250 = c.fn->held_()[1];   
{ try {
(void)({ const Value t265970 = old3_110249; invoke(t265970, NM(3881), SITE(173809), nullptr, uint32_t(0)); });
(void)({ const Value t265971 = o2_110250; invoke(t265971, NM(3881), SITE(173810), nullptr, uint32_t(0)); });
}
 catch (Thrown& t265969) { (void)t265969; 
} }
return undefined;
}
// G22 161547
Value f19148(Value n4_110304, double v_110305, double s2_110306, Value a2_110291) { if (missing(s2_110306)) s2_110306 = 0.5; 
return ({ const Value t266168 = get(n4_110304, NM(870), SITE(173987)); ({ const Value t266169[] = {Value(v_110305), a2_110291, Value(s2_110306)}; invoke(t266168, NM(4025), SITE(173988), t266169, uint32_t(3)); }); });
}
// air 161781
Value w19176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t266471; t266471 = ({ const Value t266472 = get(self, NM(100), SITE(174266)); if (t266472.none()) goto L266470; lengthOf(t266472, SITE(174267)); }); L266470: t266471; }))) {
return null;
}
double t_110419 = ({ Value t266475 = ({ Value t266474 = ({ const Value t266473 = self; invoke(t266473, NM(2211), SITE(174268), nullptr, uint32_t(0)); }); add(t266474, get(self, NM(492), SITE(174269))); }); Jmod(num(t266475), num(get(self, NM(292), SITE(174270)))); }); Value q2_110420 = ({ const Value t266476 = get(self, NM(100), SITE(174271)); ({ const Value t266477[] = {Value(function(w19177, "", 1, {Value(t_110419)}, 2))}; invoke(t266476, NM(1868), SITE(174272), t266477, uint32_t(1)); }); });
return made(SHAPE(2645), {q2_110420, Value(({ double t266478 = (t_110419 - num(get(q2_110420, NM(81), SITE(174273)))); (t266478 - G.GAP4_5371); }))});
}
// second 161971
Value w19198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266701 = ({ const Value t266699 = global(NM(50), SITE(174497)); ({ const Value t266700[] = {get(self, NM(219), SITE(174498))}; invoke(t266699, NM(112), SITE(174499), t266700, uint32_t(1)); }); }); ({ const Value t266702[] = {Value(function(w19199, "", 1, {}, 2))}; invoke(t266701, NM(208), SITE(174500), t266702, uint32_t(1)); }); });
}
// function 162152
Value w19243(const Call& c) { (void)c;   const double low9_110617 = num(c.fn->held_()[0]);  Value c2_110635 = c[0]; 
return Value(less(get(c2_110635, NM(110), SITE(174773)), Value((low9_110617 + 0.101)), 2));
}
// line10 162975
Value f19341(Value l_111025, Value n3_111026, Value c2_111027, double lw_111028, Value x_110993, Value P15_111008) { 
(void)({ const Value t268306 = c2_111027; set(x_110993, NM(289), t268306, SITE(175793)); t268306; });
(void)({ const double t268307 = lw_111028; set(x_110993, NM(290), Value(t268307), SITE(175794)); t268307; });
(void)({ const Value t268308 = TX(225); set(x_110993, NM(303), t268308, SITE(175795)); t268308; });
(void)({ const Value t268309 = x_110993; invoke(t268309, NM(119), SITE(175796), nullptr, uint32_t(0)); });
bool on14_111029 = false;
for (Walk t268310(l_111025); t268310.next();) { const Value t268311 = listOf(t268310.now()); Value r4_111030 = element(t268311, 0.0); Value q2_111031 = element(t268311, 1.0);
{
Value p_111032 = ({ const Value t268312[] = {r4_111030, (truthy(n3_111026) ? Value(f19340(q2_111031, r4_111030)) : q2_111031), n3_111026}; call(P15_111008, undefined, t268312, uint32_t(3)); });
if (on14_111029) { (void)({ const Value t268313 = x_110993; ({ Arr* t268314 = array(1); spread(t268314, p_111032); const Value t268314r = invoke(t268313, NM(276), SITE(175797), t268314->a, uint32_t(t268314->n)); keep(t268314); t268314r; }); });
 } else { (void)({ const Value t268315 = x_110993; ({ Arr* t268316 = array(1); spread(t268316, p_111032); const Value t268316r = invoke(t268315, NM(326), SITE(175798), t268316->a, uint32_t(t268316->n)); keep(t268316); t268316r; }); });
 }
(void)(on14_111029 = true);
}
}
(void)({ const Value t268317 = x_110993; invoke(t268317, NM(291), SITE(175799), nullptr, uint32_t(0)); });
return undefined;
}
// esc2 164877
Value w19530(const Call& c) { (void)c;     Value s2_112056 = c[0]; 
return ({ const Value t270775 = Value(toStr(s2_112056)); ({ const Value t270776[] = {regex(TX(14131), "g"), Value(function(w19531, "", 1, {}, 2))}; invoke(t270775, NM(1654), SITE(177897), t270776, uint32_t(2)); }); });
}
// fit 166104
Value w19629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112509 = c[0]; 
Value g_112510 = get(get(self, NM(3843), SITE(179345)), NM(3849), SITE(179346)); Value i_112511 = ({ const Value t272210 = g_112510; invoke(t272210, NM(1137), SITE(179347), nullptr, uint32_t(0)); }); Value kg_112512 = ({ const Value t272212 = get(({ const Value t272211 = g_112510; invoke(t272211, NM(2430), SITE(179348), nullptr, uint32_t(0)); }), NM(2517), SITE(179349)); truthy(t272212) ? t272212 : Value(1400.0); }); Value key7_112513 = add(add(i_112511, TX(115)), kg_112512);
if (equal(get(self, NM(1137), SITE(179350)), key7_112513)) {
return undefined;
}
(void)({ const Value t272213 = key7_112513; set(self, NM(1137), t272213, SITE(179351)); t272213; });
Value b_112514 = ({ const Value t272214[] = {i_112511}; call(G.bodyOf_127, undefined, t272214, uint32_t(1)); });
(void)({ const Value t272216 = ({ const Value t272215[] = {b_112514, kg_112512}; call(G.shoes_5228, undefined, t272215, uint32_t(2)); }); set(self, NM(273), t272216, SITE(179352)); t272216; });
(void)({ const Value t272218 = ({ const Value t272217[] = {i_112511, b_112514}; call(G.airOf2_5245, undefined, t272217, uint32_t(2)); }); set(self, NM(756), t272218, SITE(179353)); t272218; });
(void)({ const Value t272219 = get(self, NM(150), SITE(179354)); ({ const Value t272220[] = {get(self, NM(273), SITE(179355))}; invoke(t272219, NM(1960), SITE(179356), t272220, uint32_t(1)); }); });
Value A3_112515 = ({ const Value t272221 = element(G.ART2_708, b_112514); truthy(t272221) ? t272221 : element(G.ART2_708, 21.0); });
(void)({ const Value t272222 = global(NM(50), SITE(179357)); ({ const Value t272223[] = {get(self, NM(1062), SITE(179358)), made(SHAPE(2710), {lengthOf(A3_112515, SITE(179359)), kg_112512, Value((2.0 * num(({ const Value t272224[] = {made(SHAPE(2711), {(truthy(({ const Value t272225 = G.BIKES4_5227; ({ const Value t272226[] = {b_112514}; invoke(t272225, NM(84), SITE(179360), t272226, uint32_t(1)); }); })) ? TX(259) : TX(2)), lengthOf(A3_112515, SITE(179361)), Value(equal(b_112514, Value(15.0)))})}; call(G.halfOf_1700, undefined, t272224, uint32_t(1)); }))))})}; invoke(t272222, NM(55), SITE(179362), t272223, uint32_t(2)); }); });
return undefined;
}
// open 166732
Value w19680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(500), SITE(180378)))) {
{
(void)({ const Value t273247 = ({ const Value t273246 = get(get(self, NM(400), SITE(180379)), NM(492), SITE(180380)); !t273246.none() ? t273246 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(492), t273247, SITE(180381)); t273247; });
(void)({ const Value t273260 = ({ const Value t273259 = ({ Value t273249; t273249 = ({ const Value t273250 = get(self, NM(1119), SITE(180382)); if (t273250.none()) goto L273248; get(t273250, NM(576), SITE(180383)); }); L273248: t273249; }); !t273259.none() ? t273259 : (equal(get(get(self, NM(76), SITE(180390)), NM(1460), SITE(180391)), Value(5.0)) ? ({ const Value t273252 = self; Value t273251 = get(t273252, NM(1115), SITE(180384)); if (t273251.none()) { t273251 = ({ const Value t273256 = ({ Value t273254; t273254 = ({ const Value t273255 = get(self, NM(158), SITE(180386)); if (t273255.none()) goto L273253; get(t273255, NM(576), SITE(180387)); }); L273253: t273254; }); truthy(t273256) ? t273256 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t273252, NM(1115), t273251, SITE(180385)); } t273251; }) : ({ const Value t273258 = ({ Value t273257 = G.DAY2_5550; element(t273257, get(get(self, NM(76), SITE(180388)), NM(1460), SITE(180389))); }); truthy(t273258) ? t273258 : call(G.today_5552, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(576), t273260, SITE(180392)); t273260; });
(void)({ const Value t273268 = ({ Value t273267 = get(self, NM(492), SITE(180393)); f669(t273267, ({ Obj* t273261 = object(3); t273261->put(NM(576), get(self, NM(576), SITE(180394))); t273261->put(NM(104), ({ Value t273262 = G.LANDS2_4129; element(t273262, get(get(self, NM(76), SITE(180395)), NM(104), SITE(180396))); })); copyInto(t273261, (truthy(({ const Value t273266 = get(self, NM(2528), SITE(180397)); truthy(t273266) ? t273266 : ({ Value t273264; t273264 = ({ const Value t273265 = get(self, NM(1119), SITE(180398)); if (t273265.none()) goto L273263; get(t273265, NM(680), SITE(180399)); }); L273263: t273264; }); })) ? made(SHAPE(2734), {Value(1.0)}) : Value(object()))); Value{t273261}; })); }); set(self, NM(500), t273268, SITE(180400)); t273268; });
Value map_112745 = ({ const Value t273270 = get(({ Value t273269 = G.LANDS2_4129; element(t273269, get(get(self, NM(76), SITE(180401)), NM(104), SITE(180402))); }), NM(16), SITE(180403)); truthy(t273270) ? t273270 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(400), SITE(180404)), NM(103), SITE(180405)), null) && !equal(({ const Value t273271 = get(get(self, NM(400), SITE(180406)), NM(16), SITE(180407)); truthy(t273271) ? t273271 : Value(1.0); }), map_112745))) {
(void)({ const double t273273 = ({ Value t273272 = get(self, NM(500), SITE(180408)); f665(t273272, get(self, NM(1911), SITE(180409))); }); set(self, NM(1911), Value(t273273), SITE(180410)); t273273; });
}
(void)({ const Value t273275 = ({ const Value t273274[] = {get(self, NM(500), SITE(180411))}; construct(G.Dock_5462, t273274, uint32_t(1)); }); set(self, NM(1098), t273275, SITE(180412)); t273275; });
(void)({ const Value t273276 = self; ({ const Value t273277[] = {Value(true)}; invoke(t273276, NM(35), SITE(180413), t273277, uint32_t(1)); }); });
}
}
if (({ Value t273281 = ({ Value t273279; t273279 = ({ const Value t273280 = get(self, NM(2461), SITE(180414)); if (t273280.none()) goto L273278; get(t273280, NM(500), SITE(180415)); }); L273278: t273279; }); !equal(t273281, get(self, NM(500), SITE(180416))); })) {
{
(void)({ const Value t273284 = ({ const Value t273282[] = {({ Obj* t273283 = object(4); t273283->put(NM(500), get(self, NM(500), SITE(180417))); t273283->put(NM(3173), get(get(self, NM(76), SITE(180418)), NM(693), SITE(180419))); t273283->put(NM(484), get(self, NM(76), SITE(180420))); copyInto(t273283, (truthy(get(self, NM(1119), SITE(180423))) ? made(SHAPE(2735), {get(get(self, NM(1119), SITE(180421)), NM(1383), SITE(180422))}) : Value(object()))); Value{t273283}; })}; construct(G.Weather_2363, t273282, uint32_t(1)); }); set(self, NM(2461), t273284, SITE(180424)); t273284; });
if (truthy(({ const Value t273289 = ({ Value t273286; t273286 = ({ const Value t273287 = get(self, NM(158), SITE(180425)); if (t273287.none()) goto L273285; get(t273287, NM(219), SITE(180426)); }); L273285: t273286; }); !truthy(t273289) ? t273289 : Value(({ Value t273288 = get(get(self, NM(158), SITE(180427)), NM(693), SITE(180428)); equal(t273288, get(get(self, NM(76), SITE(180429)), NM(693), SITE(180430))); })); }))) {
(void)({ const Value t273290 = get(self, NM(2461), SITE(180431)); ({ const Value t273291[] = {get(get(self, NM(158), SITE(180432)), NM(219), SITE(180433)), Value(0.0)}; invoke(t273290, NM(639), SITE(180434), t273291, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(76), SITE(180435)), NM(693), SITE(180436)), Value(2.0))) {
{
(void)({ Value t273295 = get(self, NM(2461), SITE(180441)); ({ const Value t273294 = get(({ const Value t273292 = get(self, NM(500), SITE(180437)); ({ const Value t273293[] = {get(self, NM(1911), SITE(180438)), Value(12.0)}; invoke(t273292, NM(81), SITE(180439), t273293, uint32_t(2)); }); }), NM(490), SITE(180440)); set(t273295, NM(2667), t273294, SITE(180442)); t273294; }); });
(void)({ const Value t273296 = get(self, NM(2461), SITE(180443)); ({ const Value t273297[] = {Value(2.0), Value(true)}; invoke(t273296, NM(716), SITE(180444), t273297, uint32_t(2)); }); });
}
}
}
(void)({ const Value t273298 = self; invoke(t273298, NM(1331), SITE(180445), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273299 = get(self, NM(2461), SITE(180446)); ({ const Value t273300[] = {get(self, NM(76), SITE(180447))}; invoke(t273299, NM(1891), SITE(180448), t273300, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(488), SITE(180449)), null) && !looseEqual(({ Value t273302; t273302 = ({ const Value t273303 = get(self, NM(158), SITE(180450)); if (t273303.none()) goto L273301; get(t273303, NM(488), SITE(180451)); }); L273301: t273302; }), null))) {
(void)({ const Value t273304 = get(get(self, NM(158), SITE(180452)), NM(488), SITE(180453)); set(self, NM(488), t273304, SITE(180454)); t273304; });
}
(void)({ const Value t273305 = null; set(self, NM(158), t273305, SITE(180455)); t273305; });
if (looseEqual(get(self, NM(488), SITE(180456)), null)) {
{
(void)({ const Value t273307 = ({ const Value t273306 = self; invoke(t273306, NM(1139), SITE(180457), nullptr, uint32_t(0)); }); set(self, NM(488), t273307, SITE(180458)); t273307; });
(void)({ const Value t273308 = null; set(self, NM(1222), t273308, SITE(180459)); t273308; });
}
}
return undefined;
}
// board 167450
Value w19746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113005 = c[0]; const Value t274392 = c[1]; needObject(t274392); Value f3_113006 = get(t274392, NM(116), SITE(181823)); Value w_113007 = get(t274392, NM(4), SITE(181824)); Value h4_113008 = get(t274392, NM(140), SITE(181825)); Value H7_113009 = get(t274392, NM(542), SITE(181826)); Value y_113010 = get(t274392, NM(8), SITE(181827)); Value l_113011 = get(t274392, NM(117), SITE(181828)); Value e_113012 = get(t274392, NM(549), SITE(181829)); Value t_113013 = get(t274392, NM(174), SITE(181830)); Value i_113014 = get(t274392, NM(495), SITE(181831)); Value much2_113015 = get(t274392, NM(551), SITE(181832)); Value prof_113016 = get(t274392, NM(535), SITE(181833)); Value inside13_113017 = get(t274392, NM(1188), SITE(181834)); Value inCab_113018 = get(t274392, NM(4233), SITE(181835)); Value swift_113019 = get(t274392, NM(832), SITE(181836)); Value L0_113020 = get(t274392, NM(4234), SITE(181837)); Value narrow2_113021 = get(t274392, NM(3501), SITE(181838)); Value over25_113022 = get(t274392, NM(159), SITE(181839)); Value lie2_113023 = get(t274392, NM(2909), SITE(181840)); 
Value Q6_113024 = get(self, NM(2528), SITE(181841)); Value grey2_113025 = (truthy(get(f3_113006, NM(62), SITE(181842))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : TX(2921)); Value cabUp_113026 = ({ const Value t274393 = inside13_113017; !truthy(t274393) ? t274393 : Value(!truthy(get(f3_113006, NM(62), SITE(181843)))); }); Value R_2_113027 = get(self, NM(4199), SITE(181844));
(void)({ const Value t274394 = get(self, NM(2628), SITE(181845)); set(Q6_113024, NM(397), t274394, SITE(181846)); t274394; });
(void)({ const Value t274399 = (truthy(({ const Value t274398 = ({ Value t274396; t274396 = ({ const Value t274397 = R_2_113027; if (t274397.none()) goto L274395; get(t274397, NM(273), SITE(181847)); }); L274395: t274396; }); !truthy(t274398) ? t274398 : get(R_2_113027, NM(2019), SITE(181848)); })) ? Value(function(w19747, "", 1, {R_2_113027}, 2)) : null); set(Q6_113024, NM(2062), t274399, SITE(181849)); t274399; });
(void)({ const Value t274402 = ({ const Value t274401 = ({ const Value t274400 = cabUp_113026; !truthy(t274400) ? t274400 : Value(!truthy(much2_113015)); }); !truthy(t274401) ? t274401 : Value(less(global(NM(10), SITE(181850)), Value(680.0), 2)); }); set(Q6_113024, NM(2696), t274402, SITE(181851)); t274402; });
(void)({ const Value t274410 = ({ double t274407 = (num(w_113007) / 2.0); double t274408 = (truthy(get(f3_113006, NM(13), SITE(181854))) ? ({ Value t274405 = get(f3_113006, NM(13), SITE(181852)); (num(t274405) - (truthy(get(f3_113006, NM(62), SITE(181853))) ? (truthy(({ const Value t274403 = inside13_113017; !truthy(t274403) ? t274403 : Value(less(w_113007, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t274404 = cabUp_113026; !truthy(t274404) ? t274404 : Value(!truthy(much2_113015)); })) ? 47.0 : 42.0))); }) : 12.0); Value t274409 = get(Q6_113024, NM(219), SITE(181855)); f5499(x_113005, t274407, t274408, t274409, (truthy(get(Q6_113024, NM(2696), SITE(181856))) ? 0.8 : (truthy(({ const Value t274406 = cabUp_113026; !truthy(t274406) ? t274406 : Value(!truthy(much2_113015)); })) ? 0.86 : 1.0))); }); set(Q6_113024, NM(4235), t274410, SITE(181857)); t274410; });
if (less(much2_113015, Value(2.0), 1)) {
return undefined;
}
Value L5_113028 = ({ Value t274413 = G.HUD_71; ({ const Value t274412 = f5467(Q6_113024, std::fabs(num(({ const Value t274411 = get(t_113013, NM(1519), SITE(181858)); !t274411.none() ? t274411 : Value((num(get(t_113013, NM(1991), SITE(181859))) / 3.6)); })))); set(t274413, NM(2528), t274412, SITE(181860)); t274412; }); });
if (truthy(({ const Value t274414 = get(f3_113006, NM(62), SITE(181861)); !truthy(t274414) ? t274414 : get(Q6_113024, NM(2599), SITE(181862)); }))) {
return undefined;
}
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113006, NM(62), SITE(181863)))) {
{
(void)f19748(1.0, x_113005);
(void)({ double t274415 = (num(e_113012) - 166.0); f5477(x_113005, L5_113028, t274415, e_113012, add(y_113010, Value(18.0)), grey2_113025, undefined); });
(void)f19748(0.0, x_113005);
}
} else {
if (truthy(({ const Value t274419 = prof_113016; !truthy(t274419) ? t274419 : ({ const Value t274418 = get(self, NM(530), SITE(181864)); truthy(t274418) ? t274418 : Value(!truthy(({ const Value t274416 = get(get(global(NM(5), SITE(181865)), NM(6), SITE(181866)), NM(18), SITE(181867)); ({ const Value t274417[] = {TX(1949)}; invoke(t274416, NM(2081), SITE(181868), t274417, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t274420 = self; ({ const Value t274421[] = {x_113005, made(SHAPE(2233), {Value(0.0), Value(({ double t274422 = (num(h4_113008) - num(get(f3_113006, NM(434), SITE(181869)))); (t274422 - num((less(prof_113016, Value(30.0), 0) ? prof_113016 : Value((truthy(get(f3_113006, NM(434), SITE(181870))) ? 70.0 : 62.0))))); })), w_113007, (less(prof_113016, Value(30.0), 0) ? prof_113016 : Value(62.0))}), get(self, NM(500), SITE(181871)), made(SHAPE(342), {(truthy(get(f3_113006, NM(434), SITE(181872))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t274420, NM(4236), SITE(181873), t274421, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_113006, NM(62), SITE(181874)))) {
{
(void)call(swift_113019, undefined, nullptr, uint32_t(0));
(void)f19748(1.0, x_113005);
if (truthy(inCab_113018)) {
(void)({ const Value t274423[] = {x_113005, L5_113028, L0_113020, e_113012, add(y_113010, Value(17.0)), grey2_113025}; call(G.three2_5448, undefined, t274423, uint32_t(6)); });
} else {
if (truthy(get(f3_113006, NM(137), SITE(181875)))) {
(void)({ const Value t274424[] = {x_113005, L5_113028, L0_113020, e_113012, add(y_113010, Value(18.0)), grey2_113025}; call(G.three2_5448, undefined, t274424, uint32_t(6)); });
} else {
if (truthy(({ const Value t274425 = self; ({ const Value t274426[] = {f3_113006}; invoke(t274425, NM(432), SITE(181876), t274426, uint32_t(1)); }); }))) {
(void)({ double t274427 = (num(e_113012) - 166.0); f5477(x_113005, L5_113028, t274427, e_113012, add(y_113010, Value(18.0)), grey2_113025, Value(1.0)); });
} else {
(void)({ const Value t274428[] = {x_113005, L5_113028, L0_113020, e_113012, add(y_113010, Value(17.0)), grey2_113025}; call(G.three2_5448, undefined, t274428, uint32_t(6)); });
}
}
}
(void)f19748(0.0, x_113005);
return undefined;
}
}
Value hid_113030 = ({ const bool t274431 = !truthy(get(self, NM(530), SITE(181877))); !t274431 ? Value(t274431) : ({ const Value t274429 = get(get(global(NM(5), SITE(181878)), NM(6), SITE(181879)), NM(18), SITE(181880)); ({ const Value t274430[] = {TX(1949)}; invoke(t274429, NM(2081), SITE(181881), t274430, uint32_t(1)); }); }); }); Value strip6_113031 = Value(function(w19749, "strip6", 2, {prof_113016, x_113005, w_113007, self}, 2));
if (truthy(({ const Value t274433 = ({ const Value t274432 = cabUp_113026; !truthy(t274432) ? t274432 : much2_113015; }); !truthy(t274433) ? t274433 : get(G.HUD_71, NM(539), SITE(181882)); }))) {
{
Value says_113037 = (equal(({ Value t274438; t274438 = ({ const Value t274439 = get(self, NM(2322), SITE(181885)); if (t274439.none()) goto L274437; get(t274439, NM(495), SITE(181886)); }); L274437: t274438; }), i_113014) ? get(self, NM(2322), SITE(181883)) : ({ const Value t274436 = ({ Obj* t274434 = object(2); t274434->put(NM(495), i_113014); copyInto(t274434, ({ const Value t274435[] = {i_113014}; call(G.saying_223, undefined, t274435, uint32_t(1)); })); Value{t274434}; }); set(self, NM(2322), t274436, SITE(181884)); t274436; })); Value blind_113038 = ({ const Value t274440 = hid_113030; !truthy(t274440) ? t274440 : Value(less(global(NM(10), SITE(181887)), Value(680.0), 2)); }); double Y_113039 = ((num(h4_113008) - num(get(f3_113006, NM(434), SITE(181888)))) - 10.0);
(void)({ const Value t274441[] = {x_113005, w_113007, Value((((num(h4_113008) - num(get(f3_113006, NM(434), SITE(181889)))) - num(prof_113016)) - 40.0)), h4_113008, Value(0.35)}; call(G.dusk_102, undefined, t274441, uint32_t(5)); });
if (!truthy(blind_113038)) {
{
(void)({ const Value t274442[] = {x_113005, t_113013, l_113011, e_113012, Value(Y_113039), says_113037, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_99, undefined, t274442, uint32_t(11)); });
(void)({ const Value t274444 = ({ const Value t274443[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t274443, uint32_t(2)); }); set(x_113005, NM(26), t274444, SITE(181890)); t274444; });
Value X2_113040 = ({ Value t274447 = add(l_113011, Value((truthy(get(says_113037, NM(38), SITE(181891))) ? 0.0 : 30.0))); add(t274447, (truthy(get(says_113037, NM(1110), SITE(181894))) ? Value(0.0) : add(get(({ const Value t274445 = x_113005; ({ const Value t274446[] = {TX(5440)}; invoke(t274445, NM(28), SITE(181892), t274446, uint32_t(1)); }); }), NM(29), SITE(181893)), Value(38.0)))); });
(void)f19748(1.0, x_113005);
(void)({ const Value t274448[] = {x_113005, L5_113028, l_113011, X2_113040, e_113012, Value(Y_113039), made(SHAPE(818), {grey2_113025})}; call(G.two10_8208, undefined, t274448, uint32_t(7)); });
(void)f19748(0.0, x_113005);
if (truthy(get(G.HUD_71, NM(147), SITE(181895)))) {
(void)({ const Value t274449[] = {x_113005, t_113013, l_113011, e_113012, Value(((num(h4_113008) - num(get(f3_113006, NM(434), SITE(181896)))) + 25.0)), ({ const Value t274451 = self; Value t274450 = get(t274451, NM(4237), SITE(181897)); if (!truthy(t274450)) { t274450 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t274451, NM(4237), t274450, SITE(181898)); } t274450; }), ({ Arr* t274452 = array(1); spread(t274452, get(says_113037, NM(112), SITE(181899))); Value{t274452}; })}; call(G.second_100, undefined, t274449, uint32_t(7)); });
}
}
}
if (!truthy(hid_113030)) {
(void)({ const Value t274453[] = {Value(({ double t274454 = ((num(h4_113008) - num(get(f3_113006, NM(434), SITE(181900)))) - num(prof_113016)); (t274454 - (less(prof_113016, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_113031, undefined, t274453, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t274455 = hid_113030; !truthy(t274455) ? t274455 : much2_113015; }))) {
return undefined;
}
Value X_113032 = l_113011;
if (truthy(({ const Value t274456 = cabUp_113026; !truthy(t274456) ? t274456 : much2_113015; }))) {
{
if (!truthy(prof_113016)) {
{
Value q2_113041 = ({ const Value t274457 = x_113005; ({ const Value t274458[] = {Value(0.0), Value((num(h4_113008) - 56.0)), Value(0.0), Value((num(h4_113008) - 30.0))}; invoke(t274457, NM(301), SITE(181901), t274458, uint32_t(4)); }); });
(void)({ const Value t274459 = q2_113041; ({ const Value t274460[] = {Value(0.0), TX(5441)}; invoke(t274459, NM(45), SITE(181902), t274460, uint32_t(2)); }); });
(void)({ const Value t274461 = q2_113041; ({ const Value t274462[] = {Value(1.0), TX(14734)}; invoke(t274461, NM(45), SITE(181903), t274462, uint32_t(2)); }); });
(void)({ const Value t274463 = q2_113041; set(x_113005, NM(27), t274463, SITE(181904)); t274463; });
(void)({ const Value t274464 = x_113005; ({ const Value t274465[] = {Value(0.0), Value((num(h4_113008) - 56.0)), w_113007, Value(56.0)}; invoke(t274464, NM(46), SITE(181905), t274465, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t274468 = hid_113030; !truthy(t274468) ? t274468 : ({ const Value t274466 = get(get(global(NM(5), SITE(181906)), NM(6), SITE(181907)), NM(18), SITE(181908)); ({ const Value t274467[] = {TX(3014)}; invoke(t274466, NM(2081), SITE(181909), t274467, uint32_t(1)); }); }); }))) {
(void)(X_113032 = add(({ const Value t274469[] = {x_113005, t_113013, l_113011, Value((num(h4_113008) - 9.0)), narrow2_113021, Value(1.0)}; call(G.bigSpeed_95, undefined, t274469, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t274470[] = {x_113005, L5_113028, l_113011, X_113032, e_113012, Value((num(h4_113008) - 9.0)), made(SHAPE(818), {grey2_113025})}; call(G.two10_8208, undefined, t274470, uint32_t(7)); });
(void)({ const Value t274471[] = {Value((num(h4_113008) - num(prof_113016))), Value(0.0)}; call(strip6_113031, undefined, t274471, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_113026)) {
{
(void)({ const Value t274472[] = {x_113005, t_113013, l_113011, add(y_113010, Value(14.5)), narrow2_113021}; call(G.bigSpeed_95, undefined, t274472, uint32_t(5)); });
(void)(X_113032 = add(l_113011, Value((truthy(narrow2_113021) ? 72.0 : 80.0))));
}
}
(void)({ const Value t274473[] = {x_113005, L5_113028, l_113011, X_113032, e_113012, add(y_113010, Value(17.0)), made(SHAPE(2755), {grey2_113025, Value((truthy(cabUp_113026) ? 18.0 : 19.0))})}; call(G.two10_8208, undefined, t274473, uint32_t(7)); });
(void)({ const Value t274474[] = {Value((num(h4_113008) - num(prof_113016))), Value(0.0)}; call(strip6_113031, undefined, t274474, uint32_t(2)); });
return undefined;
}
// flat12 167561
Value w19756(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_113044 = c.fn->held_()[0]; const Value box11_113060 = c.fn->held_()[1]; const Value st6_113059 = c.fn->held_()[2];   
return f2261(x_113044, box11_113060, get(self, NM(500), SITE(182819)), st6_113059);
}
// crooked 168051
double f19815(Value v_113338) { Globals& G = *now_; 
return ({ double t275458 = (-G.SLANT_5557); Jmax(t275458, Jmin(G.SLANT_5557, num(v_113338))); });
}
// move3 168362
Value w19848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_113487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_113483 = c.fn->held_()[1];  Value e_113505 = c[0]; 
if ((!truthy(f3_113487->v) || ({ Value t275812 = get(e_113505, NM(2563), SITE(183283)); !equal(t275812, get(f3_113487->v, NM(80), SITE(183284))); }))) {
return undefined;
}
double dx_113506 = ({ Value t275813 = get(e_113505, NM(2558), SITE(183285)); (num(t275813) - num(get(f3_113487->v, NM(7), SITE(183286)))); }); double dy_113507 = ({ Value t275814 = get(e_113505, NM(2559), SITE(183287)); (num(t275814) - num(get(f3_113487->v, NM(8), SITE(183288)))); });
if (!truthy(get(f3_113487->v, NM(220), SITE(183289)))) {
{
if (((std::fabs(dx_113506) < 9.0) || (std::fabs(dx_113506) < (1.2 * std::fabs(dy_113507))))) {
return undefined;
}
(void)({ const bool t275815 = true; set(f3_113487->v, NM(220), Value(t275815), SITE(183290)); t275815; });
(void)({ const bool t275816 = true; set(self, NM(4013), Value(t275816), SITE(183291)); t275816; });
(void)({ Value t275818 = f3_113487->v; ({ const Value t275817 = get(e_113505, NM(2558), SITE(183292)); set(t275818, NM(7), t275817, SITE(183293)); t275817; }); });
}
}
Value n3_113508 = ({ const Value t275819 = global(NM(218), SITE(183294)); invoke(t275819, NM(219), SITE(183295), nullptr, uint32_t(0)); }); Value W9_113509 = ({ const Value t275820 = get(el2_113483, NM(3839), SITE(183296)); truthy(t275820) ? t275820 : Value(1.0); });
(void)({ Value t275825 = f3_113487->v; ({ const Value t275824 = ({ const Value t275821[] = {get(f3_113487->v, NM(296), SITE(183297)), Value(({ double t275823 = ({ Value t275822 = get(e_113505, NM(2558), SITE(183298)); (num(t275822) - num(get(f3_113487->v, NM(1305), SITE(183299)))); }); (t275823 / Jmax(4.0, (num(n3_113508) - num(get(f3_113487->v, NM(174), SITE(183300)))))); })), Value(0.5)}; call(G.mix15_5566, undefined, t275821, uint32_t(3)); }); set(t275825, NM(296), t275824, SITE(183301)); t275824; }); });
(void)({ Value t275827 = f3_113487->v; ({ const Value t275826 = get(e_113505, NM(2558), SITE(183302)); set(t275827, NM(1305), t275826, SITE(183303)); t275826; }); });
(void)({ const Value t275828 = n3_113508; set(f3_113487->v, NM(174), t275828, SITE(183304)); t275828; });
double a2_113510 = ({ Value t275830 = get(f3_113487->v, NM(81), SITE(183305)); (num(t275830) - (({ Value t275829 = get(e_113505, NM(2558), SITE(183306)); (num(t275829) - num(get(f3_113487->v, NM(7), SITE(183307)))); }) / num(W9_113509))); });
if ((a2_113510 < 0.0)) {
(void)(a2_113510 = (a2_113510 * 0.25));
}
if (({ double t275831 = a2_113510; (t275831 > (G.PAGES_5568 - 1.0)); })) {
(void)(a2_113510 = ({ double t275833 = (G.PAGES_5568 - 1.0); (t275833 + ((({ double t275832 = a2_113510; (t275832 - G.PAGES_5568); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t275835 = ({ const Value t275834[] = {Value(a2_113510), Value((num(get(f3_113487->v, NM(81), SITE(183308))) - 1.0)), add(get(f3_113487->v, NM(81), SITE(183309)), Value(1.0))}; call(G.clamp36_5564, undefined, t275834, uint32_t(3)); }); set(self, NM(1567), t275835, SITE(183310)); t275835; });
return undefined;
}
// clamp37 168887
Value w19896(const Call& c) { (void)c;     Value x_113735 = c[0]; 
return (less(x_113735, Value(0.0), 0) ? Value(0.0) : (less(x_113735, Value(1.0), 1) ? Value(1.0) : x_113735));
}
// function 169995
Value w19984(const Call& c) { Globals& G = *now_; (void)c;     Value b_114111 = c[0]; Value k_114112 = c[1]; 
(void)({ const Value t277771 = add(Value(G.RIVAL0_5202), k_114112); set(b_114111, NM(1283), t277771, SITE(185177)); t277771; });
return undefined;
}
// met 170124
Value w20001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114151 = c[0]; Value b_114152 = c[1]; Value u_114153 = c[2]; Value side8_114154 = c[3]; Value fresh5_114155 = c[4]; 
({ const Value t277863 = self; const Value t277865 = get(t277863, NM(3184), SITE(185337)); const double t277866 = (num(t277865) + 1.0); set(t277863, NM(3184), Value(t277866), SITE(185338)); t277866; });
if ((!truthy(side8_114154) && !(less(get(a2_114151, NM(502), SITE(185339)), Value(0.0), 1) || less(get(b_114152, NM(502), SITE(185340)), Value(0.0), 1)))) {
{
Value q2_114160 = (({ Value t277867 = get(a2_114151, NM(103), SITE(185341)); less(t277867, get(b_114152, NM(103), SITE(185342)), 0); }) ? a2_114151 : b_114152); Value f3_114161 = (equal(q2_114160, a2_114151) ? b_114152 : a2_114151); Value z_114162 = get(self, NM(148), SITE(185343));
if (truthy(({ const Value t277868 = get(q2_114160, NM(3909), SITE(185344)); !truthy(t277868) ? t277868 : Value(!truthy(get(q2_114160, NM(143), SITE(185345)))); }))) {
{
if (!truthy(get(f3_114161, NM(3909), SITE(185346)))) {
({ const Value t277869 = z_114162; const Value t277871 = get(t277869, NM(695), SITE(185347)); const double t277872 = (num(t277871) + 1.0); set(t277869, NM(695), Value(t277872), SITE(185348)); t277872; });
} else {
if (truthy(get(f3_114161, NM(1062), SITE(185349)))) {
{
if (((std::fabs(({ Value t277873 = get(f3_114161, NM(8), SITE(185350)); (num(t277873) - num(get(self, NM(1164), SITE(185351)))); })) > 0.9) || (std::fabs(num(get(f3_114161, NM(850), SITE(185352)))) > 0.9))) {
({ const Value t277874 = z_114162; const Value t277876 = get(t277874, NM(485), SITE(185353)); const double t277877 = (num(t277876) + 1.0); set(t277874, NM(485), Value(t277877), SITE(185354)); t277877; });
} else {
{
({ const Value t277878 = z_114162; const Value t277880 = get(t277878, NM(2665), SITE(185355)); const double t277881 = (num(t277880) + 1.0); set(t277878, NM(2665), Value(t277881), SITE(185356)); t277881; });
if (less(u_114153, Value(1.5), 1)) {
({ const Value t277882 = z_114162; const Value t277884 = get(t277882, NM(203), SITE(185357)); const double t277885 = (num(t277884) + 1.0); set(t277882, NM(203), Value(t277885), SITE(185358)); t277885; });
}
}
}
}
} else {
if (truthy(get(q2_114160, NM(1062), SITE(185359)))) {
({ const Value t277886 = z_114162; const Value t277888 = get(t277886, NM(4291), SITE(185360)); const double t277889 = (num(t277888) + 1.0); set(t277886, NM(4291), Value(t277889), SITE(185361)); t277889; });
} else {
({ const Value t277890 = z_114162; const Value t277892 = get(t277890, NM(2195), SITE(185362)); const double t277893 = (num(t277892) + 1.0); set(t277890, NM(2195), Value(t277893), SITE(185363)); t277893; });
}
}
}
}
}
}
}
Value m3_114156 = (truthy(get(a2_114151, NM(1062), SITE(185365))) ? a2_114151 : (truthy(get(b_114152, NM(1062), SITE(185364))) ? b_114152 : null));
Value all6_114157 = ({ Value t277894 = get(a2_114151, NM(2010), SITE(185366)); add(t277894, get(b_114152, NM(2010), SITE(185367))); });
if (!truthy(get(b_114152, NM(3909), SITE(185368)))) {
(void)({ const Value t277895 = b_114152; const Value t277897 = get(t277895, NM(3786), SITE(185369)); const Value t277898 = add(t277897, Value((2.0 * Jpow(((num(u_114153) * num(get(a2_114151, NM(2010), SITE(185370)))) / num(all6_114157)), 2.0)))); set(t277895, NM(3786), t277898, SITE(185371)); t277898; });
}
if (!truthy(get(a2_114151, NM(3909), SITE(185372)))) {
(void)({ const Value t277899 = a2_114151; const Value t277901 = get(t277899, NM(3786), SITE(185373)); const Value t277902 = add(t277901, Value((2.0 * Jpow(((num(u_114153) * num(get(b_114152, NM(2010), SITE(185374)))) / num(all6_114157)), 2.0)))); set(t277899, NM(3786), t277902, SITE(185375)); t277902; });
}
if (truthy(get(a2_114151, NM(3909), SITE(185376)))) {
(void)({ const Value t277903 = u_114153; set(a2_114151, NM(1286), t277903, SITE(185377)); t277903; });
}
if (truthy(get(b_114152, NM(3909), SITE(185378)))) {
(void)({ const Value t277904 = u_114153; set(b_114152, NM(1286), t277904, SITE(185379)); t277904; });
}
if (!truthy(m3_114156)) {
return undefined;
}
Value o_114158 = (equal(m3_114156, a2_114151) ? b_114152 : a2_114151); Value h4_114159 = get(self, NM(1070), SITE(185380));
if (truthy(fresh5_114155)) {
({ const Value t277905 = h4_114159; const Value t277907 = get(t277905, NM(126), SITE(185381)); const double t277908 = (num(t277907) + 1.0); set(t277905, NM(126), Value(t277908), SITE(185382)); t277908; });
}
if (truthy(({ const Value t277909 = get(o_114158, NM(2038), SITE(185383)); !truthy(t277909) ? t277909 : get(self, NM(2596), SITE(185384)); }))) {
(void)({ const Value t277910 = get(self, NM(2596), SITE(185385)); ({ const Value t277911[] = {self, m3_114156, o_114158, u_114153, side8_114154}; invoke(t277910, NM(1070), SITE(185386), t277911, uint32_t(5)); }); });
}
if (less(u_114153, get(h4_114159, NM(2982), SITE(185387)), 3)) {
{
(void)({ const double t277912 = Jmax(num(u_114153), 0.05); set(h4_114159, NM(2982), Value(t277912), SITE(185388)); t277912; });
(void)({ const double t277914 = (truthy(side8_114154) ? Jsign(({ Value t277913 = get(o_114158, NM(8), SITE(185389)); (num(t277913) - num(get(m3_114156, NM(8), SITE(185390)))); })) : 0.0); set(h4_114159, NM(271), Value(t277914), SITE(185391)); t277914; });
(void)({ const Value t277915 = (truthy(get(o_114158, NM(3909), SITE(185393))) ? get(o_114158, NM(91), SITE(185392)) : G.NONE10_5642); set(h4_114159, NM(425), t277915, SITE(185394)); t277915; });
}
}
return undefined;
}
// none 171054
Value w20047(const Call& c) { (void)c;      
return TX(14971);
}
// lines 171175
Value w20086(const Call& c) { (void)c;     Value x_114331 = c[0]; 
return listed({listed({TX(2), TX(15107)}), listed({TX(15108), (({ Value t278305 = get(get(get(x_114331, NM(103), SITE(185889)), NM(2088), SITE(185890)), NM(1168), SITE(185891)); less(t278305, get(get(get(x_114331, NM(103), SITE(185892)), NM(2088), SITE(185893)), NM(2219), SITE(185894)), 1); }) ? TX(15109) : TX(15110)), TX(15111)}), listed({TX(15112), TX(15113), TX(5062)}), listed({TX(15108), TX(15114), TX(15111)}), listed({TX(248), TX(1071)}), listed({TX(2), TX(15115)}), listed({TX(15112), TX(15116), TX(15117)}), listed({TX(248), TX(15118)}), listed({TX(2), TX(15119)}), listed({TX(15108), TX(15120), TX(15121)})});
}
// tease 171228
Value w20100(const Call& c) { (void)c;      
return TX(15179);
}
// lines 171276
Value w20115(const Call& c) { Globals& G = *now_; (void)c;     Value x_114357 = c[0]; 
return listed({listed({TX(2), TX(15239)}), listed({TX(3233), TX(15240), TX(606)}), listed({TX(248), TX(15241)}), listed({TX(3233), TX(15242), TX(606)}), listed({TX(3233), (truthy(({ const Value t278323[] = {x_114357}; call(G.signed_5663, undefined, t278323, uint32_t(1)); })) ? TX(15243) : TX(15244)), TX(15245)}), listed({TX(3233), TX(15246), TX(15247)}), listed({TX(3233), TX(15248), TX(619)})});
}
// log 171381
Value w20148(const Call& c) { (void)c;      
return TX(15390);
}
// then 171514
Value w20193(const Call& c) { (void)c;     Value x_114424 = c[0]; Value k_114425 = c[1]; 
return (equal(k_114425, TX(3237)) ? listed({listed({TX(3158), TX(15544), TX(2579)})}) : (equal(k_114425, TX(3236)) ? listed({listed({TX(2649), TX(15545), TX(138)}), listed({TX(15108), TX(15546), TX(15547)})}) : (equal(k_114425, TX(2593)) ? listed({listed({TX(2649), TX(15548), TX(117)}), listed({TX(15108), TX(15549), TX(15550)})}) : listed({listed({TX(2649), TX(15551), TX(14303)}), listed({TX(2), TX(15552)})}))));
}
// then 171596
Value w20210(const Call& c) { (void)c;     Value x_114444 = c[0]; Value k_114445 = c[1]; 
return ({ Arr* t278388 = array(3); spread(t278388, (equal(get(get(x_114444, NM(550), SITE(186018)), NM(478), SITE(186019)), TX(2680)) ? listed({listed({TX(14944), TX(15625), TX(15247)})}) : (equal(k_114445, TX(14298)) ? listed({listed({TX(14944), TX(15626), TX(15247)})}) : listed({listed({TX(14944), TX(15627), TX(15247)})})))); t278388->push(listed({TX(248), TX(15628)})); t278388->push(listed({TX(2), TX(15629)})); Value{t278388}; });
}
// ok 172134
Value w20313(const Call& c) { (void)c;     Value q2_114553 = c[0]; 
return Value(equal(get(get(q2_114553, NM(997), SITE(186233)), NM(126), SITE(186234)), Value(0.0)));
}
// sec5 172375
Value w20331(const Call& c) { (void)c;     Value v_114574 = c[0]; Value t278502 = c[1]; if (t278502.undef()) t278502 = Value(2.0); Value d_114575 = t278502; 
return ({ const Value t278503 = v_114574; ({ const Value t278504[] = {d_114575}; invoke(t278503, NM(437), SITE(186251), t278504, uint32_t(1)); }); });
}
// say3 172395
Value w20338(const Call& c) { (void)c;     Value s2_114590 = c[0]; Value key7_114591 = c[1]; Value a2_114592 = c[2]; 
double k_114593 = std::floor(({ double t278520 = f5750(s2_114590); (t278520 * num(lengthOf(a2_114592, SITE(186255)))); }));
if ((less(lengthOf(a2_114592, SITE(186256)), Value(1.0), 1) && ({ Value t278521 = element(get(s2_114590, NM(2237), SITE(186257)), key7_114591); equal(t278521, Value(k_114593)); }))) {
(void)(k_114593 = ({ double t278522 = (k_114593 + 1.0); Jmod(t278522, num(lengthOf(a2_114592, SITE(186258)))); }));
}
(void)({ Value t278524 = get(s2_114590, NM(2237), SITE(186259)); ({ const double t278523 = k_114593; put(t278524, key7_114591, Value(t278523)); t278523; }); });
return element(a2_114592, k_114593);
}
// his 172600
Value w20368(const Call& c) { (void)c;     Value r4_114650 = c[0]; 
return (equal(get(r4_114650, NM(4309), SITE(186296)), TX(250)) ? TX(15910) : TX(15914));
}
// mixture 173792
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115107 = c[0]; Value id_115108 = c[1]; Value k_115109 = c[2]; Value who3_115110 = c[3]; 
(void)({ const Value t279746[] = {s2_115107}; call(G.free2_5893, undefined, t279746, uint32_t(1)); });
Value c2_115111 = ({ const Value t279747[] = {s2_115107, id_115108}; call(G.own8_5820, undefined, t279747, uint32_t(2)); }); Value q2_115112 = ({ const Value t279748[] = {s2_115107, c2_115111, who3_115110}; call(G.mixJob_5900, undefined, t279748, uint32_t(3)); });
(void)({ const Value t279749[] = {Value(!truthy(({ Value t279751; t279751 = ({ const Value t279752 = c2_115111; if (t279752.none()) goto L279750; get(t279752, NM(2145), SITE(187131)); }); L279750: t279751; }))), TX(16079)}; call(G.need2_5892, undefined, t279749, uint32_t(2)); });
(void)({ const Value t279753[] = {({ const Value t279764 = ({ const Value t279758 = ({ const Value t279755 = c2_115111; !truthy(t279755) ? t279755 : ({ const Value t279754[] = {s2_115107, c2_115111}; call(G.ready6_5817, undefined, t279754, uint32_t(2)); }); }); !truthy(t279758) ? t279758 : ({ const Value t279756 = listed({TX(15132), TX(14418)}); ({ const Value t279757[] = {k_115109}; invoke(t279756, NM(443), SITE(187132), t279757, uint32_t(1)); }); }); }); !truthy(t279764) ? t279764 : Value(!truthy(({ const Value t279763 = ({ const bool t279762 = equal(({ Value t279760; t279760 = ({ const Value t279761 = get(c2_115111, NM(829), SITE(187133)); if (t279761.none()) goto L279759; get(t279761, NM(152), SITE(187134)); }); L279759: t279760; }), k_115109); !t279762 ? Value(t279762) : get(get(c2_115111, NM(829), SITE(187135)), NM(1328), SITE(187136)); }); !truthy(t279763) ? t279763 : get(get(c2_115111, NM(829), SITE(187137)), NM(2235), SITE(187138)); }))); }), TX(16080)}; call(G.need2_5892, undefined, t279753, uint32_t(2)); });
(void)({ const Value t279765[] = {s2_115107, get(q2_115112, NM(781), SITE(187139))}; call(G.cash_5895, undefined, t279765, uint32_t(2)); });
if (equal(who3_115110, TX(3153))) {
{
(void)({ const Value t279766[] = {s2_115107}; call(G.evening_5894, undefined, t279766, uint32_t(1)); });
(void)({ const Value t279769 = ({ const Value t279767[] = {({ Value t279768 = get(s2_115107, NM(260), SITE(187140)); add(t279768, Value(((100.0 - num(get(s2_115107, NM(260), SITE(187141)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5701, undefined, t279767, uint32_t(3)); }); set(s2_115107, NM(260), t279769, SITE(187142)); t279769; });
}
}
if (truthy(get(q2_115112, NM(781), SITE(187143)))) {
(void)f5762(s2_115107, Value((-num(get(q2_115112, NM(781), SITE(187144))))), TX(3204));
}
(void)({ const Value t279771 = made(SHAPE(2827), {k_115109, Value(!truthy(({ const Value t279770[] = {s2_115107, get(q2_115112, NM(1125), SITE(187145))}; call(G.hit_5712, undefined, t279770, uint32_t(2)); }))), Value((equal(who3_115110, TX(3159)) || !!truthy(get(c2_115111, NM(2050), SITE(187146)))))}); set(c2_115111, NM(829), t279771, SITE(187147)); t279771; });
return undefined;
}
// sit 173907
Value w20651(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115150 = c[0]; Value yes_115151 = c[1]; 
(void)({ const Value t279918[] = {s2_115150}; call(G.free2_5893, undefined, t279918, uint32_t(1)); });
Value q2_115152 = get(s2_115150, NM(244), SITE(187242));
(void)({ const Value t279919[] = {q2_115152, TX(3294)}; call(G.need2_5892, undefined, t279919, uint32_t(2)); });
(void)(yes_115151 = Value(num(yes_115151)));
if (equal(({ Value t279921; t279921 = ({ const Value t279923 = ({ Value t279922 = G.SITS4_5885; element(t279922, get(q2_115152, NM(152), SITE(187243))); }); if (t279923.none()) goto L279920; get(t279923, NM(695), SITE(187244)); }); L279920: t279921; }), Value(2.0))) {
{
(void)({ const Value t279924[] = {({ const bool t279928 = !truthy(yes_115151); t279928 ? Value(t279928) : ({ const Value t279926 = ({ Value t279925 = G.SITS4_5885; element(t279925, get(q2_115152, NM(152), SITE(187245))); }); ({ const Value t279927[] = {s2_115150}; invoke(t279926, NM(1328), SITE(187246), t279927, uint32_t(1)); }); }); }), (equal(get(q2_115152, NM(152), SITE(187247)), TX(3043)) ? TX(16109) : TX(16110))}; call(G.need2_5892, undefined, t279924, uint32_t(2)); });
(void)({ const Value t279929 = null; set(s2_115150, NM(244), t279929, SITE(187248)); t279929; });
(void)({ const Value t279930 = G.W8_5971; ({ const Value t279931[] = {s2_115150, q2_115152, yes_115151}; invoke(t279930, NM(2121), SITE(187249), t279931, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t279932[] = {({ const Value t279939 = ({ const bool t279935 = !truthy(yes_115151); t279935 ? Value(t279935) : ({ const Value t279933 = listed({TX(1071), TX(16111), TX(16112)}); ({ const Value t279934[] = {get(q2_115152, NM(152), SITE(187250))}; invoke(t279933, NM(443), SITE(187251), t279934, uint32_t(1)); }); }); }); truthy(t279939) ? t279939 : ({ const Value t279937 = ({ Value t279936 = G.SITS4_5885; element(t279936, get(q2_115152, NM(152), SITE(187252))); }); ({ const Value t279938[] = {s2_115150}; invoke(t279937, NM(1328), SITE(187253), t279938, uint32_t(1)); }); }); }), TX(16113)}; call(G.need2_5892, undefined, t279932, uint32_t(2)); });
(void)({ const Value t279940 = null; set(s2_115150, NM(244), t279940, SITE(187254)); t279940; });
Value r4_115153 = ({ const Value t279942 = get(q2_115152, NM(80), SITE(187255)); !truthy(t279942) ? t279942 : ({ Value t279941 = G.RIVALS_5769; element(t279941, get(q2_115152, NM(80), SITE(187256))); }); }); Value m3_115154 = ({ const Value t279944 = get(q2_115152, NM(80), SITE(187257)); !truthy(t279944) ? t279944 : ({ Value t279943 = get(s2_115150, NM(2165), SITE(187258)); element(t279943, get(q2_115152, NM(80), SITE(187259))); }); });
if (equal(get(q2_115152, NM(152), SITE(187260)), TX(16114))) {
{
if (truthy(yes_115151)) {
{
Value c2_115155 = ({ const Value t279947 = ({ const Value t279945 = get(s2_115150, NM(1508), SITE(187261)); ({ const Value t279946[] = {Value(function(w20652, "", 1, {}, 2))}; invoke(t279945, NM(208), SITE(187262), t279946, uint32_t(1)); }); }); truthy(t279947) ? t279947 : element(get(s2_115150, NM(1508), SITE(187263)), 0.0); });
if (truthy(c2_115155)) {
(void)({ Value t279949 = get(c2_115155, NM(1844), SITE(187266)); ({ const double t279948 = Jmax(5.0, (num(get(get(c2_115155, NM(1844), SITE(187264)), NM(12), SITE(187265))) - 10.0)); set(t279949, NM(12), Value(t279948), SITE(187267)); t279948; }); });
}
(void)({ const bool t279950 = true; set(m3_115154, NM(2284), Value(t279950), SITE(187268)); t279950; });
(void)({ const Value t279951[] = {s2_115150, glue({TX(16115), get(r4_115153, NM(126), SITE(187269)), TX(16116), ({ const Value t279952[] = {({ const Value t279953[] = {r4_115153}; call(G.he_5777, undefined, t279953, uint32_t(1)); })}; call(G.cap3_5779, undefined, t279952, uint32_t(1)); }), TX(16117)})}; call(G.note_5782, undefined, t279951, uint32_t(2)); });
}
} else {
{
({ const Value t279954 = m3_115154; const Value t279956 = get(t279954, NM(2281), SITE(187270)); const double t279957 = (num(t279956) + 1.0); set(t279954, NM(2281), Value(t279957), SITE(187271)); t279957; });
(void)({ const Value t279958[] = {s2_115150, glue({get(r4_115153, NM(126), SITE(187272)), TX(16118)})}; call(G.note_5782, undefined, t279958, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t279959 = equal(get(q2_115152, NM(152), SITE(187273)), TX(1071)); !t279959 ? Value(t279959) : yes_115151; }))) {
{
(void)({ const Value t279960[] = {s2_115150, Value(2.0)}; call(G.known3_5786, undefined, t279960, uint32_t(2)); });
Value c2_115157 = element(get(s2_115150, NM(1508), SITE(187274)), 0.0);
if (truthy(({ const Value t279961 = c2_115157; !truthy(t279961) ? t279961 : lengthOf(get(c2_115157, NM(2088), SITE(187275)), SITE(187276)); }))) {
(void)({ Value t279971 = get(s2_115150, NM(610), SITE(187284)); Value t279972 = get(c2_115157, NM(495), SITE(187285)); ({ const Value t279970 = ({ const Value t279962 = global(NM(14), SITE(187277)); ({ Arr* t279963 = array(3); t279963->push(({ const Value t279965 = ({ Value t279964 = get(s2_115150, NM(610), SITE(187278)); element(t279964, get(c2_115157, NM(495), SITE(187279))); }); !t279965.none() ? t279965 : Value(99.0); })); spread(t279963, ({ const Value t279968 = ({ const Value t279966 = get(c2_115157, NM(2088), SITE(187280)); ({ const Value t279967[] = {Value(function(w20653, "", 1, {}, 2))}; invoke(t279966, NM(70), SITE(187281), t279967, uint32_t(1)); }); }); ({ const Value t279969[] = {Value(function(w20654, "", 1, {}, 2))}; invoke(t279968, NM(16), SITE(187282), t279969, uint32_t(1)); }); })); t279963->push(Value(99.0)); const Value t279963r = invoke(t279962, NM(134), SITE(187283), t279963->a, uint32_t(t279963->n)); keep(t279963); t279963r; }); }); put(t279971, t279972, t279970); t279970; }); });
}
(void)({ const Value t279973[] = {s2_115150, ({ const Value t279974[] = {s2_115150, TX(16119), ({ Arr* t279975 = array(3); t279975->push(TX(16120)); t279975->push(TX(16121)); spread(t279975, (truthy(({ Value t279977; t279977 = lengthOf(({ const Value t279978 = c2_115157; if (t279978.none()) goto L279976; get(t279978, NM(2088), SITE(187286)); }), SITE(187287)); L279976: t279977; })) ? listed({TX(16122)}) : Value(array()))); Value{t279975}; })}; call(G.say3_5714, undefined, t279974, uint32_t(3)); })}; call(G.note_5782, undefined, t279973, uint32_t(2)); });
}
}
if (truthy(({ const bool t279979 = equal(get(q2_115152, NM(152), SITE(187288)), TX(16111)); !t279979 ? Value(t279979) : yes_115151; }))) {
{
(void)({ const Value t279980[] = {Value(!truthy(get(s2_115150, NM(2269), SITE(187289)))), TX(3616)}; call(G.need2_5892, undefined, t279980, uint32_t(2)); });
(void)({ const bool t279981 = true; set(s2_115150, NM(2269), Value(t279981), SITE(187290)); t279981; });
(void)f5762(s2_115150, Value(180.0), TX(3914));
(void)({ const Value t279982[] = {s2_115150, Value(3.0)}; call(G.known3_5786, undefined, t279982, uint32_t(2)); });
if ((Jmod(num(get(s2_115150, NM(2120), SITE(187291))), 2.0) == 0.0)) {
for (Walk t279983(({ const Value t279984 = global(NM(50), SITE(187292)); ({ const Value t279985[] = {G.CLASSES_5752}; invoke(t279984, NM(112), SITE(187293), t279985, uint32_t(1)); }); })); t279983.next();) { Value c2_115160 = t279983.now();
(void)f5781(s2_115150, c2_115160);
}
}
(void)({ const Value t279986[] = {s2_115150, TX(16123)}; call(G.note_5782, undefined, t279986, uint32_t(2)); });
}
}
if (equal(get(q2_115152, NM(152), SITE(187294)), TX(16112))) {
{
if (truthy(yes_115151)) {
{
(void)f5762(s2_115150, Value(250.0), TX(3049));
(void)({ Value t279989 = get(s2_115150, NM(2142), SITE(187295)); ({ const Value t279988 = ({ const Value t279987[] = {s2_115150}; call(G.stamp2_5819, undefined, t279987, uint32_t(1)); }); set(t279989, NM(2343), t279988, SITE(187296)); t279988; }); });
if (truthy(({ const Value t279990[] = {s2_115150, Value(0.25)}; call(G.hit_5712, undefined, t279990, uint32_t(2)); }))) {
{
(void)({ const Value t279991[] = {s2_115150, Value((-15.0))}; call(G.known3_5786, undefined, t279991, uint32_t(2)); });
(void)({ const Value t279993 = add(({ const Value t279992[] = {s2_115150}; call(G.stamp2_5819, undefined, t279992, uint32_t(1)); }), Value(8.0)); set(s2_115150, NM(2276), t279993, SITE(187297)); t279993; });
(void)({ const Value t279994[] = {s2_115150, TX(16124), TX(3029)}; call(G.note_5782, undefined, t279994, uint32_t(3)); });
}
} else {
(void)({ const Value t279995[] = {s2_115150, TX(16125)}; call(G.note_5782, undefined, t279995, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t279996 = Jmax(0.0, (num(get(m3_115154, NM(2281), SITE(187298))) - 1.0)); set(m3_115154, NM(2281), Value(t279996), SITE(187299)); t279996; });
(void)({ const Value t279997[] = {s2_115150, Value(1.0)}; call(G.known3_5786, undefined, t279997, uint32_t(2)); });
(void)({ const Value t279998[] = {s2_115150, TX(16126)}; call(G.note_5782, undefined, t279998, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t279999 = equal(get(q2_115152, NM(152), SITE(187300)), TX(3342)); !t279999 ? Value(t279999) : yes_115151; }))) {
{
Value c2_115161 = ({ const Value t280000 = get(s2_115150, NM(1508), SITE(187301)); ({ const Value t280001[] = {Value(function(w20655, "", 1, {s2_115150}, 2))}; invoke(t280000, NM(208), SITE(187302), t280001, uint32_t(1)); }); }); Value v_115162 = ({ const Value t280002[] = {Value(f5766(c2_115161))}; call(G.round52_5706, undefined, t280002, uint32_t(1)); });
(void)f5762(s2_115150, v_115162, TX(3571));
(void)({ const Value t280005 = ({ const Value t280003 = get(s2_115150, NM(1508), SITE(187303)); ({ const Value t280004[] = {Value(function(w20656, "", 1, {c2_115161}, 2))}; invoke(t280003, NM(70), SITE(187304), t280004, uint32_t(1)); }); }); set(s2_115150, NM(1508), t280005, SITE(187305)); t280005; });
(void)({ const Value t280008 = ({ const Value t280006 = get(s2_115150, NM(2150), SITE(187306)); ({ const Value t280007[] = {Value(function(w20657, "", 1, {c2_115161}, 2))}; invoke(t280006, NM(70), SITE(187307), t280007, uint32_t(1)); }); }); set(s2_115150, NM(2150), t280008, SITE(187308)); t280008; });
(void)({ const Value t280009[] = {s2_115150, glue({TX(3211), ({ const Value t280010[] = {get(c2_115161, NM(495), SITE(187309))}; call(G.the_5726, undefined, t280010, uint32_t(1)); }), TX(16127), ({ const Value t280011[] = {v_115162}; call(G.money_5705, undefined, t280011, uint32_t(1)); }), TX(16128), ({ const Value t280012[] = {get(c2_115161, NM(495), SITE(187310)), TX(1779), TX(1562)}; call(G.by2_5733, undefined, t280012, uint32_t(3)); }), TX(16129)})}; call(G.note_5782, undefined, t280009, uint32_t(2)); });
}
}
if (truthy(({ const bool t280013 = equal(get(q2_115152, NM(152), SITE(187311)), TX(178)); !t280013 ? Value(t280013) : yes_115151; }))) {
{
(void)({ const Value t280014[] = {s2_115150, Value(120.0)}; call(G.cash_5895, undefined, t280014, uint32_t(2)); });
(void)f5762(s2_115150, Value((-120.0)), TX(3049));
Value c2_115166 = element(get(s2_115150, NM(1508), SITE(187312)), 0.0);
if (truthy(({ const Value t280015[] = {s2_115150, Value(0.55)}; call(G.hit_5712, undefined, t280015, uint32_t(2)); }))) {
{
Value kind3_115167 = ({ const Value t280016[] = {s2_115150, ({ const Value t280017[] = {get(c2_115166, NM(495), SITE(187313))}; call(G.kindsFor_5737, undefined, t280017, uint32_t(1)); })}; call(G.pick4_5710, undefined, t280016, uint32_t(2)); });
(void)({ const Value t280022 = ({ const Value t280020 = ({ Arr* t280018 = array(2); spread(t280018, get(c2_115166, NM(1080), SITE(187314))); t280018->push(made(SHAPE(910), {kind3_115167, Value(Jround(num(({ const Value t280019[] = {s2_115150, Value(45.0), Value(90.0)}; call(G.between5_5711, undefined, t280019, uint32_t(3)); }))))})); Value{t280018}; }); ({ const Value t280021[] = {Value((-2.0))}; invoke(t280020, NM(74), SITE(187315), t280021, uint32_t(1)); }); }); set(c2_115166, NM(1080), t280022, SITE(187316)); t280022; });
(void)({ const Value t280023[] = {s2_115150, glue({TX(16130), ({ const Value t280024 = get(element(G.TYRES2_5735, kind3_115167), NM(91), SITE(187317)); invoke(t280024, NM(2192), SITE(187318), nullptr, uint32_t(0)); }), TX(16131)}), TX(3060)}; call(G.note_5782, undefined, t280023, uint32_t(3)); });
}
} else {
(void)({ const Value t280025[] = {s2_115150, TX(16132)}; call(G.note_5782, undefined, t280025, uint32_t(2)); });
}
}
}
if (equal(get(q2_115152, NM(152), SITE(187319)), TX(1399))) {
{
if (truthy(({ const Value t280026 = yes_115151; !truthy(t280026) ? t280026 : get(s2_115150, NM(2172), SITE(187320)); }))) {
{
(void)({ const Value t280027[] = {s2_115150}; call(G.evening_5894, undefined, t280027, uint32_t(1)); });
(void)({ const Value t280029 = ({ const Value t280028[] = {add(get(s2_115150, NM(260), SITE(187321)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp40_5701, undefined, t280028, uint32_t(3)); }); set(s2_115150, NM(260), t280029, SITE(187322)); t280029; });
(void)({ const bool t280030 = true; set(m3_115154, NM(2284), Value(t280030), SITE(187323)); t280030; });
(void)({ const Value t280031[] = {s2_115150, TX(16133)}; call(G.note_5782, undefined, t280031, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280032 = equal(get(q2_115152, NM(152), SITE(187324)), TX(4923)); !t280032 ? Value(t280032) : yes_115151; }))) {
{
Value c2_115168 = ({ const Value t280035 = ({ const Value t280033 = get(s2_115150, NM(1508), SITE(187325)); ({ const Value t280034[] = {Value(function(w20658, "", 1, {s2_115150}, 2))}; invoke(t280033, NM(208), SITE(187326), t280034, uint32_t(1)); }); }); truthy(t280035) ? t280035 : element(get(s2_115150, NM(1508), SITE(187327)), 0.0); });
(void)f5762(s2_115150, Value(400.0), TX(3049));
(void)({ Value t280037 = get(c2_115168, NM(1844), SITE(187330)); ({ const double t280036 = Jmax(5.0, (num(get(get(c2_115168, NM(1844), SITE(187328)), NM(12), SITE(187329))) - 25.0)); set(t280037, NM(12), Value(t280036), SITE(187331)); t280036; }); });
(void)({ const double t280038 = Jmax(8.0, (num(get(c2_115168, NM(2136), SITE(187332))) - 14.0)); set(c2_115168, NM(2136), Value(t280038), SITE(187333)); t280038; });
(void)({ const Value t280039[] = {s2_115150, TX(16134)}; call(G.note_5782, undefined, t280039, uint32_t(2)); });
}
}
if (truthy(({ const bool t280040 = equal(get(q2_115152, NM(152), SITE(187334)), TX(13594)); !t280040 ? Value(t280040) : yes_115151; }))) {
{
(void)({ const Value t280041[] = {s2_115150}; call(G.evening_5894, undefined, t280041, uint32_t(1)); });
for (Walk t280042(({ const Value t280043 = global(NM(50), SITE(187335)); ({ const Value t280044[] = {G.RIVALS_5769}; invoke(t280043, NM(112), SITE(187336), t280044, uint32_t(1)); }); })); t280042.next();) { Value id_115170 = t280042.now();
{
Value p_115171 = element(G.RIVALS_5769, id_115170);
(void)({ Value t280049 = element(get(s2_115150, NM(2165), SITE(187340)), id_115170); ({ const Value t280048 = ({ const Value t280045[] = {Value(({ Value t280047 = element(get(({ Value t280046 = G.T5_5721; element(t280046, get(p_115171, NM(495), SITE(187337))); }), NM(2021), SITE(187338)), 0.0); (num(t280047) * num(get(p_115171, NM(442), SITE(187339)))); }))}; call(G.r2_5702, undefined, t280045, uint32_t(1)); }); set(t280049, NM(446), t280048, SITE(187341)); t280048; }); });
}
}
(void)({ const Value t280050[] = {s2_115150, TX(16135)}; call(G.note_5782, undefined, t280050, uint32_t(2)); });
}
}
if (equal(get(q2_115152, NM(152), SITE(187342)), TX(16136))) {
{
if (truthy(yes_115151)) {
{
(void)({ const Value t280051[] = {s2_115150}; call(G.evening_5894, undefined, t280051, uint32_t(1)); });
(void)({ const bool t280052 = true; set(m3_115154, NM(2284), Value(t280052), SITE(187343)); t280052; });
(void)({ const double t280053 = Jmax(0.0, (num(get(m3_115154, NM(2281), SITE(187344))) - 1.0)); set(m3_115154, NM(2281), Value(t280053), SITE(187345)); t280053; });
(void)({ const Value t280054[] = {s2_115150, glue({TX(16137), get(r4_115153, NM(126), SITE(187346)), TX(3037), ({ const Value t280055[] = {({ const Value t280056[] = {r4_115153}; call(G.he_5777, undefined, t280056, uint32_t(1)); })}; call(G.cap3_5779, undefined, t280055, uint32_t(1)); }), TX(16138)})}; call(G.note_5782, undefined, t280054, uint32_t(2)); });
}
} else {
{
({ const Value t280057 = m3_115154; const Value t280059 = get(t280057, NM(2281), SITE(187347)); const double t280060 = (num(t280059) + 1.0); set(t280057, NM(2281), Value(t280060), SITE(187348)); t280060; });
(void)({ const Value t280061[] = {s2_115150, glue({get(r4_115153, NM(126), SITE(187349)), TX(16139)})}; call(G.note_5782, undefined, t280061, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280062 = equal(get(q2_115152, NM(152), SITE(187350)), TX(765)); !t280062 ? Value(t280062) : yes_115151; }))) {
{
(void)({ const Value t280063[] = {s2_115150}; call(G.evening_5894, undefined, t280063, uint32_t(1)); });
(void)({ const Value t280064[] = {s2_115150, Value(2.5)}; call(G.known3_5786, undefined, t280064, uint32_t(2)); });
(void)({ const Value t280065[] = {s2_115150, ({ const Value t280066[] = {s2_115150, TX(765), listed({TX(16140), TX(16141)})}; call(G.say3_5714, undefined, t280066, uint32_t(3)); })}; call(G.note_5782, undefined, t280065, uint32_t(2)); });
}
}
if (truthy(({ const bool t280067 = equal(get(q2_115152, NM(152), SITE(187351)), TX(5973)); !t280067 ? Value(t280067) : yes_115151; }))) {
{
Value c2_115172 = ({ const Value t280068 = get(s2_115150, NM(1508), SITE(187352)); ({ const Value t280069[] = {Value(function(w20659, "", 1, {s2_115150}, 2))}; invoke(t280068, NM(208), SITE(187353), t280069, uint32_t(1)); }); });
if (truthy(({ const Value t280070[] = {s2_115150, Value(0.25)}; call(G.hit_5712, undefined, t280070, uint32_t(2)); }))) {
{
(void)({ const double t280071 = Jmax(6.0, (num(get(c2_115172, NM(2000), SITE(187354))) - 9.0)); set(c2_115172, NM(2000), Value(t280071), SITE(187355)); t280071; });
(void)({ const Value t280072[] = {s2_115150, TX(16142), TX(3029)}; call(G.note_5782, undefined, t280072, uint32_t(3)); });
}
} else {
{
(void)({ const double t280073 = 0.8; set(c2_115172, NM(2137), Value(t280073), SITE(187356)); t280073; });
(void)({ const Value t280074[] = {s2_115150, TX(16143)}; call(G.note_5782, undefined, t280074, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115152, NM(152), SITE(187357)), TX(966))) {
{
if (truthy(yes_115151)) {
{
(void)({ const Value t280075[] = {s2_115150, Value(60.0)}; call(G.cash_5895, undefined, t280075, uint32_t(2)); });
(void)f5762(s2_115150, Value((-60.0)), TX(3049));
(void)({ Value t280078 = get(s2_115150, NM(2142), SITE(187358)); ({ const Value t280077 = ({ const Value t280076[] = {s2_115150}; call(G.stamp2_5819, undefined, t280076, uint32_t(1)); }); set(t280078, NM(2311), t280077, SITE(187359)); t280077; }); });
(void)({ const Value t280079[] = {s2_115150, TX(16144), TX(3060)}; call(G.note_5782, undefined, t280079, uint32_t(3)); });
}
} else {
{
(void)({ const double t280080 = 0.0; set(get(s2_115150, NM(2142), SITE(187360)), NM(2311), Value(t280080), SITE(187361)); t280080; });
(void)({ const Value t280081[] = {s2_115150, TX(16145)}; call(G.note_5782, undefined, t280081, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t280082 = equal(get(q2_115152, NM(152), SITE(187362)), TX(768)); !t280082 ? Value(t280082) : yes_115151; }))) {
{
(void)({ const Value t280083[] = {s2_115150}; call(G.evening_5894, undefined, t280083, uint32_t(1)); });
(void)f5762(s2_115150, Value(170.0), TX(3049));
Value c2_115174 = ({ const Value t280084 = get(s2_115150, NM(1508), SITE(187363)); ({ const Value t280085[] = {Value(function(w20660, "", 1, {s2_115150}, 2))}; invoke(t280084, NM(208), SITE(187364), t280085, uint32_t(1)); }); });
(void)({ Value t280087 = get(c2_115174, NM(1844), SITE(187367)); ({ const double t280086 = Jmax(5.0, (num(get(get(c2_115174, NM(1844), SITE(187365)), NM(12), SITE(187366))) - 6.0)); set(t280087, NM(12), Value(t280086), SITE(187368)); t280086; }); });
if (truthy(get(c2_115174, NM(2148), SITE(187369)))) {
(void)({ const Value t280088 = c2_115174; const Value t280090 = get(t280088, NM(2148), SITE(187370)); const Value t280091 = add(t280090, Value(600.0)); set(t280088, NM(2148), t280091, SITE(187371)); t280091; });
}
(void)({ const bool t280092 = true; set(m3_115154, NM(2284), Value(t280092), SITE(187372)); t280092; });
(void)({ const Value t280093[] = {s2_115150, TX(16146)}; call(G.note_5782, undefined, t280093, uint32_t(2)); });
}
}
if (equal(get(q2_115152, NM(152), SITE(187373)), TX(1101))) {
{
if (truthy(yes_115151)) {
{
(void)({ const Value t280094[] = {s2_115150, Value(90.0)}; call(G.cash_5895, undefined, t280094, uint32_t(2)); });
(void)f5762(s2_115150, Value((-90.0)), TX(3049));
(void)({ const double t280095 = 1.0; set(get(s2_115150, NM(2142), SITE(187374)), NM(1184), Value(t280095), SITE(187375)); t280095; });
(void)({ const Value t280096[] = {s2_115150, TX(16147)}; call(G.note_5782, undefined, t280096, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t280097[] = {s2_115150, Value(0.3)}; call(G.hit_5712, undefined, t280097, uint32_t(2)); }))) {
{
double v_115176 = Jmin(260.0, Jmax(0.0, num(get(s2_115150, NM(2105), SITE(187376)))));
(void)f5762(s2_115150, Value((-v_115176)), TX(3049));
(void)({ const Value t280098[] = {s2_115150, glue({TX(16148), ({ const Value t280099[] = {Value(v_115176)}; call(G.money_5705, undefined, t280099, uint32_t(1)); }), TX(16149)}), TX(3029)}; call(G.note_5782, undefined, t280098, uint32_t(3)); });
}
} else {
(void)({ const Value t280100[] = {s2_115150, TX(16150)}; call(G.note_5782, undefined, t280100, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115152, NM(152), SITE(187377)), TX(16151))) {
{
Value c2_115177 = ({ const Value t280101 = get(s2_115150, NM(1508), SITE(187378)); ({ const Value t280102[] = {Value(function(w20661, "", 1, {s2_115150}, 2))}; invoke(t280101, NM(208), SITE(187379), t280102, uint32_t(1)); }); });
if (truthy(({ const Value t280103 = yes_115151; !truthy(t280103) ? t280103 : c2_115177; }))) {
{
for (Walk t280104(get(c2_115177, NM(2131), SITE(187380))); t280104.next();) { Value x_115180 = t280104.now();
(void)({ const bool t280106 = ({ const bool t280105 = true; set(x_115180, NM(2115), Value(t280105), SITE(187381)); t280105; }); set(x_115180, NM(817), Value(t280106), SITE(187382)); t280106; });
}
if (truthy(({ const Value t280107[] = {s2_115150, Value(0.16)}; call(G.hit_5712, undefined, t280107, uint32_t(2)); }))) {
{
(void)({ const double t280108 = Jmax(40.0, (num(get(c2_115177, NM(6), SITE(187383))) - 12.0)); set(c2_115177, NM(6), Value(t280108), SITE(187384)); t280108; });
(void)({ const Value t280109[] = {s2_115150, glue({TX(16152), ({ const Value t280110[] = {get(c2_115177, NM(495), SITE(187385))}; call(G.the_5726, undefined, t280110, uint32_t(1)); }), TX(16153)}), TX(3029)}; call(G.note_5782, undefined, t280109, uint32_t(3)); });
}
} else {
(void)({ const Value t280111[] = {s2_115150, glue({TX(16152), ({ const Value t280112[] = {get(c2_115177, NM(495), SITE(187386))}; call(G.the_5726, undefined, t280112, uint32_t(1)); }), TX(16154), ({ const Value t280113[] = {get(c2_115177, NM(495), SITE(187387)), TX(2612), TX(1293)}; call(G.by2_5733, undefined, t280113, uint32_t(3)); }), TX(16155)})}; call(G.note_5782, undefined, t280111, uint32_t(2)); });
}
}
} else {
(void)({ const Value t280114[] = {s2_115150, glue({TX(16156), ({ const Value t280115[] = {({ Value t280117; t280117 = ({ const Value t280118 = c2_115177; if (t280118.none()) goto L280116; get(t280118, NM(495), SITE(187388)); }); L280116: t280117; }), TX(16157), TX(16158)}; call(G.by2_5733, undefined, t280115, uint32_t(3)); }), TX(16159)})}; call(G.note_5782, undefined, t280114, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t280119 = equal(get(q2_115152, NM(152), SITE(187389)), TX(3368)); !t280119 ? Value(t280119) : yes_115151; }))) {
{
(void)({ const Value t280120 = get(s2_115150, NM(2150), SITE(187390)); ({ const Value t280121[] = {get(q2_115152, NM(127), SITE(187391))}; invoke(t280120, NM(2), SITE(187392), t280121, uint32_t(1)); }); });
(void)({ const Value t280122[] = {s2_115150, glue({TX(16160), get(r4_115153, NM(126), SITE(187393)), TX(16161), ({ const Value t280123[] = {get(get(q2_115152, NM(127), SITE(187394)), NM(2303), SITE(187395))}; call(G.money_5705, undefined, t280123, uint32_t(1)); }), TX(16162)})}; call(G.note_5782, undefined, t280122, uint32_t(2)); });
}
}
if (truthy(({ const bool t280124 = equal(get(q2_115152, NM(152), SITE(187396)), TX(3370)); !t280124 ? Value(t280124) : yes_115151; }))) {
(void)({ const Value t280128 = ({ const Value t280126 = ({ Arr* t280125 = array(2); spread(t280125, get(s2_115150, NM(695), SITE(187397))); t280125->push(get(q2_115152, NM(632), SITE(187398))); Value{t280125}; }); ({ const Value t280127[] = {Value((-2.0))}; invoke(t280126, NM(74), SITE(187399), t280127, uint32_t(1)); }); }); set(s2_115150, NM(695), t280128, SITE(187400)); t280128; });
}
if (truthy(({ const bool t280129 = equal(get(q2_115152, NM(152), SITE(187401)), TX(3373)); !t280129 ? Value(t280129) : yes_115151; }))) {
{
(void)({ const Value t280130 = get(s2_115150, NM(1310), SITE(187402)); ({ const Value t280131[] = {get(q2_115152, NM(117), SITE(187403))}; invoke(t280130, NM(2), SITE(187404), t280131, uint32_t(1)); }); });
(void)({ const Value t280132[] = {s2_115150, glue({TX(16163), ({ const Value t280133[] = {get(get(get(q2_115152, NM(117), SITE(187405)), NM(1137), SITE(187406)), NM(495), SITE(187407))}; call(G.a_5734, undefined, t280133, uint32_t(1)); }), TX(3037), ({ const Value t280134[] = {get(get(q2_115152, NM(117), SITE(187408)), NM(774), SITE(187409))}; call(G.money_5705, undefined, t280134, uint32_t(1)); }), TX(2883)})}; call(G.note_5782, undefined, t280132, uint32_t(2)); });
}
}
if (equal(get(q2_115152, NM(152), SITE(187410)), TX(3375))) {
(void)({ Value t280136 = get(s2_115150, NM(2142), SITE(187411)); ({ const double t280135 = 1.0; put(t280136, add(TX(774), get(s2_115150, NM(678), SITE(187412))), Value(t280135)); t280135; }); });
}
if (truthy(({ const bool t280137 = equal(get(q2_115152, NM(152), SITE(187413)), TX(3375)); !t280137 ? Value(t280137) : yes_115151; }))) {
{
(void)({ const Value t280138[] = {s2_115150, Value(1.0)}; call(G.known3_5786, undefined, t280138, uint32_t(2)); });
(void)({ const Value t280139[] = {s2_115150, TX(16164)}; call(G.note_5782, undefined, t280139, uint32_t(2)); });
}
}
if (truthy(({ const bool t280140 = equal(get(q2_115152, NM(152), SITE(187414)), TX(3369)); !t280140 ? Value(t280140) : yes_115151; }))) {
{
(void)({ const Value t280141[] = {s2_115150, Value(5.0)}; call(G.cash_5895, undefined, t280141, uint32_t(2)); });
(void)f5762(s2_115150, Value((-5.0)), TX(3049));
(void)({ const Value t280145 = ({ const Value t280142[] = {Value(({ Value t280144 = element(get(({ Value t280143 = G.T5_5721; element(t280143, get(r4_115153, NM(495), SITE(187415))); }), NM(2021), SITE(187416)), 0.0); (num(t280144) * num(get(r4_115153, NM(442), SITE(187417)))); }))}; call(G.r2_5702, undefined, t280142, uint32_t(1)); }); set(m3_115154, NM(446), t280145, SITE(187418)); t280145; });
(void)({ const Value t280146[] = {s2_115150, glue({TX(16165), get(r4_115153, NM(126), SITE(187419)), TX(16166), ({ const Value t280147[] = {get(m3_115154, NM(446), SITE(187420))}; call(G.sec5_5707, undefined, t280147, uint32_t(1)); }), TX(16167), ({ const Value t280148[] = {r4_115153}; call(G.he_5777, undefined, t280148, uint32_t(1)); }), TX(16168)})}; call(G.note_5782, undefined, t280146, uint32_t(2)); });
}
}
if (truthy(({ const bool t280149 = equal(get(q2_115152, NM(152), SITE(187421)), TX(3374)); !t280149 ? Value(t280149) : yes_115151; }))) {
{
(void)({ const Value t280151 = ({ const Value t280150[] = {add(get(s2_115150, NM(260), SITE(187422)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp40_5701, undefined, t280150, uint32_t(3)); }); set(s2_115150, NM(260), t280151, SITE(187423)); t280151; });
(void)({ const Value t280152[] = {s2_115150, Value(1.5)}; call(G.known3_5786, undefined, t280152, uint32_t(2)); });
(void)({ const Value t280153[] = {s2_115150, TX(16169)}; call(G.note_5782, undefined, t280153, uint32_t(2)); });
}
}
if (truthy(({ const bool t280154 = equal(get(q2_115152, NM(152), SITE(187424)), TX(3069)); !t280154 ? Value(t280154) : yes_115151; }))) {
{
(void)({ const Value t280155[] = {s2_115150, Value(400.0)}; call(G.cash_5895, undefined, t280155, uint32_t(2)); });
(void)f5762(s2_115150, Value((-400.0)), TX(3049));
(void)({ Value t280158 = get(s2_115150, NM(2142), SITE(187425)); ({ const Value t280157 = add(({ const Value t280156[] = {s2_115150}; call(G.stamp2_5819, undefined, t280156, uint32_t(1)); }), Value(4.0)); set(t280158, NM(2319), t280157, SITE(187426)); t280157; }); });
}
}
if (equal(get(q2_115152, NM(152), SITE(187427)), TX(4931))) {
{
if (truthy(yes_115151)) {
{
Value c2_115181 = ({ const Value t280163 = ({ const Value t280159 = get(s2_115150, NM(1508), SITE(187428)); ({ const Value t280160[] = {Value(function(w20663, "", 1, {s2_115150}, 2))}; invoke(t280159, NM(208), SITE(187429), t280160, uint32_t(1)); }); }); truthy(t280163) ? t280163 : ({ const Value t280161 = get(s2_115150, NM(1508), SITE(187430)); ({ const Value t280162[] = {Value(function(w20665, "", 1, {s2_115150}, 2))}; invoke(t280161, NM(208), SITE(187431), t280162, uint32_t(1)); }); }); });
if (truthy(({ const Value t280164 = c2_115181; !truthy(t280164) ? t280164 : get(s2_115150, NM(2172), SITE(187432)); }))) {
(void)({ const Value t280165 = G.A2_5896; ({ const Value t280166[] = {s2_115150, get(c2_115181, NM(80), SITE(187433))}; invoke(t280165, NM(256), SITE(187434), t280166, uint32_t(2)); }); });
}
(void)({ const double t280167 = Jmax(0.0, (num(get(m3_115154, NM(2281), SITE(187435))) - 1.0)); set(m3_115154, NM(2281), Value(t280167), SITE(187436)); t280167; });
}
}
}
}
return undefined;
}
// function 175461
Value w20792(const Call& c) { (void)c;   const Value c2_115462 = c.fn->held_()[0];  Value x_115463 = c[0]; 
return Value(({ Value t280969 = get(x_115463, NM(80), SITE(188293)); equal(t280969, get(c2_115462, NM(80), SITE(188294))); }));
}
// function 175513
Value w20819(const Call& c) { (void)c;     Value x_115523 = c[0]; 
return element(x_115523, 1.0);
}
// function 175599
Value w20891(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115647 = c.fn->held_()[0];  const Value t281944 = listOf(c[0]); Value id_115648 = element(t281944, 0.0); Value r4_115649 = element(t281944, 1.0); 
Value m3_115650 = element(get(s2_115647, NM(2165), SITE(189240)), id_115648);
return made(SHAPE(2895), {TX(4930), get(r4_115649, NM(126), SITE(189241)), get(r4_115649, NM(126), SITE(189242)), ({ const Value t281945[] = {get(r4_115649, NM(495), SITE(189243))}; call(G.carName_5722, undefined, t281945, uint32_t(1)); }), glue({get(r4_115649, NM(49), SITE(189244)), TX(67), (truthy(({ Value t281946 = get(m3_115650, NM(4), SITE(189248)); add(t281946, get(m3_115650, NM(117), SITE(189249))); })) ? glue({TX(14360), get(m3_115650, NM(117), SITE(189245)), TX(2834), (equal(get(r4_115649, NM(4309), SITE(189246)), TX(250)) ? TX(15912) : TX(15913)), TX(67), get(m3_115650, NM(4), SITE(189247)), TX(2883)}) : TX(16657)), (({ Value t281948 = get(m3_115650, NM(143), SITE(189250)); less(t281948, ({ const Value t281947[] = {s2_115647}; call(G.stamp2_5819, undefined, t281947, uint32_t(1)); }), 1); }) ? TX(16658) : TX(2)), (less(get(m3_115650, NM(2281), SITE(189251)), Value(3.0), 3) ? glue({TX(67), ({ const Value t281949[] = {({ const Value t281950[] = {r4_115649}; call(G.he_5777, undefined, t281950, uint32_t(1)); })}; call(G.cap3_5779, undefined, t281949, uint32_t(1)); }), TX(3410), ({ const Value t281951[] = {r4_115649}; call(G.his_5778, undefined, t281951, uint32_t(1)); }), TX(16659)}) : TX(2)), (truthy(get(m3_115650, NM(2284), SITE(189252))) ? glue({TX(67), ({ const Value t281952[] = {({ const Value t281953[] = {r4_115649}; call(G.he_5777, undefined, t281953, uint32_t(1)); })}; call(G.cap3_5779, undefined, t281952, uint32_t(1)); }), TX(3440)}) : TX(2))}), get(r4_115649, NM(495), SITE(189253)), Value(array())});
}
// function 176608
Value w21020(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115928 = c[0]; 
Value on14_115929 = ({ const Value t282756[] = {get(c2_115928, NM(174), SITE(190259)), get(c2_115928, NM(103), SITE(190260))}; call(G.lampOf2_6002, undefined, t282756, uint32_t(2)); }); Value B14_115930 = get(get(c2_115928, NM(789), SITE(190261)), NM(481), SITE(190262));
(void)({ const Value t282757 = get(get(c2_115928, NM(876), SITE(190263)), NM(197), SITE(190264)); ({ const Value t282758[] = {Value(function(w21021, "", 2, {c2_115928, B14_115930, on14_115929}, 2))}; invoke(t282757, NM(21), SITE(190265), t282758, uint32_t(1)); }); });
return undefined;
}
// function 177151
Value w21097(const Call& c) { (void)c;     Value c2_116157 = c[0]; 
return ({ const Value t283374 = c2_116157; ({ const Value t283375[] = {TX(4213), Value(function(w21098, "", 1, {c2_116157}, 2))}; invoke(t283374, NM(2431), SITE(190879), t283375, uint32_t(2)); }); });
}
// LIVE 177301
Value w21135(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_6094;
}
// things 177325
Value w21159(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_6101;
}
// function 177965
Value w21209(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_116376 = c.fn->held_()[0]; const Value R6_116381 = c.fn->held_()[1]; const double deck4_116379 = num(c.fn->held_()[2]);  Value p2_116383 = c[0]; 
if (!truthy(near15_116376)) {
{
(void)({ const Value t283913 = p2_116383; ({ const Value t283914[] = {Value(0.04), Value(0.14), Value(function(w21210, "", 1, {R6_116381, Value(deck4_116379)}, 2))}; invoke(t283913, NM(664), SITE(191231), t283914, uint32_t(3)); }); });
(void)({ const Value t283915 = p2_116383; ({ const Value t283916[] = {Value((-num(R6_116381))), Value(((deck4_116379 - G.DECK3_6061) + 0.03)), Value((2.0 * num(R6_116381))), Value((G.DECK3_6061 - 0.03)), TX(16887)}; invoke(t283915, NM(61), SITE(191232), t283916, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t283917[] = {p2_116383, R6_116381, Value(deck4_116379), Value(1.0)}; call(G.posts2_6089, undefined, t283917, uint32_t(4)); });
for (Walk t283918(listed({Value((-1.0)), Value(1.0)})); t283918.next();) { Value d_116385 = t283918.now();
(void)({ const Value t283919 = p2_116383; ({ const Value t283920[] = {Value(((num(d_116385) * (num(R6_116381) - 0.02)) - 0.07)), Value(((deck4_116379 - G.DECK3_6061) - 0.02)), Value(0.14), Value(0.13), TX(16879)}; invoke(t283919, NM(61), SITE(191233), t283920, uint32_t(5)); }); });
}
(void)({ const Value t283921 = p2_116383; ({ const Value t283922[] = {Value((-num(R6_116381))), Value((deck4_116379 - G.DECK3_6061)), Value((2.0 * num(R6_116381))), Value(G.DECK3_6061), ({ const Value t283923 = p2_116383; ({ const Value t283924[] = {Value(0.0), Value((deck4_116379 - G.DECK3_6061)), Value(0.0), Value(deck4_116379), listed({Value(0.0), TX(16888)}), listed({Value(0.75), TX(16889)}), listed({Value(1.0), TX(16890)})}; invoke(t283923, NM(127), SITE(191234), t283924, uint32_t(7)); }); })}; invoke(t283921, NM(61), SITE(191235), t283922, uint32_t(5)); }); });
(void)({ const Value t283925 = p2_116383; ({ const Value t283926[] = {listed({listed({Value(((-num(R6_116381)) + 0.02)), Value((deck4_116379 - 0.012))}), listed({Value((num(R6_116381) - 0.02)), Value((deck4_116379 - 0.012))})}), TX(16891), Value(0.008)}; invoke(t283925, NM(117), SITE(191236), t283926, uint32_t(3)); }); });
{ double n3_116386 = 0.0;
for (; (n3_116386 < 5.0); (n3_116386 = (n3_116386 + 1.0))) {
(void)({ const Value t283928 = p2_116383; ({ const Value t283929[] = {Value((({ double t283931 = ((-num(R6_116381)) + 0.5); (t283931 + (({ double t283930 = n3_116386; (t283930 * ((2.0 * num(R6_116381)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_116379 - 0.1)), Value(0.04), Value(0.03), TX(16892), Value(0.0)}; invoke(t283928, NM(61), SITE(191237), t283929, uint32_t(6)); }); });
} }
(void)({ const Value t283932 = p2_116383; ({ const Value t283933[] = {Value(((-num(R6_116381)) - 0.02)), Value((deck4_116379 - 0.02)), Value(0.05), Value(0.09), TX(4288)}; invoke(t283932, NM(61), SITE(191238), t283933, uint32_t(5)); }); });
(void)({ const Value t283934 = p2_116383; ({ const Value t283935[] = {Value((num(R6_116381) - 0.03)), Value((deck4_116379 - 0.02)), Value(0.05), Value(0.13), TX(4288)}; invoke(t283934, NM(61), SITE(191239), t283935, uint32_t(5)); }); });
return undefined;
}
// function 178171
Value w21254(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_116492 = c.fn->held_()[0]; const Value t_116494 = c.fn->held_()[1]; const Value pull2_116495 = c.fn->held_()[2]; const Value side8_116496 = c.fn->held_()[3];  Value p2_116498 = c[0]; 
(void)({ const Value t284190 = p2_116498; ({ const Value t284191[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4151)}; invoke(t284190, NM(171), SITE(191466), t284191, uint32_t(4)); }); });
(void)({ const Value t284192 = p2_116498; ({ const Value t284193[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4288)}; invoke(t284192, NM(171), SITE(191467), t284193, uint32_t(4)); }); });
double L5_116499 = (G.BEAM2_6062 - num(hook_116492));
(void)({ const Value t284194[] = {p2_116498, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_116499 - 0.06))))})}; call(G.chain2_2432, undefined, t284194, uint32_t(3)); });
(void)({ const Value t284195 = p2_116498; ({ const Value t284196[] = {Value(0.0), Value((-L5_116499)), Value(0.035), Value((-2.4)), Value(1.6), TX(12077), Value(0.018)}; invoke(t284195, NM(275), SITE(191468), t284196, uint32_t(7)); }); });
double H7_116500 = (G.BEAM2_6062 - 1.02); double j_116501 = Jmod(((num(t_116494) * 1.2) * num(pull2_116495)), 0.09);
for (Walk t284197((truthy(pull2_116495) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t284197.next();) { Value q2_116502 = t284197.now();
{ double n3_116503 = 0.0;
for (; (n3_116503 < std::floor(((H7_116500 - 0.25) / 0.045))); (n3_116503 = (n3_116503 + 1.0))) {
(void)({ const Value t284199 = p2_116498; ({ const Value t284200[] = {Value((num(side8_116496) * num(q2_116502))), Value(({ double t284201 = ((-0.24) - (n3_116503 * 0.045)); (t284201 - Jmod((less(q2_116502, Value(0.1), 1) ? j_116501 : (0.045 - j_116501)), 0.045)); })), Value(0.011), Value(0.0), TX(12173), Value(0.005)}; invoke(t284199, NM(171), SITE(191469), t284200, uint32_t(6)); }); });
} }
}
(void)({ const Value t284202 = p2_116498; ({ const Value t284203[] = {Value((num(side8_116496) * 0.1)), Value(((-H7_116500) + 0.01)), Value(0.03), Value(M_PI), G.TAU73_6048, TX(12173), Value(0.008)}; invoke(t284202, NM(275), SITE(191470), t284203, uint32_t(7)); }); });
return undefined;
}
// chest2 179225
Value w21433(const Call& c) { (void)c;     Value p_116848 = c[0]; 
(void)({ const Value t285124 = p_116848; ({ const Value t285125[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t285124, NM(239), SITE(192189), t285125, uint32_t(3)); }); });
for (Walk t285126(listed({Value(0.08), Value(0.6)})); t285126.next();) { Value a2_116849 = t285126.now();
(void)({ const Value t285127 = p_116848; ({ const Value t285128[] = {a2_116849, Value(0.05), Value(0.05), TX(652)}; invoke(t285127, NM(171), SITE(192190), t285128, uint32_t(4)); }); });
}
(void)({ const Value t285129 = p_116848; ({ const Value t285130[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t285131 = p_116848; ({ const Value t285132[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(17011)}), listed({Value(1.0), TX(17012)})}; invoke(t285131, NM(127), SITE(192191), t285132, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t285129, NM(61), SITE(192192), t285130, uint32_t(7)); }); });
(void)({ const Value t285133 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t285134[] = {Value(function(w21434, "", 3, {p_116848}, 2)), Value(0.12)}; invoke(t285133, NM(132), SITE(192193), t285134, uint32_t(2)); }); });
(void)({ const Value t285135 = p_116848; ({ const Value t285136[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4428)}; invoke(t285135, NM(61), SITE(192194), t285136, uint32_t(5)); }); });
return undefined;
}
// shaft 179280
Value w21440(const Call& c) { (void)c;     Value p_116863 = c[0]; 
(void)({ const Value t285220 = p_116863; ({ const Value t285221[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4338)}; invoke(t285220, NM(61), SITE(192234), t285221, uint32_t(5)); }); });
(void)({ const double t285222 = 0.03; set(get(p_116863, NM(7), SITE(192235)), NM(290), Value(t285222), SITE(192236)); t285222; });
{ Box* n3_116864 = box(Value(0.0));
for (bool t285223 = false;; t285223 = true) { if (t285223) { n3_116864 = box(n3_116864->v); (n3_116864->v = Value((num(n3_116864->v) + 1.0)));
 } if (!less(n3_116864->v, Value(9.0), 0)) break;
(void)({ const Value t285224 = p_116863; ({ const Value t285225[] = {Value((0.045 + (num(n3_116864->v) * 0.031))), Value(0.13), Value(function(w21441, "", 1, {Value(reinterpret_cast<uint64_t>(n3_116864), 0)}, 2)), Value(0.5)}; invoke(t285224, NM(664), SITE(192237), t285225, uint32_t(4)); }); });
} }
(void)({ const Value t285226 = p_116863; ({ const Value t285227[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(17035), Value(0.006)}; invoke(t285226, NM(117), SITE(192238), t285227, uint32_t(3)); }); });
for (Walk t285228(listed({Value(0.03), Value(0.31)})); t285228.next();) { Value a2_116866 = t285228.now();
(void)({ const Value t285229 = p_116863; ({ const Value t285230[] = {a2_116866, Value(0.13), Value(0.026), TX(1829)}; invoke(t285229, NM(171), SITE(192239), t285230, uint32_t(4)); }); });
}
for (Walk t285231(listed({Value(0.08), Value(0.26)})); t285231.next();) { Value a2_116867 = t285231.now();
(void)({ const Value t285232 = p_116863; ({ const Value t285233[] = {listed({listed({a2_116867, Value(0.02)}), listed({a2_116867, Value(0.11)})}), TX(4534), Value(0.008)}; invoke(t285232, NM(117), SITE(192240), t285233, uint32_t(3)); }); });
}
(void)({ const Value t285234 = p_116863; ({ const Value t285235[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4532), Value(1.0), Value(0.004)}; invoke(t285234, NM(61), SITE(192241), t285235, uint32_t(7)); }); });
(void)({ const Value t285236 = p_116863; ({ const Value t285237[] = {TX(17036), Value(0.17), Value(0.064), Value(0.023), TX(4615)}; invoke(t285236, NM(174), SITE(192242), t285237, uint32_t(5)); }); });
(void)({ const Value t285238 = p_116863; ({ const Value t285239[] = {TX(17037), Value(0.17), Value(0.036), Value(0.023), TX(4615)}; invoke(t285238, NM(174), SITE(192243), t285239, uint32_t(5)); }); });
return undefined;
}
// outside4 179629
Value w21447(const Call& c) { Globals& G = *now_; (void)c;     Value p_116883 = c[0]; Value w_116884 = c[1]; Value h4_116885 = c[2]; Value s2_116886 = c[3]; Value t_116887 = c[4]; 
Value d_116888 = ({ const Value t285289[] = {({ const Value t285290 = get(s2_116886, NM(488), SITE(192279)); !t285290.none() ? t285290 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t285289, uint32_t(1)); }); Value wet7_116889 = ({ const Value t285291 = get(s2_116886, NM(754), SITE(192280)); truthy(t285291) ? t285291 : Value(0.0); }); Value up6_116891 = ({ const Value t285292[] = {({ const Value t285293[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_116888}; call(G.mixc17_6126, undefined, t285293, uint32_t(3)); }), ({ const Value t285294 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t285295[] = {Value(function(w21450, "", 1, {d_116888}, 2))}; invoke(t285294, NM(16), SITE(192281), t285295, uint32_t(1)); }); }), Value((truthy(wet7_116889) ? 0.7 : 0.0))}; call(G.mixc17_6126, undefined, t285292, uint32_t(3)); });
(void)({ const Value t285296 = p_116883; ({ const Value t285297[] = {Value(0.0), Value(0.0), w_116884, h4_116885, Value(function(w21451, "", 1, {w_116884, h4_116885, up6_116891, d_116888, wet7_116889, s2_116886, t_116887}, 2))}; invoke(t285296, NM(121), SITE(192282), t285297, uint32_t(5)); }); });
(void)({ const Value t285298 = p_116883; ({ const Value t285299[] = {Value(((num(w_116884) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_116885, TX(4544), Value(0.0)}; invoke(t285298, NM(61), SITE(192283), t285299, uint32_t(6)); }); });
(void)({ const Value t285300 = p_116883; ({ const Value t285301[] = {listed({listed({Value(0.05), Value((num(h4_116885) * 0.92))}), listed({Value(0.2), Value((num(h4_116885) * 0.5))})}), TX(5760), Value(0.03)}; invoke(t285300, NM(117), SITE(192284), t285301, uint32_t(3)); }); });
(void)({ const Value t285302 = p_116883; ({ const Value t285303[] = {glue({TX(4366), h4_116885, TX(1826), Value((num(h4_116885) * 0.5)), TX(17047), Value((num(h4_116885) * 0.7)), TX(17048), h4_116885, TX(4006)}), TX(17049), Value(0.0)}; invoke(t285302, NM(550), SITE(192285), t285303, uint32_t(3)); }); });
return undefined;
}
// function 179752
Value w21482(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116965 = c[0]; 
double u_116966 = Jmod((num(get(c2_116965, NM(174), SITE(192428))) * 0.13), 1.0); Value a2_116967 = ({ const Value t285489[] = {Value((num(get(get(c2_116965, NM(876), SITE(192429)), NM(12), SITE(192430))) - 0.1)), add(get(get(c2_116965, NM(876), SITE(192431)), NM(12), SITE(192432)), Value(0.9)), Value(((u_116966 < 0.7) ? (u_116966 / 0.7) : 1.0))}; call(G.mix23_6139, undefined, t285489, uint32_t(3)); });
if ((!equal(get(get(c2_116965, NM(103), SITE(192433)), NM(1460), SITE(192434)), TX(4368)) && !equal(get(get(c2_116965, NM(103), SITE(192435)), NM(1460), SITE(192436)), TX(4371)))) {
return undefined;
}
(void)({ const Value t285490 = get(c2_116965, NM(124), SITE(192437)); ({ const Value t285491[] = {({ const Value t285492 = c2_116965; ({ const Value t285493[] = {a2_116967}; invoke(t285492, NM(477), SITE(192438), t285493, uint32_t(1)); }); }), Value(({ Value t285495 = get(get(c2_116965, NM(789), SITE(192439)), NM(8), SITE(192440)); (num(t285495) - ({ double t285494 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_116965, NM(174), SITE(192441))) * 2.0)))) * ((u_116966 < 0.7) ? 1.0 : 0.0))); (t285494 * num(get(get(c2_116965, NM(789), SITE(192442)), NM(152), SITE(192443)))); })); })), Value(function(w21483, "", 1, {c2_116965, Value(u_116966)}, 2))}; invoke(t285490, NM(81), SITE(192444), t285491, uint32_t(3)); }); });
return undefined;
}
// function 179997
Value w21527(const Call& c) { (void)c;     Value q2_117085 = c[0]; 
return Value(less(({ Value t285842 = ({ const Value t285836 = ({ Value t285834; t285834 = ({ const Value t285835 = get(q2_117085, NM(715), SITE(192703)); if (t285835.none()) goto L285833; get(t285835, NM(2278), SITE(192704)); }); L285833: t285834; }); truthy(t285836) ? t285836 : Value(0.0); }); add(t285842, ({ const Value t285841 = ({ Value t285838; t285838 = ({ const Value t285840 = ({ const Value t285839 = get(q2_117085, NM(715), SITE(192705)); if (t285839.none()) goto L285837; get(t285839, NM(1477), SITE(192706)); }); if (t285840.none()) goto L285837; lengthOf(t285840, SITE(192707)); }); L285837: t285838; }); truthy(t285841) ? t285841 : Value(0.0); })); }), Value(0.0), 1));
}
// function 180229
Value w21566(const Call& c) { (void)c;   Box* n3_117177 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117178 = c[0]; 
(void)({ const Value t286129 = p3_117178; ({ const Value t286130[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4644)}; invoke(t286129, NM(61), SITE(192863), t286130, uint32_t(5)); }); });
(void)({ const Value t286131 = p3_117178; ({ const Value t286132[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(17124), Value(0.0)}; invoke(t286131, NM(61), SITE(192864), t286132, uint32_t(6)); }); });
(void)({ const Value t286133 = p3_117178; ({ const Value t286134[] = {Value(0.016), Value(0.027), Value(0.01), TX(1900), Value(0.0)}; invoke(t286133, NM(171), SITE(192865), t286134, uint32_t(5)); }); });
(void)({ const Value t286135 = p3_117178; ({ const Value t286136[] = {glue({TX(17125)}), Value(0.0), ({ Value t286137 = listed({TX(1879), TX(1937), TX(1938)}); element(t286137, Jmod(num(n3_117177->v), 3.0)); }), Value(0.008)}; invoke(t286135, NM(550), SITE(192866), t286136, uint32_t(4)); }); });
return undefined;
}
// function 180573
Value w21627(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117365 = c[0]; 
(void)({ const Value t286652 = p2_117365; ({ const Value t286653[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4699), G.INK14_6190, Value(0.004)}; invoke(t286652, NM(61), SITE(193173), t286653, uint32_t(7)); }); });
return undefined;
}
// play 180589
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117383 = c[0]; 
const Value t286693 = c2_117383; needObject(t286693); Value P15_117384 = get(t286693, NM(876), SITE(193194)); double a2_117385 = ({ Value t286694 = add(get(P15_117384, NM(61), SITE(193195)), Value(0.35)); Jmin(num(t286694), (num(get(P15_117384, NM(595), SITE(193196))) - 2.0)); }); Value z_117386 = ({ const Value t286695[] = {TX(3069), Value((a2_117385 + 1.5))}; construct(G.Way2_6032, t286695, uint32_t(2)); });
(void)({ const Value t286702 = ({ const Value t286700 = ({ const Value t286698 = ({ const Value t286696 = z_117386; ({ const Value t286697[] = {Value((-1.0))}; invoke(t286696, NM(169), SITE(193197), t286697, uint32_t(1)); }); }); ({ const Value t286699[] = {TX(1237), Value(3.2)}; invoke(t286698, NM(1131), SITE(193198), t286699, uint32_t(2)); }); }); ({ const Value t286701[] = {add(get(P15_117384, NM(595), SITE(193199)), Value(0.6)), Value(1.0)}; invoke(t286700, NM(1127), SITE(193200), t286701, uint32_t(2)); }); }); ({ const Value t286703[] = {Value(1.0)}; invoke(t286702, NM(101), SITE(193201), t286703, uint32_t(1)); }); });
return made(SHAPE(1076), {Value(6.0), listed({Value((a2_117385 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3069), TX(17197)})}), Value(array()), Value(function(w21635, "at", 1, {Value(a2_117385), z_117386}, 2))});
}
// S39 181369
Value w21687(const Call& c) { Globals& G = *now_; (void)c;     Value t_117518 = c[0]; Value a2_117519 = c[1]; Value b_117520 = c[2]; 
return ({ const Value t286934[] = {Value(({ double t286935 = (num(t_117518) - num(a2_117519)); (t286935 / (num(b_117520) - num(a2_117519))); }))}; call(G.ease22_6247, undefined, t286934, uint32_t(1)); });
}
// function 182229
Value w21768(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117723 = c[0]; 
const Value t287301 = c2_117723; needObject(t287301); Value P15_117724 = get(t287301, NM(876), SITE(193641)); double x_117725 = (num(element(get(P15_117724, NM(197), SITE(193642)), 0.0)) - 0.25); Value w_117726 = ({ const Value t287302[] = {TX(3157), get(P15_117724, NM(715), SITE(193643)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t287302, uint32_t(3)); });
(void)({ const Value t287305 = ({ const Value t287303 = w_117726; ({ const Value t287304[] = {Value(x_117725), Value(1.15), made(SHAPE(181), {TX(1077)})}; invoke(t287303, NM(1127), SITE(193644), t287304, uint32_t(3)); }); }); ({ const Value t287306[] = {Value(1.0)}; invoke(t287305, NM(169), SITE(193645), t287306, uint32_t(1)); }); });
Value t0_117727 = get(w_117726, NM(174), SITE(193646));
(void)({ const Value t287313 = ({ const Value t287311 = ({ const Value t287309 = ({ const Value t287307 = w_117726; ({ const Value t287308[] = {TX(286), Value(1.8), made(SHAPE(2986), {Value(1.0)})}; invoke(t287307, NM(1131), SITE(193647), t287308, uint32_t(3)); }); }); ({ const Value t287310[] = {TX(1209), Value(2.6), made(SHAPE(181), {TX(1077)})}; invoke(t287309, NM(1131), SITE(193648), t287310, uint32_t(3)); }); }); ({ const Value t287312[] = {get(P15_117724, NM(715), SITE(193649)), Value(1.15), made(SHAPE(181), {TX(1077)})}; invoke(t287311, NM(1127), SITE(193650), t287312, uint32_t(3)); }); }); invoke(t287313, NM(101), SITE(193651), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117726, NM(174), SITE(193652)), listed({listed({add(t0_117727, Value(2.2)), TX(3157), TX(17241)})}), ({ const Value t287314 = listed({Value(0.462), Value(1.386)}); ({ const Value t287315[] = {Value(function(w21769, "", 1, {t0_117727}, 2))}; invoke(t287314, NM(16), SITE(193653), t287315, uint32_t(1)); }); }), Value(function(w21770, "at", 1, {w_117726, t0_117727, Value(x_117725)}, 2))});
}
// function 182385
Value w21810(const Call& c) { (void)c;   const Value x_117853 = c.fn->held_()[0]; const Value t_117857 = c.fn->held_()[1]; const Value t0_117855 = c.fn->held_()[2]; const bool shut3_117859 = truthy(c.fn->held_()[3]);  Value p_117860 = c[0]; 
return ({ const Value t287686 = p_117860; ({ const Value t287687[] = {Value((num(x_117853) - 0.5)), Value(0.0), Value(function(w21811, "", 1, {t_117857, t0_117855, Value(shut3_117859)}, 2))}; invoke(t287686, NM(664), SITE(193944), t287687, uint32_t(3)); }); });
}
// stop 182745
Value w21873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t288081 = null; set(self, NM(1764), t288081, SITE(194293)); t288081; });
for (Walk t288082(({ Arr* t288083 = array(1); spread(t288083, ({ const Value t288084 = get(self, NM(220), SITE(194294)); invoke(t288084, NM(112), SITE(194295), nullptr, uint32_t(0)); })); Value{t288083}; })); t288082.next();) { Value w_118005 = t288082.now();
(void)({ const Value t288085 = self; ({ const Value t288086[] = {w_118005}; invoke(t288085, NM(2583), SITE(194296), t288086, uint32_t(1)); }); });
}
return undefined;
}
// view 183302
Value w21938(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(142), SITE(194951)), NM(715), SITE(194952)), Value(0.5)), Value(1.45), Value(2.0)});
}
// next 183460
Value w21969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t289076 = self; invoke(t289076, NM(1757), SITE(195278), nullptr, uint32_t(0)); }))) {
return TX(17282);
}
if (truthy(({ Value t289078; t289078 = ({ const Value t289079 = get(self, NM(2342), SITE(195279)); if (t289079.none()) goto L289077; get(t289079, NM(2189), SITE(195280)); }); L289077: t289078; }))) {
{
(void)({ const Value t289080 = null; set(self, NM(2342), t289080, SITE(195281)); t289080; });
return TX(17282);
}
}
Value l_118246 = ({ const Value t289082 = ({ const Value t289081 = self; invoke(t289081, NM(1477), SITE(195282), nullptr, uint32_t(0)); }); ({ const Value t289083[] = {Value(function(w21970, "", 2, {}, 2))}; invoke(t289082, NM(78), SITE(195283), t289083, uint32_t(1)); }); }); Value n3_118247 = ({ const Value t289085 = add(({ const Value t289084 = get(self, NM(81), SITE(195284)); !t289084.none() ? t289084 : Value((-1.0)); }), Value(1.0)); set(self, NM(81), t289085, SITE(195285)); t289085; });
if (less(n3_118247, lengthOf(l_118246, SITE(195286)), 3)) {
{
(void)({ const double t289086 = (-1.0); set(self, NM(81), Value(t289086), SITE(195287)); t289086; });
(void)({ const Value t289087 = self; invoke(t289087, NM(158), SITE(195288), nullptr, uint32_t(0)); });
return TX(272);
}
}
return ({ const Value t289088 = self; ({ const Value t289089[] = {element(l_118246, n3_118247), Value(9.0)}; invoke(t289088, NM(1090), SITE(195289), t289089, uint32_t(2)); }); });
}
// answer 183482
Value w21972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118254 = c[0]; 
Value t_118255 = get(self, NM(1439), SITE(195318)); Value S44_118256 = Value(function(w21973, "S44", 1, {self}, 2));
(void)({ const Value t289114 = made(SHAPE(3017), {get(self, NM(174), SITE(195319)), add(({ const Value t289113 = ({ Value t289111; t289111 = ({ const Value t289112 = element(t_118255, id_118254); if (t289112.none()) goto L289110; get(t289112, NM(126), SITE(195320)); }); L289110: t289111; }); truthy(t289113) ? t289113 : Value(0.0); }), Value(1.0))}); put(t_118255, id_118254, t289114); t289114; });
if (truthy(({ Value t289116; t289116 = ({ const Value t289118 = ({ Value t289117 = G.PLACE5_6232; element(t289117, get(self, NM(673), SITE(195321))); }); if (t289118.none()) goto L289115; const Value t289119 = get(t289118, NM(2121), SITE(195322)); if (t289119.none()) goto L289115; ({ const Value t289120[] = {self, id_118254, get(element(t_118255, id_118254), NM(126), SITE(195323)), S44_118256}; call(t289119, t289118, t289120, uint32_t(4)); }); }); L289115: t289116; }))) {
return undefined;
}
if ((equal(id_118254, TX(4105)) || equal(id_118254, TX(966)))) {
{
(void)({ const Value t289121[] = {TX(11913)}; call(S44_118256, undefined, t289121, uint32_t(1)); });
if ((equal(get(element(t_118255, id_118254), NM(126), SITE(195324)), Value(3.0)) && !truthy(get(self, NM(2237), SITE(195325))))) {
(void)({ const Value t289122 = self; ({ const Value t289123[] = {TX(3157), TX(17283), Value(0.6)}; invoke(t289122, NM(4369), SITE(195326), t289123, uint32_t(3)); }); });
}
}
}
if (equal(id_118254, TX(1366))) {
(void)({ const Value t289124[] = {TX(11927)}; call(S44_118256, undefined, t289124, uint32_t(1)); });
}
if (equal(id_118254, TX(4090))) {
(void)({ const Value t289125[] = {TX(1520)}; call(S44_118256, undefined, t289125, uint32_t(1)); });
}
if (equal(id_118254, TX(4101))) {
{
(void)({ const Value t289126[] = {TX(4245), Value((-6.0))}; call(S44_118256, undefined, t289126, uint32_t(2)); });
(void)({ const Value t289127[] = {TX(17232), Value(0.0), Value(function(w21975, "", 0, {}, 2))}; call(S44_118256, undefined, t289127, uint32_t(3)); });
}
}
if (truthy(({ const Value t289130 = ({ const Value t289128 = id_118254; ({ const Value t289129[] = {TX(2302)}; invoke(t289128, NM(201), SITE(195327), t289129, uint32_t(1)); }); }); truthy(t289130) ? t289130 : Value(equal(id_118254, TX(17281))); }))) {
(void)({ const Value t289131[] = {TX(742)}; call(S44_118256, undefined, t289131, uint32_t(1)); });
}
return undefined;
}
// touch3 183525
Value w21979(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_118281 = c.fn->held_()[0];  Value id_118284 = c[0]; 
Value u_118285 = element(get(self, NM(1439), SITE(195466)), id_118284);
return Value((truthy(u_118285) ? (num(t_118281) - num(get(u_118285, NM(81), SITE(195467)))) : 99.0));
}
// constructor 183832
Value w22032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_118480 = c[0]; 
(void)({ const Value t289800 = app_118480; set(self, NM(3849), t289800, SITE(195997)); t289800; });
Value box11_118481 = ({ const Value t289803 = ({ const Value t289801 = global(NM(5), SITE(195998)); ({ const Value t289802[] = {TX(14253)}; invoke(t289801, NM(41), SITE(195999), t289802, uint32_t(1)); }); }); set(self, NM(476), t289803, SITE(196000)); t289803; });
(void)({ const Value t289804 = TX(17316); set(box11_118481, NM(2554), t289804, SITE(196001)); t289804; });
(void)({ const Value t289805 = TX(17317); set(box11_118481, NM(108), t289805, SITE(196002)); t289805; });
(void)({ const Value t289808 = ({ const Value t289806 = box11_118481; ({ const Value t289807[] = {TX(14139)}; invoke(t289806, NM(2574), SITE(196003), t289807, uint32_t(1)); }); }); set(self, NM(4418), t289808, SITE(196004)); t289808; });
(void)({ const Value t289811 = ({ const Value t289809 = box11_118481; ({ const Value t289810[] = {TX(2592)}; invoke(t289809, NM(2574), SITE(196005), t289810, uint32_t(1)); }); }); set(self, NM(2322), t289811, SITE(196006)); t289811; });
(void)({ const Value t289814 = ({ const Value t289812 = box11_118481; ({ const Value t289813[] = {TX(19)}; invoke(t289812, NM(2574), SITE(196007), t289813, uint32_t(1)); }); }); set(self, NM(186), t289814, SITE(196008)); t289814; });
Value snd_118482 = ({ const Value t289816 = ({ const Value t289815[] = {get(app_118480, NM(779), SITE(196009))}; construct(G.ShopSound_6313, t289815, uint32_t(1)); }); set(self, NM(1113), t289816, SITE(196010)); t289816; });
(void)({ const Value t289818 = ({ const Value t289817[] = {get(self, NM(186), SITE(196011)), made(SHAPE(3029), {Value(function(w22033, "load", 0, {app_118480}, 2)), Value(function(w22034, "save", 1, {app_118480}, 2)), Value(function(w22035, "engineOf", 1, {}, 2)), Value(function(w22036, "sound", 0, {snd_118482}, 2)), Value(function(w22037, "hold", 0, {snd_118482}, 2)), Value(function(w22038, "tick", 1, {snd_118482}, 2))})}; construct(G.Shop_6326, t289817, uint32_t(2)); }); set(self, NM(636), t289818, SITE(196012)); t289818; });
(void)({ Value t289820; t289820 = ({ const Value t289822 = ({ const Value t289821 = get(global(NM(421), SITE(196013)), NM(5), SITE(196014)); if (t289821.none()) goto L289819; get(t289821, NM(4419), SITE(196015)); }); if (t289822.none()) goto L289819; const Value t289823 = get(t289822, NM(2560), SITE(196016)); if (t289823.none()) goto L289819; ({ const Value t289824[] = {TX(17318), Value(function(w22039, "", 0, {self}, 2))}; call(t289823, t289822, t289824, uint32_t(2)); }); }); L289819: t289820; });
(void)({ Value t289826 = get(self, NM(636), SITE(196017)); ({ const Value t289825 = Value(function(w22040, "", 1, {app_118480, self}, 2)); set(t289826, NM(2770), t289825, SITE(196018)); t289825; }); });
(void)({ Value t289828 = get(get(self, NM(636), SITE(196019)), NM(2414), SITE(196020)); ({ const Value t289827 = Value(function(w22041, "", 0, {app_118480}, 2)); set(t289828, NM(2334), t289827, SITE(196021)); t289827; }); });
(void)({ const Value t289829 = get(self, NM(4418), SITE(196022)); ({ const Value t289830[] = {TX(4712), Value(function(w22042, "", 1, {self}, 2))}; invoke(t289829, NM(2560), SITE(196023), t289830, uint32_t(2)); }); });
return self;
}
// go 184588
Value w22164(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t290545 = null; set(self, NM(617), t290545, SITE(196661)); t290545; });
(void)({ const double t290546 = 1.0; set(self, NM(1072), Value(t290546), SITE(196662)); t290546; });
(void)({ Value t290548; t290548 = ({ const Value t290549 = get(self, NM(4020), SITE(196663)); const Value t290550 = get(t290549, NM(1072), SITE(196664)); if (t290550.none()) goto L290547; call(t290550, t290549, nullptr, uint32_t(0)); }); L290547: t290548; });
return undefined;
}
// cam 185155
Value w22248(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119140 = c[0]; 
Value l_119141 = ({ const Value t291357 = G.lot3_6428; ({ const Value t291358[] = {c2_119140}; invoke(t291357, NM(1022), SITE(197118), t291358, uint32_t(1)); }); }); Value e_119142 = ({ const Value t291359 = G.lot3_6428; ({ const Value t291360[] = {l_119141}; invoke(t291359, NM(101), SITE(197119), t291360, uint32_t(1)); }); }); double f3_119143 = Jmin(1.0, ({ Value t291361 = get(c2_119140, NM(296), SITE(197120)); (num(t291361) / num(add(e_119142, Value(2.4)))); }));
if (truthy(get(c2_119140, NM(433), SITE(197121)))) {
return made(SHAPE(287), {Value((num(e_119142) / 2.0)), Value(f3_119143)});
}
Value at19_119144 = ({ const Value t291362 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t291363[] = {Value(function(w22249, "", 2, {l_119141, c2_119140}, 2)), Value(0.0)}; invoke(t291362, NM(132), SITE(197122), t291363, uint32_t(2)); }); }); Value u_119145 = ({ const Value t291364[] = {get(c2_119140, NM(174), SITE(197123)), Value((G.SIGN3_6426 + 0.1)), Value((G.SIGN3_6426 + 1.9))}; call(G.st3_6391, undefined, t291364, uint32_t(3)); }); double z_119146 = Jmax(0.6, f3_119143);
return made(SHAPE(287), {({ const Value t291365[] = {at19_119144, ({ const Value t291366[] = {Value((num(get(element(l_119141, 3.0), NM(302), SITE(197124))) - 0.6)), Value(0.0), e_119142}; call(G.clamp57_6388, undefined, t291366, uint32_t(3)); }), u_119145}; call(G.mix31_6389, undefined, t291365, uint32_t(3)); }), ({ const Value t291367[] = {Value(1.0), Value(z_119146), u_119145}; call(G.mix31_6389, undefined, t291367, uint32_t(3)); })});
}
// box 185325
Value w22272(const Call& c) { (void)c;     Value v_119234 = c[0]; 
return listed({Value((((-num(v_119234)) / 2.0) - 0.5)), Value(((num(v_119234) / 2.0) + 1.8))});
}
// things 186252
Value w22368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t293056 = self; invoke(t293056, NM(221), SITE(198566), nullptr, uint32_t(0)); });
(void)({ const Value t293057 = self; invoke(t293057, NM(1883), SITE(198567), nullptr, uint32_t(0)); });
(void)({ const Value t293058 = self; invoke(t293058, NM(931), SITE(198568), nullptr, uint32_t(0)); });
return undefined;
}
// function 186359
Value w22399(const Call& c) { (void)c;   const double w_119806 = num(c.fn->held_()[0]); const double h4_119807 = num(c.fn->held_()[1]); const Value col_119836 = c.fn->held_()[2]; const Value more8_119838 = c.fn->held_()[3]; const Value r4_119835 = c.fn->held_()[4];  Value p_119839 = c[0]; 
return ({ const Value t293267 = p_119839; ({ const Value t293268[] = {Value((-0.012)), Value(0.0), Value(function(w22400, "", 1, {Value(w_119806), Value(h4_119807), col_119836, more8_119838}, 2)), r4_119835}; invoke(t293267, NM(664), SITE(198669), t293268, uint32_t(4)); }); });
}
// function 186430
Value w22414(const Call& c) { (void)c;     Value a2_119867 = c[0]; Value b_119868 = c[1]; 
return Value(({ double t293330 = std::fabs(num(element(b_119868, 1.0))); (t293330 - std::fabs(num(element(a2_119867, 1.0)))); }));
}
// function 186825
Value w22465(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_120038 = c[0]; 
return Value(({ Value t293837 = element(e2_120038, 0.0); less(t293837, get(self, NM(174), SITE(199097)), 2); }));
}
// function 186988
Value w22483(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120084 = c[0]; 
(void)({ const Value t294011 = p3_120084; ({ const Value t294012[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t294011, NM(239), SITE(199238), t294012, uint32_t(4)); }); });
(void)({ const Value t294013 = p3_120084; ({ const Value t294014[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6494, Value(0.0135)}; invoke(t294013, NM(275), SITE(199239), t294014, uint32_t(7)); }); });
(void)({ const Value t294015 = p3_120084; ({ const Value t294016[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17789), Value(0.009)}; invoke(t294015, NM(275), SITE(199240), t294016, uint32_t(7)); }); });
(void)({ const Value t294017 = p3_120084; ({ const Value t294018[] = {TX(17790), ({ const Value t294019 = p3_120084; ({ const Value t294020[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17664)}), listed({Value(0.4), TX(17791)}), listed({Value(1.0), TX(17792)})}; invoke(t294019, NM(127), SITE(199241), t294020, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t294017, NM(550), SITE(199242), t294018, uint32_t(4)); }); });
(void)({ const Value t294021 = p3_120084; ({ const Value t294022[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17793), G.INK20_6494, Value(0.0014)}; invoke(t294021, NM(549), SITE(199243), t294022, uint32_t(7)); }); });
(void)({ const Value t294023 = p3_120084; ({ const Value t294024[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17668), Value(0.0)}; invoke(t294023, NM(549), SITE(199244), t294024, uint32_t(6)); }); });
return undefined;
}
// function 187162
Value w22506(const Call& c) { (void)c;   const Value u_120217 = c.fn->held_()[0]; const Value c2_120224 = c.fn->held_()[1]; const Value a2_120219 = c.fn->held_()[2]; const double e_120226 = num(c.fn->held_()[3]); const double v_120227 = num(c.fn->held_()[4]); const Value b_120220 = c.fn->held_()[5];  Value p2_120233 = c[0]; 
(void)({ const Value t294310 = p2_120233; ({ const Value t294311[] = {listed({f22505(Value(Jmax(0.0, (num(u_120217) - 0.2))), a2_120219, e_120226, v_120227, b_120220), f22505(u_120217, a2_120219, e_120226, v_120227, b_120220)}), c2_120224, Value(0.045)}; invoke(t294310, NM(117), SITE(199393), t294311, uint32_t(3)); }); });
const Value t294312 = listOf(f22505(u_120217, a2_120219, e_120226, v_120227, b_120220)); Value x_120234 = element(t294312, 0.0); Value y_120235 = element(t294312, 1.0);
(void)({ const Value t294313 = p2_120233; ({ const Value t294314[] = {x_120234, y_120235, Value(0.036), TX(17803), Value(0.0)}; invoke(t294313, NM(171), SITE(199394), t294314, uint32_t(5)); }); });
return undefined;
}
// back 189186
Value w22801(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121210 = c.fn->held_()[0];  Value p_121211 = c[0]; Value w_121212 = c[1]; Value h4_121213 = c[2]; 
return ({ const Value t296724[] = {p_121211, w_121212, h4_121213, wet7_121210}; call(G.shed3_6602, undefined, t296724, uint32_t(4)); });
}
// back 189896
Value w22928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121504 = c.fn->held_()[0];  Value p_121505 = c[0]; Value w_121506 = c[1]; Value h4_121507 = c[2]; 
(void)({ const Value t297699[] = {p_121505, w_121506, h4_121507, ({ Obj* t297700 = object(3); copyInto(t297700, G.NIGHTFIELD_6613); t297700->put(NM(2513), Value(0.9)); t297700->put(NM(2514), Value(0.26)); Value{t297700}; })}; call(G.strip3_6608, undefined, t297699, uint32_t(4)); });
(void)({ const Value t297701[] = {p_121505, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1193), {Value(!truthy(({ Value t297703; t297703 = ({ const Value t297705 = ({ const Value t297704 = get(q2_121504, NM(267), SITE(200937)); if (t297704.none()) goto L297702; get(t297704, NM(116), SITE(200938)); }); if (t297705.none()) goto L297702; get(t297705, NM(100), SITE(200939)); }); L297702: t297703; })))})}; call(G.rail2_6584, undefined, t297701, uint32_t(5)); });
(void)({ const Value t297706[] = {p_121505, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_6586, undefined, t297706, uint32_t(4)); });
for (Walk t297707(listed({Value(3.0), Value(3.22)})); t297707.next();) { Value a2_121508 = t297707.now();
(void)({ const Value t297708[] = {p_121505, a2_121508, Value(0.0), Value(0.0)}; call(G.hole4_6594, undefined, t297708, uint32_t(4)); });
}
return undefined;
}
// function 190321
Value w22992(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121702 = c[0]; 
(void)({ const Value t298217[] = {p2_121702, Value(0.35), Value(0.0)}; call(G.eye4_6585, undefined, t298217, uint32_t(3)); });
return undefined;
}
// function 190702
Value w23079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121972 = c[0]; 
(void)({ const Value t298886 = p2_121972; ({ const Value t298887[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4380), G.INK22_6571, Value(0.012), Value(0.003)}; invoke(t298886, NM(61), SITE(201491), t298887, uint32_t(8)); }); });
(void)({ const Value t298888 = p2_121972; ({ const Value t298889[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6571), G.INK22_6571, Value(0.004), Value(0.002)}; invoke(t298888, NM(61), SITE(201492), t298889, uint32_t(8)); }); });
(void)({ const Value t298890 = p2_121972; ({ const Value t298891[] = {TX(18186), Value(0.0), Value(0.06), Value(0.09), TX(18187)}; invoke(t298890, NM(174), SITE(201493), t298891, uint32_t(5)); }); });
return undefined;
}
// function 191185
Value w23175(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122251 = c.fn->held_()[0];  Value c2_122263 = c[0]; Value k_122264 = c[1]; 
const Value t299593 = listOf((truthy(lengthOf(get(o_122251, NM(310), SITE(201886)), SITE(201887))) ? get(o_122251, NM(310), SITE(201885)) : listed({Value(0.03), Value(1.6)}))); Value hx7_122265 = element(t299593, 0.0); Value hy2_122266 = element(t299593, 1.0); double X_122267 = ({ double t299595 = (num(hx7_122265) * num(k_122264)); (t299595 * num(({ const Value t299594 = get(o_122251, NM(370), SITE(201888)); truthy(t299594) ? t299594 : Value(1.0); }))); }); double Y_122268 = ((-num(hy2_122266)) * num(k_122264));
(void)({ const Value t299596 = TX(796); set(c2_122263, NM(27), t299596, SITE(201889)); t299596; });
(void)({ const Value t299597 = G.INK22_6571; set(c2_122263, NM(289), t299597, SITE(201890)); t299597; });
(void)({ const double t299598 = Jmax(1.0, (0.012 * num(k_122264))); set(c2_122263, NM(290), Value(t299598), SITE(201891)); t299598; });
(void)({ const Value t299599 = c2_122263; invoke(t299599, NM(119), SITE(201892), nullptr, uint32_t(0)); });
(void)({ const Value t299600 = c2_122263; ({ const Value t299601[] = {Value(X_122267), Value(Y_122268), Value((0.155 * num(k_122264))), Value(0.0), G.TAU88_6570}; invoke(t299600, NM(275), SITE(201893), t299601, uint32_t(5)); }); });
(void)({ const Value t299602 = c2_122263; invoke(t299602, NM(204), SITE(201894), nullptr, uint32_t(0)); });
(void)({ const Value t299603 = c2_122263; invoke(t299603, NM(291), SITE(201895), nullptr, uint32_t(0)); });
(void)({ const Value t299604 = TX(5875); set(c2_122263, NM(27), t299604, SITE(201896)); t299604; });
(void)({ const Value t299605 = c2_122263; invoke(t299605, NM(119), SITE(201897), nullptr, uint32_t(0)); });
(void)({ const Value t299606 = c2_122263; ({ const Value t299607[] = {Value((X_122267 + ((equal(get(o_122251, NM(370), SITE(201898)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_122264)))), Value((Y_122268 - (0.05 * num(k_122264)))), Value((0.14 * num(k_122264))), Value((0.085 * num(k_122264))), Value((0.02 * num(k_122264)))}; invoke(t299606, NM(1626), SITE(201899), t299607, uint32_t(5)); }); });
(void)({ const Value t299608 = c2_122263; invoke(t299608, NM(204), SITE(201900), nullptr, uint32_t(0)); });
return undefined;
}
// map 191563
Value w23231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122404 = c[0]; Value time_122405 = c[1]; 
Value q2_122406 = ({ const Value t300123 = self; ({ const Value t300124[] = {get(get(v_122404, NM(1830), SITE(202462)), NM(80), SITE(202463))}; invoke(t300123, NM(1830), SITE(202464), t300124, uint32_t(1)); }); }); Value c2_122407 = get(q2_122406, NM(1830), SITE(202465)); Value P15_122408 = ({ const Value t300125[] = {get(q2_122406, NM(616), SITE(202466)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6649, undefined, t300125, uint32_t(4)); }); Value a2_122409 = element(P15_122408, 0.0); Value z_122410 = ({ const Value t300126 = P15_122408; ({ const Value t300127[] = {Value((-1.0))}; invoke(t300126, NM(81), SITE(202467), t300127, uint32_t(1)); }); }); double lo_122411 = num(({ const Value t300128 = global(NM(14), SITE(202468)); ({ Arr* t300129 = array(1); spread(t300129, get(q2_122406, NM(1461), SITE(202469))); const Value t300129r = invoke(t300128, NM(134), SITE(202470), t300129->a, uint32_t(t300129->n)); keep(t300129); t300129r; }); })); double hi_122412 = num(({ const Value t300130 = global(NM(14), SITE(202471)); ({ Arr* t300131 = array(1); spread(t300131, get(q2_122406, NM(1461), SITE(202472))); const Value t300131r = invoke(t300130, NM(130), SITE(202473), t300131->a, uint32_t(t300131->n)); keep(t300131); t300131r; }); })); double n3_122413 = (num(lengthOf(get(q2_122406, NM(1461), SITE(202474)), SITE(202475))) - 1.0); Value H7_122414 = ({ const Value t300132 = get(q2_122406, NM(1461), SITE(202476)); ({ const Value t300133[] = {Value(function(w23232, "", 2, {Value(n3_122413), Value(lo_122411), Value(hi_122412)}, 2))}; invoke(t300132, NM(16), SITE(202477), t300133, uint32_t(1)); }); }); double up6_122416 = f23233(1.0, q2_122406); double down5_122417 = f23233((-1.0), q2_122406); Value h4_122418 = get(self, NM(140), SITE(202478));
Value when2_122419 = ({ const Value t300140 = ({ const Value t300138 = listed({({ const Value t300135 = ({ Value t300134 = G.WEATHERS_2337; element(t300134, get(c2_122407, NM(2461), SITE(202479))); }); invoke(t300135, NM(2192), SITE(202480), nullptr, uint32_t(0)); }), ({ Value t300136 = G.SEASON2_6644; element(t300136, get(c2_122407, NM(1460), SITE(202481))); }), ({ Value t300137 = G.HOUR_6643; element(t300137, get(c2_122407, NM(488), SITE(202482))); })}); ({ const Value t300139[] = {global(NM(332), SITE(202483))}; invoke(t300138, NM(70), SITE(202484), t300139, uint32_t(1)); }); }); ({ const Value t300141[] = {TX(67)}; invoke(t300140, NM(17), SITE(202485), t300141, uint32_t(1)); }); }); Value flag3_122420 = ({ const Value t300144 = ({ const Value t300142 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t300143[] = {Value(function(w23235, "", 1, {z_122410}, 2))}; invoke(t300142, NM(16), SITE(202486), t300143, uint32_t(1)); }); }); ({ const Value t300145[] = {TX(2)}; invoke(t300144, NM(17), SITE(202487), t300145, uint32_t(1)); }); });
return glue({TX(18640), ({ const Value t300146[] = {P15_122408}; call(G.PTS_6650, undefined, t300146, uint32_t(1)); }), TX(18641), ({ const Value t300147 = element(a2_122409, 0.0); ({ const Value t300148[] = {Value(1.0)}; invoke(t300147, NM(437), SITE(202488), t300148, uint32_t(1)); }); }), TX(2984), ({ const Value t300149 = element(a2_122409, 1.0); ({ const Value t300150[] = {Value(1.0)}; invoke(t300149, NM(437), SITE(202489), t300150, uint32_t(1)); }); }), TX(18642), ({ const Value t300151 = Value((num(element(z_122410, 0.0)) - 1.2)); ({ const Value t300152[] = {Value(1.0)}; invoke(t300151, NM(437), SITE(202490), t300152, uint32_t(1)); }); }), TX(2986), ({ const Value t300153 = Value((num(element(z_122410, 1.0)) - 14.0)); ({ const Value t300154[] = {Value(1.0)}; invoke(t300153, NM(437), SITE(202491), t300154, uint32_t(1)); }); }), TX(18643), flag3_122420, TX(18644), ({ const Value t300155[] = {H7_122414}; call(G.PTS_6650, undefined, t300155, uint32_t(1)); }), TX(18645), ({ const Value t300156[] = {get(c2_122407, NM(85), SITE(202492))}; call(G.lengthOf_5435, undefined, t300156, uint32_t(1)); }), TX(14810), ({ const Value t300157[] = {get(q2_122406, NM(2074), SITE(202493))}; call(h4_122418, undefined, t300157, uint32_t(1)); }), TX(18646), ((down5_122417 > up6_122416) ? glue({({ const Value t300158 = G.U_21; ({ const Value t300159[] = {TX(2638), Value(down5_122417), Value(0.0)}; invoke(t300158, NM(103), SITE(202494), t300159, uint32_t(3)); }); }), TX(18647)}) : glue({({ const Value t300160 = G.U_21; ({ const Value t300161[] = {TX(2638), Value(up6_122416), Value(0.0)}; invoke(t300160, NM(103), SITE(202495), t300161, uint32_t(3)); }); }), TX(18648)})), TX(66), (truthy(time_122405) ? glue({TX(18649), ({ const Value t300162[] = {time_122405, Value(0.0)}; call(G.clock6_6647, undefined, t300162, uint32_t(2)); }), TX(18650)}) : TX(2)), TX(18651), ({ const Value t300163[] = {get(c2_122407, NM(2258), SITE(202496))}; call(h4_122418, undefined, t300163, uint32_t(1)); }), TX(18652), ({ const Value t300164[] = {when2_122419}; call(h4_122418, undefined, t300164, uint32_t(1)); }), TX(2883), (truthy(get(c2_122407, NM(656), SITE(202497))) ? TX(18653) : TX(2)), TX(18654)});
}
// base10 191910
Value w23300(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122706 = c[0]; Value W9_122707 = c[1]; Value o_122708 = c[2]; Value t300797 = c[3]; if (t300797.undef()) t300797 = Value(Jmax(1.0, (num(W9_122707) / 10.0))); Value z_122709 = t300797; 
return ({ Obj* t300798 = object(8); t300798->put(NM(4), W9_122707); t300798->put(NM(433), Value(0.5)); t300798->put(NM(1243), ({ const Value t300800 = ({ Value t300799 = G.AMB_6682; element(t300799, get(q2_122706, NM(488), SITE(202890))); }); truthy(t300800) ? t300800 : element(G.AMB_6682, 2.0); })); t300798->put(NM(197), (equal(get(q2_122706, NM(488), SITE(202891)), Value(6.0)) ? listed({listed({Value((num(W9_122707) * 0.5)), Value(0.9), Value((num(W9_122707) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t300798->put(NM(101), Value(7.0)); copyInto(t300798, o_122708); t300798->put(NM(158), Value(function(w23301, "back", 3, {q2_122706, z_122709, o_122708}, 2))); t300798->put(NM(1015), Value(function(w23303, "live", 2, {q2_122706, z_122709, o_122708}, 2))); Value{t300798}; });
}
// function 192915
Value w23507(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123160 = c[0]; 
return ({ const Value t302394 = self; ({ const Value t302395[] = {c2_123160}; invoke(t302394, NM(1494), SITE(204344), t302395, uint32_t(1)); }); });
}
// function 192944
Value w23523(const Call& c) { (void)c;     Value g_123194 = c[0]; 
return Value(!truthy(get(g_123194, NM(2290), SITE(204492))));
}
// function 192951
Value w23526(const Call& c) { (void)c;     Value f3_123197 = c[0]; 
return Value(!equal(element(f3_123197, 0.0), TX(3963)));
}
// hand7 193055
Value f23585(Value a2_123335) { 
return (equal(element(a2_123335, 0.0), TX(3009)) ? TX(3159) : (truthy(({ const Value t302914 = listed({TX(625), TX(3138)}); ({ const Value t302915[] = {element(a2_123335, 0.0)}; invoke(t302914, NM(443), SITE(204855), t302915, uint32_t(1)); }); })) ? TX(3153) : (truthy(({ const Value t302912 = listed({TX(1076), TX(4835), TX(4836)}); ({ const Value t302913[] = {element(a2_123335, 0.0)}; invoke(t302912, NM(443), SITE(204854), t302913, uint32_t(1)); }); })) ? element(a2_123335, 3.0) : (equal(element(a2_123335, 0.0), TX(2582)) ? element(a2_123335, 2.0) : null))));
}
// seated2 193346
Value w23642(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6759, NM(680), SITE(205200))) ? ({ Value t303264; t303264 = ({ const Value t303265 = get(get(G.S43_6759, NM(680), SITE(205191)), NM(1137), SITE(205192)); if (t303265.none()) goto L303263; get(t303265, NM(495), SITE(205193)); }); L303263: t303264; }) : (truthy(get(G.tour_7077, NM(2528), SITE(205199))) ? get(get(G.tour_7077, NM(2528), SITE(205194)), NM(801), SITE(205195)) : ((((equal(get(G.S43_6759, NM(603), SITE(205197)), TX(52)) && equal(get(G.S43_6759, NM(1221), SITE(205198)), TX(52))) && less(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6938, undefined, nullptr, uint32_t(0)), Value(3.0), 2)) ? get(G.S43_6759, NM(2530), SITE(205196)) : ({ 0.0; undefined; }))));
}
// justUp 193896
Value w23678(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(({ const Value t303605[] = {TX(5064)}; call(G.__6732, undefined, t303605, uint32_t(1)); }), NM(1158), SITE(205500))) && (({ Value t303607 = ({ const Value t303606 = global(NM(218), SITE(205501)); invoke(t303606, NM(219), SITE(205502), nullptr, uint32_t(0)); }); (num(t303607) - num(G.cardAt_6805)); }) < 700.0)));
}
// race 195434
Value w23981(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S43_6759, NM(57), SITE(207036)), Value(2.0)) && !truthy(get(G.S43_6759, NM(1902), SITE(207037)))) && equal(get(G.S43_6759, NM(1913), SITE(207038)), TX(3002))) && equal(get(G.S43_6759, NM(2552), SITE(207039)), Value(1.0))) && !truthy(get(G.S43_6759, NM(1894), SITE(207040)))));
}
// display 195434
Value w23988(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305343 = ({ const bool t305338 = (((((((((({ Value t305335 = get(get(G.tour_7077, NM(76), SITE(207066)), NM(682), SITE(207067)); equal(t305335, get(G.TOUR_5539, NM(682), SITE(207068))); }) && !truthy(get(get(G.S43_6759, NM(233), SITE(207069)), NM(1077), SITE(207070)))) && !truthy(get(get(G.S43_6759, NM(233), SITE(207071)), NM(424), SITE(207072)))) && !truthy(get(get(G.S43_6759, NM(233), SITE(207073)), NM(2290), SITE(207074)))) && !truthy(get(get(G.S43_6759, NM(233), SITE(207075)), NM(189), SITE(207076)))) && !truthy(get(get(G.S43_6759, NM(233), SITE(207077)), NM(271), SITE(207078)))) && equal(get(get(G.S43_6759, NM(233), SITE(207079)), NM(2572), SITE(207080)), Value(2.0))) && !truthy(get(get(G.S43_6759, NM(233), SITE(207081)), NM(91), SITE(207082)))) && !truthy(get(get(G.S43_6759, NM(233), SITE(207083)), NM(4492), SITE(207084)))) && !truthy(get(get(G.S43_6759, NM(233), SITE(207085)), NM(4491), SITE(207086)))); !t305338 ? Value(t305338) : ({ const Value t305336 = G.TOUCH_7054; ({ const Value t305337[] = {Value(function(w23989, "", 1, {}, 2))}; invoke(t305336, NM(597), SITE(207087), t305337, uint32_t(1)); }); }); }); !truthy(t305343) ? t305343 : ({ const Value t305341 = ({ const Value t305339 = global(NM(50), SITE(207088)); ({ const Value t305340[] = {G.SPEED2_323}; invoke(t305339, NM(112), SITE(207089), t305340, uint32_t(1)); }); }); ({ const Value t305342[] = {Value(function(w23990, "", 1, {}, 2))}; invoke(t305341, NM(597), SITE(207090), t305342, uint32_t(1)); }); }); });
}
// lit7 196331
Value w24118(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_6983, TX(3025)) ? TX(3354) : (truthy(get(G.S43_6759, NM(680), SITE(207699))) ? TX(5098) : (truthy(({ const Value t306033 = get(G.tour_7077, NM(2528), SITE(207697)); truthy(t306033) ? t306033 : Value(equal(get(G.S43_6759, NM(603), SITE(207698)), TX(52))); })) ? TX(3354) : (equal(get(G.S43_6759, NM(603), SITE(207696)), TX(2385)) ? TX(637) : get(G.S43_6759, NM(603), SITE(207695))))));
}
// wheelKey 196340
Value w24120(const Call& c) { Globals& G = *now_; (void)c;     Value k_124015 = c[0]; 
return ({ const Value t306040 = ({ const Value t306035 = ({ const Value t306034 = get(G.tour_7077, NM(2528), SITE(207702)); !truthy(t306034) ? t306034 : element(G.HANDS2_7113, k_124015); }); !truthy(t306035) ? t306035 : Value(equal(get(G.S43_6759, NM(603), SITE(207703)), TX(3061))); }); !truthy(t306040) ? t306040 : ({ const Value t306036 = G.tour_7077; ({ const Value t306037[] = {k_124015, (truthy(({ const Value t306038 = G.held5_7115; ({ const Value t306039[] = {k_124015}; invoke(t306038, NM(84), SITE(207704), t306039, uint32_t(1)); }); })) ? element(G.HANDS2_7113, k_124015) : Value(0.0))}; invoke(t306036, NM(761), SITE(207705), t306037, uint32_t(2)); }); }); });
}
// typing 196421
Value w24129(const Call& c) { (void)c;     Value e_124021 = c[0]; 
return ({ Value t306118; t306118 = ({ const Value t306119 = e_124021; if (t306119.none()) goto L306117; ({ const Value t306120[] = {TX(19773)}; invoke(t306119, NM(2567), SITE(207752), t306120, uint32_t(1)); }); }); L306117: t306118; });
}
// again3 196539
Value w24156(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.tour_7077, NM(2528), SITE(207875)))) {
return undefined;
}
if (truthy(({ const Value t306314 = get(G.body2_6733, NM(18), SITE(207876)); ({ const Value t306315[] = {TX(5257)}; invoke(t306314, NM(2081), SITE(207877), t306315, uint32_t(1)); }); }))) {
(void)({ const Value t306317 = ({ const Value t306316[] = {TX(5231)}; call(G.__6732, undefined, t306316, uint32_t(1)); }); invoke(t306317, NM(4457), SITE(207878), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S43_6759, NM(1221), SITE(207879)), TX(52))) {
(void)f6838();
}
}
return undefined;
}
// function 197340
Value w24225(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4785, undefined, nullptr, uint32_t(0));
for (Walk t306636(listed({get(G.tour_7077, NM(500), SITE(208137)), get(G.tour_7077, NM(481), SITE(208138))})); t306636.next();) { Value w_124138 = t306636.now();
if (truthy(w_124138)) {
(void)({ Value t306638; t306638 = ({ const Value t306640 = get(({ const Value t306639[] = {w_124138}; call(G.liveOf_2669, undefined, t306639, uint32_t(1)); }), NM(1463), SITE(208139)); if (t306640.none()) goto L306637; invoke(t306640, NM(530), SITE(208140), nullptr, uint32_t(0)); }); L306637: t306638; });
}
}
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f76, "loads.js:51 ROUND2"},
{(const void*)w106, "traffic.js:56 function"},
{(const void*)f184, "bodylight.js:68 pic4"},
{(const void*)w194, "bones.js:32 function"},
{(const void*)f315, "carart.js:1524 lay5"},
{(const void*)w421, "flow.js:16 function"},
{(const void*)f453, "mould.js:30 at19"},
{(const void*)w510, "germanykit.js:50 function"},
{(const void*)w562, "germanchurches.js:49 function"},
{(const void*)f564, "germanydom.js:13 tower"},
{(const void*)f615, "window.js:20 hall"},
{(const void*)w706, "road.js:143 function"},
{(const void*)w743, "road.js:23 function"},
{(const void*)w772, "road.js:49 function"},
{(const void*)w814, "road.js:219 function"},
{(const void*)f832, "groves.js:24 seen"},
{(const void*)f845, "roadfine.js:36 mirror5"},
{(const void*)f847, "roadfine.js:60 aboard"},
{(const void*)f899, "roadsolid.js:26 f3"},
{(const void*)f923, "townlight.js:24 one11"},
{(const void*)w971, "figure.js:205 foil"},
{(const void*)w979, "figure.js:207 banana"},
{(const void*)w1000, "figure.js:211 map"},
{(const void*)w1033, "figure.js:213 fiddle"},
{(const void*)f1122, "wildkin.js:38 go4"},
{(const void*)f1147, "roadbeasts.js:47 leg3"},
{(const void*)f1189, "stationroom.js:83 put7"},
{(const void*)w1196, "stationroom.js:92 function"},
{(const void*)f1213, "stationkinds.js:142 g"},
{(const void*)f1222, "roadstop.js:14 shopBack"}, {(const void*)w1222, "roadstop.js:14 shopBack"},
{(const void*)g1424, "stationlocal.js:113 function"}, {(const void*)w1424, "stationlocal.js:113 function"},
{(const void*)w1576, "stationwild.js:33 function"},
{(const void*)g1635, "stationwild.js:57 function"}, {(const void*)w1635, "stationwild.js:57 function"},
{(const void*)g1652, "stationwild.js:62 function"}, {(const void*)w1652, "stationwild.js:62 function"},
{(const void*)f1671, "stationrest.js:16 pose4"},
{(const void*)w1720, "stationrest.js:63 function"},
{(const void*)w1889, "stationmoon.js:35 function"},
{(const void*)f1950, "roadposts.js:6 shines"}, {(const void*)w1950, "roadposts.js:6 shines"},
{(const void*)w1968, "cloudpaint.js:210 f3"},
{(const void*)f1985, "clouds.js:223 level2"},
{(const void*)f1986, "clouds.js:225 still13"},
{(const void*)w2021, "weather.js:257 startAt"},
{(const void*)f2058, "crops.js:20 h4"}, {(const void*)w2058, "crops.js:20 h4"},
{(const void*)f2214, "roadpaint.js:108 lights"},
{(const void*)f2276, "roadview.js:279 ocean"},
{(const void*)f2366, "roadview.js:505 H7"},
{(const void*)f2525, "roadview.js:812 slew"},
{(const void*)f2652, "roadview.js:342 fore2"},
{(const void*)w2659, "roadview.js:366 function"},
{(const void*)w2690, "roadview.js:907 function"},
{(const void*)f2733, "alpsland.js:50 h4"},
{(const void*)f2744, "alpsland.js:77 fronts3"}, {(const void*)w2744, "alpsland.js:77 fronts3"},
{(const void*)w2816, "nevadaview.js:327 X"},
{(const void*)w2842, "nevadaland.js:63 function"},
{(const void*)w3163, "asiaplaces.js:50 function"},
{(const void*)w3205, "asiaplaces.js:137 function"},
{(const void*)w3284, "floridaview.js:216 function"},
{(const void*)f3360, "floridacity.js:13 r4"},
{(const void*)f3433, "mooncity.js:52 tube7"},
{(const void*)f3541, "mooncity.js:179 y"},
{(const void*)f3622, "moonsky.js:47 comet"},
{(const void*)f3725, "dreamview.js:100 rocket"},
{(const void*)f3768, "japankit.js:164 dice5"},
{(const void*)f3894, "japantokyo.js:217 g"},
{(const void*)f3913, "japantokyo.js:237 either3"},
{(const void*)w3949, "japansights.js:43 function"},
{(const void*)f3969, "japansights.js:79 ferriswheel"}, {(const void*)w3969, "japansights.js:79 ferriswheel"},
{(const void*)w3971, "japansights.js:83 function"},
{(const void*)f4305, "craters.js:8 r4"},
{(const void*)w4310, "craters.js:12 function"},
{(const void*)f4367, "portal.js:32 mouth"},
{(const void*)f4398, "borewall.js:27 half0"},
{(const void*)f4439, "fans.js:66 sheetOf"},
{(const void*)f4461, "sites.js:318 rag"},
{(const void*)w4590, "form3.js:69 function"},
{(const void*)f4667, "form3.js:134 wall22"},
{(const void*)w4681, "form3.js:138 function"},
{(const void*)w4763, "houses.js:52 function"},
{(const void*)f4785, "loose.js:31 blaze"},
{(const void*)f4920, "lines.js:8 q2"},
{(const void*)f4931, "tokyo.js:6 tokyo"},
{(const void*)f4972, "cliffs.js:18 quad2"},
{(const void*)w5039, "skin.js:37 function"},
{(const void*)w5086, "solid.js:39 function"},
{(const void*)f5229, "solid.js:145 add_"},
{(const void*)f5287, "moonview.js:30 h4"},
{(const void*)w5296, "gl.js:340 lens3"},
{(const void*)f5511, "board.js:136 tile"},
{(const void*)w5547, "builder.js:31 function"},
{(const void*)f5556, "builder.js:72 answer3"}, {(const void*)w5556, "builder.js:72 answer3"},
{(const void*)f5559, "builder.js:82 luck"},
{(const void*)w5624, "builder.js:46 function"},
{(const void*)w5638, "builder.js:59 function"},
{(const void*)f5645, "builder.js:71 willing"},
{(const void*)w5732, "careerroad.js:53 function"},
{(const void*)w5760, "career.js:181 function"},
{(const void*)w5876, "career.js:722 function"},
{(const void*)f5891, "career.js:743 k"},
{(const void*)w5911, "career.js:804 function"},
{(const void*)w6147, "shopollie.js:56 function"},
{(const void*)w6180, "shopollie.js:89 function"},
{(const void*)w6207, "shopollie.js:144 function"},
{(const void*)w6267, "shophome.js:48 function"},
{(const void*)f6321, "shophome.js:106 idle3"}, {(const void*)w6321, "shophome.js:106 idle3"},
{(const void*)w6363, "shopshed.js:130 function"},
{(const void*)w6398, "shopshed.js:186 function"},
{(const void*)w6470, "shopshed.js:263 function"},
{(const void*)w6483, "shopshed.js:272 function"},
{(const void*)w6696, "shopdeal.js:100 function"},
{(const void*)f6888, "main.js:623 letGrip"},
{(const void*)w6907, "main.js:799 function"},
{(const void*)f6920, "shim.js:2 no"}, {(const void*)w6920, "shim.js:2 no"},
{(const void*)w6932, "clocks.js:1 PANELS"},
{(const void*)w6953, "tune.js:20 function"},
{(const void*)w6970, "draw.js:50 function"},
{(const void*)f7077, "draw.js:263 q_"},
{(const void*)f7155, "dials2.js:15 spot7"},
{(const void*)w7333, "dials2.js:461 live"},
{(const void*)w7419, "dials.js:141 rect"},
{(const void*)w7422, "dials.js:144 over"},
{(const void*)w7433, "dials.js:151 water"},
{(const void*)w7511, "dials.js:340 live"},
{(const void*)w7546, "dials.js:404 back"},
{(const void*)w7644, "dials.js:587 lamps"},
{(const void*)w7680, "clocks.js:40 TEMPS"},
{(const void*)w7701, "clocks.js:121 on"},
{(const void*)w7726, "clocks.js:215 function"},
{(const void*)f7753, "clocks.js:248 ink2"}, {(const void*)w7753, "clocks.js:248 ink2"},
{(const void*)w7825, "report.js:41 function"},
{(const void*)w7829, "report.js:42 function"},
{(const void*)w7845, "ready.js:12 function"},
{(const void*)w7933, "shelter.js:16 function"},
{(const void*)w7969, "paint.js:97 paintOf"},
{(const void*)w8013, "stands.js:14 function"},
{(const void*)w8096, "traffic.js:83 back"},
{(const void*)w8134, "traffic.js:159 rungs"},
{(const void*)w8224, "traffic.js:316 back"},
{(const void*)w8313, "traffic.js:482 drawbar"},
{(const void*)w8371, "traffic.js:592 first"},
{(const void*)w8377, "traffic.js:602 back"},
{(const void*)w8452, "eight.js:13 function"},
{(const void*)w8455, "eight.js:16 ring"},
{(const void*)w8456, "eight.js:17 box3"},
{(const void*)w8508, "eight.js:586 rear"},
{(const void*)w8611, "carvents.js:37 function"},
{(const void*)w8654, "carart.js:1482 function"},
{(const void*)w8720, "young.js:34 CHROME2"},
{(const void*)w8736, "young.js:243 front"},
{(const void*)w8808, "bikes.js:95 bodies"},
{(const void*)w8818, "bikes.js:145 front"},
{(const void*)w8839, "street.js:5 sec2"},
{(const void*)w8863, "street.js:165 rear"},
{(const void*)w9110, "groupc.js:83 rear"},
{(const void*)w9266, "young.js:45 before"},
{(const void*)w9292, "eight.js:57 door"},
{(const void*)w9387, "peoples.js:51 wideOf"},
{(const void*)w9390, "tunnelwall.js:15 kitOf3"},
{(const void*)w9429, "form.js:44 setTransform"},
{(const void*)w9433, "form.js:45 scale"},
{(const void*)w9538, "mould.js:17 strung"},
{(const void*)w9539, "sunside.js:4 sunLean"},
{(const void*)w9546, "germanykit.js:44 kids"},
{(const void*)w9553, "water.js:46 cell"},
{(const void*)w9588, "germanyview.js:23 longRoof"},
{(const void*)w9726, "pumproofs.js:16 h"},
{(const void*)w9758, "pumproofs.js:40 function"},
{(const void*)f9984, "germanysights.js:83 tw"},
{(const void*)w9990, "germanysights.js:97 conveyor"},
{(const void*)w10049, "germanyland.js:25 function"},
{(const void*)w10078, "germanyland.js:60 has3"},
{(const void*)w10113, "germanyland.js:170 function"},
{(const void*)w10231, "europe.js:44 species"},
{(const void*)w10243, "road.js:7 function"},
{(const void*)w10248, "road.js:244 altaz"},
{(const void*)w10400, "roadfast.js:34 beside"},
{(const void*)w10449, "roadclose.js:48 stage"},
{(const void*)w10480, "roadsolid.js:29 tailWay"},
{(const void*)w10593, "roadhand.js:196 soonAt"},
{(const void*)w10667, "traffic.js:66 takes"},
{(const void*)w10701, "traffic.js:150 beasts"},
{(const void*)w10705, "traffic.js:158 ground"},
{(const void*)w10740, "roadage.js:42 times"},
{(const void*)w10741, "roadage.js:44 worn2"},
{(const void*)w10829, "roadage.js:153 function"},
{(const void*)w10901, "figure.js:54 fan"},
{(const void*)w10921, "figure.js:74 up"},
{(const void*)w10933, "figure.js:86 low"},
{(const void*)w10966, "figure.js:119 skate"},
{(const void*)w11006, "fauna.js:118 function"},
{(const void*)w11089, "roadside.js:90 function"},
{(const void*)w11090, "roadside.js:90 function"},
{(const void*)w11130, "roadyard.js:86 function"},
{(const void*)w11232, "roadstop.js:92 function"},
{(const void*)w11249, "roadstop.js:125 row"},
{(const void*)w11251, "roadstop.js:127 function"},
{(const void*)g11365, "stationplays.js:76 function"}, {(const void*)w11365, "stationplays.js:76 function"},
{(const void*)g11479, "stationlife.js:52 out"}, {(const void*)w11479, "stationlife.js:52 out"},
{(const void*)w11484, "stationlife.js:61 flap"},
{(const void*)w11497, "stationlife.js:84 cop"},
{(const void*)f11515, "stationlife.js:106 z"},
{(const void*)w11580, "stationlife.js:178 function"},
{(const void*)w11677, "stationlife.js:263 sign"},
{(const void*)w11729, "africabeasts.js:78 function"},
{(const void*)g11936, "clouds.js:175 relight"}, {(const void*)w11936, "clouds.js:175 relight"},
{(const void*)w11971, "weather.js:105 name"},
{(const void*)w12024, "wild.js:55 hat"},
{(const void*)w12166, "shopthings.js:27 tube"},
{(const void*)w12200, "shopthings.js:91 hoistHook"},
{(const void*)w12324, "cropforms.js:4 tuft"},
{(const void*)w12385, "roadpaint.js:13 tarCol"},
{(const void*)w12445, "roadview.js:41 function"},
{(const void*)w12520, "alpssights.js:4 river3"},
{(const void*)w12850, "nevadaview.js:46 ocotillo"},
{(const void*)w12876, "nevadaview.js:189 headframe"},
{(const void*)w12914, "nevadaview.js:260 sleeper"},
{(const void*)w13006, "nevadaland.js:29 utah"},
{(const void*)w13060, "nevadaregions.js:8 only2"},
{(const void*)w13096, "nevadathird.js:26 species"},
{(const void*)w13141, "nevadasights.js:42 function"},
{(const void*)w13264, "nevadalittles.js:16 doer"},
{(const void*)w13325, "nevadalittles.js:97 lemonade"},
{(const void*)w13351, "nevadalittles.js:127 roadcyclists"},
{(const void*)w13488, "nevada.js:91 function"},
{(const void*)w13578, "africalittles.js:24 parasol"},
{(const void*)w13615, "africalittles.js:48 function"},
{(const void*)w13629, "africalittles.js:60 function"},
{(const void*)w13638, "africalittles.js:68 function"},
{(const void*)w13658, "africalittles.js:84 barber"},
{(const void*)w13665, "africalittles.js:94 whalebones"},
{(const void*)w13676, "africaview.js:7 wide2"},
{(const void*)w13871, "africamarket.js:83 function"},
{(const void*)w13907, "asiaview.js:48 stemOf"},
{(const void*)w13956, "asiaview.js:218 bank4"},
{(const void*)w14062, "asiaview.js:458 function"},
{(const void*)f14211, "africaplaces.js:94 band7"},
{(const void*)w14262, "africaplaces.js:172 function"},
{(const void*)w14300, "africaplaces.js:221 pounding"},
{(const void*)w14322, "africa.js:9 eve"},
{(const void*)w14327, "africa.js:18 mesas"},
{(const void*)w14345, "africa.js:60 species"},
{(const void*)w14368, "africa.js:139 snowline"},
{(const void*)w14520, "floridaview.js:23 baldcypress"},
{(const void*)w14546, "floridaview.js:113 function"},
{(const void*)w14560, "floridaview.js:151 raceboats"},
{(const void*)w14892, "floridacity.js:23 function"},
{(const void*)w14956, "florida.js:80 species"},
{(const void*)f15095, "moontown.js:40 r4"},
{(const void*)w15117, "moontown.js:61 function"},
{(const void*)w15128, "moontown.js:73 lamp5"},
{(const void*)w15546, "japankit.js:187 fadeAt"},
{(const void*)f15700, "japanplaces.js:81 y"},
{(const void*)w15798, "japanlittles.js:98 potplants"},
{(const void*)w15875, "japanview.js:24 B8"},
{(const void*)w15891, "japan.js:6 ridge6"},
{(const void*)w15974, "stamps.js:19 paint"},
{(const void*)w16049, "earth.js:50 A_"},
{(const void*)w16240, "sites.js:47 nose"},
{(const void*)w16291, "sites.js:119 crowdOn"},
{(const void*)w16389, "alive.js:10 list"},
{(const void*)w16520, "moon.js:74 function"},
{(const void*)f16542, "moon.js:97 V5"},
{(const void*)w16575, "moon.js:128 function"},
{(const void*)w16686, "moon.js:186 constructor"},
{(const void*)w16755, "form3.js:93 pieces2"},
{(const void*)w16872, "skyline.js:8 nevada"},
{(const void*)w16885, "scene.js:13 function"},
{(const void*)w16886, "scene.js:14 mixc12"},
{(const void*)w16898, "scene.js:40 constructor"},
{(const void*)w16966, "scene.js:157 function"},
{(const void*)w17027, "scene.js:212 function"},
{(const void*)w17030, "scene.js:216 function"},
{(const void*)w17065, "scene.js:239 blown"},
{(const void*)w17123, "scene.js:298 P15"},
{(const void*)w17150, "scene.js:342 things"},
{(const void*)w17248, "sky.js:8 soft7"},
{(const void*)w17288, "pen.js:25 b"},
{(const void*)w17318, "solid.js:4 css5"},
{(const void*)w17391, "fleet.js:15 wears"},
{(const void*)w17788, "cab.js:26 state"},
{(const void*)w17949, "scene.js:273 setCar"},
{(const void*)w17998, "scene.js:455 breath"},
{(const void*)w18063, "crash.js:13 car"},
{(const void*)w18243, "garage.js:13 function"},
{(const void*)w18327, "link.js:12 num5"},
{(const void*)w18331, "link.js:17 function"},
{(const void*)w18340, "link.js:39 car"},
{(const void*)w18421, "eveningroad.js:5 away"},
{(const void*)w18448, "evening.js:16 function"},
{(const void*)w18522, "crowd.js:154 function"},
{(const void*)w18529, "crowd.js:202 moods"},
{(const void*)w18583, "crowd.js:282 function"},
{(const void*)w18590, "crowd.js:293 beds"},
{(const void*)w18616, "surroundlife.js:26 function"},
{(const void*)w18671, "surroundlife.js:84 function"},
{(const void*)w18700, "surroundlife.js:114 function"},
{(const void*)w18734, "surroundlife.js:151 function"},
{(const void*)w19137, "station.js:200 function"},
{(const void*)f19148, "station.js:217 G22"},
{(const void*)w19176, "radio.js:38 air"},
{(const void*)w19198, "announcer.js:31 second"},
{(const void*)w19243, "announcer.js:79 function"},
{(const void*)f19341, "stage.js:119 line10"},
{(const void*)w19530, "board.js:116 esc2"},
{(const void*)w19629, "reins.js:37 fit"},
{(const void*)w19680, "tour.js:46 open"},
{(const void*)w19746, "tour.js:217 board"},
{(const void*)w19756, "tour.js:239 flat12"},
{(const void*)f19815, "tilt.js:18 crooked"},
{(const void*)w19848, "hello.js:33 move3"},
{(const void*)w19896, "pad.js:28 clamp37"},
{(const void*)w19984, "heat.js:34 function"},
{(const void*)w20001, "heat.js:58 met"},
{(const void*)w20047, "story.js:57 none"},
{(const void*)w20086, "story.js:128 lines"},
{(const void*)w20100, "story.js:155 tease"},
{(const void*)w20115, "story.js:185 lines"},
{(const void*)w20148, "story.js:248 log"},
{(const void*)w20193, "story.js:319 then"},
{(const void*)w20210, "story.js:347 then"},
{(const void*)w20313, "roadwords.js:30 ok"},
{(const void*)w20331, "career.js:17 sec5"},
{(const void*)w20338, "career.js:24 say3"},
{(const void*)w20368, "career.js:172 his"},
{(const void*)w20635, "career.js:584 mixture"},
{(const void*)w20651, "career.js:599 sit"},
{(const void*)w20792, "career.js:988 function"},
{(const void*)w20819, "career.js:1014 function"},
{(const void*)w20891, "career.js:1054 function"},
{(const void*)w21020, "shoprudy.js:63 function"},
{(const void*)w21097, "shopmarta.js:40 function"},
{(const void*)w21135, "shopollie.js:1 LIVE"},
{(const void*)w21159, "shopollie.js:1 things"},
{(const void*)w21209, "shopollie.js:84 function"},
{(const void*)w21254, "shopollie.js:116 function"},
{(const void*)w21433, "shophome.js:31 chest2"},
{(const void*)w21440, "shophome.js:36 shaft"},
{(const void*)w21447, "shophome.js:76 outside4"},
{(const void*)w21482, "shophome.js:98 function"},
{(const void*)w21527, "shophome.js:137 function"},
{(const void*)w21566, "shopshed.js:49 function"},
{(const void*)w21627, "shopshed.js:102 function"},
{(const void*)w21634, "shopshed.js:111 play"},
{(const void*)w21687, "shopacts.js:8 S39"},
{(const void*)w21768, "shoplife.js:32 function"},
{(const void*)w21810, "shoplife.js:45 function"},
{(const void*)w21873, "shopvoice.js:71 stop"},
{(const void*)w21938, "shop.js:33 view"},
{(const void*)w21969, "shop.js:61 next"},
{(const void*)w21972, "shop.js:63 answer"},
{(const void*)w21979, "shop.js:72 touch3"},
{(const void*)w22032, "shopview.js:16 constructor"},
{(const void*)w22164, "shopfilm.js:26 go"},
{(const void*)w22248, "firstplaces.js:106 cam"},
{(const void*)w22272, "firstplaces.js:142 box"},
{(const void*)w22368, "firstevening.js:165 things"},
{(const void*)w22399, "firstevening.js:186 function"},
{(const void*)w22414, "tin.js:16 function"},
{(const void*)w22465, "tin.js:108 function"},
{(const void*)w22483, "lastweek.js:34 function"},
{(const void*)w22506, "lastweek.js:77 function"},
{(const void*)w22801, "storyart.js:63 back"},
{(const void*)w22928, "storyart.js:133 back"},
{(const void*)w22992, "storyart.js:174 function"},
{(const void*)w23079, "storyart.js:205 function"},
{(const void*)w23175, "storyart.js:260 function"},
{(const void*)w23231, "roadpages.js:30 map"},
{(const void*)w23300, "roadcards.js:59 base10"},
{(const void*)w23507, "careerview.js:194 function"},
{(const void*)w23523, "careerview.js:210 function"},
{(const void*)w23526, "careerview.js:210 function"},
{(const void*)f23585, "careerview.js:268 hand7"},
{(const void*)w23642, "main.js:60 seated2"},
{(const void*)w23678, "main.js:179 justUp"},
{(const void*)w23981, "main.js:477 race"},
{(const void*)w23988, "main.js:477 display"},
{(const void*)w24118, "main.js:594 lit7"},
{(const void*)w24120, "main.js:597 wheelKey"},
{(const void*)w24129, "main.js:610 typing"},
{(const void*)w24156, "main.js:635 again3"},
{(const void*)w24225, "main.js:780 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
