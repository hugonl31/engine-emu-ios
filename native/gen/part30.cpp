#include "game.hpp"
// icon 9772
Value f68(Value c2_7467, Value name_7468, Value x_7469, double y_7470, Value col_7471, Value back5_7472) { Globals& G = *now_; 
(void)({ const Value t607 = c2_7467; invoke(t607, NM(31), SITE(475), nullptr, uint32_t(0)); });
(void)({ const Value t608 = c2_7467; ({ const Value t609[] = {x_7469, Value(y_7470)}; invoke(t608, NM(180), SITE(476), t609, uint32_t(2)); }); });
if (equal(name_7468, TX(86))) {
{
(void)({ const Value t610 = col_7471; set(c2_7467, NM(25), t610, SITE(477)); t610; });
(void)({ const Value t611 = TX(11); set(c2_7467, NM(28), t611, SITE(478)); t611; });
(void)({ const Value t612 = c2_7467; ({ const Value t613[] = {TX(87), Value(0.0), Value((-1.0))}; invoke(t612, NM(29), SITE(479), t613, uint32_t(3)); }); });
(void)({ const Value t614 = c2_7467; invoke(t614, NM(38), SITE(480), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_7473 = element(G.ICON_355, name_7468);
(void)({ const Value t616 = ({ const Value t615 = col_7471; set(c2_7467, NM(158), t615, SITE(481)); t615; }); set(c2_7467, NM(25), t616, SITE(482)); t616; });
(void)({ const double t617 = 1.2; set(c2_7467, NM(162), Value(t617), SITE(483)); t617; });
(void)({ const Value t619 = ({ const Value t618 = TX(82); set(c2_7467, NM(157), t618, SITE(484)); t618; }); set(c2_7467, NM(156), t619, SITE(485)); t619; });
if (truthy(get(I2_7473, NM(181), SITE(486)))) {
{
(void)({ const Value t621 = ({ const Value t620[] = {get(I2_7473, NM(181), SITE(487))}; call(G.say_353, undefined, t620, uint32_t(1)); }); ({ const Value t622[] = {c2_7467}; call(t621, undefined, t622, uint32_t(1)); }); });
(void)({ const Value t623 = c2_7467; invoke(t623, NM(161), SITE(488), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7473, NM(112), SITE(489)))) {
for (Walk t624(get(I2_7473, NM(112), SITE(490))); t624.next();) { const Value t625 = listOf(t624.now()); Value a2_7474 = element(t625, 0.0); Value b_7475 = element(t625, 1.0); Value r_7476 = element(t625, 2.0);
{
(void)({ const Value t626 = c2_7467; invoke(t626, NM(159), SITE(491), nullptr, uint32_t(0)); });
(void)({ const Value t627 = c2_7467; ({ const Value t628[] = {a2_7474, b_7475, r_7476, Value(0.0), Value(7.0)}; invoke(t627, NM(175), SITE(492), t628, uint32_t(5)); }); });
(void)({ const Value t629 = c2_7467; invoke(t629, NM(161), SITE(493), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7473, NM(126), SITE(494)))) {
for (Walk t630(get(I2_7473, NM(126), SITE(495))); t630.next();) { const Value t631 = listOf(t630.now()); Value a2_7477 = element(t631, 0.0); Value b_7478 = element(t631, 1.0); Value r_7479 = element(t631, 2.0);
{
(void)({ const Value t632 = c2_7467; invoke(t632, NM(159), SITE(496), nullptr, uint32_t(0)); });
(void)({ const Value t633 = c2_7467; ({ const Value t634[] = {a2_7477, b_7478, r_7479, Value(0.0), Value(7.0)}; invoke(t633, NM(175), SITE(497), t634, uint32_t(5)); }); });
(void)({ const Value t635 = c2_7467; invoke(t635, NM(163), SITE(498), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7473, NM(182), SITE(499)))) {
{
(void)({ const Value t636 = back5_7472; set(c2_7467, NM(25), t636, SITE(500)); t636; });
(void)({ const Value t638 = ({ const Value t637[] = {get(I2_7473, NM(182), SITE(501))}; call(G.say_353, undefined, t637, uint32_t(1)); }); ({ const Value t639[] = {c2_7467}; call(t638, undefined, t639, uint32_t(1)); }); });
(void)({ const Value t640 = c2_7467; invoke(t640, NM(161), SITE(502), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7473, NM(183), SITE(503)))) {
{
(void)({ const Value t642 = ({ const Value t641[] = {get(I2_7473, NM(183), SITE(504))}; call(G.say_353, undefined, t641, uint32_t(1)); }); ({ const Value t643[] = {c2_7467}; call(t642, undefined, t643, uint32_t(1)); }); });
(void)({ const Value t644 = c2_7467; invoke(t644, NM(163), SITE(505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t645 = c2_7467; invoke(t645, NM(38), SITE(506), nullptr, uint32_t(0)); });
return undefined;
}
// dab 9823
Value f71(Value c2_7492, Value x_7493, Value y_7494, double rx_7495, Value ry_7496, Value paint4_7497, double a2_7498) { Globals& G = *now_; 
(void)({ const Value t653 = ({ const Value t651[] = {({ const Value t652[] = {Value(a2_7498), Value(5.0)}; call(G.each_359, undefined, t652, uint32_t(2)); })}; call(paint4_7497, undefined, t651, uint32_t(1)); }); set(c2_7492, NM(25), t653, SITE(512)); t653; });
{ double e_7499 = 0.0;
for (; (e_7499 < 5.0); (e_7499 = (e_7499 + 1.0))) {
{
double k_7500 = (0.5 + (0.22 * e_7499));
(void)({ const Value t655 = c2_7492; invoke(t655, NM(159), SITE(513), nullptr, uint32_t(0)); });
(void)({ const Value t656 = c2_7492; ({ const Value t657[] = {x_7493, y_7494, Value((rx_7495 * k_7500)), Value((num(ry_7496) * k_7500)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t656, NM(160), SITE(514), t657, uint32_t(7)); }); });
(void)({ const Value t658 = c2_7492; invoke(t658, NM(161), SITE(515), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// half5 9906
Value f83(Value l_7575) { 
Value r_7576 = Value(array());
for (Walk t757(l_7575); t757.next();) { Value q2_7577 = t757.now();
{
while ((less(lengthOf(r_7576, SITE(595)), Value(1.0), 1) && (({ Value t758 = element(r_7576, (num(lengthOf(r_7576, SITE(596))) - 2.0)); f82(t758, element(r_7576, (num(lengthOf(r_7576, SITE(597))) - 1.0)), q2_7577); }) <= 0.0))) {
(void)({ const Value t759 = r_7576; invoke(t759, NM(202), SITE(598), nullptr, uint32_t(0)); });
}
(void)({ const Value t760 = r_7576; ({ const Value t761[] = {q2_7577}; invoke(t760, NM(2), SITE(599), t761, uint32_t(1)); }); });
}
}
(void)({ const Value t762 = r_7576; invoke(t762, NM(202), SITE(600), nullptr, uint32_t(0)); });
return r_7576;
}
// function 10020
Value w93(const Call& c) { (void)c;   const Value cx_7627 = c.fn->held_()[0]; const Value cy_7628 = c.fn->held_()[1]; Box* y02_7612 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_7608 = c.fn->held_()[3];  const Value t926 = listOf(c[0]); Value x_7630 = element(t926, 0.0); Value y_7631 = element(t926, 1.0); 
{ double q2_7632 = 1.0;
for (; (q2_7632 > 0.3); (void)(q2_7632 = (q2_7632 - 0.22))) {
{
Value u_7633 = add(cx_7627, Value(({ double t928 = (num(x_7630) - num(cx_7627)); (t928 * q2_7632); }))); Value v_7634 = add(cy_7628, Value(({ double t929 = (num(y_7631) - num(cy_7628)); (t929 * q2_7632); })));
if (truthy(f89(u_7633, v_7634, y02_7612, leafy_7608))) {
return listed({u_7633, v_7634});
}
}
} }
return listed({cx_7627, cy_7628});
}
// churchAt 12499
Value f211(Value world_8700, Value type_8701, Value rows3_8702, Value every_8703, Value z_8704, Value g_8705, Value G16_8706) { Globals& G = *now_; 
double X_8707 = (num(add(g_8705, Value(0.5))) * num(G16_8706)); Value c2_8708 = ({ const Value t2635 = world_8700; ({ const Value t2636[] = {Value(X_8707)}; invoke(t2635, NM(87), SITE(1710), t2636, uint32_t(1)); }); });
if (!equal(get(c2_8708, NM(89), SITE(1711)), type_8701)) {
return null;
}
Value id_8709 = glue({get(world_8700, NM(106), SITE(1712)), TX(115), Value(double(i32(num(get(c2_8708, NM(98), SITE(1713)))) | i32(0.0))), TX(115), type_8701});
Value l_8710 = ({ const Value t2637 = G.made_501; ({ const Value t2638[] = {id_8709}; invoke(t2637, NM(176), SITE(1714), t2638, uint32_t(1)); }); });
if (!truthy(l_8710)) {
{
Value dom_8711 = ({ const Value t2639 = type_8701; ({ const Value t2640[] = {TX(116)}; invoke(t2639, NM(354), SITE(1715), t2640, uint32_t(1)); }); }); Value all6_8712 = ({ const Value t2641 = G.NAMES2_499; ({ const Value t2642[] = {Value(function(w212, "", 1, {type_8701}, 2))}; invoke(t2641, NM(52), SITE(1716), t2642, uint32_t(1)); }); }); double L3_8713 = ({ Value t2643 = get(c2_8708, NM(75), SITE(1717)); (num(t2643) - num(get(c2_8708, NM(98), SITE(1718)))); }); Value n3_8714 = ({ const Value t2644[] = {Value(Jround((L3_8713 / num(every_8703)))), Value(1.0), (truthy(dom_8711) ? Value(5.0) : lengthOf(all6_8712, SITE(1719)))}; call(G.clamp4_222, undefined, t2644, uint32_t(3)); }); Value R3_8717 = f214(({ Arr* t2645 = array(1); spread(t2645, G.RHINE_500); Value{t2645}; }), world_8700, dom_8711, c2_8708); Value o_8718 = f214(({ const Value t2646 = all6_8712; ({ const Value t2647[] = {Value(function(w216, "", 1, {}, 2))}; invoke(t2646, NM(52), SITE(1720), t2647, uint32_t(1)); }); }), world_8700, dom_8711, c2_8708); Value order3_8719 = (!truthy(dom_8711) ? f214(all6_8712, world_8700, dom_8711, c2_8708) : (equal(type_8701, TX(117)) ? listed({element(R3_8717, 0.0), element(o_8718, 0.0), element(R3_8717, 1.0), element(o_8718, 1.0), element(o_8718, 2.0)}) : listed({element(R3_8717, 2.0), element(o_8718, 3.0), element(o_8718, 4.0), element(o_8718, 5.0), element(o_8718, 6.0)})));
(void)(l_8710 = Value(array()));
{ double k_8727 = 0.0;
for (; less(Value(k_8727), n3_8714, 0); (k_8727 = (k_8727 + 1.0))) {
(void)({ const Value t2649 = l_8710; ({ const Value t2650[] = {made(SHAPE(29), {({ Value t2653 = get(c2_8708, NM(98), SITE(1721)); add(t2653, Value(((({ double t2652 = (k_8727 + 0.5); (t2652 + (0.56 * (num(({ double t2651 = (2.0 + (equal(type_8701, TX(118)) ? 4.0 : 0.0)); f213(t2651, Value(k_8727), world_8700, dom_8711, c2_8708); })) - 0.5))); }) * L3_8713) / num(n3_8714)))); }), element(rows3_8702, double(i32(({ Value t2654 = f213(3.0, Value(k_8727), world_8700, dom_8711, c2_8708); (num(t2654) * num(lengthOf(rows3_8702, SITE(1722)))); })) | i32(0.0))), element(order3_8719, k_8727)})}; invoke(t2649, NM(2), SITE(1723), t2650, uint32_t(1)); }); });
} }
if (less(get(G.made_501, NM(177), SITE(1724)), Value(40.0), 1)) {
(void)({ const Value t2655 = G.made_501; invoke(t2655, NM(178), SITE(1725), nullptr, uint32_t(0)); });
}
(void)({ const Value t2656 = G.made_501; ({ const Value t2657[] = {id_8709, l_8710}; invoke(t2656, NM(179), SITE(1726), t2657, uint32_t(2)); }); });
}
}
return ({ const Value t2663 = ({ Value t2659; t2659 = ({ const Value t2662 = ({ const Value t2660 = l_8710; ({ const Value t2661[] = {Value(function(w217, "", 1, {z_8704, G16_8706, g_8705}, 2))}; invoke(t2660, NM(355), SITE(1727), t2661, uint32_t(1)); }); }); if (t2662.none()) goto L2658; get(t2662, NM(56), SITE(1728)); }); L2658: t2659; }); truthy(t2663) ? t2663 : null; });
}
// modern 12772
Value f226(Value P14_8800, double a2_8801, double w_8802, double h4_8803, double i_8804, Value m3_8805, Value shops_8806) { 
Value q2_8808 = ({ Value t2835 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2835, double(i32((num(f227(1.0, i_8804)) * 5.0)) | i32(0.0))); }); double g_8809 = (truthy(shops_8806) ? 3.8 : 1.0); double fl_8810 = Jmax(1.0, std::floor(((h4_8803 - g_8809) / 2.72))); double up6_8811 = (((h4_8803 - g_8809) - 0.3) / fl_8810); double n3_8812 = Jmax(2.0, Jround((w_8802 / 2.6)));
(void)({ const Value t2836 = P14_8800; ({ const Value t2837[] = {Value(a2_8801), Value((-1.0)), Value(w_8802), Value((h4_8803 + 1.0)), q2_8808}; invoke(t2836, NM(82), SITE(1823), t2837, uint32_t(5)); }); });
(void)({ const Value t2838 = P14_8800; ({ const Value t2839[] = {Value((a2_8801 - 0.3)), Value(h4_8803), Value((w_8802 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2838, NM(82), SITE(1824), t2839, uint32_t(5)); }); });
if (less(f227(2.0, i_8804), Value(0.4), 0)) {
(void)({ const Value t2840 = P14_8800; ({ const Value t2841[] = {Value((a2_8801 + (w_8802 * 0.2))), Value((h4_8803 + 0.4)), Value((w_8802 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2840, NM(82), SITE(1825), t2841, uint32_t(5)); }); });
}
if ((less(m3_8805, Value(3.0), 1) && less(f227(3.0, i_8804), Value(0.5), 0))) {
(void)({ const Value t2842 = P14_8800; ({ const Value t2843[] = {Value((a2_8801 + (w_8802 * 0.42))), Value(g_8809), Value((w_8802 * 0.16)), Value((h4_8803 - g_8809)), ({ const Value t2844 = q2_8808; ({ const Value t2845[] = {Value(function(w228, "", 1, {}, 2))}; invoke(t2844, NM(16), SITE(1826), t2845, uint32_t(1)); }); }), Value(false)}; invoke(t2842, NM(82), SITE(1827), t2843, uint32_t(6)); }); });
}
(void)({ const Value t2846 = P14_8800; ({ const Value t2847[] = {Value((a2_8801 + 0.7)), Value((g_8809 + 0.7)), Value(n3_8812), Value(fl_8810), Value(((w_8802 - 1.0) / n3_8812)), Value(up6_8811), Value(1.5), Value(1.5), Value(((i_8804 * 3.0) + 5.0)), (less(m3_8805, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2846, NM(254), SITE(1828), t2847, uint32_t(10)); }); });
if ((less(m3_8805, Value(3.0), 1) && less(f227(4.0, i_8804), Value(0.45), 0))) {
{ double f3_8815 = 0.0;
for (; (f3_8815 < fl_8810); (f3_8815 = (f3_8815 + 1.0))) {
(void)({ const Value t2849 = P14_8800; ({ const Value t2850[] = {Value((a2_8801 + 0.4)), Value(((g_8809 + 0.35) + (f3_8815 * up6_8811))), Value((((w_8802 - 1.0) / n3_8812) + 2.1)), Value(0.95), ({ Value t2851 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2851, double(i32((num(f227(5.0, i_8804)) * 3.0)) | i32(0.0))); })}; invoke(t2849, NM(82), SITE(1829), t2850, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 15074
Value w260(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9120 = num(c.fn->held_()[0]);  Value v_9123 = c[0]; Value i_9124 = c[1]; 
return Value((((num(v_9123) * num(element(G.LAMP_560, i_9124))) / 255.0) * up6_9120));
}
// r 17174
Value f294(Value n3_9376, Value K_9368, Value g_9372) { Globals& G = *now_; 
return ({ const Value t4201[] = {get(get(K_9368, NM(119), SITE(2648)), NM(106), SITE(2649)), add(Value(1750.0), n3_9376), g_9372}; call(G.hash_226, undefined, t4201, uint32_t(3)); });
}
Value w294(const Call& c) { (void)c; const Value K_9368 = c.fn->held_()[0]; const Value g_9372 = c.fn->held_()[1]; return Value(f294(c[0], K_9368, g_9372)); }
// trend 19102
Value w309(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_9565 = c.fn->held_()[0]; const Value Ha_9499 = c.fn->held_()[1]; const double a2_9567 = num(c.fn->held_()[2]); const Value Hb_9500 = c.fn->held_()[3]; const Value L3_9498 = c.fn->held_()[4]; const double b_9568 = num(c.fn->held_()[5]);  Value x2_9570 = c[0]; 
return ({ Value t4769 = add(V3_9565, Value(({ double t4766 = (num(Ha_9499) - num(V3_9565)); (t4766 * (1.0 - num(({ const Value t4765[] = {x2_9570, Value(0.0), Value(a2_9567)}; call(G.ease_225, undefined, t4765, uint32_t(3)); })))); }))); add(t4769, Value(({ double t4768 = (num(Hb_9500) - num(V3_9565)); (t4768 * (1.0 - num(({ const Value t4767[] = {Value((num(L3_9498) - num(x2_9570))), Value(0.0), Value(b_9568)}; call(G.ease_225, undefined, t4767, uint32_t(3)); })))); }))); });
}
// fuel 19299
Value w334(const Call& c) { (void)c;   const Value taken_9537 = c.fn->held_()[0]; const Value put6_9539 = c.fn->held_()[1]; const Value r_9496 = c.fn->held_()[2]; const Value c2_9494 = c.fn->held_()[3]; Box* NAMES13_9431 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_9536 = c.fn->held_()[5];  Value x2_9697 = c[0]; Value over21_9698 = c[1]; 
(void)({ const Value t4910 = taken_9537; ({ const Value t4911[] = {listed({Value((num(x2_9697) - 1100.0)), add(x2_9697, Value(350.0))})}; invoke(t4910, NM(2), SITE(3064), t4911, uint32_t(1)); }); });
(void)f323(TX(40), x2_9697, made(SHAPE(60), {f367(r_9496, get(c2_9494, NM(89), SITE(3065)), NAMES13_9431), TX(193), over21_9698, Value(std::floor((num(call(r_9496, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t4912 = r_9496; ({ const Value t4913[] = {Value((-0.05)), Value(0.05)}; invoke(t4912, NM(431), SITE(3066), t4913, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_9494, items_9536);
return undefined;
}
// end0 19468
Value f410(Value c2_9920, Box* land_9428, Box* REG_9429, Box* seed2_9426) { Globals& G = *now_; 
return ({ const Value t5160 = c2_9920; Value t5159 = get(t5160, NM(502), SITE(3274)); if (!truthy(t5159)) { t5159 = ({ const Value t5161[] = {land_9428->v, element(REG_9429->v, get(c2_9920, NM(89), SITE(3276))), f409(c2_9920, REG_9429, seed2_9426)}; call(G.usual_251, undefined, t5161, uint32_t(3)); }); set(t5160, NM(502), t5159, SITE(3275)); } t5159; });
}
// tops2 19493
Value f412(Value a2_9935, Value b_9936, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value out10_9937 = Value(array());
Value c2_9938 = f405(a2_9935, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462);
{ double n3_9939 = 0.0;
for (; truthy(({ const bool t5191 = (n3_9939 < 9.0); !t5191 ? Value(t5191) : c2_9938; })); (n3_9939 = (n3_9939 + 1.0))) {
{
Value l_9940 = get(c2_9938, NM(463), SITE(3307));
{ double i_9941 = 0.0;
for (; ({ double t5193 = i_9941; less(Value(t5193), lengthOf(l_9940, SITE(3308)), 0); }); (i_9941 = (i_9941 + 1.0))) {
{
Value x02_9942 = ({ Value t5194 = get(c2_9938, NM(98), SITE(3309)); add(t5194, get(element(l_9940, i_9941), NM(7), SITE(3310))); }); Value x12_9943 = (({ double t5196 = (i_9941 + 1.0); less(Value(t5196), lengthOf(l_9940, SITE(3314)), 0); }) ? ({ Value t5195 = get(c2_9938, NM(98), SITE(3311)); add(t5195, get(element(l_9940, (i_9941 + 1.0)), NM(7), SITE(3312))); }) : get(c2_9938, NM(75), SITE(3313)));
if ((less(x12_9943, a2_9935, 2) || less(x02_9942, b_9936, 3))) {
continue;
}
Value made5_9944 = ({ const Value t5197 = get(element(l_9940, i_9941), NM(66), SITE(3315)); truthy(t5197) ? t5197 : (equal(get(element(l_9940, i_9941), NM(64), SITE(3316)), TX(194)) ? TX(194) : TX(29)); }); Value q2_9945 = ({ const Value t5198 = out10_9937; ({ const Value t5199[] = {Value((-1.0))}; invoke(t5198, NM(53), SITE(3317), t5199, uint32_t(1)); }); });
if (truthy(({ const Value t5201 = ({ const Value t5200 = q2_9945; !truthy(t5200) ? t5200 : Value(equal(get(q2_9945, NM(66), SITE(3318)), made5_9944)); }); !truthy(t5201) ? t5201 : Value(!equal(made5_9944, TX(32))); }))) {
(void)({ const Value t5202 = x12_9943; set(q2_9945, NM(96), t5202, SITE(3319)); t5202; });
} else {
(void)({ const Value t5203 = out10_9937; ({ const Value t5204[] = {made(SHAPE(65), {x02_9942, x12_9943, made5_9944, get(element(l_9940, i_9941), NM(64), SITE(3320)), get(element(l_9940, i_9941), NM(65), SITE(3321))})}; invoke(t5203, NM(2), SITE(3322), t5204, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_9938, NM(75), SITE(3323)), b_9936, 3)) {
break;
}
(void)(c2_9938 = f405(add(get(c2_9938, NM(75), SITE(3324)), Value(1.0)), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
}
} }
return out10_9937;
}
Value w412(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f412(c[0], c[1], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// tempAt 19556
double f425(Value s2_9986, Value h4_9987, Value t_9988, Value w_9989, Box* day0_9434, Box* of3_9480, Box* land_9428, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
double day17_9990 = Jmod(num(add(day0_9434->v, Value((num(t_9988) / 24.0)))), 365.0); Value dry6_9991 = f420(s2_9986, Value(function(w426, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value warm15_9992 = f420(s2_9986, Value(function(w427, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value sea_9993 = f420(s2_9986, Value(function(w428, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); Value clim_9994 = ({ const Value t5272 = get(land_9428->v, NM(507), SITE(3380)); truthy(t5272) ? t5272 : listed({Value(9.0), Value(9.5)}); });
double season5_9995 = ({ Value t5276 = element(clim_9994, 0.0); (num(t5276) - ({ double t5275 = ({ Value t5273 = element(clim_9994, 1.0); (num(t5273) * std::cos(((((day17_9990 - 20.0) / 365.0) * 2.0) * G.PI2_659))); }); (t5275 * num(({ const Value t5274[] = {Value(1.0), Value(0.65), sea_9993}; call(G.mix3_223, undefined, t5274, uint32_t(3)); }))); })); }); double daily_9996 = ({ double t5282 = ({ double t5281 = ({ double t5279 = (-std::cos(({ double t5277 = (((Jmod(num(t_9988), 24.0) - 3.0) / 24.0) * 2.0); (t5277 * G.PI2_659); }))); (t5279 * num(({ const Value t5278[] = {Value(4.5), Value(9.0), dry6_9991}; call(G.mix3_223, undefined, t5278, uint32_t(3)); }))); }); (t5281 * num(({ const Value t5280[] = {Value(1.0), Value(0.55), sea_9993}; call(G.mix3_223, undefined, t5280, uint32_t(3)); }))); }); (t5282 * (1.0 - (0.6 * num(get(w_9989, NM(186), SITE(3381)))))); });
double T4_9997 = ({ double t5284 = ({ Value t5283 = add(add(Value(season5_9995), warm15_9992), Value(daily_9996)); (num(t5283) - (0.0065 * num(h4_9987))); }); (t5284 - (2.5 * num(get(w_9989, NM(103), SITE(3382))))); });
return ((T4_9997 > 3.0) ? (T4_9997 - ((0.8 * (T4_9997 - 3.0)) * num(({ const Value t5285[] = {h4_9987, Value((num(({ const Value t5286[] = {land_9428->v, Value(day17_9990)}; call(G.snowAt_671, undefined, t5286, uint32_t(2)); })) - 160.0)), add(({ const Value t5287[] = {land_9428->v, Value(day17_9990)}; call(G.snowAt_671, undefined, t5287, uint32_t(2)); }), Value(120.0))}; call(G.ease_225, undefined, t5285, uint32_t(3)); })))) : T4_9997);
}
// lanesEach 19646
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9473 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10047 = c[0]; 
return ({ const Value t5323[] = {f411(s2_10047, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429), Value(1.0)}; call(G.lanesOf_241, undefined, t5323, uint32_t(2)); });
}
// function 20338
Value w481(const Call& c) { (void)c;     Value x_10357 = c[0]; 
return x_10357;
}
// dot3 20457
Value f483(Value x_10380, Value y_10381, Value col_10382, double sx_10383, double sy_10384, Value c2_10327, double px3_10351) { 
(void)({ const Value t6100 = col_10382; set(c2_10327, NM(25), t6100, SITE(4026)); t6100; });
(void)({ const Value t6101 = c2_10327; ({ const Value t6102[] = {Value((num(x_10380) - ((sx_10383 * px3_10351) / 2.0))), Value((num(y_10381) - ((sy_10384 * px3_10351) / 2.0))), Value((sx_10383 * px3_10351)), Value((sy_10384 * px3_10351))}; invoke(t6101, NM(44), SITE(4027), t6102, uint32_t(4)); }); });
return undefined;
}
// bar 25903
Value w632(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t8105 = listed({listed({Value((num(x_10991) - 0.3)), Value((num(y_10992) - 0.12))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.1))})}); f556(t8105, 0.024, ({ const Value t8104[] = {TX(395)}; call(tint4_10983, undefined, t8104, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// skis 25951
Value w646(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
for (Walk t8170(listed({Value(0.0), Value(0.075)})); t8170.next();) { Value q2_11051 = t8170.now();
(void)({ Value t8172 = listed({listed({Value((num(x_10991) - 0.74)), add(add(y_10992, Value(0.02)), q2_11051)}), listed({add(x_10991, Value(0.8)), add(add(y_10992, Value(0.1)), q2_11051)}), listed({add(x_10991, Value(0.9)), add(add(y_10992, Value(0.16)), q2_11051)})}); f556(t8172, 0.035, (truthy(q2_11051) ? it_10993 : ({ const Value t8171[] = {TX(434)}; call(tint4_10983, undefined, t8171, uint32_t(1)); })), line8_10984, c2_10980, w_10981); });
}
(void)({ Value t8174 = listed({listed({Value((num(x_10991) - 0.5)), Value((num(y_10992) - 0.02))}), listed({add(x_10991, Value(0.66)), add(y_10992, Value(0.02))})}); f556(t8174, 0.016, ({ const Value t8173[] = {TX(435)}; call(tint4_10983, undefined, t8173, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// face 28259
Value f722(Value c2_11732, Value K_11733, Value q2_11734, Value skin3_11735, Value base10_11736) { Globals& G = *now_; 
double e_11737 = (truthy(get(q2_11734, NM(781), SITE(7006))) ? 0.024 : 0.032);
(void)({ const Value t10916 = c2_11732; invoke(t10916, NM(159), SITE(7007), nullptr, uint32_t(0)); });
for (Walk t10917(listed({Value((-1.0)), Value(1.0)})); t10917.next();) { Value s2_11738 = t10917.now();
{
(void)({ const Value t10918 = c2_11732; ({ const Value t10919[] = {Value(((num(s2_11738) * (truthy(get(q2_11734, NM(781), SITE(7008))) ? 0.078 : 0.082)) + e_11737)), Value(0.085)}; invoke(t10918, NM(166), SITE(7009), t10919, uint32_t(2)); }); });
(void)({ const Value t10920 = c2_11732; ({ const Value t10921[] = {Value((num(s2_11738) * (truthy(get(q2_11734, NM(781), SITE(7010))) ? 0.078 : 0.082))), Value(0.085), Value((e_11737 * 0.8)), Value(e_11737), Value(0.0), Value(0.0), Value(G.TAU17_919)}; invoke(t10920, NM(160), SITE(7011), t10921, uint32_t(7)); }); });
}
}
(void)({ const Value t10922 = K_11733; invoke(t10922, NM(47), SITE(7012), nullptr, uint32_t(0)); });
(void)({ const Value t10923 = K_11733; ({ const Value t10924[] = {(truthy(get(q2_11734, NM(781), SITE(7013))) ? ({ const Value t10925[] = {base10_11736, TX(585), Value(0.25)}; call(G.blend3_882, undefined, t10925, uint32_t(3)); }) : ({ const Value t10926[] = {skin3_11735, base10_11736, Value(0.25)}; call(G.blend3_882, undefined, t10926, uint32_t(3)); }))}; invoke(t10923, NM(161), SITE(7014), t10924, uint32_t(1)); }); });
if (truthy(get(q2_11734, NM(781), SITE(7015)))) {
{
(void)({ const Value t10927 = c2_11732; invoke(t10927, NM(159), SITE(7016), nullptr, uint32_t(0)); });
double n3_11739 = 22.0;
{ double i_11740 = 0.0;
for (; (i_11740 <= n3_11739); (i_11740 = (i_11740 + 1.0))) {
{
double a2_11741 = ({ double t10929 = (i_11740 / n3_11739); (t10929 * G.TAU17_919); }); double k_11742 = (truthy(double(i32(i_11740) & i32(1.0))) ? 1.1 : 0.97); double low9_11743 = (less(({ const Value t10930[] = {Value(a2_11741)}; call(G.sin4_920, undefined, t10930, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10931 = c2_11732; const Value t10932 = element(t10931, (truthy(i_11740) ? TX(102) : TX(103))); ({ const Value t10933[] = {Value(((num(({ const Value t10934[] = {Value(a2_11741)}; call(G.cos4_921, undefined, t10934, uint32_t(1)); })) * 0.096) * k_11742)), Value((0.072 + (((num(({ const Value t10935[] = {Value(a2_11741)}; call(G.sin4_920, undefined, t10935, uint32_t(1)); })) * 0.1) * k_11742) * low9_11743)))}; call(t10932, t10931, t10933, uint32_t(2)); }); });
}
} }
(void)({ const Value t10936 = c2_11732; invoke(t10936, NM(164), SITE(7017), nullptr, uint32_t(0)); });
(void)({ const Value t10937 = K_11733; invoke(t10937, NM(47), SITE(7018), nullptr, uint32_t(0)); });
(void)({ const Value t10938 = K_11733; ({ const Value t10939[] = {({ const Value t10940[] = {base10_11736, TX(584), Value(0.2)}; call(G.blend3_882, undefined, t10940, uint32_t(3)); })}; invoke(t10938, NM(161), SITE(7019), t10939, uint32_t(1)); }); });
}
}
(void)({ const Value t10941 = c2_11732; invoke(t10941, NM(159), SITE(7020), nullptr, uint32_t(0)); });
(void)({ const Value t10942 = c2_11732; ({ const Value t10943[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_919)}; invoke(t10942, NM(160), SITE(7021), t10943, uint32_t(7)); }); });
if (!truthy(get(q2_11734, NM(781), SITE(7022)))) {
(void)({ const Value t10944 = K_11733; invoke(t10944, NM(47), SITE(7023), nullptr, uint32_t(0)); });
}
(void)({ const Value t10945 = K_11733; ({ const Value t10946[] = {base10_11736}; invoke(t10945, NM(161), SITE(7024), t10946, uint32_t(1)); }); });
(void)({ const Value t10947 = c2_11732; invoke(t10947, NM(159), SITE(7025), nullptr, uint32_t(0)); });
(void)({ const Value t10948[] = {c2_11732, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_929, undefined, t10948, uint32_t(2)); });
(void)({ const Value t10949 = K_11733; ({ const Value t10950[] = {skin3_11735}; invoke(t10949, NM(161), SITE(7026), t10950, uint32_t(1)); }); });
(void)({ const Value t10951 = c2_11732; invoke(t10951, NM(159), SITE(7027), nullptr, uint32_t(0)); });
(void)({ const Value t10952 = c2_11732; ({ const Value t10953[] = {Value((-0.05)), Value(0.12)}; invoke(t10952, NM(166), SITE(7028), t10953, uint32_t(2)); }); });
(void)({ const Value t10954 = c2_11732; ({ const Value t10955[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10954, NM(212), SITE(7029), t10955, uint32_t(4)); }); });
(void)({ const Value t10956 = c2_11732; ({ const Value t10957[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10956, NM(212), SITE(7030), t10957, uint32_t(4)); }); });
(void)({ const Value t10958 = K_11733; ({ const Value t10959[] = {({ const Value t10960[] = {base10_11736, TX(445), Value(0.5)}; call(G.blend3_882, undefined, t10960, uint32_t(3)); }), Value(0.011)}; invoke(t10958, NM(307), SITE(7031), t10959, uint32_t(2)); }); });
for (Walk t10961(listed({Value((-1.0)), Value(1.0)})); t10961.next();) { Value s2_11744 = t10961.now();
(void)({ const Value t10962 = K_11733; ({ const Value t10963[] = {Value((num(s2_11744) * 0.027)), Value(0.096), Value(0.0105), TX(574)}; invoke(t10962, NM(805), SITE(7032), t10963, uint32_t(4)); }); });
}
if (truthy(get(K_11733, NM(197), SITE(7033)))) {
{
(void)({ const Value t10964 = c2_11732; invoke(t10964, NM(159), SITE(7034), nullptr, uint32_t(0)); });
(void)({ const Value t10965 = c2_11732; ({ const Value t10966[] = {Value((-0.008)), Value(0.05)}; invoke(t10965, NM(166), SITE(7035), t10966, uint32_t(2)); }); });
(void)({ const Value t10967 = c2_11732; ({ const Value t10968[] = {Value((-0.004)), Value(0.044)}; invoke(t10967, NM(165), SITE(7036), t10968, uint32_t(2)); }); });
(void)({ const Value t10969 = c2_11732; ({ const Value t10970[] = {Value(0.008), Value(0.05)}; invoke(t10969, NM(166), SITE(7037), t10970, uint32_t(2)); }); });
(void)({ const Value t10971 = c2_11732; ({ const Value t10972[] = {Value(0.004), Value(0.044)}; invoke(t10971, NM(165), SITE(7038), t10972, uint32_t(2)); }); });
(void)({ const Value t10973 = K_11733; ({ const Value t10974[] = {TX(575), Value(0.006)}; invoke(t10973, NM(307), SITE(7039), t10974, uint32_t(2)); }); });
(void)({ const Value t10975 = c2_11732; invoke(t10975, NM(159), SITE(7040), nullptr, uint32_t(0)); });
(void)({ const Value t10976 = c2_11732; ({ const Value t10977[] = {Value((-0.024)), Value(0.024)}; invoke(t10976, NM(166), SITE(7041), t10977, uint32_t(2)); }); });
(void)({ const Value t10978 = c2_11732; ({ const Value t10979[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10978, NM(212), SITE(7042), t10979, uint32_t(4)); }); });
(void)({ const Value t10980 = K_11733; ({ const Value t10981[] = {TX(576), Value(0.0055)}; invoke(t10980, NM(307), SITE(7043), t10981, uint32_t(2)); }); });
}
}
return undefined;
}
// function 29064
Value w749(const Call& c) { (void)c;     Value q2_12012 = c[0]; Value i_12013 = c[1]; 
return (equal(i_12013, Value(2.0)) ? f743(q2_12012, false) : q2_12012);
}
// near13 29599
bool f763(Value v_12141, double r_12142, Value p_12130) { Globals& G = *now_; 
return less(({ const Value t12102[] = {Value((num(v_12141) - num(get(p_12130, NM(864), SITE(7777)))))}; call(G.abs5_1044, undefined, t12102, uint32_t(1)); }), Value(r_12142), 0);
}
// function 30969
Value w856(const Call& c) { (void)c;   const Value i_12627 = c.fn->held_()[0]; const Value ink_12635 = c.fn->held_()[1]; const Value z_12653 = c.fn->held_()[2];  Value K2_12664 = c[0]; 
return ({ const Value t13304 = f807(K2_12664, i_12627, ink_12635, undefined); ({ const Value t13305[] = {z_12653}; call(t13304, undefined, t13305, uint32_t(1)); }); });
}
// function 31659
Value w928(const Call& c) { (void)c;   const Value S37_12929 = c.fn->held_()[0];   
return ({ const Value t14391 = get(S37_12929, NM(183), SITE(9147)); ({ const Value t14392[] = {Value(function(w929, "", 1, {}, 2))}; invoke(t14391, NM(304), SITE(9148), t14392, uint32_t(1)); }); });
}
// function 31847
Value w969(const Call& c) { (void)c;     Value b_13011 = c[0]; 
return ({ const Value t14808 = b_13011; ({ const Value t14809[] = {Value(1.0)}; invoke(t14808, NM(924), SITE(9421), t14809, uint32_t(1)); }); });
}
// function 32690
Value w1105(const Call& c) { (void)c;   const Value S37_13291 = c.fn->held_()[0];  Value a2_13296 = c[0]; Value i_13297 = c[1]; 
return ({ const Value t16690 = a2_13296; ({ const Value t16691[] = {Value(({ double t16692 = (num(get(S37_13291, NM(7), SITE(10678))) - 1.5); (t16692 - (num(i_13297) * 0.75)); })), get(S37_13291, NM(108), SITE(10679))}; invoke(t16690, NM(918), SITE(10680), t16691, uint32_t(2)); }); });
}
// function 32848
Value w1127(const Call& c) { (void)c;   const Value p_13345 = c.fn->held_()[0];  Value b_13346 = c[0]; 
return ({ const Value t17064 = b_13346; ({ const Value t17065[] = {p_13345, Value(3.0)}; invoke(t17064, NM(922), SITE(10925), t17065, uint32_t(2)); }); });
}
// function 33223
Value w1175(const Call& c) { (void)c;   const Value a2_13448 = c.fn->held_()[0];  Value q2_13453 = c[0]; 
return Value(!equal(q2_13453, a2_13448));
}
// function 33767
Value w1226(const Call& c) { (void)c;   const Value l_13562 = c.fn->held_()[0];   
return ({ const Value t18946 = l_13562; ({ const Value t18947[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t18946, NM(304), SITE(12274), t18947, uint32_t(1)); }); });
}
// each 33982
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13620 = c[0]; Value l_13621 = c[1]; 
Value a2_13622 = ({ const Value t19308 = S37_13620; ({ const Value t19309[] = {l_13621}; invoke(t19308, NM(919), SITE(12476), t19309, uint32_t(1)); }); });
(void)({ const Value t19310 = S37_13620; ({ const Value t19311[] = {TX(1053), Value((-26.0)), a2_13622}; invoke(t19310, NM(902), SITE(12477), t19311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19312 = a2_13622; ({ const Value t19313[] = {TX(1010), Value(2.0)}; invoke(t19312, NM(922), SITE(12478), t19313, uint32_t(2)); }); })});
co_return undefined;
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36504
static Sleeper g1416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14153 = c[0]; 
const Value t22555 = listOf(({ const Value t22554[] = {S37_14153, TX(679), Value(2.0), TX(12), Value(1.7)}; call(G.group4_1138, undefined, t22554, uint32_t(5)); })); Value a2_14154 = element(t22555, 0.0); Value b_14155 = element(t22555, 1.0); Value c2_14156 = ({ const Value t22556 = S37_14153; ({ const Value t22557[] = {TX(672), TX(12)}; invoke(t22556, NM(920), SITE(14562), t22557, uint32_t(2)); }); }); Value g_14157 = ({ const Value t22558 = S37_14153; ({ const Value t22559[] = {TX(1324), Value((num(get(a2_14154, NM(7), SITE(14563))) - 0.85)), get(S37_14153, NM(108), SITE(14564)), made(SHAPE(247), {Value(0.5)})}; invoke(t22558, NM(927), SITE(14565), t22559, uint32_t(4)); }); });
(void)({ const Value t22563 = ({ const Value t22562 = ({ const Value t22561 = ({ const Value t22560 = TX(919); set(b_14155, NM(113), t22560, SITE(14566)); t22560; }); set(a2_14154, NM(113), t22561, SITE(14567)); t22561; }); set(b_14155, NM(458), t22562, SITE(14568)); t22562; }); set(a2_14154, NM(458), t22563, SITE(14569)); t22563; });
(void)({ const Value t22564 = c2_14156; const Value t22566 = get(t22564, NM(7), SITE(14570)); const double t22567 = (num(t22566) - 5.0); set(t22564, NM(7), Value(t22567), SITE(14571)); t22567; });
Value tie_14158 = ({ const Value t22568 = S37_14153; ({ const Value t22569[] = {({ const Value t22570 = Value(function(w1417, "", 0, {g_14157, a2_14154, b_14155}, 0)); call(t22570, undefined, nullptr, uint32_t(0)); })}; invoke(t22568, NM(317), SITE(14572), t22569, uint32_t(1)); }); });
(void)({ tie_14158; undefined; });
(void)(co_await Each{({ const Value t22571 = S37_14153; ({ const Value t22572[] = {({ const Value t22573 = a2_14154; ({ const Value t22574[] = {add(get(S37_14153, NM(7), SITE(14573)), Value(0.85)), get(S37_14153, NM(108), SITE(14574)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22573, NM(918), SITE(14575), t22574, uint32_t(3)); }); }), ({ const Value t22575 = b_14155; ({ const Value t22576[] = {Value((num(get(S37_14153, NM(7), SITE(14576))) - 0.85)), get(S37_14153, NM(108), SITE(14577)), made(SHAPE(202), {Value(0.6), Value(true)})}; invoke(t22575, NM(918), SITE(14578), t22576, uint32_t(3)); }); })}; invoke(t22571, NM(270), SITE(14579), t22572, uint32_t(2)); }); })});
(void)({ const double t22577 = 0.02; set(g_14157, NM(635), Value(t22577), SITE(14580)); t22577; });
(void)({ const double t22579 = ({ const double t22578 = 0.0; set(b_14155, NM(458), Value(t22578), SITE(14581)); t22578; }); set(a2_14154, NM(458), Value(t22579), SITE(14582)); t22579; });
(void)(co_await Each{({ const Value t22580 = S37_14153; ({ const Value t22581[] = {({ const Value t22582 = a2_14154; ({ const Value t22583[] = {TX(1054), Value(3.0)}; invoke(t22582, NM(922), SITE(14583), t22583, uint32_t(2)); }); }), ({ const Value t22584 = b_14155; ({ const Value t22585[] = {TX(682), Value(3.0)}; invoke(t22584, NM(922), SITE(14584), t22585, uint32_t(2)); }); })}; invoke(t22580, NM(270), SITE(14585), t22581, uint32_t(2)); }); })});
(void)({ const Value t22586 = S37_14153; ({ const Value t22587[] = {({ const Value t22588 = c2_14156; ({ const Value t22589[] = {Value((num(get(S37_14153, NM(7), SITE(14586))) - 2.4)), get(S37_14153, NM(108), SITE(14587)), G.slow3_1137}; invoke(t22588, NM(918), SITE(14588), t22589, uint32_t(3)); }); })}; invoke(t22586, NM(317), SITE(14589), t22587, uint32_t(1)); }); });
(void)({ const double t22590 = 1.0; set(g_14157, NM(204), Value(t22590), SITE(14590)); t22590; });
(void)({ const Value t22591 = S37_14153; ({ const Value t22592[] = {TX(1130), Value((-20.0)), g_14157}; invoke(t22591, NM(902), SITE(14591), t22592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22593 = S37_14153; ({ const Value t22594[] = {({ const Value t22595 = a2_14154; ({ const Value t22596[] = {TX(790), Value(1.6)}; invoke(t22595, NM(922), SITE(14592), t22596, uint32_t(2)); }); }), ({ const Value t22597 = b_14155; ({ const Value t22598[] = {TX(790), Value(1.6)}; invoke(t22597, NM(922), SITE(14593), t22598, uint32_t(2)); }); })}; invoke(t22593, NM(270), SITE(14594), t22594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22599 = c2_14156; ({ const Value t22600[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22599, NM(922), SITE(14595), t22600, uint32_t(3)); }); })});
(void)({ const double t22601 = 0.0; set(g_14157, NM(204), Value(t22601), SITE(14596)); t22601; });
(void)({ const double t22602 = 0.5; set(g_14157, NM(635), Value(t22602), SITE(14597)); t22602; });
(void)({ const Value t22604 = ({ const Value t22603 = TX(919); set(b_14155, NM(458), t22603, SITE(14598)); t22603; }); set(a2_14154, NM(458), t22604, SITE(14599)); t22604; });
(void)(co_await Each{({ const Value t22605 = S37_14153; ({ const Value t22606[] = {({ const Value t22607 = a2_14154; ({ const Value t22608[] = {add(element(get(S37_14153, NM(322), SITE(14600)), 1.0), Value(4.0)), get(S37_14153, NM(108), SITE(14601)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22607, NM(918), SITE(14602), t22608, uint32_t(3)); }); }), ({ const Value t22609 = b_14155; ({ const Value t22610[] = {add(element(get(S37_14153, NM(322), SITE(14603)), 1.0), Value(2.3)), get(S37_14153, NM(108), SITE(14604)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t22609, NM(918), SITE(14605), t22610, uint32_t(3)); }); }), ({ const Value t22611 = Value(function(w1418, "", 0, {S37_14153, c2_14156}, 0)); call(t22611, undefined, nullptr, uint32_t(0)); })}; invoke(t22605, NM(270), SITE(14606), t22606, uint32_t(3)); }); })});
(void)({ const bool t22614 = ({ const bool t22613 = ({ const bool t22612 = true; set(b_14155, NM(928), Value(t22612), SITE(14607)); t22612; }); set(a2_14154, NM(928), Value(t22613), SITE(14608)); t22613; }); set(g_14157, NM(928), Value(t22614), SITE(14609)); t22614; });
(void)(co_await Each{({ const Value t22615 = c2_14156; ({ const Value t22616[] = {Value(1.0), G.slow3_1137}; invoke(t22615, NM(924), SITE(14610), t22616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// horn3 39449
Value f1505(Value c2_14495, Value q2_14501, double turn5_14520) { 
(void)({ const Value t23898 = c2_14495; invoke(t23898, NM(31), SITE(15619), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23899 = get(q2_14501, NM(1004), SITE(15620)); !truthy(t23899) ? t23899 : Value((turn5_14520 < (-0.8))); }))) {
{
(void)({ const Value t23900 = c2_14495; ({ Arr* t23901 = array(1); spread(t23901, get(q2_14501, NM(1004), SITE(15621))); const Value t23901r = invoke(t23900, NM(180), SITE(15622), t23901->a, uint32_t(t23901->n)); keep(t23901); t23901r; }); });
(void)({ const Value t23902 = c2_14495; ({ const Value t23903[] = {Value((0.62 * ((-turn5_14520) - 0.8)))}; invoke(t23902, NM(556), SITE(15623), t23903, uint32_t(1)); }); });
(void)({ const Value t23904 = c2_14495; ({ const Value t23905[] = {Value((-num(element(get(q2_14501, NM(1004), SITE(15624)), 0.0)))), Value((-num(element(get(q2_14501, NM(1004), SITE(15625)), 1.0))))}; invoke(t23904, NM(180), SITE(15626), t23905, uint32_t(2)); }); });
}
}
(void)({ const Value t23906 = c2_14495; ({ const Value t23907[] = {get(q2_14501, NM(787), SITE(15627))}; invoke(t23906, NM(163), SITE(15628), t23907, uint32_t(1)); }); });
(void)({ const Value t23908 = c2_14495; invoke(t23908, NM(38), SITE(15629), nullptr, uint32_t(0)); });
return undefined;
}
// pose 39959
Value f1516(Value g_14614, Value q2_14615, Value K_14616) { Globals& G = *now_; 
Value T4_14617 = get(g_14614, NM(988), SITE(15873)); Value B12_14618 = ({ const Value t24102 = ({ Value t24099; t24099 = ({ const Value t24100 = get(get(get(K_14616, NM(119), SITE(15874)), NM(78), SITE(15875)), NM(1016), SITE(15876)); if (t24100.none()) goto L24098; element(t24100, get(q2_14615, NM(135), SITE(15877))); }); L24098: t24099; }); truthy(t24102) ? t24102 : ({ Value t24101 = G.BEASTS_952; element(t24101, get(q2_14615, NM(135), SITE(15878))); }); }); Value wild3_14619 = ({ Value t24103 = G.WILD2_1204; element(t24103, get(q2_14615, NM(135), SITE(15879))); }); bool still12_14620 = (!truthy(get(q2_14615, NM(101), SITE(15880))) && !truthy(get(q2_14615, NM(1017), SITE(15881)))); Value sit2_14621 = ({ const Value t24106 = ({ const Value t24105 = ({ const Value t24104 = get(T4_14617, NM(1018), SITE(15882)); !truthy(t24104) ? t24104 : Value(equal(get(q2_14615, NM(1019), SITE(15883)), TX(61))); }); !truthy(t24105) ? t24105 : Value(less(get(q2_14615, NM(761), SITE(15884)), Value(0.6), 0)); }); !truthy(t24106) ? t24106 : Value(still12_14620); }); double r_14622 = std::sin(({ double t24108 = ({ Value t24107 = get(K_14616, NM(123), SITE(15885)); (num(t24107) * (0.13 + (0.1 * num(get(q2_14615, NM(761), SITE(15886)))))); }); (t24108 + (num(get(q2_14615, NM(356), SITE(15887))) * 2.1)); })); Value hide_14623 = ({ Value t24110; t24110 = ({ const Value t24112 = ({ Value t24111 = G.HIDES_1219; element(t24111, get(q2_14615, NM(135), SITE(15888))); }); if (t24112.none()) goto L24109; element(t24112, std::floor(({ Value t24114 = get(q2_14615, NM(761), SITE(15889)); (num(t24114) * num(lengthOf(({ Value t24113 = G.HIDES_1219; element(t24113, get(q2_14615, NM(135), SITE(15890))); }), SITE(15891)))); }))); }); L24109: t24110; }); double hop2_14624 = (truthy(({ const Value t24116 = get(q2_14615, NM(635), SITE(15894)); !truthy(t24116) ? t24116 : get(T4_14617, NM(1020), SITE(15895)); })) ? ({ Value t24115 = get(T4_14617, NM(1020), SITE(15892)); (num(t24115) * std::fabs(std::sin((num(get(q2_14615, NM(235), SITE(15893))) * 0.9)))); }) : 0.0);
if (!truthy(B12_14618)) {
return null;
}
return made(SHAPE(284), {B12_14618, (truthy(sit2_14621) ? get(T4_14617, NM(1018), SITE(15896)) : get(q2_14615, NM(135), SITE(15897))), made(SHAPE(285), {get(q2_14615, NM(114), SITE(15898)), (still12_14620 ? ({ 0.0; undefined; }) : (truthy(wild3_14619) ? get(q2_14615, NM(235), SITE(15899)) : Value(({ double t24119 = ((num(get(q2_14615, NM(235), SITE(15900))) * 2.0) * M_PI); (t24119 / num(({ const Value t24118 = ({ const Value t24117[] = {get(q2_14615, NM(135), SITE(15901)), Value((!!truthy(get(q2_14615, NM(336), SITE(15902))) && !!truthy(get(q2_14615, NM(101), SITE(15903))))), get(q2_14615, NM(177), SITE(15904))}; call(G.STRIDE_905, undefined, t24117, uint32_t(3)); }); truthy(t24118) ? t24118 : Value((0.8 * num(get(B12_14618, NM(428), SITE(15905))))); }))); })))), ({ double t24120 = (num(get(g_14614, NM(115), SITE(15906))) * 31.0); add(Value(t24120), get(q2_14615, NM(356), SITE(15907))); }), Value((!!truthy(get(q2_14615, NM(336), SITE(15908))) && !!truthy(get(q2_14615, NM(101), SITE(15909))))), (truthy(({ const Value t24121 = wild3_14619; !truthy(t24121) ? t24121 : Value(hop2_14624); })) ? Value(hop2_14624) : ({ 0.0; undefined; })), Value((((still12_14620 && !equal(get(q2_14615, NM(1019), SITE(15910)), TX(1348))) && !truthy(get(g_14614, NM(1022), SITE(15911)))) ? (num(({ const Value t24122[] = {Value(r_14622), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t24122, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t24123 = (num(get(K_14616, NM(123), SITE(15912))) * 1.4); (t24123 + (num(get(q2_14615, NM(356), SITE(15913))) * 2.0)); })), get(q2_14615, NM(177), SITE(15914)), (equal(get(q2_14615, NM(135), SITE(15917)), TX(1156)) ? ({ Value t24125 = G.COATS2_1218; element(t24125, std::floor(({ Value t24124 = get(q2_14615, NM(761), SITE(15915)); (num(t24124) * num(lengthOf(G.COATS2_1218, SITE(15916)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_14615, NM(135), SITE(15919)), TX(1156)) ? Value(Jmod(num(get(q2_14615, NM(356), SITE(15918))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_14615, NM(135), SITE(15921)), TX(1349)) ? Value((Jmod(num(get(q2_14615, NM(356), SITE(15920))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t24127; t24127 = ({ const Value t24128 = hide_14623; if (t24128.none()) goto L24126; element(t24128, 0.0); }); L24126: t24127; }), ({ Value t24130; t24130 = ({ const Value t24131 = hide_14623; if (t24131.none()) goto L24129; element(t24131, 1.0); }); L24129: t24130; }), get(T4_14617, NM(785), SITE(15922)), (equal(get(q2_14615, NM(135), SITE(15925)), TX(1041)) ? Value((truthy(({ const Value t24132 = get(q2_14615, NM(1017), SITE(15923)); truthy(t24132) ? t24132 : get(g_14614, NM(1022), SITE(15924)); })) ? 0.9 : (0.3 + (0.3 * r_14622)))) : ({ 0.0; undefined; }))})});
}
// Y 40995
double f1542(double r_14882, Value high4_14836, double cm_14839) { 
return (num(high4_14836) - (r_14882 * cm_14839));
}
// function 44703
Value w1631(const Call& c) { (void)c;     const Value t25882 = listOf(c[0]); Value n3_15553 = element(t25882, 0.0); Value s2_15554 = element(t25882, 1.0); 
return listed({n3_15553, f1608(s2_15554)});
}
// anvil 47013
Value w1707(const Call& c) { Globals& G = *now_; (void)c;     Value body3_16177 = c[0]; Value W8_16178 = c[1]; Value seed2_16179 = c[2]; Value ph_16180 = c[3]; Value p_16181 = c[4]; const Value t27764 = c[5]; needObject(t27764); Value cx_16182 = get(t27764, NM(7), SITE(18296)); Value wa_16183 = get(t27764, NM(1135), SITE(18297)); Value k_16184 = get(t27764, NM(135), SITE(18298)); Value foot8_16185 = get(t27764, NM(188), SITE(18299)); 
Value r_16186 = ({ const Value t27765[] = {seed2_16179, Value(32.0)}; call(G.dice3_1384, undefined, t27765, uint32_t(2)); }); Value age2_16187 = ({ const Value t27769 = ({ Value t27767; t27767 = ({ const Value t27768 = p_16181; if (t27768.none()) goto L27766; get(t27768, NM(1136), SITE(18300)); }); L27766: t27767; }); !t27769.none() ? t27769 : Value(1.0); }); Value s1_16188 = ({ const Value t27770[] = {seed2_16179, Value(21.0)}; call(G.hash_226, undefined, t27770, uint32_t(2)); }); Value s2_16189 = ({ const Value t27771[] = {seed2_16179, Value(22.0)}; call(G.hash_226, undefined, t27771, uint32_t(2)); }); Value ice_16190 = ({ const Value t27772[] = {age2_16187, Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t27772, uint32_t(3)); }); Value gone2_16191 = ({ const Value t27773[] = {age2_16187, Value(1.25), Value(1.9)}; call(G.ease_225, undefined, t27773, uint32_t(3)); }); double al_16192 = ({ double t27775 = (num(cx_16182) - (num(W8_16178) * 0.05)); Jmin(t27775, (num(W8_16178) * num(({ const Value t27774[] = {Value(0.4), Value(0.54)}; call(r_16186, undefined, t27774, uint32_t(2)); })))); }); double ar_16193 = ({ double t27777 = ((num(W8_16178) * 0.94) - num(cx_16182)); Jmin(t27777, (num(wa_16183) * num(({ const Value t27776[] = {Value(1.5), Value(2.1)}; call(r_16186, undefined, t27776, uint32_t(2)); })))); }); Value top0_16194 = ({ const Value t27778[] = {Value(0.885), Value(0.915)}; call(r_16186, undefined, t27778, uint32_t(2)); }); double dome3_16195 = ({ Value t27780 = ({ const Value t27779[] = {Value(0.018), Value(0.05)}; call(r_16186, undefined, t27779, uint32_t(2)); }); (num(t27780) * (1.0 - num(gone2_16191))); }); Value droop_16196 = ({ const Value t27781[] = {Value(0.02), Value(0.06)}; call(r_16186, undefined, t27781, uint32_t(2)); }); Value thin2_16197 = ({ const Value t27782[] = {Value(0.03), Value(0.05)}; call(r_16186, undefined, t27782, uint32_t(2)); }); double rain2_16198 = ({ Value t27787 = ({ const Value t27786 = ({ Value t27784; t27784 = ({ const Value t27785 = p_16181; if (t27785.none()) goto L27783; get(t27785, NM(103), SITE(18301)); }); L27783: t27784; }); !t27786.none() ? t27786 : Value(1.0); }); (num(t27787) * (1.0 - (0.5 * num(gone2_16191)))); }); double rx_16199 = (num(cx_16182) - (num(wa_16183) * num(({ const Value t27788[] = {Value(0.1), Value(0.5)}; call(r_16186, undefined, t27788, uint32_t(2)); })))); double rw_16200 = (num(wa_16183) * num(({ const Value t27789[] = {Value(0.6), Value(0.95)}; call(r_16186, undefined, t27789, uint32_t(2)); })));
return Value(function(w1708, "", 3, {body3_16177, cx_16182, Value(ar_16193), Value(al_16192), ice_16190, s1_16188, s2_16189, k_16184, gone2_16191, ph_16180, wa_16183, top0_16194, Value(dome3_16195), thin2_16197, droop_16196, foot8_16185, Value(rain2_16198), Value(rx_16199), Value(rw_16200)}, 2));
}
// clean 47441
Value f1715(Value w_16324, Value h4_16325, Value was_16326, Value wasg_16327) { Globals& G = *now_; 
Value t_16328 = call(G.now2_1399, undefined, nullptr, uint32_t(0));
if (truthy(was_16326)) {
(void)f1714(was_16326, wasg_16327);
}
double at14_16329 = (-1.0);
{ double i_16332 = 0.0;
for (; ({ double t27990 = i_16332; less(Value(t27990), lengthOf(G.old_1397, SITE(18323)), 0); }); (i_16332 = (i_16332 + 1.0))) {
{
Value q2_16333 = ({ Value t27991 = G.old_1397; element(t27991, i_16332); });
if (({ double t27992 = (num(t_16328) - num(get(q2_16333, NM(53), SITE(18324)))); (t27992 < G.REST_1394); })) {
break;
}
if ((((at14_16329 < 0.0) && equal(get(get(q2_16333, NM(675), SITE(18325)), NM(27), SITE(18326)), w_16324)) && equal(get(get(q2_16333, NM(675), SITE(18327)), NM(40), SITE(18328)), h4_16325))) {
(void)(at14_16329 = i_16332);
}
}
} }
Value hit2_16330 = ((at14_16329 >= 0.0) ? element(({ const Value t27993 = G.old_1397; ({ const Value t27994[] = {Value(at14_16329), Value(1.0)}; invoke(t27993, NM(318), SITE(18329), t27994, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t27998 = lengthOf(G.old_1397, SITE(18330)); !truthy(t27998) ? t27998 : Value((({ double t27995 = (num(t_16328) - num(get(element(G.old_1397, 0.0), NM(53), SITE(18331)))); (t27995 > G.LONG3_1395); }) || (({ Value t27996 = G.held2_1398; less(t27996, Value(G.MOST5_1396), 1); }) && ({ double t27997 = (num(t_16328) - num(get(element(G.old_1397, 0.0), NM(53), SITE(18332)))); (t27997 > G.REST_1394); })))); }))) {
(void)({ const Value t27999[] = {({ const Value t28000 = G.old_1397; invoke(t28000, NM(242), SITE(18333), nullptr, uint32_t(0)); })}; call(G.wipe_1401, undefined, t27999, uint32_t(1)); });
}
if (truthy(hit2_16330)) {
{
(void)(G.held2_1398 = Value(({ Value t28002 = G.held2_1398; (num(t28002) - num(({ const Value t28001[] = {hit2_16330}; call(G.size_1400, undefined, t28001, uint32_t(1)); }))); })));
return hit2_16330;
}
}
Value can5_16331 = ({ const Value t28003 = global(NM(5), SITE(18334)); ({ const Value t28004[] = {TX(18)}; invoke(t28003, NM(39), SITE(18335), t28004, uint32_t(1)); }); });
(void)({ const Value t28005 = w_16324; set(can5_16331, NM(27), t28005, SITE(18336)); t28005; });
(void)({ const Value t28006 = h4_16325; set(can5_16331, NM(40), t28006, SITE(18337)); t28006; });
return made(SHAPE(313), {can5_16331, ({ const Value t28007 = can5_16331; ({ const Value t28008[] = {TX(19)}; invoke(t28007, NM(41), SITE(18338), t28008, uint32_t(1)); }); })});
}
// mul 53879
Value f1947(Value k_18278, double s2_18279, Value b__18138, Value bare6_18146) { 
return listed({Value(({ double t31660 = ({ double t31659 = (num(b__18138) * s2_18279); (t31659 * num(element(bare6_18146, 0.0))); }); (t31660 * num(element(k_18278, 0.0))); })), Value(({ double t31662 = ({ double t31661 = (num(b__18138) * s2_18279); (t31661 * num(element(bare6_18146, 1.0))); }); (t31662 * num(element(k_18278, 1.0))); })), Value(({ double t31664 = ({ double t31663 = (num(b__18138) * s2_18279); (t31663 * num(element(bare6_18146, 2.0))); }); (t31664 * num(element(k_18278, 2.0))); }))});
}
// glowOver 55878
Value f1993(double sun_19020, double all6_19021, Box* c2_18573, Value box10_18574, Box* right_18608, Box* w_18578, Box* sunX_18615, Box* L3_18630) { Globals& G = *now_; 
Value g_19022 = ({ const Value t33865 = c2_18573->v; ({ const Value t33866[] = {get(box10_18574, NM(7), SITE(21884)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33865, NM(265), SITE(21885), t33866, uint32_t(4)); }); });
{ double i_19023 = 0.0;
for (; (i_19023 <= 6.0); (i_19023 = (i_19023 + 1.0))) {
{
double u_19024 = (i_19023 / 6.0); double d_19025 = ({ double t33869 = (num(({ Value t33868 = get(box10_18574, NM(7), SITE(21886)); add(t33868, Value((num(w_18578->v) * u_19024))); })) - num(sunX_18615->v)); (t33869 / (num(w_18578->v) * 0.42)); }); double n3_19026 = (std::exp(((-d_19025) * d_19025)) * num(get(L3_18630->v, NM(1326), SITE(21887))));
(void)({ const Value t33870 = g_19022; ({ const Value t33871[] = {Value(u_19024), ({ const Value t33872[] = {({ const Value t33873[] = {({ const Value t33874 = L3_18630->v; ({ const Value t33875[] = {Value(u_19024)}; invoke(t33874, NM(348), SITE(21888), t33875, uint32_t(1)); }); }), get(L3_18630->v, NM(231), SITE(21889)), Value((0.7 * n3_19026))}; call(G.mixc2_1629, undefined, t33873, uint32_t(3)); }), Value(((all6_19021 * num(get(L3_18630->v, NM(619), SITE(21890)))) + (sun_19020 * n3_19026)))}; call(G.css2_1628, undefined, t33872, uint32_t(2)); })}; invoke(t33870, NM(43), SITE(21891), t33871, uint32_t(2)); }); });
}
} }
return g_19022;
}
// dim12 56181
Value f2023(Value o_19256, Box* tone3_18672, Value z_19224, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ const Value t34445[] = {({ const Value t34446[] = {f2236(z_19224, ({ const Value t34447 = L3_18630->v; ({ const Value t34448[] = {o_19256}; invoke(t34447, NM(267), SITE(22184), t34448, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22185)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22186)))))))}; call(G.mixc2_1629, undefined, t34446, uint32_t(3)); })}; call(G.css2_1628, undefined, t34445, uint32_t(1)); });
}
// jag 57479
double f2110(Value X_19964, double e_19965, Value world_18575) { Globals& G = *now_; if (missing(e_19965)) e_19965 = 0.0; 
return ({ double t36634 = (0.55 * num(({ const Value t36632[] = {get(world_18575, NM(106), SITE(23480)), Value((985.0 + e_19965)), Value((num(X_19964) / 7.0))}; call(G.noise_227, undefined, t36632, uint32_t(3)); }))); (t36634 + (0.3 * num(({ const Value t36633[] = {get(world_18575, NM(106), SITE(23481)), Value((990.0 + e_19965)), Value((num(X_19964) / 2.3))}; call(G.noise_227, undefined, t36633, uint32_t(3)); })))); });
}
// climb 58570
double f2194(double z_20483, Box* PY_18610, Value world_18575, Value X3_20477, Value H02_20478, Box* PX_18609, Value X_20475, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586, Box* carX_18604, Box* s2_18596) { 
return ({ double t37979 = ({ double t37977 = f2217(({ const Value t37975 = world_18575; ({ const Value t37976[] = {X3_20477}; invoke(t37975, NM(40), SITE(24292), t37976, uint32_t(1)); }); }), Value(z_20483), yh_18606, H0_18603, f3_18594, dz_18586); (t37977 - f2217(H02_20478, Value(z_20483), yh_18606, H0_18603, f3_18594, dz_18586)); }); std::atan2(t37979, ({ Value t37978 = f2216(X3_20477, Value(z_20483), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37978) - num(f2216(X_20475, Value(z_20483), carX_18604, s2_18596, f3_18594, dz_18586))); })); });
}
// function 55710
Value w2294(const Call& c) { (void)c;   const Value R22_20976 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_20980 = num(c.fn->held_()[4]); const double q2_20981 = num(c.fn->held_()[5]);  Value k2_20993 = c[0]; Value way3_20994 = c[1]; 
return (truthy(f2291(Value((num(k2_20993) - num(way3_20994))), R22_20976, land_18591, n3_20940, f3_18594, u2_20980, q2_20981)) ? f2293(k2_20993, way3_20994, u2_20980, q2_20981) : Value(1.0));
}
// laneZ3 58393
Value f2317(Value o_21129, Value world_18575) { 
return ({ const Value t38945 = world_18575; ({ const Value t38946[] = {get(o_21129, NM(77), SITE(24825)), get(o_21129, NM(53), SITE(24826)), get(o_21129, NM(114), SITE(24827))}; invoke(t38945, NM(108), SITE(24828), t38946, uint32_t(3)); }); });
}
Value w2317(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; return Value(f2317(c[0], world_18575)); }
// function 59130
Value w2349(const Call& c) { (void)c;     Value q2_21315 = c[0]; 
return get(q2_21315, NM(64), SITE(25191));
}
// long5 60689
Value f2378(double a2_21464, double w2_21465, double H6_21466, double R3_21467, Value wall4_21468, Value roof4_21469, Value walls2_21443, Value dim12_21438, Value css12_21432, Value mixc16_21433, Value K_21426, Value o_21430, Value L3_21434, Value c2_21431, Value X_21440, Value Yb_21441, Value x_21427, Value m3_21429, Value y_21428) { 
(void)({ const Value t39660 = walls2_21443; ({ const Value t39661[] = {listed({Value(a2_21464), Value(w2_21465), Value(H6_21466), Value(0.0)})}; invoke(t39660, NM(2), SITE(25389), t39661, uint32_t(1)); }); });
(void)({ Value t39662 = listed({listed({Value(a2_21464), Value(0.0)}), listed({Value(a2_21464), Value(H6_21466)}), listed({Value((a2_21464 + w2_21465)), Value(H6_21466)}), listed({Value((a2_21464 + w2_21465)), Value(0.0)})}); f2376(t39662, f2372(wall4_21468, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
(void)({ Value t39663 = listed({listed({Value((a2_21464 - 0.6)), Value((H6_21466 - 0.1))}), listed({Value((a2_21464 + 1.4)), Value((H6_21466 + R3_21467))}), listed({Value(((a2_21464 + w2_21465) - 1.4)), Value((H6_21466 + R3_21467))}), listed({Value(((a2_21464 + w2_21465) + 0.6)), Value((H6_21466 - 0.1))})}); f2376(t39663, f2373(roof4_21469, K_21426, dim12_21438, css12_21432, mixc16_21433, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
return undefined;
}
// faint 62496
Value f2415(Value f3_21727, Value steep2_21724, Value c2_21720) { 
if (less(steep2_21724, Value(0.02), 0)) {
return undefined;
}
Value was_21728 = get(c2_21720, NM(45), SITE(25791));
(void)({ const double t40236 = (num(was_21728) * num(steep2_21724)); set(c2_21720, NM(45), Value(t40236), SITE(25792)); t40236; });
(void)call(f3_21727, undefined, nullptr, uint32_t(0));
(void)({ const Value t40237 = was_21728; set(c2_21720, NM(45), t40237, SITE(25793)); t40237; });
return undefined;
}
// function 64023
Value w2463(const Call& c) { (void)c;   const Value c2_22015 = c.fn->held_()[0];  const Value t40894 = listOf(c[0]); Value x_22031 = element(t40894, 0.0); Value y_22032 = element(t40894, 1.0); Value e_22033 = c[1]; 
return ({ const Value t40895 = c2_22015; const Value t40896 = element(t40895, (truthy(e_22033) ? TX(102) : TX(103))); ({ const Value t40897[] = {x_22031, y_22032}; call(t40896, t40895, t40897, uint32_t(2)); }); });
}
// halo3 69214
Value f2571(Value K_22782) { Globals& G = *now_; 
double v_22783 = ({ Value t42462 = get(get(K_22782, NM(171), SITE(27063)), NM(203), SITE(27064)); (num(t42462) * num(({ const Value t42460 = get(K_22782, NM(119), SITE(27065)); ({ const Value t42461[] = {get(K_22782, NM(77), SITE(27066)), call(G.LIGHTS_2103, undefined, nullptr, uint32_t(0))}; invoke(t42460, NM(302), SITE(27067), t42461, uint32_t(2)); }); }))); });
if ((v_22783 < 0.03)) {
return undefined;
}
const Value t42463 = K_22782; needObject(t42463); Value c2_22784 = get(t42463, NM(128), SITE(27068)); Value L3_22785 = get(t42463, NM(171), SITE(27069)); Value y_22786 = ({ const Value t42464 = K_22782; ({ const Value t42465[] = {({ const Value t42466 = get(K_22782, NM(119), SITE(27070)); ({ const Value t42467[] = {get(K_22782, NM(77), SITE(27071))}; invoke(t42466, NM(40), SITE(27072), t42467, uint32_t(1)); }); }), Value(900.0)}; invoke(t42464, NM(297), SITE(27073), t42465, uint32_t(2)); }); }); double H6_22787 = (truthy(get(get(K_22782, NM(82), SITE(27076)), NM(182), SITE(27077))) ? (num(get(get(K_22782, NM(82), SITE(27074)), NM(182), SITE(27075))) * 0.42) : 340.0); Value g_22788 = ({ const Value t42468 = c2_22784; ({ const Value t42469[] = {Value(0.0), Value((num(y_22786) - H6_22787)), Value(0.0), y_22786}; invoke(t42468, NM(265), SITE(27078), t42469, uint32_t(4)); }); });
(void)({ const Value t42470 = g_22788; ({ const Value t42471[] = {Value(0.0), ({ const Value t42472 = K_22782; ({ const Value t42473[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t42472, NM(233), SITE(27079), t42473, uint32_t(2)); }); })}; invoke(t42470, NM(43), SITE(27080), t42471, uint32_t(2)); }); });
(void)({ const Value t42474 = g_22788; ({ const Value t42475[] = {Value(0.55), ({ const Value t42476 = K_22782; ({ const Value t42477[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_22783))}; invoke(t42476, NM(233), SITE(27081), t42477, uint32_t(2)); }); })}; invoke(t42474, NM(43), SITE(27082), t42475, uint32_t(2)); }); });
(void)({ const Value t42478 = g_22788; ({ const Value t42479[] = {Value(1.0), ({ const Value t42480 = K_22782; ({ const Value t42481[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_22783))}; invoke(t42480, NM(233), SITE(27083), t42481, uint32_t(2)); }); })}; invoke(t42478, NM(43), SITE(27084), t42479, uint32_t(2)); }); });
(void)({ const Value t42482 = g_22788; set(c2_22784, NM(25), t42482, SITE(27085)); t42482; });
(void)({ const Value t42483 = c2_22784; ({ const Value t42484[] = {get(get(K_22782, NM(82), SITE(27086)), NM(7), SITE(27087)), Value((num(y_22786) - H6_22787)), Value(({ Value t42485 = get(K_22782, NM(300), SITE(27088)); (num(t42485) - num(get(get(K_22782, NM(82), SITE(27089)), NM(7), SITE(27090)))); })), Value((H6_22787 + 4.0))}; invoke(t42483, NM(44), SITE(27091), t42484, uint32_t(4)); }); });
(void)({ L3_22785; undefined; });
return undefined;
}
// tank2 70032
Value f2602(Value K_22957, Value P14_22958, Value mat5_22959, double x_22960, double up6_22961) { Globals& G = *now_; if (missing(up6_22961)) up6_22961 = 1.6; 
(void)({ const Value t42863 = P14_22958; ({ const Value t42864[] = {listed({listed({listed({Value((x_22960 - 0.7)), Value(0.0)}), listed({Value((x_22960 - 0.6)), Value(up6_22961)})}), listed({listed({Value((x_22960 + 0.7)), Value(0.0)}), listed({Value((x_22960 + 0.6)), Value(up6_22961)})}), listed({listed({Value((x_22960 - 0.7)), Value(0.1)}), listed({Value((x_22960 + 0.6)), Value(up6_22961)})})}), ({ const Value t42865[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_22959, undefined, t42865, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_22958, NM(235), SITE(27347))))))}; invoke(t42863, NM(246), SITE(27348), t42864, uint32_t(3)); }); });
(void)({ const Value t42866 = P14_22958; ({ const Value t42867[] = {listed({listed({Value((x_22960 - 0.8)), Value(up6_22961)}), listed({Value((x_22960 - 0.8)), Value((up6_22961 + 1.5))}), listed({Value((x_22960 - 0.5)), Value((up6_22961 + 1.8))}), listed({Value((x_22960 + 0.5)), Value((up6_22961 + 1.8))}), listed({Value((x_22960 + 0.8)), Value((up6_22961 + 1.5))}), listed({Value((x_22960 + 0.8)), Value(up6_22961)})}), ({ const Value t42868[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_22959, undefined, t42868, uint32_t(1)); })}; invoke(t42866, NM(245), SITE(27349), t42867, uint32_t(2)); }); });
if (truthy(({ const Value t42869[] = {P14_22958}; call(G.all2_2156, undefined, t42869, uint32_t(1)); }))) {
(void)({ const Value t42870 = P14_22958; ({ const Value t42871[] = {listed({listed({listed({Value((x_22960 - 0.8)), Value((up6_22961 + 0.5))}), listed({Value((x_22960 + 0.8)), Value((up6_22961 + 0.5))})}), listed({listed({Value((x_22960 - 0.8)), Value((up6_22961 + 1.0))}), listed({Value((x_22960 + 0.8)), Value((up6_22961 + 1.0))})})}), ({ const Value t42872 = K_22957; ({ const Value t42873[] = {G.BLACK9_2151, Value(0.2)}; invoke(t42872, NM(233), SITE(27350), t42873, uint32_t(2)); }); }), Value(0.7)}; invoke(t42870, NM(246), SITE(27351), t42871, uint32_t(3)); }); });
}
return undefined;
}
// function 71655
Value w2632(const Call& c) { (void)c;   const double W8_23145 = num(c.fn->held_()[0]);  Value __23166 = c[0]; Value e_23167 = c[1]; 
return listed({listed({Value(((W8_23145 * num(e_23167)) / 12.0)), Value(3.3)}), listed({Value(((W8_23145 * num(e_23167)) / 12.0)), Value(4.2)})});
}
// function 71672
Value w2637(const Call& c) { Globals& G = *now_; (void)c;   const double X_23189 = num(c.fn->held_()[0]);  Value q2_23194 = c[0]; 
return Value(((equal(get(q2_23194, NM(56), SITE(27650)), TX(172)) && less(get(q2_23194, NM(108), SITE(27651)), Value(90.0), 0)) && ({ double t43381 = std::fabs(((X_23189 + 5.0) - num(get(q2_23194, NM(77), SITE(27652))))); less(Value(t43381), add(({ const Value t43380 = ({ Value t43379 = G.ROOM5_2193; element(t43379, get(q2_23194, NM(85), SITE(27653))); }); !t43380.none() ? t43380 : Value(16.0); }), Value(5.0)), 0); })));
}
// function 71699
Value w2643(const Call& c) { (void)c;     Value q2_23238 = c[0]; 
return Value((truthy(get(q2_23238, NM(421), SITE(27742))) ? 1.0 : 0.0));
}
// function 71713
Value w2644(const Call& c) { (void)c;     Value q2_23243 = c[0]; 
return element(q2_23243, 1.0);
}
// isTea 73297
bool f2724(double X_23902, bool tea2_23886, Value world_23880) { 
return (tea2_23886 && less(({ const Value t44776 = world_23880; ({ const Value t44777[] = {Value(X_23902), Value(function(w2725, "", 1, {}, 2))}; invoke(t44776, NM(302), SITE(28549), t44777, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 73551
Value w2751(const Call& c) { (void)c;     Value q2_24119 = c[0]; 
return Value((truthy(get(q2_24119, NM(1292), SITE(28845))) ? 1.0 : 0.0));
}
// dome3 75521
Value f2786(double y02_24468, double y12_24469, double k_24470, Value col_24471, Value P14_24446, double a2_24447, double w_24458, Value h4_24448, bool fine_24453) { Globals& G = *now_; 
return ({ const Value t46044 = P14_24446; ({ const Value t46045[] = {listed({listed({Value((a2_24447 - (w_24458 * k_24470))), Value((num(h4_24448) * y02_24468))}), listed({Value((a2_24447 - ((w_24458 * k_24470) * 0.96))), Value((num(h4_24448) * num(({ const Value t46046[] = {Value(y02_24468), Value(y12_24469), Value(0.5)}; call(G.mix3_223, undefined, t46046, uint32_t(3)); })))), Value((a2_24447 - ((w_24458 * k_24470) * 0.34))), Value((num(h4_24448) * num(({ const Value t46047[] = {Value(y02_24468), Value(y12_24469), Value(0.82)}; call(G.mix3_223, undefined, t46047, uint32_t(3)); }))))}), listed({Value((a2_24447 - (w_24458 * 0.035))), Value((num(h4_24448) * y12_24469))}), listed({Value((a2_24447 + (w_24458 * 0.035))), Value((num(h4_24448) * y12_24469))}), listed({Value((a2_24447 + ((w_24458 * k_24470) * 0.34))), Value((num(h4_24448) * num(({ const Value t46048[] = {Value(y02_24468), Value(y12_24469), Value(0.82)}; call(G.mix3_223, undefined, t46048, uint32_t(3)); }))))}), listed({Value((a2_24447 + ((w_24458 * k_24470) * 0.96))), Value((num(h4_24448) * num(({ const Value t46049[] = {Value(y02_24468), Value(y12_24469), Value(0.5)}; call(G.mix3_223, undefined, t46049, uint32_t(3)); })))), Value((a2_24447 + (w_24458 * k_24470))), Value((num(h4_24448) * y02_24468))})}), col_24471, Value(fine_24453)}; invoke(t46044, NM(481), SITE(29285), t46045, uint32_t(3)); }); });
}
// rr2 75976
Value f2822(Value n3_24822, Value K_24741, double i_24745, Box* e_24819) { Globals& G = *now_; 
return ({ const Value t46858[] = {get(get(K_24741, NM(119), SITE(29694)), NM(106), SITE(29695)), add(Value(2100.0), n3_24822), add(Value((i_24745 * 5.0)), e_24819->v)}; call(G.hash_226, undefined, t46858, uint32_t(3)); });
}
Value w2822(const Call& c) { (void)c; const Value K_24741 = c.fn->held_()[0]; const double i_24745 = num(c.fn->held_()[1]); Box* e_24819 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2822(c[0], K_24741, i_24745, e_24819)); }
// function 76057
Value w2830(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24884 = num(c.fn->held_()[0]); const double D9_24886 = num(c.fn->held_()[1]);  Value __24890 = c[0]; Value e_24891 = c[1]; 
return listed({Value((((-h4_24884) + 5.0) + ((num(e_24891) * (G.STOPS_2335 - 10.0)) / 7.0))), Value((D9_24886 + 5.0))});
}
// shophouse 80198
Value f2885(Value K_25337, Value i_25338, Value X_25339, Value m3_25340) { Globals& G = *now_; 
Value sd_25341 = get(get(K_25337, NM(119), SITE(30241)), NM(106), SITE(30242)); double G16_25342 = 4.4; double b_25343 = std::floor((num(i_25338) / 5.0)); Value P14_25346 = ({ const Value t47880[] = {K_25337, ({ const Value t47881 = K_25337; ({ const Value t47882[] = {X_25339, Value(60.0)}; invoke(t47881, NM(296), SITE(30243), t47882, uint32_t(2)); }); }), add(({ const Value t47883 = K_25337; ({ const Value t47884[] = {({ const Value t47885 = get(K_25337, NM(119), SITE(30244)); ({ const Value t47886[] = {add(X_25339, Value(2.0))}; invoke(t47885, NM(40), SITE(30245), t47886, uint32_t(1)); }); }), Value(60.0)}; invoke(t47883, NM(297), SITE(30246), t47884, uint32_t(2)); }); }), Value(2.0)), m3_25340, ({ const Value t47887 = K_25337; ({ const Value t47888[] = {get(K_25337, NM(48), SITE(30247)), Value(0.7)}; invoke(t47887, NM(233), SITE(30248), t47888, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t47880, uint32_t(5)); }); Value mat5_25347 = ({ const Value t47889[] = {K_25337}; call(G.near6_2238, undefined, t47889, uint32_t(1)); }); const Value t47890 = K_25337; needObject(t47890); Value L3_25348 = get(t47890, NM(171), SITE(30249)); double fl_25349 = (2.0 + double(i32((num(f2886(1.0, sd_25341, b_25343)) * 2.6)) | i32(0.0))); bool old3_25350 = less(f2886(2.0, sd_25341, b_25343), Value(0.5), 0); double h4_25351 = 3.4; double top2_25352 = (3.9 + ((fl_25349 - 1.0) * h4_25351)); Value wall4_25353 = ({ const Value t47891[] = {(less(f2887(1.0, sd_25341, i_25338), Value(0.8), 0) ? ({ Value t47892 = (old3_25350 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t47892, double(i32((num(f2886(3.0, sd_25341, b_25343)) * 3.0)) | i32(0.0))); }) : ({ Value t47893 = G.WASH_2281; element(t47893, double(i32((num(f2887(2.0, sd_25341, i_25338)) * 8.0)) | i32(0.0))); }))}; call(mat5_25347, undefined, t47891, uint32_t(1)); }); Value trim_25354 = ({ const Value t47894[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_25347, undefined, t47894, uint32_t(1)); }); Value t_25355 = get(K_25337, NM(102), SITE(30250)); bool open11_25356 = (less(t_25355, add(Value(5.6), f2887(3.0, sd_25341, i_25338)), 1) && less(t_25355, Value((20.4 + (2.4 * num(f2887(4.0, sd_25341, i_25338))))), 0)); Value dark5_25357 = ({ const Value t47895[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_25347, undefined, t47895, uint32_t(1)); }); bool big3_25358 = less(m3_25340, Value(5.0), 1);
(void)({ const Value t47896 = P14_25346; ({ const Value t47897[] = {Value(0.0), Value(0.0), Value(G16_25342), Value(top2_25352), wall4_25353}; invoke(t47896, NM(82), SITE(30251), t47897, uint32_t(5)); }); });
if (old3_25350) {
{
(void)({ const Value t47898 = P14_25346; ({ const Value t47899[] = {listed({listed({Value((-0.2)), Value(top2_25352)}), listed({Value(0.1), Value((top2_25352 + 1.7))}), listed({Value((G16_25342 - 0.1)), Value((top2_25352 + 1.7))}), listed({Value((G16_25342 + 0.2)), Value(top2_25352)})}), ({ const Value t47900[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_25347, undefined, t47900, uint32_t(1)); })}; invoke(t47898, NM(245), SITE(30252), t47899, uint32_t(2)); }); });
(void)({ const Value t47901 = P14_25346; ({ const Value t47902[] = {Value((-0.1)), Value((top2_25352 - 0.2)), Value((G16_25342 + 0.2)), Value(0.26), trim_25354}; invoke(t47901, NM(82), SITE(30253), t47902, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47903 = P14_25346; ({ const Value t47904[] = {Value((-0.05)), Value((top2_25352 - 0.1)), Value((G16_25342 + 0.1)), Value(0.9), trim_25354}; invoke(t47903, NM(82), SITE(30254), t47904, uint32_t(5)); }); });
if (less(f2887(5.0, sd_25341, i_25338), Value(0.4), 0)) {
{
(void)({ const Value t47905 = P14_25346; ({ const Value t47906[] = {Value(0.7), Value((top2_25352 + 0.8)), Value(2.4), Value(2.0), wall4_25353}; invoke(t47905, NM(82), SITE(30255), t47906, uint32_t(5)); }); });
(void)({ const Value t47907 = P14_25346; ({ const Value t47908[] = {listed({listed({Value(0.3), Value((top2_25352 + 2.7))}), listed({Value(0.3), Value((top2_25352 + 2.95))}), listed({Value(3.6), Value((top2_25352 + 3.3))}), listed({Value(3.6), Value((top2_25352 + 3.05))})}), ({ const Value t47909[] = {({ Value t47910 = G.TIN2_2279; element(t47910, double(i32((num(f2887(6.0, sd_25341, i_25338)) * 5.0)) | i32(0.0))); })}; call(mat5_25347, undefined, t47909, uint32_t(1)); })}; invoke(t47907, NM(245), SITE(30256), t47908, uint32_t(2)); }); });
}
} else {
if (less(f2887(5.0, sd_25341, i_25338), Value(0.7), 0)) {
{
(void)({ const Value t47911 = P14_25346; ({ const Value t47912[] = {Value(2.9), Value((top2_25352 + 1.8)), Value(0.55), ({ const Value t47913[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25347, undefined, t47913, uint32_t(1)); })}; invoke(t47911, NM(231), SITE(30257), t47912, uint32_t(4)); }); });
(void)({ const Value t47914 = P14_25346; ({ const Value t47915[] = {Value(2.35), Value((top2_25352 + 0.8)), Value(1.1), Value(1.0), ({ const Value t47916[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_25347, undefined, t47916, uint32_t(1)); })}; invoke(t47914, NM(82), SITE(30258), t47915, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_25361 = 1.0;
for (; (f3_25361 < fl_25349); (f3_25361 = (f3_25361 + 1.0))) {
{
double y_25362 = (3.9 + ((f3_25361 - 1.0) * h4_25351));
if (old3_25350) {
{
for (Walk t47918(listed({Value(0.5), Value(2.5)})); t47918.next();) { Value a2_25363 = t47918.now();
{
(void)({ const Value t47919 = P14_25346; ({ const Value t47920[] = {listed({listed({a2_25363, Value((y_25362 + 0.5))}), listed({a2_25363, Value((y_25362 + 1.9))}), listed({a2_25363, Value((y_25362 + 2.5)), add(a2_25363, Value(0.7)), Value((y_25362 + 2.5))}), listed({add(a2_25363, Value(1.4)), Value((y_25362 + 2.5)), add(a2_25363, Value(1.4)), Value((y_25362 + 1.9))}), listed({add(a2_25363, Value(1.4)), Value((y_25362 + 0.5))})}), ({ const Value t47921[] = {K_25337, ({ const Value t47922[] = {i_25338, Value(f3_25361), Value(double(i32(num(a2_25363)) | i32(0.0)))}; call(G.hash_226, undefined, t47922, uint32_t(3)); })}; call(G.pane3_2240, undefined, t47921, uint32_t(2)); })}; invoke(t47919, NM(481), SITE(30259), t47920, uint32_t(2)); }); });
(void)({ const Value t47923 = P14_25346; ({ const Value t47924[] = {Value((num(a2_25363) - 0.34)), Value((y_25362 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47925[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25347, undefined, t47925, uint32_t(1)); })}; invoke(t47923, NM(82), SITE(30260), t47924, uint32_t(5)); }); });
(void)({ const Value t47926 = P14_25346; ({ const Value t47927[] = {add(a2_25363, Value(1.4)), Value((y_25362 + 0.5)), Value(0.34), Value(1.5), ({ const Value t47928[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_25347, undefined, t47928, uint32_t(1)); })}; invoke(t47926, NM(82), SITE(30261), t47927, uint32_t(5)); }); });
}
}
(void)({ const Value t47929 = P14_25346; ({ const Value t47930[] = {Value(0.0), Value((y_25362 - 0.12)), Value(G16_25342), Value(0.22), trim_25354}; invoke(t47929, NM(82), SITE(30262), t47930, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47931 = P14_25346; ({ const Value t47932[] = {Value(0.35), Value((y_25362 + 0.1)), Value((G16_25342 - 0.7)), Value(2.5), ({ const Value t47933[] = {K_25337, ({ const Value t47934[] = {i_25338, Value(f3_25361), Value(3.0)}; call(G.hash_226, undefined, t47934, uint32_t(3)); })}; call(G.pane3_2240, undefined, t47933, uint32_t(2)); })}; invoke(t47931, NM(82), SITE(30263), t47932, uint32_t(5)); }); });
(void)({ const Value t47935 = P14_25346; ({ const Value t47936[] = {listed({listed({listed({Value(1.6), Value((y_25362 + 0.1))}), listed({Value(1.6), Value((y_25362 + 2.6))})}), listed({listed({Value(2.9), Value((y_25362 + 0.1))}), listed({Value(2.9), Value((y_25362 + 2.6))})})}), dark5_25357, Value(1.0)}; invoke(t47935, NM(246), SITE(30264), t47936, uint32_t(3)); }); });
(void)({ const Value t47937 = P14_25346; ({ const Value t47938[] = {Value((-0.02)), Value((y_25362 - 0.15)), Value((G16_25342 + 0.04)), Value(0.25), trim_25354}; invoke(t47937, NM(82), SITE(30265), t47938, uint32_t(5)); }); });
Value l_25364 = listed({listed({listed({Value(0.0), Value((y_25362 + 1.0))}), listed({Value(G16_25342), Value((y_25362 + 1.0))})})});
if (big3_25358) {
{ double e_25365 = 0.0;
for (; (e_25365 < 8.0); (e_25365 = (e_25365 + 1.0))) {
(void)({ const Value t47940 = l_25364; ({ const Value t47941[] = {listed({listed({Value((0.2 + (e_25365 * 0.57))), Value((y_25362 + 0.1))}), listed({Value((0.2 + (e_25365 * 0.57))), Value((y_25362 + 1.0))})})}; invoke(t47940, NM(2), SITE(30266), t47941, uint32_t(1)); }); });
} }
}
(void)({ const Value t47942 = P14_25346; ({ const Value t47943[] = {l_25364, (less(f2887(7.0, sd_25341, i_25338), Value(0.5), 0) ? trim_25354 : dark5_25357), Value(0.9)}; invoke(t47942, NM(246), SITE(30267), t47943, uint32_t(3)); }); });
if (less(f2887((8.0 + f3_25361), sd_25341, i_25338), Value(0.4), 0)) {
(void)({ Value t47944 = made(SHAPE(450), {K_25337, P14_25346, mat5_25347, i_25338}); f2678(t47944, 2.0, (y_25362 + 2.2), 2.4, 4.0, G.CLOTHS_2204, 0.7); });
}
}
}
if (less(f2887((14.0 + f3_25361), sd_25341, i_25338), Value(0.35), 0)) {
(void)({ const Value t47945 = P14_25346; ({ const Value t47946[] = {Value((G16_25342 - 0.95)), Value((y_25362 + 0.2)), Value(0.75), Value(0.5), ({ const Value t47947[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_25347, undefined, t47947, uint32_t(1)); })}; invoke(t47945, NM(82), SITE(30268), t47946, uint32_t(5)); }); });
}
}
} }
if (open11_25356) {
{
(void)({ const Value t47948 = P14_25346; ({ const Value t47949[] = {Value(0.2), Value(0.05), Value((G16_25342 - 0.4)), Value(2.9), ({ const Value t47950 = K_25337; ({ const Value t47951[] = {({ const Value t47952 = K_25337; ({ const Value t47953[] = {({ const Value t47954 = L3_25348; ({ const Value t47955[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t47954, NM(267), SITE(30269), t47955, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_25348, NM(203), SITE(30270)))))}; invoke(t47952, NM(234), SITE(30271), t47953, uint32_t(3)); }); })}; invoke(t47950, NM(233), SITE(30272), t47951, uint32_t(1)); }); })}; invoke(t47948, NM(82), SITE(30273), t47949, uint32_t(5)); }); });
double g_25366 = double(i32((num(f2887(20.0, sd_25341, i_25338)) * 3.0)) | i32(0.0));
{ double e_25367 = 0.0;
for (; (e_25367 < 5.0); (e_25367 = (e_25367 + 1.0))) {
if ((g_25366 == 0.0)) {
(void)({ const Value t47957 = P14_25346; ({ const Value t47958[] = {Value((0.4 + (e_25367 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t47959[] = {i_25338, Value(e_25367), Value(5.0)}; call(G.hash_226, undefined, t47959, uint32_t(3)); }))))), ({ const Value t47960[] = {({ Value t47961 = G.FRUITS_2415; element(t47961, Jmod(double(i32(num(add(Value((e_25367 * 3.0)), i_25338))) & i32(63.0)), 7.0)); })}; call(mat5_25347, undefined, t47960, uint32_t(1)); }), Value(false)}; invoke(t47957, NM(82), SITE(30274), t47958, uint32_t(6)); }); });
} else {
if ((g_25366 == 1.0)) {
(void)({ const Value t47962 = P14_25346; ({ const Value t47963[] = {listed({listed({listed({Value((0.5 + (e_25367 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_25367 * 0.8))), Value(2.2)})})}), ({ const Value t47964[] = {({ Value t47965 = G.CLOTHS_2204; element(t47965, Jmod(double(i32(num(add(Value((e_25367 * 2.0)), i_25338))) & i32(63.0)), 10.0)); })}; call(mat5_25347, undefined, t47964, uint32_t(1)); }), Value((0.34 * num(m3_25340)))}; invoke(t47962, NM(246), SITE(30275), t47963, uint32_t(3)); }); });
} else {
if ((e_25367 < 3.0)) {
{
(void)({ const Value t47966 = P14_25346; ({ const Value t47967[] = {Value((0.6 + (e_25367 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t47968[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_25347, undefined, t47968, uint32_t(1)); }), Value(false)}; invoke(t47966, NM(82), SITE(30276), t47967, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2887(21.0, sd_25341, i_25338), Value(0.6), 0)) {
(void)({ const Value t47969 = K_25337; ({ const Value t47970[] = {({ Value t47971 = add(X_25339, Value(1.2)); add(t47971, Value((2.0 * num(f2887(22.0, sd_25341, i_25338))))); }), Value(60.0), ({ Obj* t47972 = object(3); copyInto(t47972, ({ const Value t47973 = K_25337; ({ const Value t47974[] = {Value(double(i32(num(i_25338)) & i32(4095.0)))}; invoke(t47973, NM(353), SITE(30277), t47974, uint32_t(1)); }); })); t47972->put(NM(113), (less(f2887(23.0, sd_25341, i_25338), Value(0.5), 0) ? TX(866) : TX(61))); t47972->put(NM(114), Value((less(f2887(24.0, sd_25341, i_25338), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47972}; })}; invoke(t47969, NM(125), SITE(30278), t47970, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47975 = P14_25346; ({ const Value t47976[] = {Value(0.2), Value(0.05), Value((G16_25342 - 0.4)), Value(2.9), ({ const Value t47977[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_25347, undefined, t47977, uint32_t(1)); })}; invoke(t47975, NM(82), SITE(30279), t47976, uint32_t(5)); }); });
if (big3_25358) {
(void)({ const Value t47978 = P14_25346; ({ const Value t47979[] = {({ const Value t47980 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t47981[] = {Value(function(w2888, "", 1, {Value(G16_25342)}, 2))}; invoke(t47980, NM(16), SITE(30280), t47981, uint32_t(1)); }); }), ({ const Value t47982 = K_25337; ({ const Value t47983[] = {G.BLACK10_2202, Value(0.2)}; invoke(t47982, NM(233), SITE(30281), t47983, uint32_t(2)); }); }), Value(0.6)}; invoke(t47978, NM(246), SITE(30282), t47979, uint32_t(3)); }); });
}
}
}
if (less(f2887(25.0, sd_25341, i_25338), Value(0.82), 0)) {
{
Value w_25369 = ({ Value t47984 = G.KHMER_2424; element(t47984, Jmod((Jmod((num(i_25338) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_25370 = ({ Value t47985 = G.TILE3_2416; element(t47985, double(i32((num(f2887(26.0, sd_25341, i_25338)) * 5.0)) | i32(0.0))); });
(void)({ const Value t47986 = P14_25346; ({ const Value t47987[] = {Value(0.1), Value(3.02), Value((G16_25342 - 0.2)), Value(1.24), ({ const Value t47988[] = {q22_25370}; call(mat5_25347, undefined, t47988, uint32_t(1)); })}; invoke(t47986, NM(82), SITE(30283), t47987, uint32_t(5)); }); });
(void)({ const Value t47989 = P14_25346; ({ const Value t47990[] = {element(w_25369, 0.0), Value((G16_25342 / 2.0)), Value(3.62), Value(0.56), ({ const Value t47991 = K_25337; ({ const Value t47992[] = {({ const Value t47993 = K_25337; ({ const Value t47994[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_25348, NM(203), SITE(30284))}; invoke(t47993, NM(234), SITE(30285), t47994, uint32_t(3)); }); }), Value(0.97)}; invoke(t47991, NM(233), SITE(30286), t47992, uint32_t(2)); }); })}; invoke(t47989, NM(37), SITE(30287), t47990, uint32_t(5)); }); });
if (less(m3_25340, Value(5.0), 1)) {
(void)({ const Value t47995 = P14_25346; ({ const Value t47996[] = {element(w_25369, 1.0), Value((G16_25342 / 2.0)), Value(3.14), Value(0.3), ({ const Value t47997 = K_25337; ({ const Value t47998[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t47997, NM(233), SITE(30288), t47998, uint32_t(2)); }); })}; invoke(t47995, NM(37), SITE(30289), t47996, uint32_t(5)); }); });
}
if ((less(f2887(27.0, sd_25341, i_25338), Value(0.4), 0) && less(get(L3_25348, NM(203), SITE(30290)), Value(0.02), 1))) {
(void)({ const Value t47999[] = {K_25337, P14_25346, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G16_25342 - 0.1)), Value(3.02)}), listed({Value((G16_25342 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t48001 = G.NEON3_2236; element(t48001, ({ Value t48000 = G.COLS3_2237; element(t48000, double(i32((num(f2887(28.0, sd_25341, i_25338)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_25356 ? 1.0 : 0.2))}; call(G.tube4_2243, undefined, t47999, uint32_t(6)); });
}
}
}
if (less(f2887(29.0, sd_25341, i_25338), Value(0.5), 0)) {
(void)({ const Value t48002 = P14_25346; ({ const Value t48003[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G16_25342 + 0.2)), Value(2.3)}), listed({Value((G16_25342 + 0.1)), Value(2.95)})}), ({ const Value t48004[] = {({ Value t48005 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t48005, double(i32((num(f2887(30.0, sd_25341, i_25338)) * 4.0)) | i32(0.0))); })}; call(mat5_25347, undefined, t48004, uint32_t(1)); })}; invoke(t48002, NM(245), SITE(30291), t48003, uint32_t(2)); }); });
}
if ((old3_25350 && less(f2887(31.0, sd_25341, i_25338), Value(0.3), 0))) {
(void)({ const Value t48006 = P14_25346; ({ const Value t48007[] = {({ const Value t48008[] = {Value(double(i32(num(i_25338)) & i32(255.0))), Value((G16_25342 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t48008, uint32_t(7)); }), ({ const Value t48009[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_25347, undefined, t48009, uint32_t(1)); })}; invoke(t48006, NM(245), SITE(30292), t48007, uint32_t(2)); }); });
}
return undefined;
}
// function 83481
Value w2937(const Call& c) { (void)c;   const double a2_25839 = num(c.fn->held_()[0]); const double w_25840 = num(c.fn->held_()[1]);  Value __25875 = c[0]; Value e_25876 = c[1]; 
return listed({listed({Value((a2_25839 + ((num(e_25876) * w_25840) / 4.0))), Value(0.5)}), listed({Value((a2_25839 + ((num(e_25876) * w_25840) / 4.0))), Value(3.1)})});
}
// walkers2 89227
Value f3076(Value K_27053, Value Q2_27054, double z_27055, double v_27056, double G16_27057, double share6_27058, double key7_27059, Value o_27060) { Globals& G = *now_; if (missing(o_27060)) o_27060 = Value(object()); 
if (truthy(get(K_27053, NM(1595), SITE(32572)))) {
return undefined;
}
const Value t51696 = K_27053; needObject(t51696); Value time_27061 = get(t51696, NM(123), SITE(32573)); const Value t51698 = listOf(({ const Value t51697[] = {K_27053, Value(z_27055), Value(3.0)}; call(G.span3_2740, undefined, t51697, uint32_t(3)); })); Value x02_27062 = element(t51698, 0.0); Value x12_27063 = element(t51698, 1.0); double off3_27064 = (v_27056 * num(time_27061)); double dir_27065 = Jsign(v_27056);
{ Box* i_27066 = box(Value((std::floor(((num(x02_27062) - off3_27064) / G16_27057)) - 1.0)));
for (bool t51699 = false;; t51699 = true) { if (t51699) { i_27066 = box(i_27066->v); (i_27066->v = Value((num(i_27066->v) + 1.0)));
 } if (!({ Value t51700 = i_27066->v; less(t51700, Value((std::ceil(((num(x12_27063) - off3_27064) / G16_27057)) + 1.0)), 2); })) break;
{
Value r_27067 = Value(function(w3077, "r", 1, {Q2_27054, Value(key7_27059), Value(reinterpret_cast<uint64_t>(i_27066), 0)}, 2));
if (less(f3077(Value(0.0), Q2_27054, key7_27059, i_27066), Value(share6_27058), 1)) {
continue;
}
double X_27068 = ((num(({ Value t51701 = i_27066->v; add(t51701, Value((0.8 * num(f3077(Value(1.0), Q2_27054, key7_27059, i_27066))))); })) * G16_27057) + off3_27064); double end_27069 = ({ double t51706 = (X_27068 - num(({ const Value t51702 = Q2_27054; ({ const Value t51703[] = {Value(z_27055)}; invoke(t51702, NM(95), SITE(32574), t51703, uint32_t(1)); }); }))); Jmin(t51706, (num(({ const Value t51704 = Q2_27054; ({ const Value t51705[] = {Value(z_27055)}; invoke(t51704, NM(96), SITE(32575), t51705, uint32_t(1)); }); })) - X_27068)); }); Value a2_27070 = ({ const Value t51707[] = {Value(end_27069), Value(8.0), Value(18.0)}; call(G.ease_225, undefined, t51707, uint32_t(3)); });
if (less(a2_27070, Value(0.0), 2)) {
continue;
}
double id_27071 = std::floor((num(f3077(Value(2.0), Q2_27054, key7_27059, i_27066)) * 1000000.0)); Value L3_27072 = (truthy(get(o_27060, NM(91), SITE(32577))) ? ({ const Value t51708 = o_27060; ({ const Value t51709[] = {Value(id_27071), r_27067}; invoke(t51708, NM(91), SITE(32576), t51709, uint32_t(2)); }); }) : f3067(Value(id_27071))); double w_27073 = ({ double t51712 = ((({ double t51710 = (num(time_27061) * std::fabs(v_27056)); (t51710 + (40.0 * num(f3077(Value(3.0), Q2_27054, key7_27059, i_27066)))); }) / 0.72) * M_PI); (t51712 / num(({ const Value t51711 = get(L3_27072, NM(135), SITE(32578)); truthy(t51711) ? t51711 : Value(1.0); }))); }); Value was_27074 = get(get(K_27053, NM(128), SITE(32579)), NM(45), SITE(32580));
(void)({ Value t51714 = get(K_27053, NM(128), SITE(32581)); ({ const double t51713 = (num(was_27074) * num(a2_27070)); set(t51714, NM(45), Value(t51713), SITE(32582)); t51713; }); });
if (({ Value t51716 = f3077(Value(4.0), Q2_27054, key7_27059, i_27066); less(t51716, ({ const Value t51715 = get(o_27060, NM(1604), SITE(32583)); !t51715.none() ? t51715 : Value(0.3); }), 0); })) {
{
Value M7_27076 = (truthy(get(o_27060, NM(91), SITE(32585))) ? ({ const Value t51717 = o_27060; ({ const Value t51718[] = {Value((id_27071 + 7.0)), r_27067}; invoke(t51717, NM(91), SITE(32584), t51718, uint32_t(2)); }); }) : f3067(Value((id_27071 + 7.0))));
(void)({ double t51720 = (X_27068 - (dir_27065 * (0.8 + (0.3 * num(f3077(Value(5.0), Q2_27054, key7_27059, i_27066)))))); f3070(K_27053, Value(t51720), Value((z_27055 + 0.35)), ({ Obj* t51719 = object(4); copyInto(t51719, M7_27076); t51719->put(NM(111), Value(((w_27073 / 0.97) + 1.0))); t51719->put(NM(114), Value(dir_27065)); t51719->put(NM(49), Value(id_27071)); Value{t51719}; }), MISSING); });
}
}
(void)f3070(K_27053, Value(X_27068), Value(z_27055), ({ Obj* t51721 = object(5); copyInto(t51721, L3_27072); t51721->put(NM(111), Value(w_27073)); t51721->put(NM(114), Value(dir_27065)); t51721->put(NM(49), Value(id_27071)); t51721->put(NM(336), get(o_27060, NM(336), SITE(32586))); Value{t51721}; }), MISSING);
if (({ Value t51723 = f3077(Value(6.0), Q2_27054, key7_27059, i_27066); less(t51723, ({ const Value t51722 = get(o_27060, NM(1605), SITE(32587)); !t51722.none() ? t51722 : Value(0.12); }), 0); })) {
(void)f3072(K_27053, (X_27068 + (dir_27065 * 1.3)), (z_27055 - 0.1), dir_27065, w_27073, f3077(Value(7.0), Q2_27054, key7_27059, i_27066));
}
(void)({ const Value t51724 = was_27074; set(get(K_27053, NM(128), SITE(32588)), NM(45), t51724, SITE(32589)); t51724; });
}
} }
return undefined;
}
// house4 89252
Value f3078(Value B12_27077, double w_27078, double h4_27079, double sd_27080, bool rock3_27081, Value n3_27082) { Globals& G = *now_; if (missing(n3_27082)) n3_27082 = Value(0.0); 
Value st4_27084 = ({ Value t51726 = listed({element(G.STONE3_2690, 0.0), element(G.STONE3_2690, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t51726, double(i32((num(f3079(1.0, sd_27080)) * 6.0)) | i32(0.0))); }); Value what_27085 = ({ const Value t51727[] = {G.SHOPS2_2761, n3_27082}; call(G.nameAt_2716, undefined, t51727, uint32_t(2)); }); double a2_27086 = ((-w_27078) / 2.0); double g_27087 = 4.1; Value tint4_27088 = ({ Value t51728 = listed({G.WARM18_2683, G.WARM18_2683, G.COOL2_2684, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t51728, double(i32((num(f3079(3.0, sd_27080)) * 4.0)) | i32(0.0))); }); Value sign4_27089 = ({ Value t51729 = listed({G.TEAL_2686, G.ROSE_2685, G.AMBER_2687, G.WARM18_2683, G.VIOLET_2688, G.COOL2_2684}); element(t51729, double(i32((num(f3079(4.0, sd_27080)) * 6.0)) | i32(0.0))); }); double floors2_27090 = Jround(((h4_27079 - g_27087) / 3.3));
if (less(f3079(5.0, sd_27080), Value(0.3), 0)) {
(void)({ const Value t51730 = B12_27077; ({ const Value t51731[] = {listed({listed({Value(a2_27086), Value(0.0)}), listed({Value(a2_27086), Value((h4_27079 - 3.0))}), listed({Value(a2_27086), Value(h4_27079), Value((a2_27086 + 3.0)), Value(h4_27079)}), listed({Value(((-a2_27086) - 3.0)), Value(h4_27079)}), listed({Value((-a2_27086)), Value(h4_27079), Value((-a2_27086)), Value((h4_27079 - 3.0))}), listed({Value((-a2_27086)), Value(0.0)})}), st4_27084}; invoke(t51730, NM(245), SITE(32591), t51731, uint32_t(2)); }); });
} else {
(void)({ const Value t51732 = B12_27077; ({ const Value t51733[] = {Value(a2_27086), Value(0.0), Value(w_27078), Value(h4_27079), st4_27084}; invoke(t51732, NM(82), SITE(32592), t51733, uint32_t(5)); }); });
}
(void)({ const Value t51734 = B12_27077; ({ const Value t51735[] = {Value((a2_27086 + 0.5)), Value(0.35), Value((w_27078 - 1.0)), Value((g_27087 - 1.0)), ({ const Value t51736 = B12_27077; ({ const Value t51737[] = {tint4_27088, Value(1.0), Value(0.42)}; invoke(t51736, NM(101), SITE(32593), t51737, uint32_t(3)); }); }), Value(0.6)}; invoke(t51734, NM(82), SITE(32594), t51735, uint32_t(6)); }); });
{ double e_27092 = 0.0;
for (; (e_27092 < 3.0); (e_27092 = (e_27092 + 1.0))) {
{
double y_27093 = (0.75 + (e_27092 * 0.72)); double X02_27094 = (a2_27086 + 1.0); double n4_27095 = std::floor(((w_27078 * 0.42) / 0.42));
(void)({ const Value t51739 = B12_27077; ({ const Value t51740[] = {Value(X02_27094), Value((y_27093 - 0.1)), Value((n4_27095 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t51739, NM(82), SITE(32595), t51740, uint32_t(6)); }); });
{ double i_27096 = 0.0;
for (; (i_27096 < n4_27095); (i_27096 = (i_27096 + 1.0))) {
{
if (less(({ const Value t51742[] = {Value(sd_27080), Value(81.0), Value(i_27096), Value(e_27092)}; call(G.hash_226, undefined, t51742, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_27097 = ({ Value t51744 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t51744, double(i32((num(({ const Value t51743[] = {Value(sd_27080), Value(82.0), Value(i_27096), Value(e_27092)}; call(G.hash_226, undefined, t51743, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t51745 = B12_27077; ({ const Value t51746[] = {Value(((X02_27094 + (i_27096 * 0.42)) + 0.04)), Value(y_27093), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t51747[] = {Value(sd_27080), Value(83.0), Value(i_27096), Value(e_27092)}; call(G.hash_226, undefined, t51747, uint32_t(4)); }))))), (truthy(get(B12_27077, NM(115), SITE(32596))) ? ({ const Value t51748[] = {listed({Value(((num(element(q2_27097, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_27097, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_27097, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2763, undefined, t51748, uint32_t(1)); }) : q2_27097), Value(0.0)}; invoke(t51745, NM(82), SITE(32597), t51746, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t51749 = B12_27077; ({ const Value t51750[] = {Value((w_27078 * 0.08)), Value(0.35), Value((w_27078 * 0.22)), Value(1.05), (truthy(get(B12_27077, NM(115), SITE(32598))) ? ({ const Value t51751[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2763, undefined, t51751, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t51749, NM(82), SITE(32599), t51750, uint32_t(6)); }); });
{ double i_27098 = 0.0;
for (; (i_27098 < 4.0); (i_27098 = (i_27098 + 1.0))) {
{
double x_27099 = ((a2_27086 + 1.5) + ((i_27098 * (w_27078 - 3.0)) / 3.0));
(void)({ const Value t51753 = B12_27077; ({ const Value t51754[] = {listed({listed({Value(x_27099), Value((g_27087 - 0.7))}), listed({Value(x_27099), Value((g_27087 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t51753, NM(48), SITE(32600), t51754, uint32_t(3)); }); });
(void)({ const Value t51755 = B12_27077; ({ const Value t51756[] = {Value(x_27099), Value((g_27087 - 1.4)), Value(0.22), ({ const Value t51757 = B12_27077; ({ const Value t51758[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t51757, NM(101), SITE(32601), t51758, uint32_t(3)); }); })}; invoke(t51755, NM(231), SITE(32602), t51756, uint32_t(4)); }); });
if (truthy(get(B12_27077, NM(115), SITE(32603)))) {
(void)({ const Value t51759 = B12_27077; ({ const Value t51760[] = {Value(x_27099), Value((g_27087 - 1.4)), Value(2.2), tint4_27088, Value(0.5)}; invoke(t51759, NM(314), SITE(32604), t51760, uint32_t(5)); }); });
}
}
} }
{ double x_27100 = (a2_27086 + 0.5);
for (; (x_27100 <= ((-a2_27086) - 0.4)); (void)(x_27100 = (x_27100 + ((w_27078 - 1.0) / 4.0)))) {
(void)({ const Value t51762 = B12_27077; ({ const Value t51763[] = {listed({listed({Value(x_27100), Value(0.35)}), listed({Value(x_27100), Value((g_27087 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t51762, NM(48), SITE(32605), t51763, uint32_t(3)); }); });
} }
(void)({ const Value t51764 = B12_27077; ({ const Value t51765[] = {Value(((-a2_27086) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t51766 = B12_27077; ({ const Value t51767[] = {tint4_27088, Value(1.0), Value(0.5)}; invoke(t51766, NM(101), SITE(32606), t51767, uint32_t(3)); }); }), Value(0.7)}; invoke(t51764, NM(82), SITE(32607), t51765, uint32_t(6)); }); });
(void)({ const Value t51768 = B12_27077; ({ const Value t51769[] = {Value(a2_27086), Value((g_27087 - 0.7)), Value(w_27078), Value(0.75), (less(f3079(6.0, sd_27080), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t51770 = sign4_27089; ({ const Value t51771[] = {Value(function(w3080, "", 1, {}, 2))}; invoke(t51770, NM(16), SITE(32608), t51771, uint32_t(1)); }); })), Value(0.4)}; invoke(t51768, NM(82), SITE(32609), t51769, uint32_t(6)); }); });
(void)({ const Value t51772 = B12_27077; ({ const Value t51773[] = {what_27085, Value((a2_27086 + (w_27078 * 0.36))), Value((g_27087 - 0.55)), Value(0.66), (truthy(get(B12_27077, NM(115), SITE(32611))) ? ({ const Value t51774 = sign4_27089; ({ const Value t51775[] = {Value(function(w3081, "", 1, {}, 2))}; invoke(t51774, NM(16), SITE(32610), t51775, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t51772, NM(37), SITE(32612), t51773, uint32_t(5)); }); });
if (less(f3079(7.0, sd_27080), Value(0.5), 0)) {
(void)({ const Value t51776 = B12_27077; ({ const Value t51777[] = {listed({listed({Value((a2_27086 + 0.3)), Value((g_27087 - 0.7))}), listed({Value(((a2_27086 - 0.2) + 0.3)), Value((g_27087 - 1.4))}), listed({Value((a2_27086 + (w_27078 * 0.62))), Value((g_27087 - 1.4))}), listed({Value((a2_27086 + (w_27078 * 0.6))), Value((g_27087 - 0.7))})}), ({ Value t51778 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t51778, double(i32((num(f3079(8.0, sd_27080)) * 3.0)) | i32(0.0))); })}; invoke(t51776, NM(245), SITE(32613), t51777, uint32_t(2)); }); });
}
{ double f3_27103 = 0.0;
for (; (f3_27103 < floors2_27090); (f3_27103 = (f3_27103 + 1.0))) {
{
double y_27104 = ((g_27087 + 0.5) + (f3_27103 * 3.3)); Value k_27105 = f3079((20.0 + f3_27103), sd_27080);
(void)({ const Value t51780 = B12_27077; ({ const Value t51781[] = {Value((a2_27086 + 0.5)), Value(((-a2_27086) - 0.5)), Value(y_27104), Value((y_27104 + 2.7)), Value((2.2 + (1.2 * num(f3079(9.0, sd_27080))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_27080 + (f3_27103 * 5.0))), Value((rock3_27081 ? 0.72 : 0.56))}; invoke(t51780, NM(1606), SITE(32614), t51781, uint32_t(10)); }); });
if (less(k_27105, Value(0.62), 0)) {
{
double X_27106 = (a2_27086 + (w_27078 * (0.06 + (0.3 * num(f3079((30.0 + f3_27103), sd_27080)))))); double W8_27107 = (w_27078 * (0.3 + (0.4 * num(f3079((40.0 + f3_27103), sd_27080)))));
(void)({ const Value t51782 = B12_27077; ({ const Value t51783[] = {Value(X_27106), Value((y_27104 - 0.35)), Value(W8_27107), Value(0.22), element(G.STONE3_2690, 2.0), Value(0.5)}; invoke(t51782, NM(82), SITE(32615), t51783, uint32_t(6)); }); });
(void)({ const Value t51784 = B12_27077; ({ const Value t51785[] = {listed({listed({Value(X_27106), Value((y_27104 + 0.65))}), listed({Value((X_27106 + W8_27107)), Value((y_27104 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t51784, NM(48), SITE(32616), t51785, uint32_t(3)); }); });
{ double e_27108 = 0.0;
for (; (e_27108 <= W8_27107); (void)(e_27108 = (e_27108 + 0.5))) {
(void)({ const Value t51787 = B12_27077; ({ const Value t51788[] = {listed({listed({Value((X_27106 + e_27108)), Value((y_27104 - 0.2))}), listed({Value((X_27106 + e_27108)), Value((y_27104 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t51787, NM(48), SITE(32617), t51788, uint32_t(4)); }); });
} }
if (less(k_27105, Value(0.34), 0)) {
(void)({ const Value t51789 = B12_27077; ({ const Value t51790[] = {Value((X_27106 + 0.1)), Value((y_27104 - 0.15)), Value((W8_27107 * 0.6)), Value(0.8), Value((sd_27080 + f3_27103))}; invoke(t51789, NM(71), SITE(32618), t51790, uint32_t(5)); }); });
} else {
if (less(k_27105, Value(0.5), 0)) {
{
(void)({ const Value t51791 = B12_27077; ({ const Value t51792[] = {listed({listed({Value((X_27106 + 0.3)), Value((y_27104 + 1.5))}), listed({Value(((X_27106 + W8_27107) - 0.3)), Value((y_27104 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t51791, NM(48), SITE(32619), t51792, uint32_t(3)); }); });
{ double e_27109 = 0.0;
for (; (e_27109 < ((W8_27107 / 0.7) - 1.0)); (e_27109 = (e_27109 + 1.0))) {
{
Value q2_27110 = ({ Value t51795 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t51795, double(i32((num(({ const Value t51794[] = {Value(sd_27080), Value(84.0), Value(e_27109), Value(f3_27103)}; call(G.hash_226, undefined, t51794, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t51796 = B12_27077; ({ const Value t51797[] = {Value(((X_27106 + 0.5) + (e_27109 * 0.7))), Value((y_27104 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_27109) & i32(1.0))))), q2_27110, Value(0.0)}; invoke(t51796, NM(82), SITE(32620), t51797, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3079(10.0, sd_27080), Value(0.6), 0)) {
(void)({ const Value t51798 = B12_27077; ({ const Value t51799[] = {Value(a2_27086), Value(h4_27079), Value(w_27078), Value(1.5), Value(sd_27080)}; invoke(t51798, NM(71), SITE(32621), t51799, uint32_t(5)); }); });
} else {
{
(void)({ const Value t51800 = B12_27077; ({ const Value t51801[] = {Value((a2_27086 + 1.0)), Value(h4_27079), Value(2.0), Value(1.4), element(G.METAL2_2691, 0.0)}; invoke(t51800, NM(82), SITE(32622), t51801, uint32_t(5)); }); });
(void)({ const Value t51802 = B12_27077; ({ const Value t51803[] = {listed({listed({Value(((-a2_27086) - 2.0)), Value(h4_27079)}), listed({Value(((-a2_27086) - 2.0)), Value((h4_27079 + 4.0))})}), null}; invoke(t51802, NM(48), SITE(32623), t51803, uint32_t(2)); }); });
}
}
if (less(f3079(11.0, sd_27080), Value(0.4), 0)) {
{
(void)({ const Value t51804 = B12_27077; ({ const Value t51805[] = {Value(((-a2_27086) - 1.1)), Value((g_27087 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_27079 - g_27087) - 2.0))), (truthy(get(B12_27077, NM(115), SITE(32625))) ? ({ const Value t51806[] = {({ const Value t51807 = sign4_27089; ({ const Value t51808[] = {Value(function(w3082, "", 1, {}, 2))}; invoke(t51807, NM(16), SITE(32624), t51808, uint32_t(1)); }); })}; call(G.css32_2763, undefined, t51806, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t51804, NM(82), SITE(32626), t51805, uint32_t(6)); }); });
{ double e_27112 = 0.0;
for (; (e_27112 < 3.0); (e_27112 = (e_27112 + 1.0))) {
(void)({ const Value t51810 = B12_27077; ({ const Value t51811[] = {Value(((-a2_27086) - 0.7)), Value(((g_27087 + 1.7) + (e_27112 * 1.4))), Value(0.26), ({ const Value t51812 = B12_27077; ({ const Value t51813[] = {sign4_27089, Value(1.0), Value(0.7)}; invoke(t51812, NM(101), SITE(32627), t51813, uint32_t(3)); }); })}; invoke(t51810, NM(231), SITE(32628), t51811, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B12_27077, NM(115), SITE(32629)))) {
(void)({ const Value t51814 = B12_27077; ({ const Value t51815[] = {Value(0.0), Value(0.4), Value((w_27078 * 0.6)), tint4_27088, Value(0.22)}; invoke(t51814, NM(314), SITE(32630), t51815, uint32_t(5)); }); });
}
return undefined;
}
// function 89466
Value w3097(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27115 = c.fn->held_()[0]; const Value seen2_27123 = c.fn->held_()[1]; const Value at14_27127 = c.fn->held_()[2]; const Value K_27113 = c.fn->held_()[3]; const Value Q2_27114 = c.fn->held_()[4]; const Value U2_27128 = c.fn->held_()[5]; const Value thing2_27125 = c.fn->held_()[6]; const Value busy3_27120 = c.fn->held_()[7]; const Value time_27118 = c.fn->held_()[8]; const Value c2_27116 = c.fn->held_()[9]; const Value row7_27126 = c.fn->held_()[10];  Value i_27199 = c[0]; Value r_27200 = c[1]; 
double X_27201 = (num(({ Value t52065 = add(i_27199, Value(0.5)); add(t52065, Value((0.5 * (num(({ const Value t52064[] = {Value(1.0)}; call(r_27200, undefined, t52064, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_27202 = ({ const Value t52066[] = {Value(0.0)}; call(r_27200, undefined, t52066, uint32_t(1)); }); double z_27203 = (52.0 + (3.0 * num(({ const Value t52067[] = {Value(2.0)}; call(r_27200, undefined, t52067, uint32_t(1)); })))); double sd_27204 = std::floor((num(({ const Value t52068[] = {Value(3.0)}; call(r_27200, undefined, t52068, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_27115, NM(440), SITE(32782)))) {
{
double g_27205 = Jmod((Jmod(num(i_27199), 24.0) + 24.0), 24.0); double C5_27206 = (num(add(i_27199, Value(0.5))) * 9.0);
if (truthy(({ const Value t52070 = ({ const Value t52069 = get(st4_27115, NM(30), SITE(32783)); !truthy(t52069) ? t52069 : Value((g_27205 > 9.0)); }); !truthy(t52070) ? t52070 : Value((g_27205 < 13.0)); }))) {
{
if (((g_27205 == 11.0) && f3085(Value(C5_27206), Value(54.0), Value(16.0), K_27113, Q2_27114))) {
(void)f3094(Value(54.0), Value(function(w3098, "", 0, {K_27113, Q2_27114, U2_27128, st4_27115, Value(C5_27206), r_27200, i_27199}, 2)), row7_27126);
}
return undefined;
}
}
if (truthy(double(i32(num(i_27199)) & i32(1.0)))) {
{
Value own8_27207 = ({ const Value t52071[] = {st4_27115, get(Q2_27114, NM(106), SITE(32784)), i_27199}; call(G.landmark_2733, undefined, t52071, uint32_t(3)); });
if (truthy(({ const Value t52073 = ({ const Value t52072 = own8_27207; truthy(t52072) ? t52072 : Value(less(q2_27202, get(st4_27115, NM(60), SITE(32785)), 0)); }); !truthy(t52073) ? t52073 : Value(f3085(Value(C5_27206), Value(z_27203), Value(6.0), K_27113, Q2_27114)); }))) {
{
Value it_27208 = ({ const Value t52076 = own8_27207; truthy(t52076) ? t52076 : ({ const Value t52074[] = {st4_27115, ({ const Value t52075[] = {Value(4.0)}; call(r_27200, undefined, t52075, uint32_t(1)); })}; call(G.pickItem_2734, undefined, t52074, uint32_t(2)); }); });
(void)f3094(Value(z_27203), Value(function(w3099, "", 0, {K_27113, Q2_27114, U2_27128, it_27208, Value(C5_27206), Value(z_27203), r_27200, i_27199}, 2)), row7_27126);
return undefined;
}
}
}
}
}
}
if (!f3085(Value(X_27201), Value(z_27203), undefined, K_27113, Q2_27114)) {
return undefined;
}
if (less(q2_27202, get(st4_27115, NM(219), SITE(32786)), 0)) {
(void)f3094(Value(z_27203), Value(function(w3100, "", 0, {st4_27115, thing2_27125, Value(X_27201), Value(z_27203), Value(sd_27204), seen2_27123, K_27113, Q2_27114}, 2)), row7_27126);
} else {
if ((less(q2_27202, add(get(st4_27115, NM(219), SITE(32787)), Value(0.1)), 0) && !equal(get(Q2_27114, NM(56), SITE(32788)), TX(1784)))) {
(void)f3094(Value(z_27203), Value(function(w3101, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), Value(sd_27204), seen2_27123, K_27113, Q2_27114}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52077 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32789)), Value(0.18)), 0); !t52077 ? Value(t52077) : get(st4_27115, NM(1520), SITE(32790)); }))) {
(void)f3094(Value(z_27203), Value(function(w3102, "", 0, {Value(X_27201), K_27113, Q2_27114, Value(z_27203), r_27200, busy3_27120}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52078 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32791)), Value(0.24)), 0); !t52078 ? Value(t52078) : get(st4_27115, NM(1520), SITE(32792)); }))) {
(void)f3094(Value(z_27203), Value(function(w3103, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), Value(sd_27204), seen2_27123, K_27113, Q2_27114}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52079 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32793)), Value(0.27)), 0); !t52079 ? Value(t52079) : get(st4_27115, NM(890), SITE(32794)); }))) {
(void)f3094(Value(z_27203), Value(function(w3104, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), busy3_27120, time_27118, r_27200, K_27113, seen2_27123, Q2_27114}, 2)), row7_27126);
} else {
if (truthy(({ const bool t52080 = less(q2_27202, add(get(st4_27115, NM(219), SITE(32795)), Value(0.3)), 0); !t52080 ? Value(t52080) : get(st4_27115, NM(890), SITE(32796)); }))) {
(void)f3094(Value(z_27203), Value(function(w3105, "", 0, {thing2_27125, Value(X_27201), Value(z_27203), K_27113, c2_27116, time_27118, Q2_27114, seen2_27123}, 2)), row7_27126);
}
}
}
}
}
}
if ((less(({ const Value t52081[] = {Value(20.0)}; call(r_27200, undefined, t52081, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q2_27114, NM(56), SITE(32797)), TX(1784)))) {
(void)f3094(Value(43.0), Value(function(w3106, "", 0, {seen2_27123, Value(X_27201), thing2_27125, r_27200, busy3_27120, K_27113, i_27199, Q2_27114}, 2)), row7_27126);
}
return undefined;
}
// function 89567
Value w3124(const Call& c) { (void)c;   const double end_27260 = num(c.fn->held_()[0]);  Value p_27263 = c[0]; 
return listed({Value((num(element(p_27263, 0.0)) * end_27260)), element(p_27263, 1.0)});
}
// function 89953
Value w3162(const Call& c) { Globals& G = *now_; (void)c;   const double w_27495 = num(c.fn->held_()[0]); const double h4_27496 = num(c.fn->held_()[1]); const double sd_27494 = num(c.fn->held_()[2]);  Value B12_27498 = c[0]; 
return ({ const Value t52837 = G.TOWER2_2700; ({ const Value t52838[] = {B12_27498, Value(w_27495), Value(h4_27496), Value(sd_27494)}; invoke(t52837, NM(261), SITE(33183), t52838, uint32_t(4)); }); });
}
// t 89996
Value f3167(Value q2_27548, Value K_27530, Value fog_27533, Value z_27532) { 
return ({ const Value t52977 = K_27530; ({ const Value t52978[] = {({ const Value t52979 = K_27530; ({ const Value t52980[] = {({ const Value t52981 = K_27530; ({ const Value t52982[] = {({ const Value t52983 = get(K_27530, NM(171), SITE(33258)); ({ const Value t52984[] = {q2_27548}; invoke(t52983, NM(267), SITE(33259), t52984, uint32_t(1)); }); }), get(get(K_27530, NM(171), SITE(33260)), NM(78), SITE(33261)), Value(0.1)}; invoke(t52981, NM(234), SITE(33262), t52982, uint32_t(3)); }); }), fog_27533, Value((num(z_27532) / 1100.0))}; invoke(t52979, NM(234), SITE(33263), t52980, uint32_t(3)); }); })}; invoke(t52977, NM(233), SITE(33264), t52978, uint32_t(1)); }); });
}
// G16 90263
Value f3192(double X_27745, Value world_27733) { 
return ({ const Value t53531 = world_27733; ({ const Value t53532[] = {Value(X_27745)}; invoke(t53531, NM(40), SITE(33603), t53532, uint32_t(1)); }); });
}
// sill2 91519
Value f3284(Value K_28442, Value q2_28443, Value X_28444) { Globals& G = *now_; 
const Value t54920 = ({ const Value t54919[] = {K_28442, X_28444}; call(G.quadOf_2834, undefined, t54919, uint32_t(2)); }); needObject(t54920); Value quad2_28445 = get(t54920, NM(1626), SITE(34505));
(void)({ const Value t54921[] = {G.Z0_2806, Value((num(G.Z1_2807) - 0.3)), Value(0.0), Value(0.0), TX(1443), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28445, undefined, t54921, uint32_t(8)); });
const Value t54922 = K_28442; needObject(t54922); Value c2_28446 = get(t54922, NM(128), SITE(34506)); const Value t54924 = ({ const Value t54923[] = {K_28442, X_28444}; call(G.quadOf_2834, undefined, t54923, uint32_t(2)); }); needObject(t54924); Value p_28447 = get(t54924, NM(221), SITE(34507));
(void)({ double t54927 = (num(G.Z0_2806) - 0.1); Value t54928 = G.Z1_2807; f3285(Value(t54927), t54928, (-0.9), 0.9, ({ const Value t54925[] = {K_28442, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t54926[] = {K_28442}; call(G.soft5_2815, undefined, t54926, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54925, uint32_t(3)); }), c2_28446, p_28447); });
(void)({ double t54930 = (num(G.Z0_2806) - 0.1); Value t54931 = G.Z1_2807; double t54932 = ((-G.T2_2835) - 0.06); double t54933 = (G.T2_2835 + 0.06); f3285(Value(t54930), t54931, t54932, t54933, ({ const Value t54929[] = {K_28442, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54929, uint32_t(3)); }), c2_28446, p_28447); });
{ Value z_28454 = G.Z0_2806;
for (; ({ Value t54935 = z_28454; less(t54935, Value((num(G.Z1_2807) - 0.6)), 0); }); (void)(z_28454 = add(z_28454, Value(1.2)))) {
{
(void)({ Value t54938 = z_28454; Value t54939 = add(z_28454, Value(0.6)); f3285(t54938, t54939, (-0.9), (-0.5), ({ const Value t54936[] = {K_28442, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54937[] = {K_28442}; call(G.soft5_2815, undefined, t54937, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54936, uint32_t(3)); }), c2_28446, p_28447); });
(void)({ Value t54943 = add(z_28454, Value(0.6)); double t54944 = ({ Value t54940 = G.Z1_2807; Jmin(num(t54940), num(add(z_28454, Value(1.2)))); }); f3285(t54943, Value(t54944), 0.5, 0.9, ({ const Value t54941[] = {K_28442, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54942[] = {K_28442}; call(G.soft5_2815, undefined, t54942, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54941, uint32_t(3)); }), c2_28446, p_28447); });
}
} }
(void)({ q2_28443; undefined; });
return undefined;
}
// function 91625
Value w3293(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28515 = c.fn->held_()[0]; const double i_28516 = num(c.fn->held_()[1]);   
Value l_28517 = Value(array()); Value u_28518 = ({ const Value t55120[] = {q2_28515, Value(i_28516)}; call(G.role_2818, undefined, t55120, uint32_t(2)); }); double n3_28519 = (equal(u_28518, Value(3.0)) ? 5.0 : (equal(u_28518, Value(4.0)) ? 2.0 : 1.0)); Value a2_28520 = add(element(get(q2_28515, NM(1585), SITE(34595)), i_28516), Value(7.0)); double w_28521 = (({ Value t55121 = element(get(q2_28515, NM(1585), SITE(34596)), (i_28516 + 1.0)); (num(t55121) - num(element(get(q2_28515, NM(1585), SITE(34597)), i_28516))); }) - 14.0); double sd_28522 = ((num(({ const Value t55122[] = {q2_28515}; call(G.sum2_2830, undefined, t55122, uint32_t(1)); })) * 10.0) + i_28516);
{ Box* e_28523 = box(Value(0.0));
for (bool t55123 = false;; t55123 = true) { if (t55123) { e_28523 = box(e_28523->v); (e_28523->v = Value((num(e_28523->v) + 1.0)));
 } if (!less(e_28523->v, Value(n3_28519), 0)) break;
{
Value X_28525 = add(a2_28520, Value(((w_28521 * num(({ Value t55124 = add(e_28523->v, Value(0.2)); add(t55124, Value((0.6 * num(f3294(1.0, sd_28522, e_28523))))); }))) / n3_28519)));
(void)({ const Value t55125 = l_28517; ({ const Value t55126[] = {made(SHAPE(505), {X_28525, Value((37.1 + (0.4 * num(f3294(2.0, sd_28522, e_28523))))), Value(std::floor((num(f3294(3.0, sd_28522, e_28523)) * 1000000.0))), Value((less(f3294(4.0, sd_28522, e_28523), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_28518, Value(3.0), 0) || (equal(u_28518, Value(3.0)) && (Jmod(num(e_28523->v), 2.0) == 0.0)))), (equal(u_28518, Value(3.0)) ? ({ Value t55127 = listed({TX(58), TX(60), TX(762), TX(59), TX(58)}); element(t55127, e_28523->v); }) : ({ Value t55128 = listed({TX(920), TX(762), TX(470), TX(180)}); element(t55128, std::floor((4.0 * num(f3294(5.0, sd_28522, e_28523))))); })), Value((equal(u_28518, Value(3.0)) && equal(e_28523->v, Value(1.0)))), Value(equal(u_28518, Value(4.0)))})}; invoke(t55125, NM(2), SITE(34598), t55126, uint32_t(1)); }); });
if ((equal(u_28518, Value(3.0)) && equal(e_28523->v, Value(0.0)))) {
(void)({ const Value t55129 = l_28517; ({ const Value t55130[] = {made(SHAPE(506), {add(X_28525, Value(1.1)), Value(37.3), Value(std::floor((num(f3294(6.0, sd_28522, e_28523)) * 1000000.0))), Value((-1.0)), TX(58)})}; invoke(t55129, NM(2), SITE(34599), t55130, uint32_t(1)); }); });
}
if ((equal(u_28518, Value(3.0)) && equal(e_28523->v, Value(3.0)))) {
(void)({ const Value t55131 = l_28517; ({ const Value t55132[] = {made(SHAPE(507), {Value((num(X_28525) - 1.0)), Value(37.2), Value(std::floor((num(f3294(7.0, sd_28522, e_28523)) * 1000000.0))), Value(1.0), TX(60), Value(1.0)})}; invoke(t55131, NM(2), SITE(34600), t55132, uint32_t(1)); }); });
}
}
} }
return l_28517;
}
// function 95632
Value w3505(const Call& c) { (void)c;   const double H6_29997 = num(c.fn->held_()[0]); const Value a0_30020 = c.fn->held_()[1]; const Value b0_30021 = c.fn->held_()[2];  Value X_30055 = c[0]; 
return Value((f3495(X_30055, H6_29997, a0_30020, b0_30021) < 4.4));
}
// function 95825
Value w3516(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30168 = c.fn->held_()[0]; const Value P14_30169 = c.fn->held_()[1]; const Value G16_30172 = c.fn->held_()[2]; const double n3_30175 = num(c.fn->held_()[3]); const Value X_30173 = c.fn->held_()[4]; const Value r_30170 = c.fn->held_()[5];   
return ({ const Value t58929[] = {K_30168, P14_30169, Value(0.0), Value((num(G16_30172) * 0.44)), Value(n3_30175), X_30173, Value((4.0 + double(i32((num(({ const Value t58930[] = {Value(3.0)}; call(r_30170, undefined, t58930, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3045, undefined, t58929, uint32_t(7)); });
}
// nearwall 98053
Value f3629(Value K_31042) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61393 = get(K_31042, NM(372), SITE(37912)); element(t61393, get(K_31042, NM(373), SITE(37913))); }), NM(1145), SITE(37914))) && !truthy(get(({ Value t61394 = get(K_31042, NM(372), SITE(37915)); element(t61394, get(K_31042, NM(375), SITE(37916))); }), NM(1145), SITE(37917))))) {
return undefined;
}
Value F6_31043 = ({ const Value t61395[] = {K_31042}; call(G.near6_2238, undefined, t61395, uint32_t(1)); }); double z_31044 = 23.4; const Value t61396 = K_31042; needObject(t61396); Value c2_31045 = get(t61396, NM(128), SITE(37918)); Value PX_31046 = get(t61396, NM(296), SITE(37919)); Value PY_31047 = get(t61396, NM(297), SITE(37920)); Value world_31048 = get(t61396, NM(119), SITE(37921));
for (Walk t61397(({ const Value t61399[] = {K_31042, Value(10.0), Value(function(w3630, "", 1, {K_31042}, 2))}; call(G.runs2_3104, undefined, t61399, uint32_t(3)); })); t61397.next();) { const Value t61398 = listOf(t61397.now()); Value a2_31050 = element(t61398, 0.0); Value b_31051 = element(t61398, 1.0);
{
(void)({ const Value t61400 = c2_31045; invoke(t61400, NM(159), SITE(37922), nullptr, uint32_t(0)); });
{ Value X_31052 = a2_31050;
for (; less(X_31052, b_31051, 2); (void)(X_31052 = add(X_31052, Value(10.0)))) {
(void)({ const Value t61402 = c2_31045; ({ const Value t61403[] = {({ const Value t61404[] = {X_31052, Value(z_31044)}; call(PX_31046, undefined, t61404, uint32_t(2)); }), ({ const Value t61405[] = {add(({ const Value t61406 = world_31048; ({ const Value t61407[] = {X_31052}; invoke(t61406, NM(40), SITE(37923), t61407, uint32_t(1)); }); }), Value(0.62)), Value(z_31044)}; call(PY_31047, undefined, t61405, uint32_t(2)); })}; invoke(t61402, NM(165), SITE(37924), t61403, uint32_t(2)); }); });
} }
(void)({ const Value t61408 = c2_31045; ({ const Value t61409[] = {({ const Value t61410[] = {b_31051, Value(z_31044)}; call(PX_31046, undefined, t61410, uint32_t(2)); }), add(get(K_31042, NM(294), SITE(37925)), Value(6.0))}; invoke(t61408, NM(165), SITE(37926), t61409, uint32_t(2)); }); });
(void)({ const Value t61411 = c2_31045; ({ const Value t61412[] = {({ const Value t61413[] = {a2_31050, Value(z_31044)}; call(PX_31046, undefined, t61413, uint32_t(2)); }), add(get(K_31042, NM(294), SITE(37927)), Value(6.0))}; invoke(t61411, NM(165), SITE(37928), t61412, uint32_t(2)); }); });
(void)({ const Value t61414 = c2_31045; invoke(t61414, NM(164), SITE(37929), nullptr, uint32_t(0)); });
(void)({ const Value t61416 = ({ const Value t61415[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_31043, undefined, t61415, uint32_t(1)); }); set(c2_31045, NM(25), t61416, SITE(37930)); t61416; });
(void)({ const Value t61417 = c2_31045; invoke(t61417, NM(161), SITE(37931), nullptr, uint32_t(0)); });
for (Walk t61418(listed({listed({a2_31050, Value((-1.0))}), listed({b_31051, Value(1.0)})})); t61418.next();) { const Value t61419 = listOf(t61418.now()); Value q2_31053 = element(t61419, 0.0); Value d_31054 = element(t61419, 1.0);
if ((less(({ const Value t61420[] = {K_31042, add(q2_31053, Value((6.0 * num(d_31054))))}; call(G.deckAt2_3103, undefined, t61420, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t61421[] = {K_31042, add(q2_31053, Value((6.0 * num(d_31054))))}; call(G.deckAt2_3103, undefined, t61421, uint32_t(2)); })))) {
{
Value h4_31055 = ({ const Value t61422 = world_31048; ({ const Value t61423[] = {q2_31053}; invoke(t61422, NM(40), SITE(37932), t61423, uint32_t(1)); }); });
(void)({ const Value t61424 = c2_31045; invoke(t61424, NM(159), SITE(37933), nullptr, uint32_t(0)); });
(void)({ const Value t61425 = c2_31045; ({ const Value t61426[] = {({ const Value t61427[] = {q2_31053, Value(z_31044)}; call(PX_31046, undefined, t61427, uint32_t(2)); }), ({ const Value t61428[] = {add(h4_31055, Value(0.62)), Value(z_31044)}; call(PY_31047, undefined, t61428, uint32_t(2)); })}; invoke(t61425, NM(166), SITE(37934), t61426, uint32_t(2)); }); });
(void)({ const Value t61429 = c2_31045; ({ const Value t61430[] = {({ const Value t61431[] = {add(q2_31053, Value((1.6 * num(d_31054)))), Value(z_31044)}; call(PX_31046, undefined, t61431, uint32_t(2)); }), ({ const Value t61432[] = {add(h4_31055, Value(0.62)), Value(z_31044)}; call(PY_31047, undefined, t61432, uint32_t(2)); })}; invoke(t61429, NM(165), SITE(37935), t61430, uint32_t(2)); }); });
(void)({ const Value t61433 = c2_31045; ({ const Value t61434[] = {({ const Value t61435[] = {add(q2_31053, Value((13.0 * num(d_31054)))), Value(z_31044)}; call(PX_31046, undefined, t61435, uint32_t(2)); }), ({ const Value t61436[] = {Value((num(h4_31055) - 4.4)), Value(z_31044)}; call(PY_31047, undefined, t61436, uint32_t(2)); })}; invoke(t61433, NM(165), SITE(37936), t61434, uint32_t(2)); }); });
(void)({ const Value t61437 = c2_31045; ({ const Value t61438[] = {({ const Value t61439[] = {q2_31053, Value(z_31044)}; call(PX_31046, undefined, t61439, uint32_t(2)); }), ({ const Value t61440[] = {Value((num(h4_31055) - 4.4)), Value(z_31044)}; call(PY_31047, undefined, t61440, uint32_t(2)); })}; invoke(t61437, NM(165), SITE(37937), t61438, uint32_t(2)); }); });
(void)({ const Value t61441 = c2_31045; invoke(t61441, NM(164), SITE(37938), nullptr, uint32_t(0)); });
(void)({ const Value t61442 = c2_31045; invoke(t61442, NM(161), SITE(37939), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t61443[] = {K_31042, a2_31050, b_31051, Value(z_31044), Value(0.5), Value(0.62), ({ const Value t61444[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_31043, undefined, t61444, uint32_t(1)); })}; call(G.band2_3105, undefined, t61443, uint32_t(7)); });
(void)({ const Value t61445[] = {K_31042, a2_31050, b_31051, Value(z_31044), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t61446 = K_31042; ({ const Value t61447[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t61448[] = {get(K_31042, NM(370), SITE(37940))}; call(G.clamp4_222, undefined, t61448, uint32_t(1)); }))))))}; invoke(t61446, NM(233), SITE(37941), t61447, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3106, undefined, t61445, uint32_t(9)); });
}
}
return undefined;
}
// A3 102373
Value f3783(Value f3_32370, Value o_32371, double y_32372, Value R3_32326, Value H6_32335, Value out10_32330) { 
Value z_32373 = ({ const Value t63489[] = {f3_32370, o_32371, Value(0.0)}; call(R3_32326, undefined, t63489, uint32_t(3)); });
return listed({element(z_32373, 0.0), Value(((num(H6_32335) - num(get(out10_32330, NM(8), SITE(38941)))) + y_32372)), element(z_32373, 2.0)});
}
// poly2 102506
Value f3808(Value p_32518, Value col_32519, Value L3_32482) { 
return ({ const Value t63734 = L3_32482; ({ const Value t63735[] = {listed({Value(2.0), p_32518, Value(0.0), col_32519})}; invoke(t63734, NM(2), SITE(39109), t63735, uint32_t(1)); }); });
}
// joint3 104692
Value f3829(Value X_32679, double f3_32680, double w_32681, Value out10_32660, Value L3_32661, Value R3_32662) { if (missing(f3_32680)) f3_32680 = 0.62; if (missing(w_32681)) w_32681 = 0.06; 
return ({ const Value t64025 = out10_32660; ({ const Value t64026[] = {made(SHAPE(584), {listed({listed({X_32679, L3_32661}), listed({X_32679, R3_32662})}), Value(w_32681), listed({Value(f3_32680), Value(f3_32680), Value(f3_32680)})})}; invoke(t64025, NM(2), SITE(39243), t64026, uint32_t(1)); }); });
}
// function 107040
Value w3923(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_33395 = c.fn->held_()[0]; const Value L3_33399 = c.fn->held_()[1]; const Value roofs_33401 = c.fn->held_()[2];  Value r_33409 = c[0]; Value i_33410 = c[1]; 
Value up6_33411 = ({ const Value t65281[] = {get(r_33409, NM(221), SITE(39899)), ({ Value t65282 = get(r_33409, NM(224), SITE(39900)); add(t65282, Value((0.16 * num(get(r_33409, NM(182), SITE(39901)))))); })}; call(G.span5_3406, undefined, t65281, uint32_t(2)); });
if (truthy(({ const Value t65297 = ({ const Value t65293 = ({ const Value t65291 = ({ const Value t65290 = ({ const Value t65289 = ({ const Value t65288 = ({ const Value t65287 = ({ const bool t65284 = (({ Value t65283 = get(r_33409, NM(13), SITE(39902)); less(t65283, Value((0.3 * num(get(r_33409, NM(450), SITE(39903))))), 0); }) && less(get(r_33409, NM(4), SITE(39904)), Value(5.0), 1)); !t65284 ? Value(t65284) : up6_33411; }); !truthy(t65287) ? t65287 : Value(({ double t65286 = ({ Value t65285 = element(up6_33411, 1.0); (num(t65285) - num(element(up6_33411, 0.0))); }); (t65286 > (0.985 * num(get(r_33409, NM(4), SITE(39905))))); })); }); truthy(t65288) ? t65288 : get(r_33409, NM(851), SITE(39906)); }); truthy(t65289) ? t65289 : get(r_33409, NM(1274), SITE(39907)); }); truthy(t65290) ? t65290 : Value(less(get(r_33409, NM(4), SITE(39908)), Value(1.8), 0)); }); truthy(t65291) ? t65291 : Value(less(get(r_33409, NM(182), SITE(39909)), Value(0.7), 0)); }); truthy(t65293) ? t65293 : Value(({ Value t65292 = get(r_33409, NM(224), SITE(39910)); less(t65292, add(get(r_33409, NM(236), SITE(39911)), Value(1.3)), 0); })); }); truthy(t65297) ? t65297 : Value(({ Value t65296 = get(r_33409, NM(161), SITE(39912)); less(t65296, Value(((({ Value t65294 = get(r_33409, NM(182), SITE(39913)); less(t65294, get(r_33409, NM(4), SITE(39914)), 1); }) && ({ Value t65295 = get(r_33409, NM(13), SITE(39915)); less(t65295, Value((0.2 * num(get(r_33409, NM(450), SITE(39916))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_33412 = ({ Value t65298 = get(r_33409, NM(13), SITE(39917)); less(t65298, Value((num(get(r_33409, NM(450), SITE(39918))) * 0.985)), 0); }); bool flat10_33413 = (equal(lengthOf(get(r_33409, NM(221), SITE(39919)), SITE(39920)), Value(4.0)) && less(get(r_33409, NM(161), SITE(39921)), Value(0.97), 1)); Value told5_33414 = ({ Value t65300; t65300 = ({ const Value t65301 = get(notes_33395, NM(230), SITE(39922)); if (t65301.none()) goto L65299; ({ const Value t65302[] = {Value(function(w3924, "", 1, {r_33409}, 2))}; invoke(t65301, NM(55), SITE(39923), t65302, uint32_t(1)); }); }); L65299: t65300; });
Value best2_33415 = null; double d_33416 = 0.95;
if (((((lean5_33412 && ({ Value t65303 = get(r_33409, NM(182), SITE(39924)); less(t65303, Value((0.5 * num(get(r_33409, NM(4), SITE(39925))))), 1); })) && less(get(r_33409, NM(161), SITE(39926)), Value(0.7), 1)) && !truthy(({ const Value t65304[] = {r_33409}; call(G.taper2_3417, undefined, t65304, uint32_t(1)); }))) || ((({ Value t65305 = get(r_33409, NM(182), SITE(39927)); less(t65305, Value((1.6 * num(get(r_33409, NM(4), SITE(39928))))), 1); }) && ({ Value t65306 = get(r_33409, NM(13), SITE(39929)); less(t65306, Value((0.3 * num(get(r_33409, NM(450), SITE(39930))))), 1); })) && less(get(r_33409, NM(4), SITE(39931)), Value(6.0), 1)))) {
return undefined;
}
{ double e_33419 = Jmax(0.0, (num(i_33410) - 60.0));
for (; ({ double t65309 = e_33419; (t65309 < ({ Value t65308 = lengthOf(L3_33399, SITE(39932)); Jmin(num(t65308), num(add(i_33410, Value(7.0)))); })); }); (e_33419 = (e_33419 + 1.0))) {
{
Value q2_33420 = element(L3_33399, e_33419);
if (((equal(Value(e_33419), i_33410) || !f3922(q2_33420)) || less(get(q2_33420, NM(182), SITE(39933)), Value(1.5), 0))) {
continue;
}
Value g_33421 = ({ const Value t65310[] = {Value(({ Value t65311 = get(q2_33420, NM(225), SITE(39934)); (num(t65311) - num(get(r_33409, NM(224), SITE(39935)))); }))}; call(G.abs10_3404, undefined, t65310, uint32_t(1)); });
if (((((lean5_33412 && ({ Value t65312 = get(r_33409, NM(13), SITE(39936)); less(t65312, Value((0.3 * num(get(r_33409, NM(450), SITE(39937))))), 0); })) && less(lengthOf(get(r_33409, NM(221), SITE(39938)), SITE(39939)), Value(6.0), 0)) && less(get(r_33409, NM(4), SITE(39940)), Value(3.5), 1)) && less(({ const Value t65313[] = {get(q2_33420, NM(128), SITE(39941)), get(r_33409, NM(128), SITE(39942))}; call(G.far4_3410, undefined, t65313, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t65314 = get(r_33409, NM(794), SITE(39943)); equal(t65314, ({ 0.0; undefined; })); })) {
(void)({ const Value t65316 = ({ const Value t65315[] = {r_33409}; call(G.curled_3415, undefined, t65315, uint32_t(1)); }); set(r_33409, NM(794), t65316, SITE(39944)); t65316; });
}
if (truthy(({ const Value t65327 = ({ const Value t65323 = ({ const Value t65322 = ({ const Value t65320 = ({ const Value t65319 = ({ const Value t65318 = ({ const Value t65317 = get(r_33409, NM(794), SITE(39945)); !truthy(t65317) ? t65317 : Value(lean5_33412); }); !truthy(t65318) ? t65318 : Value(less(get(q2_33420, NM(4), SITE(39946)), Value(4.5), 1)); }); !truthy(t65319) ? t65319 : Value(less(get(q2_33420, NM(224), SITE(39947)), Value(1.35), 0)); }); !truthy(t65320) ? t65320 : Value(less(get(q2_33420, NM(161), SITE(39948)), Value(0.9), 1)); }); !truthy(t65322) ? t65322 : Value(less(({ const Value t65321[] = {get(q2_33420, NM(128), SITE(39949)), get(r_33409, NM(128), SITE(39950))}; call(G.far4_3410, undefined, t65321, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t65323) ? t65323 : Value(less(g_33421, Value(d_33416), 2)); }); !truthy(t65327) ? t65327 : Value(({ Value t65326 = ({ const Value t65324[] = {get(q2_33420, NM(222), SITE(39951)), get(q2_33420, NM(223), SITE(39952)), get(r_33409, NM(222), SITE(39953)), get(r_33409, NM(223), SITE(39954))}; call(G.cross3_3413, undefined, t65324, uint32_t(4)); }); less(t65326, Value((0.85 * ({ Value t65325 = get(q2_33420, NM(4), SITE(39955)); Jmax(num(t65325), num(get(r_33409, NM(4), SITE(39956)))); }))), 1); })); }))) {
{
(void)({ const double t65328 = 1.0; set(r_33409, NM(1718), Value(t65328), SITE(39957)); t65328; });
(void)(best2_33415 = null);
break;
}
}
if (((less(g_33421, Value(d_33416), 1) || ({ Value t65331 = ({ const Value t65329[] = {get(q2_33420, NM(222), SITE(39958)), get(q2_33420, NM(223), SITE(39959)), get(r_33409, NM(222), SITE(39960)), get(r_33409, NM(223), SITE(39961))}; call(G.cross3_3413, undefined, t65329, uint32_t(4)); }); less(t65331, Value((0.72 * ({ Value t65330 = get(q2_33420, NM(4), SITE(39962)); Jmax(num(t65330), num(get(r_33409, NM(4), SITE(39963)))); }))), 0); })) || ({ Value t65332 = get(q2_33420, NM(225), SITE(39964)); less(t65332, Value((num(get(r_33409, NM(225), SITE(39965))) - 0.4)), 1); }))) {
continue;
}
if ((flat10_33413 && ((less(({ const Value t65333[] = {get(q2_33420, NM(128), SITE(39966)), get(r_33409, NM(128), SITE(39967))}; call(G.far4_3410, undefined, t65333, uint32_t(2)); }), Value(26.0), 0) || less(get(r_33409, NM(182), SITE(39968)), Value(1.1), 0)) || ({ Value t65334 = get(r_33409, NM(182), SITE(39969)); less(t65334, Value((num(get(q2_33420, NM(4), SITE(39970))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_33412 && !flat10_33413)) {
continue;
}
if (truthy(({ const Value t65338 = ({ const Value t65336 = told5_33414; !truthy(t65336) ? t65336 : Value((flat10_33413 || less(({ const Value t65335[] = {get(q2_33420, NM(128), SITE(39971)), get(r_33409, NM(128), SITE(39972))}; call(G.far4_3410, undefined, t65335, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t65338) ? t65338 : Value(less(({ const Value t65337[] = {L3_33399, r_33409}; call(G.lit32_3414, undefined, t65337, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t65339 = 1.0; set(r_33409, NM(1712), Value(t65339), SITE(39973)); t65339; });
(void)(best2_33415 = null);
break;
}
}
(void)(d_33416 = (num(g_33421) - (less(Value(e_33419), i_33410, 0) ? 0.05 : 0.0)));
(void)(best2_33415 = q2_33420);
}
} }
if (truthy(({ const Value t65342 = best2_33415; !truthy(t65342) ? t65342 : Value(!truthy(({ const Value t65340 = roofs_33401; ({ const Value t65341[] = {best2_33415}; invoke(t65340, NM(57), SITE(39974), t65341, uint32_t(1)); }); }))); }))) {
{
Value n3_33422 = lengthOf(({ const Value t65343 = L3_33399; ({ const Value t65344[] = {Value(function(w3925, "", 1, {r_33409}, 2))}; invoke(t65343, NM(52), SITE(39975), t65344, uint32_t(1)); }); }), SITE(39976));
if ((flat10_33413 && less(n3_33422, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t65345 = roofs_33401; ({ const Value t65346[] = {best2_33415, r_33409}; invoke(t65345, NM(179), SITE(39977), t65346, uint32_t(2)); }); });
(void)({ const Value t65347 = best2_33415; set(r_33409, NM(1711), t65347, SITE(39978)); t65347; });
}
}
return undefined;
}
// e 108337
Value f4114(Value x_34462, Value g_34445, Value P14_34421, Value mid5_34442) { 
return listed({({ Value t66936 = element(g_34445, 0.0); add(t66936, Value(({ Value t66935 = element(get(P14_34421, NM(1724), SITE(41461)), 0.0); (num(t66935) * (num(x_34462) - num(mid5_34442))); }))); }), ({ Value t66938 = element(g_34445, 2.0); add(t66938, Value(({ Value t66937 = element(get(P14_34421, NM(1724), SITE(41462)), 1.0); (num(t66937) * (num(x_34462) - num(mid5_34442))); }))); })});
}
// blaze 108694
Value f4126(Value x_34549, Value base10_34550, double y_34551, Value k_34552, Value f3_34553, Value T4_34554, double lean5_34555, double glow3_34556, Value v_34557) { Globals& G = *now_; if (missing(glow3_34556)) glow3_34556 = 1.0; if (missing(v_34557)) v_34557 = Value(0.0); 
double press3_34558 = (1.0 / (1.0 + (std::fabs(num(v_34557)) / 16.0))); double w_34559 = ((0.3 + (0.62 * num(f3_34553))) * num(k_34552)); double tall2_34560 = (((0.45 + (1.25 * num(f3_34553))) * num(k_34552)) * (0.34 + (0.66 * press3_34558))); double n3_34561 = (30.0 + double(i32((num(f3_34553) * 34.0)) | i32(0.0)));
(void)({ const Value t67180 = x_34549; invoke(t67180, NM(31), SITE(41630), nullptr, uint32_t(0)); });
if (truthy(glow3_34556)) {
{
Value G16_34566 = ({ const Value t67181 = x_34549; ({ const Value t67182[] = {base10_34550, Value((y_34551 - (tall2_34560 * 0.3))), Value(0.0), base10_34550, Value((y_34551 - (tall2_34560 * 0.3))), Value(((tall2_34560 * 1.5) + w_34559))}; invoke(t67181, NM(42), SITE(41631), t67182, uint32_t(6)); }); });
(void)({ const Value t67183 = G16_34566; ({ const Value t67184[] = {Value(0.0), glue({TX(2449), Value((0.42 * num(({ const Value t67185[] = {Value((num(f3_34553) * 3.0))}; call(G.clamp13_3464, undefined, t67185, uint32_t(1)); })))), TX(21)})}; invoke(t67183, NM(43), SITE(41632), t67184, uint32_t(2)); }); });
(void)({ const Value t67186 = G16_34566; ({ const Value t67187[] = {Value(1.0), TX(2450)}; invoke(t67186, NM(43), SITE(41633), t67187, uint32_t(2)); }); });
(void)({ const Value t67188 = TX(296); set(x_34549, NM(220), t67188, SITE(41634)); t67188; });
(void)({ const Value t67189 = G16_34566; set(x_34549, NM(25), t67189, SITE(41635)); t67189; });
(void)({ const Value t67190 = x_34549; ({ const Value t67191[] = {Value((num(base10_34550) - (3.0 * num(k_34552)))), Value((y_34551 - (4.0 * num(k_34552)))), Value((6.0 * num(k_34552))), Value((5.0 * num(k_34552)))}; invoke(t67190, NM(44), SITE(41636), t67191, uint32_t(4)); }); });
(void)({ const Value t67192 = TX(97); set(x_34549, NM(220), t67192, SITE(41637)); t67192; });
}
}
Value L3_34563 = Value(array());
{ double i_34567 = 0.0;
for (; (i_34567 < n3_34561); (i_34567 = (i_34567 + 1.0))) {
{
double p_34568 = ({ double t67194 = ((num(T4_34554) * (1.25 + (0.9 * f4127(i_34567)))) * (1.0 + (std::fabs(num(v_34557)) / 40.0))); (t67194 + f4127((i_34567 + 40.0))); }); double c2_34569 = std::floor(p_34568); double u_34570 = (p_34568 - c2_34569);
(void)({ const Value t67195 = L3_34563; ({ const Value t67196[] = {listed({Value(u_34570), Value(((f4127(((i_34567 * 3.1) + (c2_34569 * 7.7))) * 2.0) - 1.0)), Value(f4127(((i_34567 * 5.3) + (c2_34569 * 3.9)))), Value(i_34567)})}; invoke(t67195, NM(2), SITE(41638), t67196, uint32_t(1)); }); });
}
} }
(void)({ const Value t67197 = L3_34563; ({ const Value t67198[] = {Value(function(w4128, "", 2, {}, 2))}; invoke(t67197, NM(67), SITE(41639), t67198, uint32_t(1)); }); });
for (Walk t67199(L3_34563); t67199.next();) { const Value t67200 = listOf(t67199.now()); Value u_34573 = element(t67200, 0.0); Value q2_34574 = element(t67200, 1.0); Value h4_34575 = element(t67200, 2.0); Value i_34576 = element(t67200, 3.0);
{
double up6_34577 = (({ double t67201 = (tall2_34560 * (0.45 + (0.75 * num(h4_34575)))); (t67201 * (1.0 - ((0.45 * num(q2_34574)) * num(q2_34574)))); }) * Jpow(num(u_34573), 0.85)); double r_34578 = ({ double t67204 = ({ double t67203 = ({ double t67202 = ((0.115 + (0.1 * num(f3_34553))) * num(k_34552)); (t67202 * (0.55 + (0.6 * num(h4_34575)))); }); (t67203 * (1.0 - (0.72 * num(u_34573)))); }); (t67204 * Jmin(1.0, (0.45 + (num(u_34573) * 5.0)))); }); Value a2_34579 = ({ Value t67209 = add(add(base10_34550, Value(({ double t67205 = (num(q2_34574) * w_34559); (t67205 * (1.0 - (0.42 * num(u_34573)))); }))), Value((lean5_34555 * up6_34577))); add(t67209, Value(({ double t67208 = (((std::sin(({ double t67207 = ({ double t67206 = (num(T4_34554) * 7.3); (t67206 + (num(i_34576) * 1.9)); }); (t67207 - (num(u_34573) * 5.0)); })) * 0.06) * num(k_34552)) * num(u_34573)); (t67208 * num(add(Value(1.0), f3_34553))); }))); }); double b_34580 = ((y_34551 - up6_34577) - (r_34578 * 0.4)); double t_34581 = Jmin(3.99, (num(u_34573) * 4.3)); double j_34582 = double(i32(t_34581) | i32(0.0)); double m3_34583 = (t_34581 - j_34582); Value C5_34584 = ({ const Value t67210 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67211[] = {Value(function(w4129, "", 1, {Value(j_34582), Value(m3_34583)}, 2))}; invoke(t67210, NM(16), SITE(41640), t67211, uint32_t(1)); }); }); double al_34585 = ({ double t67213 = (less(u_34573, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_34573) - 0.72) / 0.28)))); (t67213 * num(({ const Value t67212[] = {Value((num(f3_34553) * 6.0))}; call(G.clamp13_3464, undefined, t67212, uint32_t(1)); }))); });
(void)({ const Value t67214 = x_34549; invoke(t67214, NM(31), SITE(41641), nullptr, uint32_t(0)); });
(void)({ const Value t67215 = x_34549; ({ const Value t67216[] = {a2_34579, Value(b_34580)}; invoke(t67215, NM(180), SITE(41642), t67216, uint32_t(2)); }); });
(void)({ const Value t67217 = x_34549; ({ const Value t67218[] = {Value(({ double t67220 = (num(({ const Value t67219[] = {Value(lean5_34555), Value((-1.0)), Value(1.0)}; call(G.clamp13_3464, undefined, t67219, uint32_t(3)); })) * 0.5); (t67220 + (std::sin(num(add(Value((num(T4_34554) * 6.1)), i_34576))) * 0.16)); }))}; invoke(t67217, NM(556), SITE(41643), t67218, uint32_t(1)); }); });
(void)({ const Value t67221 = x_34549; ({ const Value t67222[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_34573)) * (0.4 + (0.6 * press3_34558)))))}; invoke(t67221, NM(155), SITE(41644), t67222, uint32_t(2)); }); });
Value G16_34586 = ({ const Value t67223 = x_34549; ({ const Value t67224[] = {Value(0.0), Value((r_34578 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_34578)}; invoke(t67223, NM(42), SITE(41645), t67224, uint32_t(6)); }); });
(void)({ const Value t67225 = G16_34586; ({ const Value t67226[] = {Value(0.0), glue({TX(85), C5_34584, TX(1), Value(al_34585), TX(21)})}; invoke(t67225, NM(43), SITE(41646), t67226, uint32_t(2)); }); });
(void)({ const Value t67227 = G16_34586; ({ const Value t67228[] = {Value(0.5), glue({TX(85), C5_34584, TX(1), Value((al_34585 * 0.72)), TX(21)})}; invoke(t67227, NM(43), SITE(41647), t67228, uint32_t(2)); }); });
(void)({ const Value t67229 = G16_34586; ({ const Value t67230[] = {Value(1.0), glue({TX(85), element(C5_34584, 0.0), TX(1), Value(double(i32((num(element(C5_34584, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C5_34584, 2.0)) * 0.6)) | i32(0.0))), TX(254)})}; invoke(t67229, NM(43), SITE(41648), t67230, uint32_t(2)); }); });
(void)({ const Value t67231 = G16_34586; set(x_34549, NM(25), t67231, SITE(41649)); t67231; });
(void)({ const Value t67232 = x_34549; invoke(t67232, NM(159), SITE(41650), nullptr, uint32_t(0)); });
(void)({ const Value t67233 = x_34549; ({ const Value t67234[] = {Value(0.0), Value(((-r_34578) * 1.25))}; invoke(t67233, NM(166), SITE(41651), t67234, uint32_t(2)); }); });
(void)({ const Value t67235 = x_34549; ({ const Value t67236[] = {Value((r_34578 * 0.55)), Value(((-r_34578) * 0.5)), Value(r_34578), Value(((-r_34578) * 0.1)), Value((r_34578 * 0.72)), Value((r_34578 * 0.6))}; invoke(t67235, NM(213), SITE(41652), t67236, uint32_t(6)); }); });
(void)({ const Value t67237 = x_34549; ({ const Value t67238[] = {Value((r_34578 * 0.4)), Value(r_34578), Value(((-r_34578) * 0.4)), Value(r_34578), Value(((-r_34578) * 0.72)), Value((r_34578 * 0.6))}; invoke(t67237, NM(213), SITE(41653), t67238, uint32_t(6)); }); });
(void)({ const Value t67239 = x_34549; ({ const Value t67240[] = {Value((-r_34578)), Value(((-r_34578) * 0.1)), Value(((-r_34578) * 0.55)), Value(((-r_34578) * 0.5)), Value(0.0), Value(((-r_34578) * 1.25))}; invoke(t67239, NM(213), SITE(41654), t67240, uint32_t(6)); }); });
(void)({ const Value t67241 = x_34549; invoke(t67241, NM(161), SITE(41655), nullptr, uint32_t(0)); });
(void)({ const Value t67242 = x_34549; invoke(t67242, NM(38), SITE(41656), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67243 = x_34549; invoke(t67243, NM(38), SITE(41657), nullptr, uint32_t(0)); });
return undefined;
}
// function 109748
Value w4211(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35090 = c.fn->held_()[0]; const Value A3_35085 = c.fn->held_()[1]; const Value K_35087 = c.fn->held_()[2]; const Value tone3_35092 = c.fn->held_()[3]; const Value line8_35091 = c.fn->held_()[4]; const Value st4_35086 = c.fn->held_()[5];  Value q2_35094 = c[0]; 
const Value t68269 = listOf(({ const Value t68268 = ({ Value t68267 = G.SIZES_3501; element(t68267, get(q2_35094, NM(135), SITE(42242))); }); truthy(t68268) ? t68268 : listed({Value(1.6), Value(2.1)}); })); Value w_35095 = element(t68269, 0.0); Value h4_35096 = element(t68269, 1.0); Value X_35097 = ({ Value t68270 = get(m3_35090, NM(77), SITE(42243)); add(t68270, get(q2_35094, NM(83), SITE(42244))); }); Value k_35098 = ({ const Value t68271 = get(q2_35094, NM(177), SITE(42245)); truthy(t68271) ? t68271 : Value(1.0); }); Value H6_35099 = ({ Value t68275 = ({ const Value t68272 = get(A3_35085, NM(4), SITE(42246)); ({ const Value t68273[] = {X_35097}; invoke(t68272, NM(40), SITE(42247), t68273, uint32_t(1)); }); }); add(t68275, ({ const Value t68274 = get(q2_35094, NM(8), SITE(42248)); truthy(t68274) ? t68274 : Value(0.0); })); });
return made(SHAPE(619), {glue({get(q2_35094, NM(135), SITE(42249)), get(q2_35094, NM(49), SITE(42250))}), X_35097, get(q2_35094, NM(112), SITE(42251)), Value(((num(w_35095) * num(k_35098)) * 1.15)), Value(((num(h4_35096) * num(k_35098)) * 1.1)), Value(0.2), H6_35099, Value(({ Value t68276 = get(q2_35094, NM(111), SITE(42252)); equal(t68276, ({ 0.0; undefined; })); })), X_35097, Value((30.0 - num(get(q2_35094, NM(112), SITE(42253))))), Value(function(w4212, "paint", 0, {q2_35094, K_35087, X_35097, A3_35085, tone3_35092, line8_35091, st4_35086}, 2))});
}
// function 109806
Value w4218(const Call& c) { (void)c;   const Value H6_35139 = c.fn->held_()[0]; const double o0_35141 = num(c.fn->held_()[1]); const Value A3_35135 = c.fn->held_()[2]; const Value m3_35137 = c.fn->held_()[3]; const Value e_35140 = c.fn->held_()[4];  Value q2_35147 = c[0]; Value i_35148 = c[1]; 
(void)({ const Value t68390 = H6_35139; ({ Arr* t68391 = array(3); spread(t68391, ({ const Value t68392 = q2_35147; ({ const Value t68393[] = {Value(function(w4219, "", 1, {i_35148, Value(o0_35141), A3_35135, m3_35137, e_35140}, 2))}; invoke(t68392, NM(16), SITE(42341), t68393, uint32_t(1)); }); })); t68391->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68391->push(Value(3.0)); const Value t68391r = invoke(t68390, NM(1626), SITE(42342), t68391->a, uint32_t(t68391->n)); keep(t68391); t68391r; }); });
(void)({ const Value t68394 = H6_35139; ({ Arr* t68395 = array(3); spread(t68395, ({ const Value t68396 = q2_35147; ({ const Value t68397[] = {Value(function(w4220, "", 1, {Value(o0_35141), i_35148, A3_35135, m3_35137, e_35140}, 2))}; invoke(t68396, NM(16), SITE(42343), t68397, uint32_t(1)); }); })); t68395->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68395->push(Value(3.0)); const Value t68395r = invoke(t68394, NM(1626), SITE(42344), t68395->a, uint32_t(t68395->n)); keep(t68395); t68395r; }); });
return undefined;
}
// any2 110267
bool f4297(Value k_35617, Value S03_35577, Value S110_35578, Value w_35575) { 
return less(({ Value t69130 = ({ Value t69129 = f4295(S03_35577, k_35617, w_35575); add(t69129, f4295(Value((num(add(S03_35577, S110_35578)) / 2.0)), k_35617, w_35575)); }); add(t69130, f4295(S110_35578, k_35617, w_35575)); }), Value(0.4), 1);
}
// function 113123
Value w4399(const Call& c) { (void)c;   const Value s2_36178 = c.fn->held_()[0];  const Value t70558 = listOf(c[0]); Value a2_36182 = element(t70558, 0.0); Value b_36183 = element(t70558, 1.0); Value i_36184 = c[1]; 
return listed({add(a2_36182, Value((truthy(a2_36182) ? 3.0 : 0.0))), add(b_36183, Value((less(i_36184, Value((num(lengthOf(s2_36178, SITE(43670))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 113542
Value w4486(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value nor_36359 = c.fn->held_()[1];  const Value t70960 = listOf(c[0]); Value a2_36607 = element(t70960, 0.0); Value b_36608 = element(t70960, 1.0); 
return ({ const Value t70961[] = {element(element(nor_36359, a2_36607), b_36608)}; call(q2_36598, undefined, t70961, uint32_t(1)); });
}
// function 113619
Value w4503(const Call& c) { (void)c;   const double zH_36132 = num(c.fn->held_()[0]); const Value Ol_36120 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2];  const Value t71033 = listOf(c[0]); Value y_36736 = element(t71033, 0.0); Value e_36737 = element(t71033, 1.0); 
return listed({add(Value(zH_36132), y_36736), add(f4406(add(Value(zH_36132), y_36736), Ol_36120, len2_36112), e_36737), Value((num(f4406(add(Value(zH_36132), y_36736), Ol_36120, len2_36112)) - 2.0))});
}
// function 114699
Value w4584(const Call& c) { (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value P14_37194 = c.fn->held_()[1];   
return ({ Value t71591; t71591 = ({ const Value t71592 = q2_37186; const Value t71593 = get(t71592, NM(644), SITE(44139)); if (t71593.none()) goto L71590; ({ const Value t71594[] = {P14_37194}; call(t71593, t71592, t71594, uint32_t(1)); }); }); L71590: t71591; });
}
// function 151473
Value w4846(const Call& c) { (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_38768 = c.fn->held_()[1]; const Value c2_38765 = c.fn->held_()[2]; const Value k_38766 = c.fn->held_()[3]; const Value s2_38764 = c.fn->held_()[4]; const Value off3_38770 = c.fn->held_()[5];  Value f3_38776 = c[0]; 
return ({ const Value t74994[] = {get(element(get(q2_38768, NM(100), SITE(46404)), f3_38776), NM(64), SITE(46405)), listed({TX(1110), get(c2_38765, NM(49), SITE(46406)), k_38766, f3_38776}), made(SHAPE(713), {get(element(get(q2_38768, NM(100), SITE(46407)), f3_38776), NM(477), SITE(46408)), get(element(get(q2_38768, NM(100), SITE(46409)), f3_38776), NM(476), SITE(46410)), (less(lengthOf(f4854(s2_38764), SITE(46411)), Value(1.0), 1) ? TX(2858) : off3_38770)})}; call(ch2_38584->v, undefined, t74994, uint32_t(3)); });
}
// function 151058
Value w4860(const Call& c) { (void)c;   const Value c2_38818 = c.fn->held_()[0];  Value x_38819 = c[0]; 
return Value(!truthy(({ const Value t75092 = get(get(c2_38818, NM(449), SITE(46540)), NM(860), SITE(46541)); ({ const Value t75093[] = {get(x_38819, NM(49), SITE(46542))}; invoke(t75092, NM(277), SITE(46543), t75093, uint32_t(1)); }); })));
}
// begin 151182
Value w4888(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38564 = c.fn->held_()[6]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_38883 = c[0]; Value id_38884 = c[1]; Value eid_38885 = c[2]; 
(void)({ const Value t75243[] = {s2_38883}; call(free4_38603, undefined, t75243, uint32_t(1)); });
Value c2_38886 = ({ const Value t75244[] = {s2_38883, id_38884}; call(own8_38578->v, undefined, t75244, uint32_t(2)); }); Value e_38887 = ({ const Value t75245 = f4854(s2_38883); ({ const Value t75246[] = {Value(function(w4889, "", 1, {eid_38885}, 2))}; invoke(t75245, NM(355), SITE(46679), t75246, uint32_t(1)); }); });
(void)({ const Value t75247[] = {e_38887, TX(2924)}; call(need3_38574, undefined, t75247, uint32_t(2)); });
(void)f4880(s2_38883, c2_38886, get(e_38887, NM(135), SITE(46680)), need3_38574, stamp3_38577);
(void)({ const Value t75248[] = {({ const Value t75252 = ({ const Value t75251 = ({ const Value t75250 = ({ const Value t75249[] = {s2_38883, c2_38886}; call(ready7_38579->v, undefined, t75249, uint32_t(2)); }); truthy(t75250) ? t75250 : Value(less(get(c2_38886, NM(1840), SITE(46681)), Value(0.0), 2)); }); truthy(t75251) ? t75251 : Value(less(get(c2_38886, NM(1847), SITE(46682)), Value(0.0), 2)); }); truthy(t75252) ? t75252 : Value(less(get(c2_38886, NM(1919), SITE(46683)), Value(0.0), 2)); }), TX(2811)}; call(need3_38574, undefined, t75248, uint32_t(2)); });
(void)({ const Value t75253[] = {Value(!truthy(get(c2_38886, NM(1959), SITE(46684)))), TX(2824)}; call(need3_38574, undefined, t75253, uint32_t(2)); });
(void)({ const Value t75254[] = {Value(({ Value t75258 = ({ Value t75256; t75256 = ({ const Value t75257 = get(s2_38883, NM(1960), SITE(46685)); if (t75257.none()) goto L75255; get(t75257, NM(101), SITE(46686)); }); L75255: t75256; }); !equal(t75258, get(c2_38886, NM(49), SITE(46687))); })), TX(2841)}; call(need3_38574, undefined, t75254, uint32_t(2)); });
(void)({ const Value t75259[] = {Value(!truthy(get(c2_38886, NM(1961), SITE(46688)))), TX(2857)}; call(need3_38574, undefined, t75259, uint32_t(2)); });
(void)({ const Value t75260[] = {Value(less(get(s2_38883, NM(1958), SITE(46689)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75260, uint32_t(2)); });
Value again3_38888 = ({ Value t75262; t75262 = ({ const Value t75263 = get(e_38887, NM(1095), SITE(46690)); if (t75263.none()) goto L75261; get(t75263, NM(270), SITE(46691)); }); L75261: t75262; });
if (truthy(again3_38888)) {
(void)({ const Value t75264[] = {s2_38883, Value(G.GASKETS_4571)}; call(cash3_38572->v, undefined, t75264, uint32_t(2)); });
}
(void)({ Value t75268 = get(s2_38883, NM(1083), SITE(46693)); ({ const Value t75267 = ({ const Value t75265 = f4854(s2_38883); ({ const Value t75266[] = {Value(function(w4890, "", 1, {e_38887}, 2))}; invoke(t75265, NM(52), SITE(46692), t75266, uint32_t(1)); }); }); set(t75268, NM(1970), t75267, SITE(46694)); t75267; }); });
(void)f4878(s2_38883, c2_38886, e_38887, bodily_38625, OWNED2_38624, FAULTS2_38567);
if (truthy(get(e_38887, NM(1095), SITE(46695)))) {
{
(void)({ Value t75272 = get(c2_38886, NM(449), SITE(46699)); ({ const Value t75271 = ({ const Value t75269 = get(get(e_38887, NM(1095), SITE(46696)), NM(860), SITE(46697)); ({ const Value t75270[] = {Value(function(w4891, "", 1, {}, 2))}; invoke(t75269, NM(52), SITE(46698), t75270, uint32_t(1)); }); }); set(t75272, NM(860), t75271, SITE(46700)); t75271; }); });
if (truthy(again3_38888)) {
{
(void)({ const Value t75273[] = {s2_38883, Value((-G.GASKETS_4571)), TX(2919)}; call(pay2_38571->v, undefined, t75273, uint32_t(3)); });
(void)({ Value t75280 = get(c2_38886, NM(449), SITE(46705)); ({ const Value t75279 = ({ const Value t75277 = ({ const Value t75275 = get(({ Value t75274 = G.KITS_92; element(t75274, get(e_38887, NM(135), SITE(46701))); }), NM(626), SITE(46702)); ({ const Value t75276[] = {Value(function(w4892, "", 1, {}, 2))}; invoke(t75275, NM(16), SITE(46703), t75276, uint32_t(1)); }); }); ({ const Value t75278[] = {Value(function(w4893, "", 1, {}, 2))}; invoke(t75277, NM(52), SITE(46704), t75278, uint32_t(1)); }); }); set(t75280, NM(860), t75279, SITE(46706)); t75279; }); });
}
}
}
}
(void)({ const Value t75281 = made(SHAPE(727), {TX(2742), (truthy(again3_38888) ? TX(2750) : TX(2743)), Value((truthy(again3_38888) ? 4.0 : 1.0)), Value(0.0)}); set(c2_38886, NM(1915), t75281, SITE(46707)); t75281; });
(void)({ const Value t75282 = get(K_38564, NM(1977), SITE(46708)); ({ const Value t75283[] = {s2_38883, id_38884}; invoke(t75282, NM(1978), SITE(46709), t75283, uint32_t(2)); }); });
return undefined;
}
// willing 151348
Value f4913(Value s2_38945, Box* own8_38578, Box* stamp3_38577) { Globals& G = *now_; 
Value d_38946 = get(get(s2_38945, NM(1926), SITE(46856)), NM(1929), SITE(46857)); Value c2_38947 = ({ const Value t75461 = d_38946; !truthy(t75461) ? t75461 : ({ const Value t75460[] = {s2_38945, get(d_38946, NM(49), SITE(46858))}; call(own8_38578->v, undefined, t75460, uint32_t(2)); }); });
return ({ const Value t75472 = ({ const Value t75467 = ({ const Value t75466 = ({ const Value t75465 = ({ const bool t75462 = !!truthy(c2_38947); !t75462 ? Value(t75462) : f4858(s2_38945, c2_38947, stamp3_38577); }); !truthy(t75465) ? t75465 : Value(({ Value t75464 = get(c2_38947, NM(110), SITE(46859)); equal(t75464, get(({ Value t75463 = G.DOOMED_93; element(t75463, get(d_38946, NM(135), SITE(46860))); }), NM(6), SITE(46861))); })); }); !truthy(t75466) ? t75466 : Value(!truthy(get(c2_38947, NM(385), SITE(46862)))); }); !truthy(t75467) ? t75467 : Value(!truthy(get(c2_38947, NM(1959), SITE(46863)))); }); !truthy(t75472) ? t75472 : Value(({ Value t75471 = ({ Value t75469; t75469 = ({ const Value t75470 = get(s2_38945, NM(1960), SITE(46864)); if (t75470.none()) goto L75468; get(t75470, NM(101), SITE(46865)); }); L75468: t75469; }); !equal(t75471, get(c2_38947, NM(49), SITE(46866))); })); });
}
// function 154670
Value w5087(const Call& c) { (void)c;     Value l_39558 = c[0]; 
return Value((equal(get(l_39558, NM(217), SITE(48461)), Value(2.0)) && !truthy(get(l_39558, NM(236), SITE(48462)))));
}
// wearRun 155031
Value f5126(Value s2_39687, Value e_39688, Value car3_39689, Value res_39690, Value start3_39691, Value notes_39692) { Globals& G = *now_; 
Value c2_39693 = ({ const Value t77883 = ({ Value t77882 = G.CARS4_4615; element(t77882, get(car3_39689, NM(110), SITE(49174))); }); truthy(t77883) ? t77883 : made(SHAPE(811), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_39694 = ({ double t77892 = ({ double t77891 = ({ double t77889 = Jpow(({ Value t77887 = ({ Value t77885 = get(({ Value t77884 = G.T3_4620; element(t77884, get(car3_39689, NM(110), SITE(49175))); }), NM(1861), SITE(49176)); element(t77885, get(e_39688, NM(1337), SITE(49177))); }); (num(t77887) / num(element(get(({ Value t77886 = G.T3_4620; element(t77886, get(car3_39689, NM(110), SITE(49178))); }), NM(1861), SITE(49179)), 2.0))); }), 0.7); (t77889 * num(({ Value t77888 = G.LEVELWEAR_4655; element(t77888, get(s2_39687, NM(422), SITE(49180))); }))); }); (t77891 * num(({ const Value t77890[] = {car3_39689}; call(G.spare3_4740, undefined, t77890, uint32_t(1)); }))); }); (t77892 * (truthy(get(e_39688, NM(2048), SITE(49181))) ? 0.8 : 1.0)); }); Value ty_39695 = ({ Value t77893 = G.TYRES2_4634; element(t77893, get(get(car3_39689, NM(1696), SITE(49182)), NM(56), SITE(49183))); }); Value out10_39697 = made(SHAPE(812), {Value(false), TX(2)}); double newEng_39698 = (less(get(car3_39689, NM(1501), SITE(49184)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_39699 = f5127(TX(1110), get(res_39690, NM(1840), SITE(49185)), start3_39691); double dB_39700 = f5127(TX(2727), get(res_39690, NM(1847), SITE(49186)), start3_39691); double dT_39701 = f5127(TX(3094), get(res_39690, NM(1696), SITE(49187)), start3_39691);
(void)({ const double t77903 = Jmax(0.0, ({ double t77902 = (num(get(car3_39689, NM(1840), SITE(49188))) - dE_39699); (t77902 - ({ double t77901 = (({ double t77899 = ({ double t77897 = ({ double t77895 = (num(get(c2_39693, NM(543), SITE(49189))) * k_39694); (t77895 * num(({ const Value t77894[] = {car3_39689, TX(2751)}; call(G.wearOf_4687, undefined, t77894, uint32_t(2)); }))); }); (t77897 * num(({ const Value t77896[] = {car3_39689}; call(G.mixWear_4700, undefined, t77896, uint32_t(1)); }))); }); (t77899 * num(({ const Value t77898 = get(car3_39689, NM(1920), SITE(49190)); truthy(t77898) ? t77898 : Value(1.0); }))); }) * newEng_39698); (t77901 * (truthy(({ const Value t77900 = get(e_39688, NM(1324), SITE(49191)); !truthy(t77900) ? t77900 : Value(!truthy(get(e_39688, NM(2111), SITE(49192)))); })) ? 1.5 : 1.0)); })); })); set(car3_39689, NM(1840), Value(t77903), SITE(49193)); t77903; });
(void)({ const double t77907 = Jmax(0.0, ({ double t77906 = (num(get(car3_39689, NM(1847), SITE(49194))) - dB_39700); (t77906 - ({ double t77905 = ((0.38 * k_39694) * num(get(ty_39695, NM(2138), SITE(49195)))); (t77905 * num(({ const Value t77904[] = {car3_39689, TX(51)}; call(G.wearOf_4687, undefined, t77904, uint32_t(2)); }))); })); })); set(car3_39689, NM(1847), Value(t77907), SITE(49196)); t77907; });
(void)({ const double t77909 = Jmax(0.0, ({ Value t77908 = get(car3_39689, NM(1919), SITE(49197)); (num(t77908) - ((0.85 * k_39694) * num(get(ty_39695, NM(2138), SITE(49198))))); })); set(car3_39689, NM(1919), Value(t77909), SITE(49199)); t77909; });
if (truthy(get(c2_39693, NM(1918), SITE(49200)))) {
(void)({ const double t77910 = Jmax(0.0, (num(get(car3_39689, NM(1921), SITE(49201))) - (0.35 * k_39694))); set(car3_39689, NM(1921), Value(t77910), SITE(49202)); t77910; });
}
if (truthy(get(res_39690, NM(1921), SITE(49203)))) {
(void)({ const double t77911 = 0.0; set(car3_39689, NM(1921), Value(t77911), SITE(49204)); t77911; });
}
(void)({ Value t77914 = get(car3_39689, NM(1696), SITE(49209)); ({ const double t77913 = (truthy(get(res_39690, NM(2071), SITE(49208))) ? 0.0 : Jmax(0.0, ({ Value t77912 = get(get(car3_39689, NM(1696), SITE(49205)), NM(12), SITE(49206)); (num(t77912) - Jmax((dT_39701 * 0.5), (100.0 / num(get(ty_39695, NM(873), SITE(49207)))))); }))); set(t77914, NM(12), Value(t77913), SITE(49210)); t77913; }); });
if (less(get(res_39690, NM(2051), SITE(49211)), Value(0.0), 1)) {
{
(void)({ const double t77918 = Jmax(0.0, num(({ const Value t77915[] = {Value(({ Value t77917 = ({ const Value t77916 = get(car3_39689, NM(676), SITE(49212)); truthy(t77916) ? t77916 : Value(0.0); }); (num(t77917) - (num(get(res_39690, NM(2051), SITE(49213))) / 0.3)); }))}; call(G.r2_4601, undefined, t77915, uint32_t(1)); }))); set(car3_39689, NM(676), Value(t77918), SITE(49214)); t77918; });
(void)({ const bool t77919 = true; set(e_39688, NM(2139), Value(t77919), SITE(49215)); t77919; });
}
}
if (less(get(car3_39689, NM(1501), SITE(49216)), Value(800.0), 0)) {
(void)({ const bool t77920 = true; set(car3_39689, NM(2140), Value(t77920), SITE(49217)); t77920; });
}
if (((dE_39699 > 4.0) && !truthy(get(car3_39689, NM(1929), SITE(49218))))) {
{
(void)({ const Value t77921 = notes_39692; ({ const Value t77922[] = {TX(3346)}; invoke(t77921, NM(2), SITE(49219), t77922, uint32_t(1)); }); });
}
}
if (((dB_39700 > 4.0) && !truthy(get(car3_39689, NM(1929), SITE(49220))))) {
(void)({ const Value t77923 = notes_39692; ({ const Value t77924[] = {TX(3347)}; invoke(t77923, NM(2), SITE(49221), t77924, uint32_t(1)); }); });
}
if (truthy(({ const bool t77926 = (less(get(car3_39689, NM(1840), SITE(49222)), Value(0.0), 1) && less(get(car3_39689, NM(1840), SITE(49223)), Value(22.0), 0)); !t77926 ? Value(t77926) : ({ const Value t77925[] = {s2_39687, Value(((22.0 - num(get(car3_39689, NM(1840), SITE(49224)))) / 130.0))}; call(G.hit_4611, undefined, t77925, uint32_t(2)); }); }))) {
(void)({ const double t77927 = 0.0; set(car3_39689, NM(1840), Value(t77927), SITE(49225)); t77927; });
}
if (truthy(get(car3_39689, NM(1929), SITE(49226)))) {
{
Value t_39704 = ({ const Value t77928 = G.W7_4870; ({ const Value t77929[] = {s2_39687, car3_39689, TX(38)}; invoke(t77928, NM(1904), SITE(49227), t77929, uint32_t(3)); }); });
(void)({ const Value t77933 = glue({TX(3320), ({ const Value t77932 = get(({ Value t77930 = G.DOOMED_93; element(t77930, get(car3_39689, NM(1929), SITE(49228))); }), NM(1786), SITE(49229)); truthy(t77932) ? t77932 : get(({ Value t77931 = G.DOOMED_93; element(t77931, get(car3_39689, NM(1929), SITE(49230))); }), NM(503), SITE(49231)); }), TX(3348)}); set(out10_39697, NM(2132), t77933, SITE(49232)); t77933; });
(void)({ const bool t77934 = true; set(out10_39697, NM(904), Value(t77934), SITE(49233)); t77934; });
(void)({ const Value t77935 = notes_39692; ({ const Value t77936[] = {t_39704}; invoke(t77935, NM(2), SITE(49234), t77936, uint32_t(1)); }); });
return out10_39697;
}
}
{
Value t_39705 = ({ const Value t77937 = G.W7_4870; ({ const Value t77938[] = {s2_39687, car3_39689}; invoke(t77937, NM(1125), SITE(49235), t77938, uint32_t(2)); }); });
if (truthy(t_39705)) {
(void)({ const Value t77939 = notes_39692; ({ const Value t77940[] = {t_39705}; invoke(t77939, NM(2), SITE(49236), t77940, uint32_t(1)); }); });
}
}
for (Walk t77941(listed({listed({TX(1110), TX(1110), listed({TX(3349), TX(3350), TX(3351)})}), listed({TX(2727), TX(2727), listed({TX(3352), TX(3353)})}), listed({TX(2728), TX(2728), listed({TX(3354), TX(3355)})})})); t77941.next();) { const Value t77942 = listOf(t77941.now()); Value f3_39706 = element(t77942, 0.0); Value name_39707 = element(t77942, 1.0); Value what_39708 = element(t77942, 2.0);
if ((less(element(car3_39689, f3_39706), Value(0.0), 2) && !truthy(get(out10_39697, NM(2132), SITE(49237))))) {
{
(void)({ const Value t77943 = glue({TX(3320), name_39707, TX(3348)}); set(out10_39697, NM(2132), t77943, SITE(49238)); t77943; });
(void)({ const bool t77944 = true; set(out10_39697, NM(904), Value(t77944), SITE(49239)); t77944; });
(void)({ const Value t77945 = notes_39692; ({ const Value t77946[] = {({ const Value t77947[] = {s2_39687, add(TX(3356), f3_39706), what_39708}; call(G.say2_4613, undefined, t77947, uint32_t(3)); })}; invoke(t77945, NM(2), SITE(49240), t77946, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_39689, NM(1840), SITE(49241)), Value(0.0), 1) && less(get(car3_39689, NM(1840), SITE(49242)), Value(15.0), 0)) && !truthy(get(car3_39689, NM(1404), SITE(49243))))) {
{
(void)({ const bool t77948 = true; set(car3_39689, NM(1404), Value(t77948), SITE(49244)); t77948; });
(void)({ const Value t77949 = notes_39692; ({ const Value t77950[] = {TX(3357)}; invoke(t77949, NM(2), SITE(49245), t77950, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77952 = ({ const bool t77951 = less(get(car3_39689, NM(1921), SITE(49246)), Value(0.0), 2); !t77951 ? Value(t77951) : get(c2_39693, NM(1918), SITE(49247)); }); !truthy(t77952) ? t77952 : Value(!truthy(get(car3_39689, NM(2141), SITE(49248)))); }))) {
{
(void)({ const bool t77953 = true; set(car3_39689, NM(2141), Value(t77953), SITE(49249)); t77953; });
(void)({ const Value t77954 = notes_39692; ({ const Value t77955[] = {TX(3358)}; invoke(t77954, NM(2), SITE(49250), t77955, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t77956 = get(c2_39693, NM(1918), SITE(49251)); !truthy(t77956) ? t77956 : Value(less(get(car3_39689, NM(1921), SITE(49252)), Value(0.0), 1)); }))) {
(void)({ const bool t77957 = false; set(car3_39689, NM(2141), Value(t77957), SITE(49253)); t77957; });
}
if (less(get(car3_39689, NM(1840), SITE(49254)), Value(30.0), 1)) {
(void)({ const bool t77958 = false; set(car3_39689, NM(1404), Value(t77958), SITE(49255)); t77958; });
}
if (less(get(res_39690, NM(1982), SITE(49256)), Value(0.0), 1)) {
{
(void)({ const bool t77959 = true; set(out10_39697, NM(904), Value(t77959), SITE(49257)); t77959; });
Value l_39709 = Value(array());
(void)f5129(s2_39687, e_39688, car3_39689, num(get(res_39690, NM(1982), SITE(49258))), l_39709, out10_39697);
if (truthy(get(out10_39697, NM(2131), SITE(49259)))) {
(void)({ const double t77960 = 0.0; set(notes_39692, NM(54), Value(t77960), SITE(49260)); t77960; });
}
(void)({ const Value t77961 = l_39709; ({ const Value t77962[] = {glue({TX(3359), Value(Jround(num(get(res_39690, NM(1982), SITE(49261))))), TX(3360)})}; invoke(t77961, NM(974), SITE(49262), t77962, uint32_t(1)); }); });
(void)({ const Value t77965 = made(SHAPE(813), {Value(Jround(num(get(res_39690, NM(1982), SITE(49263))))), Value(!!truthy(get(out10_39697, NM(2132), SITE(49264)))), ({ const Value t77963 = l_39709; ({ const Value t77964[] = {TX(197)}; invoke(t77963, NM(17), SITE(49265), t77964, uint32_t(1)); }); })}); set(e_39688, NM(1982), t77965, SITE(49266)); t77965; });
(void)({ const Value t77966 = notes_39692; ({ Arr* t77967 = array(1); spread(t77967, l_39709); const Value t77967r = invoke(t77966, NM(974), SITE(49267), t77967->a, uint32_t(t77967->n)); keep(t77967); t77967r; }); });
}
}
return out10_39697;
}
// function 155609
Value w5186(const Call& c) { (void)c;     Value x_39912 = c[0]; 
return get(x_39912, NM(854), SITE(50254));
}
// function 155617
Value w5196(const Call& c) { (void)c;     Value x_39928 = c[0]; 
return element(x_39928, 1.0);
}
// view 157603
Value w5338(const Call& c) { (void)c;   const double cut3_40440 = num(c.fn->held_()[0]); const Value ex_40441 = c.fn->held_()[1]; const double d_40442 = num(c.fn->held_()[2]); const Value a2_40437 = c.fn->held_()[3];  Value t_40445 = c[0]; 
return (less(t_40445, Value(cut3_40440), 0) ? listed({add(ex_40441, Value((d_40442 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t80139 = a2_40437; ({ const Value t80140[] = {t_40445}; invoke(t80139, NM(322), SITE(51051), t80140, uint32_t(1)); }); }));
}
// function 158091
Value w5392(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40633 = c[0]; 
return ({ const Value t80610[] = {p2_40633, made(SHAPE(862), {get(s2_40532, NM(1813), SITE(51288))})}; call(G.under8_4976, undefined, t80610, uint32_t(2)); });
}
// function 158464
Value w5418(const Call& c) { (void)c;     Value p2_40709 = c[0]; 
return ({ const Value t80780 = p2_40709; ({ const Value t80781[] = {Value(0.98), Value(0.735), Value(function(w5419, "", 1, {}, 2))}; invoke(t80780, NM(431), SITE(51386), t80781, uint32_t(3)); }); });
}
// at 158558
Value w5435(const Call& c) { (void)c;   const Value a2_40784 = c.fn->held_()[0]; const double h4_40783 = num(c.fn->held_()[1]);  Value t_40785 = c[0]; 
Value q2_40786 = ({ const Value t80927 = a2_40784; ({ const Value t80928[] = {t_40785}; invoke(t80927, NM(53), SITE(51449), t80928, uint32_t(1)); }); });
return ({ Obj* t80929 = object(2); copyInto(t80929, q2_40786); t80929->put(NM(930), ({ Obj* t80930 = object(2); copyInto(t80930, get(q2_40786, NM(930), SITE(51450))); t80930->put(NM(635), Value(h4_40783)); Value{t80930}; })); Value{t80929}; });
}
// stops 161043
Value f5625(Value c2_41354, Value d_41355) { 
const Value t82738 = c2_41354; needObject(t82738); Value P14_41356 = get(t82738, NM(633), SITE(52416)); Value G16_41357 = get(t82738, NM(425), SITE(52417)); bool v_41358 = equal(get(d_41355, NM(135), SITE(52418)), TX(4380)); double dead2_41360 = 1.6; Value X_41361 = (v_41358 ? add(get(G16_41357, NM(532), SITE(52419)), Value(0.35)) : add(get(G16_41357, NM(128), SITE(52420)), Value(0.1))); double len2_41362 = 11.5;
return made(SHAPE(902), {Value(len2_41362), listed({Value(0.6)}), Value((v_41358 ? dead2_41360 : (len2_41362 - 0.2))), (v_41358 ? listed({Value(7.0)}) : Value(array())), Value(function(w5628, "view", 1, {Value(v_41358), G16_41357, P14_41356}, 2)), (v_41358 ? Value(array()) : listed({listed({Value(7.6), TX(4339), TX(4407)})})), ({ Arr* t82739 = array(3); t82739->push(listed({Value(dead2_41360), TX(1406), Value(5.0), Value(0.3)})); spread(t82739, (v_41358 ? Value(array()) : listed({listed({Value((dead2_41360 - 0.05)), TX(4404), Value(6.0), Value(0.4), Value((dead2_41360 + 0.9))}), listed({Value((dead2_41360 + 0.9)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((dead2_41360 + 0.91)), TX(3937), Value(2.0), Value(0.5)})}))); t82739->push(listed({Value(4.5), TX(1127)})); Value{t82739}; }), Value(function(w5629, "at", 1, {G16_41357, Value(v_41358), X_41361, P14_41356, Value(dead2_41360), d_41355}, 0))});
}
Value w5625(const Call& c) { (void)c;  return Value(f5625(c[0], c[1])); }
// function 161612
Value w5769(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41833 = c.fn->held_()[0]; const Value n3_41834 = c.fn->held_()[1]; const Value nx_41859 = c.fn->held_()[2]; const double wait_41842 = num(c.fn->held_()[3]); const Value r_41839 = c.fn->held_()[4]; const Value c2_41832 = c.fn->held_()[5];  Value p2_41872 = c[0]; 
return ({ const Value t83645[] = {p2_41872, get(G16_41833, NM(110), SITE(53044)), n3_41834, Value(((-(num(nx_41859) - wait_41842)) / num(r_41839))), get(c2_41832, NM(1021), SITE(53045))}; call(G.wheel3_1504, undefined, t83645, uint32_t(5)); });
}
// function 164509
Value w5924(const Call& c) { (void)c;   const Value c2_42504 = c.fn->held_()[0];  Value q2_42505 = c[0]; 
return Value(({ Value t84802 = get(q2_42505, NM(49), SITE(53818)); equal(t84802, get(c2_42504, NM(49), SITE(53819))); }));
}
// function 172486
Value w6009(const Call& c) { (void)c;   const Value l_42867 = c.fn->held_()[0];   
return ({ const Value t85520 = l_42867; const Value t85521 = element(t85520, get(global(NM(2304), SITE(54359)), NM(2305), SITE(54360))); call(t85521, t85520, nullptr, uint32_t(0)); });
}
// slip2 173174
Value f6039(Value t_42959) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(54832)))) {
return ({ const Value t85912 = G.runs4_5837; ({ const Value t85913[] = {({ const Value t85914[] = {TX(4762)}; call(G.__5557, undefined, t85914, uint32_t(1)); }), t_42959}; invoke(t85912, NM(1994), SITE(54833), t85913, uint32_t(2)); }); });
}
Value r_42960 = get(G.S36_5584, NM(336), SITE(54834)); Value c2_42961 = ({ Value t85915 = G.cars5_5562; element(t85915, get(G.S36_5584, NM(110), SITE(54835))); }); Value b_42962 = ({ const Value t85916[] = {get(G.S36_5584, NM(110), SITE(54836))}; call(G.best_5614, undefined, t85916, uint32_t(1)); }); bool foul_42963 = less(get(t_42959, NM(1754), SITE(54837)), Value(0.0), 1); Value mine5_42964 = (!looseEqual(get(r_42960, NM(2052), SITE(54840)), null) ? ({ Value t85917 = get(t_42959, NM(1471), SITE(54838)); add(t85917, get(r_42960, NM(2052), SITE(54839))); }) : null); Value rv_42965 = call(G.rivalData_5616, undefined, nullptr, uint32_t(0)); Value theirs_42966 = ({ const Value t85918 = rv_42965; !truthy(t85918) ? t85918 : get(rv_42965, NM(467), SITE(54841)); });
(void)({ const bool t85919 = true; set(r_42960, NM(329), Value(t85919), SITE(54842)); t85919; });
bool counts_42967 = (!looseEqual(get(r_42960, NM(2052), SITE(54843)), null) && !foul_42963); bool record_42968 = ((counts_42967 && !truthy(get(r_42960, NM(488), SITE(54844)))) && (!truthy(b_42962) || ({ Value t85920 = get(r_42960, NM(2052), SITE(54845)); less(t85920, get(b_42962, NM(2052), SITE(54846)), 0); })));
if (record_42968) {
(void)({ const Value t85921 = G.strip4_5576; ({ const Value t85922[] = {Value(101.0)}; invoke(t85921, NM(2035), SITE(54847), t85922, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t85924 = ({ const Value t85923 = theirs_42966; !truthy(t85923) ? t85923 : Value(counts_42967); }); !truthy(t85924) ? t85924 : Value(less(mine5_42964, theirs_42966, 0)); }))) {
(void)({ const Value t85925 = G.strip4_5576; ({ const Value t85926[] = {Value(102.0), Value(1.0)}; invoke(t85925, NM(2035), SITE(54848), t85926, uint32_t(2)); }); });
}
}
Value title_42969 = (looseEqual(get(r_42960, NM(2052), SITE(54851)), null) ? TX(4764) : (foul_42963 ? TX(4765) : (record_42968 ? glue({({ const Value t85927[] = {get(r_42960, NM(2052), SITE(54849))}; call(G.f2_5623, undefined, t85927, uint32_t(1)); }), TX(4766)}) : ({ const Value t85928[] = {get(r_42960, NM(2052), SITE(54850))}; call(G.f2_5623, undefined, t85928, uint32_t(1)); })))); Value sub2_42970 = Value(array());
if (!looseEqual(get(r_42960, NM(1982), SITE(54852)), null)) {
(void)({ const Value t85929 = sub2_42970; ({ const Value t85930[] = {glue({TX(4767), ({ const Value t85931 = G.U_21; ({ const Value t85932[] = {get(r_42960, NM(1982), SITE(54853))}; invoke(t85931, NM(167), SITE(54854), t85932, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(54855)), TX(2801)})}; invoke(t85929, NM(2), SITE(54856), t85930, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_42960, NM(12), SITE(54857)), null) && !looseEqual(get(r_42960, NM(2052), SITE(54858)), null))) {
(void)({ const Value t85933 = sub2_42970; ({ const Value t85934[] = {glue({TX(4768), ({ const Value t85935 = G.U_21; ({ const Value t85936[] = {TX(2440), get(r_42960, NM(12), SITE(54859))}; invoke(t85935, NM(77), SITE(54860), t85936, uint32_t(2)); }); }), TX(4769)})}; invoke(t85933, NM(2), SITE(54861), t85934, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t85937 = theirs_42966; !truthy(t85937) ? t85937 : Value(counts_42967); }))) {
(void)({ const Value t85938 = sub2_42970; ({ const Value t85939[] = {(less(mine5_42964, theirs_42966, 0) ? glue({TX(4770), (equal(get(rv_42965, NM(64), SITE(54862)), TX(4751)) ? TX(4771) : TX(4772)), TX(3546), ({ const Value t85940[] = {Value((num(theirs_42966) - num(mine5_42964)))}; call(G.f2_5623, undefined, t85940, uint32_t(1)); }), TX(3249)}) : glue({(equal(get(rv_42965, NM(64), SITE(54863)), TX(4751)) ? TX(4773) : TX(4774)), TX(4775), ({ const Value t85941[] = {Value((num(mine5_42964) - num(theirs_42966)))}; call(G.f2_5623, undefined, t85941, uint32_t(1)); }), TX(3249)}))}; invoke(t85938, NM(2), SITE(54864), t85939, uint32_t(1)); }); });
}
if (truthy(({ const Value t85942 = get(r_42960, NM(488), SITE(54865)); !truthy(t85942) ? t85942 : Value(counts_42967); }))) {
(void)({ const Value t85943 = sub2_42970; ({ const Value t85944[] = {glue({get(r_42960, NM(488), SITE(54866)), TX(4776)})}; invoke(t85943, NM(2), SITE(54867), t85944, uint32_t(1)); }); });
}
(void)({ const Value t85945 = sub2_42970; ({ Arr* t85946 = array(1); spread(t85946, ({ const Value t85949 = ({ Arr* t85947 = array(1); spread(t85947, ({ const Value t85948[] = {get(r_42960, NM(1727), SITE(54868))}; construct(global(NM(454), SITE(54869)), t85948, uint32_t(1)); })); Value{t85947}; }); ({ const Value t85950[] = {Value(function(w6040, "", 1, {}, 2))}; invoke(t85949, NM(16), SITE(54870), t85950, uint32_t(1)); }); })); const Value t85946r = invoke(t85945, NM(2), SITE(54871), t85946->a, uint32_t(t85946->n)); keep(t85946); t85946r; }); });
bool broken_42971 = ((less(get(t_42959, NM(1840), SITE(54872)), Value(99.0), 0) || less(get(t_42959, NM(1847), SITE(54873)), Value(99.0), 0)) || less(get(t_42959, NM(2071), SITE(54874)), Value(0.0), 1)); bool finished_42972 = (less(get(t_42959, NM(1840), SITE(54875)), Value(0.0), 2) || less(get(t_42959, NM(1847), SITE(54876)), Value(0.0), 2));
Value old3_42973 = ({ const Value t85954 = ({ Value t85952; t85952 = ({ const Value t85953 = b_42962; if (t85953.none()) goto L85951; get(t85953, NM(2339), SITE(54877)); }); L85951: t85952; }); truthy(t85954) ? t85954 : Value(array()); }); Value rows3_42974 = ({ const Value t85959 = ({ const Value t85957 = ({ const Value t85955 = G.SPLITS_26; ({ const Value t85956[] = {Value(function(w6041, "", 1, {}, 2))}; invoke(t85955, NM(52), SITE(54878), t85956, uint32_t(1)); }); }); ({ const Value t85958[] = {Value(function(w6042, "", 2, {r_42960, old3_42973}, 2))}; invoke(t85957, NM(16), SITE(54879), t85958, uint32_t(1)); }); }); ({ const Value t85960[] = {TX(2)}; invoke(t85959, NM(17), SITE(54880), t85960, uint32_t(1)); }); });
(void)f6032(t_42959);
Value el2_42975 = ({ const Value t85961[] = {TX(4762)}; call(G.__5557, undefined, t85961, uint32_t(1)); });
(void)({ const Value t85972 = glue({TX(4777), title_42969, TX(4778), ({ const Value t85962 = sub2_42970; ({ const Value t85963[] = {TX(197)}; invoke(t85962, NM(17), SITE(54881), t85963, uint32_t(1)); }); }), TX(4779), ({ const Value t85964[] = {get(G.S36_5584, NM(422), SITE(54882)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t85964, uint32_t(2)); }), TX(4780), ({ const Value t85965[] = {get(get(G.S36_5584, NM(930), SITE(54883)), NM(64), SITE(54884))}; call(G.esc2_5795, undefined, t85965, uint32_t(1)); }), TX(4781), get(G.U_21, NM(115), SITE(54885)), TX(4782), (truthy(b_42962) ? TX(4783) : TX(2)), TX(4784), (truthy(({ const Value t85967 = lengthOf(get(r_42960, NM(2339), SITE(54887)), SITE(54888)); truthy(t85967) ? t85967 : Value(foul_42963); })) ? ({ const Value t85966[] = {get(t_42959, NM(1471), SITE(54886))}; call(G.f2_5623, undefined, t85966, uint32_t(1)); }) : TX(3421)), TX(4785), rows3_42974, TX(4786), (truthy(lengthOf(get(r_42960, NM(2024), SITE(54892)), SITE(54893))) ? glue({TX(4787), ({ const Value t85970 = ({ const Value t85968 = get(r_42960, NM(2024), SITE(54889)); ({ const Value t85969[] = {Value(function(w6043, "", 2, {}, 2))}; invoke(t85968, NM(16), SITE(54890), t85969, uint32_t(1)); }); }); ({ const Value t85971[] = {TX(2)}; invoke(t85970, NM(17), SITE(54891), t85971, uint32_t(1)); }); }), TX(2694)}) : TX(2)), TX(4788), ((broken_42971 && equal(get(get(G.S36_5584, NM(2327), SITE(54894)), NM(2328), SITE(54895)), Value(2.0))) ? glue({TX(4789), (finished_42972 ? TX(4790) : TX(2)), TX(4791)}) : TX(2)), ((finished_42972 && equal(get(get(G.S36_5584, NM(2327), SITE(54896)), NM(2328), SITE(54897)), Value(2.0))) ? TX(2) : TX(4792)), TX(2694)}); set(el2_42975, NM(2351), t85972, SITE(54898)); t85972; });
return undefined;
}
// function 175666
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43163 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87357 = G.tour_5829; ({ const Value t87358[] = {t_43163->v}; invoke(t87357, NM(307), SITE(56461), t87358, uint32_t(1)); }); });
}
// constructor 159
Value w6137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87459 = c[0]; if (t87459.undef()) t87459 = Value(3.0); Value most_43235 = t87459; Value t87460 = c[1]; if (t87460.undef()) t87460 = Value(1.7); Value least_43236 = t87460; Value t87461 = c[2]; if (t87461.undef()) t87461 = most_43235; Value roll4_43237 = t87461; 
(void)({ const Value t87462 = most_43235; set(self, NM(13), t87462, SITE(56546)); t87462; });
(void)({ const Value t87463 = least_43236; set(self, NM(1550), t87463, SITE(56547)); t87463; });
(void)({ const Value t87464 = roll4_43237; set(self, NM(544), t87464, SITE(56548)); t87464; });
(void)({ const Value t87465 = most_43235; set(self, NM(3), t87465, SITE(56549)); t87465; });
(void)({ const double t87466 = 1.0; set(self, NM(135), Value(t87466), SITE(56550)); t87466; });
(void)({ const double t87467 = 0.0; set(self, NM(948), Value(t87467), SITE(56551)); t87467; });
(void)({ const double t87468 = 0.0; set(self, NM(895), Value(t87468), SITE(56552)); t87468; });
(void)({ const double t87469 = 0.0; set(self, NM(760), Value(t87469), SITE(56553)); t87469; });
(void)({ const double t87470 = 8.0; set(self, NM(856), Value(t87470), SITE(56554)); t87470; });
(void)({ const double t87471 = 16.0; set(self, NM(2442), Value(t87471), SITE(56555)); t87471; });
(void)({ const double t87472 = 0.0; set(self, NM(450), Value(t87472), SITE(56556)); t87472; });
(void)({ const double t87473 = 1000000000.0; set(self, NM(635), Value(t87473), SITE(56557)); t87473; });
(void)({ const double t87474 = 0.0; set(self, NM(1271), Value(t87474), SITE(56558)); t87474; });
(void)({ const bool t87475 = false; set(self, NM(2443), Value(t87475), SITE(56559)); t87475; });
(void)({ const bool t87476 = false; set(self, NM(2444), Value(t87476), SITE(56560)); t87476; });
(void)({ const double t87477 = 0.0; set(self, NM(458), Value(t87477), SITE(56561)); t87477; });
(void)({ const double t87478 = 0.0; set(self, NM(1136), Value(t87478), SITE(56562)); t87478; });
(void)({ const Value t87479 = null; set(self, NM(1200), t87479, SITE(56563)); t87479; });
(void)({ const double t87480 = 0.0; set(self, NM(2445), Value(t87480), SITE(56564)); t87480; });
(void)({ const double t87481 = 0.0; set(self, NM(1645), Value(t87481), SITE(56565)); t87481; });
(void)({ const double t87482 = 0.0; set(self, NM(115), Value(t87482), SITE(56566)); t87482; });
return self;
}
// setCar 690
Value w6197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43416 = c[0]; 
(void)({ const Value t88027 = get(self, NM(760), SITE(57146)); invoke(t88027, NM(178), SITE(57147), nullptr, uint32_t(0)); });
Value all6_43417 = ({ const Value t88028 = global(NM(50), SITE(57148)); ({ const Value t88029[] = {({ const Value t88033 = ({ const Value t88031 = ({ const Value t88030[] = {car3_43416}; call(G.channels_55, undefined, t88030, uint32_t(1)); }); ({ const Value t88032[] = {Value(function(w6198, "", 1, {}, 2))}; invoke(t88031, NM(472), SITE(57149), t88032, uint32_t(1)); }); }); ({ const Value t88034[] = {Value(function(w6199, "", 1, {}, 2))}; invoke(t88033, NM(16), SITE(57150), t88034, uint32_t(1)); }); })}; invoke(t88028, NM(1082), SITE(57151), t88029, uint32_t(1)); }); });
Value want_43418 = ({ const Value t88037 = get(self, NM(2314), SITE(57152)); truthy(t88037) ? t88037 : ({ const Value t88035 = G.SIDE_STD_79; ({ const Value t88036[] = {Value(function(w6200, "", 1, {car3_43416}, 2))}; invoke(t88035, NM(16), SITE(57153), t88036, uint32_t(1)); }); }); });
(void)(want_43418 = ({ const Value t88039 = ({ Arr* t88038 = array(1); spread(t88038, want_43418); Value{t88038}; }); ({ const Value t88040[] = {Value(function(w6201, "", 2, {}, 2))}; invoke(t88039, NM(67), SITE(57154), t88040, uint32_t(1)); }); }));
(void)({ const Value t88047 = ({ const Value t88045 = ({ const Value t88043 = ({ const Value t88041 = want_43418; ({ const Value t88042[] = {Value(function(w6202, "", 1, {car3_43416, all6_43417}, 2))}; invoke(t88041, NM(16), SITE(57155), t88042, uint32_t(1)); }); }); ({ const Value t88044[] = {global(NM(501), SITE(57156))}; invoke(t88043, NM(52), SITE(57157), t88044, uint32_t(1)); }); }); ({ const Value t88046[] = {Value(0.0), Value(8.0)}; invoke(t88045, NM(211), SITE(57158), t88046, uint32_t(2)); }); }); set(self, NM(128), t88047, SITE(57159)); t88047; });
(void)({ const Value t88051 = ({ const Value t88048[] = {({ const Value t88049 = get(self, NM(128), SITE(57160)); ({ const Value t88050[] = {Value(function(w6203, "", 1, {}, 2))}; invoke(t88049, NM(16), SITE(57161), t88050, uint32_t(1)); }); })}; construct(global(NM(454), SITE(57162)), t88048, uint32_t(1)); }); set(self, NM(442), t88051, SITE(57163)); t88051; });
(void)({ Value t88053 = G.HUD_63; ({ const Value t88052 = lengthOf(get(self, NM(128), SITE(57164)), SITE(57165)); set(t88053, NM(2471), t88052, SITE(57166)); t88052; }); });
(void)({ const bool t88054 = true; set(get(self, NM(77), SITE(57167)), NM(2361), Value(t88054), SITE(57168)); t88054; });
return undefined;
}
// function 1136
Value w6268(const Call& c) { (void)c;   const Value l2_43787 = c.fn->held_()[0]; const double H6_43770 = num(c.fn->held_()[1]); const Value clk2_43698 = c.fn->held_()[2]; const Value mix40_43699 = c.fn->held_()[3]; const Value a0_43754 = c.fn->held_()[4]; const Value a1_43755 = c.fn->held_()[5]; const double n3_43769 = num(c.fn->held_()[6]); const Value x_43750 = c.fn->held_()[7]; const Value r_43752 = c.fn->held_()[8]; const Value q2_43760 = c.fn->held_()[9]; const Value y_43751 = c.fn->held_()[10]; const Value st4_43759 = c.fn->held_()[11]; const Value fit3_43764 = c.fn->held_()[12];  Value i_43788 = c[0]; Value k_43789 = c[1]; 
if (!truthy(k_43789)) {
return Value(true);
}
const Value t88702 = listOf(f6265(i_43788, clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751)); Value a2_43790 = element(t88702, 0.0); Value b_43791 = element(t88702, 1.0); const Value t88703 = listOf(f6265(element(l2_43787, (num(k_43789) - 1.0)), clk2_43698, mix40_43699, a0_43754, a1_43755, n3_43769, x_43750, r_43752, q2_43760, y_43751)); Value c2_43792 = element(t88703, 0.0); Value d_43793 = element(t88703, 1.0);
return Value((({ double t88705 = std::fabs((num(a2_43790) - num(c2_43792))); (t88705 > ((({ double t88704 = f6264(Value(toStr(Value((num(i_43788) * 10.0)))), st4_43759, r_43752, fit3_43764, H6_43770); (t88704 + f6264(Value(toStr(Value((num(element(l2_43787, (num(k_43789) - 1.0))) * 10.0)))), st4_43759, r_43752, fit3_43764, H6_43770)); }) / 2.0) + (0.22 * H6_43770))); }) || (std::fabs((num(b_43791) - num(d_43793))) > (1.16 * H6_43770))));
}
// back 1823
Value w6316(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44107 = c[0]; Value S37_44108 = c[1]; Value D9_44109 = c[2]; 
Value W8_44110 = TX(5427); Value st4_44111 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t89681 = p_44107; ({ const Value t89682[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t89683 = p_44107; ({ const Value t89684[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5428), TX(5429), TX(5430)}; invoke(t89683, NM(1062), SITE(58288), t89684, uint32_t(7)); }); }), TX(5431), Value(1.4)}; invoke(t89681, NM(278), SITE(58289), t89682, uint32_t(5)); }); });
for (Walk t89685(listed({Value((-96.0)), Value(40.0)})); t89685.next();) { Value X_44118 = t89685.now();
{
(void)({ const Value t89686 = p_44107; ({ const Value t89687[] = {f6317(X_44118, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5432)}; invoke(t89686, NM(278), SITE(58290), t89687, uint32_t(3)); }); });
(void)({ const Value t89688 = p_44107; ({ const Value t89689[] = {f6317(X_44118, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t89690 = p_44107; ({ const Value t89691[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1710), TX(5339)}; invoke(t89690, NM(1062), SITE(58291), t89691, uint32_t(6)); }); }), TX(5158), Value(1.0)}; invoke(t89688, NM(278), SITE(58292), t89689, uint32_t(5)); }); });
}
}
(void)({ const Value t89692 = p_44107; ({ const Value t89693[] = {f6317(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5432)}; invoke(t89692, NM(278), SITE(58293), t89693, uint32_t(3)); }); });
(void)({ const Value t89694 = p_44107; ({ const Value t89695[] = {f6317(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t89696 = p_44107; ({ const Value t89697[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1710), TX(5339)}; invoke(t89696, NM(1062), SITE(58294), t89697, uint32_t(6)); }); }), TX(5158), Value(1.0)}; invoke(t89694, NM(278), SITE(58295), t89695, uint32_t(5)); }); });
(void)({ const Value t89698[] = {p_44107, Value((-96.0)), Value((-6.0)), Value(57.0), f6258(D9_44109, TOP13_43720, bodyOf3_43710), made(SHAPE(1134), {Value((-132.0)), Value(132.0), Value(8.4), st4_44111, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_43728, undefined, t89698, uint32_t(6)); });
(void)({ const Value t89699 = p_44107; ({ const Value t89700[] = {get(U2_43709, NM(115), SITE(58296)), Value((-96.0)), Value((-26.0)), Value(7.4), W8_44110}; invoke(t89699, NM(596), SITE(58297), t89700, uint32_t(5)); }); });
(void)({ const Value t89701 = p_44107; ({ const Value t89702[] = {S37_44108, Value(57.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W8_44110, W8_44110, W8_44110}), TX(5433)})}; invoke(t89701, NM(2509), SITE(58298), t89702, uint32_t(3)); }); });
(void)({ const Value t89703 = p_44107; ({ const Value t89704[] = {S37_44108, get(S37_44108, NM(1097), SITE(58299)), get(S37_44108, NM(288), SITE(58300)), Value(58.4), Value(3.0), TX(5434)}; invoke(t89703, NM(901), SITE(58301), t89704, uint32_t(6)); }); });
(void)({ const Value t89705 = p_44107; ({ const Value t89706[] = {S37_44108, Value(41.0), Value(10.4), W8_44110, made(SHAPE(1112), {st4_44111, TX(5435)})}; invoke(t89705, NM(2510), SITE(58302), t89706, uint32_t(5)); }); });
(void)({ const Value t89707 = p_44107; ({ const Value t89708[] = {add(TX(5436), get(S37_44108, NM(2511), SITE(58303))), Value(40.0), Value((-26.0)), Value(7.0), W8_44110, made(SHAPE(1115), {Value(48.0)})}; invoke(t89707, NM(596), SITE(58304), t89708, uint32_t(6)); }); });
(void)({ const Value t89709 = get(self, NM(1154), SITE(58305)); ({ const Value t89710[] = {Value(function(w6318, "", 2, {clk2_43698, p_44107, W8_44110}, 2))}; invoke(t89709, NM(21), SITE(58306), t89710, uint32_t(1)); }); });
{ double i_44127 = 0.0;
for (; (i_44127 < 4.0); (i_44127 = (i_44127 + 1.0))) {
{
(void)({ const Value t89712 = p_44107; ({ const Value t89713[] = {Value(((-158.0) + (i_44127 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_44127 < 2.0) ? TX(5437) : TX(5438)), TX(5439), Value(0.8)}; invoke(t89712, NM(82), SITE(58307), t89713, uint32_t(8)); }); });
if ((i_44127 < 2.0)) {
(void)({ const Value t89714 = p_44107; ({ const Value t89715[] = {Value(((-155.4) + (i_44127 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_44127) ? TX(210) : TX(5440))}; invoke(t89714, NM(82), SITE(58308), t89715, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2930
Value w6413(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44806 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44811 = c.fn->held_()[3]; const Value hub2_44812 = c.fn->held_()[4];  Value f3_44813 = c[0]; Value i_44814 = c[1]; 
const Value t91401 = listOf(element(get(self, NM(1154), SITE(59280)), i_44814)); Value X_44815 = element(t91401, 0.0); Value y_44816 = element(t91401, 1.0);
(void)({ const Value t91402 = p_44806; ({ const Value t91403[] = {X_44815, y_44816, ({ const Value t91404[] = {Value(((-56.0) + (112.0 * num(({ const Value t91405[] = {f3_44813, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91405, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91404, uint32_t(1)); }), TX(5207), Value(19.0), Value(2.4), N8_44811, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91402, NM(552), SITE(59281), t91403, uint32_t(9)); }); });
(void)({ const Value t91406 = p_44806; ({ const Value t91407[] = {X_44815, y_44816, Value(5.4), hub2_44812}; invoke(t91406, NM(231), SITE(59282), t91407, uint32_t(4)); }); });
return undefined;
}
// back 3115
Value w6433(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43698 = c.fn->held_()[0]; const Value figured_43728 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2];  Value p_44942 = c[0]; Value S37_44943 = c[1]; Value D9_44944 = c[2]; 
Value W8_44945 = TX(5741); Value st4_44946 = made(SHAPE(1085), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t91657 = p_44942; ({ const Value t91658[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t91659 = p_44942; ({ const Value t91660[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5545), TX(5742), TX(245)}; invoke(t91659, NM(1062), SITE(59429), t91660, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91657, NM(278), SITE(59430), t91658, uint32_t(5)); }); });
(void)({ const Value t91661 = p_44942; ({ const Value t91662[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5413), TX(5158), Value(1.2)}; invoke(t91661, NM(278), SITE(59431), t91662, uint32_t(5)); }); });
Value top2_44947 = f6261(Value(240.0), U2_43709); double every_44948 = (less(top2_44947, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_44949 = 0.0;
for (; ({ double t91664 = k_44949; (t91664 <= (num(top2_44947) / 2.0)); }); (k_44949 = (k_44949 + 1.0))) {
if (truthy(Jmod(k_44949, 5.0))) {
{
Value a2_44950 = ({ const Value t91665[] = {Value(((-110.0) + ((440.0 * k_44949) / num(top2_44947))))}; call(clk2_43698, undefined, t91665, uint32_t(1)); }); double c2_44951 = std::cos(num(a2_44950)); double s2_44952 = std::sin(num(a2_44950));
(void)({ const Value t91666 = p_44942; ({ const Value t91667[] = {TX(5743), Value(0.7), Value(((-62.0) + (c2_44951 * 57.0))), Value((14.0 + (s2_44952 * 57.0))), Value(((-62.0) + (c2_44951 * 53.0))), Value((14.0 + (s2_44952 * 53.0)))}; invoke(t91666, NM(48), SITE(59432), t91667, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91668[] = {p_44942, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1148), {Value((-110.0)), Value(110.0), Value(6.4), st4_44946, Value(every_44948), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_43728, undefined, t91668, uint32_t(6)); });
(void)({ const Value t91669 = p_44942; ({ const Value t91670[] = {get(U2_43709, NM(115), SITE(59433)), Value((-62.0)), Value((-7.0)), Value(6.4), W8_44945}; invoke(t91669, NM(596), SITE(59434), t91670, uint32_t(5)); }); });
{ double r_44953 = 0.0;
for (; ({ double t91672 = r_44953; less(Value(t91672), get(S37_44943, NM(288), SITE(59435)), 2); }); (void)(r_44953 = (r_44953 + 100.0))) {
if (truthy(Jmod(r_44953, 500.0))) {
{
Value a2_44954 = ({ const Value t91673 = p_44942; ({ const Value t91674[] = {S37_44943, Value(r_44953)}; invoke(t91673, NM(1385), SITE(59436), t91674, uint32_t(2)); }); }); double c2_44955 = std::cos(num(a2_44954)); double s2_44956 = std::sin(num(a2_44954));
(void)({ const Value t91675 = p_44942; ({ const Value t91676[] = {TX(5743), Value(0.7), Value((62.0 + (c2_44955 * 57.0))), Value((14.0 + (s2_44956 * 57.0))), Value((62.0 + (c2_44955 * 53.0))), Value((14.0 + (s2_44956 * 53.0)))}; invoke(t91675, NM(48), SITE(59437), t91676, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t91677 = p_44942; ({ const Value t91678[] = {S37_44943, Value(57.0), made(SHAPE(1114), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W8_44945, W8_44945, W8_44945})})}; invoke(t91677, NM(2509), SITE(59438), t91678, uint32_t(3)); }); });
(void)({ const Value t91679 = p_44942; ({ const Value t91680[] = {S37_44943, get(S37_44943, NM(1097), SITE(59439)), get(S37_44943, NM(288), SITE(59440)), Value(47.6), Value(2.2), TX(5744)}; invoke(t91679, NM(901), SITE(59441), t91680, uint32_t(6)); }); });
(void)({ const Value t91681 = p_44942; ({ const Value t91682[] = {S37_44943, Value(40.0), Value(8.4), W8_44945, made(SHAPE(1125), {st4_44946})}; invoke(t91681, NM(2510), SITE(59442), t91682, uint32_t(5)); }); });
(void)({ const Value t91683 = p_44942; ({ const Value t91684[] = {add(add(TX(5175), get(S37_44943, NM(2511), SITE(59443))), TX(2674)), Value(62.0), Value((-7.0)), Value(6.0), W8_44945, made(SHAPE(1115), {Value(46.0)})}; invoke(t91683, NM(596), SITE(59444), t91684, uint32_t(6)); }); });
(void)({ const Value t91685 = get(self, NM(1154), SITE(59445)); ({ const Value t91686[] = {Value(function(w6434, "", 2, {clk2_43698, p_44942, W8_44945, st4_44946}, 2))}; invoke(t91685, NM(21), SITE(59446), t91686, uint32_t(1)); }); });
return undefined;
}
// live 5572
Value w6617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45994 = c[0]; Value S37_45995 = c[1]; Value D9_45996 = c[2]; Value v_45997 = c[3]; 
Value t_45998 = get(v_45997, NM(122), SITE(61134)); Value V3_45999 = ({ const Value t94340 = self; ({ const Value t94341[] = {D9_45996}; invoke(t94340, NM(2206), SITE(61135), t94341, uint32_t(1)); }); }); Value R3_46000 = TX(6103);
for (Walk t94342(listed({listed({Value((-74.0)), ({ const Value t94344[] = {t_45998}; call(G.water_118, undefined, t94344, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t94345[] = {t_45998, D9_45996}; call(G.fuel_119, undefined, t94345, uint32_t(2)); })})})); t94342.next();) { const Value t94343 = listOf(t94342.now()); Value m3_46001 = element(t94343, 0.0); Value f3_46002 = element(t94343, 1.0);
{
Value w_46003 = ({ const Value t94346[] = {Value((212.0 - (64.0 * num(({ const Value t94347[] = {f3_46002, Value((-0.02)), Value(1.02)}; call(G.clamp2_98, undefined, t94347, uint32_t(3)); })))))}; call(G.clk_99, undefined, t94346, uint32_t(1)); }); double c2_46004 = std::cos(num(w_46003)); double s2_46005 = std::sin(num(w_46003));
(void)({ const Value t94348 = p_45994; ({ const Value t94349[] = {R3_46000, Value(2.0), add(m3_46001, Value((c2_46004 * 59.0))), Value((s2_46005 * 59.0)), add(m3_46001, Value((c2_46004 * 51.0))), Value((s2_46005 * 51.0))}; invoke(t94348, NM(48), SITE(61136), t94349, uint32_t(6)); }); });
}
}
(void)({ const Value t94350 = p_45994; ({ const Value t94351[] = {get(v_45997, NM(35), SITE(61137)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t94352 = v_45997; ({ const Value t94353[] = {TX(6095), TX(1566)}; invoke(t94352, NM(239), SITE(61138), t94353, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(26.0)})}; invoke(t94350, NM(37), SITE(61139), t94351, uint32_t(6)); }); });
(void)({ const Value t94354[] = {p_45994, get(v_45997, NM(899), SITE(61140)), Value(74.0), Value(27.0), Value(17.0), TX(6095), Value(34.0)}; call(G.num2_135, undefined, t94354, uint32_t(7)); });
(void)({ const Value t94360 = listed({listed({TX(5473), ({ const Value t94355 = get(v_45997, NM(101), SITE(61141)); !truthy(t94355) ? t94355 : Value(!truthy(get(t_45998, NM(2322), SITE(61142)))); })}), listed({TX(5473), ({ const Value t94358 = ({ const Value t94356 = get(v_45997, NM(101), SITE(61143)); !truthy(t94356) ? t94356 : get(t_45998, NM(2322), SITE(61144)); }); !truthy(t94358) ? t94358 : Value(less(({ const Value t94357 = get(t_45998, NM(2481), SITE(61145)); truthy(t94357) ? t94357 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t94359 = get(v_45997, NM(101), SITE(61146)); !truthy(t94359) ? t94359 : Value(!!truthy(get(t_45998, NM(2522), SITE(61147)))); })})}); ({ const Value t94361[] = {Value(function(w6618, "", 2, {p_45994}, 2))}; invoke(t94360, NM(21), SITE(61148), t94361, uint32_t(1)); }); });
for (Walk t94362(listed({listed({Value((-74.0)), ({ const Value t94364 = p_45994; ({ const Value t94365[] = {S37_45995, get(v_45997, NM(0), SITE(61149))}; invoke(t94364, NM(1385), SITE(61150), t94365, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t94366 = p_45994; ({ const Value t94367[] = {V3_45999, Value(({ Value t94368 = get(v_45997, NM(1830), SITE(61151)); (num(t94368) * num(get(G.U_21, NM(135), SITE(61152)))); }))}; invoke(t94366, NM(1385), SITE(61153), t94367, uint32_t(2)); }); })})})); t94362.next();) { const Value t94363 = listOf(t94362.now()); Value m3_46009 = element(t94363, 0.0); Value w_46010 = element(t94363, 1.0);
{
(void)({ const Value t94369 = p_45994; ({ const Value t94370[] = {m3_46009, Value(0.0), w_46010, TX(5178), Value(55.0), Value(3.6), R3_46000, Value(0.0)}; invoke(t94369, NM(552), SITE(61154), t94370, uint32_t(8)); }); });
(void)({ const Value t94371 = p_45994; ({ const Value t94372[] = {m3_46009, Value(0.0), Value(10.0), TX(5209)}; invoke(t94371, NM(231), SITE(61155), t94372, uint32_t(4)); }); });
(void)({ const Value t94373 = p_45994; ({ const Value t94374[] = {m3_46009, Value(0.0), Value(10.0), Value(0.9), TX(6104)}; invoke(t94373, NM(47), SITE(61156), t94374, uint32_t(5)); }); });
}
}
return undefined;
}
// low 5728
Value w6634(const Call& c) { (void)c; Value self = c.self;    Value p_46065 = c[0]; Value f3_46066 = c[1]; Value c2_46067 = c[2]; 
Value x_46068 = add(({ const Value t94573 = self; ({ const Value t94574[] = {f3_46066}; invoke(t94573, NM(83), SITE(61290), t94574, uint32_t(1)); }); }), Value(8.0)); Value y_46069 = add(({ const Value t94575 = self; ({ const Value t94576[] = {f3_46066}; invoke(t94575, NM(241), SITE(61291), t94576, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t94577 = p_46065; ({ const Value t94578[] = {listed({Value((num(x_46068) - 4.0)), add(y_46069, Value(1.6)), add(x_46068, Value(4.2)), Value((num(y_46069) - 3.0)), add(x_46068, Value(2.8)), add(y_46069, Value(3.0)), Value((num(x_46068) - 5.4)), add(y_46069, Value(7.6))})}; invoke(t94577, NM(244), SITE(61292), t94578, uint32_t(1)); }); });
(void)({ const Value t94579 = c2_46067; set(get(p_46065, NM(7), SITE(61293)), NM(25), t94579, SITE(61294)); t94579; });
(void)({ const Value t94580 = get(p_46065, NM(7), SITE(61295)); invoke(t94580, NM(161), SITE(61296), nullptr, uint32_t(0)); });
return undefined;
}
// function 6389
Value w6713(const Call& c) { (void)c;   const Value p_46374 = c.fn->held_()[0]; const Value x_46380 = c.fn->held_()[1]; const Value v_46377 = c.fn->held_()[2]; const Value f3_46381 = c.fn->held_()[3];  Value i_46382 = c[0]; Value q2_46383 = c[1]; 
return ({ const Value t95537 = p_46374; ({ const Value t95538[] = {add(x_46380, Value((num(i_46382) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t95540 = get(v_46377, NM(210), SITE(61938)); truthy(t95540) ? t95540 : ({ const Value t95539 = get(v_46377, NM(101), SITE(61939)); !truthy(t95539) ? t95539 : Value(less(q2_46383, f3_46381, 0)); }); })) ? TX(6305) : TX(6309))}; invoke(t95537, NM(214), SITE(61940), t95538, uint32_t(5)); }); });
}
// TEMPS 6983
Value w6779(const Call& c) { (void)c;     Value p_46716 = c[0]; Value v_46717 = c[1]; Value x_46718 = c[2]; Value y_46719 = c[3]; Value w_46720 = c[4]; Value col_46721 = c[5]; Value dim12_46722 = c[6]; Value t96277 = c[7]; if (t96277.undef()) t96277 = Value(2.5); Value gap3_46723 = t96277; 
(void)({ const Value t96278 = listed({listed({TX(5615), Value(((num(get(v_46717, NM(1472), SITE(62706))) - 40.0) / 90.0)), Value(less(get(v_46717, NM(1472), SITE(62707)), Value(116.0), 1))}), listed({TX(5616), Value(((num(get(v_46717, NM(2323), SITE(62708))) - 40.0) / 110.0)), Value(less(get(v_46717, NM(2323), SITE(62709)), Value(135.0), 1))}), listed({TX(204), get(v_46717, NM(441), SITE(62710)), Value(less(get(v_46717, NM(441), SITE(62711)), Value(0.1), 0))})}); ({ const Value t96279[] = {Value(function(w6780, "", 2, {p_46716, x_46718, y_46719, gap3_46723, dim12_46722, w_46720, col_46721}, 2))}; invoke(t96278, NM(21), SITE(62712), t96279, uint32_t(1)); }); });
return undefined;
}
// function 7432
Value w6826(const Call& c) { (void)c;     Value c2_46894 = c[0]; 
Value a2_46895 = (truthy(get(c2_46894, NM(82), SITE(62993))) ? Value((num(element(get(c2_46894, NM(82), SITE(62989)), 0.0)) / 2.0)) : (truthy(get(c2_46894, NM(4), SITE(62992))) ? Value((num(get(c2_46894, NM(4), SITE(62990))) / 2.0)) : ({ const Value t96603 = get(c2_46894, NM(126), SITE(62991)); truthy(t96603) ? t96603 : Value(0.0); }))); Value b_46896 = (truthy(get(c2_46894, NM(82), SITE(63006))) ? Value((num(element(get(c2_46894, NM(82), SITE(62994)), 1.0)) / 2.0)) : (truthy(get(c2_46894, NM(4), SITE(63005))) ? Value((num(get(c2_46894, NM(182), SITE(62995))) / 2.0)) : (truthy(({ const Value t96610 = ({ const Value t96605 = get(c2_46894, NM(276), SITE(62997)); !truthy(t96605) ? t96605 : get(c2_46894, NM(95), SITE(62998)); }); !truthy(t96610) ? t96610 : Value(less(({ const Value t96606 = global(NM(14), SITE(62999)); ({ Arr* t96607 = array(1); spread(t96607, ({ const Value t96608 = get(c2_46894, NM(95), SITE(63000)); ({ const Value t96609[] = {get(global(NM(14), SITE(63001)), NM(2398), SITE(63002))}; invoke(t96608, NM(16), SITE(63003), t96609, uint32_t(1)); }); })); const Value t96607r = invoke(t96606, NM(288), SITE(63004), t96607->a, uint32_t(t96607->n)); keep(t96607); t96607r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t96604 = get(c2_46894, NM(126), SITE(62996)); truthy(t96604) ? t96604 : Value(0.0); }))));
return listed({Value((num(get(c2_46894, NM(7), SITE(63007))) - num(a2_46895))), add(get(c2_46894, NM(7), SITE(63008)), a2_46895), Value((num(get(c2_46894, NM(8), SITE(63009))) - num(b_46896))), ({ Value t96612 = get(c2_46894, NM(8), SITE(63010)); add(t96612, (truthy(get(c2_46894, NM(4), SITE(63014))) ? Value((num(get(c2_46894, NM(182), SITE(63011))) / 2.0)) : (truthy(get(c2_46894, NM(82), SITE(63013))) ? b_46896 : ({ const Value t96611 = get(c2_46894, NM(126), SITE(63012)); truthy(t96611) ? t96611 : Value(0.0); })))); })});
}
// trip 7541
Value w6844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_46967 = ({ Value t96742 = get(self, NM(80), SITE(63155)); (num(t96742) * num(get(G.U_21, NM(135), SITE(63156)))); });
return ((w_46967 < 1000.0) ? ({ const Value t96743 = Value(w_46967); ({ const Value t96744[] = {Value(1.0)}; invoke(t96743, NM(174), SITE(63157), t96744, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_46967)))));
}
// angle 7545
Value w6845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46968 = c[0]; Value v_46969 = c[1]; 
double e_46970 = (({ Value t96745 = get(c2_46968, NM(624), SITE(63158)); (num(t96745) - num(get(c2_46968, NM(1054), SITE(63159)))); }) * 0.014);
(void)(v_46969 = ({ const Value t96746[] = {v_46969, Value((num(get(c2_46968, NM(1054), SITE(63160))) - e_46970)), add(get(c2_46968, NM(624), SITE(63161)), Value(e_46970))}; call(G.clamp3_150, undefined, t96746, uint32_t(3)); }));
if (truthy(get(c2_46968, NM(335), SITE(63162)))) {
{
Value b_46971 = get(c2_46968, NM(335), SITE(63163));
{ double i_46972 = 1.0;
for (; ({ double t96748 = i_46972; less(Value(t96748), lengthOf(b_46971, SITE(63164)), 0); }); (i_46972 = (i_46972 + 1.0))) {
if ((({ Value t96749 = v_46969; less(t96749, element(element(b_46971, i_46972), 0.0), 2); }) || ({ double t96750 = i_46972; (t96750 == (num(lengthOf(b_46971, SITE(63165))) - 1.0)); }))) {
return ({ const Value t96751[] = {({ const Value t96752[] = {element(element(b_46971, (i_46972 - 1.0)), 1.0), element(element(b_46971, i_46972), 1.0), Value(({ double t96755 = ({ Value t96753 = v_46969; (num(t96753) - num(element(element(b_46971, (i_46972 - 1.0)), 0.0))); }); (t96755 / ({ Value t96754 = element(element(b_46971, i_46972), 0.0); (num(t96754) - num(element(element(b_46971, (i_46972 - 1.0)), 0.0))); })); }))}; call(G.mix2_151, undefined, t96752, uint32_t(3)); })}; call(G.rad_152, undefined, t96751, uint32_t(1)); });
}
} }
}
}
return ({ const Value t96756[] = {({ const Value t96757[] = {element(get(c2_46968, NM(95), SITE(63166)), 0.0), element(get(c2_46968, NM(95), SITE(63167)), 1.0), Value(({ double t96760 = ({ Value t96758 = v_46969; (num(t96758) - num(get(c2_46968, NM(1054), SITE(63168)))); }); (t96760 / ({ Value t96759 = get(c2_46968, NM(624), SITE(63169)); (num(t96759) - num(get(c2_46968, NM(1054), SITE(63170)))); })); }))}; call(G.mix2_151, undefined, t96757, uint32_t(3)); })}; call(G.rad_152, undefined, t96756, uint32_t(1)); });
}
// turn 8082
Value w6909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_47293 = c[0]; 
(void)({ const bool t97639 = (!!truthy(on13_47293) && !!truthy(get(self, NM(80), SITE(64013)))); set(self, NM(101), Value(t97639), SITE(64014)); t97639; });
{ try {
(void)({ Value t97642; t97642 = ({ const Value t97643 = get(self, NM(1961), SITE(64015)); if (t97643.none()) goto L97641; ({ const Value t97644[] = {made(SHAPE(528), {Value(!!truthy(on13_47293))})}; invoke(t97643, NM(2585), SITE(64016), t97644, uint32_t(1)); }); }); L97641: t97642; });
}
 catch (Thrown& t97640) { (void)t97640; 
} }
if (!truthy(get(self, NM(101), SITE(64017)))) {
{
(void)({ const double t97645 = 0.0; set(get(self, NM(611), SITE(64018)), NM(54), Value(t97645), SITE(64019)); t97645; });
(void)({ const Value t97646 = self; invoke(t97646, NM(178), SITE(64020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 8384
Value w6952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t98033 = 0.0; set(self, NM(135), Value(t98033), SITE(64395)); t98033; });
(void)({ const double t98034 = 0.0; set(self, NM(635), Value(t98034), SITE(64396)); t98034; });
return self;
}
// warm 9149
Value w7016(const Call& c) { (void)c;     Value t_47909 = c[0]; 
return Value((Jmod(num(get(t_47909, NM(58), SITE(65126))), 2.0) < 1.0));
}
// niche 9204
Value w7023(const Call& c) { (void)c;     Value q2_47929 = c[0]; 
return (equal(get(q2_47929, NM(85), SITE(65149)), TX(49)) ? made(SHAPE(1222), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_47929, NM(85), SITE(65148)), TX(50)) ? made(SHAPE(1222), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// begins 9269
Value w7030(const Call& c) { (void)c;     Value t_47953 = c[0]; Value l_47954 = c[1]; Value e_47955 = c[2]; 
Value a2_47956 = add(get(t_47953, NM(77), SITE(65193)), e_47955);
for (Walk t99044(l_47954); t99044.next();) { Value q2_47957 = t99044.now();
if ((((!equal(q2_47957, t_47953) && equal(get(q2_47957, NM(56), SITE(65194)), TX(52))) && !truthy(get(q2_47957, NM(94), SITE(65195)))) && ({ Value t99045 = get(q2_47957, NM(77), SITE(65196)); less(t99045, get(t_47953, NM(77), SITE(65197)), 0); }))) {
(void)(a2_47956 = Value(({ Value t99046 = a2_47956; Jmax(num(t99046), (num(get(q2_47957, NM(75), SITE(65198))) - num(e_47955))); })));
}
}
return a2_47956;
}
// vent 9622
Value w7052(const Call& c) { Globals& G = *now_; (void)c;     Value l_48009 = c[0]; 
Value was_48010 = G.list_344;
(void)(G.list_344 = l_48009);
(void)(G.last_345 = null);
return was_48010;
}
// colourOf 10211
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48124 = c[0]; 
if (!equal(Value(kindOf(f3_48124)), TX(100))) {
return ({ const Value t99276[] = {f3_48124}; call(G.parse_386, undefined, t99276, uint32_t(1)); });
}
Value q2_48125 = ({ const Value t99277 = G.KNOWN_384; ({ const Value t99278[] = {f3_48124}; invoke(t99277, NM(176), SITE(65338), t99278, uint32_t(1)); }); });
if (!truthy(q2_48125)) {
{
if (less(get(G.KNOWN_384, NM(177), SITE(65339)), Value(4000.0), 1)) {
(void)({ const Value t99279 = G.KNOWN_384; invoke(t99279, NM(178), SITE(65340), nullptr, uint32_t(0)); });
}
(void)({ const Value t99280 = G.KNOWN_384; ({ const Value t99281[] = {f3_48124, (q2_48125 = ({ const Value t99282[] = {f3_48124}; call(G.parse_386, undefined, t99282, uint32_t(1)); }))}; invoke(t99280, NM(179), SITE(65341), t99281, uint32_t(2)); }); });
}
}
return q2_48125;
}
// flush 10852
Value w7089(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_422) {
{
(void)(G.held_422 = false);
(void)({ const Value t99363 = get(G.P2_406, NM(165), SITE(65395)); ({ const Value t99364[] = {G.c_408, G.px_425, G.py_426}; invoke(t99363, NM(226), SITE(65396), t99364, uint32_t(3)); }); });
(void)(G.ax_423 = G.px_425);
(void)(G.ay_424 = G.py_426);
}
}
return undefined;
}
// winter 11395
Value w7142(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48384 = c[0]; 
return ({ const Value t99710[] = {Value(std::cos(({ double t99711 = ((num(doy_48384) - 28.0) / 365.0); (t99711 * G.TAU9_450); }))), Value(0.72), Value(0.93)}; call(G.ease_225, undefined, t99710, uint32_t(3)); });
}
// winevillage 11715
Value w7158(const Call& c) { Globals& G = *now_; (void)c;     Value K_48438 = c[0]; Value i_48439 = c[1]; Value T4_48440 = c[2]; 
const Value t99792 = T4_48440; needObject(t99792); Value r_48441 = get(t99792, NM(126), SITE(65770)); Value R3_48442 = ({ const Value t99793[] = {K_48438}; call(G.river_469, undefined, t99793, uint32_t(1)); }); double g_48443 = ({ double t99794 = Jmax(num(get(T4_48440, NM(235), SITE(65771))), 1.05); (t99794 / num(get(T4_48440, NM(235), SITE(65772)))); }); double m3_48444 = (num(get(T4_48440, NM(235), SITE(65773))) * g_48443); Value X02_48445 = get(T4_48440, NM(83), SITE(65774)); double y02_48446 = ({ Value t99797 = get(T4_48440, NM(8), SITE(65775)); Jmin(num(t99797), num(({ const Value t99795 = K_48438; ({ const Value t99796[] = {(truthy(R3_48442) ? add(get(R3_48442, NM(422), SITE(65776)), Value(2.0)) : Value((-9.0))), get(i_48439, NM(108), SITE(65777))}; invoke(t99795, NM(297), SITE(65778), t99796, uint32_t(2)); }); }))); }); double n3_48447 = (9.0 + double(i32((num(({ const Value t99798[] = {Value(1.0)}; call(r_48441, undefined, t99798, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_48448 = Value(array());
{ double j_48452 = 0.0;
for (; (j_48452 < n3_48447); (j_48452 = (j_48452 + 1.0))) {
{
double a2_48453 = ({ double t99801 = ((j_48452 - (n3_48447 / 2.0)) * 10.4); (t99801 + (num(({ const Value t99800[] = {Value(2.0), Value(j_48452)}; call(r_48441, undefined, t99800, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_48453 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t99802 = l_48448; ({ const Value t99803[] = {listed({Value(a2_48453), Value((truthy(Jmod(j_48452, 2.0)) ? (5.0 + (3.0 * num(({ const Value t99804[] = {Value(3.0), Value(j_48452)}; call(r_48441, undefined, t99804, uint32_t(2)); })))) : 0.0)), Value(j_48452)})}; invoke(t99802, NM(2), SITE(65779), t99803, uint32_t(1)); }); });
}
} }
(void)({ const Value t99805 = l_48448; ({ const Value t99806[] = {Value(function(w7159, "", 2, {}, 2))}; invoke(t99805, NM(67), SITE(65780), t99806, uint32_t(1)); }); });
Value P14_48449 = ({ const Value t99807[] = {K_48438, X02_48445, Value(y02_48446), Value(m3_48444), get(T4_48440, NM(48), SITE(65781))}; call(G.pen_465, undefined, t99807, uint32_t(5)); }); Value wall4_48450 = listed({({ const Value t99808 = T4_48440; ({ const Value t99809[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t99808, NM(240), SITE(65782), t99809, uint32_t(1)); }); }), ({ const Value t99810 = K_48438; ({ const Value t99811[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t99812 = get(K_48438, NM(171), SITE(65783)); ({ const Value t99813[] = {({ const Value t99814[] = {Value(8.0)}; call(r_48441, undefined, t99814, uint32_t(1)); })}; invoke(t99812, NM(264), SITE(65784), t99813, uint32_t(1)); }); }))))}; invoke(t99810, NM(233), SITE(65785), t99811, uint32_t(2)); }); })}); Value slate_48451 = (less(get(K_48438, NM(332), SITE(65788)), Value(0.4), 1) ? ({ const Value t99815 = T4_48440; ({ const Value t99816[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99815, NM(240), SITE(65786), t99816, uint32_t(1)); }); }) : ({ const Value t99817 = T4_48440; ({ const Value t99818[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t99817, NM(240), SITE(65787), t99818, uint32_t(1)); }); }));
(void)({ const double t99819 = 0.8; set(get(K_48438, NM(128), SITE(65789)), NM(162), Value(t99819), SITE(65790)); t99819; });
for (Walk t99820(l_48448); t99820.next();) { const Value t99821 = listOf(t99820.now()); Value a2_48456 = element(t99821, 0.0); Value up6_48457 = element(t99821, 1.0); Value j_48458 = element(t99821, 2.0);
if (truthy(up6_48457)) {
(void)({ Value t99824 = add(X02_48445, Value((num(a2_48456) * m3_48444))); double t99825 = (y02_48446 - (num(up6_48457) * m3_48444)); f190(K_48438, t99824, Value(t99825), Value((m3_48444 * 0.95)), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99822[] = {Value(4.0), j_48458}; call(r_48441, undefined, t99822, uint32_t(2)); }))))), Value(2.0), add(get(i_48439, NM(106), SITE(65791)), j_48458), get(T4_48440, NM(240), SITE(65792)), get(T4_48440, NM(48), SITE(65793)), Value(less(({ const Value t99823[] = {Value(6.0), j_48458}; call(r_48441, undefined, t99823, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99826 = P14_48449; ({ const Value t99827[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_48450}; invoke(t99826, NM(82), SITE(65794), t99827, uint32_t(5)); }); });
(void)({ const Value t99828 = P14_48449; ({ const Value t99829[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_48451}; invoke(t99828, NM(245), SITE(65795), t99829, uint32_t(2)); }); });
(void)({ const Value t99830 = P14_48449; ({ const Value t99831[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_48450}; invoke(t99830, NM(82), SITE(65796), t99831, uint32_t(5)); }); });
(void)({ const Value t99832 = P14_48449; ({ const Value t99833[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_48451}; invoke(t99832, NM(245), SITE(65797), t99833, uint32_t(2)); }); });
(void)({ const Value t99834 = P14_48449; ({ const Value t99835[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t99836[] = {K_48438, Value(0.1)}; call(G.pane_466, undefined, t99836, uint32_t(2)); }), Value(false)}; invoke(t99834, NM(82), SITE(65798), t99835, uint32_t(6)); }); });
for (Walk t99837(l_48448); t99837.next();) { const Value t99838 = listOf(t99837.now()); Value a2_48459 = element(t99838, 0.0); Value up6_48460 = element(t99838, 1.0); Value j_48461 = element(t99838, 2.0);
if (!truthy(up6_48460)) {
(void)({ Value t99842 = add(X02_48445, Value((num(a2_48459) * m3_48444))); f190(K_48438, t99842, Value(y02_48446), Value(m3_48444), made(SHAPE(1231), {Value((7.5 + (3.0 * num(({ const Value t99839[] = {Value(4.0), j_48461}; call(r_48441, undefined, t99839, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t99840[] = {Value(5.0), j_48461}; call(r_48441, undefined, t99840, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_48439, NM(106), SITE(65799)), j_48461), get(T4_48440, NM(240), SITE(65800)), get(T4_48440, NM(48), SITE(65801)), Value(less(({ const Value t99841[] = {Value(6.0), j_48461}; call(r_48441, undefined, t99841, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t99843 = P14_48449; ({ const Value t99844[] = {Value((((-(n3_48447 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_48447 * 10.4) + 16.0)), Value(3.1), ({ const Value t99845 = T4_48440; ({ const Value t99846[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t99845, NM(240), SITE(65802), t99846, uint32_t(1)); }); })}; invoke(t99843, NM(82), SITE(65803), t99844, uint32_t(5)); }); });
return undefined;
}
// function 12283
Value w7209(const Call& c) { (void)c;   const Value u_48820 = c.fn->held_()[0]; const Value w_48818 = c.fn->held_()[1]; const Value b_48817 = c.fn->held_()[2]; const double k_48822 = num(c.fn->held_()[3]);  const Value t100734 = listOf(c[0]); Value x_48825 = element(t100734, 0.0); Value y_48826 = element(t100734, 1.0); 
return listed({add(u_48820, Value((num(x_48825) * num(w_48818)))), add(b_48817, Value(((num(y_48826) * k_48822) * 1.5)))});
}
// draw 12361
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48854 = c[0]; Value r_48855 = c[1]; Value s2_48856 = c[2]; 
(void)({ const Value t100874 = P14_48854; ({ const Value t100875[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_482}; invoke(t100874, NM(82), SITE(66469), t100875, uint32_t(5)); }); });
(void)({ const Value t100876 = P14_48854; ({ const Value t100877[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t100878 = P14_48854; ({ const Value t100879[] = {G.SLATE2_487}; invoke(t100878, NM(249), SITE(66470), t100879, uint32_t(1)); }); })}; invoke(t100876, NM(245), SITE(66471), t100877, uint32_t(2)); }); });
{ double e_48857 = 0.0;
for (; (e_48857 < 3.0); (e_48857 = (e_48857 + 1.0))) {
{
double a2_48858 = (13.0 + (e_48857 * 11.0));
(void)({ const Value t100881 = P14_48854; ({ const Value t100882[] = {listed({listed({Value(a2_48858), Value((-2.0))}), listed({Value(a2_48858), Value(13.0)}), listed({Value((a2_48858 + 4.6)), Value(21.5)}), listed({Value((a2_48858 + 9.2)), Value(13.0)}), listed({Value((a2_48858 + 9.2)), Value((-2.0))})}), G.RED3_482}; invoke(t100881, NM(245), SITE(66472), t100882, uint32_t(2)); }); });
(void)({ const Value t100883 = P14_48854; ({ const Value t100884[] = {listed({listed({listed({Value(a2_48858), Value(13.0)}), listed({Value((a2_48858 + 4.6)), Value(21.5)}), listed({Value((a2_48858 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48854, NM(235), SITE(66473))))))}; invoke(t100883, NM(246), SITE(66474), t100884, uint32_t(3)); }); });
(void)({ const Value t100885[] = {P14_48854, listed({listed({Value((a2_48858 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_497}; call(G.gothic_496, undefined, t100885, uint32_t(3)); });
(void)({ const Value t100886[] = {P14_48854, Value((a2_48858 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_48856, Value(e_48857)), Value(0.3)}; call(G.win_491, undefined, t100886, uint32_t(9)); });
}
} }
(void)({ const Value t100887 = P14_48854; ({ const Value t100888[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_482}; invoke(t100887, NM(82), SITE(66475), t100888, uint32_t(5)); }); });
for (Walk t100889(listed({Value(12.0), Value(24.0), Value(35.0)})); t100889.next();) { Value b_48859 = t100889.now();
(void)({ const Value t100890 = P14_48854; ({ const Value t100891[] = {listed({listed({listed({Value(0.0), b_48859}), listed({Value(10.0), b_48859})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_48854, NM(235), SITE(66476))))))}; invoke(t100890, NM(246), SITE(66477), t100891, uint32_t(3)); }); });
}
(void)({ const Value t100892[] = {P14_48854, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_497}; call(G.gothic_496, undefined, t100892, uint32_t(3)); });
(void)({ const Value t100893[] = {P14_48854, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_493, undefined, t100893, uint32_t(4)); });
(void)({ const Value t100894 = P14_48854; ({ const Value t100895[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t100896 = P14_48854; ({ const Value t100897[] = {G.COPPER_486}; invoke(t100896, NM(249), SITE(66478), t100897, uint32_t(1)); }); })}; invoke(t100894, NM(245), SITE(66479), t100895, uint32_t(2)); }); });
for (Walk t100898(listed({Value((-0.4)), Value(8.2)})); t100898.next();) { Value a2_48860 = t100898.now();
{
(void)({ const Value t100899 = P14_48854; ({ const Value t100900[] = {a2_48860, Value(33.0), Value(2.2), Value(5.0), G.RED3_482}; invoke(t100899, NM(82), SITE(66480), t100900, uint32_t(5)); }); });
(void)({ const Value t100901[] = {P14_48854, a2_48860, Value(38.0), Value(2.2), Value(6.4), G.COPPER_486, Value(0.2)}; call(G.tri_490, undefined, t100901, uint32_t(7)); });
}
}
(void)({ const Value t100902[] = {P14_48854, Value(5.0), Value(63.0)}; call(G.cross_492, undefined, t100902, uint32_t(3)); });
return undefined;
}
// shape2 12553
Value w7235(const Call& c) { Globals& G = *now_; (void)c;     Value X_48943 = c[0]; Value z_48944 = c[1]; Value base10_48945 = c[2]; Value k_48946 = c[3]; Value sd_48947 = c[4]; Value w_48948 = c[5]; 
Value B12_48949 = ({ const Value t101133[] = {w_48948, X_48943}; call(G.far2_477, undefined, t101133, uint32_t(2)); }); Value q2_48950 = ({ const Value t101134[] = {sd_48947, add(Value(1440.0), k_48946), Value((num(X_48943) / ((num(z_48944) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t101134, uint32_t(3)); }); double up6_48951 = Jmax(0.0, ((num(base10_48945) - G.LEVEL_510) - 5.0));
if (less(z_48944, Value(62.0), 0)) {
return Value((num(base10_48945) - 0.5));
}
if (less(z_48944, Value(80.0), 0)) {
return Value((up6_48951 + ({ double t101135 = (G.LEVEL_510 + 1.4); Jmax(t101135, (Jmin(num(base10_48945), (G.LEVEL_510 + 5.0)) - 2.2)); })));
}
if (less(z_48944, B12_48949, 0)) {
return Value(((up6_48951 + G.LEVEL_510) - 4.0));
}
if (less(z_48944, Value(1000.0), 0)) {
return Value(({ double t101136 = ((up6_48951 + G.LEVEL_510) + 4.0); (t101136 + (0.4 * num(q2_48950))); }));
}
return Value(({ double t101140 = ({ double t101139 = ((up6_48951 + G.LEVEL_510) + 7.0); (t101139 + ({ double t101138 = (less(z_48944, Value(3000.0), 1) ? 34.0 : 7.0); (t101138 * num(add(Value(0.5), ({ const Value t101137[] = {sd_48947, add(Value(1441.0), k_48946), Value((num(X_48943) / ((num(z_48944) * 0.8) + 300.0)))}; call(G.noise_227, undefined, t101137, uint32_t(3)); })))); })); }); (t101140 + (2.0 * num(q2_48950))); }));
}
// domview 12869
Value w7268(const Call& c) { (void)c;     Value K_49083 = c[0]; Value i_49084 = c[1]; Value T4_49085 = c[2]; 
Value P14_49086 = f126(K_49083, T4_49085, made(SHAPE(927), {Value((-72.0))}));
(void)({ const Value t101483 = P14_49086; ({ const Value t101484[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t101483, NM(82), SITE(66836), t101484, uint32_t(5)); }); });
(void)({ Value t101488 = ({ Obj* t101485 = object(3); copyInto(t101485, T4_49085); t101485->put(NM(83), Value(({ Value t101486 = get(T4_49085, NM(83), SITE(66837)); (num(t101486) - (72.0 * num(get(T4_49085, NM(235), SITE(66838))))); }))); t101485->put(NM(8), Value(({ Value t101487 = get(T4_49085, NM(8), SITE(66839)); (num(t101487) - (6.0 * num(get(T4_49085, NM(235), SITE(66840))))); }))); Value{t101485}; }); f220(K_49083, t101488, get(i_49084, NM(106), SITE(66841))); });
return undefined;
}
// warm2 13149
Value w7283(const Call& c) { (void)c;     Value e_49279 = c[0]; 
return Value(less(get(e_49279, NM(1359), SITE(67170)), Value(0.4), 1));
}
// function 13705
Value w7320(const Call& c) { (void)c;   const Value K_49459 = c.fn->held_()[0]; const Value i_49460 = c.fn->held_()[1]; const Value P14_49462 = c.fn->held_()[2];  Value q2_49488 = c[0]; 
return Value(({ Value t102555 = element(q2_49488, 1.0); less(t102555, Value((f7317(element(q2_49488, 0.0), K_49459, i_49460, P14_49462) + 24.0)), 1); }));
}
// sag 13710
Value f7322(Value p_49492, Value q2_49493, double u2_49494, double d_49495) { Globals& G = *now_; 
return listed({({ const Value t102561[] = {element(p_49492, 0.0), element(q2_49493, 0.0), Value(u2_49494)}; call(G.mix3_223, undefined, t102561, uint32_t(3)); }), Value((num(({ const Value t102562[] = {element(p_49492, 1.0), element(q2_49493, 1.0), Value(u2_49494)}; call(G.mix3_223, undefined, t102562, uint32_t(3)); })) - (((d_49495 * 4.0) * u2_49494) * (1.0 - u2_49494))))});
}
// settlement 15353
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value K_50193 = c[0]; Value i_50194 = c[1]; Value T4_50195 = c[2]; 
double n3_50196 = (4.0 + double(i32((num(({ const Value t104747 = T4_50195; ({ const Value t104748[] = {Value(1.0)}; invoke(t104747, NM(126), SITE(69180), t104748, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_50197 = double(i32((num(({ const Value t104749 = T4_50195; ({ const Value t104750[] = {Value(2.0)}; invoke(t104749, NM(126), SITE(69181), t104750, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_50198 = 0.0;
for (; (e_50198 < n3_50196); (e_50198 = (e_50198 + 1.0))) {
{
Value P14_50199 = f126(K_50193, T4_50195, made(SHAPE(1268), {Value(((e_50198 - (n3_50196 / 2.0)) * 16.5)), Value(1.0)})); Value s2_50200 = ({ Value t104752 = get(i_50194, NM(106), SITE(69182)); add(t104752, Value((e_50198 * 7.0))); }); Value wall4_50201 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_50197);
(void)({ const Value t104753 = P14_50199; ({ const Value t104754[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_50201, G.TILE_398, Value(1.6)}; invoke(t104753, NM(151), SITE(69183), t104754, uint32_t(8)); }); });
(void)({ const Value t104755 = P14_50199; ({ const Value t104756[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_50197) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_50201)}; invoke(t104755, NM(245), SITE(69184), t104756, uint32_t(2)); }); });
(void)({ const Value t104757 = P14_50199; ({ const Value t104758[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_50200, made(SHAPE(30), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t104757, NM(254), SITE(69185), t104758, uint32_t(10)); }); });
(void)({ const Value t104759 = P14_50199; ({ const Value t104760[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_50200, Value(1.0))}; invoke(t104759, NM(254), SITE(69186), t104760, uint32_t(9)); }); });
(void)({ const Value t104761 = P14_50199; ({ const Value t104762[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t104761, NM(82), SITE(69187), t104762, uint32_t(5)); }); });
(void)({ const Value t104763 = P14_50199; ({ const Value t104764[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t104763, NM(82), SITE(69188), t104764, uint32_t(5)); }); });
if ((less(({ const Value t104765[] = {s2_50200, Value(3.0)}; call(G.hash_226, undefined, t104765, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_50193, NM(243), SITE(69189))))) {
(void)({ const Value t104766 = P14_50199; ({ const Value t104767[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t104768[] = {get(get(K_50193, NM(120), SITE(69190)), NM(104), SITE(69191)), Value(14.0), Value(6.0)}; call(G.ease_225, undefined, t104768, uint32_t(3)); })))), Value(5.0)}; invoke(t104766, NM(260), SITE(69192), t104767, uint32_t(7)); }); });
}
if (less(get(T4_50195, NM(235), SITE(69193)), Value(1.6), 1)) {
(void)({ const Value t104769 = P14_50199; ({ const Value t104770[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t104769, NM(245), SITE(69194), t104770, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// tw 15708
Value f7436(double a2_50387, double b_50388, double d_50389, double h4_50390, double c2_50391, Value P14_50383, Value w_50384, Value s2_50385) { 
(void)({ const Value t105369 = P14_50383; ({ const Value t105370[] = {Value(a2_50387), Value(b_50388), Value(d_50389), Value(h4_50390), w_50384}; invoke(t105369, NM(255), SITE(69556), t105370, uint32_t(5)); }); });
(void)({ const Value t105371 = P14_50383; ({ const Value t105372[] = {listed({listed({Value((a2_50387 - 0.7)), Value((b_50388 + h4_50390))}), listed({Value((a2_50387 + (d_50389 / 2.0))), Value(((b_50388 + h4_50390) + c2_50391))}), listed({Value(((a2_50387 + d_50389) + 0.7)), Value((b_50388 + h4_50390))})}), ({ const Value t105373 = P14_50383; ({ const Value t105374[] = {s2_50385}; invoke(t105373, NM(249), SITE(69557), t105374, uint32_t(1)); }); })}; invoke(t105371, NM(245), SITE(69558), t105372, uint32_t(2)); }); });
return undefined;
}
// houseboats 16069
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value K_50608 = c[0]; Value i_50609 = c[1]; Value T4_50610 = c[2]; 
Value R3_50611 = ({ const Value t106037[] = {K_50608}; call(G.river2_571, undefined, t106037, uint32_t(1)); });
if (!truthy(R3_50611)) {
return undefined;
}
Value y_50612 = ({ const Value t106038 = K_50608; ({ const Value t106039[] = {get(R3_50611, NM(422), SITE(69941)), get(i_50609, NM(108), SITE(69942))}; invoke(t106038, NM(297), SITE(69943), t106039, uint32_t(2)); }); }); double n3_50613 = 4.0;
{ double e_50615 = 0.0;
for (; (e_50615 < n3_50613); (e_50615 = (e_50615 + 1.0))) {
{
Value P15_50616 = ({ Value t106042 = ({ Obj* t106041 = object(2); copyInto(t106041, T4_50610); t106041->put(NM(8), y_50612); Value{t106041}; }); f126(K_50608, t106042, made(SHAPE(1277), {Value(((e_50615 - (n3_50613 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_50617 = ({ Value t106044 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t106044, Jmod(num(({ double t106043 = e_50615; add(Value(t106043), get(i_50609, NM(106), SITE(69944))); })), 4.0)); }); double b_50618 = (0.08 * std::sin(({ double t106045 = (num(get(K_50608, NM(123), SITE(69945))) * 0.7); (t106045 + (e_50615 * 2.0)); })));
(void)({ const Value t106046 = P15_50616; ({ const Value t106047[] = {Value((-6.0)), Value(b_50618), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t106046, NM(82), SITE(69946), t106047, uint32_t(5)); }); });
(void)({ const Value t106048 = P15_50616; ({ const Value t106049[] = {Value((-4.6)), Value((0.8 + b_50618)), Value(8.6), Value(2.5), q2_50617}; invoke(t106048, NM(82), SITE(69947), t106049, uint32_t(5)); }); });
(void)({ const Value t106050 = P15_50616; ({ const Value t106051[] = {Value((-5.0)), Value((3.3 + b_50618)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106050, NM(82), SITE(69948), t106051, uint32_t(5)); }); });
(void)({ const Value t106052 = P15_50616; ({ const Value t106053[] = {Value((-4.0)), Value((1.4 + b_50618)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t106054 = get(i_50609, NM(106), SITE(69949)); add(t106054, Value(e_50615)); })}; invoke(t106052, NM(254), SITE(69950), t106053, uint32_t(9)); }); });
(void)({ const Value t106055 = P15_50616; ({ const Value t106056[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_50618))}), listed({Value(4.2), Value((1.8 + b_50618))}), listed({Value(6.2), Value((1.8 + b_50618))}), listed({Value(6.2), Value((0.8 + b_50618))})})}), get(P15_50616, NM(239), SITE(69951)), Value(0.7)}; invoke(t106055, NM(246), SITE(69952), t106056, uint32_t(3)); }); });
if (((less(({ const Value t106057 = T4_50610; ({ const Value t106058[] = {Value(3.0), Value(e_50615)}; invoke(t106057, NM(126), SITE(69953), t106058, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_50608, NM(120), SITE(69954)), NM(104), SITE(69955)), Value(12.0), 1)) && less(get(get(K_50608, NM(171), SITE(69956)), NM(352), SITE(69957)), Value((-3.0)), 1))) {
{
(void)({ const Value t106059 = P15_50616; ({ const Value t106060[] = {Value((-1.0)), Value((3.6 + b_50618)), Value(0.6), Value(1.5), ({ Value t106061 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t106061, double(i32(e_50615) & i32(1.0))); }), Value(false)}; invoke(t106059, NM(82), SITE(69958), t106060, uint32_t(6)); }); });
(void)({ const Value t106062 = P15_50616; ({ const Value t106063[] = {Value((-0.7)), Value((5.4 + b_50618)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t106062, NM(231), SITE(69959), t106063, uint32_t(5)); }); });
}
}
(void)({ const Value t106064[] = {K_50608, P15_50616, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_405, undefined, t106064, uint32_t(5)); });
}
} }
Value P14_50614 = f126(K_50608, ({ Obj* t106065 = object(2); copyInto(t106065, T4_50610); t106065->put(NM(8), y_50612); Value{t106065}; }), undefined);
(void)({ const Value t106066 = P14_50614; ({ const Value t106067[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t106066, NM(82), SITE(69960), t106067, uint32_t(5)); }); });
return undefined;
}
// brassband 18096
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_51502 = c[0]; Value q2_51503 = c[1]; Value T4_51504 = c[2]; 
if ((!truthy(({ const Value t108205[] = {K_51502}; call(G.out_642, undefined, t108205, uint32_t(1)); })) || !truthy(({ const Value t108206[] = {K_51502}; call(G.warm3_643, undefined, t108206, uint32_t(1)); })))) {
return undefined;
}
Value P14_51505 = f126(K_51502, T4_51504, undefined);
(void)({ const Value t108207 = P14_51505; ({ const Value t108208[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t108207, NM(82), SITE(71290), t108208, uint32_t(5)); }); });
{ double e_51506 = 0.0;
for (; (e_51506 < 7.0); (e_51506 = (e_51506 + 1.0))) {
{
double a2_51507 = ((-4.2) + (e_51506 * 1.4)); const Value t108212 = listOf(({ const Value t108210 = T4_51504; ({ const Value t108211[] = {add(get(q2_51503, NM(77), SITE(71291)), Value(a2_51507))}; invoke(t108210, NM(53), SITE(71292), t108211, uint32_t(1)); }); })); Value x_51508 = element(t108212, 0.0); Value y_51509 = element(t108212, 1.0);
(void)({ const Value t108213 = K_51502; ({ const Value t108214[] = {get(P14_51505, NM(128), SITE(71293)), x_51508, Value((num(y_51509) - (0.55 * num(get(T4_51504, NM(235), SITE(71294)))))), get(T4_51504, NM(235), SITE(71295)), ({ Obj* t108215 = object(9); copyInto(t108215, ({ const Value t108216 = K_51502; ({ const Value t108217[] = {({ Value t108218 = get(q2_51503, NM(110), SITE(71296)); add(t108218, Value(e_51506)); })}; invoke(t108216, NM(353), SITE(71297), t108217, uint32_t(1)); }); })); t108215->put(NM(130), ({ const Value t108219 = T4_51504; ({ const Value t108220[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t108219, NM(161), SITE(71298), t108220, uint32_t(1)); }); })); t108215->put(NM(131), ({ const Value t108221 = T4_51504; ({ const Value t108222[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t108221, NM(161), SITE(71299), t108222, uint32_t(1)); }); })); t108215->put(NM(133), ({ const Value t108223 = T4_51504; ({ const Value t108224[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108223, NM(161), SITE(71300), t108224, uint32_t(1)); }); })); t108215->put(NM(143), Value(2.0)); t108215->put(NM(144), ({ const Value t108225 = T4_51504; ({ const Value t108226[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t108225, NM(161), SITE(71301), t108226, uint32_t(1)); }); })); t108215->put(NM(57), TX(623)); t108215->put(NM(48), get(T4_51504, NM(239), SITE(71302))); t108215->put(NM(123), ({ Value t108227 = get(K_51502, NM(123), SITE(71303)); add(t108227, Value(e_51506)); })); Value{t108215}; })}; invoke(t108213, NM(1486), SITE(71304), t108214, uint32_t(5)); }); });
(void)({ const Value t108228 = P14_51505; ({ const Value t108229[] = {Value((a2_51507 + 0.45)), Value(1.95), Value(((e_51506 == 3.0) ? 0.5 : 0.26)), ((e_51506 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t108228, NM(231), SITE(71305), t108229, uint32_t(4)); }); });
}
} }
{ double e_51510 = 0.0;
for (; (e_51510 < 6.0); (e_51510 = (e_51510 + 1.0))) {
(void)({ const Value t108231[] = {P14_51505, Value(((-5.0) + (e_51510 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_646, undefined, t108231, uint32_t(9)); });
} }
return undefined;
}
// scots 18638
Value w7674(const Call& c) { (void)c;     Value set7_51826 = c[0]; Value h4_51827 = c[1]; 
return ({ const Value t109137[] = {Value(6.0), Value(function(w7675, "", 1, {h4_51827}, 2))}; call(set7_51826, undefined, t109137, uint32_t(2)); });
}
// of 19734
Value w7701(const Call& c) { Globals& G = *now_; (void)c;     Value l_51884 = c[0]; Value a2_51885 = c[1]; Value b_51886 = c[2]; 
return element(l_51884, double(i32(({ Value t109185 = ({ const Value t109184[] = {Value(double(i32(num(a2_51885)) | i32(0.0))), Value(53.0), b_51886}; call(G.hash_226, undefined, t109184, uint32_t(3)); }); (num(t109185) * num(lengthOf(l_51884, SITE(71876)))); })) | i32(0.0)));
}
// room 22221
Value w7874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52587 = c[0]; 
Value T4_52588 = get(self, NM(830), SITE(73777)); Value q2_52589 = get(T4_52588, NM(467), SITE(73778)); double w_52590 = (num(({ const Value t111052[] = {T4_52588}; call(G.halfOf_800, undefined, t111052, uint32_t(1)); })) - 0.02); double x_52591 = (-(({ double t111053 = G.LANE2_792; (t111053 * (num(get(q2_52589, NM(115), SITE(73779))) - 1.0)); }) + 1.9));
double l0_52592 = (((-(num(({ const Value t111054 = T4_52588; ({ const Value t111055[] = {q2_52589}; invoke(t111054, NM(2735), SITE(73780), t111055, uint32_t(1)); }); })) - 30.0)) + w_52590) + 0.12); double h0_52593 = Jmin(0.72, ({ double t111058 = ((30.0 - num(({ const Value t111056 = T4_52588; ({ const Value t111057[] = {q2_52589}; invoke(t111056, NM(2734), SITE(73781), t111057, uint32_t(1)); }); }))) - w_52590); (t111058 + (truthy(get(T4_52588, NM(2752), SITE(73782))) ? 0.0 : 0.5)); }));
if (less(get(q2_52589, NM(505), SITE(73783)), Value(0.02), 1)) {
{
if (({ Value t111059 = get(T4_52588, NM(924), SITE(73784)); less(t111059, Value((num(get(q2_52589, NM(115), SITE(73785))) - 0.5)), 0); })) {
(void)(l0_52592 = Jmax(l0_52592, ((x_52591 + w_52590) + 0.1)));
} else {
(void)(h0_52593 = Jmin(h0_52593, ((x_52591 - w_52590) - 0.1)));
}
}
}
Box* lo_52594 = box(Value(l0_52592)); Box* hi_52595 = box(Value(h0_52593));
Value me_52596 = ({ const Value t111060[] = {T4_52588}; call(G.mine_790, undefined, t111060, uint32_t(1)); });
for (Walk t111061(get(T4_52588, NM(183), SITE(73786))); t111061.next();) { Value o_52597 = t111061.now();
{
if (truthy(({ const Value t111067 = get(o_52597, NM(523), SITE(73787)); truthy(t111067) ? t111067 : Value(({ double t111066 = std::fabs(({ Value t111062 = get(o_52597, NM(77), SITE(73788)); (num(t111062) - num(get(T4_52588, NM(77), SITE(73789)))); })); (t111066 > ({ double t111065 = (12.0 + (num(get(o_52597, NM(58), SITE(73790))) / 2.0)); (t111065 + (std::fabs(({ Value t111064 = get(T4_52588, NM(167), SITE(73791)); (num(t111064) - ({ Value t111063 = get(o_52597, NM(167), SITE(73792)); (num(t111063) * num(get(o_52597, NM(114), SITE(73793)))); })); })) * num(t_52587))); })); })); }))) {
continue;
}
double u_52598 = ({ Value t111069 = get(T4_52588, NM(167), SITE(73794)); (num(t111069) - ({ Value t111068 = get(o_52597, NM(167), SITE(73795)); (num(t111068) * num(get(o_52597, NM(114), SITE(73796)))); })); });
(void)({ const Value t111070 = f503(T4_52588, o_52597, G.B2_796); ({ const Value t111071[] = {Value(function(w7875, "", 2, {me_52596, Value(u_52598), t_52587, o_52597, Value(reinterpret_cast<uint64_t>(lo_52594), 0), Value(w_52590), Value(reinterpret_cast<uint64_t>(hi_52595), 0), self}, 2))}; invoke(t111070, NM(21), SITE(73797), t111071, uint32_t(1)); }); });
}
}
if (({ Value t111072 = lo_52594->v; less(t111072, hi_52595->v, 1); })) {
(void)(lo_52594->v = (hi_52595->v = ({ const Value t111073[] = {Value((num(({ Value t111074 = lo_52594->v; add(t111074, hi_52595->v); })) / 2.0)), Value(l0_52592), Value(h0_52593)}; call(G.clamp4_222, undefined, t111073, uint32_t(3)); })));
}
return listed({lo_52594->v, hi_52595->v});
}
// halfOf 22332
Value w7879(const Call& c) { (void)c;     Value o_52652 = c[0]; 
return Value((equal(get(o_52652, NM(135), SITE(73939)), TX(1969)) ? 0.3 : (truthy(({ const Value t111209 = ({ const Value t111207 = regex(TX(6669), ""); ({ const Value t111208[] = {get(o_52652, NM(135), SITE(73936))}; invoke(t111207, NM(210), SITE(73937), t111208, uint32_t(1)); }); }); truthy(t111209) ? t111209 : Value(less(get(o_52652, NM(58), SITE(73938)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_52652, NM(593), SITE(73935))) ? 1.27 : 0.95))));
}
// pick0 23492
Value w7987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53260 = c[0]; 
Value M7_53261 = get(get(self, NM(830), SITE(75644)), NM(588), SITE(75645)); Value k_53262 = get(({ Value t112883 = get(get(get(self, NM(4), SITE(75646)), NM(78), SITE(75647)), NM(392), SITE(75648)); element(t112883, get(p_53260, NM(376), SITE(75649))); }), NM(588), SITE(75650)); Value l_53263 = element(M7_53261, (truthy(({ const Value t112886 = get(p_53260, NM(99), SITE(75654)); truthy(t112886) ? t112886 : Value(equal(get(p_53260, NM(412), SITE(75655)), TX(52))); })) ? TX(52) : (truthy(({ const Value t112885 = ({ const Value t112884 = k_53262; !truthy(t112884) ? t112884 : element(M7_53261, k_53262); }); !truthy(t112885) ? t112885 : Value(!equal(get(p_53260, NM(412), SITE(75653)), TX(174))); })) ? k_53262 : (truthy(element(M7_53261, get(p_53260, NM(412), SITE(75652)))) ? get(p_53260, NM(412), SITE(75651)) : TX(27)))));
return ({ const Value t112887[] = {(truthy(({ const Value t112890 = l_53263; ({ const Value t112891[] = {Value(function(w7988, "", 1, {}, 2))}; invoke(t112890, NM(55), SITE(75657), t112891, uint32_t(1)); }); })) ? ({ const Value t112888 = l_53263; ({ const Value t112889[] = {Value(function(w7989, "", 1, {self}, 2))}; invoke(t112888, NM(52), SITE(75656), t112889, uint32_t(1)); }); }) : l_53263), ({ const Value t112892 = self; invoke(t112892, NM(1269), SITE(75658), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t112887, uint32_t(2)); });
}
// down 24414
Value w8029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53659 = c[0]; Value dt_53660 = c[1]; Value s2_53661 = c[2]; Value v_53662 = c[3]; const Value t114389 = c[4]; needObject(t114389); Value want_53663 = get(t114389, NM(2314), SITE(77499)); Value odd3_53664 = get(t114389, NM(2688), SITE(77500)); Value idler_53665 = get(t114389, NM(2689), SITE(77501)); Value inLane2_53666 = get(t114389, NM(2806), SITE(77502)); Value m3_53667 = get(t114389, NM(235), SITE(77503)); Value me_53668 = get(t114389, NM(846), SITE(77504)); Value q2_53669 = get(t114389, NM(554), SITE(77505)); 
if ((less(get(o_53659, NM(2803), SITE(77506)), Value(0.0), 1) && ({ Value t114391 = get(o_53659, NM(77), SITE(77507)); less(t114391, add(({ Value t114390 = add(s2_53661, me_53668); add(t114390, Value((num(get(o_53659, NM(58), SITE(77508))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t114395 = m3_53667; !truthy(t114395) ? t114395 : Value((std::fabs(({ Value t114394 = get(o_53659, NM(53), SITE(77509)); (num(t114394) - num(({ const Value t114392 = self; ({ const Value t114393[] = {o_53659, get(o_53659, NM(519), SITE(77510)), q2_53669}; invoke(t114392, NM(447), SITE(77511), t114393, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_53670 = less(get(o_53659, NM(114), SITE(77512)), Value(0.0), 1); Value B12_53671 = ({ const Value t114396 = self; ({ const Value t114397[] = {o_53659, (truthy(m3_53667) ? ({ const Value t114398 = self; ({ const Value t114399[] = {o_53659, Value((num(get(o_53659, NM(519), SITE(77513))) - 1.0)), q2_53669}; invoke(t114398, NM(447), SITE(77514), t114399, uint32_t(3)); }); }) : Value(0.0)), G.F2_829}; invoke(t114396, NM(91), SITE(77515), t114397, uint32_t(3)); }); });
bool clear2_53672 = (((({ Value t114402 = get(B12_53671, NM(359), SITE(77516)); less(t114402, Value(({ double t114401 = (9.0 + (0.35 * num(get(o_53659, NM(167), SITE(77517))))); (t114401 + (Jmax(0.0, ({ Value t114400 = get(o_53659, NM(167), SITE(77518)); (num(t114400) - num(get(B12_53671, NM(2795), SITE(77519)))); })) * 6.0)); })), 1); }) && ({ Value t114405 = get(B12_53671, NM(533), SITE(77520)); less(t114405, Value(({ double t114404 = (4.0 + (0.16 * num(get(o_53659, NM(167), SITE(77521))))); (t114404 + (Jmax(0.0, ({ Value t114403 = get(B12_53671, NM(2794), SITE(77522)); (num(t114403) - num(get(o_53659, NM(167), SITE(77523)))); })) * 3.0)); })), 1); })) && less(get(o_53659, NM(2303), SITE(77524)), Value(1.2), 1)) && ((!truthy(m3_53667) || less(want_53663, add(get(B12_53671, NM(2795), SITE(77525)), Value(1.5)), 0)) || ({ Value t114409 = get(B12_53671, NM(359), SITE(77526)); less(t114409, Value(({ double t114408 = (34.0 + (({ Value t114406 = get(o_53659, NM(167), SITE(77527)); (num(t114406) * num(get(o_53659, NM(303), SITE(77528)))); }) * 1.35)); (t114408 + (Jmax(0.0, ({ Value t114407 = get(o_53659, NM(167), SITE(77529)); (num(t114407) - num(get(B12_53671, NM(2795), SITE(77530)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t114412 = ({ const Value t114411 = ({ const bool t114410 = !clear2_53672; !t114410 ? Value(t114410) : m3_53667; }); !truthy(t114411) ? t114411 : Value(less(get(o_53659, NM(2303), SITE(77531)), Value(0.6), 1)); }); !truthy(t114412) ? t114412 : Value(!truthy(get(o_53659, NM(578), SITE(77532)))); }))) {
{
Value C5_53673 = ({ const Value t114413 = self; ({ const Value t114414[] = {o_53659, ({ const Value t114415 = self; ({ const Value t114416[] = {o_53659, get(o_53659, NM(519), SITE(77533)), q2_53669}; invoke(t114415, NM(447), SITE(77534), t114416, uint32_t(3)); }); }), G.F1_828}; invoke(t114413, NM(91), SITE(77535), t114414, uint32_t(3)); }); }); double behind6_53674 = (truthy(({ const Value t114420 = ({ const bool t114419 = ours3_53670; !t114419 ? Value(t114419) : inLane2_53666; }); !truthy(t114420) ? t114420 : Value(less(s2_53661, get(o_53659, NM(77), SITE(77539)), 0)); })) ? ({ double t114418 = ({ double t114417 = ((num(get(o_53659, NM(77), SITE(77536))) - num(s2_53661)) - num(me_53668)); (t114417 - (num(get(o_53659, NM(58), SITE(77537))) / 2.0)); }); (t114418 / Jmax(0.1, (num(v_53662) - num(get(o_53659, NM(167), SITE(77538)))))); }) : 99.0);
if (((((({ Value t114421 = get(C5_53673, NM(533), SITE(77540)); less(t114421, get(C5_53673, NM(846), SITE(77541)), 0); }) && (({ Value t114423 = get(C5_53673, NM(533), SITE(77542)); (num(t114423) / Jmax(0.1, ({ Value t114422 = get(C5_53673, NM(2794), SITE(77543)); (num(t114422) - num(get(o_53659, NM(167), SITE(77544)))); }))); }) < 6.0)) && ({ Value t114424 = get(C5_53673, NM(2794), SITE(77545)); less(t114424, add(get(o_53659, NM(167), SITE(77546)), Value(1.0)), 1); })) || ((behind6_53674 > 0.0) && less(Value(behind6_53674), (truthy(get(get(self, NM(552), SITE(77549)), NM(101), SITE(77550))) ? ({ const Value t114425 = get(self, NM(552), SITE(77547)); ({ const Value t114426[] = {o_53659}; invoke(t114425, NM(1645), SITE(77548), t114426, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_53659, NM(2700), SITE(77551)), Value(0.0), 1))) {
(void)(clear2_53672 = (({ Value t114429 = get(B12_53671, NM(359), SITE(77552)); less(t114429, Value(({ double t114428 = (6.0 + (0.22 * num(get(o_53659, NM(167), SITE(77553))))); (t114428 + (Jmax(0.0, ({ Value t114427 = get(o_53659, NM(167), SITE(77554)); (num(t114427) - num(get(B12_53671, NM(2795), SITE(77555)))); })) * 1.8)); })), 1); }) && ({ Value t114432 = get(B12_53671, NM(533), SITE(77556)); less(t114432, Value(({ double t114431 = (3.0 + (0.1 * num(get(o_53659, NM(167), SITE(77557))))); (t114431 + (Jmax(0.0, ({ Value t114430 = get(B12_53671, NM(2794), SITE(77558)); (num(t114430) - num(get(o_53659, NM(167), SITE(77559)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t114445 = ({ const Value t114440 = ({ const Value t114438 = ({ const Value t114437 = ({ const Value t114436 = ({ const Value t114435 = ({ const Value t114434 = ({ const bool t114433 = clear2_53672; !t114433 ? Value(t114433) : get(get(self, NM(552), SITE(77560)), NM(101), SITE(77561)); }); !truthy(t114434) ? t114434 : m3_53667; }); !truthy(t114435) ? t114435 : Value(ours3_53670); }); !truthy(t114436) ? t114436 : inLane2_53666; }); !truthy(t114437) ? t114437 : Value(less(s2_53661, get(o_53659, NM(77), SITE(77562)), 0)); }); !truthy(t114438) ? t114438 : Value(less(v_53662, get(o_53659, NM(167), SITE(77563)), 1)); }); !truthy(t114440) ? t114440 : Value((std::fabs(({ Value t114439 = get(get(self, NM(552), SITE(77564)), NM(519), SITE(77565)); (num(t114439) - num(get(o_53659, NM(519), SITE(77566)))); })) < 0.6)); }); !truthy(t114445) ? t114445 : ({ const Value t114441 = get(self, NM(552), SITE(77567)); ({ const Value t114442[] = {o_53659, Value(({ double t114444 = ({ double t114443 = ((num(get(o_53659, NM(77), SITE(77568))) - num(s2_53661)) - num(me_53668)); (t114443 - (num(get(o_53659, NM(58), SITE(77569))) / 2.0)); }); (t114444 / (num(v_53662) - num(get(o_53659, NM(167), SITE(77570))))); }))}; invoke(t114441, NM(1588), SITE(77571), t114442, uint32_t(2)); }); }); }))) {
(void)(clear2_53672 = false);
}
if (({ Value t114446 = get(B12_53671, NM(846), SITE(77572)); less(t114446, Value((3.0 + (Jmax(0.0, (num(v_53662) - num(get(o_53659, NM(167), SITE(77573))))) * 2.0))), 0); })) {
(void)(clear2_53672 = false);
}
if (truthy(({ const Value t114450 = ({ const Value t114449 = odd3_53664; !truthy(t114449) ? t114449 : Value(({ Value t114448 = get(o_53659, NM(77), SITE(77574)); less(t114448, ({ Value t114447 = add(s2_53661, Value(9.0)); add(t114447, Value((num(get(o_53659, NM(58), SITE(77575))) / 2.0))); }), 0); })); }); !truthy(t114450) ? t114450 : Value(((num(s2_53661) - num(get(o_53659, NM(77), SITE(77576)))) < 90.0)); }))) {
(void)(clear2_53672 = false);
}
if (truthy(({ const Value t114454 = ({ const Value t114452 = ({ const Value t114451 = idler_53665; !truthy(t114451) ? t114451 : Value(!truthy(odd3_53664)); }); !truthy(t114452) ? t114452 : Value(ours3_53670); }); !truthy(t114454) ? t114454 : Value(({ double t114453 = std::fabs((num(get(o_53659, NM(77), SITE(77577))) - num(s2_53661))); (t114453 < (14.0 + (num(get(o_53659, NM(58), SITE(77578))) / 2.0))); })); }))) {
(void)(clear2_53672 = false);
}
if (truthy(({ const Value t114455 = get(o_53659, NM(914), SITE(77579)); truthy(t114455) ? t114455 : Value(less(get(o_53659, NM(2701), SITE(77580)), Value(0.0), 1)); }))) {
(void)(clear2_53672 = false);
}
(void)({ const Value t114456 = o_53659; const Value t114458 = get(t114456, NM(2701), SITE(77581)); const double t114459 = (num(t114458) - num(dt_53660)); set(t114456, NM(2701), Value(t114459), SITE(77582)); t114459; });
if (clear2_53672) {
{
({ const Value t114460 = o_53659; const Value t114462 = get(t114460, NM(519), SITE(77583)); const double t114463 = (num(t114462) - 1.0); set(t114460, NM(519), Value(t114463), SITE(77584)); t114463; });
(void)({ const double t114464 = 0.0; set(o_53659, NM(2303), Value(t114464), SITE(77585)); t114464; });
}
}
}
return undefined;
}
// hips 24855
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value t_53740 = c[0]; 
return made(SHAPE(1366), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t114559[] = {t_53740}; call(G.sin2_846, undefined, t114559, uint32_t(1)); }))))});
}
// binoc 24999
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value t_53835 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t114727[] = {Value((num(t_53835) * 0.8))}; call(G.sin2_846, undefined, t114727, uint32_t(1)); })))))});
}
// function 29285
Value w8269(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54351 = c[0]; 
return ({ const Value t115654 = ({ const Value t115652 = get(self, NM(1432), SITE(78192)); ({ const Value t115653[] = {element(q2_54351, 0.0)}; invoke(t115652, NM(57), SITE(78193), t115653, uint32_t(1)); }); }); !truthy(t115654) ? t115654 : Value(!truthy(element(q2_54351, 2.0))); });
}
// room8 30563
Value f8379(Value x_54698, Value l_54689, Value len2_54683, Value lane3_54682, bool rest5_54687) { 
return ({ const Value t116803 = l_54689; ({ const Value t116804[] = {Value(function(w8380, "", 1, {x_54698, len2_54683, lane3_54682, Value(rest5_54687)}, 2))}; invoke(t116803, NM(304), SITE(79113), t116804, uint32_t(1)); }); });
}
// constructor 37030
Value w8588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55361 = c[0]; Value o_55362 = c[1]; Value x_55363 = c[2]; Value z_55364 = c[3]; 
(void)({ const Value t120236 = global(NM(50), SITE(81788)); ({ const Value t120237[] = {self, made(SHAPE(1438), {S37_55361, x_55363, z_55364, Value(1.0), TX(61), Value(0.0), Value(({ const Value t120238 = get(S37_55361, NM(873), SITE(81789)); const Value t120240 = get(t120238, NM(2833), SITE(81790)); const double t120241 = (num(t120240) + 1.0); set(t120238, NM(2833), Value(t120241), SITE(81791)); t120241; }))}), o_55362}; invoke(t120236, NM(427), SITE(81792), t120237, uint32_t(3)); }); });
return self;
}
// look 37189
Value w8599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_55415 = c[0]; 
Value X_55416 = (equal(Value(kindOf(at14_55415)), TX(1754)) ? at14_55415 : ({ Value t120431; t120431 = ({ const Value t120432 = at14_55415; if (t120432.none()) goto L120430; get(t120432, NM(7), SITE(81963)); }); L120430: t120431; }));
if ((!equal(X_55416, ({ 0.0; undefined; })) && less(({ const Value t120433[] = {Value((num(X_55416) - num(get(self, NM(7), SITE(81964)))))}; call(G.abs7_1164, undefined, t120433, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t120434 = (less(X_55416, get(self, NM(7), SITE(81965)), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120434), SITE(81966)); t120434; });
}
return self;
}
// draw 41352
Value w8907(const Call& c) { (void)c;     Value x_56875 = c[0]; Value w_56876 = c[1]; Value h4_56877 = c[2]; Value r_56878 = c[3]; 
double W8_56879 = 160.0; double H6_56880 = Jround(((160.0 * num(h4_56877)) / num(w_56876))); Value o_56881 = ({ const Value t123854 = x_56875; ({ const Value t123855[] = {Value(W8_56879), Value(H6_56880)}; invoke(t123854, NM(628), SITE(84656), t123855, uint32_t(2)); }); }); Value q2_56882 = ({ const Value t123856 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t123857[] = {Value(function(w8908, "", 0, {r_56878}, 2))}; invoke(t123856, NM(16), SITE(84657), t123857, uint32_t(1)); }); });
{ double j_56884 = 0.0;
for (; (j_56884 < H6_56880); (j_56884 = (j_56884 + 1.0))) {
{ double i_56885 = 0.0;
for (; (i_56885 < W8_56879); (i_56885 = (i_56885 + 1.0))) {
{
double u_56886 = (i_56885 / 26.0); double v_56887 = (j_56884 / 26.0);
for (Walk t123860(q2_56882); t123860.next();) { const Value t123861 = listOf(t123860.now()); Value a2_56891 = element(t123861, 0.0); Value b_56892 = element(t123861, 1.0); Value c3_56893 = element(t123861, 2.0); Value d_56894 = element(t123861, 3.0);
{
double U2_56895 = ({ double t123862 = u_56886; (t123862 + (0.8 * std::sin(num(add(Value(((v_56887 * num(c3_56893)) * 1.4)), a2_56891))))); });
(void)(v_56887 = ({ double t123863 = v_56887; (t123863 + (0.8 * std::sin(num(add(Value(((u_56886 * num(d_56894)) * 1.4)), b_56892))))); }));
(void)(u_56886 = U2_56895);
}
}
double t_56888 = ({ double t123864 = (u_56886 * 0.55); (t123864 + (v_56887 * 0.4)); }); double k_56889 = (({ double t123865 = (j_56884 * W8_56879); (t123865 + i_56885); }) * 4.0); double dark5_56890 = (0.62 + (0.2 * std::sin(v_56887)));
(void)({ const double t123866 = ((255.0 * dark5_56890) * (0.36 + (0.34 * std::cos((6.283 * t_56888))))); put(get(o_56881, NM(629), SITE(84658)), Value(k_56889), Value(t123866)); t123866; });
(void)({ const double t123867 = ((255.0 * dark5_56890) * (0.36 + (0.34 * std::cos((6.283 * (t_56888 + 0.33)))))); put(get(o_56881, NM(629), SITE(84659)), Value((k_56889 + 1.0)), Value(t123867)); t123867; });
(void)({ const double t123868 = ((255.0 * dark5_56890) * (0.45 + (0.36 * std::cos((6.283 * (t_56888 + 0.62)))))); put(get(o_56881, NM(629), SITE(84660)), Value((k_56889 + 2.0)), Value(t123868)); t123868; });
(void)({ const double t123869 = 255.0; put(get(o_56881, NM(629), SITE(84661)), Value((k_56889 + 3.0)), Value(t123869)); t123869; });
}
} }
} }
Value c2_56883 = ({ const Value t123870 = global(NM(5), SITE(84662)); ({ const Value t123871[] = {TX(18)}; invoke(t123870, NM(39), SITE(84663), t123871, uint32_t(1)); }); });
(void)({ const double t123872 = W8_56879; set(c2_56883, NM(27), Value(t123872), SITE(84664)); t123872; });
(void)({ const double t123873 = H6_56880; set(c2_56883, NM(40), Value(t123873), SITE(84665)); t123873; });
(void)({ const Value t123876 = ({ const Value t123874 = c2_56883; ({ const Value t123875[] = {TX(19)}; invoke(t123874, NM(41), SITE(84666), t123875, uint32_t(1)); }); }); ({ const Value t123877[] = {o_56881, Value(0.0), Value(0.0)}; invoke(t123876, NM(630), SITE(84667), t123877, uint32_t(3)); }); });
(void)({ const Value t123878 = TX(1491); set(x_56875, NM(1108), t123878, SITE(84668)); t123878; });
(void)({ const Value t123879 = x_56875; ({ const Value t123880[] = {c2_56883, Value(0.0), Value(0.0), w_56876, h4_56877}; invoke(t123879, NM(46), SITE(84669), t123880, uint32_t(5)); }); });
return undefined;
}
// num3 44130
Value w8945(const Call& c) { (void)c;     Value s2_57041 = c[0]; 
return ({ const Value t124183 = ({ const Value t124181 = s2_57041; ({ const Value t124182[] = {TX(1)}; invoke(t124181, NM(20), SITE(84806), t124182, uint32_t(1)); }); }); ({ const Value t124184[] = {global(NM(1043), SITE(84807))}; invoke(t124183, NM(16), SITE(84808), t124184, uint32_t(1)); }); });
}
// vivid 44782
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57196 = c[0]; 
return ({ const Value t124533 = G.VIV_1327; const Value t124534 = h4_57196; Value t124532 = element(t124533, t124534); if (t124532.none()) { t124532 = ({ const Value t124535 = Value(function(w9000, "", 0, {h4_57196}, 2)); call(t124535, undefined, nullptr, uint32_t(0)); }); put(t124533, t124534, t124532); } t124532; });
}
// mesh 46133
Value w9022(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1581;
}
// function 46252
Value w9097(const Call& c) { (void)c;     Value q2_57270 = c[0]; 
return ({ const Value t124666 = get(q2_57270, NM(1559), SITE(85079)); truthy(t124666) ? t124666 : Value(0.0); });
}
// h 46290
Value w9103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_57288 = c[0]; Value i_57289 = c[1]; Value t124700 = c[2]; if (t124700.undef()) t124700 = Value(0.0); Value j_57290 = t124700; 
return ({ const Value t124701[] = {get(self, NM(106), SITE(85112)), add(Value(G.SALT_1342), e_57288), i_57289, j_57290}; call(G.hash_226, undefined, t124701, uint32_t(4)); });
}
// skids 46550
Value w9169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57574 = c[0]; Value S03_57575 = c[1]; Value K_57576 = c[2]; Value throwN_57577 = c[3]; Value on13_57578 = c[4]; Value line8_57579 = c[5]; Value someLane_57580 = c[6]; 
(void)({ const Value t125266[] = {get(K_57576, NM(2864), SITE(85363)), Value(10.0), Value(function(w9170, "", 1, {S03_57575, someLane_57580, on13_57578, line8_57579, self}, 2))}; call(throwN_57577, undefined, t125266, uint32_t(3)); });
return undefined;
}
// function 46551
Value w9170(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57575 = c.fn->held_()[0]; const Value someLane_57580 = c.fn->held_()[1]; const Value on13_57578 = c.fn->held_()[2]; const Value line8_57579 = c.fn->held_()[3];  Value h4_57581 = c[0]; 
Value X_57582 = add(S03_57575, Value(({ Value t125268 = ({ const Value t125267[] = {Value(0.0)}; call(h4_57581, undefined, t125267, uint32_t(1)); }); (num(t125268) * G.CELL7_1340); }))); double l_57583 = (9.0 + (22.0 * num(({ const Value t125269[] = {Value(1.0)}; call(h4_57581, undefined, t125269, uint32_t(1)); })))); Value c2_57584 = ({ const Value t125270[] = {X_57582, ({ const Value t125271[] = {Value(2.0)}; call(h4_57581, undefined, t125271, uint32_t(1)); })}; call(someLane_57580, undefined, t125270, uint32_t(2)); }); double k_57585 = ((num(({ const Value t125272[] = {Value(3.0)}; call(h4_57581, undefined, t125272, uint32_t(1)); })) - 0.5) * 1.5); double b_57586 = (less(({ const Value t125273[] = {Value(4.0)}; call(h4_57581, undefined, t125273, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t125274[] = {X_57582, add(X_57582, Value(l_57583))}; call(on13_57578, undefined, t125274, uint32_t(2)); }))) {
return undefined;
}
for (Walk t125275(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t125275.next();) { Value u_57587 = t125275.now();
{
Value p_57588 = Value(array()); double e_57589 = (less(u_57587, Value(0.0), 1) ? (l_57583 * b_57586) : l_57583);
{ double i_57590 = 0.0;
for (; (i_57590 <= 5.0); (i_57590 = (i_57590 + 1.0))) {
{
Value s2_57591 = add(X_57582, Value(((e_57589 * i_57590) / 5.0))); Value q2_57592 = ({ const Value t125277 = get(self, NM(4), SITE(85364)); ({ const Value t125278[] = {s2_57591}; invoke(t125277, NM(116), SITE(85365), t125278, uint32_t(1)); }); });
(void)({ const Value t125279 = p_57588; ({ const Value t125280[] = {listed({s2_57591, ({ const Value t125281[] = {({ Value t125282 = add(c2_57584, u_57587); add(t125282, Value((k_57585 * Jpow((((i_57590 / 5.0) * e_57589) / l_57583), 2.0)))); }), Value((({ Value t125284 = ({ const Value t125283[] = {q2_57592}; call(G.nearOf_239, undefined, t125283, uint32_t(1)); }); (num(t125284) - G.OURS_230); }) + 0.2)), Value((({ Value t125286 = ({ const Value t125285[] = {q2_57592}; call(G.farOf_240, undefined, t125285, uint32_t(1)); }); (num(t125286) - G.OURS_230); }) - 0.2))}; call(G.clamp4_222, undefined, t125281, uint32_t(3)); })})}; invoke(t125279, NM(2), SITE(85366), t125280, uint32_t(1)); }); });
}
} }
(void)({ const Value t125287[] = {p_57588, Value(0.19), Value(0.7), made(SHAPE(1519), {Value(1.0)})}; call(line8_57579, undefined, t125287, uint32_t(4)); });
}
}
return undefined;
}
// function 47200
Value w9234(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_58105 = c.fn->held_()[0]; const Value a2_58109 = c.fn->held_()[1]; const Value s2_58111 = c.fn->held_()[2]; const Value w_58110 = c.fn->held_()[3]; const Value ph_58107 = c.fn->held_()[4]; const Value old3_58112 = c.fn->held_()[5];  Value x_58113 = c[0]; Value y_58114 = c[1]; 
double u_58115 = (num(x_58113) / num(W8_58105)); double c2_58116 = ({ double t126047 = (0.5 + (((num(a2_58109) * (num(x_58113) - (num(W8_58105) / 2.0))) / num(W8_58105)) * 4.0)); (t126047 + (0.02 * num(({ const Value t126046[] = {add(Value((num(x_58113) * 0.1)), s2_58111), Value(0.3)}; call(G.fb_1378, undefined, t126046, uint32_t(2)); })))); }); double k_58117 = (num(w_58110) * num(({ const Value t126048[] = {Value(0.45), Value(1.2), Value(u_58115)}; call(G.mix3_223, undefined, t126048, uint32_t(3)); }))); double v_58118 = ((num(y_58114) - c2_58116) / k_58117); Value t_58119 = ({ const Value t126049[] = {add(Value((num(x_58113) * 0.9)), s2_58111), Value(({ double t126050 = (num(y_58114) * 1.2); (t126050 + (num(ph_58107) * 0.01)); }))}; call(G.fb_1378, undefined, t126049, uint32_t(2)); }); double b_58120 = std::exp((((-v_58118) * v_58118) * ((v_58118 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1380 = ({ const Value t126051[] = {Value(({ double t126059 = ({ double t126055 = ({ double t126053 = (b_58120 * (1.0 + ((1.1 * num(old3_58112)) * num(t_58119)))); (t126053 * num(({ const Value t126052[] = {Value(u_58115), Value(0.0), Value(0.12)}; call(G.ease_225, undefined, t126052, uint32_t(3)); }))); }); (t126055 * (1.0 - num(({ const Value t126054[] = {Value(u_58115), Value(0.6), Value(1.0)}; call(G.ease_225, undefined, t126054, uint32_t(3)); })))); }); (t126059 * (1.0 - ({ double t126058 = (0.7 * num(old3_58112)); (t126058 * num(({ const Value t126056[] = {({ const Value t126057[] = {add(Value((num(x_58113) * 0.16)), s2_58111), Value(0.7)}; call(G.fb_1378, undefined, t126057, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t126056, uint32_t(3)); }))); }))); }))}; call(G.clamp4_222, undefined, t126051, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.15 * (1.0 - b_58120))));
return undefined;
}
// function 47242
Value w9242(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58174 = c.fn->held_()[0]; const Value s1_58175 = c.fn->held_()[1]; const Value ph_58168 = c.fn->held_()[2]; const double ca_58171 = num(c.fn->held_()[3]); const double sa_58172 = num(c.fn->held_()[4]); const Value k_58173 = c.fn->held_()[5];  Value U2_58176 = c[0]; Value Z6_58177 = c[1]; Value lod_58178 = c[2]; 
Value m3_58179 = ({ const Value t126108[] = {add(Value((num(U2_58176) * 0.14)), s0_58174), ({ Value t126109 = add(Value((num(Z6_58177) * 0.14)), s1_58175); add(t126109, Value((num(ph_58168) * 0.004))); })}; call(G.fb_1378, undefined, t126108, uint32_t(2)); }); Value n3_58180 = ({ const Value t126110[] = {add(Value((num(U2_58176) * 0.8)), s1_58175), Value((num(Z6_58177) * 0.8))}; call(G.fb_1378, undefined, t126110, uint32_t(2)); }); double x_58181 = ({ double t126113 = ({ double t126112 = ({ double t126111 = (num(U2_58176) * ca_58171); (t126111 + (num(Z6_58177) * sa_58172)); }); (t126112 + (0.11 * num(m3_58179))); }); (t126113 + (0.02 * num(n3_58180))); }); double y_58182 = ({ double t126115 = ({ double t126114 = ((-num(U2_58176)) * sa_58172); (t126114 + (num(Z6_58177) * ca_58171)); }); (t126115 + (0.11 * num(m3_58179))); }); Value g_58183 = ({ const Value t126116[] = {add(Value(((x_58181 * num(k_58173)) * 0.15)), s0_58174), add(Value(((y_58182 * num(k_58173)) * 0.105)), s1_58175)}; call(G.wo_1379, undefined, t126116, uint32_t(2)); }); Value big3_58184 = ({ const Value t126117[] = {({ Value t126119 = ({ const Value t126118[] = {add(add(Value((num(U2_58176) * 0.15)), s1_58175), Value(0.3)), add(Value((num(Z6_58177) * 0.15)), s0_58174)}; call(G.fb_1378, undefined, t126118, uint32_t(2)); }); add(t126119, Value((0.22 * num(n3_58180)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_225, undefined, t126117, uint32_t(3)); }); double q2_58185 = ({ double t126121 = ({ double t126120 = (num(g_58183) - 0.55); (t126120 + (0.2 * num(n3_58180))); }); (t126121 + (0.16 * (num(big3_58184) - 0.6))); });
(void)(G.A_1380 = Value((num(({ const Value t126122[] = {Value(0.5), ({ const Value t126123[] = {Value(q2_58185), Value(0.0), Value(0.24)}; call(G.ease_225, undefined, t126123, uint32_t(3)); }), lod_58178}; call(G.mix3_223, undefined, t126122, uint32_t(3)); })) * num(big3_58184))));
(void)(G.H2_1381 = Value((0.06 * q2_58185)));
(void)(G.O_1382 = Value((0.04 + ((0.62 * num(({ const Value t126124[] = {Value(q2_58185), Value(0.06), Value(0.46)}; call(G.ease_225, undefined, t126124, uint32_t(3)); }))) * num(lod_58178)))));
return undefined;
}
// cs 47304
Value w9251(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58266 = c[0]; Value ph_58267 = c[1]; Value r_58268 = c[2]; 
Value a2_58269 = ({ const Value t126219[] = {Value((-0.7)), Value(0.7)}; call(r_58268, undefined, t126219, uint32_t(2)); }); double ca_58270 = std::cos(num(a2_58269)); double sa_58271 = std::sin(num(a2_58269)); Value s0_58272 = ({ const Value t126220[] = {s2_58266, Value(7.0)}; call(G.hash_226, undefined, t126220, uint32_t(2)); }); Value s1_58273 = ({ const Value t126221[] = {s2_58266, Value(8.0)}; call(G.hash_226, undefined, t126221, uint32_t(2)); });
return Value(function(w9252, "", 3, {s0_58272, Value(ca_58270), Value(sa_58271), s1_58273, ph_58267}, 2));
}
// begin 47905
Value w9275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58368 = c[0]; 
Value dt_58369 = (equal(get(self, NM(123), SITE(85552)), null) ? Value(0.0) : ({ const Value t126356[] = {Value(({ Value t126357 = get(K_58368, NM(123), SITE(85550)); (num(t126357) - num(get(self, NM(123), SITE(85551)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_222, undefined, t126356, uint32_t(3)); }));
if (((!equal(get(self, NM(123), SITE(85553)), null) && !truthy(get(get(K_58368, NM(121), SITE(85554)), NM(914), SITE(85555)))) && (({ Value t126358 = get(K_58368, NM(123), SITE(85556)); (num(t126358) - num(get(self, NM(123), SITE(85557)))); }) > 0.4))) {
(void)({ const Value t126359 = add(get(self, NM(115), SITE(85558)), Value(24.0)); set(self, NM(2605), t126359, SITE(85559)); t126359; });
}
(void)({ const Value t126360 = get(K_58368, NM(123), SITE(85560)); set(self, NM(123), t126360, SITE(85561)); t126360; });
({ const Value t126361 = self; const Value t126363 = get(t126361, NM(115), SITE(85562)); const double t126364 = (num(t126363) + 1.0); set(t126361, NM(115), Value(t126364), SITE(85563)); t126364; });
const Value t126365 = K_58368; needObject(t126365); Value here3_58370 = get(t126365, NM(120), SITE(85564)); Value world_58371 = get(t126365, NM(119), SITE(85565)); Value s2_58372 = get(t126365, NM(77), SITE(85566)); Value st4_58373 = get(t126365, NM(121), SITE(85567)); Value sky2_58374 = get(t126365, NM(321), SITE(85568)); Value wind_58375 = ({ const Value t126366 = get(here3_58370, NM(319), SITE(85569)); !t126366.none() ? t126366 : Value(4.0); }); Value stay_58376 = get(st4_58373, NM(914), SITE(85570));
if (truthy(stay_58376)) {
{
Value go4_58379 = ({ const Value t126367[] = {Value(({ Value t126369 = get(stay_58376, NM(939), SITE(85571)); (num(t126369) - num(({ const Value t126368 = get(self, NM(939), SITE(85572)); !t126368.none() ? t126368 : get(stay_58376, NM(939), SITE(85573)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t126367, uint32_t(3)); });
(void)({ const Value t126370 = get(stay_58376, NM(939), SITE(85574)); set(self, NM(939), t126370, SITE(85575)); t126370; });
(void)({ const Value t126375 = listed({Value(({ Value t126372 = ({ const Value t126371[] = {Value((3.0 + (num(wind_58375) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_222, undefined, t126371, uint32_t(3)); }); (num(t126372) * (truthy(double(i32(num(get(self, NM(106), SITE(85576)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t126373[] = {Value((num(({ const Value t126374 = get(here3_58370, NM(273), SITE(85577)); truthy(t126374) ? t126374 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_222, undefined, t126373, uint32_t(3)); })}); set(self, NM(1256), t126375, SITE(85578)); t126375; });
(void)({ const Value t126376 = get(self, NM(1192), SITE(85579)); const Value t126377 = Value(0.0); const Value t126378 = element(t126376, t126377); const Value t126379 = add(t126378, Value((num(go4_58379) * num(element(get(self, NM(1256), SITE(85580)), 0.0))))); put(t126376, t126377, t126379); t126379; });
(void)({ const Value t126380 = get(self, NM(1192), SITE(85581)); const Value t126381 = Value(1.0); const Value t126382 = element(t126380, t126381); const Value t126383 = add(t126382, Value((num(go4_58379) * num(({ const Value t126384[] = {Value((9.0 + (num(wind_58375) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_222, undefined, t126384, uint32_t(3)); }))))); put(t126380, t126381, t126383); t126383; });
(void)({ const Value t126385 = get(self, NM(1192), SITE(85582)); const Value t126386 = Value(2.0); const Value t126387 = element(t126385, t126386); const Value t126388 = add(t126387, Value((num(go4_58379) * num(({ const Value t126389[] = {Value((num(({ const Value t126390 = get(here3_58370, NM(273), SITE(85583)); truthy(t126390) ? t126390 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_222, undefined, t126389, uint32_t(3)); }))))); put(t126385, t126386, t126388); t126388; });
}
} else {
(void)({ const Value t126391 = get(self, NM(1192), SITE(85584)); const Value t126392 = Value(0.0); const Value t126393 = element(t126391, t126392); const Value t126394 = add(t126393, Value((num(dt_58369) * num(({ const Value t126395[] = {Value((num(({ const Value t126396 = get(here3_58370, NM(273), SITE(85585)); truthy(t126396) ? t126396 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_222, undefined, t126395, uint32_t(3)); }))))); put(t126391, t126392, t126394); t126394; });
}
if (!truthy(stay_58376)) {
(void)({ const Value t126397 = get(self, NM(1192), SITE(85586)); const Value t126398 = Value(1.0); const Value t126399 = element(t126397, t126398); const Value t126400 = add(t126399, Value((num(dt_58369) * num(({ const Value t126401[] = {Value((9.0 + (num(wind_58375) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_222, undefined, t126401, uint32_t(3)); }))))); put(t126397, t126398, t126400); t126400; });
}
Value W8_58377 = get(world_58371, NM(410), SITE(85587)); Value kind3_58378 = ({ const Value t126405 = ({ Value t126403; t126403 = ({ const Value t126404 = W8_58377; if (t126404.none()) goto L126402; get(t126404, NM(56), SITE(85588)); }); L126402: t126403; }); truthy(t126405) ? t126405 : TX(2); });
(void)({ const Value t126409 = ({ Value t126408 = made(SHAPE(1536), {get(get(world_58371, NM(78), SITE(85589)), NM(49), SITE(85590)), made(SHAPE(1537), {Value(function(w9276, "blend_", 1, {world_58371, s2_58372}, 2))}), get(world_58371, NM(106), SITE(85591)), s2_58372, get(st4_58373, NM(122), SITE(85592)), get(world_58371, NM(351), SITE(85593)), get(world_58371, NM(394), SITE(85594)), Value(({ Value t126406 = get(get(sky2_58374, NM(262), SITE(85595)), NM(324), SITE(85596)); (num(t126406) / G.RAD4_1415); }))}); f1720(here3_58370, t126408, ({ const Value t126407 = get(self, NM(90), SITE(85597)); truthy(t126407) ? t126407 : Value(object()); })); }); set(self, NM(90), t126409, SITE(85598)); t126409; });
(void)({ const Value t126410 = self; ({ const Value t126411[] = {kind3_58378, W8_58377, dt_58369, here3_58370}; invoke(t126410, NM(2873), SITE(85599), t126411, uint32_t(4)); }); });
if (truthy(get(st4_58373, NM(2874), SITE(85600)))) {
{
for (Keys t126412(get(get(self, NM(90), SITE(85601)), NM(95), SITE(85602))); t126412.next();) { Value k_58382 = t126412.now();
(void)({ const double t126413 = 0.0; put(get(get(self, NM(90), SITE(85603)), NM(95), SITE(85604)), k_58382, Value(t126413)); t126413; });
}
(void)({ Value t126418 = get(self, NM(90), SITE(85609)); ({ const double t126417 = ({ Value t126416 = get(self, NM(90), SITE(85607)); ({ const double t126415 = ({ const double t126414 = 0.0; set(get(self, NM(90), SITE(85605)), NM(1184), Value(t126414), SITE(85606)); t126414; }); set(t126416, NM(306), Value(t126415), SITE(85608)); t126415; }); }); set(t126418, NM(1147), Value(t126417), SITE(85610)); t126417; }); });
for (Keys t126419(get(st4_58373, NM(2874), SITE(85611))); t126419.next();) { Value k_58383 = t126419.now();
if (isIn(k_58383, get(self, NM(90), SITE(85612)))) {
(void)({ Value t126421 = get(self, NM(90), SITE(85614)); ({ const Value t126420 = element(get(st4_58373, NM(2874), SITE(85613)), k_58383); put(t126421, k_58383, t126420); t126420; }); });
} else {
(void)({ Value t126423 = get(get(self, NM(90), SITE(85616)), NM(95), SITE(85617)); ({ const Value t126422 = element(get(st4_58373, NM(2874), SITE(85615)), k_58383); put(t126423, k_58383, t126422); t126422; }); });
}
}
}
}
return undefined;
}
// function 51791
Value w9572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60346 = c.fn->held_()[0]; const Value f3_60347 = c.fn->held_()[1]; const Value d_60348 = c.fn->held_()[2]; const Value w_60349 = c.fn->held_()[3];  Value p2_60359 = c[0]; 
return ({ const Value t131588[] = {p2_60359, s2_60346, f3_60347, d_60348, w_60349}; call(G.head2_1547, undefined, t131588, uint32_t(5)); });
}
// function 52048
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60424 = c[0]; 
return ({ const Value t131765[] = {p2_60424}; call(G.gearbox_1517, undefined, t131765, uint32_t(1)); });
}
// ridge2 52185
Value w9632(const Call& c) { (void)c;     Value p_60510 = c[0]; Value a2_60511 = c[1]; Value b_60512 = c[2]; Value t131924 = c[3]; if (t131924.undef()) t131924 = Value(0.0); Value t_60513 = t131924; 
{ Value x_60514 = a2_60511; double n3_60515 = 0.0;
for (; less(x_60514, b_60512, 0); (void)(x_60514 = add(x_60514, Value(0.3))), (n3_60515 = (n3_60515 + 1.0))) {
{
(void)({ const Value t131926 = p_60510; ({ const Value t131927[] = {glue({TX(1643), Value((num(x_60514) - 0.2)), TX(3920), x_60514, TX(197), Value((0.1 + (0.03 * std::sin((n3_60515 * 5.0))))), TX(197), add(x_60514, Value(0.2)), TX(7202)}), (truthy(double(i32(n3_60515) & i32(1.0))) ? TX(7181) : TX(7203)), Value(0.0)}; invoke(t131926, NM(217), SITE(90041), t131927, uint32_t(3)); }); });
if (truthy(Jmod(n3_60515, 3.0))) {
for (Walk t131928(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t131928.next();) { Value d_60516 = t131928.now();
(void)({ const Value t131929 = p_60510; ({ const Value t131930[] = {add(x_60514, d_60516), Value((0.06 + (0.02 * std::sin(({ double t131931 = n3_60515; (t131931 + (num(d_60516) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t131933 = listed({TX(7139), TX(4355), TX(7184)}); element(t131933, Jmod(({ double t131932 = n3_60515; (t131932 + (less(d_60516, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7204), Value(0.006)}; invoke(t131929, NM(216), SITE(90042), t131930, uint32_t(7)); }); });
}
} else {
(void)({ const Value t131934 = p_60510; ({ const Value t131935[] = {x_60514, Value(0.02), Value(function(w9633, "", 1, {}, 2))}; invoke(t131934, NM(431), SITE(90043), t131935, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 54506
Value w9748(const Call& c) { (void)c;     Value i_61047 = c[0]; 
return Value(equal(get(i_61047, NM(85), SITE(90762)), TX(181)));
}
// bell3 59343
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61476 = c[0]; Value a2_61477 = c[1]; Value b_61478 = c[2]; Value h4_61479 = c[3]; Value w_61480 = c[4]; Value s2_61481 = c[5]; Value t133794 = c[6]; if (t133794.undef()) t133794 = Value(0.0); Value kind3_61482 = t133794; Value t133795 = c[7]; if (t133795.undef()) t133795 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_61483 = t133795; 
(void)({ const Value t133796 = P14_61476; ({ const Value t133797[] = {a2_61477, b_61478, w_61480, h4_61479, q2_61483}; invoke(t133796, NM(82), SITE(91228), t133797, uint32_t(5)); }); });
(void)({ const Value t133798 = P14_61476; ({ const Value t133799[] = {listed({listed({listed({a2_61477, add(b_61478, Value((num(h4_61479) * 0.4)))}), listed({add(a2_61477, w_61480), add(b_61478, Value((num(h4_61479) * 0.4)))})}), listed({listed({a2_61477, add(b_61478, Value((num(h4_61479) * 0.7)))}), listed({add(a2_61477, w_61480), add(b_61478, Value((num(h4_61479) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t133798, NM(246), SITE(91229), t133799, uint32_t(3)); }); });
(void)({ const Value t133800 = P14_61476; ({ const Value t133801[] = {add(a2_61477, Value((num(w_61480) * 0.28))), add(b_61478, Value((num(h4_61479) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61480) * 0.44)), Value((num(h4_61479) * 0.13)), s2_61481, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t133800, NM(254), SITE(91230), t133801, uint32_t(10)); }); });
(void)({ const Value t133802 = P14_61476; ({ const Value t133803[] = {add(a2_61477, Value((num(w_61480) * 0.36))), add(b_61478, Value((num(h4_61479) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61480) * 0.28)), Value((num(h4_61479) * 0.09)), add(s2_61481, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.0)})}; invoke(t133802, NM(254), SITE(91231), t133803, uint32_t(10)); }); });
if (equal(kind3_61482, Value(0.0))) {
(void)({ const Value t133804 = P14_61476; ({ const Value t133805[] = {listed({listed({Value((num(a2_61477) - 0.5)), add(b_61478, h4_61479)}), listed({add(a2_61477, Value((num(w_61480) / 2.0))), ({ Value t133806 = add(b_61478, h4_61479); add(t133806, Value((num(w_61480) * 0.55))); })}), listed({add(add(a2_61477, w_61480), Value(0.5)), add(b_61478, h4_61479)})}), ({ const Value t133807 = P14_61476; ({ const Value t133808[] = {G.TERRA_1765}; invoke(t133807, NM(249), SITE(91232), t133808, uint32_t(1)); }); })}; invoke(t133804, NM(245), SITE(91233), t133805, uint32_t(2)); }); });
} else {
if (equal(kind3_61482, Value(1.0))) {
{
(void)({ const Value t133809 = P14_61476; ({ const Value t133810[] = {add(a2_61477, Value((num(w_61480) * 0.12))), add(b_61478, h4_61479), Value((num(w_61480) * 0.76)), Value((num(w_61480) * 0.5)), q2_61483}; invoke(t133809, NM(82), SITE(91234), t133810, uint32_t(5)); }); });
(void)({ const Value t133811 = P14_61476; ({ const Value t133812[] = {listed({listed({a2_61477, ({ Value t133813 = add(b_61478, h4_61479); add(t133813, Value((num(w_61480) * 0.5))); })}), listed({add(a2_61477, Value((num(w_61480) * 0.1))), ({ Value t133814 = add(b_61478, h4_61479); add(t133814, Value((num(w_61480) * 0.95))); })}), listed({add(a2_61477, Value((num(w_61480) / 2.0))), ({ Value t133815 = add(b_61478, h4_61479); add(t133815, Value((num(w_61480) * 1.3))); })}), listed({add(a2_61477, Value((num(w_61480) * 0.9))), ({ Value t133816 = add(b_61478, h4_61479); add(t133816, Value((num(w_61480) * 0.95))); })}), listed({add(a2_61477, w_61480), ({ Value t133817 = add(b_61478, h4_61479); add(t133817, Value((num(w_61480) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t133811, NM(245), SITE(91235), t133812, uint32_t(2)); }); });
}
} else {
(void)({ const Value t133818 = P14_61476; ({ const Value t133819[] = {listed({listed({Value((num(a2_61477) - 0.3)), add(b_61478, h4_61479)}), listed({add(a2_61477, Value((num(w_61480) / 2.0))), ({ Value t133820 = add(b_61478, h4_61479); add(t133820, Value((num(h4_61479) * 0.55))); })}), listed({add(add(a2_61477, w_61480), Value(0.3)), add(b_61478, h4_61479)})}), ({ const Value t133821 = P14_61476; ({ const Value t133822[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t133821, NM(249), SITE(91236), t133822, uint32_t(1)); }); })}; invoke(t133818, NM(245), SITE(91237), t133819, uint32_t(2)); }); });
}
}
return undefined;
}
// skijump 59923
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value K_61841 = c[0]; Value i_61842 = c[1]; Value T4_61843 = c[2]; 
Value g_61844 = ({ const Value t134887 = K_61841; ({ const Value t134888[] = {Value(0.5), get(T4_61843, NM(235), SITE(91837))}; invoke(t134887, NM(30), SITE(91838), t134888, uint32_t(2)); }); }); Value P14_61845 = f126(K_61841, T4_61843, made(SHAPE(1274), {g_61844, Value((less(({ const Value t134889 = T4_61843; ({ const Value t134890[] = {Value(1.0)}; invoke(t134889, NM(126), SITE(91839), t134890, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__61846 = ({ const Value t134891 = K_61841; ({ const Value t134892[] = {(less(get(K_61841, NM(332), SITE(91847)), Value(0.3), 1) ? ({ const Value t134893 = K_61841; ({ const Value t134894[] = {get(get(K_61841, NM(171), SITE(91840)), NM(78), SITE(91841)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_61841, NM(171), SITE(91842)), NM(263), SITE(91843))))))}; invoke(t134893, NM(234), SITE(91844), t134894, uint32_t(3)); }); }) : ({ const Value t134895 = get(K_61841, NM(171), SITE(91845)); ({ const Value t134896[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t134895, NM(267), SITE(91846), t134896, uint32_t(1)); }); }))}; invoke(t134891, NM(233), SITE(91848), t134892, uint32_t(1)); }); });
(void)({ const Value t134897 = P14_61845; ({ const Value t134898[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t134899[] = {K_61841, get(i_61842, NM(108), SITE(91849)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__553, undefined, t134899, uint32_t(3)); })}; invoke(t134897, NM(245), SITE(91850), t134898, uint32_t(2)); }); });
(void)({ const Value t134900 = P14_61845; ({ const Value t134901[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t134900, NM(245), SITE(91851), t134901, uint32_t(2)); }); });
(void)({ const Value t134902 = P14_61845; ({ const Value t134903[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__61846}; invoke(t134902, NM(245), SITE(91852), t134903, uint32_t(2)); }); });
(void)({ const Value t134904 = P14_61845; ({ const Value t134905[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t134904, NM(82), SITE(91853), t134905, uint32_t(5)); }); });
(void)({ const Value t134906 = P14_61845; ({ const Value t134907[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t134906, NM(245), SITE(91854), t134907, uint32_t(2)); }); });
(void)({ const Value t134908 = P14_61845; ({ const Value t134909[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_61842, NM(106), SITE(91855)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134908, NM(254), SITE(91856), t134909, uint32_t(10)); }); });
(void)({ const Value t134910 = P14_61845; ({ const Value t134911[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t134910, NM(245), SITE(91857), t134911, uint32_t(2)); }); });
(void)({ const Value t134912 = P14_61845; ({ const Value t134913[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_61845, NM(235), SITE(91858))))))}; invoke(t134912, NM(246), SITE(91859), t134913, uint32_t(3)); }); });
(void)({ const Value t134914 = P14_61845; ({ const Value t134915[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t134914, NM(257), SITE(91860), t134915, uint32_t(4)); }); });
(void)({ const Value t134916 = P14_61845; ({ const Value t134917[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_394, Value(0.3)}; invoke(t134916, NM(259), SITE(91861), t134917, uint32_t(5)); }); });
if ((less(get(K_61841, NM(332), SITE(91862)), Value(0.4), 1) && less(get(get(K_61841, NM(171), SITE(91863)), NM(352), SITE(91864)), Value((-6.0)), 1))) {
{
double u_61847 = Jmod(num(({ double t134920 = (num(get(K_61841, NM(123), SITE(91865))) / 9.0); add(Value(t134920), ({ const Value t134918 = T4_61843; ({ const Value t134919[] = {Value(6.0)}; invoke(t134918, NM(126), SITE(91866), t134919, uint32_t(1)); }); })); })), 1.0); Value v_61848 = ({ const Value t134921[] = {Value((u_61847 / 0.5))}; call(G.clamp4_222, undefined, t134921, uint32_t(1)); });
if ((u_61847 < 0.5)) {
{
Value a2_61849 = ({ const Value t134922[] = {Value(118.0), Value(20.0), v_61848}; call(G.mix3_223, undefined, t134922, uint32_t(3)); }); Value b_61850 = (less(v_61848, Value(0.45), 0) ? ({ const Value t134923[] = {Value(112.0), Value(60.0), Value((num(v_61848) / 0.45))}; call(G.mix3_223, undefined, t134923, uint32_t(3)); }) : ({ const Value t134924[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_61848) - 0.45) / 0.55), 1.4))}; call(G.mix3_223, undefined, t134924, uint32_t(3)); }));
(void)({ const Value t134925 = P14_61845; ({ const Value t134926[] = {a2_61849, b_61850, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t134925, NM(82), SITE(91867), t134926, uint32_t(6)); }); });
(void)({ const Value t134927 = P14_61845; ({ const Value t134928[] = {listed({listed({listed({Value((num(a2_61849) - 2.6)), Value((num(b_61850) - 0.2))}), listed({add(a2_61849, Value(2.0)), add(b_61850, Value(0.7))})})}), get(P14_61845, NM(239), SITE(91868)), Value(1.0)}; invoke(t134927, NM(246), SITE(91869), t134928, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// share 60597
Value w9949(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62290 = c.fn->held_()[0]; const Value K_62281 = c.fn->held_()[1];  Value X_62298 = c[0]; 
return Value(({ Value t136127 = ({ const Value t136123[] = {({ const Value t136124[] = {sd_62290, Value(1671.0), Value((num(X_62298) / 640.0))}; call(G.noise_227, undefined, t136124, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_225, undefined, t136123, uint32_t(3)); }); (num(t136127) * num(({ const Value t136125 = get(K_62281, NM(119), SITE(92637)); ({ const Value t136126[] = {X_62298, Value(function(w9950, "", 1, {}, 2))}; invoke(t136125, NM(302), SITE(92638), t136126, uint32_t(2)); }); }))); }));
}
// open3 60877
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value e_62429 = c[0]; 
return ({ const Value t136276 = ({ const Value t136274[] = {e_62429}; call(G.warm5_1840, undefined, t136274, uint32_t(1)); }); !truthy(t136276) ? t136276 : ({ const Value t136275[] = {e_62429}; call(G.day2_1841, undefined, t136275, uint32_t(1)); }); });
}
// firs 61637
Value w10064(const Call& c) { (void)c;     Value r_62789 = c[0]; Value d_62790 = c[1]; Value H6_62791 = c[2]; 
return (less(H6_62791, Value(1650.0), 1) ? (less(r_62789, Value(0.42), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62789, Value(0.6), 0) ? listed({TX(105), Value(7.0), Value(14.0)}) : (less(r_62789, Value(0.8), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)})))) : (less(r_62789, Value(0.6), 0) ? listed({TX(105), Value(12.0), Value(26.0)}) : (less(r_62789, Value(0.8), 0) ? listed({TX(1774), Value(12.0), Value(24.0)}) : (less(r_62789, Value(0.87), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : (less(r_62789, Value(0.92), 0) ? listed({TX(88), Value(1.2), Value(3.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))))));
}
// plot 63631
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63718 = c[0]; Value i_63719 = c[1]; 
double b_63720 = std::floor((num(i_63719) / 16.0)); Value l_63721 = f2438(sd_63718, b_63720); Value k_63722 = element(l_63721, (num(i_63719) - (b_63720 * 16.0))); double N8_63723 = (equal(k_63722, Value(0.0)) ? 9.0 : 4.0); Value all6_63724 = lengthOf(({ const Value t139677 = l_63721; ({ const Value t139678[] = {Value(function(w10238, "", 1, {k_63722}, 2))}; invoke(t139677, NM(52), SITE(94900), t139678, uint32_t(1)); }); }), SITE(94901)); Value o_63725 = lengthOf(({ const Value t139681 = ({ const Value t139679 = l_63721; ({ const Value t139680[] = {Value(0.0), Value((num(i_63719) - (b_63720 * 16.0)))}; invoke(t139679, NM(211), SITE(94902), t139680, uint32_t(2)); }); }); ({ const Value t139682[] = {Value(function(w10239, "", 1, {k_63722}, 2))}; invoke(t139681, NM(52), SITE(94903), t139682, uint32_t(1)); }); }), SITE(94904)); double at14_63726 = ((N8_63723 == 9.0) ? Jmod((Jmod(num(add(o_63725, Value((b_63720 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_63724, Value(1.0)) ? (1.0 + double(i32(b_63720) & i32(1.0))) : (equal(o_63725, Value((num(all6_63724) - 1.0))) ? 3.0 : Jmod(num(o_63725), 3.0))));
return made(SHAPE(1629), {element(element(G.KIND11_1939, k_63722), 0.0), element(element(G.KIND11_1939, k_63722), 1.0), Value((less(k_63722, Value(2.0), 0) ? 6.0 : ((equal(k_63722, Value(3.0)) || equal(k_63722, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at14_63726 + 0.5) / N8_63723))});
}
// function 63851
Value w10259(const Call& c) { Globals& G = *now_; (void)c;   const Value near__63791 = c.fn->held_()[0]; const Value far__63792 = c.fn->held_()[1]; const Value w_63793 = c.fn->held_()[2];  Value X_63794 = c[0]; Value z_63795 = c[1]; Value base10_63796 = c[2]; Value k_63797 = c[3]; Value sd_63798 = c[4]; 
Value top2_63799 = (less(z_63795, Value(9000.0), 0) ? near__63791 : (less(z_63795, Value(20000.0), 0) ? far__63792 : Value((num(far__63792) * 1.6)))); double u_63800 = ({ double t139853 = (num(w_63793) * 0.34); (t139853 + (num(z_63795) * 0.06)); }); double a2_63801 = (1.0 - std::fabs(num(({ const Value t139854[] = {sd_63798, add(k_63797, Value(100.0)), Value((num(X_63794) / u_63800))}; call(G.noise_227, undefined, t139854, uint32_t(3)); })))); double b_63802 = (1.0 - std::fabs(num(({ const Value t139855[] = {sd_63798, add(k_63797, Value(120.0)), Value((num(X_63794) / (u_63800 * 0.36)))}; call(G.noise_227, undefined, t139855, uint32_t(3)); })))); double d_63803 = (1.0 - std::fabs(num(({ const Value t139856[] = {sd_63798, add(k_63797, Value(140.0)), Value((num(X_63794) / (u_63800 * 0.13)))}; call(G.noise_227, undefined, t139856, uint32_t(3)); })))); Value on13_63804 = ({ const Value t139857[] = {({ const Value t139858[] = {sd_63798, add(k_63797, Value(160.0)), Value((num(X_63794) / (num(w_63793) * 1.4)))}; call(G.noise_227, undefined, t139858, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_225, undefined, t139857, uint32_t(3)); });
return add(base10_63796, Value(((num(top2_63799) * num(on13_63804)) * (((0.16 + (0.58 * Jpow(a2_63801, 3.0))) + (((0.3 * b_63802) * b_63802) * a2_63801)) + ((0.13 * d_63803) * b_63802)))));
}
// species 64773
Value w10335(const Call& c) { (void)c;     Value r_64089 = c[0]; 
return (less(r_64089, Value(0.7), 0) ? listed({TX(1810), Value(0.3), Value(0.8)}) : listed({TX(1829), Value(0.3), Value(0.7)}));
}
// function 65707
Value w10381(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64211 = c.fn->held_()[0]; const Value i_64212 = c.fn->held_()[1]; const Value z_64213 = c.fn->held_()[2];  const Value t140395 = listOf(c[0]); Value d_64215 = element(t140395, 0.0); Value o_64216 = element(t140395, 1.0); Value e_64217 = c[1]; 
if (equal(get(o_64216, NM(113), SITE(95282)), TX(866))) {
(void)({ const Value t140396[] = {K_64211, add(get(i_64212, NM(77), SITE(95283)), d_64215), z_64213, ({ const Value t140397 = get(o_64216, NM(114), SITE(95284)); truthy(t140397) ? t140397 : Value(1.0); }), add(get(i_64212, NM(106), SITE(95285)), e_64217)}; call(G.chair_2062, undefined, t140396, uint32_t(5)); });
}
(void)({ const Value t140398 = K_64211; ({ const Value t140399[] = {add(get(i_64212, NM(77), SITE(95286)), d_64215), z_64213, ({ Obj* t140400 = object(2); copyInto(t140400, ({ const Value t140401 = K_64211; ({ const Value t140402[] = {({ Value t140403 = get(i_64212, NM(106), SITE(95287)); add(t140403, Value((num(e_64217) * 7.0))); })}; invoke(t140401, NM(353), SITE(95288), t140402, uint32_t(1)); }); })); copyInto(t140400, o_64216); Value{t140400}; })}; invoke(t140398, NM(125), SITE(95289), t140399, uint32_t(3)); }); });
return undefined;
}
// liner 65774
Value w10391(const Call& c) { (void)c;     Value P14_64287 = c[0]; Value a2_64288 = c[1]; Value b_64289 = c[2]; Value len2_64290 = c[3]; Value q2_64291 = c[4]; Value s2_64292 = c[5]; Value t140540 = c[6]; if (t140540.undef()) t140540 = Value(object()); Value o_64293 = t140540; 
double h4_64294 = (num(len2_64290) * 0.094); Value W8_64295 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_64296 = add(b_64289, Value((num(len2_64290) * 0.075)));
(void)({ const Value t140541 = P14_64287; ({ const Value t140542[] = {listed({listed({a2_64288, add(y_64296, Value((h4_64294 * 0.5)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.035))), add(y_64296, Value((h4_64294 * 0.12)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.11))), y_64296}), listed({add(a2_64288, Value((num(len2_64290) * 0.7))), y_64296}), listed({add(a2_64288, len2_64290), add(y_64296, Value((h4_64294 * 0.72)))}), listed({add(a2_64288, len2_64290), add(y_64296, Value((h4_64294 * 0.86)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.8))), add(y_64296, Value(h4_64294))}), listed({add(a2_64288, Value((num(len2_64290) * 0.1))), add(y_64296, Value(h4_64294))}), listed({add(a2_64288, Value((num(len2_64290) * 0.035))), add(y_64296, Value((h4_64294 * 0.8)))})}), W8_64295}; invoke(t140541, NM(245), SITE(95379), t140542, uint32_t(2)); }); });
(void)({ const Value t140543 = P14_64287; ({ const Value t140544[] = {listed({listed({add(a2_64288, Value((num(len2_64290) * 0.11))), y_64296}), listed({add(a2_64288, Value((num(len2_64290) * 0.7))), y_64296}), listed({add(a2_64288, len2_64290), add(y_64296, Value((h4_64294 * 0.72)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.7))), add(y_64296, Value((h4_64294 * 0.36)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.035))), add(y_64296, Value((h4_64294 * 0.36)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.035))), add(y_64296, Value((h4_64294 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t140543, NM(245), SITE(95380), t140544, uint32_t(3)); }); });
(void)({ const Value t140545 = P14_64287; ({ const Value t140546[] = {listed({listed({add(a2_64288, Value((num(len2_64290) * 0.83))), add(y_64296, Value((h4_64294 * 0.9)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.93))), add(y_64296, Value((h4_64294 * 2.75)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.99))), add(y_64296, Value((h4_64294 * 2.75)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.975))), add(y_64296, Value((h4_64294 * 0.85)))})}), q2_64291}; invoke(t140545, NM(245), SITE(95381), t140546, uint32_t(2)); }); });
(void)({ const Value t140547 = P14_64287; ({ const Value t140548[] = {listed({listed({add(a2_64288, Value((num(len2_64290) * 0.87))), add(y_64296, Value((h4_64294 * 0.8)))}), listed({add(a2_64288, Value((num(len2_64290) * 1.0))), add(y_64296, Value((h4_64294 * 1.05)))}), listed({add(a2_64288, Value((num(len2_64290) * 1.03))), add(y_64296, Value((h4_64294 * 1.0)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.95))), add(y_64296, Value((h4_64294 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t140547, NM(245), SITE(95382), t140548, uint32_t(2)); }); });
(void)({ const Value t140549 = P14_64287; ({ const Value t140550[] = {listed({listed({add(a2_64288, Value((num(len2_64290) * 0.36))), add(y_64296, Value((h4_64294 * 0.3)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.5))), Value((num(y_64296) - (h4_64294 * 0.1)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.62))), add(y_64296, Value((h4_64294 * 0.06)))}), listed({add(a2_64288, Value((num(len2_64290) * 0.56))), add(y_64296, Value((h4_64294 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t140549, NM(245), SITE(95383), t140550, uint32_t(2)); }); });
(void)({ const Value t140551 = P14_64287; ({ const Value t140552[] = {add(a2_64288, Value((num(len2_64290) * 0.33))), Value((num(y_64296) - (h4_64294 * 0.52))), Value((num(len2_64290) * 0.085)), Value((h4_64294 * 0.46)), (truthy(get(o_64293, NM(3011), SITE(95384))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t140551, NM(82), SITE(95385), t140552, uint32_t(5)); }); });
(void)({ const Value t140553 = P14_64287; ({ const Value t140554[] = {add(a2_64288, Value((num(len2_64290) * 0.06))), add(y_64296, Value((h4_64294 * 0.55))), Value((num(len2_64290) * 0.78)), Value((h4_64294 * 0.16)), (truthy(get(o_64293, NM(3011), SITE(95386))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_64291), Value(false)}; invoke(t140553, NM(82), SITE(95387), t140554, uint32_t(6)); }); });
for (Walk t140555(listed({Value(0.1), Value(0.5)})); t140555.next();) { Value u_64297 = t140555.now();
{
(void)({ const Value t140556 = P14_64287; ({ const Value t140557[] = {listed({listed({listed({add(a2_64288, Value((num(len2_64290) * num(u_64297)))), y_64296}), listed({add(a2_64288, Value((num(len2_64290) * num(u_64297)))), add(b_64289, Value((num(len2_64290) * 0.02)))})})}), get(P14_64287, NM(239), SITE(95388)), Value(1.0)}; invoke(t140556, NM(246), SITE(95389), t140557, uint32_t(3)); }); });
(void)({ const Value t140558 = P14_64287; ({ const Value t140559[] = {add(a2_64288, Value((num(len2_64290) * num(u_64297)))), add(b_64289, Value((num(len2_64290) * 0.016))), Value((num(len2_64290) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t140558, NM(231), SITE(95390), t140559, uint32_t(5)); }); });
}
}
(void)({ s2_64292; undefined; });
return undefined;
}
// golfcourse 66224
Value w10437(const Call& c) { Globals& G = *now_; (void)c;     Value K_64595 = c[0]; Value i_64596 = c[1]; Value T4_64597 = c[2]; 
Value P14_64598 = ({ const Value t141375[] = {K_64595, T4_64597}; call(G.kit3_2042, undefined, t141375, uint32_t(2)); }); Value q2_64599 = ({ const Value t141376 = K_64595; ({ const Value t141377[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t141376, NM(281), SITE(95845), t141377, uint32_t(2)); }); });
(void)({ const Value t141378 = P14_64598; ({ const Value t141379[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_64599}; invoke(t141378, NM(245), SITE(95846), t141379, uint32_t(2)); }); });
(void)({ const Value t141380 = P14_64598; ({ const Value t141381[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t141380, NM(245), SITE(95847), t141381, uint32_t(3)); }); });
(void)({ const Value t141382 = P14_64598; ({ const Value t141383[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t141384 = K_64595; ({ const Value t141385[] = {({ const Value t141386 = K_64595; ({ const Value t141387[] = {get(get(K_64595, NM(171), SITE(95848)), NM(274), SITE(95849)), get(get(K_64595, NM(171), SITE(95850)), NM(78), SITE(95851)), Value(0.45)}; invoke(t141386, NM(234), SITE(95852), t141387, uint32_t(3)); }); })}; invoke(t141384, NM(233), SITE(95853), t141385, uint32_t(1)); }); }), Value(false)}; invoke(t141382, NM(245), SITE(95854), t141383, uint32_t(3)); }); });
(void)({ const Value t141388 = P14_64598; ({ const Value t141389[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t141388, NM(246), SITE(95855), t141389, uint32_t(3)); }); });
(void)({ const Value t141390 = P14_64598; ({ const Value t141391[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t141390, NM(245), SITE(95856), t141391, uint32_t(2)); }); });
for (Walk t141392(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t141392.next();) { Value a2_64600 = t141392.now();
(void)({ const Value t141393[] = {P14_64598, a2_64600, Value(0.0), Value((9.0 + double(i32(num(a2_64600)) & i32(3.0)))), Value(double(i32(num(a2_64600)) & i32(15.0)))}; call(G.palm_1773, undefined, t141393, uint32_t(5)); });
}
(void)({ const Value t141394 = P14_64598; ({ const Value t141395[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(82), Value(2.0)}; invoke(t141394, NM(261), SITE(95857), t141395, uint32_t(5)); }); });
(void)({ const Value t141396 = P14_64598; ({ const Value t141397[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t141396, NM(151), SITE(95858), t141397, uint32_t(8)); }); });
(void)({ const Value t141398 = P14_64598; ({ const Value t141399[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_64596, NM(106), SITE(95859)), made(SHAPE(427), {Value(1.0)})}; invoke(t141398, NM(254), SITE(95860), t141399, uint32_t(10)); }); });
(void)({ const Value t141400[] = {K_64595, i_64596, Value((num(get(i_64596, NM(108), SITE(95861))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value(0.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1644), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2048, undefined, t141400, uint32_t(4)); });
if (truthy(({ const Value t141401[] = {K_64595}; call(G.day6_2043, undefined, t141401, uint32_t(1)); }))) {
for (Walk t141402(listed({Value((-7.0)), Value(9.0)})); t141402.next();) { Value a2_64601 = t141402.now();
{
(void)({ const Value t141403 = P14_64598; ({ const Value t141404[] = {Value((num(a2_64601) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141403, NM(82), SITE(95862), t141404, uint32_t(5)); }); });
(void)({ const Value t141405 = P14_64598; ({ const Value t141406[] = {listed({listed({listed({Value((num(a2_64601) - 0.8)), Value(1.2)}), listed({Value((num(a2_64601) - 0.7)), Value(2.1)})}), listed({listed({add(a2_64601, Value(0.8)), Value(1.2)}), listed({add(a2_64601, Value(0.7)), Value(2.1)})})}), get(P14_64598, NM(239), SITE(95863)), Value(1.0)}; invoke(t141405, NM(246), SITE(95864), t141406, uint32_t(3)); }); });
(void)({ const Value t141407 = P14_64598; ({ const Value t141408[] = {Value((num(a2_64601) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t141407, NM(82), SITE(95865), t141408, uint32_t(5)); }); });
for (Walk t141409(listed({Value((-0.7)), Value(0.7)})); t141409.next();) { Value b_64602 = t141409.now();
(void)({ const Value t141410 = P14_64598; ({ const Value t141411[] = {add(a2_64601, b_64602), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t141410, NM(231), SITE(95866), t141411, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// marina 66401
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value K_64677 = c[0]; Value i_64678 = c[1]; Value T4_64679 = c[2]; 
Value o_64680 = ({ const Value t141673[] = {K_64677, i_64678, T4_64679, Value(0.0), Value(1.0)}; call(G.afloat2_1770, undefined, t141673, uint32_t(5)); });
if (!truthy(o_64680)) {
return undefined;
}
Value P14_64681 = ({ const Value t141674[] = {K_64677, get(o_64680, NM(830), SITE(96048)), made(SHAPE(807), {Value(Jmax(1.0, (2.6 / num(get(o_64680, NM(235), SITE(96049))))))})}; call(G.kit3_2042, undefined, t141674, uint32_t(3)); });
(void)({ const Value t141675 = P14_64681; ({ const Value t141676[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t141675, NM(82), SITE(96050), t141676, uint32_t(5)); }); });
{ double e_64682 = 0.0;
for (; (e_64682 < 3.0); (e_64682 = (e_64682 + 1.0))) {
{
double a2_64683 = ((-44.0) + (e_64682 * 19.0));
(void)({ const Value t141678 = P14_64681; ({ const Value t141679[] = {({ const Value t141680 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t141681[] = {Value(function(w10452, "", 1, {Value(a2_64683)}, 2))}; invoke(t141680, NM(16), SITE(96051), t141681, uint32_t(1)); }); }), get(P14_64681, NM(239), SITE(96052)), Value(1.0)}; invoke(t141678, NM(246), SITE(96053), t141679, uint32_t(3)); }); });
(void)({ const Value t141682 = P14_64681; ({ const Value t141683[] = {listed({listed({Value((a2_64683 - 1.0)), Value(4.0)}), listed({Value((a2_64683 + 8.4)), Value(5.2)}), listed({Value((a2_64683 + 17.8)), Value(4.0)}), listed({Value((a2_64683 + 17.8)), Value(3.6)}), listed({Value((a2_64683 - 1.0)), Value(3.6)})}), ({ const Value t141684 = P14_64681; ({ const Value t141685[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t141684, NM(249), SITE(96054), t141685, uint32_t(1)); }); })}; invoke(t141682, NM(245), SITE(96055), t141683, uint32_t(2)); }); });
{ double q2_64685 = 0.0;
for (; (q2_64685 < 3.0); (q2_64685 = (q2_64685 + 1.0))) {
{
double b_64686 = ((a2_64683 + 0.6) + (q2_64685 * 5.7)); double h4_64687 = (0.9 + (0.3 * num(({ const Value t141687[] = {get(i_64678, NM(106), SITE(96056)), Value(e_64682), Value(q2_64685)}; call(G.hash_226, undefined, t141687, uint32_t(3)); }))));
(void)({ const Value t141688 = P14_64681; ({ const Value t141689[] = {listed({listed({Value(b_64686), Value(0.1)}), listed({Value((b_64686 - 0.2)), Value(h4_64687)}), listed({Value((b_64686 + 3.4)), Value(h4_64687)}), listed({Value((b_64686 + 4.8)), Value(0.8)}), listed({Value((b_64686 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141688, NM(245), SITE(96057), t141689, uint32_t(2)); }); });
(void)({ const Value t141690 = P14_64681; ({ const Value t141691[] = {listed({listed({Value((b_64686 + 0.9)), Value(h4_64687)}), listed({Value((b_64686 + 1.3)), Value((h4_64687 + 0.8))}), listed({Value((b_64686 + 2.8)), Value((h4_64687 + 0.7))}), listed({Value((b_64686 + 3.4)), Value(h4_64687)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t141690, NM(245), SITE(96058), t141691, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t141692 = P14_64681; ({ const Value t141693[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t141692, NM(82), SITE(96059), t141693, uint32_t(5)); }); });
(void)({ const Value t141694 = P14_64681; ({ const Value t141695[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t141694, NM(82), SITE(96060), t141695, uint32_t(5)); }); });
(void)({ const Value t141696 = P14_64681; ({ const Value t141697[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_64678, NM(106), SITE(96061)), made(SHAPE(432), {Value(0.9)})}; invoke(t141696, NM(254), SITE(96062), t141697, uint32_t(10)); }); });
(void)({ const Value t141698 = P14_64681; ({ const Value t141699[] = {TX(7777), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t141698, NM(37), SITE(96063), t141699, uint32_t(5)); }); });
{ double e_64688 = 0.0;
for (; (e_64688 < 6.0); (e_64688 = (e_64688 + 1.0))) {
(void)({ const Value t141701 = P14_64681; ({ const Value t141702[] = {Value((17.0 + (e_64688 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t141701, NM(257), SITE(96064), t141702, uint32_t(4)); }); });
} }
for (Walk t141703(listed({Value(36.0), Value(41.0)})); t141703.next();) { Value a2_64689 = t141703.now();
(void)({ const Value t141704 = P14_64681; ({ const Value t141705[] = {listed({listed({listed({a2_64689, Value(0.0)}), listed({a2_64689, Value(11.0)})}), listed({listed({a2_64689, Value(2.0)}), listed({add(a2_64689, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t141704, NM(246), SITE(96065), t141705, uint32_t(3)); }); });
}
(void)({ const Value t141706 = P14_64681; ({ const Value t141707[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t141706, NM(245), SITE(96066), t141707, uint32_t(2)); }); });
(void)({ const Value t141708 = P14_64681; ({ const Value t141709[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141708, NM(245), SITE(96067), t141709, uint32_t(2)); }); });
(void)({ const Value t141710[] = {K_64677, P14_64681, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_405, undefined, t141710, uint32_t(5)); });
(void)({ const double t141711 = 1.0; set(get(K_64677, NM(128), SITE(96068)), NM(45), Value(t141711), SITE(96069)); t141711; });
return undefined;
}
// function 67019
Value w10507(const Call& c) { Globals& G = *now_; (void)c;   const double a2_65053 = num(c.fn->held_()[0]); const double W8_65043 = num(c.fn->held_()[1]);  Value q2_65056 = c[0]; 
return listed({listed({Value((a2_65053 + ((num(q2_65056) * W8_65043) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_65056)) / 6.0)))))}), listed({Value((a2_65053 + (W8_65043 * num(({ const Value t142782[] = {Value((num(q2_65056) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_222, undefined, t142782, uint32_t(3)); }))))), Value(3.0)})});
}
// redjeeps 67479
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65374 = c[0]; Value q2_65375 = c[1]; Value T4_65376 = c[2]; 
Value g_65377 = ({ const Value t143531[] = {K_65374, Value(150.0), Value(2.6), Value((num(({ const Value t143532 = T4_65376; ({ const Value t143533[] = {Value(1.0)}; invoke(t143532, NM(126), SITE(97208), t143533, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143531, uint32_t(4)); });
{ double e_65378 = 0.0;
for (; (e_65378 < 3.0); (e_65378 = (e_65378 + 1.0))) {
{
double X_65379 = ({ Value t143537 = ({ Value t143535 = get(q2_65375, NM(77), SITE(97209)); add(t143535, get(g_65377, NM(7), SITE(97210))); }); (num(t143537) - ({ double t143536 = (e_65378 * 9.0); (t143536 * num(get(g_65377, NM(114), SITE(97211)))); })); });
(void)({ const Value t143538 = K_65374; ({ const Value t143539[] = {made(SHAPE(394), {TX(2056), Value(X_65379), get(g_65377, NM(114), SITE(97212)), Value(2.6), Value(4.4), ({ Value t143540 = listed({TX(7802), TX(7802), TX(7803)}); element(t143540, e_65378); }), get(g_65377, NM(7), SITE(97213))}), get(q2_65375, NM(108), SITE(97214)), Value(function(w10570, "", 1, {K_65374, q2_65375}, 2))}; invoke(t143538, NM(1476), SITE(97215), t143539, uint32_t(3)); }); });
}
} }
if (less(get(get(K_65374, NM(120), SITE(97216)), NM(488), SITE(97217)), Value(0.3), 0)) {
(void)({ const Value t143541 = K_65374; ({ const Value t143542[] = {Value(({ Value t143544 = ({ Value t143543 = get(q2_65375, NM(77), SITE(97218)); add(t143543, get(g_65377, NM(7), SITE(97219))); }); (num(t143544) - (22.0 * num(get(g_65377, NM(114), SITE(97220))))); })), Value(function(w10571, "", 1, {K_65374, q2_65375}, 2)), get(q2_65375, NM(108), SITE(97221)), get(g_65377, NM(114), SITE(97222)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t143541, NM(665), SITE(97223), t143542, uint32_t(9)); }); });
}
return undefined;
}
// parade 67659
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65482 = c[0]; Value q2_65483 = c[1]; Value T4_65484 = c[2]; 
if (less(get(get(K_65482, NM(120), SITE(97359)), NM(103), SITE(97360)), Value(0.3), 1)) {
return undefined;
}
Value g_65485 = ({ const Value t143763[] = {K_65482, Value(60.0), Value(0.9), Value((num(({ const Value t143764 = T4_65484; ({ const Value t143765[] = {Value(1.0)}; invoke(t143764, NM(126), SITE(97361), t143765, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143763, uint32_t(4)); }); Value P14_65486 = f126(K_65482, T4_65484, undefined);
{ double e_65488 = 0.0;
for (; (e_65488 < 8.0); (e_65488 = (e_65488 + 1.0))) {
{
double X2_65489 = ({ Value t143768 = get(g_65485, NM(7), SITE(97362)); (num(t143768) - (({ Value t143767 = get(g_65485, NM(114), SITE(97363)); (num(t143767) * e_65488); }) * 1.7)); });
(void)({ const Value t143769 = K_65482; ({ const Value t143770[] = {add(get(q2_65483, NM(77), SITE(97364)), Value(X2_65489)), get(q2_65483, NM(108), SITE(97365)), ({ Obj* t143771 = object(7); copyInto(t143771, ({ const Value t143772 = K_65482; ({ const Value t143773[] = {({ Value t143774 = get(q2_65483, NM(110), SITE(97366)); add(t143774, Value(e_65488)); })}; invoke(t143772, NM(353), SITE(97367), t143773, uint32_t(1)); }); })); t143771->put(NM(114), get(g_65485, NM(114), SITE(97368))); t143771->put(NM(111), Value(({ double t143775 = (num(get(K_65482, NM(123), SITE(97369))) * 5.0); (t143775 + (double(i32(e_65488) & i32(1.0)) * 0.2)); }))); t143771->put(NM(130), ({ Value t143776 = listed({TX(7815), TX(7816)}); element(t143776, double(i32(e_65488) & i32(1.0))); })); t143771->put(NM(131), TX(2097)); t143771->put(NM(143), Value(1.0)); t143771->put(NM(144), TX(7817)); Value{t143771}; })}; invoke(t143769, NM(125), SITE(97370), t143770, uint32_t(3)); }); });
if ((Jmod(e_65488, 3.0) == 0.0)) {
{
(void)({ const Value t143777 = P14_65486; ({ const Value t143778[] = {listed({listed({listed({Value((X2_65489 + 0.3)), Value(0.9)}), listed({Value((X2_65489 + 0.3)), Value(3.2)})})}), get(P14_65486, NM(239), SITE(97371)), Value(1.0)}; invoke(t143777, NM(246), SITE(97372), t143778, uint32_t(3)); }); });
(void)({ const Value t143779 = P14_65486; ({ const Value t143780[] = {listed({listed({Value((X2_65489 + 0.3)), Value(3.2)}), listed({Value((X2_65489 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t143781 = (num(get(K_65482, NM(123), SITE(97373))) * 4.0); (t143781 + e_65488); })))))}), listed({Value((X2_65489 + 1.5)), Value(2.3)}), listed({Value((X2_65489 + 0.3)), Value(2.4)})}), ({ Value t143782 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t143782, double(i32((e_65488 / 3.0)) | i32(0.0))); })}; invoke(t143779, NM(245), SITE(97374), t143780, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_65488, 3.0) == 1.0)) {
(void)({ const Value t143783 = P14_65486; ({ const Value t143784[] = {Value(({ double t143785 = (X2_65489 + (0.1 * num(get(g_65485, NM(114), SITE(97375))))); (t143785 - (0.3 * double(less(get(g_65485, NM(114), SITE(97376)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t143783, NM(82), SITE(97377), t143784, uint32_t(5)); }); });
}
}
}
} }
Value X_65487 = ({ Value t143786 = get(g_65485, NM(7), SITE(97378)); add(t143786, Value((num(get(g_65485, NM(114), SITE(97379))) * 3.4))); });
{
double w_65490 = std::sin((num(get(K_65482, NM(123), SITE(97380))) * 3.0)); double a2_65491 = (0.3 * w_65490);
(void)({ const Value t143787 = P14_65486; ({ const Value t143788[] = {listed({listed({Value((num(X_65487) - 0.12)), Value(1.75)}), listed({Value(((num(X_65487) - 0.12) - a2_65491)), Value(0.0)}), listed({Value((num(add(X_65487, Value(0.02))) - a2_65491)), Value(0.0)}), listed({add(X_65487, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t143787, NM(245), SITE(97381), t143788, uint32_t(2)); }); });
(void)({ const Value t143789 = P14_65486; ({ const Value t143790[] = {listed({listed({Value((num(X_65487) - 0.1)), Value(1.75)}), listed({Value(((num(X_65487) - 0.02) + a2_65491)), Value(0.0)}), listed({add(add(X_65487, Value(0.12)), Value(a2_65491)), Value(0.0)}), listed({add(X_65487, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t143789, NM(245), SITE(97382), t143790, uint32_t(2)); }); });
(void)({ const Value t143791[] = {K_65482, get(q2_65483, NM(108), SITE(97383)), ({ const Value t143792 = P14_65486; ({ const Value t143793[] = {X_65487}; invoke(t143792, NM(83), SITE(97384), t143793, uint32_t(1)); }); }), ({ const Value t143794 = P14_65486; ({ const Value t143795[] = {Value(1.02)}; invoke(t143794, NM(241), SITE(97385), t143795, uint32_t(1)); }); }), add(get(q2_65483, NM(110), SITE(97386)), Value(21.0)), made(SHAPE(1674), {({ const Value t143796 = get(g_65485, NM(114), SITE(97387)); truthy(t143796) ? t143796 : Value(1.0); }), TX(959), TX(7818), TX(7819), made(SHAPE(1675), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_65482, NM(123), SITE(97388))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2069, undefined, t143791, uint32_t(6)); });
(void)({ const Value t143797 = P14_65486; ({ const Value t143798[] = {Value((num(X_65487) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143797, NM(82), SITE(97389), t143798, uint32_t(5)); }); });
(void)({ const Value t143799 = P14_65486; ({ const Value t143800[] = {Value((num(X_65487) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t143799, NM(82), SITE(97390), t143800, uint32_t(5)); }); });
}
return undefined;
}
// big3 68835
Value f10713(Value t_66238, double a2_66239, double b_66240, double h4_66241, Value q2_66242, double on13_66243, double tilt2_66244, Value K_66231, Value P14_66234, Value d_66235) { Globals& G = *now_; if (missing(tilt2_66244)) tilt2_66244 = 0.0; 
Value c2_66245 = get(K_66231, NM(128), SITE(98589));
(void)({ const Value t145795 = c2_66245; invoke(t145795, NM(31), SITE(98590), nullptr, uint32_t(0)); });
(void)({ const Value t145796 = c2_66245; ({ const Value t145797[] = {({ const Value t145798 = P14_66234; ({ const Value t145799[] = {Value(a2_66239)}; invoke(t145798, NM(83), SITE(98591), t145799, uint32_t(1)); }); }), ({ const Value t145800 = P14_66234; ({ const Value t145801[] = {Value(b_66240)}; invoke(t145800, NM(241), SITE(98592), t145801, uint32_t(1)); }); })}; invoke(t145796, NM(180), SITE(98593), t145797, uint32_t(2)); }); });
(void)({ const Value t145802 = c2_66245; ({ const Value t145803[] = {Value(tilt2_66244)}; invoke(t145802, NM(556), SITE(98594), t145803, uint32_t(1)); }); });
(void)({ const Value t145806 = ({ const Value t145804 = K_66231; ({ const Value t145805[] = {Value((h4_66241 * num(get(P14_66234, NM(235), SITE(98595))))), Value(700.0)}; invoke(t145804, NM(283), SITE(98596), t145805, uint32_t(2)); }); }); set(c2_66245, NM(24), t145806, SITE(98597)); t145806; });
(void)({ const Value t145807 = TX(11); set(c2_66245, NM(28), t145807, SITE(98598)); t145807; });
(void)({ const Value t145808 = TX(82); set(c2_66245, NM(156), t145808, SITE(98599)); t145808; });
(void)({ const Value t145811 = ({ const Value t145809 = P14_66234; ({ const Value t145810[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t145809, NM(173), SITE(98600), t145810, uint32_t(1)); }); }); set(c2_66245, NM(158), t145811, SITE(98601)); t145811; });
(void)({ const double t145812 = Jmax(2.0, (0.3 * num(get(P14_66234, NM(235), SITE(98602))))); set(c2_66245, NM(162), Value(t145812), SITE(98603)); t145812; });
(void)({ const Value t145813 = c2_66245; ({ const Value t145814[] = {t_66238, Value(0.0), Value(0.0)}; invoke(t145813, NM(1740), SITE(98604), t145814, uint32_t(3)); }); });
(void)({ const Value t145823 = ({ const Value t145815 = K_66231; ({ const Value t145816[] = {({ const Value t145817 = K_66231; ({ const Value t145818[] = {({ const Value t145819 = get(K_66231, NM(171), SITE(98605)); ({ const Value t145820[] = {q2_66242}; invoke(t145819, NM(267), SITE(98606), t145820, uint32_t(1)); }); }), ({ const Value t145821 = K_66231; ({ const Value t145822[] = {q2_66242, G.WHITE2_393, Value(0.4)}; invoke(t145821, NM(234), SITE(98607), t145822, uint32_t(3)); }); }), Value((num(d_66235) * on13_66243))}; invoke(t145817, NM(234), SITE(98608), t145818, uint32_t(3)); }); })}; invoke(t145815, NM(233), SITE(98609), t145816, uint32_t(1)); }); }); set(c2_66245, NM(25), t145823, SITE(98610)); t145823; });
(void)({ const Value t145824 = c2_66245; ({ const Value t145825[] = {t_66238, Value(0.0), Value(0.0)}; invoke(t145824, NM(29), SITE(98611), t145825, uint32_t(3)); }); });
(void)({ const Value t145826 = c2_66245; invoke(t145826, NM(38), SITE(98612), nullptr, uint32_t(0)); });
if (truthy(on13_66243)) {
(void)({ const Value t145827 = P14_66234; ({ const Value t145828[] = {Value(a2_66239), Value((b_66240 + (h4_66241 * 0.4))), Value((h4_66241 * 1.4)), q2_66242, Value(0.3)}; invoke(t145827, NM(259), SITE(98613), t145828, uint32_t(5)); }); });
}
return undefined;
}
// oldtower 68873
Value w10716(const Call& c) { Globals& G = *now_; (void)c;     Value K_66252 = c[0]; Value i_66253 = c[1]; Value T4_66254 = c[2]; 
Value P14_66255 = ({ const Value t145829[] = {K_66252, T4_66254}; call(G.kit4_2084, undefined, t145829, uint32_t(2)); }); double H6_66256 = 92.0; Value d_66257 = get(get(K_66252, NM(171), SITE(98614)), NM(203), SITE(98615)); Value C5_66258 = ({ Value t145831 = G.NEON2_1889; element(t145831, ({ Value t145830 = G.COLS2_1922; element(t145830, Jmod(num(get(i_66253, NM(106), SITE(98616))), 6.0)); })); });
(void)({ const Value t145832 = P14_66255; ({ const Value t145833[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_66256 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t145832, NM(82), SITE(98617), t145833, uint32_t(5)); }); });
(void)({ const Value t145834 = P14_66255; ({ const Value t145835[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_66253, NM(106), SITE(98618))}; invoke(t145834, NM(254), SITE(98619), t145835, uint32_t(9)); }); });
(void)({ const Value t145836 = P14_66255; ({ const Value t145837[] = {Value((-16.0)), Value((H6_66256 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t145836, NM(82), SITE(98620), t145837, uint32_t(5)); }); });
(void)({ const Value t145838[] = {K_66252, P14_66255, ({ Value t145839 = listed({TX(7895), TX(7896), TX(7897)}); element(t145839, Jmod(num(get(i_66253, NM(106), SITE(98621))), 3.0)); }), Value(0.0), Value((H6_66256 + 1.4)), Value(5.2), C5_66258}; call(G.word_2091, undefined, t145838, uint32_t(7)); });
(void)({ const Value t145840[] = {K_66252, P14_66255, listed({listed({listed({Value((-16.0)), Value((H6_66256 + 8.0))}), listed({Value(16.0), Value((H6_66256 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_66256 - 1.0))}), listed({Value(16.0), Value((H6_66256 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_66256 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_66256 - 1.0))})})}), C5_66258, Value(1.8)}; call(G.tube3_1894, undefined, t145840, uint32_t(5)); });
(void)({ const Value t145841[] = {K_66252, P14_66255, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_66256)}), listed({Value(15.0), Value(H6_66256)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2089, undefined, t145841, uint32_t(5)); });
(void)({ const Value t145842 = P14_66255; ({ const Value t145843[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t145842, NM(82), SITE(98622), t145843, uint32_t(5)); }); });
{ double e_66259 = 0.0;
for (; (e_66259 < 4.0); (e_66259 = (e_66259 + 1.0))) {
(void)({ const Value t145845[] = {K_66252, P14_66255, Value((-39.0)), Value((1.6 + (e_66259 * 1.7))), Value(39.0), Value((1.6 + (e_66259 * 1.7))), Value(34.0), (truthy(double(i32(e_66259) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2090, undefined, t145845, uint32_t(9)); });
} }
(void)({ const Value t145846 = P14_66255; ({ const Value t145847[] = {Value(0.0), Value((H6_66256 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t145846, NM(257), SITE(98623), t145847, uint32_t(5)); }); });
if (less(d_66257, Value(0.02), 1)) {
(void)({ const Value t145848 = P14_66255; ({ const Value t145849[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_394, Value(0.3)}; invoke(t145848, NM(259), SITE(98624), t145849, uint32_t(5)); }); });
}
return undefined;
}
// protea 69933
Value w10793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66676 = c[0]; 
Value L3_66677 = Value(array()); Value W8_66678 = Value(array());
{ double i_66679 = 0.0;
for (; (i_66679 < 6.0); (i_66679 = (i_66679 + 1.0))) {
{
double a2_66680 = ((-1.0) + ((2.0 * i_66679) / 5.0)); double x_66681 = (std::sin(a2_66680) * 0.5); double y_66682 = (0.4 + ((std::cos(a2_66680) * 0.34) * (0.8 + (0.4 * num(({ const Value t146525[] = {s2_66676, Value(i_66679)}; call(G.hash_226, undefined, t146525, uint32_t(2)); }))))));
(void)({ const Value t146526 = L3_66677; ({ const Value t146527[] = {({ const Value t146528[] = {Value(({ double t146529 = (num(s2_66676) * 5.0); (t146529 + i_66679); })), Value(x_66681), Value(y_66682), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2120, undefined, t146528, uint32_t(7)); })}; invoke(t146526, NM(2), SITE(98948), t146527, uint32_t(1)); }); });
if (less(({ const Value t146530[] = {s2_66676, Value(i_66679), Value(7.0)}; call(G.hash_226, undefined, t146530, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146531 = W8_66678; ({ const Value t146532[] = {listed({listed({Value((x_66681 - 0.05)), Value((y_66682 + 0.14))}), listed({Value((x_66681 - 0.07)), Value((y_66682 + 0.25))}), listed({Value(x_66681), Value((y_66682 + 0.3))}), listed({Value((x_66681 + 0.07)), Value((y_66682 + 0.25))}), listed({Value((x_66681 + 0.05)), Value((y_66682 + 0.14))})})}; invoke(t146531, NM(2), SITE(98949), t146532, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146533[] = {L3_66677, W8_66678}; call(G.many2_2118, undefined, t146533, uint32_t(2)); });
}
// elephants 70298
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value K_66844 = c[0]; Value q2_66845 = c[1]; Value T4_66846 = c[2]; 
Value n3_66847 = ({ const Value t146767[] = {T4_66846, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2162, undefined, t146767, uint32_t(4)); }); Value l_66848 = ({ const Value t146768 = global(NM(154), SITE(99058)); ({ const Value t146769[] = {made(SHAPE(11), {n3_66847}), Value(function(w10851, "", 2, {}, 2))}; invoke(t146768, NM(100), SITE(99059), t146769, uint32_t(2)); }); });
if (less(({ const Value t146770 = T4_66846; ({ const Value t146771[] = {Value(3.0)}; invoke(t146770, NM(126), SITE(99060), t146771, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2611(K_66844, q2_66845, T4_66846, l_66848, n3_66847, 6.2, 1.2, 130.0, made(SHAPE(1713), {Value(function(w10852, "each", 1, {K_66844, l_66848, T4_66846}, 2))}));
} else {
(void)({ double t146772 = (6.0 * num(n3_66847)); f2609(K_66844, q2_66845, T4_66846, l_66848, n3_66847, t146772, made(SHAPE(1714), {Value(1.6), Value(0.0), Value(function(w10853, "each", 1, {K_66844}, 2))})); });
}
if (less(({ const Value t146773 = T4_66846; ({ const Value t146774[] = {Value(5.0)}; invoke(t146773, NM(126), SITE(99061), t146774, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_66853 = 0.0;
for (; (j_66853 < 3.0); (j_66853 = (j_66853 + 1.0))) {
(void)({ const Value t146776 = K_66844; ({ const Value t146777[] = {TX(871), Value(({ double t146778 = (num(get(q2_66845, NM(77), SITE(99062))) - 8.0); (t146778 + (j_66853 * 1.4)); })), Value((num(get(q2_66845, NM(108), SITE(99063))) - 2.0)), made(SHAPE(1715), {Value(1.0), Value(0.7)})}; invoke(t146776, NM(946), SITE(99064), t146777, uint32_t(4)); }); });
} }
}
return undefined;
}
// bank3 72096
Value w11039(const Call& c) { (void)c;     Value K_67850 = c[0]; Value i_67851 = c[1]; Value T4_67852 = c[2]; Value w_67853 = c[3]; 
const Value t149795 = K_67850; needObject(t149795); Value c2_67854 = get(t149795, NM(128), SITE(101060)); Value m3_67855 = get(T4_67852, NM(235), SITE(101061)); double n3_67856 = 8.0; Value low9_67858 = ({ const Value t149796 = global(NM(154), SITE(101062)); ({ const Value t149797[] = {made(SHAPE(11), {Value((n3_67856 + 1.0))}), Value(function(w11041, "", 2, {K_67850, i_67851, T4_67852, w_67853, Value(n3_67856)}, 2))}; invoke(t149796, NM(100), SITE(101063), t149797, uint32_t(2)); }); });
if (({ Value t149800 = ({ const Value t149798 = global(NM(14), SITE(101064)); ({ Arr* t149799 = array(1); spread(t149799, low9_67858); const Value t149799r = invoke(t149798, NM(288), SITE(101065), t149799->a, uint32_t(t149799->n)); keep(t149799); t149799r; }); }); less(t149800, Value((0.35 * num(m3_67855))), 0); })) {
return undefined;
}
double l_67859 = (Jmax(0.0, num(element(low9_67858, 0.0))) / num(m3_67855)); double r_67860 = (Jmax(0.0, num(element(low9_67858, n3_67856))) / num(m3_67855));
(void)({ const Value t149801 = c2_67854; invoke(t149801, NM(159), SITE(101066), nullptr, uint32_t(0)); });
(void)({ const Value t149802 = c2_67854; ({ const Value t149803[] = {Value(({ Value t149804 = get(T4_67852, NM(83), SITE(101067)); (num(t149804) - (num(w_67853) * num(m3_67855))); })), get(T4_67852, NM(8), SITE(101068))}; invoke(t149802, NM(166), SITE(101069), t149803, uint32_t(2)); }); });
(void)({ const Value t149805 = c2_67854; ({ const Value t149806[] = {({ Value t149807 = get(T4_67852, NM(83), SITE(101070)); add(t149807, Value((num(w_67853) * num(m3_67855)))); }), get(T4_67852, NM(8), SITE(101071))}; invoke(t149805, NM(165), SITE(101072), t149806, uint32_t(2)); }); });
(void)({ const Value t149808 = c2_67854; ({ const Value t149809[] = {({ Value t149810 = get(T4_67852, NM(83), SITE(101073)); add(t149810, Value((num(add(w_67853, Value((1.4 * (r_67860 + 8.0))))) * num(m3_67855)))); }), ({ Value t149811 = get(T4_67852, NM(8), SITE(101074)); add(t149811, Value(((r_67860 + 8.0) * num(m3_67855)))); })}; invoke(t149808, NM(165), SITE(101075), t149809, uint32_t(2)); }); });
{ double e_67864 = n3_67856;
for (; (e_67864 >= 0.0); (e_67864 = (e_67864 - 1.0))) {
(void)({ const Value t149813 = c2_67854; ({ const Value t149814[] = {({ Value t149816 = get(T4_67852, NM(83), SITE(101076)); add(t149816, Value((({ double t149815 = f11040(Value(e_67864), i_67851, w_67853, n3_67856); (t149815 - num(get(i_67851, NM(77), SITE(101077)))); }) * num(m3_67855)))); }), ({ Value t149818 = ({ Value t149817 = get(T4_67852, NM(8), SITE(101078)); add(t149817, Value(Jmax(0.0, num(element(low9_67858, e_67864))))); }); add(t149818, Value((8.0 * num(m3_67855)))); })}; invoke(t149813, NM(165), SITE(101079), t149814, uint32_t(2)); }); });
} }
(void)({ const Value t149819 = c2_67854; ({ const Value t149820[] = {Value(({ Value t149821 = get(T4_67852, NM(83), SITE(101080)); (num(t149821) - (num(add(w_67853, Value((1.4 * (l_67859 + 8.0))))) * num(m3_67855))); })), ({ Value t149822 = get(T4_67852, NM(8), SITE(101081)); add(t149822, Value(((l_67859 + 8.0) * num(m3_67855)))); })}; invoke(t149819, NM(165), SITE(101082), t149820, uint32_t(2)); }); });
(void)({ const Value t149823 = c2_67854; invoke(t149823, NM(164), SITE(101083), nullptr, uint32_t(0)); });
(void)({ const Value t149824 = get(T4_67852, NM(1288), SITE(101084)); set(c2_67854, NM(25), t149824, SITE(101085)); t149824; });
(void)({ const Value t149825 = c2_67854; invoke(t149825, NM(161), SITE(101086), nullptr, uint32_t(0)); });
(void)({ const Value t149828 = ({ const Value t149826 = K_67850; ({ const Value t149827[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t149826, NM(233), SITE(101087), t149827, uint32_t(2)); }); }); set(c2_67854, NM(25), t149828, SITE(101088)); t149828; });
(void)({ const Value t149829 = c2_67854; invoke(t149829, NM(161), SITE(101089), nullptr, uint32_t(0)); });
return undefined;
}
// rice 72913
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value d_68242 = c[0]; Value t150876 = c[1]; if (t150876.undef()) t150876 = Value(0.0); Value shift_68243 = t150876; Value t150877 = c[2]; if (t150877.undef()) t150877 = Value(0.0); Value high4_68244 = t150877; 
Value a2_68245 = ({ Value t150878 = G.RICE_2247; element(t150878, element(f2702(Value(((num(d_68242) - 9.0) - num(shift_68243))), high4_68244), 0.0)); }); Value b_68246 = ({ Value t150879 = G.RICE_2247; element(t150879, element(f2702(Value((num(add(d_68242, Value(9.0))) - num(shift_68243))), high4_68244), 0.0)); }); Value m3_68247 = ({ const Value t150880 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150881[] = {Value(function(w11158, "", 1, {a2_68245, b_68246}, 2))}; invoke(t150880, NM(16), SITE(101735), t150881, uint32_t(1)); }); });
return listed({({ const Value t150882[] = {element(m3_68247, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_223, undefined, t150882, uint32_t(3)); }), ({ const Value t150883[] = {element(m3_68247, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_223, undefined, t150883, uint32_t(3)); }), ({ const Value t150884[] = {element(m3_68247, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_223, undefined, t150884, uint32_t(3)); })});
}
// boat 73794
Value w11201(const Call& c) { (void)c;     Value K_68462 = c[0]; Value P14_68463 = c[1]; Value a2_68464 = c[2]; Value len2_68465 = c[3]; Value q2_68466 = c[4]; Value t151250 = c[5]; if (t151250.undef()) t151250 = Value(object()); Value o_68467 = t151250; 
Value h4_68468 = ({ const Value t151251 = get(o_68467, NM(428), SITE(101904)); truthy(t151251) ? t151251 : Value(0.5); });
(void)({ const Value t151252 = P14_68463; ({ const Value t151253[] = {listed({listed({Value((num(a2_68464) - (num(len2_68465) / 2.0))), Value((num(h4_68468) * 1.5))}), listed({Value((num(a2_68464) - (num(len2_68465) * 0.38))), Value((-0.05)), a2_68464, Value((-0.1))}), listed({add(a2_68464, Value((num(len2_68465) * 0.38))), Value((-0.05)), add(a2_68464, Value((num(len2_68465) / 2.0))), Value((num(h4_68468) * 1.7))}), listed({add(a2_68464, Value((num(len2_68465) * 0.36))), Value((num(h4_68468) * 0.75)), a2_68464, Value((num(h4_68468) * 0.7))}), listed({Value((num(a2_68464) - (num(len2_68465) * 0.36))), Value((num(h4_68468) * 0.7)), Value((num(a2_68464) - (num(len2_68465) / 2.0))), Value((num(h4_68468) * 1.5))})}), q2_68466}; invoke(t151252, NM(481), SITE(101905), t151253, uint32_t(2)); }); });
return undefined;
}
// lampRow 73816
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_68485 = c[0]; Value P14_68486 = c[1]; Value l_68487 = c[2]; Value q2_68488 = c[3]; Value t151297 = c[4]; if (t151297.undef()) t151297 = Value(1.0); Value a2_68489 = t151297; Value t151298 = c[5]; if (t151298.undef()) t151298 = Value(0.9); Value r_68490 = t151298; 
Value n3_68491 = get(get(K_68485, NM(171), SITE(101946)), NM(203), SITE(101947));
if (less(n3_68491, Value(0.01), 0)) {
return undefined;
}
const Value t151299 = K_68485; needObject(t151299); Value c2_68492 = get(t151299, NM(128), SITE(101948)); Value w_68493 = ({ const Value t151300[] = {Value((0.14 * num(get(P14_68486, NM(235), SITE(101949))))), Value(1.2), Value(2.6)}; call(G.clamp4_222, undefined, t151300, uint32_t(3)); });
for (Walk t151301(l_68487); t151301.next();) { const Value t151302 = listOf(t151301.now()); Value x_68494 = element(t151302, 0.0); Value y_68495 = element(t151302, 1.0);
{
if (truthy(r_68490)) {
(void)({ const Value t151303[] = {K_68485, ({ const Value t151304 = P14_68486; ({ const Value t151305[] = {x_68494}; invoke(t151304, NM(83), SITE(101950), t151305, uint32_t(1)); }); }), ({ const Value t151306 = P14_68486; ({ const Value t151307[] = {y_68495}; invoke(t151306, NM(241), SITE(101951), t151307, uint32_t(1)); }); }), Value(((num(r_68490) * num(get(P14_68486, NM(235), SITE(101952)))) + 3.0)), q2_68488, Value(((0.32 * num(n3_68491)) * num(a2_68489)))}; call(G.glow2_2242, undefined, t151303, uint32_t(6)); });
}
(void)({ const Value t151312 = ({ const Value t151308 = K_68485; ({ const Value t151309[] = {({ const Value t151310 = K_68485; ({ const Value t151311[] = {q2_68488, G.WHITE12_2231, Value(0.3)}; invoke(t151310, NM(234), SITE(101953), t151311, uint32_t(3)); }); }), Value((num(n3_68491) * num(a2_68489)))}; invoke(t151308, NM(233), SITE(101954), t151309, uint32_t(2)); }); }); set(c2_68492, NM(25), t151312, SITE(101955)); t151312; });
(void)({ const Value t151313 = c2_68492; ({ const Value t151314[] = {Value(({ Value t151317 = ({ const Value t151315 = P14_68486; ({ const Value t151316[] = {x_68494}; invoke(t151315, NM(83), SITE(101956), t151316, uint32_t(1)); }); }); (num(t151317) - (num(w_68493) / 2.0)); })), Value(({ Value t151320 = ({ const Value t151318 = P14_68486; ({ const Value t151319[] = {y_68495}; invoke(t151318, NM(241), SITE(101957), t151319, uint32_t(1)); }); }); (num(t151320) - (num(w_68493) / 2.0)); })), w_68493, w_68493}; invoke(t151313, NM(44), SITE(101958), t151314, uint32_t(4)); }); });
}
}
return undefined;
}
// sampans 74147
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_68722 = c[0]; Value i_68723 = c[1]; Value T4_68724 = c[2]; 
const Value t152075 = T4_68724; needObject(t152075); Value r_68725 = get(t152075, NM(126), SITE(102435)); const Value t152076 = K_68722; needObject(t152076); Value c2_68726 = get(t152076, NM(128), SITE(102436)); double end_68727 = (less(({ Value t152079; t152079 = ({ const Value t152083 = get(({ Value t152082 = get(K_68722, NM(372), SITE(102439)); element(t152082, get(({ const Value t152080 = get(K_68722, NM(119), SITE(102440)); ({ const Value t152081[] = {get(i_68723, NM(77), SITE(102441)), Value(12.0)}; invoke(t152080, NM(53), SITE(102442), t152081, uint32_t(2)); }); }), NM(376), SITE(102443))); }), NM(421), SITE(102444)); if (t152083.none()) goto L152078; get(t152083, NM(422), SITE(102445)); }); L152078: t152079; }), Value(1.0), 1) ? (num(({ const Value t152077[] = {get(K_68722, NM(119), SITE(102437)), get(i_68723, NM(77), SITE(102438))}; call(G.far2_477, undefined, t152077, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_68727 < 130.0)) {
return undefined;
}
{ double j_68728 = 0.0;
for (; (j_68728 < 4.0); (j_68728 = (j_68728 + 1.0))) {
{
const Value t152089 = listOf((truthy(get(K_68722, NM(523), SITE(102447))) ? listed({Value(((j_68728 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_68728) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t152085[] = {({ Value t152087 = get(K_68722, NM(123), SITE(102446)); add(t152087, Value((300.0 * num(({ const Value t152086[] = {Value((4.0 + j_68728))}; call(r_68725, undefined, t152086, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t152088[] = {Value(j_68728)}; call(r_68725, undefined, t152088, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2036, undefined, t152085, uint32_t(4)); }))); Value run9_68729 = element(t152089, 0.0); Value off3_68730 = element(t152089, 1.0); Value turned3_68731 = element(t152089, 2.0); Value z_68732 = (truthy(get(K_68722, NM(523), SITE(102449))) ? get(i_68723, NM(108), SITE(102448)) : add(Value((104.0 + (((end_68727 - 104.0) * j_68728) / 3.0))), off3_68730)); double m3_68733 = ({ Value t152090 = get(K_68722, NM(181), SITE(102450)); (num(t152090) / num(add(z_68732, get(K_68722, NM(285), SITE(102451))))); }); Value P14_68734 = ({ const Value t152091[] = {K_68722, ({ const Value t152092 = K_68722; ({ const Value t152093[] = {add(get(i_68723, NM(77), SITE(102452)), run9_68729), z_68732}; invoke(t152092, NM(296), SITE(102453), t152093, uint32_t(2)); }); }), ({ const Value t152094 = K_68722; ({ const Value t152095[] = {({ const Value t152096[] = {K_68722}; call(G.level_2291, undefined, t152096, uint32_t(1)); }), z_68732}; invoke(t152094, NM(297), SITE(102454), t152095, uint32_t(2)); }); }), Value(m3_68733), get(T4_68724, NM(48), SITE(102455)), ({ const Value t152097[] = {turned3_68731, Value(0.4)}; call(G.broad_2038, undefined, t152097, uint32_t(2)); })}; call(G.pen5_2241, undefined, t152091, uint32_t(6)); });
(void)({ const double t152098 = 0.9; set(c2_68726, NM(162), Value(t152098), SITE(102456)); t152098; });
bool barge_68735 = ((j_68728 == 3.0) && less(({ const Value t152099[] = {Value(9.0)}; call(r_68725, undefined, t152099, uint32_t(1)); }), Value(0.7), 0));
if (barge_68735) {
{
(void)({ const Value t152100 = P14_68734; ({ const Value t152101[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t152102 = T4_68724; ({ const Value t152103[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t152102, NM(240), SITE(102457), t152103, uint32_t(1)); }); })}; invoke(t152100, NM(481), SITE(102458), t152101, uint32_t(2)); }); });
(void)({ const Value t152104 = P14_68734; ({ const Value t152105[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t152106 = T4_68724; ({ const Value t152107[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t152106, NM(240), SITE(102459), t152107, uint32_t(1)); }); })}; invoke(t152104, NM(82), SITE(102460), t152105, uint32_t(5)); }); });
(void)({ const Value t152108 = P14_68734; ({ const Value t152109[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t152110 = T4_68724; ({ const Value t152111[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t152110, NM(240), SITE(102461), t152111, uint32_t(1)); }); })}; invoke(t152108, NM(245), SITE(102462), t152109, uint32_t(2)); }); });
(void)({ const Value t152112 = P14_68734; ({ const Value t152113[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t152114[] = {K_68722, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152114, uint32_t(3)); })}; invoke(t152112, NM(82), SITE(102463), t152113, uint32_t(5)); }); });
(void)({ const Value t152115 = P14_68734; ({ const Value t152116[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t152117 = T4_68724; ({ const Value t152118[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t152117, NM(240), SITE(102464), t152118, uint32_t(1)); }); })}; invoke(t152115, NM(231), SITE(102465), t152116, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t152119[] = {K_68722, P14_68734, Value(0.0), Value(7.0), ({ const Value t152120 = T4_68724; ({ const Value t152121[] = {({ Value t152122 = G.TEAK_2280; element(t152122, j_68728); })}; invoke(t152120, NM(240), SITE(102466), t152121, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t152119, uint32_t(5)); });
if ((m3_68733 > 1.6)) {
{
Value Q2_68736 = ({ const Value t152123[] = {K_68722, ({ const Value t152124 = P14_68734; ({ const Value t152125[] = {Value((-2.4))}; invoke(t152124, NM(83), SITE(102467), t152125, uint32_t(1)); }); }), ({ const Value t152126 = P14_68734; ({ const Value t152127[] = {Value(0.6)}; invoke(t152126, NM(241), SITE(102468), t152127, uint32_t(1)); }); }), Value(m3_68733), get(T4_68724, NM(48), SITE(102469)), get(P14_68734, NM(114), SITE(102470))}; call(G.pen5_2241, undefined, t152123, uint32_t(6)); }); double w_68737 = (std::sin(({ double t152128 = (num(get(K_68722, NM(123), SITE(102471))) * 1.6); (t152128 + j_68728); })) * 0.2);
(void)({ const Value t152129 = Q2_68736; ({ const Value t152130[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t152131 = T4_68724; ({ const Value t152132[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t152131, NM(240), SITE(102472), t152132, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_68733)))}; invoke(t152129, NM(246), SITE(102473), t152130, uint32_t(3)); }); });
(void)({ const Value t152133 = Q2_68736; ({ const Value t152134[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_68737 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_68737 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t152135 = T4_68724; ({ const Value t152136[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t152135, NM(240), SITE(102474), t152136, uint32_t(1)); }); })}; invoke(t152133, NM(245), SITE(102475), t152134, uint32_t(2)); }); });
(void)({ const Value t152137 = Q2_68736; ({ const Value t152138[] = {listed({listed({listed({Value((0.2 + (w_68737 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_68737)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_68737)), Value(1.9)}), listed({Value((1.8 - w_68737)), Value((-0.7))})})}), get(T4_68724, NM(48), SITE(102476)), Value(1.0)}; invoke(t152137, NM(246), SITE(102477), t152138, uint32_t(3)); }); });
(void)({ const Value t152139[] = {K_68722, ({ const Value t152140 = Q2_68736; ({ const Value t152141[] = {Value((0.1 + (w_68737 * 0.4)))}; invoke(t152140, NM(83), SITE(102478), t152141, uint32_t(1)); }); }), ({ const Value t152142 = P14_68734; ({ const Value t152143[] = {Value(0.6)}; invoke(t152142, NM(241), SITE(102479), t152143, uint32_t(1)); }); }), Value(m3_68733), Value(1.62), Value(0.3), z_68732}; call(G.cone4_2282, undefined, t152139, uint32_t(7)); });
}
}
}
}
(void)({ const Value t152144 = P14_68734; ({ const Value t152145[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t152146 = K_68722; ({ const Value t152147[] = {({ const Value t152148 = K_68722; ({ const Value t152149[] = {get(get(K_68722, NM(171), SITE(102480)), NM(48), SITE(102481)), G.WHITE12_2231, Value((0.4 * num(get(get(K_68722, NM(171), SITE(102482)), NM(263), SITE(102483)))))}; invoke(t152148, NM(234), SITE(102484), t152149, uint32_t(3)); }); }), Value(0.35)}; invoke(t152146, NM(233), SITE(102485), t152147, uint32_t(2)); }); }), Value(0.8)}; invoke(t152144, NM(246), SITE(102486), t152145, uint32_t(3)); }); });
if (less(get(get(K_68722, NM(171), SITE(102487)), NM(203), SITE(102488)), Value(0.01), 1)) {
(void)({ const Value t152150[] = {K_68722, P14_68734, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2278, Value(0.9), Value(2.0)}; call(G.lampRow_2292, undefined, t152150, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 74568
Value w11257(const Call& c) { (void)c;     Value a2_69039 = c[0]; 
return listed({listed({a2_69039, Value(0.0)}), listed({a2_69039, Value(2.3)})});
}
// dry 79837
Value w11610(const Call& c) { Globals& G = *now_; (void)c;     Value d_71353 = c[0]; 
return Value(((0.3 * num(({ const Value t159393[] = {d_71353}; call(G.green2_2384, undefined, t159393, uint32_t(1)); }))) - 0.08));
}
// wat 80357
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K_71563 = c[0]; Value i_71564 = c[1]; Value T4_71565 = c[2]; 
Value P14_71566 = ({ const Value t160032[] = {K_71563, T4_71565, i_71564}; call(G.P03_2436, undefined, t160032, uint32_t(3)); }); Value mat5_71567 = ({ const Value t160033[] = {K_71563}; call(G.near6_2238, undefined, t160033, uint32_t(1)); }); const Value t160034 = K_71563; needObject(t160034); Value L3_71568 = get(t160034, NM(171), SITE(107331)); Value gold_71569 = ({ const Value t160035[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_71567, undefined, t160035, uint32_t(1)); }); Value red_71570 = ({ const Value t160036[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_71567, undefined, t160036, uint32_t(1)); }); Value rim4_71571 = ({ const Value t160037[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_71567, undefined, t160037, uint32_t(1)); }); Value w_71572 = ({ const Value t160038[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_71567, undefined, t160038, uint32_t(1)); });
(void)({ const Value t160039 = P14_71566; ({ const Value t160040[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t160041[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_71567, undefined, t160041, uint32_t(1)); })}; invoke(t160039, NM(82), SITE(107332), t160040, uint32_t(5)); }); });
(void)({ const Value t160042 = P14_71566; ({ const Value t160043[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_71572}; invoke(t160042, NM(82), SITE(107333), t160043, uint32_t(5)); }); });
(void)({ const Value t160044 = P14_71566; ({ const Value t160045[] = {({ const Value t160048 = ({ const Value t160046 = global(NM(154), SITE(107334)); ({ const Value t160047[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11676, "", 2, {}, 2))}; invoke(t160046, NM(100), SITE(107335), t160047, uint32_t(2)); }); }); ({ const Value t160049[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t160048, NM(386), SITE(107336), t160049, uint32_t(1)); }); }), gold_71569, Value(1.4)}; invoke(t160044, NM(246), SITE(107337), t160045, uint32_t(3)); }); });
(void)({ const Value t160050 = P14_71566; ({ const Value t160051[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_71572}; invoke(t160050, NM(82), SITE(107338), t160051, uint32_t(5)); }); });
{ double e_71576 = 0.0;
for (; (e_71576 < 8.0); (e_71576 = (e_71576 + 1.0))) {
{
double x_71577 = ((-13.8) + (e_71576 * 3.94));
(void)({ const Value t160053 = P14_71566; ({ const Value t160054[] = {Value((x_71577 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_71569}; invoke(t160053, NM(82), SITE(107339), t160054, uint32_t(5)); }); });
(void)({ const Value t160055 = P14_71566; ({ const Value t160056[] = {listed({listed({Value((x_71577 - 0.7)), Value(8.9)}), listed({Value(x_71577), Value(7.7)}), listed({Value((x_71577 + 0.7)), Value(8.9)})}), gold_71569, Value(false)}; invoke(t160055, NM(245), SITE(107340), t160056, uint32_t(3)); }); });
}
} }
for (Walk t160057(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t160057.next();) { Value x_71578 = t160057.now();
{
(void)({ const Value t160058 = P14_71566; ({ const Value t160059[] = {Value((num(x_71578) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t160060[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_71567, undefined, t160060, uint32_t(1)); })}; invoke(t160058, NM(82), SITE(107341), t160059, uint32_t(5)); }); });
(void)({ const Value t160061 = P14_71566; ({ const Value t160062[] = {listed({listed({Value((num(x_71578) - 0.95)), Value(6.6)}), listed({x_71578, Value(8.2)}), listed({add(x_71578, Value(0.95)), Value(6.6)})}), gold_71569}; invoke(t160061, NM(245), SITE(107342), t160062, uint32_t(2)); }); });
}
}
(void)({ const Value t160063 = P14_71566; ({ const Value t160064[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t160065 = K_71563; ({ const Value t160066[] = {({ const Value t160067 = K_71563; ({ const Value t160068[] = {({ const Value t160069 = L3_71568; ({ const Value t160070[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t160069, NM(267), SITE(107343), t160070, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_71568, NM(203), SITE(107344)))))}; invoke(t160067, NM(234), SITE(107345), t160068, uint32_t(3)); }); })}; invoke(t160065, NM(233), SITE(107346), t160066, uint32_t(1)); }); })}; invoke(t160063, NM(82), SITE(107347), t160064, uint32_t(5)); }); });
(void)({ const Value t160071 = P14_71566; ({ const Value t160072[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_71569}; invoke(t160071, NM(245), SITE(107348), t160072, uint32_t(2)); }); });

(void)f11677(17.6, 8.6, 3.0, 0.55, P14_71566, red_71570, rim4_71571, T4_71565, gold_71569);
(void)f11677(14.0, 11.0, 3.2, 0.5, P14_71566, red_71570, rim4_71571, T4_71565, gold_71569);
(void)({ const Value t160073 = P14_71566; ({ const Value t160074[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_71569}; invoke(t160073, NM(245), SITE(107349), t160074, uint32_t(2)); }); });
(void)({ const Value t160075 = P14_71566; ({ const Value t160076[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_71570}; invoke(t160075, NM(245), SITE(107350), t160076, uint32_t(2)); }); });
(void)({ const Value t160077 = P14_71566; ({ const Value t160078[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_71569, Value(false)}; invoke(t160077, NM(245), SITE(107351), t160078, uint32_t(3)); }); });
for (Walk t160079(listed({Value((-1.0)), Value(1.0)})); t160079.next();) { Value d_71584 = t160079.now();
(void)({ const Value t160080 = P14_71566; ({ const Value t160081[] = {listed({listed({Value((num(d_71584) * 7.4)), Value(11.4)}), listed({Value((num(d_71584) * 8.8)), Value(11.6), Value((num(d_71584) * 9.1)), Value(13.6)})}), null, gold_71569, Value(Jmax(1.4, (0.24 * num(get(T4_71565, NM(235), SITE(107352))))))}; invoke(t160080, NM(481), SITE(107353), t160081, uint32_t(4)); }); });
}
(void)({ const Value t160082 = P14_71566; ({ const Value t160083[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_71569}; invoke(t160082, NM(245), SITE(107354), t160083, uint32_t(2)); }); });
if (less(get(L3_71568, NM(203), SITE(107355)), Value(0.02), 1)) {
{
(void)({ const Value t160084[] = {K_71563, ({ const Value t160085 = P14_71566; ({ const Value t160086[] = {Value(0.0)}; invoke(t160085, NM(83), SITE(107356), t160086, uint32_t(1)); }); }), ({ const Value t160087 = P14_71566; ({ const Value t160088[] = {Value(9.0)}; invoke(t160087, NM(241), SITE(107357), t160088, uint32_t(1)); }); }), Value((24.0 * num(get(T4_71565, NM(235), SITE(107358))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_71568, NM(203), SITE(107359)))))}; call(G.glow2_2242, undefined, t160084, uint32_t(6)); });
(void)({ const Value t160089[] = {K_71563, P14_71566, ({ const Value t160090 = global(NM(154), SITE(107360)); ({ const Value t160091[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11678, "", 2, {}, 2))}; invoke(t160090, NM(100), SITE(107361), t160091, uint32_t(2)); }); }), G.WARM11_2200, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t160089, uint32_t(6)); });
}
}
for (Walk t160092(listed({Value((-1.0)), Value(1.0)})); t160092.next();) { Value d_71587 = t160092.now();
{
(void)({ const Value t160093 = P14_71566; ({ const Value t160094[] = {listed({listed({listed({Value((num(d_71587) * 19.0)), Value(0.0)}), listed({Value((num(d_71587) * 19.0)), Value(8.0)})})}), gold_71569, Value(1.6)}; invoke(t160093, NM(246), SITE(107362), t160094, uint32_t(3)); }); });
(void)({ const Value t160095 = P14_71566; ({ const Value t160096[] = {listed({listed({Value((num(d_71587) * 19.0)), Value(8.0)}), listed({Value(((num(d_71587) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_71563, NM(123), SITE(107363))) * 2.6)))))}), listed({Value(((num(d_71587) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_71587) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_71587) * 19.0)), Value(5.6)})}), ({ const Value t160097[] = {(less(d_71587, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_71567, undefined, t160097, uint32_t(1)); })}; invoke(t160095, NM(245), SITE(107364), t160096, uint32_t(2)); }); });
}
}
if ((less(get(K_71563, NM(102), SITE(107365)), Value(5.5), 1) && less(get(K_71563, NM(102), SITE(107366)), Value(18.5), 0))) {
{ double e_71588 = 0.0;
for (; (e_71588 < 4.0); (e_71588 = (e_71588 + 1.0))) {
(void)({ const Value t160099 = K_71563; ({ const Value t160100[] = {Value(({ double t160101 = (num(get(i_71564, NM(77), SITE(107367))) - 6.0); (t160101 + (e_71588 * 3.4)); })), Value((num(get(i_71564, NM(108), SITE(107368))) - 1.2)), ({ Obj* t160102 = object(3); copyInto(t160102, ({ const Value t160103 = K_71563; ({ const Value t160104[] = {Value(double(i32(num(({ Value t160105 = get(i_71564, NM(106), SITE(107369)); add(t160105, Value(e_71588)); }))) & i32(4095.0)))}; invoke(t160103, NM(353), SITE(107370), t160104, uint32_t(1)); }); })); copyInto(t160102, ((e_71588 < 3.0) ? made(SHAPE(1806), {TX(8055), TX(8055), TX(7799)}) : Value(object()))); t160102->put(NM(114), Value((truthy(double(i32(e_71588) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t160102}; })}; invoke(t160099, NM(125), SITE(107371), t160100, uint32_t(3)); }); });
} }
}
return undefined;
}
// softly 80473
Value w11698(const Call& c) { (void)c;     Value z_71667 = c[0]; Value f3_71668 = c[1]; 
if (less(z_71667, Value(100.0), 0)) {
return ({ const Value t160230[] = {Value(0.0)}; call(f3_71668, undefined, t160230, uint32_t(1)); });
}
double r_71669 = Jmin((num(z_71667) * 0.42), 520.0);
return Value((num(({ Value t160241 = ({ Value t160239 = ({ Value t160237 = ({ Value t160235 = ({ Value t160233 = ({ const Value t160231[] = {Value((-r_71669))}; call(f3_71668, undefined, t160231, uint32_t(1)); }); add(t160233, ({ const Value t160232[] = {Value(((-r_71669) * 0.6))}; call(f3_71668, undefined, t160232, uint32_t(1)); })); }); add(t160235, ({ const Value t160234[] = {Value(((-r_71669) * 0.2))}; call(f3_71668, undefined, t160234, uint32_t(1)); })); }); add(t160237, ({ const Value t160236[] = {Value((r_71669 * 0.2))}; call(f3_71668, undefined, t160236, uint32_t(1)); })); }); add(t160239, ({ const Value t160238[] = {Value((r_71669 * 0.6))}; call(f3_71668, undefined, t160238, uint32_t(1)); })); }); add(t160241, ({ const Value t160240[] = {Value(r_71669)}; call(f3_71668, undefined, t160240, uint32_t(1)); })); })) / 6.0));
}
// species 80565
Value w11707(const Call& c) { (void)c;     Value r_71703 = c[0]; 
return (less(r_71703, Value(0.34), 0) ? listed({TX(7517), Value(7.0), Value(13.0)}) : (less(r_71703, Value(0.5), 0) ? listed({TX(8152), Value(7.0), Value(12.0)}) : (less(r_71703, Value(0.72), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71703, Value(0.84), 0) ? listed({TX(8153), Value(6.0), Value(11.0)}) : listed({TX(8154), Value(8.0), Value(14.0)})))));
}
// species 80611
Value w11709(const Call& c) { (void)c;     Value r_71706 = c[0]; 
return (less(r_71706, Value(0.44), 0) ? listed({TX(7517), Value(8.0), Value(15.0)}) : (less(r_71706, Value(0.56), 0) ? listed({TX(8152), Value(7.0), Value(12.0)}) : (less(r_71706, Value(0.8), 0) ? listed({TX(1036), Value(2.6), Value(4.8)}) : listed({TX(8154), Value(7.0), Value(13.0)}))));
}
// species 81034
Value w11721(const Call& c) { (void)c;     Value r_71718 = c[0]; 
return (less(r_71718, Value(0.4), 0) ? listed({TX(106), Value(8.0), Value(15.0)}) : (less(r_71718, Value(0.6), 0) ? listed({TX(8157), Value(2.4), Value(4.6)}) : (less(r_71718, Value(0.8), 0) ? listed({TX(8154), Value(6.0), Value(11.0)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// function 83838
Value w11956(const Call& c) { (void)c;   const Value k_73201 = c.fn->held_()[0];  Value q2_73202 = c[0]; 
return Value((truthy(element(q2_73202, k_73201)) ? 1.0 : 0.0));
}
// minigolf 85431
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_73979 = c[0]; Value i_73980 = c[1]; Value T4_73981 = c[2]; 
Value P14_73982 = ({ const Value t167007[] = {K_73979, T4_73981}; call(G.P04_2543, undefined, t167007, uint32_t(2)); }); const Value t167008 = T4_73981; needObject(t167008); Value mat5_73983 = get(t167008, NM(240), SITE(111350)); Value r_73984 = get(t167008, NM(126), SITE(111351)); Value rock3_73985 = ({ const Value t167009[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_73983, undefined, t167009, uint32_t(1)); }); double up6_73986 = Jmod(num(({ Value t167010 = get(K_73979, NM(123), SITE(111352)); add(t167010, Value(Jmod(num(get(i_73980, NM(106), SITE(111353))), 20.0))); })), 20.0);
(void)({ const Value t167011 = P14_73982; ({ const Value t167012[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_73985}; invoke(t167011, NM(245), SITE(111354), t167012, uint32_t(2)); }); });
(void)({ const Value t167013 = P14_73982; ({ const Value t167014[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t167015[] = {K_73979, Value(0.12)}; call(G.dark2_2545, undefined, t167015, uint32_t(2)); }), Value(false)}; invoke(t167013, NM(245), SITE(111355), t167014, uint32_t(3)); }); });
Value wtr_73987 = ({ const Value t167016[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_73983, undefined, t167016, uint32_t(1)); });
(void)({ const Value t167017 = P14_73982; ({ const Value t167018[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_73987, Value(false)}; invoke(t167017, NM(245), SITE(111356), t167018, uint32_t(3)); }); });
(void)({ const Value t167019 = P14_73982; ({ const Value t167020[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t167021 = K_73979; ({ const Value t167022[] = {({ const Value t167023 = K_73979; ({ const Value t167024[] = {get(get(K_73979, NM(171), SITE(111357)), NM(274), SITE(111358)), G.WHITE16_2535, Value(0.6)}; invoke(t167023, NM(234), SITE(111359), t167024, uint32_t(3)); }); }), Value(0.7)}; invoke(t167021, NM(233), SITE(111360), t167022, uint32_t(2)); }); }), Value(1.0)}; invoke(t167019, NM(246), SITE(111361), t167020, uint32_t(3)); }); });
if ((up6_73986 < 4.0)) {
{
{ double e_73990 = 0.0;
for (; (e_73990 < 7.0); (e_73990 = (e_73990 + 1.0))) {
{
Value u_73991 = ({ Value t167026 = get(K_73979, NM(123), SITE(111362)); f58(t167026, 1.2, e_73990, Value(7.0), undefined); });
(void)({ Value t167037 = get(K_73979, NM(128), SITE(111363)); Value t167038 = ({ const Value t167027 = P14_73982; ({ const Value t167028[] = {Value(((-4.7) + (((e_73990 - 3.0) * num(u_73991)) * 1.2)))}; invoke(t167027, NM(83), SITE(111364), t167028, uint32_t(1)); }); }); Value t167039 = ({ const Value t167029 = P14_73982; ({ const Value t167030[] = {Value(({ double t167031 = (13.0 + (7.0 * num(u_73991))); (t167031 - ((5.0 * num(u_73991)) * num(u_73991))); }))}; invoke(t167029, NM(241), SITE(111365), t167030, uint32_t(1)); }); }); double t167040 = ({ double t167032 = (0.5 + (1.3 * num(u_73991))); (t167032 * num(get(P14_73982, NM(235), SITE(111366)))); }); Value t167041 = ({ const Value t167033 = K_73979; ({ const Value t167034[] = {get(get(K_73979, NM(171), SITE(111367)), NM(274), SITE(111368)), G.WHITE16_2535, Value(0.7)}; invoke(t167033, NM(234), SITE(111369), t167034, uint32_t(3)); }); }); double t167042 = ({ double t167036 = (0.5 * (1.0 - num(u_73991))); (t167036 * num(({ const Value t167035[] = {Value(Jmin(up6_73986, (4.0 - up6_73986))), Value(0.0), Value(0.8)}; call(G.ease_225, undefined, t167035, uint32_t(3)); }))); }); f66(t167037, t167038, t167039, t167040, t167041, Value(t167042), Value(e_73990)); });
}
} }
}
}
(void)({ const Value t167043 = P14_73982; ({ const Value t167044[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t167045[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_73983, undefined, t167045, uint32_t(1)); })}; invoke(t167043, NM(82), SITE(111370), t167044, uint32_t(5)); }); });
for (Walk t167046(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t167046.next();) { const Value t167047 = listOf(t167046.now()); Value x_73992 = element(t167047, 0.0); Value q2_73993 = element(t167047, 1.0);
{
(void)({ const Value t167048 = P14_73982; ({ const Value t167049[] = {listed({listed({listed({x_73992, Value(0.4)}), listed({x_73992, Value(2.6)})})}), ({ const Value t167050[] = {G.CREAM3_2542}; call(mat5_73983, undefined, t167050, uint32_t(1)); }), Value(1.2)}; invoke(t167048, NM(246), SITE(111371), t167049, uint32_t(3)); }); });
(void)({ const Value t167051 = P14_73982; ({ const Value t167052[] = {listed({listed({x_73992, Value(2.6)}), listed({add(x_73992, Value(1.1)), Value(2.2)}), listed({x_73992, Value(1.8)})}), ({ const Value t167053[] = {q2_73993}; call(mat5_73983, undefined, t167053, uint32_t(1)); })}; invoke(t167051, NM(245), SITE(111372), t167052, uint32_t(2)); }); });
}
}
Value h4_73988 = ({ const Value t167054[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_73983, undefined, t167054, uint32_t(1)); });
(void)({ const Value t167055 = P14_73982; ({ const Value t167056[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_73988}; invoke(t167055, NM(481), SITE(111373), t167056, uint32_t(2)); }); });
(void)({ const Value t167057 = P14_73982; ({ const Value t167058[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_73988, Value(Jmax(1.4, (0.34 * num(get(P14_73982, NM(235), SITE(111374))))))}; invoke(t167057, NM(246), SITE(111375), t167058, uint32_t(3)); }); });
(void)({ const Value t167059 = P14_73982; ({ const Value t167060[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t167061[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_73983, undefined, t167061, uint32_t(1)); })}; invoke(t167059, NM(245), SITE(111376), t167060, uint32_t(2)); }); });
Value b_73989 = ({ const Value t167062[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73983, undefined, t167062, uint32_t(1)); });
(void)({ const Value t167063 = P14_73982; ({ const Value t167064[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_73989}; invoke(t167063, NM(481), SITE(111377), t167064, uint32_t(2)); }); });
(void)({ const Value t167065 = P14_73982; ({ const Value t167066[] = {Value((-12.0)), Value(4.4), Value(0.8), b_73989}; invoke(t167065, NM(231), SITE(111378), t167066, uint32_t(4)); }); });
(void)({ const Value t167067 = P14_73982; ({ const Value t167068[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t167069[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_73983, undefined, t167069, uint32_t(1)); }), Value(false)}; invoke(t167067, NM(481), SITE(111379), t167068, uint32_t(3)); }); });
(void)({ const Value t167070 = P14_73982; ({ const Value t167071[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_73989, Value(Jmax(1.8, (0.5 * num(get(P14_73982, NM(235), SITE(111380))))))}; invoke(t167070, NM(246), SITE(111381), t167071, uint32_t(3)); }); });
(void)({ const Value t167072 = P14_73982; ({ const Value t167073[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t167074[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73983, undefined, t167074, uint32_t(1)); }), Value(1.5)}; invoke(t167072, NM(246), SITE(111382), t167073, uint32_t(3)); }); });
(void)({ const Value t167075 = P14_73982; ({ const Value t167076[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t167077[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_73983, undefined, t167077, uint32_t(1)); })}; invoke(t167075, NM(82), SITE(111383), t167076, uint32_t(5)); }); });
(void)({ const Value t167078 = P14_73982; ({ const Value t167079[] = {({ Value t167080 = listed({TX(8364), TX(8365), TX(8366)}); element(t167080, Jmod(num(get(i_73980, NM(106), SITE(111384))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t167081[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_73983, undefined, t167081, uint32_t(1)); })}; invoke(t167078, NM(37), SITE(111385), t167079, uint32_t(5)); }); });
(void)({ const Value t167082[] = {K_73979, P14_73982, ({ Value t167083 = listed({TX(8364), TX(8365), TX(8366)}); element(t167083, Jmod(num(get(i_73980, NM(106), SITE(111386))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2236, NM(1097), SITE(111387)), Value((less(get(get(K_73979, NM(171), SITE(111388)), NM(203), SITE(111389)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2244, undefined, t167082, uint32_t(8)); });
if (less(get(get(K_73979, NM(121), SITE(111390)), NM(122), SITE(111391)), Value(9.0), 1)) {
{ double e_73994 = 0.0;
for (; (e_73994 < 4.0); (e_73994 = (e_73994 + 1.0))) {
(void)({ const Value t167085 = K_73979; ({ const Value t167086[] = {Value(({ double t167087 = (num(get(i_73980, NM(77), SITE(111392))) - 24.0); (t167087 + (e_73994 * 13.0)); })), Value((num(get(i_73980, NM(108), SITE(111393))) - 1.0)), ({ Obj* t167088 = object(4); copyInto(t167088, ({ const Value t167089 = K_73979; ({ const Value t167090[] = {({ Value t167091 = get(i_73980, NM(106), SITE(111394)); add(t167091, Value(e_73994)); })}; invoke(t167089, NM(353), SITE(111395), t167090, uint32_t(1)); }); })); t167088->put(NM(113), (truthy(double(i32(e_73994) & i32(1.0))) ? TX(625) : TX(61))); t167088->put(NM(114), Value((truthy(double(i32(e_73994) & i32(1.0))) ? 1.0 : (-1.0)))); t167088->put(NM(135), Value(((e_73994 == 2.0) ? 0.7 : 1.0))); Value{t167088}; })}; invoke(t167085, NM(125), SITE(111396), t167086, uint32_t(3)); }); });
} }
}
for (Walk t167092(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t167092.next();) { Value x_73995 = t167092.now();
(void)({ double t167095 = (7.0 + (3.0 * num(({ const Value t167093[] = {add(x_73995, Value(30.0))}; call(r_73984, undefined, t167093, uint32_t(1)); })))); double t167096 = double(i32(num(add(get(i_73980, NM(106), SITE(111397)), x_73995))) & i32(1023.0)); f2912(K_73979, P14_73982, x_73995, Value(t167095), Value(t167096), ({ const Value t167094[] = {G.LEAF2_2539}; call(mat5_73983, undefined, t167094, uint32_t(1)); }), undefined); });
}
(void)({ const Value t167097[] = {K_73979, P14_73982, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t167097, uint32_t(6)); });
if (less(get(get(K_73979, NM(171), SITE(111398)), NM(203), SITE(111399)), Value(0.01), 1)) {
(void)({ const Value t167098[] = {K_73979, ({ const Value t167099 = P14_73982; ({ const Value t167100[] = {Value((-5.0))}; invoke(t167099, NM(83), SITE(111400), t167100, uint32_t(1)); }); }), ({ const Value t167101 = P14_73982; ({ const Value t167102[] = {Value(7.0)}; invoke(t167101, NM(241), SITE(111401), t167102, uint32_t(1)); }); }), Value((11.0 * num(get(P14_73982, NM(235), SITE(111402))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_73979, NM(171), SITE(111403)), NM(203), SITE(111404)))))}; call(G.glow2_2242, undefined, t167098, uint32_t(6)); });
}
return undefined;
}
// function 87007
Value w12199(const Call& c) { (void)c;     Value e_74500 = c[0]; 
return Value(less(get(get(e_74500, NM(120), SITE(112110)), NM(103), SITE(112111)), Value(0.2), 0));
}
// stateOf 87204
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value w_74565 = c[0]; Value q2_74566 = c[1]; 
return ({ const Value t168405 = ({ Value t168399; t168399 = ({ const Value t168403 = ({ const Value t168402 = ({ const Value t168400 = G.all3_2653; ({ const Value t168401[] = {w_74565}; invoke(t168400, NM(176), SITE(112205), t168401, uint32_t(1)); }); }); if (t168402.none()) goto L168398; get(t168402, NM(601), SITE(112206)); }); ({ const Value t168404[] = {get(q2_74566, NM(49), SITE(112207))}; invoke(t168403, NM(176), SITE(112208), t168404, uint32_t(1)); }); }); L168398: t168399; }); truthy(t168405) ? t168405 : null; });
}
// slide 88343
Value w12339(const Call& c) { (void)c;     Value B12_75198 = c[0]; 
(void)({ const Value t169611 = B12_75198; ({ const Value t169612[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169611, NM(48), SITE(112783), t169612, uint32_t(3)); }); });
(void)({ const Value t169613 = B12_75198; ({ const Value t169614[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169613, NM(48), SITE(112784), t169614, uint32_t(3)); }); });
{ double y_75199 = 0.4;
for (; (y_75199 < 3.4); (void)(y_75199 = (y_75199 + 0.36))) {
(void)({ const Value t169616 = B12_75198; ({ const Value t169617[] = {listed({listed({Value((-2.0)), Value(y_75199)}), listed({Value((-1.2)), Value(y_75199)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t169616, NM(48), SITE(112785), t169617, uint32_t(3)); }); });
} }
(void)({ const Value t169618 = B12_75198; ({ const Value t169619[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t169618, NM(82), SITE(112786), t169619, uint32_t(5)); }); });
(void)({ const Value t169620 = B12_75198; ({ const Value t169621[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t169620, NM(245), SITE(112787), t169621, uint32_t(2)); }); });
(void)({ const Value t169622 = B12_75198; ({ const Value t169623[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t169622, NM(48), SITE(112788), t169623, uint32_t(3)); }); });
(void)({ const Value t169624 = B12_75198; ({ const Value t169625[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t169624, NM(48), SITE(112789), t169625, uint32_t(3)); }); });
return undefined;
}
// tea 88489
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75284 = c[0]; 
(void)({ const Value t169837 = get(E2_75284, NM(633), SITE(112902)); ({ const Value t169838[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t169839 = E2_75284; ({ const Value t169840[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t169839, NM(173), SITE(112903), t169840, uint32_t(1)); }); }), Value(true)}; invoke(t169837, NM(82), SITE(112904), t169838, uint32_t(6)); }); });
for (Walk t169841(listed({Value((-0.8)), Value(0.75)})); t169841.next();) { Value x_75285 = t169841.now();
(void)({ const Value t169842 = get(E2_75284, NM(633), SITE(112905)); ({ const Value t169843[] = {listed({listed({listed({x_75285, Value(0.0)}), listed({x_75285, Value(0.7)})})}), ({ const Value t169844 = E2_75284; ({ const Value t169845[] = {G.POST_2723}; invoke(t169844, NM(173), SITE(112906), t169845, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_75284, NM(235), SITE(112907))))))}; invoke(t169842, NM(246), SITE(112908), t169843, uint32_t(3)); }); });
}
if (less(get(E2_75284, NM(923), SITE(112909)), Value(0.25), 1)) {
for (Walk t169846(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1009)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1010)})})); t169846.next();) { const Value t169847 = listOf(t169846.now()); Value k_75286 = element(t169847, 0.0); Value x_75287 = element(t169847, 1.0); Value d_75288 = element(t169847, 2.0); Value p_75289 = element(t169847, 3.0);
{
(void)({ const Value t169848 = get(E2_75284, NM(633), SITE(112910)); ({ const Value t169849[] = {Value((num(x_75287) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t169850 = E2_75284; ({ const Value t169851[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t169850, NM(173), SITE(112911), t169851, uint32_t(1)); }); }), Value(true)}; invoke(t169848, NM(82), SITE(112912), t169849, uint32_t(6)); }); });
(void)({ const Value t169852 = E2_75284; ({ const Value t169853[] = {k_75286, x_75287, ({ Obj* t169854 = object(4); t169854->put(NM(113), p_75289); t169854->put(NM(114), d_75288); t169854->put(NM(145), Value(0.0)); copyInto(t169854, (equal(k_75286, Value(1.0)) ? made(SHAPE(1843), {TX(7831)}) : Value(0.0))); Value{t169854}; })}; invoke(t169852, NM(909), SITE(112913), t169853, uint32_t(3)); }); });
}
}
}
return undefined;
}
// s2 90537
double f12461(Value X_75598, Value sum5_75593) { 
return (num(sum5_75593) - num(X_75598));
}
Value w12461(const Call& c) { (void)c; const Value sum5_75593 = c.fn->held_()[0]; return Value(f12461(c[0], sum5_75593)); }
// PY 91673
Value w12516(const Call& c) { (void)c;   const Value S37_75797 = c.fn->held_()[0];  Value y_75801 = c[0]; 
return Value(((-num(y_75801)) * num(S37_75797)));
}
// hx6 92704
Value w12601(const Call& c) { (void)c;     Value v_76298 = c[0]; 
return (equal(Value(kindOf(v_76298)), TX(100)) ? ({ const Value t172414 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t172415[] = {Value(function(w12602, "", 1, {v_76298}, 2))}; invoke(t172414, NM(16), SITE(114489), t172415, uint32_t(1)); }); }) : v_76298);
}
// function 93098
Value w12618(const Call& c) { (void)c;   const double R3_76360 = num(c.fn->held_()[0]);  Value u_76364 = c[0]; 
return listed({listed({Value((num(u_76364) * R3_76360)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// massdriver 93130
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K_76383 = c[0]; Value i_76384 = c[1]; Value T4_76385 = c[2]; 
Value P14_76386 = ({ const Value t172639[] = {K_76383, i_76384, T4_76385}; call(G.begin2_2900, undefined, t172639, uint32_t(3)); }); Value mat5_76387 = ({ const Value t172640[] = {K_76383, T4_76385}; call(G.matOf_2917, undefined, t172640, uint32_t(2)); }); const Value t172641 = K_76383; needObject(t172641); Value L3_76388 = get(t172641, NM(171), SITE(114631)); Value c2_76389 = get(t172641, NM(128), SITE(114632)); double W8_76390 = 360.0; Value l_76392 = ({ const Value t172642 = global(NM(154), SITE(114633)); ({ const Value t172643[] = {made(SHAPE(11), {Value(31.0)}), Value(function(w12623, "", 2, {Value(W8_76390)}, 2))}; invoke(t172642, NM(100), SITE(114634), t172643, uint32_t(2)); }); });
(void)({ const Value t172644 = P14_76386; ({ const Value t172645[] = {({ const Value t172648 = ({ const Value t172646 = l_76392; ({ const Value t172647[] = {Value(function(w12624, "", 2, {}, 2))}; invoke(t172646, NM(52), SITE(114635), t172647, uint32_t(1)); }); }); ({ const Value t172649[] = {Value(function(w12625, "", 1, {}, 2))}; invoke(t172648, NM(472), SITE(114636), t172649, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t172644, NM(246), SITE(114637), t172645, uint32_t(3)); }); });
(void)({ const Value t172650 = P14_76386; ({ const Value t172651[] = {listed({l_76392}), ({ const Value t172652 = T4_76385; ({ const Value t172653[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t172652, NM(240), SITE(114638), t172653, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_76386, NM(235), SITE(114639))))))}; invoke(t172650, NM(246), SITE(114640), t172651, uint32_t(3)); }); });
(void)({ const Value t172654 = P14_76386; ({ const Value t172655[] = {listed({l_76392}), null, Value(0.8)}; invoke(t172654, NM(246), SITE(114641), t172655, uint32_t(3)); }); });
for (Walk t172656(l_76392); t172656.next();) { const Value t172657 = listOf(t172656.now()); Value x_76402 = element(t172657, 0.0); Value y_76403 = element(t172657, 1.0);
{
(void)({ const Value t172658 = P14_76386; ({ const Value t172659[] = {Value((num(x_76402) - 1.4)), Value((num(y_76403) - 4.6)), Value(2.8), Value(9.2), ({ const Value t172660[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_76387, undefined, t172660, uint32_t(1)); })}; invoke(t172658, NM(82), SITE(114642), t172659, uint32_t(5)); }); });
}
}
double u_76393 = (truthy(get(K_76383, NM(523), SITE(114645))) ? 9.0 : (Jmod(num(({ Value t172661 = get(K_76383, NM(123), SITE(114643)); add(t172661, Value(Jmod(num(get(i_76384, NM(106), SITE(114644))), 17.0))); })), 17.0) / 2.4));
if ((u_76393 < 1.0)) {
{
double x_76404 = ((-W8_76390) + (((2.0 * W8_76390) * u_76393) * u_76393)); double y_76405 = f12622(x_76404, W8_76390);
(void)({ const Value t172664 = ({ const Value t172662 = K_76383; ({ const Value t172663[] = {G.CYAN2_2892, Value(0.95)}; invoke(t172662, NM(233), SITE(114646), t172663, uint32_t(2)); }); }); set(c2_76389, NM(25), t172664, SITE(114647)); t172664; });
(void)({ const Value t172665 = c2_76389; ({ const Value t172666[] = {Value((num(({ const Value t172667 = P14_76386; ({ const Value t172668[] = {Value(x_76404)}; invoke(t172667, NM(83), SITE(114648), t172668, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t172669 = P14_76386; ({ const Value t172670[] = {Value(y_76405)}; invoke(t172669, NM(241), SITE(114649), t172670, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t172665, NM(44), SITE(114650), t172666, uint32_t(4)); }); });
(void)({ const Value t172671[] = {K_76383, ({ const Value t172672 = P14_76386; ({ const Value t172673[] = {Value(x_76404)}; invoke(t172672, NM(83), SITE(114651), t172673, uint32_t(1)); }); }), ({ const Value t172674 = P14_76386; ({ const Value t172675[] = {Value(y_76405)}; invoke(t172674, NM(241), SITE(114652), t172675, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2892, Value(0.7)}; call(G.glow2_2242, undefined, t172671, uint32_t(6)); });
}
} else {
if ((u_76393 < 1.9)) {
{
double q2_76406 = (u_76393 - 1.0); double x_76407 = (W8_76390 + (q2_76406 * 900.0)); double y_76408 = (f12622(W8_76390, W8_76390) + (q2_76406 * 420.0));
(void)({ const Value t172678 = ({ const Value t172676 = K_76383; ({ const Value t172677[] = {G.WHITE22_2890, Value((1.0 - q2_76406))}; invoke(t172676, NM(233), SITE(114653), t172677, uint32_t(2)); }); }); set(c2_76389, NM(25), t172678, SITE(114654)); t172678; });
(void)({ const Value t172679 = c2_76389; ({ const Value t172680[] = {Value((num(({ const Value t172681 = P14_76386; ({ const Value t172682[] = {Value(x_76407)}; invoke(t172681, NM(83), SITE(114655), t172682, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t172683 = P14_76386; ({ const Value t172684[] = {Value(y_76408)}; invoke(t172683, NM(241), SITE(114656), t172684, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t172679, NM(44), SITE(114657), t172680, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172685 = P14_76386; ({ const Value t172686[] = {Value(((-W8_76390) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t172687[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_76387, undefined, t172687, uint32_t(1)); })}; invoke(t172685, NM(82), SITE(114658), t172686, uint32_t(5)); }); });
(void)({ L3_76388; undefined; });
return undefined;
}
// observatory 93241
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K_76460 = c[0]; Value i_76461 = c[1]; Value T4_76462 = c[2]; 
Value P14_76463 = ({ const Value t172876[] = {K_76460, i_76461, T4_76462}; call(G.begin2_2900, undefined, t172876, uint32_t(3)); }); Value mat5_76464 = ({ const Value t172877[] = {K_76460, T4_76462}; call(G.matOf_2917, undefined, t172877, uint32_t(2)); }); const Value t172878 = K_76460; needObject(t172878); Value L3_76465 = get(t172878, NM(171), SITE(114764)); Value c2_76466 = get(t172878, NM(128), SITE(114765)); double a2_76467 = (0.75 + (0.15 * std::sin(num(({ double t172879 = (num(get(K_76460, NM(123), SITE(114766))) * 0.02); add(Value(t172879), get(i_76461, NM(106), SITE(114767))); })))));
(void)({ const Value t172880 = P14_76463; ({ const Value t172881[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t172882[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76464, undefined, t172882, uint32_t(1)); })}; invoke(t172880, NM(82), SITE(114768), t172881, uint32_t(5)); }); });
(void)({ const Value t172883 = P14_76463; ({ const Value t172884[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t172885[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_76464, undefined, t172885, uint32_t(1)); })}; invoke(t172883, NM(481), SITE(114769), t172884, uint32_t(2)); }); });
(void)({ const Value t172886 = P14_76463; ({ const Value t172887[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t172888[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_76464, undefined, t172888, uint32_t(1)); })}; invoke(t172886, NM(245), SITE(114770), t172887, uint32_t(2)); }); });
double u_76468 = std::cos(a2_76467); double v_76469 = std::sin(a2_76467);
(void)({ const Value t172889 = P14_76463; ({ const Value t172890[] = {listed({f12631((-2.0), (-1.4), u_76468, v_76469), f12631(13.0, (-1.4), u_76468, v_76469), f12631(13.0, 1.4, u_76468, v_76469), f12631((-2.0), 1.4, u_76468, v_76469)}), ({ const Value t172891[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_76464, undefined, t172891, uint32_t(1)); })}; invoke(t172889, NM(245), SITE(114771), t172890, uint32_t(2)); }); });
(void)({ const Value t172892 = P14_76463; ({ const Value t172893[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t172894[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_76464, undefined, t172894, uint32_t(1)); })}; invoke(t172892, NM(82), SITE(114772), t172893, uint32_t(5)); }); });
{ double e_76473 = 0.0;
for (; (e_76473 < 5.0); (e_76473 = (e_76473 + 1.0))) {
{
(void)({ const Value t172898 = ({ const Value t172896[] = {K_76460, ({ const Value t172897[] = {get(i_76461, NM(106), SITE(114773)), Value(e_76473)}; call(G.hash_226, undefined, t172897, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2240, undefined, t172896, uint32_t(3)); }); set(c2_76466, NM(25), t172898, SITE(114774)); t172898; });
(void)({ const Value t172899 = c2_76466; ({ const Value t172900[] = {({ const Value t172901 = P14_76463; ({ const Value t172902[] = {Value(((-13.0) + (e_76473 * 5.4)))}; invoke(t172901, NM(83), SITE(114775), t172902, uint32_t(1)); }); }), ({ const Value t172903 = P14_76463; ({ const Value t172904[] = {Value(6.4)}; invoke(t172903, NM(241), SITE(114776), t172904, uint32_t(1)); }); }), Value((2.0 * num(get(P14_76463, NM(235), SITE(114777))))), Value((2.0 * num(get(P14_76463, NM(235), SITE(114778)))))}; invoke(t172899, NM(44), SITE(114779), t172900, uint32_t(4)); }); });
}
} }
(void)({ const Value t172905 = P14_76463; ({ const Value t172906[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t172905, NM(246), SITE(114780), t172906, uint32_t(3)); }); });
(void)({ Value t172909 = ({ const Value t172907[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76464, undefined, t172907, uint32_t(1)); }); f3353(K_76460, P14_76463, 40.0, Value(9.0), Value(5.0), Value(1.1), t172909, ({ const Value t172908[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_76464, undefined, t172908, uint32_t(1)); })); });
(void)({ L3_76465; undefined; });
return undefined;
}
// function 94839
Value w12780(const Call& c) { Globals& G = *now_; (void)c;   const Value o_77252 = c.fn->held_()[0];  Value K2_77253 = c[0]; Value P15_77254 = c[1]; 
return ({ Arr* t174423 = array(3); t174423->push(K2_77253); t174423->push(P15_77254); spread(t174423, o_77252); const Value t174423r = call(G.side3_3027, undefined, t174423->a, uint32_t(t174423->n)); keep(t174423); t174423r; });
}
// goes 96347
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value K_77561 = c[0]; Value X_77562 = c[1]; Value z_77563 = c[2]; Value seed2_77564 = c[3]; Value len2_77565 = c[4]; Value v_77566 = c[5]; Value t174871 = c[6]; if (t174871.undef()) t174871 = Value(object()); Value o_77567 = t174871; Value f3_77568 = c[7]; 
double dir_77569 = (less(({ const Value t174872[] = {seed2_77564, Value(31.0)}; call(G.hash_226, undefined, t174872, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174875 = listOf(({ const Value t174873[] = {get(K_77561, NM(123), SITE(115778)), v_77566, len2_77565, Value((num(({ const Value t174874[] = {seed2_77564, Value(32.0)}; call(G.hash_226, undefined, t174874, uint32_t(2)); })) * num(len2_77565))), Value(4.0)}; call(G.way_3016, undefined, t174873, uint32_t(5)); })); Value u_77570 = element(t174875, 0.0); Value a2_77571 = element(t174875, 1.0); Value k_77572 = ({ const Value t174876 = K_77561; ({ const Value t174877[] = {seed2_77564}; invoke(t174876, NM(353), SITE(115779), t174877, uint32_t(1)); }); });
if (less(a2_77571, Value(0.02), 0)) {
return undefined;
}
Value c2_77573 = get(K_77561, NM(128), SITE(115780)); Value g_77574 = get(c2_77573, NM(45), SITE(115781));
(void)({ const double t174878 = (num(g_77574) * num(a2_77571)); set(c2_77573, NM(45), Value(t174878), SITE(115782)); t174878; });
if (truthy(f3_77568)) {
(void)({ const Value t174879[] = {add(X_77562, Value((dir_77569 * num(u_77570)))), Value(dir_77569), u_77570}; call(f3_77568, undefined, t174879, uint32_t(3)); });
} else {
(void)({ const Value t174880 = K_77561; ({ const Value t174881[] = {add(X_77562, Value((dir_77569 * num(u_77570)))), z_77563, ({ Obj* t174882 = object(4); copyInto(t174882, k_77572); t174882->put(NM(114), Value(dir_77569)); t174882->put(NM(111), Value(((num(u_77570) / 0.72) * M_PI))); copyInto(t174882, o_77567); Value{t174882}; })}; invoke(t174880, NM(125), SITE(115783), t174881, uint32_t(3)); }); });
}
(void)({ const Value t174883 = g_77574; set(c2_77573, NM(45), t174883, SITE(115784)); t174883; });
return undefined;
}
// pole 96357
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value K_77583 = c[0]; Value P14_77584 = c[1]; Value a2_77585 = c[2]; Value h4_77586 = c[3]; Value w_77587 = c[4]; Value hh_77588 = c[5]; Value t_77589 = c[6]; Value q2_77590 = c[7]; Value t174889 = c[8]; if (t174889.undef()) t174889 = Value(object()); Value o_77591 = t174889; 
Value f3_77592 = ({ const Value t174890[] = {K_77583}; call(G.near6_2238, undefined, t174890, uint32_t(1)); });
(void)({ const Value t174891 = P14_77584; ({ const Value t174892[] = {listed({listed({listed({a2_77585, Value(0.0)}), listed({a2_77585, h4_77586})})}), ({ const Value t174893[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_77592, undefined, t174893, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_77584, NM(235), SITE(115786))))))}; invoke(t174891, NM(246), SITE(115787), t174892, uint32_t(3)); }); });
(void)({ const Value t174894[] = {K_77583, P14_77584, Value((num(a2_77585) - (num(w_77587) / 2.0))), h4_77586, w_77587, hh_77588, t_77589, q2_77590, o_77591}; call(G.plate3_2971, undefined, t174894, uint32_t(9)); });
return undefined;
}
// runs2 97984
Value w12938(const Call& c) { (void)c;     Value K_78328 = c[0]; Value S37_78329 = c[1]; Value ok2_78330 = c[2]; 
Value l_78331 = Value(array());
Value a2_78332 = null;
{ Value X_78333 = Value((std::floor(((num(get(K_78328, NM(117), SITE(116927))) - 30.0) / num(S37_78329))) * num(S37_78329)));
for (; ({ Value t177094 = X_78333; less(t177094, add(add(get(K_78328, NM(118), SITE(116928)), Value(30.0)), S37_78329), 2); }); (void)(X_78333 = add(X_78333, S37_78329))) {
{
Value q2_78334 = ({ const bool t177098 = ({ Value t177095 = X_78333; less(t177095, add(get(K_78328, NM(118), SITE(116929)), Value(30.0)), 2); }); !t177098 ? Value(t177098) : ({ const Value t177096[] = {({ Value t177097 = X_78333; add(t177097, Value((num(S37_78329) / 2.0))); })}; call(ok2_78330, undefined, t177096, uint32_t(1)); }); });
if (truthy(({ const Value t177099 = q2_78334; !truthy(t177099) ? t177099 : Value(equal(a2_78332, null)); }))) {
(void)(a2_78332 = X_78333);
}
if ((!truthy(q2_78334) && !equal(a2_78332, null))) {
{
(void)({ const Value t177100 = l_78331; ({ const Value t177101[] = {listed({a2_78332, X_78333})}; invoke(t177100, NM(2), SITE(116930), t177101, uint32_t(1)); }); });
(void)(a2_78332 = null);
}
}
}
} }
return l_78331;
}
// function 98586
Value w13000(const Call& c) { (void)c;   const double n3_78702 = num(c.fn->held_()[0]); const Value K_78699 = c.fn->held_()[1]; const Value q2_78700 = c.fn->held_()[2];  Value X_78703 = c[0]; Value d_78704 = c[1]; Value u_78705 = c[2]; 
{ double j_78706 = 0.0;
for (; (j_78706 < n3_78702); (j_78706 = (j_78706 + 1.0))) {
(void)({ const Value t178124 = K_78699; ({ const Value t178125[] = {TX(8646), Value((num(X_78703) - ((num(d_78704) * j_78706) * 0.9))), get(q2_78700, NM(108), SITE(117512)), made(SHAPE(1918), {d_78704, Value(({ double t178126 = (num(u_78705) * 8.0); (t178126 + j_78706); })), TX(8647), TX(8648), Value((truthy(j_78706) ? 0.8 : 1.0))})}; invoke(t178124, NM(946), SITE(117513), t178125, uint32_t(4)); }); });
} }
return undefined;
}
// unbow 100482
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value p_79494 = c[0]; Value l_79495 = c[1]; 
Value k_79496 = (less(l_79495, Value(0.0), 0) ? get(p_79494, NM(3082), SITE(118595)) : get(p_79494, NM(1412), SITE(118596))); double r_79497 = std::fabs(num(l_79495));
if ((!less(k_79496, Value(0.00002), 1) || (r_79497 < 60.0))) {
return l_79495;
}
double R3_79498 = ((0.9 / num(k_79496)) - 60.0);
return Value((Jsign(num(l_79495)) * (60.0 + (R3_79498 * num(({ const Value t180055[] = {Value(Jmin(0.9995, ((r_79497 - 60.0) / R3_79498)))}; call(G.atanh_3194, undefined, t180055, uint32_t(1)); }))))));
}
// again 100674
Value w13186(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_79554 = c.fn->held_()[0]; const Value t_79559 = c.fn->held_()[1]; const Value out10_79549 = c.fn->held_()[2];  Value time_79633 = c[0]; 
(void)({ const Value t180268[] = {time_79633}; call(go4_79554, undefined, t180268, uint32_t(1)); });
(void)({ const Value t180269 = get(self, NM(312), SITE(118779)); ({ const Value t180270[] = {t_79559, get(out10_79549, NM(1498), SITE(118780))}; invoke(t180269, NM(161), SITE(118781), t180270, uint32_t(2)); }); });
return undefined;
}
// closer 101447
Value w13227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79786 = c[0]; Value F6_79787 = c[1]; 
if (truthy(({ const bool t180549 = less(get(g_79786, NM(108), SITE(118997)), Value(200.0), 0); t180549 ? Value(t180549) : get(F6_79787, NM(131), SITE(118998)); }))) {
return get(g_79786, NM(108), SITE(118999));
}
Value c2_79788 = get(self, NM(128), SITE(119000)); Value w_79789 = get(c2_79788, NM(4), SITE(119001)); double a2_79790 = ({ Value t180550 = get(g_79786, NM(77), SITE(119002)); (num(t180550) - num(get(F6_79787, NM(345), SITE(119003)))); }); Value b_79791 = ({ Value t180551 = get(g_79786, NM(77), SITE(119004)); add(t180551, get(F6_79787, NM(345), SITE(119005))); });
if (truthy(({ const Value t180554 = ({ const Value t180552 = w_79789; ({ const Value t180553[] = {Value((a2_79790 - 900.0)), b_79791, TX(52)}; invoke(t180552, NM(74), SITE(119006), t180553, uint32_t(3)); }); }); ({ const Value t180555[] = {Value(function(w13228, "", 1, {Value(a2_79790)}, 2))}; invoke(t180554, NM(55), SITE(119007), t180555, uint32_t(1)); }); }))) {
return get(g_79786, NM(108), SITE(119008));
}
Value S37_79792 = ({ const Value t180560 = ({ const Value t180558 = ({ const Value t180556 = w_79789; ({ const Value t180557[] = {Value((a2_79790 - 100.0)), add(b_79791, Value(100.0)), TX(172)}; invoke(t180556, NM(74), SITE(119009), t180557, uint32_t(3)); }); }); ({ const Value t180559[] = {Value(function(w13229, "", 1, {g_79786}, 2))}; invoke(t180558, NM(52), SITE(119010), t180559, uint32_t(1)); }); }); ({ const Value t180561[] = {Value(function(w13230, "", 1, {c2_79788}, 2))}; invoke(t180560, NM(16), SITE(119011), t180561, uint32_t(1)); }); });
for (Walk t180562(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t180562.next();) { Value z_79801 = t180562.now();
if (((less(z_79801, Value((num(get(g_79786, NM(108), SITE(119012))) - 20.0)), 0) && !truthy(({ const Value t180563 = S37_79792; ({ const Value t180564[] = {Value(function(w13232, "", 1, {z_79801}, 2))}; invoke(t180563, NM(55), SITE(119013), t180564, uint32_t(1)); }); }))) && !f13231(z_79801, a2_79790, b_79791, c2_79788))) {
return z_79801;
}
}
return get(g_79786, NM(108), SITE(119014));
}
// constructor 102773
Value w13291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_80147 = c[0]; Value s2_80148 = c[1]; Value site_80149 = c[2]; 
(void)({ const Value t180983 = n3_80147; set(self, NM(115), t180983, SITE(119305)); t180983; });
(void)({ const Value t180984 = s2_80148; set(self, NM(77), t180984, SITE(119306)); t180984; });
(void)({ const Value t180985 = site_80149; set(self, NM(1746), t180985, SITE(119307)); t180985; });
(void)({ const double t180986 = ((num(n3_80147) * G.G10_3306) + 4.0); set(self, NM(83), Value(t180986), SITE(119308)); t180986; });
(void)({ const Value t180987 = Value(array()); set(self, NM(181), t180987, SITE(119309)); t180987; });
(void)({ const Value t180988 = Value(array()); set(self, NM(125), t180988, SITE(119310)); t180988; });
(void)({ const Value t180989 = Value(array()); set(self, NM(258), t180989, SITE(119311)); t180989; });
(void)({ const Value t180990 = Value(array()); set(self, NM(1763), t180990, SITE(119312)); t180990; });
(void)({ const double t180991 = 0.0; set(self, NM(110), Value(t180991), SITE(119313)); t180991; });
(void)({ const Value t180992 = listed({add(get(self, NM(83), SITE(119314)), Value(12.0)), Value(0.0)}); set(self, NM(236), t180992, SITE(119315)); t180992; });
return self;
}
// function 103083
Value w13332(const Call& c) { (void)c;   const Value X_80415 = c.fn->held_()[0]; const double u_80418 = num(c.fn->held_()[1]); const Value d_80416 = c.fn->held_()[2]; const double v_80419 = num(c.fn->held_()[3]);  const Value t181468 = listOf(c[0]); Value x_80422 = element(t181468, 0.0); Value y_80423 = element(t181468, 1.0); Value e_80424 = element(t181468, 2.0); 
return listed({Value(({ Value t181469 = add(X_80415, Value(((num(x_80422) - num(X_80415)) * u_80418))); (num(t181469) - ((num(e_80424) - num(d_80416)) * v_80419)); })), y_80423, ({ Value t181470 = add(d_80416, Value(((num(x_80422) - num(X_80415)) * v_80419))); add(t181470, Value(((num(e_80424) - num(d_80416)) * u_80418))); })});
}
// function 103484
Value w13366(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80719 = c.fn->held_()[0];   
Value l_80720 = Value(array()); Value first3_80721 = (less(s2_80719, Value(0.0), 0) ? listed({TX(8720), TX(8721), TX(8722), TX(8723), TX(8724), TX(8725), TX(8726), TX(8727), TX(8728), TX(8729), TX(8730), TX(8731)}) : listed({TX(8732), TX(8733), TX(8734), TX(8735), TX(8736), TX(8737), TX(8728), TX(8738), TX(8739), TX(8740), TX(8741), TX(8722)})); Value all6_80722 = listed({TX(2402), TX(3094), TX(8742), TX(7396), TX(8153), TX(8743), TX(8744), TX(8745), TX(1159), TX(8743)});
double X_80723 = (less(s2_80719, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_80724 = TX(2);
{ double i_80725 = 0.0;
for (; (X_80723 < 1700.0); (i_80725 = (i_80725 + 1.0))) {
{
const Value t182106 = listOf(({ const Value t182105 = ({ Value t182102; t182102 = ({ const Value t182103 = element(first3_80721, i_80725); if (t182103.none()) goto L182101; ({ const Value t182104[] = {TX(1)}; invoke(t182103, NM(20), SITE(119845), t182104, uint32_t(1)); }); }); L182101: t182102; }); truthy(t182105) ? t182105 : Value(array()); })); Value k_80726 = element(t182106, 0.0); Value w_80727 = element(t182106, 1.0);
if (!truthy(k_80726)) {
{
double e_80728 = double(i32(({ Value t182108 = ({ const Value t182107[] = {Value(86.0), Value(i_80725), add(s2_80719, Value(2.0))}; call(G.hash_226, undefined, t182107, uint32_t(3)); }); (num(t182108) * num(lengthOf(all6_80722, SITE(119846)))); })) | i32(0.0));
if (({ Value t182109 = element(all6_80722, e_80728); equal(t182109, was_80724); })) {
(void)(e_80728 = ({ double t182110 = (e_80728 + 3.0); Jmod(t182110, num(lengthOf(all6_80722, SITE(119847)))); }));
}
(void)(k_80726 = element(all6_80722, e_80728));
(void)(w_80727 = Value((15.0 + (25.0 * num(({ const Value t182111[] = {Value(87.0), Value(i_80725), add(s2_80719, Value(2.0))}; call(G.hash_226, undefined, t182111, uint32_t(3)); }))))));
}
}
(void)({ const Value t182112 = l_80720; ({ const Value t182113[] = {listed({Value(X_80723), Value(({ double t182114 = X_80723; (t182114 + num(w_80727)); })), k_80726})}; invoke(t182112, NM(2), SITE(119848), t182113, uint32_t(1)); }); });
(void)(X_80723 = ({ double t182115 = X_80723; (t182115 + num(w_80727)); }));
(void)(was_80724 = k_80726);
}
} }
return l_80720;
}
// up 103813
Value w13409(const Call& c) { (void)c;     Value X_80985 = c[0]; 
return (less(X_80985, Value(100.0), 0) ? TX(8749) : TX(2402));
}
// function 104220
Value w13428(const Call& c) { (void)c;   const Value K_81068 = c.fn->held_()[0];  Value q2_81113 = c[0]; 
return ({ const Value t183362 = K_81068; ({ const Value t183363[] = {q2_81113, Value(6.6), Value(3.2), Value(2.0)}; invoke(t183362, NM(3121), SITE(120446), t183363, uint32_t(4)); }); });
}
// up 104538
Value w13449(const Call& c) { (void)c;     Value X_81209 = c[0]; 
return (less(X_81209, Value(60.0), 0) ? TX(8749) : TX(2405));
}
// function 105552
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81368 = c[0]; Value p_81369 = c[1]; 
{ double i_81370 = 0.0;
for (; (i_81370 < 9.0); (i_81370 = (i_81370 + 1.0))) {
{
double x_81371 = ((num(({ const Value t183970[] = {p_81369, Value(i_81370), Value(21.0)}; call(G.hash_226, undefined, t183970, uint32_t(3)); })) - 0.5) * 1.1); double y_81372 = (0.45 + (0.5 * num(({ const Value t183971[] = {p_81369, Value(i_81370), Value(22.0)}; call(G.hash_226, undefined, t183971, uint32_t(3)); })))); double r_81373 = (0.035 + (0.03 * num(({ const Value t183972[] = {p_81369, Value(i_81370), Value(23.0)}; call(G.hash_226, undefined, t183972, uint32_t(3)); }))));
(void)({ const Value t183973 = c2_81368; invoke(t183973, NM(159), SITE(120833), nullptr, uint32_t(0)); });
(void)({ const Value t183974 = c2_81368; ({ const Value t183975[] = {Value(x_81371), Value(y_81372), Value((r_81373 * 1.15)), Value((r_81373 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t183974, NM(160), SITE(120834), t183975, uint32_t(7)); }); });
(void)({ const Value t183976 = (truthy(Jmod(i_81370, 2.0)) ? TX(1357) : TX(8763)); set(c2_81368, NM(25), t183976, SITE(120835)); t183976; });
(void)({ const Value t183977 = c2_81368; invoke(t183977, NM(161), SITE(120836), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P14 105614
Value f13500(Value L3_81398, Value col_81399, double al_81400, Value c2_81387, double k_81392) { 
(void)({ const double t184054 = al_81400; set(c2_81387, NM(45), Value(t184054), SITE(120890)); t184054; });
(void)({ const Value t184055 = col_81399; set(c2_81387, NM(25), t184055, SITE(120891)); t184055; });
(void)({ const Value t184056 = c2_81387; invoke(t184056, NM(159), SITE(120892), nullptr, uint32_t(0)); });
for (Walk t184057(L3_81398); t184057.next();) { Value o_81401 = t184057.now();
{
(void)({ const Value t184058 = o_81401; ({ const Value t184059[] = {Value(function(w13501, "", 2, {c2_81387, Value(k_81392)}, 2))}; invoke(t184058, NM(21), SITE(120893), t184059, uint32_t(1)); }); });
(void)({ const Value t184060 = c2_81387; invoke(t184060, NM(164), SITE(120894), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t184061 = c2_81387; invoke(t184061, NM(161), SITE(120895), nullptr, uint32_t(0)); });
(void)({ const double t184062 = 1.0; set(c2_81387, NM(45), Value(t184062), SITE(120896)); t184062; });
return undefined;
}
// share5 105780
Value w13522(const Call& c) { Globals& G = *now_; (void)c;     Value t_81546 = c[0]; Value s2_81547 = c[1]; 
double v_81548 = G.BORE_3390;
for (Walk t184299(get(t_81546, NM(76), SITE(121077))); t184299.next();) { Value h4_81549 = t184299.now();
(void)(v_81548 = ({ double t184305 = v_81548; Jmax(t184305, num(({ const Value t184300[] = {Value(G.BORE_3390), ({ Value t184301 = G.SHARE2_3389; element(t184301, get(h4_81549, NM(56), SITE(121078))); }), Value(({ Value t184304 = ({ const Value t184302[] = {Value((num(s2_81547) - num(get(h4_81549, NM(95), SITE(121079))))), Value((-26.0)), Value(60.0)}; call(G.ease_225, undefined, t184302, uint32_t(3)); }); (num(t184304) * num(({ const Value t184303[] = {Value((num(get(h4_81549, NM(96), SITE(121080))) - num(s2_81547))), Value((-26.0)), Value(60.0)}; call(G.ease_225, undefined, t184303, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t184300, uint32_t(3)); }))); }));
}
return Value(v_81548);
}
// L3 105867
Value w13540(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_81614 = c.fn->held_()[0]; const Value h4_81611 = c.fn->held_()[1]; const Value s2_81615 = c.fn->held_()[2]; const Value f3_81612 = c.fn->held_()[3];  Value l_81620 = c[0]; 
double side7_81621 = (less(l_81620, Value(0.0), 0) ? (-1.0) : 1.0); Value Q2_81622 = ({ const Value t184432[] = {w_81614, h4_81611, Value(side7_81621)}; call(G.place32_2782, undefined, t184432, uint32_t(3)); });
return ({ const Value t184433 = Q2_81622; ({ const Value t184434[] = {((side7_81621 < 0.0) ? s2_81615 : Value((num(({ Value t184435 = get(h4_81611, NM(95), SITE(121201)); add(t184435, get(h4_81611, NM(96), SITE(121202))); })) - num(s2_81615)))), Value(Jmax(30.0, num(({ const Value t184436 = self; ({ const Value t184437[] = {Value(side7_81621), f3_81612, l_81620}; invoke(t184436, NM(3135), SITE(121203), t184437, uint32_t(3)); }); }))))}; invoke(t184433, NM(249), SITE(121204), t184434, uint32_t(2)); }); });
}
// build 105889
Value w13543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81628 = c[0]; Value L3_81629 = c[1]; Value out10_81630 = c[2]; Value M7_81631 = c[3]; Value len2_81632 = c[4]; Value step4_81633 = c[5]; Value fine_81634 = c[6]; 
Box* kit5_81646 = box();
Value S03_81635 = get(out10_81630, NM(77), SITE(121223)); Value S110_81636 = add(S03_81635, len2_81632); Value cache2_81637 = construct(global(NM(396), SITE(121224)), nullptr, uint32_t(0)); Value F6_81638 = Value(function(w13544, "F6", 1, {cache2_81637, sc_81628, out10_81630}, 2)); Value sheets2_81639 = construct(global(NM(454), SITE(121225)), nullptr, uint32_t(0));
(void)({ const Value t184457 = out10_81630; set(self, NM(924), t184457, SITE(121226)); t184457; });
Value pt_81640 = Value(function(w13545, "pt", 3, {out10_81630}, 2)); Value W8_81641 = Value(function(w13546, "W8", 2, {S03_81635}, 2));
Value band5_81642 = Value(function(w13547, "band5", 7, {F6_81638, L3_81629, pt_81640, W8_81641, cache2_81637, sc_81628, out10_81630, S03_81635}, 2));
Value across2_81643 = Value(function(w13549, "across2", 7, {F6_81638, L3_81629, pt_81640, cache2_81637, sc_81628, out10_81630}, 2));
Value line8_81644 = Value(function(w13550, "line8", 3, {}, 2));
Value bore2_81645 = Value(function(w13553, "bore2", 2, {M7_81631, Value(reinterpret_cast<uint64_t>(kit5_81646), 0), self}, 2)); kit5_81646->v = made(SHAPE(1972), {sc_81628, L3_81629, out10_81630, M7_81631, F6_81638, pt_81640, band5_81642, across2_81643, line8_81644, fine_81634, step4_81633, S03_81635, S110_81636, W8_81641});
(void)({ const Value t184458 = Value(array()); set(self, NM(857), t184458, SITE(121227)); t184458; });
if (truthy(get(M7_81631, NM(122), SITE(121228)))) {
{
Value t_81700 = get(M7_81631, NM(122), SITE(121229));
double x_81701 = Jmax(num(get(t_81700, NM(77), SITE(121230))), num(S03_81635));
for (Walk t184459(({ const Value t184461 = ({ Arr* t184460 = array(1); spread(t184460, get(M7_81631, NM(76), SITE(121231))); Value{t184460}; }); ({ const Value t184462[] = {Value(function(w13555, "", 2, {}, 2))}; invoke(t184461, NM(67), SITE(121232), t184462, uint32_t(1)); }); })); t184459.next();) { Value h4_81704 = t184459.now();
{
double a2_81705 = Jmax(num(get(h4_81704, NM(95), SITE(121233))), num(S03_81635)); double b_81706 = Jmin(num(get(h4_81704, NM(96), SITE(121234))), num(S110_81636));
if (({ Value t184463 = get(h4_81704, NM(95), SITE(121235)); less(t184463, Value(x_81701), 1); })) {
(void)({ const Value t184464[] = {Value(x_81701), Value(Jmin(num(get(h4_81704, NM(95), SITE(121236))), num(S110_81636)))}; call(bore2_81645, undefined, t184464, uint32_t(2)); });
}
if ((b_81706 > a2_81705)) {
(void)({ const Value t184465 = self; ({ const Value t184466[] = {kit5_81646->v, t_81700, h4_81704, Value(a2_81705), Value(b_81706)}; invoke(t184465, NM(1584), SITE(121237), t184466, uint32_t(5)); }); });
}
(void)(x_81701 = ({ double t184467 = x_81701; Jmax(t184467, num(get(h4_81704, NM(96), SITE(121238)))); }));
}
}
if (({ double t184468 = x_81701; (t184468 < Jmin(num(get(t_81700, NM(75), SITE(121239))), num(S110_81636))); })) {
(void)({ const Value t184469[] = {Value(x_81701), Value(Jmin(num(get(t_81700, NM(75), SITE(121240))), num(S110_81636)))}; call(bore2_81645, undefined, t184469, uint32_t(2)); });
}
}
}
for (Walk t184470(get(M7_81631, NM(3039), SITE(121241))); t184470.next();) { Value q2_81707 = t184470.now();
if ((less(get(q2_81707, NM(96), SITE(121242)), S03_81635, 1) && less(get(q2_81707, NM(95), SITE(121243)), S110_81636, 0))) {
(void)({ const Value t184471 = self; ({ const Value t184472[] = {kit5_81646->v, q2_81707}; invoke(t184471, NM(977), SITE(121244), t184472, uint32_t(2)); }); });
}
}
for (Walk t184473(get(M7_81631, NM(3132), SITE(121245))); t184473.next();) { Value d_81708 = t184473.now();
(void)({ const Value t184474 = self; ({ const Value t184475[] = {kit5_81646->v, d_81708}; invoke(t184474, NM(844), SITE(121246), t184475, uint32_t(2)); }); });
}
Value add10_81647 = Value(function(w13556, "add10", 3, {sheets2_81639, S03_81635, S110_81636, out10_81630, self}, 2));
for (Walk t184476(get(M7_81631, NM(76), SITE(121247))); t184476.next();) { Value h4_81715 = t184476.now();
if ((less(get(h4_81715, NM(96), SITE(121248)), S03_81635, 1) && less(get(h4_81715, NM(95), SITE(121249)), S110_81636, 0))) {
(void)({ const Value t184477[] = {h4_81715, get(h4_81715, NM(95), SITE(121250)), get(h4_81715, NM(96), SITE(121251))}; call(add10_81647, undefined, t184477, uint32_t(3)); });
}
}
for (Walk t184478(get(M7_81631, NM(3132), SITE(121252))); t184478.next();) { Value d_81716 = t184478.now();
if ((less(({ Value t184479 = get(d_81716, NM(1058), SITE(121253)); add(t184479, get(d_81716, NM(90), SITE(121254))); }), S03_81635, 1) && less(Value(({ Value t184480 = get(d_81716, NM(1058), SITE(121255)); (num(t184480) - num(get(d_81716, NM(90), SITE(121256)))); })), S110_81636, 0))) {
(void)({ const Value t184481[] = {d_81716, Value(({ Value t184482 = get(d_81716, NM(1058), SITE(121257)); (num(t184482) - num(get(d_81716, NM(90), SITE(121258)))); })), ({ Value t184483 = get(d_81716, NM(1058), SITE(121259)); add(t184483, get(d_81716, NM(90), SITE(121260))); })}; call(add10_81647, undefined, t184481, uint32_t(3)); });
}
}
for (Walk t184484(get(M7_81631, NM(3039), SITE(121261))); t184484.next();) { Value q2_81717 = t184484.now();
if ((less(get(q2_81717, NM(96), SITE(121262)), S03_81635, 1) && less(get(q2_81717, NM(95), SITE(121263)), S110_81636, 0))) {
(void)({ const Value t184485[] = {q2_81717, get(q2_81717, NM(95), SITE(121264)), get(q2_81717, NM(96), SITE(121265))}; call(add10_81647, undefined, t184485, uint32_t(3)); });
}
}
(void)({ const Value t184487 = ({ Arr* t184486 = array(1); spread(t184486, sheets2_81639); Value{t184486}; }); set(out10_81630, NM(2576), t184487, SITE(121266)); t184487; });
if (truthy(lengthOf(get(self, NM(857), SITE(121267)), SITE(121268)))) {
(void)({ const Value t184488 = get(out10_81630, NM(440), SITE(121269)); ({ const Value t184489[] = {made(SHAPE(1973), {TX(8773), Value(true), Value(true), add(S03_81635, Value((num(len2_81632) / 2.0))), ({ const Value t184490 = get(self, NM(312), SITE(121270)); ({ const Value t184491[] = {TX(2379), ({ const Value t184492[] = {get(self, NM(857), SITE(121271))}; construct(global(NM(510), SITE(121272)), t184492, uint32_t(1)); })}; invoke(t184490, NM(1733), SITE(121273), t184491, uint32_t(2)); }); })})}; invoke(t184488, NM(2), SITE(121274), t184489, uint32_t(1)); }); });
}
(void)({ const Value t184493 = null; set(self, NM(857), t184493, SITE(121275)); t184493; });
return undefined;
}
// pt 105896
Value f13545(Value f3_81650, Value o_81651, Value u_81652, Value out10_81630) { Globals& G = *now_; 
Value b_81653 = ({ const Value t184500[] = {f3_81650, o_81651}; call(G.bow2_3193, undefined, t184500, uint32_t(2)); });
return listed({({ Value t184501 = get(f3_81650, NM(7), SITE(121279)); add(t184501, Value((num(get(f3_81650, NM(128), SITE(121280))) * num(b_81653)))); }), add(Value(({ Value t184502 = get(f3_81650, NM(200), SITE(121281)); (num(t184502) - num(get(out10_81630, NM(8), SITE(121282)))); })), u_81652), ({ Value t184503 = get(f3_81650, NM(108), SITE(121283)); add(t184503, Value((num(get(f3_81650, NM(115), SITE(121284))) * num(b_81653)))); })});
}
Value w13545(const Call& c) { (void)c; const Value out10_81630 = c.fn->held_()[0]; return Value(f13545(c[0], c[1], c[2], out10_81630)); }
// lp 106321
Value f13647(Value a3_82223, Value b2_82224, Value t_82225) { Globals& G = *now_; 
return listed({({ const Value t185329[] = {element(a3_82223, 0.0), element(b2_82224, 0.0), t_82225}; call(G.mix3_223, undefined, t185329, uint32_t(3)); }), ({ const Value t185330[] = {element(a3_82223, 1.0), element(b2_82224, 1.0), t_82225}; call(G.mix3_223, undefined, t185330, uint32_t(3)); }), ({ const Value t185331[] = {element(a3_82223, 2.0), element(b2_82224, 2.0), t_82225}; call(G.mix3_223, undefined, t185331, uint32_t(3)); })});
}
// o 106464
Value w13696(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82438 = c.fn->held_()[0]; const Value z_82440 = c.fn->held_()[1];  Value f3_82446 = c[0]; 
return ({ const Value t185618 = self; ({ const Value t185619[] = {get(Q2_82438, NM(84), SITE(121852)), f3_82446, z_82440}; invoke(t185618, NM(394), SITE(121853), t185619, uint32_t(3)); }); });
}
// P14 106576
Value f13737(double e_82642, double r_82643, double u_82644, Value pt_82637, Value f3_82638, Value o_82639, Value Q2_82627, Value wd_82631) { 
Value p_82645 = ({ const Value t185810[] = {f3_82638, add(add(o_82639, Value((num(get(Q2_82627, NM(84), SITE(121987))) * 9.0))), Value(((std::sin(e_82642) * r_82643) * 24.0))), Value(u_82644)}; call(pt_82637, undefined, t185810, uint32_t(3)); }); double d_82646 = (((std::cos(e_82642) * r_82643) * num(wd_82631)) * 1.15);
return listed({({ Value t185811 = element(p_82645, 0.0); add(t185811, Value((num(get(f3_82638, NM(115), SITE(121988))) * d_82646))); }), element(p_82645, 1.0), Value(({ Value t185812 = element(p_82645, 2.0); (num(t185812) - (num(get(f3_82638, NM(128), SITE(121989))) * d_82646)); }))});
}
// half 107447
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value p_83012 = c[0]; Value a2_83013 = c[1]; Value b_83014 = c[2]; Value keep4_83015 = c[3]; 
Value out10_83016 = Value(array());
{ double i_83019 = 0.0; double j_83020 = (num(lengthOf(p_83012, SITE(122597))) - 1.0);
for (; ({ double t186420 = i_83019; less(Value(t186420), lengthOf(p_83012, SITE(122598)), 0); }); (void)(j_83020 = ({ const double t186418 = i_83019; i_83019 = (t186418 + 1.0); t186418; }))) {
{
double e_83021 = f13814(element(p_83012, j_83020), b_83014, a2_83013, keep4_83015); double f3_83022 = f13814(element(p_83012, i_83019), b_83014, a2_83013, keep4_83015);
if (!((e_83021 >= 0.0) == (f3_83022 >= 0.0))) {
{
double t_83023 = (e_83021 / (e_83021 - f3_83022));
(void)({ const Value t186421 = out10_83016; ({ const Value t186422[] = {listed({({ const Value t186423[] = {element(element(p_83012, j_83020), 0.0), element(element(p_83012, i_83019), 0.0), Value(t_83023)}; call(G.mix3_223, undefined, t186423, uint32_t(3)); }), ({ const Value t186424[] = {element(element(p_83012, j_83020), 1.0), element(element(p_83012, i_83019), 1.0), Value(t_83023)}; call(G.mix3_223, undefined, t186424, uint32_t(3)); })})}; invoke(t186421, NM(2), SITE(122599), t186422, uint32_t(1)); }); });
}
}
if ((f3_83022 >= 0.0)) {
(void)({ const Value t186425 = out10_83016; ({ const Value t186426[] = {element(p_83012, i_83019)}; invoke(t186425, NM(2), SITE(122600), t186426, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_83016, SITE(122601)), Value(2.0), 1) && less(({ const Value t186427[] = {({ const Value t186428[] = {out10_83016}; call(G.area4_3405, undefined, t186428, uint32_t(1)); })}; call(G.abs10_3404, undefined, t186427, uint32_t(1)); }), Value(0.001), 1)) ? out10_83016 : null);
}
// function 110839
Value w14013(const Call& c) { (void)c;   const Value sm_83764 = c.fn->held_()[0];  Value t_83805 = c[0]; 
return Value((less(sm_83764, add(get(t_83805, NM(77), SITE(124196)), Value(40.0)), 1) && less(sm_83764, Value((num(get(t_83805, NM(75), SITE(124197))) - 40.0)), 0)));
}
// function 111901
Value w14199(const Call& c) { (void)c;   const Value r0_84838 = c.fn->held_()[0];   
return r0_84838;
}
// lat2 111979
Value f14210(Value e_84970, Value i_84957, Value off3_84964) { 
return (less(get(i_84957, NM(84), SITE(126419)), Value(0.0), 0) ? Value(((-num(get(e_84970, NM(1665), SITE(126417)))) - num(off3_84964))) : add(get(e_84970, NM(1666), SITE(126418)), off3_84964));
}
// up6 112509
double f14257(Value e_85235) { 
return ({ double t191314 = ({ Value t191313 = get(e_85235, NM(612), SITE(127285)); (num(t191313) - num(get(e_85235, NM(13), SITE(127286)))); }); (t191314 / num(get(e_85235, NM(3211), SITE(127287)))); });
}
// round8 112717
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value g_85392 = c[0]; Value y_85393 = c[1]; 
double d_85394 = ({ double t191595 = (num(element(get(g_85392, NM(8), SITE(127463)), 0.0)) - num(y_85393)); Jmax(t191595, (num(y_85393) - num(element(get(g_85392, NM(8), SITE(127464)), 1.0)))); });
return ((d_85394 <= 0.0) ? Value(1.0) : ({ const Value t191596[] = {Value((d_85394 / 11.0))}; call(G.soft8_3615, undefined, t191596, uint32_t(1)); }));
}
// function 115675
Value w14449(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85814 = c.fn->held_()[0];   
for (Walk t193502(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t193502.next();) { Value x_85816 = t193502.now();
(void)({ const Value t193503 = P14_85814; ({ const Value t193504[] = {({ const Value t193505[] = {x_85816, Value(210.0), add(x_85816, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3628, undefined, t193505, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t193503, NM(181), SITE(128016), t193504, uint32_t(3)); }); });
}
return undefined;
}
// first 115816
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85835 = c[0]; 
(void)({ const Value t193667 = P14_85835; ({ const Value t193668[] = {({ const Value t193669[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3630, undefined, t193669, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193667, NM(181), SITE(128061), t193668, uint32_t(2)); }); });
(void)({ const Value t193670 = P14_85835; ({ const Value t193671[] = {({ const Value t193672[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3630, undefined, t193672, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193670, NM(236), SITE(128062), t193671, uint32_t(4)); }); });
for (Walk t193673(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t193673.next();) { Value x_85836 = t193673.now();
{
(void)({ const Value t193674 = P14_85835; ({ const Value t193675[] = {({ const Value t193676[] = {Value((num(x_85836) - 11.0)), Value(301.0), add(x_85836, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3628, undefined, t193676, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t193674, NM(181), SITE(128063), t193675, uint32_t(2)); }); });
(void)({ const Value t193677 = P14_85835; ({ const Value t193678[] = {({ const Value t193679[] = {Value((num(x_85836) - 11.0)), Value(301.0), add(x_85836, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3628, undefined, t193679, uint32_t(5)); }), Value(0.8), TX(2562), Value(0.8)}; invoke(t193677, NM(183), SITE(128064), t193678, uint32_t(4)); }); });
}
}
return undefined;
}
// function 118399
Value w14652(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86323 = c.fn->held_()[0]; const Value y_86324 = c.fn->held_()[1]; const Value h4_86325 = c.fn->held_()[2]; const Value P14_86322 = c.fn->held_()[3];   
{ double i_86327 = 0.0;
for (; (i_86327 < 60.0); (i_86327 = (i_86327 + 1.0))) {
{
double x_86328 = (((Jmod((i_86327 * 73.0), 199.0) / 100.0) - 1.0) * num(w_86323)); Value q2_86329 = add(y_86324, Value(((Jmod((i_86327 * 47.0), 97.0) / 97.0) * num(h4_86325)))); double e_86330 = (4.0 + (Jmod(i_86327, 5.0) * 2.2));
(void)({ const Value t196477 = P14_86322; ({ const Value t196478[] = {({ const Value t196479[] = {listed({Value((x_86328 - e_86330)), Value((num(q2_86329) - (e_86330 * 0.5))), Value(1.0)}), listed({Value((x_86328 + (e_86330 * 0.8))), Value((num(q2_86329) - (e_86330 * 0.6))), Value(1.0)}), listed({Value((x_86328 + e_86330)), add(q2_86329, Value((e_86330 * 0.3))), Value(2.0)}), listed({Value(x_86328), add(q2_86329, Value((e_86330 * 0.7))), Value(2.0)}), listed({Value((x_86328 - (e_86330 * 0.9))), add(q2_86329, Value((e_86330 * 0.2))), Value(1.0)})}; call(G.pp_3627, undefined, t196479, uint32_t(5)); }), (truthy(Jmod(i_86327, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t196477, NM(181), SITE(128954), t196478, uint32_t(3)); }); });
}
} }
return undefined;
}
// v 119616
Value f14734(Value q2_86586, Value x_86580, Value z_86582, Value y_86581) { Globals& G = *now_; 
return ({ const Value t198511[] = {add(({ const Value t198516 = ({ const Value t198514 = ({ const Value t198512 = q2_86586; ({ const Value t198513[] = {TX(197)}; invoke(t198512, NM(20), SITE(129624), t198513, uint32_t(1)); }); }); ({ const Value t198515[] = {Value(function(w14735, "", 1, {x_86580, z_86582, y_86581}, 2))}; invoke(t198514, NM(16), SITE(129625), t198515, uint32_t(1)); }); }); ({ const Value t198517[] = {TX(197)}; invoke(t198516, NM(17), SITE(129626), t198517, uint32_t(1)); }); }), TX(9507))}; call(G.s_3757, undefined, t198511, uint32_t(1)); });
}
// front 119753
Value w14738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86621 = c[0]; 
Value B12_86622 = ({ const Value t198736[] = {G.S46_3772, TX(9566)}; call(G.hull4_3759, undefined, t198736, uint32_t(2)); });
(void)({ const Value t198737 = P14_86621; ({ const Value t198738[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t198737, NM(539), SITE(129699), t198738, uint32_t(3)); }); });
(void)({ const Value t198739 = P14_86621; ({ const Value t198740[] = {({ const Value t198741[] = {TX(9567)}; call(G.m_3758, undefined, t198741, uint32_t(1)); }), TX(1424)}; invoke(t198739, NM(181), SITE(129700), t198740, uint32_t(2)); }); });
(void)({ const Value t198742 = P14_86621; ({ const Value t198743[] = {B12_86622}; invoke(t198742, NM(181), SITE(129701), t198743, uint32_t(1)); }); });
(void)({ const Value t198744[] = {P14_86621, B12_86622, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3762, undefined, t198744, uint32_t(6)); });
(void)({ const Value t198745[] = {P14_86621, B12_86622, Value(115.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t198745, uint32_t(6)); });
(void)({ const Value t198746 = P14_86621; ({ const Value t198747[] = {({ const Value t198748[] = {TX(9568)}; call(G.m_3758, undefined, t198748, uint32_t(1)); }), TX(1424)}; invoke(t198746, NM(181), SITE(129702), t198747, uint32_t(2)); }); });
(void)({ const Value t198749 = P14_86621; ({ const Value t198750[] = {({ const Value t198751[] = {TX(9569)}; call(G.m_3758, undefined, t198751, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198749, NM(236), SITE(129703), t198750, uint32_t(4)); }); });
(void)({ const Value t198752 = P14_86621; ({ const Value t198753[] = {({ const Value t198754[] = {TX(9570)}; call(G.m_3758, undefined, t198754, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t198752, NM(181), SITE(129704), t198753, uint32_t(3)); }); });
(void)({ const Value t198755 = P14_86621; ({ const Value t198756[] = {({ const Value t198757[] = {TX(9571)}; call(G.s_3757, undefined, t198757, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t198755, NM(1805), SITE(129705), t198756, uint32_t(4)); }); });
(void)({ const Value t198758 = P14_86621; ({ const Value t198759[] = {({ const Value t198760[] = {TX(9572)}; call(G.s_3757, undefined, t198760, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198758, NM(183), SITE(129706), t198759, uint32_t(4)); }); });
(void)({ const Value t198761 = P14_86621; ({ const Value t198762[] = {({ const Value t198763[] = {TX(9573)}; call(G.s_3757, undefined, t198763, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198761, NM(183), SITE(129707), t198762, uint32_t(4)); }); });
Value K_86623 = ({ const Value t198764[] = {TX(9574)}; call(G.m_3758, undefined, t198764, uint32_t(1)); });
(void)({ const Value t198765 = P14_86621; ({ const Value t198766[] = {K_86623, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.08)}), listed({Value(0.35), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t198765, NM(236), SITE(129708), t198766, uint32_t(4)); }); });
(void)({ const Value t198767 = P14_86621; ({ const Value t198768[] = {({ const Value t198769[] = {TX(9575)}; call(G.s_3757, undefined, t198769, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198767, NM(183), SITE(129709), t198768, uint32_t(4)); }); });
(void)({ const Value t198770 = P14_86621; ({ const Value t198771[] = {({ const Value t198772[] = {TX(9576)}; call(G.s_3757, undefined, t198772, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198770, NM(183), SITE(129710), t198771, uint32_t(4)); }); });
(void)({ const Value t198773 = P14_86621; ({ const Value t198774[] = {({ const Value t198775[] = {TX(9577)}; call(G.s_3757, undefined, t198775, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t198773, NM(1806), SITE(129711), t198774, uint32_t(4)); }); });
(void)({ const Value t198776 = P14_86621; ({ const Value t198777[] = {({ const Value t198778[] = {TX(9578)}; call(G.s_3757, undefined, t198778, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.45)}; invoke(t198776, NM(1805), SITE(129712), t198777, uint32_t(4)); }); });
(void)({ const Value t198779 = P14_86621; ({ const Value t198780[] = {({ const Value t198781[] = {TX(9579)}; call(G.s_3757, undefined, t198781, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198779, NM(1806), SITE(129713), t198780, uint32_t(4)); }); });
Value L3_86624 = TX(9580);
(void)({ const Value t198782 = P14_86621; ({ const Value t198783[] = {({ const Value t198784[] = {L3_86624}; call(G.s_3757, undefined, t198784, uint32_t(1)); }), TX(1424)}; invoke(t198782, NM(96), SITE(129714), t198783, uint32_t(2)); }); });
(void)({ const Value t198785 = P14_86621; ({ const Value t198786[] = {({ const Value t198787[] = {TX(9581)}; call(G.s_3757, undefined, t198787, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t198785, NM(96), SITE(129715), t198786, uint32_t(2)); }); });
(void)({ const Value t198788 = P14_86621; ({ const Value t198789[] = {({ const Value t198790[] = {TX(9581)}; call(G.s_3757, undefined, t198790, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t198788, NM(1806), SITE(129716), t198789, uint32_t(4)); }); });
(void)({ const Value t198791 = P14_86621; ({ const Value t198792[] = {({ const Value t198793[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3760, undefined, t198793, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t198791, NM(96), SITE(129717), t198792, uint32_t(2)); }); });
(void)({ const Value t198794 = P14_86621; ({ const Value t198795[] = {({ const Value t198796[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3760, undefined, t198796, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t198794, NM(1805), SITE(129718), t198795, uint32_t(4)); }); });
(void)({ const Value t198797 = P14_86621; ({ const Value t198798[] = {TX(180), ({ const Value t198799[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3760, undefined, t198799, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t198797, NM(257), SITE(129719), t198798, uint32_t(3)); }); });
(void)({ const Value t198800 = P14_86621; ({ const Value t198801[] = {({ const Value t198802[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3760, undefined, t198802, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t198800, NM(1806), SITE(129720), t198801, uint32_t(4)); }); });
for (Walk t198803(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t198803.next();) { const Value t198804 = listOf(t198803.now()); Value x_86629 = element(t198804, 0.0); Value y_86630 = element(t198804, 1.0); Value r_86631 = element(t198804, 2.0);
{
(void)({ const Value t198805 = P14_86621; ({ const Value t198806[] = {({ const Value t198807[] = {glue({Value((num(x_86629) - num(r_86631))), TX(1), Value((num(y_86630) - 2.6)), TX(9206), add(x_86629, r_86631), TX(1), Value((num(y_86630) - 2.0)), TX(9206), Value((num(add(x_86629, r_86631)) - 0.3)), TX(1), add(y_86630, Value(1.6)), TX(197), x_86629, TX(1), Value((num(add(y_86630, r_86631)) - 0.4)), TX(197), Value(((num(x_86629) - num(r_86631)) + 0.4)), TX(1), add(y_86630, Value(0.8)), TX(9507)})}; call(G.s_3757, undefined, t198807, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t198805, NM(96), SITE(129721), t198806, uint32_t(2)); }); });
(void)({ const Value t198808 = P14_86621; ({ const Value t198809[] = {TX(180), ({ const Value t198810[] = {glue({Value(((num(x_86629) - num(r_86631)) + 1.2)), TX(1), Value((num(y_86630) - 1.8)), TX(9206), Value((num(add(x_86629, r_86631)) - 1.2)), TX(1), Value((num(y_86630) - 1.4)), TX(9206), Value((num(add(x_86629, r_86631)) - 1.4)), TX(1), add(y_86630, Value(1.0)), TX(197), x_86629, TX(1), Value((num(add(y_86630, r_86631)) - 1.5)), TX(197), Value(((num(x_86629) - num(r_86631)) + 1.5)), TX(1), add(y_86630, Value(0.4)), TX(9507)})}; call(G.s_3757, undefined, t198810, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t198808, NM(257), SITE(129722), t198809, uint32_t(3)); }); });
(void)({ const Value t198811 = P14_86621; ({ const Value t198812[] = {glue({TX(1643), x_86629, TX(1), Value((num(y_86630) - 2.0)), TX(9582), add(y_86630, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198811, NM(1805), SITE(129723), t198812, uint32_t(4)); }); });
}
}
(void)({ const Value t198813 = P14_86621; ({ const Value t198814[] = {TX(1857), ({ const Value t198815[] = {TX(9583)}; call(G.s_3757, undefined, t198815, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t198813, NM(257), SITE(129724), t198814, uint32_t(3)); }); });
(void)({ const Value t198816 = P14_86621; ({ const Value t198817[] = {TX(8816), ({ const Value t198818[] = {TX(9584)}; call(G.s_3757, undefined, t198818, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t198816, NM(257), SITE(129725), t198817, uint32_t(3)); }); });
(void)({ const Value t198819 = P14_86621; ({ const Value t198820[] = {({ const Value t198821[] = {L3_86624}; call(G.s_3757, undefined, t198821, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t198819, NM(1805), SITE(129726), t198820, uint32_t(4)); }); });
Value M7_86625 = TX(9585);
(void)({ const Value t198822 = P14_86621; ({ const Value t198823[] = {({ const Value t198824[] = {M7_86625}; call(G.s_3757, undefined, t198824, uint32_t(1)); }), TX(1424)}; invoke(t198822, NM(96), SITE(129727), t198823, uint32_t(2)); }); });
(void)({ const Value t198825 = P14_86621; ({ const Value t198826[] = {({ const Value t198827[] = {M7_86625}; call(G.s_3757, undefined, t198827, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t198825, NM(1806), SITE(129728), t198826, uint32_t(4)); }); });
(void)({ const Value t198828 = P14_86621; ({ const Value t198829[] = {({ const Value t198830[] = {M7_86625}; call(G.s_3757, undefined, t198830, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t198828, NM(1805), SITE(129729), t198829, uint32_t(4)); }); });
(void)({ const Value t198831 = P14_86621; ({ const Value t198832[] = {({ const Value t198833[] = {TX(9586)}; call(G.s_3757, undefined, t198833, uint32_t(1)); }), Value(1.1), TX(1416), Value(0.8)}; invoke(t198831, NM(1805), SITE(129730), t198832, uint32_t(4)); }); });
{ double y_86632 = 26.0;
for (; (y_86632 < 46.0); (void)(y_86632 = (y_86632 + 2.0))) {
(void)({ const Value t198835 = P14_86621; ({ const Value t198836[] = {glue({TX(1643), ({ const Value t198837[] = {Value((46.0 + ((y_86632 - 26.0) * 0.36)))}; call(G.n2_3755, undefined, t198837, uint32_t(1)); }), TX(1), Value(y_86632), TX(2502), ({ const Value t198838[] = {Value((80.0 + Jmin(7.0, ((y_86632 - 26.0) * 0.5))))}; call(G.n2_3755, undefined, t198838, uint32_t(1)); }), TX(1), ({ const Value t198839[] = {Value((y_86632 + 2.2))}; call(G.n2_3755, undefined, t198839, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t198835, NM(1805), SITE(129731), t198836, uint32_t(4)); }); });
} }
{ double x_86633 = 48.0;
for (; (x_86633 < 84.0); (void)(x_86633 = (x_86633 + 2.6))) {
(void)({ const Value t198841 = P14_86621; ({ const Value t198842[] = {glue({TX(1643), Value(x_86633), TX(1), ({ const Value t198843[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_86633)) * 0.9)))}; call(G.n2_3755, undefined, t198843, uint32_t(1)); }), TX(2502), ({ const Value t198844[] = {Value((x_86633 + 1.0))}; call(G.n2_3755, undefined, t198844, uint32_t(1)); }), TX(1), ({ const Value t198845[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_86633)) * 2.0)))}; call(G.n2_3755, undefined, t198845, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t198841, NM(1805), SITE(129732), t198842, uint32_t(4)); }); });
} }
for (Walk t198846(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t198846.next();) { const Value t198847 = listOf(t198846.now()); Value a2_86634 = element(t198847, 0.0); Value b_86635 = element(t198847, 1.0); Value c2_86636 = element(t198847, 2.0); Value d_86637 = element(t198847, 3.0);
{
(void)({ const Value t198848 = P14_86621; ({ const Value t198849[] = {({ const Value t198850[] = {glue({a2_86634, TX(1), b_86635, TX(9206), Value((num(add(a2_86634, c2_86636)) / 2.0)), TX(1), Value((({ double t198851 = (num(b_86635) * 0.25); (t198851 + (num(d_86637) * 0.75)); }) - 0.2)), TX(197), c2_86636, TX(1), d_86637, TX(9206), Value((num(c2_86636) - 0.3)), TX(1), Value((num(d_86637) - 2.4)), TX(9206), Value((num(add(a2_86634, c2_86636)) / 2.0)), TX(1), Value((({ double t198852 = (num(b_86635) * 0.25); (t198852 + (num(d_86637) * 0.75)); }) - 2.6)), TX(197), Value((num(a2_86634) - 0.9)), TX(1), Value((num(b_86635) - 2.2)), TX(9207)})}; call(G.s_3757, undefined, t198850, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t198848, NM(96), SITE(129733), t198849, uint32_t(2)); }); });
(void)({ const Value t198853 = P14_86621; ({ const Value t198854[] = {({ const Value t198855[] = {glue({a2_86634, TX(1), b_86635, TX(9206), Value((num(add(a2_86634, c2_86636)) / 2.0)), TX(1), Value((({ double t198856 = (num(b_86635) * 0.25); (t198856 + (num(d_86637) * 0.75)); }) - 0.2)), TX(197), c2_86636, TX(1), d_86637, TX(1396)})}; call(G.s_3757, undefined, t198855, uint32_t(1)); }), Value(0.55), TX(1423), Value(0.85)}; invoke(t198853, NM(1805), SITE(129734), t198854, uint32_t(4)); }); });
}
}
Value F6_86626 = ({ const Value t198857[] = {TX(9587)}; call(G.m_3758, undefined, t198857, uint32_t(1)); }); Value I2_86627 = ({ const Value t198858[] = {TX(9588)}; call(G.m_3758, undefined, t198858, uint32_t(1)); });
(void)({ const Value t198859 = P14_86621; ({ const Value t198860[] = {F6_86626, TX(1423)}; invoke(t198859, NM(181), SITE(129735), t198860, uint32_t(2)); }); });
(void)({ const Value t198861 = P14_86621; ({ const Value t198862[] = {F6_86626, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1575), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t198861, NM(236), SITE(129736), t198862, uint32_t(4)); }); });
(void)({ const Value t198863 = P14_86621; ({ const Value t198864[] = {F6_86626, Value(0.4), TX(2505), Value(0.8)}; invoke(t198863, NM(183), SITE(129737), t198864, uint32_t(4)); }); });
(void)({ const Value t198865 = P14_86621; ({ const Value t198866[] = {I2_86627, TX(1424)}; invoke(t198865, NM(181), SITE(129738), t198866, uint32_t(2)); }); });
(void)({ const Value t198867 = P14_86621; ({ const Value t198868[] = {I2_86627, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1424)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198867, NM(236), SITE(129739), t198868, uint32_t(4)); }); });
for (Walk t198869(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t198869.next();) { Value y_86638 = t198869.now();
(void)({ const Value t198870 = P14_86621; ({ const Value t198871[] = {glue({TX(1643), ({ const Value t198872[] = {Value((-(38.0 + ((num(y_86638) - 22.0) * 0.23))))}; call(G.n2_3755, undefined, t198872, uint32_t(1)); }), TX(1), y_86638, TX(9242), ({ const Value t198873[] = {Value((38.0 + ((num(y_86638) - 22.0) * 0.23)))}; call(G.n2_3755, undefined, t198873, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t198870, NM(183), SITE(129740), t198871, uint32_t(4)); }); });
}
(void)({ const Value t198874 = P14_86621; ({ const Value t198875[] = {({ const Value t198876[] = {TX(9589)}; call(G.m_3758, undefined, t198876, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198874, NM(181), SITE(129741), t198875, uint32_t(2)); }); });
(void)({ const Value t198877 = P14_86621; ({ const Value t198878[] = {({ const Value t198879[] = {TX(9589)}; call(G.m_3758, undefined, t198879, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t198877, NM(236), SITE(129742), t198878, uint32_t(4)); }); });
for (Walk t198880(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t198880.next();) { const Value t198881 = listOf(t198880.now()); Value y_86639 = element(t198881, 0.0); Value w_86640 = element(t198881, 1.0);
{
(void)({ const Value t198882 = P14_86621; ({ const Value t198883[] = {glue({TX(1643), Value((-num(w_86640))), TX(1), y_86639, TX(9242), w_86640}), Value(0.9), TX(1423), Value(1.0)}; invoke(t198882, NM(183), SITE(129743), t198883, uint32_t(4)); }); });
(void)({ const Value t198884 = P14_86621; ({ const Value t198885[] = {glue({TX(1643), Value((-num(w_86640))), TX(1), Value((num(y_86639) - 0.55)), TX(9242), w_86640}), Value(0.35), TX(1424), Value(0.7)}; invoke(t198884, NM(183), SITE(129744), t198885, uint32_t(4)); }); });
}
}
for (Walk t198886(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t198886.next();) { const Value t198887 = listOf(t198886.now()); Value a2_86641 = element(t198887, 0.0); Value b_86642 = element(t198887, 1.0);
for (Walk t198888(listed({Value(7.2), Value(21.8), Value(36.2)})); t198888.next();) { Value x_86643 = t198888.now();
{

(void)({ const Value t198889 = P14_86621; ({ const Value t198890[] = {glue({TX(1643), f14739(a2_86641, x_86643), TX(1), a2_86641, TX(2502), f14739(b_86642, x_86643), TX(1), b_86642}), Value(0.75), TX(1423), Value(0.95)}; invoke(t198889, NM(1805), SITE(129745), t198890, uint32_t(4)); }); });
(void)({ const Value t198891 = P14_86621; ({ const Value t198892[] = {glue({TX(1643), add(f14739(a2_86641, x_86643), Value(0.5)), TX(1), a2_86641, TX(2502), add(f14739(b_86642, x_86643), Value(0.5)), TX(1), b_86642}), Value(0.3), TX(1424), Value(0.7)}; invoke(t198891, NM(1805), SITE(129746), t198892, uint32_t(4)); }); });
}
}
}
(void)({ const Value t198893 = P14_86621; ({ const Value t198894[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t198893, NM(573), SITE(129747), t198894, uint32_t(4)); }); });
(void)({ const Value t198895[] = {P14_86621, B12_86622, Value(12.0), Value(24.0), TX(1355), Value(0.16)}; call(G.band3_3763, undefined, t198895, uint32_t(6)); });
Value U2_86628 = ({ const Value t198896[] = {TX(9590)}; call(G.m_3758, undefined, t198896, uint32_t(1)); });
(void)({ const Value t198897 = P14_86621; ({ const Value t198898[] = {U2_86628, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198897, NM(181), SITE(129748), t198898, uint32_t(2)); }); });
(void)({ const Value t198899 = P14_86621; ({ const Value t198900[] = {U2_86628, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t198899, NM(236), SITE(129749), t198900, uint32_t(4)); }); });
(void)({ const Value t198901 = P14_86621; ({ const Value t198902[] = {({ const Value t198903[] = {TX(9591)}; call(G.s_3757, undefined, t198903, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t198901, NM(183), SITE(129750), t198902, uint32_t(4)); }); });
for (Walk t198904(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t198904.next();) { const Value t198905 = listOf(t198904.now()); Value x_86646 = element(t198905, 0.0); Value y_86647 = element(t198905, 1.0);
(void)({ const Value t198906 = P14_86621; ({ const Value t198907[] = {({ const Value t198908[] = {x_86646, y_86647, Value(0.9)}; call(G.ring3_3760, undefined, t198908, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198906, NM(1805), SITE(129751), t198907, uint32_t(4)); }); });
}
return undefined;
}
// rear 120571
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86831 = c[0]; 
Value B12_86832 = ({ const Value t200394[] = {G.S82_3771, TX(9852)}; call(G.hull4_3759, undefined, t200394, uint32_t(2)); });
(void)({ const Value t200395 = P14_86831; ({ const Value t200396[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t200395, NM(539), SITE(130285), t200396, uint32_t(3)); }); });
(void)({ const Value t200397 = P14_86831; ({ const Value t200398[] = {({ const Value t200399[] = {TX(9853)}; call(G.m_3758, undefined, t200399, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200397, NM(181), SITE(130286), t200398, uint32_t(2)); }); });
(void)({ const Value t200400 = P14_86831; ({ const Value t200401[] = {({ const Value t200402[] = {TX(9853)}; call(G.m_3758, undefined, t200402, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t200400, NM(236), SITE(130287), t200401, uint32_t(4)); }); });
(void)({ const Value t200403 = P14_86831; ({ const Value t200404[] = {B12_86832}; invoke(t200403, NM(181), SITE(130288), t200404, uint32_t(1)); }); });
(void)({ const Value t200405[] = {P14_86831, B12_86832, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3762, undefined, t200405, uint32_t(6)); });
(void)({ const Value t200406 = P14_86831; ({ const Value t200407[] = {({ const Value t200408[] = {TX(9854)}; call(G.m_3758, undefined, t200408, uint32_t(1)); }), TX(1424)}; invoke(t200406, NM(181), SITE(130289), t200407, uint32_t(2)); }); });
(void)({ const Value t200409 = P14_86831; ({ const Value t200410[] = {({ const Value t200411[] = {TX(9855)}; call(G.m_3758, undefined, t200411, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t200409, NM(236), SITE(130290), t200410, uint32_t(4)); }); });
(void)({ const Value t200412 = P14_86831; ({ const Value t200413[] = {({ const Value t200414[] = {TX(9856)}; call(G.s_3757, undefined, t200414, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.28)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200412, NM(1806), SITE(130291), t200413, uint32_t(4)); }); });
Value G16_86833 = ({ const Value t200415[] = {TX(9857)}; call(G.s_3757, undefined, t200415, uint32_t(1)); });
(void)({ const Value t200416 = P14_86831; ({ const Value t200417[] = {G16_86833, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200416, NM(96), SITE(130292), t200417, uint32_t(2)); }); });
(void)({ const Value t200418 = P14_86831; ({ const Value t200419[] = {G16_86833, Value(0.35), TX(1424), Value(0.7)}; invoke(t200418, NM(1805), SITE(130293), t200419, uint32_t(4)); }); });
(void)({ const Value t200420 = P14_86831; ({ const Value t200421[] = {({ const Value t200422[] = {TX(9858)}; call(G.s_3757, undefined, t200422, uint32_t(1)); }), TX(1424)}; invoke(t200420, NM(96), SITE(130294), t200421, uint32_t(2)); }); });
{ double y_86837 = 45.0;
for (; (y_86837 < 82.0); (void)(y_86837 = (y_86837 + 1.7))) {
(void)({ const Value t200424 = P14_86831; ({ const Value t200425[] = {glue({TX(9859), Value(y_86837), TX(2502), Value((88.0 + ((y_86837 - 45.0) * 0.1))), TX(1), Value(y_86837)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t200424, NM(1805), SITE(130295), t200425, uint32_t(4)); }); });
} }
for (Walk t200426(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t200426.next();) { const Value t200427 = listOf(t200426.now()); Value x_86838 = element(t200427, 0.0); Value y_86839 = element(t200427, 1.0);
(void)({ const Value t200428 = P14_86831; ({ const Value t200429[] = {({ const Value t200430[] = {x_86838, y_86839, Value(0.55)}; call(G.ring3_3760, undefined, t200430, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200428, NM(96), SITE(130296), t200429, uint32_t(3)); }); });
}
(void)({ const Value t200431 = P14_86831; ({ const Value t200432[] = {({ const Value t200433[] = {TX(9860)}; call(G.m_3758, undefined, t200433, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t200431, NM(236), SITE(130297), t200432, uint32_t(4)); }); });
(void)({ const Value t200434 = P14_86831; ({ const Value t200435[] = {TX(9861), Value(0.45), TX(2505), Value(0.7)}; invoke(t200434, NM(1805), SITE(130298), t200435, uint32_t(4)); }); });
(void)({ const Value t200436 = P14_86831; ({ const Value t200437[] = {TX(9862), Value(0.3), TX(2505), Value(0.4)}; invoke(t200436, NM(1805), SITE(130299), t200437, uint32_t(4)); }); });
(void)({ const Value t200438 = P14_86831; ({ const Value t200439[] = {({ const Value t200440[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3761, undefined, t200440, uint32_t(5)); }), TX(1424)}; invoke(t200438, NM(96), SITE(130300), t200439, uint32_t(2)); }); });
(void)({ const Value t200441 = P14_86831; ({ const Value t200442[] = {({ const Value t200443[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3761, undefined, t200443, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t200441, NM(1805), SITE(130301), t200442, uint32_t(4)); }); });
{ double y_86840 = 67.2;
for (; (y_86840 < 86.0); (void)(y_86840 = (y_86840 + 1.75))) {
{
double e_86841 = ((y_86840 < 70.0) ? ((70.0 - y_86840) * 1.0) : ((y_86840 > 82.0) ? ((y_86840 - 82.0) * 1.0) : 0.0));
(void)({ const Value t200445 = P14_86831; ({ const Value t200446[] = {glue({TX(1643), Value((3.0 + e_86841)), TX(1), Value(y_86840), TX(2502), Value((60.2 - e_86841)), TX(1), Value(y_86840)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200445, NM(1805), SITE(130302), t200446, uint32_t(4)); }); });
}
} }
for (Walk t200447(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t200447.next();) { const Value t200448 = listOf(t200447.now()); Value x_86842 = element(t200448, 0.0); Value y_86843 = element(t200448, 1.0);
(void)({ const Value t200449 = P14_86831; ({ const Value t200450[] = {({ const Value t200451[] = {x_86842, y_86843, Value(0.5)}; call(G.ring3_3760, undefined, t200451, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200449, NM(96), SITE(130303), t200450, uint32_t(3)); }); });
}
Value L3_86834 = ({ const Value t200452[] = {TX(9863)}; call(G.s_3757, undefined, t200452, uint32_t(1)); });
(void)({ const Value t200453 = P14_86831; ({ const Value t200454[] = {TX(46), ({ const Value t200455[] = {TX(9864)}; call(G.s_3757, undefined, t200455, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t200453, NM(257), SITE(130304), t200454, uint32_t(3)); }); });
(void)({ const Value t200456 = P14_86831; ({ const Value t200457[] = {TX(1857), ({ const Value t200458[] = {TX(9865)}; call(G.s_3757, undefined, t200458, uint32_t(1)); })}; invoke(t200456, NM(257), SITE(130305), t200457, uint32_t(2)); }); });
(void)({ const Value t200459 = P14_86831; ({ const Value t200460[] = {TX(2524), ({ const Value t200461[] = {TX(9866)}; call(G.s_3757, undefined, t200461, uint32_t(1)); })}; invoke(t200459, NM(257), SITE(130306), t200460, uint32_t(2)); }); });
(void)({ const Value t200462 = P14_86831; ({ const Value t200463[] = {L3_86834, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t200462, NM(1806), SITE(130307), t200463, uint32_t(4)); }); });
(void)({ const Value t200464 = P14_86831; ({ const Value t200465[] = {TX(9867), Value(0.5), TX(1424), Value(0.7)}; invoke(t200464, NM(1805), SITE(130308), t200465, uint32_t(4)); }); });
(void)({ const Value t200466 = P14_86831; ({ const Value t200467[] = {L3_86834, Value(0.7), TX(1424), Value(0.9)}; invoke(t200466, NM(1805), SITE(130309), t200467, uint32_t(4)); }); });
(void)({ const Value t200468 = P14_86831; ({ const Value t200469[] = {({ const Value t200470[] = {TX(9868)}; call(G.s_3757, undefined, t200470, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t200468, NM(1806), SITE(130310), t200469, uint32_t(4)); }); });
(void)({ const Value t200471 = P14_86831; ({ const Value t200472[] = {TX(9869), Value(0.3), TX(2505), Value(0.4)}; invoke(t200471, NM(1805), SITE(130311), t200472, uint32_t(4)); }); });
Value U2_86835 = ({ const Value t200473[] = {TX(9870)}; call(G.m_3758, undefined, t200473, uint32_t(1)); });
(void)({ const Value t200474 = P14_86831; ({ const Value t200475[] = {U2_86835}; invoke(t200474, NM(181), SITE(130312), t200475, uint32_t(1)); }); });
(void)({ const Value t200476 = P14_86831; ({ const Value t200477[] = {U2_86835, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.35), TX(1416), Value(0.45)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200476, NM(236), SITE(130313), t200477, uint32_t(4)); }); });
(void)({ const Value t200478 = P14_86831; ({ const Value t200479[] = {U2_86835, Value(0.4), TX(2505), Value(0.65)}; invoke(t200478, NM(183), SITE(130314), t200479, uint32_t(4)); }); });
(void)({ const Value t200480 = P14_86831; ({ const Value t200481[] = {({ const Value t200482[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3761, undefined, t200482, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t200480, NM(181), SITE(130315), t200481, uint32_t(3)); }); });
{ double y_86844 = 46.9; double q2_86845 = 0.0;
for (; (y_86844 < 54.4); (void)(y_86844 = (y_86844 + 0.95)), (q2_86845 = (q2_86845 + 1.0))) {
{ double x_86846 = (0.55 + (Jmod(q2_86845, 2.0) * 0.55));
for (; (x_86846 < 67.6); (void)(x_86846 = (x_86846 + 1.1))) {
(void)({ const Value t200485 = P14_86831; ({ const Value t200486[] = {({ const Value t200487[] = {Value(x_86846), Value(y_86844), Value(0.34)}; call(G.ring3_3760, undefined, t200487, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t200485, NM(96), SITE(130316), t200486, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200488 = P14_86831; ({ const Value t200489[] = {({ const Value t200490[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3761, undefined, t200490, uint32_t(5)); }), Value(0.25), TX(2505), Value(0.5)}; invoke(t200488, NM(1805), SITE(130317), t200489, uint32_t(4)); }); });
(void)({ const Value t200491 = P14_86831; ({ const Value t200492[] = {TX(9871), Value(0.3), TX(2505), Value(0.4)}; invoke(t200491, NM(1805), SITE(130318), t200492, uint32_t(4)); }); });
(void)({ const Value t200493 = P14_86831; ({ const Value t200494[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t200493, NM(743), SITE(130319), t200494, uint32_t(5)); }); });
Value T4_86836 = ({ const Value t200495[] = {TX(9872)}; call(G.m_3758, undefined, t200495, uint32_t(1)); });
(void)({ const Value t200496 = P14_86831; ({ const Value t200497[] = {T4_86836}; invoke(t200496, NM(181), SITE(130320), t200497, uint32_t(1)); }); });
(void)({ const Value t200498 = P14_86831; ({ const Value t200499[] = {T4_86836, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.62), TX(1416), Value(0.5)}), listed({Value(0.8), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t200498, NM(236), SITE(130321), t200499, uint32_t(4)); }); });
(void)({ const Value t200500 = P14_86831; ({ const Value t200501[] = {TX(9873), Value(0.45), TX(2505), Value(0.8)}; invoke(t200500, NM(183), SITE(130322), t200501, uint32_t(4)); }); });
(void)({ const Value t200502 = P14_86831; ({ const Value t200503[] = {TX(9874), Value(0.25), TX(2505), Value(0.3)}; invoke(t200502, NM(183), SITE(130323), t200503, uint32_t(4)); }); });
(void)({ const Value t200504 = P14_86831; ({ const Value t200505[] = {({ const Value t200506[] = {TX(9875)}; call(G.m_3758, undefined, t200506, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t200504, NM(181), SITE(130324), t200505, uint32_t(3)); }); });
if (!truthy(get(get(P14_86831, NM(112), SITE(130325)), NM(978), SITE(130326)))) {
{
Value W8_86847 = ({ const Value t200507[] = {TX(9876)}; call(G.m_3758, undefined, t200507, uint32_t(1)); });
(void)({ const Value t200508 = P14_86831; ({ const Value t200509[] = {W8_86847}; invoke(t200508, NM(181), SITE(130327), t200509, uint32_t(1)); }); });
(void)({ const Value t200510 = P14_86831; ({ const Value t200511[] = {W8_86847, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.38)}), listed({Value(0.85), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200510, NM(236), SITE(130328), t200511, uint32_t(4)); }); });
(void)({ const Value t200512 = P14_86831; ({ const Value t200513[] = {TX(9877), Value(0.35), TX(2505), Value(0.5)}; invoke(t200512, NM(183), SITE(130329), t200513, uint32_t(4)); }); });
(void)({ const Value t200514 = P14_86831; ({ const Value t200515[] = {TX(9878), Value(0.5), TX(1355), Value(0.7)}; invoke(t200514, NM(183), SITE(130330), t200515, uint32_t(4)); }); });
(void)({ const Value t200516 = P14_86831; ({ const Value t200517[] = {TX(9879), Value(0.4), TX(2505), Value(0.6)}; invoke(t200516, NM(183), SITE(130331), t200517, uint32_t(4)); }); });
Value V3_86848 = ({ const Value t200518[] = {TX(9880)}; call(G.s_3757, undefined, t200518, uint32_t(1)); });
(void)({ const Value t200519 = P14_86831; ({ const Value t200520[] = {V3_86848}; invoke(t200519, NM(96), SITE(130332), t200520, uint32_t(1)); }); });
(void)({ const Value t200521 = P14_86831; ({ const Value t200522[] = {V3_86848, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t200521, NM(1806), SITE(130333), t200522, uint32_t(4)); }); });
(void)({ const Value t200523 = P14_86831; ({ const Value t200524[] = {V3_86848, Value(0.35), TX(2505), Value(0.6)}; invoke(t200523, NM(1805), SITE(130334), t200524, uint32_t(4)); }); });
Value E2_86849 = ({ const Value t200525[] = {TX(9881)}; call(G.s_3757, undefined, t200525, uint32_t(1)); });
(void)({ const Value t200526 = P14_86831; ({ const Value t200527[] = {E2_86849}; invoke(t200526, NM(96), SITE(130335), t200527, uint32_t(1)); }); });
(void)({ const Value t200528 = P14_86831; ({ const Value t200529[] = {E2_86849, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200528, NM(1806), SITE(130336), t200529, uint32_t(4)); }); });
(void)({ const Value t200530 = P14_86831; ({ const Value t200531[] = {E2_86849, Value(0.35), TX(2505), Value(0.7)}; invoke(t200530, NM(1805), SITE(130337), t200531, uint32_t(4)); }); });
}
}
(void)({ const Value t200532 = P14_86831; ({ const Value t200533[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t200532, NM(573), SITE(130338), t200533, uint32_t(4)); }); });
return undefined;
}
// at14 121105
Value f14782(Value i_86985, Value shut3_86979, Value a2_86978, Value n3_86980) { 
return (truthy(shut3_86979) ? element(a2_86978, Jmod(num(add(i_86985, n3_86980)), num(n3_86980))) : element(a2_86978, Jmax(0.0, Jmin((num(n3_86980) - 1.0), num(i_86985)))));
}
// bonnet 121856
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87265 = c[0]; 
Value b_87266 = ({ const Value t203026[] = {TX(10314)}; call(G.shut_3784, undefined, t203026, uint32_t(1)); });
(void)({ const Value t203027 = P14_87265; ({ const Value t203028[] = {b_87266, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203027, NM(236), SITE(131179), t203028, uint32_t(4)); }); });
(void)({ const Value t203029 = P14_87265; ({ const Value t203030[] = {({ const Value t203031[] = {TX(10315)}; call(G.run4_3785, undefined, t203031, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203029, NM(183), SITE(131180), t203030, uint32_t(4)); }); });
(void)({ const Value t203032 = P14_87265; ({ const Value t203033[] = {({ const Value t203034[] = {TX(10316)}; call(G.run4_3785, undefined, t203034, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203032, NM(183), SITE(131181), t203033, uint32_t(4)); }); });
(void)({ const Value t203035 = P14_87265; ({ const Value t203036[] = {({ const Value t203037[] = {TX(10317)}; call(G.run4_3785, undefined, t203037, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203035, NM(183), SITE(131182), t203036, uint32_t(4)); }); });
(void)({ const Value t203038 = P14_87265; ({ const Value t203039[] = {({ const Value t203040[] = {TX(10318)}; call(G.shut_3784, undefined, t203040, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t203038, NM(236), SITE(131183), t203039, uint32_t(4)); }); });
return undefined;
}
// sym 123500
Value w14891(const Call& c) { Globals& G = *now_; (void)c;     Value d_87533 = c[0]; 
Value s2_87534 = ({ const Value t206333[] = {d_87533}; call(G.cut2_3832, undefined, t206333, uint32_t(1)); });
Value e_87535 = d_87533;
{ double i_87536 = (num(lengthOf(s2_87534, SITE(132270))) - 1.0);
for (; (i_87536 > 0.0); (i_87536 = (i_87536 - 1.0))) {
{
Value pts3_87537 = ({ Arr* t206335 = array(2); spread(t206335, ({ const Value t206336 = element(element(s2_87534, (i_87536 - 1.0)), 1.0); ({ const Value t206337[] = {Value((-2.0))}; invoke(t206336, NM(211), SITE(132271), t206337, uint32_t(1)); }); })); spread(t206335, element(element(s2_87534, i_87536), 1.0)); Value{t206335}; }); Value r_87538 = Value(array());
{ double k_87539 = (num(lengthOf(pts3_87537, SITE(132272))) - 4.0);
for (; (k_87539 >= 0.0); (void)(k_87539 = (k_87539 - 2.0))) {
(void)({ const Value t206339 = r_87538; ({ const Value t206340[] = {Value((-num(element(pts3_87537, k_87539)))), element(pts3_87537, (k_87539 + 1.0))}; invoke(t206339, NM(2), SITE(132273), t206340, uint32_t(2)); }); });
} }
(void)(e_87535 = ({ Value t206343 = e_87535; add(t206343, glue({TX(197), element(element(s2_87534, i_87536), 0.0), ({ const Value t206341 = r_87538; ({ const Value t206342[] = {TX(197)}; invoke(t206341, NM(17), SITE(132274), t206342, uint32_t(1)); }); })})); }));
}
} }
return add(e_87535, TX(2503));
}
// dim12 124868
Value f14951(Value d_87867, double y02_87868, double y12_87869, Value s2_87870, Value P14_87861) { 
return ({ const Value t208687 = P14_87861; ({ const Value t208688[] = {d_87867, Value(y02_87868), Value(y12_87869), ({ const Value t208689 = s2_87870; ({ const Value t208690[] = {Value(function(w14952, "", 1, {}, 2))}; invoke(t208689, NM(16), SITE(133222), t208690, uint32_t(1)); }); })}; invoke(t208687, NM(236), SITE(133223), t208688, uint32_t(4)); }); });
}
// dash 128400
Value w15099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88859 = c[0]; 
Value T4_88860 = TX(12644);
(void)({ const Value t214686 = P14_88859; ({ const Value t214687[] = {T4_88860, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t214686, NM(181), SITE(135564), t214687, uint32_t(2)); }); });
(void)({ const Value t214688 = P14_88859; ({ const Value t214689[] = {TX(12645), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t214688, NM(236), SITE(135565), t214689, uint32_t(4)); }); });
Value B12_88861 = TX(12646);
(void)({ const Value t214690 = P14_88859; ({ const Value t214691[] = {B12_88861, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t214690, NM(236), SITE(135566), t214691, uint32_t(4)); }); });
(void)({ const Value t214692 = P14_88859; ({ const Value t214693[] = {B12_88861, Value(0.4), TX(1424), Value(0.9)}; invoke(t214692, NM(183), SITE(135567), t214693, uint32_t(4)); }); });
for (Walk t214694(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t214694.next();) { const Value t214695 = listOf(t214694.now()); Value x_88864 = element(t214695, 0.0); Value w_88865 = element(t214695, 1.0);
{
(void)({ const Value t214696 = P14_88859; ({ const Value t214697[] = {({ const Value t214698[] = {x_88864, Value((-28.0)), w_88865, Value(3.8), Value(0.8)}; call(G.box7_3836, undefined, t214698, uint32_t(5)); }), TX(1424)}; invoke(t214696, NM(181), SITE(135568), t214697, uint32_t(2)); }); });
{ double i_88866 = 1.0;
for (; (i_88866 < 6.0); (i_88866 = (i_88866 + 1.0))) {
(void)({ const Value t214700 = P14_88859; ({ const Value t214701[] = {glue({TX(1643), Value(({ double t214702 = (num(x_88864) - (num(w_88865) / 2.0)); (t214702 + ((num(w_88865) * i_88866) / 6.0)); })), TX(12647), Value(({ double t214703 = (num(x_88864) - (num(w_88865) / 2.0)); (t214703 + ((num(w_88865) * i_88866) / 6.0)); })), TX(12648)}), Value(0.3), TX(2532), Value(0.6)}; invoke(t214700, NM(183), SITE(135569), t214701, uint32_t(4)); }); });
} }
(void)({ const Value t214704 = P14_88859; ({ const Value t214705[] = {glue({TX(1643), Value(((num(x_88864) - (num(w_88865) / 2.0)) + 0.6)), TX(12649), Value((num(add(x_88864, Value((num(w_88865) / 2.0)))) - 0.6)), TX(12650)}), Value(0.35), TX(2549), Value(0.5)}; invoke(t214704, NM(183), SITE(135570), t214705, uint32_t(4)); }); });
}
}
(void)({ const Value t214706 = P14_88859; ({ const Value t214707[] = {({ const Value t214708[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3835, undefined, t214708, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t214706, NM(181), SITE(135571), t214707, uint32_t(2)); }); });
(void)({ const Value t214709 = P14_88859; ({ const Value t214710[] = {({ const Value t214711[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3835, undefined, t214711, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t214709, NM(183), SITE(135572), t214710, uint32_t(4)); }); });
(void)({ const Value t214712 = P14_88859; ({ const Value t214713[] = {({ const Value t214714[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_3836, undefined, t214714, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t214712, NM(181), SITE(135573), t214713, uint32_t(2)); }); });
(void)({ const Value t214715 = P14_88859; ({ const Value t214716[] = {({ const Value t214717[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_3836, undefined, t214717, uint32_t(5)); }), TX(1424)}; invoke(t214715, NM(181), SITE(135574), t214716, uint32_t(2)); }); });
{ double k_88867 = (-1.0);
for (; (k_88867 < 2.0); (k_88867 = (k_88867 + 1.0))) {
(void)({ const Value t214719 = P14_88859; ({ const Value t214720[] = {glue({TX(12651), Value(((-30.4) + (k_88867 * 1.7))), TX(12652), Value(((-30.4) + (k_88867 * 1.7)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t214719, NM(183), SITE(135575), t214720, uint32_t(4)); }); });
} }
(void)({ const Value t214721 = P14_88859; ({ const Value t214722[] = {TX(12653), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t214721, NM(181), SITE(135576), t214722, uint32_t(2)); }); });
(void)({ const Value t214723 = P14_88859; ({ const Value t214724[] = {TX(12653), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t214723, NM(236), SITE(135577), t214724, uint32_t(4)); }); });
(void)({ const Value t214725 = P14_88859; ({ const Value t214726[] = {TX(12654), Value(0.5), TX(1424), Value(0.8)}; invoke(t214725, NM(183), SITE(135578), t214726, uint32_t(4)); }); });
Value C5_88862 = TX(12655);
(void)({ const Value t214727 = P14_88859; ({ const Value t214728[] = {C5_88862, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t214727, NM(181), SITE(135579), t214728, uint32_t(2)); }); });
(void)({ const Value t214729 = P14_88859; ({ const Value t214730[] = {C5_88862, Value(0.4), TX(1424), Value(0.8)}; invoke(t214729, NM(183), SITE(135580), t214730, uint32_t(4)); }); });
for (Walk t214731(listed({TX(12656), TX(12657)})); t214731.next();) { Value d_88868 = t214731.now();
{
(void)({ const Value t214732 = P14_88859; ({ const Value t214733[] = {d_88868, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t214732, NM(236), SITE(135581), t214733, uint32_t(4)); }); });
(void)({ const Value t214734 = P14_88859; ({ const Value t214735[] = {d_88868, Value(0.3), TX(1424), Value(0.8)}; invoke(t214734, NM(183), SITE(135582), t214735, uint32_t(4)); }); });
}
}
for (Walk t214736(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t214736.next();) { const Value t214737 = listOf(t214736.now()); Value x_88869 = element(t214737, 0.0); Value y_88870 = element(t214737, 1.0);
{
(void)({ const Value t214738 = P14_88859; ({ const Value t214739[] = {({ const Value t214740[] = {x_88869, y_88870, Value(1.2), Value(0.95)}; call(G.ell_3835, undefined, t214740, uint32_t(4)); }), TX(1424)}; invoke(t214738, NM(181), SITE(135583), t214739, uint32_t(2)); }); });
(void)({ const Value t214741 = P14_88859; ({ const Value t214742[] = {({ const Value t214743[] = {x_88869, add(y_88870, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3835, undefined, t214743, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t214741, NM(181), SITE(135584), t214742, uint32_t(3)); }); });
}
}
(void)({ const Value t214744 = P14_88859; ({ const Value t214745[] = {({ const Value t214746[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_3836, undefined, t214746, uint32_t(5)); }), TX(1424)}; invoke(t214744, NM(181), SITE(135585), t214745, uint32_t(2)); }); });
(void)({ const Value t214747 = P14_88859; ({ const Value t214748[] = {({ const Value t214749[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_3836, undefined, t214749, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t214747, NM(181), SITE(135586), t214748, uint32_t(2)); }); });
(void)({ const Value t214750 = P14_88859; ({ const Value t214751[] = {({ const Value t214752[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t214752, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214750, NM(181), SITE(135587), t214751, uint32_t(2)); }); });
(void)({ const Value t214753 = P14_88859; ({ const Value t214754[] = {({ const Value t214755[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t214755, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214753, NM(181), SITE(135588), t214754, uint32_t(2)); }); });
(void)({ const Value t214756 = P14_88859; ({ const Value t214757[] = {({ const Value t214758[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3835, undefined, t214758, uint32_t(4)); }), TX(2549)}; invoke(t214756, NM(181), SITE(135589), t214757, uint32_t(2)); }); });
(void)({ const Value t214759 = P14_88859; ({ const Value t214760[] = {({ const Value t214761[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3835, undefined, t214761, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t214759, NM(181), SITE(135590), t214760, uint32_t(2)); }); });
(void)({ const Value t214762[] = {P14_88859, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3862, undefined, t214762, uint32_t(6)); });
Value H6_88863 = TX(12658);
(void)({ const Value t214763 = P14_88859; ({ const Value t214764[] = {H6_88863, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t214763, NM(181), SITE(135591), t214764, uint32_t(2)); }); });
(void)({ const Value t214765 = P14_88859; ({ const Value t214766[] = {H6_88863, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t214765, NM(236), SITE(135592), t214766, uint32_t(4)); }); });
(void)({ const Value t214767 = P14_88859; ({ const Value t214768[] = {TX(12659), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t214767, NM(181), SITE(135593), t214768, uint32_t(2)); }); });
(void)({ const Value t214769[] = {P14_88859, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3841, undefined, t214769, uint32_t(5)); });
(void)({ const Value t214770 = P14_88859; ({ const Value t214771[] = {({ const Value t214772[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3836, undefined, t214772, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t214770, NM(181), SITE(135594), t214771, uint32_t(2)); }); });
(void)({ const Value t214773 = P14_88859; ({ const Value t214774[] = {({ const Value t214775[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3836, undefined, t214775, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t214773, NM(183), SITE(135595), t214774, uint32_t(4)); }); });
{ double i_88871 = (-1.0);
for (; (i_88871 < 2.0); (i_88871 = (i_88871 + 1.0))) {
(void)({ const Value t214777 = P14_88859; ({ const Value t214778[] = {glue({TX(1643), Value((23.6 + i_88871)), TX(12660), Value((23.6 + i_88871)), TX(12445)}), Value(0.25), TX(1424), Value(0.6)}; invoke(t214777, NM(183), SITE(135596), t214778, uint32_t(4)); }); });
} }
return undefined;
}
// draw 130851
Value w15239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89678 = c[0]; Value L3_89679 = c[1]; Value X_89680 = c[2]; 
const Value t219334 = listOf(({ const Value t219333[] = {P14_89678, L3_89679, X_89680, made(SHAPE(2086), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3956, undefined, t219333, uint32_t(4)); })); Value x_89681 = element(t219334, 0.0); Value y_89682 = element(t219334, 1.0);
(void)({ const Value t219335[] = {P14_89678, ({ const Value t219336[] = {Value((num(x_89681) * 0.52)), Value(0.0), Value((num(x_89681) * 0.42)), Value((num(y_89682) - 3.0)), Value(4.0)}; call(G.between4_3967, undefined, t219336, uint32_t(5)); }), Value(0.0), y_89682, Value(0.1)}; call(G.raise_3959, undefined, t219335, uint32_t(5)); });
(void)({ const Value t219337[] = {P14_89678, ({ const Value t219338[] = {Value((num(x_89681) * 0.52)), Value(0.0), Value((num(x_89681) * 0.42)), Value((num(y_89682) - 3.0)), Value(4.0)}; call(G.two5_3965, undefined, t219338, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t219337, uint32_t(4)); });
Value q2_89683 = ({ const Value t219339[] = {Value((num(L3_89679) - 40.0))}; call(X_89680, undefined, t219339, uint32_t(1)); });
(void)({ const Value t219340[] = {P14_89678, Value((num(({ const Value t219341[] = {Value(4.0)}; call(X_89680, undefined, t219341, uint32_t(1)); })) * 0.84)), Value((num(q2_89683) * 0.78)), Value(0.0), add(L3_89679, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219340, uint32_t(8)); });
(void)({ const Value t219342[] = {P14_89678, Value((num(q2_89683) * 0.5)), Value((num(q2_89683) * 0.84)), Value((num(L3_89679) - 56.0)), Value((num(L3_89679) - 28.0))}; call(G.lid4_3963, undefined, t219342, uint32_t(5)); });
return undefined;
}
// function 131130
Value w15300(const Call& c) { (void)c;   const double k_89920 = num(c.fn->held_()[0]); const Value z_89919 = c.fn->held_()[1]; const Value d_89909 = c.fn->held_()[2]; const double C5_89910 = num(c.fn->held_()[3]); const double S37_89911 = num(c.fn->held_()[4]);  const Value t219770 = listOf(c[0]); Value a3_89921 = element(t219770, 0.0); Value b2_89922 = element(t219770, 1.0); 
return ({ double t219771 = (num(a3_89921) * k_89920); f15298(t219771, (less(b2_89922, Value(0.0), 0) ? b2_89922 : Value((num(b2_89922) * k_89920))), z_89919, d_89909, C5_89910, S37_89911); });
}
// constructor 131302
Value w15318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_90009 = c[0]; 
(void)({ const Value t219867 = say5_90009; set(self, NM(967), t219867, SITE(137269)); t219867; });
(void)({ const Value t219868 = null; set(self, NM(236), t219868, SITE(137270)); t219868; });
(void)({ const Value t219869 = Value(array()); set(self, NM(3250), t219869, SITE(137271)); t219869; });
return self;
}
// sh2 132058
Value w15404(const Call& c) { (void)c;     Value c2_90307 = c[0]; Value k_90308 = c[1]; 
return ({ const Value t220784 = c2_90307; ({ const Value t220785[] = {Value(function(w15405, "", 1, {k_90308}, 2))}; invoke(t220784, NM(16), SITE(138223), t220785, uint32_t(1)); }); });
}
// function 133425
Value w15522(const Call& c) { (void)c;   const double day17_91162 = num(c.fn->held_()[0]);  Value v_91173 = c[0]; 
return Value((num(v_91173) * (0.62 + (0.38 * day17_91162))));
}
// edge5 133657
Value f15544(Value side7_91304, Value R3_91295) { 
return (less(side7_91304, Value(0.0), 1) ? element(get(R3_91295, NM(80), SITE(140291)), 0.0) : element(get(R3_91295, NM(80), SITE(140292)), 1.0));
}
// function 133930
Value w15549(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4108;
}
// function 134339
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value v2_91605 = c[0]; 
return ({ const Value t224283[] = {v2_91605, Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t224283, uint32_t(3)); });
}
// list3 134877
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91944 = c[0]; 
Value v_91945 = ({ const Value t225068 = G.kept13_4124; ({ const Value t225069[] = {s2_91944}; invoke(t225068, NM(176), SITE(141942), t225069, uint32_t(1)); }); });
if (!truthy(v_91945)) {
(void)({ const Value t225070 = G.kept13_4124; ({ const Value t225071[] = {s2_91944, (v_91945 = ({ const Value t225075 = ({ const Value t225073 = ({ const Value t225072 = s2_91944; invoke(t225072, NM(1056), SITE(141943), nullptr, uint32_t(0)); }); ({ const Value t225074[] = {regex(TX(1388), "")}; invoke(t225073, NM(20), SITE(141944), t225074, uint32_t(1)); }); }); ({ const Value t225076[] = {Value(function(w15655, "", 1, {}, 2))}; invoke(t225075, NM(16), SITE(141945), t225076, uint32_t(1)); }); }))}; invoke(t225070, NM(179), SITE(141946), t225071, uint32_t(2)); }); });
}
return v_91945;
}
// function 135626
Value w15733(const Call& c) { (void)c;   const Value r_92291 = c.fn->held_()[0];  Value q2_92294 = c[0]; Value i_92295 = c[1]; 
return listed({({ Value t226160 = element(r_92291, 0.0); add(t226160, Value((3.2 * std::cos((num(i_92295) * 0.628))))); }), ({ Value t226161 = element(r_92291, 1.0); add(t226161, Value((3.2 * std::sin((num(i_92295) * 0.628))))); })});
}
// door 135660
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92305 = c[0]; 
(void)({ const Value t226209 = D9_92305; ({ const Value t226210[] = {TX(13550), Value(0.3), G.STITCH_4137, Value(0.75)}; invoke(t226209, NM(183), SITE(142514), t226210, uint32_t(4)); }); });
(void)({ const Value t226211 = D9_92305; ({ const Value t226212[] = {TX(13551), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t226211, NM(181), SITE(142515), t226212, uint32_t(2)); }); });
(void)({ const Value t226213 = D9_92305; ({ const Value t226214[] = {TX(13551), Value(0.4), TX(1424), Value(0.7)}; invoke(t226213, NM(47), SITE(142516), t226214, uint32_t(4)); }); });
(void)({ const Value t226215 = D9_92305; ({ const Value t226216[] = {TX(13552), Value(0.3), G.STITCH_4137, Value(0.6)}; invoke(t226215, NM(183), SITE(142517), t226216, uint32_t(4)); }); });
(void)({ const Value t226217 = D9_92305; ({ const Value t226218[] = {({ const Value t226219 = D9_92305; ({ const Value t226220[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t226219, NM(82), SITE(142518), t226220, uint32_t(5)); }); }), TX(1424)}; invoke(t226217, NM(181), SITE(142519), t226218, uint32_t(2)); }); });
(void)({ const Value t226221 = D9_92305; ({ const Value t226222[] = {TX(13553), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226221, NM(236), SITE(142520), t226222, uint32_t(3)); }); });
(void)({ const Value t226223 = D9_92305; ({ const Value t226224[] = {TX(13554), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t226223, NM(181), SITE(142521), t226224, uint32_t(4)); }); });
(void)({ const Value t226225 = D9_92305; ({ const Value t226226[] = {TX(13555), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t226225, NM(183), SITE(142522), t226226, uint32_t(5)); }); });
return undefined;
}
// cut3 136635
double f15799(Value m4_92514, Value L3_92509, Value half5_92504) { 
double n3_92515 = 0.0;
for (Walk t227416(L3_92509); t227416.next();) { Value q2_92516 = t227416.now();
for (Walk t227417(listed({Value(((num(m4_92514) - num(half5_92504)) - 0.8)), add(add(m4_92514, half5_92504), Value(0.8))})); t227417.next();) { Value e_92517 = t227417.now();
if ((({ Value t227418 = element(q2_92516, 0.0); less(t227418, Value((num(e_92517) - 0.15)), 0); }) && ({ Value t227419 = element(q2_92516, 1.0); less(t227419, add(e_92517, Value(0.15)), 1); }))) {
(n3_92515 = (n3_92515 + 1.0));
}
}
}
return n3_92515;
}
// hand 137688
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value o_92965 = c[0]; Value s2_92966 = c[1]; Value n3_92967 = c[2]; 
Value q2_92968 = element(G.SPOTS_4242, n3_92967);
(void)({ double t228444 = (9.0 + (num(s2_92966) * 2.0)); ({ const Value t228443 = element(q2_92968, 0.0); put(o_92965, Value(t228444), t228443); t228443; }); });
(void)({ double t228446 = (10.0 + (num(s2_92966) * 2.0)); ({ const Value t228445 = element(q2_92968, 1.0); put(o_92965, Value(t228446), t228445); t228445; }); });
return undefined;
}
// thumb 137749
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value o_92998 = c[0]; Value u_92999 = c[1]; 
(void)({ const Value t228530[] = {o_92998, Value(G.STAND2_4228), Value((-1.0)), Value((-3.0)), TX(762), TX(2111)}; call(G.pose2_4244, undefined, t228530, uint32_t(6)); });
Value s2_93000 = ({ const Value t228531[] = {Value((num(u_92999) * 4.0))}; call(G.ease9_4208, undefined, t228531, uint32_t(1)); });
(void)({ const Value t228533 = ({ const Value t228532[] = {Value(0.05), Value(0.5), s2_93000}; call(G.mix13_4207, undefined, t228532, uint32_t(3)); }); put(o_92998, Value(11.0), t228533); t228533; });
(void)({ const Value t228535 = ({ const Value t228534[] = {Value((-0.62)), Value(0.04), s2_93000}; call(G.mix13_4207, undefined, t228534, uint32_t(3)); }); put(o_92998, Value(12.0), t228535); t228535; });
return undefined;
}
// fy 138073
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value y_93115 = c[0]; 
return Value(({ double t228881 = G.Fy_4253; (t228881 - (num(y_93115) * num(G.Fk_4254))); }));
}
// stroll 138339
Value w15940(const Call& c) { (void)c;     Value by3_93118 = c[0]; 
return made(SHAPE(2188), {TX(62), by3_93118});
}
// function 138345
Value w15947(const Call& c) { (void)c;   const Value w_93129 = c.fn->held_()[0];  Value s2_93130 = c[0]; 
(void)({ const Value t228886 = w_93129; set(s2_93130, NM(57), t228886, SITE(144239)); t228886; });
return undefined;
}
// fetchCap 138827
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93366 = c[0]; 
Value i_93367 = (truthy(get(self, NM(1982), SITE(144931))) ? get(get(self, NM(1982), SITE(144929)), NM(596), SITE(144930)) : Value((-1.0))); Value x_93368 = (less(i_93367, Value(0.0), 3) ? element(get(self, NM(799), SITE(144932)), i_93367) : Value(NAN)); Value more7_93369 = ((std::fabs((num(x_93368) - num(get(s2_93366, NM(7), SITE(144934))))) < 14.0) ? listed({({ const Value t229777[] = {add(x_93368, Value((less(x_93368, get(s2_93366, NM(7), SITE(144933)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4259, undefined, t229777, uint32_t(1)); }), ({ const Value t229778[] = {TX(1284), Value(1.2)}; call(G.act_4263, undefined, t229778, uint32_t(2)); }), ({ const Value t229779[] = {Value(function(w15994, "", 1, {i_93367, self}, 2))}; call(G.call2_4264, undefined, t229779, uint32_t(1)); }), ({ const Value t229780[] = {Value(90.0), Value(0.4)}; call(G.turn4_4262, undefined, t229780, uint32_t(2)); }), ({ const Value t229781[] = {TX(178), Value(1.2)}; call(G.act_4263, undefined, t229781, uint32_t(2)); }), ({ const Value t229782[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229782, uint32_t(2)); })}) : listed({({ const Value t229783[] = {Value(90.0), Value(0.4)}; call(G.turn4_4262, undefined, t229783, uint32_t(2)); }), ({ const Value t229784[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229784, uint32_t(2)); }), ({ const Value t229785[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229785, uint32_t(2)); })}));
(void)({ const Value t229786 = get(s2_93366, NM(554), SITE(144935)); ({ Arr* t229787 = array(3); t229787->push(add(get(s2_93366, NM(135), SITE(144936)), Value(1.0))); t229787->push(Value(0.0)); spread(t229787, more7_93369); const Value t229787r = invoke(t229786, NM(318), SITE(144937), t229787->a, uint32_t(t229787->n)); keep(t229787); t229787r; }); });
return undefined;
}
// function 140996
Value w16124(const Call& c) { (void)c;   const Value now4_94498 = c.fn->held_()[0];  Value t_94499 = c[0]; 
return Value(((num(now4_94498) - num(t_94499)) < 60000.0));
}
// map 141367
Value w16178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof4_94720 = c.fn->held_()[0]; const bool over21_94716 = truthy(c.fn->held_()[1]); const double mapH_94717 = num(c.fn->held_()[2]); const Value h4_94709 = c.fn->held_()[3]; const double crown3_94721 = num(c.fn->held_()[4]); const Value menu_94718 = c.fn->held_()[5]; const Value wide4_94714 = c.fn->held_()[6]; const Value t_94704 = c.fn->held_()[7]; const Value x_94707 = c.fn->held_()[8]; const Value w_94708 = c.fn->held_()[9]; const Value f3_94713 = c.fn->held_()[10]; const Value rival_94705 = c.fn->held_()[11]; const Value end_94711 = c.fn->held_()[12]; const Value FIN_94710 = c.fn->held_()[13]; const Value side7_94722 = c.fn->held_()[14];   
Value B12_94752 = get(get(global(NM(5), SITE(148755)), NM(6), SITE(148756)), NM(18), SITE(148757)); Value tight2_94753 = ({ const Value t233830 = ({ const Value t233829 = ({ const Value t233828 = ({ const Value t233824 = roof4_94720; truthy(t233824) ? t233824 : Value(((over21_94716 && (mapH_94717 > 0.0)) && equal(({ Value t233821; t233821 = get(({ const Value t233822 = self; const Value t233823 = get(t233822, NM(3526), SITE(148758)); if (t233823.none()) goto L233820; call(t233823, t233822, nullptr, uint32_t(0)); }), NM(1343), SITE(148759)); L233820: t233821; }), Value(1.0)))); }); !truthy(t233828) ? t233828 : Value(!!truthy(({ Value t233826; t233826 = ({ const Value t233827 = get(self, NM(1475), SITE(148760)); if (t233827.none()) goto L233825; get(t233827, NM(2404), SITE(148761)); }); L233825: t233826; }))); }); !truthy(t233829) ? t233829 : Value(((num(get(get(self, NM(1475), SITE(148762)), NM(274), SITE(148763))) * num(h4_94709)) < ((crown3_94721 + mapH_94717) + 40.0))); }); set(self, NM(2518), t233830, SITE(148764)); t233830; });
if (!equal(({ const Value t233831 = B12_94752; ({ const Value t233832[] = {TX(4499)}; invoke(t233831, NM(2345), SITE(148765), t233832, uint32_t(1)); }); }), tight2_94753)) {
(void)({ const Value t233833 = B12_94752; ({ const Value t233834[] = {TX(4499), tight2_94753}; invoke(t233833, NM(19), SITE(148766), t233834, uint32_t(2)); }); });
}
if (truthy(({ const Value t233849 = roof4_94720; !truthy(t233849) ? t233849 : ({ const Value t233848 = ({ const Value t233839 = ({ const Value t233835 = B12_94752; ({ const Value t233836[] = {TX(5017)}; invoke(t233835, NM(2345), SITE(148767), t233836, uint32_t(1)); }); }); truthy(t233839) ? t233839 : ({ const Value t233837 = B12_94752; ({ const Value t233838[] = {TX(13787)}; invoke(t233837, NM(2345), SITE(148768), t233838, uint32_t(1)); }); }); }); truthy(t233848) ? t233848 : ({ const bool t233847 = !truthy(({ const Value t233840 = B12_94752; ({ const Value t233841[] = {TX(4885)}; invoke(t233840, NM(2345), SITE(148769), t233841, uint32_t(1)); }); })); !t233847 ? Value(t233847) : ({ const bool t233846 = !truthy(({ const Value t233842 = B12_94752; ({ const Value t233843[] = {TX(4744)}; invoke(t233842, NM(2345), SITE(148770), t233843, uint32_t(1)); }); })); t233846 ? Value(t233846) : ({ const Value t233844 = B12_94752; ({ const Value t233845[] = {TX(4743)}; invoke(t233844, NM(2345), SITE(148771), t233845, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (((!truthy(menu_94718) && less(get(G.HUD_63, NM(218), SITE(148772)), Value(2.0), 0)) && !truthy(({ const Value t233853 = ({ const bool t233852 = (!truthy(wide4_94714) && !less(get(t_94704, NM(1756), SITE(148773)), Value(0.0), 1)); !t233852 ? Value(t233852) : ({ const Value t233850 = get(get(global(NM(5), SITE(148774)), NM(6), SITE(148775)), NM(18), SITE(148776)); ({ const Value t233851[] = {TX(4824)}; invoke(t233850, NM(2345), SITE(148777), t233851, uint32_t(1)); }); }); }); !truthy(t233853) ? t233853 : call(G.speaks_4303, undefined, nullptr, uint32_t(0)); })))) {
{
(void)({ const Value t233854 = x_94707; invoke(t233854, NM(31), SITE(148778), nullptr, uint32_t(0)); });
double l_94755 = (truthy(wide4_94714) ? (num(w_94708) * 0.15) : (truthy(tight2_94753) ? 190.0 : ({ double t233855 = (num(get(f3_94713, NM(183), SITE(148779))) - 6.0); (t233855 + (truthy(roof4_94720) ? 42.0 : 0.0)); }))); double r_94756 = (truthy(wide4_94714) ? ({ double t233859 = (num(w_94708) * 0.215); Jmax(t233859, num(add(({ double t233858 = (num(w_94708) - num(get(f3_94713, NM(303), SITE(148780)))); add(Value(t233858), ({ const Value t233856 = self; ({ const Value t233857[] = {x_94707, rival_94705}; invoke(t233856, NM(2039), SITE(148781), t233857, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t233860 = (num(get(f3_94713, NM(126), SITE(148782))) - 6.0); (t233860 + (truthy(roof4_94720) ? 42.0 : 0.0)); }));
(void)({ const Value t233861 = x_94707; ({ const Value t233862[] = {Value(l_94755), Value((crown3_94721 + (over21_94716 ? 4.0 : 0.0)))}; invoke(t233861, NM(180), SITE(148783), t233862, uint32_t(2)); }); });
if (truthy(tight2_94753)) {
{
(void)({ const Value t233863 = TX(13788); set(x_94707, NM(25), t233863, SITE(148784)); t233863; });
(void)({ const Value t233864 = x_94707; invoke(t233864, NM(159), SITE(148785), nullptr, uint32_t(0)); });
(void)({ const Value t233865 = x_94707; ({ const Value t233866[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_94708) - l_94755) - r_94756) + 4.0)), Value(36.0), Value(7.0)}; invoke(t233865, NM(1508), SITE(148786), t233866, uint32_t(5)); }); });
(void)({ const Value t233867 = x_94707; invoke(t233867, NM(161), SITE(148787), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233868 = self; ({ const Value t233869[] = {x_94707, Value(((num(w_94708) - l_94755) - r_94756)), Value((truthy(wide4_94714) ? 42.0 : mapH_94717)), end_94711, FIN_94710, t_94704, rival_94705, ({ const Value t233870 = wide4_94714; truthy(t233870) ? t233870 : Value(over21_94716); }), tight2_94753}; invoke(t233868, NM(16), SITE(148788), t233869, uint32_t(9)); }); });
(void)({ const Value t233871 = x_94707; invoke(t233871, NM(38), SITE(148789), nullptr, uint32_t(0)); });
}
}
double down5_94754 = (less(w_94708, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t233884 = G.HUD_63; ({ const double t233883 = (truthy(({ const Value t233882 = ({ const Value t233877 = ({ const Value t233876 = ({ const Value t233875 = wide4_94714; !truthy(t233875) ? t233875 : Value(!truthy(get(f3_94713, NM(1972), SITE(148795)))); }); !truthy(t233876) ? t233876 : Value(!!truthy(get(self, NM(1701), SITE(148796)))); }); !truthy(t233877) ? t233877 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); !truthy(t233882) ? t233882 : Value(equal(({ Value t233879; t233879 = get(({ const Value t233880 = self; const Value t233881 = get(t233880, NM(3526), SITE(148797)); if (t233881.none()) goto L233878; call(t233881, t233880, nullptr, uint32_t(0)); }), NM(1343), SITE(148798)); L233878: t233879; }), Value(0.0))); })) ? Jround(({ double t233874 = (num(w_94708) * (truthy(({ const Value t233872 = get(get(global(NM(5), SITE(148790)), NM(6), SITE(148791)), NM(18), SITE(148792)); ({ const Value t233873[] = {TX(4819)}; invoke(t233872, NM(2345), SITE(148793), t233873, uint32_t(1)); }); })) ? (less(w_94708, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t233874 - num(get(f3_94713, NM(3529), SITE(148794)))); })) : 0.0); set(t233884, NM(187), Value(t233883), SITE(148799)); t233883; }); });
(void)({ Value t233890 = G.HUD_63; ({ const Value t233889 = ({ const bool t233888 = less(get(G.HUD_63, NM(187), SITE(148800)), Value(0.0), 1); t233888 ? Value(t233888) : ({ const Value t233887 = ({ const Value t233886 = ({ const Value t233885 = wide4_94714; !truthy(t233885) ? t233885 : Value(!truthy(get(f3_94713, NM(1972), SITE(148801)))); }); !truthy(t233886) ? t233886 : Value(!truthy(get(self, NM(1701), SITE(148802)))); }); !truthy(t233887) ? t233887 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); }); set(t233890, NM(2233), t233889, SITE(148803)); t233889; }); });
if (truthy(({ const Value t233891 = get(G.HUD_63, NM(2233), SITE(148804)); !truthy(t233891) ? t233891 : Value(less(get(G.HUD_63, NM(218), SITE(148805)), Value(3.0), 0)); }))) {
{
Value q2_94757 = listed({listed({TX(5100), get(t_94704, NM(1840), SITE(148806))}), listed({TX(5101), get(t_94704, NM(1847), SITE(148807))})}); double y_94758 = ({ double t233892 = (num(h4_94709) - num(get(f3_94713, NM(3531), SITE(148808)))); (t233892 - (truthy(side7_94722) ? (down5_94754 + 62.0) : 34.0)); }); Value l_94759 = (truthy(side7_94722) ? Value(({ double t233893 = (num(w_94708) - num(get(f3_94713, NM(126), SITE(148809)))); (t233893 - G.BIG_57); })) : get(f3_94713, NM(183), SITE(148810)));
(void)({ const Value t233894 = x_94707; invoke(t233894, NM(31), SITE(148811), nullptr, uint32_t(0)); });
(void)({ const Value t233895 = TX(1871); set(x_94707, NM(33), t233895, SITE(148812)); t233895; });
(void)({ const double t233896 = 4.0; set(x_94707, NM(34), Value(t233896), SITE(148813)); t233896; });
for (Walk t233897(({ const Value t233900 = q2_94757; invoke(t233900, NM(51), SITE(148814), nullptr, uint32_t(0)); })); t233897.next();) { const Value t233898 = listOf(t233897.now()); Value i_94760 = element(t233898, 0.0); const Value t233899 = listOf(element(t233898, 1.0)); Value n3_94761 = element(t233899, 0.0); Value v_94762 = element(t233899, 1.0);
if (less(v_94762, Value(99.5), 0)) {
(void)({ const Value t233901 = self; ({ const Value t233902[] = {x_94707, n3_94761, ({ Value t233903 = add(l_94759, Value(2.0)); add(t233903, Value((num(i_94760) * 36.0))); }), Value(y_94758), Value(28.0), v_94762}; invoke(t233901, NM(543), SITE(148815), t233902, uint32_t(6)); }); });
}
}
(void)({ const Value t233904 = x_94707; invoke(t233904, NM(38), SITE(148816), nullptr, uint32_t(0)); });
}
}
{
Value hid_94763 = ({ const Value t233912 = ({ const Value t233905 = get(get(global(NM(5), SITE(148817)), NM(6), SITE(148818)), NM(18), SITE(148819)); ({ const Value t233906[] = {TX(4824)}; invoke(t233905, NM(2345), SITE(148820), t233906, uint32_t(1)); }); }); !truthy(t233912) ? t233912 : Value(!!truthy(({ Value t233908; t233908 = ({ const Value t233909 = get(self, NM(1475), SITE(148821)); if (t233909.none()) goto L233907; ({ const Value t233910[] = {get(f3_94713, NM(183), SITE(148822)), Value(((num(h4_94709) - num(get(f3_94713, NM(3531), SITE(148823)))) - 2.0)), Value((num(({ Value t233911 = get(f3_94713, NM(183), SITE(148824)); add(t233911, Value(G.BIG_57)); })) - 4.0)), Value(((num(h4_94709) - num(get(f3_94713, NM(3531), SITE(148825)))) + 30.0))}; invoke(t233909, NM(1290), SITE(148826), t233910, uint32_t(4)); }); }); L233907: t233908; }))); });
if (truthy(({ const Value t233917 = ({ const Value t233913 = wide4_94714; !truthy(t233913) ? t233913 : Value(less(get(G.HUD_63, NM(218), SITE(148827)), Value(3.0), 0)); }); !truthy(t233917) ? t233917 : Value(!truthy(({ const Value t233916 = hid_94763; !truthy(t233916) ? t233916 : ({ const Value t233914 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t233915[] = {get(self, NM(110), SITE(148828))}; invoke(t233914, NM(277), SITE(148829), t233915, uint32_t(1)); }); }); }))); }))) {
(void)({ double t233925 = Jround(({ double t233919 = std::fabs(num(({ const Value t233918 = get(t_94704, NM(1830), SITE(148830)); truthy(t233918) ? t233918 : Value(0.0); }))); (t233919 * num(get(G.U_21, NM(135), SITE(148831)))); })); Value t233926 = get(G.U_21, NM(115), SITE(148832)); Value t233927 = (truthy(hid_94763) ? add(({ const Value t233920 = get(self, NM(1475), SITE(148833)); ({ const Value t233921[] = {get(f3_94713, NM(183), SITE(148834)), Value(((num(h4_94709) - num(get(f3_94713, NM(3531), SITE(148835)))) - 40.0)), Value((num(w_94708) - num(get(f3_94713, NM(126), SITE(148836))))), Value(((num(h4_94709) - num(get(f3_94713, NM(3531), SITE(148837)))) - 2.0))}; invoke(t233920, NM(470), SITE(148838), t233921, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_94722) ? Value(({ double t233922 = (num(w_94708) - num(get(f3_94713, NM(126), SITE(148839)))); (t233922 - G.BIG_57); })) : get(f3_94713, NM(183), SITE(148840)))); double t233928 = ({ double t233923 = (num(h4_94709) - num(get(f3_94713, NM(3531), SITE(148841)))); (t233923 + (truthy(hid_94763) ? (-8.0) : (truthy(side7_94722) ? (-down5_94754) : 28.0))); }); f6(x_94707, t_94704, t233925, t233926, t233927, t233928, Value((less(get(t_94704, NM(2393), SITE(148842)), Value(0.0), 1) && ({ Value t233924 = get(t_94704, NM(0), SITE(148843)); less(t233924, Value((num(get(t_94704, NM(2393), SITE(148844))) * 0.985)), 1); })))); });
}
}
return undefined;
}
// function 143188
Value w16349(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_95258 = c.fn->held_()[0];   
if (truthy(({ const Value t235826 = n3_95258; const double t235828 = num(get(t235826, NM(2070), SITE(150674))); const double t235829 = (t235828 + 1.0); set(t235826, NM(2070), Value(t235829), SITE(150675)); t235828; }))) {
return undefined;
}
(void)({ const Value t235830 = self; ({ const Value t235831[] = {Value(0.3)}; invoke(t235830, NM(3347), SITE(150676), t235831, uint32_t(1)); }); });
(void)({ const Value t235832 = self; ({ const Value t235833[] = {Value(0.35), Value(1.0), TX(13990), made(SHAPE(2267), {add(Value(0.5), ({ const Value t235834 = self; invoke(t235834, NM(1269), SITE(150677), nullptr, uint32_t(0)); }))})}; invoke(t235832, NM(3596), SITE(150678), t235833, uint32_t(4)); }); });
(void)({ const Value t235835 = self; ({ const Value t235836[] = {Value(0.75), Value(1.0), listed({TX(791), TX(1220), TX(13975), TX(791)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235835, NM(3596), SITE(150679), t235836, uint32_t(4)); }); });
return undefined;
}
// function 143453
Value w16391(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_95397 = c.fn->held_()[0];  Value x_95400 = c[0]; 
if (!truthy(x_95400)) {
(void)({ const Value t236278 = get(self, NM(2955), SITE(151107)); ({ const Value t236279[] = {id_95397}; invoke(t236278, NM(496), SITE(151108), t236279, uint32_t(1)); }); });
}
return x_95400;
}
// deal 143461
Value w16392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95401 = c[0]; 
if (truthy(({ const Value t236286 = ({ const bool t236283 = ((!truthy(({ const Value t236280 = self; invoke(t236280, NM(3629), SITE(151109), nullptr, uint32_t(0)); })) || !truthy(({ const Value t236281 = self; invoke(t236281, NM(120), SITE(151110), nullptr, uint32_t(0)); }))) || ({ Value t236282 = get(self, NM(2645), SITE(151111)); equal(t236282, Value(G.RUN4_4369)); })); t236283 ? Value(t236283) : get(self, NM(3631), SITE(151112)); }); truthy(t236286) ? t236286 : Value(less(({ const Value t236285 = add(({ const Value t236284 = get(self, NM(3632), SITE(151113)); truthy(t236284) ? t236284 : Value(0.0); }), dt_95401); set(self, NM(3632), t236285, SITE(151114)); t236285; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t236287 = 0.0; set(self, NM(3632), Value(t236287), SITE(151115)); t236287; });
Value need3_95402 = Value(object());
for (Walk t236288(G.HAND_4380); t236288.next();) { Value g_95403 = t236288.now();
{
(void)({ const Value t236290 = add(({ const Value t236289 = element(need3_95402, g_95403); truthy(t236289) ? t236289 : Value(0.0); }), Value(1.0)); put(need3_95402, g_95403, t236290); t236290; });
if (((({ Value t236291 = get(self, NM(1041), SITE(151116)); less(t236291, element(element(G.KIND12_4375, g_95403), 2.0), 0); }) || !truthy(element(get(self, NM(1506), SITE(151117)), g_95403))) || ({ Value t236293 = lengthOf(({ const Value t236292 = element(get(self, NM(552), SITE(151118)), g_95403); truthy(t236292) ? t236292 : Value(array()); }), SITE(151119)); less(t236293, element(need3_95402, g_95403), 3); }))) {
continue;
}
Value S37_95404 = get(self, NM(3579), SITE(151120)); double top2_95405 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(151121))))); Value L3_95406 = ({ const Value t236294 = element(get(self, NM(1506), SITE(151122)), g_95403); ({ const Value t236295[] = {Value(function(w16393, "", 1, {Value(top2_95405), g_95403, S37_95404, self}, 2))}; invoke(t236294, NM(52), SITE(151123), t236295, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95406, SITE(151124)))) {
continue;
}
Value c2_95407 = element(L3_95406, double(i32(({ Value t236297 = ({ const Value t236296 = self; invoke(t236296, NM(1269), SITE(151125), nullptr, uint32_t(0)); }); (num(t236297) * num(lengthOf(L3_95406, SITE(151126)))); })) | i32(0.0)));
(void)({ const Value t236301 = ({ const Value t236299 = get(self, NM(552), SITE(151127)); const Value t236300 = g_95403; Value t236298 = element(t236299, t236300); if (!truthy(t236298)) { t236298 = Value(array()); put(t236299, t236300, t236298); } t236298; }); ({ const Value t236302[] = {get(c2_95407, NM(49), SITE(151128))}; invoke(t236301, NM(2), SITE(151129), t236302, uint32_t(1)); }); });
(void)({ const bool t236303 = true; set(self, NM(3631), Value(t236303), SITE(151130)); t236303; });
(void)({ const Value t236306 = ({ const Value t236304 = self; ({ const Value t236305[] = {get(c2_95407, NM(49), SITE(151131))}; invoke(t236304, NM(1208), SITE(151132), t236305, uint32_t(1)); }); }); ({ const Value t236307[] = {Value(function(w16394, "", 0, {self}, 2))}; invoke(t236306, NM(1219), SITE(151133), t236307, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// work 143720
Value w16421(const Call& c) { Globals& G = *now_; (void)c;     Value e_95500 = c[0]; 
return Value(({ double t236662 = (equal(get(e_95500, NM(1901), SITE(151490)), Value(6.0)) ? (0.35 * num(({ const Value t236655[] = {e_95500, Value(8.0), Value(13.0)}; call(G.hours_4392, undefined, t236655, uint32_t(3)); }))) : ({ Value t236660 = ({ const Value t236656[] = {e_95500}; call(G.week_4393, undefined, t236656, uint32_t(1)); }); (num(t236660) * num(({ Value t236659 = ({ const Value t236657[] = {e_95500, Value(7.2), Value(11.9)}; call(G.hours_4392, undefined, t236657, uint32_t(3)); }); add(t236659, ({ const Value t236658[] = {e_95500, Value(13.0), Value(16.9)}; call(G.hours_4392, undefined, t236658, uint32_t(3)); })); }))); })); (t236662 * num(({ const Value t236661[] = {get(e_95500, NM(262), SITE(151491)), Value(0.0), Value(4.0)}; call(G.up3_4389, undefined, t236661, uint32_t(3)); }))); }));
}
// function 143817
Value w16510(const Call& c) { Globals& G = *now_; (void)c;     Value e_95591 = c[0]; 
return Value(({ double t237319 = ({ double t237316 = ({ Value t237314 = ({ const Value t237312[] = {e_95591, TX(14023), TX(1903), TX(7989), TX(14024), TX(14030)}; call(G.at12_4391, undefined, t237312, uint32_t(6)); }); (num(t237314) * (truthy(({ const Value t237313 = get(e_95591, NM(1328), SITE(151811)); truthy(t237313) ? t237313 : Value(less(get(e_95591, NM(103), SITE(151812)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t237316 * num(({ Value t237315 = get(e_95591, NM(326), SITE(151813)); add(t237315, Value((0.9 * num(get(e_95591, NM(3664), SITE(151814)))))); }))); }); (t237319 * num((equal(get(e_95591, NM(376), SITE(151816)), TX(14024)) ? Value(1.0) : ({ const Value t237317 = e_95591; ({ const Value t237318[] = {Value(270.0), Value(95.0)}; invoke(t237317, NM(395), SITE(151815), t237318, uint32_t(2)); }); })))); }));
}
// function 143841
Value w16532(const Call& c) { Globals& G = *now_; (void)c;     Value e_95613 = c[0]; 
return Value(({ double t237448 = ({ Value t237445 = ({ const Value t237442[] = {e_95613, TX(2022), TX(2355), TX(175), TX(14038), TX(8550)}; call(G.at12_4391, undefined, t237442, uint32_t(6)); }); (num(t237445) * num(({ const Value t237443 = e_95613; ({ const Value t237444[] = {Value((-5.0)), Value(1.0)}; invoke(t237443, NM(377), SITE(151881), t237444, uint32_t(2)); }); }))); }); (t237448 * num(({ const Value t237446 = e_95613; ({ const Value t237447[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t237446, NM(395), SITE(151882), t237447, uint32_t(3)); }); }))); }));
}
// function 143843
Value w16534(const Call& c) { Globals& G = *now_; (void)c;     Value e_95615 = c[0]; 
return Value((({ double t237467 = ({ double t237465 = ({ Value t237462 = ({ const Value t237459 = e_95615; ({ const Value t237460[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t237459, NM(395), SITE(151887), t237460, uint32_t(3)); }); }); (num(t237462) * num(({ Value t237461 = get(e_95615, NM(326), SITE(151888)); add(t237461, Value((0.8 * num(get(e_95615, NM(3664), SITE(151889)))))); }))); }); (t237465 * num(({ const Value t237463 = e_95615; ({ const Value t237464[] = {TX(3334), TX(182), TX(52)}; invoke(t237463, NM(53), SITE(151890), t237464, uint32_t(3)); }); }))); }); (t237467 * num(({ const Value t237466[] = {get(e_95615, NM(104), SITE(151891)), Value(9.0), Value(14.0)}; call(G.up3_4389, undefined, t237466, uint32_t(3)); }))); }) * 1.3));
}
// function 143953
Value w16630(const Call& c) { (void)c;     Value e_95714 = c[0]; 
return Value(1.0);
}
// function 145131
Value w16904(const Call& c) { (void)c;     Value p_96335 = c[0]; 
return Value(!equal(get(p_96335, NM(2093), SITE(154378)), TX(204)));
}
// gain2 145833
Value f16977(Value c2_96615) { 
Value g2_96649 = ({ const Value t241946 = c2_96615; invoke(t241946, NM(3643), SITE(155396), nullptr, uint32_t(0)); });
(void)({ const double t241947 = 0.0; set(get(g2_96649, NM(627), SITE(155397)), NM(495), Value(t241947), SITE(155398)); t241947; });
return g2_96649;
}
// function 146016
Value w16993(const Call& c) { (void)c;   const Value m3_96706 = c.fn->held_()[0];  const Value t242175 = listOf(c[0]); Value style_96710 = element(t242175, 0.0); Value l_96711 = element(t242175, 1.0); 
return ({ const Value t242180 = ({ const Value t242178 = ({ const Value t242176 = global(NM(50), SITE(155629)); ({ const Value t242177[] = {l_96711}; invoke(t242176, NM(442), SITE(155630), t242177, uint32_t(1)); }); }); ({ const Value t242179[] = {Value(function(w16994, "", 1, {m3_96706}, 2))}; invoke(t242178, NM(52), SITE(155631), t242179, uint32_t(1)); }); }); ({ const Value t242181[] = {Value(function(w16995, "", 1, {style_96710, m3_96706}, 2))}; invoke(t242180, NM(16), SITE(155632), t242181, uint32_t(1)); }); });
}
// open11 146310
static Sleeper g17038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_96831 = c.fn->held_()[0]; const Value on13_96827 = c.fn->held_()[1]; const Value more7_96830 = c.fn->held_()[2]; Value who4_96851 = c[0]; Value name_96852 = c[1]; 
Value j_96853 = (co_await Wait{({ const Value t242618[] = {f17035(add(name_96852, TX(14131)))}; call(global(NM(1208), SITE(156022)), undefined, t242618, uint32_t(1)); })});
if (!truthy(get(j_96853, NM(1215), SITE(156023)))) {
co_return undefined;
}
Value d_96854 = (co_await Wait{({ const Value t242619 = j_96853; invoke(t242619, NM(1216), SITE(156024), nullptr, uint32_t(0)); })}); Value files_96855 = ({ const Value t242620 = get(d_96854, NM(531), SITE(156025)); truthy(t242620) ? t242620 : listed({add(name_96852, TX(13996))}); }); Value all6_96856 = ({ const Value t242621 = global(NM(50), SITE(156026)); ({ const Value t242622[] = {({ const Value t242623 = get(d_96854, NM(3577), SITE(156027)); truthy(t242623) ? t242623 : d_96854; })}; invoke(t242621, NM(51), SITE(156028), t242622, uint32_t(1)); }); });
for (Walk t242624(all6_96856); t242624.next();) { const Value t242625 = listOf(t242624.now()); Value id_96860 = element(t242625, 0.0); Value c2_96861 = element(t242625, 1.0);
(void)({ const Value t242633 = ({ const Value t242627 = get(self, NM(270), SITE(156029)); const Value t242628 = add(who4_96851, ({ const Value t242629 = id_96860; ({ const Value t242630[] = {Value(0.0), ({ const Value t242631 = id_96860; ({ const Value t242632[] = {TX(2801)}; invoke(t242631, NM(1031), SITE(156030), t242632, uint32_t(1)); }); })}; invoke(t242629, NM(211), SITE(156031), t242630, uint32_t(2)); }); })); Value t242626 = element(t242627, t242628); if (!truthy(t242626)) { t242626 = Value(array()); put(t242627, t242628, t242626); } t242626; }); ({ const Value t242634[] = {({ const Value t242635 = element(c2_96861, 4.0); !t242635.none() ? t242635 : Value(0.2); })}; invoke(t242633, NM(2), SITE(156032), t242634, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t242636[] = {who4_96851, element(files_96855, 0.0), f17039(Value(0.0), all6_96856), ({ const Value t242637 = get(d_96854, NM(1590), SITE(156033)); truthy(t242637) ? t242637 : Value(24000.0); })}; call(take3_96831, undefined, t242636, uint32_t(4)); })});
for (Walk t242638(({ const Value t242639 = get(d_96854, NM(1682), SITE(156034)); truthy(t242639) ? t242639 : Value(array()); })); t242638.next();) { Value n3_96862 = t242638.now();
if (truthy(call(on13_96827, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242642 = ({ const Value t242640[] = {who4_96851, element(files_96855, n3_96862), f17039(n3_96862, all6_96856), ({ const Value t242641 = get(d_96854, NM(1590), SITE(156035)); truthy(t242641) ? t242641 : Value(24000.0); })}; call(take3_96831, undefined, t242640, uint32_t(4)); }); ({ const Value t242643[] = {Value(function(w17041, "", 1, {files_96855, n3_96862}, 2))}; invoke(t242642, NM(2596), SITE(156036), t242643, uint32_t(1)); }); })});
}
}
(void)({ const Value t242646 = ({ const Value t242644 = files_96855; ({ const Value t242645[] = {Value(1.0)}; invoke(t242644, NM(211), SITE(156037), t242645, uint32_t(1)); }); }); ({ const Value t242647[] = {Value(function(w17042, "", 2, {d_96854, more7_96830, who4_96851, all6_96856}, 2))}; invoke(t242646, NM(21), SITE(156038), t242647, uint32_t(1)); }); });
co_return undefined;
}
Value w17038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 147144
Value w17158(const Call& c) { (void)c;   const Value l_97274 = c.fn->held_()[0]; const Value r_97275 = c.fn->held_()[1];  Value c2_97279 = c[0]; 
return Value((less(c2_97279, l_97274, 1) && less(c2_97279, r_97275, 0)));
}
// box10 147612
Value f17186(Value a2_97490, double b_97491, double c2_97492, double d_97493, Value f3_97494, double lw_97495, Value x_97479) { Globals& G = *now_; if (missing(lw_97495)) lw_97495 = 0.9; 
(void)({ const Value t244523 = x_97479; invoke(t244523, NM(159), SITE(157543), nullptr, uint32_t(0)); });
(void)({ const Value t244524 = x_97479; ({ const Value t244525[] = {a2_97490, Value(b_97491), Value(c2_97492), Value(d_97493)}; invoke(t244524, NM(214), SITE(157544), t244525, uint32_t(4)); }); });
(void)({ const Value t244526 = f3_97494; set(x_97479, NM(25), t244526, SITE(157545)); t244526; });
(void)({ const Value t244527 = x_97479; invoke(t244527, NM(161), SITE(157546), nullptr, uint32_t(0)); });
if (truthy(lw_97495)) {
{
(void)({ const Value t244528 = G.INK7_4469; set(x_97479, NM(158), t244528, SITE(157547)); t244528; });
(void)({ const double t244529 = lw_97495; set(x_97479, NM(162), Value(t244529), SITE(157548)); t244529; });
(void)({ const Value t244530 = x_97479; invoke(t244530, NM(163), SITE(157549), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lay3 150094
Value w17446(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_98727 = c.fn->held_()[0]; const Value x_98703 = c.fn->held_()[1]; const double e_98728 = num(c.fn->held_()[2]); Box* wedge2_98736 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside12_98730 = c.fn->held_()[4]; const Value soft9_98726 = c.fn->held_()[5]; Box* pour_98742 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98743 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98745 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_98808 = c[0]; Value L3_98809 = c[1]; Value t248469 = c[2]; if (t248469.undef()) t248469 = l_98727; Value l12_98810 = t248469; 

if (less(l12_98810, l_98727, 1)) {
while ((less(lengthOf(L3_98809, SITE(161716)), Value(2.0), 1) && ({ Value t248472 = ({ const Value t248470 = L3_98809; ({ const Value t248471[] = {Value(function(w17448, "", 2, {x_98703}, 2)), Value((-9.0))}; invoke(t248470, NM(498), SITE(161717), t248471, uint32_t(2)); }); }); less(t248472, Value((e_98728 - num(l12_98810))), 1); }))) {
(void)({ const Value t248473 = L3_98809; ({ const Value t248474[] = {Value(1.0), Value(1.0)}; invoke(t248473, NM(318), SITE(161718), t248474, uint32_t(2)); }); });
}
}
Value W8_98812 = ({ const Value t248475 = L3_98809; ({ const Value t248476[] = {Value(function(w17449, "", 1, {x_98703}, 2))}; invoke(t248475, NM(16), SITE(161719), t248476, uint32_t(1)); }); }); double free4_98813 = ({ double t248479 = (e_98728 - num(l12_98810)); (t248479 - num(({ const Value t248477 = W8_98812; ({ const Value t248478[] = {Value(function(w17450, "", 2, {}, 2)), Value(0.0)}; invoke(t248477, NM(498), SITE(161720), t248478, uint32_t(2)); }); }))); }); double n3_98814 = (num(lengthOf(L3_98809, SITE(161721))) - 1.0);
Box* X_98815 = box(l12_98810);
(void)({ const Value t248480 = L3_98809; ({ const Value t248481[] = {Value(function(w17451, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_98736), 0), inside12_98730, Value(reinterpret_cast<uint64_t>(X_98815), 0), y2_98808, W8_98812, soft9_98726, x_98703, Value(n3_98814), Value(e_98728), Value(reinterpret_cast<uint64_t>(pour_98742), 0), Value(reinterpret_cast<uint64_t>(fuel2_98743), 0), Value(reinterpret_cast<uint64_t>(level2_98745), 0), Value(free4_98813), self}, 2))}; invoke(t248480, NM(21), SITE(161722), t248481, uint32_t(1)); }); });
return undefined;
}
// function 150190
Value w17467(const Call& c) { (void)c;   const Value soft9_98726 = c.fn->held_()[0]; const Value x_98703 = c.fn->held_()[1]; const double n3_98859 = num(c.fn->held_()[2]); const double x12_98855 = num(c.fn->held_()[3]); const double y2_98856 = num(c.fn->held_()[4]); Box* X_98861 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_98742 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98743 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98745 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_98857 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_98860 = num(c.fn->held_()[10]);  const Value t248591 = listOf(c[0]); Value s2_98870 = element(t248591, 0.0); Value c2_98871 = element(t248591, 3.0); Value sign4_98872 = element(t248591, 4.0); Value k_98873 = c[1]; 
(void)({ const Value t248593 = ({ const Value t248592 = c2_98871; truthy(t248592) ? t248592 : soft9_98726; }); set(x_98703, NM(25), t248593, SITE(161800)); t248593; });
if (equal(k_98873, Value(n3_98859))) {
{
(void)({ const Value t248594 = TX(9); set(x_98703, NM(28), t248594, SITE(161801)); t248594; });
(void)({ const Value t248595 = x_98703; ({ const Value t248596[] = {s2_98870, Value(x12_98855), Value(y2_98856)}; invoke(t248595, NM(29), SITE(161802), t248596, uint32_t(3)); }); });
if (truthy(({ const Value t248597 = sign4_98872; !truthy(t248597) ? t248597 : s2_98870; }))) {
(void)({ const Value t248598[] = {Value(((x12_98855 - num(get(({ const Value t248599 = x_98703; ({ const Value t248600[] = {s2_98870}; invoke(t248599, NM(26), SITE(161803), t248600, uint32_t(1)); }); }), NM(27), SITE(161804)))) - 15.0)), Value(y2_98856)}; call(sign4_98872, undefined, t248598, uint32_t(2)); });
}
(void)({ const Value t248601 = TX(12); set(x_98703, NM(28), t248601, SITE(161805)); t248601; });
}
} else {
{
if (truthy(({ const Value t248602 = sign4_98872; !truthy(t248602) ? t248602 : s2_98870; }))) {
(void)({ const Value t248603[] = {X_98861->v, Value(y2_98856)}; call(sign4_98872, undefined, t248603, uint32_t(2)); });
}
if (truthy(({ const Value t248604 = pour_98742->v; !truthy(t248604) ? t248604 : Value(equal(s2_98870, fuel2_98743->v)); }))) {
{
(void)({ const Value t248605[] = {X_98861->v, Value(y2_98856)}; call(level2_98745->v, undefined, t248605, uint32_t(2)); });
(void)({ const Value t248606 = TX(14305); set(x_98703, NM(25), t248606, SITE(161806)); t248606; });
}
}
(void)({ const Value t248607 = x_98703; ({ const Value t248608[] = {s2_98870, ({ Value t248609 = X_98861->v; add(t248609, Value((truthy(sign4_98872) ? 15.0 : 0.0))); }), Value(y2_98856)}; invoke(t248607, NM(29), SITE(161807), t248608, uint32_t(3)); }); });
}
}
(void)(X_98861->v = ({ Value t248610 = X_98861->v; add(t248610, add(f17460(element(L3_98857->v, k_98873), x_98703), Value(gap3_98860))); }));
return undefined;
}
// function 150903
Value w17541(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_99097 = c[0]; 
return Value(({ Value t249326 = get(h4_99097, NM(96), SITE(162399)); less(t249326, get(self, NM(830), SITE(162400)), 1); }));
}
// none 151599
Value w17572(const Call& c) { (void)c;      
return TX(14413);
}
// log 151738
Value w17615(const Call& c) { (void)c;     Value x_99176 = c[0]; Value k_99177 = c[1]; 
return glue({TX(14577), (equal(k_99177, TX(7986)) ? TX(14578) : TX(14579))});
}
// tease 151844
Value w17646(const Call& c) { (void)c;      
return TX(14729);
}
// only 151886
Value w17659(const Call& c) { Globals& G = *now_; (void)c;     Value x_99217 = c[0]; 
return ({ const Value t249417 = ({ const Value t249416[] = {x_99217}; call(G.know_4582, undefined, t249416, uint32_t(1)); }); !truthy(t249417) ? t249417 : Value(equal(get(get(x_99217, NM(217), SITE(162527)), NM(3865), SITE(162528)), TX(2453))); });
}
// then 151982
Value w17695(const Call& c) { (void)c;     Value x_99243 = c[0]; Value k_99244 = c[1]; 
return (equal(k_99244, TX(14870)) ? listed({listed({TX(1392), TX(14874)}), listed({TX(2), TX(14875)}), listed({TX(2), TX(14876)}), listed({TX(2453), TX(14877), TX(14539)}), listed({TX(1392), TX(14878)}), listed({TX(2), TX(14879)}), listed({TX(2453), TX(14721), TX(14539)})}) : listed({listed({TX(2453), TX(14603), TX(162)}), listed({TX(1392), TX(14880)}), listed({TX(2), TX(14881)})}));
}
// log 152104
Value w17728(const Call& c) { (void)c;      
return TX(15031);
}
// foreign 152775
Value w17860(const Call& c) { (void)c;     Value e_99445 = c[0]; Value car3_99446 = c[1]; 
return Value(!!truthy(({ const Value t249623 = ({ const Value t249622 = get(car3_99446, NM(1952), SITE(162826)); truthy(t249622) ? t249622 : ({ Value t249620; t249620 = ({ const Value t249621 = e_99445; if (t249621.none()) goto L249619; get(t249621, NM(60), SITE(162827)); }); L249619: t249620; }); }); truthy(t249623) ? t249623 : Value(!less(get(car3_99446, NM(49), SITE(162828)), Value(0.0), 3)); })));
}
// flatK 153030
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99545 = c[0]; Value e_99546 = c[1]; Value i_99547 = c[2]; Value dist_99548 = c[3]; 
return (truthy(({ const Value t249803[] = {s2_99545, e_99546, dist_99548}; call(G.flat8_4709, undefined, t249803, uint32_t(3)); })) ? ({ const Value t249802[] = {i_99547}; call(G.shortK_4707, undefined, t249802, uint32_t(1)); }) : Value(1.0));
}
// learn 153166
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99629 = c[0]; Value k_99630 = c[1]; 
if (!truthy(get(car3_99629, NM(1952), SITE(163051)))) {
(void)({ const Value t249962 = ({ const Value t249957[] = {({ const Value t249958[] = {({ Value t249961 = ({ const Value t249959 = get(car3_99629, NM(1973), SITE(163052)); truthy(t249959) ? t249959 : Value(0.0); }); add(t249961, Value(((100.0 - num(({ const Value t249960 = get(car3_99629, NM(1973), SITE(163053)); truthy(t249960) ? t249960 : Value(0.0); }))) * num(k_99630)))); }), Value(0.0), Value(100.0)}; call(G.clamp29_4600, undefined, t249958, uint32_t(3)); })}; call(G.r2_4601, undefined, t249957, uint32_t(1)); }); set(car3_99629, NM(1973), t249962, SITE(163054)); t249962; });
}
return undefined;
}
// few 153530
Value w18006(const Call& c) { (void)c;     Value s2_99703 = c[0]; Value t250111 = c[1]; if (t250111.undef()) t250111 = Value(4.0); Value n3_99704 = t250111; 
return made(SHAPE(2468), {TX(3175), n3_99704, glue({TX(15373), n3_99704, TX(15374)})});
}
// b 153601
Value w18035(const Call& c) { Globals& G = *now_; (void)c;     Value r_99735 = c[0]; 
return listed({add(TX(15394), ({ const Value t250157[] = {r_99735}; call(G.him_4675, undefined, t250157, uint32_t(1)); })), TX(15395)});
}
// function 153616
Value w18085(const Call& c) { (void)c;     Value x_99765 = c[0]; 
return Value(!truthy(get(x_99765, NM(1877), SITE(163268))));
}
// tyres 153995
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99897 = c[0]; Value id_99898 = c[1]; Value kind3_99899 = c[2]; 
(void)({ const Value t250690[] = {s2_99897}; call(G.free2_4792, undefined, t250690, uint32_t(1)); });
Value c2_99900 = ({ const Value t250691[] = {s2_99897, id_99898}; call(G.own7_4719, undefined, t250691, uint32_t(2)); }); Value t_99901 = element(G.TYRES2_4634, kind3_99899); Value p_99902 = ({ const Value t250692[] = {get(c2_99900, NM(110), SITE(163617)), kind3_99899, get(get(c2_99900, NM(531), SITE(163618)), NM(299), SITE(163619))}; call(G.tyrePrice_4797, undefined, t250692, uint32_t(3)); });
(void)({ const Value t250693[] = {({ const Value t250697 = c2_99900; !truthy(t250697) ? t250697 : ({ const Value t250695 = ({ const Value t250694[] = {get(c2_99900, NM(110), SITE(163620))}; call(G.kindsFor_4636, undefined, t250694, uint32_t(1)); }); ({ const Value t250696[] = {kind3_99899}; invoke(t250695, NM(277), SITE(163621), t250696, uint32_t(1)); }); }); }), TX(15495)}; call(G.need2_4791, undefined, t250693, uint32_t(2)); });
(void)({ const Value t250698[] = {s2_99897, p_99902}; call(G.cash_4794, undefined, t250698, uint32_t(2)); });
(void)f4981(s2_99897, Value((-num(p_99902))), TX(3094));
if (less(get(get(c2_99900, NM(1696), SITE(163622)), NM(12), SITE(163623)), Value(12.0), 1)) {
(void)({ const Value t250702 = ({ const Value t250700 = ({ Arr* t250699 = array(2); spread(t250699, get(c2_99900, NM(870), SITE(163624))); t250699->push(get(c2_99900, NM(1696), SITE(163625))); Value{t250699}; }); ({ const Value t250701[] = {Value((-2.0))}; invoke(t250700, NM(211), SITE(163626), t250701, uint32_t(1)); }); }); set(c2_99900, NM(870), t250702, SITE(163627)); t250702; });
}
(void)({ const Value t250703 = made(SHAPE(753), {kind3_99899, Value(100.0)}); set(c2_99900, NM(1696), t250703, SITE(163628)); t250703; });
return undefined;
}
// ask 154415
Value w18182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100025 = c[0]; Value k_100026 = c[1]; Value what_100027 = c[2]; 
(void)({ const Value t251294[] = {s2_100025}; call(G.free2_4792, undefined, t251294, uint32_t(1)); });
Value g_100028 = ({ Value t251295 = get(s2_100025, NM(1935), SITE(164054)); element(t251295, num(k_100026)); });
(void)({ const Value t251296[] = {g_100028, TX(15606)}; call(G.need2_4791, undefined, t251296, uint32_t(2)); });
Value r_100029 = ({ Value t251297 = G.RIVALS_4668; element(t251297, get(g_100028, NM(1757), SITE(164055))); }); Value m3_100030 = ({ Value t251298 = get(s2_100025, NM(1951), SITE(164056)); element(t251298, get(g_100028, NM(1757), SITE(164057))); });
(void)({ const Value t251299[] = {Value(less(get(g_100028, NM(1964), SITE(164058)), Value(2.0), 0)), TX(15607)}; call(G.need2_4791, undefined, t251299, uint32_t(2)); });
({ const Value t251300 = g_100028; const Value t251302 = get(t251300, NM(1964), SITE(164059)); const double t251303 = (num(t251302) + 1.0); set(t251300, NM(1964), Value(t251303), SITE(164060)); t251303; });
if (equal(what_100027, TX(2750))) {
{
if (truthy(({ const Value t251304[] = {s2_100025, Value((less(get(m3_100030, NM(2042), SITE(164061)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4611, undefined, t251304, uint32_t(2)); }))) {
(void)({ const Value t251306 = ({ const Value t251305[] = {add(get(g_100028, NM(932), SITE(164062)), Value(0.1))}; call(G.r2_4601, undefined, t251305, uint32_t(1)); }); set(g_100028, NM(932), t251306, SITE(164063)); t251306; });
} else {
if (truthy(({ const Value t251307[] = {s2_100025, Value(0.4)}; call(G.hit_4611, undefined, t251307, uint32_t(2)); }))) {
{
(void)({ const Value t251308 = get(s2_100025, NM(1935), SITE(164064)); ({ const Value t251309[] = {Value(num(k_100026)), Value(1.0)}; invoke(t251308, NM(318), SITE(164065), t251309, uint32_t(2)); }); });
(void)({ const Value t251310[] = {s2_100025, ({ const Value t251311[] = {s2_100025, TX(15608), listed({glue({TX(15609), get(r_100029, NM(115), SITE(164066)), TX(15610), ({ const Value t251312[] = {({ const Value t251313[] = {r_100029}; call(G.he_4676, undefined, t251313, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251312, uint32_t(1)); }), TX(15611), ({ const Value t251314[] = {r_100029}; call(G.he_4676, undefined, t251314, uint32_t(1)); }), TX(15612)}), glue({TX(15609), get(r_100029, NM(115), SITE(164067)), TX(15610), ({ const Value t251315[] = {({ const Value t251316[] = {r_100029}; call(G.he_4676, undefined, t251316, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251315, uint32_t(1)); }), TX(15613), ({ const Value t251317[] = {r_100029}; call(G.he_4676, undefined, t251317, uint32_t(1)); }), TX(15614)}), glue({get(r_100029, NM(115), SITE(164068)), TX(15615)}), glue({TX(15616), get(r_100029, NM(115), SITE(164069)), TX(15617)}), glue({get(r_100029, NM(115), SITE(164070)), TX(15618)}), glue({TX(15619), get(r_100029, NM(115), SITE(164071)), TX(15620), ({ const Value t251318[] = {r_100029}; call(G.he_4676, undefined, t251318, uint32_t(1)); }), TX(15621)}), glue({get(r_100029, NM(115), SITE(164072)), TX(15622)})})}; call(G.say2_4613, undefined, t251311, uint32_t(3)); })}; call(G.note_4681, undefined, t251310, uint32_t(2)); });
}
} else {
(void)({ const Value t251319 = TX(15623); set(g_100028, NM(1186), t251319, SITE(164073)); t251319; });
}
}
}
} else {
{
(void)({ const Value t251320[] = {Value(({ double t251321 = (num(get(g_100028, NM(2067), SITE(164074))) * 2.0); less(Value(t251321), get(m3_100030, NM(2019), SITE(164075)), 2); })), TX(15624)}; call(G.need2_4791, undefined, t251320, uint32_t(2)); });
if (truthy(({ const Value t251322[] = {s2_100025, Value((less(get(m3_100030, NM(2042), SITE(164076)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4611, undefined, t251322, uint32_t(2)); }))) {
{
(void)({ const Value t251323 = g_100028; const Value t251325 = get(t251323, NM(2067), SITE(164077)); const double t251326 = (num(t251325) * 2.0); set(t251323, NM(2067), Value(t251326), SITE(164078)); t251326; });
}
} else {
(void)({ const Value t251327 = TX(15625); set(g_100028, NM(1186), t251327, SITE(164079)); t251327; });
}
}
}
return undefined;
}
// no 154435
Value w18183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100031 = c[0]; Value k_100032 = c[1]; 
(void)({ const Value t251328[] = {s2_100031}; call(G.free2_4792, undefined, t251328, uint32_t(1)); });
Value g_100033 = ({ Value t251329 = get(s2_100031, NM(1935), SITE(164080)); element(t251329, num(k_100032)); });
(void)({ const Value t251330[] = {g_100033, TX(15606)}; call(G.need2_4791, undefined, t251330, uint32_t(2)); });
(void)({ const Value t251331 = get(s2_100031, NM(1935), SITE(164081)); ({ const Value t251332[] = {Value(num(k_100032)), Value(1.0)}; invoke(t251331, NM(318), SITE(164082), t251332, uint32_t(2)); }); });
if (less(get(({ Value t251333 = get(s2_100031, NM(1951), SITE(164083)); element(t251333, get(g_100033, NM(1757), SITE(164084))); }), NM(2042), SITE(164085)), Value(2.0), 1)) {
(void)({ const Value t251334 = ({ Value t251338 = get(s2_100031, NM(1951), SITE(164086)); element(t251338, get(g_100033, NM(1757), SITE(164087))); }); const Value t251336 = get(t251334, NM(2042), SITE(164088)); const Value t251337 = add(t251336, Value(1.0)); set(t251334, NM(2042), t251337, SITE(164089)); t251337; });
}
return undefined;
}
// garage 155780
Value w18342(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100364 = c[0]; Value id_100365 = c[1]; 
Value g_100366 = Value(array());
if ((looseEqual(id_100365, null) || !truthy(({ const Value t252442[] = {s2_100364, id_100365}; call(G.own7_4719, undefined, t252442, uint32_t(2)); })))) {
{
for (Walk t252443(get(s2_100364, NM(1391), SITE(165187))); t252443.next();) { Value c3_100376 = t252443.now();
(void)({ const Value t252444 = g_100366; ({ const Value t252445[] = {made(SHAPE(2524), {TX(2525), get(c3_100376, NM(110), SITE(165188)), ({ const Value t252446[] = {s2_100364, c3_100376}; call(G.asLeft_4867, undefined, t252446, uint32_t(2)); }), ({ const Value t252447[] = {get(c3_100376, NM(110), SITE(165189))}; call(G.ours2_4624, undefined, t252447, uint32_t(1)); }), ({ const Value t252448[] = {c3_100376}; call(G.coatOf_4694, undefined, t252448, uint32_t(1)); }), (({ Value t252453 = get(c3_100376, NM(924), SITE(165202)); less(t252453, ({ const Value t252452[] = {s2_100364}; call(G.stamp2_4718, undefined, t252452, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t252450 = ({ const Value t252449 = get(c3_100376, NM(1838), SITE(165190)); !truthy(t252449) ? t252449 : Value(!truthy(get(c3_100376, NM(1450), SITE(165191)))); }); !truthy(t252450) ? t252450 : Value(!truthy(get(c3_100376, NM(1501), SITE(165192)))); })) ? TX(15945) : TX(3638)) : (truthy(get(c3_100376, NM(1915), SITE(165201))) ? TX(3639) : (truthy(get(c3_100376, NM(1929), SITE(165200))) ? ((less(get(c3_100376, NM(1840), SITE(165193)), Value(0.0), 1) && less(get(c3_100376, NM(1847), SITE(165194)), Value(0.0), 1)) ? TX(15946) : TX(15947)) : glue({get(({ Value t252451 = G.CARS4_4615; element(t252451, get(c3_100376, NM(110), SITE(165195))); }), NM(395), SITE(165196)), TX(2762), (truthy(get(c3_100376, NM(1450), SITE(165199))) ? glue({get(c3_100376, NM(1450), SITE(165197)), TX(3460), (less(get(c3_100376, NM(1450), SITE(165198)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(15948)), TX(15949)})))), listed({({ const Value t252454[] = {TX(15950), (equal(({ Value t252456; t252456 = ({ const Value t252457 = get(c3_100376, NM(1915), SITE(165205)); if (t252457.none()) goto L252455; get(t252457, NM(85), SITE(165206)); }); L252455: t252456; }), TX(2742)) ? listed({TX(1110), Value(toStr(get(c3_100376, NM(49), SITE(165203))))}) : listed({TX(192), get(c3_100376, NM(49), SITE(165204))}))}; call(G.go_4862, undefined, t252454, uint32_t(2)); })})})}; invoke(t252444, NM(2), SITE(165207), t252445, uint32_t(1)); }); });
}
(void)({ const Value t252458 = g_100366; ({ const Value t252459[] = {made(SHAPE(2525), {Value(1.0), TX(15951), ({ const Value t252468 = ({ const Value t252466 = ({ const Value t252464 = ({ const Value t252462 = ({ const Value t252460 = global(NM(50), SITE(165208)); ({ const Value t252461[] = {G.GEAR_4720}; invoke(t252460, NM(442), SITE(165209), t252461, uint32_t(1)); }); }); ({ const Value t252463[] = {Value(function(w18343, "", 1, {s2_100364}, 2))}; invoke(t252462, NM(52), SITE(165210), t252463, uint32_t(1)); }); }); ({ const Value t252465[] = {Value(function(w18344, "", 1, {}, 2))}; invoke(t252464, NM(16), SITE(165211), t252465, uint32_t(1)); }); }); ({ const Value t252467[] = {TX(2680)}; invoke(t252466, NM(17), SITE(165212), t252467, uint32_t(1)); }); }); truthy(t252468) ? t252468 : TX(15952); }), ({ const Value t252473 = ({ const Value t252471 = ({ const Value t252469 = global(NM(50), SITE(165213)); ({ const Value t252470[] = {G.GEAR_4720}; invoke(t252469, NM(442), SITE(165214), t252470, uint32_t(1)); }); }); ({ const Value t252472[] = {Value(function(w18345, "", 1, {s2_100364}, 2))}; invoke(t252471, NM(52), SITE(165215), t252472, uint32_t(1)); }); }); ({ const Value t252474[] = {Value(function(w18346, "", 1, {}, 2))}; invoke(t252473, NM(16), SITE(165216), t252474, uint32_t(1)); }); })})}; invoke(t252458, NM(2), SITE(165217), t252459, uint32_t(1)); }); });
(void)({ const Value t252475 = g_100366; ({ Arr* t252476 = array(1); spread(t252476, ({ const Value t252477 = G.W7_4870; ({ const Value t252478[] = {s2_100364}; invoke(t252477, NM(870), SITE(165218), t252478, uint32_t(1)); }); })); const Value t252476r = invoke(t252475, NM(2), SITE(165219), t252476->a, uint32_t(t252476->n)); keep(t252476); t252476r; }); });
if (!truthy(lengthOf(get(s2_100364, NM(1391), SITE(165220)), SITE(165221)))) {
(void)({ const Value t252479 = g_100366; ({ const Value t252480[] = {made(SHAPE(708), {TX(15953), TX(15954), listed({({ const Value t252481[] = {TX(15795), listed({TX(3634)})}; call(G.go_4862, undefined, t252481, uint32_t(2)); })})})}; invoke(t252479, NM(974), SITE(165222), t252480, uint32_t(1)); }); });
}
return made(SHAPE(2526), {TX(192), TX(15955), g_100366, G.SCREENS_4864});
}
}
if (truthy(get(({ const Value t252482[] = {s2_100364, id_100365}; call(G.own7_4719, undefined, t252482, uint32_t(2)); }), NM(1929), SITE(165223)))) {
return ({ const Value t252483 = G.W7_4870; ({ const Value t252484[] = {s2_100364, ({ const Value t252485[] = {s2_100364, id_100365}; call(G.own7_4719, undefined, t252485, uint32_t(2)); })}; invoke(t252483, NM(1906), SITE(165224), t252484, uint32_t(2)); }); });
}
if (equal(({ Value t252487; t252487 = ({ const Value t252489 = get(({ const Value t252488[] = {s2_100364, id_100365}; call(G.own7_4719, undefined, t252488, uint32_t(2)); }), NM(1915), SITE(165225)); if (t252489.none()) goto L252486; get(t252489, NM(85), SITE(165226)); }); L252486: t252487; }), TX(2742))) {
return ({ const Value t252490 = G.W7_4870; ({ const Value t252491[] = {s2_100364, Value(toStr(id_100365))}; invoke(t252490, NM(1905), SITE(165227), t252491, uint32_t(2)); }); });
}
Value c2_100367 = ({ const Value t252492[] = {s2_100364, id_100365}; call(G.own7_4719, undefined, t252492, uint32_t(2)); }); Value k_100368 = ({ Value t252493 = G.CARS4_4615; element(t252493, get(c2_100367, NM(110), SITE(165228))); }); Value heard_100369 = ({ const Value t252494 = get(c2_100367, NM(1912), SITE(165229)); ({ const Value t252495[] = {Value(function(w18347, "", 1, {}, 2))}; invoke(t252494, NM(52), SITE(165230), t252495, uint32_t(1)); }); }); bool away3_100370 = ({ Value t252497 = get(c2_100367, NM(924), SITE(165231)); less(t252497, ({ const Value t252496[] = {s2_100364}; call(G.stamp2_4718, undefined, t252496, uint32_t(1)); }), 1); }); Value gone2_100371 = (away3_100370 ? ({ const Value t252498[] = {s2_100364, c2_100367}; call(G.whoHas_4868, undefined, t252498, uint32_t(2)); }) : (truthy(get(c2_100367, NM(1915), SITE(165232))) ? TX(3295) : TX(2))); Value jobs_100372 = ({ const Value t252504 = ({ Arr* t252499 = array(8); spread(t252499, ({ const Value t252502 = ({ const Value t252500 = heard_100369; ({ const Value t252501[] = {Value(function(w18348, "", 1, {}, 2))}; invoke(t252500, NM(52), SITE(165233), t252501, uint32_t(1)); }); }); ({ const Value t252503[] = {Value(function(w18349, "", 1, {}, 2))}; invoke(t252502, NM(16), SITE(165234), t252503, uint32_t(1)); }); })); t252499->push(TX(3202)); t252499->push(TX(3193)); t252499->push(TX(3192)); t252499->push(TX(51)); t252499->push(TX(2728)); spread(t252499, (truthy(get(k_100368, NM(1918), SITE(165235))) ? listed({TX(2726)}) : Value(array()))); spread(t252499, (less(get(c2_100367, NM(6), SITE(165236)), Value(80.0), 0) ? listed({TX(1446)}) : Value(array()))); Value{t252499}; }); ({ const Value t252505[] = {Value(function(w18350, "", 1, {c2_100367, k_100368}, 2))}; invoke(t252504, NM(52), SITE(165237), t252505, uint32_t(1)); }); });
(void)({ const Value t252506 = g_100366; ({ const Value t252507[] = {made(SHAPE(708), {TX(15898), (truthy(lengthOf(heard_100369, SITE(165241))) ? ({ const Value t252510 = ({ const Value t252508 = heard_100369; ({ const Value t252509[] = {Value(function(w18351, "", 1, {s2_100364, c2_100367}, 2))}; invoke(t252508, NM(16), SITE(165238), t252509, uint32_t(1)); }); }); ({ const Value t252511[] = {TX(197)}; invoke(t252510, NM(17), SITE(165239), t252511, uint32_t(1)); }); }) : (truthy(get(c2_100367, NM(1924), SITE(165240))) ? TX(15956) : TX(15957))), listed({({ const Value t252512[] = {TX(15958), listed({TX(178), get(c2_100367, NM(49), SITE(165242))}), made(SHAPE(714), {Value(1.0), (less(({ const Value t252513 = get(c2_100367, NM(1973), SITE(165243)); truthy(t252513) ? t252513 : Value(0.0); }), Value(70.0), 3) ? TX(15959) : TX(15960)), gone2_100371})}; call(G.ch_4861, undefined, t252512, uint32_t(3)); }), ({ const Value t252514[] = {TX(15961), listed({TX(2385), get(c2_100367, NM(49), SITE(165244)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(15962), gone2_100371})}; call(G.ch_4861, undefined, t252514, uint32_t(3)); }), ({ const Value t252515[] = {TX(15963), listed({TX(2385), get(c2_100367, NM(49), SITE(165245)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15964), gone2_100371})}; call(G.ch_4861, undefined, t252515, uint32_t(3)); }), ({ const Value t252516[] = {TX(2902), listed({TX(2733), get(c2_100367, NM(49), SITE(165246))}), made(SHAPE(716), {Value(200.0), Value(1.0), glue({TX(15965), (truthy(get(k_100368, NM(1918), SITE(165247))) ? TX(15966) : TX(15967)), TX(15968)}), (truthy(({ const Value t252517[] = {s2_100364, c2_100367}; call(G.ready6_4716, undefined, t252517, uint32_t(2)); })) ? TX(2) : (away3_100370 ? gone2_100371 : TX(3093)))})}; call(G.ch_4861, undefined, t252516, uint32_t(3)); })})})}; invoke(t252506, NM(2), SITE(165248), t252507, uint32_t(1)); }); });
if (truthy(({ const Value t252520 = ({ const Value t252518[] = {s2_100364, c2_100367}; call(G.ready6_4716, undefined, t252518, uint32_t(2)); }); !truthy(t252520) ? t252520 : ({ const Value t252519[] = {get(c2_100367, NM(110), SITE(165249))}; call(G.roadable_4691, undefined, t252519, uint32_t(1)); }); }))) {
(void)({ const Value t252521 = g_100366; ({ const Value t252522[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2527), {TX(2900), listed({TX(2787), get(c2_100367, NM(49), SITE(165250))}), (less(get(c2_100367, NM(1501), SITE(165252)), Value(800.0), 0) ? glue({TX(15969), ({ const Value t252523[] = {get(c2_100367, NM(110), SITE(165251)), TX(3208), TX(3209)}; call(G.by2_4632, undefined, t252523, uint32_t(3)); }), TX(15970)}) : TX(15971))})})})}; invoke(t252521, NM(2), SITE(165253), t252522, uint32_t(1)); }); });
}
if (truthy(get(c2_100367, NM(1915), SITE(165254)))) {
(void)({ const Value t252524 = g_100366; ({ const Value t252525[] = {made(SHAPE(708), {TX(2873), glue({get(({ const Value t252526[] = {get(get(c2_100367, NM(1915), SITE(165255)), NM(85), SITE(165256)), get(c2_100367, NM(110), SITE(165257))}; call(G.jobOf_4648, undefined, t252526, uint32_t(2)); }), NM(64), SITE(165258)), TX(2762), get(get(c2_100367, NM(1915), SITE(165259)), NM(12), SITE(165260)), TX(2948), (less(get(get(c2_100367, NM(1915), SITE(165261)), NM(12), SITE(165262)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), listed({({ const Value t252527[] = {TX(2864), listed({TX(2865), get(c2_100367, NM(49), SITE(165263))}), made(SHAPE(2528), {Value(1.0)})}; call(G.ch_4861, undefined, t252527, uint32_t(3)); })})})}; invoke(t252524, NM(2), SITE(165264), t252525, uint32_t(1)); }); });
}
(void)({ const Value t252528 = g_100366; ({ Arr* t252529 = array(1); spread(t252529, ({ const Value t252530 = G.W7_4870; ({ const Value t252531[] = {s2_100364, c2_100367}; invoke(t252530, NM(861), SITE(165265), t252531, uint32_t(2)); }); })); const Value t252529r = invoke(t252528, NM(2), SITE(165266), t252529->a, uint32_t(t252529->n)); keep(t252529); t252529r; }); });
for (Walk t252532(jobs_100372); t252532.next();) { Value j_100386 = t252532.now();
{
Value w_100387 = ({ const Value t252537 = ({ const Value t252535 = ({ const Value t252533 = global(NM(50), SITE(165267)); ({ const Value t252534[] = {G.HANDS_4649}; invoke(t252533, NM(442), SITE(165268), t252534, uint32_t(1)); }); }); ({ const Value t252536[] = {Value(function(w18352, "", 1, {s2_100364, c2_100367, j_100386}, 2))}; invoke(t252535, NM(16), SITE(165269), t252536, uint32_t(1)); }); }); ({ const Value t252538[] = {Value(function(w18353, "", 1, {}, 2))}; invoke(t252537, NM(52), SITE(165270), t252538, uint32_t(1)); }); });
(void)({ const Value t252539 = g_100366; ({ const Value t252540[] = {made(SHAPE(2529), {Value(1.0), glue({TX(15972), ({ const Value t252541[] = {({ const Value t252542 = global(NM(14), SITE(165271)); ({ Arr* t252543 = array(1); spread(t252543, ({ const Value t252544 = w_100387; ({ const Value t252545[] = {Value(function(w18354, "", 1, {}, 2))}; invoke(t252544, NM(16), SITE(165272), t252545, uint32_t(1)); }); })); const Value t252543r = invoke(t252542, NM(287), SITE(165273), t252543->a, uint32_t(t252543->n)); keep(t252543); t252543r; }); })}; call(G.money_4604, undefined, t252541, uint32_t(1)); })}), get(({ const Value t252546[] = {j_100386, get(c2_100367, NM(110), SITE(165274))}; call(G.jobOf_4648, undefined, t252546, uint32_t(2)); }), NM(64), SITE(165275)), glue({(truthy(element(G.JOBS_4785, j_100386)) ? get(({ const Value t252547[] = {j_100386, get(c2_100367, NM(110), SITE(165276))}; call(G.jobOf_4648, undefined, t252547, uint32_t(2)); }), NM(1684), SITE(165277)) : ({ const Value t252552 = ({ const Value t252550 = listed({get(({ const Value t252548[] = {j_100386, get(c2_100367, NM(110), SITE(165278))}; call(G.faultOf_4647, undefined, t252548, uint32_t(2)); }), NM(128), SITE(165279)), get(({ const Value t252549[] = {j_100386, get(c2_100367, NM(110), SITE(165280))}; call(G.faultOf_4647, undefined, t252549, uint32_t(2)); }), NM(1684), SITE(165281))}); ({ const Value t252551[] = {global(NM(501), SITE(165282))}; invoke(t252550, NM(52), SITE(165283), t252551, uint32_t(1)); }); }); ({ const Value t252553[] = {TX(197)}; invoke(t252552, NM(17), SITE(165284), t252553, uint32_t(1)); }); })), (({ Value t252558 = ({ const Value t252554 = global(NM(14), SITE(165285)); ({ Arr* t252555 = array(1); spread(t252555, ({ const Value t252556 = w_100387; ({ const Value t252557[] = {Value(function(w18355, "", 1, {}, 2))}; invoke(t252556, NM(16), SITE(165286), t252557, uint32_t(1)); }); })); const Value t252555r = invoke(t252554, NM(287), SITE(165287), t252555->a, uint32_t(t252555->n)); keep(t252555); t252555r; }); }); less(t252558, Value(f4985(c2_100367)), 1); }) ? TX(15973) : TX(2))}), ({ const Value t252559 = w_100387; ({ const Value t252560[] = {Value(function(w18356, "", 1, {c2_100367, j_100386}, 2))}; invoke(t252559, NM(16), SITE(165288), t252560, uint32_t(1)); }); })})}; invoke(t252539, NM(2), SITE(165289), t252540, uint32_t(1)); }); });
}
}
(void)({ const Value t252561 = g_100366; ({ const Value t252562[] = {made(SHAPE(2529), {Value(1.0), glue({Value(Jround(num(get(get(c2_100367, NM(1696), SITE(165290)), NM(12), SITE(165291))))), TX(15974)}), TX(2692), glue({({ const Value t252563[] = {get(c2_100367, NM(110), SITE(165292)), get(get(c2_100367, NM(1696), SITE(165293)), NM(56), SITE(165294))}; call(G.tyreName_4635, undefined, t252563, uint32_t(2)); }), TX(2801)}), ({ Arr* t252564 = array(2); spread(t252564, ({ const Value t252565 = get(c2_100367, NM(870), SITE(165295)); ({ const Value t252566[] = {Value(function(w18357, "", 2, {c2_100367}, 2))}; invoke(t252565, NM(16), SITE(165296), t252566, uint32_t(1)); }); })); spread(t252564, ({ const Value t252568 = ({ const Value t252567[] = {get(c2_100367, NM(110), SITE(165297))}; call(G.kindsFor_4636, undefined, t252567, uint32_t(1)); }); ({ const Value t252569[] = {Value(function(w18358, "", 1, {c2_100367}, 2))}; invoke(t252568, NM(16), SITE(165298), t252569, uint32_t(1)); }); })); Value{t252564}; })})}; invoke(t252561, NM(2), SITE(165299), t252562, uint32_t(1)); }); });
{
Value l_100397 = ({ const Value t252570[] = {get(c2_100367, NM(110), SITE(165300))}; call(G.hornsFor_4733, undefined, t252570, uint32_t(1)); }); Value now5_100398 = ({ const Value t252571[] = {({ const Value t252572[] = {c2_100367}; call(G.hornOf_4732, undefined, t252572, uint32_t(1)); })}; call(G.hornAt_4731, undefined, t252571, uint32_t(1)); }); Value off3_100399 = gone2_100371;
if (truthy(lengthOf(l_100397, SITE(165301)))) {
(void)({ const Value t252573 = g_100366; ({ const Value t252574[] = {made(SHAPE(2529), {Value(1.0), (truthy(now5_100398) ? get(now5_100398, NM(64), SITE(165302)) : get(({ const Value t252575[] = {get(c2_100367, NM(110), SITE(165303))}; call(G.builtHorn_4734, undefined, t252575, uint32_t(1)); }), NM(64), SITE(165304))), TX(15975), (truthy(now5_100398) ? get(now5_100398, NM(476), SITE(165305)) : get(({ const Value t252576[] = {get(c2_100367, NM(110), SITE(165306))}; call(G.builtHorn_4734, undefined, t252576, uint32_t(1)); }), NM(37), SITE(165307))), ({ Arr* t252577 = array(2); spread(t252577, (truthy(now5_100398) ? listed({({ const Value t252578[] = {glue({TX(15976), ({ const Value t252579[] = {get(now5_100398, NM(64), SITE(165308))}; call(G.low6_4679, undefined, t252579, uint32_t(1)); })}), listed({TX(15977), get(c2_100367, NM(49), SITE(165309))}), made(SHAPE(2530), {get(now5_100398, NM(115), SITE(165310)), TX(15978), off3_100399})}; call(G.ch_4861, undefined, t252578, uint32_t(3)); })}) : Value(array()))); spread(t252577, ({ const Value t252584 = ({ const Value t252582 = ({ const Value t252580 = l_100397; ({ const Value t252581[] = {Value(function(w18359, "", 1, {now5_100398}, 2))}; invoke(t252580, NM(52), SITE(165311), t252581, uint32_t(1)); }); }); ({ const Value t252583[] = {Value(function(w18360, "", 2, {s2_100364}, 2))}; invoke(t252582, NM(67), SITE(165312), t252583, uint32_t(1)); }); }); ({ const Value t252585[] = {Value(function(w18361, "", 1, {s2_100364, c2_100367, off3_100399}, 2))}; invoke(t252584, NM(16), SITE(165313), t252585, uint32_t(1)); }); })); Value{t252577}; })})}; invoke(t252573, NM(2), SITE(165314), t252574, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_100367, NM(1952), SITE(165315)))) {
(void)({ const Value t252586 = g_100366; ({ const Value t252587[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(15979), listed({TX(4183), get(c2_100367, NM(49), SITE(165316))}), glue({TX(15980), get(({ const Value t252588[] = {get(c2_100367, NM(110), SITE(165317)), ({ const Value t252589[] = {c2_100367}; call(G.coatOf_4694, undefined, t252589, uint32_t(1)); })}; call(G.paintOf2_1263, undefined, t252588, uint32_t(2)); }), NM(115), SITE(165318)), TX(15981), ({ const Value t252590[] = {({ const Value t252591[] = {get(c2_100367, NM(110), SITE(165319)), TX(1341)}; call(G.sprayPrice_4695, undefined, t252591, uint32_t(2)); })}; call(G.money_4604, undefined, t252590, uint32_t(1)); }), TX(2801)}), gone2_100371})})})}; invoke(t252586, NM(2), SITE(165320), t252587, uint32_t(1)); }); });
}
(void)({ const Value t252592 = g_100366; ({ const Value t252593[] = {made(SHAPE(2525), {Value(1.0), TX(15982), glue({(equal(get(c2_100367, NM(1922), SITE(165330)), Value(1.0)) ? ({ const Value t252594[] = {({ const Value t252604 = ({ Arr* t252595 = array(2); t252595->push(({ const Value t252596[] = {get(c2_100367, NM(110), SITE(165321)), (equal(({ const Value t252597[] = {get(c2_100367, NM(110), SITE(165322))}; call(G.bodyOf_89, undefined, t252597, uint32_t(1)); }), Value(12.0)) ? TX(15983) : TX(15984)), TX(15985)}; call(G.by2_4632, undefined, t252596, uint32_t(3)); })); spread(t252595, ({ const Value t252602 = ({ const Value t252600 = ({ const Value t252598 = global(NM(50), SITE(165323)); ({ const Value t252599[] = {G.PARTS2_4796}; invoke(t252598, NM(442), SITE(165324), t252599, uint32_t(1)); }); }); ({ const Value t252601[] = {Value(function(w18362, "", 1, {c2_100367}, 2))}; invoke(t252600, NM(52), SITE(165325), t252601, uint32_t(1)); }); }); ({ const Value t252603[] = {Value(function(w18363, "", 1, {}, 2))}; invoke(t252602, NM(16), SITE(165326), t252603, uint32_t(1)); }); })); Value{t252595}; }); ({ const Value t252605[] = {TX(2680)}; invoke(t252604, NM(17), SITE(165327), t252605, uint32_t(1)); }); })}; call(G.cap3_4678, undefined, t252594, uint32_t(1)); }) : glue({TX(15980), ({ const Value t252606[] = {({ const Value t252607[] = {get(c2_100367, NM(110), SITE(165328)), get(c2_100367, NM(1922), SITE(165329))}; call(G.finalName_4800, undefined, t252607, uint32_t(2)); })}; call(G.low6_4679, undefined, t252606, uint32_t(1)); })})), TX(2801), (truthy(get(c2_100367, NM(1923), SITE(165331))) ? TX(2) : TX(15986))}), ({ Arr* t252608 = array(3); spread(t252608, (!equal(get(k_100368, NM(56), SITE(165334)), TX(1159)) ? ({ const Value t252611 = ({ const Value t252609 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t252610[] = {Value(function(w18364, "", 1, {c2_100367}, 2))}; invoke(t252609, NM(52), SITE(165332), t252610, uint32_t(1)); }); }); ({ const Value t252612[] = {Value(function(w18365, "", 1, {c2_100367, gone2_100371}, 2))}; invoke(t252611, NM(472), SITE(165333), t252612, uint32_t(1)); }); }) : Value(array()))); spread(t252608, ({ const Value t252617 = ({ const Value t252615 = ({ const Value t252613 = global(NM(50), SITE(165335)); ({ const Value t252614[] = {G.PARTS2_4796}; invoke(t252613, NM(442), SITE(165336), t252614, uint32_t(1)); }); }); ({ const Value t252616[] = {Value(function(w18367, "", 1, {c2_100367}, 2))}; invoke(t252615, NM(52), SITE(165337), t252616, uint32_t(1)); }); }); ({ const Value t252618[] = {Value(function(w18368, "", 1, {c2_100367}, 2))}; invoke(t252617, NM(16), SITE(165338), t252618, uint32_t(1)); }); })); spread(t252608, (truthy(get(get(c2_100367, NM(531), SITE(165342)), NM(2051), SITE(165343))) ? listed({({ const Value t252619[] = {TX(15987), listed({TX(814), get(c2_100367, NM(49), SITE(165339))}), made(SHAPE(713), {Value(90.0), glue({Value(Jround(((num(({ const Value t252620 = get(c2_100367, NM(676), SITE(165340)); truthy(t252620) ? t252620 : Value(0.0); })) / 5.0) * 100.0))), TX(15988)}), (less(get(c2_100367, NM(676), SITE(165341)), Value(5.0), 3) ? TX(15511) : TX(2))})}; call(G.ch_4861, undefined, t252619, uint32_t(3)); })}) : Value(array()))); Value{t252608}; })})}; invoke(t252592, NM(2), SITE(165344), t252593, uint32_t(1)); }); });
(void)({ const Value t252621 = g_100366; ({ const Value t252622[] = {made(SHAPE(2525), {Value(1.0), TX(15989), (!truthy(get(c2_100367, NM(588), SITE(165358))) ? TX(15990) : (truthy(({ const Value t252626 = get(get(c2_100367, NM(588), SITE(165351)), NM(2340), SITE(165352)); truthy(t252626) ? t252626 : Value(((!truthy(get(get(c2_100367, NM(588), SITE(165353)), NM(2340), SITE(165354))) && !truthy(get(get(c2_100367, NM(588), SITE(165355)), NM(1215), SITE(165356)))) && ({ Value t252625 = get(c2_100367, NM(1924), SITE(165357)); equal(t252625, ({ const Value t252624[] = {s2_100364}; call(G.stamp2_4718, undefined, t252624, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_100367, NM(588), SITE(165347)), NM(1215), SITE(165348))) ? (equal(get(get(c2_100367, NM(588), SITE(165345)), NM(135), SITE(165346)), TX(14575)) ? TX(15991) : TX(15992)) : TX(15993)) : glue({({ const Value t252623[] = {get(get(c2_100367, NM(588), SITE(165349)), NM(135), SITE(165350))}; call(G.cap3_4678, undefined, t252623, uint32_t(1)); }), TX(15994)}))), (equal(get(k_100368, NM(56), SITE(165360)), TX(1159)) ? Value(array()) : ({ const Value t252627 = listed({TX(14575), TX(13989)}); ({ const Value t252628[] = {Value(function(w18369, "", 1, {s2_100364, c2_100367}, 2))}; invoke(t252627, NM(472), SITE(165359), t252628, uint32_t(1)); }); }))})}; invoke(t252621, NM(2), SITE(165361), t252622, uint32_t(1)); }); });
if (truthy(({ const Value t252629 = get(get(c2_100367, NM(531), SITE(165362)), NM(2051), SITE(165363)); truthy(t252629) ? t252629 : get(get(c2_100367, NM(531), SITE(165364)), NM(1914), SITE(165365)); }))) {
(void)({ const Value t252630 = g_100366; ({ const Value t252631[] = {made(SHAPE(2510), {TX(15821), TX(15995), ({ const Value t252632[] = {c2_100367}; call(G.tuneLimits_4830, undefined, t252632, uint32_t(1)); }), ({ const Value t252633[] = {s2_100364, c2_100367}; call(G.dials_4844, undefined, t252633, uint32_t(2)); })})}; invoke(t252630, NM(2), SITE(165366), t252631, uint32_t(1)); }); });
}
Value et_100373 = ({ const Value t252634[] = {c2_100367}; call(G.expected_4712, undefined, t252634, uint32_t(1)); }); Value miss_100374 = ({ const Value t252635 = listed({TX(3033), TX(3032), TX(3035), TX(3034), TX(3036)}); ({ const Value t252636[] = {Value(function(w18371, "", 1, {c2_100367}, 2))}; invoke(t252635, NM(52), SITE(165367), t252636, uint32_t(1)); }); });
if (truthy(({ const Value t252637 = listed({TX(2525)}); ({ const Value t252638[] = {get(k_100368, NM(56), SITE(165368))}; invoke(t252637, NM(277), SITE(165369), t252638, uint32_t(1)); }); }))) {
(void)({ const Value t252639 = g_100366; ({ const Value t252640[] = {made(SHAPE(2525), {Value(1.0), TX(15996), glue({TX(15997), ({ const Value t252641[] = {et_100373}; call(G.sec5_4606, undefined, t252641, uint32_t(1)); }), TX(3480), ({ const Value t252648 = ({ const Value t252646 = ({ const Value t252644 = ({ const Value t252642 = global(NM(50), SITE(165370)); ({ const Value t252643[] = {get(c2_100367, NM(2048), SITE(165371))}; invoke(t252642, NM(442), SITE(165372), t252643, uint32_t(1)); }); }); ({ const Value t252645[] = {Value(function(w18372, "", 1, {}, 2))}; invoke(t252644, NM(16), SITE(165373), t252645, uint32_t(1)); }); }); ({ const Value t252647[] = {TX(2680)}; invoke(t252646, NM(17), SITE(165374), t252647, uint32_t(1)); }); }); truthy(t252648) ? t252648 : TX(15998); })}), ({ const Value t252649 = miss_100374; ({ const Value t252650[] = {Value(function(w18373, "", 1, {c2_100367}, 2))}; invoke(t252649, NM(16), SITE(165375), t252650, uint32_t(1)); }); })})}; invoke(t252639, NM(2), SITE(165376), t252640, uint32_t(1)); }); });
}
Value now4_100375 = ({ const Value t252651[] = {s2_100364, c2_100367}; call(G.asLeft_4867, undefined, t252651, uint32_t(2)); });
if (truthy(get(c2_100367, NM(2087), SITE(165377)))) {
(void)({ const Value t252652 = g_100366; ({ const Value t252653[] = {made(SHAPE(708), {TX(2906), ({ const Value t252654[] = {c2_100367}; call(G.NOTYOURS_4840, undefined, t252654, uint32_t(1)); }), Value(array())})}; invoke(t252652, NM(2), SITE(165378), t252653, uint32_t(1)); }); });
} else {
(void)({ const Value t252655 = g_100366; ({ const Value t252656[] = {made(SHAPE(2529), {Value(1.0), ({ const Value t252657[] = {({ const Value t252658[] = {now4_100375, ({ const Value t252659[] = {c2_100367}; call(G.dealer_4742, undefined, t252659, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t252658, uint32_t(2)); })}; call(G.money_4604, undefined, t252657, uint32_t(1)); }), TX(2906), ({ const Value t252669 = ({ const Value t252667 = listed({(less(({ const Value t252665[] = {c2_100367}; call(G.told3_4741, undefined, t252665, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(15999), ({ const Value t252660[] = {Value(({ Value t252664 = ({ const Value t252661[] = {now4_100375, ({ const Value t252662[] = {c2_100367}; call(G.dealer_4742, undefined, t252662, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t252661, uint32_t(2)); }); (num(t252664) - num(({ const Value t252663[] = {now4_100375, Value(0.76)}; call(G.ofWorth_4744, undefined, t252663, uint32_t(2)); }))); }))}; call(G.money_4604, undefined, t252660, uint32_t(1)); }), TX(2801)}) : TX(2)), (truthy(({ const Value t252666[] = {c2_100367}; call(G.hornOf_4732, undefined, t252666, uint32_t(1)); })) ? TX(16000) : TX(2))}); ({ const Value t252668[] = {global(NM(501), SITE(165379))}; invoke(t252667, NM(52), SITE(165380), t252668, uint32_t(1)); }); }); ({ const Value t252670[] = {TX(197)}; invoke(t252669, NM(17), SITE(165381), t252670, uint32_t(1)); }); }), listed({({ const Value t252671[] = {TX(16001), listed({TX(4588), get(c2_100367, NM(49), SITE(165382))}), made(SHAPE(2492), {({ const Value t252672[] = {now4_100375, ({ const Value t252673[] = {c2_100367}; call(G.dealer_4742, undefined, t252673, uint32_t(1)); })}; call(G.ofWorth_4744, undefined, t252672, uint32_t(2)); }), TX(16002), (away3_100370 ? gone2_100371 : (truthy(get(c2_100367, NM(1915), SITE(165383))) ? TX(15468) : TX(2)))})}; call(G.ch_4861, undefined, t252671, uint32_t(3)); }), ({ const Value t252674[] = {TX(16003), listed({TX(16004), get(c2_100367, NM(49), SITE(165384))}), made(SHAPE(713), {Value(40.0), glue({TX(16005), ({ const Value t252678 = ({ const Value t252676 = ({ const Value t252675[] = {c2_100367}; call(G.advert_4743, undefined, t252675, uint32_t(1)); }); ({ const Value t252677[] = {Value(function(w18374, "", 1, {now4_100375}, 2))}; invoke(t252676, NM(16), SITE(165385), t252677, uint32_t(1)); }); }); ({ const Value t252679[] = {TX(3505)}; invoke(t252678, NM(17), SITE(165386), t252679, uint32_t(1)); }); }), TX(16006)}), (truthy(get(c2_100367, NM(1959), SITE(165388))) ? TX(2824) : (away3_100370 ? gone2_100371 : (truthy(get(c2_100367, NM(1915), SITE(165387))) ? TX(15468) : TX(2))))})}; call(G.ch_4861, undefined, t252674, uint32_t(3)); })})})}; invoke(t252655, NM(2), SITE(165389), t252656, uint32_t(1)); }); });
}
return made(SHAPE(2531), {TX(192), (equal(get(c2_100367, NM(56), SITE(165391)), TX(1159)) ? null : made(SHAPE(61), {({ const Value t252680 = get(c2_100367, NM(1973), SITE(165390)); truthy(t252680) ? t252680 : Value(0.0); })})), ({ const Value t252681[] = {get(c2_100367, NM(110), SITE(165392))}; call(G.ours2_4624, undefined, t252681, uint32_t(1)); }), glue({((away3_100370 && ({ Value t252696 = ({ Value t252694; t252694 = ({ const Value t252695 = get(c2_100367, NM(53), SITE(165399)); if (t252695.none()) goto L252693; element(t252695, 1.0); }); L252693: t252694; }); equal(t252696, get(c2_100367, NM(924), SITE(165400))); })) ? glue({TX(2950), element(({ const Value t252683 = get(({ Value t252682 = G.HANDS_4649; element(t252682, element(get(c2_100367, NM(53), SITE(165393)), 0.0)); }), NM(64), SITE(165394)); ({ const Value t252684[] = {TX(197)}; invoke(t252683, NM(20), SITE(165395), t252684, uint32_t(1)); }); }), 0.0), TX(16007), ((({ Value t252692 = get(c2_100367, NM(924), SITE(165398)); (num(t252692) - num(({ const Value t252691[] = {s2_100364}; call(G.stamp2_4718, undefined, t252691, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16008), ({ const Value t252690 = ({ Value t252687 = G.WORD2_4833; element(t252687, ({ Value t252686 = get(c2_100367, NM(924), SITE(165396)); (num(t252686) - num(({ const Value t252685[] = {s2_100364}; call(G.stamp2_4718, undefined, t252685, uint32_t(1)); }))); })); }); truthy(t252690) ? t252690 : Value(({ Value t252689 = get(c2_100367, NM(924), SITE(165397)); (num(t252689) - num(({ const Value t252688[] = {s2_100364}; call(G.stamp2_4718, undefined, t252688, uint32_t(1)); }))); })); }), TX(16009)}) : TX(16010)), TX(2762)}) : TX(2)), get(k_100368, NM(395), SITE(165401)), (truthy(get(c2_100367, NM(1933), SITE(165403))) ? glue({TX(2680), ({ const Value t252697[] = {get(c2_100367, NM(1933), SITE(165402))}; call(G.kms_4859, undefined, t252697, uint32_t(1)); })}) : TX(2)), TX(2762), (truthy(get(c2_100367, NM(1450), SITE(165406))) ? glue({get(c2_100367, NM(1450), SITE(165404)), TX(3460), (less(get(c2_100367, NM(1450), SITE(165405)), Value(1.0), 1) ? TX(494) : TX(2)), TX(15949)}) : TX(16011)), (truthy(({ const Value t252701 = ({ const Value t252700[] = {get(c2_100367, NM(110), SITE(165408))}; call(G.roadable_4691, undefined, t252700, uint32_t(1)); }); !truthy(t252701) ? t252701 : Value(!truthy(get(c2_100367, NM(1952), SITE(165409)))); })) ? glue({TX(197), get(({ Value t252699 = G.FEEL_4735; element(t252699, ({ const Value t252698[] = {c2_100367}; call(G.feelAt_4736, undefined, t252698, uint32_t(1)); })); }), NM(64), SITE(165407)), TX(2801)}) : TX(2)), TX(197), ((less(get(c2_100367, NM(1501), SITE(165411)), Value(800.0), 0) && !({ Value t252703 = get(c2_100367, NM(924), SITE(165412)); less(t252703, ({ const Value t252702[] = {s2_100364}; call(G.stamp2_4718, undefined, t252702, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_100367, NM(1501), SITE(165410)))))), TX(3098)}) : TX(2))}), get(c2_100367, NM(110), SITE(165413)), ({ const Value t252704[] = {c2_100367}; call(G.coatOf_4694, undefined, t252704, uint32_t(1)); }), f5114(s2_100364, c2_100367), (truthy(({ const Value t252705[] = {s2_100364, c2_100367}; call(G.ready6_4716, undefined, t252705, uint32_t(2)); })) ? get(c2_100367, NM(49), SITE(165414)) : null), TX(16012), ({ Arr* t252706 = array(7); t252706->push(listed({TX(2659), (truthy(get(c2_100367, NM(1961), SITE(165417))) ? TX(203) : (truthy(get(c2_100367, NM(403), SITE(165416))) ? TX(16013) : ({ const Value t252707[] = {get(now4_100375, NM(1840), SITE(165415))}; call(G.cond_4860, undefined, t252707, uint32_t(1)); })))})); t252706->push(listed({TX(2677), ({ const Value t252708[] = {get(now4_100375, NM(1847), SITE(165418))}; call(G.cond_4860, undefined, t252708, uint32_t(1)); })})); t252706->push(listed({TX(4847), ({ const Value t252709[] = {get(now4_100375, NM(1919), SITE(165419))}; call(G.cond_4860, undefined, t252709, uint32_t(1)); })})); spread(t252706, (truthy(get(k_100368, NM(1918), SITE(165421))) ? listed({listed({TX(16014), ({ const Value t252710[] = {get(now4_100375, NM(1921), SITE(165420))}; call(G.cond_4860, undefined, t252710, uint32_t(1)); })})}) : Value(array()))); t252706->push(listed({TX(16015), (truthy(({ Value t252718 = get(get(s2_100364, NM(1913), SITE(165431)), NM(2007), SITE(165432)); element(t252718, get(c2_100367, NM(110), SITE(165433))); })) ? ({ const Value t252711[] = {({ Value t252712 = get(get(s2_100364, NM(1913), SITE(165422)), NM(2007), SITE(165423)); element(t252712, get(c2_100367, NM(110), SITE(165424))); }), Value(3.0)}; call(G.sec5_4606, undefined, t252711, uint32_t(2)); }) : (truthy(({ Value t252716; t252716 = ({ const Value t252717 = get(get(s2_100364, NM(1913), SITE(165428)), NM(1068), SITE(165429)); if (t252717.none()) goto L252715; element(t252717, get(c2_100367, NM(110), SITE(165430))); }); L252715: t252716; })) ? add(({ const Value t252713[] = {({ Value t252714 = get(get(s2_100364, NM(1913), SITE(165425)), NM(1068), SITE(165426)); element(t252714, get(c2_100367, NM(110), SITE(165427))); }), Value(3.0)}; call(G.sec5_4606, undefined, t252713, uint32_t(2)); }), TX(16016)) : TX(16017)))})); spread(t252706, (truthy(({ Value t252722; t252722 = ({ const Value t252723 = get(get(s2_100364, NM(1913), SITE(165437)), NM(337), SITE(165438)); if (t252723.none()) goto L252721; element(t252723, get(c2_100367, NM(110), SITE(165439))); }); L252721: t252722; })) ? listed({listed({TX(16018), ({ const Value t252719[] = {({ Value t252720 = get(get(s2_100364, NM(1913), SITE(165434)), NM(337), SITE(165435)); element(t252720, get(c2_100367, NM(110), SITE(165436))); }), Value(3.0)}; call(G.sec5_4606, undefined, t252719, uint32_t(2)); })})}) : Value(array()))); t252706->push(listed({TX(3653), ({ const Value t252724[] = {get(s2_100364, NM(885), SITE(165440))}; call(G.money_4604, undefined, t252724, uint32_t(1)); })})); Value{t252706}; }), g_100366, listed({TX(2892)})});
}
// function 155803
Value w18359(const Call& c) { (void)c;   const Value now5_100398 = c.fn->held_()[0];  Value h4_100400 = c[0]; 
return Value(!equal(h4_100400, now5_100398));
}
// constructor 157447
Value w18614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_101000 = c[0]; Value x_101001 = c[1]; Value t254415 = c[2]; if (t254415.undef()) t254415 = Value(object()); Value o_101002 = t254415; 
(void)({ const Value t254416 = who4_101000; set(self, NM(909), t254416, SITE(167361)); t254416; });
(void)({ const Value t254417 = x_101001; set(self, NM(7), t254417, SITE(167362)); t254417; });
(void)({ const Value t254419 = ({ const Value t254418 = get(o_101002, NM(53), SITE(167363)); truthy(t254418) ? t254418 : Value(0.0); }); set(self, NM(122), t254419, SITE(167364)); t254419; });
(void)({ const Value t254420 = o_101002; set(self, NM(112), t254420, SITE(167365)); t254420; });
(void)({ const Value t254422 = (truthy(({ const bool t254421 = less(get(self, NM(122), SITE(167366)), Value(0.0), 1); !t254421 ? Value(t254421) : get(o_101002, NM(952), SITE(167367)); })) ? listed({listed({Value(0.0), x_101001, TX(61), made(SHAPE(903), {Value(1.0)})})}) : Value(array())); set(self, NM(135), t254422, SITE(167368)); t254422; });
if ((less(get(self, NM(122), SITE(167369)), Value(0.0), 1) && !truthy(get(o_101002, NM(952), SITE(167370))))) {
(void)({ const Value t254423 = get(self, NM(135), SITE(167371)); ({ const Value t254424[] = {listed({Value(0.0), x_101001, TX(61)})}; invoke(t254423, NM(2), SITE(167372), t254424, uint32_t(1)); }); });
}
return self;
}
// under8 157834
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value p_101104 = c[0]; Value t254700 = c[1]; if (t254700.undef()) t254700 = Value(object()); Value s2_101105 = t254700; 
(void)({ const Value t254701 = p_101104; ({ const Value t254702[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t254701, NM(315), SITE(167535), t254702, uint32_t(3)); }); });
(void)({ const Value t254703 = p_101104; ({ const Value t254704[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7018)}; invoke(t254703, NM(126), SITE(167536), t254704, uint32_t(5)); }); });
for (Walk t254705(listed({Value(0.12), Value(0.62)})); t254705.next();) { Value a2_101107 = t254705.now();
(void)({ const Value t254706 = p_101104; ({ const Value t254707[] = {a2_101107, Value(0.05), Value(0.05), G.IRON_4965}; invoke(t254706, NM(112), SITE(167537), t254707, uint32_t(4)); }); });
}
Value c2_101106 = ({ const Value t254708 = get(s2_101105, NM(128), SITE(167538)); truthy(t254708) ? t254708 : TX(16290); });
(void)({ const Value t254709 = p_101104; ({ const Value t254710[] = {TX(16291), ({ const Value t254711 = p_101104; ({ const Value t254712[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16292)}), listed({Value(1.0), c2_101106})}; invoke(t254711, NM(236), SITE(167539), t254712, uint32_t(6)); }); })}; invoke(t254709, NM(217), SITE(167540), t254710, uint32_t(2)); }); });
(void)({ const Value t254713[] = {p_101104, listed({TX(16293), TX(16294), TX(16295)})}; call(G.folds_4974, undefined, t254713, uint32_t(2)); });
if (truthy(get(s2_101105, NM(1813), SITE(167541)))) {
(void)({ const Value t254714 = p_101104; ({ const Value t254715[] = {Value(0.4), Value(0.4), Value(function(w18687, "", 1, {s2_101105}, 2)), Value((-0.05))}; invoke(t254714, NM(431), SITE(167542), t254715, uint32_t(4)); }); });
}
return undefined;
}
// function 158617
Value w18789(const Call& c) { Globals& G = *now_; (void)c;   const double u_101399 = num(c.fn->held_()[0]);  Value p2_101401 = c[0]; 
(void)({ const Value t255404 = p2_101401; ({ const Value t255405[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_101399))}), listed({Value(0.02), Value((0.42 * u_101399))})}), TX(16357), Value(0.0)}; invoke(t255404, NM(221), SITE(168063), t255405, uint32_t(3)); }); });
(void)({ const Value t255406 = p2_101401; ({ const Value t255407[] = {Value(0.1), Value((0.12 * u_101399)), Value(function(w18790, "", 1, {Value(u_101399)}, 2))}; invoke(t255406, NM(431), SITE(168064), t255407, uint32_t(3)); }); });
(void)({ const Value t255408 = p2_101401; ({ const Value t255409[] = {glue({TX(16376), Value((0.3 * u_101399)), TX(16377), Value((0.44 * u_101399)), TX(3691), Value((0.42 * u_101399)), TX(16378), Value((0.2 * u_101399)), TX(16379)}), G.SHEET2_4964}; invoke(t255408, NM(217), SITE(168065), t255409, uint32_t(2)); }); });
return undefined;
}
// function 158675
Value w18808(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101444 = c[0]; 
const Value t255546 = c2_101444; needObject(t255546); Value P14_101445 = get(t255546, NM(633), SITE(168156)); Value r_101446 = ({ const Value t255547[] = {TX(2884), Value((num(get(P14_101445, NM(12), SITE(168157))) - 0.5))}; construct(G.Way2_4929, t255547, uint32_t(2)); }); Value h4_101447 = ({ const Value t255548[] = {TX(2885), get(P14_101445, NM(447), SITE(168158))}; construct(G.Way2_4929, t255548, uint32_t(2)); }); Value has9_101448 = made(SHAPE(107), {TX(51), TX(4247)});
(void)({ const Value t255551 = ({ const Value t255549 = r_101446; ({ const Value t255550[] = {Value((num(get(P14_101445, NM(447), SITE(168159))) - 0.72)), Value(1.0), has9_101448}; invoke(t255549, NM(918), SITE(168160), t255550, uint32_t(3)); }); }); ({ const Value t255552[] = {Value(1.0)}; invoke(t255551, NM(644), SITE(168161), t255552, uint32_t(1)); }); });
Value t0_101449 = get(r_101446, NM(122), SITE(168162));
(void)({ const Value t255559 = ({ const Value t255557 = ({ const Value t255555 = ({ const Value t255553 = r_101446; ({ const Value t255554[] = {TX(919), Value(3.4), has9_101448}; invoke(t255553, NM(922), SITE(168163), t255554, uint32_t(3)); }); }); ({ const Value t255556[] = {TX(792), Value(1.8)}; invoke(t255555, NM(922), SITE(168164), t255556, uint32_t(2)); }); }); ({ const Value t255558[] = {Value((num(get(P14_101445, NM(12), SITE(168165))) - 0.5)), Value(1.1), made(SHAPE(104), {TX(3938)})}; invoke(t255557, NM(918), SITE(168166), t255558, uint32_t(3)); }); }); ({ const Value t255560[] = {Value(1.0)}; invoke(t255559, NM(75), SITE(168167), t255560, uint32_t(1)); }); });
(void)({ const Value t255573 = ({ const Value t255571 = ({ const Value t255569 = ({ const Value t255567 = ({ const Value t255565 = ({ const Value t255563 = ({ const Value t255561 = h4_101447; ({ const Value t255562[] = {Value((num(t0_101449) - 0.3))}; invoke(t255561, NM(935), SITE(168168), t255562, uint32_t(1)); }); }); ({ const Value t255564[] = {Value((-1.0))}; invoke(t255563, NM(644), SITE(168169), t255564, uint32_t(1)); }); }); ({ const Value t255566[] = {TX(941), Value(3.4)}; invoke(t255565, NM(922), SITE(168170), t255566, uint32_t(2)); }); }); ({ const Value t255568[] = {TX(919), Value(2.4), has9_101448}; invoke(t255567, NM(922), SITE(168171), t255568, uint32_t(3)); }); }); ({ const Value t255570[] = {Value(1.0)}; invoke(t255569, NM(644), SITE(168172), t255570, uint32_t(1)); }); }); ({ const Value t255572[] = {TX(762), Value(1.4)}; invoke(t255571, NM(922), SITE(168173), t255572, uint32_t(2)); }); }); invoke(t255573, NM(75), SITE(168174), nullptr, uint32_t(0)); });
return made(SHAPE(2591), {add(({ const Value t255574[] = {r_101446, h4_101447}; call(G.longest_4930, undefined, t255574, uint32_t(2)); }), Value(0.3)), TX(16387), listed({listed({add(t0_101449, Value(0.3)), TX(2884), TX(16388)}), listed({add(t0_101449, Value(3.6)), TX(2885), TX(16389)})}), Value(array()), Value(function(w18809, "at", 1, {h4_101447, r_101446}, 2))});
}
// function 159216
Value w18892(const Call& c) { (void)c;   const Value n3_101542 = c.fn->held_()[0]; const double pk_101546 = num(c.fn->held_()[1]); const double u_101544 = num(c.fn->held_()[2]); const Value z_101543 = c.fn->held_()[3];  Value p_101547 = c[0]; 
return ({ const Value t255804 = p_101547; ({ const Value t255805[] = {Value(0.0), Value(0.0), Value(function(w18893, "", 1, {n3_101542, Value(pk_101546)}, 2)), Value(0.0), ((std::cos(u_101544) > 0.0) ? z_101543 : Value((-num(z_101543)))), z_101543}; invoke(t255804, NM(431), SITE(168406), t255805, uint32_t(6)); }); });
}
// function 159290
Value w18910(const Call& c) { (void)c;     Value e_101589 = c[0]; 
return get(e_101589, NM(135), SITE(168496));
}
// function 160149
Value w19004(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101831 = c[0]; 
const Value t256667 = c2_101831; needObject(t256667); Value P14_101832 = get(t256667, NM(633), SITE(169010)); Value w_101833 = ({ const Value t256668[] = {TX(2880), get(P14_101832, NM(447), SITE(169011)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256668, uint32_t(3)); }); double x_101834 = (num(get(get(get(P14_101832, NM(53), SITE(169012)), NM(3945), SITE(169013)), NM(7), SITE(169014))) - 0.22);
(void)({ const Value t256671 = ({ const Value t256669 = w_101833; ({ const Value t256670[] = {Value(x_101834), Value(1.1)}; invoke(t256669, NM(918), SITE(169015), t256670, uint32_t(2)); }); }); ({ const Value t256672[] = {Value(1.0)}; invoke(t256671, NM(644), SITE(169016), t256672, uint32_t(1)); }); });
Value t0_101835 = get(w_101833, NM(122), SITE(169017));
(void)({ const Value t256681 = ({ const Value t256679 = ({ const Value t256677 = ({ const Value t256675 = ({ const Value t256673 = w_101833; ({ const Value t256674[] = {TX(180), Value(3.6)}; invoke(t256673, NM(922), SITE(169018), t256674, uint32_t(2)); }); }); ({ const Value t256676[] = {TX(762), Value(1.2)}; invoke(t256675, NM(922), SITE(169019), t256676, uint32_t(2)); }); }); ({ const Value t256678[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(16444)})}; invoke(t256677, NM(922), SITE(169020), t256678, uint32_t(3)); }); }); ({ const Value t256680[] = {get(P14_101832, NM(447), SITE(169021)), Value(1.1)}; invoke(t256679, NM(918), SITE(169022), t256680, uint32_t(2)); }); }); invoke(t256681, NM(75), SITE(169023), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101833, NM(122), SITE(169024)), Value(array()), listed({listed({add(t0_101835, Value(0.2)), TX(931), Value(2.0), Value(0.9)}), listed({add(t0_101835, Value(3.5)), TX(16370), Value(2.0), Value(0.9)})}), Value(function(w19005, "at", 1, {w_101833, t0_101835}, 2))});
}
// state 160575
Value w19086(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// function 160766
Value w19117(const Call& c) { (void)c;     Value q2_102144 = c[0]; 
return element(q2_102144, 1.0);
}
// baked 161084
Value w19166(const Call& c) { (void)c;     Value p_102254 = c[0]; Value x_102255 = c[1]; Value y_102256 = c[2]; Value t_102257 = c[3]; 
return ({ const Value t257811 = p_102254; ({ const Value t257812[] = {x_102255, y_102256, Value(function(w19167, "", 1, {t_102257}, 2))}; invoke(t257811, NM(431), SITE(169684), t257812, uint32_t(3)); }); });
}
// function 161947
Value w19194(const Call& c) { Globals& G = *now_; (void)c;     Value t_102352 = c[0]; 
return Value(less(t_102352, Value(G.HALF8_5161), 1));
}
// function 162583
Value w19304(const Call& c) { (void)c;   const Value x_102639 = c.fn->held_()[0]; const Value t_102643 = c.fn->held_()[1]; const Value t0_102641 = c.fn->held_()[2]; const bool shut3_102645 = truthy(c.fn->held_()[3]);  Value p_102646 = c[0]; 
return ({ const Value t258641 = p_102646; ({ const Value t258642[] = {Value((num(x_102639) - 0.5)), Value(0.0), Value(function(w19305, "", 1, {t_102643, t0_102641, Value(shut3_102645)}, 2))}; invoke(t258641, NM(431), SITE(170342), t258642, uint32_t(3)); }); });
}
// function 163828
Value w19491(const Call& c) { (void)c;   const Value G16_103091 = c.fn->held_()[0]; const double up6_103099 = num(c.fn->held_()[1]);  Value p2_103146 = c[0]; 
return ({ const Value t260520 = p2_103146; ({ const Value t260521[] = {get(G16_103091, NM(1916), SITE(172137)), Value(0.0), Value(function(w19492, "", 1, {Value(up6_103099), G16_103091}, 2))}; invoke(t260520, NM(431), SITE(172138), t260521, uint32_t(3)); }); });
}
// round 164495
Value w19615(const Call& c) { Globals& G = *now_; (void)c;     Value d_103479 = c[0]; 
return made(SHAPE(2611), {TX(16809), listed({({ const Value t261293[] = {d_103479, Value(function(w19616, "", 1, {d_103479}, 2))}; call(G.scene2_5245, undefined, t261293, uint32_t(2)); })})});
}
// function 164682
Value w19637(const Call& c) { Globals& G = *now_; (void)c;   const Value u_103532 = c.fn->held_()[0]; const Value d_103531 = c.fn->held_()[1];  Value p2_103533 = c[0]; 
(void)({ const Value t261392 = p2_103533; ({ const Value t261393[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4273), G.INK15_5257, Value(0.1)}; invoke(t261392, NM(126), SITE(172957), t261393, uint32_t(7)); }); });

(void)({ const Value t261394 = p2_103533; ({ const Value t261395[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4142), G.INK15_5257, Value(0.1)}; invoke(t261394, NM(126), SITE(172958), t261395, uint32_t(7)); }); });
(void)f19638((-0.05), 0.07, 0.56, 0.115, p2_103533);
(void)f19638((-0.03), (-0.04), 0.64, 0.12, p2_103533);
(void)f19638((-0.04), (-0.155), 0.58, 0.115, p2_103533);
(void)f19638((-0.07), (-0.255), 0.44, 0.1, p2_103533);
(void)({ const Value t261396 = p2_103533; ({ const Value t261397[] = {Value((-0.3)), Value(0.06), Value(function(w19640, "", 1, {}, 2)), Value(0.62)}; invoke(t261396, NM(431), SITE(172959), t261397, uint32_t(4)); }); });
for (Walk t261398(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t261398.next();) { const Value t261399 = listOf(t261398.now()); Value a2_103542 = element(t261399, 0.0); Value b_103543 = element(t261399, 1.0); Value w_103544 = element(t261399, 2.0);
(void)({ const Value t261400 = p2_103533; ({ const Value t261401[] = {listed({listed({a2_103542, b_103543}), listed({add(a2_103542, w_103544), add(b_103543, Value(0.012))})}), TX(16832), Value(0.02)}; invoke(t261400, NM(183), SITE(172960), t261401, uint32_t(3)); }); });
}
for (Walk t261402(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t261402.next();) { const Value t261403 = listOf(t261402.now()); Value a2_103545 = element(t261403, 0.0); Value b_103546 = element(t261403, 1.0);
(void)({ const Value t261404 = p2_103533; ({ const Value t261405[] = {a2_103545, Value((num(b_103546) - 0.035)), Value(0.05), Value(0.07), TX(16833), Value(0.0), Value(0.02)}; invoke(t261404, NM(126), SITE(172961), t261405, uint32_t(7)); }); });
}
Value X_103535 = ({ const Value t261406[] = {Value(0.85), Value(0.19), u_103532}; call(G.mix31_5255, undefined, t261406, uint32_t(3)); });
(void)({ const Value t261407 = p2_103533; ({ const Value t261408[] = {X_103535, Value((-0.112)), Value(0.075), Value(0.144), TX(16817), G.INK15_5257, Value(0.02)}; invoke(t261407, NM(126), SITE(172962), t261408, uint32_t(7)); }); });
(void)({ const Value t261409 = p2_103533; ({ const Value t261410[] = {Value((num(X_103535) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4443), G.INK15_5257, Value(0.012)}; invoke(t261409, NM(126), SITE(172963), t261410, uint32_t(7)); }); });
(void)({ const Value t261411 = p2_103533; ({ const Value t261412[] = {get(d_103531, NM(757), SITE(172964)), add(X_103535, Value(0.037)), Value((-0.06)), Value(0.05), TX(16834), TX(11), Value(600.0)}; invoke(t261411, NM(122), SITE(172965), t261412, uint32_t(7)); }); });
if (less(u_103532, Value(0.97), 1)) {
{ double n3_103547 = 0.0;
for (; (n3_103547 < 4.0); (n3_103547 = (n3_103547 + 1.0))) {
(void)({ const Value t261414 = p2_103533; ({ const Value t261415[] = {listed({listed({({ Value t261416 = add(X_103535, Value(0.04)); add(t261416, Value((0.1 * std::cos(((n3_103547 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_103547 * 1.57) + 0.8)))))}), listed({({ Value t261417 = add(X_103535, Value(0.04)); add(t261417, Value((0.16 * std::cos(((n3_103547 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_103547 * 1.57) + 0.8)))))})}), TX(16835), Value(0.012)}; invoke(t261414, NM(183), SITE(172966), t261415, uint32_t(3)); }); });
} }
}
return undefined;
}
// box 165160
Value w19716(const Call& c) { (void)c;     Value v_103796 = c[0]; 
return listed({Value(((0.62 - (num(v_103796) / 2.0)) - 0.4)), Value(((0.62 + (num(v_103796) / 2.0)) + 0.4))});
}
// function 165641
Value w19782(const Call& c) { (void)c;     Value p2_104089 = c[0]; 
(void)({ const Value t262827 = p2_104089; ({ const Value t262828[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t262827, NM(314), SITE(173841), t262828, uint32_t(5)); }); });
(void)({ const Value t262829 = p2_104089; ({ const Value t262830[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t262829, NM(314), SITE(173842), t262830, uint32_t(6)); }); });
(void)({ const Value t262831 = p2_104089; ({ const Value t262832[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t262831, NM(314), SITE(173843), t262832, uint32_t(5)); }); });
return undefined;
}
// function 165933
Value w19816(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104160 = c.fn->held_()[0];   
return Value((num(at14_104160) - num(get(self, NM(122), SITE(174172)))));
}
// hand7 166346
Value f19849(double u_104412, double l_104413, double w_104414, Value c2_104415, double b_104416, Value p2_104404) { Globals& G = *now_; if (missing(b_104416)) b_104416 = 0.0; 
return ({ const Value t263825 = p2_104404; ({ const Value t263826[] = {listed({listed({Value(((-std::sin((u_104412 * num(G.TAU82_5339)))) * b_104416)), Value(((-std::cos((u_104412 * num(G.TAU82_5339)))) * b_104416))}), listed({Value((std::sin((u_104412 * num(G.TAU82_5339))) * l_104413)), Value((std::cos((u_104412 * num(G.TAU82_5339))) * l_104413))})}), c2_104415, Value(w_104414)}; invoke(t263825, NM(183), SITE(174824), t263826, uint32_t(3)); }); });
}
// busy 166726
Value w19917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(633), SITE(175110))) && ({ Value t264316 = get(self, NM(122), SITE(175111)); less(t264316, get(get(self, NM(633), SITE(175112)), NM(75), SITE(175113)), 0); })));
}
// line 166924
Value w19940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_104745 = c[0]; 
return Value(({ double t264598 = G.LINE3_5378; (t264598 - (0.018 * std::sin((num(u_104745) * M_PI)))); }));
}
// function 168355
Value w20152(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105519 = c[0]; 
return ({ const Value t266529[] = {p3_105519, Value(3.0)}; call(G.lying_1505, undefined, t266529, uint32_t(2)); });
}
// strip3 169457
Value w20308(const Call& c) { Globals& G = *now_; (void)c;     Value p_106030 = c[0]; Value w_106031 = c[1]; Value h4_106032 = c[2]; Value t267768 = c[3]; if (t267768.undef()) t267768 = Value(object()); Value o_106033 = t267768; 
(void)({ Arr* t267769 = array(4); t267769->push(p_106030); t267769->push(w_106031); t267769->push(h4_106032); spread(t267769, ({ const Value t267770 = get(o_106033, NM(321), SITE(176951)); truthy(t267770) ? t267770 : listed({TX(17621), TX(17622)}); })); const Value t267769r = call(G.night10_5432, undefined, t267769->a, uint32_t(t267769->n)); keep(t267769); t267769r; });
if (truthy(get(o_106033, NM(2299), SITE(176952)))) {
(void)({ const Value t267771[] = {p_106030, w_106031, h4_106032, Value(1.6)}; call(G.stars_5480, undefined, t267771, uint32_t(4)); });
}
if (truthy(get(o_106033, NM(186), SITE(176953)))) {
{
(void)({ const Value t267772[] = {p_106030, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5479, undefined, t267772, uint32_t(4)); });
(void)({ const Value t267773[] = {p_106030, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5479, undefined, t267773, uint32_t(5)); });
}
}
(void)({ Arr* t267774 = array(4); t267774->push(p_106030); t267774->push(w_106031); t267774->push(Value(0.72)); spread(t267774, ({ const Value t267775 = get(o_106033, NM(2302), SITE(176954)); truthy(t267775) ? t267775 : Value(array()); })); const Value t267774r = call(G.hills4_5477, undefined, t267774->a, uint32_t(t267774->n)); keep(t267774); t267774r; });
(void)({ const Value t267776[] = {p_106030, w_106031, Value(0.62), get(o_106033, NM(219), SITE(176955))}; call(G.trees2_5478, undefined, t267776, uint32_t(4)); });
(void)({ const Value t267777 = p_106030; ({ const Value t267778[] = {Value((-0.1)), Value(0.3), add(w_106031, Value(0.2)), Value(0.36), ({ const Value t267779 = get(o_106033, NM(337), SITE(176956)); truthy(t267779) ? t267779 : TX(17282); }), Value(0.0)}; invoke(t267777, NM(126), SITE(176957), t267778, uint32_t(6)); }); });
if (({ Value t267780 = get(o_106033, NM(2300), SITE(176958)); !equal(t267780, ({ 0.0; undefined; })); })) {
(void)({ const Value t267781[] = {p_106030, get(o_106033, NM(2300), SITE(176959)), Value(0.55), ({ const Value t267782 = get(o_106033, NM(2301), SITE(176960)); truthy(t267782) ? t267782 : Value(0.3); }), made(SHAPE(2772), {get(o_106033, NM(204), SITE(176961)), get(o_106033, NM(123), SITE(176962))})}; call(G.tower5_5488, undefined, t267781, uint32_t(5)); });
}
(void)({ const Value t267783[] = {p_106030, w_106031, ({ const Value t267784 = get(o_106033, NM(412), SITE(176963)); truthy(t267784) ? t267784 : TX(17623); }), Value(0.42)}; call(G.tarmac2_5434, undefined, t267783, uint32_t(4)); });
(void)({ const Value t267785 = p_106030; ({ const Value t267786[] = {Value((-0.1)), Value(0.4), add(w_106031, Value(0.2)), Value(0.03), TX(17624), Value(0.0)}; invoke(t267785, NM(126), SITE(176964), t267786, uint32_t(6)); }); });
return undefined;
}
// function 169546
Value w20319(const Call& c) { (void)c;      
return Value(0.0);
}
// back 170184
Value w20437(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106319 = c.fn->held_()[0];  Value p_106320 = c[0]; Value w_106321 = c[1]; Value h4_106322 = c[2]; 
(void)({ const Value t268760[] = {p_106320, w_106321, h4_106322, made(SHAPE(2792), {listed({TX(17717), TX(17805)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5505, undefined, t268760, uint32_t(4)); });
(void)({ const Value t268761[] = {p_106320, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1037), {Value(!truthy(({ Value t268763; t268763 = ({ const Value t268765 = ({ const Value t268764 = get(q2_106319, NM(302), SITE(177372)); if (t268764.none()) goto L268762; get(t268764, NM(181), SITE(177373)); }); if (t268765.none()) goto L268762; get(t268765, NM(74), SITE(177374)); }); L268762: t268763; })))})}; call(G.rail2_5481, undefined, t268761, uint32_t(5)); });
(void)({ const Value t268766[] = {p_106320, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t268766, uint32_t(4)); });
(void)({ const Value t268767[] = {p_106320, Value(3.98), Value(0.42)}; call(G.eye3_5482, undefined, t268767, uint32_t(3)); });
return undefined;
}
// live 170730
Value w20530(const Call& c) { (void)c;     Value p_106624 = c[0]; Value t_106625 = c[1]; Value q3_106626 = c[2]; 
double a2_106627 = (0.1 + (0.32 * Jmod((num(t_106625) * 0.03), 1.6)));
(void)({ const Value t269560 = p_106624; ({ const Value t269561[] = {listed({listed({Value(a2_106627), Value(0.0)}), listed({Value((a2_106627 + 0.05)), Value(0.0)}), listed({Value((a2_106627 + 0.16)), get(q3_106626, NM(200), SITE(177742))}), listed({Value((a2_106627 + 0.11)), get(q3_106626, NM(200), SITE(177743))})}), TX(5908), Value(0.0)}; invoke(t269560, NM(221), SITE(177744), t269561, uint32_t(3)); }); });
return undefined;
}
// function 171952
Value w20755(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_107204 = c[0]; 
return Value(({ Value t271413 = get(l2_107204, NM(49), SITE(179198)); equal(t271413, Value(num(element(get(self, NM(53), SITE(179199)), 1.0)))); }));
}
// $ 172481
Value w20925(const Call& c) { (void)c;     Value q2_107578 = c[0]; 
return ({ const Value t272682 = global(NM(5), SITE(180519)); ({ const Value t272683[] = {q2_107578}; invoke(t272682, NM(2369), SITE(180520), t272683, uint32_t(1)); }); });
}
// stays 173384
Value w21003(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107697 = G.maybe_5649;
if (!truthy(m3_107697)) {
return undefined;
}
(void)(G.maybe_5649 = null);
(void)(G.late2_5650 = null);
(void)({ const Value t273263[] = {get(m3_107697, NM(122), SITE(181060))}; call(global(NM(1214), SITE(181059)), undefined, t273263, uint32_t(1)); });
(void)({ const Value t273264 = G.eaten_5648; ({ const Value t273265[] = {get(get(m3_107697, NM(216), SITE(181061)), NM(2358), SITE(181062))}; invoke(t273264, NM(232), SITE(181063), t273265, uint32_t(1)); }); });
(void)({ const Value t273266 = get(get(m3_107697, NM(96), SITE(181064)), NM(18), SITE(181065)); ({ const Value t273267[] = {TX(2958)}; invoke(t273266, NM(2375), SITE(181066), t273267, uint32_t(1)); }); });
(void)({ const Value t273268[] = {get(m3_107697, NM(504), SITE(181067)), get(m3_107697, NM(216), SITE(181068))}; call(G.handTo_5646, undefined, t273268, uint32_t(2)); });
return undefined;
}
// function 173647
Value w21032(const Call& c) { Globals& G = *now_; (void)c;     Value j_107728 = c[0]; 
(void)(G.hornBook_5699 = j_107728);
(void)({ Value t273459 = G.tour_5829; ({ const Value t273458 = get(j_107728, NM(387), SITE(181292)); set(t273459, NM(387), t273458, SITE(181293)); t273458; }); });
return undefined;
}
// raceLine 174208
Value w21130(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5584, NM(1784), SITE(181686)), NM(412), SITE(181687))) ? TX(18513) : glue({get(({ Value t273865 = G.DIST2_24; element(t273865, get(G.S36_5584, NM(1337), SITE(181684))); }), NM(64), SITE(181685)), TX(18514)}));
}
// controls 174257
Value w21169(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad2_5854, NM(101), SITE(181960))) ? add(({ Value t274116 = ({ const Value t274115[] = {TX(18550), TX(18551), (equal(get(G.S36_5584, NM(1019), SITE(181959)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5657, undefined, nullptr, uint32_t(0))}; call(G.ask_5792, undefined, t274115, uint32_t(4)); }); add(t274116, call(G.padPage_5811, undefined, nullptr, uint32_t(0))); }), TX(18723)) : TX(2)), ({ const Value t274117[] = {TX(18724), TX(18725), listed({listed({Value(1.0), TX(18726)}), listed({Value(0.0), TX(18727)})}), get(get(G.S36_5584, NM(2360), SITE(181961)), NM(1445), SITE(181962)), TX(18728)}; call(G.ask_5792, undefined, t274117, uint32_t(5)); }), ({ const Value t274118[] = {TX(18507), TX(18729), listed({TX(18631), TX(18677)}), get(get(G.S36_5584, NM(2360), SITE(181963)), NM(3010), SITE(181964)), ({ const Value t274120 = ({ Value t274119 = G.TILTED_5777; element(t274119, get(G.tilt_5778, NM(520), SITE(181965))); }); truthy(t274120) ? t274120 : TX(18730); })}; call(G.ask_5792, undefined, t274118, uint32_t(5)); }), ({ const Value t274121[] = {TX(18731), TX(18732), listed({listed({Value(1.0), TX(14344)}), listed({Value(0.0), TX(14345)})}), get(get(G.S36_5584, NM(2360), SITE(181966)), NM(12), SITE(181967))}; call(G.ask_5792, undefined, t274121, uint32_t(4)); }), ({ const Value t274122[] = {TX(18733), TX(18734), listed({TX(18735), TX(18555), TX(18736)}), get(get(G.S36_5584, NM(2360), SITE(181968)), NM(428), SITE(181969)), TX(18737)}; call(G.ask_5792, undefined, t274122, uint32_t(5)); }), ({ const Value t274123[] = {TX(18738), TX(18739), listed({TX(5108), TX(18740)}), get(get(G.S36_5584, NM(2360), SITE(181970)), NM(197), SITE(181971))}; call(G.ask_5792, undefined, t274123, uint32_t(4)); }), (truthy(get(G.pad2_5854, NM(101), SITE(181972))) ? TX(2) : call(G.rumbleAsk_5807, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad2_5854, NM(101), SITE(181973))) ? TX(2) : call(G.padPage_5811, undefined, nullptr, uint32_t(0)))});
}
// function 175007
Value w21349(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5851, undefined, nullptr, uint32_t(0))) ? ({ const Value t274899[] = {Value((-1.0))}; call(G.next2_5746, undefined, t274899, uint32_t(1)); }) : ({ const bool t274900 = !equal(get(G.S36_5584, NM(1019), SITE(182605)), TX(38)); !t274900 ? Value(t274900) : call(G.cycBox_5766, undefined, nullptr, uint32_t(0)); }));
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f68, "sightnames.js:81 icon"},
{(const void*)f71, "shadows.js:14 dab"},
{(const void*)f83, "shadows.js:40 half5"},
{(const void*)w93, "leafwork.js:18 function"},
{(const void*)f211, "germanchurches.js:46 churchAt"},
{(const void*)f226, "germanydom.js:38 modern"},
{(const void*)w260, "window.js:9 function"},
{(const void*)f294, "germanyland.js:142 r"}, {(const void*)w294, "germanyland.js:142 r"},
{(const void*)w309, "road.js:65 trend"},
{(const void*)w334, "road.js:131 fuel"},
{(const void*)f410, "road.js:172 end0"},
{(const void*)f412, "road.js:179 tops2"}, {(const void*)w412, "road.js:179 tops2"},
{(const void*)f425, "road.js:192 tempAt"},
{(const void*)w443, "road.js:211 lanesEach"},
{(const void*)w481, "roadcars.js:96 function"},
{(const void*)f483, "roadcars.js:105 dot3"},
{(const void*)w632, "figure.js:214 bar"},
{(const void*)w646, "figure.js:215 skis"},
{(const void*)f722, "wildkin.js:79 face"},
{(const void*)w749, "nature.js:22 function"},
{(const void*)f763, "stationroom.js:14 near13"},
{(const void*)w856, "restplace.js:38 function"},
{(const void*)w928, "stationlocal.js:64 function"},
{(const void*)w969, "stationlocal.js:92 function"},
{(const void*)w1105, "stationwild.js:17 function"},
{(const void*)w1127, "stationwild.js:24 function"},
{(const void*)w1175, "stationwild.js:47 function"},
{(const void*)w1226, "stationwild.js:62 function"},
{(const void*)g1248, "stationrest.js:44 each"}, {(const void*)w1248, "stationrest.js:44 each"},
{(const void*)g1416, "stationmoon.js:21 function"}, {(const void*)w1416, "stationmoon.js:21 function"},
{(const void*)f1505, "africabeasts.js:100 horn3"},
{(const void*)f1516, "roadherd.js:71 pose"},
{(const void*)f1542, "bodylight.js:24 Y"},
{(const void*)w1631, "carart.js:1302 function"},
{(const void*)w1707, "cloudpaint.js:98 anvil"},
{(const void*)f1715, "leaf.js:8 clean"},
{(const void*)f1947, "light.js:125 mul"},
{(const void*)f1993, "roadview.js:324 glowOver"},
{(const void*)f2023, "roadview.js:369 dim12"},
{(const void*)f2110, "roadview.js:527 jag"},
{(const void*)f2194, "roadview.js:701 climb"},
{(const void*)w2294, "roadview.js:296 function"},
{(const void*)f2317, "roadview.js:660 laneZ3"}, {(const void*)w2317, "roadview.js:660 laneZ3"},
{(const void*)w2349, "roadview.js:798 function"},
{(const void*)f2378, "alpsland.js:46 long5"},
{(const void*)f2415, "nevadaview.js:110 faint"},
{(const void*)w2463, "nevadaland.js:46 function"},
{(const void*)f2571, "nevadacity.js:148 halo3"},
{(const void*)f2602, "africahouses.js:29 tank2"},
{(const void*)w2632, "africaview.js:91 function"},
{(const void*)w2637, "africaview.js:97 function"},
{(const void*)w2643, "africaview.js:107 function"},
{(const void*)w2644, "africaview.js:109 function"},
{(const void*)f2724, "asiaview.js:115 isTea"},
{(const void*)w2751, "asiaview.js:154 function"},
{(const void*)f2786, "asiaplaces.js:41 dome3"},
{(const void*)f2822, "asiaplaces.js:122 rr2"}, {(const void*)w2822, "asiaplaces.js:122 rr2"},
{(const void*)w2830, "asiaplaces.js:135 function"},
{(const void*)f2885, "asiabazaar.js:43 shophouse"},
{(const void*)w2937, "floridaview.js:334 function"},
{(const void*)f3076, "mooncity.js:70 walkers2"},
{(const void*)f3078, "mooncity.js:78 house4"},
{(const void*)w3097, "mooncity.js:107 function"},
{(const void*)w3124, "mooncity.js:117 function"},
{(const void*)w3162, "mooncity.js:172 function"},
{(const void*)f3167, "mooncity.js:177 t"},
{(const void*)f3192, "mooncity.js:199 G16"},
{(const void*)f3284, "moonlockview.js:93 sill2"},
{(const void*)w3293, "moonlockview.js:107 function"},
{(const void*)w3505, "japantokyo.js:177 function"},
{(const void*)w3516, "japantokyo.js:204 function"},
{(const void*)f3629, "japanroad.js:21 nearwall"},
{(const void*)f3783, "bridges.js:31 A3"},
{(const void*)f3808, "fans.js:32 poly2"},
{(const void*)f3829, "sites.js:312 joint3"},
{(const void*)w3923, "form3.js:21 function"},
{(const void*)f4114, "houses.js:54 e"},
{(const void*)f4126, "loose.js:31 blaze"},
{(const void*)w4211, "meet.js:99 function"},
{(const void*)w4218, "meet.js:111 function"},
{(const void*)f4297, "wetland.js:10 any2"},
{(const void*)w4399, "solid.js:37 function"},
{(const void*)w4486, "solid.js:83 function"},
{(const void*)w4503, "solid.js:103 function"},
{(const void*)w4584, "traffic.js:153 function"},
{(const void*)w4846, "builder.js:119 function"},
{(const void*)w4860, "builder.js:14 function"},
{(const void*)w4888, "builder.js:45 begin"},
{(const void*)f4913, "builder.js:71 willing"},
{(const void*)w5087, "career.js:696 function"},
{(const void*)f5126, "career.js:782 wearRun"},
{(const void*)w5186, "career.js:923 function"},
{(const void*)w5196, "career.js:926 function"},
{(const void*)w5338, "shopunder.js:33 view"},
{(const void*)w5392, "shopollie.js:72 function"},
{(const void*)w5418, "shopollie.js:132 function"},
{(const void*)w5435, "shopollie.js:171 at"},
{(const void*)f5625, "shopshed.js:197 stops"}, {(const void*)w5625, "shopshed.js:197 stops"},
{(const void*)w5769, "shopacts.js:23 function"},
{(const void*)w5924, "shopdeal.js:115 function"},
{(const void*)w6009, "main.js:19 function"},
{(const void*)f6039, "main.js:178 slip2"},
{(const void*)w6094, "main.js:642 function"},
{(const void*)w6137, "draw.js:15 constructor"},
{(const void*)w6197, "draw.js:184 setCar"},
{(const void*)w6268, "dials2.js:16 function"},
{(const void*)w6316, "dials2.js:151 back"},
{(const void*)w6413, "dials2.js:388 function"},
{(const void*)w6433, "dials2.js:432 back"},
{(const void*)w6617, "dials.js:351 live"},
{(const void*)w6634, "dials.js:381 low"},
{(const void*)w6713, "dials.js:464 function"},
{(const void*)w6779, "clocks.js:40 TEMPS"},
{(const void*)w6826, "clocks.js:210 function"},
{(const void*)w6844, "clocks.js:235 trip"},
{(const void*)w6845, "clocks.js:236 angle"},
{(const void*)w6909, "report.js:22 turn"},
{(const void*)w6952, "ready.js:28 constructor"},
{(const void*)w7016, "shelter.js:8 warm"},
{(const void*)w7023, "tunnelwall.js:24 niche"},
{(const void*)w7030, "built.js:30 begins"},
{(const void*)w7052, "puff.js:11 vent"},
{(const void*)w7075, "mould.js:7 colourOf"},
{(const void*)w7089, "form.js:10 flush"},
{(const void*)w7142, "waterface.js:5 winter"},
{(const void*)w7158, "germanyview.js:27 winevillage"},
{(const void*)w7209, "germanchurches.js:11 function"},
{(const void*)w7216, "germanchurches.js:26 draw"},
{(const void*)w7235, "germanydom.js:8 shape2"},
{(const void*)w7268, "germanydom.js:61 domview"},
{(const void*)w7283, "germanydom.js:101 warm2"},
{(const void*)w7320, "alpsview.js:61 function"},
{(const void*)f7322, "alpsview.js:63 sag"},
{(const void*)w7416, "germanysights.js:39 settlement"},
{(const void*)f7436, "germanysights.js:83 tw"},
{(const void*)w7459, "germanysights.js:118 houseboats"},
{(const void*)w7624, "germanylittles.js:56 brassband"},
{(const void*)w7674, "europe.js:24 scots"},
{(const void*)w7701, "roadfine.js:4 of"},
{(const void*)w7874, "roadsolid.js:45 room"},
{(const void*)w7879, "roadroom.js:8 halfOf"},
{(const void*)w7987, "traffic.js:26 pick0"},
{(const void*)w8029, "traffic.js:199 down"},
{(const void*)w8046, "figure.js:15 hips"},
{(const void*)w8123, "figure.js:93 binoc"},
{(const void*)w8269, "roadside.js:87 function"},
{(const void*)f8379, "roadstop.js:129 room8"},
{(const void*)w8588, "stationlife.js:25 constructor"},
{(const void*)w8599, "stationlife.js:50 look"},
{(const void*)w8907, "paint.js:76 draw"},
{(const void*)w8945, "carart.js:1158 num3"},
{(const void*)w8999, "carart.js:1336 vivid"},
{(const void*)w9022, "shopwrecks.js:1 mesh"},
{(const void*)w9097, "roadage.js:45 function"},
{(const void*)w9103, "roadage.js:51 h"},
{(const void*)w9169, "roadage.js:130 skids"},
{(const void*)w9170, "roadage.js:130 function"},
{(const void*)w9234, "cloudpaint.js:153 function"},
{(const void*)w9242, "cloudpaint.js:165 function"},
{(const void*)w9251, "cloudpaint.js:178 cs"},
{(const void*)w9275, "clouds.js:116 begin"},
{(const void*)w9572, "shopthings.js:127 function"},
{(const void*)w9605, "shopwrecks.js:62 function"},
{(const void*)w9632, "shopwrecks.js:101 ridge2"},
{(const void*)w9748, "roadview.js:57 function"},
{(const void*)w9816, "alpssights.js:22 bell3"},
{(const void*)w9857, "alpssights.js:87 skijump"},
{(const void*)w9949, "alpsland.js:25 share"},
{(const void*)w9978, "alpsregions.js:5 open3"},
{(const void*)w10064, "alps.js:15 firs"},
{(const void*)w10237, "nevadaview.js:311 plot"},
{(const void*)w10259, "nevadaland.js:8 function"},
{(const void*)w10335, "nevadaregions.js:12 species"},
{(const void*)w10381, "nevadasights.js:7 function"},
{(const void*)w10391, "nevadasights.js:21 liner"},
{(const void*)w10437, "nevadasights.js:71 golfcourse"},
{(const void*)w10451, "nevadasights.js:88 marina"},
{(const void*)w10507, "nevadasights.js:153 function"},
{(const void*)w10569, "nevadalittles.js:63 redjeeps"},
{(const void*)w10588, "nevadalittles.js:89 parade"},
{(const void*)f10713, "nevadacity.js:78 big3"},
{(const void*)w10716, "nevadacity.js:82 oldtower"},
{(const void*)w10793, "africaplants.js:30 protea"},
{(const void*)w10850, "africalittles.js:33 elephants"},
{(const void*)w11039, "stalls.js:8 bank3"},
{(const void*)w11157, "asiaview.js:30 rice"},
{(const void*)w11201, "asiaview.js:198 boat"},
{(const void*)w11205, "asiaview.js:203 lampRow"},
{(const void*)w11225, "asiaview.js:259 sampans"},
{(const void*)w11257, "asiaview.js:311 function"},
{(const void*)w11610, "africa.js:169 dry"},
{(const void*)w11675, "asiabazaar.js:71 wat"},
{(const void*)w11698, "asia.js:17 softly"},
{(const void*)w11707, "asia.js:36 species"},
{(const void*)w11709, "asia.js:41 species"},
{(const void*)w11721, "asia.js:86 species"},
{(const void*)w11956, "floridaplaces.js:45 function"},
{(const void*)w12065, "floridaplaces.js:242 minigolf"},
{(const void*)w12199, "florida.js:109 function"},
{(const void*)w12223, "moonlock.js:29 stateOf"},
{(const void*)w12339, "moontown.js:56 slide"},
{(const void*)w12363, "moontown.js:82 tea"},
{(const void*)f12461, "mooncity.js:240 s2"}, {(const void*)w12461, "mooncity.js:240 s2"},
{(const void*)w12516, "moonlockview.js:118 PY"},
{(const void*)w12601, "dreamview.js:15 hx6"},
{(const void*)w12618, "dreamview.js:107 function"},
{(const void*)w12621, "dreamview.js:111 massdriver"},
{(const void*)w12630, "dreamview.js:119 observatory"},
{(const void*)w12780, "japantokyo.js:21 function"},
{(const void*)w12841, "japansights.js:11 goes"},
{(const void*)w12844, "japansights.js:14 pole"},
{(const void*)w12938, "japanroad.js:11 runs2"},
{(const void*)w13000, "japanlittles.js:81 function"},
{(const void*)w13159, "track.js:40 unbow"},
{(const void*)w13186, "stamps.js:34 again"},
{(const void*)w13227, "rails.js:18 closer"},
{(const void*)w13291, "sites.js:19 constructor"},
{(const void*)w13332, "sites.js:71 function"},
{(const void*)w13366, "sites.js:122 function"},
{(const void*)w13409, "sites.js:178 up"},
{(const void*)w13428, "sites.js:226 function"},
{(const void*)w13449, "sites.js:284 up"},
{(const void*)w13492, "close.js:16 function"},
{(const void*)f13500, "close.js:19 P14"},
{(const void*)w13522, "moon.js:19 share5"},
{(const void*)w13540, "moon.js:39 L3"},
{(const void*)w13543, "moon.js:44 build"},
{(const void*)f13545, "moon.js:46 pt"}, {(const void*)w13545, "moon.js:46 pt"},
{(const void*)f13647, "moon.js:133 lp"},
{(const void*)w13696, "moon.js:158 o"},
{(const void*)f13737, "moon.js:170 P14"},
{(const void*)w13813, "form3.js:90 half"},
{(const void*)w14013, "scene.js:114 function"},
{(const void*)w14199, "scene.js:303 function"},
{(const void*)f14210, "scene.js:324 lat2"},
{(const void*)f14257, "sky.js:70 up6"},
{(const void*)w14297, "skin.js:8 round8"},
{(const void*)w14449, "traffic.js:279 function"},
{(const void*)w14463, "traffic.js:293 first"},
{(const void*)w14652, "traffic.js:632 function"},
{(const void*)f14734, "eight.js:276 v"},
{(const void*)w14738, "eight.js:324 front"},
{(const void*)w14764, "eight.js:585 rear"},
{(const void*)f14782, "young.js:7 at14"},
{(const void*)w14831, "young.js:255 bonnet"},
{(const void*)w14891, "street.js:4 sym"},
{(const void*)f14951, "street.js:485 dim12"},
{(const void*)w15099, "cars3.js:441 dash"},
{(const void*)w15239, "hoods.js:96 draw"},
{(const void*)w15300, "out.js:45 function"},
{(const void*)w15318, "maker.js:5 constructor"},
{(const void*)w15404, "moonview.js:5 sh2"},
{(const void*)w15522, "fall.js:14 function"},
{(const void*)f15544, "rear.js:36 edge5"},
{(const void*)w15549, "hall.js:9 function"},
{(const void*)w15598, "view.js:68 function"},
{(const void*)w15654, "room.js:10 list3"},
{(const void*)w15733, "eight.js:8 function"},
{(const void*)w15736, "eight.js:20 door"},
{(const void*)f15799, "cab.js:14 cut3"},
{(const void*)w15898, "scene.js:124 hand"},
{(const void*)w15910, "scene.js:138 thumb"},
{(const void*)w15938, "scene.js:201 fy"},
{(const void*)w15940, "scene.js:252 stroll"},
{(const void*)w15947, "scene.js:252 function"},
{(const void*)w15993, "scene.js:407 fetchCap"},
{(const void*)w16124, "ride.js:17 function"},
{(const void*)w16178, "strip.js:41 map"},
{(const void*)w16349, "crowd.js:179 function"},
{(const void*)w16391, "crowd.js:260 function"},
{(const void*)w16392, "crowd.js:262 deal"},
{(const void*)w16421, "surroundlife.js:8 work"},
{(const void*)w16510, "surroundlife.js:101 function"},
{(const void*)w16532, "surroundlife.js:125 function"},
{(const void*)w16534, "surroundlife.js:127 function"},
{(const void*)w16630, "surroundlife.js:210 function"},
{(const void*)w16904, "station.js:98 function"},
{(const void*)f16977, "station.js:226 gain2"},
{(const void*)w16993, "radio.js:34 function"},
{(const void*)g17038, "announcer.js:62 open11"}, {(const void*)w17038, "announcer.js:62 open11"},
{(const void*)w17158, "stage.js:107 function"},
{(const void*)f17186, "stage.js:160 box10"},
{(const void*)w17446, "tour.js:198 lay3"},
{(const void*)w17467, "tour.js:222 function"},
{(const void*)w17541, "rumble.js:35 function"},
{(const void*)w17572, "story.js:57 none"},
{(const void*)w17615, "story.js:135 log"},
{(const void*)w17646, "story.js:199 tease"},
{(const void*)w17659, "story.js:228 only"},
{(const void*)w17695, "story.js:278 then"},
{(const void*)w17728, "story.js:335 log"},
{(const void*)w17860, "career.js:79 foreign"},
{(const void*)w17916, "career.js:237 flatK"},
{(const void*)w17957, "career.js:313 learn"},
{(const void*)w18006, "career.js:458 few"},
{(const void*)w18035, "career.js:489 b"},
{(const void*)w18085, "career.js:501 function"},
{(const void*)w18141, "career.js:572 tyres"},
{(const void*)w18182, "career.js:623 ask"},
{(const void*)w18183, "career.js:624 no"},
{(const void*)w18342, "career.js:1008 garage"},
{(const void*)w18359, "career.js:1018 function"},
{(const void*)w18614, "shopway.js:21 constructor"},
{(const void*)w18686, "shopollie.js:39 under8"},
{(const void*)w18789, "shopollie.js:181 function"},
{(const void*)w18808, "shopollie.js:186 function"},
{(const void*)w18892, "shopdrive.js:65 function"},
{(const void*)w18910, "shophome.js:8 function"},
{(const void*)w19004, "shophome.js:133 function"},
{(const void*)w19086, "shopshed.js:66 state"},
{(const void*)w19117, "shopshed.js:101 function"},
{(const void*)w19166, "shopshed.js:213 baked"},
{(const void*)w19194, "shopacts.js:169 function"},
{(const void*)w19304, "shoplife.js:45 function"},
{(const void*)w19491, "shop.js:92 function"},
{(const void*)w19615, "shopdeal.js:104 round"},
{(const void*)w19637, "shopbig.js:57 function"},
{(const void*)w19716, "firstplaces.js:61 box"},
{(const void*)w19782, "firstplaces.js:163 function"},
{(const void*)w19816, "firstevening.js:70 function"},
{(const void*)f19849, "firstevening.js:145 hand7"},
{(const void*)w19917, "tin.js:43 busy"},
{(const void*)w19940, "tin.js:84 line"},
{(const void*)w20152, "weekcard.js:147 function"},
{(const void*)w20308, "storyart.js:71 strip3"},
{(const void*)w20319, "storyart.js:84 function"},
{(const void*)w20437, "storyart.js:138 back"},
{(const void*)w20530, "storyart.js:189 live"},
{(const void*)w20755, "careerview.js:107 function"},
{(const void*)w20925, "main.js:14 $"},
{(const void*)w21003, "main.js:227 stays"},
{(const void*)w21032, "main.js:269 function"},
{(const void*)w21130, "main.js:351 raceLine"},
{(const void*)w21169, "main.js:376 controls"},
{(const void*)w21349, "main.js:503 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
