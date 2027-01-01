#include "game.hpp"
// function 10918
Value w83(const Call& c) { (void)c;     Value v_9244 = c[0]; 
return Value((num(v_9244) * 0.85));
}
// plate6 19423
Value f176(Value q2_9828, double W9_9786, double H7_9787, double s2_9782, double x02_9784, Value high4_9785) { 
Value c2_9829 = ({ const Value t2547 = global(NM(5), SITE(1143)); ({ const Value t2548[] = {TX(19)}; invoke(t2547, NM(41), SITE(1144), t2548, uint32_t(1)); }); });
(void)({ const double t2549 = W9_9786; set(c2_9829, NM(29), Value(t2549), SITE(1145)); t2549; });
(void)({ const double t2550 = H7_9787; set(c2_9829, NM(42), Value(t2550), SITE(1146)); t2550; });
Value x_9830 = ({ const Value t2551 = c2_9829; ({ const Value t2552[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t2551, NM(43), SITE(1147), t2552, uint32_t(2)); }); });
if (!truthy(q2_9828)) {
return ({ const Value t2553[] = {Value(((W9_9786 * H7_9787) * 4.0))}; construct(global(NM(241), SITE(1148)), t2553, uint32_t(1)); });
}
(void)({ const Value t2554 = x_9830; ({ const Value t2555[] = {Value(s2_9782), Value(0.0), Value(0.0), Value((-s2_9782)), Value(((-x02_9784) * s2_9782)), Value((num(high4_9785) * s2_9782))}; invoke(t2554, NM(118), SITE(1149), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = TX(200); set(x_9830, NM(27), t2556, SITE(1150)); t2556; });
(void)({ const Value t2557 = x_9830; ({ const Value t2558[] = {q2_9828}; invoke(t2557, NM(204), SITE(1151), t2558, uint32_t(1)); }); });
return get(({ const Value t2559 = x_9830; ({ const Value t2560[] = {Value(0.0), Value(0.0), Value(W9_9786), Value(H7_9787)}; invoke(t2559, NM(242), SITE(1152), t2560, uint32_t(4)); }); }), NM(235), SITE(1153));
}
// D11 19919
Value f210(Value q2_10132, double ca_10125, double sa_10126) { 
return listed({Value(({ double t2901 = (num(element(q2_10132, 0.0)) * ca_10125); (t2901 - (num(element(q2_10132, 1.0)) * sa_10126)); })), Value(({ double t2902 = (num(element(q2_10132, 0.0)) * sa_10126); (t2902 + (num(element(q2_10132, 1.0)) * ca_10125)); })), element(q2_10132, 2.0)});
}
// clip 37316
Value w373(const Call& c) { (void)c;   const Value q2_11214 = c.fn->held_()[0]; const Value near15_11216 = c.fn->held_()[1]; const double s2_11215 = num(c.fn->held_()[2]); const Value far8_11217 = c.fn->held_()[3];  Value c2_11229 = c[0]; Value kind3_11230 = c[1]; 
if (!truthy(get(q2_11214, NM(137), SITE(3486)))) {
(void)({ const Value t5791 = c2_11229; ({ const Value t5792[] = {f369(kind3_11230, near15_11216, s2_11215, far8_11217)}; invoke(t5791, NM(121), SITE(3487), t5792, uint32_t(1)); }); });
}
return undefined;
}
// glows 39403
Value f448(Value q2_11731, Value soft9_11720) { 
Value f4_11732 = get(q2_11731, NM(27), SITE(4092));
return ({ const bool t6522 = (!equal(Value(kindOf(f4_11732)), TX(523)) && !!truthy(f4_11732)); !t6522 ? Value(t6522) : ({ const Value t6521 = get(f4_11732, NM(524), SITE(4093)); truthy(t6521) ? t6521 : ({ const Value t6519 = soft9_11720; ({ const Value t6520[] = {f4_11732}; invoke(t6519, NM(84), SITE(4094), t6520, uint32_t(1)); }); }); }); });
}
Value w448(const Call& c) { (void)c; const Value soft9_11720 = c.fn->held_()[0]; return Value(f448(c[0], soft9_11720)); }
// r 46432
Value w633(const Call& c) { Globals& G = *now_; (void)c;   const Value o_13208 = c.fn->held_()[0];  Value n3_13240 = c[0]; 
return ({ const Value t9705[] = {get(o_13208, NM(492), SITE(6027)), n3_13240}; call(G.hash_268, undefined, t9705, uint32_t(2)); });
}
// r4 46652
Value f649(Value n3_13367, Value sd_13340, Box* g_13344, Box* e_13354) { Globals& G = *now_; 
return ({ const Value t9826[] = {sd_13340, add(Value(1745.0), n3_13367), ({ double t9827 = (num(g_13344->v) * 9.0); add(Value(t9827), e_13354->v); })}; call(G.hash_268, undefined, t9826, uint32_t(3)); });
}
Value w649(const Call& c) { (void)c; const Value sd_13340 = c.fn->held_()[0]; Box* g_13344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_13354 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f649(c[0], sd_13340, g_13344, e_13354)); }
// function 48933
Value w720(const Call& c) { (void)c;     Value i_13774 = c[0]; 
return Value(equal(get(i_13774, NM(83), SITE(6589)), TX(61)));
}
// has10 48539
Value f740(Value c2_13852, Value k_13853, Box* REG_13435) { 
return element(element(REG_13435->v, get(c2_13852, NM(199), SITE(6682))), k_13853);
}
// function 49106
Value w805(const Call& c) { (void)c;     Value R6_14045 = c[0]; 
return ({ const Value t11000 = get(R6_14045, NM(766), SITE(6913)); !t11000.none() ? t11000 : Value((truthy(get(R6_14045, NM(744), SITE(6914))) ? 9.0 : 0.0)); });
}
// head2 57063
Value f961(Value K2_15300, Value o_15301, double R6_15302, Value skin4_15303, Value tint4_15304) { Globals& G = *now_; 
const Value t13588 = K2_15300; needObject(t13588); Value c2_15305 = get(t13588, NM(186), SITE(8861)); Value w_15306 = get(t13588, NM(4), SITE(8862)); Value line10_15307 = get(t13588, NM(49), SITE(8863)); Value disc2_15308 = get(t13588, NM(349), SITE(8864)); Value area6_15309 = get(t13588, NM(562), SITE(8865)); Value hair_15310 = ({ const Value t13590 = ({ const Value t13589 = get(o_15301, NM(169), SITE(8866)); truthy(t13589) ? t13589 : tint4_15304; }); ({ const Value t13591[] = {({ const Value t13592 = get(o_15301, NM(283), SITE(8867)); truthy(t13592) ? t13592 : TX(518); })}; call(t13590, undefined, t13591, uint32_t(1)); }); }); Value hc_15311 = ({ const Value t13593[] = {({ const Value t13594 = get(o_15301, NM(469), SITE(8868)); truthy(t13594) ? t13594 : TX(776); })}; call(tint4_15304, undefined, t13593, uint32_t(1)); });
if (truthy(get(o_15301, NM(282), SITE(8869)))) {
{
(void)({ const Value t13595 = hair_15310; set(c2_15305, NM(27), t13595, SITE(8870)); t13595; });
(void)({ const Value t13596 = c2_15305; invoke(t13596, NM(119), SITE(8871), nullptr, uint32_t(0)); });
(void)({ const Value t13597 = c2_15305; ({ const Value t13598[] = {Value(((-R6_15302) * 0.55)), Value(((-R6_15302) * 0.75)), Value((R6_15302 * 0.62)), Value((R6_15302 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13597, NM(324), SITE(8872), t13598, uint32_t(7)); }); });
(void)({ const Value t13599 = c2_15305; invoke(t13599, NM(204), SITE(8873), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15301, NM(394), SITE(8874)))) {
{
(void)({ const Value t13600 = hair_15310; set(c2_15305, NM(289), t13600, SITE(8875)); t13600; });
(void)({ const double t13601 = (R6_15302 * 0.5); set(c2_15305, NM(290), Value(t13601), SITE(8876)); t13601; });
(void)({ const Value t13602 = c2_15305; invoke(t13602, NM(119), SITE(8877), nullptr, uint32_t(0)); });
(void)({ const Value t13603 = c2_15305; ({ const Value t13604[] = {Value(((-R6_15302) * 0.8)), Value((R6_15302 * 0.3))}; invoke(t13603, NM(326), SITE(8878), t13604, uint32_t(2)); }); });
(void)({ const Value t13605 = c2_15305; ({ const Value t13606[] = {Value(((-R6_15302) * 1.9)), Value(0.0), Value(((-R6_15302) * 1.5)), Value(((-R6_15302) * 1.2))}; invoke(t13605, NM(327), SITE(8879), t13606, uint32_t(4)); }); });
(void)({ const Value t13607 = c2_15305; invoke(t13607, NM(291), SITE(8880), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15301, NM(514), SITE(8881)))) {
{
(void)({ const Value t13608 = hair_15310; set(c2_15305, NM(27), t13608, SITE(8882)); t13608; });
(void)({ const Value t13609 = c2_15305; invoke(t13609, NM(119), SITE(8883), nullptr, uint32_t(0)); });
(void)({ const Value t13610 = c2_15305; ({ const Value t13611[] = {Value(((-R6_15302) * 0.5)), Value(((-R6_15302) * 0.32)), Value((R6_15302 * 0.66)), Value((R6_15302 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13610, NM(324), SITE(8884), t13611, uint32_t(7)); }); });
(void)({ const Value t13612 = c2_15305; invoke(t13612, NM(204), SITE(8885), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15301, NM(515), SITE(8886)))) {
(void)({ const Value t13613[] = {Value(((-R6_15302) * 0.9)), Value((R6_15302 * 0.7)), Value((R6_15302 * 0.5)), hair_15310, Value(false)}; call(disc2_15308, undefined, t13613, uint32_t(5)); });
}
bool near15_15312 = less(w_15306, Value((1.0 / G.NEAR4_1860)), 0); bool open11_15313 = (((!truthy(get(o_15301, NM(896), SITE(8887))) && !truthy(get(o_15301, NM(897), SITE(8888)))) && !truthy(get(o_15301, NM(898), SITE(8889)))) && !truthy(get(o_15301, NM(899), SITE(8890))));
if ((near15_15312 && open11_15313)) {
{
(void)({ const Value t13614 = c2_15305; invoke(t13614, NM(119), SITE(8891), nullptr, uint32_t(0)); });
(void)({ const Value t13615 = c2_15305; ({ const Value t13616[] = {Value((R6_15302 * 0.9)), Value((R6_15302 * 0.12))}; invoke(t13615, NM(326), SITE(8892), t13616, uint32_t(2)); }); });
(void)({ const Value t13617 = c2_15305; ({ const Value t13618[] = {Value((R6_15302 * 1.12)), Value(((-R6_15302) * 0.1)), Value((R6_15302 * 1.17)), Value(((-R6_15302) * 0.24))}; invoke(t13617, NM(327), SITE(8893), t13618, uint32_t(4)); }); });
(void)({ const Value t13619 = c2_15305; ({ const Value t13620[] = {Value((R6_15302 * 1.1)), Value(((-R6_15302) * 0.36)), Value((R6_15302 * 0.9)), Value(((-R6_15302) * 0.34))}; invoke(t13619, NM(327), SITE(8894), t13620, uint32_t(4)); }); });
(void)({ const Value t13621 = skin4_15303; set(c2_15305, NM(27), t13621, SITE(8895)); t13621; });
(void)({ const Value t13622 = c2_15305; invoke(t13622, NM(204), SITE(8896), nullptr, uint32_t(0)); });
(void)({ const Value t13623 = line10_15307; set(c2_15305, NM(289), t13623, SITE(8897)); t13623; });
(void)({ const double t13624 = (0.8 * num(w_15306)); set(c2_15305, NM(290), Value(t13624), SITE(8898)); t13624; });
(void)({ const Value t13625 = c2_15305; invoke(t13625, NM(291), SITE(8899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13626[] = {Value(0.0), Value(0.0), Value(R6_15302), skin4_15303}; call(disc2_15308, undefined, t13626, uint32_t(4)); });
if ((near15_15312 && open11_15313)) {
{
(void)({ const Value t13627 = c2_15305; invoke(t13627, NM(119), SITE(8900), nullptr, uint32_t(0)); });
(void)({ const Value t13628 = c2_15305; ({ const Value t13629[] = {Value((R6_15302 * 0.92)), Value((R6_15302 * 0.02))}; invoke(t13628, NM(326), SITE(8901), t13629, uint32_t(2)); }); });
(void)({ const Value t13630 = c2_15305; ({ const Value t13631[] = {Value((R6_15302 * 0.92)), Value(((-R6_15302) * 0.3))}; invoke(t13630, NM(276), SITE(8902), t13631, uint32_t(2)); }); });
(void)({ const Value t13632 = skin4_15303; set(c2_15305, NM(289), t13632, SITE(8903)); t13632; });
(void)({ const double t13633 = (R6_15302 * 0.16); set(c2_15305, NM(290), Value(t13633), SITE(8904)); t13633; });
(void)({ const Value t13634 = c2_15305; invoke(t13634, NM(291), SITE(8905), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15301, NM(900), SITE(8906)))) {
{
(void)({ const Value t13635 = hair_15310; set(c2_15305, NM(27), t13635, SITE(8907)); t13635; });
(void)({ const Value t13636 = c2_15305; invoke(t13636, NM(119), SITE(8908), nullptr, uint32_t(0)); });
(void)({ const Value t13637 = c2_15305; ({ const Value t13638[] = {Value((-0.01)), Value(0.01), Value((R6_15302 * 1.07)), Value(0.35), ({ Value t13642 = G.PI3_1847; add(t13642, Value((truthy(({ const Value t13641 = ({ const Value t13640 = ({ const Value t13639 = get(o_15301, NM(282), SITE(8909)); truthy(t13639) ? t13639 : get(o_15301, NM(515), SITE(8910)); }); truthy(t13640) ? t13640 : get(o_15301, NM(394), SITE(8911)); }); truthy(t13641) ? t13641 : get(o_15301, NM(514), SITE(8912)); })) ? 0.75 : 0.55))); })}; invoke(t13637, NM(275), SITE(8913), t13638, uint32_t(5)); }); });
(void)({ const Value t13643 = c2_15305; invoke(t13643, NM(204), SITE(8914), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t13644 = hair_15310; set(c2_15305, NM(289), t13644, SITE(8915)); t13644; });
(void)({ const double t13645 = (R6_15302 * 0.3); set(c2_15305, NM(290), Value(t13645), SITE(8916)); t13645; });
(void)({ const Value t13646 = c2_15305; invoke(t13646, NM(119), SITE(8917), nullptr, uint32_t(0)); });
(void)({ const Value t13647 = c2_15305; ({ const Value t13648[] = {Value(0.0), Value(0.0), Value((R6_15302 * 0.92)), Value((num(G.PI3_1847) * 0.8)), Value((num(G.PI3_1847) * 1.2))}; invoke(t13647, NM(275), SITE(8918), t13648, uint32_t(5)); }); });
(void)({ const Value t13649 = c2_15305; invoke(t13649, NM(291), SITE(8919), nullptr, uint32_t(0)); });
}
}
if ((near15_15312 && open11_15313)) {
{
double y_15315 = (truthy(get(o_15301, NM(297), SITE(8920))) ? (-0.13) : 0.06); Value dark5_15316 = TX(784); bool shut3_15317 = (Jmod(num(add(get(K2_15300, NM(502), SITE(8921)), Value((R6_15302 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_15301, NM(282), SITE(8922))) && !truthy(get(o_15301, NM(514), SITE(8923)))) && !equal(get(o_15301, NM(297), SITE(8924)), Value(8.0)))) {
{
(void)({ const Value t13650 = c2_15305; invoke(t13650, NM(119), SITE(8925), nullptr, uint32_t(0)); });
(void)({ const Value t13651 = c2_15305; ({ const Value t13652[] = {Value(((-R6_15302) * 0.1)), Value(((-R6_15302) * 0.2)), Value((R6_15302 * 0.14)), Value((R6_15302 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1841)}; invoke(t13651, NM(324), SITE(8926), t13652, uint32_t(7)); }); });
(void)({ const Value t13653 = skin4_15303; set(c2_15305, NM(27), t13653, SITE(8927)); t13653; });
(void)({ const Value t13654 = c2_15305; invoke(t13654, NM(204), SITE(8928), nullptr, uint32_t(0)); });
(void)({ const Value t13655 = line10_15307; set(c2_15305, NM(289), t13655, SITE(8929)); t13655; });
(void)({ const double t13656 = (0.8 * num(w_15306)); set(c2_15305, NM(290), Value(t13656), SITE(8930)); t13656; });
(void)({ const Value t13657 = c2_15305; invoke(t13657, NM(291), SITE(8931), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15301, NM(286), SITE(8932)))) {
{
if (!shut3_15317) {
{
(void)({ const Value t13658 = c2_15305; invoke(t13658, NM(119), SITE(8933), nullptr, uint32_t(0)); });
(void)({ const Value t13659 = c2_15305; ({ const Value t13660[] = {Value((R6_15302 * 0.64)), Value((R6_15302 * y_15315)), Value((R6_15302 * 0.13)), Value((R6_15302 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13659, NM(324), SITE(8934), t13660, uint32_t(7)); }); });
(void)({ const Value t13662 = ({ const Value t13661[] = {TX(785)}; call(tint4_15304, undefined, t13661, uint32_t(1)); }); set(c2_15305, NM(27), t13662, SITE(8935)); t13662; });
(void)({ const Value t13663 = c2_15305; invoke(t13663, NM(204), SITE(8936), nullptr, uint32_t(0)); });
(void)({ const Value t13664 = c2_15305; invoke(t13664, NM(119), SITE(8937), nullptr, uint32_t(0)); });
(void)({ const Value t13665 = c2_15305; ({ const Value t13666[] = {Value((R6_15302 * 0.69)), Value((R6_15302 * y_15315)), Value((R6_15302 * 0.07)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13665, NM(275), SITE(8938), t13666, uint32_t(5)); }); });
(void)({ const Value t13667 = TX(786); set(c2_15305, NM(27), t13667, SITE(8939)); t13667; });
(void)({ const Value t13668 = c2_15305; invoke(t13668, NM(204), SITE(8940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13669 = c2_15305; invoke(t13669, NM(119), SITE(8941), nullptr, uint32_t(0)); });
(void)({ const Value t13670 = c2_15305; ({ const Value t13671[] = {Value((R6_15302 * 0.5)), Value((R6_15302 * (y_15315 + (shut3_15317 ? 0.0 : 0.09))))}; invoke(t13670, NM(326), SITE(8942), t13671, uint32_t(2)); }); });
(void)({ const Value t13672 = c2_15305; ({ const Value t13673[] = {Value((R6_15302 * 0.64)), Value((R6_15302 * (y_15315 + (shut3_15317 ? (-0.03) : 0.13)))), Value((R6_15302 * 0.8)), Value((R6_15302 * (y_15315 + (shut3_15317 ? 0.0 : 0.06))))}; invoke(t13672, NM(327), SITE(8943), t13673, uint32_t(4)); }); });
(void)({ const Value t13674 = dark5_15316; set(c2_15305, NM(289), t13674, SITE(8944)); t13674; });
(void)({ const double t13675 = (R6_15302 * 0.045); set(c2_15305, NM(290), Value(t13675), SITE(8945)); t13675; });
(void)({ const Value t13676 = c2_15305; invoke(t13676, NM(291), SITE(8946), nullptr, uint32_t(0)); });
(void)({ const Value t13677 = c2_15305; invoke(t13677, NM(119), SITE(8947), nullptr, uint32_t(0)); });
(void)({ const Value t13678 = c2_15305; ({ const Value t13679[] = {Value((R6_15302 * 0.46)), Value((R6_15302 * (y_15315 + 0.24)))}; invoke(t13678, NM(326), SITE(8948), t13679, uint32_t(2)); }); });
(void)({ const Value t13680 = c2_15305; ({ const Value t13681[] = {Value((R6_15302 * 0.64)), Value((R6_15302 * (y_15315 + 0.33))), Value((R6_15302 * 0.84)), Value((R6_15302 * (y_15315 + 0.24)))}; invoke(t13680, NM(327), SITE(8949), t13681, uint32_t(4)); }); });
(void)({ const Value t13682 = hair_15310; set(c2_15305, NM(289), t13682, SITE(8950)); t13682; });
(void)({ const double t13683 = (R6_15302 * 0.08); set(c2_15305, NM(290), Value(t13683), SITE(8951)); t13683; });
(void)({ const Value t13684 = c2_15305; invoke(t13684, NM(291), SITE(8952), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15301, NM(506), SITE(8953)))) {
{
(void)({ const Value t13685 = c2_15305; invoke(t13685, NM(119), SITE(8954), nullptr, uint32_t(0)); });
(void)({ const Value t13686 = c2_15305; ({ const Value t13687[] = {Value((R6_15302 * 0.56)), Value(((-R6_15302) * 0.55))}; invoke(t13686, NM(326), SITE(8955), t13687, uint32_t(2)); }); });
(void)({ const Value t13688 = c2_15305; ({ const Value t13689[] = {Value((R6_15302 * 0.7)), Value(((-R6_15302) * 0.59)), Value((R6_15302 * 0.82)), Value(((-R6_15302) * 0.53))}; invoke(t13688, NM(327), SITE(8956), t13689, uint32_t(4)); }); });
(void)({ const Value t13690 = dark5_15316; set(c2_15305, NM(289), t13690, SITE(8957)); t13690; });
(void)({ const double t13691 = (R6_15302 * 0.055); set(c2_15305, NM(290), Value(t13691), SITE(8958)); t13691; });
(void)({ const Value t13692 = c2_15305; invoke(t13692, NM(291), SITE(8959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_15301, NM(506), SITE(8960)))) {
{
(void)({ const Value t13693 = hair_15310; set(c2_15305, NM(27), t13693, SITE(8961)); t13693; });
(void)({ const Value t13694 = c2_15305; invoke(t13694, NM(119), SITE(8962), nullptr, uint32_t(0)); });
(void)({ const Value t13695 = c2_15305; ({ const Value t13696[] = {Value((R6_15302 * 0.1)), Value(((-R6_15302) * 0.1)), Value((R6_15302 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t13695, NM(275), SITE(8963), t13696, uint32_t(5)); }); });
(void)({ const Value t13697 = c2_15305; invoke(t13697, NM(204), SITE(8964), nullptr, uint32_t(0)); });
if (less(get(o_15301, NM(506), SITE(8965)), Value(1.0), 1)) {
(void)({ const Value t13698[] = {listed({listed({Value((R6_15302 * 0.9)), Value(((-R6_15302) * 0.4))}), listed({Value((R6_15302 * 0.5)), Value(((-R6_15302) * 2.4))}), listed({Value(((-R6_15302) * 0.1)), Value(((-R6_15302) * 0.9))})}), hair_15310, Value(false)}; call(area6_15309, undefined, t13698, uint32_t(3)); });
}
}
}
if (truthy(get(o_15301, NM(286), SITE(8966)))) {
{
(void)({ const Value t13699 = TX(787); set(c2_15305, NM(289), t13699, SITE(8967)); t13699; });
(void)({ const double t13700 = (R6_15302 * 0.34); set(c2_15305, NM(290), Value(t13700), SITE(8968)); t13700; });
(void)({ const Value t13701 = c2_15305; invoke(t13701, NM(119), SITE(8969), nullptr, uint32_t(0)); });
(void)({ const Value t13702 = c2_15305; ({ const Value t13703[] = {Value((R6_15302 * 0.25)), Value((R6_15302 * 0.18))}; invoke(t13702, NM(326), SITE(8970), t13703, uint32_t(2)); }); });
(void)({ const Value t13704 = c2_15305; ({ const Value t13705[] = {Value((R6_15302 * 0.95)), Value((R6_15302 * 0.18))}; invoke(t13704, NM(276), SITE(8971), t13705, uint32_t(2)); }); });
(void)({ const Value t13706 = c2_15305; invoke(t13706, NM(291), SITE(8972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15301, NM(901), SITE(8973)))) {
{
(void)({ const Value t13707 = hair_15310; set(c2_15305, NM(289), t13707, SITE(8974)); t13707; });
(void)({ const double t13708 = (R6_15302 * 0.3); set(c2_15305, NM(290), Value(t13708), SITE(8975)); t13708; });
(void)({ const Value t13709 = c2_15305; invoke(t13709, NM(119), SITE(8976), nullptr, uint32_t(0)); });
(void)({ const Value t13710 = c2_15305; ({ const Value t13711[] = {Value((R6_15302 * 0.5)), Value(((-R6_15302) * 0.35))}; invoke(t13710, NM(326), SITE(8977), t13711, uint32_t(2)); }); });
(void)({ const Value t13712 = c2_15305; ({ const Value t13713[] = {Value((R6_15302 * 1.05)), Value(((-R6_15302) * 0.42))}; invoke(t13712, NM(276), SITE(8978), t13713, uint32_t(2)); }); });
(void)({ const Value t13714 = c2_15305; invoke(t13714, NM(291), SITE(8979), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15301, NM(897), SITE(8980)))) {
{
(void)({ const Value t13716 = ({ const Value t13715[] = {TX(788)}; call(tint4_15304, undefined, t13715, uint32_t(1)); }); set(c2_15305, NM(27), t13716, SITE(8981)); t13716; });
(void)({ const Value t13717 = line10_15307; set(c2_15305, NM(289), t13717, SITE(8982)); t13717; });
(void)({ const double t13718 = (0.7 * num(w_15306)); set(c2_15305, NM(290), Value(t13718), SITE(8983)); t13718; });
(void)({ const Value t13719 = c2_15305; invoke(t13719, NM(119), SITE(8984), nullptr, uint32_t(0)); });
(void)({ const Value t13720 = c2_15305; ({ const Value t13721[] = {Value(((-R6_15302) * 0.2)), Value((R6_15302 * 1.2))}; invoke(t13720, NM(326), SITE(8985), t13721, uint32_t(2)); }); });
(void)({ const Value t13722 = c2_15305; ({ const Value t13723[] = {Value((R6_15302 * 0.9)), Value((R6_15302 * 1.05))}; invoke(t13722, NM(276), SITE(8986), t13723, uint32_t(2)); }); });
(void)({ const Value t13724 = c2_15305; ({ const Value t13725[] = {Value((R6_15302 * 1.35)), Value(((-R6_15302) * 0.2))}; invoke(t13724, NM(276), SITE(8987), t13725, uint32_t(2)); }); });
(void)({ const Value t13726 = c2_15305; ({ const Value t13727[] = {Value((R6_15302 * 0.8)), Value(((-R6_15302) * 1.45))}; invoke(t13726, NM(276), SITE(8988), t13727, uint32_t(2)); }); });
(void)({ const Value t13728 = c2_15305; ({ const Value t13729[] = {Value(((-R6_15302) * 0.1)), Value(((-R6_15302) * 0.8))}; invoke(t13728, NM(276), SITE(8989), t13729, uint32_t(2)); }); });
(void)({ const Value t13730 = c2_15305; invoke(t13730, NM(277), SITE(8990), nullptr, uint32_t(0)); });
(void)({ const Value t13731 = c2_15305; invoke(t13731, NM(204), SITE(8991), nullptr, uint32_t(0)); });
(void)({ const Value t13732 = c2_15305; invoke(t13732, NM(291), SITE(8992), nullptr, uint32_t(0)); });
(void)({ const Value t13733 = TX(789); set(c2_15305, NM(27), t13733, SITE(8993)); t13733; });
(void)({ const Value t13734 = c2_15305; ({ const Value t13735[] = {Value((R6_15302 * 0.82)), Value((R6_15302 * 0.05)), Value((R6_15302 * 0.36)), Value((R6_15302 * 0.5))}; invoke(t13734, NM(46), SITE(8994), t13735, uint32_t(4)); }); });
}
}
if (truthy(get(o_15301, NM(899), SITE(8995)))) {
{
(void)({ const Value t13736[] = {listed({listed({Value((R6_15302 * 0.55)), Value((R6_15302 * 0.12))}), listed({Value((R6_15302 * 1.12)), Value(((-R6_15302) * 0.1))}), listed({Value((R6_15302 * 1.2)), Value(((-R6_15302) * 0.42))}), listed({Value((R6_15302 * 0.5)), Value(((-R6_15302) * 0.82))})}), ({ const Value t13737[] = {TX(790)}; call(tint4_15304, undefined, t13737, uint32_t(1)); })}; call(area6_15309, undefined, t13736, uint32_t(2)); });
(void)({ const Value t13739 = ({ const Value t13738[] = {TX(791)}; call(tint4_15304, undefined, t13738, uint32_t(1)); }); set(c2_15305, NM(289), t13739, SITE(8996)); t13739; });
(void)({ const double t13740 = (0.8 * num(w_15306)); set(c2_15305, NM(290), Value(t13740), SITE(8997)); t13740; });
(void)({ const Value t13741 = c2_15305; invoke(t13741, NM(119), SITE(8998), nullptr, uint32_t(0)); });
(void)({ const Value t13742 = c2_15305; ({ const Value t13743[] = {Value((R6_15302 * 0.5)), Value(((-R6_15302) * 0.3))}; invoke(t13742, NM(326), SITE(8999), t13743, uint32_t(2)); }); });
(void)({ const Value t13744 = c2_15305; ({ const Value t13745[] = {Value(((-R6_15302) * 0.85)), Value((R6_15302 * 0.1))}; invoke(t13744, NM(276), SITE(9000), t13745, uint32_t(2)); }); });
(void)({ const Value t13746 = c2_15305; invoke(t13746, NM(291), SITE(9001), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15301, NM(898), SITE(9002)))) {
{
(void)({ const Value t13747[] = {listed({listed({Value((R6_15302 * 0.5)), Value((R6_15302 * 0.1))}), listed({Value((R6_15302 * 1.05)), Value((R6_15302 * 0.02))}), listed({Value((R6_15302 * 1.25)), Value(((-R6_15302) * 0.5))}), listed({Value((R6_15302 * 0.4)), Value(((-R6_15302) * 0.9))})}), ({ const Value t13748[] = {TX(792)}; call(tint4_15304, undefined, t13748, uint32_t(1)); })}; call(area6_15309, undefined, t13747, uint32_t(2)); });
(void)({ const Value t13749[] = {Value((R6_15302 * 0.72)), Value(((-R6_15302) * 0.5)), Value((R6_15302 * 0.36)), ({ const Value t13750[] = {TX(793)}; call(tint4_15304, undefined, t13750, uint32_t(1)); })}; call(disc2_15308, undefined, t13749, uint32_t(4)); });
(void)({ const Value t13751[] = {Value((R6_15302 * 0.72)), Value(((-R6_15302) * 0.5)), Value((R6_15302 * 0.17)), ({ const Value t13752[] = {TX(794)}; call(tint4_15304, undefined, t13752, uint32_t(1)); }), Value(false)}; call(disc2_15308, undefined, t13751, uint32_t(5)); });
}
}
if (truthy(get(o_15301, NM(896), SITE(9003)))) {
{
(void)({ const Value t13753 = TX(795); set(c2_15305, NM(27), t13753, SITE(9004)); t13753; });
(void)({ const Value t13754 = c2_15305; invoke(t13754, NM(119), SITE(9005), nullptr, uint32_t(0)); });
(void)({ const Value t13755 = c2_15305; ({ const Value t13756[] = {Value(0.0), Value(0.0), Value((R6_15302 * 1.1)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13755, NM(275), SITE(9006), t13756, uint32_t(5)); }); });
(void)({ const Value t13757 = c2_15305; invoke(t13757, NM(204), SITE(9007), nullptr, uint32_t(0)); });
(void)({ const Value t13758 = skin4_15303; set(c2_15305, NM(27), t13758, SITE(9008)); t13758; });
(void)({ const Value t13759 = c2_15305; ({ const Value t13760[] = {Value((R6_15302 * 0.3)), Value((R6_15302 * 0.05)), Value((R6_15302 * 0.8)), Value((R6_15302 * 0.35))}; invoke(t13759, NM(46), SITE(9009), t13760, uint32_t(4)); }); });
}
}
if (truthy(get(o_15301, NM(902), SITE(9010)))) {
{
bool u_15318 = less(get(o_15301, NM(902), SITE(9011)), Value(1.0), 1);
(void)({ const Value t13761 = TX(796); set(c2_15305, NM(289), t13761, SITE(9012)); t13761; });
(void)({ const Value t13763 = ({ const Value t13762[] = {Value((R6_15302 * 0.22)), Value((1.1 * num(w_15306)))}; call(G.max3_1845, undefined, t13762, uint32_t(2)); }); set(c2_15305, NM(290), t13763, SITE(9013)); t13763; });
(void)({ const Value t13764 = c2_15305; invoke(t13764, NM(119), SITE(9014), nullptr, uint32_t(0)); });
if (u_15318) {
(void)({ const Value t13765 = c2_15305; ({ const Value t13766[] = {Value(0.0), Value(0.0), Value((R6_15302 * 1.14)), Value(0.25), Value((num(G.PI3_1847) * 0.97))}; invoke(t13765, NM(275), SITE(9015), t13766, uint32_t(5)); }); });
} else {
(void)({ const Value t13767 = c2_15305; ({ const Value t13768[] = {Value((R6_15302 * 0.05)), Value(((-R6_15302) * 1.35)), Value((R6_15302 * 0.75)), Value((num(G.PI3_1847) * 0.95)), Value((G.TAU16_1841 * 0.99))}; invoke(t13767, NM(275), SITE(9016), t13768, uint32_t(5)); }); });
}
(void)({ const Value t13769 = c2_15305; invoke(t13769, NM(291), SITE(9017), nullptr, uint32_t(0)); });
(void)({ const Value t13770[] = {Value((u_15318 ? ((-R6_15302) * 0.22) : ((-R6_15302) * 0.55))), Value((u_15318 ? ((-R6_15302) * 0.06) : ((-R6_15302) * 1.45))), Value((R6_15302 * 0.36)), TX(796)}; call(disc2_15308, undefined, t13770, uint32_t(4)); });
}
}
Value H7_15314 = get(o_15301, NM(297), SITE(9018));
if (!truthy(H7_15314)) {
return undefined;
}
(void)({ const Value t13771 = hc_15311; set(c2_15305, NM(27), t13771, SITE(9019)); t13771; });
(void)({ const Value t13772 = line10_15307; set(c2_15305, NM(289), t13772, SITE(9020)); t13772; });
(void)({ const double t13773 = (0.7 * num(w_15306)); set(c2_15305, NM(290), Value(t13773), SITE(9021)); t13773; });
(void)({ const Value t13774 = c2_15305; invoke(t13774, NM(119), SITE(9022), nullptr, uint32_t(0)); });
if ((equal(H7_15314, Value(5.0)) || equal(H7_15314, Value(9.0)))) {
{
double W9_15319 = (equal(H7_15314, Value(9.0)) ? 3.1 : 2.05); double T6_15320 = (equal(H7_15314, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t13775 = c2_15305; ({ const Value t13776[] = {Value(((-R6_15302) * W9_15319)), Value((R6_15302 * 0.75))}; invoke(t13775, NM(326), SITE(9023), t13776, uint32_t(2)); }); });
(void)({ const Value t13777 = c2_15305; ({ const Value t13778[] = {Value(((-R6_15302) * 1.2)), Value((R6_15302 * 0.35)), Value(0.0), Value((R6_15302 * 0.4))}; invoke(t13777, NM(327), SITE(9024), t13778, uint32_t(4)); }); });
(void)({ const Value t13779 = c2_15305; ({ const Value t13780[] = {Value((R6_15302 * 1.2)), Value((R6_15302 * 0.35)), Value((R6_15302 * W9_15319)), Value((R6_15302 * 0.75))}; invoke(t13779, NM(327), SITE(9025), t13780, uint32_t(4)); }); });
(void)({ const Value t13781 = c2_15305; ({ const Value t13782[] = {Value((R6_15302 * 1.2)), Value((R6_15302 * 0.7)), Value((R6_15302 * 0.8)), Value((R6_15302 * 0.75))}; invoke(t13781, NM(327), SITE(9026), t13782, uint32_t(4)); }); });
(void)({ const Value t13783 = c2_15305; ({ const Value t13784[] = {Value((R6_15302 * 0.55)), Value((R6_15302 * T6_15320))}; invoke(t13783, NM(276), SITE(9027), t13784, uint32_t(2)); }); });
(void)({ const Value t13785 = c2_15305; ({ const Value t13786[] = {Value(0.0), Value((R6_15302 * (T6_15320 - 0.25))), Value(((-R6_15302) * 0.55)), Value((R6_15302 * T6_15320))}; invoke(t13785, NM(327), SITE(9028), t13786, uint32_t(4)); }); });
(void)({ const Value t13787 = c2_15305; ({ const Value t13788[] = {Value(((-R6_15302) * 0.8)), Value((R6_15302 * 0.75))}; invoke(t13787, NM(276), SITE(9029), t13788, uint32_t(2)); }); });
(void)({ const Value t13789 = c2_15305; invoke(t13789, NM(277), SITE(9030), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15314, Value(6.0))) {
{
(void)({ const Value t13790 = c2_15305; ({ const Value t13791[] = {Value(((-R6_15302) * 2.0)), Value((R6_15302 * 0.2))}; invoke(t13790, NM(326), SITE(9031), t13791, uint32_t(2)); }); });
(void)({ const Value t13792 = c2_15305; ({ const Value t13793[] = {Value(0.0), Value((R6_15302 * 1.75))}; invoke(t13792, NM(276), SITE(9032), t13793, uint32_t(2)); }); });
(void)({ const Value t13794 = c2_15305; ({ const Value t13795[] = {Value((R6_15302 * 2.0)), Value((R6_15302 * 0.2))}; invoke(t13794, NM(276), SITE(9033), t13795, uint32_t(2)); }); });
(void)({ const Value t13796 = c2_15305; invoke(t13796, NM(277), SITE(9034), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15314, Value(7.0))) {
{
(void)({ const Value t13797 = c2_15305; ({ const Value t13798[] = {Value(0.0), Value((R6_15302 * 0.7)), Value((R6_15302 * 1.25)), Value((R6_15302 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13797, NM(324), SITE(9035), t13798, uint32_t(7)); }); });
}
} else {
if (equal(H7_15314, Value(8.0))) {
{
(void)({ const Value t13799 = c2_15305; ({ const Value t13800[] = {Value((-0.01)), Value(0.01), Value((R6_15302 * 1.13)), Value(0.3), add(G.PI3_1847, Value(1.1))}; invoke(t13799, NM(275), SITE(9036), t13800, uint32_t(5)); }); });
(void)({ const Value t13801 = c2_15305; ({ const Value t13802[] = {Value(((-R6_15302) * 0.9)), Value(((-R6_15302) * 1.5))}; invoke(t13801, NM(276), SITE(9037), t13802, uint32_t(2)); }); });
(void)({ const Value t13803 = c2_15305; invoke(t13803, NM(277), SITE(9038), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15314, Value(4.0))) {
{
(void)({ const Value t13804 = c2_15305; ({ const Value t13805[] = {Value(0.0), Value((R6_15302 * 0.1)), Value((R6_15302 * 1.25)), Value((-0.35)), add(G.PI3_1847, Value(0.3))}; invoke(t13804, NM(275), SITE(9039), t13805, uint32_t(5)); }); });
(void)({ const Value t13806 = c2_15305; invoke(t13806, NM(277), SITE(9040), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t13807 = c2_15305; ({ const Value t13808[] = {Value(0.0), Value(0.02), Value((R6_15302 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13807, NM(275), SITE(9041), t13808, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t13809 = c2_15305; invoke(t13809, NM(204), SITE(9042), nullptr, uint32_t(0)); });
if (equal(H7_15314, Value(2.0))) {
(void)({ const Value t13810 = c2_15305; ({ const Value t13811[] = {Value(((-R6_15302) * 1.8)), Value(0.02), Value((R6_15302 * 3.6)), Value(0.035)}; invoke(t13810, NM(46), SITE(9043), t13811, uint32_t(4)); }); });
}
if (equal(H7_15314, Value(1.0))) {
(void)({ const Value t13812 = c2_15305; ({ const Value t13813[] = {Value(0.0), Value(0.02), Value((R6_15302 * 1.8)), Value(0.03)}; invoke(t13812, NM(46), SITE(9044), t13813, uint32_t(4)); }); });
}
if (equal(H7_15314, Value(3.0))) {
{
(void)({ const Value t13814 = c2_15305; invoke(t13814, NM(119), SITE(9045), nullptr, uint32_t(0)); });
(void)({ const Value t13815 = c2_15305; ({ const Value t13816[] = {Value(0.0), Value((R6_15302 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1841)}; invoke(t13815, NM(275), SITE(9046), t13816, uint32_t(5)); }); });
(void)({ const Value t13817 = c2_15305; invoke(t13817, NM(204), SITE(9047), nullptr, uint32_t(0)); });
}
}
if ((less(H7_15314, Value(3.0), 1) && less(w_15306, Value(0.12), 0))) {
(void)({ const Value t13818 = c2_15305; invoke(t13818, NM(291), SITE(9048), nullptr, uint32_t(0)); });
}
if ((near15_15312 && equal(H7_15314, Value(3.0)))) {
{
(void)({ const Value t13819 = c2_15305; invoke(t13819, NM(119), SITE(9049), nullptr, uint32_t(0)); });
(void)({ const Value t13820 = c2_15305; ({ const Value t13821[] = {Value(0.0), Value(0.02), Value((R6_15302 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13820, NM(275), SITE(9050), t13821, uint32_t(5)); }); });
(void)({ const Value t13822 = c2_15305; invoke(t13822, NM(277), SITE(9051), nullptr, uint32_t(0)); });
(void)({ const Value t13823 = c2_15305; invoke(t13823, NM(291), SITE(9052), nullptr, uint32_t(0)); });
(void)({ const Value t13824 = c2_15305; ({ const Value t13825[] = {Value(((-R6_15302) * 1.14)), Value(((-R6_15302) * 0.06)), Value((R6_15302 * 2.28)), Value((R6_15302 * 0.34))}; invoke(t13824, NM(46), SITE(9053), t13825, uint32_t(4)); }); });
(void)({ const Value t13826 = c2_15305; ({ const Value t13827[] = {Value(((-R6_15302) * 1.14)), Value(((-R6_15302) * 0.06)), Value((R6_15302 * 2.28)), Value((R6_15302 * 0.34))}; invoke(t13826, NM(637), SITE(9054), t13827, uint32_t(4)); }); });
}
}
return undefined;
}
// function 58438
Value w1087(const Call& c) { (void)c;   const Value face7_15492 = c.fn->held_()[0]; Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15424 = c.fn->held_()[2];   
if (!truthy(face7_15492)) {
(void)({ const Value t15247 = c2_15418->v; ({ const Value t15248[] = {get(q2_15424, NM(542), SITE(9704))}; invoke(t15247, NM(291), SITE(9705), t15248, uint32_t(1)); }); });
}
return undefined;
}
// function 59121
Value w1105(const Call& c) { (void)c;     Value p_15872 = c[0]; 
return Value((less(p_15872, Value(0.5), 0) ? (1.0 - (num(p_15872) * 4.0)) : ((-3.0) + (num(p_15872) * 4.0))));
}
// ear 60297
Value f1142(double a2_16222, double d_16223, Value K2_16165, Value o_16164, Value c2_16160, Value base11_16168, Value fine2_16170, Value tip2_16180, Value near15_16169) { Globals& G = *now_; 
double L5_16224 = (truthy(({ const Value t17535 = get(K2_16165, NM(1050), SITE(11039)); truthy(t17535) ? t17535 : get(o_16164, NM(1056), SITE(11040)); })) ? 0.13 : 0.185); Value dx_16225 = ({ const Value t17536[] = {Value(a2_16222)}; call(G.cos4_1917, undefined, t17536, uint32_t(1)); }); Value dy_16226 = ({ const Value t17537[] = {Value(a2_16222)}; call(G.sin5_1916, undefined, t17537, uint32_t(1)); }); double nx_16227 = (-num(dy_16226)); Value ny_16228 = dx_16225; double X_16229 = ((-0.012) + d_16223); double Y_16230 = 0.058; double w_16231 = 0.0265; Value g_16233 = Value(function(w1144, "g", 1, {c2_16160}, 2));
(void)({ const Value t17538 = c2_16160; invoke(t17538, NM(119), SITE(11041), nullptr, uint32_t(0)); });
(void)({ const Value t17539[] = {TX(258), f1143(0.0, (-0.45), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17539, uint32_t(2)); });
(void)({ const Value t17540[] = {TX(1064), f1143(0.3, (-1.15), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228), f1143(0.75, (-1.1), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228), f1143(1.0, (-0.05), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17540, uint32_t(4)); });
(void)({ const Value t17541[] = {TX(1064), f1143(0.8, 0.95, X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228), f1143(0.35, 1.1, X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228), f1143(0.0, 0.5, X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17541, uint32_t(4)); });
(void)({ const Value t17542 = c2_16160; invoke(t17542, NM(277), SITE(11042), nullptr, uint32_t(0)); });
(void)({ const Value t17543 = K2_16165; invoke(t17543, NM(48), SITE(11043), nullptr, uint32_t(0)); });
(void)({ const Value t17544 = K2_16165; ({ const Value t17545[] = {(truthy(d_16223) ? ({ const Value t17546[] = {base11_16168, TX(911), Value(0.26)}; call(G.blend3_1878, undefined, t17546, uint32_t(3)); }) : base11_16168)}; invoke(t17544, NM(204), SITE(11044), t17545, uint32_t(1)); }); });
if (truthy(fine2_16170)) {
{
if (!truthy(get(o_16164, NM(1056), SITE(11045)))) {
{
(void)({ const Value t17547 = c2_16160; invoke(t17547, NM(119), SITE(11046), nullptr, uint32_t(0)); });
(void)({ const Value t17548[] = {TX(258), f1143(0.74, (-0.98), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17548, uint32_t(2)); });
(void)({ const Value t17549[] = {TX(1065), f1143(0.92, (-0.62), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228), f1143(1.0, (-0.05), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17549, uint32_t(3)); });
(void)({ const Value t17550[] = {TX(1065), f1143(0.9, 0.5, X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228), f1143(0.74, 0.8, X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17550, uint32_t(3)); });
(void)({ const Value t17551[] = {TX(1065), f1143(0.82, 0.0, X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228), f1143(0.74, (-0.98), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17551, uint32_t(3)); });
(void)({ const Value t17552 = K2_16165; ({ const Value t17553[] = {tip2_16180}; invoke(t17552, NM(204), SITE(11047), t17553, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17554 = near15_16169; !truthy(t17554) ? t17554 : Value(!truthy(d_16223)); }))) {
{
(void)({ const Value t17555 = c2_16160; invoke(t17555, NM(119), SITE(11048), nullptr, uint32_t(0)); });
(void)({ const Value t17556[] = {TX(258), f1143(0.08, (-0.1), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17556, uint32_t(2)); });
(void)({ const Value t17557[] = {TX(1065), f1143(0.45, (-0.85), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228), f1143(0.8, (-0.1), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17557, uint32_t(3)); });
(void)({ const Value t17558[] = {TX(1065), f1143(0.45, 0.35, X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228), f1143(0.08, (-0.1), X_16229, dx_16225, L5_16224, nx_16227, w_16231, Y_16230, dy_16226, ny_16228)}; call(g_16233, undefined, t17558, uint32_t(3)); });
(void)({ const Value t17559 = K2_16165; ({ const Value t17560[] = {({ const Value t17561[] = {base11_16168, TX(1066), Value(0.45)}; call(G.blend3_1878, undefined, t17561, uint32_t(3)); })}; invoke(t17559, NM(204), SITE(11049), t17560, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// drumPump 62424
Value f1220(Value K2_16782, Value B14_16783, Value T6_16784, double x_16785, double n3_16786, Value filling_16787) { 
Value P15_16788 = get(T6_16784, NM(876), SITE(12035));
(void)({ const Value t18984 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t18985[] = {Value(function(w1221, "", 2, {P15_16788, filling_16787, K2_16782, Value(n3_16786), B14_16783, Value(x_16785)}, 2))}; invoke(t18984, NM(21), SITE(12036), t18985, uint32_t(1)); }); });
return undefined;
}
// function 63203
Value w1263(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_17015 = c.fn->held_()[0]; const Value z_17022 = c.fn->held_()[1]; const Value i_17016 = c.fn->held_()[2]; const Value s2_17018 = c.fn->held_()[3]; const Value x_17024 = c.fn->held_()[4]; const double px3_17026 = num(c.fn->held_()[5]); const Value ahead3_17020 = c.fn->held_()[6]; const Value car3_17023 = c.fn->held_()[7]; const Value near15_17025 = c.fn->held_()[8]; const Value c2_17021 = c.fn->held_()[9]; const Value me_17017 = c.fn->held_()[10];   
double m3_17027 = ({ Value t19477 = get(K2_17015, NM(116), SITE(12376)); (num(t19477) / num(add(z_17022, get(K2_17015, NM(587), SITE(12377))))); }); Value sx_17029 = add(Value((num(s2_17018) - num(get(i_17016, NM(103), SITE(12378))))), x_17024); Value a2_17030 = f1264(Value((px3_17026 + 0.4)), 1.4, get(G.AT2_2077, NM(1092), SITE(12379)), K2_17015, i_17016); Value b_17031 = (truthy(ahead3_17020) ? f1264(add(sx_17029, Value(0.98)), 0.9, z_17022, K2_17015, i_17016) : f1264(add(sx_17029, Value(0.1)), 0.86, car3_17023, K2_17015, i_17016)); Value mid6_17032 = (truthy(ahead3_17020) ? f1264(add(sx_17029, Value(0.1)), (-0.35), z_17022, K2_17015, i_17016) : ({ double t19478 = (num(add(Value(px3_17026), sx_17029)) / 2.0); f1264(Value(t19478), 0.15, add(z_17022, Value((less(z_17022, Value(18.2), 1) ? (-0.05) : 0.05))), K2_17015, i_17016); }));
if (truthy(ahead3_17020)) {
{
Value q2_17039 = f1264(Value(((num(sx_17029) - 0.55) - num(near15_17025))), 1.3, z_17022, K2_17015, i_17016);
(void)({ const Value t19479 = element(q2_17039, 0.0); put(a2_17030, Value(0.0), t19479); t19479; });
(void)({ const Value t19480 = element(q2_17039, 1.0); put(a2_17030, Value(1.0), t19480); t19480; });
}
}
(void)({ const Value t19483 = ({ const Value t19481 = K2_17015; ({ const Value t19482[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t19481, NM(555), SITE(12380), t19482, uint32_t(1)); }); }); set(c2_17021, NM(289), t19483, SITE(12381)); t19483; });
(void)({ const double t19484 = Jmax(1.2, (0.07 * m3_17027)); set(c2_17021, NM(290), Value(t19484), SITE(12382)); t19484; });
if (equal(get(me_17017, NM(777), SITE(12383)), TX(530))) {
{
(void)({ const Value t19485 = c2_17021; invoke(t19485, NM(119), SITE(12384), nullptr, uint32_t(0)); });
(void)({ const Value t19486 = c2_17021; ({ Arr* t19487 = array(1); spread(t19487, a2_17030); const Value t19487r = invoke(t19486, NM(326), SITE(12385), t19487->a, uint32_t(t19487->n)); keep(t19487); t19487r; }); });
(void)({ const Value t19488 = c2_17021; ({ Arr* t19489 = array(2); spread(t19489, mid6_17032); spread(t19489, b_17031); const Value t19489r = invoke(t19488, NM(327), SITE(12386), t19489->a, uint32_t(t19489->n)); keep(t19489); t19489r; }); });
(void)({ const Value t19490 = c2_17021; invoke(t19490, NM(291), SITE(12387), nullptr, uint32_t(0)); });
}
}
const Value t19491 = listOf(f1264(add(sx_17029, Value(0.55)), 0.0, z_17022, K2_17015, i_17016)); Value X_17033 = element(t19491, 0.0); Value Y_17034 = element(t19491, 1.0); Value tint4_17035 = Value(function(w1265, "tint4", 1, {K2_17015}, 2));
(void)f931(c2_17021, X_17033, Y_17034, Value(m3_17027), ({ Obj* t19492 = object(7); t19492->put(NM(361), (equal(get(me_17017, NM(777), SITE(12388)), TX(530)) ? TX(530) : TX(499))); t19492->put(NM(370), Value((truthy(ahead3_17020) ? 1.0 : (-1.0)))); t19492->put(NM(502), get(K2_17015, NM(502), SITE(12389))); copyInto(t19492, G.DRIVER_2102); copyInto(t19492, ((equal(get(get(get(K2_17015, NM(500), SITE(12390)), NM(104), SITE(12391)), NM(80), SITE(12392)), TX(191)) && !truthy(({ const Value t19495 = get(get(K2_17015, NM(500), SITE(12393)), NM(104), SITE(12394)); ({ const Value t19496[] = {get(K2_17015, NM(500), SITE(12395)), get(i_17016, NM(103), SITE(12396))}; invoke(t19495, NM(634), SITE(12397), t19496, uint32_t(2)); }); }))) ? ({ const Value t19493[] = {K2_17015, ({ Obj* t19494 = object(2); copyInto(t19494, G.DRIVER_2102); t19494->put(NM(83), TX(1083)); Value{t19494}; })}; call(G.outfit_2045, undefined, t19493, uint32_t(2)); }) : Value(0.0))); t19492->put(NM(168), tint4_17035); t19492->put(NM(49), ({ const Value t19497 = K2_17015; ({ const Value t19498[] = {({ const Value t19499 = K2_17015; ({ const Value t19500[] = {get(K2_17015, NM(49), SITE(12398)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t19499, NM(556), SITE(12399), t19500, uint32_t(3)); }); }), Value(0.85)}; invoke(t19497, NM(555), SITE(12400), t19498, uint32_t(2)); }); })); Value{t19492}; }));
return undefined;
}
// function 64585
static Sleeper g1461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17611 = c[0]; 
Value c2_17612 = ({ const Value t21972 = S44_17611; ({ const Value t21973[] = {TX(1460), get(S44_17611, NM(7), SITE(13953)), add(get(S44_17611, NM(493), SITE(13954)), Value(0.04)), made(SHAPE(279), {TX(1277)})}; invoke(t21972, NM(411), SITE(13955), t21973, uint32_t(4)); }); }); Value a2_17613 = ({ const Value t21974 = S44_17611; ({ const Value t21975[] = {TX(1363), TX(78)}; invoke(t21974, NM(1129), SITE(13956), t21975, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21976 = a2_17613; ({ const Value t21977[] = {get(S44_17611, NM(7), SITE(13957)), get(S44_17611, NM(493), SITE(13958))}; invoke(t21976, NM(1127), SITE(13959), t21977, uint32_t(2)); }); })});
(void)({ const double t21978 = 1.0; set(a2_17613, NM(370), Value(t21978), SITE(13960)); t21978; });
(void)({ const Value t21979 = TX(1465); set(a2_17613, NM(723), t21979, SITE(13961)); t21979; });
(void)({ const Value t21980 = S44_17611; ({ const Value t21981[] = {TX(1461), Value((-24.0)), a2_17613}; invoke(t21980, NM(1113), SITE(13962), t21981, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21982 = a2_17613; ({ const Value t21983[] = {TX(1465), ({ const Value t21984 = S44_17611; ({ const Value t21985[] = {Value(15.0), Value(30.0)}; invoke(t21984, NM(126), SITE(13963), t21985, uint32_t(2)); }); })}; invoke(t21982, NM(1131), SITE(13964), t21983, uint32_t(2)); }); })});
if (truthy(({ const Value t21988 = get(get(S44_17611, NM(219), SITE(13965)), NM(1012), SITE(13966)); truthy(t21988) ? t21988 : ({ const Value t21986 = S44_17611; ({ const Value t21987[] = {Value(0.4)}; invoke(t21986, NM(124), SITE(13967), t21987, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21989 = S44_17611; ({ const Value t21990[] = {TX(1440), Value((-22.0)), a2_17613}; invoke(t21989, NM(1113), SITE(13968), t21990, uint32_t(3)); }); });
(void)({ const double t21991 = 0.0; set(a2_17613, NM(723), Value(t21991), SITE(13969)); t21991; });
(void)(co_await Each{({ const Value t21992 = a2_17613; ({ const Value t21993[] = {TX(1404), Value(1.0)}; invoke(t21992, NM(1131), SITE(13970), t21993, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21994 = a2_17613; ({ const Value t21995[] = {((equal(get(get(S44_17611, NM(1083), SITE(13971)), NM(200), SITE(13972)), TX(1273)) || equal(get(get(S44_17611, NM(1083), SITE(13973)), NM(200), SITE(13974)), TX(1294))) ? TX(1261) : TX(1480)), Value(2.0)}; invoke(t21994, NM(1131), SITE(13975), t21995, uint32_t(2)); }); })});
}
}
(void)({ const double t21996 = 0.0; set(a2_17613, NM(723), Value(t21996), SITE(13976)); t21996; });
(void)(co_await Each{({ const Value t21997 = a2_17613; ({ const Value t21998[] = {TX(1178), Value(3.0)}; invoke(t21997, NM(1131), SITE(13977), t21998, uint32_t(2)); }); })});
(void)({ const bool t21999 = true; set(c2_17612, NM(1135), Value(t21999), SITE(13978)); t21999; });
(void)(co_await Each{({ const Value t22000 = a2_17613; invoke(t22000, NM(715), SITE(13979), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64723
Value w1480(const Call& c) { (void)c;     Value S44_17658 = c[0]; 
return ({ const Value t22276 = S44_17658; ({ const Value t22277[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t22276, NM(1128), SITE(14171), t22277, uint32_t(3)); }); });
}
// function 65444
Value w1583(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17885 = c.fn->held_()[0];  Value a2_17896 = c[0]; Value i_17897 = c[1]; 
return ({ const Value t24064 = a2_17896; ({ const Value t24065[] = {Value(({ double t24066 = (num(D11_17885) - 2.4); (t24066 - (num(i_17897) * 0.7)); })), get(G.Z_2151, NM(496), SITE(15329))}; invoke(t24064, NM(1127), SITE(15330), t24065, uint32_t(2)); }); });
}
// function 66636
static Sleeper g1716(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18210 = c[0]; 
Value l_18211 = ({ const Value t26323 = listed({Value(0.0), Value(1.0)}); ({ const Value t26324[] = {Value(function(w1717, "", 1, {S44_18210}, 2))}; invoke(t26323, NM(16), SITE(16852), t26324, uint32_t(1)); }); }); Value b_18212 = ({ const Value t26325 = l_18211; ({ const Value t26326[] = {Value(function(w1718, "", 2, {S44_18210}, 2))}; invoke(t26325, NM(16), SITE(16853), t26326, uint32_t(1)); }); });
Box* on14_18213 = box(Value(true));
(void)({ const Value t26327 = S44_18210; ({ const Value t26328[] = {({ const Value t26329 = Value(function(w1719, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18213), 0), l_18211, b_18212}, 0)); call(t26329, undefined, nullptr, uint32_t(0)); })}; invoke(t26327, NM(453), SITE(16854), t26328, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26330 = S44_18210; ({ Arr* t26331 = array(1); spread(t26331, ({ const Value t26332 = l_18211; ({ const Value t26333[] = {Value(function(w1721, "", 2, {S44_18210}, 2))}; invoke(t26332, NM(16), SITE(16855), t26333, uint32_t(1)); }); })); const Value t26331r = invoke(t26330, NM(292), SITE(16856), t26331->a, uint32_t(t26331->n)); keep(t26331); t26331r; }); })});
(void)(on14_18213->v = Value(false));
(void)(co_await Each{({ const Value t26334 = S44_18210; ({ const Value t26335[] = {({ const Value t26336 = element(l_18211, 0.0); ({ const Value t26337[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1259)})}; invoke(t26336, NM(1131), SITE(16857), t26337, uint32_t(3)); }); }), ({ const Value t26338 = element(l_18211, 1.0); ({ const Value t26339[] = {TX(1178), Value(6.0)}; invoke(t26338, NM(1131), SITE(16858), t26339, uint32_t(2)); }); })}; invoke(t26334, NM(292), SITE(16859), t26335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26340 = S44_18210; ({ const Value t26341[] = {({ const Value t26342 = element(l_18211, 0.0); ({ const Value t26343[] = {TX(1122), Value(9.0), made(SHAPE(181), {TX(1490)})}; invoke(t26342, NM(1131), SITE(16860), t26343, uint32_t(3)); }); }), ({ const Value t26344 = element(l_18211, 1.0); ({ const Value t26345[] = {TX(1507), Value(9.0)}; invoke(t26344, NM(1131), SITE(16861), t26345, uint32_t(2)); }); })}; invoke(t26340, NM(292), SITE(16862), t26341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26346[] = {S44_18210, element(l_18211, 0.0), element(l_18211, 1.0), Value(10.0)}; call(G.chat_7506, undefined, t26346, uint32_t(4)); })});
(void)(on14_18213->v = Value(true));
(void)({ const Value t26347 = S44_18210; ({ const Value t26348[] = {({ const Value t26349 = Value(function(w1722, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18213), 0), l_18211, b_18212}, 0)); call(t26349, undefined, nullptr, uint32_t(0)); })}; invoke(t26347, NM(453), SITE(16863), t26348, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26350 = S44_18210; ({ Arr* t26351 = array(1); spread(t26351, ({ const Value t26352 = l_18211; ({ const Value t26353[] = {Value(function(w1724, "", 1, {}, 2))}; invoke(t26352, NM(16), SITE(16864), t26353, uint32_t(1)); }); })); const Value t26351r = invoke(t26350, NM(292), SITE(16865), t26351->a, uint32_t(t26351->n)); keep(t26351); t26351r; }); })});
(void)(on14_18213->v = Value(false));
(void)({ const Value t26354 = b_18212; ({ const Value t26355[] = {Value(function(w1725, "", 1, {}, 2))}; invoke(t26354, NM(21), SITE(16866), t26355, uint32_t(1)); }); });
co_return undefined;
}
Value w1716(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1716(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 66943
static Sleeper g1750(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18301 = c[0]; Value p_18302 = c[1]; Value x12_18303 = c[2]; Value up1_18304 = c[3]; Value high4_18305 = c[4]; 
Value x02_18306 = get(p_18302, NM(7), SITE(17275)); Value u0_18307 = ({ const Value t26951 = get(p_18302, NM(145), SITE(17276)); truthy(t26951) ? t26951 : Value(0.0); }); double g_18308 = 1.62; double T1_18309 = std::sqrt(((2.0 * num(high4_18305)) / g_18308)); double T22_18310 = std::sqrt(((2.0 * (num(add(high4_18305, u0_18307)) - num(up1_18304))) / g_18308)); double T6_18311 = (T1_18309 + T22_18310); double v_18312 = (g_18308 * T1_18309);
double t_18313 = 0.0;
while ((t_18313 < T6_18311)) {
{
(void)(t_18313 = Jmin(T6_18311, num(({ double t26952 = t_18313; add(Value(t26952), (co_await Rest{undefined})); }))));
(void)({ const Value t26954 = add(x02_18306, Value((({ double t26953 = (num(x12_18303) - num(x02_18306)); (t26953 * t_18313); }) / T6_18311))); set(p_18302, NM(7), t26954, SITE(17277)); t26954; });
(void)({ const double t26958 = ({ Value t26957 = (less(up1_18304, u0_18307, 0) ? up1_18304 : Value(0.0)); Jmax(num(t26957), ({ Value t26956 = add(u0_18307, Value((v_18312 * t_18313))); (num(t26956) - ({ double t26955 = ((g_18308 / 2.0) * t_18313); (t26955 * t_18313); })); })); }); set(p_18302, NM(145), Value(t26958), SITE(17278)); t26958; });
}
}
(void)({ const Value t26959 = up1_18304; set(p_18302, NM(145), t26959, SITE(17279)); t26959; });
co_return Value(T6_18311);
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// neck 71812
Value f1931(double T6_19038, Value q2_18986, Value o_18985, Value c2_18980) { 
double L5_19039 = (({ Value t30225 = get(q2_18986, NM(226), SITE(19557)); (num(t30225) - num(element(get(q2_18986, NM(124), SITE(19558)), 1.0))); }) * 0.96); Value e_19040 = ({ const Value t30226 = get(o_18985, NM(990), SITE(19559)); truthy(t30226) ? t30226 : Value(0.0); }); Value a2_19041 = (truthy(get(q2_18986, NM(162), SITE(19560))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19039 * 0.12))}), listed({Value(0.1), Value((L5_19039 * 0.55))}), listed({Value(0.14), Value((L5_19039 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19039 * 0.22))}), listed({Value(0.1), Value((L5_19039 * 0.62))}), listed({Value(0.16), Value(L5_19039)})}));
(void)({ const Value t30227 = c2_18980; invoke(t30227, NM(119), SITE(19561), nullptr, uint32_t(0)); });
(void)({ const Value t30228 = c2_18980; ({ Arr* t30229 = array(1); spread(t30229, element(a2_19041, 0.0)); const Value t30229r = invoke(t30228, NM(326), SITE(19562), t30229->a, uint32_t(t30229->n)); keep(t30229); t30229r; }); });
if (truthy(({ const bool t30230 = less(e_19040, Value(0.5), 1); !t30230 ? Value(t30230) : get(q2_18986, NM(162), SITE(19563)); }))) {
{
(void)({ const Value t30231 = c2_18980; ({ const Value t30232[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_18986, NM(124), SITE(19564)), 1.0))) + 0.14))}; invoke(t30231, NM(338), SITE(19565), t30232, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t30233 = c2_18980; ({ const Value t30234[] = {element(element(a2_19041, 1.0), 0.0), element(element(a2_19041, 1.0), 1.0), element(element(a2_19041, 2.0), 0.0), element(element(a2_19041, 2.0), 1.0)}; invoke(t30233, NM(327), SITE(19566), t30234, uint32_t(4)); }); });
(void)({ const Value t30235 = c2_18980; ({ const Value t30236[] = {Value((num(element(element(a2_19041, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_19041, 3.0), 1.0)) * 0.86)), element(element(a2_19041, 3.0), 0.0), element(element(a2_19041, 3.0), 1.0)}; invoke(t30235, NM(327), SITE(19567), t30236, uint32_t(4)); }); });
}
}
(void)({ const double t30237 = T6_19038; set(c2_18980, NM(290), Value(t30237), SITE(19568)); t30237; });
(void)({ const Value t30238 = c2_18980; invoke(t30238, NM(291), SITE(19569), nullptr, uint32_t(0)); });
return (truthy(({ const bool t30239 = less(e_19040, Value(0.5), 1); !t30239 ? Value(t30239) : get(q2_18986, NM(162), SITE(19571)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_18986, NM(124), SITE(19570)), 1.0))) + 0.1))}) : element(a2_19041, 3.0));
}
// paint4 72416
Value f1949(Value col2_19162, Value dark5_19163, Value mixc18_19148, Value kind3_19137, Value L5_19149, double g_19142) { if (missing(dark5_19163)) dark5_19163 = Value(0.55); 
return ({ const Value t30655[] = {((equal(kind3_19137, TX(758)) || equal(kind3_19137, TX(761))) ? ({ const Value t30656 = L5_19149; ({ const Value t30657[] = {col2_19162}; invoke(t30656, NM(193), SITE(20023), t30657, uint32_t(1)); }); }) : col2_19162), get(L5_19149, NM(104), SITE(20024)), Value(((num(dark5_19163) * num(get(L5_19149, NM(65), SITE(20025)))) * (1.0 - Jmin(1.0, g_19142))))}; call(mixc18_19148, undefined, t30655, uint32_t(3)); });
}
Value w1949(const Call& c) { (void)c; const Value mixc18_19148 = c.fn->held_()[0]; const Value kind3_19137 = c.fn->held_()[1]; const Value L5_19149 = c.fn->held_()[2]; const double g_19142 = num(c.fn->held_()[3]); return Value(f1949(c[0], c[1], mixc18_19148, kind3_19137, L5_19149, g_19142)); }
// startAt 75490
Value w2021(const Call& c) { Globals& G = *now_; (void)c;     Value world_20278 = c[0]; Value kind3_20279 = c[1]; Value t32548 = c[2]; if (t32548.undef()) t32548 = Value(object()); const Value t32549 = t32548; needObject(t32549); Value t32550 = get(t32549, NM(1383), SITE(21091)); if (t32550.undef()) t32550 = get(global(NM(14), SITE(21092)), NM(1384), SITE(21093)); Value rnd5_20280 = t32550; Value t32551 = get(t32549, NM(219), SITE(21094)); if (t32551.undef()) t32551 = null; Value now4_20281 = t32551; 
const Value t32552 = listOf(f2018(world_20278, 0.0, 0.0)); Value up6_20282 = element(t32552, 0.0); Value down5_20283 = element(t32552, 1.0); Value a2_20284 = ({ const Value t32553 = up6_20282; !t32553.none() ? t32553 : Value(6.5); }); Value b_20285 = ({ const Value t32554 = down5_20283; !t32554.none() ? t32554 : Value(18.5); });
if (equal(kind3_20279, Value(7.0))) {
(void)(kind3_20279 = Value((1.0 + std::floor((num(call(rnd5_20280, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_20279, Value(1.0)) ? Value((num(a2_20284) - 0.35)) : (equal(kind3_20279, Value(2.0)) ? ({ const Value t32555[] = {a2_20284, Value(12.0), Value(0.42)}; call(G.mix3_265, undefined, t32555, uint32_t(3)); }) : (equal(kind3_20279, Value(3.0)) ? Value(12.4) : (equal(kind3_20279, Value(4.0)) ? ({ const Value t32556[] = {Value(12.4), b_20285, Value(0.6)}; call(G.mix3_265, undefined, t32556, uint32_t(3)); }) : (equal(kind3_20279, Value(5.0)) ? Value((num(b_20285) - 0.15)) : (equal(kind3_20279, Value(6.0)) ? Value(23.2) : ({ const Value t32559 = now4_20281; !t32559.none() ? t32559 : ({ const Value t32557 = Value(function(w2022, "", 1, {}, 2)); ({ const Value t32558[] = {construct(global(NM(768), SITE(21095)), nullptr, uint32_t(0))}; call(t32557, undefined, t32558, uint32_t(1)); }); }); })))))));
}
// function 79042
Value w2082(const Call& c) { Globals& G = *now_; (void)c;   const double side8_20573 = num(c.fn->held_()[0]); const double see3_20574 = num(c.fn->held_()[1]); const Value c2_20541 = c.fn->held_()[2]; const Value css12_20542 = c.fn->held_()[3]; const Value mixc18_20543 = c.fn->held_()[4]; const Value col_20556 = c.fn->held_()[5];  Value l_20661 = c[0]; Value o2_20662 = c[1]; 
double lit8_20663 = ({ double t33543 = ((side8_20573 * (truthy(o2_20662) ? 1.0 : (-1.0))) * 0.7); (t33543 + (truthy(o2_20662) ? (-0.55) : 0.45)); }); double al_20664 = ((std::fabs(lit8_20663) * 0.19) * see3_20574);
if (((al_20664 < 0.01) || !truthy(lengthOf(l_20661, SITE(21552))))) {
return undefined;
}
(void)({ const Value t33544 = c2_20541; invoke(t33544, NM(119), SITE(21553), nullptr, uint32_t(0)); });
for (Walk t33545(l_20661); t33545.next();) { Value p_20665 = t33545.now();
{
(void)f2075(p_20665, c2_20541);
(void)({ const Value t33546 = c2_20541; invoke(t33546, NM(277), SITE(21554), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33550 = ({ const Value t33547[] = {((lit8_20663 > 0.0) ? ({ const Value t33548[] = {col_20556, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc18_20543, undefined, t33548, uint32_t(3)); }) : ({ const Value t33549[] = {col_20556, G.BLACK7_2516, Value(0.5)}; call(mixc18_20543, undefined, t33549, uint32_t(3)); })), Value(Jmin(0.5, (al_20664 * 1.5)))}; call(css12_20542, undefined, t33547, uint32_t(2)); }); set(c2_20541, NM(27), t33550, SITE(21555)); t33550; });
(void)({ const Value t33551 = c2_20541; invoke(t33551, NM(204), SITE(21556), nullptr, uint32_t(0)); });
return undefined;
}
// function 79885
Value w2146(const Call& c) { (void)c;   const Value z_21129 = c.fn->held_()[0];  Value X_21131 = c[0]; 
return add(z_21129, Value(0.16));
}
// function 79995
Value w2166(const Call& c) { (void)c;   const Value loose3_21184 = c.fn->held_()[0]; const Value S44_21167 = c.fn->held_()[1];  Value q2_21261 = c[0]; 
return Value((less(get(q2_21261, NM(452), SITE(22191)), Value(0.3), 1) && !truthy(f2160(q2_21261, S44_21167))));
}
// down5 83029
Value f2304(Value j_22675, double u_22676, double i0_22596, double dx_22595, Value way4_22647, Value from4_22602, Value world_22023, double n3_22593, Value x02_22598, Box* SP_22124, Box* PX_22057, Value z2_22610, Value Y2_22599, Box* PY_22058, Value R6_22603, Box* land2_22039, Box* f3_22042, Value z_22594, Value R22_22612, double dx2_22611, double G22_22654, Box* carX_22052, Box* s2_22044, Box* dz_22034, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
double X_22677 = (num(add(Value(i0_22596), j_22675)) * dx_22595); Value own10_22678 = ({ const Value t38014[] = {Value(f2301(X_22677, j_22675, way4_22647, R6_22603, land2_22039, n3_22593, f3_22042, i0_22596, dx_22595, z_22594, z2_22610, R22_22612, dx2_22611, world_22023)), Value(0.12), Value((num(from4_22602) * 0.8))}; call(G.ease_267, undefined, t38014, uint32_t(3)); }); double k2_22679 = ({ double t38017 = ({ double t38015 = (u_22676 * num(own10_22678)); (t38015 * (0.62 + (0.38 * num(f2303(X_22677, G22_22654, way4_22647, R6_22603, land2_22039, n3_22593, f3_22042, dx_22595, z_22594, z2_22610, R22_22612, dx2_22611, world_22023))))); }); (t38017 * (1.0 + (0.22 * num(({ const Value t38016[] = {get(world_22023, NM(492), SITE(24305)), Value((1747.0 + n3_22593)), Value((X_22677 / 7.0))}; call(G.noise_269, undefined, t38016, uint32_t(3)); }))))); });
return listed({({ const Value t38018[] = {add(x02_22598, Value((num(j_22675) * num(SP_22124->v)))), f2571(Value(X_22677), z2_22610, carX_22052, s2_22044, f3_22042, dz_22034), Value(k2_22679)}; call(G.mix3_265, undefined, t38018, uint32_t(3)); }), ({ const Value t38019[] = {element(Y2_22599, j_22675), Value(({ Value t38020 = element(Y2_22599, j_22675); Jmax(num(t38020), f2572(f2298(X_22677, R22_22612, land2_22039, n3_22593, f3_22042, dx2_22611, world_22023), z2_22610, yh_22054, H0_22051, f3_22042, dz_22034)); })), Value(k2_22679)}; call(G.mix3_265, undefined, t38019, uint32_t(3)); })});
}
// T7 83437
Value f2339(double i_22967, Box* B14_22190, Box* Y_22189, Value RIM3_22193, Value cap6_22964, Box* RG_22035, Box* ra_22074, Box* rb_22075, Value world_22023, double n3_22952, double i0_22955) { Globals& G = *now_; 
return ({ Value t38620 = ({ const Value t38608[] = {element(B14_22190->v, i_22967), element(Y_22189->v, i_22967), ({ const Value t38609[] = {element(RIM3_22193, i_22967), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38609, uint32_t(3)); })}; call(G.mix3_265, undefined, t38608, uint32_t(3)); }); add(t38620, Value(({ Value t38619 = ({ const Value t38610[] = {element(RIM3_22193, i_22967), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38610, uint32_t(3)); }); (num(t38619) * ({ Value t38618 = add(cap6_22964, Value(({ double t38616 = ({ Value t38611 = element(B14_22190->v, i_22967); (num(t38611) - num(element(Y_22189->v, i_22967))); }); (t38616 * num(({ Value t38615 = ({ const Value t38613 = ({ const Value t38612 = get(element(RG_22035->v, ra_22074->v), NM(1534), SITE(24586)); truthy(t38612) ? t38612 : get(element(RG_22035->v, rb_22075->v), NM(1534), SITE(24587)); }); truthy(t38613) ? t38613 : Value(0.16); }); add(t38615, Value((0.12 * num(({ const Value t38614[] = {get(world_22023, NM(492), SITE(24588)), Value((742.0 + n3_22952)), Value(((i0_22955 + i_22967) / 5.0))}; call(G.noise_269, undefined, t38614, uint32_t(3)); }))))); }))); }))); Jmin(num(t38618), ({ Value t38617 = element(B14_22190->v, i_22967); (num(t38617) - num(element(Y_22189->v, i_22967))); })); })); }))); });
}
// put7 84061
Value f2399(Value pick7_23388, Value col_23389, double al_23390, double from4_23391, Box* c2_22021, Value l_23360, Value name_23361, Box* WX_22080, Value line_2_23370, Value move__23369) { Globals& G = *now_; if (missing(from4_23391)) from4_23391 = 0.0; 
if ((al_23390 < 0.02)) {
return undefined;
}
bool any2_23392 = false;
(void)({ const Value t39637 = c2_22021->v; invoke(t39637, NM(119), SITE(25194), nullptr, uint32_t(0)); });
{ double i_23393 = 0.0;
for (; ({ double t39639 = i_23393; less(Value(t39639), lengthOf(l_23360, SITE(25195)), 0); }); (void)(i_23393 = (i_23393 + 5.0))) {
{
Value T7_23394 = element(l_23360, (i_23393 + 3.0));
if (less(T7_23394, Value((28.0 + from4_23391)), 0)) {
continue;
}
Value w2_23395 = ({ const Value t39640[] = {name_23361, element(l_23360, i_23393)}; call(G.workOf_284, undefined, t39640, uint32_t(2)); });
if (!truthy(w2_23395)) {
return undefined;
}
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39641 = WX_22080->v; ({ const Value t39642[] = {element(l_23360, (i_23393 + 1.0)), element(l_23360, (i_23393 + 4.0)), name_23361}; invoke(t39641, NM(708), SITE(25196), t39642, uint32_t(3)); }); }));
}
if (equal(get(c2_22021->v, NM(522), SITE(25197)), Value(true))) {
{
Value q2_23396 = ({ const Value t39643[] = {w2_23395, T7_23394}; call(pick7_23388, undefined, t39643, uint32_t(2)); });
if (truthy(lengthOf(q2_23396, SITE(25198)))) {
{
(void)(any2_23392 = true);
(void)({ const Value t39644 = c2_22021->v; ({ const Value t39645[] = {({ const Value t39646[] = {q2_23396}; call(G.massOf_283, undefined, t39646, uint32_t(1)); }), element(l_23360, (i_23393 + 1.0)), element(l_23360, (i_23393 + 2.0)), T7_23394, Value(1.0), G.BEND_2670}; invoke(t39644, NM(1455), SITE(25199), t39645, uint32_t(6)); }); });
}
}
continue;
}
}
for (Walk t39647(({ const Value t39648[] = {w2_23395, T7_23394}; call(pick7_23388, undefined, t39648, uint32_t(2)); })); t39647.next();) { Value q2_23397 = t39647.now();
{
Value X_23398 = element(l_23360, (i_23393 + 1.0)); Value Y2_23399 = element(l_23360, (i_23393 + 2.0));
(void)(any2_23392 = true);
{ double e_23400 = 0.0;
for (; ({ double t39650 = e_23400; less(Value(t39650), lengthOf(q2_23397, SITE(25200)), 0); }); (e_23400 = (e_23400 + 1.0))) {
{
Value y_23401 = element(element(q2_23397, e_23400), 1.0); Value x_23402 = add(X_23398, Value((num(({ Value t39651 = element(element(q2_23397, e_23400), 0.0); add(t39651, Value(((num(G.BEND_2670) * num(y_23401)) * num(y_23401)))); })) * num(T7_23394))));
if (truthy(e_23400)) { (void)({ const Value t39652 = line_2_23370; ({ const Value t39653[] = {c2_22021->v, x_23402, Value((num(Y2_23399) - (num(y_23401) * num(T7_23394))))}; invoke(t39652, NM(516), SITE(25201), t39653, uint32_t(3)); }); });
 } else { (void)({ const Value t39654 = move__23369; ({ const Value t39655[] = {c2_22021->v, x_23402, Value((num(Y2_23399) - (num(y_23401) * num(T7_23394))))}; invoke(t39654, NM(516), SITE(25202), t39655, uint32_t(3)); }); });
 }
}
} }
(void)(any2_23392 = true);
}
}
}
} }
if (any2_23392) {
{
(void)({ Value t39659 = c2_22021->v; ({ const Value t39658 = ({ const Value t39656[] = {col_23389, ({ const Value t39657[] = {Value(al_23390)}; call(G.clamp4_264, undefined, t39657, uint32_t(1)); })}; call(G.css2_2554, undefined, t39656, uint32_t(2)); }); set(t39659, NM(27), t39658, SITE(25203)); t39658; }); });
(void)({ const Value t39660[] = {Value(function(w2400, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t39660, uint32_t(1)); });
}
}
return undefined;
}
// looks 84917
Value f2445(Value i_23783, Value world_22023, Box* s2_22044, Box* here3_22049) { Globals& G = *now_; 
Value h5_23784 = Value(function(w2446, "h5", 1, {world_22023, i_23783}, 2)); Value P16_23785 = ({ const Value t40862 = get(get(world_22023, NM(104), SITE(25891)), NM(200), SITE(25892)); truthy(t40862) ? t40862 : Value(object()); }); Value S_3_23786 = ({ const Value t40863 = get(P16_23785, NM(459), SITE(25893)); truthy(t40863) ? t40863 : G.SHIRTS_2680; }); Value T_2_23787 = ({ const Value t40864 = get(P16_23785, NM(258), SITE(25894)); truthy(t40864) ? t40864 : G.TROUSERS_2681; }); Value H_3_23788 = ({ const Value t40865 = get(P16_23785, NM(283), SITE(25895)); truthy(t40865) ? t40865 : G.HAIRS_2682; }); Value K_2_23789 = ({ const Value t40866 = get(P16_23785, NM(284), SITE(25896)); truthy(t40866) ? t40866 : listed({TX(374), TX(1481), TX(2019)}); });
Value o_23790 = made(SHAPE(480), {element(S_3_23786, double(i32(({ Value t40867 = f2446(Value(0.0), world_22023, i_23783); (num(t40867) * num(lengthOf(S_3_23786, SITE(25897)))); })) | i32(0.0))), element(T_2_23787, double(i32(({ Value t40868 = f2446(Value(1.0), world_22023, i_23783); (num(t40868) * num(lengthOf(T_2_23787, SITE(25898)))); })) | i32(0.0))), element(H_3_23788, double(i32(({ Value t40869 = f2446(Value(2.0), world_22023, i_23783); (num(t40869) * num(lengthOf(H_3_23788, SITE(25899)))); })) | i32(0.0))), element(K_2_23789, double(i32(({ Value t40870 = f2446(Value(3.0), world_22023, i_23783); (num(t40870) * num(lengthOf(K_2_23789, SITE(25900)))); })) | i32(0.0)))}); Value W9_23791 = ({ const Value t40871[] = {world_22023, s2_22044->v}; call(G.wearAt_1013, undefined, t40871, uint32_t(2)); });
return (truthy(W9_23791) ? f377(o_23790, W9_23791, h5_23784, made(SHAPE(63), {Value(less(f2446(Value(4.0), world_22023, i_23783), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_22049->v, NM(490), SITE(25901)), Value(21.0), 1)), Value(less(get(here3_22049->v, NM(490), SITE(25902)), Value(8.0), 0))}), S_3_23786) : o_23790);
}
Value w2445(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2445(c[0], world_22023, s2_22044, here3_22049)); }
// turn8 81926
Value f2570(Value key7_24644, Value rate_24645, Box* gone__22037) { 
return ({ const Value t43066 = gone__22037->v; ({ const Value t43067[] = {key7_24644, rate_24645}; invoke(t43066, NM(639), SITE(27204), t43067, uint32_t(2)); }); });
}
Value w2570(const Call& c) { (void)c; Box* gone__22037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2570(c[0], c[1], gone__22037)); }
// rimFrom 82552
Value f2641(Value wet7_24857, double N8_24858, Value edge8_24859, Value RIM3_22193) { Globals& G = *now_; 
double P16_24860 = 70.0; double E2_24861 = (N8_24858 + P16_24860); Value G22_24862 = ({ const Value t43393 = G.drawRoad_7602; Value t43392 = get(t43393, NM(359), SITE(27426)); if (!truthy(t43392)) { t43392 = ({ const Value t43394[] = {Value(900.0)}; construct(global(NM(205), SITE(27428)), t43394, uint32_t(1)); }); set(t43393, NM(359), t43392, SITE(27427)); } t43392; });
{ double i_24864 = (-P16_24860);
for (; (i_24864 < E2_24861); (i_24864 = (i_24864 + 1.0))) {
{
if (truthy(({ const Value t43396[] = {Value(i_24864)}; call(wet7_24857, undefined, t43396, uint32_t(1)); }))) {
{
(void)({ const double t43397 = (-1.0); put(G22_24862, Value((i_24864 + P16_24860)), Value(t43397)); t43397; });
continue;
}
}
double q2_24865 = i_24864;
while ((((q2_24865 + 1.0) < E2_24861) && !truthy(({ const Value t43398[] = {Value((q2_24865 + 1.0))}; call(wet7_24857, undefined, t43398, uint32_t(1)); })))) {
(q2_24865 = (q2_24865 + 1.0));
}
double wide4_24866 = ({ double t43403 = ({ double t43401 = ({ double t43399 = q2_24865; (t43399 - i_24864); }); (t43401 + ((i_24864 > (-P16_24860)) ? (1.0 - num(({ const Value t43400[] = {Value((i_24864 - 1.0)), Value((-1.0))}; call(edge8_24859, undefined, t43400, uint32_t(2)); }))) : 9.0)); }); (t43403 + ((q2_24865 < (E2_24861 - 1.0)) ? (1.0 - num(({ const Value t43402[] = {Value((q2_24865 + 1.0)), Value(1.0)}; call(edge8_24859, undefined, t43402, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t43404 = G22_24862; ({ const Value t43405[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_24866 / 8.0))))), Value((i_24864 + P16_24860)), Value(((q2_24865 + P16_24860) + 1.0))}; invoke(t43404, NM(204), SITE(27429), t43405, uint32_t(3)); }); });
(void)(i_24864 = q2_24865);
}
} }
Value d_24863 = Value(1000000000.0);
{ double i_24867 = (-P16_24860);
for (; (i_24867 < N8_24858); (i_24867 = (i_24867 + 1.0))) {
{
Value g_24868 = element(G22_24862, (i_24867 + P16_24860));
(void)(d_24863 = (less(g_24868, Value(0.0), 3) ? Value(Jmin(num(add(d_24863, Value(1.0))), num(g_24868))) : ({ Value t43408 = d_24863; add(t43408, (((i_24867 > (-P16_24860)) && less(element(G22_24862, ((i_24867 + P16_24860) - 1.0)), Value(0.0), 3)) ? ({ const Value t43407[] = {Value(i_24867), Value(1.0)}; call(edge8_24859, undefined, t43407, uint32_t(2)); }) : Value(1.0))); })));
if ((i_24867 >= 0.0)) {
(void)({ double t43410 = i_24867; ({ const Value t43409 = d_24863; put(RIM3_22193, Value(t43410), t43409); t43409; }); });
}
}
} }
(void)(d_24863 = Value(1000000000.0));
{ double i_24869 = (E2_24861 - 1.0);
for (; (i_24869 >= 0.0); (i_24869 = (i_24869 - 1.0))) {
{
Value g_24870 = element(G22_24862, (i_24869 + P16_24860));
(void)(d_24863 = (less(g_24870, Value(0.0), 3) ? Value(Jmin(num(add(d_24863, Value(1.0))), num(g_24870))) : ({ Value t43413 = d_24863; add(t43413, (((i_24869 < (E2_24861 - 1.0)) && less(element(G22_24862, ((i_24869 + P16_24860) + 1.0)), Value(0.0), 3)) ? ({ const Value t43412[] = {Value(i_24869), Value((-1.0))}; call(edge8_24859, undefined, t43412, uint32_t(2)); }) : Value(1.0))); })));
if (((i_24869 < N8_24858) && ({ Value t43414 = d_24863; less(t43414, element(RIM3_22193, i_24869), 0); }))) {
(void)({ double t43416 = i_24869; ({ const Value t43415 = d_24863; put(RIM3_22193, Value(t43416), t43415); t43415; }); });
}
}
} }
return undefined;
}
// fore2 82700
Value f2652(Value k2_24938, Value R22_24927, Box* land2_22039, Box* n3_24890, Box* f3_22042, double u2_24931, double q2_24932) { 
return ({ Value t43462 = get(R22_24927, NM(724), SITE(27456)); element(t43462, ({ const Value t43460 = land2_22039->v; ({ const Value t43461[] = {add(n3_24890->v, Value(1.0)), f3_22042->v, Value(Jround((u2_24931 + (num(k2_24938) * q2_24932))))}; invoke(t43460, NM(1494), SITE(27457), t43461, uint32_t(3)); }); })); });
}
// e 87771
Value f2724(double d_25342, Value zs_25333, Value K2_25325, Value R6_25331) { 
return ({ const Value t44154 = zs_25333; ({ const Value t44155[] = {Value(function(w2725, "", 1, {K2_25325, R6_25331, Value(d_25342)}, 2))}; invoke(t44154, NM(16), SITE(27998), t44155, uint32_t(1)); }); });
}
// rough 89880
Value f2765(Value a2_25550, Value i_25551, Value o_25526) { Globals& G = *now_; 
return add(a2_25550, Value((0.016 * (num(({ const Value t44564[] = {get(o_25526, NM(492), SITE(28286)), add(Value(20.0), i_25551)}; call(G.hash_268, undefined, t44564, uint32_t(2)); })) - 0.5))));
}
// groves 91741
Value f2843(Value K2_26137, Value n3_26138, Value z_26139, Value i0_26140, Value N8_26141, Value x02_26142, Value dx_26143, Value SP_26144, Value Y_26145) { Globals& G = *now_; 
const Value t45703 = K2_26137; needObject(t45703); Value c2_26146 = get(t45703, NM(186), SITE(28970)); Value css12_26147 = get(t45703, NM(555), SITE(28971)); Value L5_26148 = get(t45703, NM(207), SITE(28972)); Value sd_26149 = get(get(K2_26137, NM(500), SITE(28973)), NM(492), SITE(28974)); double m3_26150 = ({ Value t45704 = get(K2_26137, NM(116), SITE(28975)); (num(t45704) / num(add(z_26139, get(K2_26137, NM(587), SITE(28976))))); }); Value on14_26151 = ({ const Value t45705[] = {K2_26137, TX(962)}; call(G.share3_2893, undefined, t45705, uint32_t(2)); }); double doy_26152 = Jmod(num(({ Value t45706 = get(get(K2_26137, NM(500), SITE(28977)), NM(629), SITE(28978)); add(t45706, Value((num(get(get(K2_26137, NM(268), SITE(28979)), NM(174), SITE(28980))) / 24.0))); })), 365.0); Value d_26153 = Value(array());
{ double i_26155 = 0.0;
for (; less(Value(i_26155), N8_26141, 0); (i_26155 = (i_26155 + 1.0))) {
{
double X_26156 = (num(add(i0_26140, Value(i_26155))) * num(dx_26143));
(void)({ const Value t45708 = d_26153; ({ const Value t45709[] = {Value(((less(({ const Value t45713[] = {Value(X_26156)}; call(on14_26151, undefined, t45713, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t45714[] = {K2_26137, TX(2100)}; call(G.has5_2892, undefined, t45714, uint32_t(2)); }))) ? (num(({ Value t45712 = ({ const Value t45710[] = {sd_26149, add(Value(1810.0), n3_26138), Value((X_26156 / (num(z_26139) * 0.3)))}; call(G.noise_269, undefined, t45710, uint32_t(3)); }); add(t45712, Value((0.5 * num(({ const Value t45711[] = {sd_26149, add(Value(1815.0), n3_26138), Value((X_26156 / (num(z_26139) * 0.08)))}; call(G.noise_269, undefined, t45711, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t45708, NM(2), SITE(28981), t45709, uint32_t(1)); }); });
}
} }
Value q2_26154 = get(f2820(G.leaf2_2903, Value(doy_26152)), NM(1639), SITE(28982));
(void)({ const Value t45715 = c2_26146; invoke(t45715, NM(119), SITE(28983), nullptr, uint32_t(0)); });
(void)({ const Value t45716[] = {N8_26141, Value(function(w2844, "", 1, {d_26153}, 2)), Value(function(w2845, "", 2, {c2_26146, x02_26142, SP_26144, Y_26145, d_26153, sd_26149, i0_26140, Value(m3_26150), z_26139}, 2))}; call(G.runs_2908, undefined, t45716, uint32_t(3)); });
(void)({ const Value t45724 = ({ const Value t45717[] = {({ const Value t45718 = K2_26137; ({ const Value t45719[] = {z_26139, ({ const Value t45720 = K2_26137; ({ const Value t45721[] = {({ const Value t45722 = L5_26148; ({ const Value t45723[] = {q2_26154}; invoke(t45722, NM(193), SITE(28984), t45723, uint32_t(1)); }); }), Value(0.5)}; invoke(t45720, NM(584), SITE(28985), t45721, uint32_t(2)); }); })}; invoke(t45718, NM(372), SITE(28986), t45719, uint32_t(2)); }); }), Value(0.9)}; call(css12_26147, undefined, t45717, uint32_t(2)); }); set(c2_26146, NM(27), t45724, SITE(28987)); t45724; });
(void)({ const Value t45725 = c2_26146; invoke(t45725, NM(204), SITE(28988), nullptr, uint32_t(0)); });
return undefined;
}
// function 93007
Value w2916(const Call& c) { (void)c;   const Value K2_26500 = c.fn->held_()[0]; const Value D11_26521 = c.fn->held_()[1]; const Value z_26502 = c.fn->held_()[2];  Value q2_26607 = c[0]; 
return ({ const Value t46784 = K2_26500; ({ const Value t46785[] = {add(element(q2_26607, 0.0), D11_26521), z_26502}; invoke(t46784, NM(593), SITE(29549), t46785, uint32_t(2)); }); });
}
// fronts6 99379
Value f3007(Value K2_27207) { Globals& G = *now_; 
const Value t48097 = K2_27207; needObject(t48097); Value world_27208 = get(t48097, NM(500), SITE(30352)); Value right2_27209 = get(t48097, NM(595), SITE(30353)); Value box11_27210 = get(t48097, NM(476), SITE(30354)); Value PX_27211 = get(t48097, NM(592), SITE(30355)); Value PY_27212 = get(t48097, NM(593), SITE(30356)); Value f3_27213 = get(t48097, NM(116), SITE(30357)); Value dz_27214 = get(t48097, NM(587), SITE(30358)); Value s2_27215 = get(t48097, NM(103), SITE(30359)); Value around2_27216 = get(t48097, NM(450), SITE(30360)); Value clearOf_27217 = get(t48097, NM(598), SITE(30361)); double z_27218 = 60.0; double m3_27219 = (num(f3_27213) / num(add(Value(z_27218), dz_27214))); double G22_27220 = 13.0; double a2_27221 = std::floor(((num(s2_27215) - ((({ Value t48099 = ({ const Value t48098[] = {s2_27215, Value(z_27218)}; call(PX_27211, undefined, t48098, uint32_t(2)); }); (num(t48099) - num(get(box11_27210, NM(7), SITE(30362)))); }) + 70.0) / m3_27219)) / G22_27220)); double b_27222 = std::ceil((num(add(s2_27215, Value((((num(right2_27209) - num(({ const Value t48100[] = {s2_27215, Value(z_27218)}; call(PX_27211, undefined, t48100, uint32_t(2)); }))) + 20.0) / m3_27219)))) / G22_27220)); Value mat5_27223 = ({ const Value t48101[] = {K2_27207}; call(G.near5_2823, undefined, t48101, uint32_t(1)); }); Value ink2_27224 = ({ const Value t48102 = K2_27207; ({ const Value t48103[] = {get(K2_27207, NM(49), SITE(30363)), Value(0.75)}; invoke(t48102, NM(555), SITE(30364), t48103, uint32_t(2)); }); });
(void)({ const double t48104 = 1.0; set(get(K2_27207, NM(186), SITE(30365)), NM(290), Value(t48104), SITE(30366)); t48104; });
(void)({ const Value t48105 = ink2_27224; set(get(K2_27207, NM(186), SITE(30367)), NM(289), t48105, SITE(30368)); t48105; });
{ Box* i_27225 = box(Value(a2_27221));
for (bool t48106 = false;; t48106 = true) { if (t48106) { i_27225 = box(i_27225->v); (i_27225->v = Value((num(i_27225->v) + 1.0)));
 } if (!less(i_27225->v, Value(b_27222), 2)) break;
{
double X_27226 = (num(i_27225->v) * G22_27220); Value r4_27227 = Value(function(w3008, "r4", 1, {world_27208, Value(reinterpret_cast<uint64_t>(i_27225), 0)}, 2)); Value t_27228 = ({ const Value t48107[] = {K2_27207, Value(X_27226)}; call(G.homeAt_1029, undefined, t48107, uint32_t(2)); });
if (truthy(({ const bool t48111 = (!truthy(t_27228) || !truthy(({ const Value t48108[] = {Value((X_27226 + 6.0)), Value(22.0)}; call(clearOf_27217, undefined, t48108, uint32_t(2)); }))); t48111 ? Value(t48111) : ({ const Value t48109 = around2_27216; ({ const Value t48110[] = {Value(function(w3009, "", 1, {Value(X_27226)}, 2))}; invoke(t48109, NM(73), SITE(30369), t48110, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27229 = ({ const Value t48112[] = {K2_27207, ({ const Value t48113[] = {Value(X_27226), Value(z_27218)}; call(PX_27211, undefined, t48113, uint32_t(2)); }), add(({ const Value t48114[] = {({ const Value t48115 = world_27208; ({ const Value t48116[] = {Value((X_27226 + 5.0))}; invoke(t48115, NM(42), SITE(30370), t48116, uint32_t(1)); }); }), Value(z_27218)}; call(PY_27212, undefined, t48114, uint32_t(2)); }), Value(2.0)), Value(m3_27219), ink2_27224}; call(G.pen4_2825, undefined, t48112, uint32_t(5)); });
if (truthy(({ const double t48117 = double(i32(num(i_27225->v)) & i32(1.0)); !truthy(t48117) ? Value(t48117) : Value(less(f3008(Value(0.0), world_27208, i_27225), Value(0.68), 1)); }))) {
{
(void)({ Value t48120 = (less(f3008(Value(20.0), world_27208, i_27225), Value(0.5), 0) ? TX(2175) : TX(2176)); double t48121 = (7.0 + (2.0 * num(f3008(Value(21.0), world_27208, i_27225)))); Value t48122 = i_27225->v; Value t48123 = ({ 0.0; undefined; }); f2980(K2_27207, t48120, Value((X_27226 + 6.0)), Value(z_27218), Value(t48121), t48122, mat5_27223, t48123, ({ const Value t48118 = P15_27229; ({ const Value t48119[] = {Value(0.0)}; invoke(t48118, NM(560), SITE(30371), t48119, uint32_t(1)); }); })); });
(void)({ const Value t48124[] = {K2_27207, ({ const Value t48125[] = {K2_27207, i_27225->v, Value((-2.0))}; call(G.day10_3080, undefined, t48125, uint32_t(3)); }), Value(function(w3010, "", 0, {K2_27207, P15_27229, Value(X_27226), Value(z_27218), Value(reinterpret_cast<uint64_t>(i_27225), 0)}, 2))}; call(G.show_3082, undefined, t48124, uint32_t(3)); });
continue;
}
}
(void)f2998(K2_27207, P15_27229, r4_27227, mat5_27223, i_27225->v, Value(X_27226));
}
} }
return undefined;
}
Value w3007(const Call& c) { (void)c;  return Value(f3007(c[0])); }
// y 99467
Value f3020(double k_27320, Value V5_27317, double M7_27314) { 
return element(V5_27317, (k_27320 + (2.0 * M7_27314)));
}
// function 99558
Value w3026(const Call& c) { (void)c;     Value R6_27398 = c[0]; 
return ({ const Value t48538 = get(R6_27398, NM(298), SITE(30638)); truthy(t48538) ? t48538 : Value(0.0); });
}
// pick 99888
Value w3039(const Call& c) { (void)c;   const Value r4_27492 = c.fn->held_()[0]; const double i_27485 = num(c.fn->held_()[1]);  Value l_27507 = c[0]; Value n3_27508 = c[1]; 
return element(l_27507, double(i32(({ Value t48700 = f3037(n3_27508, i_27485); (num(t48700) * num(lengthOf(l_27507, SITE(30752)))); })) | i32(0.0)));
}
// word5 100391
Value f3057(Value t_27657, double x_27658, double y_27659, double h4_27660, Value on14_27661, double ww_27662, Value P15_27638, Value K2_27637, Value L5_27645) { Globals& G = *now_; 
return ({ const Value t49016 = P15_27638; ({ const Value t49017[] = {t_27657, Value(x_27658), Value(y_27659), ({ const Value t49018[] = {t_27657, Value(ww_27662), Value(h4_27660)}; call(G.fitOf_1007, undefined, t49018, uint32_t(3)); }), ({ const Value t49019 = K2_27637; ({ const Value t49020[] = {(f3056(on14_27661) ? ({ const Value t49021 = K2_27637; ({ const Value t49022[] = {G.WHITE13_3135, G.WARM14_3134, Value((0.2 * num(get(L5_27645, NM(65), SITE(30939)))))}; invoke(t49021, NM(556), SITE(30940), t49022, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t49019, NM(555), SITE(30941), t49020, uint32_t(2)); }); })}; invoke(t49016, NM(39), SITE(30942), t49017, uint32_t(5)); }); });
}
// function 100961
Value w3082(const Call& c) { (void)c;   const Value c2_27731 = c.fn->held_()[0];   
return ({ const Value t49233 = c2_27731; invoke(t49233, NM(204), SITE(31080), nullptr, uint32_t(0)); });
}
// function 103666
Value w3184(const Call& c) { (void)c;   const double a2_28719 = num(c.fn->held_()[0]); const double w_28696 = num(c.fn->held_()[1]);  Value y_28721 = c[0]; 
return listed({listed({Value(a2_28719), y_28721}), listed({Value((a2_28719 + (w_28696 * 0.2))), y_28721})});
}
// over14 105285
Value f3224(Value K2_29117, Value n3_29118, Value z_29119, Value i0_29120, Value N8_29121, Value x02_29122, Value dx_29123, Value SP_29124, Value Y_29125) { Globals& G = *now_; 
(void)({ const Value t52061 = G.view4_3132; ({ const Value t52062[] = {K2_29117, n3_29118, z_29119, i0_29120, N8_29121, x02_29122, dx_29123, SP_29124, Y_29125}; invoke(t52061, NM(159), SITE(32670), t52062, uint32_t(9)); }); });
(void)f3068(K2_29117, z_29119, i0_29120, N8_29121, dx_29123, G.backhouse_3321);
Value A3_29126 = ({ Value t52063 = get(K2_29117, NM(646), SITE(32671)); element(t52063, get(K2_29117, NM(647), SITE(32672))); }); Value B14_29127 = ({ Value t52064 = get(K2_29117, NM(646), SITE(32673)); element(t52064, get(K2_29117, NM(649), SITE(32674))); });
if (truthy(({ const bool t52065 = less(z_29119, Value(7000.0), 3); !t52065 ? Value(t52065) : f3225(TX(2212), A3_29126, B14_29127); }))) {
(void)f3213(K2_29117, n3_29118, z_29119, i0_29120, N8_29121, x02_29122, dx_29123, SP_29124, Y_29125);
}
if (truthy(({ const bool t52066 = equal(z_29119, Value(1800.0)); !t52066 ? Value(t52066) : f3225(TX(2213), A3_29126, B14_29127); }))) {
(void)f3209(K2_29117);
}
if (truthy(({ const bool t52067 = less(z_29119, Value(260.0), 2); !t52067 ? Value(t52067) : f3225(TX(2214), A3_29126, B14_29127); }))) {
(void)f3220(K2_29117, z_29119, i0_29120, N8_29121, x02_29122, dx_29123, SP_29124, Y_29125);
}
if (truthy(({ const bool t52068 = (equal(z_29119, Value(95.0)) || equal(z_29119, Value(68.0))); !t52068 ? Value(t52068) : f3225(TX(2215), A3_29126, B14_29127); }))) {
(void)f3121(K2_29117, z_29119, i0_29120, N8_29121, x02_29122, dx_29123, SP_29124, Y_29125, undefined);
}
if (truthy(({ const bool t52069 = (((equal(z_29119, Value(1800.0)) || equal(z_29119, Value(900.0))) || equal(z_29119, Value(480.0))) || equal(z_29119, Value(260.0))); !t52069 ? Value(t52069) : f3225(TX(1991), A3_29126, B14_29127); }))) {
(void)({ const Value t52070[] = {K2_29117, z_29119, i0_29120, N8_29121, x02_29122, dx_29123, SP_29124, Y_29125}; call(G.skyline3_7705, undefined, t52070, uint32_t(8)); });
}
return undefined;
}
Value w3224(const Call& c) { (void)c;  return Value(f3224(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// y 116946
Value f3435(double X_30990, double h4_30991, Value K2_30972, Value Q6_30973, double H7_30975, double z_30974) { 
return ({ const Value t56288 = K2_30972; ({ const Value t56289[] = {add(add(({ const Value t56290 = Q6_30973; ({ const Value t56291[] = {Value(X_30990)}; invoke(t56290, NM(640), SITE(35130), t56291, uint32_t(1)); }); }), Value(H7_30975)), Value(h4_30991)), Value(z_30974)}; invoke(t56288, NM(593), SITE(35131), t56289, uint32_t(2)); }); });
}
// thing2 117220
Value f3460(Value k_31169, Value X_31170, Value z_31171, Value w_31172, Value h4_31173, Value sd_31174, Value draw5_31175, Value seen4_31150, Value K2_31140, Value Q6_31141) { Globals& G = *now_; 
if (f3457(X_31170, z_31171, w_31172, K2_31140, Q6_31141)) {
(void)({ const Value t56716[] = {K2_31140, glue({k_31169, TX(254), w_31172, TX(254), h4_31173, TX(254), sd_31174}), Value((num(w_31172) * 1.5)), Value((-0.3)), Value(((num(h4_31173) * 1.25) + 1.0)), ({ const Value t56717 = K2_31140; ({ const Value t56718[] = {X_31170, z_31171}; invoke(t56717, NM(592), SITE(35427), t56718, uint32_t(2)); }); }), ({ const Value t56719 = K2_31140; ({ const Value t56720[] = {add(({ const Value t56721 = Q6_31141; ({ const Value t56722[] = {X_31170}; invoke(t56721, NM(640), SITE(35428), t56722, uint32_t(1)); }); }), Value(0.3)), z_31171}; invoke(t56719, NM(593), SITE(35429), t56720, uint32_t(2)); }); }), Value(({ Value t56723 = get(K2_31140, NM(116), SITE(35430)); (num(t56723) / num(add(z_31171, get(K2_31140, NM(587), SITE(35431))))); })), Value(function(w3461, "", 1, {draw5_31175, w_31172, h4_31173, sd_31174}, 2))}; call(G.lay2_7773, undefined, t56716, uint32_t(9)); });
}
return undefined;
}
Value w3460(const Call& c) { (void)c; const Value seen4_31150 = c.fn->held_()[0]; const Value K2_31140 = c.fn->held_()[1]; const Value Q6_31141 = c.fn->held_()[2]; return Value(f3460(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen4_31150, K2_31140, Q6_31141)); }
// function 117367
Value w3481(const Call& c) { (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; const double S44_31156 = num(c.fn->held_()[2]); const Value st6_31142 = c.fn->held_()[3];   
return f3448(K2_31140, Q6_31141, 41.4, 1.3, 8.0, (0.55 * S44_31156), 3.0, st6_31142);
}
// function 117483
Value w3509(const Call& c) { (void)c;   const Value K2_31319 = c.fn->held_()[0]; const Value Q6_31320 = c.fn->held_()[1];   
return f3520(K2_31319, Q6_31320, 48.0, 1.0, 4.2, 74.0);
}
// belt 117587
Value f3517(Value K2_31415, Value Q6_31416, Value U2_31417, double z_31418) { Globals& G = *now_; 
if (truthy(get(K2_31415, NM(1720), SITE(35727)))) {
{
(void)({ const Value t57335 = K2_31415; ({ const Value t57336[] = {TX(962), made(SHAPE(564), {Value(z_31418), Value(5.2)})}; invoke(t57335, NM(1720), SITE(35728), t57336, uint32_t(2)); }); });
return undefined;
}
}
const Value t57337 = K2_31415; needObject(t57337); Value c2_31419 = get(t57337, NM(186), SITE(35729)); Value time_31420 = get(t57337, NM(502), SITE(35730)); const Value t57339 = listOf(({ const Value t57338[] = {K2_31415, Value(z_31418), Value(6.0)}; call(G.span3_3681, undefined, t57338, uint32_t(3)); })); Value x02_31421 = element(t57339, 0.0); Value x12_31422 = element(t57339, 1.0); double a2_31423 = Jmax(num(x02_31421), num(add(({ const Value t57340 = Q6_31416; ({ const Value t57341[] = {Value(z_31418)}; invoke(t57340, NM(60), SITE(35731), t57341, uint32_t(1)); }); }), Value(14.0)))); double b_31424 = Jmin(num(x12_31422), (num(({ const Value t57342 = Q6_31416; ({ const Value t57343[] = {Value(z_31418)}; invoke(t57342, NM(129), SITE(35732), t57343, uint32_t(1)); }); })) - 14.0)); double m3_31425 = ({ Value t57344 = get(K2_31415, NM(116), SITE(35733)); (num(t57344) / num(add(Value(z_31418), get(K2_31415, NM(587), SITE(35734))))); }); double H7_31426 = 5.2;
if ((b_31424 <= a2_31423)) {
return undefined;
}

(void)({ const Value t57345 = c2_31419; invoke(t57345, NM(119), SITE(35735), nullptr, uint32_t(0)); });
{ double X_31432 = (std::ceil((a2_31423 / 9.0)) * 9.0);
for (; (X_31432 < b_31424); (void)(X_31432 = (X_31432 + 9.0))) {
{
(void)({ const Value t57347 = c2_31419; ({ const Value t57348[] = {({ const Value t57349 = K2_31415; ({ const Value t57350[] = {Value((X_31432 - 0.7)), Value(z_31418)}; invoke(t57349, NM(592), SITE(35736), t57350, uint32_t(2)); }); }), f3518(X_31432, 0.0, K2_31415, Q6_31416, z_31418)}; invoke(t57347, NM(326), SITE(35737), t57348, uint32_t(2)); }); });
(void)({ const Value t57351 = c2_31419; ({ const Value t57352[] = {({ const Value t57353 = K2_31415; ({ const Value t57354[] = {Value(X_31432), Value(z_31418)}; invoke(t57353, NM(592), SITE(35738), t57354, uint32_t(2)); }); }), f3518(X_31432, H7_31426, K2_31415, Q6_31416, z_31418)}; invoke(t57351, NM(276), SITE(35739), t57352, uint32_t(2)); }); });
(void)({ const Value t57355 = c2_31419; ({ const Value t57356[] = {({ const Value t57357 = K2_31415; ({ const Value t57358[] = {Value((X_31432 + 0.7)), Value(z_31418)}; invoke(t57357, NM(592), SITE(35740), t57358, uint32_t(2)); }); }), f3518(X_31432, 0.0, K2_31415, Q6_31416, z_31418)}; invoke(t57355, NM(276), SITE(35741), t57356, uint32_t(2)); }); });
}
} }
(void)({ const Value t57359 = f3519(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_31415, U2_31417); set(c2_31419, NM(289), t57359, SITE(35742)); t57359; });
(void)({ const double t57360 = Jmax(1.2, (0.16 * m3_31425)); set(c2_31419, NM(290), Value(t57360), SITE(35743)); t57360; });
(void)({ const Value t57361 = c2_31419; invoke(t57361, NM(291), SITE(35744), nullptr, uint32_t(0)); });
{ double i_31433 = std::floor(((a2_31423 - (num(time_31420) * 1.9)) / 1.3));
for (; ({ double t57363 = i_31433; (t57363 < ((b_31424 - (num(time_31420) * 1.9)) / 1.3)); }); (i_31433 = (i_31433 + 1.0))) {
{
Value r4_31434 = ({ const Value t57364[] = {Value(77.0), Value(i_31433)}; call(G.hash_268, undefined, t57364, uint32_t(2)); });
if (less(r4_31434, Value(0.8), 1)) {
continue;
}
double X_31435 = ({ double t57365 = (i_31433 * 1.3); (t57365 + (num(time_31420) * 1.9)); });
if (((X_31435 < a2_31423) || (X_31435 > b_31424))) {
continue;
}
(void)({ const Value t57366 = f3519((less(r4_31434, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_31415, U2_31417); set(c2_31419, NM(27), t57366, SITE(35745)); t57366; });
(void)({ const Value t57367 = c2_31419; invoke(t57367, NM(119), SITE(35746), nullptr, uint32_t(0)); });
{ double e_31436 = 0.0;
for (; (e_31436 < 6.0); (e_31436 = (e_31436 + 1.0))) {
{
double a3_31437 = ({ double t57371 = (({ double t57370 = e_31436; (t57370 + (0.5 * num(({ const Value t57369[] = {Value(i_31433), Value(78.0), Value(e_31436)}; call(G.hash_268, undefined, t57369, uint32_t(3)); })))); }) / 6.0); (t57371 * G.TAU49_3677); }); double R6_31438 = (({ double t57373 = (0.26 + (0.3 * num(r4_31434))); (t57373 * (0.8 + (0.4 * num(({ const Value t57372[] = {Value(i_31433), Value(79.0), Value(e_31436)}; call(G.hash_268, undefined, t57372, uint32_t(3)); }))))); }) * m3_31425);
(void)({ const Value t57374 = c2_31419; ({ const Value t57375[] = {add(({ const Value t57376 = K2_31415; ({ const Value t57377[] = {Value(X_31435), Value(z_31418)}; invoke(t57376, NM(592), SITE(35747), t57377, uint32_t(2)); }); }), Value(((std::cos(a3_31437) * R6_31438) * 1.15))), add(f3518(X_31435, ((H7_31426 + 0.45) + (0.28 * num(r4_31434))), K2_31415, Q6_31416, z_31418), Value(((std::sin(a3_31437) * R6_31438) * 0.9)))}; invoke(t57374, NM(276), SITE(35748), t57375, uint32_t(2)); }); });
}
} }
(void)({ const Value t57378 = c2_31419; invoke(t57378, NM(277), SITE(35749), nullptr, uint32_t(0)); });
(void)({ const Value t57379 = c2_31419; invoke(t57379, NM(204), SITE(35750), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57380 = c2_31419; invoke(t57380, NM(119), SITE(35751), nullptr, uint32_t(0)); });
(void)({ const Value t57381 = c2_31419; ({ const Value t57382[] = {({ const Value t57383 = K2_31415; ({ const Value t57384[] = {Value(a2_31423), Value(z_31418)}; invoke(t57383, NM(592), SITE(35752), t57384, uint32_t(2)); }); }), f3518(a2_31423, H7_31426, K2_31415, Q6_31416, z_31418)}; invoke(t57381, NM(326), SITE(35753), t57382, uint32_t(2)); }); });
(void)({ const Value t57385 = c2_31419; ({ const Value t57386[] = {({ const Value t57387 = K2_31415; ({ const Value t57388[] = {Value(b_31424), Value(z_31418)}; invoke(t57387, NM(592), SITE(35754), t57388, uint32_t(2)); }); }), f3518(b_31424, H7_31426, K2_31415, Q6_31416, z_31418)}; invoke(t57385, NM(276), SITE(35755), t57386, uint32_t(2)); }); });
(void)({ const Value t57389 = f3519(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_31415, U2_31417); set(c2_31419, NM(289), t57389, SITE(35756)); t57389; });
(void)({ const double t57390 = Jmax(2.4, (0.5 * m3_31425)); set(c2_31419, NM(290), Value(t57390), SITE(35757)); t57390; });
(void)({ const Value t57391 = c2_31419; invoke(t57391, NM(291), SITE(35758), nullptr, uint32_t(0)); });
(void)({ const Value t57392 = c2_31419; invoke(t57392, NM(119), SITE(35759), nullptr, uint32_t(0)); });
(void)({ const Value t57393 = c2_31419; ({ const Value t57394[] = {({ const Value t57395 = K2_31415; ({ const Value t57396[] = {Value(a2_31423), Value(z_31418)}; invoke(t57395, NM(592), SITE(35760), t57396, uint32_t(2)); }); }), f3518(a2_31423, (H7_31426 + 0.3), K2_31415, Q6_31416, z_31418)}; invoke(t57393, NM(326), SITE(35761), t57394, uint32_t(2)); }); });
(void)({ const Value t57397 = c2_31419; ({ const Value t57398[] = {({ const Value t57399 = K2_31415; ({ const Value t57400[] = {Value(b_31424), Value(z_31418)}; invoke(t57399, NM(592), SITE(35762), t57400, uint32_t(2)); }); }), f3518(b_31424, (H7_31426 + 0.3), K2_31415, Q6_31416, z_31418)}; invoke(t57397, NM(276), SITE(35763), t57398, uint32_t(2)); }); });
(void)({ const Value t57401 = f3519(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_31415, U2_31417); set(c2_31419, NM(289), t57401, SITE(35764)); t57401; });
(void)({ const double t57402 = 1.0; set(c2_31419, NM(290), Value(t57402), SITE(35765)); t57402; });
(void)({ const Value t57403 = c2_31419; invoke(t57403, NM(291), SITE(35766), nullptr, uint32_t(0)); });
return undefined;
}
// P15 118104
Value f3567(Value q2_31775, Value K2_31755) { 
return ({ const Value t58304 = K2_31755; ({ const Value t58305[] = {({ const Value t58306 = K2_31755; ({ const Value t58307[] = {q2_31775, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t58306, NM(556), SITE(36309), t58307, uint32_t(3)); }); })}; invoke(t58304, NM(555), SITE(36310), t58305, uint32_t(1)); }); });
}
// cut3 118234
Value f3576(Value p_31855, Value q2_31856, double near15_31842) { 
if ((less(element(p_31855, 1.0), Value(near15_31842), 0) && less(element(q2_31856, 1.0), Value(near15_31842), 0))) {
return null;
}
if ((less(element(p_31855, 1.0), Value(near15_31842), 3) && less(element(q2_31856, 1.0), Value(near15_31842), 3))) {
return listed({p_31855, q2_31856});
}
double u_31857 = ({ double t58572 = (near15_31842 - num(element(p_31855, 1.0))); (t58572 / ({ Value t58571 = element(q2_31856, 1.0); (num(t58571) - num(element(p_31855, 1.0))); })); }); Value m3_31858 = ({ const Value t58573 = p_31855; ({ const Value t58574[] = {Value(function(w3577, "", 2, {q2_31856, Value(u_31857)}, 2))}; invoke(t58573, NM(16), SITE(36494), t58574, uint32_t(1)); }); });
return (less(element(p_31855, 1.0), Value(near15_31842), 0) ? listed({m3_31858, q2_31856}) : listed({p_31855, m3_31858}));
}
// add11 118365
Value f3595(Value Q6_31965, Value X0_31960, Value X1_31961, Value world_31962, Value out10_31959, Value K2_31958) { Globals& G = *now_; 
{ Box* X_31966 = box(Value((std::ceil(((Jmax(num(X0_31960), num(({ const Value t58695 = Q6_31965; ({ const Value t58696[] = {Value(37.0)}; invoke(t58695, NM(60), SITE(36610), t58696, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t58694 = false;; t58694 = true) { if (t58694) { X_31966 = box(X_31966->v); (void)(X_31966->v = add(X_31966->v, Value(32.0)));
 } if (!({ Value t58699 = X_31966->v; less(t58699, Value((Jmin(num(X1_31961), num(({ const Value t58697 = Q6_31965; ({ const Value t58698[] = {Value(37.0)}; invoke(t58697, NM(129), SITE(36611), t58698, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t58702 = X_31966->v; less(t58702, add(({ const Value t58700 = Q6_31965; ({ const Value t58701[] = {Value(37.0)}; invoke(t58700, NM(60), SITE(36612), t58701, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t58705 = X_31966->v; less(t58705, Value((num(({ const Value t58703 = Q6_31965; ({ const Value t58704[] = {Value(37.0)}; invoke(t58703, NM(129), SITE(36613), t58704, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t58706[] = {world_31962, X_31966->v}; call(G.lockAt_3589, undefined, t58706, uint32_t(2)); })))) {
(void)({ const Value t58707 = out10_31959; ({ const Value t58708[] = {listed({Value(37.3), Value(function(w3596, "", 0, {K2_31958, Value(reinterpret_cast<uint64_t>(X_31966), 0), Q6_31965}, 2))})}; invoke(t58707, NM(2), SITE(36614), t58708, uint32_t(1)); }); });
}
} }
return undefined;
}
// suit 120504
Value f3692(Value K2_32728, Value x_32729, Value y_32730, double m3_32731, Value o_32732) { Globals& G = *now_; if (missing(o_32732)) o_32732 = Value(object()); 
double id_32733 = std::fabs(std::floor(num(({ const Value t60325 = get(o_32732, NM(80), SITE(37550)); truthy(t60325) ? t60325 : Value(0.0); })))); bool she_32734 = less(({ const Value t60326[] = {Value(id_32733), Value(8131.0)}; call(G.hash_268, undefined, t60326, uint32_t(2)); }), Value(0.5), 0); const Value t60329 = listOf(({ Value t60328 = G.PERSON_3842; element(t60328, std::floor((6.0 * num(({ const Value t60327[] = {Value(id_32733), Value(8132.0)}; call(G.hash_268, undefined, t60327, uint32_t(2)); }))))); })); Value hair_32735 = element(t60329, 0.0); Value skin4_32736 = element(t60329, 1.0); Value base11_32737 = made(SHAPE(598), {hair_32735, skin4_32736, Value(she_32734), ({ const Value t60330 = get(o_32732, NM(152), SITE(37551)); truthy(t60330) ? t60330 : Value((she_32734 ? 0.95 : 1.02)); }), Value(((she_32734 && less(({ const Value t60331[] = {Value(id_32733), Value(8133.0)}; call(G.hash_268, undefined, t60331, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32734 && less(({ const Value t60332[] = {Value(id_32733), Value(8133.0)}; call(G.hash_268, undefined, t60332, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32734 && less(({ const Value t60333[] = {Value(id_32733), Value(8134.0)}; call(G.hash_268, undefined, t60333, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t60334 = K2_32728; needObject(t60334); Value c2_32738 = get(t60334, NM(186), SITE(37552)); Value t_32739 = add(get(K2_32728, NM(502), SITE(37553)), Value(Jmod(id_32733, 50.0)));
(void)({ const Value t60335 = c2_32738; invoke(t60335, NM(35), SITE(37554), nullptr, uint32_t(0)); });
if (truthy(get(o_32732, NM(245), SITE(37555)))) {
{
(void)({ const Value t60336 = c2_32738; ({ const Value t60337[] = {x_32729, y_32730}; invoke(t60336, NM(187), SITE(37556), t60337, uint32_t(2)); }); });
(void)({ const Value t60338 = c2_32738; ({ const Value t60339[] = {Value(({ double t60341 = (-num(get(o_32732, NM(245), SITE(37557)))); (t60341 * num(({ const Value t60340 = get(o_32732, NM(370), SITE(37558)); truthy(t60340) ? t60340 : Value(1.0); }))); }))}; invoke(t60338, NM(279), SITE(37559), t60339, uint32_t(1)); }); });
(void)(x_32729 = (y_32730 = Value(0.0)));
}
}
(void)({ Value t60354 = x_32729; double t60355 = ({ Value t60343 = y_32730; (num(t60343) - (num(({ const Value t60342 = get(o_32732, NM(145), SITE(37560)); truthy(t60342) ? t60342 : Value(0.0); })) * m3_32731)); }); f931(c2_32738, t60354, Value(t60355), Value(m3_32731), ({ Obj* t60344 = object(13); copyInto(t60344, base11_32737); copyInto(t60344, f1168(Value(id_32733), base11_32737)); t60344->put(NM(370), ({ const Value t60345 = get(o_32732, NM(370), SITE(37561)); truthy(t60345) ? t60345 : Value(1.0); })); t60344->put(NM(361), ({ const Value t60348 = ({ const Value t60347 = ({ Value t60346 = G.POSE_3843; element(t60346, get(o_32732, NM(361), SITE(37562))); }); truthy(t60347) ? t60347 : get(o_32732, NM(361), SITE(37563)); }); truthy(t60348) ? t60348 : (truthy(Jmod(id_32733, 3.0)) ? TX(499) : TX(1209)); })); t60344->put(NM(496), get(o_32732, NM(681), SITE(37564))); t60344->put(NM(172), get(o_32732, NM(172), SITE(37565))); t60344->put(NM(761), get(o_32732, NM(761), SITE(37566))); t60344->put(NM(524), (truthy(get(o_32732, NM(172), SITE(37569))) ? Value(0.0) : get(get(K2_32728, NM(207), SITE(37567)), NM(65), SITE(37568)))); t60344->put(NM(169), (less(get(get(K2_32728, NM(207), SITE(37570)), NM(65), SITE(37571)), Value(0.02), 1) ? Value(function(w3693, "", 1, {K2_32728}, 2)) : null)); t60344->put(NM(168), ({ const Value t60350 = get(o_32732, NM(372), SITE(37572)); truthy(t60350) ? t60350 : ({ const Value t60349[] = {K2_32728}; call(G.tone__3844, undefined, t60349, uint32_t(1)); }); })); t60344->put(NM(49), ({ const Value t60353 = get(o_32732, NM(49), SITE(37573)); truthy(t60353) ? t60353 : ({ const Value t60351 = K2_32728; ({ const Value t60352[] = {get(K2_32728, NM(49), SITE(37574)), Value(0.8)}; invoke(t60351, NM(555), SITE(37575), t60352, uint32_t(2)); }); }); })); t60344->put(NM(502), t_32739); t60344->put(NM(174), t_32739); Value{t60344}; })); });
(void)({ const Value t60356 = c2_32738; invoke(t60356, NM(40), SITE(37576), nullptr, uint32_t(0)); });
return undefined;
}
// glassdome 120776
Value f3718(Value K2_32949, Value P15_32950, Value x_32951, Value R6_32952, Value o_32953) { Globals& G = *now_; if (missing(o_32953)) o_32953 = Value(object()); 
const Value t60748 = K2_32949; needObject(t60748); Value c2_32954 = get(t60748, NM(186), SITE(37865)); Value L5_32955 = get(t60748, NM(207), SITE(37866)); Value mat5_32956 = get(o_32953, NM(559), SITE(37867)); Value seed2_32957 = ({ const Value t60749 = get(o_32953, NM(492), SITE(37868)); truthy(t60749) ? t60749 : Value(1.0); }); Value h4_32958 = ({ const Value t60750 = get(o_32953, NM(140), SITE(37869)); truthy(t60750) ? t60750 : Value(0.62); }); Value n3_32959 = get(L5_32955, NM(65), SITE(37870)); Value inside13_32960 = ({ const Value t60751 = K2_32949; ({ const Value t60752[] = {({ const Value t60753 = K2_32949; ({ const Value t60754[] = {({ const Value t60755 = mat5_32956; ({ const Value t60756[] = {({ const Value t60757 = get(o_32953, NM(664), SITE(37871)); truthy(t60757) ? t60757 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t60755, NM(1750), SITE(37872), t60756, uint32_t(1)); }); }), ({ const Value t60758 = get(o_32953, NM(524), SITE(37873)); truthy(t60758) ? t60758 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_32959)))}; invoke(t60753, NM(556), SITE(37874), t60754, uint32_t(3)); }); })}; invoke(t60751, NM(555), SITE(37875), t60752, uint32_t(1)); }); });
if (less(n3_32959, Value(0.02), 1)) {
(void)({ const Value t60759[] = {K2_32949, ({ const Value t60760 = P15_32950; ({ const Value t60761[] = {x_32951}; invoke(t60760, NM(477), SITE(37876), t60761, uint32_t(1)); }); }), ({ const Value t60762 = P15_32950; ({ const Value t60763[] = {Value((num(R6_32952) * 0.2))}; invoke(t60762, NM(560), SITE(37877), t60763, uint32_t(1)); }); }), Value(((num(R6_32952) * num(get(P15_32950, NM(302), SITE(37878)))) * 1.7)), ({ const Value t60764 = get(o_32953, NM(524), SITE(37879)); truthy(t60764) ? t60764 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_32959)))}; call(G.glow3_3175, undefined, t60759, uint32_t(6)); });
}
Value line10_32962 = ({ const Value t60765 = global(NM(122), SITE(37880)); ({ const Value t60766[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3720, "", 2, {x_32951, R6_32952, h4_32958}, 2))}; invoke(t60765, NM(123), SITE(37881), t60766, uint32_t(2)); }); });
(void)({ const Value t60767 = P15_32950; ({ const Value t60768[] = {line10_32962, inside13_32960, Value(false)}; invoke(t60767, NM(562), SITE(37882), t60768, uint32_t(3)); }); });
if (((num(get(P15_32950, NM(302), SITE(37883))) * num(R6_32952)) > 12.0)) {
{
(void)({ const Value t60776 = ({ const Value t60769 = K2_32949; ({ const Value t60770[] = {({ const Value t60771 = K2_32949; ({ const Value t60772[] = {({ const Value t60773 = mat5_32956; ({ const Value t60774[] = {({ const Value t60775 = get(o_32953, NM(1067), SITE(37884)); truthy(t60775) ? t60775 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t60773, NM(1750), SITE(37885), t60774, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_32959)))}; invoke(t60771, NM(556), SITE(37886), t60772, uint32_t(3)); }); })}; invoke(t60769, NM(555), SITE(37887), t60770, uint32_t(1)); }); }); set(c2_32954, NM(27), t60776, SITE(37888)); t60776; });
(void)({ const Value t60777 = c2_32954; invoke(t60777, NM(119), SITE(37889), nullptr, uint32_t(0)); });
{ double i_32968 = 0.0;
for (; (i_32968 < 13.0); (i_32968 = (i_32968 + 1.0))) {
{
double u_32969 = ((((i_32968 + 0.5) / 13.0) * 1.8) - 0.9); double r4_32970 = (num(R6_32952) * (0.07 + (0.1 * num(({ const Value t60779[] = {seed2_32957, Value(i_32968)}; call(G.hash_268, undefined, t60779, uint32_t(2)); }))))); double y_32971 = ({ double t60781 = (f3719(u_32969, R6_32952, h4_32958) - r4_32970); Jmin(t60781, Jmax(r4_32970, (num(R6_32952) * (0.06 + (0.22 * num(({ const Value t60780[] = {seed2_32957, Value(i_32968), Value(2.0)}; call(G.hash_268, undefined, t60780, uint32_t(3)); }))))))); });
if ((y_32971 < (r4_32970 * 0.9))) {
continue;
}
(void)({ const Value t60782 = c2_32954; ({ const Value t60783[] = {({ const Value t60784 = P15_32950; ({ const Value t60785[] = {add(add(x_32951, Value((u_32969 * num(R6_32952)))), Value(r4_32970))}; invoke(t60784, NM(477), SITE(37890), t60785, uint32_t(1)); }); }), ({ const Value t60786 = P15_32950; ({ const Value t60787[] = {Value(y_32971)}; invoke(t60786, NM(560), SITE(37891), t60787, uint32_t(1)); }); })}; invoke(t60782, NM(326), SITE(37892), t60783, uint32_t(2)); }); });
(void)({ const Value t60788 = c2_32954; ({ const Value t60789[] = {({ const Value t60790 = P15_32950; ({ const Value t60791[] = {add(x_32951, Value((u_32969 * num(R6_32952))))}; invoke(t60790, NM(477), SITE(37893), t60791, uint32_t(1)); }); }), ({ const Value t60792 = P15_32950; ({ const Value t60793[] = {Value(y_32971)}; invoke(t60792, NM(560), SITE(37894), t60793, uint32_t(1)); }); }), Value((r4_32970 * num(get(P15_32950, NM(302), SITE(37895))))), Value(0.0), Value(G.TAU53_3826)}; invoke(t60788, NM(275), SITE(37896), t60789, uint32_t(5)); }); });
(void)({ const Value t60794 = c2_32954; ({ const Value t60795[] = {Value((num(({ const Value t60796 = P15_32950; ({ const Value t60797[] = {add(x_32951, Value((u_32969 * num(R6_32952))))}; invoke(t60796, NM(477), SITE(37897), t60797, uint32_t(1)); }); })) - 0.5)), ({ const Value t60798 = P15_32950; ({ const Value t60799[] = {Value(y_32971)}; invoke(t60798, NM(560), SITE(37898), t60799, uint32_t(1)); }); }), Value(1.0), Value((y_32971 * num(get(P15_32950, NM(302), SITE(37899)))))}; invoke(t60794, NM(120), SITE(37900), t60795, uint32_t(4)); }); });
}
} }
(void)({ const Value t60800 = c2_32954; invoke(t60800, NM(204), SITE(37901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60801 = P15_32950; ({ const Value t60802[] = {listed({line10_32962}), null, Value(1.1)}; invoke(t60801, NM(210), SITE(37902), t60802, uint32_t(3)); }); });
Value ribs3_32963 = Value(array());
for (Walk t60803(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t60803.next();) { Value u_32972 = t60803.now();
(void)({ const Value t60804 = ribs3_32963; ({ const Value t60805[] = {({ const Value t60806 = global(NM(122), SITE(37903)); ({ const Value t60807[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3721, "", 2, {x_32951, u_32972, R6_32952, h4_32958}, 2))}; invoke(t60806, NM(123), SITE(37904), t60807, uint32_t(2)); }); })}; invoke(t60804, NM(2), SITE(37905), t60805, uint32_t(1)); }); });
}
for (Walk t60808(listed({Value(0.36), Value(0.7)})); t60808.next();) { Value v_32976 = t60808.now();
(void)({ const Value t60809 = ribs3_32963; ({ const Value t60810[] = {listed({listed({Value((num(x_32951) - (num(R6_32952) * std::cos((num(v_32976) * 1.2))))), Value(({ double t60811 = (num(R6_32952) * num(h4_32958)); (t60811 * std::sin((num(v_32976) * 1.2))); }))}), listed({add(x_32951, Value((num(R6_32952) * std::cos((num(v_32976) * 1.2))))), Value(({ double t60812 = (num(R6_32952) * num(h4_32958)); (t60812 * std::sin((num(v_32976) * 1.2))); }))})})}; invoke(t60809, NM(2), SITE(37906), t60810, uint32_t(1)); }); });
}
(void)({ const Value t60813 = c2_32954; const Value t60815 = get(t60813, NM(30), SITE(37907)); const double t60816 = (num(t60815) * 0.6); set(t60813, NM(30), Value(t60816), SITE(37908)); t60816; });
(void)({ const Value t60817 = P15_32950; ({ const Value t60818[] = {ribs3_32963, null, Value(0.7)}; invoke(t60817, NM(210), SITE(37909), t60818, uint32_t(3)); }); });
(void)({ const Value t60819 = c2_32954; const Value t60821 = get(t60819, NM(30), SITE(37910)); const double t60822 = (num(t60821) / 0.6); set(t60819, NM(30), Value(t60822), SITE(37911)); t60822; });
(void)({ const Value t60823 = P15_32950; ({ const Value t60824[] = {Value((num(x_32951) - (num(R6_32952) * 1.04))), Value((-0.3)), Value((num(R6_32952) * 2.08)), Value(Jmax(0.6, (num(R6_32952) * 0.06))), ({ const Value t60825[] = {({ const Value t60826 = get(o_32953, NM(191), SITE(37912)); truthy(t60826) ? t60826 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_32956, undefined, t60825, uint32_t(1)); })}; invoke(t60823, NM(476), SITE(37913), t60824, uint32_t(5)); }); });
return undefined;
}
// function 122482
Value w3778(const Call& c) { (void)c;   const Value z_33333 = c.fn->held_()[0];  Value q2_33387 = c[0]; 
return listed({get(q2_33387, NM(103), SITE(38431)), Value((60.0 + (num(z_33333) * 0.14)))});
}
// function 123374
Value w3856(const Call& c) { (void)c;     Value v_33982 = c[0]; 
return Value((num(v_33982) * 0.94));
}
// r4 123385
Value f3859(double n3_34001, Value s2_33989) { Globals& G = *now_; 
return ({ const Value t63150[] = {s2_33989, Value(n3_34001), Value(41.0)}; call(G.hash_268, undefined, t63150, uint32_t(3)); });
}
// function 123974
Value w3923(const Call& c) { (void)c;   const double x_34406 = num(c.fn->held_()[0]); const double w_34407 = num(c.fn->held_()[1]); const double h4_34411 = num(c.fn->held_()[2]);  Value u_34419 = c[0]; 
return listed({listed({Value((x_34406 + (num(u_34419) * w_34407))), Value(0.4)}), listed({Value((x_34406 + (num(u_34419) * w_34407))), Value((0.4 + h4_34411))})});
}
// function 125937
Value w4004(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35120 = c.fn->held_()[0];  Value X_35127 = c[0]; 
return ({ const Value t66259[] = {K2_35120, X_35127}; call(G.deckAt2_4043, undefined, t66259, uint32_t(2)); });
}
// function 127315
Value w4020(const Call& c) { Globals& G = *now_; (void)c;   const Value z_35264 = c.fn->held_()[0]; const Value K2_35262 = c.fn->held_()[1]; const Value n3_35263 = c.fn->held_()[2]; const Value i0_35265 = c.fn->held_()[3]; const Value N8_35266 = c.fn->held_()[4]; const Value x02_35267 = c.fn->held_()[5]; const Value dx_35268 = c.fn->held_()[6]; const Value SP_35269 = c.fn->held_()[7]; const Value Y_35270 = c.fn->held_()[8]; const Value A3_35271 = c.fn->held_()[9]; const Value B14_35272 = c.fn->held_()[10];   
if (truthy(({ const bool t66581 = equal(z_35264, Value(15000.0)); !t66581 ? Value(t66581) : ({ const Value t66580 = f4019(TX(2558), A3_35271, B14_35272); truthy(t66580) ? t66580 : f4019(TX(2559), A3_35271, B14_35272); }); }))) {
(void)f3746(K2_35262);
}
if (truthy(({ const bool t66582 = (less(z_35264, Value(1800.0), 2) && less(z_35264, Value(480.0), 1)); !t66582 ? Value(t66582) : f4019(TX(2560), A3_35271, B14_35272); }))) {
(void)f3770(K2_35262, n3_35263, z_35264, i0_35265, N8_35266, x02_35267, dx_35268, SP_35269, Y_35270);
}
if (truthy(({ const Value t66585 = ({ const Value t66584 = element(G.FIELD4_4082, z_35264); truthy(t66584) ? t66584 : Value((equal(z_35264, Value(53.0)) && less(({ const Value t66583[] = {get(K2_35262, NM(500), SITE(40874)), get(K2_35262, NM(103), SITE(40875)), Value((-1.0))}; call(G.tarAt_1498, undefined, t66583, uint32_t(3)); }), Value(40.0), 0))); }); !truthy(t66585) ? t66585 : f4019(TX(2182), A3_35271, B14_35272); }))) {
(void)f3754(K2_35262, n3_35263, z_35264, i0_35265, N8_35266, x02_35267, dx_35268, SP_35269, Y_35270);
}
if (truthy(({ const Value t66586 = element(G.FIELD4_4082, z_35264); !truthy(t66586) ? t66586 : f4019(TX(1289), A3_35271, B14_35272); }))) {
(void)f3761(K2_35262, n3_35263, z_35264, i0_35265, N8_35266, x02_35267, dx_35268, SP_35269, Y_35270);
}
return undefined;
}
// function 130128
Value w4212(const Call& c) { (void)c;   const Value r4_36532 = c.fn->held_()[0]; Box* m3_36591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36513 = c.fn->held_()[2]; Box* i_36531 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36527 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36529 = c.fn->held_()[5];  Value e_36593 = c[0]; 
return f4211(add(e_36593, Value((40.0 * num(m3_36591->v)))), sd_36513, i_36531, j_36527, side8_36529);
}
// function 130452
Value w4275(const Call& c) { (void)c;   const double H7_37069 = num(c.fn->held_()[0]); const Value sc_37057 = c.fn->held_()[1]; Box* X_37073 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __37085 = c[0]; Value j_37086 = c[1]; 
return Value((H7_37069 * (0.95 + (0.1 * num(f4274(j_37086, sc_37057, X_37073))))));
}
// function 130496
Value w4286(const Call& c) { (void)c;   const Value X_37148 = c.fn->held_()[0]; const Value r4_37149 = c.fn->held_()[1];  Value q2_37152 = c[0]; 
return Value((less(X_37148, Value((num(get(q2_37152, NM(103), SITE(42970))) - num(r4_37149))), 1) && less(X_37148, add(get(q2_37152, NM(101), SITE(42971)), r4_37149), 0)));
}
// function 130527
Value w4300(const Call& c) { (void)c;     Value q2_37189 = c[0]; 
return Value((truthy(({ const Value t69768 = get(q2_37189, NM(1668), SITE(43131)); truthy(t69768) ? t69768 : get(q2_37189, NM(1680), SITE(43132)); })) ? 1.0 : 0.0));
}
// g 132176
double f4410(double v_38127, double s__38128, double w0_38111) { 
return (((s__38128 * w0_38111) * 0.5) * Jpow((1.0 - (v_38127 / 5.0)), 0.7));
}
// function 132377
Value w4426(const Call& c) { (void)c;   const double f3_38307 = num(c.fn->held_()[0]);  Value e_38308 = c[0]; 
return Value((num(e_38308) * f3_38307));
}
// function 137608
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39629 = c.fn->held_()[0];  Value q2_39641 = c[0]; 
return Value(less(({ const Value t73815[] = {Value((num(get(q2_39641, NM(140), SITE(45574))) - num(h4_39629)))}; call(G.abs10_4496, undefined, t73815, uint32_t(1)); }), Value(0.5), 0));
}
// function 137675
Value w4631(const Call& c) { (void)c;   const Value r5_39698 = c.fn->held_()[0]; const double g_39710 = num(c.fn->held_()[1]); const Value rise_39705 = c.fn->held_()[2];  Value x_39743 = c[0]; Value y_39744 = c[1]; Value b2_39745 = c[2]; 
return listed({b2_39745, Value((((num(y_39744) - num(get(r5_39698, NM(368), SITE(45797)))) * g_39710) / num(rise_39705)))});
}
// Y 140617
Value f4967(double i2_41872, double j_41873, Value l_41828, Value N8_41862) { 
return ({ Value t77471 = get(element(l_41828, i2_41872), NM(191), SITE(48176)); add(t77471, Value(({ double t77470 = (({ Value t77469 = get(element(l_41828, i2_41872), NM(140), SITE(48177)); (num(t77469) - num(get(element(l_41828, i2_41872), NM(191), SITE(48178)))); }) * j_41873); (t77470 / (num(N8_41862) - 1.0)); }))); });
}
// r4 140692
Value f4994(double e_42028, Value sd_41905, Value n3_42022, double j_42024) { Globals& G = *now_; 
return ({ const Value t77642[] = {sd_41905, Value(((1700.0 + e_42028) + (num(n3_42022) * 11.0))), Value(j_42024)}; call(G.hash_268, undefined, t77642, uint32_t(3)); });
}
// smooth3 143891
Value f5026(Value l_42190, double r4_42191) { 
Value have3_42192 = ({ const Value t77970 = ({ const Value t77968 = l_42190; ({ const Value t77969[] = {Value(function(w5027, "", 2, {}, 2))}; invoke(t77968, NM(16), SITE(48410), t77969, uint32_t(1)); }); }); ({ const Value t77971[] = {Value(function(w5028, "", 1, {}, 2))}; invoke(t77970, NM(70), SITE(48411), t77971, uint32_t(1)); }); });
if (!truthy(lengthOf(have3_42192, SITE(48412)))) {
return null;
}
return ({ const Value t77972 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t77973[] = {Value(function(w5029, "", 1, {l_42190, have3_42192, Value(r4_42191)}, 2))}; invoke(t77972, NM(16), SITE(48413), t77973, uint32_t(1)); }); });
}
// function 143964
Value w5036(const Call& c) { (void)c;   const Value b_42267 = c.fn->held_()[0];  Value v_42269 = c[0]; Value e_42270 = c[1]; 
return Value((num(element(b_42267, e_42270)) - num(v_42269)));
}
// pits 147517
Value f5306(Value A3_43773, Value s2_43774, double from4_43775, Value K2_43776, Value L5_43777, double veil4_43778, double cover3_43779, Value wet7_43780) { Globals& G = *now_; 
Value w_43781 = get(A3_43773, NM(4), SITE(49709));
if (truthy(({ const Value t80248 = get(w_43781, NM(482), SITE(49710)); truthy(t80248) ? t80248 : get(A3_43773, NM(606), SITE(49711)); }))) {
return undefined;
}
Value age2_43782 = ({ const Value t80249[] = {w_43781}; call(G.ageOf_1840, undefined, t80249, uint32_t(1)); }); Value l_43783 = ({ const Value t80250 = age2_43782; ({ const Value t80251[] = {Value(from4_43775), add(s2_43774, Value(G.SEEN4_4871))}; invoke(t80250, NM(1974), SITE(49712), t80251, uint32_t(2)); }); }); Value gl_43784 = get(A3_43773, NM(522), SITE(49713)); Value T6_43785 = get(A3_43773, NM(1556), SITE(49714)); Value E2_43786 = get(A3_43773, NM(287), SITE(49715));
if (!truthy(lengthOf(l_43783, SITE(49716)))) {
return undefined;
}
double n3_43787 = 0.0;
for (Walk t80252(l_43783); t80252.next();) { Value p_43799 = t80252.now();
{
Value more8_43800 = ({ Value t80253 = G.MORE2_4879; element(t80253, get(p_43799, NM(152), SITE(49717))); }); double a0_43801 = (({ Value t80254 = get(p_43799, NM(103), SITE(49718)); (num(t80254) - num(get(p_43799, NM(85), SITE(49719)))); }) - num(more8_43800)); Value b0_43802 = add(({ Value t80255 = get(p_43799, NM(103), SITE(49720)); add(t80255, get(p_43799, NM(85), SITE(49721))); }), more8_43800); Value q2_43803 = ({ const Value t80256 = w_43781; ({ const Value t80257[] = {get(p_43799, NM(103), SITE(49722))}; invoke(t80256, NM(497), SITE(49723), t80257, uint32_t(1)); }); }); double r4_43804 = (({ double t80259 = G.OURS_289; (t80259 - num(({ const Value t80258[] = {q2_43803}; call(G.nearOf_298, undefined, t80258, uint32_t(1)); }))); }) - 0.01); double left_43805 = (({ double t80261 = G.OURS_289; (t80261 - num(({ const Value t80260[] = {q2_43803}; call(G.farOf_299, undefined, t80260, uint32_t(1)); }))); }) + 0.01); double x02_43806 = ({ double t80263 = Jmax(left_43805, (({ Value t80262 = get(p_43799, NM(7), SITE(49724)); (num(t80262) - num(get(p_43799, NM(4), SITE(49725)))); }) - num(more8_43800))); (t80263 - num(get(p_43799, NM(7), SITE(49726)))); }); double x12_43807 = ({ double t80265 = Jmin(r4_43804, num(add(({ Value t80264 = get(p_43799, NM(7), SITE(49727)); add(t80264, get(p_43799, NM(4), SITE(49728))); }), more8_43800))); (t80265 - num(get(p_43799, NM(7), SITE(49729)))); }); double m3_43808 = Jmax(1.0, std::ceil(({ double t80266 = (num(b0_43802) - a0_43801); (t80266 / G.STEP11_4873); })));
if ((((x12_43807 <= x02_43806) || less(b0_43802, Value(from4_43775), 0)) || ({ double t80268 = ({ double t80267 = n3_43787; (t80267 + ((m3_43808 * 6.0) * G.V2_4872)); }); less(Value(t80268), lengthOf(G.F4_4875, SITE(49730)), 1); }))) {
continue;
}
{ double i_43809 = 0.0;
for (; (i_43809 < m3_43808); (i_43809 = (i_43809 + 1.0))) {
{
double a3_43810 = (a0_43801 + (({ double t80270 = (num(b0_43802) - a0_43801); (t80270 * i_43809); }) / m3_43808)); double b2_43811 = (a0_43801 + (({ double t80271 = (num(b0_43802) - a0_43801); (t80271 * (i_43809 + 1.0)); }) / m3_43808)); Value ya_43812 = ({ const Value t80272 = w_43781; ({ const Value t80273[] = {Value(a3_43810)}; invoke(t80272, NM(42), SITE(49731), t80273, uint32_t(1)); }); }); Value yb_43813 = ({ const Value t80274 = w_43781; ({ const Value t80275[] = {Value(b2_43811)}; invoke(t80274, NM(42), SITE(49732), t80275, uint32_t(1)); }); });
(void)({ const Value t80276 = T6_43785; ({ const Value t80277[] = {Value(a3_43810), G.Q3_4876}; invoke(t80276, NM(81), SITE(49733), t80277, uint32_t(2)); }); });
(void)({ const Value t80278 = T6_43785; ({ const Value t80279[] = {Value(b2_43811), G.R4_4877}; invoke(t80278, NM(81), SITE(49734), t80279, uint32_t(2)); }); });
for (Walk t80280(G.CORNER3_4878); t80280.next();) { const Value t80281 = listOf(t80280.now()); Value e_43814 = element(t80281, 0.0); Value k2_43815 = element(t80281, 1.0);
{
Value t_43816 = (truthy(e_43814) ? G.R4_4877 : G.Q3_4876); double o_43817 = (less(k2_43815, Value(0.0), 0) ? x02_43806 : x12_43807); Value z_43818 = add(get(p_43799, NM(7), SITE(49735)), Value(o_43817));
(void)({ Value t80286 = G.F4_4875; double t80287 = ({ const double t80284 = n3_43787; n3_43787 = (t80284 + 1.0); t80284; }); ({ const double t80285 = ({ Value t80283 = ({ Value t80282 = get(t_43816, NM(7), SITE(49736)); add(t80282, Value((std::cos(num(get(t_43816, NM(60), SITE(49737)))) * num(z_43818)))); }); (num(t80283) - num(element(E2_43786, 0.0))); }); put(t80286, Value(t80287), Value(t80285)); t80285; }); });
(void)({ Value t80291 = G.F4_4875; double t80292 = ({ const double t80289 = n3_43787; n3_43787 = (t80289 + 1.0); t80289; }); ({ const double t80290 = ({ Value t80288 = (truthy(e_43814) ? yb_43813 : ya_43812); (num(t80288) - num(element(E2_43786, 1.0))); }); put(t80291, Value(t80292), Value(t80290)); t80290; }); });
(void)({ Value t80297 = G.F4_4875; double t80298 = ({ const double t80295 = n3_43787; n3_43787 = (t80295 + 1.0); t80295; }); ({ const double t80296 = ({ Value t80294 = ({ Value t80293 = get(t_43816, NM(493), SITE(49738)); add(t80293, Value((std::sin(num(get(t_43816, NM(60), SITE(49739)))) * num(z_43818)))); }); (num(t80294) - num(element(E2_43786, 2.0))); }); put(t80297, Value(t80298), Value(t80296)); t80296; }); });
(void)({ Value t80301 = G.F4_4875; ({ const double t80300 = o_43817; put(t80301, Value(({ const double t80299 = n3_43787; n3_43787 = (t80299 + 1.0); t80299; })), Value(t80300)); t80300; }); });
(void)({ Value t80305 = G.F4_4875; double t80306 = ({ const double t80303 = n3_43787; n3_43787 = (t80303 + 1.0); t80303; }); ({ const double t80304 = ({ double t80302 = (truthy(e_43814) ? b2_43811 : a3_43810); (t80302 - num(get(p_43799, NM(103), SITE(49740)))); }); put(t80305, Value(t80306), Value(t80304)); t80304; }); });
(void)({ Value t80310 = G.F4_4875; double t80311 = ({ const double t80308 = n3_43787; n3_43787 = (t80308 + 1.0); t80308; }); ({ const Value t80309 = ({ Value t80307 = get(p_43799, NM(152), SITE(49741)); add(t80307, Value(Jmin(0.9, num(get(p_43799, NM(64), SITE(49742)))))); }); put(t80310, Value(t80311), t80309); t80309; }); });
(void)({ Value t80314 = G.F4_4875; double t80315 = ({ const double t80312 = n3_43787; n3_43787 = (t80312 + 1.0); t80312; }); ({ const Value t80313 = get(p_43799, NM(7), SITE(49743)); put(t80314, Value(t80315), t80313); t80313; }); });
(void)({ Value t80318 = G.F4_4875; double t80319 = ({ const double t80316 = n3_43787; n3_43787 = (t80316 + 1.0); t80316; }); ({ const Value t80317 = get(p_43799, NM(492), SITE(49744)); put(t80318, Value(t80319), t80317); t80317; }); });
(void)({ Value t80322 = G.F4_4875; double t80323 = ({ const double t80320 = n3_43787; n3_43787 = (t80320 + 1.0); t80320; }); ({ const Value t80321 = get(p_43799, NM(549), SITE(49745)); put(t80322, Value(t80323), t80321); t80321; }); });
{ double c2_43819 = 0.0;
for (; (c2_43819 < 16.0); (c2_43819 = (c2_43819 + 1.0))) {
(void)({ Value t80328 = G.F4_4875; double t80329 = ({ const double t80326 = n3_43787; n3_43787 = (t80326 + 1.0); t80326; }); ({ const Value t80327 = ({ Value t80325 = get(p_43799, NM(365), SITE(49746)); element(t80325, c2_43819); }); put(t80328, Value(t80329), t80327); t80327; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_43787)) {
return undefined;
}
Value sun_43788 = get(get(K2_43776, NM(602), SITE(49747)), NM(575), SITE(49748)); double up6_43789 = Jmax(0.02, std::sin(num(get(sun_43788, NM(605), SITE(49749))))); double at19_43790 = ({ Value t80332 = add(s2_43774, Value(25.0)); Jmin(num(t80332), num(get(({ const Value t80330 = l_43783; ({ const Value t80331[] = {Value((-1.0))}; invoke(t80330, NM(81), SITE(49750), t80331, uint32_t(1)); }); }), NM(103), SITE(49751)))); }); Value k_43791 = ({ const Value t80333 = age2_43782; ({ const Value t80334[] = {Value(at19_43790)}; invoke(t80333, NM(256), SITE(49752), t80334, uint32_t(1)); }); }); Value Z7_43792 = ({ const Value t80335 = w_43781; ({ const Value t80336[] = {Value(at19_43790)}; invoke(t80335, NM(497), SITE(49753), t80336, uint32_t(1)); }); }); Value M7_43793 = f883(w_43781, Value(at19_43790)); Value a2_43795 = get(({ const Value t80337 = T6_43785; ({ const Value t80338[] = {s2_43774, G.Q3_4876}; invoke(t80337, NM(81), SITE(49754), t80338, uint32_t(2)); }); }), NM(60), SITE(49755)); Value b_43796 = get(({ const Value t80339 = T6_43785; ({ const Value t80340[] = {add(s2_43774, Value(60.0)), G.R4_4877}; invoke(t80339, NM(81), SITE(49756), t80340, uint32_t(2)); }); }), NM(60), SITE(49757)); const Value t80343 = listOf(({ const Value t80341 = age2_43782; ({ const Value t80342[] = {Value(at19_43790)}; invoke(t80341, NM(1530), SITE(49758), t80342, uint32_t(1)); }); })); Value mud_43797 = element(t80343, 0.0); Value sand3_43798 = element(t80343, 1.0);
(void)({ const Value t80344 = gl_43784; ({ const Value t80345[] = {TX(2764), made(SHAPE(786), {listed({Value(({ double t80346 = std::sin(num(get(sun_43788, NM(608), SITE(49759)))); (t80346 * std::cos(num(get(sun_43788, NM(605), SITE(49760))))); })), Value(up6_43789), Value(({ double t80347 = (-std::cos(num(get(sun_43788, NM(608), SITE(49761))))); (t80347 * std::cos(num(get(sun_43788, NM(605), SITE(49762))))); })), Value(({ double t80349 = Jmin(1.0, num(get(L5_43777, NM(585), SITE(49763)))); (t80349 * num(({ const Value t80348[] = {Value(std::sin(num(get(sun_43788, NM(605), SITE(49764))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t80348, uint32_t(3)); }))); }))}), listed({a2_43795, Value(((num(b_43796) - num(a2_43795)) / 60.0)), Value(cover3_43779), Value(veil4_43778)}), mud_43797, sand3_43798, wet7_43780, (truthy(({ const Value t80352 = get(M7_43793, NM(452), SITE(49768)); !truthy(t80352) ? t80352 : Value(!equal(get(M7_43793, NM(452), SITE(49769)), TX(92))); })) ? ({ const Value t80350 = f5307(get(M7_43793, NM(452), SITE(49765)), k_43791); ({ const Value t80351[] = {Value(function(w5309, "", 2, {}, 2))}; invoke(t80350, NM(16), SITE(49766), t80351, uint32_t(1)); }); }) : f5307(get(M7_43793, NM(452), SITE(49767)), k_43791)), listed({Value(1.78), Value((-num(add(({ double t80355 = (3.7 * (num(({ Value t80353 = get(Z7_43792, NM(126), SITE(49770)); add(t80353, get(Z7_43792, NM(302), SITE(49771))); })) - 1.0)); add(Value(t80355), ({ const Value t80354 = get(Z7_43792, NM(1422), SITE(49772)); truthy(t80354) ? t80354 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t80344, NM(839), SITE(49773), t80345, uint32_t(2)); }); });
(void)({ const Value t80356 = gl_43784; ({ const Value t80357[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80356, NM(76), SITE(49774), t80357, uint32_t(2)); }); });
(void)({ const Value t80358 = gl_43784; ({ const Value t80359[] = {TX(2764), G.F4_4875, Value(n3_43787)}; invoke(t80358, NM(1015), SITE(49775), t80359, uint32_t(3)); }); });
return undefined;
}
// function 155651
Value w5402(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_44570 = c.fn->held_()[0];  Value c2_44571 = c[0]; 
return Value(equal(({ const Value t82063[] = {c2_44571}; call(G.headOf2_5134, undefined, t82063, uint32_t(1)); }), head6_44570));
}
// now 156387
Value w5431(const Call& c) { (void)c; Value self = c.self;  const Value net5_44733 = c.fn->held_()[0]; const Value tape2_44739 = c.fn->held_()[1]; const Value kind3_44737 = c.fn->held_()[2]; const Value coat3_44740 = c.fn->held_()[3];  Value t_44741 = c[0]; 
Value p_44742 = get(net5_44733, NM(1911), SITE(51181));
if ((less(get(t_44741, NM(97), SITE(51182)), Value(0.0), 1) && less(get(t_44741, NM(1912), SITE(51183)), Value(1.0), 3))) {
(void)({ const Value t82378 = tape2_44739; ({ const Value t82379[] = {get(t_44741, NM(97), SITE(51184)), p_44742, Value(3000.0)}; invoke(t82378, NM(307), SITE(51185), t82379, uint32_t(3)); }); });
}
return made(SHAPE(802), {get(self, NM(91), SITE(51186)), p_44742, kind3_44737, coat3_44740, get(net5_44733, NM(1912), SITE(51187))});
}
// thin2 165691
double f5525(Value B14_45362, double n3_45363, Value w_45364, Value h4_45365, Value most2_45366) { Globals& G = *now_; if (missing(most2_45366)) most2_45366 = Value(G.MOST20_5493); 
double sum5_45367 = 0.0;
{ double j_45369 = 0.0;
for (; (j_45369 < n3_45363); (void)(j_45369 = (j_45369 + 6.0))) {
{
Value r4_45370 = element(B14_45362, (j_45369 + 2.0)); double on14_45371 = ({ Value t83496 = ({ const Value t83488[] = {Value(({ double t83491 = ({ double t83490 = ({ double t83489 = (num(w_45364) / 2.0); (t83489 + (0.75 * num(r4_45370))); }); (t83490 - std::fabs(num(element(B14_45362, j_45369)))); }); (t83491 / ((0.5 * num(r4_45370)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83488, uint32_t(1)); }); (num(t83496) * num(({ const Value t83492[] = {Value(({ double t83495 = ({ double t83494 = ({ double t83493 = (num(h4_45365) / 2.0); (t83493 + (0.75 * num(r4_45370))); }); (t83494 - std::fabs(num(element(B14_45362, (j_45369 + 1.0))))); }); (t83495 / ((0.5 * num(r4_45370)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83492, uint32_t(1)); }))); }); double part3_45372 = ({ double t83498 = ((0.85 * num(r4_45370)) * num(r4_45370)); (t83498 / ({ double t83497 = (num(r4_45370) * num(r4_45370)); (t83497 + ((0.4 * num(w_45364)) * num(h4_45365))); })); });
(void)({ const double t83499 = on14_45371; put(B14_45362, Value((j_45369 + 4.0)), Value(t83499)); t83499; });
(void)(sum5_45367 = ({ double t83500 = sum5_45367; (t83500 - std::log((1.0 - Jmin(0.98, ((num(element(B14_45362, (j_45369 + 3.0))) * on14_45371) * part3_45372))))); }));
}
} }
double k_45368 = ((sum5_45367 > 0.0) ? Jmin(1.0, ({ double t83501 = (-std::log((1.0 - num(most2_45366)))); (t83501 / sum5_45367); })) : 1.0);
{ double j_45373 = 0.0;
for (; (j_45373 < n3_45363); (void)(j_45373 = (j_45373 + 6.0))) {
(void)({ double t83504 = (j_45373 + 5.0); ({ const double t83503 = (1.0 - (num(element(B14_45362, (j_45373 + 4.0))) * (1.0 - k_45368))); put(B14_45362, Value(t83504), Value(t83503)); t83503; }); });
} }
return (1.0 - std::exp(((-sum5_45367) * k_45368)));
}
// function 170088
Value w5535(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_45443 = c.fn->held_()[0]; const Value r4_45441 = c.fn->held_()[1];  Value i_45445 = c[0]; 
Value k_45446 = ({ const Value t83671[] = {i_45445}; call(G.bodyOf_127, undefined, t83671, uint32_t(1)); });
const Value t83673 = listOf(f5538(({ const Value t83672 = element(G.PAINTS_371, k_45446); truthy(t83672) ? t83672 : G.PLAIN2_376; }), r4_45441, has10_45443)); Value q2_45449 = element(t83673, 0.0); Value d_45450 = element(t83673, 1.0);
if (less(d_45450, Value(G.APART5_5647), 0)) {
{
const Value t83674 = listOf(f5538(G.PLAIN2_376, r4_45441, has10_45443)); Value p_45460 = element(t83674, 0.0); Value e_45461 = element(t83674, 1.0);
if (less(e_45461, d_45450, 1)) {
(void)(q2_45449 = ({ const Value t83675[] = {k_45446, get(p_45460, NM(186), SITE(52277))}; call(G.paintOf_378, undefined, t83675, uint32_t(2)); }));
}
}
}
(void)({ const Value t83676 = has10_45443; ({ const Value t83677[] = {get(q2_45449, NM(186), SITE(52278))}; invoke(t83676, NM(2), SITE(52279), t83677, uint32_t(1)); }); });
return q2_45449;
}
// wonder 171078
Value f5590(Value s2_45716, Value c2_45717, Box* stamp3_45490, Box* ours3_45501, Value K2_45477, Box* ch2_45497) { Globals& G = *now_; 
Value D11_45718 = ({ Value t84216 = G.DOOMED_131; element(t84216, get(c2_45717, NM(2146), SITE(52928))); }); bool dead2_45719 = (less(get(c2_45717, NM(2000), SITE(52929)), Value(0.0), 2) || less(get(c2_45717, NM(2007), SITE(52930)), Value(0.0), 2)); Value off3_45720 = (({ Value t84218 = get(c2_45717, NM(143), SITE(52931)); less(t84218, ({ const Value t84217[] = {s2_45716}; call(stamp3_45490->v, undefined, t84217, uint32_t(1)); }), 1); }) ? TX(3164) : (dead2_45719 ? TX(3165) : TX(2)));
return made(SHAPE(859), {TX(637), ({ const Value t84219[] = {get(c2_45717, NM(495), SITE(52932))}; call(ours3_45501->v, undefined, t84219, uint32_t(1)); }), get(c2_45717, NM(495), SITE(52933)), ({ const Value t84220 = K2_45477; ({ const Value t84221[] = {c2_45717}; invoke(t84220, NM(2172), SITE(52934), t84221, uint32_t(1)); }); }), listed({TX(3166)}), (dead2_45719 ? glue({get(D11_45718, NM(2147), SITE(52935)), TX(3167)}) : (truthy(off3_45720) ? TX(3168) : get(D11_45718, NM(219), SITE(52936)))), (truthy(({ const bool t84224 = dead2_45719; t84224 ? Value(t84224) : off3_45720; })) ? null : ({ const Value t84222 = K2_45477; ({ const Value t84223[] = {s2_45716, c2_45717}; invoke(t84222, NM(2182), SITE(52937), t84223, uint32_t(2)); }); })), (truthy(({ const bool t84225 = dead2_45719; t84225 ? Value(t84225) : off3_45720; })) ? null : get(c2_45717, NM(80), SITE(52938))), get(D11_45718, NM(2183), SITE(52939)), listed({listed({TX(2813), ((dead2_45719 && less(get(c2_45717, NM(2000), SITE(52940)), Value(0.0), 2)) ? TX(3169) : TX(3170))}), listed({TX(2831), (less(get(c2_45717, NM(2007), SITE(52941)), Value(0.0), 2) ? TX(3171) : TX(3172))}), listed({TX(3173), TX(305)})}), listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3174), listed({TX(3062), get(c2_45717, NM(80), SITE(52942))}), TX(3175), off3_45720}), ({ const Value t84226[] = {TX(3176), listed({TX(3010), get(c2_45717, NM(80), SITE(52943))}), made(SHAPE(860), {Value(200.0), Value(1.0), off3_45720})}; call(ch2_45497->v, undefined, t84226, uint32_t(3)); }), ({ const Value t84227[] = {TX(3177), listed({TX(3178), get(c2_45717, NM(80), SITE(52944))}), made(SHAPE(858), {TX(3179), off3_45720})}; call(ch2_45497->v, undefined, t84227, uint32_t(3)); })})}), made(SHAPE(848), {TX(3180), TX(3181), Value(array())})})});
}
Value w5590(const Call& c) { (void)c; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45501 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_45477 = c.fn->held_()[2]; Box* ch2_45497 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5590(c[0], c[1], stamp3_45490, ours3_45501, K2_45477, ch2_45497)); }
// function 171021
Value w5657(const Call& c) { (void)c;   Box* GEAR2_45481 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_45875 = c[0]; 
return ({ const Value t84665 = get(element(GEAR2_45481->v, k_45875), NM(91), SITE(53327)); invoke(t84665, NM(2193), SITE(53328), nullptr, uint32_t(0)); });
}
// function 175443
Value w5962(const Call& c) { (void)c;   const Value car3_46976 = c.fn->held_()[0];  Value l_46979 = c[0]; 
return f5961(get(l_46979, NM(1137), SITE(56973)));
}
// function 179606
Value w6290(const Call& c) { (void)c;     Value p2_48130 = c[0]; 
(void)({ const Value t91460 = p2_48130; ({ const Value t91461[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4552)}; invoke(t91460, NM(61), SITE(58817), t91461, uint32_t(5)); }); });
(void)({ const Value t91462 = p2_48130; ({ const Value t91463[] = {TX(4553), Value(0.15), Value(0.11), Value(0.07), TX(4522)}; invoke(t91462, NM(174), SITE(58818), t91463, uint32_t(5)); }); });
(void)({ const Value t91464 = p2_48130; ({ const Value t91465[] = {TX(4554), Value(0.15), Value(0.05), Value(0.05), TX(4522)}; invoke(t91464, NM(174), SITE(58819), t91465, uint32_t(5)); }); });
return undefined;
}
// function 180254
Value w6348(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48269 = c.fn->held_()[0];  Value p2_48271 = c[0]; 
if (equal(n3_48269, Value(0.0))) {
(void)({ const Value t91875 = p2_48271; ({ const Value t91876[] = {({ const Value t91877 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91878[] = {Value(function(w6349, "", 1, {}, 2))}; invoke(t91877, NM(16), SITE(59039), t91878, uint32_t(1)); }); }), TX(1864), G.INK14_6194, Value(0.004)}; invoke(t91875, NM(124), SITE(59040), t91876, uint32_t(4)); }); });
}
if (equal(n3_48269, Value(1.0))) {
{
(void)({ const Value t91879 = p2_48271; ({ const Value t91880[] = {Value(0.0), Value(0.0), Value(0.022), TX(1839), G.INK14_6194, Value(0.004)}; invoke(t91879, NM(171), SITE(59041), t91880, uint32_t(6)); }); });
(void)({ const Value t91881 = p2_48271; ({ const Value t91882[] = {Value(0.0), Value(0.0), Value(0.009), TX(4654), Value(0.0)}; invoke(t91881, NM(171), SITE(59042), t91882, uint32_t(5)); }); });
}
}
if (equal(n3_48269, Value(2.0))) {
{
(void)({ const Value t91883 = p2_48271; ({ const Value t91884[] = {Value(0.0), Value(0.0), Value(0.022), TX(1863), G.INK14_6194, Value(0.004)}; invoke(t91883, NM(171), SITE(59043), t91884, uint32_t(6)); }); });
(void)({ const Value t91885 = p2_48271; ({ const Value t91886[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4657), Value(0.007)}; invoke(t91885, NM(117), SITE(59044), t91886, uint32_t(3)); }); });
}
}
if (equal(n3_48269, Value(3.0))) {
{
(void)({ const Value t91887 = p2_48271; ({ const Value t91888[] = {Value(0.0), Value(0.0), Value(0.013), TX(4655), G.INK14_6194, Value(0.004)}; invoke(t91887, NM(171), SITE(59045), t91888, uint32_t(6)); }); });
for (Walk t91889(listed({Value((-1.0)), Value(1.0)})); t91889.next();) { Value d_48273 = t91889.now();
(void)({ const Value t91890 = p2_48271; ({ const Value t91891[] = {Value((num(d_48273) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4656), G.INK14_6194, Value(0.004)}; invoke(t91890, NM(549), SITE(59046), t91891, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 180842
Value w6389(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48357 = num(c.fn->held_()[0]); const Value z_48362 = c.fn->held_()[1]; const Value r4_48361 = c.fn->held_()[2]; const Value G22_48356 = c.fn->held_()[3]; const Value t2_48363 = c.fn->held_()[4]; const Value w_48360 = c.fn->held_()[5]; const Value d_48354 = c.fn->held_()[6]; const Value P15_48355 = c.fn->held_()[7]; const double run9_48358 = num(c.fn->held_()[8]);  Value t_48370 = c[0]; 
double dx_48371 = f6387(Jmin(num(t_48370), t1_48357), run9_48358, t1_48357); bool going2_48372 = less(t_48370, Value(t1_48357), 0); Value M7_48373 = listed({({ const Value t92218 = z_48362; ({ const Value t92219[] = {t_48370}; invoke(t92218, NM(81), SITE(59197), t92219, uint32_t(1)); }); }), ({ const Value t92220 = r4_48361; ({ const Value t92221[] = {t_48370}; invoke(t92220, NM(81), SITE(59198), t92221, uint32_t(1)); }); })});
if (going2_48372) {
{
(void)({ const Value t92222 = M7_48373; ({ const Value t92223[] = {Value(function(w6390, "", 2, {G22_48356, Value(dx_48371)}, 2))}; invoke(t92222, NM(21), SITE(59199), t92223, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t92224[] = {t_48370, t2_48363, add(t2_48363, Value(1.4))}; call(G.on7_6196, undefined, t92224, uint32_t(3)); }))) {
(void)({ Value t92225 = element(M7_48373, 1.0); Value t92226 = add(element(w_48360, 0.0), Value(0.1)); Value t92227 = add(element(w_48360, 1.0), Value(0.06)); f6109(t92225, t92226, t92227, made(SHAPE(1011), {Value(1.0)})); });
}
}
return made(SHAPE(1044), {({ Obj* t92228 = object(5); t92228->put(NM(557), Value(dx_48371)); t92228->put(NM(374), Value((dx_48371 / num(get(get(G22_48356, NM(149), SITE(59200)), NM(61), SITE(59201)))))); t92228->put(NM(735), Value((dx_48371 / num(get(get(G22_48356, NM(149), SITE(59202)), NM(61), SITE(59203)))))); t92228->put(NM(723), Value(0.0)); copyInto(t92228, ({ const Value t92229[] = {d_48354}; call(G.low7_6217, undefined, t92229, uint32_t(1)); })); Value{t92228}; }), ({ const Value t92230 = M7_48373; ({ const Value t92231[] = {global(NM(332), SITE(59204))}; invoke(t92230, NM(70), SITE(59205), t92231, uint32_t(1)); }); }), made(SHAPE(1045), {Value(1.0), Value((less(t_48370, Value((num(get(z_48362, NM(174), SITE(59206))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t92232[] = {d_48354, G22_48356, get(({ const Value t92233[] = {d_48354}; call(G.low7_6217, undefined, t92233, uint32_t(1)); }), NM(380), SITE(59207)), Value(dx_48371)}; call(G.ghost_6220, undefined, t92232, uint32_t(4)); })}), listed({Value(function(w6391, "", 1, {t_48370, t2_48363, G22_48356, z_48362, P15_48355}, 2))})});
}
// function 180882
Value w6398(const Call& c) { (void)c;   const Value p2_48398 = c.fn->held_()[0];  Value s2_48399 = c[0]; Value n3_48400 = c[1]; 
return ({ const Value t92287 = p2_48398; ({ const Value t92288[] = {s2_48399, Value(0.0), Value((0.2 - (num(n3_48400) * 0.045))), Value(0.036), TX(4701)}; invoke(t92287, NM(174), SITE(59256), t92288, uint32_t(5)); }); });
}
// function 181169
Value w6489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48678 = c[0]; 
(void)({ const Value t92697 = p2_48678; ({ const Value t92698[] = {Value(0.0), Value(0.0), Value(0.1), TX(1864)}; invoke(t92697, NM(171), SITE(59571), t92698, uint32_t(4)); }); });
(void)({ const Value t92699 = p2_48678; ({ const Value t92700[] = {Value(0.0), Value(0.0), Value(0.03), TX(1913), Value(0.0)}; invoke(t92699, NM(171), SITE(59572), t92700, uint32_t(5)); }); });
{ double n3_48679 = 0.0;
for (; (n3_48679 < 5.0); (n3_48679 = (n3_48679 + 1.0))) {
(void)({ const Value t92702 = p2_48678; ({ const Value t92703[] = {listed({listed({Value((std::cos((({ double t92704 = n3_48679; (t92704 * num(G.TAU76_6193)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t92705 = n3_48679; (t92705 * num(G.TAU76_6193)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t92706 = n3_48679; (t92706 * num(G.TAU76_6193)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t92707 = n3_48679; (t92707 * num(G.TAU76_6193)); }) / 5.0)) * 0.085))})}), TX(1840), Value(0.012)}; invoke(t92702, NM(117), SITE(59573), t92703, uint32_t(3)); }); });
} }
return undefined;
}
// paint3 181357
Value f6525(Value c2_48804) { 
Value old3_48805 = ({ const Value t92962 = get(c2_48804, NM(123), SITE(59747)); !t92962.none() ? t92962 : Value(0.0); }); Value wild3_48806 = ({ const bool t92965 = equal(Value(kindOf(get(c2_48804, NM(1223), SITE(59748)))), TX(523)); !t92965 ? Value(t92965) : ({ const Value t92963 = get(c2_48804, NM(1223), SITE(59749)); ({ const Value t92964[] = {TX(4767)}; invoke(t92963, NM(201), SITE(59750), t92964, uint32_t(1)); }); }); });
return ((equal(get(c2_48804, NM(425), SITE(59751)), TX(3158)) && !truthy(wild3_48806)) ? f6526(c2_48804, old3_48805) : f6534(c2_48804, old3_48805, wild3_48806));
}
// draw 181645
Value w6584(const Call& c) { (void)c;   const Value X_49068 = c.fn->held_()[0]; const double arm3_49066 = num(c.fn->held_()[1]); const double L5_49067 = num(c.fn->held_()[2]); const double pump_49061 = num(c.fn->held_()[3]); const Value y_49059 = c.fn->held_()[4]; const Value G22_49058 = c.fn->held_()[5]; const Value d_49062 = c.fn->held_()[6]; const Value out10_49064 = c.fn->held_()[7];  Value p_49069 = c[0]; Value i_49070 = c[1]; Value t93427 = c[2]; if (t93427.undef()) t93427 = Value(object()); Value s2_49071 = t93427; 
(void)({ const Value t93428 = p_49069; ({ const Value t93429[] = {X_49068, Value(0.0), Value(function(w6585, "", 1, {Value(arm3_49066), Value(L5_49067), Value(pump_49061), i_49070, y_49059, s2_49071, G22_49058}, 2)), Value(0.0), d_49062, Value(1.0)}; invoke(t93428, NM(664), SITE(60009), t93429, uint32_t(6)); }); });
if (!equal(i_49070, ({ 0.0; undefined; }))) {
(void)({ const Value t93430 = p_49069; ({ const Value t93431[] = {Value((num(X_49068) - (num(d_49062) * num(out10_49064)))), y_49059, Value(function(w6586, "", 1, {i_49070, s2_49071}, 2)), ({ const Value t93432 = get(s2_49071, NM(2436), SITE(60010)); truthy(t93432) ? t93432 : Value(0.0); })}; invoke(t93430, NM(664), SITE(60011), t93431, uint32_t(4)); }); });
}
return undefined;
}
// function 181689
Value w6594(const Call& c) { (void)c;   const bool engine3_49095 = truthy(c.fn->held_()[0]); const Value G22_49091 = c.fn->held_()[1]; const double down5_49103 = num(c.fn->held_()[2]);  Value p2_49111 = c[0]; 
return (engine3_49095 ? ({ Value t93496 = get(G22_49091, NM(495), SITE(60054)); f2035(p2_49111, t93496, made(SHAPE(990), {Value(0.0)})); }) : ({ const Value t93497 = p2_49111; ({ const Value t93498[] = {Value(0.0), Value(0.0), Value(function(w6595, "", 1, {G22_49091, Value(down5_49103)}, 2)), Value(0.0), get(G22_49091, NM(2405), SITE(60055)), Value(1.0)}; invoke(t93497, NM(664), SITE(60056), t93498, uint32_t(6)); }); }));
}
// function 181894
Value w6645(const Call& c) { (void)c;     Value q2_49294 = c[0]; 
return (truthy(element(q2_49294, 4.0)) ? ({ Arr* t93815 = array(2); spread(t93815, ({ const Value t93816 = q2_49294; ({ const Value t93817[] = {Value(0.0), Value(4.0)}; invoke(t93816, NM(74), SITE(60236), t93817, uint32_t(2)); }); })); t93815->push(Value(4.0)); Value{t93815}; }) : q2_49294);
}
// function 182604
Value w6653(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_49319 = c.fn->held_()[0]; const Value told5_49321 = c.fn->held_()[1]; const Value q2_49318 = c.fn->held_()[2];  Value k_49328 = c[0]; 
return ({ const bool t93906 = ((num(n3_49319) - num(({ const Value t93901 = element(told5_49321, k_49328); !t93901.none() ? t93901 : Value((-99.0)); }))) > 5.0); !t93906 ? Value(t93906) : ({ const bool t93905 = !truthy(element(element(G.STORIES3_6284, k_49328), 2.0)); t93905 ? Value(t93905) : ({ const Value t93902 = element(G.STORIES3_6284, k_49328); const Value t93903 = element(t93902, Value(2.0)); ({ const Value t93904[] = {q2_49318}; call(t93903, t93902, t93904, uint32_t(1)); }); }); }); });
}
// worn3 184173
Value f6669(Value p_49434, Value G22_49435, Value m3_49436, Value t_49437) { Globals& G = *now_; 
Value L5_49438 = get(G22_49435, NM(1067), SITE(60360)); Value A3_49439 = ({ Value t94032 = G.ART2_708; element(t94032, get(G22_49435, NM(495), SITE(60361))); }); Value gl_49440 = get(A3_49439, NM(228), SITE(60362)); double low9_49441 = num((truthy(({ const Value t94043 = gl_49440; !truthy(t94043) ? t94043 : L5_49438; })) ? ({ const Value t94033 = global(NM(14), SITE(60363)); ({ Arr* t94034 = array(1); spread(t94034, ({ const Value t94041 = ({ const Value t94039 = ({ const Value t94037 = (truthy(({ const Value t94035 = global(NM(122), SITE(60364)); ({ const Value t94036[] = {gl_49440}; invoke(t94035, NM(785), SITE(60365), t94036, uint32_t(1)); }); })) ? gl_49440 : listed({gl_49440})); ({ const Value t94038[] = {Value(function(w6670, "", 1, {}, 2))}; invoke(t94037, NM(206), SITE(60366), t94038, uint32_t(1)); }); }); ({ const Value t94040[] = {Value(function(w6672, "", 1, {L5_49438}, 2))}; invoke(t94039, NM(70), SITE(60367), t94040, uint32_t(1)); }); }); ({ const Value t94042[] = {Value(function(w6673, "", 1, {}, 2))}; invoke(t94041, NM(16), SITE(60368), t94042, uint32_t(1)); }); })); const Value t94034r = invoke(t94033, NM(134), SITE(60369), t94034->a, uint32_t(t94034->n)); keep(t94034); t94034r; }); }) : Value(0.0)));
if (truthy(({ const Value t94049 = ({ const Value t94048 = ({ const Value t94047 = get(m3_49436, NM(390), SITE(60370)); !truthy(t94047) ? t94047 : ({ Value t94045; t94045 = ({ const Value t94046 = L5_49438; if (t94046.none()) goto L94044; get(t94046, NM(117), SITE(60371)); }); L94044: t94045; }); }); !truthy(t94048) ? t94048 : get(L5_49438, NM(61), SITE(60372)); }); !truthy(t94049) ? t94049 : get(G22_49435, NM(1137), SITE(60373)); }))) {
{
double y12_49446 = Jmin((low9_49441 - 0.03), (num(get(G22_49435, NM(227), SITE(60374))) * 0.66)); double y02_49448 = num(add(({ const Value t94050 = global(NM(14), SITE(60375)); ({ Arr* t94051 = array(1); spread(t94051, ({ const Value t94052 = listed({get(L5_49438, NM(117), SITE(60376)), get(L5_49438, NM(61), SITE(60377))}); ({ const Value t94053[] = {Value(function(w6676, "", 1, {}, 2))}; invoke(t94052, NM(16), SITE(60378), t94053, uint32_t(1)); }); })); const Value t94051r = invoke(t94050, NM(130), SITE(60379), t94051->a, uint32_t(t94051->n)); keep(t94051); t94051r; }); }), Value(0.015))); double N8_49449 = 8.0; Value a2_49450 = Value(array()); Value b_49451 = Value(array());
{ double n3_49460 = 0.0;
for (; (n3_49460 <= N8_49449); (n3_49460 = (n3_49460 + 1.0))) {
{
Value y_49461 = ({ const Value t94055[] = {Value(y02_49448), Value(y12_49446), Value((n3_49460 / N8_49449))}; call(G.mix29_6336, undefined, t94055, uint32_t(3)); });
(void)({ const Value t94056 = a2_49450; ({ const Value t94057[] = {listed({add(f6674(get(L5_49438, NM(117), SITE(60380)), y_49461), Value(0.012)), y_49461})}; invoke(t94056, NM(2), SITE(60381), t94057, uint32_t(1)); }); });
(void)({ const Value t94058 = b_49451; ({ const Value t94059[] = {listed({Value((num(f6674(get(L5_49438, NM(61), SITE(60382)), y_49461)) - 0.012)), y_49461})}; invoke(t94058, NM(1181), SITE(60383), t94059, uint32_t(1)); }); });
}
} }
(void)({ const Value t94060 = p_49434; ({ const Value t94061[] = {({ Arr* t94062 = array(2); spread(t94062, a2_49450); spread(t94062, b_49451); Value{t94062}; }), glue({TX(4851), Value((0.045 + (0.075 * num(get(m3_49436, NM(390), SITE(60384)))))), TX(22)}), Value(0.0)}; invoke(t94060, NM(124), SITE(60385), t94061, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t94063 = get(m3_49436, NM(2487), SITE(60386)); !truthy(t94063) ? t94063 : get(G22_49435, NM(1137), SITE(60387)); }))) {
(void)f6665(p_49434, G22_49435, get(m3_49436, NM(2487), SITE(60388)));
}
if (truthy(({ const Value t94064 = get(m3_49436, NM(1504), SITE(60389)); !truthy(t94064) ? t94064 : get(G22_49435, NM(1137), SITE(60390)); }))) {
{
Value a2_49462 = add(({ Value t94065 = get(get(G22_49435, NM(158), SITE(60391)), NM(7), SITE(60392)); add(t94065, get(get(G22_49435, NM(158), SITE(60393)), NM(61), SITE(60394))); }), Value(0.1)); double b_49463 = (({ Value t94066 = get(get(G22_49435, NM(149), SITE(60395)), NM(7), SITE(60396)); (num(t94066) - num(get(get(G22_49435, NM(149), SITE(60397)), NM(61), SITE(60398)))); }) - 0.1); Value y_49464 = get(G22_49435, NM(796), SITE(60399));
(void)({ const Value t94067 = p_49434; ({ const Value t94068[] = {a2_49462, Value((num(y_49464) - 0.045)), Value((b_49463 - num(a2_49462))), Value(0.05), TX(4852), Value(0.0)}; invoke(t94067, NM(61), SITE(60400), t94068, uint32_t(6)); }); });
(void)({ const Value t94069 = p_49434; ({ const Value t94070[] = {listed({listed({add(a2_49462, Value(0.06)), Value((num(y_49464) - 0.008))}), listed({Value((b_49463 - 0.1)), Value((num(y_49464) - 0.008))})}), TX(4853), Value(0.008)}; invoke(t94069, NM(117), SITE(60401), t94070, uint32_t(3)); }); });
{ double n3_49465 = 0.0;
for (; (n3_49465 < 6.0); (n3_49465 = (n3_49465 + 1.0))) {
{
Value x_49466 = ({ const Value t94072[] = {add(a2_49462, Value(0.1)), Value((b_49463 - 0.1)), Value((n3_49465 / 5.0))}; call(G.mix29_6336, undefined, t94072, uint32_t(3)); }); double d_49467 = (0.018 + (Jmod((n3_49465 * 7.0), 5.0) * 0.008));
(void)({ const Value t94073 = p_49434; ({ const Value t94074[] = {listed({listed({x_49466, Value((num(y_49464) - 0.04))}), listed({x_49466, Value(((num(y_49464) - 0.045) - d_49467))})}), TX(4852), Value(0.013)}; invoke(t94073, NM(117), SITE(60402), t94074, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t94075 = get(m3_49436, NM(1592), SITE(60403)); !truthy(t94075) ? t94075 : Value(!equal(get(G22_49435, NM(83), SITE(60404)), TX(772))); }))) {
{
(void)({ const Value t94076 = p_49434; ({ const Value t94077[] = {glue({TX(89), Value((num(get(G22_49435, NM(166), SITE(60405))) - 0.44)), TX(67), add(get(G22_49435, NM(796), SITE(60406)), Value(0.12)), TX(393), Value((num(get(G22_49435, NM(166), SITE(60407))) - 0.42)), TX(67), get(G22_49435, NM(796), SITE(60408)), TX(67), Value((num(get(G22_49435, NM(166), SITE(60409))) - 0.45)), TX(67), Value((num(get(G22_49435, NM(796), SITE(60410))) - 0.06)), TX(473), Value((num(get(G22_49435, NM(166), SITE(60411))) - 0.4)), TX(67), Value((num(get(G22_49435, NM(796), SITE(60412))) - 0.06)), TX(393), Value((num(get(G22_49435, NM(166), SITE(60413))) - 0.39)), TX(67), get(G22_49435, NM(796), SITE(60414)), TX(67), Value((num(get(G22_49435, NM(166), SITE(60415))) - 0.41)), TX(67), add(get(G22_49435, NM(796), SITE(60416)), Value(0.12)), TX(4007)}), TX(4854), Value(0.0)}; invoke(t94076, NM(550), SITE(60417), t94077, uint32_t(3)); }); });
double f3_49468 = Jmod((num(t_49437) * 0.23), 1.0);
if ((f3_49468 < 0.3)) {
(void)({ const Value t94078 = p_49434; ({ const Value t94079[] = {Value((num(get(G22_49435, NM(166), SITE(60418))) - 0.42)), ({ const Value t94080[] = {Value((num(get(G22_49435, NM(796), SITE(60419))) - 0.07)), Value(0.02), Value(Jpow((f3_49468 / 0.3), 2.0))}; call(G.mix29_6336, undefined, t94080, uint32_t(3)); }), Value(0.008), TX(4855), Value(0.0)}; invoke(t94078, NM(171), SITE(60420), t94079, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_49436, NM(2488), SITE(60421)))) {
{
Value e_49469 = ({ const Value t94081[] = {G22_49435}; call(G.pipe5_6342, undefined, t94081, uint32_t(1)); });
(void)({ const Value t94082 = p_49434; ({ const Value t94083[] = {Value((num(get(e_49469, NM(7), SITE(60422))) - 0.02)), get(e_49469, NM(8), SITE(60423)), Value(0.018), Value(0.034), TX(4856), Value(0.0)}; invoke(t94082, NM(549), SITE(60424), t94083, uint32_t(6)); }); });
(void)({ const Value t94084 = p_49434; ({ const Value t94085[] = {glue({TX(89), Value((num(get(e_49469, NM(7), SITE(60425))) - 0.02)), TX(67), add(get(e_49469, NM(8), SITE(60426)), Value(0.03)), TX(393), add(get(e_49469, NM(7), SITE(60427)), Value(0.16)), TX(67), add(get(e_49469, NM(8), SITE(60428)), Value(0.16)), TX(67), add(get(e_49469, NM(7), SITE(60429)), Value(0.3)), TX(67), add(get(e_49469, NM(8), SITE(60430)), Value(0.06)), TX(473), add(get(e_49469, NM(7), SITE(60431)), Value(0.3)), TX(67), Value((num(get(e_49469, NM(8), SITE(60432))) - 0.02)), TX(4007)}), TX(4857), Value(0.0)}; invoke(t94084, NM(550), SITE(60433), t94085, uint32_t(3)); }); });
(void)({ const Value t94086 = p_49434; ({ const Value t94087[] = {listed({listed({Value((num(get(e_49469, NM(7), SITE(60434))) - 0.02)), Value((num(get(e_49469, NM(8), SITE(60435))) - 0.034))}), listed({Value((num(get(e_49469, NM(7), SITE(60436))) - 0.025)), Value((num(get(e_49469, NM(8), SITE(60437))) - 0.058))})}), TX(4858), Value(0.012)}; invoke(t94086, NM(117), SITE(60438), t94087, uint32_t(3)); }); });
(void)({ const Value t94088 = p_49434; ({ const Value t94089[] = {Value((num(get(e_49469, NM(7), SITE(60439))) - 0.012)), add(get(e_49469, NM(8), SITE(60440)), Value(0.008)), Value(0.007), TX(4859), Value(0.0)}; invoke(t94088, NM(171), SITE(60441), t94089, uint32_t(5)); }); });
}
}
return undefined;
}
// function 195164
Value w6856(const Call& c) { Globals& G = *now_; (void)c;     Value k_50175 = c[0]; 
return listed({k_50175, element(get(G.S43_6763, NM(2537), SITE(62119)), k_50175)});
}
// of 67
Value w6949(const Call& c) { (void)c; Value self = c.self;    Value kind3_50412 = c[0]; Value v_50413 = c[1]; 
const Value t97660 = listOf(element(get(self, NM(806), SITE(64040)), kind3_50412)); Value k_50414 = element(t97660, 0.0); Value t97661 = element(t97660, 2.0); if (t97661.undef()) t97661 = Value(0.0); Value p_50415 = t97661;
return add(Value((num(v_50413) * num(k_50414))), p_50415);
}
// begin 392
Value w6979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(64368)))) {
return null;
}
if (truthy(({ const Value t97992 = get(G.CHIP_48, NM(586), SITE(64369)); !truthy(t97992) ? t97992 : Value(equal(get(get(G.CHIP_48, NM(586), SITE(64370)), NM(2415), SITE(64371)), self)); }))) {
{
Value x2_50502 = ({ const Value t97993 = get(G.CHIP_48, NM(586), SITE(64372)); ({ const Value t97994[] = {Value(Jround(({ Value t97995 = get(self, NM(4), SITE(64373)); (num(t97995) * num(get(self, NM(550), SITE(64374)))); }))), Value(Jround(({ Value t97997 = ({ Value t97996 = get(self, NM(140), SITE(64375)); add(t97996, get(self, NM(394), SITE(64376))); }); (num(t97997) * num(get(self, NM(550), SITE(64377)))); })))}; invoke(t97993, NM(1285), SITE(64378), t97994, uint32_t(2)); }); });
(void)({ const Value t97998 = x2_50502; ({ const Value t97999[] = {get(self, NM(550), SITE(64379)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64380)), Value(0.0), Value(0.0)}; invoke(t97998, NM(118), SITE(64381), t97999, uint32_t(6)); }); });
return x2_50502;
}
}
Value x_50499 = get(self, NM(7), SITE(64382)); double W9_50500 = Jround(({ Value t98000 = get(self, NM(4), SITE(64383)); (num(t98000) * num(get(self, NM(550), SITE(64384)))); })); double H7_50501 = Jround(({ Value t98002 = ({ Value t98001 = get(self, NM(140), SITE(64385)); add(t98001, get(self, NM(394), SITE(64386))); }); (num(t98002) * num(get(self, NM(550), SITE(64387)))); }));
if ((!equal(get(get(self, NM(605), SITE(64388)), NM(29), SITE(64389)), Value(W9_50500)) || !equal(get(get(self, NM(605), SITE(64390)), NM(42), SITE(64391)), Value(H7_50501)))) {
{
(void)({ const double t98003 = W9_50500; set(get(self, NM(605), SITE(64392)), NM(29), Value(t98003), SITE(64393)); t98003; });
(void)({ const double t98004 = H7_50501; set(get(self, NM(605), SITE(64394)), NM(42), Value(t98004), SITE(64395)); t98004; });
}
}
(void)({ const Value t98005 = x_50499; ({ const Value t98006[] = {get(self, NM(550), SITE(64396)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64397)), Value(0.0), Value(0.0)}; invoke(t98005, NM(118), SITE(64398), t98006, uint32_t(6)); }); });
(void)({ const Value t98007 = x_50499; ({ const Value t98008[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(64399)), ({ Value t98009 = get(self, NM(140), SITE(64400)); add(t98009, get(self, NM(394), SITE(64401))); })}; invoke(t98007, NM(1927), SITE(64402), t98008, uint32_t(4)); }); });
return x_50499;
}
// thirsty 750
Value w7033(const Call& c) { (void)c;     Value t_50667 = c[0]; Value car3_50668 = c[1]; 
return Value(!!truthy(({ const Value t98367 = get(t_50667, NM(2696), SITE(64741)); !t98367.none() ? t98367 : Value(({ Value t98366 = get(t_50667, NM(2585), SITE(64742)); less(t98366, Value(Jmax(0.4, (num(({ const Value t98365 = ({ Value t98363; t98363 = ({ const Value t98364 = get(car3_50668, NM(775), SITE(64743)); if (t98364.none()) goto L98362; get(t98364, NM(130), SITE(64744)); }); L98362: t98363; }); truthy(t98365) ? t98365 : Value(60.0); })) * 0.04))), 0); })); })));
}
// live 2084
Value w7203(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1]; const Value fuel2_51222 = c.fn->held_()[2]; const Value water5_51221 = c.fn->held_()[3]; const Value oilP2_51219 = c.fn->held_()[4]; const Value volt2_51224 = c.fn->held_()[5]; const Value U2_51227 = c.fn->held_()[6]; const Value num22_51225 = c.fn->held_()[7]; const Value SANS3_51230 = c.fn->held_()[8]; const Value TOP17_51238 = c.fn->held_()[9]; const Value bodyOf3_51228 = c.fn->held_()[10];  Value p_51561 = c[0]; Value S44_51562 = c[1]; Value D11_51563 = c[2]; Value v_51564 = c[3]; 
Value t_51565 = get(v_51564, NM(174), SITE(66284)); Value R6_51566 = TX(5750); Value I2_51567 = TX(5751);
(void)({ const Value t100399 = p_51561; ({ const Value t100400[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100401[] = {Value((320.0 - (100.0 * num(({ const Value t100402[] = {Value((1.0 - num(({ const Value t100403[] = {t_51565, D11_51563}; call(fuel2_51222, undefined, t100403, uint32_t(2)); }))))}; call(clamp64_51218, undefined, t100402, uint32_t(1)); })))))}; call(clk2_51216, undefined, t100401, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51566, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100399, NM(1512), SITE(66285), t100400, uint32_t(9)); }); });
(void)({ const Value t100404 = p_51561; ({ const Value t100405[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100406[] = {Value((140.0 - (100.0 * num(({ const Value t100407[] = {({ const Value t100408[] = {t_51565}; call(water5_51221, undefined, t100408, uint32_t(1)); })}; call(clamp64_51218, undefined, t100407, uint32_t(1)); })))))}; call(clk2_51216, undefined, t100406, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51566, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100404, NM(1512), SITE(66286), t100405, uint32_t(9)); }); });
(void)({ const Value t100409 = p_51561; ({ const Value t100410[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1913)}; invoke(t100409, NM(349), SITE(66287), t100410, uint32_t(4)); }); });
(void)({ const Value t100411 = p_51561; ({ const Value t100412[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4833)}; invoke(t100411, NM(48), SITE(66288), t100412, uint32_t(5)); }); });
(void)({ const Value t100413 = p_51561; ({ const Value t100414[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100415[] = {t_51565}; call(oilP2_51219, undefined, t100415, uint32_t(1)); }), R6_51566}; invoke(t100413, NM(2738), SITE(66289), t100414, uint32_t(7)); }); });
(void)({ const Value t100416 = p_51561; ({ const Value t100417[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100418[] = {t_51565}; call(volt2_51224, undefined, t100418, uint32_t(1)); }), R6_51566}; invoke(t100416, NM(2738), SITE(66290), t100417, uint32_t(7)); }); });
if (truthy(get(v_51564, NM(220), SITE(66291)))) {
(void)({ const Value t100419 = p_51561; ({ const Value t100420[] = {Value(toStr(Value(Jround(num(({ const Value t100421 = U2_51227; ({ const Value t100422[] = {TX(5299), ({ const Value t100423 = get(t_51565, NM(2533), SITE(66292)); !t100423.none() ? t100423 : Value(20.0); })}; invoke(t100421, NM(267), SITE(66293), t100422, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5490), TX(5752), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t100419, NM(2739), SITE(66294), t100420, uint32_t(7)); }); });
}
(void)({ const Value t100424[] = {p_51561, get(v_51564, NM(1110), SITE(66295)), Value(105.0), Value((-7.0)), Value(13.5), I2_51567, Value(34.0)}; call(num22_51225, undefined, t100424, uint32_t(7)); });
(void)({ const Value t100425 = p_51561; ({ const Value t100426[] = {get(v_51564, NM(38), SITE(66296)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t100427 = v_51564; ({ const Value t100428[] = {I2_51567, TX(5753)}; invoke(t100427, NM(190), SITE(66297), t100428, uint32_t(2)); }); }), ({ Obj* t100429 = object(2); copyInto(t100429, SANS3_51230); t100429->put(NM(1960), Value(20.0)); Value{t100429}; })}; invoke(t100425, NM(2732), SITE(66298), t100426, uint32_t(6)); }); });
for (Walk t100430(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t100432[] = {Value(((-128.0) + (256.0 * num(f7157(v_51564, f7153(D11_51563, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t100432, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t100433 = p_51561; ({ const Value t100434[] = {S44_51562, get(v_51564, NM(0), SITE(66299))}; invoke(t100433, NM(1502), SITE(66300), t100434, uint32_t(2)); }); }), Value(54.0)})})); t100430.next();) { const Value t100431 = listOf(t100430.now()); Value x_51568 = element(t100431, 0.0); Value y_51569 = element(t100431, 1.0); Value w_51570 = element(t100431, 2.0); Value L5_51571 = element(t100431, 3.0);
{
(void)({ const Value t100435 = p_51561; ({ const Value t100436[] = {x_51568, y_51569, w_51570, TX(5537), L5_51571, Value(4.0), R6_51566, Value(0.0)}; invoke(t100435, NM(1512), SITE(66301), t100436, uint32_t(8)); }); });
(void)({ const Value t100437 = p_51561; ({ const Value t100438[] = {x_51568, y_51569, Value((truthy(x_51568) ? 7.4 : 10.0)), TX(1913)}; invoke(t100437, NM(349), SITE(66302), t100438, uint32_t(4)); }); });
(void)({ const Value t100439 = p_51561; ({ const Value t100440[] = {x_51568, y_51569, Value((truthy(x_51568) ? 7.4 : 10.0)), Value(1.0), TX(4833)}; invoke(t100439, NM(48), SITE(66303), t100440, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3119
Value w7287(const Call& c) { (void)c;   const Value p_52175 = c.fn->held_()[0];  const Value t101983 = listOf(c[0]); Value c2_52188 = element(t101983, 0.0); Value on14_52189 = element(t101983, 1.0); Value i_52190 = c[1]; 
return ({ const Value t101984 = p_52175; ({ const Value t101985[] = {Value(((-21.0) + (num(i_52190) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on14_52189) ? c2_52188 : TX(5790))}; invoke(t101984, NM(476), SITE(67219), t101985, uint32_t(6)); }); });
}
// function 3231
Value w7297(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52260 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_52265 = c.fn->held_()[3]; const Value hub2_52266 = c.fn->held_()[4];  Value f3_52267 = c[0]; Value i_52268 = c[1]; 
const Value t102156 = listOf(element(get(self, NM(1253), SITE(67306)), i_52268)); Value X_52269 = element(t102156, 0.0); Value y_52270 = element(t102156, 1.0);
(void)({ const Value t102157 = p_52260; ({ const Value t102158[] = {X_52269, y_52270, ({ const Value t102159[] = {Value(((-120.0) + (240.0 * num(({ const Value t102160[] = {f3_52267, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t102160, uint32_t(3)); })))))}; call(clk2_51216, undefined, t102159, uint32_t(1)); }), TX(5537), Value(22.0), Value(2.0), N8_52265, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102157, NM(1512), SITE(67307), t102158, uint32_t(9)); }); });
(void)({ const Value t102161 = p_52260; ({ const Value t102162[] = {X_52269, y_52270, Value(5.0), hub2_52266}; invoke(t102161, NM(349), SITE(67308), t102162, uint32_t(4)); }); });
(void)({ const Value t102163 = p_52260; ({ const Value t102164[] = {X_52269, y_52270, Value(5.0), Value(0.7), TX(5957)}; invoke(t102163, NM(48), SITE(67309), t102164, uint32_t(5)); }); });
return undefined;
}
// bowl 4711
Value w7391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52860 = c[0]; Value py2_52861 = c[1]; Value r4_52862 = c[2]; Value c0_52863 = c[3]; Value c1_52864 = c[4]; 
Value g_52865 = ({ const Value t103342 = get(self, NM(7), SITE(68046)); ({ const Value t103343[] = {px3_52860, Value((num(py2_52861) - (num(r4_52862) * 0.3))), Value((num(r4_52862) * 0.1)), px3_52860, py2_52861, r4_52862}; invoke(t103342, NM(44), SITE(68047), t103343, uint32_t(6)); }); });
(void)({ const Value t103344 = g_52865; ({ const Value t103345[] = {Value(0.0), c0_52863}; invoke(t103344, NM(45), SITE(68048), t103345, uint32_t(2)); }); });
(void)({ const Value t103346 = g_52865; ({ const Value t103347[] = {Value(1.0), c1_52864}; invoke(t103346, NM(45), SITE(68049), t103347, uint32_t(2)); }); });
(void)({ const Value t103348 = self; ({ const Value t103349[] = {px3_52860, py2_52861, r4_52862, g_52865}; invoke(t103348, NM(349), SITE(68050), t103349, uint32_t(4)); }); });
return undefined;
}
// crackle 4742
Value w7395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52892 = c[0]; Value t_52893 = c[1]; Value w_52894 = c[2]; Value h4_52895 = c[3]; Value c2_52896 = c[4]; 
Value x_52897 = get(self, NM(7), SITE(68066));
Box* s2_52898 = box(Value(11.0));

(void)({ const Value t103379 = x_52897; invoke(t103379, NM(35), SITE(68067), nullptr, uint32_t(0)); });
(void)({ const Value t103380 = x_52897; invoke(t103380, NM(121), SITE(68068), nullptr, uint32_t(0)); });
(void)({ const Value t103381 = c2_52896; set(x_52897, NM(27), t103381, SITE(68069)); t103381; });
{ double i_52900 = 0.0;
for (; ({ double t103383 = i_52900; (t103383 < ((num(w_52894) * num(h4_52895)) / 9.0)); }); (i_52900 = (i_52900 + 1.0))) {
(void)({ const Value t103384 = x_52897; ({ const Value t103385[] = {add(l_52892, Value((f7396(s2_52898) * num(w_52894)))), add(t_52893, Value((f7396(s2_52898) * num(h4_52895)))), Value(0.7), Value(0.7)}; invoke(t103384, NM(46), SITE(68070), t103385, uint32_t(4)); }); });
} }
(void)({ const Value t103386 = x_52897; invoke(t103386, NM(40), SITE(68071), nullptr, uint32_t(0)); });
return undefined;
}
// back 6804
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value p_53902 = c[0]; Value S44_53903 = c[1]; 
Value x_53904 = get(p_53902, NM(7), SITE(70085));
(void)({ const Value t106478 = x_53904; invoke(t106478, NM(119), SITE(70086), nullptr, uint32_t(0)); });
(void)({ const Value t106479 = x_53904; ({ const Value t106480[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106479, NM(324), SITE(70087), t106480, uint32_t(7)); }); });
(void)({ const Value t106483 = ({ const Value t106481 = p_53902; ({ const Value t106482[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5957), TX(5519)}; invoke(t106481, NM(335), SITE(70088), t106482, uint32_t(6)); }); }); set(x_53904, NM(27), t106483, SITE(70089)); t106483; });
(void)({ const Value t106484 = x_53904; invoke(t106484, NM(204), SITE(70090), nullptr, uint32_t(0)); });
(void)({ const Value t106485 = TX(6215); set(x_53904, NM(289), t106485, SITE(70091)); t106485; });
(void)({ const double t106486 = 1.4; set(x_53904, NM(290), Value(t106486), SITE(70092)); t106486; });
(void)({ const Value t106487 = x_53904; invoke(t106487, NM(291), SITE(70093), nullptr, uint32_t(0)); });
(void)({ const Value t106488 = x_53904; invoke(t106488, NM(119), SITE(70094), nullptr, uint32_t(0)); });
(void)({ const Value t106489 = x_53904; ({ const Value t106490[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106489, NM(324), SITE(70095), t106490, uint32_t(7)); }); });
(void)({ const Value t106491 = TX(5799); set(x_53904, NM(27), t106491, SITE(70096)); t106491; });
(void)({ const Value t106492 = x_53904; invoke(t106492, NM(204), SITE(70097), nullptr, uint32_t(0)); });
for (Walk t106493(listed({Value((-1.0)), Value(1.0)})); t106493.next();) { Value m3_53905 = t106493.now();
{
(void)({ const Value t106494 = p_53902; ({ const Value t106495[] = {Value(((num(m3_53905) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6670), TX(5883), Value(1.2)}; invoke(t106494, NM(476), SITE(70098), t106495, uint32_t(8)); }); });
{ double i_53906 = 0.0;
for (; (i_53906 < 3.0); (i_53906 = (i_53906 + 1.0))) {
(void)({ const Value t106497 = p_53902; ({ const Value t106498[] = {Value(((num(m3_53905) * 146.0) - 8.0)), Value(((-34.0) + (i_53906 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_53906 == 1.0) ? TX(6671) : TX(4018))}; invoke(t106497, NM(476), SITE(70099), t106498, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t106499 = p_53902; ({ const Value t106500[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5517)}; invoke(t106499, NM(349), SITE(70100), t106500, uint32_t(4)); }); });
(void)({ const Value t106501 = p_53902; ({ const Value t106502[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t106503 = p_53902; ({ const Value t106504[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t106503, NM(312), SITE(70101), t106504, uint32_t(3)); }); })}; invoke(t106501, NM(48), SITE(70102), t106502, uint32_t(5)); }); });
(void)({ const Value t106505 = p_53902; ({ const Value t106506[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5517)}; invoke(t106505, NM(349), SITE(70103), t106506, uint32_t(4)); }); });
(void)({ const Value t106507 = p_53902; ({ const Value t106508[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t106509 = p_53902; ({ const Value t106510[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t106509, NM(312), SITE(70104), t106510, uint32_t(3)); }); })}; invoke(t106507, NM(48), SITE(70105), t106508, uint32_t(5)); }); });
(void)({ const Value t106511 = p_53902; ({ const Value t106512[] = {add(TX(5628), get(S44_53903, NM(2735), SITE(70106))), Value((-50.0)), Value(45.0), Value(7.4), TX(6672)}; invoke(t106511, NM(440), SITE(70107), t106512, uint32_t(5)); }); });
return undefined;
}
// arc 6891
Value w7612(const Call& c) { (void)c;     Value p_53932 = c[0]; Value S44_53933 = c[1]; Value col_53934 = c[2]; 
{ double i_53935 = 0.0;
for (; (i_53935 < 48.0); (i_53935 = (i_53935 + 1.0))) {
{
Value c2_53936 = ({ const Value t106594[] = {Value(({ double t106595 = ((i_53935 + 0.5) / 48.0); (t106595 * num(get(S44_53933, NM(130), SITE(70159)))); }))}; call(col_53934, undefined, t106594, uint32_t(1)); });
if (truthy(c2_53936)) {
(void)({ const Value t106596 = p_53932; ({ const Value t106597[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_53936, add(({ const Value t106598 = p_53932; ({ const Value t106599[] = {S44_53933, Value(({ double t106600 = (i_53935 / 48.0); (t106600 * num(get(S44_53933, NM(130), SITE(70160)))); }))}; invoke(t106598, NM(1502), SITE(70161), t106599, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t106601 = p_53932; ({ const Value t106602[] = {S44_53933, Value(({ double t106603 = ((i_53935 + 1.0) / 48.0); (t106603 * num(get(S44_53933, NM(130), SITE(70162)))); }))}; invoke(t106601, NM(1502), SITE(70163), t106602, uint32_t(2)); }); })) - 0.009))}; invoke(t106596, NM(48), SITE(70164), t106597, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 7314
Value w7646(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_54161 = c.fn->held_()[0]; const Value at19_54167 = c.fn->held_()[1]; const double y_54165 = num(c.fn->held_()[2]); const double w_54163 = num(c.fn->held_()[3]);  const Value t107192 = listOf(c[0]); Value name_54168 = element(t107192, 0.0); Value v_54169 = element(t107192, 1.0); Value i_54170 = c[1]; 
if (less(v_54169, Value(99.5), 0)) {
(void)({ const Value t107193 = self; ({ const Value t107194[] = {x_54161, name_54168, element(at19_54167, i_54170), Value(y_54165), Value(w_54163), v_54169}; invoke(t107193, NM(504), SITE(70830), t107194, uint32_t(6)); }); });
}
return undefined;
}
// v 7503
Value w7669(const Call& c) { (void)c;     Value t_54282 = c[0]; Value s2_54283 = c[1]; 
return Value(({ Value t107425 = ({ const Value t107419 = get(t_54282, NM(2585), SITE(71062)); truthy(t107419) ? t107419 : Value(0.0); }); (num(t107425) / num(({ const Value t107424 = ({ const Value t107423 = ({ Value t107421; t107421 = ({ const Value t107422 = get(s2_54283, NM(775), SITE(71063)); if (t107422.none()) goto L107420; get(t107422, NM(130), SITE(71064)); }); L107420: t107421; }); truthy(t107423) ? t107423 : get(s2_54283, NM(775), SITE(71065)); }); truthy(t107424) ? t107424 : Value(60.0); }))); }));
}
// v 7508
Value w7674(const Call& c) { (void)c;     Value t_54288 = c[0]; 
return Value((truthy(get(t_54288, NM(2532), SITE(71070))) ? 0.55 : 0.0));
}
// a2 7867
Value f7713(double f3_54463) { Globals& G = *now_; 
return ({ const Value t107703[] = {({ const Value t107704[] = {Value((-140.0)), Value(140.0), ({ const Value t107705[] = {Value(f3_54463)}; call(G.clamp3_188, undefined, t107705, uint32_t(1)); })}; call(G.mix2_189, undefined, t107704, uint32_t(3)); })}; call(G.rad_190, undefined, t107703, uint32_t(1)); });
}
// units 8107
Value w7749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t107941 = get(self, NM(125), SITE(71540)); equal(t107941, ({ Value t107940 = get(G.U_21, NM(126), SITE(71541)); add(t107940, get(self, NM(221), SITE(71542))); })); })) {
return undefined;
}
(void)({ const Value t107943 = ({ Value t107942 = get(G.U_21, NM(126), SITE(71543)); add(t107942, get(self, NM(221), SITE(71544))); }); set(self, NM(125), t107943, SITE(71545)); t107943; });
bool mi_54577 = less(get(G.U_21, NM(152), SITE(71546)), Value(1.0), 0);
for (Walk t107944(get(self, NM(207), SITE(71547))); t107944.next();) { Value c2_54579 = t107944.now();
if (equal(get(c2_54579, NM(152), SITE(71548)), TX(5465))) {
{
const Value t107945 = listOf(get(c2_54579, NM(2776), SITE(71549))); Value a2_54580 = element(t107945, 0.0); Value b_54581 = element(t107945, 1.0); Value d_54582 = element(t107945, 2.0); Value e_54583 = element(t107945, 3.0);
(void)({ const Value t107946 = global(NM(50), SITE(71550)); ({ const Value t107947[] = {c2_54579, made(SHAPE(1392), {(mi_54577 ? d_54582 : a2_54580), (mi_54577 ? e_54583 : b_54581), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_54577 ? (equal(e_54583, Value(10.0)) ? 2.0 : 4.0) : (equal(b_54581, Value(40.0)) ? 4.0 : (truthy(get(c2_54579, NM(2780), SITE(71551))) ? 2.0 : 4.0))))})}; invoke(t107946, NM(55), SITE(71552), t107947, uint32_t(2)); }); });
}
}
}
Value s2_54578 = ({ const Value t107948 = get(self, NM(207), SITE(71553)); ({ const Value t107949[] = {Value(function(w7750, "", 1, {}, 2))}; invoke(t107948, NM(208), SITE(71554), t107949, uint32_t(1)); }); });
(void)({ const double t107950 = (mi_54577 ? 220.0 : 350.0); set(self, NM(845), Value(t107950), SITE(71555)); t107950; });
if (truthy(s2_54578)) {
(void)({ const Value t107951 = get(s2_54578, NM(320), SITE(71556)); set(self, NM(845), t107951, SITE(71557)); t107951; });
}
return undefined;
}
// function 8199
Value w7760(const Call& c) { (void)c;   const Value g_54625 = c.fn->held_()[0]; const Value ink2_54604 = c.fn->held_()[1]; const Value tone3_54596 = c.fn->held_()[2]; const Value glow4_54597 = c.fn->held_()[3];  const Value t108110 = listOf(c[0]); Value a2_54626 = element(t108110, 0.0); Value q2_54627 = element(t108110, 1.0); 
return ({ const Value t108111 = g_54625; ({ const Value t108112[] = {a2_54626, f7758(q2_54627, undefined, undefined, tone3_54596, glow4_54597)}; invoke(t108111, NM(45), SITE(71712), t108112, uint32_t(2)); }); });
}
// show 8552
Value w7792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54868 = c[0]; Value what_54869 = c[1]; Value x_54870 = c[2]; Value y_54871 = c[3]; Value h4_54872 = c[4]; Value col_54873 = c[5]; 
if (({ double t108679 = (num(h4_54872) * num(get(p_54868, NM(2775), SITE(72264)))); (t108679 < (G.LEAST2_197 * 0.98)); })) {
return undefined;
}
Value s2_54874 = (equal(what_54869, TX(5441)) ? ({ const Value t108680 = self; invoke(t108680, NM(2212), SITE(72265), nullptr, uint32_t(0)); }) : ({ const Value t108681 = self; invoke(t108681, NM(2591), SITE(72266), nullptr, uint32_t(0)); })); double w_54875 = (num(h4_54872) * 0.74); Value o_54876 = made(SHAPE(1368), {Value(0.06)});
if (equal(what_54869, TX(5441))) {
{
(void)({ const Value t108682 = p_54868; ({ const Value t108683[] = {({ const Value t108684 = s2_54874; ({ const Value t108685[] = {Value(0.0), Value((-2.0))}; invoke(t108684, NM(74), SITE(72267), t108685, uint32_t(2)); }); }), Value((num(x_54870) - (w_54875 * 0.3))), y_54871, h4_54872, col_54873, Value(0.0), ({ Obj* t108686 = object(2); copyInto(t108686, o_54876); t108686->put(NM(265), Value(1.0)); Value{t108686}; })}; invoke(t108682, NM(2739), SITE(72268), t108683, uint32_t(7)); }); });
(void)({ const Value t108687 = p_54868; ({ const Value t108688[] = {({ const Value t108689 = s2_54874; ({ const Value t108690[] = {Value((-2.0))}; invoke(t108689, NM(74), SITE(72269), t108690, uint32_t(1)); }); }), add(x_54870, Value((w_54875 * 0.3))), y_54871, h4_54872, col_54873, Value(0.0), ({ Obj* t108691 = object(2); copyInto(t108691, o_54876); t108691->put(NM(265), Value((-1.0))); Value{t108691}; })}; invoke(t108687, NM(2739), SITE(72270), t108688, uint32_t(7)); }); });
for (Walk t108692(listed({Value((-1.0)), Value(1.0)})); t108692.next();) { Value m3_54880 = t108692.now();
(void)({ const Value t108693 = p_54868; ({ const Value t108694[] = {x_54870, add(y_54871, Value(((num(m3_54880) * num(h4_54872)) * 0.2))), Value((num(h4_54872) * 0.08)), col_54873}; invoke(t108693, NM(349), SITE(72271), t108694, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t108697 = listOf(({ const Value t108695 = s2_54874; ({ const Value t108696[] = {TX(2883)}; invoke(t108695, NM(20), SITE(72272), t108696, uint32_t(1)); }); })); Value a2_54877 = element(t108697, 0.0); Value b_54878 = element(t108697, 1.0); double all6_54879 = (num(({ Value t108698 = lengthOf(a2_54877, SITE(72273)); add(t108698, Value((truthy(b_54878) ? 1.0 : 0.0))); })) * w_54875);
(void)({ const Value t108699 = p_54868; ({ const Value t108700[] = {a2_54877, Value(({ Value t108701 = add(x_54870, Value((all6_54879 / 2.0))); (num(t108701) - (truthy(b_54878) ? (w_54875 * 1.15) : 0.0)); })), y_54871, h4_54872, col_54873, Value(0.0), ({ Obj* t108702 = object(2); copyInto(t108702, o_54876); t108702->put(NM(265), Value(1.0)); Value{t108702}; })}; invoke(t108699, NM(2739), SITE(72274), t108700, uint32_t(7)); }); });
if (truthy(b_54878)) {
{
(void)({ const Value t108703 = p_54868; ({ const Value t108704[] = {b_54878, Value((num(add(x_54870, Value((all6_54879 / 2.0)))) - (w_54875 * 0.8))), y_54871, h4_54872, col_54873, Value(0.0), ({ Obj* t108705 = object(2); copyInto(t108705, o_54876); t108705->put(NM(265), Value((-1.0))); Value{t108705}; })}; invoke(t108703, NM(2739), SITE(72275), t108704, uint32_t(7)); }); });
(void)({ const Value t108706 = p_54868; ({ const Value t108707[] = {Value((num(add(x_54870, Value((all6_54879 / 2.0)))) - (w_54875 * 0.96))), add(y_54871, Value((num(h4_54872) * 0.45))), Value((num(h4_54872) * 0.09)), col_54873}; invoke(t108706, NM(349), SITE(72276), t108707, uint32_t(4)); }); });
}
}
return undefined;
}
// glowOf 8577
Value w7795(const Call& c) { (void)c;     Value hot3_54889 = c[0]; Value c2_54890 = c[1]; 
return (truthy(({ const Value t108722 = get(c2_54890, NM(126), SITE(72301)); truthy(t108722) ? t108722 : get(c2_54890, NM(2781), SITE(72302)); })) ? (truthy(({ const Value t108721 = get(c2_54890, NM(2781), SITE(72299)); !truthy(t108721) ? t108721 : Value(!truthy(get(c2_54890, NM(126), SITE(72300)))); })) ? null : TX(6797)) : null);
}
// start 8700
Value w7822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_54924 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72454)))) {
return undefined;
}
Value t_54925 = ({ const Value t108894 = ({ const Value t108893 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(2823), t108893, SITE(72455)); t108893; }); set(self, NM(1237), t108894, SITE(72456)); t108894; }); double gap3_54926 = (truthy(get(self, NM(1286), SITE(72458))) ? (num(ts_54924) - num(get(self, NM(1286), SITE(72457)))) : 0.0);
(void)({ const Value t108895 = ts_54924; set(self, NM(1286), t108895, SITE(72459)); t108895; });
(void)({ const Value t108896 = Value(object()); set(self, NM(124), t108896, SITE(72460)); t108896; });
if (truthy(get(self, NM(2824), SITE(72461)))) {
{
const Value t108897 = get(self, NM(2824), SITE(72462)); needObject(t108897); Value g_54927 = get(t108897, NM(127), SITE(72463)); Value s2_54928 = get(t108897, NM(103), SITE(72464));
{ try {
if (({ Value t108901 = ({ const Value t108899 = g_54927; ({ const Value t108900[] = {s2_54928, get(g_54927, NM(2825), SITE(72465))}; invoke(t108899, NM(2826), SITE(72466), t108900, uint32_t(2)); }); }); !equal(t108901, get(g_54927, NM(2827), SITE(72467))); })) {
({ const Value t108902 = self; const Value t108904 = get(t108902, NM(1499), SITE(72468)); const double t108905 = (num(t108904) + 1.0); set(t108902, NM(1499), Value(t108905), SITE(72469)); t108905; });
}
(void)({ const Value t108906 = g_54927; ({ const Value t108907[] = {s2_54928}; invoke(t108906, NM(2828), SITE(72470), t108907, uint32_t(1)); }); });
}
 catch (Thrown& t108898) { (void)t108898; 
} }
(void)({ const Value t108908 = null; set(self, NM(2824), t108908, SITE(72471)); t108908; });
}
}
if ((((gap3_54926 > 0.0) && (gap3_54926 < 60000.0)) && !truthy(get(global(NM(5), SITE(72472)), NM(1158), SITE(72473))))) {
{
(void)({ const Value t108909 = get(self, NM(1421), SITE(72474)); ({ const Value t108910[] = {Value(gap3_54926)}; invoke(t108909, NM(2), SITE(72475), t108910, uint32_t(1)); }); });
if ((gap3_54926 > 250.0)) {
(void)({ const Value t108911 = self; ({ const Value t108912[] = {TX(6819), made(SHAPE(1398), {Value(Jround(gap3_54926)), get(self, NM(1305), SITE(72476))})}; invoke(t108911, NM(2240), SITE(72477), t108912, uint32_t(2)); }); });
} else {
if (((gap3_54926 > 28.0) && less(lengthOf(get(self, NM(1154), SITE(72478)), SITE(72479)), Value(12.0), 0))) {
(void)({ const Value t108913 = get(self, NM(1154), SITE(72480)); ({ const Value t108914[] = {({ Arr* t108915 = array(2); t108915->push(Value(Jround(gap3_54926))); spread(t108915, ({ const Value t108916 = get(self, NM(1305), SITE(72481)); truthy(t108916) ? t108916 : Value(array()); })); Value{t108915}; })}; invoke(t108913, NM(2), SITE(72482), t108914, uint32_t(1)); }); });
}
}
}
}
(void)({ t_54925; undefined; });
return undefined;
}
// constructor 8840
Value w7842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109116 = null; set(self, NM(174), t109116, SITE(72686)); t109116; });
(void)({ const double t109117 = 0.0; set(self, NM(2637), Value(t109117), SITE(72687)); t109117; });
(void)({ const double t109118 = 0.0; set(self, NM(1286), Value(t109118), SITE(72688)); t109118; });
(void)({ const double t109119 = 0.0; set(self, NM(876), Value(t109119), SITE(72689)); t109119; });
(void)({ const Value t109120 = Value(array()); set(self, NM(177), t109120, SITE(72690)); t109120; });
(void)({ const double t109121 = 0.0; set(self, NM(802), Value(t109121), SITE(72691)); t109121; });
return self;
}
// function 8967
Value w7859(const Call& c) { (void)c;   const Value b_55031 = c.fn->held_()[0]; const Value k_55032 = c.fn->held_()[1];  Value v_55033 = c[0]; Value i_55034 = c[1]; 
return add(v_55033, Value(((num(element(b_55031, i_55034)) - num(v_55033)) * num(k_55032))));
}
// farOf 9543
Value w7890(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55176 = c[0]; 
return ({ Value t109486 = ({ Value t109485 = ({ Value t109484 = ({ const Value t109482[] = {q2_55176}; call(G.base_295, undefined, t109482, uint32_t(1)); }); add(t109484, Value(({ double t109483 = G.LANE_288; (t109483 * (num(get(q2_55176, NM(302), SITE(72908))) - 1.0)); }))); }); add(t109485, Value(G.HALF_290)); }); add(t109486, get(q2_55176, NM(57), SITE(72909))); });
}
// trackZ 9665
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55197 = c[0]; Value k_55198 = c[1]; 
double e_55199 = ({ double t109524 = (truthy(double(i32(num(k_55198)) & i32(1.0))) ? 1.0 : (-1.0)); (t109524 * G.TRACK_313); }); double l_55200 = double(i32(num(k_55198)) >> (u32(1.0) & 31)); double n3_55201 = Jround(num(add(get(q2_55197, NM(126), SITE(72936)), Value(0.3))));
return ((l_55200 < n3_55201) ? Value((({ double t109526 = G.OURS_289; (t109526 + ({ double t109525 = G.LANE_288; (t109525 * Jmin(l_55200, (num(get(q2_55197, NM(126), SITE(72937))) - 1.0))); })); }) + e_55199)) : add(({ Value t109529 = ({ const Value t109527[] = {q2_55197}; call(G.base_295, undefined, t109527, uint32_t(1)); }); add(t109529, Value(({ double t109528 = G.LANE_288; (t109528 * Jmin((l_55200 - n3_55201), Jmax(0.0, (num(get(q2_55197, NM(302), SITE(72938))) - 1.0)))); }))); }), Value(e_55199)));
}
// calmer 9682
Value w7900(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t109538; t109538 = ({ const Value t109539 = G.quiet_324; if (t109539.none()) goto L109537; get(t109539, NM(2568), SITE(72943)); }); L109537: t109538; })));
}
// function 11067
Value w8037(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56005 = c.fn->held_()[0]; const Value x02_56006 = c.fn->held_()[1]; const Value y_56008 = c.fn->held_()[2]; const Value drop4_56012 = c.fn->held_()[3]; const Value w_56009 = c.fn->held_()[4]; const Value x12_56007 = c.fn->held_()[5]; const double mid6_56017 = num(c.fn->held_()[6]); const double rise_56018 = num(c.fn->held_()[7]); const Value k2_56013 = c.fn->held_()[8];  Value s2_56024 = c[0]; 
(void)({ const Value t110938[] = {K2_56005, listed({listed({x02_56006, Value((num(y_56008) - num(drop4_56012))), Value((num(s2_56024) * num(w_56009)))}), listed({x12_56007, Value((num(y_56008) - num(drop4_56012))), Value((num(s2_56024) * num(w_56009)))}), listed({x12_56007, add(y_56008, Value(0.5)), Value((num(s2_56024) * num(w_56009)))}), listed({Value(mid6_56017), add(add(y_56008, Value(rise_56018)), Value(0.5)), Value((num(s2_56024) * num(w_56009)))})}), k2_56013, listed({Value(0.0), Value(0.0), s2_56024})}; call(G.flat_431, undefined, t110938, uint32_t(4)); });
(void)({ const Value t110939[] = {K2_56005, listed({listed({x02_56006, Value((num(y_56008) - num(drop4_56012))), Value((num(s2_56024) * num(w_56009)))}), listed({Value(mid6_56017), add(add(y_56008, Value(rise_56018)), Value(0.5)), Value((num(s2_56024) * num(w_56009)))}), listed({x02_56006, add(y_56008, Value(0.5)), Value((num(s2_56024) * num(w_56009)))})}), k2_56013, listed({Value(0.0), Value(0.0), s2_56024})}; call(G.flat_431, undefined, t110939, uint32_t(4)); });
return undefined;
}
// nose 12056
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56290 = c[0]; 
(void)({ Value t111856 = ({ const Value t111855[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_444, undefined, t111855, uint32_t(4)); }); f97(P15_56290, t111856, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t111857 = P15_56290; ({ const Value t111858[] = {({ const Value t111859[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov3_446, undefined, t111859, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111857, NM(128), SITE(74138), t111858, uint32_t(4)); }); });
(void)({ const Value t111860 = P15_56290; ({ const Value t111861[] = {TX(143), ({ const Value t111862[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_444, undefined, t111862, uint32_t(4)); })}; invoke(t111860, NM(133), SITE(74139), t111861, uint32_t(2)); }); });
Value d_56291 = ({ const Value t111863[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111863, uint32_t(7)); });
(void)({ const Value t111864[] = {P15_56290, d_56291, Value(58.0), Value(72.0)}; call(G.hole_470, undefined, t111864, uint32_t(4)); });
(void)({ const Value t111865[] = {P15_56290, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(152), Value(0.6)}; call(G.slats_469, undefined, t111865, uint32_t(8)); });
(void)({ const Value t111866 = P15_56290; ({ const Value t111867[] = {d_56291, Value(1.2), TX(116), Value(0.8)}; invoke(t111866, NM(117), SITE(74140), t111867, uint32_t(4)); }); });
(void)({ const Value t111868[] = {P15_56290, ({ const Value t111869[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111869, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole_470, undefined, t111868, uint32_t(4)); });
if (equal(({ const Value t111870 = get(get(P15_56290, NM(171), SITE(74141)), NM(813), SITE(74142)); truthy(t111870) ? t111870 : TX(718); }), TX(718))) {
{
(void)({ const Value t111871 = P15_56290; ({ const Value t111872[] = {({ const Value t111873[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t111873, uint32_t(3)); }), G.RDD_481}; invoke(t111871, NM(129), SITE(74143), t111872, uint32_t(2)); }); });
(void)({ const Value t111874 = P15_56290; ({ const Value t111875[] = {({ const Value t111876[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t111876, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t111874, NM(128), SITE(74144), t111875, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13182
Value w8216(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56494 = c.fn->held_()[0];   
return ({ const Value t113209 = P15_56494; ({ const Value t113210[] = {({ const Value t113211[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_445, undefined, t113211, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t113209, NM(116), SITE(74520), t113210, uint32_t(2)); }); });
}
// first 14754
Value w8335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56779 = c[0]; 
for (Walk t114713(listed({Value(0.0)})); t114713.next();) { Value x_56780 = t114713.now();
{
Value d_56781 = ({ const Value t114714[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_447, undefined, t114714, uint32_t(5)); });
(void)({ const Value t114715 = P15_56779; ({ const Value t114716[] = {d_56781, TX(113)}; invoke(t114715, NM(116), SITE(74974), t114716, uint32_t(2)); }); });
(void)({ const Value t114717 = P15_56779; ({ const Value t114718[] = {d_56781, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114717, NM(127), SITE(74975), t114718, uint32_t(4)); }); });
(void)({ const Value t114719 = P15_56779; ({ const Value t114720[] = {d_56781, Value(0.5), TX(123), Value(0.6)}; invoke(t114719, NM(117), SITE(74976), t114720, uint32_t(4)); }); });
}
}
return undefined;
}
// front 15179
Value w8364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56879 = c[0]; 
Value sk_56880 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_56879, NM(171), SITE(75209)), NM(172), SITE(75210)))) {
{
(void)({ const Value t115312 = P15_56879; ({ const Value t115313[] = {TX(7189), Value(10.4), sk_56880, Value(1.0)}; invoke(t115312, NM(117), SITE(75211), t115313, uint32_t(4)); }); });
(void)({ const Value t115314 = P15_56879; ({ const Value t115315[] = {TX(7190), Value(10.4), sk_56880, Value(1.0)}; invoke(t115314, NM(117), SITE(75212), t115315, uint32_t(4)); }); });
(void)({ const Value t115316 = P15_56879; ({ const Value t115317[] = {({ const Value t115318[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_445, undefined, t115318, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115316, NM(116), SITE(75213), t115317, uint32_t(2)); }); });
(void)({ const Value t115319 = P15_56879; ({ const Value t115320[] = {({ const Value t115321[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115321, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115319, NM(116), SITE(75214), t115320, uint32_t(2)); }); });
(void)({ const Value t115322 = P15_56879; ({ const Value t115323[] = {TX(7191), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115322, NM(117), SITE(75215), t115323, uint32_t(4)); }); });
(void)({ const Value t115324 = P15_56879; ({ const Value t115325[] = {TX(7192), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115324, NM(117), SITE(75216), t115325, uint32_t(4)); }); });
(void)({ const Value t115326[] = {P15_56879, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115326, uint32_t(6)); });
(void)({ const Value t115327 = P15_56879; ({ const Value t115328[] = {TX(7193), Value(0.6), TX(70), Value(0.6)}; invoke(t115327, NM(117), SITE(75217), t115328, uint32_t(4)); }); });
}
}
(void)({ const Value t115329[] = {P15_56879, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115329, uint32_t(4)); });
(void)({ const Value t115330 = P15_56879; ({ const Value t115331[] = {TX(7194), Value(2.2), TX(165), Value(1.0)}; invoke(t115330, NM(128), SITE(75218), t115331, uint32_t(4)); }); });
(void)({ const Value t115332 = P15_56879; ({ const Value t115333[] = {TX(7195), Value(3.6), TX(165), Value(1.0)}; invoke(t115332, NM(117), SITE(75219), t115333, uint32_t(4)); }); });
(void)({ const Value t115334 = P15_56879; ({ const Value t115335[] = {TX(7180), Value(2.8), TX(119), Value(1.0)}; invoke(t115334, NM(117), SITE(75220), t115335, uint32_t(4)); }); });
(void)({ const Value t115336[] = {P15_56879, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(120), Value(7.6), sk_56880}; call(G.arm_550, undefined, t115336, uint32_t(7)); });
(void)({ const Value t115337 = P15_56879; ({ const Value t115338[] = {TX(7196), Value(2.4), TX(119), Value(1.0)}; invoke(t115337, NM(128), SITE(75221), t115338, uint32_t(4)); }); });
(void)({ const Value t115339 = P15_56879; ({ const Value t115340[] = {({ const Value t115341[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_446, undefined, t115341, uint32_t(3)); }), TX(70)}; invoke(t115339, NM(116), SITE(75222), t115340, uint32_t(2)); }); });
(void)({ const Value t115342 = P15_56879; ({ const Value t115343[] = {({ const Value t115344[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_446, undefined, t115344, uint32_t(3)); }), TX(118)}; invoke(t115342, NM(116), SITE(75223), t115343, uint32_t(2)); }); });
if (truthy(get(get(P15_56879, NM(171), SITE(75224)), NM(66), SITE(75225)))) {
(void)({ const Value t115345 = P15_56879; ({ const Value t115346[] = {({ const Value t115347[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_446, undefined, t115347, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t115345, NM(116), SITE(75226), t115346, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_56879, NM(171), SITE(75227)), NM(172), SITE(75228)))) {
{
(void)({ const Value t115348 = P15_56879; ({ const Value t115349[] = {({ const Value t115350[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_445, undefined, t115350, uint32_t(5)); }), sk_56880}; invoke(t115348, NM(116), SITE(75229), t115349, uint32_t(2)); }); });
(void)({ const Value t115351 = P15_56879; ({ const Value t115352[] = {({ const Value t115353[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_446, undefined, t115353, uint32_t(4)); }), sk_56880}; invoke(t115351, NM(116), SITE(75230), t115352, uint32_t(2)); }); });
(void)({ const Value t115354 = P15_56879; ({ const Value t115355[] = {({ const Value t115356[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_445, undefined, t115356, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t115354, NM(116), SITE(75231), t115355, uint32_t(2)); }); });
}
}
(void)f141(P15_56879, 157.0, 1.0);
return undefined;
}
// back 15334
Value w8370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56908 = c[0]; 
(void)({ const Value t115517 = P15_56908; ({ const Value t115518[] = {({ const Value t115519[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115519, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t115517, NM(116), SITE(75303), t115518, uint32_t(2)); }); });
(void)({ const Value t115520 = P15_56908; ({ const Value t115521[] = {({ const Value t115522[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115522, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115520, NM(127), SITE(75304), t115521, uint32_t(4)); }); });
(void)({ const Value t115523 = P15_56908; ({ const Value t115524[] = {({ const Value t115525[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx3_445, undefined, t115525, uint32_t(4)); }), TX(128)}; invoke(t115523, NM(116), SITE(75305), t115524, uint32_t(2)); }); });
(void)({ const Value t115526 = P15_56908; ({ const Value t115527[] = {({ const Value t115528[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx3_445, undefined, t115528, uint32_t(5)); }), TX(116)}; invoke(t115526, NM(129), SITE(75306), t115527, uint32_t(2)); }); });
(void)({ const Value t115529 = P15_56908; ({ const Value t115530[] = {({ const Value t115531[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx3_445, undefined, t115531, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115529, NM(129), SITE(75307), t115530, uint32_t(3)); }); });
(void)({ const Value t115532[] = {P15_56908, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(7207), Value(true), Value(1.8), TX(116)}; call(G.lam_7231, undefined, t115532, uint32_t(6)); });
Value st6_56909 = ({ const Value t115533[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115533, uint32_t(5)); });
(void)({ const Value t115534 = P15_56908; ({ const Value t115535[] = {st6_56909, TX(152)}; invoke(t115534, NM(116), SITE(75308), t115535, uint32_t(2)); }); });
(void)({ const Value t115536 = P15_56908; ({ const Value t115537[] = {st6_56909, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115536, NM(127), SITE(75309), t115537, uint32_t(4)); }); });
{ double x_56910 = 6.0;
for (; (x_56910 < 50.0); (void)(x_56910 = (x_56910 + 8.0))) {
(void)({ const Value t115539 = P15_56908; ({ const Value t115540[] = {glue({TX(89), Value(x_56910), TX(7208), Value(x_56910), TX(7209)}), Value(0.8), TX(70), Value(0.5)}; invoke(t115539, NM(128), SITE(75310), t115540, uint32_t(4)); }); });
} }
(void)({ const Value t115541 = P15_56908; ({ const Value t115542[] = {TX(7210), Value(2.6), TX(152), Value(1.0)}; invoke(t115541, NM(128), SITE(75311), t115542, uint32_t(4)); }); });
(void)({ const Value t115543 = P15_56908; ({ const Value t115544[] = {({ const Value t115545[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx3_445, undefined, t115545, uint32_t(5)); }), TX(152)}; invoke(t115543, NM(116), SITE(75312), t115544, uint32_t(2)); }); });
(void)({ const Value t115546 = P15_56908; ({ const Value t115547[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t115546, NM(136), SITE(75313), t115547, uint32_t(4)); }); });
(void)({ const Value t115548 = P15_56908; ({ const Value t115549[] = {TX(7211), Value(2.6), TX(116), Value(1.0)}; invoke(t115548, NM(128), SITE(75314), t115549, uint32_t(4)); }); });
(void)({ const Value t115550 = P15_56908; ({ const Value t115551[] = {TX(7212), Value(0.7), TX(70), Value(0.5)}; invoke(t115550, NM(128), SITE(75315), t115551, uint32_t(4)); }); });
(void)({ const Value t115552[] = {P15_56908, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe_460, undefined, t115552, uint32_t(4)); });
return undefined;
}
// rear 16797
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57203 = c[0]; 
Value B14_57204 = ({ const Value t117575[] = {G.S3_586, TX(7522)}; call(G.hull_578, undefined, t117575, uint32_t(2)); });
(void)({ const Value t117576 = P15_57203; ({ const Value t117577[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t117576, NM(150), SITE(75973), t117577, uint32_t(3)); }); });
(void)({ const Value t117578 = P15_57203; ({ const Value t117579[] = {({ const Value t117580[] = {TX(7523)}; call(G.m_577, undefined, t117580, uint32_t(1)); }), TX(70)}; invoke(t117578, NM(116), SITE(75974), t117579, uint32_t(2)); }); });
(void)({ const Value t117581 = P15_57203; ({ const Value t117582[] = {B14_57204}; invoke(t117581, NM(116), SITE(75975), t117582, uint32_t(1)); }); });
(void)({ const Value t117583[] = {P15_57203, B14_57204, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t117583, uint32_t(6)); });
(void)({ const Value t117584[] = {P15_57203, B14_57204, Value(100.0), Value(117.0), TX(113), Value(0.12)}; call(G.band2_582, undefined, t117584, uint32_t(6)); });
(void)({ const Value t117585 = P15_57203; ({ const Value t117586[] = {({ const Value t117587[] = {TX(7524)}; call(G.s_576, undefined, t117587, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.32)})})}; invoke(t117585, NM(135), SITE(75976), t117586, uint32_t(4)); }); });
Value K2_57205 = ({ const Value t117588[] = {TX(7525)}; call(G.m_577, undefined, t117588, uint32_t(1)); });
(void)({ const Value t117589 = P15_57203; ({ const Value t117590[] = {K2_57205, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t117589, NM(116), SITE(75977), t117590, uint32_t(2)); }); });
(void)({ const Value t117591 = P15_57203; ({ const Value t117592[] = {K2_57205, Value(89.0), Value(109.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.35)})})}; invoke(t117591, NM(127), SITE(75978), t117592, uint32_t(4)); }); });
(void)({ const Value t117593 = P15_57203; ({ const Value t117594[] = {K2_57205, Value(0.4), TX(123), Value(0.8)}; invoke(t117593, NM(117), SITE(75979), t117594, uint32_t(4)); }); });
{ double i_57211 = 0.0;
for (; (i_57211 < 5.0); (i_57211 = (i_57211 + 1.0))) {
{
double y_57212 = (91.8 + (i_57211 * 2.9)); double a2_57213 = (34.4 - (i_57211 * 1.5)); Value L6_57214 = ({ const Value t117596[] = {glue({Value(a2_57213), TX(1), Value((y_57212 + 1.6)), TX(7305), Value(({ double t117597 = (45.6 + (i_57211 * 0.2)); (t117597 - ((i_57211 > 3.0) ? 1.6 : 0.0)); })), TX(1), Value(y_57212), TX(7305), Value(({ double t117598 = (45.8 + (i_57211 * 0.2)); (t117598 - ((i_57211 > 3.0) ? 2.6 : 0.0)); })), TX(1), Value((y_57212 + 1.2)), TX(7305), Value((a2_57213 - 0.6)), TX(1), Value((y_57212 + 3.0)), TX(7306)})}; call(G.s_576, undefined, t117596, uint32_t(1)); });
(void)({ const Value t117599 = P15_57203; ({ const Value t117600[] = {L6_57214, TX(70)}; invoke(t117599, NM(129), SITE(75980), t117600, uint32_t(2)); }); });
(void)({ const Value t117601 = P15_57203; ({ const Value t117602[] = {glue({TX(89), Value(a2_57213), TX(1), Value((y_57212 + 1.5)), TX(69), Value(({ double t117603 = (45.4 + (i_57211 * 0.2)); (t117603 - ((i_57211 > 3.0) ? 1.8 : 0.0)); })), TX(1), Value((y_57212 - 0.1))}), Value(0.35), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.7)}; invoke(t117601, NM(128), SITE(75981), t117602, uint32_t(4)); }); });
}
} }
Value A3_57206 = ({ const Value t117604[] = {TX(7526)}; call(G.m_577, undefined, t117604, uint32_t(1)); });
(void)({ const Value t117605 = P15_57203; ({ const Value t117606[] = {A3_57206, listed({Value(14.0), Value(16.0), Value(18.0)})}; invoke(t117605, NM(116), SITE(75982), t117606, uint32_t(2)); }); });
(void)({ const Value t117607 = P15_57203; ({ const Value t117608[] = {A3_57206, Value(91.0), Value(108.0), listed({listed({Value(0.0), listed({Value(30.0), Value(36.0), Value(40.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(66.0), Value(78.0), Value(86.0)}), Value(0.8)})})}; invoke(t117607, NM(127), SITE(75983), t117608, uint32_t(4)); }); });
(void)({ const Value t117609 = P15_57203; ({ const Value t117610[] = {({ const Value t117611[] = {TX(7527)}; call(G.m_577, undefined, t117611, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117609, NM(116), SITE(75984), t117610, uint32_t(2)); }); });
{ double x_57215 = (-20.0);
for (; (x_57215 < 21.0); (void)(x_57215 = (x_57215 + 3.2))) {
(void)({ const Value t117613 = P15_57203; ({ const Value t117614[] = {glue({TX(89), Value(x_57215), TX(7528), Value((x_57215 * 0.94)), TX(7529)}), Value(0.35), TX(70), Value(0.6)}; invoke(t117613, NM(117), SITE(75985), t117614, uint32_t(4)); }); });
} }
(void)({ const Value t117615 = P15_57203; ({ const Value t117616[] = {({ const Value t117617[] = {TX(7530)}; call(G.m_577, undefined, t117617, uint32_t(1)); }), listed({Value(98.0), Value(103.0), Value(107.0)})}; invoke(t117615, NM(116), SITE(75986), t117616, uint32_t(2)); }); });
(void)({ const Value t117618 = P15_57203; ({ const Value t117619[] = {({ const Value t117620[] = {TX(7530)}; call(G.m_577, undefined, t117620, uint32_t(1)); }), Value(97.6), Value(101.8), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t117618, NM(127), SITE(75987), t117619, uint32_t(4)); }); });
(void)({ const Value t117621 = P15_57203; ({ const Value t117622[] = {TX(7531), Value(0.4), TX(70), Value(0.7)}; invoke(t117621, NM(128), SITE(75988), t117622, uint32_t(4)); }); });
(void)({ const Value t117623 = P15_57203; ({ const Value t117624[] = {TX(7532), Value(1.1), listed({Value(38.0), Value(42.0), Value(45.0)}), Value(1.0)}; invoke(t117623, NM(128), SITE(75989), t117624, uint32_t(4)); }); });
(void)({ const Value t117625 = P15_57203; ({ const Value t117626[] = {({ const Value t117627[] = {TX(7533)}; call(G.m_577, undefined, t117627, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t117625, NM(116), SITE(75990), t117626, uint32_t(2)); }); });
(void)({ const Value t117628 = P15_57203; ({ const Value t117629[] = {A3_57206, Value(0.5), TX(70), Value(0.9)}; invoke(t117628, NM(117), SITE(75991), t117629, uint32_t(4)); }); });
(void)({ const Value t117630 = P15_57203; ({ const Value t117631[] = {({ const Value t117632[] = {TX(7534)}; call(G.s_576, undefined, t117632, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117630, NM(135), SITE(75992), t117631, uint32_t(4)); }); });
Value L5_57207 = ({ const Value t117633[] = {TX(7535)}; call(G.m_577, undefined, t117633, uint32_t(1)); });
(void)({ const Value t117634 = P15_57203; ({ const Value t117635[] = {L5_57207}; invoke(t117634, NM(116), SITE(75993), t117635, uint32_t(1)); }); });
(void)({ const Value t117636 = P15_57203; ({ const Value t117637[] = {L5_57207, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117636, NM(127), SITE(75994), t117637, uint32_t(4)); }); });
(void)({ const Value t117638 = P15_57203; ({ const Value t117639[] = {TX(7536), Value(0.5), TX(123), Value(0.85)}; invoke(t117638, NM(128), SITE(75995), t117639, uint32_t(4)); }); });
(void)({ const Value t117640 = P15_57203; ({ const Value t117641[] = {({ const Value t117642[] = {TX(7537)}; call(G.s_576, undefined, t117642, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117640, NM(117), SITE(75996), t117641, uint32_t(4)); }); });
(void)({ const Value t117643 = P15_57203; ({ const Value t117644[] = {({ const Value t117645[] = {TX(7538)}; call(G.m_577, undefined, t117645, uint32_t(1)); }), TX(70)}; invoke(t117643, NM(116), SITE(75997), t117644, uint32_t(2)); }); });
(void)({ const Value t117646 = P15_57203; ({ const Value t117647[] = {TX(287), ({ const Value t117648[] = {TX(7539)}; call(G.m_577, undefined, t117648, uint32_t(1)); }), listed({Value(168.0), Value(26.0), Value(28.0)})}; invoke(t117646, NM(133), SITE(75998), t117647, uint32_t(3)); }); });
Value G22_57208 = ({ const Value t117649[] = {TX(7540)}; call(G.m_577, undefined, t117649, uint32_t(1)); });
(void)({ const Value t117650 = P15_57203; ({ const Value t117651[] = {G22_57208, TX(70)}; invoke(t117650, NM(116), SITE(75999), t117651, uint32_t(2)); }); });
(void)({ const Value t117652 = P15_57203; ({ const Value t117653[] = {G22_57208, Value(0.4), TX(123), Value(0.8)}; invoke(t117652, NM(117), SITE(76000), t117653, uint32_t(4)); }); });
{ double r4_57216 = 0.0;
for (; (r4_57216 < 4.0); (r4_57216 = (r4_57216 + 1.0))) {
{ double q2_57217 = 0.0;
for (; (q2_57217 < 18.0); (q2_57217 = (q2_57217 + 1.0))) {
{
double x_57218 = (q2_57217 * 4.4); double y_57219 = ({ double t117656 = (68.4 + (r4_57216 * 2.7)); (t117656 + (truthy(double(i32(q2_57217) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_57219 < (70.8 - (Jmax(0.0, (x_57218 - 40.0)) * 0.27))) || (x_57218 > (74.5 - (Jmax(0.0, (y_57219 - 70.0)) * 1.1)))) || (y_57219 > (77.4 - (Jmax(0.0, (x_57218 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t117657 = P15_57203; const Value t117658 = element(t117657, (truthy(x_57218) ? TX(7381) : TX(2562))); ({ const Value t117659[] = {glue({TX(89), Value((x_57218 - 1.6)), TX(1), Value((y_57219 + 1.35)), TX(69), Value((x_57218 + 1.6)), TX(1), Value((y_57219 + 1.35)), TX(69), Value((x_57218 + 2.8)), TX(1), Value(y_57219), TX(69), Value((x_57218 + 1.6)), TX(1), Value((y_57219 - 1.35)), TX(69), Value((x_57218 - 1.6)), TX(1), Value((y_57219 - 1.35)), TX(69), Value((x_57218 - 2.8)), TX(1), Value(y_57219), TX(91)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t117658, t117657, t117659, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t117660 = P15_57203; ({ const Value t117661[] = {({ const Value t117662[] = {TX(7541)}; call(G.s_576, undefined, t117662, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117660, NM(128), SITE(76001), t117661, uint32_t(4)); }); });
(void)({ const Value t117663 = P15_57203; ({ const Value t117664[] = {({ const Value t117665[] = {TX(7542)}; call(G.s_576, undefined, t117665, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t117663, NM(129), SITE(76002), t117664, uint32_t(2)); }); });
(void)({ const Value t117666 = P15_57203; ({ const Value t117667[] = {({ const Value t117668[] = {TX(7542)}; call(G.s_576, undefined, t117668, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t117666, NM(135), SITE(76003), t117667, uint32_t(4)); }); });
(void)({ const Value t117669 = P15_57203; ({ const Value t117670[] = {TX(144), ({ const Value t117671[] = {TX(7543)}; call(G.s_576, undefined, t117671, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t117669, NM(133), SITE(76004), t117670, uint32_t(3)); }); });
(void)({ const Value t117672 = P15_57203; ({ const Value t117673[] = {TX(143), ({ const Value t117674[] = {TX(7544)}; call(G.s_576, undefined, t117674, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t117672, NM(133), SITE(76005), t117673, uint32_t(3)); }); });
(void)({ const Value t117675 = P15_57203; ({ const Value t117676[] = {TX(60), ({ const Value t117677[] = {TX(7545)}; call(G.s_576, undefined, t117677, uint32_t(1)); }), listed({Value(206.0), Value(32.0), Value(34.0)})}; invoke(t117675, NM(133), SITE(76006), t117676, uint32_t(3)); }); });
(void)({ const Value t117678 = P15_57203; ({ const Value t117679[] = {({ const Value t117680[] = {TX(7545)}; call(G.s_576, undefined, t117680, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(6947), Value(0.35)}), listed({Value(0.5), TX(6947), Value(0.0)})})}; invoke(t117678, NM(135), SITE(76007), t117679, uint32_t(4)); }); });
(void)({ const Value t117681 = P15_57203; ({ const Value t117682[] = {({ const Value t117683[] = {TX(7546)}; call(G.s_576, undefined, t117683, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t117681, NM(135), SITE(76008), t117682, uint32_t(4)); }); });
(void)({ const Value t117684 = P15_57203; ({ const Value t117685[] = {({ const Value t117686[] = {TX(7547)}; call(G.s_576, undefined, t117686, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t117684, NM(135), SITE(76009), t117685, uint32_t(4)); }); });
(void)({ const Value t117687[] = {P15_57203, B14_57204, Value(55.0), Value(68.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t117687, uint32_t(6)); });
(void)({ const Value t117688 = P15_57203; ({ const Value t117689[] = {({ const Value t117690[] = {TX(7548)}; call(G.s_576, undefined, t117690, uint32_t(1)); }), Value(0.4), TX(113), Value(0.55)}; invoke(t117688, NM(117), SITE(76010), t117689, uint32_t(4)); }); });
(void)({ const Value t117691 = P15_57203; ({ const Value t117692[] = {({ const Value t117693[] = {TX(7549)}; call(G.s_576, undefined, t117693, uint32_t(1)); }), TX(6947)}; invoke(t117691, NM(129), SITE(76011), t117692, uint32_t(2)); }); });
(void)({ const Value t117694 = P15_57203; ({ const Value t117695[] = {({ const Value t117696[] = {TX(7549)}; call(G.s_576, undefined, t117696, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117694, NM(128), SITE(76012), t117695, uint32_t(4)); }); });
Value D11_57209 = ({ const Value t117697[] = {TX(7550)}; call(G.m_577, undefined, t117697, uint32_t(1)); });
(void)({ const Value t117698 = P15_57203; ({ const Value t117699[] = {D11_57209, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t117698, NM(116), SITE(76013), t117699, uint32_t(2)); }); });
(void)({ const Value t117700 = P15_57203; ({ const Value t117701[] = {D11_57209, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t117700, NM(127), SITE(76014), t117701, uint32_t(4)); }); });
(void)({ const Value t117702 = P15_57203; ({ const Value t117703[] = {({ const Value t117704[] = {TX(7551)}; call(G.s_576, undefined, t117704, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117702, NM(117), SITE(76015), t117703, uint32_t(4)); }); });
(void)({ const Value t117705 = P15_57203; ({ const Value t117706[] = {({ const Value t117707[] = {TX(7552)}; call(G.s_576, undefined, t117707, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117705, NM(128), SITE(76016), t117706, uint32_t(4)); }); });
(void)({ const Value t117708 = P15_57203; ({ const Value t117709[] = {({ const Value t117710[] = {TX(7553)}; call(G.m_577, undefined, t117710, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t117708, NM(116), SITE(76017), t117709, uint32_t(2)); }); });
(void)({ const Value t117711 = P15_57203; ({ const Value t117712[] = {({ const Value t117713[] = {TX(7554)}; call(G.m_577, undefined, t117713, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t117711, NM(127), SITE(76018), t117712, uint32_t(4)); }); });
(void)({ const Value t117714 = P15_57203; ({ const Value t117715[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t117714, NM(136), SITE(76019), t117715, uint32_t(4)); }); });
(void)({ const Value t117716 = P15_57203; ({ const Value t117717[] = {({ const Value t117718[] = {TX(7555)}; call(G.s_576, undefined, t117718, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t117716, NM(129), SITE(76020), t117717, uint32_t(2)); }); });
(void)({ const Value t117719 = P15_57203; ({ const Value t117720[] = {({ const Value t117721[] = {TX(7555)}; call(G.s_576, undefined, t117721, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t117719, NM(135), SITE(76021), t117720, uint32_t(4)); }); });
(void)({ const Value t117722 = P15_57203; ({ const Value t117723[] = {({ const Value t117724[] = {TX(7556)}; call(G.s_576, undefined, t117724, uint32_t(1)); }), TX(70)}; invoke(t117722, NM(129), SITE(76022), t117723, uint32_t(2)); }); });
(void)({ const Value t117725 = P15_57203; ({ const Value t117726[] = {({ const Value t117727[] = {TX(7557)}; call(G.s_576, undefined, t117727, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117725, NM(128), SITE(76023), t117726, uint32_t(4)); }); });
(void)({ const Value t117728 = P15_57203; ({ const Value t117729[] = {Value(74.4), Value(36.0), Value(4.9), Value(4.9)}; invoke(t117728, NM(153), SITE(76024), t117729, uint32_t(4)); }); });
(void)({ const Value t117730 = P15_57203; ({ const Value t117731[] = {Value(62.6), Value(36.8), Value(5.4), Value(5.4)}; invoke(t117730, NM(153), SITE(76025), t117731, uint32_t(4)); }); });
(void)({ const Value t117732 = P15_57203; ({ const Value t117733[] = {({ const Value t117734[] = {Value(74.4), Value(36.0), Value(4.5), Value(4.5)}; call(G.ring_579, undefined, t117734, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117732, NM(128), SITE(76026), t117733, uint32_t(4)); }); });
(void)({ const Value t117735 = P15_57203; ({ const Value t117736[] = {({ const Value t117737[] = {Value(62.6), Value(36.8), Value(5.0), Value(5.0)}; call(G.ring_579, undefined, t117737, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117735, NM(128), SITE(76027), t117736, uint32_t(4)); }); });
Value U2_57210 = ({ const Value t117738[] = {TX(7558)}; call(G.m_577, undefined, t117738, uint32_t(1)); });
(void)({ const Value t117739 = P15_57203; ({ const Value t117740[] = {U2_57210, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t117739, NM(116), SITE(76028), t117740, uint32_t(2)); }); });
(void)({ const Value t117741 = P15_57203; ({ const Value t117742[] = {U2_57210, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t117741, NM(127), SITE(76029), t117742, uint32_t(4)); }); });
for (Walk t117743(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t117743.next();) { const Value t117744 = listOf(t117743.now()); Value x_57220 = element(t117744, 0.0); Value y_57221 = element(t117744, 1.0);
{
(void)({ const Value t117745 = P15_57203; ({ const Value t117746[] = {glue({TX(89), x_57220, TX(1), y_57221, TX(7559)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t117745, NM(128), SITE(76030), t117746, uint32_t(4)); }); });
(void)({ const Value t117747 = P15_57203; ({ const Value t117748[] = {glue({TX(89), add(x_57220, Value(0.8)), TX(1), y_57221, TX(7559)}), Value(0.5), TX(70), Value(0.9)}; invoke(t117747, NM(128), SITE(76031), t117748, uint32_t(4)); }); });
(void)({ const Value t117749 = P15_57203; ({ const Value t117750[] = {glue({TX(89), Value((num(x_57220) - 0.7)), TX(1), y_57221, TX(7559)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117749, NM(128), SITE(76032), t117750, uint32_t(4)); }); });
}
}
for (Walk t117751(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t117751.next();) { const Value t117752 = listOf(t117751.now()); Value x_57222 = element(t117752, 0.0); Value y_57223 = element(t117752, 1.0);
(void)({ const Value t117753 = P15_57203; ({ const Value t117754[] = {({ const Value t117755[] = {x_57222, y_57223, Value(0.9)}; call(G.ring_579, undefined, t117755, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t117753, NM(128), SITE(76033), t117754, uint32_t(4)); }); });
}
return undefined;
}
// draw 17847
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57477 = c[0]; 
Value R6_57478 = ({ const Value t119784[] = {TX(7949)}; call(G.m_577, undefined, t119784, uint32_t(1)); });
(void)({ const Value t119785 = P15_57477; ({ const Value t119786[] = {R6_57478, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t119785, NM(117), SITE(76744), t119786, uint32_t(4)); }); });
(void)({ const Value t119787 = P15_57477; ({ const Value t119788[] = {({ const Value t119789[] = {TX(7950)}; call(G.s_576, undefined, t119789, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t119787, NM(128), SITE(76745), t119788, uint32_t(4)); }); });
(void)({ const Value t119790 = P15_57477; ({ const Value t119791[] = {({ const Value t119792[] = {TX(7951)}; call(G.s_576, undefined, t119792, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t119790, NM(128), SITE(76746), t119791, uint32_t(4)); }); });
(void)({ const Value t119793 = P15_57477; ({ const Value t119794[] = {TX(7952), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t119793, NM(128), SITE(76747), t119794, uint32_t(4)); }); });
Value F6_57479 = ({ const Value t119795[] = {TX(7953)}; call(G.m_577, undefined, t119795, uint32_t(1)); });
(void)({ const Value t119796 = P15_57477; ({ const Value t119797[] = {F6_57479, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119796, NM(116), SITE(76748), t119797, uint32_t(2)); }); });
(void)({ const Value t119798 = P15_57477; ({ const Value t119799[] = {F6_57479, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t119798, NM(127), SITE(76749), t119799, uint32_t(4)); }); });
(void)({ const Value t119800 = P15_57477; ({ const Value t119801[] = {F6_57479, Value(0.35), TX(70), Value(0.8)}; invoke(t119800, NM(117), SITE(76750), t119801, uint32_t(4)); }); });
for (Walk t119802(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t119802.next();) { const Value t119803 = listOf(t119802.now()); Value x_57482 = element(t119803, 0.0); Value w_57483 = element(t119803, 1.0);
{
(void)({ const Value t119804 = P15_57477; ({ const Value t119805[] = {({ const Value t119806[] = {x_57482, Value(11.7), w_57483, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t119806, uint32_t(5)); }), TX(70)}; invoke(t119804, NM(116), SITE(76751), t119805, uint32_t(2)); }); });
(void)({ const Value t119807 = P15_57477; ({ const Value t119808[] = {({ const Value t119809[] = {x_57482, Value(11.7), w_57483, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t119809, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t119807, NM(117), SITE(76752), t119808, uint32_t(4)); }); });
}
}
(void)({ const Value t119810 = P15_57477; ({ const Value t119811[] = {({ const Value t119812[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t119812, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t119810, NM(116), SITE(76753), t119811, uint32_t(2)); }); });
(void)({ const Value t119813 = P15_57477; ({ const Value t119814[] = {({ const Value t119815[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t119815, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119813, NM(117), SITE(76754), t119814, uint32_t(4)); }); });
(void)({ const Value t119816 = P15_57477; ({ const Value t119817[] = {({ const Value t119818[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t119818, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t119816, NM(116), SITE(76755), t119817, uint32_t(2)); }); });
(void)({ const Value t119819 = P15_57477; ({ const Value t119820[] = {({ const Value t119821[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t119821, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t119819, NM(117), SITE(76756), t119820, uint32_t(4)); }); });

(void)f8512((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_57477);
(void)f8512(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_57477);
(void)f8512((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_57477);
(void)f8512(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57477);
(void)f8512((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57477);
(void)f8512(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_57477);
(void)f8511((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57477);
(void)f8511((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_57477);
(void)f8511((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_57477);
(void)f8511(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_57477);
(void)f8511(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57477);
(void)f8511((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57477);
(void)f8511((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_57477);
(void)f8511(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_57477);
(void)f8511(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_57477);
(void)f8512((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57477);
(void)f8512(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57477);
(void)f8511(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_57477);
return undefined;
}
// function 20018
Value w8603(const Call& c) { (void)c;   const Value at19_57864 = c.fn->held_()[0];  Value q2_57872 = c[0]; 
return ({ const Value t121316 = (truthy(get(q2_57872, NM(270), SITE(77397))) ? ({ const Value t121314 = get(q2_57872, NM(268), SITE(77394)); ({ const Value t121315[] = {Value(0.0), Value(4.0)}; invoke(t121314, NM(74), SITE(77395), t121315, uint32_t(2)); }); }) : get(q2_57872, NM(268), SITE(77396))); ({ const Value t121317[] = {Value(function(w8604, "", 1, {at19_57864}, 2))}; invoke(t121316, NM(16), SITE(77398), t121317, uint32_t(1)); }); });
}
// kitOf2 23763
Value w8632(const Call& c) { (void)c;     Value L5_57963 = c[0]; Value ax2_57964 = c[1]; 
return ({ const Value t121534 = L5_57963; !truthy(t121534) ? t121534 : ({ const Value t121532 = ({ const Value t121530 = Value(array()); ({ const Value t121531[] = {L5_57963}; invoke(t121530, NM(358), SITE(77488), t121531, uint32_t(1)); }); }); ({ const Value t121533[] = {Value(function(w8633, "", 1, {ax2_57964}, 2))}; invoke(t121532, NM(16), SITE(77489), t121533, uint32_t(1)); }); }); });
}
// function 23960
Value w8650(const Call& c) { Globals& G = *now_; (void)c;     Value d_58027 = c[0]; Value i_58028 = c[1]; 
return made(SHAPE(1452), {i_58028, Value((num(get(d_58027, NM(85), SITE(77532))) / 100.0)), Value((num(get(d_58027, NM(227), SITE(77533))) / 100.0)), Value((num(get(d_58027, NM(435), SITE(77534))) / 100.0)), Value((num(element(get(d_58027, NM(225), SITE(77535)), 0.0)) / 100.0)), Value((num(element(get(d_58027, NM(225), SITE(77536)), 1.0)) / 100.0)), ({ const Value t121634 = get(d_58027, NM(236), SITE(77537)); ({ const Value t121635[] = {Value(function(w8651, "", 1, {}, 2))}; invoke(t121634, NM(16), SITE(77538), t121635, uint32_t(1)); }); }), ({ const Value t121636 = get(d_58027, NM(313), SITE(77539)); ({ const Value t121637[] = {Value(function(w8652, "", 1, {}, 2))}; invoke(t121636, NM(16), SITE(77540), t121637, uint32_t(1)); }); }), made(SHAPE(33), {Value((num(element(get(d_58027, NM(133), SITE(77541)), 0.0)) / 100.0)), Value((num(element(get(d_58027, NM(133), SITE(77542)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58027, NM(148), SITE(77543)), 0.0)) / 100.0)), Value((num(element(get(d_58027, NM(148), SITE(77544)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58027, NM(1929), SITE(77545)), 0.0)) / 100.0)), Value((num(element(get(d_58027, NM(1929), SITE(77546)), 1.0)) / 100.0))}), (truthy(get(d_58027, NM(411), SITE(77551))) ? made(SHAPE(1453), {Value((num(element(get(d_58027, NM(411), SITE(77547)), 0.0)) / 100.0)), Value((num(element(get(d_58027, NM(411), SITE(77548)), 1.0)) / 100.0)), Value((num(element(get(d_58027, NM(411), SITE(77549)), 2.0)) / 100.0)), element(get(d_58027, NM(411), SITE(77550)), 3.0)}) : null), ({ const Value t121638 = get(d_58027, NM(244), SITE(77552)); truthy(t121638) ? t121638 : Value(0.0); }), Value((truthy(get(d_58027, NM(244), SITE(77559))) ? (({ double t121642 = ({ Value t121639 = element(get(d_58027, NM(225), SITE(77553)), 1.0); (num(t121639) * std::cos(num(get(d_58027, NM(244), SITE(77554))))); }); (t121642 - ({ double t121641 = ({ Value t121640 = element(get(d_58027, NM(411), SITE(77555)), 1.0); (num(t121640) - num(element(element(get(d_58027, NM(236), SITE(77556)), 0.0), 1.0))); }); (t121641 * std::sin(num(get(d_58027, NM(244), SITE(77557))))); })); }) / 100.0) : (num(element(get(d_58027, NM(225), SITE(77558)), 1.0)) / 100.0))), Value((num(({ const Value t121643 = global(NM(14), SITE(77560)); ({ Arr* t121644 = array(2); t121644->push(element(get(d_58027, NM(225), SITE(77561)), 0.0)); spread(t121644, (truthy(get(d_58027, NM(244), SITE(77565))) ? ({ const Value t121648 = ({ Arr* t121645 = array(1); spread(t121645, ({ const Value t121646 = get(d_58027, NM(143), SITE(77562)); ({ const Value t121647[] = {regex(TX(4860), "g")}; invoke(t121646, NM(2489), SITE(77563), t121647, uint32_t(1)); }); })); Value{t121645}; }); ({ const Value t121649[] = {Value(function(w8653, "", 1, {d_58027}, 2))}; invoke(t121648, NM(16), SITE(77564), t121649, uint32_t(1)); }); }) : Value(array()))); const Value t121644r = invoke(t121643, NM(134), SITE(77566), t121644->a, uint32_t(t121644->n)); keep(t121644); t121644r; }); })) / 100.0)), Value(!!truthy(get(d_58027, NM(310), SITE(77567)))), (truthy(get(d_58027, NM(311), SITE(77570))) ? f185(({ Obj* t121650 = object(2); copyInto(t121650, get(d_58027, NM(311), SITE(77568))); t121650->put(NM(256), Value((num(({ const Value t121651 = element(get(d_58027, NM(310), SITE(77569)), 2.0); truthy(t121651) ? t121651 : Value(0.0); })) * (-57.3)))); Value{t121650}; })) : null), G.HELM_700, (truthy(get(d_58027, NM(310), SITE(77572))) ? ({ const Value t121652 = get(d_58027, NM(297), SITE(77571)); truthy(t121652) ? t121652 : G.HELM_700; }) : null), Value(!!truthy(get(d_58027, NM(311), SITE(77573)))), Value(equal(({ Value t121654; t121654 = ({ const Value t121655 = get(d_58027, NM(310), SITE(77574)); if (t121655.none()) goto L121653; element(t121655, 3.0); }); L121653: t121654; }), TX(8171))), Value(equal(({ Value t121657; t121657 = ({ const Value t121658 = get(d_58027, NM(310), SITE(77575)); if (t121658.none()) goto L121656; element(t121658, 3.0); }); L121656: t121657; }), TX(265))), Value(!!truthy(get(d_58027, NM(378), SITE(77576)))), (truthy(get(d_58027, NM(362), SITE(77578))) ? f185(get(d_58027, NM(362), SITE(77577))) : null), (truthy(get(d_58027, NM(378), SITE(77579))) ? ({ const Value t121659[] = {d_58027}; call(G.headOf_707, undefined, t121659, uint32_t(1)); }) : null), Value(({ double t121661 = (num(get(d_58027, NM(227), SITE(77580))) / 100.0); Jmax(t121661, num((truthy(get(d_58027, NM(310), SITE(77581))) ? add(element(({ const Value t121660[] = {d_58027}; call(G.headOf_707, undefined, t121660, uint32_t(1)); }), 1.0), Value(0.15)) : Value(0.0)))); })), (truthy(get(d_58027, NM(310), SITE(77582))) ? ({ const Value t121662[] = {d_58027}; call(G.headOf_707, undefined, t121662, uint32_t(1)); }) : null), get(d_58027, NM(228), SITE(77583)), made(SHAPE(33), {Value((num(element(element(G.SEAT_686, i_58028), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58028), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_686, i_58028), 2.0), null) ? null : made(SHAPE(1454), {Value((num(element(element(G.SEAT_686, i_58028), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58028), 3.0)) / 100.0))}))});
}
// slats2 28297
Value w8856(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58848 = c[0]; Value x_58849 = c[1]; Value y_58850 = c[2]; Value w_58851 = c[3]; Value h4_58852 = c[4]; Value t126665 = c[5]; if (t126665.undef()) t126665 = Value(4.0); Value n3_58853 = t126665; Value t126666 = c[6]; if (t126666.undef()) t126666 = TX(119); Value rim4_58854 = t126666; 
Value b_58855 = ({ const Value t126667[] = {x_58849, y_58850, w_58851, h4_58852, Value(1.0)}; call(G.box5_806, undefined, t126667, uint32_t(5)); });
(void)({ const Value t126668 = P15_58848; ({ const Value t126669[] = {b_58855, TX(70)}; invoke(t126668, NM(116), SITE(79316), t126669, uint32_t(2)); }); });
{ double i_58856 = 1.0;
for (; less(Value(i_58856), n3_58853, 2); (i_58856 = (i_58856 + 1.0))) {
(void)({ const Value t126671 = P15_58848; ({ const Value t126672[] = {glue({TX(89), Value(((num(x_58849) - (num(w_58851) / 2.0)) + 1.0)), TX(1), Value(({ double t126674 = (num(y_58850) - (num(h4_58852) / 2.0)); (t126674 + ({ double t126673 = (i_58856 * num(h4_58852)); (t126673 / num(add(n3_58853, Value(1.0)))); })); })), TX(2725), Value((num(w_58851) - 2.0))}), Value(0.5), TX(129), Value(0.5)}; invoke(t126671, NM(117), SITE(79317), t126672, uint32_t(4)); }); });
} }
(void)({ const Value t126675 = P15_58848; ({ const Value t126676[] = {glue({TX(89), x_58849, TX(1), Value(((num(y_58850) - (num(h4_58852) / 2.0)) + 1.0)), TX(2726), Value((num(h4_58852) - 2.0))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126675, NM(117), SITE(79318), t126676, uint32_t(4)); }); });
(void)({ const Value t126677 = P15_58848; ({ const Value t126678[] = {b_58855, Value(0.6), rim4_58854, Value(0.9)}; invoke(t126677, NM(117), SITE(79319), t126678, uint32_t(4)); }); });
return undefined;
}
// v 28416
Value f8861(double x_58875, double y_58876, double w_58877, double h4_58878, Value P15_58873) { Globals& G = *now_; 
(void)({ const Value t126892 = P15_58873; ({ const Value t126893[] = {({ const Value t126894[] = {Value(x_58875), Value(y_58876), Value(w_58877), Value(h4_58878), Value(1.0)}; call(G.box5_806, undefined, t126894, uint32_t(5)); }), TX(70)}; invoke(t126892, NM(116), SITE(79407), t126893, uint32_t(2)); }); });
{ double i_58879 = 1.0;
for (; (i_58879 < 5.0); (i_58879 = (i_58879 + 1.0))) {
(void)({ const Value t126896 = P15_58873; ({ const Value t126897[] = {glue({TX(89), Value(((x_58875 - (w_58877 / 2.0)) + 1.0)), TX(1), Value(((y_58876 - (h4_58878 / 2.0)) + ((i_58879 * h4_58878) / 5.0))), TX(69), Value(((x_58875 + (w_58877 / 2.0)) - 1.0)), TX(1), Value(((y_58876 - (h4_58878 / 2.0)) + ((i_58879 * h4_58878) / 5.0)))}), Value(0.5), TX(129), Value(0.55)}; invoke(t126896, NM(117), SITE(79408), t126897, uint32_t(4)); }); });
} }
(void)({ const Value t126898 = P15_58873; ({ const Value t126899[] = {glue({TX(89), Value(x_58875), TX(1), Value(((y_58876 - (h4_58878 / 2.0)) + 1.0)), TX(2726), Value((h4_58878 - 2.0))}), Value(0.5), TX(129), Value(0.6)}; invoke(t126898, NM(117), SITE(79409), t126899, uint32_t(4)); }); });
return undefined;
}
// mirror2 29840
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59269 = c[0]; Value x_59270 = c[1]; Value y_59271 = c[2]; Value t129258 = c[3]; if (t129258.undef()) t129258 = Value(25.0); Value w_59272 = t129258; Value t129259 = c[4]; if (t129259.undef()) t129259 = Value(6.4); Value h4_59273 = t129259; 
(void)(y_59271 = add(y_59271, Value(7.0)));
(void)({ const Value t129260 = P15_59269; ({ const Value t129261[] = {({ const Value t129262[] = {x_59270, y_59271, w_59272, h4_59273, Value(2.4)}; call(G.rr_837, undefined, t129262, uint32_t(5)); }), TX(70)}; invoke(t129260, NM(116), SITE(80362), t129261, uint32_t(2)); }); });
(void)({ const Value t129263 = P15_59269; ({ const Value t129264[] = {({ const Value t129265[] = {add(x_59270, Value(1.0)), add(y_59271, Value(1.0)), Value((num(w_59272) - 2.0)), Value((num(h4_59273) - 2.0)), Value(1.8)}; call(G.rr_837, undefined, t129265, uint32_t(5)); }), y_59271, add(y_59271, h4_59273), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t129263, NM(127), SITE(80363), t129264, uint32_t(4)); }); });
(void)({ const Value t129266 = P15_59269; ({ const Value t129267[] = {glue({TX(89), Value((num(add(x_59270, Value((num(w_59272) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_59271, h4_59273)) - 0.5)), TX(9540)}), TX(70)}; invoke(t129266, NM(116), SITE(80364), t129267, uint32_t(2)); }); });
return undefined;
}
// rear 30121
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59320 = c[0]; 
(void)({ const Value t129738 = P15_59320; ({ const Value t129739[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t129738, NM(150), SITE(80542), t129739, uint32_t(3)); }); });
(void)({ const Value t129740[] = {P15_59320, ({ const Value t129741[] = {G.S25_855}; call(G.hull2_835, undefined, t129741, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t129740, uint32_t(5)); });
(void)({ const Value t129742[] = {P15_59320, ({ const Value t129743[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull2_835, undefined, t129743, uint32_t(1)); }), ({ const Value t129744[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129744, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane4_840, undefined, t129742, uint32_t(5)); });
(void)({ const Value t129745 = P15_59320; ({ const Value t129746[] = {TX(9650), TX(70)}; invoke(t129745, NM(116), SITE(80543), t129746, uint32_t(2)); }); });
(void)({ const Value t129747 = P15_59320; ({ const Value t129748[] = {TX(9651), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t129747, NM(117), SITE(80544), t129748, uint32_t(4)); }); });
Value lidd_59321 = ({ const Value t129749[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t129749, uint32_t(1)); });
(void)({ const Value t129750 = P15_59320; ({ const Value t129751[] = {({ const Value t129752[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t129752, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t129750, NM(127), SITE(80545), t129751, uint32_t(4)); }); });
(void)({ const Value t129753 = P15_59320; ({ const Value t129754[] = {TX(9652), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t129753, NM(127), SITE(80546), t129754, uint32_t(4)); }); });
(void)({ const Value t129755 = P15_59320; ({ const Value t129756[] = {TX(9653), Value(0.4), TX(123), Value(0.4)}; invoke(t129755, NM(117), SITE(80547), t129756, uint32_t(4)); }); });
(void)({ const Value t129757 = P15_59320; ({ const Value t129758[] = {TX(287), ({ const Value t129759[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_837, undefined, t129759, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t129757, NM(133), SITE(80548), t129758, uint32_t(3)); }); });
(void)({ const Value t129760 = P15_59320; ({ const Value t129761[] = {lidd_59321, Value(0.55), TX(123), Value(0.85)}; invoke(t129760, NM(117), SITE(80549), t129761, uint32_t(4)); }); });
(void)({ const Value t129762 = P15_59320; ({ const Value t129763[] = {TX(9654), Value(0.55), TX(123), Value(0.8)}; invoke(t129762, NM(128), SITE(80550), t129763, uint32_t(4)); }); });
(void)({ const Value t129764 = P15_59320; ({ const Value t129765[] = {({ const Value t129766[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_838, undefined, t129766, uint32_t(3)); }), TX(70)}; invoke(t129764, NM(116), SITE(80551), t129765, uint32_t(2)); }); });
(void)({ const Value t129767 = P15_59320; ({ const Value t129768[] = {({ const Value t129769[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_838, undefined, t129769, uint32_t(3)); }), TX(116)}; invoke(t129767, NM(116), SITE(80552), t129768, uint32_t(2)); }); });
(void)({ const Value t129770 = P15_59320; ({ const Value t129771[] = {({ const Value t129772[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_838, undefined, t129772, uint32_t(3)); }), TX(70)}; invoke(t129770, NM(129), SITE(80553), t129771, uint32_t(2)); }); });
(void)({ const Value t129773 = P15_59320; ({ const Value t129774[] = {TX(60), ({ const Value t129775[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t129775, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t129773, NM(133), SITE(80554), t129774, uint32_t(3)); }); });
(void)({ const Value t129776 = P15_59320; ({ const Value t129777[] = {({ const Value t129778[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_838, undefined, t129778, uint32_t(3)); }), TX(70)}; invoke(t129776, NM(129), SITE(80555), t129777, uint32_t(2)); }); });
(void)({ const Value t129779 = P15_59320; ({ const Value t129780[] = {TX(279), ({ const Value t129781[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t129781, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t129779, NM(133), SITE(80556), t129780, uint32_t(3)); }); });
if (!truthy(({ const Value t129782[] = {P15_59320, TX(279)}; call(G.on_841, undefined, t129782, uint32_t(2)); }))) {
{
(void)({ const Value t129783 = P15_59320; ({ const Value t129784[] = {({ const Value t129785[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t129785, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t129783, NM(135), SITE(80557), t129784, uint32_t(4)); }); });
(void)({ const Value t129786 = P15_59320; ({ const Value t129787[] = {({ const Value t129788[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_838, undefined, t129788, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t129786, NM(129), SITE(80558), t129787, uint32_t(2)); }); });
(void)({ const Value t129789 = P15_59320; ({ const Value t129790[] = {({ const Value t129791[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_838, undefined, t129791, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t129789, NM(128), SITE(80559), t129790, uint32_t(4)); }); });
(void)({ const Value t129792 = P15_59320; ({ const Value t129793[] = {({ const Value t129794[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t129794, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t129792, NM(135), SITE(80560), t129793, uint32_t(4)); }); });
}
}
(void)({ const Value t129795 = P15_59320; ({ const Value t129796[] = {({ const Value t129797[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_838, undefined, t129797, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t129795, NM(129), SITE(80561), t129796, uint32_t(2)); }); });
(void)({ const Value t129798 = P15_59320; ({ const Value t129799[] = {TX(143), ({ const Value t129800[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_838, undefined, t129800, uint32_t(3)); })}; invoke(t129798, NM(133), SITE(80562), t129799, uint32_t(2)); }); });
(void)({ const Value t129801 = P15_59320; ({ const Value t129802[] = {TX(9655), TX(92), Value(0.35)}; invoke(t129801, NM(129), SITE(80563), t129802, uint32_t(3)); }); });
(void)({ const Value t129803 = P15_59320; ({ const Value t129804[] = {TX(9656), TX(92), Value(0.3)}; invoke(t129803, NM(129), SITE(80564), t129804, uint32_t(3)); }); });
(void)({ const Value t129805 = P15_59320; ({ const Value t129806[] = {({ const Value t129807[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull2_835, undefined, t129807, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.3), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129805, NM(127), SITE(80565), t129806, uint32_t(4)); }); });
(void)({ const Value t129808 = P15_59320; ({ const Value t129809[] = {({ const Value t129810[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull2_835, undefined, t129810, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t129808, NM(127), SITE(80566), t129809, uint32_t(4)); }); });
(void)({ const Value t129811 = P15_59320; ({ const Value t129812[] = {TX(9657), Value(0.4), TX(123), Value(0.45)}; invoke(t129811, NM(117), SITE(80567), t129812, uint32_t(4)); }); });
(void)({ const Value t129813 = P15_59320; ({ const Value t129814[] = {TX(9658), TX(70)}; invoke(t129813, NM(116), SITE(80568), t129814, uint32_t(2)); }); });
(void)({ const Value t129815[] = {P15_59320, TX(144), ({ const Value t129816[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129816, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one2_844, undefined, t129815, uint32_t(4)); });
(void)({ const Value t129817 = P15_59320; ({ const Value t129818[] = {({ const Value t129819[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129819, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t129817, NM(116), SITE(80569), t129818, uint32_t(2)); }); });
(void)({ const Value t129820 = P15_59320; ({ const Value t129821[] = {({ const Value t129822[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t129822, uint32_t(5)); }), Value(0.35), TX(70), Value(0.55)}; invoke(t129820, NM(117), SITE(80570), t129821, uint32_t(4)); }); });
{ double x_59323 = 23.0;
for (; (x_59323 < 36.0); (void)(x_59323 = (x_59323 + 1.9))) {
(void)({ const Value t129824 = P15_59320; ({ const Value t129825[] = {glue({TX(89), Value(x_59323), TX(9659), Value(x_59323), TX(9660)}), Value(0.2), TX(70), Value(0.3)}; invoke(t129824, NM(128), SITE(80571), t129825, uint32_t(4)); }); });
} }
for (Walk t129826(listed({Value(44.7), Value(46.4), Value(48.1)})); t129826.next();) { Value y_59324 = t129826.now();
(void)({ const Value t129827 = P15_59320; ({ const Value t129828[] = {glue({TX(9661), y_59324, TX(9662), y_59324}), Value(0.2), TX(70), Value(0.3)}; invoke(t129827, NM(128), SITE(80572), t129828, uint32_t(4)); }); });
}
(void)({ const Value t129829 = P15_59320; ({ const Value t129830[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t129829, NM(136), SITE(80573), t129830, uint32_t(4)); }); });
Value du_59322 = TX(9663);
(void)({ const Value t129831 = P15_59320; ({ const Value t129832[] = {TX(9664), TX(70)}; invoke(t129831, NM(116), SITE(80574), t129832, uint32_t(2)); }); });
(void)({ const Value t129833 = P15_59320; ({ const Value t129834[] = {du_59322, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129833, NM(116), SITE(80575), t129834, uint32_t(2)); }); });
(void)({ const Value t129835 = P15_59320; ({ const Value t129836[] = {du_59322, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(0.35), TX(70), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t129835, NM(127), SITE(80576), t129836, uint32_t(4)); }); });
(void)({ const Value t129837 = P15_59320; ({ const Value t129838[] = {TX(9665), TX(70)}; invoke(t129837, NM(116), SITE(80577), t129838, uint32_t(2)); }); });
(void)({ const Value t129839 = P15_59320; ({ const Value t129840[] = {TX(9666), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t129839, NM(129), SITE(80578), t129840, uint32_t(2)); }); });
(void)({ const Value t129841 = P15_59320; ({ const Value t129842[] = {TX(9667), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t129841, NM(128), SITE(80579), t129842, uint32_t(4)); }); });
(void)({ const Value t129843 = P15_59320; ({ const Value t129844[] = {TX(9668), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t129843, NM(116), SITE(80580), t129844, uint32_t(2)); }); });
(void)({ const Value t129845 = P15_59320; ({ const Value t129846[] = {TX(9669), TX(120)}; invoke(t129845, NM(129), SITE(80581), t129846, uint32_t(2)); }); });
(void)({ const Value t129847 = P15_59320; ({ const Value t129848[] = {TX(9669), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t129847, NM(135), SITE(80582), t129848, uint32_t(4)); }); });
(void)({ const Value t129849 = P15_59320; ({ const Value t129850[] = {TX(9670), Value(0.5), TX(123), Value(0.8)}; invoke(t129849, NM(128), SITE(80583), t129850, uint32_t(4)); }); });
(void)({ const Value t129851 = P15_59320; ({ const Value t129852[] = {TX(9671), TX(70)}; invoke(t129851, NM(116), SITE(80584), t129852, uint32_t(2)); }); });
for (Walk t129853(listed({Value((-48.0)), Value((-38.4))})); t129853.next();) { Value x_59325 = t129853.now();
{
(void)({ const Value t129854 = P15_59320; ({ const Value t129855[] = {x_59325, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t129854, NM(153), SITE(80585), t129855, uint32_t(5)); }); });
(void)({ const Value t129856 = P15_59320; ({ const Value t129857[] = {({ const Value t129858[] = {x_59325, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_838, undefined, t129858, uint32_t(4)); }), Value(0.6), TX(116), Value(0.7)}; invoke(t129856, NM(117), SITE(80586), t129857, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_59320, NM(171), SITE(80587)), NM(1185), SITE(80588)))) {
{
(void)({ const Value t129859 = P15_59320; ({ const Value t129860[] = {TX(9672), TX(120)}; invoke(t129859, NM(129), SITE(80589), t129860, uint32_t(2)); }); });
(void)({ const Value t129861 = P15_59320; ({ const Value t129862[] = {TX(9672), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.8), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t129861, NM(135), SITE(80590), t129862, uint32_t(4)); }); });
(void)({ const Value t129863 = P15_59320; ({ const Value t129864[] = {TX(9673), Value(0.4), TX(123), Value(0.7)}; invoke(t129863, NM(128), SITE(80591), t129864, uint32_t(4)); }); });
(void)({ const Value t129865 = P15_59320; ({ const Value t129866[] = {TX(9674), TX(281)}; invoke(t129865, NM(116), SITE(80592), t129866, uint32_t(2)); }); });
(void)({ const Value t129867 = P15_59320; ({ const Value t129868[] = {TX(9675), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(120), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t129867, NM(127), SITE(80593), t129868, uint32_t(4)); }); });
(void)({ const Value t129869 = P15_59320; ({ const Value t129870[] = {TX(9676), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t129869, NM(127), SITE(80594), t129870, uint32_t(4)); }); });
(void)({ const Value t129871 = P15_59320; ({ const Value t129872[] = {TX(9677), Value(0.4), TX(123), Value(0.8)}; invoke(t129871, NM(117), SITE(80595), t129872, uint32_t(4)); }); });
Value pl_59326 = TX(9678);
(void)({ const Value t129873 = P15_59320; ({ const Value t129874[] = {pl_59326, TX(120)}; invoke(t129873, NM(129), SITE(80596), t129874, uint32_t(2)); }); });
(void)({ const Value t129875 = P15_59320; ({ const Value t129876[] = {pl_59326, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129875, NM(135), SITE(80597), t129876, uint32_t(4)); }); });
(void)({ const Value t129877 = P15_59320; ({ const Value t129878[] = {pl_59326, Value(0.4), TX(123), Value(0.7)}; invoke(t129877, NM(128), SITE(80598), t129878, uint32_t(4)); }); });
}
}
return undefined;
}
// sp 30443
Value f8954(Value a2_59371, Value w_59372, Value P15_59369) { 
double q2_59373 = ((num(a2_59371) * M_PI) / 180.0); double c2_59374 = std::cos(q2_59373); double s2_59375 = std::sin(q2_59373); Value d_59377 = glue({TX(89), f8955(4.0, 2.4, c2_59374, s2_59375), TX(69), f8955(15.0, 1.5, c2_59374, s2_59375), TX(90), f8955(18.0, 1.6, c2_59374, s2_59375), TX(67), f8955(19.4, 3.8, c2_59374, s2_59375), TX(69), f8955(19.4, (-3.8), c2_59374, s2_59375), TX(90), f8955(18.0, (-1.6), c2_59374, s2_59375), TX(67), f8955(15.0, (-1.5), c2_59374, s2_59375), TX(69), f8955(4.0, (-2.4), c2_59374, s2_59375), TX(91)});
(void)({ const Value t130363 = P15_59369; ({ const Value t130364[] = {d_59377, TX(128)}; invoke(t130363, NM(116), SITE(80777), t130364, uint32_t(2)); }); });
(void)({ const Value t130365 = P15_59369; ({ const Value t130366[] = {d_59377, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t130365, NM(127), SITE(80778), t130366, uint32_t(4)); }); });
(void)({ const Value t130367 = P15_59369; ({ const Value t130368[] = {d_59377, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t130367, NM(117), SITE(80779), t130368, uint32_t(4)); }); });
(void)({ const Value t130369 = P15_59369; ({ const Value t130370[] = {glue({TX(89), f8955(5.0, 0.0, c2_59374, s2_59375), TX(69), f8955(16.0, 0.0, c2_59374, s2_59375)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t130369, NM(117), SITE(80780), t130370, uint32_t(4)); }); });
return undefined;
}
// rear 30778
Value w8968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59451 = c[0]; 
Value roof6_59452 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t130899 = P15_59451; ({ const Value t130900[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t130899, NM(150), SITE(80986), t130900, uint32_t(3)); }); });
(void)({ const Value t130901 = P15_59451; ({ const Value t130902[] = {TX(9873), TX(70)}; invoke(t130901, NM(116), SITE(80987), t130902, uint32_t(2)); }); });
(void)({ const Value t130903[] = {P15_59451, ({ const Value t130904[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t130904, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1470), {Value(0.5), Value(0.3)})}; call(G.shell2_839, undefined, t130903, uint32_t(5)); });
Value w_59453 = TX(9874);
(void)({ const Value t130905 = P15_59451; ({ const Value t130906[] = {w_59453, TX(120)}; invoke(t130905, NM(129), SITE(80988), t130906, uint32_t(2)); }); });
(void)({ const Value t130907[] = {P15_59451, w_59453, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.2)}), listed({Value(0.45), TX(113), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; call(G.side3_843, undefined, t130907, uint32_t(5)); });
(void)({ const Value t130908 = P15_59451; ({ const Value t130909[] = {w_59453, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130908, NM(135), SITE(80989), t130909, uint32_t(4)); }); });
(void)({ const Value t130910 = P15_59451; ({ const Value t130911[] = {w_59453, Value(0.5), TX(123), Value(0.7)}; invoke(t130910, NM(128), SITE(80990), t130911, uint32_t(4)); }); });
(void)({ const Value t130912 = P15_59451; ({ const Value t130913[] = {TX(9875), Value(0.4), TX(113), Value(0.5)}; invoke(t130912, NM(128), SITE(80991), t130913, uint32_t(4)); }); });
(void)({ const Value t130914 = P15_59451; ({ const Value t130915[] = {({ const Value t130916[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_838, undefined, t130916, uint32_t(4)); }), TX(70), Value(0.6)}; invoke(t130914, NM(116), SITE(80992), t130915, uint32_t(3)); }); });
(void)({ const Value t130917 = P15_59451; ({ const Value t130918[] = {({ const Value t130919[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t130919, uint32_t(4)); }), TX(116)}; invoke(t130917, NM(116), SITE(80993), t130918, uint32_t(2)); }); });
(void)({ const Value t130920 = P15_59451; ({ const Value t130921[] = {({ const Value t130922[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t130922, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130920, NM(127), SITE(80994), t130921, uint32_t(4)); }); });
Value c2_59454 = ({ const Value t130923[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull2_835, undefined, t130923, uint32_t(1)); });
(void)({ const Value t130924 = P15_59451; ({ const Value t130925[] = {c2_59454, roof6_59452}; invoke(t130924, NM(116), SITE(80995), t130925, uint32_t(2)); }); });
(void)({ const Value t130926 = P15_59451; ({ const Value t130927[] = {c2_59454, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.14), TX(70), Value(0.0)}), listed({Value(0.86), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t130926, NM(131), SITE(80996), t130927, uint32_t(4)); }); });
(void)({ const Value t130928 = P15_59451; ({ const Value t130929[] = {c2_59454, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t130928, NM(127), SITE(80997), t130929, uint32_t(4)); }); });
(void)({ const Value t130930 = P15_59451; ({ const Value t130931[] = {c2_59454, Value(0.5), TX(70), Value(0.8)}; invoke(t130930, NM(117), SITE(80998), t130931, uint32_t(4)); }); });
(void)({ const Value t130932 = P15_59451; ({ const Value t130933[] = {TX(9876), Value(0.4), TX(70), Value(0.5)}; invoke(t130932, NM(117), SITE(80999), t130933, uint32_t(4)); }); });
(void)({ const Value t130934 = P15_59451; ({ const Value t130935[] = {({ const Value t130936[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_838, undefined, t130936, uint32_t(3)); }), TX(152)}; invoke(t130934, NM(129), SITE(81000), t130935, uint32_t(2)); }); });
(void)({ const Value t130937 = P15_59451; ({ const Value t130938[] = {({ const Value t130939[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_838, undefined, t130939, uint32_t(3)); }), TX(152)}; invoke(t130937, NM(129), SITE(81001), t130938, uint32_t(2)); }); });
Value g_59455 = ({ const Value t130940[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull2_835, undefined, t130940, uint32_t(1)); });
(void)({ const Value t130941 = P15_59451; ({ const Value t130942[] = {g_59455, TX(70)}; invoke(t130941, NM(116), SITE(81002), t130942, uint32_t(2)); }); });
(void)({ const Value t130943 = P15_59451; ({ const Value t130944[] = {g_59455, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t130943, NM(127), SITE(81003), t130944, uint32_t(4)); }); });
(void)({ const Value t130945 = P15_59451; ({ const Value t130946[] = {g_59455, Value(1.5), TX(70), Value(1.0)}; invoke(t130945, NM(117), SITE(81004), t130946, uint32_t(4)); }); });
(void)({ const Value t130947 = P15_59451; ({ const Value t130948[] = {g_59455, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t130947, NM(117), SITE(81005), t130948, uint32_t(4)); }); });
Value l_59456 = TX(9877);
(void)({ const Value t130949 = P15_59451; ({ const Value t130950[] = {l_59456, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130949, NM(127), SITE(81006), t130950, uint32_t(4)); }); });
(void)({ const Value t130951 = P15_59451; ({ const Value t130952[] = {l_59456, Value(0.55), TX(123), Value(0.8)}; invoke(t130951, NM(117), SITE(81007), t130952, uint32_t(4)); }); });
(void)({ const Value t130953 = P15_59451; ({ const Value t130954[] = {TX(9878), TX(116)}; invoke(t130953, NM(116), SITE(81008), t130954, uint32_t(2)); }); });
(void)({ const Value t130955 = P15_59451; ({ const Value t130956[] = {TX(9878), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130955, NM(127), SITE(81009), t130956, uint32_t(4)); }); });
(void)({ const Value t130957 = P15_59451; ({ const Value t130958[] = {TX(9879), Value(0.4), TX(70), Value(0.8)}; invoke(t130957, NM(117), SITE(81010), t130958, uint32_t(4)); }); });
for (Walk t130959(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t130959.next();) { Value x_59459 = t130959.now();
{
(void)({ const Value t130960 = P15_59451; ({ const Value t130961[] = {glue({TX(89), Value((num(x_59459) - 0.8)), TX(9880), Value((num(x_59459) - 0.8)), TX(1), Value((truthy(x_59459) ? 65.0 : 74.0))}), Value(0.5), TX(113), Value(0.6)}; invoke(t130960, NM(117), SITE(81011), t130961, uint32_t(4)); }); });
(void)({ const Value t130962 = P15_59451; ({ const Value t130963[] = {glue({TX(89), add(x_59459, Value(0.8)), TX(9880), add(x_59459, Value(0.8)), TX(1), Value((truthy(x_59459) ? 65.0 : 74.0))}), Value(0.5), TX(1971), Value(0.6)}; invoke(t130962, NM(117), SITE(81012), t130963, uint32_t(4)); }); });
}
}
(void)({ const Value t130964 = P15_59451; ({ const Value t130965[] = {({ const Value t130966[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_838, undefined, t130966, uint32_t(3)); }), TX(128)}; invoke(t130964, NM(116), SITE(81013), t130965, uint32_t(2)); }); });
(void)({ const Value t130967 = P15_59451; ({ const Value t130968[] = {TX(9881), TX(116)}; invoke(t130967, NM(116), SITE(81014), t130968, uint32_t(2)); }); });
(void)({ const Value t130969 = P15_59451; ({ const Value t130970[] = {TX(9881), Value(0.3), TX(70), Value(0.5)}; invoke(t130969, NM(117), SITE(81015), t130970, uint32_t(4)); }); });
(void)({ const Value t130971 = P15_59451; ({ const Value t130972[] = {TX(9882), Value(0.4), TX(123), Value(0.4)}; invoke(t130971, NM(117), SITE(81016), t130972, uint32_t(4)); }); });
(void)({ const Value t130973 = P15_59451; ({ const Value t130974[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t130973, NM(136), SITE(81017), t130974, uint32_t(4)); }); });
Value t_59457 = TX(9883);
(void)({ const Value t130975 = P15_59451; ({ const Value t130976[] = {t_59457, TX(70)}; invoke(t130975, NM(129), SITE(81018), t130976, uint32_t(2)); }); });
(void)({ const Value t130977 = P15_59451; ({ const Value t130978[] = {TX(279), TX(9884)}; invoke(t130977, NM(133), SITE(81019), t130978, uint32_t(2)); }); });
(void)({ const Value t130979 = P15_59451; ({ const Value t130980[] = {TX(5217), TX(9885)}; invoke(t130979, NM(133), SITE(81020), t130980, uint32_t(2)); }); });
(void)({ const Value t130981 = P15_59451; ({ const Value t130982[] = {TX(143), TX(9886)}; invoke(t130981, NM(133), SITE(81021), t130982, uint32_t(2)); }); });
{ double x_59460 = 34.6;
for (; (x_59460 < 47.6); (void)(x_59460 = (x_59460 + 1.4))) {
(void)({ const Value t130984 = P15_59451; ({ const Value t130985[] = {glue({TX(89), Value(x_59460), TX(9887), Value(x_59460), TX(9888)}), Value(0.22), TX(70), Value(0.35)}; invoke(t130984, NM(128), SITE(81022), t130985, uint32_t(4)); }); });
} }
for (Walk t130986(listed({Value(53.0), Value(54.8)})); t130986.next();) { Value y_59461 = t130986.now();
(void)({ const Value t130987 = P15_59451; ({ const Value t130988[] = {glue({TX(9889), y_59461, TX(9890), y_59461}), Value(0.22), TX(70), Value(0.3)}; invoke(t130987, NM(128), SITE(81023), t130988, uint32_t(4)); }); });
}
(void)({ const Value t130989 = P15_59451; ({ const Value t130990[] = {t_59457, Value(0.4), TX(70), Value(0.8)}; invoke(t130989, NM(128), SITE(81024), t130990, uint32_t(4)); }); });
Value b_59458 = TX(9891);
(void)({ const Value t130991 = P15_59451; ({ const Value t130992[] = {b_59458, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t130991, NM(116), SITE(81025), t130992, uint32_t(2)); }); });
(void)({ const Value t130993 = P15_59451; ({ const Value t130994[] = {b_59458, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t130993, NM(127), SITE(81026), t130994, uint32_t(4)); }); });
(void)({ const Value t130995 = P15_59451; ({ const Value t130996[] = {b_59458, Value(0.45), TX(70), Value(0.7)}; invoke(t130995, NM(117), SITE(81027), t130996, uint32_t(4)); }); });
for (Walk t130997(listed({Value(22.6), Value(29.6)})); t130997.next();) { Value x_59462 = t130997.now();
{
(void)({ const Value t130998 = P15_59451; ({ const Value t130999[] = {({ const Value t131000[] = {x_59462, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131000, uint32_t(3)); }), TX(128)}; invoke(t130998, NM(129), SITE(81028), t130999, uint32_t(2)); }); });
(void)({ const Value t131001 = P15_59451; ({ const Value t131002[] = {({ const Value t131003[] = {x_59462, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131003, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131001, NM(128), SITE(81029), t131002, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 32856
Value w9043(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60023 = c[0]; 
Value T6_60024 = TX(10581);
(void)({ const Value t134433 = P15_60023; ({ const Value t134434[] = {T6_60024, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t134433, NM(116), SITE(82387), t134434, uint32_t(2)); }); });
(void)({ const Value t134435 = P15_60023; ({ const Value t134436[] = {TX(10582), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t134435, NM(127), SITE(82388), t134436, uint32_t(4)); }); });
for (Walk t134437(listed({Value((-1.0)), Value(1.0)})); t134437.next();) { Value s2_60026 = t134437.now();
{
Value A3_60028 = f9044(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_60026);
(void)({ const Value t134438 = P15_60023; ({ const Value t134439[] = {glue({TX(89), ({ const Value t134440 = A3_60028; ({ const Value t134441[] = {TX(69)}; invoke(t134440, NM(17), SITE(82389), t134441, uint32_t(1)); }); }), TX(91)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134438, NM(116), SITE(82390), t134439, uint32_t(2)); }); });
(void)({ const Value t134442 = P15_60023; ({ const Value t134443[] = {glue({TX(89), element(A3_60028, 0.0), TX(69), element(A3_60028, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t134442, NM(117), SITE(82391), t134443, uint32_t(4)); }); });
}
}
for (Walk t134444(listed({Value((-1.0)), Value(1.0)})); t134444.next();) { Value s2_60032 = t134444.now();
{
Value d_60033 = glue({TX(89), Value((num(s2_60032) * 29.0)), TX(10583), Value((num(s2_60032) * 41.0)), TX(10358), Value((num(s2_60032) * 53.0)), TX(10584), Value((num(s2_60032) * 33.0)), TX(10585)});
(void)({ const Value t134445 = P15_60023; ({ const Value t134446[] = {d_60033, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t134445, NM(116), SITE(82392), t134446, uint32_t(2)); }); });
{
Value c2_60034 = get(P15_60023, NM(186), SITE(82393));
(void)({ const Value t134447 = c2_60034; invoke(t134447, NM(35), SITE(82394), nullptr, uint32_t(0)); });
(void)({ const Value t134448 = c2_60034; ({ const Value t134449[] = {({ const Value t134450[] = {d_60033}; construct(global(NM(274), SITE(82395)), t134450, uint32_t(1)); })}; invoke(t134448, NM(121), SITE(82396), t134449, uint32_t(1)); }); });
{ double y_60035 = (-62.0); double i_60036 = 0.0;
for (; (y_60035 < (-30.0)); (void)(y_60035 = (y_60035 + 1.1)), (i_60036 = (i_60036 + 1.0))) {
{ double x_60037 = (26.0 + (Jmod(i_60036, 2.0) * 0.8));
for (; (x_60037 < 55.0); (void)(x_60037 = (x_60037 + 1.6))) {
(void)({ const Value t134453 = P15_60023; ({ const Value t134454[] = {glue({TX(89), Value((num(s2_60032) * x_60037)), TX(1), Value(y_60035), TX(69), Value((num(s2_60032) * (x_60037 + 0.8))), TX(1), Value((y_60035 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t134453, NM(117), SITE(82397), t134454, uint32_t(4)); }); });
} }
} }
(void)({ const Value t134455 = c2_60034; invoke(t134455, NM(40), SITE(82398), nullptr, uint32_t(0)); });
}
(void)({ const Value t134456 = P15_60023; ({ const Value t134457[] = {d_60033, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t134456, NM(117), SITE(82399), t134457, uint32_t(4)); }); });
{ double r4_60038 = 0.0;
for (; (r4_60038 < 4.0); (r4_60038 = (r4_60038 + 1.0))) {
{ double k_60039 = 0.0;
for (; (k_60039 < 2.0); (k_60039 = (k_60039 + 1.0))) {
{
double x_60040 = (num(s2_60032) * ({ double t134460 = (33.4 + (r4_60038 * 1.5)); (t134460 + (k_60039 * 5.4)); })); double y_60041 = ((-35.4) - (r4_60038 * 4.2));
(void)({ const Value t134461 = P15_60023; ({ const Value t134462[] = {({ const Value t134463[] = {Value(x_60040), Value(y_60041), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134463, uint32_t(5)); }), TX(70)}; invoke(t134461, NM(116), SITE(82400), t134462, uint32_t(2)); }); });
(void)({ const Value t134464 = P15_60023; ({ const Value t134465[] = {({ const Value t134466[] = {Value(x_60040), Value(y_60041), Value(4.4), Value(3.2), Value(0.5)}; call(G.box5_806, undefined, t134466, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t134464, NM(117), SITE(82401), t134465, uint32_t(4)); }); });
(void)({ const Value t134467 = P15_60023; ({ const Value t134468[] = {({ const Value t134469[] = {Value(x_60040), Value((y_60041 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box5_806, undefined, t134469, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t134467, NM(116), SITE(82402), t134468, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t134470 = P15_60023; ({ const Value t134471[] = {({ const Value t134472[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134472, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t134470, NM(116), SITE(82403), t134471, uint32_t(2)); }); });
(void)({ const Value t134473 = P15_60023; ({ const Value t134474[] = {({ const Value t134475[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134475, uint32_t(5)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t134473, NM(117), SITE(82404), t134474, uint32_t(4)); }); });
(void)({ const Value t134476 = P15_60023; ({ const Value t134477[] = {({ const Value t134478[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box5_806, undefined, t134478, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134476, NM(127), SITE(82405), t134477, uint32_t(4)); }); });
for (Walk t134479(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t134479.next();) { const Value t134480 = listOf(t134479.now()); Value x_60042 = element(t134480, 0.0); Value y_60043 = element(t134480, 1.0);
{
(void)({ const Value t134481 = P15_60023; ({ const Value t134482[] = {({ const Value t134483[] = {x_60042, y_60043, Value(2.3)}; call(G.ell_805, undefined, t134483, uint32_t(3)); }), TX(70)}; invoke(t134481, NM(116), SITE(82406), t134482, uint32_t(2)); }); });
(void)({ const Value t134484 = P15_60023; ({ const Value t134485[] = {({ const Value t134486[] = {x_60042, y_60043, Value(2.2)}; call(G.ell_805, undefined, t134486, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t134484, NM(117), SITE(82407), t134485, uint32_t(4)); }); });
(void)({ const Value t134487 = P15_60023; ({ const Value t134488[] = {glue({TX(89), x_60042, TX(1), add(y_60043, Value(0.4)), TX(69), add(x_60042, Value(0.8)), TX(1), add(y_60043, Value(2.0))}), Value(0.4), TX(92), Value(0.9)}; invoke(t134487, NM(117), SITE(82408), t134488, uint32_t(4)); }); });
}
}
(void)({ const Value t134489 = P15_60023; ({ const Value t134490[] = {TX(10586), TX(152)}; invoke(t134489, NM(116), SITE(82409), t134490, uint32_t(2)); }); });
(void)({ const Value t134491 = P15_60023; ({ const Value t134492[] = {({ const Value t134493[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134493, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t134491, NM(116), SITE(82410), t134492, uint32_t(2)); }); });
(void)({ const Value t134494 = P15_60023; ({ const Value t134495[] = {({ const Value t134496[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_805, undefined, t134496, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t134494, NM(127), SITE(82411), t134495, uint32_t(4)); }); });
Value H7_60025 = TX(10587);
(void)({ const Value t134497 = P15_60023; ({ const Value t134498[] = {H7_60025, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t134497, NM(116), SITE(82412), t134498, uint32_t(2)); }); });
(void)({ const Value t134499 = P15_60023; ({ const Value t134500[] = {H7_60025, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t134499, NM(127), SITE(82413), t134500, uint32_t(4)); }); });
(void)({ const Value t134501 = P15_60023; ({ const Value t134502[] = {TX(10588), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134501, NM(116), SITE(82414), t134502, uint32_t(2)); }); });
for (Walk t134503(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t134503.next();) { const Value t134504 = listOf(t134503.now()); Value x_60044 = element(t134504, 0.0); Value y_60045 = element(t134504, 1.0); Value r4_60046 = element(t134504, 2.0);
{
(void)({ const Value t134505 = P15_60023; ({ const Value t134506[] = {({ const Value t134507[] = {x_60044, y_60045, add(r4_60046, Value(0.7))}; call(G.ell_805, undefined, t134507, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t134505, NM(116), SITE(82415), t134506, uint32_t(2)); }); });
(void)({ const Value t134508 = P15_60023; ({ const Value t134509[] = {({ const Value t134510[] = {x_60044, y_60045, add(r4_60046, Value(0.2))}; call(G.ell_805, undefined, t134510, uint32_t(3)); }), TX(70)}; invoke(t134508, NM(116), SITE(82416), t134509, uint32_t(2)); }); });
}
}
for (Walk t134511(listed({Value((-1.0)), Value(1.0)})); t134511.next();) { Value s2_60047 = t134511.now();
{ double i_60048 = 0.0;
for (; (i_60048 < 3.0); (i_60048 = (i_60048 + 1.0))) {
{
double x_60049 = (num(s2_60047) * 31.8); double y_60050 = ((-23.8) - (i_60048 * 2.9));
(void)({ const Value t134513 = P15_60023; ({ const Value t134514[] = {({ const Value t134515[] = {Value(x_60049), Value(y_60050), Value(1.1)}; call(G.ell_805, undefined, t134515, uint32_t(3)); }), TX(152)}; invoke(t134513, NM(116), SITE(82417), t134514, uint32_t(2)); }); });
(void)({ const Value t134516 = P15_60023; ({ const Value t134517[] = {({ const Value t134518[] = {Value(x_60049), Value(y_60050), Value(1.1)}; call(G.ell_805, undefined, t134518, uint32_t(3)); }), Value(0.25), TX(70), Value(0.8)}; invoke(t134516, NM(117), SITE(82418), t134517, uint32_t(4)); }); });
(void)({ const Value t134519 = P15_60023; ({ const Value t134520[] = {glue({TX(89), Value(x_60049), TX(1), Value(y_60050), TX(69), Value((x_60049 + (num(s2_60047) * 0.5))), TX(1), Value((y_60050 + 1.7))}), Value(0.7), TX(116), Value(1.0)}; invoke(t134519, NM(117), SITE(82419), t134520, uint32_t(4)); }); });
}
} }
}
for (Walk t134521(listed({Value((-1.0)), Value(1.0)})); t134521.next();) { Value s2_60051 = t134521.now();
{
(void)({ const Value t134522 = P15_60023; ({ const Value t134523[] = {({ const Value t134524[] = {Value((num(s2_60051) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_805, undefined, t134524, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t134522, NM(116), SITE(82420), t134523, uint32_t(2)); }); });
(void)({ const Value t134525 = P15_60023; ({ const Value t134526[] = {({ const Value t134527[] = {Value((num(s2_60051) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_805, undefined, t134527, uint32_t(4)); }), TX(70)}; invoke(t134525, NM(116), SITE(82421), t134526, uint32_t(2)); }); });
{ double k_60052 = (-1.0);
for (; (k_60052 < 2.0); (k_60052 = (k_60052 + 1.0))) {
(void)({ const Value t134529 = P15_60023; ({ const Value t134530[] = {glue({TX(89), Value(((num(s2_60051) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_60052 * 1.1))), TX(69), Value(((num(s2_60051) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_60052 * 1.1)))}), Value(0.35), TX(129), Value(0.7)}; invoke(t134529, NM(117), SITE(82422), t134530, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// q2 33139
Value f9053(Value a2_60115, Value s2_60112) { 
return ({ const Value t134942 = ({ const Value t134940 = a2_60115; ({ const Value t134941[] = {Value(function(w9054, "", 1, {s2_60112}, 2))}; invoke(t134940, NM(16), SITE(82587), t134941, uint32_t(1)); }); }); ({ const Value t134943[] = {TX(67)}; invoke(t134942, NM(17), SITE(82588), t134943, uint32_t(1)); }); });
}
// dash 34189
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60321 = c[0]; 
(void)({ const Value t136982 = P15_60321; ({ const Value t136983[] = {({ const Value t136984[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box4_742, undefined, t136984, uint32_t(5)); }), TX(70)}; invoke(t136982, NM(116), SITE(83276), t136983, uint32_t(2)); }); });
(void)({ const Value t136985 = P15_60321; ({ const Value t136986[] = {({ const Value t136987[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box4_742, undefined, t136987, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136985, NM(127), SITE(83277), t136986, uint32_t(4)); }); });
(void)({ const Value t136988 = P15_60321; ({ const Value t136989[] = {({ const Value t136990[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136990, uint32_t(4)); }), TX(70)}; invoke(t136988, NM(116), SITE(83278), t136989, uint32_t(2)); }); });
Value T6_60322 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K2_60323 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_60324 = ({ const Value t136991[] = {TX(11046)}; call(G.shut_739, undefined, t136991, uint32_t(1)); });
(void)({ const Value t136992 = P15_60321; ({ const Value t136993[] = {d_60324, K2_60323}; invoke(t136992, NM(116), SITE(83279), t136993, uint32_t(2)); }); });
(void)({ const Value t136994 = P15_60321; ({ const Value t136995[] = {d_60324, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t136994, NM(127), SITE(83280), t136995, uint32_t(4)); }); });
for (Walk t136996(listed({Value(58.0), Value(78.0), Value(98.0)})); t136996.next();) { Value x_60328 = t136996.now();
{
(void)({ const Value t136997 = P15_60321; ({ const Value t136998[] = {({ const Value t136999[] = {x_60328, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box4_742, undefined, t136999, uint32_t(5)); }), TX(70)}; invoke(t136997, NM(116), SITE(83281), t136998, uint32_t(2)); }); });
(void)({ const Value t137000 = P15_60321; ({ const Value t137001[] = {glue({TX(89), x_60328, TX(11047), add(x_60328, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t137000, NM(117), SITE(83282), t137001, uint32_t(4)); }); });
}
}
Value L5_60325 = ({ const Value t137002[] = {TX(11048)}; call(G.shut_739, undefined, t137002, uint32_t(1)); });
(void)({ const Value t137003 = P15_60321; ({ const Value t137004[] = {L5_60325, T6_60322}; invoke(t137003, NM(116), SITE(83283), t137004, uint32_t(2)); }); });
(void)({ const Value t137005 = P15_60321; ({ const Value t137006[] = {L5_60325, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137005, NM(127), SITE(83284), t137006, uint32_t(4)); }); });
(void)({ const Value t137007 = P15_60321; ({ const Value t137008[] = {({ const Value t137009[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box4_742, undefined, t137009, uint32_t(5)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137007, NM(117), SITE(83285), t137008, uint32_t(4)); }); });
(void)({ const Value t137010 = P15_60321; ({ const Value t137011[] = {TX(11049), Value(0.5), TX(70), Value(0.7)}; invoke(t137010, NM(117), SITE(83286), t137011, uint32_t(4)); }); });
(void)({ const Value t137012[] = {P15_60321, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t137012, uint32_t(7)); });
(void)({ const Value t137013 = P15_60321; ({ const Value t137014[] = {({ const Value t137015[] = {TX(11050)}; call(G.shut_739, undefined, t137015, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t137013, NM(116), SITE(83287), t137014, uint32_t(2)); }); });
(void)({ const Value t137016 = P15_60321; ({ const Value t137017[] = {({ const Value t137018[] = {TX(11051)}; call(G.shut_739, undefined, t137018, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t137016, NM(116), SITE(83288), t137017, uint32_t(2)); }); });
(void)({ const Value t137019 = P15_60321; ({ const Value t137020[] = {({ const Value t137021[] = {TX(11052)}; call(G.shut_739, undefined, t137021, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T6_60322})})}; invoke(t137019, NM(127), SITE(83289), t137020, uint32_t(4)); }); });
(void)({ const Value t137022[] = {P15_60321, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_750, undefined, t137022, uint32_t(7)); });
Value H7_60326 = ({ const Value t137023[] = {TX(11053)}; call(G.shut_739, undefined, t137023, uint32_t(1)); });
(void)({ const Value t137024 = P15_60321; ({ const Value t137025[] = {H7_60326, K2_60323}; invoke(t137024, NM(116), SITE(83290), t137025, uint32_t(2)); }); });
(void)({ const Value t137026 = P15_60321; ({ const Value t137027[] = {H7_60326, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t137026, NM(127), SITE(83291), t137027, uint32_t(4)); }); });
(void)({ const Value t137028 = P15_60321; ({ const Value t137029[] = {({ const Value t137030[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137030, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t137028, NM(116), SITE(83292), t137029, uint32_t(2)); }); });
(void)({ const Value t137031 = P15_60321; ({ const Value t137032[] = {({ const Value t137033[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box4_742, undefined, t137033, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t137031, NM(117), SITE(83293), t137032, uint32_t(4)); }); });
(void)({ const Value t137034 = P15_60321; ({ const Value t137035[] = {({ const Value t137036[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137036, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137034, NM(117), SITE(83294), t137035, uint32_t(4)); }); });
(void)({ const Value t137037 = P15_60321; ({ const Value t137038[] = {({ const Value t137039[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137039, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137037, NM(116), SITE(83295), t137038, uint32_t(2)); }); });
(void)({ const Value t137040 = P15_60321; ({ const Value t137041[] = {({ const Value t137042[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137042, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137040, NM(116), SITE(83296), t137041, uint32_t(2)); }); });
for (Walk t137043(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t137043.next();) { const Value t137044 = listOf(t137043.now()); Value x_60329 = element(t137044, 0.0); Value c2_60330 = element(t137044, 1.0);
(void)({ const Value t137045 = P15_60321; ({ const Value t137046[] = {({ const Value t137047[] = {x_60329, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t137047, uint32_t(5)); }), c2_60330, Value(0.75)}; invoke(t137045, NM(116), SITE(83297), t137046, uint32_t(3)); }); });
}
(void)({ const Value t137048 = P15_60321; ({ const Value t137049[] = {({ const Value t137050[] = {TX(11054)}; call(G.shut_739, undefined, t137050, uint32_t(1)); }), T6_60322}; invoke(t137048, NM(116), SITE(83298), t137049, uint32_t(2)); }); });
(void)({ const Value t137051 = P15_60321; ({ const Value t137052[] = {({ const Value t137053[] = {TX(11054)}; call(G.shut_739, undefined, t137053, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137051, NM(127), SITE(83299), t137052, uint32_t(4)); }); });
for (Walk t137054(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t137054.next();) { const Value t137055 = listOf(t137054.now()); Value k_60331 = element(t137055, 0.0); Value c2_60332 = element(t137055, 1.0);
(void)({ const Value t137056 = P15_60321; ({ const Value t137057[] = {({ const Value t137058[] = {k_60331, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137058, uint32_t(5)); }), c2_60332}; invoke(t137056, NM(116), SITE(83300), t137057, uint32_t(2)); }); });
}
(void)({ const Value t137059 = P15_60321; ({ const Value t137060[] = {({ const Value t137061[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t137061, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137059, NM(116), SITE(83301), t137060, uint32_t(2)); }); });
(void)({ const Value t137062 = P15_60321; ({ const Value t137063[] = {({ const Value t137064[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t137064, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t137062, NM(116), SITE(83302), t137063, uint32_t(3)); }); });
for (Walk t137065(listed({Value(50.6), Value(65.4)})); t137065.next();) { Value x_60333 = t137065.now();
(void)({ const Value t137066 = P15_60321; ({ const Value t137067[] = {({ const Value t137068[] = {x_60333, Value((-41.4)), Value(1.3)}; call(G.ov4_741, undefined, t137068, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137066, NM(116), SITE(83303), t137067, uint32_t(2)); }); });
}
Value C7_60327 = ({ const Value t137069[] = {TX(11055)}; call(G.shut_739, undefined, t137069, uint32_t(1)); });
(void)({ const Value t137070 = P15_60321; ({ const Value t137071[] = {C7_60327, T6_60322}; invoke(t137070, NM(116), SITE(83304), t137071, uint32_t(2)); }); });
(void)({ const Value t137072 = P15_60321; ({ const Value t137073[] = {C7_60327, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137072, NM(127), SITE(83305), t137073, uint32_t(4)); }); });
(void)({ const Value t137074 = P15_60321; ({ const Value t137075[] = {({ const Value t137076[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box4_742, undefined, t137076, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137074, NM(116), SITE(83306), t137075, uint32_t(2)); }); });
{ double k_60334 = 0.0;
for (; (k_60334 < 5.0); (k_60334 = (k_60334 + 1.0))) {
(void)({ const Value t137078 = P15_60321; ({ const Value t137079[] = {({ const Value t137080[] = {Value((49.8 + (k_60334 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137080, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t137078, NM(116), SITE(83307), t137079, uint32_t(2)); }); });
} }
(void)({ const Value t137081 = P15_60321; ({ const Value t137082[] = {({ const Value t137083[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137083, uint32_t(4)); }), TX(128)}; invoke(t137081, NM(116), SITE(83308), t137082, uint32_t(2)); }); });
(void)({ const Value t137084 = P15_60321; ({ const Value t137085[] = {({ const Value t137086[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137086, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137084, NM(117), SITE(83309), t137085, uint32_t(4)); }); });
for (Walk t137087(listed({Value(52.4), Value(56.0), Value(59.6)})); t137087.next();) { Value x_60335 = t137087.now();
(void)({ const Value t137088 = P15_60321; ({ const Value t137089[] = {glue({TX(89), x_60335, TX(11056)}), Value(1.1), TX(70), Value(1.0)}; invoke(t137088, NM(117), SITE(83310), t137089, uint32_t(4)); }); });
}
(void)({ const Value t137090 = P15_60321; ({ const Value t137091[] = {TX(11057), Value(0.9), TX(70), Value(1.0)}; invoke(t137090, NM(117), SITE(83311), t137091, uint32_t(4)); }); });
(void)({ const Value t137092 = P15_60321; ({ const Value t137093[] = {TX(11058), Value(1.1), TX(116), Value(1.0)}; invoke(t137092, NM(117), SITE(83312), t137093, uint32_t(4)); }); });
(void)({ const Value t137094 = P15_60321; ({ const Value t137095[] = {({ const Value t137096[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov4_741, undefined, t137096, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t137094, NM(127), SITE(83313), t137095, uint32_t(4)); }); });
return undefined;
}
// draw 35561
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60966 = c[0]; Value L5_60967 = c[1]; Value X_60968 = c[2]; 
const Value t139480 = listOf(({ const Value t139479[] = {P15_60966, L5_60967, X_60968, made(SHAPE(1477), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap_926, undefined, t139479, uint32_t(4)); })); Value x_60969 = element(t139480, 0.0); Value y_60970 = element(t139480, 1.0); double a2_60971 = (num(x_60969) * 0.66); double b_60972 = (num(x_60969) * 0.52);
(void)({ const Value t139481[] = {P15_60966, ({ const Value t139482[] = {Value(a2_60971), Value(0.0), Value(b_60972), Value((num(y_60970) - 3.0))}; call(G.between_937, undefined, t139482, uint32_t(4)); }), Value(0.0), y_60970, Value(0.11)}; call(G.raise_929, undefined, t139481, uint32_t(5)); });
(void)({ const Value t139483[] = {P15_60966, ({ const Value t139484[] = {Value(a2_60971), Value(0.0), Value(b_60972), Value((num(y_60970) - 3.0))}; call(G.two3_935, undefined, t139484, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139483, uint32_t(4)); });
(void)({ const Value t139485[] = {P15_60966, ({ const Value t139486[] = {Value((a2_60971 + 2.4)), Value(0.0), Value((b_60972 + 2.4)), Value((num(y_60970) - 3.0))}; call(G.two3_935, undefined, t139486, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim2_925, undefined, t139485, uint32_t(4)); });
(void)({ const Value t139487[] = {P15_60966, Value(a2_60971), Value(b_60972), Value(0.0), Value((num(y_60970) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_923, undefined, t139487, uint32_t(7)); });
(void)({ const Value t139488[] = {P15_60966, Value(0.0), Value((num(y_60970) * 0.07)), Value((num(y_60970) * 0.19)), Value((num(x_60969) * 0.64)), Value(5.0), Value(false)}; call(G.slits_931, undefined, t139488, uint32_t(7)); });
(void)({ const Value t139489[] = {P15_60966, Value(0.0), Value((num(y_60970) * 0.66)), Value((num(y_60970) * 0.82)), Value((num(x_60969) * 0.6)), Value(6.0), Value(false)}; call(G.slits_931, undefined, t139489, uint32_t(7)); });
(void)({ const Value t139490[] = {P15_60966, Value((num(x_60969) * 0.76)), Value((num(y_60970) * 0.72)), Value((num(y_60970) * 0.84)), Value((num(x_60969) * 0.1)), Value(4.0)}; call(G.slits_931, undefined, t139490, uint32_t(6)); });
(void)({ const Value t139491[] = {P15_60966, Value((num(x_60969) * 0.3)), Value(2.6)}; call(G.jets_934, undefined, t139491, uint32_t(3)); });
return undefined;
}
// f 35675
Value w9226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61068 = c[0]; Value col_61069 = c[1]; Value t139647 = c[2]; if (t139647.undef()) t139647 = Value(1.0); Value a2_61070 = t139647; Value t139648 = c[3]; if (t139648.undef()) t139648 = Value(0.0); Value o_61071 = t139648; 
(void)({ const Value t139649 = get(self, NM(876), SITE(84067)); ({ const Value t139650[] = {({ const Value t139651 = self; ({ const Value t139652[] = {t_61068, Value(true), o_61071}; invoke(t139651, NM(550), SITE(84068), t139652, uint32_t(3)); }); }), col_61069, a2_61070}; invoke(t139649, NM(116), SITE(84069), t139650, uint32_t(3)); }); });
return undefined;
}
// round 35702
Value w9231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61100 = c[0]; Value h4_61101 = c[1]; Value r4_61102 = c[2]; Value t139693 = c[3]; if (t139693.undef()) t139693 = Value(1.0); Value k_61103 = t139693; 
Value q2_61104 = Value(array());
{ double i_61105 = 0.0;
for (; (i_61105 < 10.0); (i_61105 = (i_61105 + 1.0))) {
(void)({ const Value t139695 = q2_61104; ({ const Value t139696[] = {listed({add(b_61100, Value((num(r4_61102) * std::cos(((i_61105 * M_PI) / 5.0))))), add(h4_61101, Value(({ double t139697 = (num(r4_61102) * num(k_61103)); (t139697 * std::sin(((i_61105 * M_PI) / 5.0))); })))})}; invoke(t139695, NM(2), SITE(84087), t139696, uint32_t(1)); }); });
} }
return q2_61104;
}
// door 36443
Value w9295(const Call& c) { (void)c;     Value D11_61371 = c[0]; 
(void)({ const Value t140724 = D11_61371; ({ const Value t140725[] = {TX(11445), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t140724, NM(116), SITE(84616), t140725, uint32_t(2)); }); });
(void)({ const Value t140726 = D11_61371; ({ const Value t140727[] = {TX(11445), Value(0.4), TX(70), Value(0.7)}; invoke(t140726, NM(48), SITE(84617), t140727, uint32_t(4)); }); });
(void)({ const Value t140728 = D11_61371; ({ const Value t140729[] = {TX(11446), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t140728, NM(117), SITE(84618), t140729, uint32_t(4)); }); });
(void)({ const Value t140730 = D11_61371; ({ const Value t140731[] = {TX(11447), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t140730, NM(116), SITE(84619), t140731, uint32_t(4)); }); });
(void)({ const Value t140732 = D11_61371; ({ const Value t140733[] = {TX(11448), TX(70), Value(0.85), Value(1.5)}; invoke(t140732, NM(116), SITE(84620), t140733, uint32_t(4)); }); });
(void)({ const Value t140734 = D11_61371; ({ const Value t140735[] = {TX(11449), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t140734, NM(116), SITE(84621), t140735, uint32_t(4)); }); });
(void)({ const Value t140736 = D11_61371; ({ const Value t140737[] = {TX(11449), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(3.0)}; invoke(t140736, NM(127), SITE(84622), t140737, uint32_t(3)); }); });
(void)({ const Value t140738 = D11_61371; ({ const Value t140739[] = {TX(11450), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t140738, NM(116), SITE(84623), t140739, uint32_t(2)); }); });
(void)({ const Value t140740 = D11_61371; ({ const Value t140741[] = {TX(11450), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t140740, NM(48), SITE(84624), t140741, uint32_t(4)); }); });
return undefined;
}
// ellipse 38289
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61787 = c[0]; Value y_61788 = c[1]; Value r4_61789 = c[2]; Value s2_61790 = c[3]; Value t_61791 = c[4]; Value a2_61792 = c[5]; Value b_61793 = c[6]; Value q2_61794 = c[7]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142205[] = {Value((num(x_61787) - num(r4_61789))), Value((num(y_61788) - num(s2_61790)))}; call(G.see_1066, undefined, t142205, uint32_t(2)); });
(void)({ const Value t142206[] = {add(x_61787, r4_61789), add(y_61788, s2_61790)}; call(G.see_1066, undefined, t142206, uint32_t(2)); });
(void)({ const Value t142207 = get(G.P_1053, NM(324), SITE(85409)); ({ const Value t142208[] = {self, x_61787, y_61788, r4_61789, s2_61790, t_61791, a2_61792, b_61793, q2_61794}; invoke(t142207, NM(516), SITE(85410), t142208, uint32_t(9)); }); });
return undefined;
}
// roundRect 38327
Value w9430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61804 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142230 = get(G.P_1053, NM(1626), SITE(85429)); ({ const Value t142231[] = {self, l_61804}; invoke(t142230, NM(547), SITE(85430), t142231, uint32_t(2)); }); });
return undefined;
}
// function 38843
Value w9504(const Call& c) { (void)c;   const Value zb_62136 = c.fn->held_()[0]; const Value edge7_62152 = c.fn->held_()[1]; const Value o_62134 = c.fn->held_()[2]; const bool hedge_62157 = truthy(c.fn->held_()[3]); const Value seed2_62154 = c.fn->held_()[4]; const double st6_62163 = num(c.fn->held_()[5]); const Value q2_62139 = c.fn->held_()[6]; const Value c2_62141 = c.fn->held_()[7]; const Value PX_62146 = c.fn->held_()[8]; const Value PY_62147 = c.fn->held_()[9]; const Value high4_62153 = c.fn->held_()[10];  Value X_62183 = c[0]; Value n3_62184 = c[1]; 
return ({ double t142873 = f9498(X_62183, zb_62136, edge7_62152, o_62134); f9500(X_62183, t142873, f9499(X_62183, 0.0, o_62134, hedge_62157, seed2_62154, st6_62163, q2_62139), n3_62184, c2_62141, PX_62146, PY_62147, high4_62153); });
}
// townAt 39329
Value w9535(const Call& c) { (void)c;     Value K2_62301 = c[0]; Value X_62302 = c[1]; 
return ({ const Value t143022 = get(K2_62301, NM(450), SITE(86027)); ({ const Value t143023[] = {Value(function(w9536, "", 1, {X_62302}, 2))}; invoke(t143022, NM(208), SITE(86028), t143023, uint32_t(1)); }); });
}
// sight 40112
Value w9565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62424 = c[0]; 
double k_62425 = (-Jround(num(get(i_62424, NM(103), SITE(86184)))));
Value b_62426 = ({ const Value t143204 = get(self, NM(1735), SITE(86185)); ({ const Value t143205[] = {Value((k_62425 + 0.5))}; invoke(t143204, NM(75), SITE(86186), t143205, uint32_t(1)); }); });
if (({ Value t143206 = b_62426; equal(t143206, ({ 0.0; undefined; })); })) {
{
(void)(b_62426 = ({ const Value t143207 = self; ({ const Value t143208[] = {made(SHAPE(1518), {get(i_62424, NM(103), SITE(86187)), TX(616), ({ Obj* t143209 = object(2); copyInto(t143209, ({ Value t143210 = G.KIND4_1172; element(t143210, (equal(get(get(get(self, NM(4), SITE(86188)), NM(104), SITE(86189)), NM(80), SITE(86190)), TX(56)) ? TX(11601) : TX(11602))); })); t143209->put(NM(624), Value(1.0)); Value{t143209}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(86191)), NM(104), SITE(86192)), NM(80), SITE(86193)), TX(56)) ? 172.0 : 136.0)), Value(620.0), Value(k_62425), TX(2)}), Value(0.85)}; invoke(t143207, NM(702), SITE(86194), t143208, uint32_t(2)); }); }));
(void)({ const Value t143211 = get(self, NM(1735), SITE(86195)); ({ const Value t143212[] = {Value((k_62425 + 0.5)), b_62426}; invoke(t143211, NM(76), SITE(86196), t143212, uint32_t(2)); }); });
}
}
return b_62426;
}
// list 40121
Value w9566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62427 = c[0]; Value b_62428 = c[1]; 
Value out10_62429 = Value(array()); Value w_62430 = get(self, NM(4), SITE(86197));
if (((({ Value t143213 = get(self, NM(60), SITE(86198)); !equal(t143213, ({ 0.0; undefined; })); }) && less(a2_62427, get(self, NM(60), SITE(86199)), 3)) && less(b_62428, get(self, NM(129), SITE(86200)), 2))) {
{
for (Walk t143214(get(self, NM(117), SITE(86201))); t143214.next();) { Value q2_62434 = t143214.now();
if ((less(({ Value t143216 = get(q2_62434, NM(103), SITE(86202)); add(t143216, ({ const Value t143215[] = {q2_62434}; call(G.wide_1176, undefined, t143215, uint32_t(1)); })); }), a2_62427, 1) && less(Value(({ Value t143218 = get(q2_62434, NM(103), SITE(86203)); (num(t143218) - num(({ const Value t143217[] = {q2_62434}; call(G.wide_1176, undefined, t143217, uint32_t(1)); }))); })), b_62428, 0))) {
(void)({ const Value t143219 = out10_62429; ({ const Value t143220[] = {q2_62434}; invoke(t143219, NM(2), SITE(86204), t143220, uint32_t(1)); }); });
}
}
return out10_62429;
}
}
double a0_62431 = (num(a2_62427) - 3000.0); Value b0_62432 = add(b_62428, Value(3000.0)); Value l_62433 = Value(array());
{ double i_62435 = std::floor(((a0_62431 - 12000.0) / G.CELL4_1171));
for (; ({ double t143223 = i_62435; (t143223 <= ({ Value t143222 = add(b0_62432, Value(12000.0)); (num(t143222) / G.CELL4_1171); })); }); (i_62435 = (i_62435 + 1.0))) {
{
Value q2_62436 = ({ const Value t143224 = self; ({ const Value t143225[] = {Value(i_62435)}; invoke(t143224, NM(1726), SITE(86205), t143225, uint32_t(1)); }); });
if (truthy(({ const Value t143231 = ({ const Value t143228 = q2_62436; !truthy(t143228) ? t143228 : Value(less(({ Value t143227 = get(q2_62436, NM(103), SITE(86206)); add(t143227, ({ const Value t143226[] = {q2_62436}; call(G.wide_1176, undefined, t143226, uint32_t(1)); })); }), Value(a0_62431), 1)); }); !truthy(t143231) ? t143231 : Value(less(Value(({ Value t143230 = get(q2_62436, NM(103), SITE(86207)); (num(t143230) - num(({ const Value t143229[] = {q2_62436}; call(G.wide_1176, undefined, t143229, uint32_t(1)); }))); })), b0_62432, 0)); }))) {
(void)({ const Value t143232 = l_62433; ({ const Value t143233[] = {q2_62436}; invoke(t143232, NM(2), SITE(86208), t143233, uint32_t(1)); }); });
}
}
} }
for (Walk t143234(({ const Value t143235 = w_62430; ({ const Value t143236[] = {Value((a0_62431 - 700.0)), add(b0_62432, Value(700.0)), TX(616)}; invoke(t143235, NM(100), SITE(86209), t143236, uint32_t(3)); }); })); t143234.next();) { Value i_62437 = t143234.now();
if ((equal(get(i_62437, NM(478), SITE(86210)), TX(627)) && !truthy(get(get(w_62430, NM(104), SITE(86211)), NM(1064), SITE(86212))))) {
{
Value q2_62438 = ({ const Value t143237 = self; ({ const Value t143238[] = {i_62437}; invoke(t143237, NM(2913), SITE(86213), t143238, uint32_t(1)); }); });
if (truthy(q2_62438)) {
(void)({ const Value t143239 = l_62433; ({ const Value t143240[] = {q2_62438}; invoke(t143239, NM(2), SITE(86214), t143240, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t143241 = l_62433; ({ const Value t143242[] = {Value(function(w9567, "", 2, {}, 2))}; invoke(t143241, NM(78), SITE(86215), t143242, uint32_t(1)); }); });
(void)({ const Value t143247 = ({ const Value t143245 = ({ const Value t143243 = l_62433; ({ const Value t143244[] = {Value(function(w9568, "", 2, {l_62433}, 2))}; invoke(t143243, NM(70), SITE(86216), t143244, uint32_t(1)); }); }); ({ const Value t143246[] = {Value(function(w9570, "", 2, {}, 2))}; invoke(t143245, NM(78), SITE(86217), t143246, uint32_t(1)); }); }); set(self, NM(117), t143247, SITE(86218)); t143247; });
(void)({ const double t143248 = a0_62431; set(self, NM(60), Value(t143248), SITE(86219)); t143248; });
(void)({ const Value t143249 = b0_62432; set(self, NM(129), t143249, SITE(86220)); t143249; });
return ({ const Value t143250 = self; ({ const Value t143251[] = {a2_62427, b_62428}; invoke(t143250, NM(100), SITE(86221), t143251, uint32_t(2)); }); });
}
// function 42157
Value w9754(const Call& c) { Globals& G = *now_; (void)c;     Value x_63445 = c[0]; 
return ({ Value t145792 = ({ const Value t145790 = G.SWEPT_1304; ({ const Value t145791[] = {Value(Jmax(num(x_63445), (-11.5))), Value(15.7)}; invoke(t145790, NM(140), SITE(87887), t145791, uint32_t(2)); }); }); add(t145792, get(G.SWEPT_1304, NM(68), SITE(87888))); });
}
// function 42203
Value w9773(const Call& c) { (void)c;   const Value S44_63474 = c.fn->held_()[0];  Value x_63489 = c[0]; 
return listed({x_63489, ({ const Value t145889 = S44_63474; ({ const Value t145890[] = {x_63489, ({ const Value t145891 = S44_63474; ({ const Value t145892[] = {x_63489}; invoke(t145891, NM(57), SITE(87953), t145892, uint32_t(1)); }); })}; invoke(t145889, NM(140), SITE(87954), t145890, uint32_t(2)); }); })});
}
// H7 43015
Value f9856(Value Q6_63915, Value K2_63888, Value i_63889) { 
return ({ const Value t147058 = get(K2_63888, NM(104), SITE(88688)); ({ const Value t147059[] = {Q6_63915, Value((num(get(i_63889, NM(493), SITE(88689))) - 3.0))}; invoke(t147058, NM(81), SITE(88690), t147059, uint32_t(2)); }); });
}
Value w9856(const Call& c) { (void)c; const Value K2_63888 = c.fn->held_()[0]; const Value i_63889 = c.fn->held_()[1]; return Value(f9856(c[0], K2_63888, i_63889)); }
// row9 43123
Value f9869(Value f3_64001, double n3_64002, double peak3_63970, double W9_63969) { 
Value g_64003 = Value(array());
{ double e_64004 = 0.0;
for (; (e_64004 <= n3_64002); (e_64004 = (e_64004 + 1.0))) {
{
double a3_64005 = ((peak3_63970 - W9_63969) + (((2.0 * W9_63969) * e_64004) / n3_64002));
(void)({ const Value t147312 = g_64003; ({ const Value t147313[] = {listed({Value(a3_64005), ({ const Value t147314[] = {Value(a3_64005), Value(e_64004)}; call(f3_64001, undefined, t147314, uint32_t(2)); })})}; invoke(t147312, NM(2), SITE(88861), t147313, uint32_t(1)); }); });
}
} }
return g_64003;
}
// function 43131
Value w9872(const Call& c) { (void)c;   const Value P15_63967 = c.fn->held_()[0]; const Value green5_63977 = c.fn->held_()[1]; const Value foot8_63974 = c.fn->held_()[2]; const Value T6_63966 = c.fn->held_()[3]; const Value K2_63964 = c.fn->held_()[4]; const double peak3_63970 = num(c.fn->held_()[5]); const double W9_63969 = num(c.fn->held_()[6]); const Value i_63965 = c.fn->held_()[7]; const double h4_63968 = num(c.fn->held_()[8]);   
(void)({ const Value t147321 = P15_63967; ({ const Value t147322[] = {({ Arr* t147323 = array(2); spread(t147323, f9869(green5_63977, 72.0, peak3_63970, W9_63969)); spread(t147323, foot8_63974); Value{t147323}; }), get(T6_63966, NM(1405), SITE(88863)), Value(false)}; invoke(t147321, NM(562), SITE(88864), t147322, uint32_t(3)); }); });
for (Walk t147324(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t147324.next();) { const Value t147325 = listOf(t147324.now()); Value lo_64010 = element(t147325, 0.0); Value hi_64011 = element(t147325, 1.0); Value k_64012 = element(t147325, 2.0); Value q2_64013 = element(t147325, 3.0);
{
Value top4_64014 = f9870(lo_64010, hi_64011, k_64012, green5_63977, i_63965, K2_63964, P15_63967, h4_63968, peak3_63970, W9_63969); Value low9_64015 = ({ double t147326 = (num(lo_64010) - 0.3); double t147327 = (num(hi_64011) - 0.42); f9870(Value(t147326), Value(t147327), add(k_64012, Value(4.0)), green5_63977, i_63965, K2_63964, P15_63967, h4_63968, peak3_63970, W9_63969); }); Value tips_64016 = f9869(Value(function(w9873, "", 2, {top4_64014, T6_63966, k_64012, Value(peak3_63970), Value(W9_63969), Value(h4_63968), i_63965, K2_63964, P15_63967}, 2)), 110.0, peak3_63970, W9_63969);
(void)({ const Value t147328 = P15_63967; ({ const Value t147329[] = {({ Arr* t147330 = array(2); spread(t147330, tips_64016); spread(t147330, ({ const Value t147331 = f9869(low9_64015, 40.0, peak3_63970, W9_63969); invoke(t147331, NM(59), SITE(88865), nullptr, uint32_t(0)); })); Value{t147330}; })}; invoke(t147328, NM(314), SITE(88866), t147329, uint32_t(1)); }); });
(void)({ Value t147335 = get(P15_63967, NM(186), SITE(88868)); ({ const Value t147334 = ({ const Value t147332 = K2_63964; ({ const Value t147333[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_64013, Value(0.1))}; invoke(t147332, NM(555), SITE(88867), t147333, uint32_t(2)); }); }); set(t147335, NM(27), t147334, SITE(88869)); t147334; }); });
(void)({ const Value t147336 = get(P15_63967, NM(186), SITE(88870)); invoke(t147336, NM(204), SITE(88871), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147337 = P15_63967; ({ const Value t147338[] = {({ Arr* t147339 = array(3); spread(t147339, ({ const Value t147340 = f9869(green5_63977, 72.0, peak3_63970, W9_63969); ({ const Value t147341[] = {Value(function(w9874, "", 1, {Value(peak3_63970)}, 2))}; invoke(t147340, NM(70), SITE(88872), t147341, uint32_t(1)); }); })); t147339->push(listed({Value((peak3_63970 + W9_63969)), Value((f9862(Value((peak3_63970 + W9_63969)), K2_63964, i_63965, P15_63967) - 1.0))})); t147339->push(listed({Value((peak3_63970 + 60.0)), Value((f9862(Value((peak3_63970 + 60.0)), K2_63964, i_63965, P15_63967) - 1.0))})); Value{t147339}; }), Value(0.14)}; invoke(t147337, NM(215), SITE(88873), t147338, uint32_t(2)); }); });
return undefined;
}
// abbey 45101
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64895 = c[0]; Value i_64896 = c[1]; Value T6_64897 = c[2]; 
Value P15_64898 = f477(K2_64895, T6_64897, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150048 = T6_64897; ({ const Value t150049[] = {Value(1.0)}; invoke(t150048, NM(61), SITE(90806), t150049, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_64899 = element(listed({(less(({ const Value t150050 = T6_64897; ({ const Value t150051[] = {Value(2.0)}; invoke(t150050, NM(61), SITE(90807), t150051, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_64900 = (less(({ const Value t150052 = T6_64897; ({ const Value t150053[] = {Value(3.0)}; invoke(t150052, NM(61), SITE(90808), t150053, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_1376 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t150054 = P15_64898; ({ const Value t150055[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_64899, G.TILE_1161, Value(3.0)}; invoke(t150054, NM(282), SITE(90809), t150055, uint32_t(8)); }); });
(void)({ const Value t150056 = P15_64898; ({ const Value t150057[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_64896, NM(492), SITE(90810))}; invoke(t150056, NM(569), SITE(90811), t150057, uint32_t(9)); }); });
(void)({ const Value t150058 = P15_64898; ({ const Value t150059[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_64899, G.TILE_1161, Value(3.0)}; invoke(t150058, NM(282), SITE(90812), t150059, uint32_t(8)); }); });
(void)({ const Value t150060 = P15_64898; ({ const Value t150061[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_64896, NM(492), SITE(90813)), Value(1.0))}; invoke(t150060, NM(569), SITE(90814), t150061, uint32_t(9)); }); });
(void)({ const Value t150062 = P15_64898; ({ const Value t150063[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_64899, G.TILE_1161, Value(0.0)}; invoke(t150062, NM(282), SITE(90815), t150063, uint32_t(8)); }); });
for (Walk t150064(listed({Value((-13.0)), Value(14.0)})); t150064.next();) { Value a2_64901 = t150064.now();
{
(void)({ const Value t150065 = P15_64898; ({ const Value t150066[] = {a2_64901, Value(0.0), Value(9.0), Value(38.0), wall6_64899}; invoke(t150065, NM(476), SITE(90816), t150066, uint32_t(5)); }); });
(void)({ const Value t150067 = P15_64898; ({ const Value t150068[] = {listed({listed({listed({Value((num(a2_64901) - 0.4)), Value(21.0)}), listed({add(a2_64901, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_64901) - 0.4)), Value(31.0)}), listed({add(a2_64901, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64897, NM(302), SITE(90817))))))}; invoke(t150067, NM(210), SITE(90818), t150068, uint32_t(3)); }); });
(void)({ const Value t150069 = P15_64898; ({ const Value t150070[] = {listed({listed({Value((num(a2_64901) - 0.6)), Value(38.0)}), listed({Value((num(a2_64901) - 0.8)), Value(41.0)}), listed({add(a2_64901, Value(1.4)), Value(46.0)}), listed({add(a2_64901, Value(3.0)), Value(47.6)}), listed({add(a2_64901, Value(3.0)), Value(50.0)}), listed({add(a2_64901, Value(4.5)), Value(56.0)}), listed({add(a2_64901, Value(6.0)), Value(50.0)}), listed({add(a2_64901, Value(6.0)), Value(47.6)}), listed({add(a2_64901, Value(7.6)), Value(46.0)}), listed({add(a2_64901, Value(9.8)), Value(41.0)}), listed({add(a2_64901, Value(9.6)), Value(38.0)})}), cap5_64900}; invoke(t150069, NM(562), SITE(90819), t150070, uint32_t(2)); }); });
(void)({ const Value t150071 = P15_64898; ({ const Value t150072[] = {add(a2_64901, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_64896, NM(492), SITE(90820)), a2_64901), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150071, NM(569), SITE(90821), t150072, uint32_t(10)); }); });
(void)({ const Value t150073 = P15_64898; ({ const Value t150074[] = {add(a2_64901, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t150073, NM(349), SITE(90822), t150074, uint32_t(5)); }); });
}
}
(void)({ const Value t150075 = P15_64898; ({ const Value t150076[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_64899}; invoke(t150075, NM(562), SITE(90823), t150076, uint32_t(2)); }); });
(void)({ const Value t150077 = P15_64898; ({ const Value t150078[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t150077, NM(476), SITE(90824), t150078, uint32_t(5)); }); });
(void)({ const Value t150079 = P15_64898; ({ const Value t150080[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_64896, NM(492), SITE(90825)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150079, NM(569), SITE(90826), t150080, uint32_t(10)); }); });
(void)({ const Value t150081 = P15_64898; ({ const Value t150082[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t150081, NM(567), SITE(90827), t150082, uint32_t(3)); }); });
(void)({ const Value t150083 = P15_64898; ({ const Value t150084[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t150083, NM(567), SITE(90828), t150084, uint32_t(3)); }); });
(void)({ const Value t150085 = P15_64898; ({ const Value t150086[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t150085, NM(567), SITE(90829), t150086, uint32_t(3)); }); });
return undefined;
}
// function 45780
Value w10032(const Call& c) { (void)c;     Value v_65300 = c[0]; 
return Value((num(v_65300) * 0.9));
}
// over4 46261
Value w10084(const Call& c) { (void)c;     Value first4_65646 = c[0]; 
return Value(function(w10085, "", 9, {first4_65646}, 2));
}
// stripes3 47255
Value w10154(const Call& c) { (void)c;     Value P15_65863 = c[0]; Value a2_65864 = c[1]; Value b_65865 = c[2]; Value w_65866 = c[3]; Value d_65867 = c[4]; Value h4_65868 = c[5]; Value n3_65869 = c[6]; Value q1_65870 = c[7]; Value q2_65871 = c[8]; 
{ double e_65872 = 0.0;
for (; less(Value(e_65872), n3_65869, 0); (e_65872 = (e_65872 + 1.0))) {
(void)({ const Value t152555 = P15_65863; ({ const Value t152556[] = {listed({listed({add(a2_65864, Value(((num(w_65866) * e_65872) / num(n3_65869)))), add(b_65865, h4_65868)}), listed({add(a2_65864, Value(((num(w_65866) * (e_65872 + 1.0)) / num(n3_65869)))), add(b_65865, h4_65868)}), listed({Value(({ double t152558 = (num(a2_65864) - num(d_65867)); (t152558 + (({ Value t152557 = add(w_65866, Value((2.0 * num(d_65867)))); (num(t152557) * (e_65872 + 1.0)); }) / num(n3_65869))); })), b_65865}), listed({Value(({ double t152560 = (num(a2_65864) - num(d_65867)); (t152560 + (({ Value t152559 = add(w_65866, Value((2.0 * num(d_65867)))); (num(t152559) * e_65872); }) / num(n3_65869))); })), b_65865})}), (truthy(double(i32(e_65872) & i32(1.0))) ? q1_65870 : q2_65871), Value(false)}; invoke(t152555, NM(562), SITE(92340), t152556, uint32_t(3)); }); });
} }
return undefined;
}
// bed 47266
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65881 = c[0]; Value a2_65882 = c[1]; Value w_65883 = c[2]; Value n3_65884 = c[3]; Value cols3_65885 = c[4]; Value t152570 = c[5]; if (t152570.undef()) t152570 = Value(0.0); Value b_65886 = t152570; Value t152571 = c[6]; if (t152571.undef()) t152571 = Value(0.6); Value h4_65887 = t152571; 
(void)({ const Value t152572 = P15_65881; ({ const Value t152573[] = {({ Arr* t152574 = array(3); t152574->push(listed({a2_65882, b_65886})); spread(t152574, ({ const Value t152575 = global(NM(122), SITE(92348)); ({ const Value t152576[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w10158, "", 2, {a2_65882, w_65883, b_65886, h4_65887}, 2))}; invoke(t152575, NM(123), SITE(92349), t152576, uint32_t(2)); }); })); t152574->push(listed({add(a2_65882, w_65883), b_65886})); Value{t152574}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t152572, NM(562), SITE(92350), t152573, uint32_t(2)); }); });
{ double e_65890 = 0.0;
for (; less(Value(e_65890), n3_65884, 0); (e_65890 = (e_65890 + 1.0))) {
{
double u_65891 = (0.08 + (0.84 * num(({ const Value t152578[] = {Value(e_65890), n3_65884}; call(G.hash_268, undefined, t152578, uint32_t(2)); }))));
(void)({ const Value t152579 = P15_65881; ({ const Value t152580[] = {add(a2_65882, Value((num(w_65883) * u_65891))), add(add(b_65886, Value(((num(h4_65887) * (0.3 + (0.55 * num(({ const Value t152581[] = {Value(e_65890), n3_65884, Value(2.0)}; call(G.hash_268, undefined, t152581, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_65891))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t152582[] = {Value(e_65890), n3_65884, Value(3.0)}; call(G.hash_268, undefined, t152582, uint32_t(3)); }))))), element(cols3_65885, ({ double t152583 = e_65890; Jmod(t152583, num(lengthOf(cols3_65885, SITE(92351)))); })), Value(false)}; invoke(t152579, NM(349), SITE(92352), t152580, uint32_t(5)); }); });
}
} }
return undefined;
}
// amber 47406
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65962 = c[0]; Value q2_65963 = c[1]; Value T6_65964 = c[2]; 
if (!truthy(({ const Value t152805[] = {K2_65962}; call(G.out_1443, undefined, t152805, uint32_t(1)); }))) {
return undefined;
}
{ double e_65965 = 0.0;
for (; (e_65965 < 3.0); (e_65965 = (e_65965 + 1.0))) {
{
Value g_65966 = ({ const Value t152807[] = {K2_65962, Value(14.0), Value(0.5), Value((num(({ const Value t152808 = T6_65964; ({ const Value t152809[] = {Value(e_65965)}; invoke(t152808, NM(61), SITE(92485), t152809, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152807, uint32_t(4)); });
(void)({ const Value t152810 = K2_65962; ({ const Value t152811[] = {({ Value t152813 = ({ Value t152812 = get(q2_65963, NM(103), SITE(92486)); add(t152812, Value(((e_65965 - 1.0) * 7.0))); }); add(t152813, get(g_65966, NM(7), SITE(92487))); }), get(q2_65963, NM(493), SITE(92488)), ({ Obj* t152814 = object(6); copyInto(t152814, ({ const Value t152815 = K2_65962; ({ const Value t152816[] = {({ Value t152817 = get(q2_65963, NM(495), SITE(92489)); add(t152817, Value(e_65965)); })}; invoke(t152815, NM(631), SITE(92490), t152816, uint32_t(1)); }); })); t152814->put(NM(361), TX(1076)); t152814->put(NM(84), TX(1389)); t152814->put(NM(370), get(g_65966, NM(370), SITE(92491))); t152814->put(NM(297), Value(3.0)); t152814->put(NM(469), ({ Value t152818 = listed({TX(11699), TX(11752), TX(11753)}); element(t152818, e_65965); })); Value{t152814}; })}; invoke(t152810, NM(505), SITE(92492), t152811, uint32_t(3)); }); });
}
} }
(void)({ G.art_7337; undefined; });
return undefined;
}
// reedstacks 47619
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66089 = c[0]; Value q2_66090 = c[1]; Value T6_66091 = c[2]; 
Value P15_66092 = f477(K2_66089, T6_66091, undefined);
{ double e_66093 = 0.0;
for (; (e_66093 < 6.0); (e_66093 = (e_66093 + 1.0))) {
{
double a2_66094 = ((e_66093 - 2.5) * 2.2);
(void)({ const Value t153126 = P15_66092; ({ const Value t153127[] = {listed({listed({Value((a2_66094 - 0.9)), Value(0.0)}), listed({Value((a2_66094 - 0.16)), Value(2.2)}), listed({Value((a2_66094 - 0.3)), Value(2.8)}), listed({Value((a2_66094 + 0.3)), Value(2.8)}), listed({Value((a2_66094 + 0.16)), Value(2.2)}), listed({Value((a2_66094 + 0.9)), Value(0.0)})}), ({ Value t153128 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t153128, double(i32(e_66093) & i32(1.0))); })}; invoke(t153126, NM(562), SITE(92674), t153127, uint32_t(2)); }); });
(void)({ const Value t153129 = P15_66092; ({ const Value t153130[] = {listed({listed({listed({Value((a2_66094 - 0.2)), Value(2.1)}), listed({Value((a2_66094 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_66094 - 0.5)), Value(0.1)}), listed({Value((a2_66094 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_66094 + 0.5)), Value(0.1)}), listed({Value((a2_66094 + 0.1)), Value(2.0)})})}), get(P15_66092, NM(190), SITE(92675)), Value(0.7)}; invoke(t153129, NM(210), SITE(92676), t153130, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t153132 = less(get(K2_66089, NM(294), SITE(92677)), Value(0.5), 1); !t153132 ? Value(t153132) : ({ const Value t153131[] = {K2_66089}; call(G.out_1443, undefined, t153131, uint32_t(1)); }); }))) {
(void)({ const Value t153133[] = {K2_66089, q2_66090, Value(8.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(11768), Value((-1.0))})}; call(G.one5_1445, undefined, t153133, uint32_t(4)); });
}
return undefined;
}
// breakdown 47969
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66293 = c[0]; Value q2_66294 = c[1]; Value T6_66295 = c[2]; 
(void)({ const Value t153774 = K2_66293; ({ const Value t153775[] = {made(SHAPE(520), {({ Value t153776 = listed({TX(187), TX(137), TX(138), TX(11711)}); element(t153776, Jmod(std::fabs(num(get(q2_66294, NM(495), SITE(93101)))), 4.0)); }), get(q2_66294, NM(103), SITE(93102)), Value(1.0), Value(0.0), Value(4.3), ({ Value t153777 = listed({TX(11786), TX(680), TX(11787), TX(11788)}); element(t153777, Jmod(std::fabs(num(get(q2_66294, NM(495), SITE(93103)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66294, NM(493), SITE(93104)), get(T6_66295, NM(1558), SITE(93105))}; invoke(t153774, NM(1596), SITE(93106), t153775, uint32_t(3)); }); });
Value P15_66296 = f477(K2_66293, T6_66295, undefined);
{
Value d_66297 = ({ Value t153779 = made(SHAPE(1597), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t153779, ({ Value t153778 = listed({TX(187), TX(137), TX(138), TX(11711)}); element(t153778, Jmod(std::fabs(num(get(q2_66294, NM(495), SITE(93107)))), 4.0)); })); });
(void)({ const Value t153780 = P15_66296; ({ const Value t153781[] = {listed({listed({d_66297, Value(1.02)}), listed({add(d_66297, Value(0.72)), Value(1.82)}), listed({add(d_66297, Value(0.8)), Value(1.76)}), listed({add(d_66297, Value(0.1)), Value(0.96)})}), ({ const Value t153785 = ({ const Value t153783 = ({ Value t153782 = listed({TX(11786), TX(680), TX(11787), TX(11788)}); element(t153782, Jmod(std::fabs(num(get(q2_66294, NM(495), SITE(93108)))), 4.0)); }); ({ const Value t153784[] = {regex(TX(11789), "g")}; invoke(t153783, NM(309), SITE(93109), t153784, uint32_t(1)); }); }); ({ const Value t153786[] = {Value(function(w10216, "", 1, {}, 2))}; invoke(t153785, NM(16), SITE(93110), t153786, uint32_t(1)); }); })}; invoke(t153780, NM(562), SITE(93111), t153781, uint32_t(2)); }); });
(void)({ const Value t153787 = P15_66296; ({ const Value t153788[] = {listed({listed({listed({add(d_66297, Value(0.62)), Value(1.68)}), listed({add(d_66297, Value(0.85)), Value(0.92)})})}), get(P15_66296, NM(190), SITE(93112)), Value(0.8)}; invoke(t153787, NM(210), SITE(93113), t153788, uint32_t(3)); }); });
}
(void)({ const Value t153789 = P15_66296; ({ const Value t153790[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t153789, NM(562), SITE(93114), t153790, uint32_t(2)); }); });
(void)({ const Value t153791 = P15_66296; ({ const Value t153792[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t153791, NM(573), SITE(93115), t153792, uint32_t(7)); }); });
(void)({ const Value t153793[] = {K2_66293, q2_66294, Value(3.0), made(SHAPE(1598), {TX(498), Value((-1.0)), TX(11771)})}; call(G.one5_1445, undefined, t153793, uint32_t(4)); });
if (less(({ const Value t153794 = T6_66295; ({ const Value t153795[] = {Value(3.0)}; invoke(t153794, NM(61), SITE(93116), t153795, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153796[] = {K2_66293, q2_66294, Value((-3.2)), made(SHAPE(1598), {TX(500), Value(1.0), TX(11771)}), Value(1.0)}; call(G.one5_1445, undefined, t153796, uint32_t(5)); });
}
if ((std::sin((num(get(K2_66293, NM(502), SITE(93117))) * 5.0)) > 0.0)) {
{
(void)({ const Value t153797 = P15_66296; ({ const Value t153798[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153797, NM(133), SITE(93118), t153798, uint32_t(6)); }); });
(void)({ const Value t153799 = P15_66296; ({ const Value t153800[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153799, NM(133), SITE(93119), t153800, uint32_t(6)); }); });
}
}
return undefined;
}
// crank6 49862
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66590 = c[0]; Value R6_66591 = c[1]; Value turn8_66592 = c[2]; Value T6_66593 = c[3]; Value w_66594 = c[4]; 
const Value t154222 = listOf(get(R6_66591, NM(803), SITE(93297))); Value x_66595 = element(t154222, 0.0); Value y_66596 = element(t154222, 1.0); Value r4_66597 = element(t154222, 2.0); double t_66598 = ({ double t154225 = ({ double t154224 = Jround(({ double t154223 = (num(turn8_66592) / G.TAU13_1534); (t154223 * G.STEPS2_1572); })); (t154224 / G.STEPS2_1572); }); (t154225 * G.TAU13_1534); });
(void)({ const Value t154227 = ({ const Value t154226[] = {TX(11801)}; call(T6_66593, undefined, t154226, uint32_t(1)); }); set(c2_66590, NM(289), t154227, SITE(93298)); t154227; });
(void)({ const Value t154229 = ({ const Value t154228[] = {Value(3.0), Value((num(w_66594) * 100.0))}; call(G.max_1536, undefined, t154228, uint32_t(2)); }); set(c2_66590, NM(290), t154229, SITE(93299)); t154229; });
(void)({ const Value t154230 = c2_66590; invoke(t154230, NM(119), SITE(93300), nullptr, uint32_t(0)); });
(void)({ const Value t154231 = c2_66590; ({ const Value t154232[] = {Value((num(x_66595) - (num(({ const Value t154233[] = {Value(t_66598)}; call(G.cos_1540, undefined, t154233, uint32_t(1)); })) * num(r4_66597)))), Value((num(y_66596) - (num(({ const Value t154234[] = {Value(t_66598)}; call(G.sin_1539, undefined, t154234, uint32_t(1)); })) * num(r4_66597))))}; invoke(t154231, NM(326), SITE(93301), t154232, uint32_t(2)); }); });
(void)({ const Value t154235 = c2_66590; ({ const Value t154236[] = {add(x_66595, Value((num(({ const Value t154237[] = {Value(t_66598)}; call(G.cos_1540, undefined, t154237, uint32_t(1)); })) * num(r4_66597)))), add(y_66596, Value((num(({ const Value t154238[] = {Value(t_66598)}; call(G.sin_1539, undefined, t154238, uint32_t(1)); })) * num(r4_66597))))}; invoke(t154235, NM(276), SITE(93302), t154236, uint32_t(2)); }); });
(void)({ const Value t154239 = c2_66590; invoke(t154239, NM(291), SITE(93303), nullptr, uint32_t(0)); });
return undefined;
}
// useHorns 50619
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value map_66689 = c[0]; 
return ({ const Value t154426 = global(NM(50), SITE(93399)); ({ const Value t154427[] = {G.number_1610, map_66689}; invoke(t154426, NM(55), SITE(93400), t154427, uint32_t(2)); }); });
}
// at 51031
Value w10381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66794 = c[0]; 
double k_66795 = std::floor((num(s2_66794) / G.STEP_1638));
Value q2_66796 = ({ const Value t154748 = get(self, NM(302), SITE(93748)); ({ const Value t154749[] = {Value(k_66795)}; invoke(t154748, NM(75), SITE(93749), t154749, uint32_t(1)); }); });
if (!truthy(q2_66796)) {
{
if (less(get(get(self, NM(302), SITE(93750)), NM(111), SITE(93751)), Value(1500.0), 1)) {
for (Walk t154750(({ const Value t154751 = get(self, NM(302), SITE(93752)); invoke(t154751, NM(112), SITE(93753), nullptr, uint32_t(0)); })); t154750.next();) { Value n3_66799 = t154750.now();
{
(void)({ const Value t154752 = get(self, NM(302), SITE(93754)); ({ const Value t154753[] = {n3_66799}; invoke(t154752, NM(115), SITE(93755), t154753, uint32_t(1)); }); });
if (less(get(get(self, NM(302), SITE(93756)), NM(111), SITE(93757)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_66797 = ({ const Value t154754 = get(self, NM(4), SITE(93758)); ({ const Value t154755[] = {Value(((k_66795 + 0.5) * G.STEP_1638)), Value(0.0)}; invoke(t154754, NM(81), SITE(93759), t154755, uint32_t(2)); }); }); Value c2_66798 = ({ const Value t154756 = get(self, NM(4), SITE(93760)); ({ const Value t154757[] = {Value(((k_66795 + 0.5) * G.STEP_1638))}; invoke(t154756, NM(497), SITE(93761), t154757, uint32_t(1)); }); });
(void)(q2_66796 = made(SHAPE(1613), {Value(std::floor(num(add(get(c2_66798, NM(126), SITE(93762)), Value(0.02))))), Value(std::floor(num(add(get(c2_66798, NM(302), SITE(93763)), Value(0.02))))), ({ const Value t154758 = get(self, NM(4), SITE(93764)); ({ const Value t154759[] = {Value(((k_66795 + 0.5) * G.STEP_1638))}; invoke(t154758, NM(687), SITE(93765), t154759, uint32_t(1)); }); }), get(p_66797, NM(733), SITE(93766)), get(p_66797, NM(695), SITE(93767)), Value(equal(get(p_66797, NM(695), SITE(93768)), TX(621))), get(p_66797, NM(650), SITE(93769)), get(p_66797, NM(487), SITE(93770)), get(p_66797, NM(720), SITE(93771)), get(p_66797, NM(674), SITE(93772)), Value(std::fabs(num(get(p_66797, NM(747), SITE(93773))))), Value(k_66795), Value(false)}));
(void)({ const Value t154760 = get(self, NM(302), SITE(93774)); ({ const Value t154761[] = {Value(k_66795), q2_66796}; invoke(t154760, NM(76), SITE(93775), t154761, uint32_t(2)); }); });
}
}
return q2_66796;
}
// fresh 51658
Value w10440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t155467 = null; set(self, NM(1245), t155467, SITE(94475)); t155467; });
(void)({ const Value t155468 = null; set(self, NM(2983), t155468, SITE(94476)); t155468; });
(void)({ const Value t155469 = null; set(self, NM(1849), t155469, SITE(94477)); t155469; });
(void)({ const double t155470 = 0.0; set(self, NM(1407), Value(t155470), SITE(94478)); t155470; });
(void)({ const Value t155471 = construct(global(NM(679), SITE(94479)), nullptr, uint32_t(0)); set(self, NM(2236), t155471, SITE(94480)); t155471; });
return undefined;
}
// thin 51936
Value w10465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_67215 = c[0]; Value tm_67216 = c[1]; 
if (equal(E2_67215, get(self, NM(790), SITE(94922)))) {
{
if (less(tm_67216, Value(1.0), 0)) {
(void)({ const Value t155861 = made(SHAPE(1629), {Value((-0.25)), Value(true)}); set(self, NM(2983), t155861, SITE(94923)); t155861; });
}
return undefined;
}
}
(void)({ const Value t155862 = self; ({ const Value t155863[] = {E2_67215, Value(({ double t155866 = G.OUT_1679; Jmax(t155866, Jmin((-0.2), num(({ const Value t155864 = self; ({ const Value t155865[] = {E2_67215}; invoke(t155864, NM(776), SITE(94924), t155865, uint32_t(1)); }); })))); })), Value(0.4), get(E2_67215, NM(1224), SITE(94925))}; invoke(t155862, NM(2207), SITE(94926), t155863, uint32_t(4)); }); });
(void)({ const double t155868 = Jmax(num(({ const Value t155867 = get(E2_67215, NM(2138), SITE(94927)); truthy(t155867) ? t155867 : Value(0.0); })), 0.3); set(E2_67215, NM(2138), Value(t155868), SITE(94928)); t155868; });
return undefined;
}
// turn 52266
Value w10490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67313 = c[0]; 
Value T6_67314 = get(self, NM(790), SITE(95236));
for (Walk t156139(get(T6_67314, NM(117), SITE(95237))); t156139.next();) { Value o_67315 = t156139.now();
if ((!truthy(get(o_67315, NM(780), SITE(95238))) && (std::fabs(({ Value t156140 = get(o_67315, NM(103), SITE(95239)); (num(t156140) - num(get(T6_67314, NM(103), SITE(95240)))); })) < 190.0))) {
{
(void)f895(T6_67314, o_67315, dt_67313);
(void)({ Value t156142 = get(o_67315, NM(665), SITE(95242)); ({ const Value t156141 = get(T6_67314, NM(502), SITE(95241)); set(t156142, NM(81), t156141, SITE(95243)); t156141; }); });
}
}
}
(void)({ Value t156146 = ({ const Value t156144 = T6_67314; Value t156143 = get(t156144, NM(665), SITE(95244)); if (!truthy(t156143)) { t156143 = Value(object()); set(t156144, NM(665), t156143, SITE(95245)); } t156143; }); Value t156147 = get(T6_67314, NM(103), SITE(95246)); Value t156148 = get(({ const Value t156145[] = {T6_67314}; call(G.mine2_1689, undefined, t156145, uint32_t(1)); }), NM(8), SITE(95247)); f894(t156146, t156147, t156148, Value(1.0), (0.28 * num(get(T6_67314, NM(85), SITE(95248)))), dt_67313, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// sway 52418
Value w10499(const Call& c) { Globals& G = *now_; (void)c;     Value o_67400 = c[0]; Value kind3_67401 = c[1]; 
return Value(({ double t156357 = ({ Value t156356 = element(G.DARE_1704, kind3_67401); (num(t156356) * Jmin(1.0, (0.24 + (num(get(o_67400, NM(296), SITE(95482))) * 0.042)))); }); (t156357 * (truthy(get(o_67400, NM(834), SITE(95483))) ? 0.72 : 1.0)); }));
}
// feel 52428
Value w10502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_67404 = c[0]; Value white2_67405 = c[1]; Value made5_67406 = c[2]; 
(void)({ const double t156372 = Jmax(0.45, ({ double t156371 = ({ double t156370 = (1.0 - (0.32 * Jmin(1.0, ({ Value t156368 = ({ const Value t156366 = get(here3_67404, NM(489), SITE(95494)); truthy(t156366) ? t156366 : Value(0.0); }); Jmax(num(t156368), (num(({ const Value t156367 = get(here3_67404, NM(754), SITE(95495)); truthy(t156367) ? t156367 : Value(0.0); })) * 0.8)); })))); (t156370 - (0.5 * num(({ const Value t156369 = white2_67405; truthy(t156369) ? t156369 : Value(0.0); })))); }); (t156371 * (equal(made5_67406, TX(42)) ? 0.75 : 1.0)); })); set(self, NM(183), Value(t156372), SITE(95496)); t156372; });
return undefined;
}
// spell 54478
Value w10677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68418 = c[0]; Value gap3_68419 = c[1]; Value miss_68420 = c[2]; 
double x_68421 = (num(miss_68420) / (G.LOCK2_1762 * 0.8)); double a2_68422 = (truthy(get(o_68418, NM(834), SITE(98416))) ? 0.55 : 1.0); Value D11_68423 = ({ Value t159266 = ({ Value t159265 = ({ double t159264 = Jmax(0.0, (num(gap3_68419) - x_68421)); add(Value(t159264), get(self, NM(85), SITE(98417))); }); add(t159265, get(o_68418, NM(85), SITE(98418))); }); add(t159266, Value(G.CLEAR2_1760)); }); double v0_68424 = 1.2; double top3_68425 = Jmax(2.0, Jmin(9.0, num(({ const Value t159267 = get(o_68418, NM(440), SITE(98419)); truthy(t159267) ? t159267 : Value(9.0); })))); double t_68426 = ((top3_68425 - v0_68424) / a2_68422); double d_68427 = (((top3_68425 + v0_68424) / 2.0) * t_68426);
return Value(((((x_68421 / 1.1) + (truthy(x_68421) ? 0.8 : 0.0)) + (less(Value(d_68427), D11_68423, 1) ? ((std::sqrt(((v0_68424 * v0_68424) + ((2.0 * a2_68422) * num(D11_68423)))) - v0_68424) / a2_68422) : (t_68426 + ((num(D11_68423) - d_68427) / top3_68425)))) + 1.0));
}
// function 56078
Value w10760(const Call& c) { (void)c;     Value i_68926 = c[0]; 
return Value((equal(get(i_68926, NM(83), SITE(100637)), TX(54)) || (equal(get(i_68926, NM(83), SITE(100638)), TX(55)) && ({ Value t161003 = get(i_68926, NM(492), SITE(100639)); !equal(t161003, ({ 0.0; undefined; })); }))));
}
// function 56092
Value w10765(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_68933 = c.fn->held_()[0]; const Value side8_68932 = c.fn->held_()[1];   
double x_68935 = ({ double t161021 = (num(n3_68933) * G.STEP3_1814); (t161021 + (G.STEP3_1814 / 2.0)); }); Value w_68936 = get(self, NM(4), SITE(100646)); double q2_68937 = (less(side8_68932, Value(0.0), 0) ? 370.0 : 0.0); Value i_68938 = ({ const Value t161022 = self; ({ const Value t161023[] = {Value((x_68935 + q2_68937))}; invoke(t161022, NM(2856), SITE(100647), t161023, uint32_t(1)); }); }); Value h4_68939 = Value(function(w10766, "h4", 1, {side8_68932, i_68938, self}, 2)); Value N8_68940 = ({ const Value t161024 = self; ({ const Value t161025[] = {Value(x_68935)}; invoke(t161024, NM(1477), SITE(100648), t161025, uint32_t(1)); }); }); Value over25_68941 = ({ const Value t161026 = get(N8_68940, NM(1793), SITE(100649)); ({ const Value t161027[] = {Value(function(w10767, "", 1, {Value(x_68935)}, 2))}; invoke(t161026, NM(208), SITE(100650), t161027, uint32_t(1)); }); }); Value bri_68942 = ({ const bool t161030 = !truthy(over25_68941); !t161030 ? Value(t161030) : ({ const Value t161028 = get(N8_68940, NM(1810), SITE(100651)); ({ const Value t161029[] = {Value(function(w10768, "", 1, {Value(x_68935)}, 2))}; invoke(t161028, NM(208), SITE(100652), t161029, uint32_t(1)); }); }); }); Value t0_68943 = ({ const Value t161031 = w_68936; ({ const Value t161032[] = {Value(x_68935)}; invoke(t161031, NM(93), SITE(100653), t161032, uint32_t(1)); }); }); Value made5_68944 = (truthy(over25_68941) ? TX(43) : t0_68943);
Value kind3_68945 = undefined;
Value key7_68946 = ({ Value t161037 = add(add((truthy(over25_68941) ? add(TX(73), ({ const Value t161033[] = {get(over25_68941, NM(103), SITE(100654))}; call(G.round7_1821, undefined, t161033, uint32_t(1)); })) : (truthy(bri_68942) ? add(TX(74), ({ const Value t161034[] = {get(bri_68942, NM(103), SITE(100655))}; call(G.round7_1821, undefined, t161034, uint32_t(1)); })) : i_68938)), made5_68944), side8_68932); add(t161037, ((equal(made5_68944, TX(42)) || equal(made5_68944, TX(641))) ? get(({ const Value t161035 = w_68936; ({ const Value t161036[] = {Value(x_68935)}; invoke(t161035, NM(690), SITE(100656), t161036, uint32_t(1)); }); }), NM(91), SITE(100657)) : TX(2))); }); Value was_68947 = get(self, NM(1286), SITE(100658));
if (equal(({ Value t161039; t161039 = ({ const Value t161040 = was_68947; if (t161040.none()) goto L161038; get(t161040, NM(221), SITE(100659)); }); L161038: t161039; }), key7_68946)) {
return was_68947;
}
if (truthy(over25_68941)) {
(void)(kind3_68945 = TX(2302));
} else {
if ((equal(made5_68944, TX(42)) || equal(made5_68944, TX(641)))) {
(void)(kind3_68945 = made5_68944);
} else {
if (truthy(bri_68942)) {
(void)(kind3_68945 = TX(1803));
} else {
if (equal(made5_68944, TX(46))) {
(void)(kind3_68945 = TX(46));
} else {
if (equal(made5_68944, TX(44))) {
(void)(kind3_68945 = TX(1957));
} else {
{
Value u_68955 = ({ const Value t161041[] = {Value(2.0)}; call(h4_68939, undefined, t161041, uint32_t(1)); });
(void)(kind3_68945 = TX(287));
for (Walk t161042(({ const Value t161044 = global(NM(50), SITE(100660)); ({ const Value t161045[] = {({ const Value t161046 = element(G.LEAN2_1830, made5_68944); truthy(t161046) ? t161046 : get(get(self, NM(1195), SITE(100661)), NM(829), SITE(100662)); })}; invoke(t161044, NM(71), SITE(100663), t161045, uint32_t(1)); }); })); t161042.next();) { const Value t161043 = listOf(t161042.now()); Value a2_68956 = element(t161043, 0.0); Value p_68957 = element(t161043, 1.0);
if (less((u_68955 = Value((num(u_68955) - num(p_68957)))), Value(0.0), 0)) {
{
(void)(kind3_68945 = a2_68956);
break;
}
}
}
}
}
}
}
}
}
Value H7_68948 = ({ Value t161047 = G.HOW3_1829; element(t161047, kind3_68945); }); Value C7_68949 = ({ const Value t161049 = ({ Value t161048 = G.CONC_1827; element(t161048, get(self, NM(80), SITE(100664))); }); truthy(t161049) ? t161049 : get(G.CONC_1827, NM(799), SITE(100665)); }); Value tone3_68950 = ((equal(kind3_68945, TX(42)) || equal(kind3_68945, TX(641))) ? ({ const Value t161050[] = {({ const Value t161051[] = {get(w_68936, NM(104), SITE(100666)), ({ const Value t161052 = w_68936; ({ const Value t161053[] = {Value(x_68935)}; invoke(t161052, NM(690), SITE(100667), t161053, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t161051, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t161054[] = {Value(3.0)}; call(h4_68939, undefined, t161054, uint32_t(1)); })))))}; call(G.times_1832, undefined, t161050, uint32_t(2)); }) : ((equal(kind3_68945, TX(46)) || equal(kind3_68945, TX(1957))) ? ({ const Value t161055[] = {C7_68949, ({ const Value t161056[] = {Value(3.0)}; call(h4_68939, undefined, t161056, uint32_t(1)); })}; call(G.pick3_1831, undefined, t161055, uint32_t(2)); }) : ({ const Value t161057[] = {({ const Value t161062 = ({ Value t161061 = get(self, NM(790), SITE(100668)); element(t161061, ({ const Value t161060 = ({ Value t161059 = made(SHAPE(1675), {TX(11854), TX(11854), TX(287), (less(({ const Value t161058[] = {Value(9.0)}; call(h4_68939, undefined, t161058, uint32_t(1)); }), Value(0.4), 0) ? TX(5258) : TX(287))}); element(t161059, kind3_68945); }); truthy(t161060) ? t161060 : kind3_68945; })); }); truthy(t161062) ? t161062 : get(get(self, NM(790), SITE(100669)), NM(729), SITE(100670)); }), ({ const Value t161063[] = {Value(3.0)}; call(h4_68939, undefined, t161063, uint32_t(1)); })}; call(G.pick3_1831, undefined, t161057, uint32_t(2)); }))); double k0_68951 = (equal(kind3_68945, TX(2302)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t161064[] = {Value(4.0)}; call(h4_68939, undefined, t161064, uint32_t(1)); })))));
return ({ const Value t161072 = made(SHAPE(1676), {key7_68946, i_68938, made5_68944, kind3_68945, ({ const Value t161065[] = {tone3_68950, Value(k0_68951)}; call(G.times_1832, undefined, t161065, uint32_t(2)); }), ({ const Value t161066[] = {({ Value t161068 = get(H7_68948, NM(193), SITE(100671)); add(t161068, Value(((num(({ const Value t161067[] = {Value(5.0)}; call(h4_68939, undefined, t161067, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t161066, uint32_t(3)); }), Value(({ Value t161070 = get(H7_68948, NM(150), SITE(100672)); (num(t161070) * (0.8 + (0.4 * num(({ const Value t161069[] = {Value(6.0)}; call(h4_68939, undefined, t161069, uint32_t(1)); }))))); })), get(H7_68948, NM(1715), SITE(100673)), Value((truthy(get(get(self, NM(1195), SITE(100674)), NM(534), SITE(100675))) ? (0.5 + (0.5 * num(({ const Value t161071[] = {Value(7.0)}; call(h4_68939, undefined, t161071, uint32_t(1)); })))) : 0.0))}); set(self, NM(1286), t161072, SITE(100676)); t161072; });
}
// P5 57724
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69655 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162313[] = {s2_69655}; construct(global(NM(274), SITE(101057)), t162313, uint32_t(1)); }) : s2_69655);
}
// want 60870
Value w11065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69949 = c[0]; Value side8_69950 = c[1]; 
Value w_69951 = get(self, NM(4), SITE(101338)); const Value t162800 = listOf(({ const Value t162798 = w_69951; ({ const Value t162799[] = {X_69949}; invoke(t162798, NM(684), SITE(101339), t162799, uint32_t(1)); }); })); Value a2_69952 = element(t162800, 0.0); Value b_69953 = element(t162800, 1.0); Value t_69954 = element(t162800, 2.0); Value R6_69955 = ({ Value t162801 = get(get(w_69951, NM(104), SITE(101340)), NM(675), SITE(101341)); element(t162801, (less(t_69954, Value(0.5), 0) ? a2_69952 : b_69953)); }); Value q2_69956 = ({ const Value t162802 = w_69951; ({ const Value t162803[] = {X_69949}; invoke(t162802, NM(497), SITE(101342), t162803, uint32_t(1)); }); }); Value H7_69957 = ({ const Value t162804 = w_69951; ({ const Value t162805[] = {X_69949}; invoke(t162804, NM(42), SITE(101343), t162805, uint32_t(1)); }); }); Value out10_69958 = (truthy(({ const bool t162808 = less(get(q2_69956, NM(763), SITE(101346)), Value(0.6), 1); t162808 ? Value(t162808) : get(R6_69955, NM(706), SITE(101347)); })) ? Value(3.8) : ({ const Value t162807 = ({ Value t162806 = made(SHAPE(1738), {Value(8.0), Value(9.0)}); element(t162806, get(get(w_69951, NM(104), SITE(101344)), NM(80), SITE(101345))); }); !t162807.none() ? t162807 : Value(5.0); }));
if (truthy(({ const Value t162809 = get(self, NM(606), SITE(101348)); !truthy(t162809) ? t162809 : Value(!truthy(get(R6_69955, NM(706), SITE(101349)))); }))) {
return Value(false);
}
if (truthy(get(w_69951, NM(680), SITE(101350)))) {
{
Value b2_69962 = f885(w_69951, X_69949); Value far8_69963 = Value(function(w11066, "far8", 1, {H7_69957, X_69949, side8_69950, self}, 2));
if (truthy(({ const Value t162819 = ({ const Value t162811 = ({ const Value t162810 = b2_69962; !truthy(t162810) ? t162810 : Value(less(get(b2_69962, NM(61), SITE(101351)), Value(400.0), 0)); }); !truthy(t162811) ? t162811 : Value(equal(side8_69950, Value((-num(get(b2_69962, NM(474), SITE(101352))))))); }); !truthy(t162819) ? t162819 : ({ const bool t162818 = (({ Value t162813 = ({ const Value t162812[] = {Value(60.0)}; call(far8_69963, undefined, t162812, uint32_t(1)); }); less(t162813, Value((0.5 * num(out10_69958))), 1); }) || ({ Value t162815 = ({ const Value t162814[] = {Value(95.0)}; call(far8_69963, undefined, t162814, uint32_t(1)); }); less(t162815, Value((2.0 * num(out10_69958))), 1); })); t162818 ? Value(t162818) : ({ const Value t162816 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t162817[] = {Value(function(w11067, "", 1, {X_69949, side8_69950, self}, 2))}; invoke(t162816, NM(73), SITE(101353), t162817, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t162822 = ({ const Value t162821 = ({ const bool t162820 = equal(get(get(w_69951, NM(104), SITE(101354)), NM(80), SITE(101355)), TX(560)); !t162820 ? Value(t162820) : get(R6_69955, NM(256), SITE(101356)); }); !truthy(t162821) ? t162821 : Value(!truthy(get(R6_69955, NM(366), SITE(101357)))); }); !truthy(t162822) ? t162822 : Value(!equal(get(q2_69956, NM(80), SITE(101358)), TX(1803))); }))) {
return Value(false);
}
if (truthy(({ const Value t162826 = ({ const Value t162823 = self; ({ const Value t162824[] = {X_69949, side8_69950}; invoke(t162823, NM(754), SITE(101359), t162824, uint32_t(2)); }); }); !truthy(t162826) ? t162826 : Value((!equal(get(get(w_69951, NM(104), SITE(101360)), NM(80), SITE(101361)), TX(47)) || less(({ const Value t162825[] = {get(w_69951, NM(492), SITE(101362)), add(Value(90.0), side8_69950), Value((num(X_69949) / 900.0))}; call(G.noise_269, undefined, t162825, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_69959 = Value(function(w11068, "g", 1, {H7_69957, X_69949, side8_69950, self}, 2)); Value d_69960 = ({ const Value t162827[] = {Value(60.0)}; call(g_69959, undefined, t162827, uint32_t(1)); });
if (less(d_69960, out10_69958, 1)) {
{
Value a3_69967 = ({ const Value t162828[] = {Value(53.0)}; call(g_69959, undefined, t162828, uint32_t(1)); }); Value b2_69968 = ({ const Value t162829[] = {Value(56.0)}; call(g_69959, undefined, t162829, uint32_t(1)); });
if ((({ double t162831 = (num(a3_69967) / 15.0); double t162832 = ((num(b2_69968) - num(a3_69967)) / 3.0); double t162833 = ((num(d_69960) - num(b2_69968)) / 4.0); Jmax(Jmax(Jmax(t162831, t162832), t162833), ((num(({ const Value t162830[] = {Value(68.0)}; call(g_69959, undefined, t162830, uint32_t(1)); })) - num(d_69960)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t162835 = ({ const Value t162834[] = {Value(95.0)}; call(g_69959, undefined, t162834, uint32_t(1)); }); less(t162835, Value((5.0 * num(out10_69958))), 1); })) {
return Value(true);
}
for (Walk t162836(({ const Value t162837 = w_69951; ({ const Value t162838[] = {Value((num(X_69949) - 60.0)), add(X_69949, Value(60.0)), TX(495)}; invoke(t162837, NM(100), SITE(101363), t162838, uint32_t(3)); }); })); t162836.next();) { Value i_69969 = t162836.now();
if ((less(X_69949, Value((num(get(i_69969, NM(103), SITE(101364))) - 50.0)), 1) && less(X_69949, add(get(i_69969, NM(101), SITE(101365)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_69961 = ({ const Value t162840 = ({ Value t162839 = made(SHAPE(1739), {Value(0.72), Value(0.66), Value(0.7)}); element(t162839, get(get(w_69951, NM(104), SITE(101366)), NM(80), SITE(101367))); }); !t162840.none() ? t162840 : Value(0.5); });
return Value(((less(get(q2_69956, NM(763), SITE(101368)), Value(0.6), 1) && !equal(get(q2_69956, NM(80), SITE(101369)), TX(1803))) && less(({ const Value t162841[] = {get(w_69951, NM(492), SITE(101370)), add(Value(88.0), side8_69950), Value((num(X_69949) / 640.0))}; call(G.noise_269, undefined, t162841, uint32_t(3)); }), rare4_69961, 1)));
}
// cell 60889
Value w11069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_69970 = c[0]; Value side8_69971 = c[1]; 
return ({ const Value t162848[] = {({ Value t162849 = get(self, NM(329), SITE(101374)); element(t162849, (less(side8_69971, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_69970, Value(function(w11070, "", 0, {n3_69970, side8_69971, self}, 2))}; call(G.keep_1990, undefined, t162848, uint32_t(3)); });
}
// spot 61425
Value w11161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_70279 = c[0]; 
Value p_70280 = get(self, NM(124), SITE(101885)); Value l_70281 = ({ const Value t163525 = ({ const Value t163523 = get(p_70280, NM(1077), SITE(101886)); ({ const Value t163524[] = {Value(function(w11162, "", 1, {}, 2))}; invoke(t163523, NM(70), SITE(101887), t163524, uint32_t(1)); }); }); ({ const Value t163526[] = {Value(function(w11163, "", 1, {}, 2))}; invoke(t163525, NM(16), SITE(101888), t163526, uint32_t(1)); }); });
if (truthy(get(p_70280, NM(703), SITE(101889)))) {
{ Value x_70285 = add(element(get(p_70280, NM(703), SITE(101890)), 0.0), Value(0.3));
for (; ({ Value t163528 = x_70285; less(t163528, element(get(p_70280, NM(703), SITE(101891)), 1.0), 0); }); (void)(x_70285 = add(x_70285, Value(0.9)))) {
(void)({ const Value t163529 = l_70281; ({ const Value t163530[] = {made(SHAPE(274), {x_70285, get(G.IN_2056, NM(149), SITE(101892)), TX(596)}), made(SHAPE(274), {x_70285, get(G.IN_2056, NM(158), SITE(101893)), TX(596)})}; invoke(t163529, NM(2), SITE(101894), t163530, uint32_t(2)); }); });
} }
}
Value f3_70282 = ({ const Value t163531 = l_70281; ({ const Value t163532[] = {Value(function(w11164, "", 1, {self}, 2))}; invoke(t163531, NM(70), SITE(101895), t163532, uint32_t(1)); }); });
return ({ const Value t163533 = S44_70279; ({ const Value t163534[] = {(truthy(lengthOf(f3_70282, SITE(101896))) ? f3_70282 : l_70281)}; invoke(t163533, NM(1128), SITE(101897), t163534, uint32_t(1)); }); });
}
// shop 62782
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70697 = c[0]; Value i_70698 = c[1]; Value B14_70699 = c[2]; Value T6_70700 = c[3]; 
(void)({ const Value t164942 = B14_70699; ({ const Value t164943[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t164944 = T6_70700; ({ const Value t164945[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t164944, NM(876), SITE(102685), t164945, uint32_t(1)); }); })}; invoke(t164942, NM(120), SITE(102686), t164943, uint32_t(5)); }); });
(void)({ const Value t164946 = B14_70699; ({ const Value t164947[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t164948 = T6_70700; ({ const Value t164949[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t164948, NM(876), SITE(102687), t164949, uint32_t(1)); }); })}; invoke(t164946, NM(581), SITE(102688), t164947, uint32_t(2)); }); });
(void)({ const Value t164950 = T6_70700; ({ const Value t164951[] = {B14_70699}; invoke(t164950, NM(673), SITE(102689), t164951, uint32_t(1)); }); });
(void)({ const Value t164952 = B14_70699; ({ const Value t164953[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t164954 = T6_70700; ({ const Value t164955[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t164954, NM(876), SITE(102690), t164955, uint32_t(1)); }); })}; invoke(t164952, NM(120), SITE(102691), t164953, uint32_t(5)); }); });
(void)({ const Value t164956 = B14_70699; ({ const Value t164957[] = {TX(2174), Value(3.15), Value(3.5), Value(0.6), ({ const Value t164958 = K2_70697; ({ const Value t164959[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t164958, NM(555), SITE(102692), t164959, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164956, NM(39), SITE(102693), t164957, uint32_t(7)); }); });
(void)({ const Value t164960[] = {B14_70699, T6_70700, listed({listed({TX(5115), Value((-7.0))}), listed({TX(11908), Value((-4.9))}), listed({TX(1734), Value(4.02)}), listed({TX(1090), Value(8.1)})})}; call(G.front2_2085, undefined, t164960, uint32_t(3)); });
return undefined;
}
// group3 64951
Value w11340(const Call& c) { (void)c;     Value S44_71063 = c[0]; Value who3_71064 = c[1]; Value n3_71065 = c[2]; Value t166413 = c[3]; if (t166413.undef()) t166413 = TX(13); Value from4_71066 = t166413; Value t166414 = c[4]; if (t166414.undef()) t166414 = Value(0.9); Value gap3_71067 = t166414; 
return ({ const Value t166415 = global(NM(122), SITE(104032)); ({ const Value t166416[] = {made(SHAPE(6), {n3_71065}), Value(function(w11341, "", 2, {S44_71063, who3_71064, from4_71066, gap3_71067}, 2))}; invoke(t166415, NM(123), SITE(104033), t166416, uint32_t(2)); }); });
}
// heard 68324
bool f11414(Value S44_71269) { 
return less(get(get(S44_71269, NM(219), SITE(105045)), NM(1153), SITE(105046)), Value(0.5), 1);
}
// follow 69955
Value w11537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71645 = c[0]; Value dt_71646 = c[1]; 
Value o_71647 = get(a2_71645, NM(1163), SITE(106296)); Value L5_71648 = get(self, NM(1083), SITE(106297));
if (truthy(get(o_71647, NM(1135), SITE(106298)))) {
{
(void)({ const bool t169433 = true; set(a2_71645, NM(1135), Value(t169433), SITE(106299)); t169433; });
return undefined;
}
}
(void)({ const Value t169434 = get(o_71647, NM(1158), SITE(106300)); set(a2_71645, NM(1158), t169434, SITE(106301)); t169434; });
(void)({ const Value t169435 = get(o_71647, NM(664), SITE(106302)); set(a2_71645, NM(664), t169435, SITE(106303)); t169435; });
if (truthy(get(o_71647, NM(1158), SITE(106304)))) {
{
(void)({ const Value t169436 = get(o_71647, NM(7), SITE(106305)); set(a2_71645, NM(7), t169436, SITE(106306)); t169436; });
(void)({ const Value t169437 = get(o_71647, NM(493), SITE(106307)); set(a2_71645, NM(493), t169437, SITE(106308)); t169437; });
return undefined;
}
}
if (truthy(get(a2_71645, NM(1132), SITE(106309)))) {
return undefined;
}
if (less(get(a2_71645, NM(2958), SITE(106310)), Value(0.0), 1)) {
{
(void)({ const Value t169438 = a2_71645; const Value t169440 = get(t169438, NM(2958), SITE(106311)); const double t169441 = (num(t169440) - num(dt_71646)); set(t169438, NM(2958), Value(t169441), SITE(106312)); t169441; });
return undefined;
}
}
const Value t169443 = listOf(({ const Value t169442 = f1891(a2_71645); truthy(t169442) ? t169442 : listed({Value(0.3), Value(0.1)}); })); Value w_71649 = element(t169443, 0.0); Value h4_71650 = element(t169443, 1.0); double far8_71651 = ({ double t169448 = Jsign(num(({ const Value t169444 = get(a2_71645, NM(1145), SITE(106313)); truthy(t169444) ? t169444 : Value(1.0); }))); (t169448 * num(({ const Value t169445[] = {({ const Value t169446[] = {({ const Value t169447 = get(a2_71645, NM(1145), SITE(106314)); truthy(t169447) ? t169447 : Value(1.0); })}; call(G.abs8_2190, undefined, t169446, uint32_t(1)); }), add(w_71649, Value(0.32))}; call(G.max9_2189, undefined, t169445, uint32_t(2)); }))); });
Value X_71652 = ({ Value t169449 = get(o_71647, NM(7), SITE(106315)); add(t169449, Value((num((truthy(get(a2_71645, NM(1164), SITE(106318))) ? Value((-num(get(o_71647, NM(370), SITE(106316))))) : get(o_71647, NM(370), SITE(106317)))) * far8_71651))); }); Value Z7_71653 = ({ const Value t169450[] = {({ const Value t169451[] = {Value(9.9), get(o_71647, NM(493), SITE(106319))}; call(G.min9_2188, undefined, t169451, uint32_t(2)); }), Value(((num(get(o_71647, NM(493), SITE(106320))) - 0.24) - num(h4_71650)))}; call(G.max9_2189, undefined, t169450, uint32_t(2)); });

if (truthy(({ const bool t169453 = (!truthy(get(L5_71648, NM(687), SITE(106321))) && !truthy(get(o_71647, NM(664), SITE(106322)))); !t169453 ? Value(t169453) : ({ Value t169452 = X_71652; f11538(t169452, Z7_71653, L5_71648, a2_71645, w_71649, h4_71650); }); }))) {
{
for (Walk t169454(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t169456 = X_71652; (num(t169456) - num(get(o_71647, NM(7), SITE(106323)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t169457 = X_71652; (num(t169457) - num(get(o_71647, NM(7), SITE(106324)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t169454.next();) { const Value t169455 = listOf(t169454.now()); Value u_71661 = element(t169455, 0.0); Value v_71662 = element(t169455, 1.0);
if ((less(add(Z7_71653, v_71662), Value(9.7), 1) && !truthy(({ Value t169458 = add(X_71652, u_71661); f11538(t169458, add(Z7_71653, v_71662), L5_71648, a2_71645, w_71649, h4_71650); })))) {
{
(void)(X_71652 = add(X_71652, u_71661));
(void)(Z7_71653 = add(Z7_71653, v_71662));
break;
}
}
}
}
}
double d_71655 = ({ Value t169459 = X_71652; (num(t169459) - num(get(a2_71645, NM(7), SITE(106325)))); }); double dz_71656 = ({ Value t169460 = Z7_71653; (num(t169460) - num(get(a2_71645, NM(493), SITE(106326)))); }); Value D11_71657 = ({ const Value t169461[] = {Value(d_71655), Value(dz_71656)}; call(G.hypot5_2191, undefined, t169461, uint32_t(2)); });
Value D02_71658 = D11_71657;
if (((less(D11_71657, Value(1.3), 1) && !truthy(get(o_71647, NM(664), SITE(106327)))) && !truthy(get(L5_71648, NM(687), SITE(106328))))) {
{
Value W9_71663 = ({ const Value t169462 = L5_71648; ({ const Value t169463[] = {get(a2_71645, NM(7), SITE(106329)), get(a2_71645, NM(493), SITE(106330)), X_71652, Z7_71653, a2_71645}; invoke(t169462, NM(474), SITE(106331), t169463, uint32_t(5)); }); }); Value q2_71664 = ({ const Value t169468 = ({ const bool t169467 = less(({ const Value t169464[] = {Value(({ Value t169465 = element(element(W9_71663, 0.0), 0.0); (num(t169465) - num(get(a2_71645, NM(7), SITE(106332)))); })), Value(({ Value t169466 = element(element(W9_71663, 0.0), 1.0); (num(t169466) - num(get(a2_71645, NM(493), SITE(106333)))); }))}; call(G.hypot5_2191, undefined, t169464, uint32_t(2)); }), Value(0.15), 0); !t169467 ? Value(t169467) : element(W9_71663, 1.0); }); truthy(t169468) ? t169468 : element(W9_71663, 0.0); });
(void)(d_71655 = ({ Value t169469 = element(q2_71664, 0.0); (num(t169469) - num(get(a2_71645, NM(7), SITE(106334)))); }));
(void)(dz_71656 = ({ Value t169470 = element(q2_71664, 1.0); (num(t169470) - num(get(a2_71645, NM(493), SITE(106335)))); }));
(void)(D11_71657 = ({ const Value t169472 = ({ const Value t169471[] = {Value(d_71655), Value(dz_71656)}; call(G.hypot5_2191, undefined, t169471, uint32_t(2)); }); truthy(t169472) ? t169472 : Value(0.01); }));
}
}
if ((less(D11_71657, Value(0.12), 1) || (({ Value t169473 = get(o_71647, NM(496), SITE(106336)); !equal(t169473, ({ 0.0; undefined; })); }) && less(D11_71657, Value(0.02), 1)))) {
{
Value v_71665 = ({ const Value t169474[] = {Value((num(D02_71658) * 2.2)), Value(0.5), Value((truthy(get(o_71647, NM(617), SITE(106337))) ? 4.4 : 2.0))}; call(G.clamp7_2194, undefined, t169474, uint32_t(3)); }); Value q2_71666 = ({ const Value t169475[] = {D11_71657, Value((num(v_71665) * num(dt_71646)))}; call(G.min9_2188, undefined, t169475, uint32_t(2)); }); Value to2_71667 = (truthy(({ const Value t169485 = ({ const Value t169484 = get(L5_71648, NM(687), SITE(106342)); truthy(t169484) ? t169484 : get(o_71647, NM(664), SITE(106343)); }); truthy(t169485) ? t169485 : Value(less(D02_71658, Value(9.0), 1)); })) ? listed({Value(({ double t169476 = d_71655; (t169476 / num(D11_71657)); })), Value(({ double t169477 = dz_71656; (t169477 / num(D11_71657)); }))}) : ({ const Value t169483 = ({ const Value t169478[] = {L5_71648, a2_71645, ({ Value t169479 = get(a2_71645, NM(7), SITE(106338)); add(t169479, Value(d_71655)); }), ({ Value t169480 = get(a2_71645, NM(493), SITE(106339)); add(t169480, Value(dz_71656)); }), made(SHAPE(119), {v_71665}), made(SHAPE(1773), {Value((less(get(a2_71645, NM(656), SITE(106340)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_7521, undefined, t169478, uint32_t(6)); }); truthy(t169483) ? t169483 : ((less(D02_71658, Value(2.6), 1) && less(get(a2_71645, NM(656), SITE(106341)), Value(9.0), 1)) ? listed({Value(({ double t169481 = d_71655; (t169481 / num(D11_71657)); })), Value(({ double t169482 = dz_71656; (t169482 / num(D11_71657)); }))}) : null); }));
(void)({ const Value t169490 = (truthy(to2_71667) ? ({ const Value t169486[] = {Value(0.0), Value(({ Value t169488 = ({ const Value t169487 = get(a2_71645, NM(656), SITE(106344)); truthy(t169487) ? t169487 : Value(0.0); }); (num(t169488) - (num(dt_71646) * 0.5)); }))}; call(G.max9_2189, undefined, t169486, uint32_t(2)); }) : add(({ const Value t169489 = get(a2_71645, NM(656), SITE(106345)); truthy(t169489) ? t169489 : Value(0.0); }), dt_71646)); set(a2_71645, NM(656), t169490, SITE(106346)); t169490; });
Value x12_71668 = (truthy(to2_71667) ? ({ Value t169492 = get(a2_71645, NM(7), SITE(106347)); add(t169492, Value(({ Value t169491 = element(to2_71667, 0.0); (num(t169491) * num(add(q2_71666, Value(0.1)))); }))); }) : Value(0.0)); Value z1_71669 = (truthy(to2_71667) ? ({ Value t169494 = get(a2_71645, NM(493), SITE(106348)); add(t169494, Value(({ Value t169493 = element(to2_71667, 1.0); (num(t169493) * num(add(q2_71666, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t169510 = ({ const bool t169502 = !truthy(to2_71667); t169502 ? Value(t169502) : ({ const Value t169501 = ({ const Value t169498 = ({ const Value t169495 = get(L5_71648, NM(374), SITE(106349)); !truthy(t169495) ? t169495 : Value(!truthy(get(a2_71645, NM(664), SITE(106350)))); }); !truthy(t169498) ? t169498 : ({ const Value t169496 = L5_71648; ({ const Value t169497[] = {x12_71668, z1_71669}; invoke(t169496, NM(3146), SITE(106351), t169497, uint32_t(2)); }); }); }); !truthy(t169501) ? t169501 : Value(!truthy(({ const Value t169499 = L5_71648; ({ const Value t169500[] = {get(a2_71645, NM(7), SITE(106352)), get(a2_71645, NM(493), SITE(106353))}; invoke(t169499, NM(3146), SITE(106354), t169500, uint32_t(2)); }); }))); }); }); truthy(t169510) ? t169510 : ({ const bool t169509 = (!truthy(get(a2_71645, NM(664), SITE(106355))) && less(D02_71658, Value(5.0), 0)); !t169509 ? Value(t169509) : ({ const Value t169503 = L5_71648; ({ const Value t169504[] = {({ Value t169506 = get(a2_71645, NM(7), SITE(106356)); add(t169506, Value(({ Value t169505 = element(to2_71667, 0.0); (num(t169505) * num(add(q2_71666, Value(0.1)))); }))); }), ({ Value t169508 = get(a2_71645, NM(493), SITE(106357)); add(t169508, Value(({ Value t169507 = element(to2_71667, 1.0); (num(t169507) * num(add(q2_71666, Value(0.1)))); }))); }), get(a2_71645, NM(7), SITE(106358)), get(a2_71645, NM(493), SITE(106359))}; invoke(t169503, NM(1147), SITE(106360), t169504, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t169511 = a2_71645; invoke(t169511, NM(780), SITE(106361), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t169512 = a2_71645; const Value t169514 = get(t169512, NM(7), SITE(106362)); const Value t169515 = add(t169514, Value((num(element(to2_71667, 0.0)) * num(q2_71666)))); set(t169512, NM(7), t169515, SITE(106363)); t169515; });
(void)({ const Value t169516 = a2_71645; const Value t169518 = get(t169516, NM(493), SITE(106364)); const Value t169519 = add(t169518, Value((num(element(to2_71667, 1.0)) * num(q2_71666)))); set(t169516, NM(493), t169519, SITE(106365)); t169519; });
if ((less(({ const Value t169520[] = {Value(d_71655)}; call(G.abs8_2190, undefined, t169520, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t169521[] = {element(to2_71667, 0.0)}; call(G.abs8_2190, undefined, t169521, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t169522 = (less(element(to2_71667, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_71645, NM(370), Value(t169522), SITE(106366)); t169522; });
}
(void)({ const Value t169523 = listed({Value((num(element(to2_71667, 0.0)) * num(v_71665))), Value((num(element(to2_71667, 1.0)) * num(v_71665)))}); set(a2_71645, NM(1190), t169523, SITE(106367)); t169523; });
(void)({ const Value t169524 = a2_71645; ({ const Value t169525[] = {q2_71666, v_71665}; invoke(t169524, NM(1877), SITE(106368), t169525, uint32_t(2)); }); });
(void)({ const double t169526 = 0.0; set(a2_71645, NM(990), Value(t169526), SITE(106369)); t169526; });
}
} else {
{
(void)({ const Value t169527 = a2_71645; invoke(t169527, NM(780), SITE(106370), nullptr, uint32_t(0)); });
if (({ Value t169528 = get(o_71647, NM(496), SITE(106371)); !equal(t169528, ({ 0.0; undefined; })); })) {
(void)({ const Value t169529 = get(o_71647, NM(370), SITE(106372)); set(a2_71645, NM(370), t169529, SITE(106373)); t169529; });
}
}
}
return undefined;
}
// disc 70564
Value w11642(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value m3_71986 = c.fn->held_()[3]; const Value line10_71987 = c.fn->held_()[4]; const Value x_71984 = c.fn->held_()[5]; const Value d_71989 = c.fn->held_()[6]; const Value y_71985 = c.fn->held_()[7];  Value u_72006 = c[0]; Value v_72007 = c[1]; Value r4_72008 = c[2]; Value col_72009 = c[3]; Value t170446 = c[4]; if (t170446.undef()) t170446 = Value(true); Value ink2_72010 = t170446; 
(void)({ const Value t170447 = c2_71988; invoke(t170447, NM(119), SITE(107268), nullptr, uint32_t(0)); });
(void)({ const Value t170448 = c2_71988; ({ const Value t170449[] = {f11637(u_72006, x_71984, m3_71986, d_71989), Value(f11638(v_72007, y_71985, m3_71986)), Value((num(r4_72008) * num(m3_71986))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170448, NM(275), SITE(107269), t170449, uint32_t(5)); }); });
(void)({ const Value t170450 = col_72009; set(c2_71988, NM(27), t170450, SITE(107270)); t170450; });
(void)({ const Value t170451 = c2_71988; invoke(t170451, NM(204), SITE(107271), nullptr, uint32_t(0)); });
if (truthy(ink2_72010)) {
{
(void)({ const Value t170452 = line10_71987; set(c2_71988, NM(289), t170452, SITE(107272)); t170452; });
(void)({ const double t170453 = 0.8; set(c2_71988, NM(290), Value(t170453), SITE(107273)); t170453; });
(void)({ const Value t170454 = c2_71988; invoke(t170454, NM(291), SITE(107274), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// case 70728
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72219 = c[0]; Value a2_72220 = c[1]; Value x_72221 = c[2]; Value y_72222 = c[3]; Value m3_72223 = c[4]; Value t_72224 = c[5]; Value line10_72225 = c[6]; 
return ({ const Value t170715 = ({ const Value t170714[] = {K2_72219, a2_72220, x_72221, y_72222, m3_72223, line10_72225}; call(G.pen2_2212, undefined, t170714, uint32_t(6)); }); ({ const Value t170716[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t170717[] = {({ const Value t170718 = get(a2_72220, NM(512), SITE(107385)); truthy(t170718) ? t170718 : TX(11995); })}; call(t_72224, undefined, t170717, uint32_t(1)); })}; invoke(t170715, NM(476), SITE(107386), t170716, uint32_t(5)); }); });
}
// function 75344
Value w11994(const Call& c) { (void)c;   const double x_73936 = num(c.fn->held_()[0]); const Value wide4_73938 = c.fn->held_()[1];  Value q3_73943 = c[0]; 
return Value(({ double t174652 = std::fabs((num(get(q3_73943, NM(7), SITE(110150))) - x_73936)); less(Value(t174652), add(get(q3_73943, NM(4), SITE(110151)), wide4_73938), 0); }));
}
// when 75576
Value w12007(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74002 = c[0]; 
return ({ const Value t174813[] = {get(q2_74002, NM(268), SITE(110276)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t174813, uint32_t(3)); });
}
// shelter 76357
Value w12075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74315 = c[0]; Value out10_74316 = c[1]; 
const Value t175986 = K2_74315; needObject(t175986); Value here3_74317 = get(t175986, NM(501), SITE(111173)); Value time_74318 = get(t175986, NM(502), SITE(111174)); Value near15_74319 = get(t175986, NM(450), SITE(111175)); Value q2_74320 = ({ const Value t175989 = get(self, NM(806), SITE(111176)); truthy(t175989) ? t175989 : ({ const Value t175987 = self; ({ const Value t175988[] = {here3_74317}; invoke(t175987, NM(777), SITE(111177), t175988, uint32_t(1)); }); }); }); Value st6_74321 = ({ const Value t175990 = near15_74319; ({ const Value t175991[] = {Value(function(w12076, "", 1, {K2_74315}, 2))}; invoke(t175990, NM(208), SITE(111178), t175991, uint32_t(1)); }); }); double wet7_74322 = ({ Value t175992 = get(q2_74320, NM(489), SITE(111179)); Jmax(num(t175992), (0.8 * num(get(here3_74317, NM(1368), SITE(111180))))); });
(void)({ const Value t175995 = ({ const Value t175993 = get(self, NM(293), SITE(111181)); ({ const Value t175994[] = {Value(function(w12077, "", 1, {time_74318}, 2))}; invoke(t175993, NM(70), SITE(111182), t175994, uint32_t(1)); }); }); set(self, NM(293), t175995, SITE(111183)); t175995; });
if (truthy(({ const Value t175998 = ({ const Value t175996 = st6_74321; !truthy(t175996) ? t175996 : Value((wet7_74322 > 0.28)); }); !truthy(t175998) ? t175998 : Value(!({ Value t175997 = get(self, NM(3222), SITE(111184)); less(t175997, add(time_74318, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3222), SITE(111185)), time_74318, 1)) {
{
Value r4_74325 = get(self, NM(1383), SITE(111186)); bool first4_74326 = (({ Value t175999 = get(self, NM(3222), SITE(111187)); equal(t175999, ({ 0.0; undefined; })); }) || ((num(time_74318) - num(get(self, NM(3222), SITE(111188)))) > 60.0));
(void)({ const Value t176001 = ({ Value t176000 = add(time_74318, Value(7.0)); add(t176000, Value((26.0 * num(call(r4_74325, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3222), t176001, SITE(111189)); t176001; });
if ((!first4_74326 || less(call(r4_74325, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side8_74327 = (less(call(r4_74325, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door5_74328 = ({ Value t176006 = get(st6_74321, NM(103), SITE(111190)); add(t176006, ({ const Value t176005 = ({ Value t176003; t176003 = ({ const Value t176004 = get(get(get(self, NM(4), SITE(111191)), NM(104), SITE(111192)), NM(779), SITE(111193)); if (t176004.none()) goto L176002; get(t176004, NM(1073), SITE(111194)); }); L176002: t176003; }); !t176005.none() ? t176005 : Value(3.2); })); }); double edge7_74329 = ((side8_74327 < 0.0) ? (num(door5_74328) - num(get(K2_74315, NM(498), SITE(111195)))) : (num(get(K2_74315, NM(499), SITE(111196))) - num(door5_74328))); double a2_74330 = ({ double t176007 = (27.0 + (8.0 * num(call(r4_74325, undefined, nullptr, uint32_t(0))))); Jmax(t176007, ((edge7_74329 + 3.0) + (3.0 * num(call(r4_74325, undefined, nullptr, uint32_t(0)))))); });
if ((a2_74330 < 75.0)) {
(void)({ const Value t176008 = get(self, NM(293), SITE(111197)); ({ const Value t176009[] = {made(SHAPE(1863), {door5_74328, time_74318, Value(side8_74327), Value((a2_74330 / 3.6)), Value(a2_74330), Value(double(i32((num(call(r4_74325, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r4_74325, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t176008, NM(2), SITE(111198), t176009, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st6_74321)) {
(void)({ const Value t176010 = ({ 0.0; undefined; }); set(self, NM(3222), t176010, SITE(111199)); t176010; });
}
}
for (Walk t176011(get(self, NM(293), SITE(111200))); t176011.next();) { Value e_74331 = t176011.now();
{
double v_74332 = 3.6; Value X_74333 = ({ Value t176014 = get(e_74331, NM(103), SITE(111201)); add(t176014, Value(({ Value t176013 = get(e_74331, NM(271), SITE(111202)); (num(t176013) * Jmax(0.0, ({ Value t176012 = get(e_74331, NM(60), SITE(111203)); (num(t176012) - (v_74332 * (num(time_74318) - num(get(e_74331, NM(1237), SITE(111204)))))); }))); }))); });
double left_74334 = ({ Value t176015 = get(e_74331, NM(790), SITE(111205)); (num(t176015) - (num(time_74318) - num(get(e_74331, NM(1237), SITE(111206))))); });
if ((left_74334 <= 0.0)) {
continue;
}
(void)({ const Value t176016 = out10_74316; ({ const Value t176017[] = {listed({get(e_74331, NM(493), SITE(111207)), Value(function(w12078, "", 0, {K2_74315, Value(left_74334), X_74333, e_74331, time_74318, here3_74317, self}, 2))})}; invoke(t176016, NM(2), SITE(111208), t176017, uint32_t(1)); }); });
}
}
return undefined;
}
// hitch 76396
Value w12079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74341 = c[0]; Value out10_74342 = c[1]; 
const Value t176051 = K2_74341; needObject(t176051); Value here3_74343 = get(t176051, NM(501), SITE(111255));
if (truthy(({ const bool t176052 = !less(get(here3_74343, NM(2910), SITE(111256)), Value(1.4), 1); t176052 ? Value(t176052) : get(K2_74341, NM(366), SITE(111257)); }))) {
return undefined;
}
double G22_74344 = 5200.0; Value S44_74345 = get(get(self, NM(4), SITE(111258)), NM(492), SITE(111259));
{ Box* i_74346 = box(Value(std::floor(((num(get(K2_74341, NM(498), SITE(111260))) - 5.0) / G22_74344))));
for (bool t176053 = false;; t176053 = true) { if (t176053) { i_74346 = box(i_74346->v); (i_74346->v = Value((num(i_74346->v) + 1.0)));
 } if (!({ Value t176054 = i_74346->v; less(t176054, Value(std::floor((num(add(get(K2_74341, NM(499), SITE(111261)), Value(5.0))) / G22_74344))), 2); })) break;
{
double X_74347 = (num(({ Value t176056 = add(i_74346->v, Value(0.2)); add(t176056, Value((0.6 * num(({ const Value t176055[] = {S44_74345, Value(1340.0), i_74346->v}; call(G.hash_268, undefined, t176055, uint32_t(3)); }))))); })) * G22_74344);
if (((((X_74347 < (num(get(K2_74341, NM(498), SITE(111262))) - 3.0)) || less(Value(X_74347), add(get(K2_74341, NM(499), SITE(111263)), Value(3.0)), 1)) || less(({ const Value t176057[] = {S44_74345, Value(1341.0), i_74346->v}; call(G.hash_268, undefined, t176057, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t176058 = K2_74341; ({ const Value t176059[] = {Value(X_74347), Value(40.0)}; invoke(t176058, NM(598), SITE(111264), t176059, uint32_t(2)); }); })))) {
continue;
}
Value z_74348 = add(get(K2_74341, NM(1593), SITE(111265)), Value(1.6));
(void)({ const Value t176060 = out10_74342; ({ const Value t176061[] = {listed({z_74348, Value(function(w12080, "", 0, {K2_74341, z_74348, here3_74343, Value(X_74347), S44_74345, Value(reinterpret_cast<uint64_t>(i_74346), 0), self}, 2))})}; invoke(t176060, NM(2), SITE(111266), t176061, uint32_t(1)); }); });
}
} }
return undefined;
}
// yAt 76462
Value f12085(Value h4_74403, Value K2_74370, Value G22_74381, Value z_74379) { 
return ({ const Value t176247 = K2_74370; ({ const Value t176248[] = {add(G22_74381, h4_74403), z_74379}; invoke(t176247, NM(593), SITE(111406), t176248, uint32_t(2)); }); });
}
// function 76846
Value w12121(const Call& c) { (void)c;     Value a2_74663 = c[0]; Value b_74664 = c[1]; 
return add(a2_74663, b_74664);
}
// drops 77254
Value w12152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75053 = c[0]; Value A3_75054 = c[1]; 
const Value t177403 = K2_75053; needObject(t177403); Value c2_75055 = get(t177403, NM(186), SITE(112462)); Value box11_75056 = get(t177403, NM(476), SITE(112463)); Value t177404 = get(t177403, NM(4), SITE(112464)); if (t177404.undef()) t177404 = get(box11_75056, NM(4), SITE(112465)); Value w_75057 = t177404; Value css12_75058 = get(t177403, NM(555), SITE(112466)); Value mixc18_75059 = get(t177403, NM(556), SITE(112467)); Value L5_75060 = get(t177403, NM(207), SITE(112468)); Value here3_75061 = get(t177403, NM(501), SITE(112469)); Value f3_75062 = get(t177403, NM(116), SITE(112470)); Value dz_75063 = get(t177403, NM(587), SITE(112471)); Value vel_75064 = get(t177403, NM(1519), SITE(112472)); Value WHITE36_75065 = get(t177403, NM(1225), SITE(112473)); Value LAMP11_75066 = get(t177403, NM(1443), SITE(112474)); Value PX_75067 = get(t177403, NM(592), SITE(112475)); Value PY_75068 = get(t177403, NM(593), SITE(112476)); Value world_75069 = get(t177403, NM(500), SITE(112477)); Value time_75070 = get(t177403, NM(502), SITE(112478)); Value v_75071 = get(t177403, NM(296), SITE(112479)); Value r4_75072 = get(here3_75061, NM(489), SITE(112480)); Value q2_75073 = get(here3_75061, NM(1102), SITE(112481)); Value W_2_75074 = get(box11_75056, NM(4), SITE(112482)); Value H7_75075 = get(box11_75056, NM(140), SITE(112483)); double big4_75076 = ({ double t177405 = std::sqrt(((num(W_2_75074) * num(H7_75075)) / 100000.0)); (t177405 * num(get(self, NM(802), SITE(112484)))); });
(void)({ w_75057; undefined; });
(void)({ v_75071; undefined; });
Value own9_75077 = ({ const Value t177406 = get(get(K2_75053, NM(268), SITE(112485)), NM(296), SITE(112486)); truthy(t177406) ? t177406 : Value(0.0); }); Value speed_75078 = ({ Value t177409 = ({ const Value t177407 = self; ({ const Value t177408[] = {own9_75077}; invoke(t177407, NM(446), SITE(112487), t177408, uint32_t(1)); }); }); add(t177409, get(here3_75061, NM(578), SITE(112488))); }); double climb_75079 = (num(own9_75077) * num(({ const Value t177410 = get(here3_75061, NM(674), SITE(112489)); truthy(t177410) ? t177410 : Value(0.0); }))); Value sky3_75080 = ({ const Value t177411 = self; ({ const Value t177412[] = {K2_75053}; invoke(t177411, NM(3235), SITE(112490), t177412, uint32_t(1)); }); });
(void)({ vel_75064; undefined; });
(void)({ W_2_75074; undefined; });
if (less(q2_75073, Value(0.97), 0)) {
{
double a2_75084 = (num(r4_75072) * (1.0 - num(q2_75073))); double fall3_75085 = 8.5; Value expo_75086 = ({ const Value t177415 = ({ const Value t177413[] = {Value((1.15 * num(({ const Value t177414 = get(self, NM(1164), SITE(112491)); truthy(t177414) ? t177414 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_264, undefined, t177413, uint32_t(3)); }); set(self, NM(3236), t177415, SITE(112492)); t177415; });
for (Walk t177416(listed({listed({Value(((40.0 + (200.0 * a2_75084)) * big4_75076)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_75084)) * big4_75076) * num(({ const Value t177418[] = {Value(a2_75084), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t177418, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_75084))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_75084)) * big4_75076) * num(({ const Value t177419[] = {Value(a2_75084), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t177419, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_75084))), Value(1.3)})})); t177416.next();) { const Value t177417 = listOf(t177416.now()); Value n4_75089 = element(t177417, 0.0); Value z0_75090 = element(t177417, 1.0); Value z1_75091 = element(t177417, 2.0); Value al_75092 = element(t177417, 3.0); Value lw_75093 = element(t177417, 4.0);
{
(void)({ const Value t177420 = c2_75055; invoke(t177420, NM(119), SITE(112493), nullptr, uint32_t(0)); });
double N8_75094 = Jround((num(n4_75089) * num(({ const Value t177421 = sky3_75080; ({ const Value t177422[] = {Value((num(add(z0_75090, z1_75091)) / 2.0))}; invoke(t177421, NM(147), SITE(112494), t177422, uint32_t(1)); }); }))));
{ double i_75095 = 0.0;
for (; (i_75095 < N8_75094); (i_75095 = (i_75095 + 1.0))) {
{
double k_75096 = (0.78 + (0.44 * num(({ const Value t177424[] = {Value(14.0), Value(i_75095), z0_75090}; call(G.hash_268, undefined, t177424, uint32_t(3)); })))); Value p_75097 = ({ const Value t177425 = sky3_75080; ({ const Value t177426[] = {add(z0_75090, Value(({ double t177428 = (num(z1_75091) - num(z0_75090)); (t177428 * num(({ const Value t177427[] = {Value(12.0), Value(i_75095), z0_75090}; call(G.hash_268, undefined, t177427, uint32_t(3)); }))); }))), ({ const Value t177429[] = {Value(13.0), Value(i_75095), z0_75090}; call(G.hash_268, undefined, t177429, uint32_t(3)); }), add(Value((i_75095 * 200.0)), z0_75090), Value(k_75096), Value(0.0), Value(0.0)}; invoke(t177425, NM(81), SITE(112495), t177426, uint32_t(6)); }); });
if (!truthy(p_75097)) {
continue;
}
double dx_75098 = ({ double t177430 = (num(speed_75078) * num(expo_75086)); (t177430 * num(get(p_75097, NM(302), SITE(112496)))); }); double dy_75099 = ({ double t177431 = (((fall3_75085 * k_75096) + climb_75079) * num(expo_75086)); (t177431 * num(get(p_75097, NM(302), SITE(112497)))); }); Value q3_75100 = ({ const Value t177432[] = {Value(dx_75098), Value(dy_75099), Value(84.0)}; call(G.cut2_2388, undefined, t177432, uint32_t(3)); });
(void)({ const Value t177433 = c2_75055; ({ const Value t177434[] = {get(p_75097, NM(7), SITE(112498)), get(p_75097, NM(8), SITE(112499))}; invoke(t177433, NM(326), SITE(112500), t177434, uint32_t(2)); }); });
(void)({ const Value t177435 = c2_75055; ({ const Value t177436[] = {({ Value t177437 = get(p_75097, NM(7), SITE(112501)); add(t177437, Value((dx_75098 * num(q3_75100)))); }), Value(({ Value t177438 = get(p_75097, NM(8), SITE(112502)); (num(t177438) - (dy_75099 * num(q3_75100))); }))}; invoke(t177435, NM(276), SITE(112503), t177436, uint32_t(2)); }); });
}
} }
(void)({ const Value t177441 = ({ const Value t177439[] = {({ const Value t177440[] = {get(L5_75060, NM(49), SITE(112504)), WHITE36_75065, Value(0.4)}; call(mixc18_75059, undefined, t177440, uint32_t(3)); }), Value((num(al_75092) * (0.65 + (0.5 * a2_75084))))}; call(css12_75058, undefined, t177439, uint32_t(2)); }); set(c2_75055, NM(289), t177441, SITE(112505)); t177441; });
(void)({ const Value t177442 = lw_75093; set(c2_75055, NM(290), t177442, SITE(112506)); t177442; });
(void)({ const Value t177443 = c2_75055; invoke(t177443, NM(291), SITE(112507), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_75054, NM(197), SITE(112508)), Value(0.02), 1) && less(get(L5_75060, NM(65), SITE(112509)), Value(0.02), 1))) {
{
double n4_75101 = Jround((230.0 * a2_75084)); Value X_75102 = ({ Value t177444 = get(K2_75053, NM(1062), SITE(112510)); add(t177444, Value((num(get(A3_75054, NM(85), SITE(112511))) * 0.5))); }); double G22_75103 = 22.0; double U2_75104 = 3.2;
(void)({ const Value t177445 = c2_75055; invoke(t177445, NM(119), SITE(112512), nullptr, uint32_t(0)); });
{ double i_75105 = 0.0;
for (; (i_75105 < n4_75101); (i_75105 = (i_75105 + 1.0))) {
{
const Value t177449 = listOf(({ const Value t177447[] = {({ const Value t177448[] = {Value(15.0), Value(i_75105)}; call(G.hash_268, undefined, t177448, uint32_t(2)); }), Value(G22_75103), add(get(self, NM(1300), SITE(112513)), X_75102)}; call(G.pass_2386, undefined, t177447, uint32_t(3)); })); Value d_75106 = element(t177449, 0.0); Value j_75107 = element(t177449, 1.0); double k_75108 = (0.78 + (0.44 * num(({ const Value t177450[] = {Value(16.0), Value(i_75105)}; call(G.hash_268, undefined, t177450, uint32_t(2)); })))); const Value t177453 = listOf(({ const Value t177451[] = {({ const Value t177452[] = {Value(17.0), Value(i_75105), j_75107}; call(G.hash_268, undefined, t177452, uint32_t(3)); }), Value(U2_75104), Value((num(get(self, NM(1796), SITE(112514))) * k_75108))}; call(G.pass_2386, undefined, t177451, uint32_t(3)); })); Value u_75109 = element(t177453, 0.0);
if (((less(d_75106, Value(0.3), 0) || ({ Value t177456 = ({ const Value t177454[] = {Value(19.0), Value(i_75105)}; call(G.hash_268, undefined, t177454, uint32_t(2)); }); less(t177456, ({ const Value t177455[] = {d_75106, Value(5.0), Value(G22_75103)}; call(G.ease_267, undefined, t177455, uint32_t(3)); }), 0); })) || less(u_75109, Value((0.7 + (0.1 * num(d_75106)))), 1))) {
continue;
}
Value z_75110 = ({ Value t177458 = get(A3_75054, NM(1518), SITE(112515)); add(t177458, Value((3.0 * (num(({ const Value t177457[] = {Value(18.0), Value(i_75105)}; call(G.hash_268, undefined, t177457, uint32_t(2)); })) - 0.5)))); }); double m3_75111 = (num(f3_75062) / num(add(z_75110, dz_75063))); Value x_75112 = ({ const Value t177459[] = {add(X_75102, d_75106), z_75110}; call(PX_75067, undefined, t177459, uint32_t(2)); }); Value y_75113 = ({ const Value t177460[] = {add(({ const Value t177461 = world_75069; ({ const Value t177462[] = {add(X_75102, d_75106)}; invoke(t177461, NM(42), SITE(112516), t177462, uint32_t(1)); }); }), u_75109), z_75110}; call(PY_75068, undefined, t177460, uint32_t(2)); }); double dx_75114 = ((num(speed_75078) * 0.014) * m3_75111); double dy_75115 = (((fall3_75085 * k_75108) * 0.014) * m3_75111); Value q3_75116 = ({ const Value t177463[] = {Value(dx_75114), Value(dy_75115), Value(15.0)}; call(G.cut2_2388, undefined, t177463, uint32_t(3)); });
(void)({ const Value t177464 = c2_75055; ({ const Value t177465[] = {x_75112, y_75113}; invoke(t177464, NM(326), SITE(112517), t177465, uint32_t(2)); }); });
(void)({ const Value t177466 = c2_75055; ({ const Value t177467[] = {add(x_75112, Value((dx_75114 * num(q3_75116)))), Value((num(y_75113) - (dy_75115 * num(q3_75116))))}; invoke(t177466, NM(276), SITE(112518), t177467, uint32_t(2)); }); });
}
} }
(void)({ const Value t177470 = ({ const Value t177468[] = {LAMP11_75066, Value(({ double t177469 = (0.5 * num(get(L5_75060, NM(65), SITE(112519)))); (t177469 * Jmin(1.0, num(get(A3_75054, NM(197), SITE(112520))))); }))}; call(css12_75058, undefined, t177468, uint32_t(2)); }); set(c2_75055, NM(289), t177470, SITE(112521)); t177470; });
(void)({ const double t177471 = 1.0; set(c2_75055, NM(290), Value(t177471), SITE(112522)); t177471; });
(void)({ const Value t177472 = c2_75055; invoke(t177472, NM(291), SITE(112523), nullptr, uint32_t(0)); });
}
}
double P15_75087 = (((num(w_75057) * 62.0) / num(f3_75062)) + 6.0); double n3_75088 = Jround((((74.0 * a2_75084) * big4_75076) * Jmax(1.0, (P15_75087 / ({ Value t177473 = get(K2_75053, NM(499), SITE(112524)); (num(t177473) - num(get(K2_75053, NM(498), SITE(112525)))); })))));
if ((n3_75088 > 2.0)) {
{
(void)({ const Value t177474 = c2_75055; invoke(t177474, NM(119), SITE(112526), nullptr, uint32_t(0)); });
{ double i_75117 = 0.0;
for (; (i_75117 < n3_75088); (i_75117 = (i_75117 + 1.0))) {
{
Value u_75118 = ({ double t177477 = (num(time_75070) * 7.0); add(Value(t177477), ({ const Value t177476[] = {Value(18.0), Value(i_75117)}; call(G.hash_268, undefined, t177476, uint32_t(2)); })); }); double j_75119 = std::floor(num(u_75118)); double e_75120 = (num(u_75118) - j_75119); double z_75121 = (27.0 + (8.4 * num(({ const Value t177478[] = {Value(19.0), Value(i_75117), Value(j_75119)}; call(G.hash_268, undefined, t177478, uint32_t(3)); })))); Value X_75122 = ({ Value t177481 = get(K2_75053, NM(498), SITE(112527)); add(t177481, Value(Jmod((Jmod(({ double t177480 = (num(({ const Value t177479[] = {Value(20.0), Value(i_75117), Value(j_75119)}; call(G.hash_268, undefined, t177479, uint32_t(3)); })) * P15_75087); (t177480 - num(get(K2_75053, NM(498), SITE(112528)))); }), P15_75087) + P15_75087), P15_75087))); }); Value x_75123 = ({ const Value t177482[] = {X_75122, Value(z_75121)}; call(PX_75067, undefined, t177482, uint32_t(2)); }); Value y_75124 = (truthy(get(K2_75053, NM(175), SITE(112532))) ? ({ const Value t177483[] = {element(get(K2_75053, NM(175), SITE(112529)), 1.0), element(get(K2_75053, NM(175), SITE(112530)), 0.0), Value(((z_75121 - 27.0) / 8.4))}; call(G.mix3_265, undefined, t177483, uint32_t(3)); }) : ({ const Value t177484[] = {({ const Value t177485 = world_75069; ({ const Value t177486[] = {X_75122}; invoke(t177485, NM(42), SITE(112531), t177486, uint32_t(1)); }); }), Value(z_75121)}; call(PY_75068, undefined, t177484, uint32_t(2)); }));
(void)({ const Value t177487 = c2_75055; ({ const Value t177488[] = {Value((num(x_75123) - (1.6 * e_75120))), Value((num(y_75124) - (1.8 * e_75120)))}; invoke(t177487, NM(326), SITE(112533), t177488, uint32_t(2)); }); });
(void)({ const Value t177489 = c2_75055; ({ const Value t177490[] = {Value((num(x_75123) - 0.4)), y_75124}; invoke(t177489, NM(276), SITE(112534), t177490, uint32_t(2)); }); });
(void)({ const Value t177491 = c2_75055; ({ const Value t177492[] = {add(x_75123, Value((1.6 * e_75120))), Value((num(y_75124) - (1.8 * e_75120)))}; invoke(t177491, NM(276), SITE(112535), t177492, uint32_t(2)); }); });
}
} }
(void)({ const Value t177495 = ({ const Value t177493[] = {({ const Value t177494[] = {get(L5_75060, NM(49), SITE(112536)), WHITE36_75065, Value(0.5)}; call(mixc18_75059, undefined, t177494, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_75084))))}; call(css12_75058, undefined, t177493, uint32_t(2)); }); set(c2_75055, NM(289), t177495, SITE(112537)); t177495; });
(void)({ const double t177496 = 0.7; set(c2_75055, NM(290), Value(t177496), SITE(112538)); t177496; });
(void)({ const Value t177497 = c2_75055; invoke(t177497, NM(291), SITE(112539), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_75073, Value(0.03), 1)) {
{
double a2_75125 = (num(r4_75072) * num(q2_75073)); Value st6_75126 = get(here3_75061, NM(1278), SITE(112540)); Value expo_75127 = ({ const Value t177500 = ({ const Value t177498[] = {Value((1.05 * num(({ const Value t177499 = get(self, NM(1164), SITE(112541)); truthy(t177499) ? t177499 : Value(0.0); })))), Value((0.015 + (0.003 * num(st6_75126)))), Value(0.036)}; call(G.clamp4_264, undefined, t177498, uint32_t(3)); }); set(self, NM(3236), t177500, SITE(112542)); t177500; }); double fall3_75128 = (less(q2_75073, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_75073)) * num(st6_75126))) : 8.5);
Value snow2_75129 = ({ const Value t177501[] = {({ const Value t177502[] = {get(L5_75060, NM(579), SITE(112543)), WHITE36_75065, Value(0.5)}; call(mixc18_75059, undefined, t177502, uint32_t(3)); }), WHITE36_75065, Value((0.3 + (0.5 * num(get(L5_75060, NM(576), SITE(112544))))))}; call(mixc18_75059, undefined, t177501, uint32_t(3)); }); double lit8_75130 = (0.55 + (0.45 * Jmax(num(get(L5_75060, NM(576), SITE(112545))), 0.4)));
(void)({ const Value t177503 = TX(225); set(c2_75055, NM(325), t177503, SITE(112546)); t177503; });
for (Walk t177504(listed({listed({Value(((60.0 + (270.0 * a2_75125)) * big4_75076)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_75125)) * big4_75076)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_75125)) * big4_75076)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t177504.next();) { const Value t177505 = listOf(t177504.now()); Value n3_75131 = element(t177505, 0.0); Value z0_75132 = element(t177505, 1.0); Value z1_75133 = element(t177505, 2.0); Value size2_75134 = element(t177505, 3.0); Value al_75135 = element(t177505, 4.0);
{
double N8_75136 = Jround((num(n3_75131) * num(({ const Value t177506 = sky3_75080; ({ const Value t177507[] = {Value((num(add(z0_75132, z1_75133)) / 2.0))}; invoke(t177506, NM(147), SITE(112547), t177507, uint32_t(1)); }); })))); double len3_75137 = ({ double t177508 = ((Jhypot(num(speed_75078), (fall3_75128 + climb_75079)) * num(expo_75127)) * num(f3_75062)); (t177508 / num(add(Value((num(add(z0_75132, z1_75133)) / 2.0)), dz_75063))); });
{ double e_75138 = 0.0;
for (; (e_75138 < 3.0); (e_75138 = (e_75138 + 1.0))) {
{
double w2_75139 = (num(size2_75134) * num(({ Value t177510 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t177510, e_75138); })));
(void)({ const Value t177511 = c2_75055; invoke(t177511, NM(119), SITE(112548), nullptr, uint32_t(0)); });
{ double i_75140 = e_75138;
for (; (i_75140 < N8_75136); (void)(i_75140 = (i_75140 + 3.0))) {
{
Value k_75141 = ({ Value t177515 = ({ Value t177513 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t177513, e_75138); }); add(t177515, Value((0.2 * (num(({ const Value t177514[] = {Value(35.0), Value(i_75140)}; call(G.hash_268, undefined, t177514, uint32_t(2)); })) - 0.5)))); }); Value p_75142 = ({ const Value t177516 = sky3_75080; ({ const Value t177517[] = {add(z0_75132, Value(({ double t177519 = (num(z1_75133) - num(z0_75132)); (t177519 * num(({ const Value t177518[] = {Value(32.0), Value(i_75140), z0_75132}; call(G.hash_268, undefined, t177518, uint32_t(3)); }))); }))), ({ const Value t177520[] = {Value(33.0), Value(i_75140), z0_75132}; call(G.hash_268, undefined, t177520, uint32_t(3)); }), add(add(Value((i_75140 * 200.0)), z0_75132), Value(7.0)), k_75141, Value((std::sin(({ double t177522 = (num(time_75070) * (0.8 + (0.6 * num(({ const Value t177521[] = {Value(36.0), Value(i_75140)}; call(G.hash_268, undefined, t177521, uint32_t(2)); }))))); (t177522 + i_75140); })) * 0.5)), Value((std::sin(({ double t177524 = (num(time_75070) * (0.7 + (0.5 * num(({ const Value t177523[] = {Value(37.0), Value(i_75140)}; call(G.hash_268, undefined, t177523, uint32_t(2)); }))))); (t177524 + (i_75140 * 1.7)); })) * 0.3))}; invoke(t177516, NM(81), SITE(112549), t177517, uint32_t(6)); }); });
if (!truthy(p_75142)) {
continue;
}
double dx_75143 = ({ double t177525 = (num(speed_75078) * num(expo_75127)); (t177525 * num(get(p_75142, NM(302), SITE(112550)))); }); double dy_75144 = ({ double t177526 = (((fall3_75128 * num(k_75141)) + climb_75079) * num(expo_75127)); (t177526 * num(get(p_75142, NM(302), SITE(112551)))); }); Value l_75145 = ({ const Value t177527[] = {Value(dx_75143), Value(dy_75144), Value(42.0)}; call(G.cut2_2388, undefined, t177527, uint32_t(3)); });
(void)({ const Value t177528 = c2_75055; ({ const Value t177529[] = {Value((num(get(p_75142, NM(7), SITE(112552))) - 0.01)), get(p_75142, NM(8), SITE(112553))}; invoke(t177528, NM(326), SITE(112554), t177529, uint32_t(2)); }); });
(void)({ const Value t177530 = c2_75055; ({ const Value t177531[] = {({ Value t177532 = get(p_75142, NM(7), SITE(112555)); add(t177532, Value((dx_75143 * num(l_75145)))); }), Value(({ Value t177533 = get(p_75142, NM(8), SITE(112556)); (num(t177533) - (dy_75144 * num(l_75145))); }))}; invoke(t177530, NM(276), SITE(112557), t177531, uint32_t(2)); }); });
}
} }
(void)({ const Value t177536 = ({ const Value t177534[] = {snow2_75129, Value(({ double t177535 = (num(al_75135) * lit8_75130); (t177535 * f12153(w2_75139, len3_75137)); }))}; call(css12_75058, undefined, t177534, uint32_t(2)); }); set(c2_75055, NM(289), t177536, SITE(112558)); t177536; });
(void)({ const double t177537 = w2_75139; set(c2_75055, NM(290), Value(t177537), SITE(112559)); t177537; });
(void)({ const Value t177538 = c2_75055; invoke(t177538, NM(291), SITE(112560), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t177539 = TX(241); set(c2_75055, NM(325), t177539, SITE(112561)); t177539; });
if ((less(get(A3_75054, NM(197), SITE(112562)), Value(0.02), 1) && less(get(L5_75060, NM(65), SITE(112563)), Value(0.02), 1))) {
{
double n3_75146 = Jround((260.0 * a2_75125)); Value X0_75147 = ({ Value t177540 = get(K2_75053, NM(1062), SITE(112564)); add(t177540, Value((num(get(A3_75054, NM(85), SITE(112565))) * 0.5))); }); double G22_75148 = 26.0; double U2_75149 = 3.4; double trail2_75150 = ({ double t177541 = (num(speed_75078) * num(expo_75127)); (t177541 * num(get(A3_75054, NM(1062), SITE(112566)))); });
(void)({ const Value t177542 = TX(225); set(c2_75055, NM(325), t177542, SITE(112567)); t177542; });
for (Walk t177543(listed({Value(0.0), Value(1.0)})); t177543.next();) { Value far8_75151 = t177543.now();
{
(void)({ const Value t177544 = c2_75055; invoke(t177544, NM(119), SITE(112568), nullptr, uint32_t(0)); });
{ double i_75153 = 0.0;
for (; (i_75153 < n3_75146); (i_75153 = (i_75153 + 1.0))) {
{
const Value t177550 = listOf(({ const Value t177546[] = {({ const Value t177547[] = {Value(15.0), Value(i_75153)}; call(G.hash_268, undefined, t177547, uint32_t(2)); }), Value(G22_75148), add(Value(({ Value t177549 = get(self, NM(1300), SITE(112569)); (num(t177549) - (std::sin(({ double t177548 = (num(time_75070) * 1.1); (t177548 + i_75153); })) * 0.3)); })), X0_75147)}; call(G.pass_2386, undefined, t177546, uint32_t(3)); })); Value d_75154 = element(t177550, 0.0); Value j_75155 = element(t177550, 1.0);
if ((({ bool t177551 = less(d_75154, Value(11.0), 1); !(t177551 == !!truthy(far8_75151)); }) || less(d_75154, Value(0.3), 0))) {
continue;
}
if (({ Value t177554 = ({ const Value t177552[] = {Value(19.0), Value(i_75153)}; call(G.hash_268, undefined, t177552, uint32_t(2)); }); less(t177554, Value((0.5 * num(({ const Value t177553[] = {d_75154, Value(3.0), Value(24.0)}; call(G.ease_267, undefined, t177553, uint32_t(3)); })))), 0); })) {
continue;
}
double k_75156 = (0.8 + (0.4 * num(({ const Value t177555[] = {Value(18.0), Value(i_75153)}; call(G.hash_268, undefined, t177555, uint32_t(2)); })))); const Value t177558 = listOf(({ const Value t177556[] = {({ const Value t177557[] = {Value(17.0), Value(i_75153), j_75155}; call(G.hash_268, undefined, t177557, uint32_t(3)); }), Value(U2_75149), Value((num(get(self, NM(1796), SITE(112570))) * k_75156))}; call(G.pass_2386, undefined, t177556, uint32_t(3)); })); Value u_75157 = element(t177558, 0.0);
if (less(u_75157, Value((0.75 + (0.1 * num(d_75154)))), 1)) {
continue;
}
Value z_75158 = ({ Value t177560 = get(A3_75054, NM(1518), SITE(112571)); add(t177560, Value((3.0 * (num(({ const Value t177559[] = {Value(16.0), Value(i_75153)}; call(G.hash_268, undefined, t177559, uint32_t(2)); })) - 0.5)))); }); double m3_75159 = (num(f3_75062) / num(add(z_75158, dz_75063))); Value x_75160 = ({ const Value t177561[] = {add(X0_75147, d_75154), z_75158}; call(PX_75067, undefined, t177561, uint32_t(2)); }); Value y_75161 = ({ const Value t177562[] = {add(({ const Value t177563 = world_75069; ({ const Value t177564[] = {add(X0_75147, d_75154)}; invoke(t177563, NM(42), SITE(112572), t177564, uint32_t(1)); }); }), u_75157), z_75158}; call(PY_75068, undefined, t177562, uint32_t(2)); });
double dx_75162 = ((num(speed_75078) * num(expo_75127)) * m3_75159); double dy_75163 = (((fall3_75128 * k_75156) * num(expo_75127)) * m3_75159); Value l_75164 = ({ const Value t177565[] = {Value(dx_75162), Value(dy_75163), Value(26.0)}; call(G.cut2_2388, undefined, t177565, uint32_t(3)); });
(void)({ const Value t177566 = c2_75055; ({ const Value t177567[] = {Value((num(x_75160) - 0.01)), y_75161}; invoke(t177566, NM(326), SITE(112573), t177567, uint32_t(2)); }); });
(void)({ const Value t177568 = c2_75055; ({ const Value t177569[] = {add(x_75160, Value((dx_75162 * num(l_75164)))), Value((num(y_75161) - (dy_75163 * num(l_75164))))}; invoke(t177568, NM(276), SITE(112574), t177569, uint32_t(2)); }); });
}
} }
double w2_75152 = (truthy(far8_75151) ? 0.8 : 1.15);
(void)({ const Value t177575 = ({ const Value t177570[] = {({ const Value t177571[] = {LAMP11_75066, WHITE36_75065, Value(0.35)}; call(mixc18_75059, undefined, t177571, uint32_t(3)); }), Value(({ double t177574 = ({ double t177573 = ({ double t177572 = (truthy(far8_75151) ? 0.55 : 0.95); (t177572 * num(get(L5_75060, NM(65), SITE(112575)))); }); (t177573 * Jmin(1.0, num(get(A3_75054, NM(197), SITE(112576))))); }); (t177574 * f12153(w2_75152, trail2_75150)); }))}; call(css12_75058, undefined, t177570, uint32_t(2)); }); set(c2_75055, NM(289), t177575, SITE(112577)); t177575; });
(void)({ const double t177576 = w2_75152; set(c2_75055, NM(290), Value(t177576), SITE(112578)); t177576; });
(void)({ const Value t177577 = c2_75055; invoke(t177577, NM(291), SITE(112579), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177578 = TX(241); set(c2_75055, NM(325), t177578, SITE(112580)); t177578; });
}
}
if (less(st6_75126, Value(0.25), 1)) {
{
Value col_75165 = ({ const Value t177579[] = {get(L5_75060, NM(579), SITE(112581)), WHITE36_75065, Value((0.35 * num(get(L5_75060, NM(576), SITE(112582)))))}; call(mixc18_75059, undefined, t177579, uint32_t(3)); }); double a22_75166 = (a2_75125 * num(({ const Value t177580[] = {st6_75126, Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t177580, uint32_t(3)); })));
{ double i_75167 = 0.0;
for (; (i_75167 < 6.0); (i_75167 = (i_75167 + 1.0))) {
{
double G22_75168 = (70.0 + (40.0 * num(({ const Value t177582[] = {Value(43.0), Value(i_75167)}; call(G.hash_268, undefined, t177582, uint32_t(2)); })))); const Value t177586 = listOf(({ const Value t177583[] = {({ const Value t177584[] = {Value(42.0), Value(i_75167)}; call(G.hash_268, undefined, t177584, uint32_t(2)); }), Value(G22_75168), ({ Value t177585 = get(self, NM(103), SITE(112583)); add(t177585, get(self, NM(1300), SITE(112584))); })}; call(G.pass_2386, undefined, t177583, uint32_t(3)); })); Value d_75169 = element(t177586, 0.0); Value j_75170 = element(t177586, 1.0); double X_75171 = (num(d_75169) - (G22_75168 * 0.4)); double z_75172 = (24.0 + (18.0 * num(({ const Value t177587[] = {Value(41.0), Value(i_75167), j_75170}; call(G.hash_268, undefined, t177587, uint32_t(3)); })))); double m3_75173 = (num(f3_75062) / num(add(Value(z_75172), dz_75063))); Value q3_75174 = ({ const Value t177588[] = {Value(44.0), Value(i_75167), j_75170}; call(G.hash_268, undefined, t177588, uint32_t(3)); });
(void)({ Value t177592 = add(get(A3_75054, NM(1284), SITE(112585)), Value((X_75171 * m3_75173))); Value t177593 = ({ const Value t177589[] = {({ Value t177590 = add(get(here3_75061, NM(42), SITE(112586)), Value(0.3)); add(t177590, Value((0.5 * num(q3_75174)))); }), Value(z_75172)}; call(PY_75068, undefined, t177589, uint32_t(2)); }); double t177594 = ((7.0 + (11.0 * num(q3_75174))) * m3_75173); f2028(c2_75055, t177592, t177593, Value(t177594), Value(((0.6 + (0.8 * num(({ const Value t177591[] = {Value(45.0), Value(i_75167), j_75170}; call(G.hash_268, undefined, t177591, uint32_t(3)); })))) * m3_75173)), col_75165, Value((0.5 * a22_75166))); });
}
} }
}
}
}
}
return undefined;
}
// constructor 77538
Value w12163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75344 = c[0]; Value k_75345 = c[1]; 
(void)({ const Value t177833 = x_75344; set(self, NM(7), t177833, SITE(112765)); t177833; });
(void)({ const Value t177834 = k_75345; set(self, NM(152), t177834, SITE(112766)); t177834; });
(void)({ const bool t177835 = less(k_75345, Value(74.0), 1); set(self, NM(285), Value(t177835), SITE(112767)); t177835; });
return self;
}
// caliper 77723
Value w12188(const Call& c) { (void)c;     Value p_75475 = c[0]; Value x_75476 = c[1]; Value y_75477 = c[2]; Value t178020 = c[3]; if (t178020.undef()) t178020 = Value(0.5); Value rot_75478 = t178020; Value t178021 = c[4]; if (t178021.undef()) t178021 = TX(461); Value col_75479 = t178021; 
return ({ const Value t178022 = p_75475; ({ const Value t178023[] = {x_75476, y_75477, Value(function(w12189, "", 1, {col_75479}, 2)), rot_75478}; invoke(t178022, NM(664), SITE(112903), t178023, uint32_t(4)); }); });
}
// radio 78144
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value p_75611 = c[0]; Value t178533 = c[1]; if (t178533.undef()) t178533 = Value(object()); Value s2_75612 = t178533; 
(void)({ const Value t178534 = p_75611; ({ const Value t178535[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK6_2411, Value(0.014)}; invoke(t178534, NM(275), SITE(113177), t178535, uint32_t(7)); }); });
(void)({ const Value t178536 = p_75611; ({ const Value t178537[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(12156), Value(0.008)}; invoke(t178536, NM(117), SITE(113178), t178537, uint32_t(3)); }); });
(void)({ const Value t178538 = p_75611; ({ const Value t178539[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t178540 = get(s2_75612, NM(186), SITE(113179)); truthy(t178540) ? t178540 : TX(12157); }), Value(1.0), Value(0.015)}; invoke(t178538, NM(61), SITE(113180), t178539, uint32_t(7)); }); });
(void)({ const Value t178541 = p_75611; ({ const Value t178542[] = {Value(0.085), Value(0.085), Value(0.062), TX(4642)}; invoke(t178541, NM(171), SITE(113181), t178542, uint32_t(4)); }); });
(void)({ const Value t178543 = p_75611; ({ const Value t178544[] = {Value(0.085), Value(0.085), Value(0.03), TX(12158), Value(0.0)}; invoke(t178543, NM(171), SITE(113182), t178544, uint32_t(5)); }); });
(void)({ const Value t178545 = p_75611; ({ const Value t178546[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_75612, NM(220), SITE(113183)), Value(false)) ? TX(12159) : TX(12160))}; invoke(t178545, NM(61), SITE(113184), t178546, uint32_t(5)); }); });
(void)({ const Value t178547 = p_75611; ({ const Value t178548[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t178549 = get(s2_75612, NM(2291), SITE(113185)); !t178549.none() ? t178549 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t178550 = get(s2_75612, NM(2291), SITE(113186)); !t178550.none() ? t178550 : Value(0.4); }))))), Value(0.143)})}), G.RED8_2412, Value(0.006)}; invoke(t178547, NM(117), SITE(113187), t178548, uint32_t(3)); }); });
for (Walk t178551(listed({Value(0.185), Value(0.235)})); t178551.next();) { Value a2_75613 = t178551.now();
(void)({ const Value t178552 = p_75611; ({ const Value t178553[] = {a2_75613, Value(0.06), Value(0.016), TX(12156)}; invoke(t178552, NM(171), SITE(113188), t178553, uint32_t(4)); }); });
}
return undefined;
}
// soilOf2 78928
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value land2_75979 = c[0]; Value region2_75980 = c[1]; 
return ({ Value t179341; t179341 = ({ const Value t179342 = element(G.SOIL_2517, land2_75979); if (t179342.none()) goto L179340; element(t179342, region2_75980); }); L179340: t179341; });
}
// function 80399
Value w12413(const Call& c) { (void)c;     Value r4_76411 = c[0]; 
return element(r4_76411, 0.0);
}
// at19 86799
double f12530(double u_77050, double w_77045, Value n3_77044) { Globals& G = *now_; 
return (((w_77045 * Jmin(1.0, (0.5 + (u_77050 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_77050 - 0.22) / 0.78), 2.0) * double((u_77050 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t181503[] = {n3_77044, Value(double(i32((u_77050 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t181503, uint32_t(3)); })) - 0.5))));
}
// function 88161
Value w12675(const Call& c) { (void)c;     Value R6_77972 = c[0]; 
return Value((truthy(get(R6_77972, NM(1985), SITE(116428))) ? 1.0 : 0.0));
}
// function 88646
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value e_78110 = c[0]; 
return ({ const Value t184091 = ({ const Value t184090[] = {e_78110}; call(G.day2_2774, undefined, t184090, uint32_t(1)); }); !truthy(t184091) ? t184091 : Value(less(get(get(e_78110, NM(501), SITE(116583)), NM(42), SITE(116584)), Value(1700.0), 1)); });
}
// heap2 88700
Value w12733(const Call& c) { (void)c;     Value P15_78139 = c[0]; Value a2_78140 = c[1]; Value b_78141 = c[2]; Value n3_78142 = c[3]; Value r4_78143 = c[4]; Value cols3_78144 = c[5]; 
{ double e_78145 = 0.0;
for (; less(Value(e_78145), n3_78142, 0); (e_78145 = (e_78145 + 1.0))) {
(void)({ const Value t184128 = P15_78139; ({ const Value t184129[] = {({ Value t184130 = add(a2_78140, Value(((Jmod(e_78145, 5.0) * num(r4_78143)) * 1.9))); add(t184130, Value(((double(i32((e_78145 / 5.0)) | i32(0.0)) * num(r4_78143)) * 0.9))); }), add(b_78141, Value(((double(i32((e_78145 / 5.0)) | i32(0.0)) * num(r4_78143)) * 1.6))), r4_78143, element(cols3_78144, ({ double t184131 = e_78145; Jmod(t184131, num(lengthOf(cols3_78144, SITE(116617)))); })), Value(false)}; invoke(t184128, NM(349), SITE(116618), t184129, uint32_t(5)); }); });
} }
return undefined;
}
// skirack 89151
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78406 = c[0]; Value q2_78407 = c[1]; Value T6_78408 = c[2]; 
if (!truthy(({ const Value t184745[] = {K2_78406}; call(G.snowy3_2791, undefined, t184745, uint32_t(1)); }))) {
return undefined;
}
Value P15_78409 = f477(K2_78406, T6_78408, undefined);
(void)({ const Value t184746 = P15_78409; ({ const Value t184747[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t184746, NM(210), SITE(116988), t184747, uint32_t(3)); }); });
{ double e_78410 = 0.0;
for (; (e_78410 < 11.0); (e_78410 = (e_78410 + 1.0))) {
(void)({ const Value t184749 = P15_78409; ({ const Value t184750[] = {listed({listed({listed({Value(((-2.7) + (e_78410 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_78410 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_78410 * 0.5))), Value(1.85)})})}), ({ Value t184751 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t184751, double(i32(e_78410) & i32(3.0))); }), Value(1.6)}; invoke(t184749, NM(210), SITE(116989), t184750, uint32_t(3)); }); });
} }
if (truthy(({ const Value t184752[] = {K2_78406}; call(G.out4_2789, undefined, t184752, uint32_t(1)); }))) {
(void)({ const Value t184753[] = {K2_78406, q2_78407, Value(4.0), made(SHAPE(1595), {Value((-1.0)), TX(1078), Value(3.0), TX(11742)})}; call(G.one6_2792, undefined, t184753, uint32_t(4)); });
}
return undefined;
}
// cushion 89775
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78670 = c[0]; 
Value l_78671 = listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})});
{ double e_78672 = 0.0;
for (; (e_78672 < 15.0); (e_78672 = (e_78672 + 1.0))) {
{
double a2_78673 = (M_PI * (1.06 - ((1.12 * e_78672) / 14.0))); double k_78674 = ({ double t185221 = (truthy(double(i32(e_78672) & i32(1.0))) ? 0.88 : 1.04); (t185221 + (0.1 * (num(({ const Value t185220[] = {s2_78670, Value(e_78672), Value(25.0)}; call(G.hash_268, undefined, t185220, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t185222 = l_78671; ({ const Value t185223[] = {listed({Value(((std::cos(a2_78673) * 0.58) * k_78674)), Value(Jmax(0.03, (0.12 + ((std::sin(a2_78673) * 0.82) * k_78674))))})}; invoke(t185222, NM(2), SITE(117243), t185223, uint32_t(1)); }); });
}
} }
return ({ const Value t185224[] = {listed({l_78671})}; call(G.many_2831, undefined, t185224, uint32_t(1)); });
}
// ocotillo 89829
Value w12855(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185299[] = {Value(5.0), G.ocotillo_2836}; call(G.set4_2830, undefined, t185299, uint32_t(2)); });
}
// function 90629
Value w12895(const Call& c) { (void)c;   const double b_78985 = num(c.fn->held_()[0]);  Value a2_78987 = c[0]; 
return listed({listed({a2_78987, Value(0.0)}), listed({a2_78987, Value(b_78985)})});
}
// nap 90966
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79233 = c[0]; Value q2_79234 = c[1]; Value T6_79235 = c[2]; 
Value P15_79236 = ({ const Value t187015[] = {K2_79233, q2_79234, T6_79235}; call(G.straight2_2864, undefined, t187015, uint32_t(3)); });
(void)({ const Value t187016 = T6_79235; ({ const Value t187017[] = {get(T6_79235, NM(7), SITE(118369)), get(T6_79235, NM(8), SITE(118370)), Value(0.9)}; invoke(t187016, NM(239), SITE(118371), t187017, uint32_t(3)); }); });
(void)({ const Value t187018[] = {K2_79233, P15_79236, Value((-0.3)), Value(Jmod(num(get(q2_79234, NM(495), SITE(118372))), 71.0))}; call(G.sleeper_2868, undefined, t187018, uint32_t(4)); });
if (less(({ const Value t187019 = T6_79235; ({ const Value t187020[] = {Value(3.0)}; invoke(t187019, NM(61), SITE(118373), t187020, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t187021[] = {K2_79233, P15_79236, Value(2.0), get(q2_79234, NM(495), SITE(118374))}; call(G.lyingDog_2869, undefined, t187021, uint32_t(4)); });
}
if (less(({ const Value t187022 = T6_79235; ({ const Value t187023[] = {Value(4.0)}; invoke(t187022, NM(61), SITE(118375), t187023, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t187024 = P15_79236; ({ const Value t187025[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t187026 = T6_79235; ({ const Value t187027[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t187026, NM(204), SITE(118376), t187027, uint32_t(1)); }); })}; invoke(t187024, NM(562), SITE(118377), t187025, uint32_t(2)); }); });
(void)({ const Value t187028 = P15_79236; ({ const Value t187029[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_79235, NM(190), SITE(118378)), Value(0.8)}; invoke(t187028, NM(210), SITE(118379), t187029, uint32_t(3)); }); });
(void)({ const Value t187030 = P15_79236; ({ const Value t187031[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t187032 = T6_79235; ({ const Value t187033[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t187032, NM(204), SITE(118380), t187033, uint32_t(1)); }); })}; invoke(t187030, NM(476), SITE(118381), t187031, uint32_t(5)); }); });
}
}
return undefined;
}
// function 91497
Value w13002(const Call& c) { (void)c;   const Value k_79553 = c.fn->held_()[0];  Value R6_79555 = c[0]; 
return Value((truthy(element(R6_79555, k_79553)) ? 1.0 : 0.0));
}
// function 92024
Value w13036(const Call& c) { (void)c;   const Value busy3_79687 = c.fn->held_()[0];  Value q2_79698 = c[0]; Value i_79699 = c[1]; Value a2_79700 = c[2]; 
return Value((!truthy(({ const Value t188020 = busy3_79687; ({ const Value t188021[] = {Value(function(w13037, "", 1, {q2_79698}, 2))}; invoke(t188020, NM(73), SITE(118936), t188021, uint32_t(1)); }); })) && (!truthy(i_79699) || (({ Value t188022 = get(q2_79698, NM(103), SITE(118937)); (num(t188022) - num(get(element(a2_79700, (num(i_79699) - 1.0)), NM(103), SITE(118938)))); }) > 200.0))));
}
// species 92540
Value w13073(const Call& c) { (void)c;     Value r4_79780 = c[0]; 
return (less(r4_79780, Value(0.7), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_79780, Value(0.84), 0) ? listed({TX(12812), Value(2.4), Value(4.4)}) : listed({TX(542), Value(0.6), Value(2.6)})));
}
// hidden 93390
Value w13116(const Call& c) { (void)c;     Value K2_79913 = c[0]; Value X_79914 = c[1]; Value z_79915 = c[2]; Value H7_79916 = c[3]; 
Value eye5_79917 = (truthy(({ Value t188306 = ({ const Value t188302 = K2_79913; ({ const Value t188303[] = {Value(0.0), Value(100.0)}; invoke(t188302, NM(593), SITE(119131), t188303, uint32_t(2)); }); }); (num(t188306) - num(({ const Value t188304 = K2_79913; ({ const Value t188305[] = {Value(1.0), Value(100.0)}; invoke(t188304, NM(593), SITE(119132), t188305, uint32_t(2)); }); }))); })) ? ({ Value t188301 = ({ const Value t188288 = get(K2_79913, NM(500), SITE(119122)); ({ const Value t188289[] = {X_79914}; invoke(t188288, NM(42), SITE(119123), t188289, uint32_t(1)); }); }); add(t188301, Value(({ double t188300 = ({ Value t188294 = get(K2_79913, NM(856), SITE(119124)); (num(t188294) - num(({ const Value t188290 = K2_79913; ({ const Value t188291[] = {({ const Value t188292 = get(K2_79913, NM(500), SITE(119125)); ({ const Value t188293[] = {get(K2_79913, NM(103), SITE(119126))}; invoke(t188292, NM(42), SITE(119127), t188293, uint32_t(1)); }); }), Value(100.0)}; invoke(t188290, NM(593), SITE(119128), t188291, uint32_t(2)); }); }))); }); (t188300 / ({ Value t188299 = ({ const Value t188295 = K2_79913; ({ const Value t188296[] = {Value(1.0), Value(100.0)}; invoke(t188295, NM(593), SITE(119129), t188296, uint32_t(2)); }); }); (num(t188299) - num(({ const Value t188297 = K2_79913; ({ const Value t188298[] = {Value(0.0), Value(100.0)}; invoke(t188297, NM(593), SITE(119130), t188298, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_79918 = 0.0;
{ double e_79919 = 56.0;
for (; ({ double t188308 = e_79919; (t188308 < (num(z_79915) - 20.0)); }); (void)(e_79919 = (e_79919 * 1.12))) {
{
double r4_79920 = ({ Value t188310 = ({ double t188309 = e_79919; add(Value(t188309), get(K2_79913, NM(587), SITE(119133))); }); (num(t188310) / num(add(z_79915, get(K2_79913, NM(587), SITE(119134))))); });
(void)(up6_79918 = ({ double t188313 = up6_79918; Jmax(t188313, (num(add(Value(((num(({ const Value t188311 = get(K2_79913, NM(104), SITE(119135)); ({ const Value t188312[] = {X_79914, Value(e_79919)}; invoke(t188311, NM(81), SITE(119136), t188312, uint32_t(2)); }); })) - num(eye5_79917)) / r4_79920)), eye5_79917)) - num(H7_79916))); }));
}
} }
return Value(up6_79918);
}
// framing 93975
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80321 = c[0]; Value i_80322 = c[1]; Value T6_80323 = c[2]; 
Value P15_80324 = ({ const Value t189373[] = {K2_80321, T6_80323}; call(G.kit3_2978, undefined, t189373, uint32_t(2)); }); Value w_80325 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_80326 = 0.0;
for (; (h4_80326 < 2.0); (h4_80326 = (h4_80326 + 1.0))) {
{
double a2_80327 = ((-22.0) + (h4_80326 * 24.0)); Value l_80328 = Value(array()); bool done2_80329 = ({ double t189375 = h4_80326; (t189375 == Jmod(num(get(i_80322, NM(492), SITE(119752))), 2.0)); });
if (done2_80329) {
{
(void)({ const Value t189376 = P15_80324; ({ const Value t189377[] = {Value(a2_80327), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t189376, NM(476), SITE(119753), t189377, uint32_t(5)); }); });
(void)({ const Value t189378 = P15_80324; ({ const Value t189379[] = {Value((a2_80327 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t189378, NM(569), SITE(119754), t189379, uint32_t(10)); }); });
(void)({ const Value t189380 = P15_80324; ({ const Value t189381[] = {Value((a2_80327 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t189380, NM(476), SITE(119755), t189381, uint32_t(5)); }); });
(void)({ const Value t189382 = P15_80324; ({ const Value t189383[] = {TX(12858), Value((a2_80327 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t189382, NM(39), SITE(119756), t189383, uint32_t(5)); }); });
}
} else {
{
{ double e_80331 = 0.0;
for (; (e_80331 <= 12.0); (e_80331 = (e_80331 + 1.0))) {
(void)({ const Value t189385 = l_80328; ({ const Value t189386[] = {listed({listed({Value((a2_80327 + (e_80331 * 1.4))), Value(0.0)}), listed({Value((a2_80327 + (e_80331 * 1.4))), Value(5.8)})})}; invoke(t189385, NM(2), SITE(119757), t189386, uint32_t(1)); }); });
} }
(void)({ const Value t189387 = l_80328; ({ const Value t189388[] = {listed({listed({Value(a2_80327), Value(2.9)}), listed({Value((a2_80327 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_80327), Value(5.8)}), listed({Value((a2_80327 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_80327), Value(0.0)}), listed({Value((a2_80327 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_80327 + 15.4)), Value(2.9)}), listed({Value((a2_80327 + 17.0)), Value(0.0)})})}; invoke(t189387, NM(2), SITE(119758), t189388, uint32_t(4)); }); });
(void)({ const Value t189389 = P15_80324; ({ const Value t189390[] = {l_80328, w_80325, Value(Jmax(1.1, (0.14 * num(get(P15_80324, NM(302), SITE(119759))))))}; invoke(t189389, NM(210), SITE(119760), t189390, uint32_t(3)); }); });
}
}
Value t_80330 = Value(array());
{ double e_80332 = 0.0;
for (; (e_80332 <= 6.0); (e_80332 = (e_80332 + 1.0))) {
(void)({ const Value t189392 = t_80330; ({ const Value t189393[] = {listed({listed({Value((a2_80327 + (e_80332 * 1.4))), Value(5.8)}), listed({Value((a2_80327 + 8.5)), Value(9.2)}), listed({Value(((a2_80327 + 17.0) - (e_80332 * 1.4))), Value(5.8)})})}; invoke(t189392, NM(2), SITE(119761), t189393, uint32_t(1)); }); });
} }
(void)({ const Value t189394 = P15_80324; ({ const Value t189395[] = {t_80330, w_80325, Value(Jmax(1.0, (0.12 * num(get(P15_80324, NM(302), SITE(119762))))))}; invoke(t189394, NM(210), SITE(119763), t189395, uint32_t(3)); }); });
}
} }
(void)({ const Value t189396 = P15_80324; ({ const Value t189397[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_80325}; invoke(t189396, NM(476), SITE(119764), t189397, uint32_t(5)); }); });
(void)({ const Value t189398 = P15_80324; ({ const Value t189399[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_80325}; invoke(t189398, NM(476), SITE(119765), t189399, uint32_t(5)); }); });
(void)({ const Value t189400 = P15_80324; ({ const Value t189401[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t189400, NM(476), SITE(119766), t189401, uint32_t(5)); }); });
(void)({ const Value t189402[] = {K2_80321, i_80322, Value((num(get(i_80322, NM(493), SITE(119767))) - 1.0)), listed({listed({Value((-10.0)), TX(1735), element(G.PAINT_2988, 2.0)}), listed({Value(20.0), TX(1735), element(G.PAINT_2988, 0.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189402, uint32_t(4)); });
(void)({ const Value t189403[] = {K2_80321, i_80322, Value((num(get(i_80322, NM(493), SITE(119768))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(12486), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(12486), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1953), {TX(12859), Value(3.0), TX(12860), Value(1.0)})})})}; call(G.people3_2984, undefined, t189403, uint32_t(4)); });
return undefined;
}
// runwayjets 94436
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80573 = c[0]; Value i_80574 = c[1]; Value T6_80575 = c[2]; 
Value P15_80576 = ({ const Value t190147[] = {K2_80573, T6_80575, made(SHAPE(963), {({ const Value t190148 = K2_80573; ({ const Value t190149[] = {Value(1.1), get(T6_80575, NM(302), SITE(120243))}; invoke(t190148, NM(34), SITE(120244), t190149, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t190147, uint32_t(3)); });
(void)({ const Value t190150 = P15_80576; ({ const Value t190151[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t190150, NM(476), SITE(120245), t190151, uint32_t(6)); }); });
{ double e_80578 = (-12.0);
for (; (e_80578 < 13.0); (e_80578 = (e_80578 + 1.0))) {
(void)({ const Value t190153 = P15_80576; ({ const Value t190154[] = {Value((e_80578 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_80578) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t190153, NM(133), SITE(120246), t190154, uint32_t(6)); }); });
} }
(void)({ const Value t190155 = P15_80576; ({ const Value t190156[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t190155, NM(476), SITE(120247), t190156, uint32_t(5)); }); });
(void)({ const Value t190157 = P15_80576; ({ const Value t190158[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_80574, NM(492), SITE(120248))}; invoke(t190157, NM(569), SITE(120249), t190158, uint32_t(9)); }); });
{ double e_80579 = 0.0;
for (; (e_80579 < 3.0); (e_80579 = (e_80579 + 1.0))) {
(void)({ const Value t190160[] = {P15_80576, Value((20.0 + (e_80579 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2993, undefined, t190160, uint32_t(4)); });
} }
if (!truthy(({ const Value t190161[] = {K2_80573}; call(G.day6_2979, undefined, t190161, uint32_t(1)); }))) {
return undefined;
}
double t_80577 = Jmod(num(get(K2_80573, NM(502), SITE(120250))), 34.0);
{ double e_80580 = 0.0;
for (; (e_80580 < 2.0); (e_80580 = (e_80580 + 1.0))) {
{
double u_80581 = (t_80577 - (e_80580 * 2.4));
if (((u_80581 < 0.0) || (u_80581 > 15.0))) {
continue;
}
double x_80582 = ((-230.0) + ((5.4 * u_80581) * u_80581)); double up6_80583 = Jmax(0.0, (x_80582 + 20.0)); double a2_80584 = (0.32 * num(({ const Value t190163[] = {Value(up6_80583), Value(0.0), Value(160.0)}; call(G.ease_267, undefined, t190163, uint32_t(3)); }))); double y_80585 = ((-0.4) + ((up6_80583 * up6_80583) * 0.00062)); double al_80586 = ({ Value t190166 = ({ const Value t190164[] = {Value(u_80581), Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t190164, uint32_t(3)); }); (num(t190166) * (1.0 - num(({ const Value t190165[] = {Value(up6_80583), Value(520.0), Value(700.0)}; call(G.ease_267, undefined, t190165, uint32_t(3)); })))); });
if ((al_80586 < 0.02)) {
continue;
}
(void)({ const Value t190167 = get(K2_80573, NM(186), SITE(120251)); const Value t190169 = get(t190167, NM(30), SITE(120252)); const double t190170 = (num(t190169) * al_80586); set(t190167, NM(30), Value(t190170), SITE(120253)); t190170; });
{ double q2_80587 = 7.0;
for (; (q2_80587 > 0.0); (q2_80587 = (q2_80587 - 1.0))) {
(void)({ Value t190179 = get(K2_80573, NM(186), SITE(120254)); Value t190180 = ({ const Value t190172 = P15_80576; ({ const Value t190173[] = {Value(((x_80582 - 8.0) - (q2_80587 * 5.0)))}; invoke(t190172, NM(477), SITE(120255), t190173, uint32_t(1)); }); }); Value t190181 = ({ const Value t190174 = P15_80576; ({ const Value t190175[] = {Value(((y_80585 + 1.4) - ((a2_80584 * q2_80587) * 4.0)))}; invoke(t190174, NM(560), SITE(120256), t190175, uint32_t(1)); }); }); double t190182 = ({ double t190176 = (0.7 + (q2_80587 * 0.28)); (t190176 * num(get(P15_80576, NM(302), SITE(120257)))); }); Value t190183 = ({ const Value t190177 = K2_80573; ({ const Value t190178[] = {get(get(K2_80573, NM(207), SITE(120258)), NM(579), SITE(120259)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t190177, NM(556), SITE(120260), t190178, uint32_t(3)); }); }); double t190184 = (0.22 * (1.0 - (q2_80587 / 8.0))); f425(t190179, t190180, t190181, t190182, t190183, Value(t190184), Value(q2_80587)); });
} }
(void)({ const Value t190185[] = {P15_80576, Value(x_80582), Value(y_80585), Value(1.0), Value(a2_80584)}; call(G.fighter_2993, undefined, t190185, uint32_t(5)); });
(void)({ const Value t190186 = P15_80576; ({ const Value t190187[] = {Value((x_80582 - 9.0)), Value((y_80585 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t190186, NM(572), SITE(120261), t190187, uint32_t(5)); }); });
(void)({ const Value t190188 = P15_80576; ({ const Value t190189[] = {Value((x_80582 - (8.8 * std::cos(a2_80584)))), Value(((y_80585 + 1.5) - (8.8 * std::sin(a2_80584)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t190188, NM(349), SITE(120262), t190189, uint32_t(5)); }); });
(void)({ const Value t190190 = get(K2_80573, NM(186), SITE(120263)); const Value t190192 = get(t190190, NM(30), SITE(120264)); const double t190193 = (num(t190192) / al_80586); set(t190190, NM(30), Value(t190193), SITE(120265)); t190193; });
}
} }
return undefined;
}
// LIGHTS 96906
Value w13474(const Call& c) { (void)c;      
return Value(function(w13475, "", 1, {}, 2));
}
// fever 97520
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82266 = c[0]; 
Value L5_82268 = Value(array()); Value W9_82269 = listed({({ const Value t194289[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_3055, undefined, t194289, uint32_t(6)); })}); double n3_82270 = 6.0;
{ double i_82272 = 0.0;
for (; (i_82272 < n3_82270); (i_82272 = (i_82272 + 1.0))) {
{
double u_82273 = (((i_82272 / (n3_82270 - 1.0)) * 2.0) - 1.0); double x_82274 = (u_82273 * 0.36); double y_82275 = ((0.62 + (0.28 * num(({ const Value t194291[] = {s2_82266, Value(i_82272), Value(5.0)}; call(G.hash_268, undefined, t194291, uint32_t(3)); })))) - (0.1 * std::fabs(u_82273)));
(void)({ const Value t194292 = W9_82269; ({ const Value t194293[] = {({ const Value t194294[] = {Value(0.02), Value(0.34), Value((x_82274 * 0.6)), Value((y_82275 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_3055, undefined, t194294, uint32_t(6)); }), ({ const Value t194295[] = {Value((x_82274 * 0.6)), Value((y_82275 - 0.12)), Value(x_82274), Value(y_82275), Value(0.01), Value(0.005)}; call(G.stick2_3055, undefined, t194295, uint32_t(6)); })}; invoke(t194292, NM(2), SITE(122755), t194293, uint32_t(2)); }); });
(void)({ const Value t194296 = L5_82268; ({ const Value t194297[] = {({ const Value t194298[] = {Value(({ double t194299 = (num(s2_82266) * 9.0); (t194299 + i_82272); })), Value(x_82274), Value(y_82275), Value((0.17 + (0.08 * num(f13512((20.0 + i_82272), s2_82266))))), Value((0.1 + (0.05 * num(f13512((30.0 + i_82272), s2_82266))))), Value(7.0)}; call(G.cushion2_3057, undefined, t194298, uint32_t(6)); })}; invoke(t194296, NM(2), SITE(122756), t194297, uint32_t(1)); }); });
}
} }
return ({ const Value t194300[] = {({ const Value t194301[] = {L5_82268, W9_82269}; call(G.many2_3054, undefined, t194301, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194300, uint32_t(2)); });
}
// tyreman 98271
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82821 = c[0]; Value q2_82822 = c[1]; Value T6_82823 = c[2]; 
Value P15_82824 = ({ const Value t195246[] = {K2_82821, q2_82822, T6_82823}; call(G.straight3_3097, undefined, t195246, uint32_t(3)); }); Value tyre3_82825 = ({ const Value t195247 = T6_82823; ({ const Value t195248[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t195247, NM(204), SITE(123248), t195248, uint32_t(1)); }); });
(void)({ const Value t195249[] = {K2_82821, P15_82824, Value(0.0), Value(3.0), Value(2.2), ({ const Value t195250 = T6_82823; ({ const Value t195251[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t195250, NM(204), SITE(123249), t195251, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195249, uint32_t(6)); });
{ double e_82826 = 0.0;
for (; (e_82826 < 4.0); (e_82826 = (e_82826 + 1.0))) {
{
(void)({ const Value t195253 = P15_82824; ({ const Value t195254[] = {Value(((-2.6) + (e_82826 * 0.1))), Value(({ double t195255 = (0.34 + (e_82826 * 0.0)); (t195255 + (truthy(e_82826) ? (0.3 * e_82826) : 0.0)); })), Value(0.34), tyre3_82825, Value(true)}; invoke(t195253, NM(349), SITE(123250), t195254, uint32_t(5)); }); });
}
} }
(void)({ const Value t195256 = P15_82824; ({ const Value t195257[] = {Value(2.4), Value(0.62), Value(0.62), tyre3_82825, Value(true)}; invoke(t195256, NM(349), SITE(123251), t195257, uint32_t(5)); }); });
(void)({ const Value t195258 = P15_82824; ({ const Value t195259[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t195260 = T6_82823; ({ const Value t195261[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t195260, NM(204), SITE(123252), t195261, uint32_t(1)); }); })}; invoke(t195258, NM(349), SITE(123253), t195259, uint32_t(4)); }); });
(void)({ const Value t195262 = P15_82824; ({ const Value t195263[] = {Value(2.4), Value(0.62), Value(0.2), tyre3_82825}; invoke(t195262, NM(349), SITE(123254), t195263, uint32_t(4)); }); });
{ double e_82827 = 0.0;
for (; (e_82827 < 3.0); (e_82827 = (e_82827 + 1.0))) {
(void)({ const Value t195265 = P15_82824; ({ const Value t195266[] = {Value((-1.1)), Value((e_82827 * 0.24)), Value(0.8), Value(0.22), tyre3_82825}; invoke(t195265, NM(476), SITE(123255), t195266, uint32_t(5)); }); });
} }
(void)({ const Value t195267 = P15_82824; ({ const Value t195268[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t195269 = T6_82823; ({ const Value t195270[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t195269, NM(204), SITE(123256), t195270, uint32_t(1)); }); })}; invoke(t195267, NM(476), SITE(123257), t195268, uint32_t(5)); }); });
(void)({ const Value t195271 = P15_82824; ({ const Value t195272[] = {TX(13059), Value(0.2), Value(1.06), Value(0.34), ({ const Value t195273 = K2_82821; ({ const Value t195274[] = {G.BLACK10_3087, Value(0.9)}; invoke(t195273, NM(555), SITE(123258), t195274, uint32_t(2)); }); })}; invoke(t195271, NM(39), SITE(123259), t195272, uint32_t(5)); }); });
(void)({ const Value t195275 = K2_82821; ({ const Value t195276[] = {add(get(q2_82822, NM(103), SITE(123260)), Value(1.45)), Value((num(get(q2_82822, NM(493), SITE(123261))) - 0.3)), ({ Obj* t195277 = object(3); copyInto(t195277, ({ const Value t195278 = K2_82821; ({ const Value t195279[] = {get(q2_82822, NM(495), SITE(123262))}; invoke(t195278, NM(631), SITE(123263), t195279, uint32_t(1)); }); })); t195277->put(NM(361), TX(1076)); t195277->put(NM(460), TX(11752)); Value{t195277}; })}; invoke(t195275, NM(505), SITE(123264), t195276, uint32_t(3)); }); });
if (less(({ const Value t195280 = T6_82823; ({ const Value t195281[] = {Value(4.0)}; invoke(t195280, NM(61), SITE(123265), t195281, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195282[] = {K2_82821, q2_82822, made(SHAPE(2043), {({ Value t195285 = listed({TX(1737), TX(139), TX(1504)}); element(t195285, double(i32((num(({ const Value t195283 = T6_82823; ({ const Value t195284[] = {Value(5.0)}; invoke(t195283, NM(61), SITE(123266), t195284, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_82822, NM(103), SITE(123267)), Value(6.6)), Value(5.0), TX(11727)})}; call(G.van_3111, undefined, t195282, uint32_t(3)); });
}
return undefined;
}
// function 98769
Value w13708(const Call& c) { (void)c;     Value a2_83158 = c[0]; 
return listed({listed({a2_83158, Value(0.5)}), listed({a2_83158, Value(3.4)})});
}
// q2 99321
Value f13761(double a2_83516, double h4_83517, double x_83510, double d_83512, double k_83514, double b_83511) { 
return listed({Value((x_83510 + ((a2_83516 * d_83512) * k_83514))), Value((b_83511 + (h4_83517 * k_83514)))});
}
// pots 100214
Value w13844(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83791 = c[0]; 
const Value t198329 = S44_83791; needObject(t198329); Value P15_83792 = get(t198329, NM(876), SITE(125285)); Value mat5_83793 = get(t198329, NM(559), SITE(125286)); Value r4_83794 = get(t198329, NM(61), SITE(125287));
{ double e_83800 = 0.0;
for (; (e_83800 < 5.0); (e_83800 = (e_83800 + 1.0))) {
(void)({ double t198333 = ((-1.9) + (e_83800 * 0.84)); f13845(t198333, 0.0, 0.78, ({ Value t198332 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t198332, Jmod(num(({ double t198331 = e_83800; add(Value(t198331), get(S44_83791, NM(495), SITE(125288))); })), 3.0)); }), P15_83792, mat5_83793); });
} }
{ double e_83801 = 0.0;
for (; (e_83801 < 3.0); (e_83801 = (e_83801 + 1.0))) {
(void)({ double t198336 = ((-1.3) + (e_83801 * 0.92)); f13845(t198336, 0.7, 0.62, ({ Value t198335 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t198335, e_83801); }), P15_83792, mat5_83793); });
} }
(void)({ const Value t198337 = S44_83791; ({ const Value t198338[] = {Value(function(w13846, "", 0, {P15_83792, mat5_83793}, 2))}; invoke(t198337, NM(233), SITE(125289), t198338, uint32_t(1)); }); });
(void)({ const Value t198339[] = {S44_83791, Value(1.3)}; call(G.seller_3152, undefined, t198339, uint32_t(2)); });
(void)({ const Value t198340[] = {S44_83791, listed({Value((-2.7))})}; call(G.buyers_3153, undefined, t198340, uint32_t(2)); });
if (less(({ const Value t198341[] = {Value(4.0)}; call(r4_83794, undefined, t198341, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t198342[] = {S44_83791, Value(0.8), ({ const Value t198343 = S44_83791; ({ const Value t198344[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198343, NM(1128), SITE(125290), t198344, uint32_t(2)); }); })}; call(G.sunshade_7676, undefined, t198342, uint32_t(3)); });
}
return undefined;
}
// function 101834
Value w13985(const Call& c) { (void)c;   const double a2_84497 = num(c.fn->held_()[0]);  Value y_84498 = c[0]; 
return listed({listed({Value(((a2_84497 - 4.1) + (num(y_84498) * 0.12))), y_84498}), listed({Value(a2_84497), Value((num(y_84498) - 0.4))}), listed({Value(((a2_84497 + 4.1) - (num(y_84498) * 0.12))), y_84498})});
}
// function 101963
Value w13991(const Call& c) { (void)c;   Box* j_84575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84578 = c[0]; 
return Value(function(w13992, "", 2, {q2_84578, Value(reinterpret_cast<uint64_t>(j_84575), 0)}, 2));
}
// function 102103
Value w14001(const Call& c) { (void)c;     Value a2_84690 = c[0]; 
return listed({a2_84690, Value(5.8)});
}
// function 103088
Value w14064(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85285 = c[0]; Value i_85286 = c[1]; Value T6_85287 = c[2]; 
Value P15_85288 = ({ const Value t202257[] = {K2_85285, get(T6_85287, NM(477), SITE(127764)), add(({ const Value t202258 = K2_85285; ({ const Value t202259[] = {({ const Value t202260 = get(K2_85285, NM(500), SITE(127765)); ({ const Value t202261[] = {get(i_85286, NM(103), SITE(127766))}; invoke(t202260, NM(42), SITE(127767), t202261, uint32_t(1)); }); }), get(i_85286, NM(493), SITE(127768))}; invoke(t202258, NM(593), SITE(127769), t202259, uint32_t(2)); }); }), Value(1.0)), get(T6_85287, NM(302), SITE(127770)), get(T6_85287, NM(49), SITE(127771))}; call(G.pen5_3174, undefined, t202257, uint32_t(5)); }); Value br_85289 = ({ const Value t202262 = T6_85287; ({ const Value t202263[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t202262, NM(559), SITE(127772), t202263, uint32_t(1)); }); }); Value pale2_85290 = ({ const Value t202264 = T6_85287; ({ const Value t202265[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t202264, NM(559), SITE(127773), t202265, uint32_t(1)); }); }); Value dk_85291 = ({ const Value t202266 = K2_85285; ({ const Value t202267[] = {G.BLACK12_3166, Value(0.55)}; invoke(t202266, NM(555), SITE(127774), t202267, uint32_t(2)); }); }); Value rows6_85292 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t202268 = 0.9; set(get(K2_85285, NM(186), SITE(127775)), NM(290), Value(t202268), SITE(127776)); t202268; });
(void)({ const Value t202269 = P15_85288; ({ const Value t202270[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t202271 = T6_85287; ({ const Value t202272[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t202271, NM(559), SITE(127777), t202272, uint32_t(1)); }); })}; invoke(t202269, NM(562), SITE(127778), t202270, uint32_t(2)); }); });
(void)({ const Value t202273 = P15_85288; ({ const Value t202274[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t202275 = T6_85287; ({ const Value t202276[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t202275, NM(559), SITE(127779), t202276, uint32_t(1)); }); })}; invoke(t202273, NM(476), SITE(127780), t202274, uint32_t(5)); }); });
for (Walk t202277(listed({Value((-16.0)), Value((-12.6))})); t202277.next();) { Value a2_85293 = t202277.now();
(void)({ const Value t202278 = P15_85288; ({ const Value t202279[] = {a2_85293, Value(1.4), Value(1.5), Value(0.45), dk_85291, Value(false)}; invoke(t202278, NM(476), SITE(127781), t202279, uint32_t(6)); }); });
}
(void)({ const Value t202280 = P15_85288; ({ const Value t202281[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_85289}; invoke(t202280, NM(476), SITE(127782), t202281, uint32_t(5)); }); });
(void)({ const Value t202282 = P15_85288; ({ const Value t202283[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_85289}; invoke(t202282, NM(562), SITE(127783), t202283, uint32_t(2)); }); });
(void)({ const Value t202284 = P15_85288; ({ const Value t202285[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_85291}; invoke(t202284, NM(747), SITE(127784), t202285, uint32_t(2)); }); });
(void)({ const Value t202286 = P15_85288; ({ const Value t202287[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_85290, Value(Jmax(1.2, (0.22 * num(get(T6_85287, NM(302), SITE(127785))))))}; invoke(t202286, NM(210), SITE(127786), t202287, uint32_t(3)); }); });
(void)({ const Value t202288 = P15_85288; ({ const Value t202289[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_85290}; invoke(t202288, NM(476), SITE(127787), t202289, uint32_t(5)); }); });
(void)({ const Value t202290 = P15_85288; ({ const Value t202291[] = {({ const Value t202294 = ({ const Value t202292 = rows6_85292; ({ const Value t202293[] = {Value(function(w14065, "", 1, {}, 2))}; invoke(t202292, NM(16), SITE(127788), t202293, uint32_t(1)); }); }); ({ const Value t202295[] = {({ const Value t202296 = rows6_85292; ({ const Value t202297[] = {Value(function(w14066, "", 1, {}, 2))}; invoke(t202296, NM(16), SITE(127789), t202297, uint32_t(1)); }); })}; invoke(t202294, NM(358), SITE(127790), t202295, uint32_t(1)); }); }), ({ const Value t202298 = K2_85285; ({ const Value t202299[] = {G.BLACK12_3166, Value(0.16)}; invoke(t202298, NM(555), SITE(127791), t202299, uint32_t(2)); }); }), Value(0.6)}; invoke(t202290, NM(210), SITE(127792), t202291, uint32_t(3)); }); });
(void)({ const Value t202300 = P15_85288; ({ const Value t202301[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t202302 = T6_85287; ({ const Value t202303[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t202302, NM(559), SITE(127793), t202303, uint32_t(1)); }); })}; invoke(t202300, NM(476), SITE(127794), t202301, uint32_t(5)); }); });
(void)({ const Value t202304 = P15_85288; ({ const Value t202305[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_85291, Value(false)}; invoke(t202304, NM(476), SITE(127795), t202305, uint32_t(6)); }); });
(void)({ const Value t202306 = P15_85288; ({ const Value t202307[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_85291, Value(false)}; invoke(t202306, NM(476), SITE(127796), t202307, uint32_t(6)); }); });
for (Walk t202308(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t202308.next();) { const Value t202309 = listOf(t202308.now()); Value a2_85296 = element(t202309, 0.0); Value b_85297 = element(t202309, 1.0); Value w_85298 = element(t202309, 2.0);
(void)({ const Value t202310 = P15_85288; ({ const Value t202311[] = {({ const Value t202312[] = {Value(double(i32((num(a2_85296) * 10.0)) | i32(0.0))), a2_85296, b_85297, w_85298, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t202312, uint32_t(7)); }), ({ const Value t202313 = T6_85287; ({ const Value t202314[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t202313, NM(559), SITE(127797), t202314, uint32_t(1)); }); }), Value(false)}; invoke(t202310, NM(562), SITE(127798), t202311, uint32_t(3)); }); });
}
{ double e_85299 = 0.0;
for (; (e_85299 < 3.0); (e_85299 = (e_85299 + 1.0))) {
(void)({ const Value t202316[] = {K2_85285, ({ Value t202317 = add(get(i_85286, NM(103), SITE(127799)), Value(14.0)); add(t202317, Value((e_85299 * 2.1))); }), Value(50.6), Value(({ double t202318 = e_85299; (t202318 + double(i32(num(get(i_85286, NM(492), SITE(127800)))) & i32(3.0))); }))}; call(G.scoot_3241, undefined, t202316, uint32_t(4)); });
} }
(void)({ const Value t202319 = K2_85285; ({ const Value t202320[] = {Value((num(get(i_85286, NM(103), SITE(127801))) - 7.6)), Value(50.8), ({ Obj* t202321 = object(3); copyInto(t202321, ({ const Value t202322 = K2_85285; ({ const Value t202323[] = {get(i_85286, NM(492), SITE(127802))}; invoke(t202322, NM(631), SITE(127803), t202323, uint32_t(1)); }); })); t202321->put(NM(84), TX(1075)); t202321->put(NM(370), Value(1.0)); Value{t202321}; })}; invoke(t202319, NM(505), SITE(127804), t202320, uint32_t(3)); }); });
return undefined;
}
// silk 103587
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85425 = c[0]; Value P15_85426 = c[1]; Value a2_85427 = c[2]; Value b_85428 = c[3]; Value q2_85429 = c[4]; Value t202558 = c[5]; if (t202558.undef()) t202558 = Value(0.3); Value s2_85430 = t202558; 
const Value t202559 = K2_85425; needObject(t202559); Value c2_85431 = get(t202559, NM(186), SITE(127921)); Value x_85432 = ({ const Value t202560 = P15_85426; ({ const Value t202561[] = {a2_85427}; invoke(t202560, NM(477), SITE(127922), t202561, uint32_t(1)); }); }); Value y_85433 = ({ Value t202565 = ({ const Value t202562 = P15_85426; ({ const Value t202563[] = {b_85428}; invoke(t202562, NM(560), SITE(127923), t202563, uint32_t(1)); }); }); add(t202565, Value((0.5 * std::sin(({ double t202564 = (num(get(K2_85425, NM(502), SITE(127924))) * 1.3); (t202564 + (num(a2_85427) * 2.0)); }))))); }); Value n3_85434 = get(get(K2_85425, NM(207), SITE(127925)), NM(65), SITE(127926));
if (less(n3_85434, Value(0.02), 1)) {
(void)({ const Value t202566[] = {K2_85425, x_85432, y_85433, Value((1.3 * num(get(P15_85426, NM(302), SITE(127927))))), q2_85429, Value((0.4 * num(n3_85434)))}; call(G.glow3_3175, undefined, t202566, uint32_t(6)); });
}
(void)({ const Value t202567 = c2_85431; invoke(t202567, NM(119), SITE(127928), nullptr, uint32_t(0)); });
(void)({ const Value t202568 = c2_85431; ({ const Value t202569[] = {x_85432, y_85433, Value(({ double t202570 = (num(s2_85430) * 0.82); (t202570 * num(get(P15_85426, NM(302), SITE(127929)))); })), Value((num(s2_85430) * num(get(P15_85426, NM(302), SITE(127930))))), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t202568, NM(324), SITE(127931), t202569, uint32_t(7)); }); });
(void)({ const Value t202579 = ({ const Value t202571 = K2_85425; ({ const Value t202572[] = {({ const Value t202573 = K2_85425; ({ const Value t202574[] = {({ const Value t202575 = get(K2_85425, NM(207), SITE(127932)); ({ const Value t202576[] = {q2_85429}; invoke(t202575, NM(193), SITE(127933), t202576, uint32_t(1)); }); }), ({ const Value t202577 = K2_85425; ({ const Value t202578[] = {q2_85429, G.WHITE15_3250, Value(0.25)}; invoke(t202577, NM(556), SITE(127934), t202578, uint32_t(3)); }); }), n3_85434}; invoke(t202573, NM(556), SITE(127935), t202574, uint32_t(3)); }); }), Value(0.96)}; invoke(t202571, NM(555), SITE(127936), t202572, uint32_t(2)); }); }); set(c2_85431, NM(27), t202579, SITE(127937)); t202579; });
(void)({ const Value t202580 = c2_85431; invoke(t202580, NM(204), SITE(127938), nullptr, uint32_t(0)); });
if (less(get(P15_85426, NM(302), SITE(127939)), Value(5.0), 1)) {
{
(void)({ const Value t202581 = get(P15_85426, NM(190), SITE(127940)); set(c2_85431, NM(289), t202581, SITE(127941)); t202581; });
(void)({ const Value t202582 = c2_85431; invoke(t202582, NM(291), SITE(127942), nullptr, uint32_t(0)); });
(void)({ const Value t202583 = P15_85426; ({ const Value t202584[] = {listed({listed({listed({a2_85427, Value((num(b_85428) - num(s2_85430)))}), listed({a2_85427, Value(((num(b_85428) - num(s2_85430)) - 0.28))})})}), ({ const Value t202585 = K2_85425; ({ const Value t202586[] = {({ const Value t202587 = get(K2_85425, NM(207), SITE(127943)); ({ const Value t202588[] = {q2_85429}; invoke(t202587, NM(193), SITE(127944), t202588, uint32_t(1)); }); })}; invoke(t202585, NM(555), SITE(127945), t202586, uint32_t(1)); }); }), Value(0.8)}; invoke(t202583, NM(210), SITE(127946), t202584, uint32_t(3)); }); });
}
}
return undefined;
}
// steamworks 105738
Value w14238(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86509 = c[0]; Value i_86510 = c[1]; Value T6_86511 = c[2]; 
Value P15_86512 = ({ const Value t205673[] = {K2_86509, T6_86511, ({ const Value t205674[] = {T6_86511}; call(G.flip2_3293, undefined, t205674, uint32_t(1)); })}; call(G.P02_3290, undefined, t205673, uint32_t(3)); }); const Value t205675 = K2_86509; needObject(t205675); Value c2_86513 = get(t205675, NM(186), SITE(129770)); Value L5_86514 = get(t205675, NM(207), SITE(129771)); Value time_86515 = get(t205675, NM(502), SITE(129772)); Value tin_86516 = ({ const Value t205676 = T6_86511; ({ const Value t205677[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t205676, NM(559), SITE(129773), t205677, uint32_t(1)); }); }); Value pipe6_86517 = ({ const Value t205678 = T6_86511; ({ const Value t205679[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t205678, NM(559), SITE(129774), t205679, uint32_t(1)); }); });
(void)({ const Value t205680 = P15_86512; ({ const Value t205681[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_86516}; invoke(t205680, NM(476), SITE(129775), t205681, uint32_t(5)); }); });
(void)({ const Value t205682 = P15_86512; ({ const Value t205683[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t205684 = T6_86511; ({ const Value t205685[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t205684, NM(559), SITE(129776), t205685, uint32_t(1)); }); })}; invoke(t205682, NM(476), SITE(129777), t205683, uint32_t(5)); }); });
{ double e_86518 = 0.0;
for (; (e_86518 < 5.0); (e_86518 = (e_86518 + 1.0))) {
(void)({ const Value t205687 = P15_86512; ({ const Value t205688[] = {Value(((-22.0) + (e_86518 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t205689[] = {K2_86509, Value((0.1 + (e_86518 * 0.17)))}; call(G.pane7_3173, undefined, t205689, uint32_t(2)); })}; invoke(t205687, NM(476), SITE(129778), t205688, uint32_t(5)); }); });
} }
{ double e_86519 = 0.0;
for (; (e_86519 < 5.0); (e_86519 = (e_86519 + 1.0))) {
{
double a2_86520 = (7.0 + (e_86519 * 6.4));
(void)({ const Value t205691 = P15_86512; ({ const Value t205692[] = {listed({listed({Value(a2_86520), Value(0.0)}), listed({Value((a2_86520 + 0.7)), Value(9.0)}), listed({Value((a2_86520 + 5.0)), Value(9.0)}), listed({Value((a2_86520 + 5.7)), Value(0.0)})}), ({ const Value t205693 = T6_86511; ({ const Value t205694[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t205693, NM(559), SITE(129779), t205694, uint32_t(1)); }); })}; invoke(t205691, NM(562), SITE(129780), t205692, uint32_t(2)); }); });
{ double q2_86521 = 0.0;
for (; (q2_86521 < 6.0); (q2_86521 = (q2_86521 + 1.0))) {
{
Value u_86522 = ({ double t205696 = q2_86521; f417(time_86515, 0.1, t205696, Value(6.0), Value((e_86519 * 0.17))); });
(void)({ Value t205706 = ({ const Value t205697 = P15_86512; ({ const Value t205698[] = {Value(((a2_86520 + 2.8) + ((12.0 * num(u_86522)) * num(u_86522))))}; invoke(t205697, NM(477), SITE(129781), t205698, uint32_t(1)); }); }); Value t205707 = ({ const Value t205699 = P15_86512; ({ const Value t205700[] = {Value((9.6 + (18.0 * num(u_86522))))}; invoke(t205699, NM(560), SITE(129782), t205700, uint32_t(1)); }); }); double t205708 = ({ double t205701 = (1.6 + (6.0 * num(u_86522))); (t205701 * num(get(T6_86511, NM(302), SITE(129783)))); }); Value t205709 = ({ const Value t205702 = K2_86509; ({ const Value t205703[] = {get(L5_86514, NM(579), SITE(129784)), G.WHITE16_3285, Value((0.3 + (0.4 * num(get(L5_86514, NM(576), SITE(129785))))))}; invoke(t205702, NM(556), SITE(129786), t205703, uint32_t(3)); }); }); double t205710 = ({ double t205705 = (0.5 * (1.0 - num(u_86522))); (t205705 * num(({ const Value t205704[] = {u_86522, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t205704, uint32_t(3)); }))); }); f425(c2_86513, t205706, t205707, t205708, t205709, Value(t205710), Value(q2_86521)); });
}
} }
}
} }
(void)({ const Value t205711 = P15_86512; ({ const Value t205712[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_86517, Value(Jmax(1.4, (0.8 * num(get(T6_86511, NM(302), SITE(129787))))))}; invoke(t205711, NM(210), SITE(129788), t205712, uint32_t(3)); }); });
(void)({ const Value t205713 = P15_86512; ({ const Value t205714[] = {({ const Value t205715 = global(NM(122), SITE(129789)); ({ const Value t205716[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14239, "", 2, {}, 2))}; invoke(t205715, NM(123), SITE(129790), t205716, uint32_t(2)); }); }), ({ const Value t205717 = T6_86511; ({ const Value t205718[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t205717, NM(559), SITE(129791), t205718, uint32_t(1)); }); }), Value(1.0)}; invoke(t205713, NM(210), SITE(129792), t205714, uint32_t(3)); }); });
if (less(get(L5_86514, NM(65), SITE(129793)), Value(0.01), 1)) {
(void)({ const Value t205719[] = {K2_86509, P15_86512, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205719, uint32_t(6)); });
}
return undefined;
}
// roll3 106506
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87088 = c[0]; Value k_87089 = c[1]; Value X_87090 = c[2]; Value z_87091 = c[3]; 
return Value(({ double t207432 = ({ double t207430 = (num(({ const Value t207428[] = {sd_87088, k_87089, Value((num(X_87090) / ((num(z_87091) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t207428, uint32_t(3)); })) * 0.6); (t207430 + (num(({ const Value t207429[] = {sd_87088, add(k_87089, Value(40.0)), Value((num(X_87090) / ((num(z_87091) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t207429, uint32_t(3)); })) * 0.28)); }); (t207432 + (num(({ const Value t207431[] = {sd_87088, add(k_87089, Value(80.0)), Value((num(X_87090) / ((num(z_87091) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t207431, uint32_t(3)); })) * 0.12)); }));
}
// species 108941
Value w14500(const Call& c) { (void)c;     Value r4_87601 = c[0]; 
return (less(r4_87601, Value(0.6), 0) ? listed({TX(13317), Value(14.0), Value(28.0)}) : (less(r4_87601, Value(0.8), 0) ? listed({TX(13318), Value(10.0), Value(18.0)}) : listed({TX(13319), Value(6.0), Value(12.0)})));
}
// seaoats 109331
Value w14543(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208708[] = {G.seaoats_3437}; call(G.soft4_3438, undefined, t208708, uint32_t(1)); });
}
// col 109733
Value f14557(Value d_87820, Value css12_87807, Value K2_87803, Value L5_87808) { 
return ({ const Value t208908[] = {({ const Value t208909 = K2_87803; ({ const Value t208910[] = {({ const Value t208911 = K2_87803; ({ const Value t208912[] = {d_87820, ({ const Value t208913 = L5_87808; ({ const Value t208914[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t208913, NM(193), SITE(131610), t208914, uint32_t(1)); }); })}; invoke(t208911, NM(372), SITE(131611), t208912, uint32_t(2)); }); }), get(L5_87808, NM(104), SITE(131612)), Value(0.1)}; invoke(t208909, NM(556), SITE(131613), t208910, uint32_t(3)); }); })}; call(css12_87807, undefined, t208908, uint32_t(1)); });
}
// canoes 113383
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89917 = c[0]; Value q2_89918 = c[1]; Value T6_89919 = c[2]; 
Value f3_89920 = get(T6_89919, NM(204), SITE(135403)); const Value t215410 = listOf(({ const Value t215409[] = {K2_89917, T6_89919, Value(1.1), Value(34.0)}; call(G.pace3_3527, undefined, t215409, uint32_t(4)); })); Value u_89921 = element(t215410, 0.0); Value a2_89922 = element(t215410, 1.0); double dir_89923 = (less(({ const Value t215411 = T6_89919; ({ const Value t215412[] = {Value(1.0)}; invoke(t215411, NM(61), SITE(135404), t215412, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t215413[] = {K2_89917, a2_89922, Value(function(w14852, "", 0, {q2_89918, Value(dir_89923), u_89921, K2_89917, T6_89919, f3_89920}, 2))}; call(G.faded2_3528, undefined, t215413, uint32_t(3)); });
return undefined;
}
// son 113522
Value w14867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90032 = c[0]; Value q2_90033 = c[1]; Value T6_90034 = c[2]; 
Value P15_90035 = ({ const Value t215722[] = {K2_90032, T6_90034}; call(G.S02_3526, undefined, t215722, uint32_t(2)); }); Value f3_90036 = get(T6_90034, NM(204), SITE(135581)); double w_90037 = (num(get(K2_90032, NM(502), SITE(135582))) * 3.4);
{ double e_90038 = 0.0;
for (; (e_90038 < 2.0); (e_90038 = (e_90038 + 1.0))) {
{
(void)({ const Value t215724 = P15_90035; ({ const Value t215725[] = {listed({listed({Value((0.5 + (e_90038 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_90038 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_90038 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_90038 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_90038 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_90038 * 0.5))), Value(0.0)})}), ({ const Value t215726[] = {(truthy(e_90038) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_90036, undefined, t215726, uint32_t(1)); })}; invoke(t215724, NM(747), SITE(135583), t215725, uint32_t(2)); }); });
(void)({ const Value t215727 = P15_90035; ({ const Value t215728[] = {Value((0.42 + (e_90038 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t215729[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90036, undefined, t215729, uint32_t(1)); }), Value(false)}; invoke(t215727, NM(476), SITE(135584), t215728, uint32_t(6)); }); });
}
} }
(void)({ const Value t215730 = K2_90032; ({ const Value t215731[] = {get(q2_90033, NM(103), SITE(135585)), get(q2_90033, NM(493), SITE(135586)), ({ Obj* t215732 = object(5); copyInto(t215732, ({ const Value t215733 = K2_90032; ({ const Value t215734[] = {get(q2_90033, NM(495), SITE(135587))}; invoke(t215733, NM(631), SITE(135588), t215734, uint32_t(1)); }); })); t215732->put(NM(361), TX(1076)); t215732->put(NM(370), Value(1.0)); t215732->put(NM(297), Value(1.0)); t215732->put(NM(469), TX(13485)); Value{t215732}; })}; invoke(t215730, NM(505), SITE(135589), t215731, uint32_t(3)); }); });
(void)({ const Value t215735 = K2_90032; ({ const Value t215736[] = {add(get(q2_90033, NM(103), SITE(135590)), Value(2.4)), get(q2_90033, NM(493), SITE(135591)), ({ Obj* t215737 = object(5); copyInto(t215737, ({ const Value t215738 = K2_90032; ({ const Value t215739[] = {add(get(q2_90033, NM(495), SITE(135592)), Value(1.0))}; invoke(t215738, NM(631), SITE(135593), t215739, uint32_t(1)); }); })); t215737->put(NM(370), Value(1.0)); t215737->put(NM(361), TX(500)); t215737->put(NM(297), Value(1.0)); t215737->put(NM(469), TX(12506)); Value{t215737}; })}; invoke(t215735, NM(505), SITE(135594), t215736, uint32_t(3)); }); });
(void)({ const Value t215740 = P15_90035; ({ const Value t215741[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_90037))))})})}), ({ const Value t215742[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90036, undefined, t215742, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_90034, NM(302), SITE(135595))))))}; invoke(t215740, NM(210), SITE(135596), t215741, uint32_t(3)); }); });
(void)({ const Value t215743 = P15_90035; ({ const Value t215744[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t215745[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_90036, undefined, t215745, uint32_t(1)); })}; invoke(t215743, NM(562), SITE(135597), t215744, uint32_t(2)); }); });
(void)({ const Value t215746 = K2_90032; ({ const Value t215747[] = {add(get(q2_90033, NM(103), SITE(135598)), Value(4.4)), get(q2_90033, NM(493), SITE(135599)), ({ Obj* t215748 = object(2); copyInto(t215748, ({ const Value t215749 = K2_90032; ({ const Value t215750[] = {add(get(q2_90033, NM(495), SITE(135600)), Value(2.0))}; invoke(t215749, NM(631), SITE(135601), t215750, uint32_t(1)); }); })); t215748->put(NM(370), Value((-1.0))); Value{t215748}; })}; invoke(t215746, NM(505), SITE(135602), t215747, uint32_t(3)); }); });
(void)({ const Value t215751 = P15_90035; ({ const Value t215752[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t215753[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_90036, undefined, t215753, uint32_t(1)); })}; invoke(t215751, NM(747), SITE(135603), t215752, uint32_t(2)); }); });
(void)({ const Value t215754 = P15_90035; ({ const Value t215755[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t215756[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_90036, undefined, t215756, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T6_90034, NM(302), SITE(135604))))))}; invoke(t215754, NM(210), SITE(135605), t215755, uint32_t(3)); }); });
for (Walk t215757(listed({Value((-1.0)), Value(1.0)})); t215757.next();) { Value d_90039 = t215757.now();
(void)({ const Value t215758 = K2_90032; ({ const Value t215759[] = {Value((({ double t215760 = (num(get(q2_90033, NM(103), SITE(135606))) - 3.0); (t215760 + (num(d_90039) * 0.42)); }) + (0.16 * std::sin((w_90037 * 0.5))))), get(q2_90033, NM(493), SITE(135607)), ({ Obj* t215761 = object(3); copyInto(t215761, ({ const Value t215762 = K2_90032; ({ const Value t215763[] = {add(add(get(q2_90033, NM(495), SITE(135608)), Value(5.0)), d_90039)}; invoke(t215762, NM(631), SITE(135609), t215763, uint32_t(1)); }); })); t215761->put(NM(370), ((std::sin((w_90037 * 0.25)) > 0.0) ? Value((-num(d_90039))) : d_90039)); t215761->put(NM(361), ((std::sin(num(add(Value((w_90037 * 0.5)), d_90039))) > 0.0) ? TX(1413) : TX(500))); Value{t215761}; })}; invoke(t215758, NM(505), SITE(135610), t215759, uint32_t(3)); }); });
}
return undefined;
}
// small7 113853
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90200 = c[0]; Value name_90201 = c[1]; Value X_90202 = c[2]; Value z_90203 = c[3]; Value seed2_90204 = c[4]; 
double m3_90205 = ({ Value t216160 = get(K2_90200, NM(116), SITE(135828)); (num(t216160) / num(add(z_90203, get(K2_90200, NM(587), SITE(135829))))); }); Value y_90206 = ({ const Value t216161 = K2_90200; ({ const Value t216162[] = {({ const Value t216163 = get(K2_90200, NM(104), SITE(135830)); ({ const Value t216164[] = {X_90202, z_90203}; invoke(t216163, NM(81), SITE(135831), t216164, uint32_t(2)); }); }), z_90203}; invoke(t216161, NM(593), SITE(135832), t216162, uint32_t(2)); }); }); Value x_90207 = ({ const Value t216165 = K2_90200; ({ const Value t216166[] = {X_90202, z_90203}; invoke(t216165, NM(592), SITE(135833), t216166, uint32_t(2)); }); }); Value mat5_90208 = ({ const Value t216167[] = {K2_90200}; call(G.near6_3171, undefined, t216167, uint32_t(1)); });
if ((less(x_90207, Value((num(get(get(K2_90200, NM(476), SITE(135834)), NM(7), SITE(135835))) - 90.0)), 0) || less(x_90207, add(get(K2_90200, NM(595), SITE(135836)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t216169; t216169 = ({ const Value t216170 = get(G.view6_3470, NM(1557), SITE(135837)); const Value t216171 = element(t216170, name_90201); if (t216171.none()) goto L216168; ({ const Value t216172[] = {K2_90200, made(SHAPE(2133), {X_90202, z_90203, seed2_90204, name_90201, Value(function(w14900, "r", 1, {seed2_90204}, 2))}), made(SHAPE(2134), {Value(function(w14901, "r", 1, {seed2_90204}, 2)), Value(m3_90205), x_90207, y_90206, mat5_90208, ({ const Value t216173 = K2_90200; ({ const Value t216174[] = {get(K2_90200, NM(49), SITE(135838)), Value(0.7)}; invoke(t216173, NM(555), SITE(135839), t216174, uint32_t(2)); }); }), ({ const Value t216175 = K2_90200; ({ const Value t216176[] = {get(K2_90200, NM(49), SITE(135840)), Value(0.7)}; invoke(t216175, NM(555), SITE(135841), t216176, uint32_t(2)); }); }), Value(function(w14902, "shade", 0, {}, 0)), Value(function(w14903, "at", 1, {K2_90200, z_90203}, 2)), Value(function(w14904, "field", 1, {K2_90200, z_90203}, 2))})}; call(t216171, t216170, t216172, uint32_t(3)); }); }); L216168: t216169; });
return undefined;
}
// day14 114005
Value w14917(const Call& c) { (void)c;     Value e_90273 = c[0]; 
return Value(less(get(e_90273, NM(65), SITE(135962)), Value(0.6), 0));
}
// function 114671
Value w14969(const Call& c) { (void)c;     Value e_90361 = c[0]; 
return Value(less(get(e_90361, NM(65), SITE(136019)), Value(0.1), 1));
}
// garden 115930
Value w15093(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90915 = c[0]; Value w_90916 = c[1]; Value h4_90917 = c[2]; Value sd_90918 = c[3]; 
double W9_90920 = (7.6 + (num(f15094(Value(1.0), sd_90918)) * 1.6)); double x_90921 = ((-6.6) + (num(f15094(Value(2.0), sd_90918)) * 1.2)); double H7_90922 = (less(h4_90917, Value(7.0), 1) ? 5.4 : 2.9); Value wall6_90923 = ({ Value t217393 = G.PLASTER3_3654; element(t217393, std::floor((6.0 * num(f15094(Value(3.0), sd_90918))))); }); Value roof6_90924 = (less(f15094(Value(4.0), sd_90918), Value(0.4), 0) ? null : ({ Value t217394 = G.ROOFS4_3655; element(t217394, std::floor((4.0 * num(f15094(Value(5.0), sd_90918))))); }));
(void)({ const Value t217395 = B14_90915; ({ const Value t217396[] = {Value(x_90921), Value(0.0), Value(W9_90920), Value(H7_90922), wall6_90923}; invoke(t217395, NM(476), SITE(136563), t217396, uint32_t(5)); }); });
(void)({ const Value t217397[] = {B14_90915, Value((x_90921 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM21_3624, Value(less(f15094(Value(6.0), sd_90918), Value(0.8), 0))}; call(G.win2_3651, undefined, t217397, uint32_t(7)); });
(void)({ const Value t217398[] = {B14_90915, Value((x_90921 + 3.0)), Value(1.0), Value(2.1), ({ Value t217399 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t217399, std::floor((3.0 * num(f15094(Value(7.0), sd_90918))))); })}; call(G.door2_3652, undefined, t217398, uint32_t(5)); });
(void)({ const Value t217400[] = {B14_90915, Value((x_90921 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM21_3624, Value(less(f15094(Value(8.0), sd_90918), Value(0.7), 0))}; call(G.win2_3651, undefined, t217400, uint32_t(7)); });
if ((H7_90922 > 4.0)) {
for (Walk t217401(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t217401.next();) { const Value t217402 = listOf(t217401.now()); Value e_90928 = element(t217402, 0.0); Value k_90929 = element(t217402, 1.0);
(void)({ const Value t217403[] = {B14_90915, add(Value(x_90921), e_90928), Value(3.5), Value(1.3), Value(1.3), G.WARM21_3624, Value(less(f15094(k_90929, sd_90918), Value(0.6), 0))}; call(G.win2_3651, undefined, t217403, uint32_t(7)); });
}
}
if (truthy(roof6_90924)) {
{
(void)({ const Value t217404[] = {B14_90915, listed({listed({Value((x_90921 - 0.5)), Value(H7_90922)}), listed({Value((x_90921 + (W9_90920 * 0.2))), Value((H7_90922 + 2.4))}), listed({Value((x_90921 + (W9_90920 * 0.8))), Value((H7_90922 + 2.4))}), listed({Value(((x_90921 + W9_90920) + 0.5)), Value(H7_90922)})}), roof6_90924}; call(G.tiles2_3653, undefined, t217404, uint32_t(3)); });
(void)({ const Value t217405[] = {B14_90915, Value((x_90921 + (W9_90920 * 0.42))), Value((H7_90922 + 0.5)), Value(1.2), Value(1.1), G.WARM21_3624, Value(less(f15094(Value(12.0), sd_90918), Value(0.5), 0))}; call(G.win2_3651, undefined, t217405, uint32_t(7)); });
}
} else {
{
(void)({ const Value t217406 = B14_90915; ({ const Value t217407[] = {Value((x_90921 - 0.3)), Value(H7_90922), Value((W9_90920 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t217406, NM(476), SITE(136564), t217407, uint32_t(5)); }); });
(void)({ const Value t217408 = B14_90915; ({ const Value t217409[] = {Value((x_90921 - 0.2)), Value((H7_90922 + 0.3)), Value((W9_90920 + 0.4)), Value(1.0), sd_90918, Value(1.0)}; invoke(t217408, NM(97), SITE(136565), t217409, uint32_t(6)); }); });
}
}
double gx_90925 = ((x_90921 + W9_90920) + 0.7); double gw_90926 = (6.9 - gx_90925);
if ((gw_90926 > 3.0)) {
{
if (less(f15094(Value(13.0), sd_90918), Value(0.5), 0)) {
{
(void)({ const Value t217410 = B14_90915; ({ const Value t217411[] = {listed({listed({Value(gx_90925), Value(0.0)}), listed({Value(gx_90925), Value(1.7)}), listed({Value((gx_90925 + (gw_90926 / 2.0))), Value(2.6)}), listed({Value((gx_90925 + gw_90926)), Value(1.7)}), listed({Value((gx_90925 + gw_90926)), Value(0.0)})}), ({ const Value t217412 = B14_90915; ({ const Value t217413[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t217412, NM(220), SITE(136566), t217413, uint32_t(3)); }); }), Value(0.7)}; invoke(t217410, NM(562), SITE(136567), t217411, uint32_t(3)); }); });
(void)({ const Value t217414 = B14_90915; ({ const Value t217415[] = {Value((gx_90925 + 0.2)), Value(0.1), Value((gw_90926 - 0.4)), Value(0.9), add(sd_90918, Value(2.0)), Value(1.0)}; invoke(t217414, NM(97), SITE(136568), t217415, uint32_t(6)); }); });
{ double e_90930 = (gx_90925 + 0.9);
for (; (e_90930 < (gx_90925 + gw_90926)); (void)(e_90930 = (e_90930 + 0.9))) {
(void)({ const Value t217417 = B14_90915; ({ const Value t217418[] = {listed({listed({Value(e_90930), Value(0.0)}), listed({Value(e_90930), Value(2.1)})}), G.WHITE19_3644, Value(0.05), Value(0.8)}; invoke(t217417, NM(49), SITE(136569), t217418, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t217419 = B14_90915; ({ const Value t217420[] = {listed({listed({Value((gx_90925 + (gw_90926 / 2.0))), Value(0.0)}), listed({Value((gx_90925 + (gw_90926 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t217419, NM(49), SITE(136570), t217420, uint32_t(3)); }); });
for (Walk t217421(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t217421.next();) { const Value t217422 = listOf(t217421.now()); Value a2_90931 = element(t217422, 0.0); Value b_90932 = element(t217422, 1.0); Value q2_90933 = element(t217422, 2.0);
(void)({ const Value t217423 = B14_90915; ({ const Value t217424[] = {add(Value((gx_90925 + (gw_90926 / 2.0))), a2_90931), b_90932, q2_90933, ({ Value t217425 = G.LEAFS_3630; element(t217425, double(i32(num(add(sd_90918, Value(less(a2_90931, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t217423, NM(349), SITE(136571), t217424, uint32_t(4)); }); });
}
{ double i_90934 = 0.0;
for (; (i_90934 < 12.0); (i_90934 = (i_90934 + 1.0))) {
(void)({ const Value t217427 = B14_90915; ({ const Value t217428[] = {Value(((gx_90925 + (gw_90926 / 2.0)) + (1.5 * ((num(f15094(Value((20.0 + i_90934)), sd_90918)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f15094(Value((40.0 + i_90934)), sd_90918))))), Value(0.13), (less(f15094(Value(14.0), sd_90918), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t217427, NM(349), SITE(136572), t217428, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t217429 = B14_90915; ({ const Value t217430[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_90918, Value(5.0)), Value(1.3)}; invoke(t217429, NM(97), SITE(136573), t217430, uint32_t(6)); }); });
{ double e_90935 = (x_90921 + 2.6);
for (; (e_90935 < (x_90921 + 4.4)); (void)(e_90935 = (e_90935 + 0.26))) {
(void)({ const Value t217432 = B14_90915; ({ const Value t217433[] = {Value(e_90935), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217432, NM(476), SITE(136574), t217433, uint32_t(6)); }); });
} }
return undefined;
}
// statue 116394
Value w15148(const Call& c) { (void)c;     Value E2_91187 = c[0]; 
(void)({ const Value t218097 = E2_91187; ({ const Value t218098[] = {TX(1527), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t218097, NM(716), SITE(136895), t218098, uint32_t(5)); }); });
if (less(get(E2_91187, NM(1132), SITE(136896)), Value(0.4), 1)) {
{
(void)({ const Value t218099 = E2_91187; ({ const Value t218100[] = {Value(1.0), Value(2.4), made(SHAPE(56), {TX(1445), Value(1.0)})}; invoke(t218099, NM(425), SITE(136897), t218100, uint32_t(3)); }); });
if (less(({ const Value t218101 = E2_91187; ({ const Value t218102[] = {Value(4.0)}; invoke(t218101, NM(61), SITE(136898), t218102, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218103 = E2_91187; ({ const Value t218104[] = {Value(2.0), Value((-2.2)), made(SHAPE(56), {TX(1381), Value(1.0)})}; invoke(t218103, NM(425), SITE(136899), t218104, uint32_t(3)); }); });
}
}
}
return undefined;
}
// height 119514
Value w15298(const Call& c) { (void)c;      
return Value(0.0);
}
// rocks 121420
Value w15440(const Call& c) { (void)c;     Value q2_92562 = c[0]; 
return ({ const Value t221628 = global(NM(50), SITE(139081)); ({ const Value t221629[] = {({ const Value t221630[] = {Value(6.0), Value(function(w15441, "", 1, {}, 2))}; call(q2_92562, undefined, t221630, uint32_t(2)); }), made(SHAPE(1016), {Value(true)})}; invoke(t221628, NM(55), SITE(139082), t221629, uint32_t(2)); }); });
}
// function 121431
Value w15445(const Call& c) { (void)c;   const Value g_92567 = c.fn->held_()[0];  Value q2_92568 = c[0]; 
return ({ const Value t221633[] = {q2_92568}; call(g_92567, undefined, t221633, uint32_t(1)); });
}
// function 122116
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93012 = c[0]; 
return ({ const Value t222327[] = {add(s2_93012, Value(4.0))}; call(G.thicket_3201, undefined, t222327, uint32_t(1)); });
}
// function 122667
Value w15562(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93141 = c.fn->held_()[0];  Value K3_93142 = c[0]; Value P16_93143 = c[1]; 
return ({ Arr* t222597 = array(3); t222597->push(K3_93142); t222597->push(P16_93143); spread(t222597, o_93141); const Value t222597r = call(G.side5_3966, undefined, t222597->a, uint32_t(t222597->n)); keep(t222597); t222597r; });
}
// komainu 123883
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93370 = c[0]; Value P15_93371 = c[1]; Value x_93372 = c[2]; Value d_93373 = c[3]; 
Value f3_93374 = ({ const Value t222903 = ({ const Value t222902[] = {K2_93370}; call(G.near6_3171, undefined, t222902, uint32_t(1)); }); ({ const Value t222904[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t222903, undefined, t222904, uint32_t(1)); }); });
(void)({ const Value t222905 = P15_93371; ({ const Value t222906[] = {Value((num(x_93372) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_93374}; invoke(t222905, NM(476), SITE(139633), t222906, uint32_t(5)); }); });
(void)({ const Value t222907 = P15_93371; ({ const Value t222908[] = {listed({listed({Value((num(x_93372) - (0.34 * num(d_93373)))), Value(0.9)}), listed({Value((num(x_93372) - (0.4 * num(d_93373)))), Value(1.5)}), listed({Value((num(x_93372) - (0.16 * num(d_93373)))), Value(1.86)}), listed({add(x_93372, Value((0.02 * num(d_93373)))), Value(2.02)}), listed({add(x_93372, Value((0.3 * num(d_93373)))), Value(1.96)}), listed({add(x_93372, Value((0.36 * num(d_93373)))), Value(1.74)}), listed({add(x_93372, Value((0.2 * num(d_93373)))), Value(1.62)}), listed({add(x_93372, Value((0.3 * num(d_93373)))), Value(0.9)})}), f3_93374}; invoke(t222907, NM(562), SITE(139634), t222908, uint32_t(2)); }); });
return undefined;
}
// swanboats 125295
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93853 = c[0]; Value i_93854 = c[1]; Value T6_93855 = c[2]; 
{ double e_93856 = 0.0;
for (; (e_93856 < 5.0); (e_93856 = (e_93856 + 1.0))) {
{
const Value t224151 = listOf(({ const Value t224149[] = {({ Value t224150 = get(K2_93853, NM(502), SITE(140256)); add(t224150, Value((40.0 * e_93856))); }), Value((0.5 + (0.12 * e_93856))), Value(11.0), Value(2.0)}; call(G.lap_2972, undefined, t224149, uint32_t(4)); })); Value u_93857 = element(t224151, 0.0); Value off3_93858 = element(t224151, 1.0); Value h4_93859 = element(t224151, 2.0); Value z_93860 = add(({ Value t224152 = get(i_93854, NM(493), SITE(140257)); add(t224152, Value((3.0 * e_93856))); }), off3_93858); Value P15_93861 = ({ const Value t224153[] = {K2_93853, ({ const Value t224154 = K2_93853; ({ const Value t224155[] = {add(({ Value t224156 = get(i_93854, NM(103), SITE(140258)); add(t224156, Value(((e_93856 - 2.0) * 13.0))); }), u_93857), z_93860}; invoke(t224154, NM(592), SITE(140259), t224155, uint32_t(2)); }); }), ({ const Value t224157 = K2_93853; ({ const Value t224158[] = {Value(0.0), z_93860}; invoke(t224157, NM(593), SITE(140260), t224158, uint32_t(2)); }); }), Value(({ Value t224159 = get(K2_93853, NM(116), SITE(140261)); (num(t224159) / num(add(z_93860, get(K2_93853, NM(587), SITE(140262))))); })), get(T6_93855, NM(49), SITE(140263)), ({ const Value t224160[] = {h4_93859, Value(0.5)}; call(G.broad_2974, undefined, t224160, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224153, uint32_t(6)); });
Value q2_93862 = ({ const Value t224161 = T6_93855; ({ const Value t224162[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t224161, NM(559), SITE(140264), t224162, uint32_t(1)); }); });
(void)({ const Value t224163 = P15_93861; ({ const Value t224164[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_93862}; invoke(t224163, NM(747), SITE(140265), t224164, uint32_t(2)); }); });
(void)({ const Value t224165 = P15_93861; ({ const Value t224166[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t224167 = T6_93855; ({ const Value t224168[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t224167, NM(559), SITE(140266), t224168, uint32_t(1)); }); }), Value(false)}; invoke(t224165, NM(562), SITE(140267), t224166, uint32_t(3)); }); });
(void)({ const Value t224169 = P15_93861; ({ const Value t224170[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t224171 = T6_93855; ({ const Value t224172[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t224171, NM(559), SITE(140268), t224172, uint32_t(1)); }); })}; invoke(t224169, NM(476), SITE(140269), t224170, uint32_t(5)); }); });
}
} }
return undefined;
}
// steamfield 125582
Value w15701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94057 = c[0]; Value i_94058 = c[1]; Value T6_94059 = c[2]; 
Value P15_94060 = ({ const Value t224862[] = {K2_94057, T6_94059}; call(G.at10_4012, undefined, t224862, uint32_t(2)); }); Value f3_94061 = ({ const Value t224863[] = {K2_94057}; call(G.near6_3171, undefined, t224863, uint32_t(1)); }); Value s2_94062 = get(i_94058, NM(492), SITE(140640));
(void)({ const Value t224864 = P15_94060; ({ const Value t224865[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t224866[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_94061, undefined, t224866, uint32_t(1)); })}; invoke(t224864, NM(562), SITE(140641), t224865, uint32_t(2)); }); });
{ double e_94063 = 0.0;
for (; (e_94063 < 8.0); (e_94063 = (e_94063 + 1.0))) {
{
double a2_94064 = ((-18.0) + (e_94063 * 5.0));
(void)({ const Value t224868 = P15_94060; ({ const Value t224869[] = {Value(a2_94064), Value(0.5), Value(4.2), Value(0.5), ({ const Value t224870[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_94061, undefined, t224870, uint32_t(1)); })}; invoke(t224868, NM(476), SITE(140642), t224869, uint32_t(5)); }); });
(void)({ const Value t224871 = P15_94060; ({ const Value t224872[] = {Value((a2_94064 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t224873 = K2_94057; ({ const Value t224874[] = {({ const Value t224875 = K2_94057; ({ const Value t224876[] = {get(get(K2_94057, NM(207), SITE(140643)), NM(579), SITE(140644)), ({ const Value t224877 = get(K2_94057, NM(207), SITE(140645)); ({ const Value t224878[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t224877, NM(193), SITE(140646), t224878, uint32_t(1)); }); }), Value(0.5)}; invoke(t224875, NM(556), SITE(140647), t224876, uint32_t(3)); }); })}; invoke(t224873, NM(555), SITE(140648), t224874, uint32_t(1)); }); }), Value(false)}; invoke(t224871, NM(476), SITE(140649), t224872, uint32_t(6)); }); });
}
} }
{ double e_94065 = 0.0;
for (; (e_94065 < 6.0); (e_94065 = (e_94065 + 1.0))) {
(void)({ const Value t224880[] = {K2_94057, P15_94060, Value(((-17.0) + (e_94065 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_94062, Value((e_94065 * 3.0)))}; call(G.steam_3953, undefined, t224880, uint32_t(8)); });
} }
(void)({ const Value t224881 = P15_94060; ({ const Value t224882[] = {({ Arr* t224883 = array(3); t224883->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t224883->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t224883, ({ const Value t224884 = global(NM(122), SITE(140650)); ({ const Value t224885[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w15702, "", 2, {}, 2))}; invoke(t224884, NM(123), SITE(140651), t224885, uint32_t(2)); }); })); Value{t224883}; }), ({ const Value t224886[] = {element(G.WOOD5_4001, 0.0)}; call(f3_94061, undefined, t224886, uint32_t(1)); }), Value(1.3)}; invoke(t224881, NM(210), SITE(140652), t224882, uint32_t(3)); }); });
for (Walk t224887(listed({Value((-23.0)), Value(23.0)})); t224887.next();) { Value a2_94068 = t224887.now();
(void)({ const Value t224888[] = {K2_94057, P15_94060, a2_94068, Value(2.2)}; call(G.lantern_4006, undefined, t224888, uint32_t(4)); });
}
(void)({ const Value t224889[] = {K2_94057, P15_94060, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(13720), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(613), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate5_3910, undefined, t224889, uint32_t(9)); });
(void)({ const Value t224890 = P15_94060; ({ const Value t224891[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t224892[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94061, undefined, t224892, uint32_t(1)); }), Value(1.6)}; invoke(t224890, NM(210), SITE(140653), t224891, uint32_t(3)); }); });
if (less(({ const Value t224893[] = {K2_94057}; call(G.eve3_3904, undefined, t224893, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224894[] = {K2_94057, P15_94060, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3909, undefined, t224894, uint32_t(8)); });
}
(void)({ const Value t224895[] = {K2_94057, get(i_94058, NM(103), SITE(140654)), Value((num(get(i_94058, NM(493), SITE(140655))) - 1.0)), Value(5.0), s2_94062, Value(34.0), made(SHAPE(248), {TX(13721), TX(13721)})}; call(G.crowd3_4014, undefined, t224895, uint32_t(7)); });
return undefined;
}
// skihill 125665
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94118 = c[0]; Value i_94119 = c[1]; Value T6_94120 = c[2]; 
Value P15_94121 = ({ const Value t225017[] = {K2_94118, T6_94120}; call(G.at10_4012, undefined, t225017, uint32_t(2)); }); Value q2_94122 = get(T6_94120, NM(559), SITE(140726)); bool white2_94123 = less(get(K2_94118, NM(613), SITE(140727)), Value(0.3), 1); Value s2_94124 = get(i_94119, NM(492), SITE(140728)); Value col_94125 = ({ const Value t225018 = K2_94118; ({ const Value t225019[] = {({ const Value t225020 = K2_94118; ({ const Value t225021[] = {get(i_94119, NM(493), SITE(140729)), ({ const Value t225022 = get(K2_94118, NM(207), SITE(140730)); ({ const Value t225023[] = {(white2_94123 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t225022, NM(193), SITE(140731), t225023, uint32_t(1)); }); })}; invoke(t225020, NM(372), SITE(140732), t225021, uint32_t(2)); }); })}; invoke(t225018, NM(555), SITE(140733), t225019, uint32_t(1)); }); }); Value out10_94127 = Value(array());
{ double e_94131 = 0.0;
for (; (e_94131 <= 30.0); (e_94131 = (e_94131 + 1.0))) {
(void)({ const Value t225025 = out10_94127; ({ const Value t225026[] = {listed({Value(((-100.0) + (e_94131 * 6.6))), Value(f15710(((-100.0) + (e_94131 * 6.6))))})}; invoke(t225025, NM(2), SITE(140734), t225026, uint32_t(1)); }); });
} }
(void)({ const Value t225027 = P15_94121; ({ const Value t225028[] = {({ Arr* t225029 = array(3); t225029->push(listed({Value((-100.0)), Value((-6.0))})); spread(t225029, out10_94127); t225029->push(listed({Value(98.0), Value((-6.0))})); Value{t225029}; }), ({ const Value t225030[] = {(white2_94123 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_94122, undefined, t225030, uint32_t(1)); }), Value(false)}; invoke(t225027, NM(562), SITE(140735), t225028, uint32_t(3)); }); });
{ double y_94132 = 0.0;
for (; (y_94132 < 5.0); (y_94132 = (y_94132 + 1.0))) {
{ double e_94133 = 0.0;
for (; (e_94133 < 38.0); (e_94133 = (e_94133 + 1.0))) {
{
double x_94134 = ({ double t225033 = ((-96.0) + (e_94133 * 5.0)); (t225033 + (2.4 * double(i32(y_94132) & i32(1.0)))); }); double h4_94135 = ({ double t225034 = f15710(x_94134); (t225034 * (1.0 - (y_94132 * 0.2))); });
if ((h4_94135 > 3.0)) {
(void)({ const Value t225035[] = {K2_94118, P15_94121, Value(x_94134), Value((9.0 + (4.0 * num(({ const Value t225036[] = {s2_94124, Value(e_94133), Value(y_94132)}; call(G.hash_268, undefined, t225036, uint32_t(3)); }))))), (less(({ const Value t225037[] = {s2_94124, Value(e_94133), Value((y_94132 + 9.0))}; call(G.hash_268, undefined, t225037, uint32_t(3)); }), Value(0.7), 0) ? TX(2387) : TX(2388)), ({ const Value t225038[] = {Value(({ double t225039 = e_94133; (t225039 + y_94132); })), Value(6.0)}; call(G.mod2_3958, undefined, t225038, uint32_t(2)); }), (white2_94123 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_94135 - 3.0))}; call(G.grow2_3945, undefined, t225035, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t225040 = P15_94121; ({ const Value t225041[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_94125, Value(false)}; invoke(t225040, NM(562), SITE(140736), t225041, uint32_t(3)); }); });
(void)({ const Value t225042 = P15_94121; ({ const Value t225043[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_94125, Value(false)}; invoke(t225042, NM(562), SITE(140737), t225043, uint32_t(3)); }); });
Value l_94128 = Value(array()); double n3_94129 = 7.0;
{ double e_94136 = 0.0;
for (; (e_94136 <= n3_94129); (e_94136 = (e_94136 + 1.0))) {
{
double u_94137 = (e_94136 / n3_94129);
(void)({ const Value t225045 = l_94128; ({ const Value t225046[] = {listed({listed({Value(((-30.0) + (25.0 * u_94137))), Value(((62.0 * u_94137) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_94137))), Value(((62.0 * u_94137) + 6.0))})})}; invoke(t225045, NM(2), SITE(140738), t225046, uint32_t(1)); }); });
}
} }
(void)({ const Value t225047 = P15_94121; ({ const Value t225048[] = {l_94128, ({ const Value t225049[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_94122, undefined, t225049, uint32_t(1)); }), Value(1.0)}; invoke(t225047, NM(210), SITE(140739), t225048, uint32_t(3)); }); });
(void)({ const Value t225050 = P15_94121; ({ const Value t225051[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T6_94120, NM(49), SITE(140740)), Value(0.7)}; invoke(t225050, NM(210), SITE(140741), t225051, uint32_t(3)); }); });
{ double e_94138 = 0.0;
for (; (e_94138 < 9.0); (e_94138 = (e_94138 + 1.0))) {
{
double u_94139 = Jmod(({ double t225053 = (num(get(K2_94118, NM(502), SITE(140742))) * 0.008); (t225053 + (e_94138 / 9.0)); }), 1.0);
(void)({ const Value t225054 = P15_94121; ({ const Value t225055[] = {Value(((-31.0) + (25.0 * u_94139))), Value(((62.0 * u_94139) + 2.4)), Value(1.8), Value(1.4), ({ const Value t225056[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_94122, undefined, t225056, uint32_t(1)); }), Value(false)}; invoke(t225054, NM(476), SITE(140743), t225055, uint32_t(6)); }); });
}
} }
(void)({ const Value t225057 = P15_94121; ({ const Value t225058[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t225059[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_94122, undefined, t225059, uint32_t(1)); })}; invoke(t225057, NM(476), SITE(140744), t225058, uint32_t(5)); }); });
(void)({ const Value t225060 = P15_94121; ({ const Value t225061[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t225062[] = {(white2_94123 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_94122, undefined, t225062, uint32_t(1)); })}; invoke(t225060, NM(562), SITE(140745), t225061, uint32_t(2)); }); });
if ((white2_94123 && less(get(get(K2_94118, NM(207), SITE(140746)), NM(576), SITE(140747)), Value(0.3), 1))) {
{ double e_94140 = 0.0;
for (; (e_94140 < 14.0); (e_94140 = (e_94140 + 1.0))) {
{
const Value t225065 = listOf(({ Value t225064 = get(K2_94118, NM(502), SITE(140748)); f418(t225064, Value(0.022), Value(e_94140), Value(47.0)); })); Value u_94141 = element(t225065, 0.0); Value r4_94142 = element(t225065, 1.0); double a2_94143 = ({ double t225066 = (num(u_94141) * 10.0); Jmin(Jmin(1.0, t225066), ((1.0 - num(u_94141)) * 10.0)); });
(void)({ const Value t225067 = P15_94121; ({ const Value t225068[] = {({ Value t225075 = ({ const Value t225069[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t225070[] = {Value(1.0)}; call(r4_94142, undefined, t225070, uint32_t(1)); }))))), u_94141}; call(G.mix3_265, undefined, t225069, uint32_t(3)); }); add(t225075, Value(({ double t225074 = (2.5 + (3.0 * num(({ const Value t225071[] = {Value(2.0)}; call(r4_94142, undefined, t225071, uint32_t(1)); })))); (t225074 * std::sin(({ double t225073 = (num(u_94141) * (24.0 + (12.0 * num(({ const Value t225072[] = {Value(3.0)}; call(r4_94142, undefined, t225072, uint32_t(1)); }))))); (t225073 + e_94140); }))); }))); }), Value((58.0 - (56.0 * num(u_94141)))), Value(0.7), ({ const Value t225076 = K2_94118; ({ const Value t225077[] = {({ const Value t225078 = K2_94118; ({ const Value t225079[] = {get(({ const Value t225080 = K2_94118; ({ const Value t225081[] = {Value(e_94140)}; invoke(t225080, NM(631), SITE(140749), t225081, uint32_t(1)); }); }), NM(460), SITE(140750))}; invoke(t225078, NM(1594), SITE(140751), t225079, uint32_t(1)); }); }), Value(a2_94143)}; invoke(t225076, NM(555), SITE(140752), t225077, uint32_t(2)); }); }), Value(false)}; invoke(t225067, NM(349), SITE(140753), t225068, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t225082[] = {K2_94118}; call(G.eve3_3904, undefined, t225082, uint32_t(1)); }), Value(0.2), 1) && white2_94123) && less(({ const Value t225083[] = {K2_94118}; call(G.hourOf_3893, undefined, t225083, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t225084[] = {K2_94118}; call(G.hourOf_3893, undefined, t225084, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_94144 = 0.0;
for (; (e_94144 < 7.0); (e_94144 = (e_94144 + 1.0))) {
(void)({ const Value t225086 = T6_94120; ({ const Value t225087[] = {({ const Value t225088 = P15_94121; ({ const Value t225089[] = {Value(((-28.0) + (4.0 * e_94144)))}; invoke(t225088, NM(477), SITE(140754), t225089, uint32_t(1)); }); }), ({ const Value t225090 = P15_94121; ({ const Value t225091[] = {Value((6.0 + (9.0 * e_94144)))}; invoke(t225090, NM(560), SITE(140755), t225091, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t225086, NM(66), SITE(140756), t225087, uint32_t(4)); }); });
} }
}
return undefined;
}
// rim3 125757
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94177 = c[0]; Value P15_94178 = c[1]; Value a2_94179 = c[2]; Value b_94180 = c[3]; Value y_94181 = c[4]; Value seed2_94182 = c[5]; Value n3_94183 = c[6]; 
Value f3_94184 = ({ const Value t225207[] = {K2_94177}; call(G.near6_3171, undefined, t225207, uint32_t(1)); });
{ Box* e_94185 = box(Value(0.0));
for (bool t225208 = false;; t225208 = true) { if (t225208) { e_94185 = box(e_94185->v); (e_94185->v = Value((num(e_94185->v) + 1.0)));
 } if (!less(e_94185->v, n3_94183, 0)) break;
{
double w_94186 = ({ double t225210 = ((num(b_94180) - num(a2_94179)) / num(n3_94183)); (t225210 * (0.42 + (0.22 * num(({ const Value t225209[] = {seed2_94182, e_94185->v, Value(11.0)}; call(G.hash_268, undefined, t225209, uint32_t(3)); }))))); });
Value x_94187 = add(a2_94179, Value((({ double t225211 = (num(b_94180) - num(a2_94179)); (t225211 * num(add(e_94185->v, Value(0.5)))); }) / num(n3_94183)))); double h4_94188 = (0.34 + (0.2 * num(({ const Value t225212[] = {seed2_94182, e_94185->v, Value(12.0)}; call(G.hash_268, undefined, t225212, uint32_t(3)); }))));
(void)({ const Value t225213 = P15_94178; ({ const Value t225214[] = {({ const Value t225215 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t225216[] = {Value(function(w15716, "", 2, {x_94187, Value(w_94186), seed2_94182, Value(reinterpret_cast<uint64_t>(e_94185), 0), y_94181, Value(h4_94188)}, 2))}; invoke(t225215, NM(16), SITE(140809), t225216, uint32_t(1)); }); }), ({ const Value t225217[] = {(truthy(({ const bool t225219 = less(get(K2_94177, NM(613), SITE(140810)), Value(0.4), 1); !t225219 ? Value(t225219) : Value(double(i32(num(e_94185->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t225218 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t225218, Jmod(num(e_94185->v), 3.0)); }))}; call(f3_94184, undefined, t225217, uint32_t(1)); })}; invoke(t225213, NM(562), SITE(140811), t225214, uint32_t(2)); }); });
}
} }
return undefined;
}
// fireworks 126772
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94819 = c[0]; Value q2_94820 = c[1]; Value T6_94821 = c[2]; 
const Value t227033 = K2_94819; needObject(t227033); Value c2_94822 = get(t227033, NM(186), SITE(141877)); Value L5_94823 = get(t227033, NM(207), SITE(141878)); Value C7_94824 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t227034[] = {K2_94819}; call(G.eve3_3904, undefined, t227034, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t227035 = c2_94822; invoke(t227035, NM(35), SITE(141879), nullptr, uint32_t(0)); });
(void)({ const Value t227036 = TX(742); set(c2_94822, NM(517), t227036, SITE(141880)); t227036; });
{ Box* j_94825 = box(Value(0.0));
for (bool t227037 = false;; t227037 = true) { if (t227037) { j_94825 = box(j_94825->v); (j_94825->v = Value((num(j_94825->v) + 1.0)));
 } if (!less(j_94825->v, Value(4.0), 0)) break;
{
Value p_94826 = ({ double t227041 = ({ Value t227039 = get(K2_94819, NM(502), SITE(141881)); (num(t227039) / (3.4 + (0.7 * num(({ const Value t227038[] = {get(q2_94820, NM(495), SITE(141882)), j_94825->v}; call(G.hash_268, undefined, t227038, uint32_t(2)); }))))); }); add(Value(t227041), ({ const Value t227040[] = {get(q2_94820, NM(495), SITE(141883)), j_94825->v, Value(1.0)}; call(G.hash_268, undefined, t227040, uint32_t(3)); })); }); double k_94827 = std::floor(num(p_94826)); double u_94828 = (num(p_94826) - k_94827); Value X_94830 = ({ Value t227043 = get(T6_94821, NM(7), SITE(141884)); add(t227043, Value(({ double t227042 = ((num(f15820(1.0, q2_94820, j_94825, k_94827)) - 0.5) * 210.0); (t227042 * num(get(T6_94821, NM(302), SITE(141885)))); }))); }); double H7_94831 = ({ double t227044 = (90.0 + (130.0 * num(f15820(2.0, q2_94820, j_94825, k_94827)))); (t227044 * num(get(T6_94821, NM(302), SITE(141886)))); });
if (less(f15820(9.0, q2_94820, j_94825, k_94827), Value(0.2), 0)) {
continue;
}
if ((u_94828 < 0.25)) {
{
double e2_94841 = (u_94828 / 0.25);
(void)({ const Value t227048 = ({ const Value t227045 = K2_94819; ({ const Value t227046[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t227047[] = {K2_94819}; call(G.eve3_3904, undefined, t227047, uint32_t(1)); }))))}; invoke(t227045, NM(555), SITE(141887), t227046, uint32_t(2)); }); }); set(c2_94822, NM(27), t227048, SITE(141888)); t227048; });
(void)({ const Value t227049 = c2_94822; ({ const Value t227050[] = {Value((num(X_94830) - 0.7)), Value((num(get(T6_94821, NM(8), SITE(141889))) - (H7_94831 * (1.0 - Jpow((1.0 - e2_94841), 2.0))))), Value(1.4), Value(5.0)}; invoke(t227049, NM(46), SITE(141890), t227050, uint32_t(4)); }); });
continue;
}
}
double e_94832 = ((u_94828 - 0.25) / 0.75); double R6_94833 = (({ double t227051 = (34.0 + (40.0 * num(f15820(3.0, q2_94820, j_94825, k_94827)))); (t227051 * num(get(T6_94821, NM(302), SITE(141891)))); }) * (1.0 - Jpow((1.0 - e_94832), 3.0))); double a2_94834 = (Jpow((1.0 - e_94832), 1.2) * num(({ const Value t227052[] = {K2_94819}; call(G.eve3_3904, undefined, t227052, uint32_t(1)); }))); Value col_94835 = element(C7_94824, double(i32((num(f15820(4.0, q2_94820, j_94825, k_94827)) * 6.0)) | i32(0.0))); Value col2_94836 = element(C7_94824, double(i32((num(f15820(5.0, q2_94820, j_94825, k_94827)) * 6.0)) | i32(0.0))); double n3_94837 = 26.0; bool will_94838 = less(f15820(6.0, q2_94820, j_94825, k_94827), Value(0.3), 0); double fall3_94839 = (((e_94832 * e_94832) * (will_94838 ? 40.0 : 16.0)) * num(get(T6_94821, NM(302), SITE(141892))));
if ((e_94832 < 0.3)) {
(void)({ const Value t227053[] = {K2_94819, X_94830, Value((num(get(T6_94821, NM(8), SITE(141893))) - H7_94831)), Value(((R6_94833 * 1.6) + 8.0)), col_94835, Value(((0.5 * (1.0 - (e_94832 / 0.3))) * num(({ const Value t227054[] = {K2_94819}; call(G.eve3_3904, undefined, t227054, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227053, uint32_t(6)); });
}
for (Walk t227055(listed({listed({Value(1.0), col_94835}), listed({Value(0.62), col2_94836})})); t227055.next();) { const Value t227056 = listOf(t227055.now()); Value rr2_94842 = element(t227056, 0.0); Value qq_94843 = element(t227056, 1.0);
{
(void)({ const Value t227057 = c2_94822; invoke(t227057, NM(119), SITE(141894), nullptr, uint32_t(0)); });
{ double s2_94844 = 0.0;
for (; (s2_94844 < n3_94837); (s2_94844 = (s2_94844 + 1.0))) {
{
Value A3_94845 = ({ double t227060 = ({ double t227059 = (s2_94844 / n3_94837); (t227059 * G.TAU54_3883); }); add(Value(t227060), f15820(7.0, q2_94820, j_94825, k_94827)); }); Value x_94846 = add(X_94830, Value(((std::cos(num(A3_94845)) * R6_94833) * num(rr2_94842)))); double y_94847 = (({ double t227061 = (num(get(T6_94821, NM(8), SITE(141895))) - H7_94831); (t227061 - ((std::sin(num(A3_94845)) * R6_94833) * num(rr2_94842))); }) + fall3_94839);
(void)({ const Value t227062 = c2_94822; ({ const Value t227063[] = {add(X_94830, Value((((std::cos(num(A3_94845)) * R6_94833) * num(rr2_94842)) * (will_94838 ? 0.5 : 0.8)))), Value((({ double t227064 = (num(get(T6_94821, NM(8), SITE(141896))) - H7_94831); (t227064 - (((std::sin(num(A3_94845)) * R6_94833) * num(rr2_94842)) * (will_94838 ? 0.5 : 0.8))); }) + (fall3_94839 * 0.8)))}; invoke(t227062, NM(326), SITE(141897), t227063, uint32_t(2)); }); });
(void)({ const Value t227065 = c2_94822; ({ const Value t227066[] = {x_94846, Value(y_94847)}; invoke(t227065, NM(276), SITE(141898), t227066, uint32_t(2)); }); });
}
} }
(void)({ const Value t227069 = ({ const Value t227067 = K2_94819; ({ const Value t227068[] = {qq_94843, Value(a2_94834)}; invoke(t227067, NM(555), SITE(141899), t227068, uint32_t(2)); }); }); set(c2_94822, NM(289), t227069, SITE(141900)); t227069; });
(void)({ const double t227070 = 1.3; set(c2_94822, NM(290), Value(t227070), SITE(141901)); t227070; });
(void)({ const Value t227071 = c2_94822; invoke(t227071, NM(291), SITE(141902), nullptr, uint32_t(0)); });
}
}
if (({ Value t227072 = get(get(K2_94819, NM(501), SITE(141903)), NM(650), SITE(141904)); !equal(t227072, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t227075 = ({ const Value t227073 = K2_94819; ({ const Value t227074[] = {col_94835, Value((0.1 * a2_94834))}; invoke(t227073, NM(555), SITE(141905), t227074, uint32_t(2)); }); }); set(c2_94822, NM(27), t227075, SITE(141906)); t227075; });
(void)({ const Value t227076 = c2_94822; ({ const Value t227077[] = {Value((num(X_94830) - 12.0)), ({ const Value t227078 = K2_94819; ({ const Value t227079[] = {Value(0.0), get(q2_94820, NM(493), SITE(141907))}; invoke(t227078, NM(593), SITE(141908), t227079, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t227076, NM(46), SITE(141909), t227077, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t227080 = c2_94822; invoke(t227080, NM(40), SITE(141910), nullptr, uint32_t(0)); });
return undefined;
}
// with 128617
Value w15975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95551 = c[0]; Value w_95552 = c[1]; Value h4_95553 = c[2]; Value st6_95554 = c[3]; Value f3_95555 = c[4]; 
return ({ Value t228618 = made(SHAPE(2233), {Value(0.0), Value(0.0), w_95552, h4_95553}); Value t228619 = get(self, NM(4), SITE(142752)); f2261(c2_95551, t228618, t228619, ({ Obj* t228616 = object(9); t228616->put(NM(81), Value(0.5)); t228616->put(NM(296), Value(0.0)); t228616->put(NM(827), Value(0.0)); t228616->put(NM(98), Value(0.0)); t228616->put(NM(502), get(self, NM(502), SITE(142753))); t228616->put(NM(174), ({ const Value t228617 = get(self, NM(488), SITE(142754)); !t228617.none() ? t228617 : Value(13.0); })); t228616->put(NM(433), Value(0.8)); copyInto(t228616, st6_95554); t228616->put(NM(1455), f3_95555); Value{t228616}; })); });
}
// COVER 129099
Value w16035(const Call& c) { (void)c;     Value R6_95798 = c[0]; 
return Value((truthy(get(R6_95798, NM(487), SITE(143124))) ? 0.1 : (({ Value t229017 = get(R6_95798, NM(1109), SITE(143123)); !equal(t229017, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R6_95798, NM(1109), SITE(143117))))) : (less(get(R6_95798, NM(1106), SITE(143122)), Value(0.5), 1) ? 1.0 : (truthy(get(R6_95798, NM(1534), SITE(143121))) ? 0.85 : (truthy(get(R6_95798, NM(1671), SITE(143120))) ? 0.8 : (truthy(({ const Value t229016 = get(R6_95798, NM(1680), SITE(143118)); truthy(t229016) ? t229016 : get(R6_95798, NM(1668), SITE(143119)); })) ? 0.5 : 0.65)))))));
}
// function 130080
Value w16065(const Call& c) { (void)c;   const Value r4_95892 = c.fn->held_()[0];  Value q2_95893 = c[0]; 
return Value(less(r4_95892, element(q2_95893, 1.0), 0));
}
// b 130830
Value f16104(Value v_96156, Value d_96157, Value a2_96123, Value m3_96125, double y2_96153) { 
return ({ const Value t229468[] = {add(m3_96125, element(v_96156, 0.0)), element(v_96156, 1.0), add(Value(y2_96153), d_96157)}; call(a2_96123, undefined, t229468, uint32_t(3)); });
}
// g2 130887
Value f16116(Value s3_96247, double e_96248, Value S44_96215, Value a2_96212, Value m3_96214, Value u_96242) { Globals& G = *now_; 
Value p_96249 = ({ const Value t229650 = S44_96215; ({ const Value t229651[] = {s3_96247}; invoke(t229650, NM(450), SITE(143480), t229651, uint32_t(1)); }); }); Value q2_96250 = ({ const Value t229652 = S44_96215; ({ const Value t229653[] = {s3_96247}; invoke(t229652, NM(57), SITE(143481), t229653, uint32_t(1)); }); });
return ({ const Value t229654[] = {add(m3_96214, s3_96247), add(({ const Value t229655[] = {p_96249, q2_96250, u_96242}; call(G.mix3_265, undefined, t229655, uint32_t(3)); }), Value(e_96248)), Value((num(({ const Value t229656[] = {({ const Value t229657 = S44_96215; ({ const Value t229658[] = {s3_96247, p_96249}; invoke(t229657, NM(140), SITE(143482), t229658, uint32_t(2)); }); }), ({ const Value t229659 = S44_96215; ({ const Value t229660[] = {s3_96247, q2_96250}; invoke(t229659, NM(140), SITE(143483), t229660, uint32_t(2)); }); }), u_96242}; call(G.mix3_265, undefined, t229656, uint32_t(3)); })) - 0.16))}; call(a2_96212, undefined, t229654, uint32_t(3)); });
}
// scaffold 133184
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97284 = c[0]; Value w_97285 = c[1]; Value d_97286 = c[2]; Value t231266 = c[3]; if (t231266.undef()) t231266 = Value(2.0); Value levels_97287 = t231266; 
(void)({ const Value t231267 = self; ({ const Value t231268[] = {add(X_97284, Value((num(w_97285) / 2.0))), d_97286}; invoke(t231267, NM(81), SITE(144353), t231268, uint32_t(2)); }); });
Value bam_97288 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_97289 = std::ceil((num(w_97285) / 2.2)); double H7_97290 = ((num(levels_97287) * 1.75) + 1.1);
for (Walk t231269(listed({d_97286, add(d_97286, Value(1.3))})); t231269.next();) { Value e_97291 = t231269.now();
{ double i_97292 = 0.0;
for (; (i_97292 <= n3_97289); (i_97292 = (i_97292 + 1.0))) {
{
Value x_97293 = add(X_97284, Value(((i_97292 * num(w_97285)) / n3_97289)));
(void)({ const Value t231271 = self; ({ const Value t231272[] = {x_97293, e_97291, Value(0.0), Value((H7_97290 + (0.25 * std::sin(num(add(Value((i_97292 * 5.3)), e_97291)))))), Value(0.085), ({ const Value t231273[] = {bam_97288, Value((equal(e_97291, d_97286) ? 1.0 : 0.84))}; call(G.dim10_4378, undefined, t231273, uint32_t(2)); })}; invoke(t231271, NM(725), SITE(144354), t231272, uint32_t(6)); }); });
}
} }
}
{ double l_97294 = 0.0;
for (; less(Value(l_97294), levels_97287, 0); (l_97294 = (l_97294 + 1.0))) {
{
double y_97295 = (1.75 + (l_97294 * 1.75));
for (Walk t231275(listed({Value((num(d_97286) - 0.05)), add(d_97286, Value(1.35))})); t231275.next();) { Value e_97296 = t231275.now();
{
(void)({ const Value t231276 = self; ({ const Value t231277[] = {Value((num(X_97284) - 0.4)), Value((y_97295 - 0.12)), e_97296, add(add(X_97284, w_97285), Value(0.35)), Value((y_97295 - 0.08)), e_97296, Value(0.08), ({ const Value t231278[] = {bam_97288, Value(0.94)}; call(G.dim10_4378, undefined, t231278, uint32_t(2)); })}; invoke(t231276, NM(146), SITE(144355), t231277, uint32_t(8)); }); });
(void)({ const Value t231279 = self; ({ const Value t231280[] = {Value((num(X_97284) - 0.3)), Value((y_97295 + 0.82)), e_97296, add(add(X_97284, w_97285), Value(0.4)), Value((y_97295 + 0.86)), e_97296, Value(0.07), ({ const Value t231281[] = {bam_97288, Value(0.9)}; call(G.dim10_4378, undefined, t231281, uint32_t(2)); })}; invoke(t231279, NM(146), SITE(144356), t231280, uint32_t(8)); }); });
}
}
(void)({ const Value t231282 = self; ({ const Value t231283[] = {Value((num(X_97284) - 0.1)), add(add(X_97284, w_97285), Value(0.1)), add(d_97286, Value(0.05)), add(d_97286, Value(1.2)), Value((y_97295 - 0.04)), Value((y_97295 + 0.03)), ({ const Value t231284[] = {get(G.C2_4379, NM(53), SITE(144357)), Value((1.0 + (0.1 * l_97294)))}; call(G.dim10_4378, undefined, t231284, uint32_t(2)); })}; invoke(t231282, NM(476), SITE(144358), t231283, uint32_t(7)); }); });
{ Value x_97297 = add(X_97284, Value(0.4));
for (; ({ Value t231286 = x_97297; less(t231286, Value((num(add(X_97284, w_97285)) - 0.2)), 0); }); (void)(x_97297 = add(x_97297, Value(0.78)))) {
if (less(({ const Value t231287 = self; invoke(t231287, NM(61), SITE(144359), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t231288 = self; ({ const Value t231289[] = {x_97297, add(d_97286, Value(0.5)), Value((y_97295 + 0.04)), Value((less(({ const Value t231290 = self; invoke(t231290, NM(61), SITE(144360), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t231288, NM(1778), SITE(144361), t231289, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t231291 = self; ({ const Value t231292[] = {X_97284, Value(0.2), Value((num(d_97286) - 0.07)), add(X_97284, Value((num(w_97285) * 0.5))), Value((H7_97290 - 0.9)), Value((num(d_97286) - 0.07)), Value(0.07), ({ const Value t231293[] = {bam_97288, Value(0.96)}; call(G.dim10_4378, undefined, t231293, uint32_t(2)); })}; invoke(t231291, NM(146), SITE(144362), t231292, uint32_t(8)); }); });
return undefined;
}
// each4 133444
Value f16309(Value A3_97475, Value B14_97476, double w_97477, Value fn_97478, Value a2_97464, Value b_97465, Value g_97466, Value S44_97469) { 
{ double i_97479 = Jmax(0.0, std::ceil((((num(a2_97464) - num(A3_97475)) / w_97477) - 0.000001)));
for (; (less(add(A3_97475, Value((i_97479 * w_97477))), Value((Jmin(num(b_97465), num(B14_97476)) - 0.000001)), 0) && less(add(add(A3_97475, Value((i_97479 * w_97477))), Value((w_97477 * 0.7))), B14_97476, 0)); (i_97479 = (i_97479 + 1.0))) {
{
Value X_97480 = add(A3_97475, Value((i_97479 * w_97477)));
if (truthy(({ const Value t231670 = ({ const Value t231669 = g_97466; !truthy(t231669) ? t231669 : Value(({ Value t231668 = add(X_97480, Value(w_97477)); less(t231668, add(element(g_97466, 0.0), Value(0.2)), 1); })); }); !truthy(t231670) ? t231670 : Value(less(X_97480, Value((num(element(g_97466, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t231671[] = {X_97480, Value(i_97479), Value(function(w16310, "", 0, {X_97480, S44_97469}, 2))}; call(fn_97478, undefined, t231671, uint32_t(3)); });
}
} }
return undefined;
}
// function 133448
Value w16310(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97480 = c.fn->held_()[0]; const Value S44_97469 = c.fn->held_()[1];  Value e_97481 = restArgs(c, 0); 
return ({ Arr* t231672 = array(4); t231672->push(Value(85.0)); t231672->push(Value(Jround((num(X_97480) * 10.0)))); t231672->push(S44_97469); spread(t231672, e_97481); const Value t231672r = call(G.hash_268, undefined, t231672->a, uint32_t(t231672->n)); keep(t231672); t231672r; });
}
// up 133825
Value w16348(const Call& c) { (void)c;      
return TX(13853);
}
// build 133962
Value w16353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97738 = c[0]; Value X_97739 = c[1]; Value near15_97740 = c[2]; Value s2_97741 = c[3]; 
Value n3_97742 = get(K2_97738, NM(126), SITE(144923));
(void)({ const Value t232433 = K2_97738; ({ const Value t232434[] = {add(X_97739, Value(12.0)), Value(1.0)}; invoke(t232433, NM(81), SITE(144924), t232434, uint32_t(2)); }); });
(void)({ const double t232435 = (0.15 + (0.85 * num(near15_97740))); set(K2_97738, NM(280), Value(t232435), SITE(144925)); t232435; });
(void)({ const Value t232436 = K2_97738; ({ const Value t232437[] = {X_97739, add(X_97739, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t232436, NM(1837), SITE(144926), t232437, uint32_t(4)); }); });
if (less(near15_97740, Value(0.5), 1)) {
(void)({ const Value t232438 = K2_97738; ({ const Value t232439[] = {X_97739, add(X_97739, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t232438, NM(1837), SITE(144927), t232439, uint32_t(5)); }); });
}
(void)({ const double t232440 = 1.0; set(K2_97738, NM(280), Value(t232440), SITE(144928)); t232440; });
Value x_97743 = add(X_97739, Value(1.0));
double m3_97744 = Jmod((Jmod(num(n3_97742), 5.0) + 5.0), 5.0);
if (less(near15_97740, Value(0.25), 1)) {
while (({ Value t232441 = x_97743; less(t232441, add(X_97739, Value(23.0)), 0); })) {
{
Value q2_97745 = ({ const Value t232442 = K2_97738; invoke(t232442, NM(61), SITE(144929), nullptr, uint32_t(0)); });
if (less(q2_97745, Value(0.22), 0)) {
{
(void)({ const Value t232443 = K2_97738; ({ const Value t232444[] = {x_97743, Value(4.4), ({ const Value t232445 = K2_97738; ({ const Value t232446[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t232445, NM(1128), SITE(144930), t232446, uint32_t(1)); }); })}; invoke(t232443, NM(1838), SITE(144931), t232444, uint32_t(3)); }); });
(void)(x_97743 = add(x_97743, Value(7.0)));
}
} else {
if (less(q2_97745, Value(0.5), 0)) {
{
(void)({ const Value t232447 = K2_97738; ({ const Value t232448[] = {x_97743, add(Value(4.0), ({ const Value t232449 = K2_97738; invoke(t232449, NM(61), SITE(144932), nullptr, uint32_t(0)); })), ({ const Value t232450 = K2_97738; ({ const Value t232451[] = {G.CARS3_4382}; invoke(t232450, NM(1128), SITE(144933), t232451, uint32_t(1)); }); }), Value(less(({ const Value t232452 = K2_97738; invoke(t232452, NM(61), SITE(144934), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t232447, NM(1137), SITE(144935), t232448, uint32_t(4)); }); });
(void)(x_97743 = add(x_97743, Value(5.2)));
}
} else {
if (less(q2_97745, Value(0.66), 0)) {
{
(void)({ const Value t232453 = K2_97738; ({ const Value t232454[] = {x_97743, Value(4.0)}; invoke(t232453, NM(81), SITE(144936), t232454, uint32_t(2)); }); });
{ double i_97746 = 0.0;
for (; (i_97746 < 3.0); (i_97746 = (i_97746 + 1.0))) {
{
(void)({ const Value t232456 = K2_97738; ({ const Value t232457[] = {({ Value t232458 = x_97743; add(t232458, Value((i_97746 * 1.05))); }), ({ Value t232459 = add(x_97743, Value(1.0)); add(t232459, Value((i_97746 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t232460 = K2_97738; ({ const Value t232461[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t232460, NM(1128), SITE(144937), t232461, uint32_t(1)); }); })}; invoke(t232456, NM(476), SITE(144938), t232457, uint32_t(7)); }); });
(void)({ const Value t232462 = K2_97738; ({ const Value t232463[] = {({ Value t232464 = add(x_97743, Value(0.1)); add(t232464, Value((i_97746 * 1.05))); }), ({ Value t232465 = add(x_97743, Value(0.9)); add(t232465, Value((i_97746 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t232462, NM(621), SITE(144939), t232463, uint32_t(7)); }); });
}
} }
(void)({ const Value t232466 = get(K2_97738, NM(197), SITE(144940)); ({ const Value t232467[] = {made(SHAPE(2251), {add(x_97743, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t232466, NM(2), SITE(144941), t232467, uint32_t(1)); }); });
(void)(x_97743 = add(x_97743, Value(4.0)));
}
} else {
{
(void)(x_97743 = add(x_97743, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_97741, Value(0.0), 1) && ((m3_97744 == 1.0) || (m3_97744 == 2.0)))) {
{
(void)({ const Value t232468 = K2_97738; ({ const Value t232469[] = {add(X_97739, Value(12.0)), Value(9.0)}; invoke(t232468, NM(81), SITE(144942), t232469, uint32_t(2)); }); });
Value c2_97747 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t232470 = K2_97738; ({ const Value t232471[] = {Value((num(X_97739) - 4.0)), add(X_97739, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_97747}; invoke(t232470, NM(476), SITE(144943), t232471, uint32_t(7)); }); });
(void)({ const Value t232472 = K2_97738; ({ const Value t232473[] = {Value((num(X_97739) - 4.2)), add(X_97739, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t232474[] = {get(G.C2_4379, NM(1847), SITE(144944)), Value(0.8)}; call(G.dim10_4378, undefined, t232474, uint32_t(2)); })}; invoke(t232472, NM(700), SITE(144945), t232473, uint32_t(7)); }); });
{ double i_97748 = 0.0;
for (; (i_97748 < 3.0); (i_97748 = (i_97748 + 1.0))) {
{
(void)({ const Value t232476 = K2_97738; ({ const Value t232477[] = {({ Value t232478 = add(X_97739, Value(1.0)); add(t232478, Value((i_97748 * 9.5))); }), ({ Value t232479 = add(X_97739, Value(6.0)); add(t232479, Value((i_97748 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_97748 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t232476, NM(621), SITE(144946), t232477, uint32_t(6)); }); });
(void)({ const Value t232480 = K2_97738; ({ const Value t232481[] = {({ Value t232482 = add(X_97739, Value(7.3)); add(t232482, Value((i_97748 * 9.5))); }), ({ Value t232483 = add(X_97739, Value(9.0)); add(t232483, Value((i_97748 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_4379, NM(228), SITE(144947))}; invoke(t232480, NM(621), SITE(144948), t232481, uint32_t(6)); }); });
}
} }
(void)({ Value t232484 = add(X_97739, Value(11.6)); f4445(K2_97738, t232484, 5.0, 8.94, (m3_97744 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_97741, Value(0.0), 0) && (m3_97744 == 3.0))) {
{
(void)({ const Value t232485 = K2_97738; ({ const Value t232486[] = {add(X_97739, Value(12.0)), Value(10.0)}; invoke(t232485, NM(81), SITE(144949), t232486, uint32_t(2)); }); });
(void)f4444(K2_97738, add(X_97739, Value(1.0)), 12.0);
}
} else {
{ double i_97749 = 0.0;
for (; (i_97749 < 2.0); (i_97749 = (i_97749 + 1.0))) {
{
double a2_97750 = ({ double t232488 = (num(X_97739) - 3.0); (t232488 + (i_97749 * 16.5)); }); double h4_97751 = (2.0 + double(i32((num(({ const Value t232489 = K2_97738; invoke(t232489, NM(61), SITE(144950), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t232490 = K2_97738; ({ const Value t232491[] = {Value((a2_97750 + 6.0)), Value(9.0)}; invoke(t232490, NM(81), SITE(144951), t232491, uint32_t(2)); }); });
{ double j_97752 = 0.0;
for (; (j_97752 < h4_97751); (j_97752 = (j_97752 + 1.0))) {
if (less(({ const Value t232493 = K2_97738; invoke(t232493, NM(61), SITE(144952), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232494 = K2_97738; ({ const Value t232495[] = {Value(a2_97750), Value(9.5), Value((j_97752 * 2.6)), ({ const Value t232496 = K2_97738; ({ const Value t232497[] = {G.BOXES2_4381}; invoke(t232496, NM(1128), SITE(144953), t232497, uint32_t(1)); }); }), Value(6.0)}; invoke(t232494, NM(1848), SITE(144954), t232495, uint32_t(5)); }); });
(void)({ const Value t232498 = K2_97738; ({ const Value t232499[] = {Value((a2_97750 + 6.15)), Value(9.5), Value((j_97752 * 2.6)), ({ const Value t232500 = K2_97738; ({ const Value t232501[] = {G.BOXES2_4381}; invoke(t232500, NM(1128), SITE(144955), t232501, uint32_t(1)); }); }), Value(6.0)}; invoke(t232498, NM(1848), SITE(144956), t232499, uint32_t(5)); }); });
}
} else {
(void)({ const Value t232502 = K2_97738; ({ const Value t232503[] = {Value(a2_97750), Value(9.5), Value((j_97752 * 2.6)), ({ const Value t232504 = K2_97738; ({ const Value t232505[] = {G.BOXES2_4381}; invoke(t232504, NM(1128), SITE(144957), t232505, uint32_t(1)); }); })}; invoke(t232502, NM(1848), SITE(144958), t232503, uint32_t(4)); }); });
}
} }
if ((h4_97751 < 5.0)) {
{ double j_97753 = 0.0;
for (; (j_97753 < (h4_97751 + 1.0)); (j_97753 = (j_97753 + 1.0))) {
(void)({ const Value t232507 = K2_97738; ({ const Value t232508[] = {Value((a2_97750 + 1.0)), Value((a2_97750 + 13.2)), Value((j_97753 * 2.6)), Value(((j_97753 * 2.6) + 2.59)), Value(12.4), ({ const Value t232509[] = {({ const Value t232510 = K2_97738; ({ const Value t232511[] = {G.BOXES2_4381}; invoke(t232510, NM(1128), SITE(144959), t232511, uint32_t(1)); }); }), Value(0.8)}; call(G.dim10_4378, undefined, t232509, uint32_t(2)); })}; invoke(t232507, NM(621), SITE(144960), t232508, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_97742), 2.0) == 0.0)) {
{
(void)({ const Value t232512 = K2_97738; ({ const Value t232513[] = {Value((num(X_97739) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2258), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t232512, NM(745), SITE(144961), t232513, uint32_t(4)); }); });
}
}
return undefined;
}
// build 134372
Value w16381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97881 = c[0]; Value X_97882 = c[1]; Value near15_97883 = c[2]; Value s2_97884 = c[3]; 
Value n3_97885 = get(K2_97881, NM(126), SITE(145248)); Value shell5_97886 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near15_97883, Value(0.3), 1)) {
{
(void)({ const Value t233065 = K2_97881; ({ const Value t233066[] = {add(X_97882, Value(12.0)), Value(3.0)}; invoke(t233065, NM(81), SITE(145249), t233066, uint32_t(2)); }); });
(void)({ const Value t233067 = K2_97881; ({ const Value t233068[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_97886}; invoke(t233067, NM(476), SITE(145250), t233068, uint32_t(7)); }); });
(void)({ const Value t233069 = K2_97881; ({ const Value t233070[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t233069, NM(621), SITE(145251), t233070, uint32_t(6)); }); });
(void)({ const Value t233071 = K2_97881; ({ const Value t233072[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t233071, NM(621), SITE(145252), t233072, uint32_t(6)); }); });
(void)({ const Value t233073 = K2_97881; ({ const Value t233074[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_4379, NM(458), SITE(145253)), Value(2.0)}; invoke(t233073, NM(621), SITE(145254), t233074, uint32_t(7)); }); });
(void)({ const Value t233075 = K2_97881; ({ const Value t233076[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233077[] = {shell5_97886, Value(1.05)}; call(G.dim10_4378, undefined, t233077, uint32_t(2)); })}; invoke(t233075, NM(700), SITE(145255), t233076, uint32_t(7)); }); });
(void)({ const Value t233078 = K2_97881; ({ const Value t233079[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t233080[] = {shell5_97886, Value(0.82)}; call(G.dim10_4378, undefined, t233080, uint32_t(2)); })}; invoke(t233078, NM(700), SITE(145256), t233079, uint32_t(7)); }); });
(void)({ const Value t233081 = K2_97881; ({ const Value t233082[] = {Value((num(X_97882) - 4.0)), add(X_97882, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_97886}; invoke(t233081, NM(621), SITE(145257), t233082, uint32_t(6)); }); });
(void)({ const Value t233083 = near15_97883; set(K2_97881, NM(280), t233083, SITE(145258)); t233083; });
{ double r4_97887 = 0.0;
for (; (r4_97887 < 2.0); (r4_97887 = (r4_97887 + 1.0))) {
(void)({ const Value t233085 = K2_97881; ({ const Value t233086[] = {Value((num(X_97882) - 3.6)), add(X_97882, Value(29.6)), Value((5.6 - (r4_97887 * 1.4))), Value((1.75 - (r4_97887 * 0.45)))}; invoke(t233085, NM(3397), SITE(145259), t233086, uint32_t(4)); }); });
} }
(void)({ const double t233087 = 1.0; set(K2_97881, NM(280), Value(t233087), SITE(145260)); t233087; });
{ double i_97888 = 0.0;
for (; (i_97888 < 9.0); (i_97888 = (i_97888 + 1.0))) {
{
double a2_97889 = ({ double t233089 = (num(X_97882) - 4.0); (t233089 + (i_97888 * 4.25)); });
(void)({ const Value t233090 = K2_97881; ({ const Value t233091[] = {Value((a2_97889 - 0.1)), Value((a2_97889 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_97886}; invoke(t233090, NM(476), SITE(145261), t233091, uint32_t(7)); }); });
}
} }
(void)({ const Value t233092 = get(K2_97881, NM(197), SITE(145262)); ({ const Value t233093[] = {made(SHAPE(2251), {add(X_97882, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t233092, NM(2), SITE(145263), t233093, uint32_t(1)); }); });
}
} else {
if (({ double t233094 = Jmod((Jmod(num(n3_97885), 4.0) + 4.0), 4.0); (t233094 == (less(s2_97884, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t233095 = K2_97881; ({ const Value t233096[] = {add(X_97882, Value(8.0)), Value(14.0)}; invoke(t233095, NM(81), SITE(145264), t233096, uint32_t(2)); }); });
(void)({ const Value t233097 = K2_97881; ({ const Value t233098[] = {add(X_97882, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_97886}; invoke(t233097, NM(725), SITE(145265), t233098, uint32_t(6)); }); });
{ double i_97890 = 0.0;
for (; (i_97890 < 6.0); (i_97890 = (i_97890 + 1.0))) {
{
double t_97891 = (((i_97890 / 6.0) * M_PI) * 2.0); double u_97892 = (t_97891 + (M_PI / 3.0));
(void)({ const Value t233100 = K2_97881; ({ const Value t233101[] = {listed({listed({add(add(X_97882, Value(8.0)), Value((3.0 * std::cos(t_97891)))), Value((5.0 + (3.0 * std::sin(t_97891)))), Value((13.0 - 0.4))}), listed({add(add(X_97882, Value(8.0)), Value((3.0 * std::cos(u_97892)))), Value((5.0 + (3.0 * std::sin(u_97892)))), Value((13.0 - 0.4))}), listed({add(X_97882, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_97882, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t233102[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_97890)))}; call(G.dim10_4378, undefined, t233102, uint32_t(2)); })}; invoke(t233100, NM(169), SITE(145266), t233101, uint32_t(2)); }); });
}
} }
(void)({ const Value t233103 = K2_97881; ({ const Value t233104[] = {add(X_97882, Value(8.0)), Value(5.0), Value(13.8), add(X_97882, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_4379, NM(1847), SITE(145267))}; invoke(t233103, NM(146), SITE(145268), t233104, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_97885), 4.0) == 2.0)) {
{
{ double i_97893 = 0.0;
for (; (i_97893 < 3.0); (i_97893 = (i_97893 + 1.0))) {
{
(void)({ const Value t233106 = K2_97881; ({ const Value t233107[] = {({ Value t233108 = add(X_97882, Value(4.0)); add(t233108, Value((i_97893 * 7.0))); }), Value(13.0)}; invoke(t233106, NM(81), SITE(145269), t233107, uint32_t(2)); }); });
(void)({ const Value t233109 = K2_97881; ({ const Value t233110[] = {({ Value t233111 = add(X_97882, Value(4.0)); add(t233111, Value((i_97893 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_4379, NM(1847), SITE(145270))}; invoke(t233109, NM(725), SITE(145271), t233110, uint32_t(6)); }); });
(void)({ const Value t233112 = K2_97881; ({ const Value t233113[] = {({ Value t233114 = add(X_97882, Value(1.2)); add(t233114, Value((i_97893 * 7.0))); }), ({ Value t233115 = add(X_97882, Value(6.8)); add(t233115, Value((i_97893 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t233112, NM(700), SITE(145272), t233113, uint32_t(7)); }); });
{ double j_97894 = 1.0;
for (; (j_97894 < 4.0); (j_97894 = (j_97894 + 1.0))) {
(void)({ const Value t233117 = K2_97881; ({ const Value t233118[] = {({ Value t233120 = ({ Value t233119 = add(X_97882, Value(1.2)); add(t233119, Value((i_97893 * 7.0))); }); add(t233120, Value((j_97894 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t233122 = ({ Value t233121 = add(X_97882, Value(1.24)); add(t233121, Value((i_97893 * 7.0))); }); add(t233122, Value((j_97894 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t233117, NM(146), SITE(145273), t233118, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_97885), 2.0) == 0.0)) {
(void)({ const Value t233123 = K2_97881; ({ const Value t233124[] = {Value((num(X_97882) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(1033), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t233123, NM(745), SITE(145274), t233124, uint32_t(4)); }); });
}
return undefined;
}
// function 135750
Value w16454(const Call& c) { (void)c;   const Value s2_98166 = c.fn->held_()[0];  Value q2_98189 = c[0]; 
return Value((less(s2_98166, add(get(q2_98189, NM(103), SITE(145699)), Value(40.0)), 1) && less(s2_98166, Value((num(get(q2_98189, NM(101), SITE(145700))) - 40.0)), 0)));
}
// L5 135961
Value w16485(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98334 = c.fn->held_()[0]; const Value h4_98331 = c.fn->held_()[1]; const Value s2_98335 = c.fn->held_()[2]; const Value f3_98332 = c.fn->held_()[3];  Value l_98340 = c[0]; 
double side8_98341 = (less(l_98340, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_98342 = ({ const Value t233930[] = {w_98334, h4_98331, Value(side8_98341)}; call(G.place32_3723, undefined, t233930, uint32_t(3)); });
return ({ const Value t233931 = Q6_98342; ({ const Value t233932[] = {((side8_98341 < 0.0) ? s2_98335 : Value((num(({ Value t233933 = get(h4_98331, NM(60), SITE(145873)); add(t233933, get(h4_98331, NM(129), SITE(145874))); })) - num(s2_98335)))), Value(Jmax(30.0, num(({ const Value t233934 = self; ({ const Value t233935[] = {Value(side8_98341), f3_98332, l_98340}; invoke(t233934, NM(3427), SITE(145875), t233935, uint32_t(3)); }); }))))}; invoke(t233931, NM(565), SITE(145876), t233932, uint32_t(2)); }); });
}
// P15 136613
Value f16669(Value e_99263, double r4_99264, double u_99265, Value pt_99251, Value f3_99259, Value o_99260) { 
Value p_99266 = ({ const Value t235211[] = {f3_99259, add(o_99260, Value(((std::sin(num(e_99263)) * r4_99264) * 0.5))), Value(u_99265)}; call(pt_99251, undefined, t235211, uint32_t(3)); }); double d_99267 = (std::cos(num(e_99263)) * r4_99264);
return listed({({ Value t235212 = element(p_99266, 0.0); add(t235212, Value((num(get(f3_99259, NM(126), SITE(146593))) * d_99267))); }), element(p_99266, 1.0), Value(({ Value t235213 = element(p_99266, 2.0); (num(t235213) - (num(get(f3_99259, NM(186), SITE(146594))) * d_99267)); }))});
}
// function 136916
Value w16709(const Call& c) { (void)c;     Value a2_99487 = c[0]; Value b_99488 = c[1]; 
return Value(({ const double t235592 = ({ Value t235590 = get(b_99488, NM(542), SITE(146973)); (num(t235590) - num(get(a2_99487, NM(542), SITE(146974)))); }); truthy(t235592) ? t235592 : ({ Value t235591 = get(b_99488, NM(997), SITE(146975)); (num(t235591) - num(get(a2_99487, NM(997), SITE(146976)))); }); }));
}
// inside10 137102
Value w16744(const Call& c) { (void)c;     Value p_99684 = c[0]; Value x_99685 = c[1]; Value y_99686 = c[2]; 
bool q2_99687 = false;
{ double i_99688 = 0.0; double j_99689 = (num(lengthOf(p_99684, SITE(147186))) - 1.0);
for (; ({ double t235817 = i_99688; less(Value(t235817), lengthOf(p_99684, SITE(147187)), 0); }); (void)(j_99689 = ({ const double t235815 = i_99688; i_99688 = (t235815 + 1.0); t235815; }))) {
if ((({ bool t235818 = less(element(element(p_99684, i_99688), 1.0), y_99686, 1); !(t235818 == less(element(element(p_99684, j_99689), 1.0), y_99686, 1)); }) && less(x_99685, ({ double t235823 = ({ double t235822 = ({ double t235820 = ({ Value t235819 = element(element(p_99684, j_99689), 0.0); (num(t235819) - num(element(element(p_99684, i_99688), 0.0))); }); (t235820 * (num(y_99686) - num(element(element(p_99684, i_99688), 1.0)))); }); (t235822 / ({ Value t235821 = element(element(p_99684, j_99689), 1.0); (num(t235821) - num(element(element(p_99684, i_99688), 1.0))); })); }); add(Value(t235823), element(element(p_99684, i_99688), 0.0)); }), 0))) {
(void)(q2_99687 = !q2_99687);
}
} }
return Value(q2_99687);
}
// board 138502
Value w16796(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_8110;
}
// boards 138503
Value w16797(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4624;
}
// flow 138938
Value w16837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99920 = c[0]; Value rate_99921 = c[1]; Value dt_99922 = c[2]; 
Value a2_99923 = get(self, NM(791), SITE(147525));
(void)({ const Value t236240 = a2_99923; const Value t236241 = n3_99920; const Value t236242 = element(t236240, t236241); const Value t236243 = add(t236242, Value((num(rate_99921) * num(dt_99922)))); put(t236240, t236241, t236243); t236243; });
double k_99924 = double(i32(num(element(a2_99923, n3_99920))) | i32(0.0));
(void)({ const Value t236244 = a2_99923; const Value t236245 = n3_99920; const Value t236246 = element(t236244, t236245); const double t236247 = (num(t236246) - k_99924); put(t236244, t236245, Value(t236247)); t236247; });
return Value(Jmin(k_99924, 6.0));
}
// both2 141383
Value w16968(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_100579 = c.fn->held_()[0]; const Value t_100581 = c.fn->held_()[1]; const Value b_100580 = c.fn->held_()[2];  Value k_100592 = c[0]; 
Value p_100593 = ({ const Value t237853 = self; ({ const Value t237854[] = {element(element(get(get(self, NM(104), SITE(148699)), NM(646), SITE(148700)), a2_100579), k_100592)}; invoke(t237853, NM(219), SITE(148701), t237854, uint32_t(1)); }); }); Value q2_100594 = ((less(t_100581, Value(0.002), 1) && !equal(a2_100579, b_100580)) ? ({ const Value t237855 = self; ({ const Value t237856[] = {element(element(get(get(self, NM(104), SITE(148702)), NM(646), SITE(148703)), b_100580), k_100592)}; invoke(t237855, NM(219), SITE(148704), t237856, uint32_t(1)); }); }) : p_100593);
return (truthy(({ const Value t237859 = p_100593; !truthy(t237859) ? t237859 : q2_100594; })) ? ({ const Value t237857[] = {p_100593, q2_100594, t_100581}; call(G.mixc12_4698, undefined, t237857, uint32_t(3)); }) : ({ const Value t237858 = p_100593; truthy(t237858) ? t237858 : q2_100594; }));
}
// function 141518
Value w16993(const Call& c) { (void)c;   const Value s2_100756 = c.fn->held_()[0];  Value i_100757 = c[0]; 
return Value((less(s2_100756, get(i_100757, NM(103), SITE(149251)), 1) && less(s2_100756, get(i_100757, NM(101), SITE(149252)), 0)));
}
// W 141630
Value w17013(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100781 = c.fn->held_()[0];  Value e_100851 = c[0]; 
return listed({({ Value t238643 = ({ const Value t238642[] = {get(e_100851, NM(103), SITE(149421))}; call(G.toFro3_4719, undefined, t238642, uint32_t(1)); }); add(t238643, Value((0.6 * num(get(e_100851, NM(140), SITE(149422)))))); }), Value(({ double t238645 = (num(side8_100781) * num(({ const Value t238644 = get(e_100851, NM(617), SITE(149423)); !t238644.none() ? t238644 : get(e_100851, NM(493), SITE(149424)); }))); (t238645 + (0.8 * num(get(e_100851, NM(140), SITE(149425))))); }))});
}
// keep4 141638
Value f17016(Value p_100859, Value l_100860, Value K2_100854, Value fine2_100713, Value D11_100712, Value side8_100781) { 
return ({ const Value t238649 = K2_100854; ({ const Value t238650[] = {f17015(get(p_100859, NM(103), SITE(149430)), fine2_100713, D11_100712, side8_100781), ({ const Value t238651 = l_100860; ({ const Value t238652[] = {Value(function(w17017, "", 1, {}, 2))}; invoke(t238651, NM(16), SITE(149431), t238652, uint32_t(1)); }); })}; invoke(t238649, NM(76), SITE(149432), t238650, uint32_t(2)); }); });
}
// u 142980
Value f17228(double m3_102123, Value c2_102111) { Globals& G = *now_; 
return ({ const Value t240956[] = {Value(({ double t240958 = (m3_102123 - num(get(c2_102111, NM(321), SITE(151759)))); (t240958 / ({ Value t240957 = get(c2_102111, NM(322), SITE(151760)); (num(t240957) - num(get(c2_102111, NM(321), SITE(151761)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t240956, uint32_t(3)); });
}
// band7 143030
Value f17237(Value y02_102204, Value y12_102205, Value c3_102206, Value i_102149, Value L5_102161, Value o2_102194, Value o_102193, Value kw_102157, Value p_102192, Value out10_102150) { 
return (less(get(i_102149, NM(271), SITE(151856)), Value(0.0), 0) ? ({ const Value t241052 = L5_102161; ({ const Value t241053[] = {f17235(o2_102194, y02_102204, p_102192, out10_102150), f17235(o_102193, y02_102204, p_102192, out10_102150), f17235(o_102193, y12_102205, p_102192, out10_102150), f17235(o2_102194, y12_102205, p_102192, out10_102150), c3_102206, kw_102157}; invoke(t241052, NM(1749), SITE(151854), t241053, uint32_t(6)); }); }) : ({ const Value t241054 = L5_102161; ({ const Value t241055[] = {f17235(o_102193, y02_102204, p_102192, out10_102150), f17235(o2_102194, y02_102204, p_102192, out10_102150), f17235(o2_102194, y12_102205, p_102192, out10_102150), f17235(o_102193, y12_102205, p_102192, out10_102150), c3_102206, kw_102157}; invoke(t241054, NM(1749), SITE(151855), t241055, uint32_t(6)); }); }));
}
// function 143728
Value w17310(const Call& c) { (void)c;     Value __102552 = c[0]; Value i_102553 = c[1]; 
return Value(!truthy(double(i32(num(i_102553)) & i32(1.0))));
}
// clear 145694
Value w17443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t243035 = true; set(self, NM(1390), Value(t243035), SITE(153727)); t243035; });
for (Walk t243036(listed({get(self, NM(450), SITE(153728)), get(self, NM(62), SITE(153729)), get(self, NM(53), SITE(153730)), get(self, NM(57), SITE(153731))})); t243036.next();) { Value m3_103011 = t243036.now();
(void)({ const Value t243037 = m3_103011; invoke(t243037, NM(530), SITE(153732), nullptr, uint32_t(0)); });
}
return undefined;
}
// levelName 145919
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103064 = c[0]; Value r4_103065 = c[1]; 
return ({ Value t243276 = get(element(G.LEVELS3_4795, level2_103064), NM(91), SITE(153935)); add(t243276, (truthy(lengthOf(({ const Value t243275[] = {level2_103064, r4_103065}; call(G.changed_4796, undefined, t243275, uint32_t(2)); }), SITE(153936))) ? TX(13952) : TX(2))); });
}
// constructor 147304
Value w17573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245062 = ({ const Value t245060[] = {Value(({ double t245061 = G.NR2_4853; (t245061 * G.RP_4854); }))}; construct(global(NM(213), SITE(155428)), t245060, uint32_t(1)); }); set(self, NM(876), t245062, SITE(155429)); t245062; });
(void)({ const Value t245064 = ({ const Value t245063[] = {Value(G.NR2_4853)}; construct(global(NM(1403), SITE(155430)), t245063, uint32_t(1)); }); set(self, NM(789), t245064, SITE(155431)); t245064; });
(void)({ const Value t245065 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(220), t245065, SITE(155432)); t245065; });
(void)({ const Value t245066 = listed({Value(0.0), Value(0.0)}); set(self, NM(550), t245066, SITE(155433)); t245066; });
(void)({ const double t245067 = 0.0; set(self, NM(126), Value(t245067), SITE(155434)); t245067; });
(void)({ const double t245068 = 0.0; set(self, NM(502), Value(t245068), SITE(155435)); t245068; });
(void)({ const double t245069 = 0.0; set(self, NM(1455), Value(t245069), SITE(155436)); t245069; });
(void)({ const Value t245070 = self; invoke(t245070, NM(530), SITE(155437), nullptr, uint32_t(0)); });
return self;
}
// wire 148766
Value w17685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104444 = c[0]; Value ahead3_104445 = c[1]; 
Value o_104446 = Value(object());
for (Keys t246622(st6_104444); t246622.next();) { Value k_104450 = t246622.now();
{
Value v_104451 = element(st6_104444, k_104450);
if (((equal(Value(kindOf(v_104451)), TX(1960)) || equal(Value(kindOf(v_104451)), TX(523))) || equal(Value(kindOf(v_104451)), TX(13996)))) {
(void)({ const Value t246623 = v_104451; put(o_104446, k_104450, t246623); t246623; });
}
}
}
Value W9_104447 = get(get(self, NM(4), SITE(156722)), NM(693), SITE(156723)); Value H7_104448 = (truthy(({ const Value t246626 = ahead3_104445; !truthy(t246626) ? t246626 : W9_104447; })) ? ({ const Value t246624 = W9_104447; ({ const Value t246625[] = {get(st6_104444, NM(103), SITE(156724)), get(st6_104444, NM(174), SITE(156725))}; invoke(t246624, NM(1332), SITE(156726), t246625, uint32_t(2)); }); }) : get(get(self, NM(1195), SITE(156727)), NM(501), SITE(156728))); Value here3_104449 = Value(object());
for (Walk t246627(G.AIR8_4955); t246627.next();) { Value k_104452 = t246627.now();
if (({ Value t246628 = element(H7_104448, k_104452); !equal(t246628, ({ 0.0; undefined; })); })) {
(void)({ const Value t246629 = element(H7_104448, k_104452); put(here3_104449, k_104452, t246629); t246629; });
}
}
if (truthy(get(st6_104444, NM(693), SITE(156729)))) {
(void)({ const Value t246630 = get(st6_104444, NM(693), SITE(156730)); set(o_104446, NM(693), t246630, SITE(156731)); t246630; });
}
if (truthy(get(st6_104444, NM(3163), SITE(156732)))) {
(void)({ const Value t246631 = get(st6_104444, NM(3163), SITE(156733)); set(o_104446, NM(3163), t246631, SITE(156734)); t246631; });
}
(void)({ const Value t246632 = here3_104449; set(o_104446, NM(501), t246632, SITE(156735)); t246632; });
(void)({ const Value t246638 = (truthy(W9_104447) ? made(SHAPE(2413), {({ const Value t246633 = get(W9_104447, NM(83), SITE(156736)); truthy(t246633) ? t246633 : TX(2); }), ({ const Value t246634 = get(W9_104447, NM(219), SITE(156737)); truthy(t246634) ? t246634 : TX(2); }), (truthy(ahead3_104445) ? Value(1.0) : ({ const Value t246635 = get(W9_104447, NM(125), SITE(156738)); !t246635.none() ? t246635 : Value(1.0); })), ({ const Value t246636 = get(W9_104447, NM(1292), SITE(156739)); truthy(t246636) ? t246636 : Value(0.0); }), ({ Obj* t246637 = object(1); copyInto(t246637, get(W9_104447, NM(3164), SITE(156740))); Value{t246637}; })}) : made(SHAPE(2413), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_104446, NM(602), t246638, SITE(156741)); t246638; });
return o_104446;
}
// function 149554
Value w17762(const Call& c) { (void)c;     Value l2_104941 = c[0]; 
return Value((equal(get(l2_104941, NM(83), SITE(158325)), TX(117)) || equal(get(l2_104941, NM(83), SITE(158326)), TX(364))));
}
// cut3 149769
double f17788(Value m4_105128, Value L5_105123, Value half6_105118) { 
double n3_105129 = 0.0;
for (Walk t248619(L5_105123); t248619.next();) { Value q2_105130 = t248619.now();
for (Walk t248620(listed({Value(((num(m4_105128) - num(half6_105118)) - 0.8)), add(add(m4_105128, half6_105118), Value(0.8))})); t248620.next();) { Value e_105131 = t248620.now();
if ((({ Value t248621 = element(q2_105130, 0.0); less(t248621, Value((num(e_105131) - 0.15)), 0); }) && ({ Value t248622 = element(q2_105130, 1.0); less(t248622, add(e_105131, Value(0.15)), 1); }))) {
(n3_105129 = (n3_105129 + 1.0));
}
}
}
return n3_105129;
}
// wet 150504
Value w17852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105529 = c[0]; Value q2_105530 = c[1]; 
Value s2_105531 = get(self, NM(806), SITE(159537)); Value p_105532 = get(self, NM(124), SITE(159538));
if ((!truthy(p_105532) || !truthy(s2_105531))) {
return undefined;
}
if (!truthy(get(self, NM(3719), SITE(159539)))) {
{
Value H7_105553 = get(q2_105530, NM(501), SITE(159540)); bool dry6_105554 = !!truthy(({ const Value t249683 = get(H7_105553, NM(720), SITE(159541)); truthy(t249683) ? t249683 : get(H7_105553, NM(565), SITE(159542)); })); Value all6_105555 = (dry6_105554 ? Value(0.0) : ({ const Value t249684 = get(H7_105553, NM(489), SITE(159543)); truthy(t249684) ? t249684 : Value(0.0); })); Value sn_105556 = ({ const Value t249685 = get(H7_105553, NM(1102), SITE(159544)); truthy(t249685) ? t249685 : Value(0.0); });
(void)({ const Value t249686 = self; ({ const Value t249687[] = {Value((num(all6_105555) * (1.0 - num(sn_105556)))), Value((num(all6_105555) * num(sn_105556))), Value(dry6_105554), made(SHAPE(2442), {({ const Value t249688 = get(H7_105553, NM(490), SITE(159545)); !t249688.none() ? t249688 : Value(12.0); }), ({ const Value t249689 = get(H7_105553, NM(534), SITE(159546)); truthy(t249689) ? t249689 : Value(0.0); }), Value((truthy(({ const bool t249690 = less(get(H7_105553, NM(899), SITE(159547)), Value(0.05), 1); t249690 ? Value(t249690) : get(q2_105530, NM(1405), SITE(159548)); })) ? 1.0 : 0.15))})}; invoke(t249686, NM(681), SITE(159549), t249687, uint32_t(4)); }); });
}
}
(void)({ const double t249691 = 0.0; set(get(self, NM(149), SITE(159550)), NM(82), Value(t249691), SITE(159551)); t249691; });
if (!truthy(get(self, NM(126), SITE(159552)))) {
return undefined;
}
Value g_105533 = get(gl_105529, NM(127), SITE(159553)); const Value t249692 = self; needObject(t249692); Value D11_105534 = get(t249692, NM(1074), SITE(159554)); Value out10_105535 = get(t249692, NM(143), SITE(159555)); bool water5_105536 = less(get(self, NM(126), SITE(159556)), Value(30.0), 1); Value J4_105537 = ({ Value t249694; t249694 = ({ const Value t249695 = get(q2_105530, NM(3180), SITE(159557)); if (t249695.none()) goto L249693; get(t249695, NM(1573), SITE(159558)); }); L249693: t249694; }); Value k_105538 = get(s2_105531, NM(152), SITE(159559)); double F6_105539 = (70.0 * num(k_105538)); double m3_105540 = (truthy(get(q2_105530, NM(12), SITE(159560))) ? (-1.0) : 1.0); double w2_105541 = (num(get(q2_105530, NM(4), SITE(159561))) / 2.0); double hy2_105542 = ({ Value t249696 = get(q2_105530, NM(852), SITE(159562)); (num(t249696) - num(get(self, NM(882), SITE(159563)))); }); double dx_105543 = (truthy(J4_105537) ? ((m3_105540 * num(get(J4_105537, NM(7), SITE(159564)))) * F6_105539) : 0.0); double dy_105544 = (truthy(J4_105537) ? ({ double t249699 = ((-num(get(J4_105537, NM(8), SITE(159565)))) * F6_105539); (t249699 + ({ double t249698 = Jpow(num(({ const Value t249697 = get(get(q2_105530, NM(3180), SITE(159566)), NM(1135), SITE(159567)); truthy(t249697) ? t249697 : Value(0.0); })), 2.0); (t249698 * num(get(q2_105530, NM(140), SITE(159568)))); })); }) : 0.0); double z_105545 = (truthy(J4_105537) ? ({ double t249701 = (1.0 / (1.0 - num(({ const Value t249700[] = {Value((num(get(J4_105537, NM(450), SITE(159569))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp16_4984, undefined, t249700, uint32_t(3)); })))); Jmax(t249701, (1.0 + ((2.0 * std::fabs(dx_105543)) / num(get(q2_105530, NM(4), SITE(159570)))))); }) : 1.0); double edge7_105546 = (2.0 / num(k_105538));
double n3_105547 = 0.0;
const Value t249702 = self; needObject(t249702); Value old3_105548 = get(t249702, NM(456), SITE(159571)); Value face7_105549 = get(t249702, NM(169), SITE(159572)); Value seat3_105550 = (truthy(J4_105537) ? TX(2) : glue({get(self, NM(1137), SITE(159573)), TX(67), k_105538, TX(67), get(s2_105531, NM(58), SITE(159574)), TX(67), Value(hy2_105542), TX(67), get(q2_105530, NM(4), SITE(159575)), TX(67), get(q2_105530, NM(140), SITE(159576)), TX(67), get(s2_105531, NM(2811), SITE(159577)), TX(67), Value(m3_105540)})); Value same_105551 = ({ const Value t249703 = seat3_105550; !truthy(t249703) ? t249703 : Value(equal(seat3_105550, get(self, NM(801), SITE(159578)))); });
(void)({ const Value t249704 = seat3_105550; set(self, NM(801), t249704, SITE(159579)); t249704; });
{ double i_105557 = 0.0;
for (; ({ double t249706 = i_105557; less(Value(t249706), get(self, NM(126), SITE(159580)), 0); }); (i_105557 = (i_105557 + 1.0))) {
{
double o_105558 = ({ double t249707 = i_105557; (t249707 * G.S21_4988); }); double O2_105559 = (i_105557 * 4.0); Value r4_105560 = element(D11_105534, (o_105558 + 2.0)); Value kind3_105561 = element(D11_105534, (o_105558 + 7.0)); double go4_105562 = (truthy(({ const Value t249708 = element(D11_105534, (o_105558 + 4.0)); truthy(t249708) ? t249708 : element(D11_105534, (o_105558 + 5.0)); })) ? 1.0 : 0.0);
if (truthy(({ const Value t249715 = ({ const Value t249714 = ({ const Value t249712 = ({ const Value t249710 = ({ const Value t249709 = same_105551; !truthy(t249709) ? t249709 : Value(!truthy(go4_105562)); }); !truthy(t249710) ? t249710 : Value(!truthy(element(old3_105548, (O2_105559 + 3.0)))); }); !truthy(t249712) ? t249712 : Value(({ Value t249711 = element(old3_105548, O2_105559); equal(t249711, element(D11_105534, o_105558)); })); }); !truthy(t249714) ? t249714 : Value(({ Value t249713 = element(old3_105548, (O2_105559 + 1.0)); equal(t249713, element(D11_105534, (o_105558 + 1.0))); })); }); !truthy(t249715) ? t249715 : Value((std::fabs((num(element(old3_105548, (O2_105559 + 2.0))) - num(r4_105560))) < 0.006)); }))) {
{
if (!truthy(element(face7_105549, i_105557))) {
continue;
}
(n3_105547 = (n3_105547 + 1.0));
if (less(element(face7_105549, i_105557), Value(1.0), 1)) {
{
(void)({ const Value t249716 = p_105532; ({ const Value t249717[] = {element(D11_105534, o_105558), element(D11_105534, (o_105558 + 1.0))}; invoke(t249716, NM(428), SITE(159581), t249717, uint32_t(2)); }); });
(void)({ const Value t249718 = get(self, NM(149), SITE(159582)); ({ const Value t249719[] = {get(p_105532, NM(477), SITE(159583)), get(p_105532, NM(560), SITE(159584)), Value((num(r4_105560) * num(get(p_105532, NM(2898), SITE(159585))))), Value((num(r4_105560) * num(get(p_105532, NM(2897), SITE(159586)))))}; invoke(t249718, NM(2), SITE(159587), t249719, uint32_t(4)); }); });
}
}
continue;
}
}
(void)({ const Value t249720 = element(D11_105534, o_105558); put(old3_105548, Value(O2_105559), t249720); t249720; });
(void)({ const Value t249721 = element(D11_105534, (o_105558 + 1.0)); put(old3_105548, Value((O2_105559 + 1.0)), t249721); t249721; });
(void)({ const Value t249722 = r4_105560; put(old3_105548, Value((O2_105559 + 2.0)), t249722); t249722; });
(void)({ const double t249723 = go4_105562; put(old3_105548, Value((O2_105559 + 3.0)), Value(t249723)); t249723; });
double v_105563 = (i_105557 * 48.0);
(void)({ const Value t249724 = p_105532; ({ const Value t249725[] = {element(D11_105534, o_105558), element(D11_105534, (o_105558 + 1.0))}; invoke(t249724, NM(428), SITE(159588), t249725, uint32_t(2)); }); });
Value x_105564 = get(p_105532, NM(477), SITE(159589)); Value y_105565 = get(p_105532, NM(560), SITE(159590));
(void)({ const double t249726 = 0.0; put(face7_105549, Value(i_105557), Value(t249726)); t249726; });
Value px3_105566 = ({ Value t249727 = get(s2_105531, NM(58), SITE(159591)); add(t249727, Value((num(x_105564) * num(k_105538)))); }); Value py2_105567 = Value((hy2_105542 - (num(y_105565) * num(k_105538))));
bool low9_105568 = less(y_105565, Value((num(({ const Value t249728 = p_105532; ({ const Value t249729[] = {x_105564, Value(0.0)}; invoke(t249728, NM(159), SITE(159592), t249729, uint32_t(2)); }); })) - 0.3)), 0); bool near15_105569 = (((!low9_105568 && less(y_105565, add(({ const Value t249730 = p_105532; ({ const Value t249731[] = {x_105564, Value(1.0)}; invoke(t249730, NM(159), SITE(159593), t249731, uint32_t(2)); }); }), r4_105560), 0)) && less(r4_105560, Value(0.12), 1)) && !equal(kind3_105561, Value(3.0)));
if (near15_105569) {
(void)({ const Value t249732 = get(self, NM(149), SITE(159594)); ({ const Value t249733[] = {x_105564, y_105565, Value((num(r4_105560) * num(get(p_105532, NM(2898), SITE(159595))))), Value((num(r4_105560) * num(get(p_105532, NM(2897), SITE(159596)))))}; invoke(t249732, NM(2), SITE(159597), t249733, uint32_t(4)); }); });
}
if (((((low9_105568 || ({ Value t249734 = px3_105566; less(t249734, Value(((-edge7_105546) * num(k_105538))), 0); })) || ({ Value t249736 = px3_105566; less(t249736, ({ Value t249735 = get(q2_105530, NM(4), SITE(159598)); add(t249735, Value((edge7_105546 * num(k_105538)))); }), 1); })) || ({ Value t249737 = py2_105567; less(t249737, Value(((-edge7_105546) * num(k_105538))), 0); })) || ({ Value t249738 = py2_105567; less(t249738, get(q2_105530, NM(140), SITE(159599)), 1); }))) {
{
(void)({ const Value t249739 = out10_105535; ({ const Value t249740[] = {Value(0.0), Value(v_105563), Value((v_105563 + 48.0))}; invoke(t249739, NM(204), SITE(159600), t249740, uint32_t(3)); }); });
if (near15_105569) {
(void)({ const double t249741 = (-999.0); put(old3_105548, Value(O2_105559), Value(t249741)); t249741; });
}
continue;
}
}
(void)({ const double t249742 = (near15_105569 ? 2.0 : 1.0); put(face7_105549, Value(i_105557), Value(t249742)); t249742; });
(n3_105547 = (n3_105547 + 1.0));
if (truthy(J4_105537)) {
{
(void)(px3_105566 = Value(((((num(px3_105566) - w2_105541) * z_105545) + w2_105541) + dx_105543)));
(void)(py2_105567 = add(({ double t249744 = (({ Value t249743 = py2_105567; (num(t249743) - num(get(q2_105530, NM(852), SITE(159601)))); }) * z_105545); add(Value(t249744), get(q2_105530, NM(852), SITE(159602))); }), Value(dy_105544)));
}
}
Value vu_105570 = element(D11_105534, (o_105558 + 4.0)); Value vw_105571 = element(D11_105534, (o_105558 + 5.0)); double V5_105572 = ({ Value t249745 = vu_105570; Jhypot(num(t249745), num(vw_105571)); }); Value a2_105573 = r4_105560; Value b_105574 = r4_105560;
if (equal(kind3_105561, Value(3.0))) {
{
(void)(a2_105573 = Value(V5_105572));
(void)(b_105574 = r4_105560);
}
} else {
if ((V5_105572 > 0.5)) {
{
double l_105584 = Jmin(0.9, (V5_105572 * 0.03));
(void)(a2_105573 = Value((num(r4_105560) * (1.0 + l_105584))));
(void)(b_105574 = Value((num(r4_105560) * (1.0 - (0.25 * l_105584)))));
}
} else {
{
(void)(V5_105572 = 1.0);
(void)(vu_105570 = Value(0.0));
(void)(vw_105571 = Value(1.0));
(void)(a2_105573 = Value((num(r4_105560) * (1.0 + (0.22 * num(element(D11_105534, (o_105558 + 3.0))))))));
}
}
}
(void)(vu_105570 = Value(({ Value t249746 = vu_105570; (num(t249746) / V5_105572); })));
(void)(vw_105571 = Value(({ Value t249747 = vw_105571; (num(t249747) / V5_105572); })));
double A3_105575 = (num(k_105538) * z_105545); double ax2_105576 = (({ double t249749 = ({ Value t249748 = vu_105570; (num(t249748) * num(get(p_105532, NM(2898), SITE(159603)))); }); (t249749 * num(a2_105573)); }) * A3_105575); double ay2_105577 = (({ double t249751 = ({ double t249750 = (-num(vw_105571)); (t249750 * num(get(p_105532, NM(2897), SITE(159604)))); }); (t249751 * num(a2_105573)); }) * A3_105575); double bx4_105578 = (({ double t249753 = ({ double t249752 = (-num(vw_105571)); (t249752 * num(get(p_105532, NM(2898), SITE(159605)))); }); (t249753 * num(b_105574)); }) * A3_105575); double by3_105579 = (({ double t249755 = ({ double t249754 = (-num(vu_105570)); (t249754 * num(get(p_105532, NM(2897), SITE(159606)))); }); (t249755 * num(b_105574)); }) * A3_105575); double big4_105580 = (Jmax(0.35, Jmin(Jhypot(ax2_105576, ay2_105577), Jhypot(bx4_105578, by3_105579))) * num(get(s2_105531, NM(2811), SITE(159607)))); double cu_105581 = ({ Value t249756 = px3_105566; (num(t249756) / num(get(q2_105530, NM(4), SITE(159608)))); }); double cv_105582 = (1.0 - ({ Value t249757 = py2_105567; (num(t249757) / num(get(q2_105530, NM(140), SITE(159609)))); })); double code_105583 = ({ double t249758 = (num(kind3_105561) * 8.0); (t249758 + (num(element(D11_105534, (o_105558 + 3.0))) * 0.99)); });
{ double c2_105585 = 0.0; double e__105586 = v_105563;
for (; (c2_105585 < 6.0); (c2_105585 = (c2_105585 + 1.0)), (void)(e__105586 = (e__105586 + 8.0))) {
{
double t2_105587 = ((((c2_105585 == 0.0) || (c2_105585 == 3.0)) || (c2_105585 == 5.0)) ? (-1.0) : 1.0); double e_105588 = (((c2_105585 < 2.0) || (c2_105585 == 3.0)) ? (-1.0) : 1.0); double X_105589 = ((({ Value t249760 = add(add(px3_105566, Value((ax2_105576 * t2_105587))), Value((bx4_105578 * e_105588))); (num(t249760) / num(get(q2_105530, NM(4), SITE(159610)))); }) * 2.0) - 1.0); double Y_105590 = (1.0 - (({ Value t249761 = add(add(py2_105567, Value((ay2_105577 * t2_105587))), Value((by3_105579 * e_105588))); (num(t249761) / num(get(q2_105530, NM(140), SITE(159611)))); }) * 2.0));
(void)({ const double t249762 = (X_105589 * m3_105540); put(out10_105535, Value(e__105586), Value(t249762)); t249762; });
(void)({ const double t249763 = Y_105590; put(out10_105535, Value((e__105586 + 1.0)), Value(t249763)); t249763; });
(void)({ const double t249764 = t2_105587; put(out10_105535, Value((e__105586 + 2.0)), Value(t249764)); t249764; });
(void)({ const double t249765 = e_105588; put(out10_105535, Value((e__105586 + 3.0)), Value(t249765)); t249765; });
(void)({ const double t249766 = ((m3_105540 < 0.0) ? (1.0 - cu_105581) : cu_105581); put(out10_105535, Value((e__105586 + 4.0)), Value(t249766)); t249766; });
(void)({ const double t249767 = cv_105582; put(out10_105535, Value((e__105586 + 5.0)), Value(t249767)); t249767; });
(void)({ const double t249768 = big4_105580; put(out10_105535, Value((e__105586 + 6.0)), Value(t249768)); t249768; });
(void)({ const double t249769 = code_105583; put(out10_105535, Value((e__105586 + 7.0)), Value(t249769)); t249769; });
}
} }
}
} }
if (!truthy(n3_105547)) {
return undefined;
}
Value t_105552 = get(gl_105529, NM(2065), SITE(159612));
if ((((!truthy(t_105552) || ({ Value t249770 = get(t_105552, NM(4), SITE(159613)); !equal(t249770, get(get(gl_105529, NM(872), SITE(159614)), NM(29), SITE(159615))); })) || ({ Value t249771 = get(t_105552, NM(140), SITE(159616)); !equal(t249771, get(get(gl_105529, NM(872), SITE(159617)), NM(42), SITE(159618))); })) || (water5_105536 && (({ Value t249772 = get(q2_105530, NM(126), SITE(159619)); (num(t249772) - num(get(t_105552, NM(81), SITE(159620)))); }) > 3.0)))) {
(void)(t_105552 = ({ const Value t249773 = gl_105529; invoke(t249773, NM(3667), SITE(159621), nullptr, uint32_t(0)); }));
}
(void)({ const Value t249774 = g_105533; ({ const Value t249775[] = {get(g_105533, NM(3532), SITE(159622))}; invoke(t249774, NM(1983), SITE(159623), t249775, uint32_t(1)); }); });
(void)({ const Value t249776 = g_105533; ({ const Value t249777[] = {get(g_105533, NM(1825), SITE(159624))}; invoke(t249776, NM(1826), SITE(159625), t249777, uint32_t(1)); }); });
(void)({ const Value t249778 = gl_105529; ({ const Value t249779[] = {TX(14024), made(SHAPE(2443), {Value(5.0), get(get(gl_105529, NM(872), SITE(159626)), NM(29), SITE(159627))})}; invoke(t249778, NM(839), SITE(159628), t249779, uint32_t(2)); }); });
(void)({ const Value t249780 = gl_105529; ({ const Value t249781[] = {t_105552, Value(5.0)}; invoke(t249780, NM(1128), SITE(159629), t249781, uint32_t(2)); }); });
(void)({ const Value t249782 = gl_105529; ({ const Value t249783[] = {TX(14024), out10_105535, Value((num(get(self, NM(126), SITE(159630))) * 48.0))}; invoke(t249782, NM(1015), SITE(159631), t249783, uint32_t(3)); }); });
(void)({ const Value t249784 = g_105533; ({ const Value t249785[] = {get(g_105533, NM(3532), SITE(159632))}; invoke(t249784, NM(1826), SITE(159633), t249785, uint32_t(1)); }); });
return undefined;
}
// clamp17 150770
Value w17872(const Call& c) { (void)c;     Value x_105723 = c[0]; Value t250037 = c[1]; if (t250037.undef()) t250037 = Value(0.0); Value a2_105724 = t250037; Value t250038 = c[2]; if (t250038.undef()) t250038 = Value(1.0); Value b_105725 = t250038; 
return (less(x_105723, a2_105724, 0) ? a2_105724 : (less(x_105723, b_105725, 1) ? b_105725 : x_105723));
}
// Y 153299
double f18035(Value m3_106718, Value y_106710, Value k_106711) { 
return (num(y_106710) - (num(m3_106718) * num(k_106711)));
}
// stop 154152
Value w18091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107141 = get(self, NM(767), SITE(163349));
return Value((num(({ Value t254258 = get(f3_107141, NM(166), SITE(163350)); add(t254258, ({ const Value t254257 = ({ Value t254255; t254255 = ({ const Value t254256 = get(self, NM(196), SITE(163351)); if (t254256.none()) goto L254254; get(t254256, NM(127), SITE(163352)); }); L254254: t254255; }); truthy(t254257) ? t254257 : Value(0.0); })); })) - 0.1));
}
// X 154658
double f18136(double v_107436, Value box11_107429, Value m3_107432, Value k_107431) { 
return ({ double t254846 = (num(get(box11_107429, NM(4), SITE(163880))) / 2.0); (t254846 + ((v_107436 - num(m3_107432)) * num(k_107431))); });
}
// constructor 156682
Value w18339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257356 = c[0]; needObject(t257356); Value pipe6_108189 = get(t257356, NM(153), SITE(166408)); Value host5_108190 = get(t257356, NM(2415), SITE(166409)); Value id_108191 = get(t257356, NM(80), SITE(166410)); Value no_108192 = get(t257356, NM(1283), SITE(166411)); 
(void)({ const Value t257357 = pipe6_108189; set(self, NM(153), t257357, SITE(166412)); t257357; });
(void)({ const bool t257358 = !!truthy(host5_108190); set(self, NM(2415), Value(t257358), SITE(166413)); t257358; });
(void)({ const Value t257359 = id_108191; set(self, NM(80), t257359, SITE(166414)); t257359; });
(void)({ const Value t257360 = no_108192; set(self, NM(1283), t257360, SITE(166415)); t257360; });
(void)({ const bool t257361 = true; set(self, NM(450), Value(t257361), SITE(166416)); t257361; });
(void)({ const Value t257362 = null; set(self, NM(3897), t257362, SITE(166417)); t257362; });
(void)({ const double t257363 = 0.0; set(self, NM(123), Value(t257363), SITE(166418)); t257363; });
(void)({ const Value t257364 = listed({Value(false), Value(false)}); set(self, NM(1850), t257364, SITE(166419)); t257364; });
(void)({ const bool t257365 = false; set(self, NM(2236), Value(t257365), SITE(166420)); t257365; });
(void)({ const bool t257366 = false; set(self, NM(3898), Value(t257366), SITE(166421)); t257366; });
(void)({ const Value t257368 = ({ const Value t257367 = get(pipe6_108189, NM(2212), SITE(166422)); set(self, NM(481), t257367, SITE(166423)); t257367; }); set(self, NM(3056), t257368, SITE(166424)); t257368; });
(void)({ const double t257370 = ({ const double t257369 = 0.0; set(self, NM(3899), Value(t257369), SITE(166425)); t257369; }); set(self, NM(3900), Value(t257370), SITE(166426)); t257370; });
(void)({ const double t257371 = 0.0; set(self, NM(295), Value(t257371), SITE(166427)); t257371; });
(void)({ const Value t257372 = construct(global(NM(306), SITE(166428)), nullptr, uint32_t(0)); set(self, NM(3554), t257372, SITE(166429)); t257372; });
(void)({ const double t257373 = 0.0; set(self, NM(3132), Value(t257373), SITE(166430)); t257373; });
(void)({ const Value t257374 = Value(array()); set(self, NM(2486), t257374, SITE(166431)); t257374; });
(void)({ const Value t257375 = listed({null, null, null}); set(self, NM(1390), t257375, SITE(166432)); t257375; });
(void)({ const Value t257376 = Value(array()); set(self, NM(2), t257376, SITE(166433)); t257376; });
(void)({ const Value t257377 = null; set(self, NM(2254), t257377, SITE(166434)); t257377; });
(void)({ const double t257379 = ({ const double t257378 = 0.0; set(self, NM(3901), Value(t257378), SITE(166435)); t257378; }); set(self, NM(2995), Value(t257379), SITE(166436)); t257379; });
(void)({ const Value t257380 = TX(2); set(self, NM(2292), t257380, SITE(166437)); t257380; });
(void)({ const bool t257381 = false; set(self, NM(1751), Value(t257381), SITE(166438)); t257381; });
return self;
}
// ease30 159103
Value f18542(Value v_109053, double to2_109054, double s2_109055, Value dt_109050) { 
return add(v_109053, Value(({ double t260335 = (to2_109054 - num(v_109053)); (t260335 * Jmin(1.0, (num(dt_109050) / s2_109055))); })));
}
// function 159611
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value e_109335 = c[0]; 
return Value((({ Value t261562 = ({ const Value t261559[] = {e_109335, TX(12805), TX(14445), TX(2561), TX(14447), TX(1948)}; call(G.at16_5326, undefined, t261559, uint32_t(6)); }); (num(t261562) * num(({ Value t261561 = ({ Value t261560 = get(e_109335, NM(4064), SITE(170433)); add(t261560, Value((0.6 * num(get(e_109335, NM(576), SITE(170434)))))); }); add(t261561, Value((0.7 * num(get(e_109335, NM(426), SITE(170435)))))); }))); }) * 0.8));
}
// function 159653
Value w18706(const Call& c) { (void)c;     Value e_109374 = c[0]; 
return Value(({ Value t261799 = ({ Value t261795 = ({ const Value t261791 = e_109374; ({ const Value t261792[] = {TX(3653), TX(496)}; invoke(t261791, NM(81), SITE(170542), t261792, uint32_t(2)); }); }); add(t261795, Value((0.4 * num(({ const Value t261793 = e_109374; ({ const Value t261794[] = {TX(628)}; invoke(t261793, NM(81), SITE(170543), t261794, uint32_t(1)); }); }))))); }); (num(t261799) * num(({ Value t261798 = ({ Value t261797 = ({ Value t261796 = get(e_109374, NM(4064), SITE(170544)); add(t261796, get(e_109374, NM(426), SITE(170545))); }); add(t261797, Value((0.35 * num(get(e_109374, NM(607), SITE(170546)))))); }); add(t261798, Value((0.15 * num(get(e_109374, NM(576), SITE(170547)))))); }))); }));
}
// function 159693
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value e_109411 = c[0]; 
return Value((({ Value t262070 = ({ Value t262068 = ({ const Value t262056[] = {e_109411, TX(14459)}; call(G.at16_5326, undefined, t262056, uint32_t(2)); }); add(t262068, ({ const Value t262067 = ({ const Value t262064 = ({ const Value t262061 = ({ const Value t262057 = e_109411; ({ const Value t262058[] = {TX(14470), Value(600.0)}; invoke(t262057, NM(2416), SITE(170662), t262058, uint32_t(2)); }); }); truthy(t262061) ? t262061 : ({ const Value t262059 = e_109411; ({ const Value t262060[] = {TX(14471), Value(600.0)}; invoke(t262059, NM(2416), SITE(170663), t262060, uint32_t(2)); }); }); }); truthy(t262064) ? t262064 : ({ const Value t262062 = e_109411; ({ const Value t262063[] = {TX(13235), Value(600.0)}; invoke(t262062, NM(2416), SITE(170664), t262063, uint32_t(2)); }); }); }); truthy(t262067) ? t262067 : ({ const Value t262065 = e_109411; ({ const Value t262066[] = {TX(13231), Value(500.0)}; invoke(t262065, NM(2416), SITE(170665), t262066, uint32_t(2)); }); }); })); }); (num(t262070) * num(({ const Value t262069[] = {e_109411, Value(1.0), Value(2.6)}; call(G.airy_5331, undefined, t262069, uint32_t(3)); }))); }) * 0.9));
}
// function 159870
Value w18859(const Call& c) { (void)c;     Value e_109535 = c[0]; 
return Value((({ double t262753 = ({ double t262750 = ({ Value t262747 = ({ const Value t262745 = e_109535; ({ const Value t262746[] = {TX(2054)}; invoke(t262745, NM(81), SITE(170979), t262746, uint32_t(1)); }); }); (num(t262747) * double((less(get(e_109535, NM(140), SITE(170980)), Value(1000.0), 1) && less(get(e_109535, NM(140), SITE(170981)), Value(2100.0), 0)))); }); (t262750 * num(({ const Value t262748 = e_109535; ({ const Value t262749[] = {Value(0.0), Value(5.0)}; invoke(t262748, NM(651), SITE(170982), t262749, uint32_t(2)); }); }))); }); (t262753 * num(add(Value(0.4), ({ const Value t262751 = e_109535; ({ const Value t262752[] = {Value(210.0), Value(310.0)}; invoke(t262751, NM(678), SITE(170983), t262752, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160285
Value w19019(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_109782 = c.fn->held_()[0];  Value k2_109793 = c[0]; 
return listed({({ Value t264225 = ({ const Value t264223[] = {k2_109793}; call(old3_109782, undefined, t264223, uint32_t(1)); }); add(t264225, Value((20.0 * num(({ const Value t264224 = self; invoke(t264224, NM(1383), SITE(172046), nullptr, uint32_t(0)); }))))); }), k2_109793});
}
// function 160285
Value w19020(const Call& c) { (void)c;     Value p_109794 = c[0]; Value q2_109795 = c[1]; 
return Value(({ Value t264226 = element(q2_109795, 0.0); (num(t264226) - num(element(p_109794, 0.0))); }));
}
// clock 160374
Value w19033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109840 = c[0]; 
Value e_109841 = get(self, NM(549), SITE(172150)); Value h4_109842 = get(o_109840, NM(488), SITE(172151));
if ((looseEqual(h4_109842, null) || !(equal(get(e_109841, NM(104), SITE(172152)), TX(49)) || equal(get(e_109841, NM(104), SITE(172153)), TX(56))))) {
return undefined;
}
double q2_109843 = std::floor(((num(h4_109842) * 4.0) + 0.000001));
if ((equal(get(self, NM(1766), SITE(172154)), null) || (std::fabs((q2_109843 - num(get(self, NM(1766), SITE(172155))))) > 1.0))) {
{
(void)({ const double t264341 = q2_109843; set(self, NM(1766), Value(t264341), SITE(172156)); t264341; });
return undefined;
}
}
if (equal(Value(q2_109843), get(self, NM(1766), SITE(172157)))) {
return undefined;
}
(void)({ const double t264342 = q2_109843; set(self, NM(1766), Value(t264342), SITE(172158)); t264342; });
if (truthy(({ const Value t264347 = ({ const bool t264344 = ({ Value t264343 = get(self, NM(174), SITE(172159)); less(t264343, get(self, NM(1451), SITE(172160)), 0); }); t264344 ? Value(t264344) : get(e_109841, NM(720), SITE(172161)); }); truthy(t264347) ? t264347 : Value(!truthy(lengthOf(({ const Value t264345 = self; ({ const Value t264346[] = {TX(4933)}; invoke(t264345, NM(4089), SITE(172162), t264346, uint32_t(1)); }); }), SITE(172163)))); }))) {
return undefined;
}
Value C7_109844 = element(({ const Value t264350 = ({ const Value t264348 = get(self, NM(479), SITE(172164)); ({ const Value t264349[] = {Value(function(w19034, "", 1, {self}, 2))}; invoke(t264348, NM(70), SITE(172165), t264349, uint32_t(1)); }); }); ({ const Value t264351[] = {Value(function(w19035, "", 2, {self}, 2))}; invoke(t264350, NM(78), SITE(172166), t264351, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_109844)) {
return undefined;
}
double H7_109845 = Jmod((Jmod(std::floor((q2_109843 / 4.0)), 24.0) + 24.0), 24.0); double n3_109846 = Jmod((Jmod(q2_109843, 4.0) + 4.0), 4.0); bool sleep_109847 = (((H7_109845 >= 22.0) || (H7_109845 < 6.0)) && less(({ const Value t264352[] = {get(C7_109844, NM(492), SITE(172167)), Value(41.0)}; call(G.hash_268, undefined, t264352, uint32_t(2)); }), Value(0.55), 0));
if (sleep_109847) {
return undefined;
}
double pitch_109848 = (0.86 + (0.3 * num(({ const Value t264353[] = {get(C7_109844, NM(492), SITE(172168)), Value(40.0)}; call(G.hash_268, undefined, t264353, uint32_t(2)); })))); double hour_109849 = (truthy(n3_109846) ? 0.0 : ({ const double t264354 = Jmod(H7_109845, 12.0); truthy(t264354) ? t264354 : 12.0; })); double small11_109850 = ({ const double t264356 = n3_109846; truthy(t264356) ? t264356 : (less(({ const Value t264355[] = {get(C7_109844, NM(492), SITE(172169)), Value(42.0)}; call(G.hash_268, undefined, t264355, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_109851 = Value(function(w19036, "ring7", 4, {C7_109844, self}, 2)); Value own9_109852 = Value(function(w19038, "own9", 2, {C7_109844, self}, 2)); Value low9_109853 = ({ const Value t264357[] = {TX(4933), Value(46.0)}; call(own9_109852, undefined, t264357, uint32_t(2)); }); Value high4_109854 = ({ const Value t264359 = ({ const Value t264358[] = {TX(14491), Value(47.0)}; call(own9_109852, undefined, t264358, uint32_t(2)); }); truthy(t264359) ? t264359 : low9_109853; });
double w_109855 = 0.4;
{ double i_109869 = 0.0;
for (; (i_109869 < small11_109850); (i_109869 = (i_109869 + 1.0)), (void)(w_109855 = (w_109855 + 1.55))) {
(void)({ const Value t264361[] = {high4_109854, Value(w_109855), Value((pitch_109848 * 1.12)), Value(106.0)}; call(ring7_109851, undefined, t264361, uint32_t(4)); });
} }
if (truthy(small11_109850)) {
(void)(w_109855 = (w_109855 + 1.3));
}
double beat3_109856 = (2.1 + (0.7 * num(({ const Value t264362[] = {get(C7_109844, NM(492), SITE(172170)), Value(43.0)}; call(G.hash_268, undefined, t264362, uint32_t(2)); }))));
{ double i_109870 = 0.0;
for (; (i_109870 < hour_109849); (i_109870 = (i_109870 + 1.0)), (void)(w_109855 = ({ double t264364 = w_109855; (t264364 + (beat3_109856 + (0.02 * num(({ const Value t264363 = self; invoke(t264363, NM(1383), SITE(172171), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t264366[] = {low9_109853, Value(w_109855), Value(pitch_109848), Value(111.0)}; call(ring7_109851, undefined, t264366, uint32_t(4)); });
} }
(void)({ Value t264368; t264368 = ({ const Value t264369 = self; const Value t264370 = get(t264369, NM(2089), SITE(172172)); if (t264370.none()) goto L264367; ({ const Value t264371[] = {made(SHAPE(2592), {get(self, NM(174), SITE(172173)), Value(hour_109849), Value(small11_109850), h4_109842})}; call(t264370, t264369, t264371, uint32_t(1)); }); }); L264367: t264368; });
Value P15_109857 = ({ const Value t264372 = self; ({ const Value t264373[] = {TX(14492)}; invoke(t264372, NM(4089), SITE(172174), t264373, uint32_t(1)); }); }); Value feast_109858 = ({ const bool t264377 = !truthy(n3_109846); !t264377 ? Value(t264377) : ({ const bool t264376 = (((H7_109845 == 18.0) || (H7_109845 == 12.0)) && less(({ const Value t264374[] = {get(C7_109844, NM(492), SITE(172175)), Value(44.0)}; call(G.hash_268, undefined, t264374, uint32_t(2)); }), Value(0.75), 0)); t264376 ? Value(t264376) : ({ const Value t264375 = get(e_109841, NM(4066), SITE(172176)); !truthy(t264375) ? t264375 : Value((H7_109845 == 10.0)); }); }); });
if (truthy(({ const Value t264378 = lengthOf(P15_109857, SITE(172177)); !truthy(t264378) ? t264378 : feast_109858; }))) {
{
(void)(w_109855 = (w_109855 + 4.0));
{ double i_109871 = 0.0;
for (; (i_109871 < 3.0); (i_109871 = (i_109871 + 1.0))) {
{
Value k_109872 = element(P15_109857, ({ double t264382 = double(i32(({ Value t264381 = ({ const Value t264380[] = {get(C7_109844, NM(492), SITE(172178)), Value(45.0)}; call(G.hash_268, undefined, t264380, uint32_t(2)); }); (num(t264381) * num(lengthOf(P15_109857, SITE(172179)))); })) | i32(0.0)); Jmod(t264382, num(lengthOf(P15_109857, SITE(172180)))); }));
(void)({ const Value t264383[] = {k_109872, Value(w_109855), Value(pitch_109848), Value(108.0)}; call(ring7_109851, undefined, t264383, uint32_t(4)); });
(void)(w_109855 = ({ double t264386 = w_109855; (t264386 + ((num(({ const Value t264384 = get(self, NM(171), SITE(172181)); ({ const Value t264385[] = {k_109872}; invoke(t264384, NM(282), SITE(172182), t264385, uint32_t(1)); }); })) / pitch_109848) - 1.6)); }));
}
} }
}
}
(void)({ const Value t264388 = add(({ Value t264387 = get(self, NM(174), SITE(172183)); add(t264387, Value(w_109855)); }), Value(45.0)); set(self, NM(1451), t264388, SITE(172184)); t264388; });
return undefined;
}
// G22 161625
Value f19160(Value n4_110381, double v_110382, double s2_110383, Value a2_110368) { if (missing(s2_110383)) s2_110383 = 0.5; 
return ({ const Value t266331 = get(n4_110381, NM(870), SITE(174073)); ({ const Value t266332[] = {Value(v_110382), a2_110368, Value(s2_110383)}; invoke(t266331, NM(4028), SITE(174074), t266332, uint32_t(3)); }); });
}
// filter 161656
Value f19166(Value type_110423, double f3_110424, Value c2_110392) { 
Value q2_110425 = ({ const Value t266388 = c2_110392; invoke(t266388, NM(4045), SITE(174102), nullptr, uint32_t(0)); });
(void)({ const Value t266389 = type_110423; set(q2_110425, NM(199), t266389, SITE(174103)); t266389; });
(void)({ const double t266390 = f3_110424; set(get(q2_110425, NM(4046), SITE(174104)), NM(114), Value(t266390), SITE(174105)); t266390; });
(void)({ const double t266391 = (-6.0); set(get(q2_110425, NM(1253), SITE(174106)), NM(114), Value(t266391), SITE(174107)); t266391; });
return q2_110425;
}
// function 163890
Value w19427(const Call& c) { (void)c;   const double g_111474 = num(c.fn->held_()[0]); const Value L5_111472 = c.fn->held_()[1]; const Value q2_111471 = c.fn->held_()[2];  Value v_111477 = c[0]; Value i_111478 = c[1]; 
return Value((1.1 * ({ double t269682 = (num(v_111477) * (1.0 - (0.6 * g_111474))); (t269682 + (({ double t269681 = (g_111474 * num(element(get(L5_111472, NM(579), SITE(176922)), i_111478))); (t269681 * num(element(q2_111471, i_111478))); }) / 230.0)); })));
}
// tone3 163944
Value f19435(Value q2_111551, Value a2_111552, Value L5_111527, Value lit8_111531, double hazy2_111535) { Globals& G = *now_; if (missing(a2_111552)) a2_111552 = Value(0.0); 
return ({ const Value t269946[] = {({ const Value t269947[] = {({ const Value t269948[] = {({ const Value t269949 = L5_111527; ({ const Value t269950[] = {q2_111551}; invoke(t269949, NM(193), SITE(177136), t269950, uint32_t(1)); }); }), q2_111551, Value((0.42 * num(lit8_111531)))}; call(G.mixc3_2555, undefined, t269948, uint32_t(3)); }), get(L5_111527, NM(579), SITE(177137)), ({ const Value t269951[] = {add(Value(hazy2_111535), a2_111552)}; call(G.clamp4_264, undefined, t269951, uint32_t(1)); })}; call(G.mixc3_2555, undefined, t269947, uint32_t(3)); })}; call(G.css2_2554, undefined, t269946, uint32_t(1)); });
}
Value w19435(const Call& c) { (void)c; const Value L5_111527 = c.fn->held_()[0]; const Value lit8_111531 = c.fn->held_()[1]; const double hazy2_111535 = num(c.fn->held_()[2]); return Value(f19435(c[0], c[1], L5_111527, lit8_111531, hazy2_111535)); }
// fades 165285
Value w19574(const Call& c) { Globals& G = *now_; (void)c;     Value len3_112258 = c[0]; Value wide4_112259 = c[1]; Value high4_112260 = c[2]; Value t271297 = c[3]; if (t271297.undef()) t271297 = Value(G.WALL7_5468); Value wall6_112261 = t271297; 
return Value((13.8 / ({ double t271301 = ({ double t271300 = ((({ double t271298 = G.C6_5467; (t271298 * (-std::log((1.0 - num(wall6_112261))))); }) * 2.0) / M_PI); (t271300 * ({ double t271299 = (1.0 / num(wide4_112259)); (t271299 + (1.0 / num(high4_112260))); })); }); (t271301 + (G.SPREAD_5469 * Jpow((M_PI / Jmax(20.0, num(len3_112258))), 2.0))); })));
}
// note2 167337
Value w19739(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_112980 = c[0]; Value long4_112981 = c[1]; 
(void)({ const Value t274220 = made(SHAPE(2754), {k_112980, get(self, NM(502), SITE(181419)), long4_112981}); set(self, NM(473), t274220, SITE(181420)); t274220; });
return undefined;
}
// arrow 168448
Value w19852(const Call& c) { (void)c;     Value d_113578 = c[0]; 
return glue({TX(14782), (less(d_113578, Value(0.0), 0) ? TX(14783) : TX(14784)), TX(14785)});
}
// room 169596
Value w19969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114005 = c[0]; Value ahead3_114006 = c[1]; 
Value n3_114007 = Value(9.0);
{ Value k_114008 = ({ const Value t277265 = self; ({ const Value t277266[] = {x_114005}; invoke(t277265, NM(152), SITE(184532), t277266, uint32_t(1)); }); }); Value e_114009 = ({ const Value t277267 = self; ({ const Value t277268[] = {add(x_114005, ahead3_114006)}; invoke(t277267, NM(152), SITE(184533), t277268, uint32_t(1)); }); });
for (; less(k_114008, e_114009, 2); (k_114008 = Value((num(k_114008) + 1.0)))) {
if (({ Value t277270 = ({ Value t277269 = get(self, NM(685), SITE(184534)); element(t277269, k_114008); }); less(t277270, n3_114007, 0); })) {
(void)(n3_114007 = ({ Value t277271 = get(self, NM(685), SITE(184535)); element(t277271, k_114008); }));
}
} }
return n3_114007;
}
// cued 170194
Value w20014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114232 = c[0]; 
Value W9_114233 = get(self, NM(219), SITE(185408)); Value L5_114234 = get(self, NM(2597), SITE(185409)); Value m3_114235 = get(self, NM(1062), SITE(185410));
if (equal(get(L5_114234, NM(3897), SITE(185411)), null)) {
{
(void)({ const Value t278029 = TX(2396); set(W9_114233, NM(1912), t278029, SITE(185412)); t278029; });
(void)({ const double t278030 = 0.0; set(W9_114233, NM(197), Value(t278030), SITE(185413)); t278030; });
(void)({ const bool t278031 = false; set(W9_114233, NM(2253), Value(t278031), SITE(185414)); t278031; });
return undefined;
}
}
Value c2_114236 = ({ const Value t278032 = L5_114234; const Value t278034 = get(t278032, NM(518), SITE(185415)); const Value t278035 = add(t278034, Value((num(dt_114232) * 1000.0))); set(t278032, NM(518), t278035, SITE(185416)); t278035; });
if (less(c2_114236, get(L5_114234, NM(123), SITE(185417)), 0)) {
{
(void)({ const Value t278036 = TX(2396); set(W9_114233, NM(1912), t278036, SITE(185418)); t278036; });
(void)({ const double t278037 = 0.0; set(W9_114233, NM(197), Value(t278037), SITE(185419)); t278037; });
return undefined;
}
}
if (equal(get(W9_114233, NM(1912), SITE(185420)), TX(2396))) {
{
(void)({ const Value t278038 = TX(644); set(W9_114233, NM(1912), t278038, SITE(185421)); t278038; });
(void)({ const Value t278039 = get(m3_114235, NM(103), SITE(185422)); set(self, NM(123), t278039, SITE(185423)); t278039; });
(void)({ const bool t278040 = false; set(W9_114233, NM(2253), Value(t278040), SITE(185424)); t278040; });
}
}
(void)({ const double t278042 = ({ double t278041 = G.LAMPS8_5638; Jmin(t278041, double(i32(((num(c2_114236) - num(get(L5_114234, NM(123), SITE(185425)))) / 900.0)) | i32(0.0))); }); set(W9_114233, NM(197), Value(t278042), SITE(185426)); t278042; });
if ((!truthy(get(W9_114233, NM(2253), SITE(185427))) && (({ Value t278043 = get(m3_114235, NM(103), SITE(185428)); (num(t278043) - num(get(self, NM(123), SITE(185429)))); }) > 0.4))) {
(void)({ const bool t278044 = true; set(W9_114233, NM(2253), Value(t278044), SITE(185430)); t278044; });
}
if (less(c2_114236, get(L5_114234, NM(3897), SITE(185431)), 3)) {
{
(void)({ const Value t278045 = TX(2896); set(W9_114233, NM(1912), t278045, SITE(185432)); t278045; });
(void)({ const double t278046 = 0.0; set(W9_114233, NM(197), Value(t278046), SITE(185433)); t278046; });
(void)({ const double t278047 = ((num(c2_114236) - num(get(L5_114234, NM(3897), SITE(185434)))) / 1000.0); set(W9_114233, NM(174), Value(t278047), SITE(185435)); t278047; });
(void)({ const bool t278048 = true; set(self, NM(1127), Value(t278048), SITE(185436)); t278048; });
}
}
return undefined;
}
// eveningsOf 170635
Value w20043(const Call& c) { Globals& G = *now_; (void)c;     Value k_114371 = c[0]; 
return ({ const Value t278502 = get(element(G.KITS_130, k_114371), NM(869), SITE(185999)); ({ const Value t278503[] = {Value(function(w20044, "", 2, {}, 2)), Value(0.0)}; invoke(t278502, NM(132), SITE(186000), t278503, uint32_t(2)); }); });
}
// act 171291
Value w20099(const Call& c) { (void)c;     Value x_114422 = c[0]; Value k_114423 = c[1]; 
(void)({ const double t278525 = 1.0; set(get(x_114422, NM(116), SITE(186041)), NM(1709), Value(t278525), SITE(186042)); t278525; });
if (equal(k_114423, TX(566))) {
(void)({ const double t278526 = 1.0; set(get(x_114422, NM(116), SITE(186043)), NM(2213), Value(t278526), SITE(186044)); t278526; });
}
return undefined;
}
// then 171484
Value w20156(const Call& c) { (void)c;     Value x_114475 = c[0]; Value k_114476 = c[1]; 
return (equal(k_114476, TX(2650)) ? listed({listed({TX(248), TX(15316)}), listed({TX(2651), TX(15373), TX(15138)}), listed({TX(248), TX(15374)}), listed({TX(2651), TX(15375), TX(14045)})}) : listed({listed({TX(2651), TX(15376), TX(14045)}), listed({TX(2), TX(15377)})}));
}
// ask 171565
Value w20187(const Call& c) { (void)c;      
return listed({TX(15434), listed({listed({TX(15435), TX(15436), TX(15437)}), listed({TX(3556), TX(15438), TX(15168)})})});
}
// tease 171844
Value w20257(const Call& c) { (void)c;      
return TX(15743);
}
// none 171866
Value w20263(const Call& c) { (void)c;      
return TX(15788);
}
// function 172014
Value w20319(const Call& c) { Globals& G = *now_; (void)c;     Value x_114633 = c[0]; 
return ({ const Value t278692 = ({ const Value t278690[] = {x_114633}; call(G.told2_5666, undefined, t278690, uint32_t(1)); }); truthy(t278692) ? t278692 : ({ const Value t278691[] = {x_114633}; call(G.open8_5680, undefined, t278691, uint32_t(1)); }); });
}
// ok 172264
Value w20333(const Call& c) { (void)c;     Value q2_114650 = c[0]; 
return get(q2_114650, NM(2256), SITE(186392));
}
// sec5 172504
Value w20349(const Call& c) { (void)c;     Value v_114670 = c[0]; Value t278724 = c[1]; if (t278724.undef()) t278724 = Value(2.0); Value d_114671 = t278724; 
return ({ const Value t278725 = v_114670; ({ const Value t278726[] = {d_114671}; invoke(t278725, NM(437), SITE(186408), t278726, uint32_t(1)); }); });
}
// faultCost 172664
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value x_114728 = c[0]; Value b_114729 = c[1]; 
return Value(({ double t278799 = ({ Value t278795 = get(({ Value t278792 = G.FAULTS_5742; element(t278792, get(x_114728, NM(116), SITE(186428))); }), NM(781), SITE(186429)); (num(t278795) * num(({ const Value t278794 = element(b_114729, get(({ Value t278793 = G.FAULTS_5742; element(t278793, get(x_114728, NM(116), SITE(186430))); }), NM(1945), SITE(186431))); truthy(t278794) ? t278794 : Value(0.0); }))); }); (t278799 * num((truthy(({ const Value t278797 = G.ONCE4_5745; ({ const Value t278798[] = {get(x_114728, NM(116), SITE(186432))}; invoke(t278797, NM(443), SITE(186433), t278798, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t278796[] = {x_114728}; call(G.grown5_5744, undefined, t278796, uint32_t(1)); })))); }));
}
// added 172768
Value w20390(const Call& c) { (void)c;     Value l_114752 = c[0]; 
return ({ const Value t278846 = ({ const Value t278841 = global(NM(50), SITE(186466)); ({ const Value t278842[] = {({ const Value t278844 = ({ const Value t278843 = l_114752; truthy(t278843) ? t278843 : Value(array()); }); ({ const Value t278845[] = {Value(function(w20391, "", 2, {}, 2)), Value(object())}; invoke(t278844, NM(132), SITE(186467), t278845, uint32_t(2)); }); })}; invoke(t278841, NM(71), SITE(186468), t278842, uint32_t(1)); }); }); ({ const Value t278847[] = {Value(function(w20392, "", 1, {}, 2))}; invoke(t278846, NM(70), SITE(186469), t278847, uint32_t(1)); }); });
}
// function 172873
Value w20423(const Call& c) { (void)c;     Value l_114820 = c[0]; 
return get(l_114820, NM(2090), SITE(186552));
}
// function 172892
Value w20432(const Call& c) { (void)c;   const Value ground8_114840 = c.fn->held_()[0];  Value q2_114846 = c[0]; 
return Value(equal(({ const Value t279013 = get(q2_114846, NM(127), SITE(186585)); truthy(t279013) ? t279013 : TX(2); }), ground8_114840));
}
// work 173733
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115129 = c[0]; Value id_115130 = c[1]; Value what_115131 = c[2]; Value who3_115132 = c[3]; 
(void)({ const Value t279670[] = {s2_115129}; call(G.free2_5897, undefined, t279670, uint32_t(1)); });
Value c2_115133 = ({ const Value t279671[] = {s2_115129, id_115130}; call(G.own8_5824, undefined, t279671, uint32_t(2)); });
(void)({ const Value t279672[] = {c2_115133, TX(16048)}; call(G.need2_5896, undefined, t279672, uint32_t(2)); });
Value q2_115134 = f5852(s2_115129, c2_115133, what_115131, who3_115132);
(void)({ const Value t279673[] = {Value(!truthy(get(q2_115134, NM(442), SITE(187080)))), get(q2_115134, NM(442), SITE(187081))}; call(G.need2_5896, undefined, t279673, uint32_t(2)); });
(void)({ double t279674 = (-num(get(q2_115134, NM(781), SITE(187082)))); f5767(s2_115129, Value(t279674), (equal(who3_115132, TX(3154)) ? TX(3193) : TX(3205))); });
if (equal(who3_115132, TX(3154))) {
{
(void)({ const Value t279675 = made(SHAPE(834), {what_115131, get(q2_115134, NM(2173), SITE(187083)), get(q2_115134, NM(1125), SITE(187084))}); set(c2_115133, NM(2133), t279675, SITE(187085)); t279675; });
(void)({ const Value t279676 = G.A2_5900; ({ const Value t279677[] = {s2_115129, id_115130}; invoke(t279676, NM(2191), SITE(187086), t279677, uint32_t(2)); }); });
return undefined;
}
}
Value was_115135 = made(SHAPE(2828), {get(c2_115133, NM(2000), SITE(187087)), get(c2_115133, NM(2007), SITE(187088)), get(c2_115133, NM(2137), SITE(187089)), get(c2_115133, NM(2139), SITE(187090))}); Value t_115136 = f5854(s2_115129, c2_115133, what_115131, get(q2_115134, NM(1125), SITE(187091)), who3_115132);
if (truthy(get(q2_115134, NM(2177), SITE(187092)))) {
{
(void)({ const Value t279678 = was_115135; set(c2_115133, NM(2319), t279678, SITE(187093)); t279678; });
(void)({ const Value t279681 = ({ Value t279680 = ({ const Value t279679[] = {s2_115129}; call(G.stamp2_5823, undefined, t279679, uint32_t(1)); }); add(t279680, get(q2_115134, NM(2177), SITE(187094))); }); set(c2_115133, NM(143), t279681, SITE(187095)); t279681; });
(void)({ const Value t279682 = listed({who3_115132, get(c2_115133, NM(143), SITE(187096))}); set(c2_115133, NM(81), t279682, SITE(187097)); t279682; });
(void)({ const Value t279684 = glue({get(element(G.HANDS_5754, who3_115132), NM(91), SITE(187098)), TX(16049), ({ const Value t279683[] = {get(c2_115133, NM(495), SITE(187099))}; call(G.the_5730, undefined, t279683, uint32_t(1)); }), TX(16050), t_115136}); set(c2_115133, NM(2098), t279684, SITE(187100)); t279684; });
(void)({ const Value t279685[] = {s2_115129, glue({({ const Value t279686[] = {get(c2_115133, NM(495), SITE(187101))}; call(G.The_5731, undefined, t279686, uint32_t(1)); }), TX(16051), get(element(G.HANDS_5754, who3_115132), NM(91), SITE(187102)), TX(3038), get(({ const Value t279687[] = {what_115131, get(c2_115133, NM(495), SITE(187103))}; call(G.jobOf_5753, undefined, t279687, uint32_t(2)); }), NM(91), SITE(187104)), TX(2834), ({ const Value t279688[] = {get(q2_115134, NM(781), SITE(187105))}; call(G.money_5709, undefined, t279688, uint32_t(1)); }), TX(2883)})}; call(G.note_5786, undefined, t279685, uint32_t(2)); });
}
} else {
(void)({ const Value t279689[] = {s2_115129, glue({get(element(G.HANDS_5754, who3_115132), NM(91), SITE(187106)), TX(16052), ({ const Value t279690[] = {get(q2_115134, NM(781), SITE(187107))}; call(G.money_5709, undefined, t279690, uint32_t(1)); }), TX(3038), t_115136})}; call(G.note_5786, undefined, t279689, uint32_t(2)); });
}
return undefined;
}
// function 174230
Value w20683(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115246 = c.fn->held_()[0];  Value c3_115280 = c[0]; 
return Value((!truthy(get(c3_115280, NM(2133), SITE(187618))) && ({ Value t280413 = get(c3_115280, NM(143), SITE(187619)); less(t280413, ({ const Value t280412[] = {s2_115246}; call(G.stamp2_5823, undefined, t280412, uint32_t(1)); }), 2); })));
}
// hopeless 174395
Value w20712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115353 = c[0]; 
return Value((((!!truthy(get(s2_115353, NM(2175), SITE(187797))) && less(get(get(s2_115353, NM(2175), SITE(187798)), NM(12), SITE(187799)), Value(4000.0), 1)) && ({ Value t280612 = get(get(s2_115353, NM(2175), SITE(187800)), NM(12), SITE(187801)); less(t280612, Value((num(({ const Value t280609[] = {({ const Value t280610 = get(s2_115353, NM(1508), SITE(187802)); ({ const Value t280611[] = {G.worth_8250}; invoke(t280610, NM(16), SITE(187803), t280611, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t280609, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_115353, NM(2106), SITE(187804)), Value(300.0), 0)));
}
// u 174439
Value f20724(double k_115372, Value s2_115367, Value day17_115370, Value id_115368) { Globals& G = *now_; 
return ({ const Value t280641[] = {({ const Value t280642 = get(s2_115367, NM(492), SITE(187834)); truthy(t280642) ? t280642 : Value(1.0); }), add(day17_115370, Value((400.0 * num(get(s2_115367, NM(678), SITE(187835)))))), Value(double(i32(num(id_115368)) | i32(0.0))), Value(k_115372)}; call(G.hash_268, undefined, t280641, uint32_t(4)); });
}
// function 175626
Value w20819(const Call& c) { (void)c;   const Value id_115583 = c.fn->held_()[0];  Value c3_115593 = c[0]; 
return Value(({ Value t281483 = get(c3_115593, NM(80), SITE(188700)); equal(t281483, Value(num(id_115583))); }));
}
// function 175716
Value w20895(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115718 = c.fn->held_()[0];  Value k_115721 = c[0]; 
return ({ const Value t282048 = ({ const Value t282045[] = {k_115721}; call(G.forNew_5802, undefined, t282045, uint32_t(1)); }); !truthy(t282048) ? t282048 : Value(({ Value t282047 = get(element(G.CARS6_5720, k_115721), NM(2163), SITE(189240)); less(t282047, ({ const Value t282046[] = {s2_115718}; call(G.tier_5879, undefined, t282046, uint32_t(1)); }), 2); })); });
}
// open 175819
Value w20957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_115819 = c[0]; 
const Value t282328 = get(self, NM(3851), SITE(189545)); needObject(t282328); Value S44_115820 = get(t282328, NM(846), SITE(189546)); Value keepWear2_115821 = get(t282328, NM(4338), SITE(189547)); Value host5_115822 = get(t282328, NM(2415), SITE(189548));
(void)call(keepWear2_115821, undefined, nullptr, uint32_t(0));
(void)({ const Value t282329 = self; invoke(t282329, NM(2335), SITE(189549), nullptr, uint32_t(0)); });
(void)({ const Value t282330 = made(SHAPE(2904), {get(S44_115820, NM(495), SITE(189550)), get(S44_115820, NM(1221), SITE(189551)), get(S44_115820, NM(1450), SITE(189552)), get(S44_115820, NM(2537), SITE(189553)), get(S44_115820, NM(702), SITE(189554)), get(S44_115820, NM(1894), SITE(189555))}); set(self, NM(1308), t282330, SITE(189556)); t282330; });
(void)({ const Value t282332 = ({ Obj* t282331 = object(6); t282331->put(NM(3918), Value(0.0)); t282331->put(NM(2248), Value(0.0)); t282331->put(NM(2306), Value(0.0)); t282331->put(NM(203), Value(0.0)); t282331->put(NM(126), Value(0.0)); copyInto(t282331, o_115819); Value{t282331}; }); set(S44_115820, NM(680), t282332, SITE(189557)); t282332; });
(void)({ const Value t282333 = get(get(o_115819, NM(1137), SITE(189558)), NM(495), SITE(189559)); set(S44_115820, NM(495), t282333, SITE(189560)); t282333; });
(void)({ const Value t282334 = ({ 0.0; undefined; }); set(S44_115820, NM(2531), t282334, SITE(189561)); t282334; });
(void)({ const Value t282335 = host5_115822; ({ const Value t282336[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t282335, NM(2528), SITE(189562), t282336, uint32_t(2)); }); });
return undefined;
}
// over 176005
Value w20981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115900 = c[0]; Value t_115901 = c[1]; 
return ({ const Value t282640 = ({ const bool t282639 = (!truthy(get(r4_115900, NM(695), SITE(189946))) && !!truthy(({ const Value t282637[] = {get(get(r4_115900, NM(1137), SITE(189947)), NM(495), SITE(189948))}; call(G.doomOf_133, undefined, t282637, uint32_t(1)); }))); !t282639 ? Value(t282639) : ({ const Value t282638[] = {get(get(self, NM(3851), SITE(189949)), NM(846), SITE(189950)), r4_115900}; call(G.settled_5987, undefined, t282638, uint32_t(2)); }); }); !truthy(t282640) ? t282640 : Value((less(get(t_115901, NM(2000), SITE(189951)), Value(0.0), 2) || less(get(t_115901, NM(2007), SITE(189952)), Value(0.0), 2))); });
}
// plan 176215
Value w21020(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_8318;
}
// css9 176388
Value w21026(const Call& c) { (void)c;     Value c2_116010 = c[0]; Value t282958 = c[1]; if (t282958.undef()) t282958 = Value(1.0); Value a2_116011 = t282958; 
return glue({TX(218), element(c2_116010, 0.0), TX(1), element(c2_116010, 1.0), TX(1), element(c2_116010, 2.0), TX(1), a2_116011, TX(22)});
}
// function 176901
Value w21080(const Call& c) { (void)c;   const Value q2_116109 = c.fn->held_()[0]; const Value x_116101 = c.fn->held_()[1]; const Value v_116105 = c.fn->held_()[2]; const Value sc_116104 = c.fn->held_()[3]; const Value k_116106 = c.fn->held_()[4];  Value p_116110 = c[0]; Value n3_116111 = c[1]; 
return ({ const Value t283230 = ({ const Value t283223 = n3_116111; !truthy(t283223) ? t283223 : Value(less(n3_116111, Value((num(lengthOf(q2_116109, SITE(190710))) - 1.0)), 0)); }); !truthy(t283230) ? t283230 : ({ const Value t283224 = x_116101; ({ const Value t283225[] = {({ const Value t283226 = v_116105; ({ const Value t283227[] = {({ Value t283228 = element(p_116110, 0.0); add(t283228, get(sc_116104, NM(321), SITE(190711))); })}; invoke(t283226, NM(477), SITE(190712), t283227, uint32_t(1)); }); }), Value(({ Value t283229 = get(v_116105, NM(8), SITE(190713)); (num(t283229) - ((num(element(p_116110, 1.0)) - 0.035) * num(k_116106))); }))}; invoke(t283224, NM(276), SITE(190714), t283225, uint32_t(2)); }); }); });
}
// lifting 177322
Value w21125(const Call& c) { (void)c;     Value p_116276 = c[0]; Value G22_116277 = c[1]; Value up6_116278 = c[2]; Value near15_116279 = c[3]; 
return f6087(p_116276, G22_116277, up6_116278, near15_116279);
}
// function 177323
Value w21127(const Call& c) { (void)c;     Value p2_116282 = c[0]; 
return ({ const Value t283644 = p2_116282; ({ const Value t283645[] = {Value((-0.21)), Value((-0.3)), Value(function(w21128, "", 1, {}, 2))}; invoke(t283644, NM(664), SITE(191106), t283645, uint32_t(3)); }); });
}
// function 178249
Value w21259(const Call& c) { (void)c;   const double a2_116545 = num(c.fn->held_()[0]);  Value q2_116557 = c[0]; Value r4_116558 = c[1]; 
return Value(({ double t284331 = std::sin(num(add(Value(a2_116545), r4_116558))); (t284331 - std::sin(num(add(Value(a2_116545), q2_116557)))); }));
}
// at 178518
Value w21301(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116687 = c.fn->held_()[0]; const Value t0_116688 = c.fn->held_()[1]; const double x_116686 = num(c.fn->held_()[2]);  Value t_116689 = c[0]; 
return made(SHAPE(2936), {({ const Value t284586 = w_116687; ({ const Value t284587[] = {t_116689}; invoke(t284586, NM(81), SITE(191763), t284587, uint32_t(1)); }); }), (truthy(({ const Value t284588[] = {t_116689, add(t0_116688, Value(1.4)), add(t0_116688, Value(4.0))}; call(G.on5_6059, undefined, t284588, uint32_t(3)); })) ? listed({Value(function(w21302, "", 1, {Value(x_116686)}, 2))}) : Value(array()))});
}
// function 178548
Value w21313(const Call& c) { Globals& G = *now_; (void)c;   const double u_116709 = num(c.fn->held_()[0]);  Value p2_116711 = c[0]; 
(void)({ const Value t284671 = p2_116711; ({ const Value t284672[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_116709))}), listed({Value(0.02), Value((0.42 * u_116709))})}), TX(16917), Value(0.0)}; invoke(t284671, NM(124), SITE(191822), t284672, uint32_t(3)); }); });
(void)({ const Value t284673 = p2_116711; ({ const Value t284674[] = {Value(0.1), Value((0.12 * u_116709)), Value(function(w21314, "", 1, {Value(u_116709)}, 2))}; invoke(t284673, NM(664), SITE(191823), t284674, uint32_t(3)); }); });
(void)({ const Value t284675 = p2_116711; ({ const Value t284676[] = {glue({TX(16935), Value((0.3 * u_116709)), TX(16936), Value((0.44 * u_116709)), TX(4002), Value((0.42 * u_116709)), TX(16937), Value((0.2 * u_116709)), TX(16938)}), G.SHEET3_6071}; invoke(t284675, NM(550), SITE(191824), t284676, uint32_t(2)); }); });
return undefined;
}
// function 178627
Value w21338(const Call& c) { (void)c;     Value c2_116770 = c[0]; 
return ({ const Value t284881 = get(c2_116770, NM(1184), SITE(191963)); truthy(t284881) ? t284881 : get(get(c2_116770, NM(703), SITE(191964)), NM(461), SITE(191965)); });
}
// function 178635
Value w21343(const Call& c) { (void)c;      
return Value(1.0);
}
// key 178663
Value w21365(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_6174;
}
// function 179054
Value w21400(const Call& c) { (void)c;     Value c2_116796 = c[0]; 
double u_116797 = (Jmod(num(get(c2_116796, NM(174), SITE(191985))), 27.0) / 5.0); const Value t284913 = c2_116796; needObject(t284913); Value P15_116798 = get(t284913, NM(876), SITE(191986)); Value V5_116799 = get(t284913, NM(789), SITE(191987)); Value X_116800 = get(t284913, NM(477), SITE(191988));
if (((u_116797 < 1.0) && !truthy(({ const Value t284914 = listed({TX(2161), TX(3637)}); ({ const Value t284915[] = {get(P15_116798, NM(1136), SITE(191989))}; invoke(t284914, NM(443), SITE(191990), t284915, uint32_t(1)); }); })))) {
{
double L5_116801 = ({ Value t284916 = get(P15_116798, NM(595), SITE(191991)); (num(t284916) - num(get(P15_116798, NM(12), SITE(191992)))); });
(void)({ const Value t284917 = get(c2_116796, NM(7), SITE(191993)); invoke(t284917, NM(35), SITE(191994), nullptr, uint32_t(0)); });
(void)({ const Value t284918 = get(c2_116796, NM(7), SITE(191995)); invoke(t284918, NM(119), SITE(191996), nullptr, uint32_t(0)); });
Value z0_116802 = ({ const Value t284919[] = {Value(({ Value t284920 = element(get(P15_116798, NM(713), SITE(191997)), 0.0); (num(t284920) - (equal(get(P15_116798, NM(1136), SITE(191998)), TX(179)) ? 0.6 : 0.4)); }))}; call(X_116800, undefined, t284919, uint32_t(1)); }); Value bin_116803 = ({ const Value t284922 = get(get(P15_116798, NM(81), SITE(191999)), NM(3555), SITE(192000)); !truthy(t284922) ? t284922 : Value(Jmin(num(z0_116802), num(({ const Value t284921[] = {Value((num(get(get(get(P15_116798, NM(81), SITE(192001)), NM(3555), SITE(192002)), NM(7), SITE(192003))) - 0.04))}; call(X_116800, undefined, t284921, uint32_t(1)); })))); });
(void)({ const Value t284923 = get(c2_116796, NM(7), SITE(192004)); ({ const Value t284924[] = {Value(0.0), Value(0.0), ({ const Value t284925 = bin_116803; !t284925.none() ? t284925 : z0_116802; }), get(V5_116799, NM(481), SITE(192005))}; invoke(t284923, NM(120), SITE(192006), t284924, uint32_t(4)); }); });
if (truthy(({ const Value t284926 = bin_116803; !truthy(t284926) ? t284926 : Value(less(z0_116802, bin_116803, 1)); }))) {
(void)({ const Value t284927 = get(c2_116796, NM(7), SITE(192007)); ({ const Value t284928[] = {bin_116803, Value(0.0), Value((num(z0_116802) - num(bin_116803))), Value(({ Value t284929 = get(V5_116799, NM(481), SITE(192008)); (num(t284929) - (1.1 * num(get(V5_116799, NM(152), SITE(192009))))); }))}; invoke(t284927, NM(120), SITE(192010), t284928, uint32_t(4)); }); });
}
if (truthy(({ const Value t284930 = get(P15_116798, NM(2329), SITE(192011)); !truthy(t284930) ? t284930 : Value(!equal(get(P15_116798, NM(1136), SITE(192012)), TX(179))); }))) {
(void)({ const Value t284931 = get(c2_116796, NM(7), SITE(192013)); ({ const Value t284932[] = {({ const Value t284933[] = {add(element(get(P15_116798, NM(713), SITE(192014)), 1.0), Value(0.4))}; call(X_116800, undefined, t284933, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t284936 = ({ const Value t284934[] = {Value((num(get(P15_116798, NM(2329), SITE(192015))) - 0.12))}; call(X_116800, undefined, t284934, uint32_t(1)); }); (num(t284936) - num(({ const Value t284935[] = {add(element(get(P15_116798, NM(713), SITE(192016)), 1.0), Value(0.4))}; call(X_116800, undefined, t284935, uint32_t(1)); }))); }))), get(V5_116799, NM(481), SITE(192017))}; invoke(t284931, NM(120), SITE(192018), t284932, uint32_t(4)); }); });
}
(void)({ const Value t284937 = get(c2_116796, NM(7), SITE(192019)); invoke(t284937, NM(121), SITE(192020), nullptr, uint32_t(0)); });
(void)({ const Value t284938 = get(c2_116796, NM(124), SITE(192021)); ({ const Value t284939[] = {({ const Value t284940[] = {Value(0.0)}; call(X_116800, undefined, t284940, uint32_t(1)); }), Value(({ Value t284941 = get(V5_116799, NM(481), SITE(192022)); (num(t284941) - (0.55 * num(get(V5_116799, NM(152), SITE(192023))))); })), Value(function(w21401, "", 1, {c2_116796, P15_116798, Value(L5_116801), Value(u_116797)}, 2))}; invoke(t284938, NM(81), SITE(192024), t284939, uint32_t(3)); }); });
(void)({ const Value t284942 = TX(308); set(get(c2_116796, NM(7), SITE(192025)), NM(27), t284942, SITE(192026)); t284942; });
(void)({ const Value t284943 = get(c2_116796, NM(7), SITE(192027)); invoke(t284943, NM(40), SITE(192028), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// things 180187
Value w21575(const Call& c) { (void)c;      
return Value(array());
}
// function 180391
Value w21588(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_117253 = truthy(c.fn->held_()[0]); const Value shop2_117241 = c.fn->held_()[1];  Value p3_117281 = c[0]; 
(void)({ const Value t286400 = p3_117281; ({ const Value t286401[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t286400, NM(239), SITE(193047), t286401, uint32_t(3)); }); });
(void)({ const Value t286402 = p3_117281; ({ const Value t286403[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(17140), G.INK14_6194, Value(0.03)}; invoke(t286402, NM(61), SITE(193048), t286403, uint32_t(7)); }); });
(void)({ const Value t286404 = p3_117281; ({ const Value t286405[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4411), Value(0.0)}; invoke(t286404, NM(61), SITE(193049), t286405, uint32_t(6)); }); });
(void)({ const Value t286406 = p3_117281; ({ const Value t286407[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1840), Value(0.0)}; invoke(t286406, NM(61), SITE(193050), t286407, uint32_t(6)); }); });
(void)({ const Value t286408 = p3_117281; ({ const Value t286409[] = {TX(13569), Value(0.5), Value(0.4), Value(0.13), TX(1834), TX(11), Value(600.0)}; invoke(t286408, NM(174), SITE(193051), t286409, uint32_t(7)); }); });
(void)({ const Value t286410 = p3_117281; ({ const Value t286411[] = {TX(17141), Value(0.5), Value(0.3), Value(0.055), TX(4132)}; invoke(t286410, NM(174), SITE(193052), t286411, uint32_t(5)); }); });
(void)({ const Value t286412 = p3_117281; ({ const Value t286413[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(17142), G.INK14_6194, Value(0.004)}; invoke(t286412, NM(61), SITE(193053), t286413, uint32_t(7)); }); });
(void)({ const Value t286414 = p3_117281; ({ const Value t286415[] = {Value(0.3), Value(0.855), Value(function(w21589, "", 1, {}, 2))}; invoke(t286414, NM(664), SITE(193054), t286415, uint32_t(3)); }); });
if (truck3_117253) {
{
(void)({ const Value t286416 = p3_117281; ({ const Value t286417[] = {TX(17143), TX(17144)}; invoke(t286416, NM(550), SITE(193055), t286417, uint32_t(2)); }); });
(void)({ const Value t286418 = p3_117281; ({ const Value t286419[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4377), Value(0.02)}; invoke(t286418, NM(117), SITE(193056), t286419, uint32_t(3)); }); });
(void)({ const Value t286420 = p3_117281; ({ const Value t286421[] = {TX(17145), TX(4760), Value(0.0)}; invoke(t286420, NM(550), SITE(193057), t286421, uint32_t(3)); }); });
}
} else {
(void)({ const Value t286422 = p3_117281; ({ const Value t286423[] = {Value(0.82), Value(0.82), Value(function(w21590, "", 1, {}, 2))}; invoke(t286422, NM(664), SITE(193058), t286423, uint32_t(3)); }); });
}
(void)({ const Value t286424 = p3_117281; ({ const Value t286425[] = {({ const Value t286427 = ({ Value t286426 = made(SHAPE(2961), {TX(17146), TX(17147), TX(17148)}); element(t286426, get(get(shop2_117241, NM(806), SITE(193059)), NM(2146), SITE(193060))); }); truthy(t286427) ? t286427 : TX(17149); }), Value(0.27), Value(0.828), Value(0.026), TX(17150)}; invoke(t286424, NM(174), SITE(193061), t286425, uint32_t(5)); }); });
return undefined;
}
// function 180412
Value w21591(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117286 = c[0]; 
return ({ const Value t286438[] = {p3_117286, Value(0.7)}; call(G.sack_2488, undefined, t286438, uint32_t(2)); });
}
// function 180695
Value w21637(const Call& c) { (void)c;     Value m3_117449 = c[0]; 
return listed({Value((num(element(m3_117449, 1.0)) / 100.0)), Value((num(element(m3_117449, 2.0)) / 100.0))});
}
// standBack 181870
Value w21713(const Call& c) { (void)c;     Value t_117649 = c[0]; Value c2_117650 = c[1]; Value far8_117651 = c[2]; Value d_117652 = c[3]; 
Value from4_117653 = add(far8_117651, Value((num(d_117652) * 0.55))); Value to2_117654 = add(far8_117651, Value((num(d_117652) * 1.35)));
return ({ Value t287187 = get(c2_117650, NM(425), SITE(193527)); Value t287188 = listed({listed({Value(8.7), from4_117653, TX(4391)}), listed({Value(9.0), from4_117653, TX(272), made(SHAPE(1026), {Value(1.0)})}), listed({Value(9.7), to2_117654, TX(272)}), listed({Value(10.7), to2_117654, TX(272)}), listed({Value(11.4), to2_117654, (equal(get(c2_117650, NM(425), SITE(193528)), TX(3158)) ? TX(1236) : TX(1396))})}); f6108(t_117649, t287187, t287188, made(SHAPE(272), {Value((-num(d_117652)))})); });
}
// about 182178
Value w21731(const Call& c) { Globals& G = *now_; (void)c;     Value who3_117681 = c[0]; Value when2_117682 = c[1]; 
return ({ const Value t287224 = ({ const Value t287222 = G.LINES8_6273; ({ const Value t287223[] = {Value(function(w21732, "", 1, {who3_117681, when2_117682}, 2))}; invoke(t287222, NM(70), SITE(193549), t287223, uint32_t(1)); }); }); ({ const Value t287225[] = {Value(function(w21733, "", 1, {}, 2))}; invoke(t287224, NM(16), SITE(193550), t287225, uint32_t(1)); }); });
}
// function 182428
Value w21803(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117875 = c[0]; 
const Value t287679 = c2_117875; needObject(t287679); Value P15_117876 = get(t287679, NM(876), SITE(193922)); Value w_117877 = ({ const Value t287680[] = {TX(3160), get(P15_117876, NM(715), SITE(193923))}; construct(G.Way2_6036, t287680, uint32_t(2)); });
(void)({ const Value t287689 = ({ const Value t287687 = ({ const Value t287685 = ({ const Value t287683 = ({ const Value t287681 = w_117877; ({ const Value t287682[] = {Value((-1.0))}; invoke(t287681, NM(169), SITE(193924), t287682, uint32_t(1)); }); }); ({ const Value t287684[] = {TX(500), Value(3.0)}; invoke(t287683, NM(1131), SITE(193925), t287684, uint32_t(2)); }); }); ({ const Value t287686[] = {TX(500), Value(1.2), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.5)})})}; invoke(t287685, NM(1131), SITE(193926), t287686, uint32_t(3)); }); }); ({ const Value t287688[] = {TX(1209), Value(2.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.4)})})}; invoke(t287687, NM(1131), SITE(193927), t287688, uint32_t(3)); }); }); invoke(t287689, NM(101), SITE(193928), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {Value(10.0), listed({listed({Value(4.4), TX(3160), TX(17254)})}), Value(array()), Value(function(w21804, "at", 1, {P15_117876, w_117877}, 0))});
}
// function 182550
Value w21839(const Call& c) { (void)c;     Value c2_117986 = c[0]; 
return ({ const Value t287971 = get(get(c2_117986, NM(703), SITE(194147)), NM(1137), SITE(194148)); !truthy(t287971) ? t287971 : Value(equal(get(get(c2_117986, NM(703), SITE(194149)), NM(83), SITE(194150)), TX(2743))); });
}
// frame 183544
Value w21974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t289187 = listOf(c[0]); Value m3_118317 = element(t289187, 0.0); Value y_118318 = element(t289187, 1.0); Value z_118319 = element(t289187, 2.0); 
Value V5_118320 = get(self, NM(789), SITE(195326)); Value X_118321 = ({ const Value t289188 = V5_118320; ({ const Value t289189[] = {m3_118317}; invoke(t289188, NM(477), SITE(195327), t289189, uint32_t(1)); }); }); double Y_118322 = ({ Value t289190 = get(V5_118320, NM(8), SITE(195328)); (num(t289190) - (num(y_118318) * num(get(V5_118320, NM(152), SITE(195329))))); });
(void)(z_118319 = Value(({ Value t289192 = z_118319; Jmin(num(t289192), (({ Value t289191 = get(V5_118320, NM(4), SITE(195330)); (num(t289191) / num(get(V5_118320, NM(152), SITE(195331)))); }) / 3.4)); })));
return made(SHAPE(3009), {z_118319, ({ const Value t289193[] = {X_118321, Value(({ double t289194 = (num(get(V5_118320, NM(4), SITE(195332))) / 2.0); (t289194 / num(z_118319)); })), Value(({ Value t289196 = get(V5_118320, NM(4), SITE(195333)); (num(t289196) - ({ double t289195 = (num(get(V5_118320, NM(4), SITE(195334))) / 2.0); (t289195 / num(z_118319)); })); }))}; call(G.clamp53_6318, undefined, t289193, uint32_t(3)); }), ({ const Value t289197[] = {Value(Y_118322), Value(({ double t289198 = (num(get(V5_118320, NM(140), SITE(195335))) / 2.0); (t289198 / num(z_118319)); })), Value(({ Value t289200 = get(V5_118320, NM(140), SITE(195336)); (num(t289200) - ({ double t289199 = (num(get(V5_118320, NM(140), SITE(195337))) / 2.0); (t289199 / num(z_118319)); })); }))}; call(G.clamp53_6318, undefined, t289197, uint32_t(3)); })});
}
// layout 183628
Value w21994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_118356 = c[0]; Value h4_118357 = c[1]; 
if (truthy(({ const Value t289364 = ({ const Value t289363 = get(self, NM(142), SITE(195489)); !truthy(t289363) ? t289363 : Value(equal(get(self, NM(1048), SITE(195490)), w_118356)); }); !truthy(t289364) ? t289364 : Value(equal(get(self, NM(4411), SITE(195491)), h4_118357)); }))) {
return undefined;
}
(void)({ const Value t289365 = w_118356; set(self, NM(1048), t289365, SITE(195492)); t289365; });
(void)({ const Value t289366 = h4_118357; set(self, NM(4411), t289366, SITE(195493)); t289366; });
(void)({ const Value t289367 = Value(object()); set(self, NM(4258), t289367, SITE(195494)); t289367; });
(void)({ const Value t289368 = global(NM(50), SITE(195495)); ({ const Value t289369[] = {get(self, NM(1456), SITE(195496)), made(SHAPE(618), {w_118356, h4_118357})}; invoke(t289368, NM(55), SITE(195497), t289369, uint32_t(2)); }); });
if (equal(get(get(self, NM(1456), SITE(195498)), NM(493), SITE(195499)), Value(1.0))) {
(void)({ const Value t289370 = global(NM(50), SITE(195500)); ({ const Value t289371[] = {get(self, NM(1456), SITE(195501)), made(SHAPE(33), {Value((num(w_118356) / 2.0)), Value((num(h4_118357) / 2.0))})}; invoke(t289370, NM(55), SITE(195502), t289371, uint32_t(2)); }); });
}
Value i_118358 = get(get(self, NM(806), SITE(195503)), NM(495), SITE(195504)); Value A3_118359 = element(G.ART2_708, i_118358);
if (equal(get(self, NM(673), SITE(195505)), TX(3160))) {
{
(void)({ const Value t289372 = get(self, NM(1709), SITE(195506)); ({ const Value t289373[] = {i_118358, ({ const Value t289374 = get(get(self, NM(806), SITE(195507)), NM(3741), SITE(195508)); truthy(t289374) ? t289374 : Value(object()); }), w_118356, h4_118357}; invoke(t289372, NM(716), SITE(195509), t289373, uint32_t(4)); }); });
(void)({ const Value t289375 = get(self, NM(1709), SITE(195510)); ({ const Value t289376[] = {({ const Value t289378 = self; Value t289377 = get(t289378, NM(628), SITE(195511)); if (!truthy(t289377)) { t289377 = ({ const Value t289381 = ({ const Value t289379 = global(NM(5), SITE(195513)); ({ const Value t289380[] = {TX(19)}; invoke(t289379, NM(41), SITE(195514), t289380, uint32_t(1)); }); }); ({ const Value t289382[] = {TX(20)}; invoke(t289381, NM(43), SITE(195515), t289382, uint32_t(1)); }); }); set(t289378, NM(628), t289377, SITE(195512)); } t289377; }), w_118356, h4_118357}; invoke(t289375, NM(673), SITE(195516), t289376, uint32_t(3)); }); });
Value v_118370 = get(get(self, NM(1709), SITE(195517)), NM(296), SITE(195518));
(void)({ const Value t289383 = made(SHAPE(3020), {get(v_118370, NM(477), SITE(195519)), get(v_118370, NM(8), SITE(195520)), get(v_118370, NM(152), SITE(195521)), w_118356, h4_118357, get(get(self, NM(1709), SITE(195522)), NM(481), SITE(195523)), get(get(self, NM(1709), SITE(195524)), NM(158), SITE(195525)), get(get(self, NM(1709), SITE(195526)), NM(331), SITE(195527))}); set(self, NM(789), t289383, SITE(195528)); t289383; });
(void)({ const Value t289385 = ({ Value t289384 = get(self, NM(789), SITE(195529)); f6089(i_118358, t289384, get(self, NM(1709), SITE(195530))); }); set(self, NM(142), t289385, SITE(195531)); t289385; });
(void)({ Value t289387 = get(self, NM(142), SITE(195533)); ({ const Value t289386 = add(get(A3_118359, NM(166), SITE(195532)), Value(0.4)); set(t289387, NM(4391), t289386, SITE(195534)); t289386; }); });
(void)({ Value t289389 = get(self, NM(789), SITE(195536)); ({ const double t289388 = (num(get(v_118370, NM(152), SITE(195535))) * 0.1); set(t289389, NM(433), Value(t289388), SITE(195537)); t289388; }); });
return undefined;
}
}
Value R6_118360 = ({ const Value t289391 = ({ Value t289390 = G.PLACE5_6236; element(t289390, get(self, NM(673), SITE(195538))); }); truthy(t289391) ? t289391 : G.shoprudy_exports_5989; }); Value D11_118361 = ({ const Value t289392 = get(R6_118360, NM(4412), SITE(195539)); truthy(t289392) ? t289392 : listed({Value(1.72), Value(2.36), Value(G.TOP13_6323)}); }); double c2_118362 = (num(({ Value t289393 = get(A3_118359, NM(394), SITE(195540)); add(t289393, get(A3_118359, NM(166), SITE(195541))); })) / 2.0); double half6_118363 = Jmax(1.95, (num(lengthOf(A3_118359, SITE(195542))) / 2.0)); Value need3_118364 = ({ Value t289394 = add(Value(((2.0 * half6_118363) + 0.42)), element(D11_118361, 0.0)); add(t289394, element(D11_118361, 1.0)); }); double k_118365 = ({ double t289395 = (num(w_118356) / num(need3_118364)); Jmin(t289395, (num(h4_118357) / num(element(D11_118361, 2.0)))); }); double y_118366 = Jround((num(h4_118357) - ({ double t289396 = (num(get(R6_118360, NM(4413), SITE(195543))) * k_118365); Jmin(t289396, (num(h4_118357) * 0.36)); }))); double wide4_118367 = ((num(w_118356) / k_118365) - num(need3_118364)); double l_118368 = (((c2_118362 - half6_118363) - 0.22) - num(element(D11_118361, 0.0))); double cx_118369 = (((Jmin(0.5, 0.36) * wide4_118367) * k_118365) - (l_118368 * k_118365));
(void)({ const Value t289397 = made(SHAPE(3021), {Value(function(w21995, "X", 1, {Value(cx_118369), Value(k_118365)}, 2)), Value(y_118366), Value(k_118365), w_118356, h4_118357, Value((y_118366 - (0.42 * k_118365))), Value((y_118366 - (0.42 * k_118365))), Value(cx_118369), Value((0.2 * k_118365))}); set(self, NM(789), t289397, SITE(195544)); t289397; });
(void)({ const Value t289400 = ({ const Value t289398 = R6_118360; ({ const Value t289399[] = {i_118358, Value(wide4_118367), get(self, NM(703), SITE(195545)), get(self, NM(806), SITE(195546))}; invoke(t289398, NM(142), SITE(195547), t289399, uint32_t(4)); }); }); set(self, NM(142), t289400, SITE(195548)); t289400; });
(void)({ const double t289401 = ((-cx_118369) / k_118365); set(get(self, NM(142), SITE(195549)), NM(12), Value(t289401), SITE(195550)); t289401; });
(void)({ Value t289403 = get(self, NM(142), SITE(195551)); ({ const double t289402 = ((num(w_118356) - cx_118369) / k_118365); set(t289403, NM(595), Value(t289402), SITE(195552)); t289402; }); });
(void)({ const Value t289405 = get(self, NM(142), SITE(195555)); Value t289404 = get(t289405, NM(715), SITE(195553)); if (t289404.none()) { t289404 = Value((num(get(get(self, NM(142), SITE(195556)), NM(117), SITE(195557))) - 0.34)); set(t289405, NM(715), t289404, SITE(195554)); } t289404; });
return undefined;
}
// function 183737
Value w22009(const Call& c) { (void)c;   const Value G22_118401 = c.fn->held_()[0]; const double up6_118409 = num(c.fn->held_()[1]);  Value p2_118443 = c[0]; 
return f6087(p2_118443, G22_118401, Value(up6_118409), Value(false));
}
// make6 183829
Value w22026(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_118486 = c.fn->held_()[0]; const Value d_118488 = c.fn->held_()[1]; const Value h4_118487 = c.fn->held_()[2]; const Value s2_118492 = c.fn->held_()[3];  Value z2_118497 = c[0]; Value ox2_118498 = c[1]; Value oy2_118499 = c[2]; 
Value c2_118500 = ((!equal(Value(kindOf(globalOr(NM(2080)))), TX(0)) && !truthy(get(self, NM(2916), SITE(195978)))) ? ({ const Value t289841[] = {Value(Jround((num(w_118486) * num(d_118488)))), Value(Jround((num(h4_118487) * num(d_118488))))}; construct(global(NM(2080), SITE(195973)), t289841, uint32_t(2)); }) : ({ const Value t289842 = global(NM(50), SITE(195974)); ({ const Value t289843[] = {({ const Value t289844 = global(NM(5), SITE(195975)); ({ const Value t289845[] = {TX(19)}; invoke(t289844, NM(41), SITE(195976), t289845, uint32_t(1)); }); }), made(SHAPE(726), {Value(Jround((num(w_118486) * num(d_118488)))), Value(Jround((num(h4_118487) * num(d_118488))))})}; invoke(t289842, NM(55), SITE(195977), t289843, uint32_t(2)); }); })); Value b_118501 = ({ const Value t289846 = c2_118500; ({ const Value t289847[] = {TX(20)}; invoke(t289846, NM(43), SITE(195979), t289847, uint32_t(1)); }); });
(void)({ const Value t289848 = b_118501; ({ const Value t289849[] = {Value((num(d_118488) * num(z2_118497))), Value(0.0), Value(0.0), Value((num(d_118488) * num(z2_118497))), Value((num(d_118488) * num(ox2_118498))), Value((num(d_118488) * num(oy2_118499)))}; invoke(t289848, NM(118), SITE(195980), t289849, uint32_t(6)); }); });
if (truthy(get(s2_118492, NM(2398), SITE(195981)))) {
(void)({ const Value t289850[] = {b_118501}; call(G.readable_6329, undefined, t289850, uint32_t(1)); });
}
Value was_118502 = get(G.Pen2_2405, NM(493), SITE(195982));
(void)({ const Value t289851 = z2_118497; set(G.Pen2_2405, NM(493), t289851, SITE(195983)); t289851; });
if (truthy(({ Value t289852 = G.PLACE5_6236; element(t289852, get(self, NM(673), SITE(195984))); }))) {
(void)({ const Value t289854 = ({ Value t289853 = G.PLACE5_6236; element(t289853, get(self, NM(673), SITE(195985))); }); ({ const Value t289855[] = {b_118501, get(self, NM(789), SITE(195986)), get(self, NM(142), SITE(195987)), s2_118492, self}; invoke(t289854, NM(780), SITE(195988), t289855, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(673), SITE(195989)), TX(3158))) {
(void)({ Value t289856 = get(self, NM(789), SITE(195990)); f6030(b_118501, t289856, get(self, NM(142), SITE(195991)), s2_118492); });
} else {
(void)({ Value t289857 = get(self, NM(789), SITE(195992)); Value t289858 = get(self, NM(142), SITE(195993)); f6094(b_118501, t289857, t289858, s2_118492, get(self, NM(1709), SITE(195994))); });
}
}
(void)({ const Value t289859 = was_118502; set(G.Pen2_2405, NM(493), t289859, SITE(195995)); t289859; });
return c2_118500;
}
// person 183859
Value w22028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118506 = c[0]; Value m3_118507 = c[1]; Value s2_118508 = c[2]; 
Value V5_118509 = get(self, NM(789), SITE(196004)); double y_118510 = ({ double t289871 = ({ Value t289869 = get(V5_118509, NM(8), SITE(196005)); (num(t289869) - ({ Value t289868 = ({ const Value t289867 = get(m3_118507, NM(8), SITE(196006)); truthy(t289867) ? t289867 : Value(0.0); }); (num(t289868) * num(get(V5_118509, NM(152), SITE(196007)))); })); }); (t289871 - (truthy(get(m3_118507, NM(493), SITE(196010))) ? ({ double t289870 = (equal(get(self, NM(673), SITE(196008)), TX(3160)) ? 0.13 : 0.2); (t289870 * num(get(V5_118509, NM(152), SITE(196009)))); }) : 0.0)); }); Value a2_118511 = ({ const Value t289872 = V5_118509; ({ const Value t289873[] = {get(m3_118507, NM(7), SITE(196011))}; invoke(t289872, NM(477), SITE(196012), t289873, uint32_t(1)); }); }); Value L5_118512 = ({ const Value t289876 = ({ Value t289875 = G.LOOKS6_6282; element(t289875, ({ const Value t289874 = get(m3_118507, NM(256), SITE(196013)); truthy(t289874) ? t289874 : get(m3_118507, NM(425), SITE(196014)); })); }); truthy(t289876) ? t289876 : get(G.LOOKS6_6282, NM(1119), SITE(196015)); });
(void)({ double t289877 = (0.3 * num(get(V5_118509, NM(152), SITE(196016)))); double t289878 = Jmax(2.0, (0.055 * num(get(V5_118509, NM(152), SITE(196017))))); f2028(x_118506, a2_118511, Value(y_118510), Value(t289877), Value(t289878), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_118513 = ({ Obj* t289879 = object(4); copyInto(t289879, L5_118512); copyInto(t289879, m3_118507); t289879->put(NM(152), ({ const Value t289880 = get(L5_118512, NM(152), SITE(196018)); truthy(t289880) ? t289880 : Value(1.0); })); t289879->put(NM(502), get(self, NM(174), SITE(196019))); Value{t289879}; });
if (truthy(({ const bool t289883 = ({ Value t289881 = get(o_118513, NM(496), SITE(196020)); !equal(t289881, ({ 0.0; undefined; })); }); !t289883 ? Value(t289883) : ({ const Value t289882 = get(o_118513, NM(84), SITE(196021)); truthy(t289882) ? t289882 : get(o_118513, NM(876), SITE(196022)); }); }))) {
(void)({ const double t289884 = 1.0; set(o_118513, NM(400), Value(t289884), SITE(196023)); t289884; });
}
(void)eraseName(o_118513, NM(7));
(void)eraseName(o_118513, NM(8));
(void)f931(x_118506, a2_118511, Value(y_118510), get(V5_118509, NM(152), SITE(196024)), o_118513);
if (truthy(({ const Value t289890 = ({ const Value t289888 = ({ Value t289886; t289886 = ({ const Value t289887 = get(self, NM(2343), SITE(196025)); if (t289887.none()) goto L289885; get(t289887, NM(2169), SITE(196026)); }); L289885: t289886; }); !truthy(t289888) ? t289888 : Value(equal(get(m3_118507, NM(84), SITE(196027)), TX(178))); }); !truthy(t289890) ? t289890 : Value((({ Value t289889 = get(V5_118509, NM(152), SITE(196028)); (num(t289889) * num(get(G.Pen2_2405, NM(493), SITE(196029)))); }) > 30.0)); }))) {
{
Value d_118514 = ({ const Value t289891 = get(m3_118507, NM(370), SITE(196030)); truthy(t289891) ? t289891 : Value(1.0); });
(void)({ const Value t289893 = ({ const Value t289892[] = {x_118506, get(V5_118509, NM(152), SITE(196031))}; construct(G.Pen2_2405, t289892, uint32_t(2)); }); ({ const Value t289894[] = {add(a2_118511, Value(({ double t289895 = (num(d_118514) * 0.33); (t289895 * num(get(V5_118509, NM(152), SITE(196032)))); }))), Value((y_118510 - ({ double t289897 = (({ Value t289896 = get(m3_118507, NM(496), SITE(196033)); equal(t289896, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t289897 * num(get(V5_118509, NM(152), SITE(196034)))); }))), Value(function(w22029, "", 1, {self}, 2))}; invoke(t289893, NM(81), SITE(196035), t289894, uint32_t(3)); }); });
}
}
return undefined;
}
// function 183898
Value w22037(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118555 = c[0]; 
return ({ const Value t289983[] = {p3_118555}; call(G.brick_2466, undefined, t289983, uint32_t(1)); });
}
// function 185319
Value w22269(const Call& c) { (void)c;   const Value p_119245 = c.fn->held_()[0];  Value q2_119263 = c[0]; Value n3_119264 = c[1]; 
(void)({ const Value t291670 = p_119245; ({ const Value t291671[] = {get(q2_119263, NM(302), SITE(197324)), Value((num(lengthOf(get(q2_119263, NM(1502), SITE(197325)), SITE(197326))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t291670, NM(239), SITE(197327), t291671, uint32_t(4)); }); });
(void)({ const Value t291672 = p_119245; ({ const Value t291673[] = {get(q2_119263, NM(495), SITE(197328)), get(q2_119263, NM(7), SITE(197329)), Value(0.0), Value(1.0), made(SHAPE(984), {get(q2_119263, NM(1223), SITE(197330)), Value(2.0)})}; invoke(t291672, NM(1137), SITE(197331), t291673, uint32_t(5)); }); });
return undefined;
}
// function 185389
Value w22286(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119283 = c.fn->held_()[0]; const Value p_119282 = c.fn->held_()[1];  Value q2_119313 = c[0]; Value n3_119314 = c[1]; 
Value o_119315 = ({ const Value t291789 = G.lot3_6432; ({ const Value t291790[] = {c2_119283, n3_119314}; invoke(t291789, NM(220), SITE(197398), t291790, uint32_t(2)); }); }); double g_119316 = (0.16 + (0.84 * num(o_119315)));
if (less(get(get(q2_119313, NM(1502), SITE(197399)), NM(42), SITE(197400)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t291791 = p_119282; ({ const Value t291792[] = {Value((num(({ Value t291797 = get(q2_119313, NM(7), SITE(197401)); add(t291797, ({ const Value t291796 = ({ Value t291794; t291794 = ({ const Value t291795 = get(get(q2_119313, NM(1502), SITE(197402)), NM(801), SITE(197403)); if (t291795.none()) goto L291793; get(t291795, NM(7), SITE(197404)); }); L291793: t291794; }); !t291796.none() ? t291796 : Value(1.0); })); })) - 0.1)), get(get(q2_119313, NM(1502), SITE(197405)), NM(42), SITE(197406)), Value(function(w22287, "", 1, {Value(g_119316), q2_119313}, 2))}; invoke(t291791, NM(664), SITE(197407), t291792, uint32_t(3)); }); });
return undefined;
}
// function 185539
Value w22300(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_119376 = c.fn->held_()[0]; const double a2_119374 = num(c.fn->held_()[1]); const Value c2_119371 = c.fn->held_()[2]; const Value w_119372 = c.fn->held_()[3];  Value x_119380 = c[0]; Value k_119381 = c[1]; 
(void)({ const Value t292035 = x_119380; ({ const Value t292036[] = {Value(0.0), Value(((-num(r4_119376)) * num(k_119381)))}; invoke(t292035, NM(187), SITE(197558), t292036, uint32_t(2)); }); });
(void)({ const Value t292037 = x_119380; ({ const Value t292038[] = {Value((-a2_119374))}; invoke(t292037, NM(279), SITE(197559), t292038, uint32_t(1)); }); });
(void)({ const Value t292039 = x_119380; ({ const Value t292040[] = {Value(0.0), Value((num(r4_119376) * num(k_119381)))}; invoke(t292039, NM(187), SITE(197560), t292040, uint32_t(2)); }); });
Value q2_119382 = ({ const Value t292041[] = {x_119380, k_119381}; construct(G.Pen2_2405, t292041, uint32_t(2)); });
(void)({ const Value t292042 = x_119380; ({ const Value t292043[] = {k_119381, Value((-num(k_119381)))}; invoke(t292042, NM(188), SITE(197561), t292043, uint32_t(2)); }); });
(void)({ const Value t292044 = q2_119382; ({ const Value t292045[] = {get(get(get(c2_119371, NM(550), SITE(197562)), NM(2175), SITE(197563)), NM(495), SITE(197564)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1871), {get(get(get(c2_119371, NM(550), SITE(197565)), NM(2175), SITE(197566)), NM(1223), SITE(197567)), Value(2.0), Value(((-({ Value t292046 = (truthy(get(w_119372, NM(735), SITE(197570))) ? get(w_119372, NM(499), SITE(197568)) : get(w_119372, NM(477), SITE(197569))); (num(t292046) - num(get(w_119372, NM(498), SITE(197571)))); })) / num(r4_119376)))})}; invoke(t292044, NM(1137), SITE(197572), t292045, uint32_t(5)); }); });
return undefined;
}
// frame 185806
Value w22338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119457 = c[0]; 
if (truthy(({ const Value t292352 = ({ const bool t292347 = !truthy(get(get(self, NM(476), SITE(197832)), NM(2016), SITE(197833))); t292347 ? Value(t292347) : get(global(NM(5), SITE(197834)), NM(1158), SITE(197835)); }); truthy(t292352) ? t292352 : ({ Value t292349; t292349 = ({ const Value t292350 = get(self, NM(3851), SITE(197836)); const Value t292351 = get(t292350, NM(3152), SITE(197837)); if (t292351.none()) goto L292348; call(t292351, t292350, nullptr, uint32_t(0)); }); L292348: t292349; }); }))) {
return undefined;
}
Value w_119458 = get(get(self, NM(186), SITE(197838)), NM(3841), SITE(197839)); Value h4_119459 = get(get(self, NM(186), SITE(197840)), NM(3882), SITE(197841));
if (((!truthy(w_119458) || !truthy(h4_119459)) || !truthy(get(self, NM(550), SITE(197842))))) {
return undefined;
}
if (((!equal(w_119458, get(self, NM(4), SITE(197843))) || !equal(h4_119459, get(self, NM(140), SITE(197844)))) || ({ Value t292353 = get(self, NM(2811), SITE(197845)); !equal(t292353, global(NM(422), SITE(197846))); }))) {
{
(void)({ const Value t292354 = self; ({ const Value t292355[] = {w_119458, h4_119459}; invoke(t292354, NM(4275), SITE(197847), t292355, uint32_t(2)); }); });
(void)({ const bool t292356 = true; set(self, NM(1390), Value(t292356), SITE(197848)); t292356; });
}
}
if (({ Value t292361 = get(self, NM(112), SITE(197849)); !equal(t292361, Value(!!truthy(({ Value t292358; t292358 = get(({ const Value t292359 = get(self, NM(3851), SITE(197850)); const Value t292360 = get(t292359, NM(4434), SITE(197851)); if (t292360.none()) goto L292357; call(t292360, t292359, nullptr, uint32_t(0)); }), NM(112), SITE(197852)); L292357: t292358; })))); })) {
(void)({ const Value t292362 = self; invoke(t292362, NM(2169), SITE(197853), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(780), SITE(197854)))) {
{
if (truthy(({ const Value t292365 = get(self, NM(220), SITE(197855)); !truthy(t292365) ? t292365 : Value(({ Value t292364 = get(self, NM(174), SITE(197856)); less(t292364, ({ Value t292363 = G.END_6457; element(t292363, get(self, NM(220), SITE(197857))); }), 0); })); }))) {
(void)({ const Value t292366 = self; invoke(t292366, NM(1757), SITE(197858), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2134), SITE(197859)))) {
(void)({ const Value t292367 = self; invoke(t292367, NM(2000), SITE(197860), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1390), SITE(197861)))) {
return undefined;
}
(void)({ const bool t292368 = false; set(self, NM(1390), Value(t292368), SITE(197862)); t292368; });
(void)({ const Value t292369 = self; invoke(t292369, NM(2230), SITE(197863), nullptr, uint32_t(0)); });
(void)({ const Value t292370 = self; invoke(t292370, NM(451), SITE(197864), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t292372 = self; Value t292371 = get(t292372, NM(489), SITE(197865)); if (!truthy(t292371)) { t292371 = ({ Value t292374; t292374 = ({ const Value t292375 = get(self, NM(3851), SITE(197867)); const Value t292376 = get(t292375, NM(4435), SITE(197868)); if (t292376.none()) goto L292373; ({ const Value t292377[] = {TX(12054), Value((-45.0))}; call(t292376, t292375, t292377, uint32_t(2)); }); }); L292373: t292374; }); set(t292372, NM(489), t292371, SITE(197866)); } t292371; });
(void)({ Value t292379; t292379 = ({ const Value t292380 = get(get(self, NM(3851), SITE(197869)), NM(1113), SITE(197870)); if (t292380.none()) goto L292378; ({ const Value t292381[] = {TX(3122), G.HEARD_6463}; invoke(t292380, NM(137), SITE(197871), t292381, uint32_t(2)); }); }); L292378: t292379; });
(void)({ Value t292383; t292383 = ({ const Value t292384 = get(get(self, NM(3851), SITE(197872)), NM(1113), SITE(197873)); if (t292384.none()) goto L292382; ({ const Value t292385[] = {Value(array())}; invoke(t292384, NM(1307), SITE(197874), t292385, uint32_t(1)); }); }); L292382: t292383; });
Value wait_119460 = ({ const Value t292387 = add(({ const Value t292386 = get(self, NM(1069), SITE(197875)); truthy(t292386) ? t292386 : Value(0.0); }), dt_119457); set(self, NM(1069), t292387, SITE(197876)); t292387; });
if (less(wait_119460, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t292388 = 0.0; set(self, NM(1069), Value(t292388), SITE(197877)); t292388; });
(void)({ const Value t292389 = self; ({ const Value t292390[] = {Value(Jmin(num(wait_119460), 0.1))}; invoke(t292389, NM(681), SITE(197878), t292390, uint32_t(1)); }); });
(void)({ const Value t292391 = self; invoke(t292391, NM(451), SITE(197879), nullptr, uint32_t(0)); });
return undefined;
}
// layout 185894
Value w22346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119489 = c[0]; Value h4_119490 = c[1]; 
(void)({ const Value t292484 = w_119489; set(self, NM(4), t292484, SITE(197958)); t292484; });
(void)({ const Value t292485 = h4_119490; set(self, NM(140), t292485, SITE(197959)); t292485; });
(void)({ const Value t292486 = global(NM(422), SITE(197960)); set(self, NM(2811), t292486, SITE(197961)); t292486; });
double d_119491 = ({ const double t292488 = Jmin(2.0, num(({ const Value t292487 = global(NM(422), SITE(197962)); truthy(t292487) ? t292487 : Value(1.0); }))); set(self, NM(4185), Value(t292488), SITE(197963)); t292488; });
(void)({ Value t292490 = get(self, NM(186), SITE(197964)); ({ const double t292489 = Jround((num(w_119489) * d_119491)); set(t292490, NM(29), Value(t292489), SITE(197965)); t292489; }); });
(void)({ Value t292492 = get(self, NM(186), SITE(197966)); ({ const double t292491 = Jround((num(h4_119490) * d_119491)); set(t292492, NM(42), Value(t292491), SITE(197967)); t292491; }); });
bool low9_119492 = ({ const bool t292493 = less(w_119489, Value((num(h4_119490) * 1.15)), 1); set(self, NM(433), Value(t292493), SITE(197968)); t292493; }); bool big4_119493 = ({ const bool t292494 = (less(w_119489, Value(1000.0), 1) && less(h4_119490, Value(620.0), 1)); set(self, NM(34), Value(t292494), SITE(197969)); t292494; }); Value A3_119494 = ({ const Value t292495 = get(self, NM(476), SITE(197970)); invoke(t292495, NM(11), SITE(197971), nullptr, uint32_t(0)); }); Value B14_119495 = ({ const Value t292496 = get(get(self, NM(476), SITE(197972)), NM(3839), SITE(197973)); invoke(t292496, NM(11), SITE(197974), nullptr, uint32_t(0)); }); double l_119496 = Jmax(0.0, ({ Value t292497 = get(B14_119495, NM(12), SITE(197975)); (num(t292497) - num(get(A3_119494, NM(12), SITE(197976)))); })); double W9_119497 = ({ double t292498 = (num(w_119489) - l_119496); Jmin(t292498, num(get(B14_119495, NM(29), SITE(197977)))); }); double b_119498 = Jmax(0.0, ({ Value t292499 = get(A3_119494, NM(2081), SITE(197978)); (num(t292499) - num(get(B14_119495, NM(2081), SITE(197979)))); })); double col_119499 = (W9_119497 / 3.0); Value L5_119500 = ({ const Value t292500 = Value(object()); set(self, NM(207), t292500, SITE(197980)); t292500; });
double foot8_119501 = (b_119498 + (low9_119492 ? (big4_119493 ? 56.0 : 30.0) : 88.0)); double lab2_119502 = (low9_119492 ? 40.0 : 48.0);
(void)({ const double t292501 = (low9_119492 ? Jmin(((col_119499 * 0.5) / 0.16), (num(h4_119490) * 1.2)) : Jmin(((col_119499 * 0.75) / 0.16), (num(h4_119490) * 0.95))); set(L5_119500, NM(152), Value(t292501), SITE(197981)); t292501; });
double thing2_119503 = ({ double t292502 = (0.2 * G.F5_6452); (t292502 * num(get(L5_119500, NM(152), SITE(197982)))); });
(void)({ const double t292503 = ((((num(h4_119490) - foot8_119501) - lab2_119502) - (low9_119492 ? 8.0 : 4.0)) - (thing2_119503 / 2.0)); set(L5_119500, NM(330), Value(t292503), SITE(197983)); t292503; });
(void)({ const double t292504 = (num(get(L5_119500, NM(330), SITE(197984))) - (thing2_119503 / 2.0)); set(L5_119500, NM(13), Value(t292504), SITE(197985)); t292504; });
(void)({ const double t292505 = (low9_119492 ? (0.075 * num(get(L5_119500, NM(152), SITE(197986)))) : (0.118 * num(get(L5_119500, NM(152), SITE(197987))))); set(L5_119500, NM(1112), Value(t292505), SITE(197988)); t292505; });
(void)({ const double t292507 = Jround((({ Value t292506 = get(L5_119500, NM(13), SITE(197989)); (num(t292506) - num(get(L5_119500, NM(1112), SITE(197990)))); }) - (low9_119492 ? 6.0 : 12.0))); set(L5_119500, NM(790), Value(t292507), SITE(197991)); t292507; });
if (!low9_119492) {
(void)({ const double t292509 = ({ Value t292508 = get(L5_119500, NM(790), SITE(197992)); Jmin(num(t292508), Jround((num(h4_119490) * 0.63))); }); set(L5_119500, NM(790), Value(t292509), SITE(197993)); t292509; });
}
(void)({ const Value t292512 = ({ const Value t292510 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t292511[] = {Value(function(w22347, "", 1, {Value(l_119496), Value(col_119499), Value(low9_119492)}, 2))}; invoke(t292510, NM(16), SITE(197994), t292511, uint32_t(1)); }); }); set(L5_119500, NM(331), t292512, SITE(197995)); t292512; });
if (low9_119492) {
{
double x_119505 = Jmax(226.0, (W9_119497 * 0.235));
(void)({ const double t292513 = (l_119496 + (W9_119497 * 0.955)); set(L5_119500, NM(2396), Value(t292513), SITE(197996)); t292513; });
(void)({ const Value t292514 = made(SHAPE(2233), {Value((l_119496 + x_119505)), Value((big4_119493 ? 34.0 : 14.0)), Value(((W9_119497 - x_119505) - (big4_119493 ? 44.0 : 20.0))), Value((num(get(L5_119500, NM(790), SITE(197997))) - (big4_119493 ? 90.0 : 34.0)))}); set(L5_119500, NM(2939), t292514, SITE(197998)); t292514; });
double cw_119506 = Jmin(Jmin((big4_119493 ? 190.0 : 118.0), ((num(get(L5_119500, NM(790), SITE(197999))) - 78.0) / 1.42)), (x_119505 - 40.0));
(void)({ const Value t292515 = made(SHAPE(3063), {Value((l_119496 + (big4_119493 ? 24.0 : 18.0))), Value(58.0), Value(cw_119506)}); set(L5_119500, NM(438), t292515, SITE(198000)); t292515; });
(void)({ const Value t292516 = made(SHAPE(3064), {Value((l_119496 + Jmin((x_119505 - (big4_119493 ? 60.0 : 40.0)), (((18.0 + cw_119506) + (((x_119505 - 18.0) - cw_119506) / 2.0)) - 4.0)))), Value((58.0 + (cw_119506 * 0.32))), Value(Jmin(26.0, (((x_119505 - cw_119506) - 40.0) / 2.3)))}); set(L5_119500, NM(2212), t292516, SITE(198001)); t292516; });
(void)({ const Value t292517 = made(SHAPE(3064), {Value((num(w_119489) * 0.5)), Value((big4_119493 ? 86.0 : 44.0)), Value((big4_119493 ? 74.0 : 50.0))}); set(L5_119500, NM(133), t292517, SITE(198002)); t292517; });
}
} else {
{
double pw_119507 = (num(w_119489) * 0.63); double ph_119508 = ({ double t292519 = (num(get(L5_119500, NM(790), SITE(198003))) * 0.56); Jmax(t292519, (({ Value t292518 = get(L5_119500, NM(790), SITE(198004)); (num(t292518) - Jmax(116.0, (num(get(L5_119500, NM(790), SITE(198005))) * 0.3))); }) - 30.0)); }); double y_119509 = ((num(get(L5_119500, NM(790), SITE(198006))) - 32.0) - ph_119508);
(void)({ const Value t292520 = made(SHAPE(2233), {Value(16.0), Value(y_119509), Value(pw_119507), Value(ph_119508)}); set(L5_119500, NM(2939), t292520, SITE(198007)); t292520; });
double cw_119510 = (((num(w_119489) - pw_119507) - 16.0) - 30.0);
(void)({ const Value t292521 = made(SHAPE(3063), {Value(((num(w_119489) - cw_119510) - 10.0)), Value((y_119509 + Jmax(0.0, ((ph_119508 * 0.5) - (cw_119510 * 0.5))))), Value(cw_119510)}); set(L5_119500, NM(438), t292521, SITE(198008)); t292521; });
(void)({ const Value t292522 = made(SHAPE(3064), {Value(((num(w_119489) - 10.0) - (cw_119510 / 2.0))), Value(((y_119509 + Jmax(0.0, ((ph_119508 * 0.5) - (cw_119510 * 0.5)))) - (cw_119510 * 0.62))), Value((cw_119510 * 0.36))}); set(L5_119500, NM(2212), t292522, SITE(198009)); t292522; });
(void)({ const Value t292523 = made(SHAPE(3064), {Value((num(w_119489) * 0.57)), Value(Jmin((y_119509 - 14.0), (y_119509 * 0.8))), Value(Jmin(56.0, (num(w_119489) * 0.12)))}); set(L5_119500, NM(133), t292523, SITE(198010)); t292523; });
}
}
(void)({ const double t292524 = (low9_119492 ? (num(get(get(L5_119500, NM(2939), SITE(198011)), NM(140), SITE(198012))) / 1.05) : (num(get(get(L5_119500, NM(2939), SITE(198013)), NM(4), SITE(198014))) / 1.12)); set(L5_119500, NM(673), Value(t292524), SITE(198015)); t292524; });
(void)({ const double t292525 = (low9_119492 ? 1.0 : ((num(w_119489) / num(get(get(L5_119500, NM(2939), SITE(198016)), NM(4), SITE(198017)))) * 1.03)); set(L5_119500, NM(2), Value(t292525), SITE(198018)); t292525; });
(void)({ const double t292527 = (low9_119492 ? (num(get(get(L5_119500, NM(2939), SITE(198019)), NM(140), SITE(198020))) / 4.85) : ({ double t292526 = (num(w_119489) / 7.4); Jmin(t292526, ((num(get(L5_119500, NM(790), SITE(198021))) - 16.0) / 6.9)); })); set(L5_119500, NM(4437), Value(t292527), SITE(198022)); t292527; });
(void)({ const double t292529 = ({ Value t292528 = (low9_119492 ? get(get(L5_119500, NM(2939), SITE(198023)), NM(4), SITE(198024)) : w_119489); (num(t292528) / num(get(L5_119500, NM(4437), SITE(198025)))); }); set(L5_119500, NM(296), Value(t292529), SITE(198026)); t292529; });
(void)({ const double t292530 = (low9_119492 ? 0.85 : 1.35); set(L5_119500, NM(1791), Value(t292530), SITE(198027)); t292530; });
(void)({ const double t292531 = (low9_119492 ? 1.0 : 0.74); set(L5_119500, NM(57), Value(t292531), SITE(198028)); t292531; });
(void)({ const double t292532 = (low9_119492 ? 0.5 : 0.8); set(L5_119500, NM(245), Value(t292532), SITE(198029)); t292532; });
(void)({ const double t292537 = ({ Value t292536 = ({ Value t292533 = get(get(L5_119500, NM(2939), SITE(198030)), NM(8), SITE(198031)); add(t292533, get(get(L5_119500, NM(2939), SITE(198032)), NM(140), SITE(198033))); }); (num(t292536) - ({ double t292535 = ({ Value t292534 = add(get(L5_119500, NM(1791), SITE(198034)), Value(1.6)); (num(t292534) * num(get(L5_119500, NM(4437), SITE(198035)))); }); (t292535 * num(get(L5_119500, NM(57), SITE(198036)))); })); }); set(L5_119500, NM(2690), Value(t292537), SITE(198037)); t292537; });
(void)({ const Value t292538 = Value(object()); set(self, NM(4431), t292538, SITE(198038)); t292538; });
(void)({ const Value t292539 = get(get(self, NM(476), SITE(198039)), NM(18), SITE(198040)); ({ const Value t292540[] = {TX(117), Value(!!low9_119492)}; invoke(t292539, NM(19), SITE(198041), t292540, uint32_t(2)); }); });
(void)({ const Value t292541 = get(get(self, NM(476), SITE(198042)), NM(18), SITE(198043)); ({ const Value t292542[] = {TX(3580), Value(!!big4_119493)}; invoke(t292541, NM(19), SITE(198044), t292542, uint32_t(2)); }); });
(void)({ Value t292544 = get(get(self, NM(2323), SITE(198045)), NM(22), SITE(198046)); ({ const Value t292543 = add(Value((foot8_119501 - b_119498)), TX(8)); set(t292544, NM(42), t292543, SITE(198047)); t292543; }); });
(void)({ const Value t292545 = listed({TX(3345), TX(3343), TX(3344)}); ({ const Value t292546[] = {Value(function(w22348, "", 2, {L5_119500, Value(low9_119492), Value(l_119496), Value(col_119499), h4_119490, Value(foot8_119501), self}, 2))}; invoke(t292545, NM(21), SITE(198048), t292546, uint32_t(1)); }); });
return undefined;
}
// n0 186426
Value f22396(double s2_119850) { Globals& G = *now_; 
return (truthy(s2_119850) ? add(element(G.LOTTIME_6443, (s2_119850 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 187433
Value w22544(const Call& c) { (void)c;   const Value n3_120416 = c.fn->held_()[0]; const Value t_120413 = c.fn->held_()[1]; const Value rate_120417 = c.fn->held_()[2]; const Value seed2_120423 = c.fn->held_()[3]; const Value way4_120421 = c.fn->held_()[4]; const Value up6_120422 = c.fn->held_()[5]; const Value size2_120418 = c.fn->held_()[6]; const Value col_120419 = c.fn->held_()[7]; const Value al_120420 = c.fn->held_()[8];  Value x_120424 = c[0]; Value k_120425 = c[1]; 
{ double i_120426 = 0.0;
for (; less(Value(i_120426), n3_120416, 0); (i_120426 = (i_120426 + 1.0))) {
{
const Value t294699 = listOf(f418(t_120413, rate_120417, Value(i_120426), seed2_120423)); Value u_120427 = element(t294699, 0.0); Value r4_120428 = element(t294699, 1.0);
(void)({ double t294703 = (({ double t294701 = (num(way4_120421) * num(u_120427)); (t294701 + (0.12 * (num(({ const Value t294700[] = {Value(1.0)}; call(r4_120428, undefined, t294700, uint32_t(1)); })) - 0.5))); }) * num(k_120425)); double t294704 = ((-(num(up6_120422) * num(u_120427))) * num(k_120425)); double t294705 = ((num(size2_120418) * num(add(Value(0.35), u_120427))) * num(k_120425)); double t294706 = ({ double t294702 = (num(al_120420) * Jmin(1.0, (num(u_120427) * 6.0))); (t294702 * (1.0 - num(u_120427))); }); f425(x_120424, Value(t294703), Value(t294704), t294705, col_120419, Value(t294706), Value(i_120426)); });
}
} }
return undefined;
}
// over 188329
Value w22686(const Call& c) { (void)c;     Value p_120847 = c[0]; 
(void)({ const Value t295847 = p_120847; ({ const Value t295848[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t295847, NM(524), SITE(200125), t295848, uint32_t(5)); }); });
(void)({ const Value t295849 = p_120847; ({ const Value t295850[] = {Value(0.68), Value(1.04), Value(0.05), TX(17982), Value(0.0)}; invoke(t295849, NM(171), SITE(200126), t295850, uint32_t(5)); }); });
return undefined;
}
// function 188653
Value w22740(const Call& c) { Globals& G = *now_; (void)c;   const double W9_120985 = num(c.fn->held_()[0]); const double H7_120986 = num(c.fn->held_()[1]);  Value p3_120995 = c[0]; 
(void)({ const Value t296305 = p3_120995; ({ const Value t296306[] = {TX(18048), Value((W9_120985 / 2.0)), Value((H7_120986 - 0.052)), Value(0.026), TX(18049)}; invoke(t296305, NM(174), SITE(200282), t296306, uint32_t(5)); }); });
for (Walk t296307(listed({Value(0.02), Value(0.19), Value(0.36)})); t296307.next();) { Value a2_120996 = t296307.now();
(void)({ const Value t296308[] = {p3_120995, a2_120996, Value((H7_120986 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines6_6554, undefined, t296308, uint32_t(5)); });
}
return undefined;
}
// rail2 189118
Value w22781(const Call& c) { Globals& G = *now_; (void)c;     Value p_121151 = c[0]; Value a2_121152 = c[1]; Value b_121153 = c[2]; Value t296595 = c[3]; if (t296595.undef()) t296595 = Value(0.2); Value y_121154 = t296595; Value t296596 = c[4]; if (t296596.undef()) t296596 = Value(object()); Value o_121155 = t296596; 
Value C7_121156 = (truthy(get(o_121155, NM(456), SITE(200498))) ? listed({listed({Value(0.0), TX(5029)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5027)})}) : listed({listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}));
{ Value x_121157 = add(a2_121152, Value(0.3));
for (; less(x_121157, b_121153, 0); (void)(x_121157 = add(x_121157, Value(1.5)))) {
(void)({ const Value t296598 = p_121151; ({ const Value t296599[] = {x_121157, y_121154, Value(0.09), Value(0.62), (truthy(get(o_121155, NM(456), SITE(200499))) ? TX(18109) : TX(1829))}; invoke(t296598, NM(61), SITE(200500), t296599, uint32_t(5)); }); });
} }
(void)({ const Value t296600 = p_121151; ({ const Value t296601[] = {a2_121152, add(y_121154, Value(0.34)), Value((num(b_121153) - num(a2_121152))), Value(0.3), ({ const Value t296602 = p_121151; ({ Arr* t296603 = array(5); t296603->push(Value(0.0)); t296603->push(add(y_121154, Value(0.34))); t296603->push(Value(0.0)); t296603->push(add(y_121154, Value(0.64))); spread(t296603, C7_121156); const Value t296603r = invoke(t296602, NM(127), SITE(200501), t296603->a, uint32_t(t296603->n)); keep(t296603); t296603r; }); })}; invoke(t296600, NM(61), SITE(200502), t296601, uint32_t(5)); }); });
(void)({ const Value t296604 = p_121151; ({ const Value t296605[] = {a2_121152, add(y_121154, Value(0.475)), Value((num(b_121153) - num(a2_121152))), Value(0.025), TX(18110), Value(0.0)}; invoke(t296604, NM(61), SITE(200503), t296605, uint32_t(6)); }); });
if (truthy(get(o_121155, NM(456), SITE(200504)))) {
{ double i_121158 = 0.0;
for (; ({ double t296607 = i_121158; (t296607 < ((num(b_121153) - num(a2_121152)) * 9.0)); }); (i_121158 = (i_121158 + 1.0))) {
(void)({ const Value t296608 = p_121151; ({ const Value t296609[] = {({ Value t296612 = add(a2_121152, Value(0.05)); add(t296612, Value(({ Value t296611 = ({ const Value t296610[] = {Value(i_121158), Value(3.0)}; call(G.hash_268, undefined, t296610, uint32_t(2)); }); (num(t296611) * ((num(b_121153) - num(a2_121152)) - 0.1)); }))); }), ({ Value t296614 = add(y_121154, Value(0.37)); add(t296614, Value((0.24 * num(({ const Value t296613[] = {Value(i_121158), Value(4.0)}; call(G.hash_268, undefined, t296613, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t296615[] = {Value(i_121158), Value(5.0)}; call(G.hash_268, undefined, t296615, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t296616[] = {Value(i_121158), Value(6.0)}; call(G.hash_268, undefined, t296616, uint32_t(2)); }))))), (truthy(Jmod(i_121158, 3.0)) ? TX(18111) : TX(18112)), Value(0.0)}; invoke(t296608, NM(549), SITE(200505), t296609, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 189265
Value w22808(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121288 = c[0]; 
return ({ const Value t296891[] = {p2_121288, TX(2), Value(object())}; call(G.box9_2451, undefined, t296891, uint32_t(3)); });
}
// function 189288
Value w22812(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121296 = c[0]; 
return ({ const Value t296908[] = {p2_121296, made(SHAPE(1033), {TX(4382)})}; call(G.mug_2441, undefined, t296908, uint32_t(2)); });
}
// live 189742
Value w22895(const Call& c) { (void)c;     Value p_121484 = c[0]; Value t_121485 = c[1]; Value q2_121486 = c[2]; 
(void)({ const Value t297540 = q2_121486; ({ const Value t297541[] = {p_121484, t_121485, TX(3051), Value(1.75), made(SHAPE(635), {TX(499)})}; invoke(t297540, NM(2190), SITE(200943), t297541, uint32_t(5)); }); });
(void)({ const Value t297542 = q2_121486; ({ const Value t297543[] = {p_121484, t_121485, TX(3160), Value(3.35), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297542, NM(2190), SITE(200944), t297543, uint32_t(5)); }); });
return undefined;
}
// live 189886
Value w22917(const Call& c) { Globals& G = *now_; (void)c;     Value p_121538 = c[0]; Value t_121539 = c[1]; Value q2_121540 = c[2]; 
double a2_121541 = (2.2 - (0.9 * num(({ const Value t297747[] = {Value((num(t_121539) - num(({ const Value t297748 = get(q2_121540, NM(2335), SITE(201026)); !t297748.none() ? t297748 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st5_6477, undefined, t297747, uint32_t(3)); }))));
(void)({ const Value t297749[] = {p_121538, made(SHAPE(1199), {Value(13.0), Value(1.0)}), Value(a2_121541), Value(1.0), made(SHAPE(3149), {Value(false)})}; call(G.auto_6534, undefined, t297749, uint32_t(5)); });
(void)({ const Value t297750 = q2_121540; ({ const Value t297751[] = {p_121538, t_121539, TX(2651), Value((a2_121541 - 0.22)), made(SHAPE(3150), {Value(1.0), Value(1.0), TX(1320), TX(1464), Value(0.0), (truthy(({ const Value t297752 = q2_121540; ({ const Value t297753[] = {TX(2651), t_121539}; invoke(t297752, NM(2503), SITE(201027), t297753, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1731), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t297750, NM(2190), SITE(201028), t297751, uint32_t(6)); }); });
return undefined;
}
// nilsnear 190703
Value w23063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121965 = c[0]; 
return ({ const Value t298903[] = {Value(1.7), Value(0.0), Value(function(w23064, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w23065, "live", 3, {}, 2)), Value(function(w23067, "over", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298903, uint32_t(4)); });
}
// what 190770
Value w23082(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122029 = c[0]; Value h4_122030 = c[1]; 
(void)({ const Value t299011 = p2_122029; ({ const Value t299012[] = {add(element(h4_122030, 0.0), Value(0.055)), Value((num(element(h4_122030, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17828), G.INK22_6575, Value(0.012), Value(0.003)}; invoke(t299011, NM(61), SITE(201597), t299012, uint32_t(8)); }); });
(void)({ const Value t299013 = p2_122029; ({ const Value t299014[] = {add(element(h4_122030, 0.0), Value(0.055)), add(element(h4_122030, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1864), G.INK22_6575, Value(0.006), Value(0.003)}; invoke(t299013, NM(61), SITE(201598), t299014, uint32_t(8)); }); });
return undefined;
}
// live 191139
Value w23158(const Call& c) { Globals& G = *now_; (void)c;     Value p_122260 = c[0]; Value t_122261 = c[1]; Value q3_122262 = c[2]; 
double y_122263 = (num(get(q3_122262, NM(542), SITE(201859))) * 0.47); double r4_122264 = Jmin(0.42, (num(get(q3_122262, NM(542), SITE(201860))) * 0.4));
(void)({ const Value t299563 = p_122260; ({ const Value t299564[] = {Value(0.82), Value((y_122263 - 0.02)), Value((r4_122264 * 1.02)), TX(18605), Value(0.0)}; invoke(t299563, NM(171), SITE(201861), t299564, uint32_t(5)); }); });
(void)({ const Value t299565[] = {p_122260, Value(0.8), Value(y_122263), Value(r4_122264), Value(10.0), Value(0.0), made(SHAPE(2917), {(truthy(get(q3_122262, NM(780), SITE(201862))) ? Value(5.0) : t_122261)})}; call(G.clockface_6594, undefined, t299565, uint32_t(7)); });
(void)({ const Value t299566 = p_122260; ({ const Value t299567[] = {TX(13865), Value(0.8), Value((y_122263 - (r4_122264 * 0.42))), Value((r4_122264 * 0.16)), TX(18127), TX(11), Value(500.0)}; invoke(t299566, NM(174), SITE(201863), t299567, uint32_t(7)); }); });
(void)({ const Value t299568[] = {p_122260, t_122261, Value(1.24), Value((y_122263 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6572, undefined, t299568, uint32_t(6)); });
(void)({ const Value t299569[] = {p_122260, Value(((num(t_122261) * 0.8) + 5.0)), Value(0.42), Value((y_122263 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6572, undefined, t299569, uint32_t(6)); });
return undefined;
}
// subtract 191163
Value w23166(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122285 = c[0]; 
return ({ const Value t299607[] = {Value(0.56), Value(0.0), Value(function(w23167, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23168, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299607, uint32_t(4)); });
}
// put 191454
Value w23207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_122414 = c[0]; Value S44_122415 = c[1]; 
Value x_122416 = ({ const Value t300019 = get(self, NM(3851), SITE(202238)); invoke(t300019, NM(2205), SITE(202239), nullptr, uint32_t(0)); });
(void)({ const Value t300020 = art2_122414; ({ const Value t300021[] = {made(SHAPE(3216), {({ const Value t300022 = listed({get(S44_122415, NM(80), SITE(202240)), get(S44_122415, NM(76), SITE(202241)), get(get(x_122416, NM(103), SITE(202242)), NM(492), SITE(202243)), get(x_122416, NM(126), SITE(202244)), get(get(get(x_122416, NM(103), SITE(202245)), NM(2197), SITE(202246)), NM(101), SITE(202247))}); invoke(t300022, NM(17), SITE(202248), nullptr, uint32_t(0)); }), get(S44_122415, NM(76), SITE(202249)), get(S44_122415, NM(80), SITE(202250)), get(x_122416, NM(126), SITE(202251)), ({ const Value t300023 = self; ({ const Value t300024[] = {S44_122415}; invoke(t300023, NM(425), SITE(202252), t300024, uint32_t(1)); }); }), x_122416, ({ const Value t300025 = get(self, NM(3851), SITE(202253)); invoke(t300025, NM(1062), SITE(202254), nullptr, uint32_t(0)); }), get(S44_122415, NM(107), SITE(202255))})}; invoke(t300020, NM(716), SITE(202256), t300021, uint32_t(1)); }); });
return undefined;
}
// timeFor 191607
Value w23229(const Call& c) { Globals& G = *now_; (void)c;     Value me_122449 = c[0]; Value track3_122450 = c[1]; 
return Value((truthy(({ const Value t300239[] = {get(me_122449, NM(495), SITE(202514))}; call(G.hasPace_5245, undefined, t300239, uint32_t(1)); })) ? ({ Value t300237 = get(me_122449, NM(495), SITE(202511)); Value t300238 = get(me_122449, NM(2010), SITE(202512)); f5446(t300237, track3_122450, t300238, get(me_122449, NM(449), SITE(202513)), undefined, undefined, undefined); }) : 0.0));
}
// alps 191952
Value w23296(const Call& c) { Globals& G = *now_; (void)c;     Value p_122730 = c[0]; 
(void)({ const Value t300880 = p_122730; ({ const Value t300881[] = {Value(0.0), Value(0.1), Value(0.2), Value(0.1), TX(18810), G.INK23_6658, Value(0.008)}; invoke(t300880, NM(549), SITE(202992), t300881, uint32_t(7)); }); });
(void)({ const Value t300882 = p_122730; ({ const Value t300883[] = {Value((-0.2)), Value(0.02), Value(0.4), Value(0.09), TX(18811), Value(0.0)}; invoke(t300882, NM(61), SITE(202993), t300883, uint32_t(6)); }); });
(void)({ const Value t300884 = p_122730; ({ const Value t300885[] = {Value(0.0), Value(0.02), Value(0.2), Value(0.035), TX(16978), Value(0.0)}; invoke(t300884, NM(549), SITE(202994), t300885, uint32_t(6)); }); });
(void)({ const Value t300886 = p_122730; ({ const Value t300887[] = {TX(18812), Value(0.0), Value(0.04), Value(0.08), TX(18813)}; invoke(t300886, NM(174), SITE(202995), t300887, uint32_t(5)); }); });
return undefined;
}
// japan 191980
Value w23301(const Call& c) { Globals& G = *now_; (void)c;     Value p_122739 = c[0]; 
(void)({ const Value t300916 = p_122739; ({ const Value t300917[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18576), G.INK23_6658, Value(0.006)}; invoke(t300916, NM(61), SITE(203008), t300917, uint32_t(7)); }); });
(void)({ const Value t300918[] = {p_122739, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1683), {TX(18576)})}; call(G.clockface2_6680, undefined, t300918, uint32_t(7)); });
return undefined;
}
// won 192121
Value w23338(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122858 = c[0]; 
Value W9_122859 = ({ const Value t301126[] = {q2_122858, Value(9.6)}; call(G.fit4_6706, undefined, t301126, uint32_t(2)); }); double c2_122860 = (0.5 + (num(({ const Value t301127[] = {get(q2_122858, NM(1062), SITE(203093))}; call(G.long3_6532, undefined, t301127, uint32_t(1)); })) / 2.0)); Value e_122861 = add(Value(0.5), ({ const Value t301128[] = {get(q2_122858, NM(1062), SITE(203094))}; call(G.long3_6532, undefined, t301128, uint32_t(1)); }));
return ({ const Value t301129[] = {q2_122858, W9_122859, made(SHAPE(3231), {Value(1.0), Value(7.5), listed({listed({Value(0.5), TX(5030), Value((-14.0)), Value(0.2), Value(0.4)}), listed({Value(2.2), TX(4708), Value((-8.0)), Value(0.6)})}), Value(function(w23339, "back", 1, {W9_122859}, 2)), Value(function(w23340, "live", 2, {q2_122858, W9_122859, e_122861, Value(c2_122860)}, 2))})}; call(G.base10_6709, undefined, t301129, uint32_t(3)); });
}
// function 192176
Value w23349(const Call& c) { Globals& G = *now_; (void)c;   const Value v_122887 = c.fn->held_()[0]; const Value a2_122889 = c.fn->held_()[1];  Value p2_122890 = c[0]; 
return ({ const Value t301189[] = {p2_122890, v_122887, Value(0.0), Value(1.0), made(SHAPE(3234), {Value(true), Value((num(a2_122889) * 3.0))}), Value(0.0001)}; call(G.auto_6534, undefined, t301189, uint32_t(6)); });
}
// over 192314
Value w23370(const Call& c) { (void)c;   const Value W9_122938 = c.fn->held_()[0];  Value p_122944 = c[0]; Value t_122945 = c[1]; 
if (less(t_122945, Value(0.5), 1)) {
(void)({ const Value t301347 = p_122944; ({ const Value t301348[] = {Value((num(W9_122938) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t301347, NM(524), SITE(203189), t301348, uint32_t(5)); }); });
}
return undefined;
}
// function 192458
Value w23409(const Call& c) { (void)c;     Value c2_123031 = c[0]; 
return glue({TX(14136), ({ const Value t301548 = c2_123031; ({ const Value t301549[] = {Value(0.0)}; invoke(t301548, NM(513), SITE(203320), t301549, uint32_t(1)); }); }), TX(243)});
}
// ctx 192548
Value w23420(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t301641 = G.tale_5979; ({ const Value t301642[] = {get(self, NM(103), SITE(203395))}; invoke(t301641, NM(2205), SITE(203396), t301642, uint32_t(1)); }); });
}
// function 192563
Value w23427(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_123037 = c.fn->held_()[0];   
return ({ const bool t301659 = !truthy(get(el2_123037, NM(1158), SITE(203413))); !t301659 ? Value(t301659) : ({ const Value t301658 = self; invoke(t301658, NM(4258), SITE(203414), nullptr, uint32_t(0)); }); });
}
// bark 192980
Value w23497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123191 = c[0]; Value t_123192 = c[1]; 
return glue({TX(18928), ({ const Value t302361[] = {({ const Value t302365 = ({ Value t302363; t302363 = ({ const Value t302364 = element(G.RIVALS_5773, id_123191); if (t302364.none()) goto L302362; get(t302364, NM(126), SITE(204237)); }); L302362: t302363; }); truthy(t302365) ? t302365 : TX(2); })}; call(G.h3_6722, undefined, t302361, uint32_t(1)); }), TX(18929), ({ const Value t302366[] = {t_123192}; call(G.h3_6722, undefined, t302366, uint32_t(1)); }), TX(2803)});
}
// row 192988
Value w23499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123194 = c[0]; 
double n3_123195 = (num(({ const Value t302369 = get(self, NM(100), SITE(204240)); ({ const Value t302370[] = {c2_123194}; invoke(t302369, NM(2), SITE(204241), t302370, uint32_t(1)); }); })) - 1.0); Value sure3_123196 = ({ const Value t302374 = get(c2_123194, NM(1131), SITE(204242)); !truthy(t302374) ? t302374 : Value(({ Value t302373 = get(self, NM(596), SITE(204243)); equal(t302373, ({ const Value t302371 = global(NM(2604), SITE(204244)); ({ const Value t302372[] = {get(c2_123194, NM(1131), SITE(204245))}; invoke(t302371, NM(2605), SITE(204246), t302372, uint32_t(1)); }); })); })); }); Value t_123197 = ({ const Value t302376 = listed({({ const Value t302375[] = {c2_123194}; call(G.sum4_6725, undefined, t302375, uint32_t(1)); }), (truthy(get(c2_123194, NM(2173), SITE(204249))) ? glue({get(c2_123194, NM(2173), SITE(204247)), TX(3222), (less(get(c2_123194, NM(2173), SITE(204248)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(2))}); ({ const Value t302377[] = {global(NM(332), SITE(204250))}; invoke(t302376, NM(70), SITE(204251), t302377, uint32_t(1)); }); });
if (!looseEqual(get(c2_123194, NM(1012), SITE(204252)), null)) {
return glue({TX(18931), ({ const Value t302378 = self; ({ const Value t302379[] = {({ Obj* t302380 = object(2); copyInto(t302380, c2_123194); t302380->put(NM(1012), null); Value{t302380}; })}; invoke(t302378, NM(1494), SITE(204253), t302379, uint32_t(1)); }); }), TX(18932), get(c2_123194, NM(1012), SITE(204254)), TX(18933)});
}
return glue({TX(18934), (truthy(sure3_123196) ? TX(15041) : TX(2)), TX(18935), Value(n3_123195), TX(14229), (truthy(get(c2_123194, NM(442), SITE(204255))) ? TX(2957) : TX(2)), TX(18936), (truthy(sure3_123196) ? TX(18937) : ({ const Value t302381[] = {get(c2_123194, NM(2169), SITE(204256))}; call(G.h3_6722, undefined, t302381, uint32_t(1)); })), TX(17597), (truthy(element(t_123197, 0.0)) ? ({ const Value t302382[] = {element(t_123197, 0.0)}; call(G.h3_6722, undefined, t302382, uint32_t(1)); }) : TX(2)), (truthy(element(t_123197, 1.0)) ? glue({TX(2948), element(t_123197, 1.0), TX(18938)}) : TX(2)), (truthy(get(c2_123194, NM(428), SITE(204257))) ? TX(18939) : TX(2)), TX(17598), (truthy(({ const Value t302385 = get(c2_123194, NM(442), SITE(204260)); truthy(t302385) ? t302385 : get(c2_123194, NM(742), SITE(204261)); })) ? glue({TX(2963), ({ const Value t302383[] = {({ const Value t302384 = get(c2_123194, NM(442), SITE(204258)); truthy(t302384) ? t302384 : get(c2_123194, NM(742), SITE(204259)); })}; call(G.h3_6722, undefined, t302383, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149)});
}
// way_ 193055
Value w23530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123264 = c[0]; 
return ({ const Value t302628 = get(self, NM(695), SITE(204505)); const Value t302629 = element(t302628, ({ Value t302630 = made(SHAPE(3261), {TX(3297), TX(2396), TX(2895)}); element(t302630, get(v_123264, NM(2170), SITE(204506))); })); ({ const Value t302631[] = {v_123264}; call(t302629, t302628, t302631, uint32_t(1)); }); });
}
// noLamps 194631
Value w23767(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6778 || (!less(get(get(G.host4_6744, NM(219), SITE(206136)), NM(449), SITE(206137)), Value(0.0), 1) && ({ ({ const Value t304324[] = {TX(19250), TX(2), Value(1400.0)}; call(G.say4_8458, undefined, t304324, uint32_t(3)); }); (true); }))));
}
// footer 195562
Value w23999(const Call& c) { Globals& G = *now_; (void)c;     Value k_123961 = c[0]; 
return (truthy(({ const bool t305549 = (equal(k_123961, TX(4719)) || equal(k_123961, TX(5092))); t305549 ? Value(t305549) : ({ const Value t305548 = get(G.S43_6763, NM(680), SITE(207234)); !truthy(t305548) ? t305548 : element(G.INRACE_7001, k_123961); }); })) ? TX(2) : glue({TX(19691), k_123961, TX(14229), (truthy(({ const Value t305545 = G.isStd_7062; const Value t305546 = element(t305545, k_123961); call(t305546, t305545, nullptr, uint32_t(0)); })) ? TX(2957) : TX(2)), TX(5143), (equal(k_123961, TX(5128)) ? add(TX(19692), get(({ Value t305547 = G.LEVELS3_4795; element(t305547, get(G.S43_6763, NM(702), SITE(207232))); }), NM(91), SITE(207233))) : TX(19693)), TX(5146)}));
}
// traceOf 196212
Value w24094(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124049 = c[0]; 
Value q2_124050 = ({ const Value t306081 = G.traced_7095; ({ const Value t306082[] = {get(c2_124049, NM(80), SITE(207685))}; invoke(t306081, NM(75), SITE(207686), t306082, uint32_t(1)); }); });
if (!truthy(q2_124050)) {
{
Value k_124051 = ({ const Value t306083[] = {get(c2_124049, NM(80), SITE(207687))}; call(G.courseOf_5285, undefined, t306083, uint32_t(1)); });
(void)({ const Value t306084 = G.traced_7095; ({ const Value t306085[] = {get(c2_124049, NM(80), SITE(207688)), (q2_124050 = ({ const Value t306086 = global(NM(50), SITE(207689)); ({ const Value t306087[] = {f5510(k_124051, MISSING), made(SHAPE(3292), {k_124051, get(k_124051, NM(500), SITE(207690))})}; invoke(t306086, NM(55), SITE(207691), t306087, uint32_t(2)); }); }))}; invoke(t306084, NM(76), SITE(207692), t306085, uint32_t(2)); }); });
}
}
return q2_124050;
}
// function 196423
Value w24115(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124079 = c.fn->held_()[0];  Value c2_124084 = c[0]; 
return Value(({ Value t306193 = get(c2_124084, NM(104), SITE(207797)); equal(t306193, get(({ Value t306192 = G.LANDS2_4129; element(t306192, ({ Value t306191 = add(({ const Value t306189 = G.LANDS2_4129; ({ const Value t306190[] = {Value(function(w24116, "", 1, {i_124079}, 2))}; invoke(t306189, NM(711), SITE(207798), t306190, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t306191), num(lengthOf(G.LANDS2_4129, SITE(207799)))); })); }), NM(80), SITE(207800))); }));
}
// function 196836
Value w24213(const Call& c) { (void)c;     Value b_124174 = c[0]; 
return get(get(b_124174, NM(105), SITE(208116)), NM(1127), SITE(208117));
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w83, "loads.js:63 function"},
{(const void*)f176, "bodylight.js:23 plate6"},
{(const void*)f210, "bones.js:86 D11"},
{(const void*)w373, "sides.js:11 clip"},
{(const void*)f448, "mould.js:23 glows"}, {(const void*)w448, "mould.js:23 glows"},
{(const void*)w633, "germanyland.js:114 r"},
{(const void*)f649, "germanyland.js:152 r4"}, {(const void*)w649, "germanyland.js:152 r4"},
{(const void*)w720, "road.js:157 function"},
{(const void*)f740, "road.js:19 has10"},
{(const void*)w805, "road.js:203 function"},
{(const void*)f961, "figure.js:184 head2"},
{(const void*)w1087, "fauna.js:195 function"},
{(const void*)w1105, "fauna.js:278 function"},
{(const void*)f1142, "wildkin.js:132 ear"},
{(const void*)f1220, "stationkinds.js:159 drumPump"},
{(const void*)w1263, "roadstop.js:197 function"},
{(const void*)g1461, "stationlocal.js:129 function"}, {(const void*)w1461, "stationlocal.js:129 function"},
{(const void*)w1480, "stationlocal.js:142 n"},
{(const void*)w1583, "stationwild.js:39 function"},
{(const void*)g1716, "stationrest.js:63 function"}, {(const void*)w1716, "stationrest.js:63 function"},
{(const void*)g1750, "stationmoonrest.js:9 lob"}, {(const void*)w1750, "stationmoonrest.js:9 lob"},
{(const void*)f1931, "africabeasts.js:97 neck"},
{(const void*)f1949, "roadposts.js:6 paint4"}, {(const void*)w1949, "roadposts.js:6 paint4"},
{(const void*)w2021, "weather.js:257 startAt"},
{(const void*)w2082, "roadcut.js:33 function"},
{(const void*)w2146, "roadpaint.js:50 function"},
{(const void*)w2166, "roadpaint.js:69 function"},
{(const void*)f2304, "roadview.js:397 down5"},
{(const void*)f2339, "roadview.js:467 T7"},
{(const void*)f2399, "roadview.js:570 put7"},
{(const void*)f2445, "roadview.js:651 looks"}, {(const void*)w2445, "roadview.js:651 looks"},
{(const void*)f2570, "roadview.js:192 turn8"}, {(const void*)w2570, "roadview.js:192 turn8"},
{(const void*)f2641, "roadview.js:325 rimFrom"},
{(const void*)f2652, "roadview.js:342 fore2"},
{(const void*)f2724, "alpsvillage.js:34 e"},
{(const void*)f2765, "nevadaview.js:81 rough"},
{(const void*)f2843, "nevadaland.js:66 groves"},
{(const void*)w2916, "nevadacanyon.js:46 function"},
{(const void*)f3007, "africaview.js:95 fronts6"}, {(const void*)w3007, "africaview.js:95 fronts6"},
{(const void*)f3020, "africaview.js:120 y"},
{(const void*)w3026, "africaview.js:133 function"},
{(const void*)w3039, "stalls.js:28 pick"},
{(const void*)f3057, "africamarket.js:63 word5"},
{(const void*)w3082, "asiaview.js:104 function"},
{(const void*)w3184, "asiaplaces.js:92 function"},
{(const void*)f3224, "africaplaces.js:61 over14"}, {(const void*)w3224, "africaplaces.js:61 over14"},
{(const void*)f3435, "mooncity.js:52 y"},
{(const void*)f3460, "mooncity.js:95 thing2"}, {(const void*)w3460, "mooncity.js:95 thing2"},
{(const void*)w3481, "mooncity.js:110 function"},
{(const void*)w3509, "mooncity.js:129 function"},
{(const void*)f3517, "mooncity.js:142 belt"},
{(const void*)f3567, "mooncity.js:199 P15"},
{(const void*)f3576, "mooncity.js:212 cut3"},
{(const void*)f3595, "mooncity.js:234 add11"},
{(const void*)f3692, "dreamview.js:16 suit"},
{(const void*)f3718, "dreamview.js:88 glassdome"},
{(const void*)w3778, "japankit.js:170 function"},
{(const void*)w3856, "japantokyo.js:161 function"},
{(const void*)f3859, "japantokyo.js:164 r4"},
{(const void*)w3923, "japantowns.js:23 function"},
{(const void*)w4004, "japanroad.js:31 function"},
{(const void*)w4020, "japanview.js:12 function"},
{(const void*)w4212, "gorge.js:46 function"},
{(const void*)w4275, "sown.js:38 function"},
{(const void*)w4286, "sown.js:48 function"},
{(const void*)w4300, "terraces.js:6 function"},
{(const void*)f4410, "borewall.js:41 g"},
{(const void*)w4426, "fans.js:31 function"},
{(const void*)w4607, "form3.js:102 function"},
{(const void*)w4631, "form3.js:147 function"},
{(const void*)f4967, "cliffs.js:15 Y"},
{(const void*)f4994, "wetland.js:23 r4"},
{(const void*)f5026, "skin.js:22 smooth3"},
{(const void*)w5036, "skin.js:29 function"},
{(const void*)f5306, "pits.js:6 pits"},
{(const void*)w5402, "order.js:13 function"},
{(const void*)w5431, "together.js:14 now"},
{(const void*)f5525, "plume.js:10 thin2"},
{(const void*)w5535, "heat.js:28 function"},
{(const void*)f5590, "builder.js:134 wonder"}, {(const void*)w5590, "builder.js:134 wonder"},
{(const void*)w5657, "builder.js:99 function"},
{(const void*)w5962, "career.js:911 function"},
{(const void*)w6290, "shophome.js:56 function"},
{(const void*)w6348, "shopshed.js:26 function"},
{(const void*)w6389, "shopshed.js:164 at"},
{(const void*)w6398, "shopshed.js:173 function"},
{(const void*)w6489, "shopshed.js:272 function"},
{(const void*)f6525, "shoppaint.js:25 paint3"},
{(const void*)w6584, "shopacts.js:62 draw"},
{(const void*)w6594, "shopacts.js:76 function"},
{(const void*)w6645, "shopacts.js:177 function"},
{(const void*)w6653, "shoplife.js:72 function"},
{(const void*)f6669, "shopdeal.js:25 worn3"},
{(const void*)w6856, "main.js:355 function"},
{(const void*)w6949, "units.js:19 of"},
{(const void*)w6979, "draw.js:64 begin"},
{(const void*)w7033, "draw.js:199 thirsty"},
{(const void*)w7203, "dials2.js:122 live"},
{(const void*)w7287, "dials2.js:341 function"},
{(const void*)w7297, "dials2.js:364 function"},
{(const void*)w7391, "dials.js:88 bowl"},
{(const void*)w7395, "dials.js:95 crackle"},
{(const void*)w7606, "dials.js:455 back"},
{(const void*)w7612, "dials.js:463 arc"},
{(const void*)w7646, "dials.js:579 function"},
{(const void*)w7669, "clocks.js:16 v"},
{(const void*)w7674, "clocks.js:21 v"},
{(const void*)f7713, "clocks.js:155 a2"},
{(const void*)w7749, "clocks.js:238 units"},
{(const void*)w7760, "clocks.js:256 function"},
{(const void*)w7792, "clocks.js:340 show"},
{(const void*)w7795, "clocks.js:348 glowOf"},
{(const void*)w7822, "report.js:27 start"},
{(const void*)w7842, "beat.js:9 constructor"},
{(const void*)w7859, "ready.js:26 function"},
{(const void*)w7890, "roadshape.js:21 farOf"},
{(const void*)w7897, "roadshape.js:77 trackZ"},
{(const void*)w7900, "motion.js:18 calmer"},
{(const void*)w8037, "threewheel.js:21 function"},
{(const void*)w8135, "traffic.js:143 nose"},
{(const void*)w8216, "traffic.js:290 function"},
{(const void*)w8335, "traffic.js:509 first"},
{(const void*)w8364, "traffic.js:560 front"},
{(const void*)w8370, "traffic.js:577 back"},
{(const void*)w8479, "eight.js:224 rear"},
{(const void*)w8510, "eight.js:573 draw"},
{(const void*)w8603, "dusk.js:32 function"},
{(const void*)w8632, "carart.js:1426 kitOf2"},
{(const void*)w8650, "carart.js:1470 function"},
{(const void*)w8856, "street.js:49 slats2"},
{(const void*)f8861, "street.js:97 v"},
{(const void*)w8932, "icons.js:30 mirror2"},
{(const void*)w8944, "icons.js:174 rear"},
{(const void*)f8954, "icons.js:308 sp"},
{(const void*)w8968, "icons.js:451 rear"},
{(const void*)w9043, "cars3.js:379 dash"},
{(const void*)f9053, "cars3.js:459 q2"},
{(const void*)w9091, "cars2.js:373 dash"},
{(const void*)w9200, "hoods.js:106 draw"},
{(const void*)w9226, "room.js:28 f"},
{(const void*)w9231, "room.js:33 round"},
{(const void*)w9295, "eight.js:39 door"},
{(const void*)w9423, "form.js:40 ellipse"},
{(const void*)w9430, "form.js:43 roundRect"},
{(const void*)w9504, "townside.js:88 function"},
{(const void*)w9535, "many.js:27 townAt"},
{(const void*)w9565, "water.js:59 sight"},
{(const void*)w9566, "water.js:60 list"},
{(const void*)w9754, "pumproofs.js:39 function"},
{(const void*)w9773, "pumproofs.js:63 function"},
{(const void*)f9856, "alpsview.js:47 H7"}, {(const void*)w9856, "alpsview.js:47 H7"},
{(const void*)f9869, "alpsview.js:63 row9"},
{(const void*)w9872, "alpsview.js:64 function"},
{(const void*)w9986, "germanysights.js:79 abbey"},
{(const void*)w10032, "germanysights.js:161 function"},
{(const void*)w10084, "germanyland.js:63 over4"},
{(const void*)w10154, "germanylittles.js:6 stripes3"},
{(const void*)w10157, "germanylittles.js:10 bed"},
{(const void*)w10169, "germanylittles.js:34 amber"},
{(const void*)w10188, "germanylittles.js:69 reedstacks"},
{(const void*)w10215, "germanylittles.js:111 breakdown"},
{(const void*)w10313, "roadfine.js:78 crank6"},
{(const void*)w10349, "roadhorn.js:7 useHorns"},
{(const void*)w10381, "roaddrivers.js:81 at"},
{(const void*)w10440, "roadclose.js:10 fresh"},
{(const void*)w10465, "roadclose.js:76 thin"},
{(const void*)w10490, "roadsolid.js:47 turn"},
{(const void*)w10499, "roadroom.js:11 sway"},
{(const void*)w10502, "roadroom.js:15 feel"},
{(const void*)w10677, "traffic.js:79 spell"},
{(const void*)w10760, "roadage.js:53 function"},
{(const void*)w10765, "roadage.js:58 function"},
{(const void*)w10999, "fauna.js:14 P5"},
{(const void*)w11065, "roadside.js:39 want"},
{(const void*)w11069, "roadside.js:49 cell"},
{(const void*)w11161, "stationroom.js:26 spot"},
{(const void*)w11240, "roadstop.js:97 shop"},
{(const void*)w11340, "stationwild.js:5 group3"},
{(const void*)f11414, "stationplays.js:105 heard"},
{(const void*)w11537, "stationlife.js:114 follow"},
{(const void*)w11642, "stationlife.js:248 disc"},
{(const void*)w11669, "stationlife.js:263 case"},
{(const void*)w11994, "weather.js:203 function"},
{(const void*)w12007, "wild.js:11 when"},
{(const void*)w12075, "wild.js:134 shelter"},
{(const void*)w12079, "wild.js:139 hitch"},
{(const void*)f12085, "wild.js:145 yAt"},
{(const void*)w12121, "weatherview.js:84 function"},
{(const void*)w12152, "weatherview.js:159 drops"},
{(const void*)w12163, "shopthings.js:19 constructor"},
{(const void*)w12188, "shopthings.js:48 caliper"},
{(const void*)w12226, "shopthings.js:113 radio"},
{(const void*)w12347, "roadcut.js:9 soilOf2"},
{(const void*)w12413, "light.js:47 function"},
{(const void*)f12530, "alpssights.js:10 at19"},
{(const void*)w12675, "alpsland.js:34 function"},
{(const void*)w12720, "alpsregions.js:41 function"},
{(const void*)w12733, "alpslittles.js:8 heap2"},
{(const void*)w12778, "alpslittles.js:85 skirack"},
{(const void*)w12845, "nevadaview.js:40 cushion"},
{(const void*)w12855, "nevadaview.js:46 ocotillo"},
{(const void*)w12895, "nevadaview.js:222 function"},
{(const void*)w12942, "nevadaview.js:281 nap"},
{(const void*)w13002, "nevadaland.js:23 function"},
{(const void*)w13036, "nevadaland.js:124 function"},
{(const void*)w13073, "nevadaregions.js:35 species"},
{(const void*)w13116, "nevadasights.js:10 hidden"},
{(const void*)w13176, "nevadasights.js:77 framing"},
{(const void*)w13216, "nevadasights.js:125 runwayjets"},
{(const void*)w13474, "nevadacity.js:146 LIGHTS"},
{(const void*)w13511, "africaplants.js:18 fever"},
{(const void*)w13648, "africalittles.js:71 tyreman"},
{(const void*)w13708, "africaview.js:33 function"},
{(const void*)f13761, "africaview.js:81 q2"},
{(const void*)w13844, "africamarket.js:33 pots"},
{(const void*)w13985, "asiaview.js:274 function"},
{(const void*)w13991, "asiaview.js:293 function"},
{(const void*)w14001, "asiaview.js:314 function"},
{(const void*)w14064, "asiaview.js:450 function"},
{(const void*)w14097, "asiaplaces.js:82 silk"},
{(const void*)w14238, "africaplaces.js:142 steamworks"},
{(const void*)w14328, "africa.js:12 roll3"},
{(const void*)w14500, "asia.js:99 species"},
{(const void*)w14543, "floridaview.js:30 seaoats"},
{(const void*)f14557, "floridaview.js:137 col"},
{(const void*)w14851, "floridaplaces.js:256 canoes"},
{(const void*)w14867, "floridaplaces.js:276 son"},
{(const void*)w14899, "floridacity.js:25 small7"},
{(const void*)w14917, "floridacity.js:57 day14"},
{(const void*)w14969, "florida.js:89 function"},
{(const void*)w15093, "moontown.js:25 garden"},
{(const void*)w15148, "moontown.js:92 statue"},
{(const void*)w15298, "moonlockview.js:118 height"},
{(const void*)w15440, "dreamview.js:188 rocks"},
{(const void*)w15445, "dreamview.js:192 function"},
{(const void*)w15534, "japankit.js:105 function"},
{(const void*)w15562, "japantokyo.js:21 function"},
{(const void*)w15611, "japantowns.js:10 komainu"},
{(const void*)w15674, "japanplaces.js:52 swanboats"},
{(const void*)w15701, "japanplaces.js:79 steamfield"},
{(const void*)w15709, "japanplaces.js:85 skihill"},
{(const void*)w15715, "japanplaces.js:98 rim3"},
{(const void*)w15819, "japanlittles.js:116 fireworks"},
{(const void*)w15975, "stamps.js:13 with"},
{(const void*)w16035, "coarse.js:35 COVER"},
{(const void*)w16065, "gorge.js:28 function"},
{(const void*)f16104, "roofs.js:47 b"},
{(const void*)f16116, "roofs.js:67 g2"},
{(const void*)w16283, "sites.js:100 scaffold"},
{(const void*)f16309, "sites.js:137 each4"},
{(const void*)w16310, "sites.js:137 function"},
{(const void*)w16348, "sites.js:194 up"},
{(const void*)w16353, "sites.js:206 build"},
{(const void*)w16381, "sites.js:277 build"},
{(const void*)w16454, "close.js:26 function"},
{(const void*)w16485, "moon.js:39 L5"},
{(const void*)f16669, "moon.js:163 P15"},
{(const void*)w16709, "moon.js:214 function"},
{(const void*)w16744, "form3.js:10 inside10"},
{(const void*)w16796, "meet.js:1 board"},
{(const void*)w16797, "meet.js:1 boards"},
{(const void*)w16837, "loose.js:43 flow"},
{(const void*)w16968, "scene.js:156 both2"},
{(const void*)w16993, "scene.js:191 function"},
{(const void*)w17013, "scene.js:204 W"},
{(const void*)f17016, "scene.js:207 keep4"},
{(const void*)f17228, "scene.js:446 u"},
{(const void*)f17237, "scene.js:455 band7"},
{(const void*)w17310, "pen.js:42 function"},
{(const void*)w17443, "mirror.js:23 clear"},
{(const void*)w17456, "rules.js:41 levelName"},
{(const void*)w17573, "rubber.js:7 constructor"},
{(const void*)w17685, "view.js:31 wire"},
{(const void*)w17762, "view.js:167 function"},
{(const void*)f17788, "cab.js:14 cut3"},
{(const void*)w17852, "glass.js:69 wet"},
{(const void*)w17872, "fork.js:3 clamp17"},
{(const void*)f18035, "scene.js:596 Y"},
{(const void*)w18091, "crash.js:80 stop"},
{(const void*)f18136, "ride.js:47 X"},
{(const void*)w18339, "link.js:14 constructor"},
{(const void*)f18542, "crowd.js:203 ease30"},
{(const void*)w18667, "surroundlife.js:67 function"},
{(const void*)w18706, "surroundlife.js:108 function"},
{(const void*)w18743, "surroundlife.js:147 function"},
{(const void*)w18859, "surround.js:58 function"},
{(const void*)w19019, "surround.js:231 function"},
{(const void*)w19020, "surround.js:231 function"},
{(const void*)w19033, "surround.js:250 clock"},
{(const void*)f19160, "station.js:217 G22"},
{(const void*)f19166, "station.js:226 filter"},
{(const void*)w19427, "venue.js:88 function"},
{(const void*)f19435, "venue.js:103 tone3"}, {(const void*)w19435, "venue.js:103 tone3"},
{(const void*)w19574, "echo.js:5 fades"},
{(const void*)w19739, "tour.js:142 note2"},
{(const void*)w19852, "hello.js:19 arrow"},
{(const void*)w19969, "track.js:25 room"},
{(const void*)w20014, "heat.js:47 cued"},
{(const void*)w20043, "builder.js:10 eveningsOf"},
{(const void*)w20099, "story.js:122 act"},
{(const void*)w20156, "story.js:234 then"},
{(const void*)w20187, "story.js:277 ask"},
{(const void*)w20257, "story.js:391 tease"},
{(const void*)w20263, "story.js:405 none"},
{(const void*)w20319, "story.js:509 function"},
{(const void*)w20333, "roadwords.js:31 ok"},
{(const void*)w20349, "career.js:17 sec5"},
{(const void*)w20375, "career.js:115 faultCost"},
{(const void*)w20390, "career.js:191 added"},
{(const void*)w20423, "career.js:240 function"},
{(const void*)w20432, "career.js:247 function"},
{(const void*)w20638, "career.js:567 work"},
{(const void*)w20683, "career.js:620 function"},
{(const void*)w20712, "career.js:650 hopeless"},
{(const void*)f20724, "career.js:670 u"},
{(const void*)w20819, "career.js:1007 function"},
{(const void*)w20895, "career.js:1047 function"},
{(const void*)w20957, "careerrun.js:21 open"},
{(const void*)w20981, "careerrun.js:72 over"},
{(const void*)w21020, "shoprudy.js:1 plan"},
{(const void*)w21026, "shopyard.js:4 css9"},
{(const void*)w21080, "shopcar.js:11 function"},
{(const void*)w21125, "shopmarta.js:48 lifting"},
{(const void*)w21127, "shopmarta.js:50 function"},
{(const void*)w21259, "shopollie.js:108 function"},
{(const void*)w21301, "shopollie.js:178 at"},
{(const void*)w21313, "shopollie.js:181 function"},
{(const void*)w21338, "shopollie.js:188 function"},
{(const void*)w21343, "shopollie.js:191 function"},
{(const void*)w21365, "shophome.js:1 key"},
{(const void*)w21400, "shopdrive.js:59 function"},
{(const void*)w21575, "shopshed.js:5 things"},
{(const void*)w21588, "shopshed.js:52 function"},
{(const void*)w21591, "shopshed.js:52 function"},
{(const void*)w21637, "shopshed.js:101 function"},
{(const void*)w21713, "shopacts.js:166 standBack"},
{(const void*)w21731, "shoplines.js:37 about"},
{(const void*)w21803, "shoplife.js:37 function"},
{(const void*)w21839, "shoplife.js:48 function"},
{(const void*)w21974, "shop.js:55 frame"},
{(const void*)w21994, "shop.js:67 layout"},
{(const void*)w22009, "shop.js:90 function"},
{(const void*)w22026, "shop.js:102 make6"},
{(const void*)w22028, "shop.js:106 person"},
{(const void*)w22037, "shop.js:112 function"},
{(const void*)w22269, "firstplaces.js:113 function"},
{(const void*)w22286, "firstplaces.js:126 function"},
{(const void*)w22300, "firstplaces.js:158 function"},
{(const void*)w22338, "firstevening.js:61 frame"},
{(const void*)w22346, "firstevening.js:79 layout"},
{(const void*)f22396, "firstevening.js:175 n0"},
{(const void*)w22544, "weekcard.js:30 function"},
{(const void*)w22686, "weekcard.js:153 over"},
{(const void*)w22740, "weekcard.js:191 function"},
{(const void*)w22781, "storyart.js:26 rail2"},
{(const void*)w22808, "storyart.js:55 function"},
{(const void*)w22812, "storyart.js:57 function"},
{(const void*)w22895, "storyart.js:110 live"},
{(const void*)w22917, "storyart.js:121 live"},
{(const void*)w23063, "storyart.js:195 nilsnear"},
{(const void*)w23082, "storyart.js:199 what"},
{(const void*)w23158, "storyart.js:228 live"},
{(const void*)w23166, "storyart.js:230 subtract"},
{(const void*)w23207, "storyview.js:33 put"},
{(const void*)w23229, "careerfield.js:10 timeFor"},
{(const void*)w23296, "roadcards.js:45 alps"},
{(const void*)w23301, "roadcards.js:46 japan"},
{(const void*)w23338, "roadcards.js:75 won"},
{(const void*)w23349, "roadcards.js:81 function"},
{(const void*)w23370, "roadcards.js:99 over"},
{(const void*)w23409, "careerview.js:14 function"},
{(const void*)w23420, "careerview.js:72 ctx"},
{(const void*)w23427, "careerview.js:72 function"},
{(const void*)w23497, "careerview.js:160 bark"},
{(const void*)w23499, "careerview.js:163 row"},
{(const void*)w23530, "careerview.js:203 way_"},
{(const void*)w23767, "main.js:287 noLamps"},
{(const void*)w23999, "main.js:475 footer"},
{(const void*)w24094, "main.js:556 traceOf"},
{(const void*)w24115, "main.js:586 function"},
{(const void*)w24213, "main.js:644 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
