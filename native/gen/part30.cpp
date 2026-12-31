#include "game.hpp"
// edges 9414
Value f31(Value w_7629, Value t_7630) { Globals& G = *now_; 
if (truthy(get(t_7630, NM(111), SITE(244)))) {
return get(t_7630, NM(111), SITE(245));
}
Value id_7631 = get(get(w_7629, NM(78), SITE(246)), NM(49), SITE(247)); Value c2_7632 = ({ const Value t344 = w_7629; ({ const Value t345[] = {Value((num(({ Value t346 = get(t_7630, NM(77), SITE(248)); add(t346, get(t_7630, NM(75), SITE(249))); })) / 2.0))}; invoke(t344, NM(112), SITE(250), t345, uint32_t(1)); }); });
Value e_7633 = ({ const Value t347 = element(G.EDGE_332, id_7631); truthy(t347) ? t347 : get(G.EDGE_332, NM(113), SITE(251)); });
if ((equal(id_7631, TX(34)) && equal(get(c2_7632, NM(114), SITE(252)), TX(56)))) {
(void)(e_7633 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7631, TX(57)) && !truthy(get(get(c2_7632, NM(115), SITE(253)), NM(116), SITE(254))))) {
(void)(e_7633 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7631, TX(33)) && equal(get(c2_7632, NM(114), SITE(255)), TX(58)))) {
(void)(e_7633 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t350 = listed({({ Value t348 = get(t_7630, NM(77), SITE(256)); add(t348, element(e_7633, 0.0)); }), Value(({ Value t349 = get(t_7630, NM(75), SITE(257)); (num(t349) - num(element(e_7633, 1.0))); }))}); set(t_7630, NM(111), t350, SITE(258)); t350; });
}
// function 9562
Value w48(const Call& c) { (void)c;   const double X_7744 = num(c.fn->held_()[0]);  Value q2_7754 = c[0]; 
return Value((std::fabs((num(get(q2_7754, NM(77), SITE(400))) - X_7744)) < 200.0));
}
// function 10360
Value w104(const Call& c) { (void)c;     Value q2_8209 = c[0]; 
return Value((truthy(q2_8209) ? ({ Value t1088 = element(q2_8209, 1.0); (num(t1088) - num(element(q2_8209, 0.0))); }) : 1.0));
}
// function 12686
Value w217(const Call& c) { Globals& G = *now_; (void)c;   const Value world_9127 = c.fn->held_()[0]; const Value dom_9138 = c.fn->held_()[1]; const Value c2_9135 = c.fn->held_()[2];  Value a2_9151 = c[0]; Value b_9152 = c[1]; 
return Value(({ Value t2751 = f215(1.0, ({ const Value t2747 = G.NAMES2_527; ({ const Value t2748[] = {a2_9151}; invoke(t2747, NM(372), SITE(1802), t2748, uint32_t(1)); }); }), world_9127, dom_9138, c2_9135); (num(t2751) - num(f215(1.0, ({ const Value t2749 = G.NAMES2_527; ({ const Value t2750[] = {b_9152}; invoke(t2749, NM(372), SITE(1803), t2750, uint32_t(1)); }); }), world_9127, dom_9138, c2_9135))); }));
}
// turnOf3 20073
double f335(Value i_10139, Value towny_9999, Value c2_9951, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* REG_9886) { 
return (truthy(towny_9999) ? Jmod(num(add(({ const Value t5066 = f380(get(c2_9951, NM(371), SITE(3194)), journeys9_9893, JOURNEYS_9887, seed2_9883); ({ const Value t5067[] = {Value(function(w336, "", 2, {c2_9951, Value(reinterpret_cast<uint64_t>(REG_9886), 0)}, 2)), get(c2_9951, NM(371), SITE(3195))}; invoke(t5066, NM(459), SITE(3196), t5067, uint32_t(2)); }); }), i_10139)), 2.0) : (truthy(({ const Value t5070 = ({ const Value t5069 = ({ const Value t5068 = i_10139; truthy(t5068) ? t5068 : Value((Jmod(num(get(c2_9951, NM(135), SITE(3197))), 2.0) == 0.0)); }); truthy(t5069) ? t5069 : f374(f388(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883), TX(56), REG_9886); }); truthy(t5070) ? t5070 : f374(f387(c2_9951, journeys9_9893, JOURNEYS_9887, seed2_9883), TX(56), REG_9886); })) ? 1.0 : 0.0));
}
// gun 27162
Value w653(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value it_11582 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6]; const Value area5_11575 = c.fn->held_()[7];   
(void)({ Value t8538 = listed({listed({Value((num(x_11580) - 0.01)), Value((num(y_11581) - 0.1))}), listed({add(x_11580, Value(0.02)), add(y_11581, Value(0.01))})}); f580(t8538, 0.045, ({ const Value t8537[] = {TX(79)}; call(tint4_11572, undefined, t8537, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)f579(Value((num(x_11580) - 0.04)), y_11581, 0.17, 0.085, it_11582, undefined, area5_11575);
(void)({ Value t8540 = listed({listed({add(x_11580, Value(0.13)), add(y_11581, Value(0.042))}), listed({add(x_11580, Value(0.2)), add(y_11581, Value(0.042))})}); f580(t8540, 0.03, ({ const Value t8539[] = {TX(436)}; call(tint4_11572, undefined, t8539, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// limb2 27420
Value f676(Value c2_11644, Value p_11645, Value w_11646) { Globals& G = *now_; 
Value n3_11647 = lengthOf(p_11645, SITE(5766)); Value L3_11648 = Value(array()); Value R4_11649 = Value(array());
{ double i_11652 = 0.0;
for (; less(Value(i_11652), n3_11647, 0); (i_11652 = (i_11652 + 1.0))) {
{
Value a2_11653 = element(p_11645, ({ const Value t8657[] = {Value(0.0), Value((i_11652 - 1.0))}; call(G.max3_1031, undefined, t8657, uint32_t(2)); })); Value b_11654 = element(p_11645, ({ const Value t8658[] = {Value((num(n3_11647) - 1.0)), Value((i_11652 + 1.0))}; call(G.min3_1030, undefined, t8658, uint32_t(2)); })); Value d_11655 = ({ const Value t8662 = ({ const Value t8659[] = {Value(({ Value t8660 = element(b_11654, 0.0); (num(t8660) - num(element(a2_11653, 0.0))); })), Value(({ Value t8661 = element(b_11654, 1.0); (num(t8661) - num(element(a2_11653, 1.0))); }))}; call(G.hypot3_1035, undefined, t8659, uint32_t(2)); }); truthy(t8662) ? t8662 : Value(0.000001); }); double u_11656 = ({ double t8664 = ((-({ Value t8663 = element(b_11654, 1.0); (num(t8663) - num(element(a2_11653, 1.0))); })) / num(d_11655)); (t8664 * num(element(w_11646, i_11652))); }); double v_11657 = ({ double t8666 = (({ Value t8665 = element(b_11654, 0.0); (num(t8665) - num(element(a2_11653, 0.0))); }) / num(d_11655)); (t8666 * num(element(w_11646, i_11652))); });
(void)({ const Value t8667 = L3_11648; ({ const Value t8668[] = {listed({add(element(element(p_11645, i_11652), 0.0), Value(u_11656)), add(element(element(p_11645, i_11652), 1.0), Value(v_11657))})}; invoke(t8667, NM(2), SITE(5767), t8668, uint32_t(1)); }); });
(void)({ const Value t8669 = R4_11649; ({ const Value t8670[] = {listed({Value((num(element(element(p_11645, i_11652), 0.0)) - u_11656)), Value((num(element(element(p_11645, i_11652), 1.0)) - v_11657))})}; invoke(t8669, NM(2), SITE(5768), t8670, uint32_t(1)); }); });
}
} }
Value q2_11650 = ({ Arr* t8671 = array(2); spread(t8671, L3_11648); spread(t8671, ({ const Value t8672 = R4_11649; invoke(t8672, NM(216), SITE(5769), nullptr, uint32_t(0)); })); Value{t8671}; }); Value k_11651 = lengthOf(q2_11650, SITE(5770));
(void)({ const Value t8673 = c2_11644; ({ const Value t8674[] = {Value((num(({ Value t8675 = element(element(q2_11650, 0.0), 0.0); add(t8675, element(element(q2_11650, (num(k_11651) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t8676 = element(element(q2_11650, 0.0), 1.0); add(t8676, element(element(q2_11650, (num(k_11651) - 1.0)), 1.0)); })) / 2.0))}; invoke(t8673, NM(181), SITE(5771), t8674, uint32_t(2)); }); });
{ double i_11658 = 0.0;
for (; less(Value(i_11658), k_11651, 0); (i_11658 = (i_11658 + 1.0))) {
{
Value a2_11659 = element(q2_11650, i_11658); Value b_11660 = element(q2_11650, Jmod((i_11658 + 1.0), num(k_11651)));
(void)({ const Value t8678 = c2_11644; ({ const Value t8679[] = {element(a2_11659, 0.0), element(a2_11659, 1.0), Value((num(({ Value t8680 = element(a2_11659, 0.0); add(t8680, element(b_11660, 0.0)); })) / 2.0)), Value((num(({ Value t8681 = element(a2_11659, 1.0); add(t8681, element(b_11660, 1.0)); })) / 2.0))}; invoke(t8678, NM(227), SITE(5772), t8679, uint32_t(4)); }); });
}
} }
(void)({ const Value t8682 = c2_11644; invoke(t8682, NM(179), SITE(5773), nullptr, uint32_t(0)); });
return undefined;
}
// function 28258
Value w713(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11667 = c.fn->held_()[0]; const bool near13_11677 = truthy(c.fn->held_()[1]); const double px3_11671 = num(c.fn->held_()[2]); const bool blink2_11694 = truthy(c.fn->held_()[3]); Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_11688 = c.fn->held_()[5]; const Value hcol_11687 = c.fn->held_()[6]; const Value pat_11685 = c.fn->held_()[7]; const Value face5_11735 = c.fn->held_()[8]; const bool fine_11676 = truthy(c.fn->held_()[9]); const Value al_11699 = c.fn->held_()[10]; const Value line8_11680 = c.fn->held_()[11]; const double lw_11679 = num(c.fn->held_()[12]); const double hs_11726 = num(c.fn->held_()[13]); const Value id_11673 = c.fn->held_()[14]; const Value o_11666 = c.fn->held_()[15]; const Value pale2_11689 = c.fn->held_()[16]; const Value other2_11686 = c.fn->held_()[17]; const Value base10_11684 = c.fn->held_()[18]; const Value chew_11695 = c.fn->held_()[19]; const bool young2_11672 = truthy(c.fn->held_()[20]); const Value suit2_11681 = c.fn->held_()[21]; const Value T5_11674 = c.fn->held_()[22]; const Value itch_11693 = c.fn->held_()[23]; const Value eat_11700 = c.fn->held_()[24]; const Value name_11662 = c.fn->held_()[25]; const Value given3_11683 = c.fn->held_()[26]; const double m3_11670 = num(c.fn->held_()[27]); const bool close3_11678 = truthy(c.fn->held_()[28]); const double flick22_11697 = num(c.fn->held_()[29]); const double flick3_11696 = num(c.fn->held_()[30]); const Value ha_11729 = c.fn->held_()[31]; const bool step4_11675 = truthy(c.fn->held_()[32]); const double ph_11701 = num(c.fn->held_()[33]);   
Value iris_11974 = (truthy(get(q2_11667, NM(831), SITE(6440))) ? TX(546) : (truthy(({ const Value t9750 = ({ const Value t9748 = ({ const Value t9747 = get(q2_11667, NM(815), SITE(6435)); !truthy(t9747) ? t9747 : Value(!truthy(get(q2_11667, NM(830), SITE(6436)))); }); !truthy(t9748) ? t9748 : Value(!truthy(get(q2_11667, NM(816), SITE(6437)))); }); truthy(t9750) ? t9750 : ({ const Value t9749 = get(q2_11667, NM(159), SITE(6438)); !truthy(t9749) ? t9749 : Value(!truthy(get(q2_11667, NM(816), SITE(6439)))); }); })) ? TX(547) : TX(548))); Value eyeAt_11975 = Value(function(w714, "eyeAt", 3, {Value(near13_11677), Value(px3_11671), Value(blink2_11694), Value(reinterpret_cast<uint64_t>(c2_11661), 0), ink_11688, hcol_11687, iris_11974, q2_11667}, 2)); bool wmark_11976 = (((((equal(pat_11685, TX(492)) || equal(pat_11685, TX(549))) || equal(pat_11685, TX(499))) || equal(pat_11685, TX(550))) || equal(pat_11685, TX(551))) || equal(pat_11685, TX(485))); Value white2_11977 = (wmark_11976 ? (less(element(({ const Value t9751[] = {hcol_11687}; call(G.rgb3_1040, undefined, t9751, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(552)) : Value(0.0));
if (truthy(face5_11735)) {
{
const Value t9752 = listOf(get(q2_11667, NM(674), SITE(6441))); Value a2_11981 = element(t9752, 0.0); Value b_11982 = element(t9752, 1.0); Value l_11983 = element(t9752, 2.0); Value dy_11984 = element(get(q2_11667, NM(832), SITE(6442)), 1.0);
(void)f685(true, q2_11667, young2_11672, o_11666, near13_11677, m3_11670, c2_11661, close3_11678, face5_11735, id_11673);
(void)f685(false, q2_11667, young2_11672, o_11666, near13_11677, m3_11670, c2_11661, close3_11678, face5_11735, id_11673);
Value E2_11985 = get(q2_11667, NM(824), SITE(6443));
for (Walk t9753(listed({Value((-1.0)), Value(1.0)})); t9753.next();) { Value sg_11988 = t9753.now();
{
bool flap_11989 = (equal(element(E2_11985, 5.0), TX(509)) || equal(element(E2_11985, 5.0), TX(510))); bool up6_11990 = (equal(element(E2_11985, 5.0), TX(511)) || equal(element(E2_11985, 5.0), TX(86)));
(void)f684(listed({Value(((num(sg_11988) * num(a2_11981)) * (up6_11990 ? 0.62 : 0.9))), Value((up6_11990 ? 0.13 : 0.075)), Value((num(element(E2_11985, 2.0)) * (up6_11990 ? 0.95 : 0.92))), element(E2_11985, 3.0), Value((up6_11990 ? 1.25 : (flap_11989 ? (-1.15) : (truthy(get(q2_11667, NM(808), SITE(6444))) ? 1.25 : (0.12 + (less(element(E2_11985, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_11985, 5.0)}), false, sg_11988, undefined, hcol_11687, flick22_11697, flick3_11696, face5_11735, ha_11729, step4_11675, ph_11701, eat_11700, c2_11661, near13_11677, al_11699, line8_11680, lw_11679, hs_11726);
}
}
(void)({ const Value t9754 = c2_11661->v; invoke(t9754, NM(174), SITE(6445), nullptr, uint32_t(0)); });
(void)({ const Value t9755 = c2_11661->v; ({ const Value t9756[] = {Value(0.0), Value(0.15)}; invoke(t9755, NM(181), SITE(6446), t9756, uint32_t(2)); }); });
(void)({ const Value t9757 = c2_11661->v; ({ const Value t9758[] = {Value((num(a2_11981) * 1.05)), Value(0.16), Value((num(a2_11981) * 1.25)), Value(0.04), Value((num(a2_11981) * 0.95)), Value((-0.06))}; invoke(t9757, NM(228), SITE(6447), t9758, uint32_t(6)); }); });
(void)({ const Value t9759 = c2_11661->v; ({ const Value t9760[] = {Value((num(a2_11981) * 0.75)), Value(((-num(l_11983)) * 0.4)), Value((num(b_11982) * 1.25)), Value(((-num(l_11983)) * 0.5)), Value((num(b_11982) * 1.15)), Value(((-num(l_11983)) * 0.68))}; invoke(t9759, NM(228), SITE(6448), t9760, uint32_t(6)); }); });
(void)({ const Value t9761 = c2_11661->v; ({ const Value t9762[] = {Value((num(b_11982) * 1.05)), Value(((-num(l_11983)) * 0.86)), Value((num(b_11982) * 0.5)), Value(((-num(l_11983)) * 0.88)), Value(0.0), Value(((-num(l_11983)) * 0.88))}; invoke(t9761, NM(228), SITE(6449), t9762, uint32_t(6)); }); });
(void)({ const Value t9763 = c2_11661->v; ({ const Value t9764[] = {Value(((-num(b_11982)) * 0.5)), Value(((-num(l_11983)) * 0.88)), Value(((-num(b_11982)) * 1.05)), Value(((-num(l_11983)) * 0.86)), Value(((-num(b_11982)) * 1.15)), Value(((-num(l_11983)) * 0.68))}; invoke(t9763, NM(228), SITE(6450), t9764, uint32_t(6)); }); });
(void)({ const Value t9765 = c2_11661->v; ({ const Value t9766[] = {Value(((-num(b_11982)) * 1.25)), Value(((-num(l_11983)) * 0.5)), Value(((-num(a2_11981)) * 0.75)), Value(((-num(l_11983)) * 0.4)), Value(((-num(a2_11981)) * 0.95)), Value((-0.06))}; invoke(t9765, NM(228), SITE(6451), t9766, uint32_t(6)); }); });
(void)({ const Value t9767 = c2_11661->v; ({ const Value t9768[] = {Value(((-num(a2_11981)) * 1.25)), Value(0.04), Value(((-num(a2_11981)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t9767, NM(228), SITE(6452), t9768, uint32_t(6)); }); });
(void)({ const Value t9769 = c2_11661->v; invoke(t9769, NM(179), SITE(6453), nullptr, uint32_t(0)); });
if (fine_11676) {
{
(void)({ Value t9771 = c2_11661->v; ({ const double t9770 = (num(al_11699) * 0.72); set(t9771, NM(45), Value(t9770), SITE(6454)); t9770; }); });
(void)({ const Value t9772 = line8_11680; set(c2_11661->v, NM(173), t9772, SITE(6455)); t9772; });
(void)({ const double t9773 = ((lw_11679 * 2.0) / hs_11726); set(c2_11661->v, NM(177), Value(t9773), SITE(6456)); t9773; });
(void)({ const Value t9774 = c2_11661->v; invoke(t9774, NM(178), SITE(6457), nullptr, uint32_t(0)); });
(void)({ const Value t9775 = al_11699; set(c2_11661->v, NM(45), t9775, SITE(6458)); t9775; });
}
}
(void)({ const Value t9776 = hcol_11687; set(c2_11661->v, NM(25), t9776, SITE(6459)); t9776; });
(void)({ const Value t9777 = c2_11661->v; invoke(t9777, NM(176), SITE(6460), nullptr, uint32_t(0)); });
(void)({ const Value t9778 = c2_11661->v; invoke(t9778, NM(31), SITE(6461), nullptr, uint32_t(0)); });
(void)({ const Value t9779 = c2_11661->v; invoke(t9779, NM(305), SITE(6462), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9782 = ({ const Value t9781 = get(q2_11667, NM(833), SITE(6463)); !truthy(t9781) ? t9781 : Value(less(({ const Value t9780[] = {id_11673, Value(45.0)}; call(G.hash_228, undefined, t9780, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t9782) ? t9782 : white2_11977; }))) {
{
(void)({ const Value t9783 = c2_11661->v; invoke(t9783, NM(174), SITE(6464), nullptr, uint32_t(0)); });
(void)({ const Value t9784 = c2_11661->v; ({ const Value t9785[] = {Value((-0.02)), Value(0.16)}; invoke(t9784, NM(181), SITE(6465), t9785, uint32_t(2)); }); });
(void)({ const Value t9786 = c2_11661->v; ({ const Value t9787[] = {Value(0.02), Value(0.16)}; invoke(t9786, NM(180), SITE(6466), t9787, uint32_t(2)); }); });
(void)({ const Value t9788 = c2_11661->v; ({ const Value t9789[] = {Value((num(b_11982) * 0.5)), Value(((-num(l_11983)) * 0.8))}; invoke(t9788, NM(180), SITE(6467), t9789, uint32_t(2)); }); });
(void)({ const Value t9790 = c2_11661->v; ({ const Value t9791[] = {Value(((-num(b_11982)) * 0.5)), Value(((-num(l_11983)) * 0.8))}; invoke(t9790, NM(180), SITE(6468), t9791, uint32_t(2)); }); });
(void)({ const Value t9792 = c2_11661->v; invoke(t9792, NM(179), SITE(6469), nullptr, uint32_t(0)); });
(void)({ Value t9797 = c2_11661->v; ({ const Value t9796 = (truthy(({ const Value t9795 = white2_11977; !truthy(t9795) ? t9795 : get(o_11666, NM(306), SITE(6471)); })) ? ({ const Value t9793 = o_11666; ({ const Value t9794[] = {white2_11977}; invoke(t9793, NM(306), SITE(6470), t9794, uint32_t(1)); }); }) : pale2_11689); set(t9797, NM(25), t9796, SITE(6472)); t9796; }); });
(void)({ const Value t9798 = c2_11661->v; invoke(t9798, NM(176), SITE(6473), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9799 = get(q2_11667, NM(816), SITE(6474)); truthy(t9799) ? t9799 : get(q2_11667, NM(32), SITE(6475)); }))) {
{
(void)({ const Value t9800 = c2_11661->v; invoke(t9800, NM(174), SITE(6476), nullptr, uint32_t(0)); });
(void)({ const Value t9801 = c2_11661->v; ({ const Value t9802[] = {Value(0.0), Value(((-num(l_11983)) * 0.74)), Value((num(b_11982) * 1.3)), Value((num(l_11983) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9801, NM(175), SITE(6477), t9802, uint32_t(7)); }); });
(void)({ Value t9806 = c2_11661->v; ({ const Value t9805 = (truthy(get(q2_11667, NM(32), SITE(6478))) ? pale2_11689 : (equal(pat_11685, TX(492)) ? ({ const Value t9803[] = {pale2_11689, TX(513), Value(0.5)}; call(G.blend3_1042, undefined, t9803, uint32_t(3)); }) : ({ const Value t9804[] = {hcol_11687, TX(527), Value(0.55)}; call(G.blend3_1042, undefined, t9804, uint32_t(3)); }))); set(t9806, NM(25), t9805, SITE(6479)); t9805; }); });
(void)({ const Value t9807 = c2_11661->v; invoke(t9807, NM(176), SITE(6480), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9808 = equal(pat_11685, TX(553)); t9808 ? Value(t9808) : get(q2_11667, NM(692), SITE(6481)); }))) {
{
(void)({ Value t9811 = c2_11661->v; ({ const Value t9810 = ({ const Value t9809[] = {hcol_11687, TX(486), Value(0.72)}; call(G.blend3_1042, undefined, t9809, uint32_t(3)); }); set(t9811, NM(25), t9810, SITE(6482)); t9810; }); });
for (Walk t9812(listed({Value((-1.0)), Value(1.0)})); t9812.next();) { Value sg_11991 = t9812.now();
{
(void)({ const Value t9813 = c2_11661->v; invoke(t9813, NM(174), SITE(6483), nullptr, uint32_t(0)); });
(void)({ const Value t9814 = c2_11661->v; ({ const Value t9815[] = {Value(((num(sg_11991) * num(a2_11981)) * 0.5)), Value(0.1)}; invoke(t9814, NM(181), SITE(6484), t9815, uint32_t(2)); }); });
(void)({ const Value t9816 = c2_11661->v; ({ const Value t9817[] = {Value(((num(sg_11991) * num(a2_11981)) * 0.95)), Value(0.02)}; invoke(t9816, NM(180), SITE(6485), t9817, uint32_t(2)); }); });
(void)({ const Value t9818 = c2_11661->v; ({ const Value t9819[] = {Value(((num(sg_11991) * num(b_11982)) * 0.95)), Value(((-num(l_11983)) * 0.6))}; invoke(t9818, NM(180), SITE(6486), t9819, uint32_t(2)); }); });
(void)({ const Value t9820 = c2_11661->v; ({ const Value t9821[] = {Value(((num(sg_11991) * num(b_11982)) * 0.4)), Value(((-num(l_11983)) * 0.55))}; invoke(t9820, NM(180), SITE(6487), t9821, uint32_t(2)); }); });
(void)({ const Value t9822 = c2_11661->v; invoke(t9822, NM(179), SITE(6488), nullptr, uint32_t(0)); });
(void)({ const Value t9823 = c2_11661->v; invoke(t9823, NM(176), SITE(6489), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9825 = ((((equal(pat_11685, TX(500)) || equal(pat_11685, TX(501))) || equal(pat_11685, TX(554))) || equal(pat_11685, TX(502))) || equal(pat_11685, TX(555))); t9825 ? Value(t9825) : ({ const bool t9824 = equal(pat_11685, TX(536)); !t9824 ? Value(t9824) : get(q2_11667, NM(795), SITE(6490)); }); }))) {
{
(void)({ const Value t9826 = c2_11661->v; invoke(t9826, NM(174), SITE(6491), nullptr, uint32_t(0)); });
(void)({ const Value t9827 = c2_11661->v; ({ const Value t9828[] = {Value(0.0), Value(((-num(l_11983)) * 0.7)), Value((num(a2_11981) * 0.8)), Value((num(l_11983) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9827, NM(175), SITE(6492), t9828, uint32_t(7)); }); });
(void)({ const Value t9829 = other2_11686; set(c2_11661->v, NM(25), t9829, SITE(6493)); t9829; });
(void)({ const Value t9830 = c2_11661->v; invoke(t9830, NM(176), SITE(6494), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9832 = (equal(pat_11685, TX(502)) || equal(pat_11685, TX(556))); t9832 ? Value(t9832) : ({ const Value t9831 = get(q2_11667, NM(834), SITE(6495)); !truthy(t9831) ? t9831 : Value(equal(pat_11685, TX(2))); }); }))) {
{
(void)({ const Value t9833 = c2_11661->v; invoke(t9833, NM(174), SITE(6496), nullptr, uint32_t(0)); });
(void)({ const Value t9834 = c2_11661->v; ({ const Value t9835[] = {Value(0.0), Value(-0.0), Value((num(a2_11981) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9834, NM(175), SITE(6497), t9835, uint32_t(7)); }); });
(void)({ Value t9838 = c2_11661->v; ({ const Value t9837 = ({ const Value t9836[] = {base10_11684, TX(486), Value(0.75)}; call(G.blend3_1042, undefined, t9836, uint32_t(3)); }); set(t9838, NM(25), t9837, SITE(6498)); t9837; }); });
(void)({ const Value t9839 = c2_11661->v; invoke(t9839, NM(176), SITE(6499), nullptr, uint32_t(0)); });
if (equal(pat_11685, TX(556))) {
{
(void)({ const Value t9840 = c2_11661->v; invoke(t9840, NM(174), SITE(6500), nullptr, uint32_t(0)); });
(void)({ const Value t9841 = c2_11661->v; ({ const Value t9842[] = {Value(0.0), Value(((-num(l_11983)) * 0.55)), Value((num(b_11982) * 1.3)), Value((num(l_11983) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9841, NM(175), SITE(6501), t9842, uint32_t(7)); }); });
(void)({ const Value t9843 = c2_11661->v; invoke(t9843, NM(176), SITE(6502), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9844 = c2_11661->v; invoke(t9844, NM(38), SITE(6503), nullptr, uint32_t(0)); });
double ex_11986 = (num(a2_11981) * (truthy(get(q2_11667, NM(795), SITE(6504))) ? 0.5 : 0.82)); double ey_11987 = (truthy(get(q2_11667, NM(795), SITE(6505))) ? 0.02 : 0.025);
(void)({ const Value t9845[] = {Value((-ex_11986)), Value(ey_11987), Value((num(element(get(q2_11667, NM(832), SITE(6506)), 2.0)) * 1.05))}; call(eyeAt_11975, undefined, t9845, uint32_t(3)); });
(void)({ const Value t9846[] = {Value(ex_11986), Value(ey_11987), Value((num(element(get(q2_11667, NM(832), SITE(6507)), 2.0)) * 1.05))}; call(eyeAt_11975, undefined, t9846, uint32_t(3)); });
if (near13_11677) {
{
double ny_11992 = ({ double t9847 = (-num(l_11983)); (t9847 * (truthy(get(q2_11667, NM(795), SITE(6508))) ? 0.52 : 0.7)); });
(void)({ Value t9849 = c2_11661->v; ({ const Value t9848 = (truthy(get(q2_11667, NM(835), SITE(6509))) ? TX(557) : TX(527)); set(t9849, NM(25), t9848, SITE(6510)); t9848; }); });
if (truthy(({ const Value t9851 = ({ const Value t9850 = get(q2_11667, NM(830), SITE(6511)); truthy(t9850) ? t9850 : get(q2_11667, NM(835), SITE(6512)); }); truthy(t9851) ? t9851 : get(q2_11667, NM(795), SITE(6513)); }))) {
{
(void)({ const Value t9852 = c2_11661->v; invoke(t9852, NM(174), SITE(6514), nullptr, uint32_t(0)); });
(void)({ const Value t9853 = c2_11661->v; ({ const Value t9854[] = {Value(0.0), Value(ny_11992), Value((num(b_11982) * 0.42)), Value((num(b_11982) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9853, NM(175), SITE(6515), t9854, uint32_t(7)); }); });
(void)({ const Value t9855 = c2_11661->v; invoke(t9855, NM(176), SITE(6516), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_11667, NM(246), SITE(6517)))) {
{
(void)({ const Value t9856 = c2_11661->v; invoke(t9856, NM(174), SITE(6518), nullptr, uint32_t(0)); });
(void)({ const Value t9857 = c2_11661->v; ({ const Value t9858[] = {Value(0.0), Value(ny_11992), Value((num(b_11982) * 0.8)), Value((num(b_11982) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9857, NM(175), SITE(6519), t9858, uint32_t(7)); }); });
(void)({ Value t9861 = c2_11661->v; ({ const Value t9860 = ({ const Value t9859[] = {base10_11684, TX(558), Value(0.5)}; call(G.blend3_1042, undefined, t9859, uint32_t(3)); }); set(t9861, NM(25), t9860, SITE(6520)); t9860; }); });
(void)({ const Value t9862 = c2_11661->v; invoke(t9862, NM(176), SITE(6521), nullptr, uint32_t(0)); });
(void)({ const Value t9863 = TX(559); set(c2_11661->v, NM(25), t9863, SITE(6522)); t9863; });
}
}
for (Walk t9864(listed({Value((-1.0)), Value(1.0)})); t9864.next();) { Value sg_11994 = t9864.now();
{
(void)({ const Value t9865 = c2_11661->v; invoke(t9865, NM(174), SITE(6523), nullptr, uint32_t(0)); });
(void)({ const Value t9866 = c2_11661->v; ({ const Value t9867[] = {Value(((num(sg_11994) * num(b_11982)) * 0.42)), Value(ny_11992), Value((num(b_11982) * 0.17)), Value((num(b_11982) * 0.22)), Value((num(sg_11994) * 0.5)), Value(0.0), Value(G.TAU16_1027)}; invoke(t9866, NM(175), SITE(6524), t9867, uint32_t(7)); }); });
(void)({ const Value t9868 = c2_11661->v; invoke(t9868, NM(176), SITE(6525), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9869 = c2_11661->v; invoke(t9869, NM(174), SITE(6526), nullptr, uint32_t(0)); });
(void)({ const Value t9870 = c2_11661->v; ({ const Value t9871[] = {Value(0.0), Value((ny_11992 - (num(b_11982) * 0.3)))}; invoke(t9870, NM(181), SITE(6527), t9871, uint32_t(2)); }); });
(void)({ const Value t9872 = c2_11661->v; ({ const Value t9873[] = {Value(0.0), Value((ny_11992 - (num(b_11982) * 0.55)))}; invoke(t9872, NM(180), SITE(6528), t9873, uint32_t(2)); }); });
double w_11993 = (num(chew_11695) * 0.01);
(void)({ const Value t9874 = c2_11661->v; ({ const Value t9875[] = {Value((((-num(b_11982)) * 0.5) + w_11993)), Value((ny_11992 - (num(b_11982) * 0.8)))}; invoke(t9874, NM(181), SITE(6529), t9875, uint32_t(2)); }); });
(void)({ const Value t9876 = c2_11661->v; ({ const Value t9877[] = {Value(w_11993), Value((ny_11992 - (num(b_11982) * 0.52))), Value(((num(b_11982) * 0.5) + w_11993)), Value((ny_11992 - (num(b_11982) * 0.8)))}; invoke(t9876, NM(227), SITE(6530), t9877, uint32_t(4)); }); });
(void)({ const Value t9878 = TX(560); set(c2_11661->v, NM(173), t9878, SITE(6531)); t9878; });
(void)({ const double t9879 = 0.01; set(c2_11661->v, NM(177), Value(t9879), SITE(6532)); t9879; });
(void)({ const Value t9880 = c2_11661->v; invoke(t9880, NM(178), SITE(6533), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9881 = get(q2_11667, NM(159), SITE(6534)); !truthy(t9881) ? t9881 : Value(!young2_11672); }))) {
{
(void)({ const Value t9882 = c2_11661->v; invoke(t9882, NM(174), SITE(6535), nullptr, uint32_t(0)); });
(void)({ const Value t9883 = c2_11661->v; ({ const Value t9884[] = {Value(((-num(b_11982)) * 0.5)), Value(((-num(l_11983)) * 0.84))}; invoke(t9883, NM(181), SITE(6536), t9884, uint32_t(2)); }); });
(void)({ const Value t9885 = c2_11661->v; ({ const Value t9886[] = {Value(((-num(b_11982)) * 0.3)), Value(({ double t9887 = ((-num(l_11983)) * 0.84); (t9887 - (num(get(q2_11667, NM(159), SITE(6537))) * 0.8)); })), Value((num(b_11982) * 0.15)), Value(({ double t9888 = ((-num(l_11983)) * 0.84); (t9888 - num(get(q2_11667, NM(159), SITE(6538)))); }))}; invoke(t9885, NM(227), SITE(6539), t9886, uint32_t(4)); }); });
(void)({ const Value t9889 = c2_11661->v; ({ const Value t9890[] = {Value((num(b_11982) * 0.6)), Value(((-num(l_11983)) * 0.9)), Value((num(b_11982) * 0.5)), Value(((-num(l_11983)) * 0.84))}; invoke(t9889, NM(227), SITE(6540), t9890, uint32_t(4)); }); });
(void)({ const Value t9891 = c2_11661->v; invoke(t9891, NM(179), SITE(6541), nullptr, uint32_t(0)); });
(void)({ Value t9893 = c2_11661->v; ({ const Value t9892 = (truthy(get(q2_11667, NM(816), SITE(6542))) ? ink_11688 : pale2_11689); set(t9893, NM(25), t9892, SITE(6543)); t9892; }); });
(void)({ const Value t9894 = c2_11661->v; invoke(t9894, NM(176), SITE(6544), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11681)) {
{
(void)({ const Value t9895 = c2_11661->v; invoke(t9895, NM(174), SITE(6545), nullptr, uint32_t(0)); });
(void)({ const Value t9896 = c2_11661->v; ({ const Value t9897[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU16_1027)}; invoke(t9896, NM(190), SITE(6546), t9897, uint32_t(5)); }); });
(void)({ const Value t9898 = TX(561); set(c2_11661->v, NM(25), t9898, SITE(6547)); t9898; });
(void)({ const Value t9899 = c2_11661->v; invoke(t9899, NM(176), SITE(6548), nullptr, uint32_t(0)); });
(void)({ const Value t9900 = TX(366); set(c2_11661->v, NM(173), t9900, SITE(6549)); t9900; });
(void)({ const double t9901 = 0.012; set(c2_11661->v, NM(177), Value(t9901), SITE(6550)); t9901; });
(void)({ const Value t9902 = c2_11661->v; invoke(t9902, NM(178), SITE(6551), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t9904 = ({ const Value t9903 = get(q2_11667, NM(159), SITE(6552)); !truthy(t9903) ? t9903 : Value(!young2_11672); }); !truthy(t9904) ? t9904 : Value(!truthy(get(q2_11667, NM(787), SITE(6553)))); }))) {
{
double s1_11995 = (0.02 * num(({ const Value t9905[] = {add(Value((num(T5_11674) * 1.9)), id_11673)}; call(G.sin3_1028, undefined, t9905, uint32_t(1)); })));
(void)({ const Value t9906 = c2_11661->v; invoke(t9906, NM(174), SITE(6554), nullptr, uint32_t(0)); });
(void)({ const Value t9907 = c2_11661->v; ({ const Value t9908[] = {Value(0.13), Value((-0.09))}; invoke(t9907, NM(181), SITE(6555), t9908, uint32_t(2)); }); });
(void)({ const Value t9909 = c2_11661->v; ({ const Value t9910[] = {Value((0.13 + s1_11995)), Value(((-0.09) - (num(get(q2_11667, NM(159), SITE(6556))) * 0.7))), Value((0.19 + (s1_11995 * 2.0))), Value(((-0.1) - num(get(q2_11667, NM(159), SITE(6557)))))}; invoke(t9909, NM(227), SITE(6558), t9910, uint32_t(4)); }); });
(void)({ const Value t9911 = c2_11661->v; ({ const Value t9912[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t9911, NM(227), SITE(6559), t9912, uint32_t(4)); }); });
(void)({ const Value t9913 = c2_11661->v; invoke(t9913, NM(179), SITE(6560), nullptr, uint32_t(0)); });
(void)({ Value t9915 = c2_11661->v; ({ const Value t9914 = (truthy(get(q2_11667, NM(816), SITE(6561))) ? ink_11688 : pale2_11689); set(t9915, NM(25), t9914, SITE(6562)); t9914; }); });
(void)({ const Value t9916 = c2_11661->v; invoke(t9916, NM(176), SITE(6563), nullptr, uint32_t(0)); });
if (fine_11676) {
{
(void)({ Value t9918 = c2_11661->v; ({ const double t9917 = (num(al_11699) * 0.5); set(t9918, NM(45), Value(t9917), SITE(6564)); t9917; }); });
(void)({ const Value t9919 = line8_11680; set(c2_11661->v, NM(173), t9919, SITE(6565)); t9919; });
(void)({ const double t9920 = lw_11679; set(c2_11661->v, NM(177), Value(t9920), SITE(6566)); t9920; });
(void)({ const Value t9921 = c2_11661->v; invoke(t9921, NM(178), SITE(6567), nullptr, uint32_t(0)); });
(void)({ const Value t9922 = al_11699; set(c2_11661->v, NM(45), t9922, SITE(6568)); t9922; });
}
}
}
}
if (truthy(({ const bool t9928 = near13_11677; !t9928 ? Value(t9928) : ({ const Value t9927 = chew_11695; truthy(t9927) ? t9927 : ({ const Value t9926 = ({ const Value t9924 = ({ const Value t9923 = get(q2_11667, NM(819), SITE(6569)); !truthy(t9923) ? t9923 : Value(!truthy(itch_11693)); }); !truthy(t9924) ? t9924 : Value(!truthy(eat_11700)); }); !truthy(t9926) ? t9926 : Value(less(({ const Value t9925[] = {T5_11674, id_11673, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1067, undefined, t9925, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_11996 = (truthy(chew_11695) ? (0.012 + (0.012 * num(chew_11695))) : 0.035); const Value t9929 = listOf(get(q2_11667, NM(836), SITE(6570))); Value a2_11997 = element(t9929, 0.0); Value b_11998 = element(t9929, 1.0); Value d_11999 = element(t9929, 2.0); Value e_12000 = element(t9929, 3.0);
(void)({ const Value t9930 = c2_11661->v; invoke(t9930, NM(174), SITE(6571), nullptr, uint32_t(0)); });
(void)({ const Value t9931 = c2_11661->v; ({ const Value t9932[] = {d_11999, add(e_12000, Value(0.01))}; invoke(t9931, NM(181), SITE(6572), t9932, uint32_t(2)); }); });
(void)({ const Value t9933 = c2_11661->v; ({ const Value t9934[] = {Value((num(a2_11997) - 0.02)), Value(((num(b_11998) - 0.05) - j_11996)), Value((num(a2_11997) - 0.012)), Value((num(b_11998) - (j_11996 * 0.6)))}; invoke(t9933, NM(227), SITE(6573), t9934, uint32_t(4)); }); });
(void)({ const Value t9935 = c2_11661->v; ({ const Value t9936[] = {Value((num(a2_11997) - 0.02)), add(b_11998, Value(0.01))}; invoke(t9935, NM(180), SITE(6574), t9936, uint32_t(2)); }); });
(void)({ const Value t9937 = c2_11661->v; invoke(t9937, NM(179), SITE(6575), nullptr, uint32_t(0)); });
(void)({ Value t9940 = c2_11661->v; ({ const Value t9939 = ({ const Value t9938[] = {hcol_11687, TX(512), Value(0.16)}; call(G.blend3_1042, undefined, t9938, uint32_t(3)); }); set(t9940, NM(25), t9939, SITE(6576)); t9939; }); });
(void)({ const Value t9941 = c2_11661->v; invoke(t9941, NM(176), SITE(6577), nullptr, uint32_t(0)); });
if (!truthy(chew_11695)) {
{
(void)({ const Value t9942 = c2_11661->v; invoke(t9942, NM(174), SITE(6578), nullptr, uint32_t(0)); });
(void)({ const Value t9943 = c2_11661->v; ({ const Value t9944[] = {Value((num(a2_11997) - 0.06)), Value(({ double t9946 = (num(b_11998) - 0.045); (t9946 - (0.008 * num(({ const Value t9945[] = {Value((num(T5_11674) * 16.0))}; call(G.sin3_1028, undefined, t9945, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU16_1027)}; invoke(t9943, NM(175), SITE(6579), t9944, uint32_t(7)); }); });
(void)({ const Value t9947 = TX(562); set(c2_11661->v, NM(25), t9947, SITE(6580)); t9947; });
(void)({ const Value t9948 = c2_11661->v; invoke(t9948, NM(176), SITE(6581), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9949[] = {c2_11661->v, glue({TX(563), name_11662, TX(529), hcol_11687, TX(529), base10_11684, TX(529), other2_11686, TX(529), pat_11685, TX(529), ({ const Value t9950 = white2_11977; truthy(t9950) ? t9950 : TX(2); }), TX(529), Value(fine_11676), Value(near13_11677), TX(529), Value((truthy(given3_11683) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f706(Value(function(w715, "", 0, {hcol_11687, Value(reinterpret_cast<uint64_t>(c2_11661), 0), q2_11667, Value(fine_11676), white2_11977, o_11666, pat_11685, other2_11686, pale2_11689, base10_11684, Value(near13_11677), suit2_11681}, 2)), c2_11661)}; call(G.still4_1048, undefined, t9949, uint32_t(4)); });
(void)({ Arr* t9951 = array(1); spread(t9951, get(q2_11667, NM(832), SITE(6582))); const Value t9951r = call(eyeAt_11975, undefined, t9951->a, uint32_t(t9951->n)); keep(t9951); t9951r; });
if (near13_11677) {
{
const Value t9952 = listOf(get(q2_11667, NM(561), SITE(6583))); Value nx_12013 = element(t9952, 0.0); Value ny_12014 = element(t9952, 1.0); double n3_12015 = 0.014;
(void)({ Value t9955 = c2_11661->v; ({ const Value t9954 = (truthy(get(q2_11667, NM(835), SITE(6585))) ? TX(557) : (truthy(get(q2_11667, NM(246), SITE(6584))) ? ({ const Value t9953[] = {base10_11684, TX(558), Value(0.5)}; call(G.blend3_1042, undefined, t9953, uint32_t(3)); }) : TX(370))); set(t9955, NM(25), t9954, SITE(6586)); t9954; }); });
(void)({ const Value t9956 = c2_11661->v; invoke(t9956, NM(174), SITE(6587), nullptr, uint32_t(0)); });
if (truthy(get(q2_11667, NM(246), SITE(6588)))) {
{
(void)({ const Value t9957 = c2_11661->v; ({ const Value t9958[] = {add(nx_12013, Value(0.015)), Value((num(ny_12014) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU16_1027)}; invoke(t9957, NM(175), SITE(6589), t9958, uint32_t(7)); }); });
(void)({ const Value t9959 = c2_11661->v; invoke(t9959, NM(176), SITE(6590), nullptr, uint32_t(0)); });
(void)({ const Value t9960 = c2_11661->v; invoke(t9960, NM(174), SITE(6591), nullptr, uint32_t(0)); });
(void)({ const Value t9961 = TX(559); set(c2_11661->v, NM(25), t9961, SITE(6592)); t9961; });
(void)({ const Value t9962 = c2_11661->v; ({ const Value t9963[] = {add(nx_12013, Value(0.02)), add(ny_12014, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9962, NM(175), SITE(6593), t9963, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9965 = ({ const Value t9964 = get(q2_11667, NM(830), SITE(6594)); truthy(t9964) ? t9964 : get(q2_11667, NM(835), SITE(6595)); }); truthy(t9965) ? t9965 : get(q2_11667, NM(795), SITE(6596)); }))) {
(void)({ const Value t9966 = c2_11661->v; ({ const Value t9967[] = {Value((num(nx_12013) - 0.004)), ny_12014, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU16_1027)}; invoke(t9966, NM(175), SITE(6597), t9967, uint32_t(7)); }); });
} else {
(void)({ const Value t9968 = c2_11661->v; ({ const Value t9969[] = {Value((num(nx_12013) - 0.012)), ny_12014, Value((n3_12015 * 1.3)), Value((n3_12015 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU16_1027)}; invoke(t9968, NM(175), SITE(6598), t9969, uint32_t(7)); }); });
}
}
(void)({ const Value t9970 = c2_11661->v; invoke(t9970, NM(176), SITE(6599), nullptr, uint32_t(0)); });
const Value t9971 = listOf(get(q2_11667, NM(836), SITE(6600))); Value a2_12016 = element(t9971, 0.0); Value b_12017 = element(t9971, 1.0); Value d_12018 = element(t9971, 2.0); Value e_12019 = element(t9971, 3.0);
(void)({ const Value t9972 = c2_11661->v; invoke(t9972, NM(174), SITE(6601), nullptr, uint32_t(0)); });
(void)({ const Value t9973 = c2_11661->v; ({ const Value t9974[] = {a2_12016, b_12017}; invoke(t9973, NM(181), SITE(6602), t9974, uint32_t(2)); }); });
(void)({ const Value t9975 = c2_11661->v; ({ const Value t9976[] = {Value((num(add(a2_12016, d_12018)) / 2.0)), Value(({ double t9977 = (num(b_12017) - 0.012); (t9977 - (0.01 * num(chew_11695))); })), d_12018, e_12019}; invoke(t9975, NM(227), SITE(6603), t9976, uint32_t(4)); }); });
(void)({ const Value t9978 = TX(564); set(c2_11661->v, NM(173), t9978, SITE(6604)); t9978; });
(void)({ Value t9981 = c2_11661->v; ({ const Value t9980 = ({ const Value t9979[] = {Value(0.008), Value((0.6 / m3_11670))}; call(G.max3_1031, undefined, t9979, uint32_t(2)); }); set(t9981, NM(177), t9980, SITE(6605)); t9980; }); });
(void)({ const Value t9982 = c2_11661->v; invoke(t9982, NM(178), SITE(6606), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9983 = get(q2_11667, NM(831), SITE(6607)); !truthy(t9983) ? t9983 : Value(close3_11678); }))) {
{
(void)({ const Value t9984 = c2_11661->v; invoke(t9984, NM(174), SITE(6608), nullptr, uint32_t(0)); });
for (Walk t9985(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9985.next();) { Value e2_12020 = t9985.now();
{
(void)({ const Value t9986 = c2_11661->v; ({ const Value t9987[] = {Value(0.2), Value((0.0 + (num(e2_12020) * 0.4)))}; invoke(t9986, NM(181), SITE(6609), t9987, uint32_t(2)); }); });
(void)({ const Value t9988 = c2_11661->v; ({ const Value t9989[] = {Value(0.34), e2_12020}; invoke(t9988, NM(180), SITE(6610), t9989, uint32_t(2)); }); });
}
}
(void)({ const Value t9990 = TX(565); set(c2_11661->v, NM(173), t9990, SITE(6611)); t9990; });
(void)({ const double t9991 = 0.005; set(c2_11661->v, NM(177), Value(t9991), SITE(6612)); t9991; });
(void)({ const Value t9992 = c2_11661->v; invoke(t9992, NM(178), SITE(6613), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9993 = get(q2_11667, NM(837), SITE(6614)); !truthy(t9993) ? t9993 : Value(near13_11677); }))) {
{
(void)({ const Value t9994 = c2_11661->v; invoke(t9994, NM(174), SITE(6615), nullptr, uint32_t(0)); });
(void)({ const Value t9995 = c2_11661->v; ({ const Value t9996[] = {Value(0.27), Value((-0.08))}; invoke(t9995, NM(181), SITE(6616), t9996, uint32_t(2)); }); });
(void)({ const Value t9997 = c2_11661->v; ({ const Value t9998[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9997, NM(227), SITE(6617), t9998, uint32_t(4)); }); });
(void)({ const Value t9999 = TX(566); set(c2_11661->v, NM(173), t9999, SITE(6618)); t9999; });
(void)({ const double t10000 = 0.02; set(c2_11661->v, NM(177), Value(t10000), SITE(6619)); t10000; });
(void)({ const Value t10001 = c2_11661->v; invoke(t10001, NM(178), SITE(6620), nullptr, uint32_t(0)); });
}
}
(void)f685(false, q2_11667, young2_11672, o_11666, near13_11677, m3_11670, c2_11661, close3_11678, face5_11735, id_11673);
if (truthy(get(q2_11667, NM(824), SITE(6621)))) {
(void)({ Value t10002 = get(q2_11667, NM(824), SITE(6622)); f684(t10002, false, Value(1.0), ((equal(pat_11685, TX(551)) || (equal(pat_11685, TX(567)) && !equal(element(get(q2_11667, NM(824), SITE(6623)), 5.0), TX(511)))) ? other2_11686 : (equal(pat_11685, TX(492)) ? hcol_11687 : hcol_11687)), hcol_11687, flick22_11697, flick3_11696, face5_11735, ha_11729, step4_11675, ph_11701, eat_11700, c2_11661, near13_11677, al_11699, line8_11680, lw_11679, hs_11726); });
}
if (truthy(({ const Value t10004 = ({ const Value t10003 = get(q2_11667, NM(808), SITE(6624)); !truthy(t10003) ? t10003 : Value(fine_11676); }); !truthy(t10004) ? t10004 : Value(!truthy(suit2_11681)); }))) {
{
(void)({ const Value t10005 = c2_11661->v; invoke(t10005, NM(174), SITE(6625), nullptr, uint32_t(0)); });
(void)({ const Value t10006 = c2_11661->v; ({ const Value t10007[] = {Value((-0.03)), Value(0.12)}; invoke(t10006, NM(181), SITE(6626), t10007, uint32_t(2)); }); });
(void)({ const Value t10008 = c2_11661->v; ({ const Value t10009[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t10008, NM(227), SITE(6627), t10009, uint32_t(4)); }); });
(void)({ const Value t10010 = c2_11661->v; ({ const Value t10011[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t10010, NM(227), SITE(6628), t10011, uint32_t(4)); }); });
(void)({ const Value t10012 = c2_11661->v; invoke(t10012, NM(179), SITE(6629), nullptr, uint32_t(0)); });
(void)({ Value t10015 = c2_11661->v; ({ const Value t10014 = (equal(pat_11685, TX(506)) ? other2_11686 : ({ const Value t10013[] = {base10_11684, TX(505), Value((equal(pat_11685, TX(491)) ? 0.15 : 0.72))}; call(G.blend3_1042, undefined, t10013, uint32_t(3)); })); set(t10015, NM(25), t10014, SITE(6630)); t10014; }); });
(void)({ const Value t10016 = c2_11661->v; invoke(t10016, NM(176), SITE(6631), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_11681)) {
{
(void)({ const Value t10017 = c2_11661->v; invoke(t10017, NM(174), SITE(6632), nullptr, uint32_t(0)); });
(void)({ const Value t10018 = c2_11661->v; ({ const Value t10019[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU16_1027)}; invoke(t10018, NM(190), SITE(6633), t10019, uint32_t(5)); }); });
(void)({ const Value t10020 = TX(561); set(c2_11661->v, NM(25), t10020, SITE(6634)); t10020; });
(void)({ const Value t10021 = c2_11661->v; invoke(t10021, NM(176), SITE(6635), nullptr, uint32_t(0)); });
(void)({ const Value t10022 = TX(366); set(c2_11661->v, NM(173), t10022, SITE(6636)); t10022; });
(void)({ Value t10025 = c2_11661->v; ({ const Value t10024 = ({ const Value t10023[] = {Value(0.012), Value((0.8 / m3_11670))}; call(G.max3_1031, undefined, t10023, uint32_t(2)); }); set(t10025, NM(177), t10024, SITE(6637)); t10024; }); });
(void)({ const Value t10026 = c2_11661->v; invoke(t10026, NM(178), SITE(6638), nullptr, uint32_t(0)); });
if (near13_11677) {
{
(void)({ const Value t10027 = c2_11661->v; invoke(t10027, NM(174), SITE(6639), nullptr, uint32_t(0)); });
(void)({ const Value t10028 = c2_11661->v; ({ const Value t10029[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t10028, NM(190), SITE(6640), t10029, uint32_t(5)); }); });
(void)({ const Value t10030 = TX(367); set(c2_11661->v, NM(173), t10030, SITE(6641)); t10030; });
(void)({ const Value t10031 = c2_11661->v; invoke(t10031, NM(178), SITE(6642), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// mirrorAt 30370
Value f775(Value w_12617, Value l_12618, Value X_12619, Value z_12620, Value moon3_12621) { Globals& G = *now_; 
double n3_12622 = 0.0;
while ((({ double t12296 = n3_12622; (t12296 < (num(lengthOf(G.RIGHTS_1146, SITE(7982))) - 1.0)); }) && less(({ Value t12297 = G.RIGHTS_1146; element(t12297, (n3_12622 + 1.0)); }), z_12620, 2))) {
(n3_12622 = (n3_12622 + 1.0));
}
double a2_12623 = f774(w_12617, l_12618, X_12619, ({ Value t12298 = G.RIGHTS_1146; element(t12298, n3_12622); }), moon3_12621);
return ((({ double t12306 = (n3_12622 + 1.0); less(Value(t12306), lengthOf(G.RIGHTS_1146, SITE(7983)), 0); }) && less(z_12620, add(({ Value t12307 = G.RIGHTS_1146; element(t12307, n3_12622); }), Value(0.01)), 1)) ? ({ const Value t12299[] = {Value(a2_12623), Value(f774(w_12617, l_12618, X_12619, ({ Value t12300 = G.RIGHTS_1146; element(t12300, (n3_12622 + 1.0)); }), moon3_12621)), Value(({ double t12305 = (num(z_12620) - num(({ Value t12301 = G.RIGHTS_1146; element(t12301, n3_12622); }))); (t12305 / ({ Value t12304 = ({ Value t12302 = G.RIGHTS_1146; element(t12302, (n3_12622 + 1.0)); }); (num(t12304) - num(({ Value t12303 = G.RIGHTS_1146; element(t12303, n3_12622); }))); })); }))}; call(G.mix3_225, undefined, t12299, uint32_t(3)); }) : Value(a2_12623));
}
// function 31285
Value w813(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12751 = c.fn->held_()[0]; const Value p_12756 = c.fn->held_()[1]; const Value T5_12746 = c.fn->held_()[2]; const Value css12_12753 = c.fn->held_()[3]; const Value I2_12768 = c.fn->held_()[4]; const Value n3_12758 = c.fn->held_()[5]; const Value r_12766 = c.fn->held_()[6]; const Value heap5_12794 = c.fn->held_()[7]; const Value c2_12752 = c.fn->held_()[8]; const Value G17_12765 = c.fn->held_()[9];   
Value V4_12881 = ({ const Value t13053[] = {get(G.IN_1211, NM(893), SITE(8435))}; call(box10_12751, undefined, t13053, uint32_t(1)); }); const Value t13054 = listOf(get(p_12756, NM(441), SITE(8436))); Value x_12882 = element(t13054, 0.0); Value e_12883 = element(t13054, 1.0); double w_12884 = (num(e_12883) - num(x_12882));
(void)({ const Value t13055 = V4_12881; ({ const Value t13056[] = {x_12882, Value(0.0), Value(w_12884), Value(1.32), f796(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_12753, I2_12768, T5_12746, n3_12758)}; invoke(t13055, NM(229), SITE(8437), t13056, uint32_t(5)); }); });
(void)f809(V4_12881, add(x_12882, Value(0.03)), 0.1, (w_12884 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_12766, heap5_12794);
(void)f806(MISSING, heap5_12794, c2_12752, G17_12765, css12_12753, I2_12768, T5_12746, n3_12758);
(void)({ const Value t13057 = V4_12881; ({ const Value t13058[] = {({ const Value t13059 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t13060[] = {Value(function(w814, "", 1, {x_12882, Value(w_12884)}, 2))}; invoke(t13059, NM(16), SITE(8438), t13060, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t13057, NM(261), SITE(8439), t13058, uint32_t(3)); }); });
(void)({ const Value t13061 = V4_12881; ({ const Value t13062[] = {Value((num(x_12882) - 0.04)), Value(1.32), Value((w_12884 + 0.08)), Value(0.06), f796(get(T5_12746, NM(892), SITE(8440)), undefined, css12_12753, I2_12768, T5_12746, n3_12758), Value(false)}; invoke(t13061, NM(229), SITE(8441), t13062, uint32_t(6)); }); });
return undefined;
}
// at15 32736
Value f886(Value X_13314, Value z_13315, Value PX_13291, Value PY_13292, Value world_13287) { 
return listed({({ const Value t13952[] = {X_13314, z_13315}; call(PX_13291, undefined, t13952, uint32_t(2)); }), ({ const Value t13953[] = {({ const Value t13954 = world_13287; ({ const Value t13955[] = {X_13314}; invoke(t13954, NM(40), SITE(9096), t13955, uint32_t(1)); }); }), z_13315}; call(PY_13292, undefined, t13953, uint32_t(2)); })});
}
// run9 32765
Value f891(Value z_13326, double al_13327, double w_13328, Value c2_13286, double n3_13299, Value XS_13298, Value css12_13288, Value mark2_13305, Value PX_13291, Value PY_13292, Value world_13287) { 
(void)({ const Value t13975 = c2_13286; invoke(t13975, NM(174), SITE(9107), nullptr, uint32_t(0)); });
{ double q2_13329 = 0.0;
for (; (q2_13329 <= n3_13299); (q2_13329 = (q2_13329 + 1.0))) {
{
Value X_13330 = element(XS_13298, q2_13329);
(void)({ const Value t13977 = c2_13286; const Value t13978 = element(t13977, (truthy(q2_13329) ? TX(106) : TX(107))); ({ Arr* t13979 = array(1); spread(t13979, f886(X_13330, ({ const Value t13980[] = {X_13330}; call(z_13326, undefined, t13980, uint32_t(1)); }), PX_13291, PY_13292, world_13287)); const Value t13979r = call(t13978, t13977, t13979->a, uint32_t(t13979->n)); keep(t13979); t13979r; }); });
}
} }
(void)({ const Value t13982 = ({ const Value t13981[] = {mark2_13305, Value(al_13327)}; call(css12_13288, undefined, t13981, uint32_t(2)); }); set(c2_13286, NM(173), t13982, SITE(9108)); t13982; });
(void)({ const double t13983 = w_13328; set(c2_13286, NM(177), Value(t13983), SITE(9109)); t13983; });
(void)({ const Value t13984 = c2_13286; invoke(t13984, NM(178), SITE(9110), nullptr, uint32_t(0)); });
return undefined;
}
// function 33330
Value w944(const Call& c) { (void)c;   const Value S37_13581 = c.fn->held_()[0];  Value a2_13587 = c[0]; Value i_13588 = c[1]; 
return ({ const Value t14761 = a2_13587; ({ const Value t14762[] = {Value(({ Value t14763 = add(get(S37_13581, NM(7), SITE(9489)), Value(2.4)); (num(t14763) - (num(i_13588) * 1.5)); })), get(a2_13587, NM(133), SITE(9490)), made(SHAPE(207), {Value(0.95)})}; invoke(t14761, NM(945), SITE(9491), t14762, uint32_t(3)); }); });
}
// function 33540
Value w983(const Call& c) { (void)c;     Value a2_13667 = c[0]; 
return ({ const Value t15220 = a2_13667; ({ const Value t15221[] = {TX(717), Value(5.0), made(SHAPE(118), {TX(859)})}; invoke(t15220, NM(949), SITE(9787), t15221, uint32_t(3)); }); });
}
// function 33856
static Sleeper g1038(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13776 = c[0]; 
Value a2_13777 = ({ const Value t15867 = S37_13776; ({ const Value t15868[] = {({ Obj* t15869 = object(5); copyInto(t15869, ({ const Value t15870 = S37_13776; ({ const Value t15871[] = {({ const Value t15872 = S37_13776; ({ const Value t15873[] = {TX(715), TX(39)}; invoke(t15872, NM(946), SITE(10233), t15873, uint32_t(2)); }); })}; invoke(t15870, NM(936), SITE(10234), t15871, uint32_t(1)); }); })); t15869->put(NM(98), Value(1.0)); t15869->put(NM(99), TX(1049)); t15869->put(NM(88), Value(1.0)); t15869->put(NM(86), TX(889)); Value{t15869}; }), TX(12)}; invoke(t15867, NM(947), SITE(10235), t15868, uint32_t(2)); }); });
(void)({ const Value t15874 = TX(1069); set(a2_13777, NM(57), t15874, SITE(10236)); t15874; });
(void)(co_await Each{({ const Value t15875 = a2_13777; ({ const Value t15876[] = {Value((num(get(S37_13776, NM(7), SITE(10237))) - 1.0)), get(S37_13776, NM(133), SITE(10238))}; invoke(t15875, NM(945), SITE(10239), t15876, uint32_t(2)); }); })});
(void)({ const double t15877 = 1.0; set(a2_13777, NM(139), Value(t15877), SITE(10240)); t15877; });
Value b_13778 = ({ const Value t15878 = S37_13776; ({ const Value t15879[] = {TX(1001), Value((num(get(S37_13776, NM(7), SITE(10241))) - 0.4)), get(S37_13776, NM(133), SITE(10242)), made(SHAPE(216), {TX(296)})}; invoke(t15878, NM(954), SITE(10243), t15879, uint32_t(4)); }); });
{ double i_13780 = 0.0;
for (; (i_13780 < 2.0); (i_13780 = (i_13780 + 1.0))) {
(void)(co_await Each{({ const Value t15881 = a2_13777; ({ const Value t15882[] = {TX(1070), Value(2.4)}; invoke(t15881, NM(949), SITE(10244), t15882, uint32_t(2)); }); })});
} }
double t_13779 = 0.0;
(void)({ const Value t15883 = S37_13776; ({ const Value t15884[] = {TX(1040), Value((-22.0)), a2_13777}; invoke(t15883, NM(930), SITE(10245), t15884, uint32_t(3)); }); });
while ((t_13779 < 1.0)) {
{
(void)(t_13779 = ({ double t15885 = t_13779; (t15885 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15886 = b_13778; const Value t15888 = get(t15886, NM(7), SITE(10246)); const Value t15889 = add(t15888, Value(0.3)); set(t15886, NM(7), t15889, SITE(10247)); t15889; });
(void)({ const double t15890 = (5.0 * t_13779); set(b_13778, NM(665), Value(t15890), SITE(10248)); t15890; });
}
}
(void)({ const bool t15891 = true; set(b_13778, NM(955), Value(t15891), SITE(10249)); t15891; });
if (truthy(({ const Value t15892 = S37_13776; ({ const Value t15893[] = {Value(0.35)}; invoke(t15892, NM(236), SITE(10250), t15893, uint32_t(1)); }); }))) {
{
(void)({ const Value t15894 = S37_13776; ({ const Value t15895[] = {TX(1071), Value((-10.0)), made(SHAPE(224), {add(get(S37_13776, NM(7), SITE(10251)), Value(9.0)), get(G.Z_1307, NM(356), SITE(10252))})}; invoke(t15894, NM(930), SITE(10253), t15895, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15896 = a2_13777; ({ const Value t15897[] = {TX(983), Value(2.0)}; invoke(t15896, NM(949), SITE(10254), t15897, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15898 = a2_13777; ({ const Value t15899[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t15898, NM(951), SITE(10255), t15899, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15900 = a2_13777; ({ const Value t15901[] = {TX(725), Value(3.0)}; invoke(t15900, NM(949), SITE(10256), t15901, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15902 = a2_13777; ({ const Value t15903[] = {Value(1.0)}; invoke(t15902, NM(951), SITE(10257), t15903, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 34200
Value w1096(const Call& c) { (void)c;     Value S37_13899 = c[0]; 
return ({ const Value t16618 = S37_13899; ({ const Value t16619[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t16618, NM(946), SITE(10777), t16619, uint32_t(3)); }); });
}
// function 34338
Value w1118(const Call& c) { (void)c;   const Value S37_13945 = c.fn->held_()[0];   
return ({ const Value t16954 = S37_13945; ({ const Value t16955[] = {({ const Value t16956 = S37_13945; ({ const Value t16957[] = {TX(732), TX(722), TX(39), TX(714)}; invoke(t16956, NM(946), SITE(10991), t16957, uint32_t(4)); }); }), TX(12)}; invoke(t16954, NM(947), SITE(10992), t16955, uint32_t(2)); }); });
}
// function 34905
static Sleeper g1197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14124 = c[0]; 
Value first3_14125 = ({ const Value t18223 = S37_14124; ({ const Value t18224[] = {Value(0.6)}; invoke(t18223, NM(236), SITE(11826), t18224, uint32_t(1)); }); }); Value D10_14126 = ({ const Value t18225[] = {S37_14124}; call(G.door_1291, undefined, t18225, uint32_t(1)); });
Value v_14127 = (truthy(first3_14125) ? (co_await Each{({ const Value t18226[] = {S37_14124, Value((num(D10_14126) - 5.0))}; call(G.police_6419, undefined, t18226, uint32_t(2)); })}) : null); Box* c2_14128 = box(null); Box* busy3_14129 = box(null);
if (truthy(v_14127)) {
{
(void)(c2_14128->v = ({ const Value t18227 = v_14127; ({ const Value t18228[] = {({ const Value t18229 = S37_14124; invoke(t18229, NM(980), SITE(11827), nullptr, uint32_t(0)); })}; invoke(t18227, NM(951), SITE(11828), t18228, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t18230 = c2_14128->v; ({ const Value t18231[] = {TX(775), Value(2.0)}; invoke(t18230, NM(949), SITE(11829), t18231, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18232 = c2_14128->v; ({ const Value t18233[] = {TX(751), Value(1.6)}; invoke(t18232, NM(949), SITE(11830), t18233, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18234 = c2_14128->v; ({ const Value t18235[] = {D10_14126, get(G.Z_1307, NM(356), SITE(11831)), made(SHAPE(218), {Value(true)})}; invoke(t18234, NM(945), SITE(11832), t18235, uint32_t(3)); }); })});
(void)({ const Value t18236 = S37_14124; ({ const Value t18237[] = {TX(1191), Value((-18.0)), c2_14128->v}; invoke(t18236, NM(930), SITE(11833), t18237, uint32_t(3)); }); });
Value R5_14135 = get(get(S37_14124, NM(896), SITE(11834)), NM(435), SITE(11835));
if (truthy(R5_14135)) {
(void)(co_await Each{({ const Value t18238 = c2_14128->v; ({ const Value t18239[] = {get(get(R5_14135, NM(236), SITE(11836)), NM(104), SITE(11837)), Value(27.85), made(SHAPE(264), {Value(true), Value(true)})}; invoke(t18238, NM(945), SITE(11838), t18239, uint32_t(3)); }); })});
}
(void)({ const bool t18240 = true; set(c2_14128->v, NM(979), Value(t18240), SITE(11839)); t18240; });
(void)(co_await Each{({ const Value t18241 = S37_14124; ({ const Value t18242[] = {({ const Value t18243 = S37_14124; ({ const Value t18244[] = {Value(3.0), Value(6.0)}; invoke(t18243, NM(140), SITE(11840), t18244, uint32_t(2)); }); })}; invoke(t18241, NM(881), SITE(11841), t18242, uint32_t(1)); }); })});
}
}
Value n3_14130 = ({ const Value t18245 = S37_14124; ({ const Value t18246[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t18245, NM(946), SITE(11842), t18246, uint32_t(3)); }); }); Value l_14131 = ({ const Value t18247[] = {S37_14124, TX(1192), n3_14130, TX(12), Value(0.8)}; call(G.group2_1292, undefined, t18247, uint32_t(5)); });
(void)({ const Value t18248 = l_14131; ({ const Value t18249[] = {Value(function(w1198, "", 1, {}, 2))}; invoke(t18248, NM(21), SITE(11843), t18249, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18250 = S37_14124; ({ Arr* t18251 = array(1); spread(t18251, ({ const Value t18252 = l_14131; ({ const Value t18253[] = {Value(function(w1199, "", 2, {D10_14126}, 2))}; invoke(t18252, NM(16), SITE(11844), t18253, uint32_t(1)); }); })); const Value t18251r = invoke(t18250, NM(285), SITE(11845), t18251->a, uint32_t(t18251->n)); keep(t18251); t18251r; }); })});
(void)(co_await Each{({ const Value t18254 = S37_14124; ({ Arr* t18255 = array(1); spread(t18255, ({ const Value t18256 = l_14131; ({ const Value t18257[] = {Value(function(w1200, "", 2, {}, 2))}; invoke(t18256, NM(16), SITE(11846), t18257, uint32_t(1)); }); })); const Value t18255r = invoke(t18254, NM(285), SITE(11847), t18255->a, uint32_t(t18255->n)); keep(t18255); t18255r; }); })});
(void)({ const Value t18258 = l_14131; ({ const Value t18259[] = {Value(function(w1201, "", 1, {}, 2))}; invoke(t18258, NM(21), SITE(11848), t18259, uint32_t(1)); }); });
(void)({ const Value t18260 = TX(1193); set(element(l_14131, 0.0), NM(57), t18260, SITE(11849)); t18260; });
(void)(co_await Each{({ const Value t18261 = S37_14124; ({ Arr* t18262 = array(1); spread(t18262, ({ const Value t18263 = l_14131; ({ const Value t18264[] = {Value(function(w1202, "", 2, {S37_14124, D10_14126}, 2))}; invoke(t18263, NM(16), SITE(11850), t18264, uint32_t(1)); }); })); const Value t18262r = invoke(t18261, NM(285), SITE(11851), t18262->a, uint32_t(t18262->n)); keep(t18262); t18262r; }); })});
Value R4_14132 = get(get(S37_14124, NM(896), SITE(11852)), NM(435), SITE(11853)); Value T5_14133 = ({ const Value t18265 = S37_14124; ({ const Value t18266[] = {Value(6.0), Value(10.0)}; invoke(t18265, NM(140), SITE(11854), t18266, uint32_t(2)); }); });
if (truthy(R4_14132)) {
{
(void)({ const Value t18267 = R4_14132; ({ const Value t18268[] = {add(T5_14133, Value(1.0))}; invoke(t18267, NM(981), SITE(11855), t18268, uint32_t(1)); }); });
(void)({ const Value t18269 = l_14131; ({ const Value t18270[] = {Value(function(w1204, "", 2, {R4_14132}, 2))}; invoke(t18269, NM(21), SITE(11856), t18270, uint32_t(1)); }); });
}
} else {
(void)({ const Value t18271 = l_14131; ({ const Value t18272[] = {Value(function(w1205, "", 1, {}, 2))}; invoke(t18271, NM(21), SITE(11857), t18272, uint32_t(1)); }); });
}
(void)({ const Value t18273 = S37_14124; ({ const Value t18274[] = {TX(1194), Value((-12.0)), made(SHAPE(224), {D10_14126, get(G.Z_1307, NM(356), SITE(11858))}), Value(1.4)}; invoke(t18273, NM(930), SITE(11859), t18274, uint32_t(4)); }); });
(void)(busy3_14129->v = ({ const Value t18275 = S37_14124; ({ const Value t18276[] = {({ const Value t18277[] = {S37_14124, ({ const Value t18278 = S37_14124; ({ const Value t18279[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18278, NM(946), SITE(11860), t18279, uint32_t(3)); }); })}; call(G.panic_6420, undefined, t18277, uint32_t(2)); })}; invoke(t18275, NM(332), SITE(11861), t18276, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t18280 = S37_14124; ({ const Value t18281[] = {T5_14133}; invoke(t18280, NM(881), SITE(11862), t18281, uint32_t(1)); }); })});
if (truthy(R4_14132)) {
{
(void)({ const Value t18282 = l_14131; ({ const Value t18283[] = {Value(function(w1206, "", 1, {n3_14130, l_14131}, 2))}; invoke(t18282, NM(21), SITE(11863), t18283, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18284 = S37_14124; ({ Arr* t18285 = array(1); spread(t18285, ({ const Value t18286 = l_14131; ({ const Value t18287[] = {Value(function(w1207, "", 2, {S37_14124, D10_14126}, 2))}; invoke(t18286, NM(16), SITE(11864), t18287, uint32_t(1)); }); })); const Value t18285r = invoke(t18284, NM(285), SITE(11865), t18285->a, uint32_t(t18285->n)); keep(t18285); t18285r; }); })});
}
}
(void)({ const Value t18288 = l_14131; ({ const Value t18289[] = {Value(function(w1209, "", 2, {D10_14126, n3_14130}, 2))}; invoke(t18288, NM(21), SITE(11866), t18289, uint32_t(1)); }); });
if (!truthy(v_14127)) {
{
(void)(co_await Each{({ const Value t18290 = S37_14124; ({ Arr* t18291 = array(1); spread(t18291, ({ const Value t18292 = l_14131; ({ const Value t18293[] = {Value(function(w1210, "", 1, {}, 2))}; invoke(t18292, NM(16), SITE(11867), t18293, uint32_t(1)); }); })); const Value t18291r = invoke(t18290, NM(285), SITE(11868), t18291->a, uint32_t(t18291->n)); keep(t18291); t18291r; }); })});
Value b_14152 = ({ const Value t18294 = S37_14124; ({ const Value t18295[] = {TX(964), TX(730), get(G.Z_1307, NM(136), SITE(11869))}; invoke(t18294, NM(947), SITE(11870), t18295, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18296 = b_14152; ({ const Value t18297[] = {TX(983), Value(2.4)}; invoke(t18296, NM(949), SITE(11871), t18297, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18298 = b_14152; ({ const Value t18299[] = {TX(780), Value(5.0), made(SHAPE(118), {TX(63)})}; invoke(t18298, NM(949), SITE(11872), t18299, uint32_t(3)); }); })});
(void)(v_14127 = (co_await Each{({ const Value t18300[] = {S37_14124, Value((num(D10_14126) - 5.0)), Value(true)}; call(G.police_6419, undefined, t18300, uint32_t(3)); })}));
if (!truthy(v_14127)) {
{
(void)(co_await Each{({ const Value t18301 = b_14152; invoke(t18301, NM(465), SITE(11873), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_14128->v = ({ const Value t18302 = v_14127; ({ const Value t18303[] = {({ const Value t18304 = S37_14124; invoke(t18304, NM(980), SITE(11874), nullptr, uint32_t(0)); })}; invoke(t18302, NM(951), SITE(11875), t18303, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t18305 = c2_14128->v; ({ const Value t18306[] = {Value((num(D10_14126) - 0.9)), get(G.Z_1307, NM(136), SITE(11876)), made(SHAPE(218), {Value(true)})}; invoke(t18305, NM(945), SITE(11877), t18306, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18307 = S37_14124; ({ const Value t18308[] = {({ const Value t18309 = b_14152; ({ const Value t18310[] = {TX(511), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18309, NM(949), SITE(11878), t18310, uint32_t(3)); }); }), ({ const Value t18311 = c2_14128->v; ({ const Value t18312[] = {TX(977), Value(5.0), made(SHAPE(235), {TX(736), Value(1.0)})}; invoke(t18311, NM(949), SITE(11879), t18312, uint32_t(3)); }); })}; invoke(t18307, NM(285), SITE(11880), t18308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18313 = b_14152; ({ const Value t18314[] = {TX(980), Value(4.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18313, NM(949), SITE(11881), t18314, uint32_t(3)); }); })});
(void)({ const Value t18315 = S37_14124; ({ const Value t18316[] = {({ const Value t18317 = b_14152; invoke(t18317, NM(465), SITE(11882), nullptr, uint32_t(0)); })}; invoke(t18315, NM(332), SITE(11883), t18316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18318 = v_14127; ({ const Value t18319[] = {c2_14128->v}; invoke(t18318, NM(958), SITE(11884), t18319, uint32_t(1)); }); })});
(void)({ const Value t18320 = v_14127; invoke(t18320, NM(959), SITE(11885), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18321 = S37_14124; ({ const Value t18322[] = {Value(1.0)}; invoke(t18321, NM(881), SITE(11886), t18322, uint32_t(1)); }); })});
(void)({ const Value t18323 = S37_14124; ({ const Value t18324[] = {TX(782), Value((-10.0)), v_14127}; invoke(t18323, NM(930), SITE(11887), t18324, uint32_t(3)); }); });
(void)({ const Value t18325 = v_14127; invoke(t18325, NM(982), SITE(11888), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_14134 = ({ const Value t18326 = S37_14124; ({ const Value t18327[] = {({ const Value t18328 = Value(function(w1211, "", 0, {S37_14124, Value(reinterpret_cast<uint64_t>(c2_14128), 0), D10_14126}, 0)); call(t18328, undefined, nullptr, uint32_t(0)); })}; invoke(t18326, NM(332), SITE(11889), t18327, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18329 = S37_14124; ({ Arr* t18330 = array(1); spread(t18330, ({ const Value t18331 = l_14131; ({ const Value t18332[] = {Value(function(w1212, "", 2, {D10_14126}, 2))}; invoke(t18331, NM(16), SITE(11890), t18332, uint32_t(1)); }); })); const Value t18330r = invoke(t18329, NM(285), SITE(11891), t18330->a, uint32_t(t18330->n)); keep(t18330); t18330r; }); })});
(void)(co_await Each{({ const Value t18333 = S37_14124; ({ const Value t18334[] = {Value(function(w1213, "", 0, {outside5_14134}, 2)), Value(14.0)}; invoke(t18333, NM(962), SITE(11892), t18334, uint32_t(2)); }); })});
(void)({ const Value t18335 = S37_14124; ({ const Value t18336[] = {TX(1108), Value((-8.0)), c2_14128->v}; invoke(t18335, NM(930), SITE(11893), t18336, uint32_t(3)); }); });
(void)({ Value t18339 = c2_14128->v; ({ const Value t18338 = ({ const Value t18337 = TX(1195); set(c2_14128->v, NM(476), t18337, SITE(11894)); t18337; }); set(t18339, NM(138), t18338, SITE(11895)); t18338; }); });
(void)({ const Value t18340 = TX(1193); set(c2_14128->v, NM(57), t18340, SITE(11896)); t18340; });
if (truthy(({ const Value t18341 = S37_14124; ({ const Value t18342[] = {Value(0.62)}; invoke(t18341, NM(236), SITE(11897), t18342, uint32_t(1)); }); }))) {
{
(void)({ const Value t18343 = l_14131; ({ const Value t18344[] = {Value(function(w1214, "", 1, {}, 2))}; invoke(t18343, NM(21), SITE(11898), t18344, uint32_t(1)); }); });
Value b_14156 = ({ const Value t18345 = S37_14124; ({ const Value t18346[] = {TX(364), add(get(element(l_14131, 0.0), NM(7), SITE(11899)), Value(0.5)), get(G.Z_1307, NM(136), SITE(11900)), made(SHAPE(216), {TX(1196)})}; invoke(t18345, NM(954), SITE(11901), t18346, uint32_t(4)); }); });
(void)({ const Value t18347 = S37_14124; ({ const Value t18348[] = {TX(1040), Value((-18.0)), b_14156}; invoke(t18347, NM(930), SITE(11902), t18348, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18349 = S37_14124; ({ const Value t18350[] = {Value(2.4)}; invoke(t18349, NM(881), SITE(11903), t18350, uint32_t(1)); }); })});
(void)({ const double t18351 = 0.0; set(c2_14128->v, NM(476), Value(t18351), SITE(11904)); t18351; });
(void)({ Value t18353 = c2_14128->v; ({ const Value t18352 = ({ 0.0; undefined; }); set(t18353, NM(57), t18352, SITE(11905)); t18352; }); });
for (Walk t18354(l_14131); t18354.next();) { Value r_14158 = t18354.now();
(void)(co_await Each{({ const Value t18355[] = {S37_14124, c2_14128->v, r_14158}; call(G.cuff_6421, undefined, t18355, uint32_t(3)); })});
}
(void)({ const bool t18356 = true; set(b_14156, NM(955), Value(t18356), SITE(11906)); t18356; });
(void)(co_await Each{({ const Value t18357[] = {S37_14124, c2_14128->v, l_14131, v_14127}; call(G.takeAway_6422, undefined, t18357, uint32_t(4)); })});
if (truthy(({ const Value t18358 = S37_14124; ({ const Value t18359[] = {Value(0.5)}; invoke(t18358, NM(236), SITE(11907), t18359, uint32_t(1)); }); }))) {
{
Value h4_14159 = ({ const Value t18360 = S37_14124; ({ const Value t18361[] = {TX(964), TX(730), get(G.Z_1307, NM(136), SITE(11908))}; invoke(t18360, NM(947), SITE(11909), t18361, uint32_t(3)); }); });
(void)({ const Value t18362 = S37_14124; ({ const Value t18363[] = {TX(1021), Value((-16.0)), h4_14159}; invoke(t18362, NM(930), SITE(11910), t18363, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18364 = h4_14159; ({ const Value t18365[] = {TX(1030), Value(3.0)}; invoke(t18364, NM(949), SITE(11911), t18365, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18366 = h4_14159; ({ const Value t18367[] = {TX(725), Value(2.0)}; invoke(t18366, NM(949), SITE(11912), t18367, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18368 = h4_14159; invoke(t18368, NM(465), SITE(11913), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t18369 = S37_14124; ({ const Value t18370[] = {Value(0.6)}; invoke(t18369, NM(881), SITE(11914), t18370, uint32_t(1)); }); })});
(void)({ const double t18371 = 0.0; set(c2_14128->v, NM(476), Value(t18371), SITE(11915)); t18371; });
(void)({ Value t18373 = c2_14128->v; ({ const Value t18372 = ({ 0.0; undefined; }); set(t18373, NM(57), t18372, SITE(11916)); t18372; }); });
(void)({ const Value t18374 = S37_14124; ({ const Value t18375[] = {({ const Value t18376 = S37_14124; ({ Arr* t18377 = array(1); spread(t18377, ({ const Value t18378 = l_14131; ({ const Value t18379[] = {Value(function(w1215, "", 1, {}, 2))}; invoke(t18378, NM(16), SITE(11917), t18379, uint32_t(1)); }); })); const Value t18377r = invoke(t18376, NM(285), SITE(11918), t18377->a, uint32_t(t18377->n)); keep(t18377); t18377r; }); })}; invoke(t18374, NM(332), SITE(11919), t18375, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18380 = c2_14128->v; ({ const Value t18381[] = {Value((num(D10_14126) - 5.0)), get(G.Z_1307, NM(136), SITE(11920)), made(SHAPE(218), {Value(true)})}; invoke(t18380, NM(945), SITE(11921), t18381, uint32_t(3)); }); })});
(void)({ const Value t18382 = S37_14124; ({ const Value t18383[] = {TX(1023), Value((-14.0)), c2_14128->v}; invoke(t18382, NM(930), SITE(11922), t18383, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18384 = c2_14128->v; ({ const Value t18385[] = {TX(1061), Value(2.0)}; invoke(t18384, NM(949), SITE(11923), t18385, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18386 = c2_14128->v; ({ const Value t18387[] = {TX(729), Value(3.0)}; invoke(t18386, NM(949), SITE(11924), t18387, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18388 = c2_14128->v; ({ const Value t18389[] = {TX(807), Value(2.0)}; invoke(t18388, NM(949), SITE(11925), t18389, uint32_t(2)); }); })});
(void)({ const Value t18390 = S37_14124; ({ const Value t18391[] = {TX(1122), Value((-14.0)), c2_14128->v}; invoke(t18390, NM(930), SITE(11926), t18391, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18392 = c2_14128->v; ({ const Value t18393[] = {TX(780), Value(4.0), made(SHAPE(118), {TX(63)})}; invoke(t18392, NM(949), SITE(11927), t18393, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18394 = v_14127; ({ const Value t18395[] = {c2_14128->v}; invoke(t18394, NM(958), SITE(11928), t18395, uint32_t(1)); }); })});
(void)({ const Value t18396 = v_14127; invoke(t18396, NM(959), SITE(11929), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18397 = S37_14124; ({ const Value t18398[] = {Value(0.8)}; invoke(t18397, NM(881), SITE(11930), t18398, uint32_t(1)); }); })});
(void)({ const Value t18399[] = {S37_14124, TX(1117), v_14127, made(SHAPE(240), {Value(1.5)})}; call(G.ride3_1293, undefined, t18399, uint32_t(4)); });
(void)({ const Value t18400 = S37_14124; ({ const Value t18401[] = {TX(782), Value((-10.0)), v_14127}; invoke(t18400, NM(930), SITE(11931), t18401, uint32_t(3)); }); });
(void)({ const Value t18402 = v_14127; invoke(t18402, NM(982), SITE(11932), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t18403 = S37_14124; ({ const Value t18404[] = {Value(function(w1216, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_14129), 0)}, 2)), Value(40.0)}; invoke(t18403, NM(962), SITE(11933), t18404, uint32_t(2)); }); })});
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34922
Value w1200(const Call& c) { (void)c;     Value a2_14139 = c[0]; Value i_14140 = c[1]; 
return ({ const Value t18409 = a2_14139; ({ const Value t18410[] = {(truthy(i_14140) ? TX(997) : TX(64)), Value(2.0), made(SHAPE(209), {Value((truthy(i_14140) ? (-1.0) : 1.0))})}; invoke(t18409, NM(949), SITE(11937), t18410, uint32_t(3)); }); });
}
// function 35294
static Sleeper g1228(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14206 = c[0]; 
Value s2_14207 = ({ const Value t19006 = S37_14206; ({ const Value t19007[] = {Value((-1.0)), Value(1.0)}; invoke(t19006, NM(946), SITE(12358), t19007, uint32_t(2)); }); }); Value l_14208 = ({ const Value t19008[] = {S37_14206, listed({TX(727), TX(727)}), Value(2.0), (less(s2_14207, Value(0.0), 1) ? TX(9) : TX(12))}; call(G.group2_1292, undefined, t19008, uint32_t(4)); });
(void)(co_await Each{({ const Value t19009 = S37_14206; ({ Arr* t19010 = array(1); spread(t19010, ({ const Value t19011 = l_14208; ({ const Value t19012[] = {Value(function(w1229, "", 2, {S37_14206, s2_14207}, 2))}; invoke(t19011, NM(16), SITE(12359), t19012, uint32_t(1)); }); })); const Value t19010r = invoke(t19009, NM(285), SITE(12360), t19010->a, uint32_t(t19010->n)); keep(t19010); t19010r; }); })});
(void)({ const Value t19013 = TX(719); set(element(l_14208, 0.0), NM(57), t19013, SITE(12361)); t19013; });
Value h4_14209 = ({ const Value t19014 = S37_14206; ({ const Value t19015[] = {TX(1152), null, made(SHAPE(224), {(less(s2_14207, Value(0.0), 1) ? Value((num(element(get(S37_14206, NM(337), SITE(12362)), 0.0)) - 2.0)) : add(element(get(S37_14206, NM(337), SITE(12363)), 1.0), Value(2.0))), get(S37_14206, NM(133), SITE(12364))})}; invoke(t19014, NM(948), SITE(12365), t19015, uint32_t(3)); }); }); Value g_14210 = ({ const Value t19020 = ({ const Value t19016 = S37_14206; ({ const Value t19017[] = {Value(0.5)}; invoke(t19016, NM(236), SITE(12366), t19017, uint32_t(1)); }); }); !truthy(t19020) ? t19020 : ({ const Value t19018 = S37_14206; ({ const Value t19019[] = {TX(1152), null, made(SHAPE(224), {(less(s2_14207, Value(0.0), 1) ? Value((num(element(get(S37_14206, NM(337), SITE(12367)), 0.0)) - 5.0)) : add(element(get(S37_14206, NM(337), SITE(12368)), 1.0), Value(5.0))), Value((num(get(S37_14206, NM(133), SITE(12369))) - 0.2))})}; invoke(t19018, NM(948), SITE(12370), t19019, uint32_t(3)); }); }); });
(void)({ const Value t19021 = S37_14206; ({ const Value t19022[] = {TX(1152), Value((-8.0)), h4_14209}; invoke(t19021, NM(930), SITE(12371), t19022, uint32_t(3)); }); });
(void)({ const Value t19023 = S37_14206; ({ const Value t19024[] = {({ const Value t19025 = element(l_14208, 0.0); ({ const Value t19026[] = {TX(718), Value(3.0), made(SHAPE(118), {TX(719)})}; invoke(t19025, NM(949), SITE(12372), t19026, uint32_t(3)); }); })}; invoke(t19023, NM(332), SITE(12373), t19024, uint32_t(1)); }); });
if (truthy(g_14210)) {
(void)({ const Value t19027 = S37_14206; ({ const Value t19028[] = {({ const Value t19029 = g_14210; ({ const Value t19030[] = {Value(({ Value t19031 = get(S37_14206, NM(7), SITE(12374)); (num(t19031) - (num(s2_14207) * 3.4)); })), Value((num(get(S37_14206, NM(133), SITE(12375))) - 0.2)), made(SHAPE(207), {Value(2.4)})}; invoke(t19029, NM(945), SITE(12376), t19030, uint32_t(3)); }); })}; invoke(t19027, NM(332), SITE(12377), t19028, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19032 = h4_14209; ({ const Value t19033[] = {Value(({ Value t19034 = get(S37_14206, NM(7), SITE(12378)); (num(t19034) - (num(s2_14207) * 2.0)); })), get(S37_14206, NM(133), SITE(12379)), made(SHAPE(207), {Value(3.0)})}; invoke(t19032, NM(945), SITE(12380), t19033, uint32_t(3)); }); })});
(void)({ const Value t19035 = S37_14206; ({ const Value t19036[] = {TX(1042), Value((-8.0)), element(l_14208, 0.0)}; invoke(t19035, NM(930), SITE(12381), t19036, uint32_t(3)); }); });
(void)({ Value t19038 = element(l_14208, 0.0); ({ const Value t19037 = ({ 0.0; undefined; }); set(t19038, NM(57), t19037, SITE(12382)); t19037; }); });
Value b_14211 = ({ const Value t19039 = S37_14206; ({ const Value t19040[] = {TX(364), Value(({ Value t19041 = get(S37_14206, NM(7), SITE(12383)); (num(t19041) - (num(s2_14207) * 0.4)); })), get(S37_14206, NM(133), SITE(12384))}; invoke(t19039, NM(954), SITE(12385), t19040, uint32_t(3)); }); });
(void)({ const Value t19042 = S37_14206; ({ const Value t19043[] = {({ const Value t19044 = S37_14206; ({ Arr* t19045 = array(1); spread(t19045, ({ const Value t19046 = l_14208; ({ const Value t19047[] = {Value(function(w1230, "", 1, {S37_14206, s2_14207}, 2))}; invoke(t19046, NM(16), SITE(12386), t19047, uint32_t(1)); }); })); const Value t19045r = invoke(t19044, NM(285), SITE(12387), t19045->a, uint32_t(t19045->n)); keep(t19045); t19045r; }); })}; invoke(t19042, NM(332), SITE(12388), t19043, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19048 = h4_14209; ({ const Value t19049[] = {Value(({ Value t19050 = get(S37_14206, NM(7), SITE(12389)); (num(t19050) - (num(s2_14207) * 0.8)); })), get(S37_14206, NM(133), SITE(12390)), made(SHAPE(207), {Value(1.4)})}; invoke(t19048, NM(945), SITE(12391), t19049, uint32_t(3)); }); })});
(void)({ const double t19051 = 1.0; set(h4_14209, NM(790), Value(t19051), SITE(12392)); t19051; });
(void)({ const Value t19052 = S37_14206; ({ const Value t19053[] = {TX(1200), Value((-12.0)), h4_14209}; invoke(t19052, NM(930), SITE(12393), t19053, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19054 = S37_14206; ({ const Value t19055[] = {({ const Value t19056 = S37_14206; ({ const Value t19057[] = {Value(6.0), Value(10.0)}; invoke(t19056, NM(140), SITE(12394), t19057, uint32_t(2)); }); })}; invoke(t19054, NM(881), SITE(12395), t19055, uint32_t(1)); }); })});
(void)({ const double t19058 = 0.0; set(h4_14209, NM(790), Value(t19058), SITE(12396)); t19058; });
(void)({ const bool t19059 = true; set(b_14211, NM(955), Value(t19059), SITE(12397)); t19059; });
(void)({ const Value t19060 = S37_14206; ({ const Value t19061[] = {TX(1152), Value((-8.0)), h4_14209}; invoke(t19060, NM(930), SITE(12398), t19061, uint32_t(3)); }); });
Value m3_14212 = ({ const Value t19062 = S37_14206; ({ const Value t19063[] = {TX(964), (less(s2_14207, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t19062, NM(947), SITE(12399), t19063, uint32_t(2)); }); });
(void)({ const Value t19064 = TX(667); set(m3_14212, NM(57), t19064, SITE(12400)); t19064; });
(void)(co_await Each{({ const Value t19065 = m3_14212; ({ const Value t19066[] = {({ Value t19067 = get(S37_14206, NM(7), SITE(12401)); add(t19067, Value((num(s2_14207) * 2.4))); }), get(S37_14206, NM(133), SITE(12402))}; invoke(t19065, NM(945), SITE(12403), t19066, uint32_t(2)); }); })});
(void)({ const Value t19068 = S37_14206; ({ const Value t19069[] = {TX(1108), Value((-10.0)), m3_14212}; invoke(t19068, NM(930), SITE(12404), t19069, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19070 = m3_14212; ({ const Value t19071[] = {TX(835), Value(1.6), made(SHAPE(209), {Value((-num(s2_14207)))})}; invoke(t19070, NM(949), SITE(12405), t19071, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19072 = S37_14206; ({ const Value t19073[] = {({ const Value t19074 = m3_14212; ({ const Value t19075[] = {TX(668), Value(3.0), made(SHAPE(209), {Value((-num(s2_14207)))})}; invoke(t19074, NM(949), SITE(12406), t19075, uint32_t(3)); }); }), ({ const Value t19076 = Value(function(w1231, "", 0, {h4_14209, s2_14207, S37_14206}, 0)); call(t19076, undefined, nullptr, uint32_t(0)); }), (truthy(g_14210) ? ({ const Value t19077 = Value(function(w1232, "", 0, {g_14210, s2_14207, S37_14206}, 0)); call(t19077, undefined, nullptr, uint32_t(0)); }) : ({ const Value t19078 = S37_14206; ({ const Value t19079[] = {Value(0.0)}; invoke(t19078, NM(881), SITE(12407), t19079, uint32_t(1)); }); }))}; invoke(t19072, NM(285), SITE(12408), t19073, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19080 = m3_14212; ({ const Value t19081[] = {TX(725), Value(3.0)}; invoke(t19080, NM(949), SITE(12409), t19081, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19082 = m3_14212; ({ const Value t19083[] = {s2_14207}; invoke(t19082, NM(951), SITE(12410), t19083, uint32_t(1)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35669
Value w1282(const Call& c) { (void)c;     Value a2_14309 = c[0]; 
return ({ const Value t19827 = a2_14309; ({ const Value t19828[] = {TX(202), Value(3.0)}; invoke(t19827, NM(949), SITE(12953), t19828, uint32_t(2)); }); });
}
// function 35825
Value w1293(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14341 = c.fn->held_()[0]; const Value k_14344 = c.fn->held_()[1]; const Value T5_14343 = c.fn->held_()[2];  Value i_14346 = c[0]; 
return ({ const Value t20022 = S37_14341; ({ const Value t20023[] = {k_14344, null, made(SHAPE(211), {({ Value t20024 = add(get(T5_14343, NM(7), SITE(13051)), Value(2.4)); add(t20024, Value((num(i_14346) * 0.5))); }), Value(({ double t20025 = (G.TZ_1261 - 0.5); (t20025 + (num(i_14346) * 0.12)); })), Value((equal(k_14344, TX(1053)) ? 0.8 : 0.85))})}; invoke(t20022, NM(948), SITE(13052), t20023, uint32_t(3)); }); });
}
// function 36034
Value w1326(const Call& c) { (void)c;   const Value at15_14428 = c.fn->held_()[0]; const Value S37_14424 = c.fn->held_()[1];  Value a2_14429 = c[0]; Value i_14430 = c[1]; 
return ({ const Value t20519 = a2_14429; ({ const Value t20520[] = {add(at15_14428, Value(((num(i_14430) - 1.0) * 0.9))), ({ Value t20521 = get(S37_14424, NM(133), SITE(13356)); add(t20521, Value(((num(i_14430) - 1.0) * 0.14))); }), made(SHAPE(218), {Value(true)})}; invoke(t20519, NM(945), SITE(13357), t20520, uint32_t(3)); }); });
}
// function 36043
Value w1327(const Call& c) { (void)c;     Value a2_14431 = c[0]; 
return ({ const Value t20522 = a2_14431; ({ const Value t20523[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t20522, NM(951), SITE(13358), t20523, uint32_t(2)); }); });
}
// function 36380
Value w1361(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14528 = c.fn->held_()[0]; const Value k_14529 = c.fn->held_()[1];  Value __14533 = c[0]; Value i_14534 = c[1]; 
return ({ const Value t21249 = S37_14528; ({ const Value t21250[] = {k_14529, null, made(SHAPE(224), {Value(Jmax((-60.0), ({ double t21251 = (num(element(get(S37_14528, NM(337), SITE(13856)), 0.0)) - 1.5); (t21251 - (num(i_14534) * 0.8)); }))), ({ Value t21252 = get(G.Z_1307, NM(562), SITE(13857)); add(t21252, Value(((Jmod(num(i_14534), 3.0) - 1.0) * 0.35))); })})}; invoke(t21249, NM(948), SITE(13858), t21250, uint32_t(3)); }); });
}
// function 39980
Value w1536(const Call& c) { (void)c;     Value e_15163 = c[0]; 
return ({ const Value t24294 = ({ const Value t24292 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_15163))))); ({ const Value t24293[] = {Value(16.0)}; invoke(t24292, NM(1014), SITE(15895), t24293, uint32_t(1)); }); }); ({ const Value t24295[] = {Value(2.0), TX(10)}; invoke(t24294, NM(1015), SITE(15896), t24295, uint32_t(2)); }); });
}
// hollow 47022
Value f1707(Value q2_16526, double inward_16527, Value ctx_16370, Value rgb10_16408, Value base10_16398, double fin2_16385, double u_16396) { 
Value g_16528 = ({ const Value t27317 = ctx_16370; ({ const Value t27318[] = {Value(0.0), get(q2_16526, NM(240), SITE(18153)), Value(0.0), get(q2_16526, NM(239), SITE(18154))}; invoke(t27317, NM(280), SITE(18155), t27318, uint32_t(4)); }); }); Value up6_16529 = glue({TX(89), rgb10_16408, TX(1), Value((truthy(inward_16527) ? 0.2 : 0.3)), TX(21)}); Value down5_16530 = glue({TX(274), Value((truthy(inward_16527) ? 0.42 : 0.34)), TX(21)});
(void)({ const Value t27319 = g_16528; ({ const Value t27320[] = {Value(0.0), (truthy(inward_16527) ? down5_16530 : up6_16529)}; invoke(t27319, NM(43), SITE(18156), t27320, uint32_t(2)); }); });
(void)({ const Value t27321 = g_16528; ({ const Value t27322[] = {Value((truthy(inward_16527) ? 0.55 : 0.35)), TX(1551)}; invoke(t27321, NM(43), SITE(18157), t27322, uint32_t(2)); }); });
(void)({ const Value t27323 = g_16528; ({ const Value t27324[] = {Value(1.0), (truthy(inward_16527) ? up6_16529 : down5_16530)}; invoke(t27323, NM(43), SITE(18158), t27324, uint32_t(2)); }); });
(void)({ const double t27325 = (num(base10_16398) * fin2_16385); set(ctx_16370, NM(45), Value(t27325), SITE(18159)); t27325; });
(void)({ const Value t27326 = g_16528; set(ctx_16370, NM(25), t27326, SITE(18160)); t27326; });
(void)({ const Value t27327 = ctx_16370; ({ const Value t27328[] = {get(q2_16526, NM(236), SITE(18161))}; invoke(t27327, NM(176), SITE(18162), t27328, uint32_t(1)); }); });
if (!truthy(inward_16527)) {
{
(void)f1687(Value(0.7), Value((0.4 * fin2_16385)), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27329 = TX(1552); set(ctx_16370, NM(173), t27329, SITE(18163)); t27329; });
(void)({ const Value t27330 = ctx_16370; ({ const Value t27331[] = {get(q2_16526, NM(236), SITE(18164))}; invoke(t27330, NM(178), SITE(18165), t27331, uint32_t(1)); }); });
}
}
return undefined;
}
// function 48742
Value w1752(const Call& c) { Globals& G = *now_; (void)c;     Value p_16807 = c[0]; 
return ({ const Value t28451[] = {p_16807, Value(72.0)}; call(G.cells_1557, undefined, t28451, uint32_t(2)); });
}
// h4 50363
Value f1786(double q2_17567, Value H6_17436, Value r_17530, double I2_17546) { Globals& G = *now_; 
return ({ const Value t29741[] = {get(H6_17436, NM(131), SITE(19542)), Value(((3200.0 + (num(get(r_17530, NM(1213), SITE(19543))) * 16.0)) + q2_17567)), Value(I2_17546)}; call(G.hash_228, undefined, t29741, uint32_t(3)); });
}
// h4 50445
Value f1793(double q3_17666, Value H6_17633, Box* i_17655, Value z_17632) { Globals& G = *now_; 
return ({ const Value t29883[] = {get(H6_17633, NM(131), SITE(19654)), Value((3400.0 + q3_17666)), i_17655->v, z_17632}; call(G.hash_228, undefined, t29883, uint32_t(4)); });
}
// soft3 52222
Value f1813(Value c2_17793, Value x_17794, Value y_17795, Value rx_17796, Value ry_17797, Value col_17798, Value a2_17799) { Globals& G = *now_; 
if ((less(a2_17799, Value(0.006), 0) || !G.DOM9_1669)) {
return undefined;
}
Value q2_17800 = listed({Value(double(i32(num(element(col_17798, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_17798, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_17798, 2.0))) >> (u32(3.0) & 31)))}); double id_17801 = ({ double t30041 = ({ double t30040 = double(int32_t(u32(num(element(q2_17800, 0.0))) << (u32(10.0) & 31))); double(i32(t30040) | i32(double(int32_t(u32(num(element(q2_17800, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t30041) | i32(num(element(q2_17800, 2.0)))); });
Value p_17802 = ({ const Value t30042 = G.puffs_1670; ({ const Value t30043[] = {Value(id_17801)}; invoke(t30042, NM(191), SITE(19781), t30043, uint32_t(1)); }); });
if (!truthy(p_17802)) {
{
if (less(get(G.puffs_1670, NM(192), SITE(19782)), Value(40.0), 1)) {
(void)({ const Value t30044 = G.puffs_1670; invoke(t30044, NM(193), SITE(19783), nullptr, uint32_t(0)); });
}
(void)(p_17802 = ({ const Value t30045 = global(NM(5), SITE(19784)); ({ const Value t30046[] = {TX(18)}; invoke(t30045, NM(39), SITE(19785), t30046, uint32_t(1)); }); }));
(void)({ Value t30049 = p_17802; ({ const double t30048 = ({ const double t30047 = 48.0; set(p_17802, NM(40), Value(t30047), SITE(19786)); t30047; }); set(t30049, NM(27), Value(t30048), SITE(19787)); t30048; }); });
Value g_17804 = ({ const Value t30050 = p_17802; ({ const Value t30051[] = {TX(19)}; invoke(t30050, NM(41), SITE(19788), t30051, uint32_t(1)); }); }); Value r_17805 = ({ const Value t30052 = g_17804; ({ const Value t30053[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t30052, NM(42), SITE(19789), t30053, uint32_t(6)); }); }); Value t_17806 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_17800, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_17800, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_17800, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t30054 = r_17805; ({ const Value t30055[] = {Value(0.0), glue({TX(89), t_17806, TX(1669)})}; invoke(t30054, NM(43), SITE(19790), t30055, uint32_t(2)); }); });
(void)({ const Value t30056 = r_17805; ({ const Value t30057[] = {Value(0.35), glue({TX(89), t_17806, TX(1670)})}; invoke(t30056, NM(43), SITE(19791), t30057, uint32_t(2)); }); });
(void)({ const Value t30058 = r_17805; ({ const Value t30059[] = {Value(0.7), glue({TX(89), t_17806, TX(1671)})}; invoke(t30058, NM(43), SITE(19792), t30059, uint32_t(2)); }); });
(void)({ const Value t30060 = r_17805; ({ const Value t30061[] = {Value(1.0), glue({TX(89), t_17806, TX(277)})}; invoke(t30060, NM(43), SITE(19793), t30061, uint32_t(2)); }); });
(void)({ const Value t30062 = r_17805; set(g_17804, NM(25), t30062, SITE(19794)); t30062; });
(void)({ const Value t30063 = g_17804; ({ const Value t30064[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t30063, NM(44), SITE(19795), t30064, uint32_t(4)); }); });
(void)({ const Value t30065 = G.puffs_1670; ({ const Value t30066[] = {Value(id_17801), p_17802}; invoke(t30065, NM(194), SITE(19796), t30066, uint32_t(2)); }); });
}
}
Value was_17803 = get(c2_17793, NM(45), SITE(19797));
(void)({ const double t30067 = (num(was_17803) * Jmin(1.0, num(a2_17799))); set(c2_17793, NM(45), Value(t30067), SITE(19798)); t30067; });
(void)({ const Value t30068 = c2_17793; ({ const Value t30069[] = {p_17802, Value((num(x_17794) - num(rx_17796))), Value((num(y_17795) - num(ry_17797))), Value((num(rx_17796) * 2.0)), Value((num(ry_17797) * 2.0))}; invoke(t30068, NM(46), SITE(19799), t30069, uint32_t(5)); }); });
(void)({ const Value t30070 = was_17803; set(c2_17793, NM(45), t30070, SITE(19800)); t30070; });
return undefined;
}
Value w1813(const Call& c) { (void)c;  return Value(f1813(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 53427
Value w1821(const Call& c) { Globals& G = *now_; (void)c;   const Value C6_17837 = c.fn->held_()[0];  Value p2_17843 = c[0]; 
(void)({ const Value t30236 = p2_17843; ({ const Value t30237[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C6_17837}; invoke(t30236, NM(152), SITE(19878), t30237, uint32_t(5)); }); });
{ double e_17844 = 0.0;
for (; (e_17844 < 5.0); (e_17844 = (e_17844 + 1.0))) {
(void)({ const Value t30239 = p2_17843; ({ const Value t30240[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_17844 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_17844 * 0.05)))})}), G.BLACK5_1690, Value(0.008)}; invoke(t30239, NM(198), SITE(19879), t30240, uint32_t(3)); }); });
} }
return undefined;
}
// function 53998
Value w1823(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_17863 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_17862 = c.fn->held_()[1]; const Value s2_17860 = c.fn->held_()[2]; const Value R4_17861 = c.fn->held_()[3];  Value p2_17864 = c[0]; 
bool low9_17865 = (std::cos((({ Value t30286 = q2_17863->v; (num(t30286) * num(G.TAU30_1748)); }) / 9.0)) < 0.1);
(void)({ const Value t30287 = p2_17864; ({ const Value t30288[] = {TX(1720), TX(1721), G.INK5_1749, Value(0.004)}; invoke(t30287, NM(232), SITE(19901), t30288, uint32_t(4)); }); });
(void)({ const Value t30289 = p2_17864; ({ const Value t30290[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_17862}; invoke(t30289, NM(152), SITE(19902), t30290, uint32_t(5)); }); });
{ double e_17866 = 0.0;
for (; (e_17866 < 9.0); (e_17866 = (e_17866 + 1.0))) {
(void)({ const Value t30292 = p2_17864; ({ const Value t30293[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_17866 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_17866 * 0.025)))})}), TX(1722), Value(0.007)}; invoke(t30292, NM(198), SITE(19903), t30293, uint32_t(3)); }); });
} }
(void)({ const Value t30294 = p2_17864; ({ const Value t30295[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1713)}; invoke(t30294, NM(236), SITE(19904), t30295, uint32_t(2)); }); });
{ double e_17867 = 0.0;
for (; (e_17867 < 6.0); (e_17867 = (e_17867 + 1.0))) {
(void)({ const Value t30297 = p2_17864; ({ const Value t30298[] = {listed({listed({Value(((-0.106) - (e_17867 * 0.005))), Value((0.458 + (e_17867 * 0.025)))}), listed({Value((0.106 + (e_17867 * 0.005))), Value((0.458 + (e_17867 * 0.025)))})}), TX(1723), Value(0.006)}; invoke(t30297, NM(198), SITE(19905), t30298, uint32_t(3)); }); });
} }
for (Walk t30299(listed({Value((-1.0)), Value(1.0)})); t30299.next();) { Value d_17868 = t30299.now();
{
(void)({ const Value t30300 = p2_17864; ({ const Value t30301[] = {listed({listed({Value((num(d_17868) * 0.035)), Value(0.17)}), listed({Value((num(d_17868) * 0.083)), Value(0.6)})}), G.INK5_1749, Value(0.022)}; invoke(t30300, NM(198), SITE(19906), t30301, uint32_t(3)); }); });
(void)({ const Value t30302 = p2_17864; ({ const Value t30303[] = {listed({listed({Value((num(d_17868) * 0.035)), Value(0.17)}), listed({Value((num(d_17868) * 0.083)), Value(0.6)})}), TX(1724), Value(0.013)}; invoke(t30302, NM(198), SITE(19907), t30303, uint32_t(3)); }); });
(void)({ const Value t30304 = p2_17864; ({ const Value t30305[] = {Value(((num(d_17868) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1707), G.INK5_1749, Value(0.02)}; invoke(t30304, NM(152), SITE(19908), t30305, uint32_t(7)); }); });
(void)({ const Value t30306 = p2_17864; ({ const Value t30307[] = {Value((num(d_17868) * 0.083)), Value(0.638), Value(0.02), TX(1708), G.INK5_1749, Value(0.003)}; invoke(t30306, NM(137), SITE(19909), t30307, uint32_t(6)); }); });
}
}
(void)({ const Value t30308 = p2_17864; ({ const Value t30309[] = {Value(0.0), Value(0.52), Value(0.014), TX(1725), G.INK5_1749, Value(0.003)}; invoke(t30308, NM(137), SITE(19910), t30309, uint32_t(6)); }); });
(void)({ const Value t30310 = p2_17864; ({ const Value t30311[] = {TX(1726), Value(0.0), TX(1711), Value(0.008)}; invoke(t30310, NM(232), SITE(19911), t30311, uint32_t(4)); }); });
(void)({ const Value t30312 = p2_17864; ({ const Value t30313[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1727), Value(0.0)}; invoke(t30312, NM(152), SITE(19912), t30313, uint32_t(6)); }); });
if ((low9_17865 && !equal(get(s2_17860, NM(1300), SITE(19913)), Value(0.0)))) {
{
{ double n3_17869 = 0.0;
for (; (n3_17869 < 5.0); (n3_17869 = (n3_17869 + 1.0))) {
{
double x_17870 = ((-0.09) + (num(call(R4_17861, undefined, nullptr, uint32_t(0))) * 0.15)); double y_17871 = (0.24 + (num(call(R4_17861, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t30315 = p2_17864; ({ const Value t30316[] = {Value(x_17870), Value(y_17871), Value((0.04 + (num(call(R4_17861, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R4_17861, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R4_17861, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1752 : G.CLOD_1753), Value(0.0), Value(0.008)}; invoke(t30315, NM(152), SITE(19914), t30316, uint32_t(7)); }); });
}
} }
(void)({ const Value t30317 = p2_17864; ({ const Value t30318[] = {glue({TX(1728)}), G.EARTH_1752, Value(0.0)}; invoke(t30317, NM(232), SITE(19915), t30318, uint32_t(3)); }); });
}
}
return undefined;
}
// function 55319
Value w1948(const Call& c) { Globals& G = *now_; (void)c;   Box* l_18659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18660 = c[0]; 
return ({ Value t31723 = ({ const Value t31721[] = {q2_18660}; call(G.base_239, undefined, t31721, uint32_t(1)); }); add(t31723, Value(({ double t31722 = G.LANE_232; (t31722 * (num(l_18659->v) - 0.5)); }))); });
}
// on13 55437
bool f1982(Value i_18747, Value R4_18740) { 
return (less(get(element(get(R4_18740, NM(1182), SITE(20794)), i_18747), NM(202), SITE(20795)), Value(0.5), 2) && less(get(element(get(R4_18740, NM(1182), SITE(20796)), i_18747), NM(1330), SITE(20797)), Value(0.4), 1));
}
Value w1982(const Call& c) { (void)c; const Value R4_18740 = c.fn->held_()[0]; return Value(f1982(c[0], R4_18740)); }
// r 57555
Value f2044(double q2_19760, Value world_19414, Box* i_19750, Box* j_19751) { Globals& G = *now_; 
return ({ const Value t34576[] = {get(world_19414, NM(131), SITE(22463)), Value((921.0 + q2_19760)), i_19750->v, j_19751->v}; call(G.hash_228, undefined, t34576, uint32_t(4)); });
}
// function 61172
Value w2300(const Call& c) { Globals& G = *now_; (void)c;   Box* X_21617 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21626 = c[0]; 
return Value(((((equal(get(i_21626, NM(56), SITE(25248)), TX(47)) || equal(get(i_21626, NM(56), SITE(25249)), TX(60))) && ({ Value t39460 = X_21617->v; less(t39460, Value((num(get(i_21626, NM(77), SITE(25250))) - 5.0)), 1); })) && ({ Value t39461 = X_21617->v; less(t39461, add(get(i_21626, NM(75), SITE(25251)), Value(5.0)), 0); })) || (equal(get(i_21626, NM(56), SITE(25252)), TX(40)) && ({ double t39463 = std::fabs(({ Value t39462 = X_21617->v; (num(t39462) - num(get(i_21626, NM(77), SITE(25253)))); })); less(Value(t39463), add(get(G.STOP_774, NM(125), SITE(25254)), Value(8.0)), 0); }))));
}
// frost 57237
Value f2335(Value q2_21867, Value a2_21868, Box* snowy7_19501, Box* white2_19463) { Globals& G = *now_; if (missing(a2_21868)) a2_21868 = Value(1.0); 
return (truthy(snowy7_19501->v) ? ({ const Value t39967[] = {q2_21867, snowy7_19501->v, Value(((num(white2_19463->v) * 0.86) * num(a2_21868)))}; call(G.mixc2_1816, undefined, t39967, uint32_t(3)); }) : q2_21867);
}
Value w2335(const Call& c) { (void)c; Box* snowy7_19501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2335(c[0], c[1], snowy7_19501, white2_19463)); }
// function 57766
Value w2373(const Call& c) { (void)c;     Value b_22022 = c[0]; 
return Value(less(get(b_22022, NM(212), SITE(25678)), Value(400.0), 1));
}
// function 60318
Value w2415(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__19554 = c.fn->held_()[1]; const double M7_19549 = num(c.fn->held_()[2]); const Value edge5_19634 = c.fn->held_()[3]; const Value back5_19635 = c.fn->held_()[4]; const Value A3_19552 = c.fn->held_()[5]; const Value N__19553 = c.fn->held_()[6]; const Value P15_19550 = c.fn->held_()[7]; const double dX_19546 = num(c.fn->held_()[8]); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_19538 = c.fn->held_()[10]; const Value asphalt_19632 = c.fn->held_()[11]; Box* stop2_19560 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_19562 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_19544 = c.fn->held_()[15]; const Value st4_19415 = c.fn->held_()[16]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19413 = c.fn->held_()[25]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_19414 = c.fn->held_()[27]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t40354 = WX_19470->v; ({ const Value t40355[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), made(SHAPE(436), {Value(function(w2416, "tracks", 0, {Q__19554, Value(M7_19549)}, 2)), edge5_19634, back5_19635, A3_19552, N__19553, P15_19550, Value(M7_19549), Value(dX_19546), FARS2_19542->v, Value(G.NEAR5_1887), lane3_19538, asphalt_19632, stop2_19560->v, blocked_19562->v, near13_19556->v, Q__19554, DIRTY_19544})}; invoke(t40354, NM(428), SITE(25755), t40355, uint32_t(2)); }); });
}
// function 66243
Value w2555(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23029 = c.fn->held_()[0]; const Value P15_23030 = c.fn->held_()[1]; const double a2_23081 = num(c.fn->held_()[2]); const double H6_23077 = num(c.fn->held_()[3]); const double i_23033 = num(c.fn->held_()[4]); const Value on13_23082 = c.fn->held_()[5];  Value q2_23084 = c[0]; Value e_23085 = c[1]; 
return ({ const Value t42187[] = {K_23029, P15_23030, q2_23084, Value((a2_23081 + 0.57)), Value(((H6_23077 - 0.75) - (num(e_23085) * 0.9))), Value(0.86), ({ Value t42188 = G.NEON2_2078; element(t42188, element(G.COLS2_2111, (truthy(double(i32(i_23033) & i32(3.0))) ? double(i32((Jmod(i_23033, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_23082}; call(G.neonText_2084, undefined, t42187, uint32_t(8)); });
}
// pinewood 66719
Value f2583(Value K_23325, Value n3_23326, Value z_23327, Value i0_23328, Value N8_23329, Value x02_23330, Value dx_23331, Value SP_23332, Value Y_23333) { Globals& G = *now_; 
const Value t42545 = K_23325; needObject(t42545); Value c2_23334 = get(t42545, NM(154), SITE(27244)); Value css12_23335 = get(t42545, NM(248), SITE(27245)); Value L3_23336 = get(t42545, NM(186), SITE(27246)); Value sd_23337 = get(get(K_23325, NM(144), SITE(27247)), NM(131), SITE(27248)); double m3_23338 = ({ Value t42546 = get(K_23325, NM(196), SITE(27249)); (num(t42546) / num(add(z_23327, get(K_23325, NM(300), SITE(27250))))); }); Value on13_23339 = ({ const Value t42547[] = {K_23325, TX(1951)}; call(G.share2_2147, undefined, t42547, uint32_t(2)); }); Value d_23340 = Value(array());
{ double i_23341 = 0.0;
for (; less(Value(i_23341), N8_23329, 0); (i_23341 = (i_23341 + 1.0))) {
{
double X_23342 = (num(add(i0_23328, Value(i_23341))) * num(dx_23331));
(void)({ const Value t42549 = d_23340; ({ const Value t42550[] = {((less(({ const Value t42554[] = {Value(X_23342)}; call(on13_23339, undefined, t42554, uint32_t(1)); }), Value(0.9), 1) && ({ Value t42557 = element(Y_23333, i_23341); less(t42557, ({ const Value t42555 = K_23325; ({ const Value t42556[] = {add(get(G.LEVEL5_2136, NM(1554), SITE(27251)), Value(1.0)), z_23327}; invoke(t42555, NM(312), SITE(27252), t42556, uint32_t(2)); }); }), 0); })) ? add(({ Value t42553 = ({ const Value t42551[] = {sd_23337, add(Value(1820.0), n3_23326), Value((X_23342 / (num(z_23327) * 0.34)))}; call(G.noise_229, undefined, t42551, uint32_t(3)); }); add(t42553, Value((0.5 * num(({ const Value t42552[] = {sd_23337, add(Value(1825.0), n3_23326), Value((X_23342 / (num(z_23327) * 0.1)))}; call(G.noise_229, undefined, t42552, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t42549, NM(2), SITE(27253), t42550, uint32_t(1)); }); });
}
} }
(void)({ const Value t42558 = c2_23334; invoke(t42558, NM(174), SITE(27254), nullptr, uint32_t(0)); });
(void)({ const Value t42559[] = {N8_23329, Value(function(w2584, "", 1, {d_23340}, 2)), Value(function(w2585, "", 2, {c2_23334, x02_23330, SP_23332, Y_23333, d_23340, sd_23337, i0_23328, Value(m3_23338), K_23325, z_23327}, 2))}; call(G.runs_2163, undefined, t42559, uint32_t(3)); });
(void)({ const Value t42567 = ({ const Value t42560[] = {({ const Value t42561 = K_23325; ({ const Value t42562[] = {z_23327, ({ const Value t42563 = K_23325; ({ const Value t42564[] = {({ const Value t42565 = L3_23336; ({ const Value t42566[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t42565, NM(282), SITE(27255), t42566, uint32_t(1)); }); }), Value(0.45)}; invoke(t42563, NM(296), SITE(27256), t42564, uint32_t(2)); }); })}; invoke(t42561, NM(299), SITE(27257), t42562, uint32_t(2)); }); })}; call(css12_23335, undefined, t42560, uint32_t(1)); }); set(c2_23334, NM(25), t42567, SITE(27258)); t42567; });
(void)({ const Value t42568 = c2_23334; invoke(t42568, NM(176), SITE(27259), nullptr, uint32_t(0)); });
return undefined;
}
// function 66970
Value w2602(const Call& c) { Globals& G = *now_; (void)c;   const double C6_23426 = num(c.fn->held_()[0]); const Value k_23420 = c.fn->held_()[1]; const Value W9_23418 = c.fn->held_()[2]; const Value H6_23419 = c.fn->held_()[3]; const Value tops2_23428 = c.fn->held_()[4];  Value K2_23468 = c[0]; Value P16_23469 = c[1]; 
return f2600(K2_23468, P16_23469, ({ const Value t42805[] = {K2_23468, Value(C6_23426)}; call(G.hue2_2167, undefined, t42805, uint32_t(2)); }), k_23420, W9_23418, H6_23419, tops2_23428);
}
// suburbFronts 67221
Value f2637(Value K_23629) { Globals& G = *now_; 
Value L3_23630 = get(K_23629, NM(186), SITE(27625));
(void)({ const Value t43225[] = {K_23629, TX(1953), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2638, "", 7, {L3_23630}, 2))}; call(G.cells2_2179, undefined, t43225, uint32_t(6)); });
return undefined;
}
// r 67978
Value f2654(double q2_23781, Value sd_23773, Box* j_23775) { Globals& G = *now_; 
return ({ const Value t43530[] = {sd_23773, Value((1750.0 + q2_23781)), j_23775->v}; call(G.hash_228, undefined, t43530, uint32_t(3)); });
}
// function 71702
Value w2671(const Call& c) { Globals& G = *now_; (void)c;   const Value X_23867 = c.fn->held_()[0]; const Value r_23865 = c.fn->held_()[1];  Value K3_23892 = c[0]; 
return ({ const Value t43863[] = {K3_23892, made(SHAPE(455), {X_23867}), Value(58.4), ({ Arr* t43864 = array(2); t43864->push(listed({Value((3.0 + (5.0 * num(({ const Value t43865[] = {Value(10.0)}; call(r_23865, undefined, t43865, uint32_t(1)); }))))), TX(2006), ({ Value t43867 = listed({TX(2007), TX(2008), TX(2009)}); element(t43867, double(i32((num(({ const Value t43866[] = {Value(11.0)}; call(r_23865, undefined, t43866, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t43864, (less(({ const Value t43871[] = {Value(12.0)}; call(r_23865, undefined, t43871, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t43868[] = {Value(13.0)}; call(r_23865, undefined, t43868, uint32_t(1)); }))))), TX(1338), ({ Value t43870 = listed({TX(2010), TX(2011), TX(2012)}); element(t43870, double(i32((num(({ const Value t43869[] = {Value(14.0)}; call(r_23865, undefined, t43869, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t43864}; })}; call(G.cars3_2279, undefined, t43863, uint32_t(4)); });
}
// bank7 74264
Value f2745(Value X_24365, Value sd_24353, Value world_24351) { Globals& G = *now_; 
double bend3_24366 = (34.0 * num(({ const Value t44934[] = {sd_24353, Value(615.0), Value((num(X_24365) / 1500.0))}; call(G.noise_229, undefined, t44934, uint32_t(3)); }))); Value on13_24367 = ({ const Value t44935[] = {({ const Value t44936 = world_24351; ({ const Value t44937[] = {X_24365, Value(function(w2746, "", 1, {}, 2))}; invoke(t44936, NM(317), SITE(28676), t44937, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_227, undefined, t44935, uint32_t(3)); }); double a2_24368 = (84.0 + (bend3_24366 * 0.4));
return listed({Value(a2_24368), ({ const Value t44938[] = {Value(a2_24368), Value((330.0 + (bend3_24366 * 2.4))), on13_24367}; call(G.mix3_225, undefined, t44938, uint32_t(3)); })});
}
// sack2 74821
Value f2780(Value S37_24698, double x_24699, Value col_24700, double w_24701, double h4_24702) { if (missing(w_24701)) w_24701 = 0.62; if (missing(h4_24702)) h4_24702 = 0.62; 
const Value t45507 = S37_24698; needObject(t45507); Value P15_24703 = get(t45507, NM(663), SITE(29056)); Value mat5_24704 = get(t45507, NM(255), SITE(29057));
(void)({ const Value t45508 = P15_24703; ({ const Value t45509[] = {listed({listed({Value((x_24699 - (w_24701 * 0.42))), Value(0.0)}), listed({Value((x_24699 - (w_24701 / 2.0))), Value((h4_24702 * 0.5))}), listed({Value((x_24699 - (w_24701 * 0.46))), Value(h4_24702)}), listed({Value((x_24699 + (w_24701 * 0.46))), Value(h4_24702)}), listed({Value((x_24699 + (w_24701 / 2.0))), Value((h4_24702 * 0.5))}), listed({Value((x_24699 + (w_24701 * 0.42))), Value(0.0)})}), ({ const Value t45510[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_24704, undefined, t45510, uint32_t(1)); })}; invoke(t45508, NM(260), SITE(29058), t45509, uint32_t(2)); }); });
(void)({ const Value t45511 = P15_24703; ({ const Value t45512[] = {listed({listed({Value((x_24699 - (w_24701 * 0.5))), Value((h4_24702 - 0.03))}), listed({Value((x_24699 - (w_24701 * 0.46))), Value((h4_24702 + 0.09))}), listed({Value((x_24699 + (w_24701 * 0.46))), Value((h4_24702 + 0.09))}), listed({Value((x_24699 + (w_24701 * 0.5))), Value((h4_24702 - 0.03))})}), ({ const Value t45513[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_24704, undefined, t45513, uint32_t(1)); })}; invoke(t45511, NM(260), SITE(29059), t45512, uint32_t(2)); }); });
(void)f2777(S37_24698, x_24699, (h4_24702 + 0.07), (w_24701 * 0.84), 0.2, col_24700, 3.0, MISSING);
return undefined;
}
// function 74853
Value w2786(const Call& c) { (void)c;   const Value n3_24752 = c.fn->held_()[0];  Value q2_24762 = c[0]; 
return ({ const double t45605 = Jmod(num(n3_24752), num(q2_24762)); truthy(t45605) ? Value(t45605) : Value(equal(q2_24762, Value(1.0))); });
}
// function 76037
Value w2834(const Call& c) { (void)c;   const Value c2_25006 = c.fn->held_()[0];  Value p_25071 = c[0]; Value i_25072 = c[1]; 
return ({ const Value t46249 = c2_25006; const Value t46250 = element(t46249, (truthy(i_25072) ? TX(106) : TX(107))); ({ const Value t46251[] = {element(p_25071, 0.0), element(p_25071, 1.0)}; call(t46250, t46249, t46251, uint32_t(2)); }); });
}
// cables 77904
Value f2883(Value K_25518) { Globals& G = *now_; 
const Value t47322 = K_25518; needObject(t47322); Value c2_25519 = get(t47322, NM(154), SITE(30109)); Value world_25520 = get(t47322, NM(144), SITE(30110)); Value s2_25521 = get(t47322, NM(77), SITE(30111)); Value box10_25522 = get(t47322, NM(107), SITE(30112)); Value right_25523 = get(t47322, NM(315), SITE(30113)); Value PX_25524 = get(t47322, NM(311), SITE(30114)); Value PY_25525 = get(t47322, NM(312), SITE(30115)); Value f3_25526 = get(t47322, NM(196), SITE(30116)); Value dz_25527 = get(t47322, NM(300), SITE(30117)); double z_25528 = 57.5; double m3_25529 = (num(f3_25526) / num(add(Value(z_25528), dz_25527))); double G17_25530 = 27.0; double a2_25531 = (std::floor(((num(s2_25521) - (({ Value t47324 = ({ const Value t47323[] = {s2_25521, Value(z_25528)}; call(PX_25524, undefined, t47323, uint32_t(2)); }); (num(t47324) - num(get(box10_25522, NM(7), SITE(30118)))); }) / m3_25529)) / G17_25530)) - 1.0); double b_25532 = (std::ceil((num(add(s2_25521, Value(((num(right_25523) - num(({ const Value t47325[] = {s2_25521, Value(z_25528)}; call(PX_25524, undefined, t47325, uint32_t(2)); }))) / m3_25529)))) / G17_25530)) + 1.0);
(void)({ const Value t47326 = c2_25519; invoke(t47326, NM(174), SITE(30119), nullptr, uint32_t(0)); });
{ double i_25535 = a2_25531;
for (; (i_25535 < b_25532); (i_25535 = (i_25535 + 1.0))) {
{
double X_25536 = (i_25535 * G17_25530); double X2_25537 = (X_25536 + G17_25530);
if ((!truthy(f2884(X_25536, K_25518)) || !truthy(f2884(X2_25537, K_25518)))) {
continue;
}
Value x_25538 = ({ const Value t47328[] = {Value(X_25536), Value(z_25528)}; call(PX_25524, undefined, t47328, uint32_t(2)); }); Value x2_25539 = ({ const Value t47329[] = {Value(X2_25537), Value(z_25528)}; call(PX_25524, undefined, t47329, uint32_t(2)); }); Value y_25540 = ({ const Value t47330[] = {({ const Value t47331 = world_25520; ({ const Value t47332[] = {Value(X_25536)}; invoke(t47331, NM(40), SITE(30120), t47332, uint32_t(1)); }); }), Value(z_25528)}; call(PY_25525, undefined, t47330, uint32_t(2)); }); Value y2_25541 = ({ const Value t47333[] = {({ const Value t47334 = world_25520; ({ const Value t47335[] = {Value(X2_25537)}; invoke(t47334, NM(40), SITE(30121), t47335, uint32_t(1)); }); }), Value(z_25528)}; call(PY_25525, undefined, t47333, uint32_t(2)); });
{ double e_25542 = 0.0;
for (; (e_25542 < 7.0); (e_25542 = (e_25542 + 1.0))) {
{
double h4_25543 = ((6.9 - (e_25542 * 0.2)) * m3_25529); double sag_25544 = ((1.0 + (1.6 * num(({ const Value t47337[] = {Value(i_25535), Value(e_25542)}; call(G.hash_228, undefined, t47337, uint32_t(2)); })))) * m3_25529);
(void)({ const Value t47338 = c2_25519; ({ const Value t47339[] = {x_25538, Value((num(y_25540) - h4_25543))}; invoke(t47338, NM(181), SITE(30122), t47339, uint32_t(2)); }); });
(void)({ const Value t47340 = c2_25519; ({ const Value t47341[] = {Value((num(add(x_25538, x2_25539)) / 2.0)), Value((((num(add(y_25540, y2_25541)) / 2.0) - h4_25543) + sag_25544)), x2_25539, Value((num(y2_25541) - h4_25543))}; invoke(t47340, NM(227), SITE(30123), t47341, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t47346 = ({ const Value t47342 = K_25518; ({ const Value t47343[] = {({ const Value t47344 = K_25518; ({ const Value t47345[] = {G.BLACK11_2421, get(get(K_25518, NM(186), SITE(30124)), NM(48), SITE(30125)), Value(0.16)}; invoke(t47344, NM(249), SITE(30126), t47345, uint32_t(3)); }); }), Value(0.75)}; invoke(t47342, NM(248), SITE(30127), t47343, uint32_t(2)); }); }); set(c2_25519, NM(173), t47346, SITE(30128)); t47346; });
(void)({ const double t47347 = 0.8; set(c2_25519, NM(177), Value(t47347), SITE(30129)); t47347; });
(void)({ const Value t47348 = c2_25519; invoke(t47348, NM(178), SITE(30130), nullptr, uint32_t(0)); });
(void)({ const Value t47349 = c2_25519; invoke(t47349, NM(174), SITE(30131), nullptr, uint32_t(0)); });
{ double i_25545 = a2_25531;
for (; (i_25545 <= b_25532); (i_25545 = (i_25545 + 1.0))) {
{
double X_25546 = (i_25545 * G17_25530);
if (!truthy(f2884(X_25546, K_25518))) {
continue;
}
Value x_25547 = ({ const Value t47351[] = {Value(X_25546), Value(z_25528)}; call(PX_25524, undefined, t47351, uint32_t(2)); }); Value y_25548 = ({ const Value t47352[] = {({ const Value t47353 = world_25520; ({ const Value t47354[] = {Value(X_25546)}; invoke(t47353, NM(40), SITE(30132), t47354, uint32_t(1)); }); }), Value(z_25528)}; call(PY_25525, undefined, t47352, uint32_t(2)); });
(void)({ const Value t47355 = c2_25519; ({ const Value t47356[] = {Value((num(x_25547) - (0.16 * m3_25529))), Value((num(y_25548) - (8.0 * m3_25529))), Value((0.32 * m3_25529)), Value((8.0 * m3_25529))}; invoke(t47355, NM(229), SITE(30133), t47356, uint32_t(4)); }); });
(void)({ const Value t47357 = c2_25519; ({ const Value t47358[] = {Value((num(x_25547) - (0.8 * m3_25529))), Value((num(y_25548) - (7.2 * m3_25529))), Value((1.6 * m3_25529)), Value((0.16 * m3_25529))}; invoke(t47357, NM(229), SITE(30134), t47358, uint32_t(4)); }); });
(void)({ const Value t47359 = c2_25519; ({ const Value t47360[] = {add(x_25547, Value((0.2 * m3_25529))), Value((num(y_25548) - (6.6 * m3_25529))), Value((0.5 * m3_25529)), Value((0.8 * m3_25529))}; invoke(t47359, NM(229), SITE(30135), t47360, uint32_t(4)); }); });
(void)({ const Value t47361 = c2_25519; ({ const Value t47362[] = {add(x_25547, Value((0.3 * m3_25529))), Value((num(y_25548) - (5.4 * m3_25529)))}; invoke(t47361, NM(181), SITE(30136), t47362, uint32_t(2)); }); });
(void)({ const Value t47363 = c2_25519; ({ const Value t47364[] = {Value((num(x_25547) - (0.1 * m3_25529))), Value((num(y_25548) - (5.4 * m3_25529))), Value((0.42 * m3_25529)), Value(0.0), Value(G.TAU40_2418)}; invoke(t47363, NM(190), SITE(30137), t47364, uint32_t(5)); }); });
}
} }
(void)({ const Value t47371 = ({ const Value t47365 = K_25518; ({ const Value t47366[] = {({ const Value t47367 = K_25518; ({ const Value t47368[] = {({ const Value t47369 = get(K_25518, NM(186), SITE(30138)); ({ const Value t47370[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t47369, NM(282), SITE(30139), t47370, uint32_t(1)); }); }), get(get(K_25518, NM(186), SITE(30140)), NM(78), SITE(30141)), Value(0.15)}; invoke(t47367, NM(249), SITE(30142), t47368, uint32_t(3)); }); })}; invoke(t47365, NM(248), SITE(30143), t47366, uint32_t(1)); }); }); set(c2_25519, NM(25), t47371, SITE(30144)); t47371; });
(void)({ const Value t47372 = c2_25519; invoke(t47372, NM(176), SITE(30145), nullptr, uint32_t(0)); });
(void)({ const Value t47375 = ({ const Value t47373 = K_25518; ({ const Value t47374[] = {get(K_25518, NM(48), SITE(30146)), Value(0.5)}; invoke(t47373, NM(248), SITE(30147), t47374, uint32_t(2)); }); }); set(c2_25519, NM(173), t47375, SITE(30148)); t47375; });
(void)({ const double t47376 = 0.8; set(c2_25519, NM(177), Value(t47376), SITE(30149)); t47376; });
(void)({ const Value t47377 = c2_25519; invoke(t47377, NM(178), SITE(30150), nullptr, uint32_t(0)); });
return undefined;
}
// oldbridge 84305
Value f2999(Value K_26616) { Globals& G = *now_; 
const Value t49629 = K_26616; needObject(t49629); Value c2_26617 = get(t49629, NM(154), SITE(31352)); Value css12_26618 = get(t49629, NM(248), SITE(31353)); Value mixc17_26619 = get(t49629, NM(249), SITE(31354)); Value L3_26620 = get(t49629, NM(186), SITE(31355)); Value PX_26621 = get(t49629, NM(311), SITE(31356)); Value PY_26622 = get(t49629, NM(312), SITE(31357)); Value f3_26623 = get(t49629, NM(196), SITE(31358)); Value dz_26624 = get(t49629, NM(300), SITE(31359)); Value box10_26625 = get(t49629, NM(107), SITE(31360)); Value right_26626 = get(t49629, NM(315), SITE(31361)); double z_26627 = 104.0; double m3_26628 = (num(f3_26623) / num(add(Value(z_26627), dz_26624))); double deck4_26629 = 4.6; double G17_26630 = 13.0; Value near__26631 = ({ const Value t49630 = get(K_26616, NM(212), SITE(31362)); ({ const Value t49631[] = {Value(function(w3000, "", 1, {}, 2))}; invoke(t49630, NM(52), SITE(31363), t49631, uint32_t(1)); }); });
if (!truthy(lengthOf(near__26631, SITE(31364)))) {
return undefined;
}
for (Walk t49632(near__26631); t49632.next();) { Value b_26633 = t49632.now();
{
double a0_26634 = ({ Value t49636 = add(get(b_26633, NM(77), SITE(31365)), Value(40.0)); Jmax(num(t49636), (num(({ Value t49635 = get(K_26616, NM(77), SITE(31366)); add(t49635, Value((({ Value t49634 = get(box10_26625, NM(7), SITE(31367)); (num(t49634) - num(({ const Value t49633[] = {get(K_26616, NM(77), SITE(31368)), Value(z_26627)}; call(PX_26621, undefined, t49633, uint32_t(2)); }))); }) / m3_26628))); })) - 20.0)); }); double b0_26635 = ({ double t49639 = (num(get(b_26633, NM(75), SITE(31369))) - 40.0); Jmin(t49639, num(add(({ Value t49638 = get(K_26616, NM(77), SITE(31370)); add(t49638, Value(((num(right_26626) - num(({ const Value t49637[] = {get(K_26616, NM(77), SITE(31371)), Value(z_26627)}; call(PX_26621, undefined, t49637, uint32_t(2)); }))) / m3_26628))); }), Value(20.0)))); });
if ((b0_26635 <= a0_26634)) {
continue;
}
Value gone2_26636 = ({ Value t49642 = get(b_26633, NM(77), SITE(31372)); add(t49642, Value(({ Value t49641 = get(b_26633, NM(58), SITE(31373)); (num(t49641) * (0.38 + (0.24 * num(({ const Value t49640[] = {Value(double(i32(num(get(b_26633, NM(77), SITE(31374)))) | i32(0.0))), Value(9.0)}; call(G.hash_228, undefined, t49640, uint32_t(2)); }))))); }))); }); Value col_26638 = ({ const Value t49643 = K_26616; ({ const Value t49644[] = {Value(z_26627), ({ const Value t49645 = L3_26620; ({ const Value t49646[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t49645, NM(282), SITE(31375), t49646, uint32_t(1)); }); })}; invoke(t49643, NM(299), SITE(31376), t49644, uint32_t(2)); }); }); Value y_26639 = ({ const Value t49647[] = {Value(deck4_26629), Value(z_26627)}; call(PY_26622, undefined, t49647, uint32_t(2)); }); Value y02_26640 = ({ const Value t49648[] = {Value(0.0), Value(z_26627)}; call(PY_26622, undefined, t49648, uint32_t(2)); });
(void)({ const Value t49649 = c2_26617; invoke(t49649, NM(174), SITE(31377), nullptr, uint32_t(0)); });
{ double i_26642 = std::floor((a0_26634 / G17_26630));
for (; (i_26642 <= (b0_26635 / G17_26630)); (i_26642 = (i_26642 + 1.0))) {
{
double X_26643 = (i_26642 * G17_26630);
if ((less(Value(X_26643), add(get(b_26633, NM(77), SITE(31378)), Value(40.0)), 0) || (X_26643 > (num(get(b_26633, NM(75), SITE(31379))) - 40.0)))) {
continue;
}
Value x_26644 = ({ const Value t49651[] = {Value(X_26643), Value(z_26627)}; call(PX_26621, undefined, t49651, uint32_t(2)); }); double w_26645 = (1.5 * m3_26628);
if (!f3001(X_26643, gone2_26636, G17_26630)) {
(void)({ const Value t49652 = c2_26617; ({ const Value t49653[] = {Value((num(x_26644) - (w_26645 / 2.0))), add(y_26639, Value((0.9 * m3_26628))), Value(w_26645), Value(((num(y02_26640) - num(y_26639)) - (0.9 * m3_26628)))}; invoke(t49652, NM(229), SITE(31380), t49653, uint32_t(4)); }); });
} else {
(void)({ const Value t49654 = c2_26617; ({ const Value t49655[] = {Value((num(x_26644) - (w_26645 / 2.0))), add(y_26639, Value((2.6 * m3_26628))), Value(w_26645), Value(((num(y02_26640) - num(y_26639)) - (2.6 * m3_26628)))}; invoke(t49654, NM(229), SITE(31381), t49655, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t49658 = ({ const Value t49656[] = {({ const Value t49657[] = {col_26638, G.BLACK14_2664, Value(0.22)}; call(mixc17_26619, undefined, t49657, uint32_t(3)); })}; call(css12_26618, undefined, t49656, uint32_t(1)); }); set(c2_26617, NM(25), t49658, SITE(31382)); t49658; });
(void)({ const Value t49659 = c2_26617; invoke(t49659, NM(176), SITE(31383), nullptr, uint32_t(0)); });
(void)({ const Value t49661 = ({ const Value t49660[] = {get(K_26616, NM(48), SITE(31384)), Value(0.5)}; call(css12_26618, undefined, t49660, uint32_t(2)); }); set(c2_26617, NM(173), t49661, SITE(31385)); t49661; });
(void)({ const double t49662 = 0.8; set(c2_26617, NM(177), Value(t49662), SITE(31386)); t49662; });
(void)({ const Value t49663 = c2_26617; invoke(t49663, NM(178), SITE(31387), nullptr, uint32_t(0)); });
(void)({ const Value t49664 = c2_26617; invoke(t49664, NM(174), SITE(31388), nullptr, uint32_t(0)); });
for (Walk t49665(listed({listed({Value(a0_26634), Value(Jmin(b0_26635, (num(gone2_26636) - (G17_26630 * 1.5))))}), listed({Value(Jmax(a0_26634, num(add(gone2_26636, Value((G17_26630 * 1.5)))))), Value(b0_26635)})})); t49665.next();) { const Value t49666 = listOf(t49665.now()); Value p_26646 = element(t49666, 0.0); Value q2_26647 = element(t49666, 1.0);
if (less(q2_26647, p_26646, 1)) {
(void)({ const Value t49667 = c2_26617; ({ const Value t49668[] = {({ const Value t49669[] = {p_26646, Value(z_26627)}; call(PX_26621, undefined, t49669, uint32_t(2)); }), y_26639, Value(((num(q2_26647) - num(p_26646)) * m3_26628)), Value((1.0 * m3_26628))}; invoke(t49667, NM(229), SITE(31389), t49668, uint32_t(4)); }); });
}
}
(void)({ const Value t49671 = ({ const Value t49670[] = {col_26638}; call(css12_26618, undefined, t49670, uint32_t(1)); }); set(c2_26617, NM(25), t49671, SITE(31390)); t49671; });
(void)({ const Value t49672 = c2_26617; invoke(t49672, NM(176), SITE(31391), nullptr, uint32_t(0)); });
(void)({ const Value t49673 = c2_26617; invoke(t49673, NM(178), SITE(31392), nullptr, uint32_t(0)); });
(void)({ const Value t49674 = c2_26617; invoke(t49674, NM(174), SITE(31393), nullptr, uint32_t(0)); });
{ double i_26648 = std::floor((a0_26634 / 6.5));
for (; (i_26648 <= (b0_26635 / 6.5)); (i_26648 = (i_26648 + 1.0))) {
{
double X_26649 = (i_26648 * 6.5);
if ((((f3001(X_26649, gone2_26636, G17_26630) || f3001((X_26649 + 6.5), gone2_26636, G17_26630)) || less(Value(X_26649), add(get(b_26633, NM(77), SITE(31394)), Value(40.0)), 0)) || (X_26649 > (num(get(b_26633, NM(75), SITE(31395))) - 46.0)))) {
continue;
}
Value x_26650 = ({ const Value t49676[] = {Value(X_26649), Value(z_26627)}; call(PX_26621, undefined, t49676, uint32_t(2)); }); Value x2_26651 = ({ const Value t49677[] = {Value((X_26649 + 6.5)), Value(z_26627)}; call(PX_26621, undefined, t49677, uint32_t(2)); });
(void)({ const Value t49678 = c2_26617; ({ const Value t49679[] = {x_26650, y_26639}; invoke(t49678, NM(181), SITE(31396), t49679, uint32_t(2)); }); });
(void)({ const Value t49680 = c2_26617; ({ const Value t49681[] = {x_26650, Value((num(y_26639) - (1.1 * m3_26628)))}; invoke(t49680, NM(180), SITE(31397), t49681, uint32_t(2)); }); });
(void)({ const Value t49682 = c2_26617; ({ const Value t49683[] = {x_26650, Value((num(y_26639) - (1.0 * m3_26628)))}; invoke(t49682, NM(181), SITE(31398), t49683, uint32_t(2)); }); });
(void)({ const Value t49684 = c2_26617; ({ const Value t49685[] = {x2_26651, Value((num(y_26639) - (1.0 * m3_26628)))}; invoke(t49684, NM(180), SITE(31399), t49685, uint32_t(2)); }); });
(void)({ const Value t49686 = c2_26617; ({ const Value t49687[] = {x_26650, Value((num(y_26639) - (0.55 * m3_26628)))}; invoke(t49686, NM(181), SITE(31400), t49687, uint32_t(2)); }); });
(void)({ const Value t49688 = c2_26617; ({ const Value t49689[] = {x2_26651, Value((num(y_26639) - (0.55 * m3_26628)))}; invoke(t49688, NM(180), SITE(31401), t49689, uint32_t(2)); }); });
}
} }
(void)({ const Value t49694 = ({ const Value t49690[] = {({ const Value t49691[] = {({ const Value t49692 = L3_26620; ({ const Value t49693[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t49692, NM(282), SITE(31402), t49693, uint32_t(1)); }); }), get(L3_26620, NM(48), SITE(31403)), Value(0.3)}; call(mixc17_26619, undefined, t49691, uint32_t(3)); }), Value(0.75)}; call(css12_26618, undefined, t49690, uint32_t(2)); }); set(c2_26617, NM(173), t49694, SITE(31404)); t49694; });
(void)({ const double t49695 = 0.9; set(c2_26617, NM(177), Value(t49695), SITE(31405)); t49695; });
(void)({ const Value t49696 = c2_26617; invoke(t49696, NM(178), SITE(31406), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 86139
Value w3039(const Call& c) { (void)c;   const double a2_26971 = num(c.fn->held_()[0]); const double w_26972 = num(c.fn->held_()[1]); const double top3_26970 = num(c.fn->held_()[2]);  Value e_27004 = c[0]; 
return listed({listed({Value(((a2_26971 + 1.0) + ((num(e_27004) * (w_26972 - 4.0)) / 4.0))), Value((top3_26970 + 0.3))}), listed({Value(((a2_26971 + 1.0) + ((num(e_27004) * (w_26972 - 4.0)) / 4.0))), Value((top3_26970 + 1.1))})});
}
// r 88723
Value f3096(double n3_27570, Value K_27559, Value i_27560) { Globals& G = *now_; 
return ({ const Value t51794[] = {get(get(K_27559, NM(144), SITE(32512)), NM(131), SITE(32513)), Value((2760.0 + n3_27570)), i_27560}; call(G.hash_228, undefined, t51794, uint32_t(3)); });
}
// function 91472
Value w3137(const Call& c) { Globals& G = *now_; (void)c;   const Value k_27850 = c.fn->held_()[0]; const Value w_27853 = c.fn->held_()[1]; const Value h4_27854 = c.fn->held_()[2]; const Value sd_27855 = c.fn->held_()[3];  Value B13_27856 = c[0]; 
return ({ const Value t52413 = G.S11_2918; const Value t52414 = element(t52413, k_27850); ({ const Value t52415[] = {B13_27856, w_27853, h4_27854, sd_27855}; call(t52414, t52413, t52415, uint32_t(4)); }); });
}
// thing2 92049
Value f3191(Value k_28274, Value X_28275, Value z_28276, Value w_28277, Value h4_28278, Value sd_28279, Value draw4_28280, Value seen2_28255, Value K_28245, Value Q5_28246) { Globals& G = *now_; 
if (f3188(X_28275, z_28276, w_28277, K_28245, Q5_28246)) {
(void)({ const Value t53387[] = {K_28245, glue({k_28274, TX(529), w_28277, TX(529), h4_28278, TX(529), sd_28279}), Value((num(w_28277) * 1.5)), Value((-0.3)), Value(((num(h4_28278) * 1.25) + 1.0)), ({ const Value t53388 = K_28245; ({ const Value t53389[] = {X_28275, z_28276}; invoke(t53388, NM(311), SITE(33662), t53389, uint32_t(2)); }); }), ({ const Value t53390 = K_28245; ({ const Value t53391[] = {add(({ const Value t53392 = Q5_28246; ({ const Value t53393[] = {X_28275}; invoke(t53392, NM(381), SITE(33663), t53393, uint32_t(1)); }); }), Value(0.3)), z_28276}; invoke(t53390, NM(312), SITE(33664), t53391, uint32_t(2)); }); }), Value(({ Value t53394 = get(K_28245, NM(196), SITE(33665)); (num(t53394) / num(add(z_28276, get(K_28245, NM(300), SITE(33666))))); })), Value(function(w3192, "", 1, {draw4_28280, w_28277, h4_28278, sd_28279}, 2))}; call(G.lay_6725, undefined, t53387, uint32_t(9)); });
}
return undefined;
}
Value w3191(const Call& c) { (void)c; const Value seen2_28255 = c.fn->held_()[0]; const Value K_28245 = c.fn->held_()[1]; const Value Q5_28246 = c.fn->held_()[2]; return Value(f3191(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_28255, K_28245, Q5_28246)); }
// boats 92741
Value f3274(Value K_28722, Value Q5_28723) { Globals& G = *now_; 
if (truthy(get(K_28722, NM(1619), SITE(34272)))) {
return undefined;
}
for (Walk t54539(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t54539.next();) { const Value t54540 = listOf(t54539.now()); Value z_28724 = element(t54540, 0.0); Value v_28725 = element(t54540, 1.0); Value G17_28726 = element(t54540, 2.0);
{
const Value t54542 = listOf(({ const Value t54541[] = {K_28722, z_28724, Value(20.0)}; call(G.span3_2934, undefined, t54541, uint32_t(3)); })); Value x02_28727 = element(t54542, 0.0); Value x12_28728 = element(t54542, 1.0); double off3_28729 = (num(v_28725) * num(get(K_28722, NM(148), SITE(34273))));
{ Box* i_28730 = box(Value(std::floor(((num(x02_28727) - off3_28729) / num(G17_28726)))));
for (bool t54543 = false;; t54543 = true) { if (t54543) { i_28730 = box(i_28730->v); (i_28730->v = Value((num(i_28730->v) + 1.0)));
 } if (!({ Value t54544 = i_28730->v; less(t54544, Value(std::ceil(((num(x12_28728) - off3_28729) / num(G17_28726)))), 2); })) break;
{

if (less(f3275(0.0, Q5_28723, z_28724, i_28730), Value(0.7), 1)) {
continue;
}
double X_28732 = ((num(({ Value t54545 = i_28730->v; add(t54545, f3275(1.0, Q5_28723, z_28724, i_28730)); })) * num(G17_28726)) + off3_28729);
if ((less(Value(X_28732), add(({ const Value t54546 = Q5_28723; ({ const Value t54547[] = {z_28724}; invoke(t54546, NM(120), SITE(34274), t54547, uint32_t(1)); }); }), Value(14.0)), 0) || (X_28732 > (num(({ const Value t54548 = Q5_28723; ({ const Value t54549[] = {z_28724}; invoke(t54548, NM(121), SITE(34275), t54549, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_28733 = ({ Value t54550 = get(K_28722, NM(196), SITE(34276)); (num(t54550) / num(add(z_28724, get(K_28722, NM(300), SITE(34277))))); }); Value P15_28734 = ({ const Value t54551[] = {K_28722, ({ const Value t54552 = K_28722; ({ const Value t54553[] = {Value(X_28732), z_28724}; invoke(t54552, NM(311), SITE(34278), t54553, uint32_t(2)); }); }), ({ const Value t54554 = K_28722; ({ const Value t54555[] = {Value(({ double t54560 = ({ Value t54558 = ({ const Value t54556 = Q5_28723; ({ const Value t54557[] = {Value(X_28732)}; invoke(t54556, NM(381), SITE(34279), t54557, uint32_t(1)); }); }); (num(t54558) - G.DEEP2_2970); }); (t54560 + (0.06 * std::sin(num(({ double t54559 = (num(get(K_28722, NM(148), SITE(34280))) * 0.9); add(Value(t54559), i_28730->v); }))))); })), z_28724}; invoke(t54554, NM(312), SITE(34281), t54555, uint32_t(2)); }); }), Value(m3_28733), ({ const Value t54561 = K_28722; ({ const Value t54562[] = {get(K_28722, NM(48), SITE(34282)), Value(0.7)}; invoke(t54561, NM(248), SITE(34283), t54562, uint32_t(2)); }); }), Value(Jsign(num(v_28725)))}; call(G.pen5_2429, undefined, t54551, uint32_t(6)); }); bool big3_28736 = less(f3275(2.0, Q5_28723, z_28724, i_28730), Value(0.4), 0);
(void)({ const double t54563 = 0.8; set(get(K_28722, NM(154), SITE(34284)), NM(177), Value(t54563), SITE(34285)); t54563; });
if (big3_28736) {
{
(void)({ const Value t54564 = P15_28734; ({ const Value t54565[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3276(listed({Value(206.0), Value(208.0), Value(204.0)}), K_28722)}; invoke(t54564, NM(501), SITE(34286), t54565, uint32_t(2)); }); });
(void)({ const Value t54566 = P15_28734; ({ const Value t54567[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t54568 = K_28722; ({ const Value t54569[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_28722, NM(186), SITE(34287)), NM(218), SITE(34288))))))}; invoke(t54568, NM(248), SITE(34289), t54569, uint32_t(2)); }); })}; invoke(t54566, NM(501), SITE(34290), t54567, uint32_t(2)); }); });
(void)({ const Value t54570 = P15_28734; ({ const Value t54571[] = {({ const Value t54572 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t54573[] = {Value(function(w3277, "", 1, {}, 2))}; invoke(t54572, NM(16), SITE(34291), t54573, uint32_t(1)); }); })}; invoke(t54570, NM(261), SITE(34292), t54571, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t54574 = P15_28734; ({ const Value t54575[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3276(({ const Value t54577 = ({ Value t54576 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t54576, double(i32(Jmod(num(i_28730->v), 3.0)) & i32(3.0))); }); truthy(t54577) ? t54577 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_28722)}; invoke(t54574, NM(501), SITE(34293), t54575, uint32_t(2)); }); });
(void)({ const Value t54578 = P15_28734; ({ const Value t54579[] = {Value((-0.6)), Value(1.5), Value(0.24), f3276(listed({Value(180.0), Value(140.0), Value(110.0)}), K_28722)}; invoke(t54578, NM(246), SITE(34294), t54579, uint32_t(4)); }); });
(void)({ const Value t54580 = P15_28734; ({ const Value t54581[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3276(listed({Value(70.0), Value(90.0), Value(120.0)}), K_28722), Value(Jmax(1.4, (0.4 * m3_28733)))}; invoke(t54580, NM(261), SITE(34295), t54581, uint32_t(3)); }); });
}
}
(void)({ Value t54585 = get(K_28722, NM(154), SITE(34297)); ({ const Value t54584 = ({ const Value t54582 = K_28722; ({ const Value t54583[] = {G.WARM20_2877, Value(0.28)}; invoke(t54582, NM(248), SITE(34296), t54583, uint32_t(2)); }); }); set(t54585, NM(25), t54584, SITE(34298)); t54584; }); });
{ double e_28740 = 0.0;
for (; (e_28740 < 4.0); (e_28740 = (e_28740 + 1.0))) {
(void)({ const Value t54587 = get(K_28722, NM(154), SITE(34299)); ({ const Value t54588[] = {Value(({ Value t54591 = ({ const Value t54589 = P15_28734; ({ const Value t54590[] = {Value(0.0)}; invoke(t54589, NM(108), SITE(34300), t54590, uint32_t(1)); }); }); (num(t54591) - (((4.0 - e_28740) * m3_28733) * 0.6)); })), ({ const Value t54592 = P15_28734; ({ const Value t54593[] = {Value(((-0.5) - (e_28740 * 0.7)))}; invoke(t54592, NM(256), SITE(34301), t54593, uint32_t(1)); }); }), Value((((4.0 - e_28740) * m3_28733) * 1.2)), Value(1.0)}; invoke(t54587, NM(44), SITE(34302), t54588, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// function 93277
Value w3345(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55464[] = {Value(0.014)}; call(G.space_2984, undefined, t55464, uint32_t(1)); });
}
// function 94819
Value w3412(const Call& c) { (void)c;   const Value K_29734 = c.fn->held_()[0]; const double a2_29745 = num(c.fn->held_()[1]); const double m3_29741 = num(c.fn->held_()[2]);  Value cc_29746 = c[0]; 
(void)({ const Value t56734 = ({ const Value t56732 = K_29734; ({ const Value t56733[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_29745)))}; invoke(t56732, NM(248), SITE(35653), t56733, uint32_t(2)); }); }); set(cc_29746, NM(173), t56734, SITE(35654)); t56734; });
(void)({ const double t56735 = Jmax(0.05, (1.4 / m3_29741)); set(cc_29746, NM(177), Value(t56735), SITE(35655)); t56735; });
(void)({ const Value t56736 = cc_29746; invoke(t56736, NM(174), SITE(35656), nullptr, uint32_t(0)); });
(void)({ const Value t56737 = cc_29746; ({ const Value t56738[] = {Value((-2.1)), Value(0.6)}; invoke(t56737, NM(181), SITE(35657), t56738, uint32_t(2)); }); });
(void)({ const Value t56739 = cc_29746; ({ const Value t56740[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t56739, NM(227), SITE(35658), t56740, uint32_t(4)); }); });
(void)({ const Value t56741 = cc_29746; invoke(t56741, NM(178), SITE(35659), nullptr, uint32_t(0)); });
return undefined;
}
// tar3 95521
Value f3441(Value K_29989) { Globals& G = *now_; 
for (Walk t57318(({ const Value t57319[] = {get(K_29989, NM(144), SITE(36007)), Value((num(get(K_29989, NM(142), SITE(36008))) - 60.0)), add(get(K_29989, NM(143), SITE(36009)), Value(60.0))}; call(G.domesNear_2870, undefined, t57319, uint32_t(3)); })); t57318.next();) { Value d_29999 = t57318.now();
(void)f3300(K_29989, made(SHAPE(541), {add(get(d_29999, NM(77), SITE(36010)), Value(2.0)), Value((num(get(d_29999, NM(75), SITE(36011))) - 2.0)), TX(1464)}));
}
if (truthy(get(K_29989, NM(149), SITE(36012)))) {
return undefined;
}
const Value t57320 = K_29989; needObject(t57320); Value c2_29990 = get(t57320, NM(154), SITE(36013)); Value L3_29991 = get(t57320, NM(186), SITE(36014)); Value PX_29992 = get(t57320, NM(311), SITE(36015)); Value PY_29993 = get(t57320, NM(312), SITE(36016)); Value css12_29994 = get(t57320, NM(248), SITE(36017)); Value mixc17_29995 = get(t57320, NM(249), SITE(36018)); Value world_29996 = get(t57320, NM(144), SITE(36019)); Value f3_29997 = get(t57320, NM(196), SITE(36020)); Value dz_29998 = get(t57320, NM(300), SITE(36021));
if (less(get(K_29989, NM(387), SITE(36022)), Value(1.4), 0)) {
{
Value l_30000 = Value(array()); double q2_30001 = (1.0 - (num(get(K_29989, NM(387), SITE(36023))) / 1.4));
{ Box* e_30002 = box(Value(0.0));
for (bool t57321 = false;; t57321 = true) { if (t57321) { e_30002 = box(e_30002->v); (e_30002->v = Value((num(e_30002->v) + 1.0)));
 } if (!less(e_30002->v, Value(3.0), 0)) break;
{
double z_30003 = ({ Value t57323 = ({ Value t57322 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t57322, e_30002->v); }); (num(t57323) - num((less(get(K_29989, NM(300), SITE(36025)), Value(0.0), 1) ? get(K_29989, NM(300), SITE(36024)) : Value(0.0)))); }); double m3_30004 = (num(f3_29997) / num(add(Value(z_30003), dz_29998)));
if (less(add(Value(z_30003), dz_29998), Value(12.0), 0)) {
continue;
}
double G17_30005 = 5.2; double a2_30006 = (std::floor((({ Value t57326 = get(K_29989, NM(77), SITE(36026)); (num(t57326) - (({ Value t57325 = ({ const Value t57324[] = {get(K_29989, NM(77), SITE(36027)), Value(z_30003)}; call(PX_29992, undefined, t57324, uint32_t(2)); }); (num(t57325) - num(get(get(K_29989, NM(107), SITE(36028)), NM(7), SITE(36029)))); }) / m3_30004)); }) / G17_30005)) - 1.0); double b_30007 = (std::ceil((num(({ Value t57329 = get(K_29989, NM(77), SITE(36030)); add(t57329, Value((({ Value t57328 = get(K_29989, NM(315), SITE(36031)); (num(t57328) - num(({ const Value t57327[] = {get(K_29989, NM(77), SITE(36032)), Value(z_30003)}; call(PX_29992, undefined, t57327, uint32_t(2)); }))); }) / m3_30004))); })) / G17_30005)) + 1.0);
{ Box* i_30008 = box(Value(a2_30006));
for (bool t57330 = false;; t57330 = true) { if (t57330) { i_30008 = box(i_30008->v); (i_30008->v = Value((num(i_30008->v) + 1.0)));
 } if (!less(i_30008->v, Value(b_30007), 2)) break;
{
double X_30010 = (num(({ Value t57331 = i_30008->v; add(t57331, f3442(1.0, world_29996, e_30002, i_30008)); })) * G17_30005);
if (truthy(({ const Value t57342 = ({ const Value t57339 = ({ const bool t57336 = (less(f3442(0.0, world_29996, e_30002, i_30008), Value(0.5), 1) || !truthy(({ const Value t57332 = K_29989; ({ const Value t57333[] = {Value(X_30010), Value(26.0)}; invoke(t57332, NM(320), SITE(36033), t57333, uint32_t(2)); }); }))); t57336 ? Value(t57336) : ({ const Value t57334 = get(K_29989, NM(212), SITE(36034)); ({ const Value t57335[] = {Value(function(w3443, "", 1, {Value(X_30010)}, 2))}; invoke(t57334, NM(55), SITE(36035), t57335, uint32_t(1)); }); }); }); truthy(t57339) ? t57339 : Value(less(({ const Value t57337 = get(K_29989, NM(78), SITE(36036)); ({ const Value t57338[] = {Value(X_30010), Value(30.0)}; invoke(t57337, NM(321), SITE(36037), t57338, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t57342) ? t57342 : Value(less(({ const Value t57340 = world_29996; ({ const Value t57341[] = {Value(X_30010), Value(function(w3444, "", 1, {}, 2))}; invoke(t57340, NM(317), SITE(36038), t57341, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R4_30011 = (0.25 + (0.9 * Jpow(num(f3442(2.0, world_29996, e_30002, i_30008)), 2.0)));
(void)({ const Value t57343 = l_30000; ({ const Value t57344[] = {listed({({ const Value t57345[] = {Value(X_30010), Value(z_30003)}; call(PX_29992, undefined, t57345, uint32_t(2)); }), add(({ const Value t57346[] = {({ const Value t57347 = world_29996; ({ const Value t57348[] = {Value(X_30010)}; invoke(t57347, NM(40), SITE(36039), t57348, uint32_t(1)); }); }), Value(z_30003)}; call(PY_29993, undefined, t57346, uint32_t(2)); }), Value(2.0)), Value((R4_30011 * m3_30004)), Value(((R4_30011 * m3_30004) * 0.2))})}; invoke(t57343, NM(2), SITE(36040), t57344, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_30000, SITE(36041)))) {
{

(void)f3445(1.14, 0.0, 0.0, c2_29990, l_30000);
(void)({ const Value t57351 = ({ const Value t57349[] = {({ const Value t57350[] = {get(K_29989, NM(381), SITE(36042)), G.WHITE23_3084, Value(0.14)}; call(mixc17_29995, undefined, t57350, uint32_t(3)); }), Value(q2_30001)}; call(css12_29994, undefined, t57349, uint32_t(2)); }); set(c2_29990, NM(25), t57351, SITE(36043)); t57351; });
(void)({ const Value t57352 = c2_29990; invoke(t57352, NM(176), SITE(36044), nullptr, uint32_t(0)); });
(void)f3445(1.0, 0.0, 0.0, c2_29990, l_30000);
(void)({ const Value t57355 = ({ const Value t57353[] = {({ const Value t57354[] = {get(K_29989, NM(381), SITE(36045)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_29991, NM(278), SITE(36046))))))}; call(mixc17_29995, undefined, t57354, uint32_t(3)); }), Value(q2_30001)}; call(css12_29994, undefined, t57353, uint32_t(2)); }); set(c2_29990, NM(25), t57355, SITE(36047)); t57355; });
(void)({ const Value t57356 = c2_29990; invoke(t57356, NM(176), SITE(36048), nullptr, uint32_t(0)); });
(void)f3445(0.72, ((-num(get(L3_29991, NM(109), SITE(36049)))) * 0.2), 0.2, c2_29990, l_30000);
(void)({ const Value t57359 = ({ const Value t57357[] = {({ const Value t57358[] = {get(K_29989, NM(381), SITE(36050)), G.BLACK19_3085, Value(0.14)}; call(mixc17_29995, undefined, t57358, uint32_t(3)); }), Value(q2_30001)}; call(css12_29994, undefined, t57357, uint32_t(2)); }); set(c2_29990, NM(25), t57359, SITE(36051)); t57359; });
(void)({ const Value t57360 = c2_29990; invoke(t57360, NM(176), SITE(36052), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3441(const Call& c) { (void)c;  return Value(f3441(c[0])); }
// function 97894
Value w3551(const Call& c) { (void)c;   const Value a2_30856 = c.fn->held_()[0]; const double w_30857 = num(c.fn->held_()[1]);  Value __30873 = c[0]; Value e_30874 = c[1]; 
return listed({listed({({ Value t59275 = add(a2_30856, Value(0.3)); add(t59275, Value(((num(e_30874) * w_30857) * 0.1))); }), Value(0.9)}), listed({({ Value t59276 = add(a2_30856, Value(0.3)); add(t59276, Value(((num(e_30874) * w_30857) * 0.1))); }), Value(2.25)})});
}
// lanterngate 99275
Value f3686(Value K_31769, Value i_31770, Value T5_31771) { Globals& G = *now_; 
Value P15_31772 = ({ const Value t61640[] = {K_31769, T5_31771}; call(G.at7_3266, undefined, t61640, uint32_t(2)); }); Value s2_31773 = get(i_31770, NM(131), SITE(38267));
(void)f3653(K_31769, P15_31772, 0.0, 11.6, made(SHAPE(580), {Value(1.0), TX(2352), TX(2353), s2_31773}));
for (Walk t61641(listed({Value((-1.0)), Value(1.0)})); t61641.next();) { Value d_31775 = t61641.now();
{
(void)({ const Value t61642[] = {K_31769, P15_31772, Value((num(d_31775) * 9.0)), Value(2.4)}; call(G.lantern_3260, undefined, t61642, uint32_t(4)); });
}
}
Value t_31774 = ({ const Value t61643[] = {K_31769}; call(G.hourOf_3148, undefined, t61643, uint32_t(1)); });
if ((less(t_31774, Value(6.0), 1) && less(t_31774, Value(22.0), 0))) {
{
{ double e_31776 = 0.0;
for (; (e_31776 < 5.0); (e_31776 = (e_31776 + 1.0))) {
(void)({ const Value t61645[] = {K_31769, get(i_31770, NM(77), SITE(38268)), Value(({ double t61646 = (num(get(i_31770, NM(133), SITE(38269))) - 0.7); (t61646 - (0.2 * Jmod(e_31776, 3.0))); })), Value(({ double t61647 = (num(s2_31773) * 5.0); (t61647 + e_31776); })), Value(24.0), Value((0.7 + (0.1 * e_31776))), ((Jmod(e_31776, 3.0) == 0.0) ? made(SHAPE(579), {TX(2354)}) : Value(object()))}; call(G.goes_3270, undefined, t61645, uint32_t(7)); });
} }
(void)({ const Value t61648[] = {K_31769, add(get(i_31770, NM(77), SITE(38270)), Value(7.0)), Value((num(get(i_31770, NM(133), SITE(38271))) - 0.7)), Value(2.0), s2_31773, Value(5.0), made(SHAPE(118), {TX(665)})}; call(G.crowd_3268, undefined, t61648, uint32_t(7)); });
}
}
return undefined;
}
Value w3686(const Call& c) { (void)c;  return Value(f3686(c[0], c[1], c[2])); }
// function 103713
Value w3769(const Call& c) { (void)c;     Value q2_32481 = c[0]; 
return ({ const Value t63446 = ({ const Value t63445 = ({ const Value t63444 = get(q2_32481, NM(1578), SITE(39154)); truthy(t63444) ? t63444 : get(q2_32481, NM(1577), SITE(39155)); }); truthy(t63445) ? t63445 : get(q2_32481, NM(1316), SITE(39156)); }); truthy(t63446) ? t63446 : Value(0.0); });
}
// foot8 103846
Value f3793(Value a2_32682, double b_32683, Box* y02_32660, Value sc_32621, Value out10_32623, Value q2_32646, Value v_32658, Value side7_32637, double X_32642) { 
return f3792(a2_32682, b_32683, Value(Jmin((-0.3), (({ Value t63648 = f3791(a2_32682, Value(b_32683), sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642); (num(t63648) - num(y02_32660->v)); }) - 0.8))), q2_32646, v_32658, side7_32637, y02_32660, out10_32623);
}
// function 105450
Value w4008(const Call& c) { (void)c;   const Value out10_34094 = c.fn->held_()[0];  Value p2_34152 = c[0]; Value o_34153 = c[1]; Value y2_34154 = c[2]; 
return f3996(p2_34152, o_34153, (num(y2_34154) - num(get(p2_34152, NM(215), SITE(41001)))), out10_34094);
}
// function 106178
Value w4051(const Call& c) { (void)c;     Value u_34530 = c[0]; 
return u_34530;
}
// function 106270
Value w4060(const Call& c) { (void)c;     Value v_34620 = c[0]; 
return Value((num(v_34620) / 255.0));
}
// arm3 106408
Value f4077(double s2_34764, double ex_34765, double ey_34766, double hx8_34767, double hy2_34768, double sh3_34733, Value sleeve2_34737, Value worn4_34728, Value top3_34720, Value skin3_34717, Value hand7_34738, double lean5_34735, double hip_34732, Value L3_34725, double n3_34704) { Globals& G = *now_; 
(void)f4073(listed({listed({Value(((s2_34764 * 0.19) + f4076(sh3_34733, lean5_34735, hip_34732))), Value((sh3_34733 - 0.05))}), listed({Value(ex_34765), Value(ey_34766)})}), 0.1, sleeve2_34737, L3_34725);
(void)({ Value t67084 = listed({listed({Value(ex_34765), Value(ey_34766)}), listed({Value(hx8_34767), Value(hy2_34768)})}); f4073(t67084, 0.085, ((((equal(worn4_34728, TX(2438)) || equal(worn4_34728, TX(2439))) || equal(worn4_34728, TX(2436))) || (((less(f4072(6.0, n3_34704), Value(0.5), 3) && !truthy(element(G.LONG5_3568, worn4_34728))) && !equal(worn4_34728, TX(2432))) && !equal(worn4_34728, TX(2428)))) ? top3_34720 : skin3_34717), L3_34725); });
(void)f4074(hx8_34767, hy2_34768, 0.055, 0.055, skin3_34717, L3_34725);
(void)({ const Value t67085 = hand7_34738; ({ const Value t67086[] = {listed({Value(hx8_34767), Value(hy2_34768)})}; invoke(t67085, NM(2), SITE(41481), t67086, uint32_t(1)); }); });
return undefined;
}
// function 112028
Value w4343(const Call& c) { (void)c;   const Value card4_36530 = c.fn->held_()[0]; const double k_36536 = num(c.fn->held_()[1]); const double q2_36542 = num(c.fn->held_()[2]); const double ny_36544 = num(c.fn->held_()[3]); const double nx_36543 = num(c.fn->held_()[4]); const Value on13_36545 = c.fn->held_()[5]; const Value tr_36546 = c.fn->held_()[6];  const Value t70179 = listOf(c[0]); Value a2_36560 = element(t70179, 0.0); Value b_36561 = element(t70179, 1.0); Value u_36562 = element(t70179, 2.0); Value v_36563 = element(t70179, 3.0); Value i_36564 = c[1]; 
if (less(i_36564, Value(250.0), 1)) {
return undefined;
}

{ double y_36569 = Jmax(0.0, (f4345(v_36563, card4_36530, k_36536, q2_36542) - 1.0));
for (; ({ double t70181 = y_36569; (t70181 < Jmin(ny_36544, (f4345(u_36562, card4_36530, k_36536, q2_36542) + 1.0))); }); (y_36569 = (y_36569 + 1.0))) {
{ double x_36570 = Jmax(0.0, f4344(a2_36560, card4_36530, k_36536, q2_36542));
for (; ({ double t70183 = x_36570; (t70183 < Jmin(nx_36543, (f4344(b_36561, card4_36530, k_36536, q2_36542) + 1.0))); }); (x_36570 = (x_36570 + 1.0))) {
if (truthy(element(on13_36545, ({ double t70184 = (y_36569 * nx_36543); (t70184 + x_36570); })))) {
(void)({ double t70187 = ({ double t70185 = (y_36569 * nx_36543); (t70185 + x_36570); }); ({ const Value t70186 = add(i_36564, Value(1.0)); put(tr_36546, Value(t70187), t70186); t70186; }); });
}
} }
} }
return undefined;
}
// street7 112276
Value f4374(Value sc_36763, Value i_36764, Value out10_36765, Value W9_36766, Value off3_36767, Value ground5_36768, Value drawn2_36769) { 
Value f3_36770 = get(i_36764, NM(398), SITE(43812)); Value sg_36771 = get(i_36764, NM(109), SITE(43813)); Value M7_36772 = ({ Value t70376 = get(i_36764, NM(108), SITE(43814)); add(t70376, Value((num(W9_36766) / 2.0))); }); Value cols2_36773 = construct(global(NM(412), SITE(43815)), nullptr, uint32_t(0)); Value at15_36775 = Value(function(w4376, "at15", 2, {off3_36767, sg_36771, cols2_36773, sc_36763, M7_36772, out10_36765}, 2));
(void)f4355(f3_36770);
Value lots_36777 = construct(global(NM(412), SITE(43816)), nullptr, uint32_t(0)); Value mid5_36779 = construct(global(NM(412), SITE(43817)), nullptr, uint32_t(0));
for (Walk t70377(get(f3_36770, NM(198), SITE(43818))); t70377.next();) { Value s2_36797 = t70377.now();
if (!truthy(get(s2_36797, NM(900), SITE(43819)))) {
{
Value e_36798 = ({ const Value t70378 = mid5_36779; ({ const Value t70379[] = {get(s2_36797, NM(1782), SITE(43820))}; invoke(t70378, NM(191), SITE(43821), t70379, uint32_t(1)); }); });
if (!truthy(e_36798)) {
(void)({ const Value t70380 = mid5_36779; ({ const Value t70381[] = {get(s2_36797, NM(1782), SITE(43822)), listed({get(s2_36797, NM(237), SITE(43823)), get(s2_36797, NM(238), SITE(43824))})}; invoke(t70380, NM(194), SITE(43825), t70381, uint32_t(2)); }); });
} else {
{
(void)({ const double t70383 = ({ Value t70382 = element(e_36798, 0.0); Jmin(num(t70382), num(get(s2_36797, NM(237), SITE(43826)))); }); put(e_36798, Value(0.0), Value(t70383)); t70383; });
(void)({ const double t70385 = ({ Value t70384 = element(e_36798, 1.0); Jmax(num(t70384), num(get(s2_36797, NM(238), SITE(43827)))); }); put(e_36798, Value(1.0), Value(t70385)); t70385; });
}
}
}
}
}

Value p0_36782 = f4375(Value(0.0), cols2_36773, sc_36763, M7_36772, sg_36771, out10_36765); Value side7_36783 = listed({get(p0_36782, NM(154), SITE(43828)), get(p0_36782, NM(140), SITE(43829))});
return made(SHAPE(640), {Value(std::fabs(num(({ const Value t70386[] = {p0_36782}; call(off3_36767, undefined, t70386, uint32_t(1)); })))), listed({Value(((-num(W9_36766)) / 2.0)), Value((num(W9_36766) / 2.0))}), side7_36783, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t70387 = (-num(sg_36771)); (t70387 * num(get(p0_36782, NM(140), SITE(43830)))); })), Value((num(sg_36771) * num(get(p0_36782, NM(154), SITE(43831)))))}), listed({Value((num(sg_36771) * num(get(p0_36782, NM(154), SITE(43832))))), Value((num(sg_36771) * num(get(p0_36782, NM(140), SITE(43833)))))}), Value(function(w4381, "body", 1, {at15_36775, out10_36765, sg_36771, lots_36777, drawn2_36769, ground5_36768, off3_36767, M7_36772, cols2_36773, sc_36763}, 2)), at15_36775, Value(function(w4383, "sheet", 2, {at15_36775, out10_36765, off3_36767, sg_36771, cols2_36773, sc_36763, M7_36772, lots_36777, drawn2_36769, ground5_36768}, 2))});
}
// at15 117273
Value f4603(Value l_38224, Value y_38225, Value base10_38211, double N8_38215) { Globals& G = *now_; 
Value i_38226 = ({ const Value t72852[] = {Value((num(y_38225) - num(base10_38211))), Value(0.0), Value((N8_38215 - 1.0))}; call(G.clamp4_224, undefined, t72852, uint32_t(3)); }); double a2_38227 = std::floor(num(i_38226));
return ({ const Value t72853[] = {element(l_38224, a2_38227), element(l_38224, Jmin((N8_38215 - 1.0), (a2_38227 + 1.0))), Value((num(i_38226) - a2_38227))}; call(G.mix3_225, undefined, t72853, uint32_t(3)); });
}
// plain8 117597
Value f4673(double w_38573, double h4_38574, double belt2_38575, Value box10_38576) { 
double W9_38577 = (w_38573 / 2.0); Value sec7_38578 = (truthy(box10_38576) ? listed({listed({Value((W9_38577 * 0.8)), Value(26.0)}), listed({Value((W9_38577 * 0.97)), Value(34.0)}), listed({Value(W9_38577), Value(60.0)}), listed({Value(W9_38577), Value((h4_38574 * 0.93))}), listed({Value((W9_38577 * 0.97)), Value((h4_38574 * 0.98))}), listed({Value((W9_38577 * 0.8)), Value(h4_38574)}), listed({Value(0.0), Value(h4_38574)})}) : listed({listed({Value((W9_38577 * 0.78)), Value(16.0)}), listed({Value((W9_38577 * 0.92)), Value(22.0)}), listed({Value(W9_38577), Value(45.0)}), listed({Value((W9_38577 * 0.99)), Value((belt2_38575 * 0.85))}), listed({Value((W9_38577 * 0.93)), Value(belt2_38575)}), listed({Value((W9_38577 * 0.74)), Value((h4_38574 * 0.93))}), listed({Value((W9_38577 * 0.6)), Value((h4_38574 * 0.985))}), listed({Value((W9_38577 * 0.3)), Value(h4_38574)}), listed({Value(0.0), Value(h4_38574)})}));
Value glass3_38580 = glue({TX(1694), Value(((-W9_38577) * 0.68)), TX(1), Value((belt2_38575 + 2.0)), TX(2547), Value(((-W9_38577) * 0.56)), TX(1), Value((h4_38574 * 0.93)), TX(2547), Value((W9_38577 * 0.56)), TX(1), Value((h4_38574 * 0.93)), TX(2547), Value((W9_38577 * 0.68)), TX(1), Value((belt2_38575 + 2.0)), TX(2548)}); double low9_38581 = Jmin(belt2_38575, 100.0);
return made(SHAPE(682), {Value(w_38573), Value(h4_38574), Value(belt2_38575), sec7_38578, (truthy(box10_38576) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4679, "rear", 1, {box10_38576, glass3_38580, Value(h4_38574), Value(W9_38577), Value(low9_38581), sec7_38578}, 0)), Value(function(w4680, "front", 1, {box10_38576, Value(W9_38577), Value(h4_38574), glass3_38580, Value(low9_38581), sec7_38578}, 0))});
}
// function 118057
Value w4766(const Call& c) { (void)c;   const Value O2_38834 = c.fn->held_()[0]; Box* hem_38843 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_39054 = c[0]; 
return (less(z_39054, Value(1.0), 0) ? element(({ const Value t74603 = O2_38834; ({ const Value t74604[] = {Value(1.0)}; invoke(t74603, NM(53), SITE(46396), t74604, uint32_t(1)); }); }), 1.0) : (less(z_39054, add(element(hem_38843->v, 0.0), Value(26.0)), 0) ? element(({ const Value t74605 = O2_38834; ({ const Value t74606[] = {z_39054}; invoke(t74605, NM(53), SITE(46397), t74606, uint32_t(1)); }); }), 1.0) : null));
}
// function 118167
Value w4791(const Call& c) { (void)c;   const Value p_39169 = c.fn->held_()[0]; const Value a2_39177 = c.fn->held_()[1]; const double kS_38605 = num(c.fn->held_()[2]); const double S37_38597 = num(c.fn->held_()[3]); const double sideY_38606 = num(c.fn->held_()[4]); const double TT_38599 = num(c.fn->held_()[5]);  Value v_39219 = c[0]; 
return (truthy(get(p_39169, NM(665), SITE(46436))) ? ({ Value t74702 = add(a2_39177, Value(3.0)); f4710(t74702, element(v_39219, 1.0), kS_38605, S37_38597, sideY_38606, TT_38599); }) : listed({Value(0.0), Value(0.0)}));
}
// function 118300
Value w4813(const Call& c) { (void)c;   const Value rod3_38867 = c.fn->held_()[0];   
return rod3_38867;
}
// free 118415
Value w4840(const Call& c) { (void)c;   const Value gl_38589 = c.fn->held_()[0]; const Value tex2_38644 = c.fn->held_()[1];   
(void)({ const Value t74817 = gl_38589; ({ const Value t74818[] = {tex2_38644}; invoke(t74817, NM(955), SITE(46488), t74818, uint32_t(1)); }); });
return undefined;
}
// round10 118500
Value f4841(Value P15_39559, Value s2_39560, Value k_39561) { Globals& G = *now_; if (missing(k_39561)) k_39561 = Value(1.0); 
Value d_39562 = ({ const Value t74819[] = {s2_39560}; call(G.shell2_3928, undefined, t74819, uint32_t(1)); }); Value h4_39563 = element(element(s2_39560, (num(lengthOf(s2_39560, SITE(46489))) - 1.0)), 1.0); Value y_39564 = element(element(s2_39560, 0.0), 1.0); double w_39565 = num(({ const Value t74820 = global(NM(14), SITE(46490)); ({ Arr* t74821 = array(1); spread(t74821, ({ const Value t74822 = s2_39560; ({ const Value t74823[] = {Value(function(w4842, "", 1, {}, 2))}; invoke(t74822, NM(16), SITE(46491), t74823, uint32_t(1)); }); })); const Value t74821r = invoke(t74820, NM(303), SITE(46492), t74821->a, uint32_t(t74821->n)); keep(t74821); t74821r; }); }));
(void)({ const Value t74824 = P15_39559; ({ const Value t74825[] = {d_39562, y_39564, h4_39563, listed({listed({Value(0.0), G.SH_3931, Value(0.55)}), listed({Value(0.14), G.SH_3931, Value(0.27)}), listed({Value(0.4), G.SH_3931, Value(0.0)})})}; invoke(t74824, NM(251), SITE(46493), t74825, uint32_t(4)); }); });
(void)({ const Value t74826 = P15_39559; ({ const Value t74827[] = {d_39562, y_39564, h4_39563, listed({listed({Value(0.7), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value((0.25 + (0.2 * num(k_39561))))})})}; invoke(t74826, NM(251), SITE(46494), t74827, uint32_t(4)); }); });
double a2_39566 = (0.15 + (0.2 * num(k_39561)));
(void)({ const Value t74828 = P15_39559; ({ const Value t74829[] = {d_39562, Value((-w_39565)), Value(w_39565), listed({listed({Value(0.0), G.SH_3931, Value(a2_39566)}), listed({Value(0.05), G.SH_3931, Value((a2_39566 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_39561)))), G.SH_3931, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_39561)))), G.SH_3931, Value(0.0)}), listed({Value(0.95), G.SH_3931, Value((a2_39566 * 0.45))}), listed({Value(1.0), G.SH_3931, Value(a2_39566)})})}; invoke(t74828, NM(1854), SITE(46495), t74829, uint32_t(4)); }); });
return undefined;
}
// function 120730
Value w4883(const Call& c) { (void)c;     Value v_39732 = c[0]; 
return Value((num(v_39732) * 0.7));
}
// fend 122083
Value f4900(Value P15_39839) { Globals& G = *now_; 
Value d_39840 = ({ const Value t75769[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3922, undefined, t75769, uint32_t(4)); });
(void)({ const Value t75770 = P15_39839; ({ const Value t75771[] = {d_39840, TX(1499)}; invoke(t75770, NM(121), SITE(46895), t75771, uint32_t(2)); }); });
(void)({ const Value t75772 = P15_39839; ({ const Value t75773[] = {d_39840, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3931, Value(0.45)}), listed({Value(0.5), G.SH_3931, Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t75772, NM(1856), SITE(46896), t75773, uint32_t(4)); }); });
(void)({ const Value t75774 = P15_39839; ({ const Value t75775[] = {d_39840, Value(0.6), TX(2550), Value(0.7)}; invoke(t75774, NM(1855), SITE(46897), t75775, uint32_t(4)); }); });
return undefined;
}
// bikehat 122427
Value f4902(Value P15_39854, double y_39855, double front6_39856) { Globals& G = *now_; 
Value d_39857 = glue({TX(2599), Value((y_39855 - 1.0)), TX(2600), Value((y_39855 + 11.0)), TX(2601), Value((y_39855 + 13.0)), TX(2602), Value((y_39855 + 13.0)), TX(2603), Value((y_39855 + 13.0)), TX(2604), Value((y_39855 + 11.0)), TX(2605), Value((y_39855 - 1.0)), TX(2574), Value((y_39855 - (truthy(front6_39856) ? (-2.0) : 4.0))), TX(2606), Value((y_39855 - 1.0)), TX(2548)});
if (!truthy(front6_39856)) {
(void)({ const Value t75800 = P15_39854; ({ const Value t75801[] = {({ const Value t75802[] = {Value(0.0), Value((y_39855 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3924, undefined, t75802, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t75800, NM(196), SITE(46904), t75801, uint32_t(2)); }); });
}
(void)({ const Value t75803 = P15_39854; ({ const Value t75804[] = {d_39857, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t75803, NM(196), SITE(46905), t75804, uint32_t(2)); }); });
(void)({ const Value t75805 = P15_39854; ({ const Value t75806[] = {d_39857, Value((y_39855 - 3.0)), Value((y_39855 + 13.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t75805, NM(251), SITE(46906), t75806, uint32_t(4)); }); });
for (Walk t75807(listed({Value(3.6)})); t75807.next();) { Value x_39858 = t75807.now();
(void)({ const Value t75808 = P15_39854; ({ const Value t75809[] = {glue({TX(1694), x_39858, TX(1), Value((y_39855 + 1.0)), TX(2547), Value((num(x_39858) * 0.7)), TX(1), Value((y_39855 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t75808, NM(1855), SITE(46907), t75809, uint32_t(4)); }); });
}
(void)({ const Value t75810 = P15_39854; ({ const Value t75811[] = {({ const Value t75812[] = {Value((-0.9)), Value((y_39855 + 1.0)), Value(0.9), Value((y_39855 + 11.0)), Value(0.8)}; call(G.bx_3923, undefined, t75812, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t75810, NM(196), SITE(46908), t75811, uint32_t(2)); }); });
(void)({ const Value t75813 = P15_39854; ({ const Value t75814[] = {d_39857, Value(0.4), TX(1477), Value(0.6)}; invoke(t75813, NM(198), SITE(46909), t75814, uint32_t(4)); }); });
return undefined;
}
// table10 146935
Value w5039(const Call& c) { (void)c;     Value t_40918 = c[0]; Value r_40919 = restArgs(c, 1); 
Value s2_40920 = ({ const Value t77980 = r_40919; ({ const Value t77981[] = {TX(2)}; invoke(t77980, NM(17), SITE(48332), t77981, uint32_t(1)); }); });
return (truthy(s2_40920) ? glue({TX(2749), t_40918, TX(2750), s2_40920, TX(2751)}) : TX(2));
}
// function 147124
Value w5058(const Call& c) { (void)c;   const Value el2_40975 = c.fn->held_()[0]; const Value o_40977 = c.fn->held_()[1]; const Value i_40976 = c.fn->held_()[2];   
if (truthy(get(el2_40975, NM(1917), SITE(48450)))) {
(void)({ const Value t78142 = ({ const Value t78141 = get(o_40977, NM(1660), SITE(48451)); truthy(t78141) ? t78141 : Value(function(w5059, "", 0, {el2_40975, i_40976, o_40977}, 2)); }); call(t78142, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159104
Value w5337(const Call& c) { (void)c;     Value l_42066 = c[0]; 
return get(l_42066, NM(125), SITE(50720));
}
// weekStart 159117
Value f5340(Value s2_42069) { Globals& G = *now_; 
(void)({ const Value t80706 = G.TALE_5208; ({ const Value t80707[] = {s2_42069}; invoke(t80706, NM(1965), SITE(50726), t80707, uint32_t(1)); }); });
(void)({ const double t80708 = G.EVENINGS_4936; set(s2_42069, NM(2021), Value(t80708), SITE(50727)); t80708; });
(void)({ const double t80709 = 0.0; set(s2_42069, NM(2087), Value(t80709), SITE(50728)); t80709; });
(void)({ const bool t80711 = ({ const bool t80710 = false; set(s2_42069, NM(2089), Value(t80710), SITE(50729)); t80710; }); set(s2_42069, NM(2088), Value(t80711), SITE(50730)); t80711; });
Value now4_42070 = ({ const Value t80712[] = {s2_42069}; call(G.stamp2_5055, undefined, t80712, uint32_t(1)); }); Value t_42071 = ({ const Value t80713[] = {s2_42069}; call(G.tier_5111, undefined, t80713, uint32_t(1)); });
for (Walk t80714(get(s2_42069, NM(1417), SITE(50731))); t80714.next();) { Value c2_42075 = t80714.now();
if (truthy(({ const Value t80715 = get(c2_42075, NM(951), SITE(50732)); !truthy(t80715) ? t80715 : Value(less(get(c2_42075, NM(951), SITE(50733)), now4_42070, 2)); }))) {
{
(void)({ const double t80716 = 0.0; set(c2_42075, NM(951), Value(t80716), SITE(50734)); t80716; });
(void)eraseName(c2_42075, NM(2147));
if (truthy(get(c2_42075, NM(1942), SITE(50735)))) {
{
(void)({ const Value t80717[] = {s2_42069, get(c2_42075, NM(1942), SITE(50736))}; call(G.note_5018, undefined, t80717, uint32_t(2)); });
(void)({ const Value t80718 = null; set(c2_42075, NM(1942), t80718, SITE(50737)); t80718; });
}
}
}
}
}
(void)({ const Value t80721 = ({ const Value t80719 = get(s2_42069, NM(1782), SITE(50738)); ({ const Value t80720[] = {Value(function(w5341, "", 1, {now4_42070}, 2))}; invoke(t80719, NM(52), SITE(50739), t80720, uint32_t(1)); }); }); set(s2_42069, NM(1782), t80721, SITE(50740)); t80721; });
Value can5_42072 = ({ const Value t80726 = ({ const Value t80724 = ({ const Value t80722 = global(NM(50), SITE(50741)); ({ const Value t80723[] = {G.CARS4_4952}; invoke(t80722, NM(458), SITE(50742), t80723, uint32_t(1)); }); }); ({ const Value t80725[] = {Value(function(w5342, "", 1, {t_42071}, 2))}; invoke(t80724, NM(52), SITE(50743), t80725, uint32_t(1)); }); }); ({ const Value t80727[] = {global(NM(1073), SITE(50744))}; invoke(t80726, NM(16), SITE(50745), t80727, uint32_t(1)); }); });
double guard2_42073 = 0.0;
while ((less(lengthOf(get(s2_42069, NM(1782), SITE(50746)), SITE(50747)), Value(5.0), 0) && (({ const double t80728 = guard2_42073; guard2_42073 = (t80728 + 1.0); t80728; }) < 20.0))) {
{
Box* i_42078 = box(({ const Value t80729[] = {s2_42069, can5_42072}; call(G.pick4_4946, undefined, t80729, uint32_t(2)); }));
if (truthy(({ const Value t80730[] = {s2_42069, Value(0.45)}; call(G.hit_4948, undefined, t80730, uint32_t(2)); }))) {
(void)(i_42078->v = ({ const Value t80731[] = {s2_42069, ({ const Value t80732 = can5_42072; ({ const Value t80733[] = {Value(function(w5343, "", 1, {t_42071}, 2))}; invoke(t80732, NM(52), SITE(50748), t80733, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t80731, uint32_t(2)); }));
}
if (({ Value t80736 = lengthOf(({ const Value t80734 = get(s2_42069, NM(1782), SITE(50749)); ({ const Value t80735[] = {Value(function(w5344, "", 1, {Value(reinterpret_cast<uint64_t>(i_42078), 0)}, 2))}; invoke(t80734, NM(52), SITE(50750), t80735, uint32_t(1)); }); }), SITE(50751)); less(t80736, Value((1.0 + double((guard2_42073 > 12.0)))), 0); })) {
(void)({ const Value t80737 = get(s2_42069, NM(1782), SITE(50752)); ({ const Value t80738[] = {f5331(s2_42069, i_42078->v, undefined)}; invoke(t80737, NM(2), SITE(50753), t80738, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t80739 = get(s2_42069, NM(1782), SITE(50754)); ({ const Value t80740[] = {Value(function(w5345, "", 1, {s2_42069}, 2))}; invoke(t80739, NM(55), SITE(50755), t80740, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_42069, NM(1417), SITE(50756)), SITE(50757))))) {
(void)({ Value t80743 = get(s2_42069, NM(1782), SITE(50758)); ({ const Value t80742 = f5331(s2_42069, ({ const Value t80741[] = {s2_42069, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4946, undefined, t80741, uint32_t(2)); }), Value(0.7)); put(t80743, Value(0.0), t80742); t80742; }); });
}
(void)({ const Value t80757 = ({ const Value t80755 = ({ const Value t80753 = ({ const Value t80751 = ({ const Value t80744[] = {s2_42069, ({ const Value t80749 = ({ const Value t80747 = ({ const Value t80745 = global(NM(50), SITE(50759)); ({ const Value t80746[] = {G.CARS4_4952}; invoke(t80745, NM(458), SITE(50760), t80746, uint32_t(1)); }); }); ({ const Value t80748[] = {global(NM(1073), SITE(50761))}; invoke(t80747, NM(16), SITE(50762), t80748, uint32_t(1)); }); }); ({ const Value t80750[] = {Value(function(w5346, "", 1, {t_42071, s2_42069}, 2))}; invoke(t80749, NM(52), SITE(50763), t80750, uint32_t(1)); }); })}; call(G.shuffle_4949, undefined, t80744, uint32_t(2)); }); ({ const Value t80752[] = {Value(0.0), Value(3.0)}; invoke(t80751, NM(226), SITE(50764), t80752, uint32_t(2)); }); }); ({ const Value t80754[] = {Value(function(w5347, "", 2, {}, 2))}; invoke(t80753, NM(67), SITE(50765), t80754, uint32_t(1)); }); }); ({ const Value t80756[] = {Value(function(w5348, "", 1, {}, 2))}; invoke(t80755, NM(16), SITE(50766), t80756, uint32_t(1)); }); }); set(s2_42069, NM(2095), t80757, SITE(50767)); t80757; });
if ((!truthy(lengthOf(get(s2_42069, NM(1417), SITE(50768)), SITE(50769))) && !truthy(({ const Value t80758 = get(s2_42069, NM(2095), SITE(50770)); ({ const Value t80759[] = {Value(function(w5349, "", 1, {}, 2))}; invoke(t80758, NM(55), SITE(50771), t80759, uint32_t(1)); }); })))) {
(void)({ const Value t80760 = get(s2_42069, NM(2095), SITE(50772)); ({ const Value t80761[] = {made(SHAPE(819), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t80760, NM(1002), SITE(50773), t80761, uint32_t(1)); }); });
}
{
Value l_42087 = ({ const Value t80762 = G.lands2_5112; ({ const Value t80763[] = {Value(function(w5350, "", 1, {}, 2))}; invoke(t80762, NM(52), SITE(50774), t80763, uint32_t(1)); }); });
Value to_42088 = ({ const Value t80764 = G.TALE_5208; ({ const Value t80765[] = {s2_42069, Value((less(get(s2_42069, NM(1965), SITE(50775)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t80764, NM(1474), SITE(50776), t80765, uint32_t(2)); }); });
(void)({ const Value t80772 = (truthy(({ const Value t80771 = to_42088; !truthy(t80771) ? t80771 : ({ const Value t80769 = G.lands2_5112; ({ const Value t80770[] = {(equal(to_42088, TX(204)) ? TX(74) : to_42088)}; invoke(t80769, NM(292), SITE(50780), t80770, uint32_t(1)); }); }); })) ? to_42088 : ({ const Value t80768 = element(l_42087, ({ double t80767 = ({ double t80766 = (num(get(s2_42069, NM(411), SITE(50777))) * 2.0); (t80766 + (less(get(s2_42069, NM(1965), SITE(50778)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t80767, num(lengthOf(l_42087, SITE(50779)))); })); truthy(t80768) ? t80768 : TX(35); })); set(s2_42069, NM(1474), t80772, SITE(50781)); t80772; });
}
if (!(equal(get(s2_42069, NM(411), SITE(50782)), Value(1.0)) && equal(get(s2_42069, NM(1965), SITE(50783)), Value(1.0)))) {
(void)({ const Value t80774 = ({ const Value t80773[] = {s2_42069}; call(G.jobsNow_5100, undefined, t80773, uint32_t(1)); }); set(s2_42069, NM(428), t80774, SITE(50784)); t80774; });
}
(void)({ const Value t80775 = f5352(s2_42069); set(s2_42069, NM(1998), t80775, SITE(50785)); t80775; });
(void)({ const Value t80776 = f5355(s2_42069); set(s2_42069, NM(2096), t80776, SITE(50786)); t80776; });
if (truthy(({ const bool t80779 = (((!truthy(lengthOf(get(s2_42069, NM(1991), SITE(50787)), SITE(50788))) && less(lengthOf(get(s2_42069, NM(1992), SITE(50789)), SITE(50790)), Value(2.0), 0)) && less(get(s2_42069, NM(2097), SITE(50791)), now4_42070, 2)) && ({ Value t80777 = get(s2_42069, NM(1965), SITE(50792)); less(t80777, Value((G.LAST_RACE_4998 - 3.0)), 0); })); !t80779 ? Value(t80779) : ({ const Value t80778[] = {s2_42069, Value((0.1 + (num(get(s2_42069, NM(64), SITE(50793))) / 250.0)))}; call(G.hit_4948, undefined, t80778, uint32_t(2)); }); }))) {
(void)({ const Value t80780 = f5356(s2_42069); set(s2_42069, NM(1991), t80780, SITE(50794)); t80780; });
} else {
if (truthy(({ const Value t80782 = lengthOf(get(s2_42069, NM(1991), SITE(50795)), SITE(50796)); !truthy(t80782) ? t80782 : ({ const Value t80781[] = {s2_42069, Value(0.4)}; call(G.hit_4948, undefined, t80781, uint32_t(2)); }); }))) {
(void)({ const Value t80783 = Value(array()); set(s2_42069, NM(1991), t80783, SITE(50797)); t80783; });
}
}
if (truthy(({ const bool t80785 = (!truthy(get(s2_42069, NM(798), SITE(50798))) && less(get(s2_42069, NM(1965), SITE(50799)), Value(1.0), 1)); !t80785 ? Value(t80785) : ({ const Value t80784[] = {s2_42069, Value(0.33)}; call(G.hit_4948, undefined, t80784, uint32_t(2)); }); }))) {
(void)({ const Value t80786 = f5363(s2_42069); set(s2_42069, NM(798), t80786, SITE(50800)); t80786; });
}
Value cz_42074 = get(get(s2_42069, NM(1990), SITE(50801)), NM(2148), SITE(50802));
if (truthy(({ const Value t80787 = cz_42074; !truthy(t80787) ? t80787 : Value(less(cz_42074, now4_42070, 2)); }))) {
{
(void)eraseName(get(s2_42069, NM(1990), SITE(50803)), NM(2148));
if (truthy(({ const Value t80788[] = {s2_42069, Value(0.67)}; call(G.hit_4948, undefined, t80788, uint32_t(2)); }))) {
{
(void)f5281(s2_42069, Value(550.0), TX(2820));
(void)({ const Value t80789[] = {s2_42069, TX(3207)}; call(G.note_5018, undefined, t80789, uint32_t(2)); });
}
} else {
(void)({ const Value t80790[] = {s2_42069, TX(3208), TX(2799)}; call(G.note_5018, undefined, t80790, uint32_t(3)); });
}
}
}
if (truthy(element(G.T4_4957, (-11.0)))) {
(void)({ const Value t80791 = G.W8_5207; ({ const Value t80792[] = {s2_42069}; invoke(t80791, NM(1965), SITE(50804), t80792, uint32_t(1)); }); });
}
return undefined;
}
// function 159299
Value w5365(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42144 = c.fn->held_()[0];  Value id2_42152 = c[0]; 
return Value(({ Value t80973 = get(element(get(s2_42144, NM(2014), SITE(50969)), id2_42152), NM(951), SITE(50970)); less(t80973, ({ const Value t80972[] = {s2_42144}; call(G.stamp2_5055, undefined, t80972, uint32_t(1)); }), 2); }));
}
// mayEnter 160330
Value f5386(Value s2_42228, Value key7_42229, Value ref_42230) { Globals& G = *now_; 
Value q2_42231 = f5378(s2_42228, key7_42229);
if (!truthy(q2_42231)) {
return made(SHAPE(828), {TX(3332)});
}
if (truthy(get(q2_42231, NM(937), SITE(51183)))) {
return made(SHAPE(829), {TX(2), null, q2_42231, Value(array())});
}
Value drive3_42232 = (truthy(({ const Value t81221 = Value(toStr(ref_42230)); ({ const Value t81222[] = {TX(2243)}; invoke(t81221, NM(369), SITE(51186), t81222, uint32_t(1)); }); })) ? ({ Value t81220 = get(s2_42228, NM(2096), SITE(51184)); element(t81220, num(element(({ const Value t81218 = Value(toStr(ref_42230)); ({ const Value t81219[] = {TX(119)}; invoke(t81218, NM(20), SITE(51185), t81219, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t81223 = drive3_42232; !truthy(t81223) ? t81223 : Value(!equal(get(drive3_42232, NM(208), SITE(51187)), key7_42229)); }))) {
return made(SHAPE(828), {TX(3333)});
}
Value car3_42233 = (truthy(drive3_42232) ? ({ const Value t81224[] = {s2_42228, drive3_42232}; call(G.lent_5163, undefined, t81224, uint32_t(2)); }) : (equal(ref_42230, TX(3334)) ? get(s2_42228, NM(2090), SITE(51188)) : ({ const Value t81225[] = {s2_42228, ref_42230}; call(G.own8_5056, undefined, t81225, uint32_t(2)); })));
if (!truthy(car3_42233)) {
return made(SHAPE(828), {TX(3335)});
}
double et_42234 = ({ Value t81227 = ({ const Value t81226[] = {car3_42233}; call(G.expected_5049, undefined, t81226, uint32_t(1)); }); Jmin(num(t81227), (f5286(car3_42233, undefined, undefined) * 1.0)); }); Value all6_42235 = ({ Arr* t81228 = array(2); t81228->push(Value(et_42234)); spread(t81228, ({ const Value t81233 = ({ const Value t81231 = ({ const Value t81229 = get(car3_42233, NM(1977), SITE(51189)); ({ const Value t81230[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t81229, NM(52), SITE(51190), t81230, uint32_t(1)); }); }); ({ const Value t81232[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t81231, NM(16), SITE(51191), t81232, uint32_t(1)); }); }); ({ const Value t81234[] = {Value((-8.0))}; invoke(t81233, NM(226), SITE(51192), t81234, uint32_t(1)); }); })); Value{t81228}; }); double quick2_42236 = (num(({ const Value t81235 = global(NM(14), SITE(51193)); ({ Arr* t81236 = array(1); spread(t81236, all6_42235); const Value t81236r = invoke(t81235, NM(302), SITE(51194), t81236->a, uint32_t(t81236->n)); keep(t81236); t81236r; }); })) * 0.997);
Value off3_42237 = TX(2);
if (less(get(s2_42228, NM(1950), SITE(51195)), Value(0.0), 0)) {
(void)(off3_42237 = TX(3336));
} else {
if ((equal(get(q2_42231, NM(278), SITE(51196)), TX(3007)) && less(get(s2_42228, NM(2021), SITE(51197)), Value(1.0), 0))) {
(void)(off3_42237 = TX(2970));
} else {
if (truthy(({ const bool t81238 = equal(get(q2_42231, NM(278), SITE(51198)), TX(3007)); !t81238 ? Value(t81238) : ({ const Value t81237 = get(s2_42228, NM(2088), SITE(51199)); truthy(t81237) ? t81237 : get(s2_42228, NM(2089), SITE(51200)); }); }))) {
(void)(off3_42237 = TX(3337));
} else {
if (truthy(({ const bool t81239 = !equal(get(q2_42231, NM(278), SITE(51201)), TX(3007)); !t81239 ? Value(t81239) : get(s2_42228, NM(2089), SITE(51202)); }))) {
(void)(off3_42237 = TX(3338));
} else {
if (!truthy(({ const Value t81240[] = {s2_42228, car3_42233}; call(G.ready6_5053, undefined, t81240, uint32_t(2)); }))) {
(void)(off3_42237 = (({ Value t81242 = get(car3_42233, NM(951), SITE(51204)); less(t81242, ({ const Value t81241[] = {s2_42228}; call(G.stamp2_5055, undefined, t81241, uint32_t(1)); }), 1); }) ? TX(2911) : (truthy(get(car3_42233, NM(1979), SITE(51203))) ? TX(3339) : TX(2990))));
} else {
if (less(get(get(car3_42233, NM(1745), SITE(51205)), NM(12), SITE(51206)), Value(4.0), 2)) {
(void)(off3_42237 = TX(3340));
} else {
if (truthy(({ const Value t81245 = get(q2_42231, NM(1417), SITE(51207)); !truthy(t81245) ? t81245 : Value(!truthy(({ const Value t81243 = get(q2_42231, NM(1417), SITE(51208)); ({ const Value t81244[] = {get(car3_42233, NM(135), SITE(51209))}; invoke(t81243, NM(292), SITE(51210), t81244, uint32_t(1)); }); }))); }))) {
(void)(off3_42237 = TX(3341));
} else {
if (truthy(({ const Value t81246 = get(q2_42231, NM(1084), SITE(51211)); !truthy(t81246) ? t81246 : Value(less(Value(quick2_42236), get(q2_42231, NM(1084), SITE(51212)), 0)); }))) {
(void)(off3_42237 = glue({TX(3342)}));
} else {
if (truthy(({ const Value t81247 = get(q2_42231, NM(654), SITE(51213)); !truthy(t81247) ? t81247 : Value(less(Value(quick2_42236), get(q2_42231, NM(654), SITE(51214)), 1)); }))) {
(void)(off3_42237 = TX(3343));
} else {
if (truthy(({ const Value t81252 = ({ const Value t81251 = get(q2_42231, NM(2121), SITE(51215)); !truthy(t81251) ? t81251 : ({ Value t81249; t81249 = ({ const Value t81250 = get(get(s2_42228, NM(1990), SITE(51216)), NM(665), SITE(51217)); if (t81250.none()) goto L81248; element(t81250, get(q2_42231, NM(2121), SITE(51218))); }); L81248: t81249; }); }); !truthy(t81252) ? t81252 : Value(!truthy(drive3_42232)); }))) {
(void)(off3_42237 = TX(3344));
} else {
if (truthy(({ const Value t81256 = ({ const Value t81254 = ({ const Value t81253 = get(q2_42231, NM(251), SITE(51219)); !truthy(t81253) ? t81253 : Value(!truthy(drive3_42232)); }); !truthy(t81254) ? t81254 : Value(!equal(ref_42230, TX(3334))); }); !truthy(t81256) ? t81256 : Value(({ Value t81255 = get(get(q2_42231, NM(251), SITE(51220)), NM(957), SITE(51221)); !equal(t81255, get(car3_42233, NM(49), SITE(51222))); })); }))) {
(void)(off3_42237 = TX(3345));
} else {
if (truthy(({ const Value t81257 = get(q2_42231, NM(251), SITE(51223)); !truthy(t81257) ? t81257 : Value(equal(ref_42230, TX(3334))); }))) {
(void)(off3_42237 = TX(3346));
} else {
if (truthy(({ const bool t81259 = equal(get(q2_42231, NM(1797), SITE(51224)), TX(213)); !t81259 ? Value(t81259) : ({ const Value t81258[] = {get(car3_42233, NM(135), SITE(51225))}; call(G.noRoof_5159, undefined, t81258, uint32_t(1)); }); }))) {
(void)(off3_42237 = (equal(get(({ Value t81260 = G.CARS4_4952; element(t81260, get(car3_42233, NM(135), SITE(51226))); }), NM(56), SITE(51227)), TX(3070)) ? TX(3347) : TX(3348)));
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
Value miss_42238 = ({ Value t81262 = ({ const Value t81261[] = {car3_42233, Value(quick2_42236)}; call(G.trapOf_5039, undefined, t81261, uint32_t(2)); }); f5287(s2_42228, car3_42233, Value(quick2_42236), t81262, Value((!truthy(get(car3_42233, NM(2015), SITE(51228))) && !truthy(drive3_42232)))); }); Value parts4_42239 = (truthy(drive3_42232) ? Value(array()) : ({ const Value t81267 = listed({listed({TX(3349), get(q2_42231, NM(2081), SITE(51229))}), listed({TX(3350), (truthy(({ const Value t81264[] = {s2_42228, q2_42231, car3_42233}; call(G.isThere_5160, undefined, t81264, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81263 = get(q2_42231, NM(2158), SITE(51230)); truthy(t81263) ? t81263 : Value(0.0); }))}), listed({TX(40), (truthy(({ const Value t81266[] = {s2_42228, q2_42231, car3_42233}; call(G.isThere_5160, undefined, t81266, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81265[] = {q2_42231, car3_42233}; call(G.tripFuel_5161, undefined, t81265, uint32_t(2)); }))})}); ({ const Value t81268[] = {Value(function(w5389, "", 1, {}, 2))}; invoke(t81267, NM(52), SITE(51231), t81268, uint32_t(1)); }); })); Value fee_42240 = ({ const Value t81269[] = {({ const Value t81270 = parts4_42239; ({ const Value t81271[] = {Value(function(w5390, "", 1, {}, 2))}; invoke(t81270, NM(16), SITE(51232), t81271, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t81269, uint32_t(1)); });
if (truthy(({ const bool t81272 = !truthy(off3_42237); !t81272 ? Value(t81272) : lengthOf(miss_42238, SITE(51233)); }))) {
(void)(off3_42237 = glue({get(({ Value t81273 = G.GEAR_5057; element(t81273, element(miss_42238, 0.0)); }), NM(64), SITE(51234)), TX(3351), get(({ Value t81274 = G.GEAR_5057; element(t81274, element(miss_42238, 0.0)); }), NM(2118), SITE(51235)), TX(3352)}));
}
if ((!truthy(off3_42237) && less(get(s2_42228, NM(1950), SITE(51236)), fee_42240, 0))) {
(void)(off3_42237 = TX(3245));
}
bool must_42241 = ((!!truthy(({ Value t81276; t81276 = ({ const Value t81277 = get(s2_42228, NM(2023), SITE(51237)); if (t81277.none()) goto L81275; get(t81277, NM(126), SITE(51238)); }); L81275: t81276; })) && ({ Value t81278 = get(get(s2_42228, NM(2023), SITE(51239)), NM(126), SITE(51240)); equal(t81278, get(car3_42233, NM(49), SITE(51241))); })) && equal(get(q2_42231, NM(278), SITE(51242)), TX(3006)));
if (((!truthy(off3_42237) && must_42241) && ({ Value t81280 = get(s2_42228, NM(2093), SITE(51243)); less(t81280, ({ const Value t81279[] = {s2_42228}; call(G.stamp2_5055, undefined, t81279, uint32_t(1)); }), 1); }))) {
(void)(off3_42237 = TX(3353));
}
if (truthy(({ const Value t81284 = ({ const Value t81283 = ({ const bool t81281 = !truthy(off3_42237); !t81281 ? Value(t81281) : get(q2_42231, NM(251), SITE(51244)); }); !truthy(t81283) ? t81283 : Value(({ Value t81282 = get(s2_42228, NM(1950), SITE(51245)); less(t81282, get(get(q2_42231, NM(251), SITE(51246)), NM(2130), SITE(51247)), 0); })); }); !truthy(t81284) ? t81284 : Value(!truthy(get(get(q2_42231, NM(251), SITE(51248)), NM(835), SITE(51249)))); }))) {
(void)(off3_42237 = TX(3354));
}
return made(SHAPE(830), {off3_42237, q2_42231, car3_42233, drive3_42232, miss_42238, fee_42240, parts4_42239, Value(must_42241)});
}
// function 161094
Value w5456(const Call& c) { (void)c;     Value x_42524 = c[0]; 
return get(x_42524, NM(2122), SITE(52725));
}
// car3 161243
Value f5475(Value c2_42563) { Globals& G = *now_; 
if ((!truthy(c2_42563) || !truthy(({ Value t82812 = G.CARS4_4952; element(t82812, get(c2_42563, NM(135), SITE(52875))); })))) {
return undefined;
}
Value w_42564 = ({ const Value t82813[] = {Value((1.0 - (num(({ Value t82815 = ({ Value t82814 = get(c2_42563, NM(1901), SITE(52876)); add(t82814, get(c2_42563, NM(1908), SITE(52877))); }); add(t82815, get(c2_42563, NM(6), SITE(52878))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp31_4937, undefined, t82813, uint32_t(3)); });
(void)({ const Value t82817 = c2_42563; Value t82816 = get(t82817, NM(1996), SITE(52879)); if (t82816.none()) { t82816 = Value((Jround((({ double t82822 = ({ Value t82820 = ({ const Value t82819 = ({ Value t82818 = G.ODO_5026; element(t82818, get(c2_42563, NM(135), SITE(52881))); }); truthy(t82819) ? t82819 : Value(0.0); }); (num(t82820) * (0.65 + (0.7 * num(w_42564)))); }); (t82822 * (0.9 + (0.02 * ({ const double t82821 = Jmod((num(get(c2_42563, NM(49), SITE(52882))) * 7.0), 10.0); truthy(t82821) ? t82821 : 0.0; })))); }) / 100.0)) * 100.0)); set(t82817, NM(1996), t82816, SITE(52880)); } t82816; });
(void)({ const Value t82824 = c2_42563; Value t82823 = get(t82824, NM(1226), SITE(52883)); if (t82823.none()) { t82823 = get(c2_42563, NM(1996), SITE(52885)); set(t82824, NM(1226), t82823, SITE(52884)); } t82823; });
(void)({ const Value t82826 = c2_42563; Value t82825 = get(t82826, NM(2036), SITE(52886)); if (t82825.none()) { t82825 = Value(Jround(Jmin(45.0, (num(({ const Value t82827 = get(c2_42563, NM(1476), SITE(52888)); truthy(t82827) ? t82827 : Value(0.0); })) * 0.5)))); set(t82826, NM(2036), t82825, SITE(52887)); } t82825; });
return undefined;
}
Value w5475(const Call& c) { (void)c;  return Value(f5475(c[0])); }
// function 161313
Value w5511(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42631 = c.fn->held_()[0];  Value c2_42635 = c[0]; 
return ({ const Value t83085[] = {s2_42631, c2_42635}; call(G.ready6_5053, undefined, t83085, uint32_t(2)); });
}
// function 162317
Value w5550(const Call& c) { (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42856 = c[0]; 
return f5585(p2_42856);
}
// function 164506
Value w5742(const Call& c) { (void)c;   const Value R4_43500 = c.fn->held_()[0];  Value q2_43528 = c[0]; 
return Value((num(q2_43528) * (0.86 + (0.28 * num(call(R4_43500, undefined, nullptr, uint32_t(0)))))));
}
// function 166796
Value w5958(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44135 = truthy(c.fn->held_()[0]); const Value t_44134 = c.fn->held_()[1];  Value p2_44144 = c[0]; 
return ({ const Value t86886[] = {p2_44144, made(SHAPE(955), {Value(run9_44135), t_44134, Value(1.0)})}; call(G.hung_1760, undefined, t86886, uint32_t(2)); });
}
// function 166812
Value w5965(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44161 = c.fn->held_()[0]; const double t0_44153 = num(c.fn->held_()[1]); const double x02_44154 = num(c.fn->held_()[2]); const Value G17_44151 = c.fn->held_()[3];  Value p_44165 = c[0]; 
double u_44166 = ((num(t_44161) - t0_44153) / 0.28);
if ((u_44166 < 1.0)) {
(void)({ const Value t86917 = p_44165; ({ const Value t86918[] = {f5962(t_44161, x02_44154, G17_44151, t0_44153), Value(((0.39 * (1.0 - (u_44166 * u_44166))) - 0.03)), Value(function(w5966, "", 1, {t_44161}, 2)), Value(0.035)}; invoke(t86917, NM(447), SITE(55329), t86918, uint32_t(4)); }); });
} else {
(void)({ const Value t86919[] = {p_44165, f5962(t_44161, x02_44154, G17_44151, t0_44153), made(SHAPE(957), {Value(1.0), t_44161}), Value((0.006 * std::sin((num(t_44161) * 31.0))))}; call(G.dropped_5452, undefined, t86919, uint32_t(4)); });
}
return undefined;
}
// filmOf 167019
Value f6032(Value a2_44347, Value s2_44348, Value n3_44349, Value coat3_44350) { Globals& G = *now_; 
Value d0_44351 = ({ Value t87278; t87278 = ({ const Value t87279 = get(s2_44348, NM(1990), SITE(55580)); if (t87279.none()) goto L87277; get(t87279, NM(1993), SITE(55581)); }); L87277: t87278; }); Value d1_44352 = ({ Value t87281; t87281 = ({ const Value t87282 = get(n3_44349, NM(1990), SITE(55582)); if (t87282.none()) goto L87280; get(t87282, NM(1993), SITE(55583)); }); L87280: t87281; }); Value k_44353 = ({ const Value t87289 = ({ Value t87284; t87284 = ({ const Value t87285 = d1_44352; if (t87285.none()) goto L87283; get(t87285, NM(158), SITE(55584)); }); L87283: t87284; }); truthy(t87289) ? t87289 : ({ Value t87287; t87287 = ({ const Value t87288 = d0_44351; if (t87288.none()) goto L87286; get(t87288, NM(158), SITE(55585)); }); L87286: t87287; }); }); Value c2_44354 = ({ const Value t87294 = ({ const Value t87290 = get(n3_44349, NM(1417), SITE(55586)); ({ const Value t87291[] = {Value(function(w6033, "", 1, {d1_44352, d0_44351}, 2))}; invoke(t87290, NM(370), SITE(55587), t87291, uint32_t(1)); }); }); truthy(t87294) ? t87294 : ({ const Value t87292 = get(s2_44348, NM(1417), SITE(55588)); ({ const Value t87293[] = {Value(function(w6034, "", 1, {d1_44352, d0_44351}, 2))}; invoke(t87292, NM(370), SITE(55589), t87293, uint32_t(1)); }); }); }); Value was_44355 = ({ const Value t87295 = get(s2_44348, NM(1417), SITE(55590)); ({ const Value t87296[] = {Value(function(w6035, "", 1, {c2_44354}, 2))}; invoke(t87295, NM(370), SITE(55591), t87296, uint32_t(1)); }); }); Value base10_44356 = ({ const Value t87299 = c2_44354; !truthy(t87299) ? t87299 : made(SHAPE(979), {k_44353, get(c2_44354, NM(135), SITE(55592)), ({ const Value t87297[] = {c2_44354}; call(coat3_44350, undefined, t87297, uint32_t(1)); }), get(n3_44349, NM(1965), SITE(55593)), ({ double t87298 = ((num(get(n3_44349, NM(411), SITE(55594))) - 1.0) * 20.0); add(Value(t87298), get(n3_44349, NM(1965), SITE(55595))); })}); });
if (!truthy(k_44353)) {
return null;
}
if ((equal(({ Value t87301; t87301 = ({ const Value t87302 = get(n3_44349, NM(798), SITE(55596)); if (t87302.none()) goto L87300; get(t87302, NM(158), SITE(55597)); }); L87300: t87301; }), TX(2812)) && !equal(({ Value t87304; t87304 = ({ const Value t87305 = get(s2_44348, NM(798), SITE(55598)); if (t87305.none()) goto L87303; get(t87305, NM(158), SITE(55599)); }); L87303: t87304; }), TX(2812)))) {
return made(SHAPE(980), {TX(3977), base10_44356});
}
if ((equal(({ Value t87307; t87307 = ({ const Value t87308 = get(s2_44348, NM(798), SITE(55600)); if (t87308.none()) goto L87306; get(t87308, NM(158), SITE(55601)); }); L87306: t87307; }), TX(2812)) && equal(({ Value t87310; t87310 = ({ const Value t87311 = d1_44352; if (t87311.none()) goto L87309; get(t87311, NM(1518), SITE(55602)); }); L87309: t87310; }), TX(2828)))) {
return (truthy(({ const Value t87312[] = {made(SHAPE(166), {k_44353})}; call(G.kin2_5429, undefined, t87312, uint32_t(1)); })) ? made(SHAPE(980), {TX(2828), base10_44356}) : null);
}
if ((equal(({ Value t87314; t87314 = ({ const Value t87315 = get(n3_44349, NM(798), SITE(55603)); if (t87315.none()) goto L87313; get(t87315, NM(158), SITE(55604)); }); L87313: t87314; }), TX(2814)) && !equal(({ Value t87317; t87317 = ({ const Value t87318 = get(s2_44348, NM(798), SITE(55605)); if (t87318.none()) goto L87316; get(t87318, NM(158), SITE(55606)); }); L87316: t87317; }), TX(2814)))) {
return made(SHAPE(980), {TX(4497), base10_44356});
}
if (truthy(({ const Value t87327 = ({ const Value t87326 = ({ const Value t87325 = ({ Value t87320; t87320 = ({ const Value t87321 = c2_44354; if (t87321.none()) goto L87319; get(t87321, NM(1993), SITE(55607)); }); L87319: t87320; }); !truthy(t87325) ? t87325 : ({ Value t87323; t87323 = ({ const Value t87324 = was_44355; if (t87324.none()) goto L87322; get(t87324, NM(1993), SITE(55608)); }); L87322: t87323; }); }); !truthy(t87326) ? t87326 : get(was_44355, NM(951), SITE(55609)); }); !truthy(t87327) ? t87327 : Value(!truthy(get(c2_44354, NM(951), SITE(55610)))); }))) {
return made(SHAPE(980), {TX(4498), base10_44356});
}
if ((equal(({ Value t87329; t87329 = ({ const Value t87330 = d0_44351; if (t87330.none()) goto L87328; get(t87330, NM(1518), SITE(55611)); }); L87328: t87329; }), TX(702)) && equal(({ Value t87332; t87332 = ({ const Value t87333 = d1_44352; if (t87333.none()) goto L87331; get(t87333, NM(1518), SITE(55612)); }); L87331: t87332; }), TX(2798)))) {
return made(SHAPE(980), {TX(2798), ({ Obj* t87334 = object(2); copyInto(t87334, base10_44356); t87334->put(NM(2074), (equal(a2_44347, TX(4499)) ? TX(2832) : (equal(a2_44347, TX(2778)) ? TX(2778) : (truthy(({ const Value t87335 = listed({TX(2949), TX(200)}); ({ const Value t87336[] = {a2_44347}; invoke(t87335, NM(292), SITE(55613), t87336, uint32_t(1)); }); })) ? TX(2949) : (equal(a2_44347, TX(3070)) ? TX(38) : TX(2832)))))); Value{t87334}; })});
}
if ((equal(({ Value t87338; t87338 = ({ const Value t87339 = get(n3_44349, NM(798), SITE(55614)); if (t87339.none()) goto L87337; get(t87339, NM(158), SITE(55615)); }); L87337: t87338; }), TX(2827)) && !equal(({ Value t87341; t87341 = ({ const Value t87342 = get(s2_44348, NM(798), SITE(55616)); if (t87342.none()) goto L87340; get(t87342, NM(158), SITE(55617)); }); L87340: t87341; }), TX(2827)))) {
return made(SHAPE(980), {TX(4500), base10_44356});
}
if (truthy(({ const Value t87344 = ({ const Value t87343 = d0_44351; !truthy(t87343) ? t87343 : Value(!truthy(d1_44352)); }); !truthy(t87344) ? t87344 : Value(equal(get(d0_44351, NM(1518), SITE(55618)), TX(2798))); }))) {
return made(SHAPE(980), {TX(4501), base10_44356});
}
return null;
}
// function 167313
Value w6079(const Call& c) { (void)c;   const Value w_44573 = c.fn->held_()[0]; const Value G17_44571 = c.fn->held_()[1]; const Value n3_44572 = c.fn->held_()[2]; const Value c2_44570 = c.fn->held_()[3];  Value p2_44592 = c[0]; 
(void)({ const Value t87748 = p2_44592; ({ const Value t87749[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t87748, NM(330), SITE(55873), t87749, uint32_t(3)); }); });
(void)({ const Value t87750 = p2_44592; ({ const Value t87751[] = {Value(0.0), get(w_44573, NM(152), SITE(55874)), Value(function(w6080, "", 1, {G17_44571, n3_44572, c2_44570}, 2))}; invoke(t87750, NM(447), SITE(55875), t87751, uint32_t(3)); }); });
return undefined;
}
// function 170159
Value w6212(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45144 = c.fn->held_()[0]; const Value d_45142 = c.fn->held_()[1];  Value p_45169 = c[0]; 
return ({ const Value t88761[] = {p_45169, G17_45144, get(d_45142, NM(250), SITE(56557))}; call(G.floor8_5573, undefined, t88761, uint32_t(3)); });
}
// function 170177
Value w6224(const Call& c) { (void)c;   const Value c2_45188 = c.fn->held_()[0];  Value q2_45189 = c[0]; 
return Value(({ Value t88826 = get(q2_45189, NM(49), SITE(56607)); equal(t88826, get(c2_45188, NM(49), SITE(56608))); }));
}
// street8 170215
Value f6230(Value c2_45200, Value d_45201) { Globals& G = *now_; 
const Value t88840 = c2_45200; needObject(t88840); Value P15_45202 = get(t88840, NM(663), SITE(56624)); Value G17_45203 = get(t88840, NM(441), SITE(56625)); Value e_45204 = ({ const Value t88845 = ({ Value t88842; t88842 = ({ const Value t88844 = get(({ Value t88843 = G.ART_1499; element(t88843, get(G17_45203, NM(135), SITE(56626))); }), NM(1079), SITE(56627)); if (t88844.none()) goto L88841; element(t88844, 0.0); }); L88841: t88842; }); truthy(t88845) ? t88845 : made(SHAPE(88), {get(G17_45203, NM(563), SITE(56628)), Value(0.3)}); }); Value a2_45205 = ({ const Value t88846[] = {P15_45202, Value(1.9)}; call(G.spot5_5601, undefined, t88846, uint32_t(2)); }); Value b_45206 = ({ const Value t88848 = get(d_45201, NM(579), SITE(56629)); truthy(t88848) ? t88848 : ({ const Value t88847[] = {get(d_45201, NM(435), SITE(56630))}; call(G.HOST_5556, undefined, t88847, uint32_t(1)); }); }); double cut3_45207 = 1.9; double len2_45208 = 6.4;
return made(SHAPE(936), {Value(len2_45208), listed({Value(cut3_45207)}), listed({Value(0.62)}), Value((len2_45208 - 0.1)), Value(function(w6231, "view", 1, {Value(cut3_45207), e_45204, G17_45203, a2_45205}, 2)), listed({listed({Value((cut3_45207 + 0.9)), TX(4380), TX(4452)})}), listed({listed({Value((cut3_45207 + 0.3)), TX(4420), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1021), Value(0.0), Value(0.1)})}), Value(function(w6232, "at", 1, {a2_45205, b_45206, Value(cut3_45207), e_45204}, 0))});
}
// add10 172318
Value f6281(Value m3_45410, Value k_45411, Value P15_45387, Box* t_45403) { 
(void)({ const Value t89177 = get(P15_45387, NM(538), SITE(56885)); ({ const Value t89178[] = {listed({t_45403->v, m3_45410})}; invoke(t89177, NM(2), SITE(56886), t89178, uint32_t(1)); }); });
(void)({ const Value t89179 = get(P15_45387, NM(2179), SITE(56887)); ({ const Value t89180[] = {listed({t_45403->v, k_45411, Value((equal(k_45411, TX(1007)) ? 0.0 : (equal(k_45411, TX(716)) ? (-5.0) : 4.0))), Value((equal(k_45411, TX(716)) ? 0.5 : 0.75))})}; invoke(t89179, NM(2), SITE(56888), t89180, uint32_t(1)); }); });
return undefined;
}
// evened 425
Value w6463(const Call& c) { (void)c;     Box* l_45970 = box(c[0]); 
{ double n3_45971 = 0.0;
for (; (n3_45971 < 2.0); (n3_45971 = (n3_45971 + 1.0))) {
{
Value a2_45972 = l_45970->v;
(void)(l_45970->v = Value(array()));
(void)({ const Value t91820 = a2_45972; ({ const Value t91821[] = {Value(function(w6464, "", 2, {a2_45972, Value(reinterpret_cast<uint64_t>(l_45970), 0)}, 2))}; invoke(t91820, NM(21), SITE(59719), t91821, uint32_t(1)); }); });
}
} }
return l_45970->v;
}
// setCar 512
Value w6477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46019 = c[0]; 
(void)({ const Value t91927 = ({ const Value t91926[] = {car3_46019}; call(G.channels_55, undefined, t91926, uint32_t(1)); }); set(self, NM(251), t91927, SITE(59806)); t91927; });
(void)({ const Value t91928 = Value(object()); set(self, NM(2525), t91928, SITE(59807)); t91928; });
(void)({ const Value t91929 = get(self, NM(789), SITE(59808)); invoke(t91929, NM(193), SITE(59809), nullptr, uint32_t(0)); });
(void)({ const bool t91930 = true; set(get(self, NM(77), SITE(59810)), NM(2417), Value(t91930), SITE(59811)); t91930; });
return undefined;
}
// live 1970
Value w6636(const Call& c) { (void)c; Value self = c.self;  const Value water5_46402 = c.fn->held_()[0]; const Value fuel2_46403 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value clamp54_46399 = c.fn->held_()[3]; const Value SANS3_46411 = c.fn->held_()[4]; const Value SOFT9_46415 = c.fn->held_()[5]; const Value TOP13_46419 = c.fn->held_()[6]; const Value bodyOf3_46409 = c.fn->held_()[7]; const Value U2_46408 = c.fn->held_()[8];  Value p_46886 = c[0]; Value S37_46887 = c[1]; Value D10_46888 = c[2]; Value v_46889 = c[3]; 
Value t_46890 = get(v_46889, NM(147), SITE(61258)); Value N8_46891 = TX(5516); Value hub2_46892 = TX(5517);
(void)({ const Value t93961 = listed({({ const Value t93959[] = {t_46890}; call(water5_46402, undefined, t93959, uint32_t(1)); }), ({ const Value t93960[] = {t_46890, D10_46888}; call(fuel2_46403, undefined, t93960, uint32_t(2)); })}); ({ const Value t93962[] = {Value(function(w6637, "", 2, {p_46886, clk2_46397, clamp54_46399, N8_46891, hub2_46892, self}, 2))}; invoke(t93961, NM(21), SITE(61259), t93962, uint32_t(1)); }); });
(void)({ const Value t93968 = listed({listed({TX(5518), ({ const Value t93963 = get(v_46889, NM(126), SITE(61260)); !truthy(t93963) ? t93963 : Value(!truthy(get(t_46890, NM(2378), SITE(61261)))); })}), listed({TX(5518), ({ const Value t93966 = ({ const Value t93964 = get(v_46889, NM(126), SITE(61262)); !truthy(t93964) ? t93964 : get(t_46890, NM(2378), SITE(61263)); }); !truthy(t93966) ? t93966 : Value(less(({ const Value t93965 = get(t_46890, NM(2538), SITE(61264)); truthy(t93965) ? t93965 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t93967 = get(v_46889, NM(126), SITE(61265)); !truthy(t93967) ? t93967 : Value(!!truthy(get(t_46890, NM(2579), SITE(61266)))); })}), listed({TX(5518), Value(!!truthy(get(t_46890, NM(579), SITE(61267))))})}); ({ const Value t93969[] = {Value(function(w6638, "", 2, {p_46886}, 2))}; invoke(t93968, NM(21), SITE(61268), t93969, uint32_t(1)); }); });
(void)f6566(p_46886, get(v_46889, NM(927), SITE(61269)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t93970 = p_46886; ({ const Value t93971[] = {get(v_46889, NM(35), SITE(61270)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t93972 = v_46889; ({ const Value t93973[] = {TX(5507), TX(5519)}; invoke(t93972, NM(254), SITE(61271), t93973, uint32_t(2)); }); }), ({ Obj* t93974 = object(2); copyInto(t93974, SANS3_46411); t93974->put(NM(2518), Value(14.0)); Value{t93974}; })}; invoke(t93970, NM(2565), SITE(61272), t93971, uint32_t(6)); }); });
for (Walk t93975(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t93977 = p_46886; ({ const Value t93978[] = {S37_46887, get(v_46889, NM(0), SITE(61273))}; invoke(t93977, NM(1411), SITE(61274), t93978, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t93979[] = {Value(((-126.0) + (252.0 * num(f6571(v_46889, f6567(D10_46888, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93979, uint32_t(1)); })})})); t93975.next();) { const Value t93976 = listOf(t93975.now()); Value X_46900 = element(t93976, 0.0); Value y_46901 = element(t93976, 1.0); Value L3_46902 = element(t93976, 2.0); Value w_46903 = element(t93976, 3.0);
{
(void)({ const Value t93980 = p_46886; ({ const Value t93981[] = {X_46900, y_46901, w_46903, TX(5223), L3_46902, Value(4.0), N8_46891, Value(6.0)}; invoke(t93980, NM(579), SITE(61275), t93981, uint32_t(8)); }); });
(void)({ const Value t93982 = p_46886; ({ const Value t93983[] = {X_46900, y_46901, Value(11.0), hub2_46892}; invoke(t93982, NM(246), SITE(61276), t93983, uint32_t(4)); }); });
(void)({ const Value t93984 = p_46886; ({ const Value t93985[] = {X_46900, y_46901, Value(11.0), Value(0.9), TX(4570)}; invoke(t93984, NM(47), SITE(61277), t93985, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2208
Value w6658(const Call& c) { (void)c;      
return Value(11000.0);
}
// live 2583
Value w6687(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1];  Value p_47272 = c[0]; Value S37_47273 = c[1]; Value D10_47274 = c[2]; Value v_47275 = c[3]; 
Value t_47276 = get(v_47275, NM(147), SITE(61814)); Value I2_47277 = TX(5686); Value off3_47278 = TX(5687); Value on13_47279 = listed({({ const Value t94915 = get(v_47275, NM(126), SITE(61815)); !truthy(t94915) ? t94915 : Value((less(({ const Value t94913 = get(t_47276, NM(2572), SITE(61816)); !t94913.none() ? t94913 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t94914 = get(t_47276, NM(2538), SITE(61817)); truthy(t94914) ? t94914 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_47276, NM(2579), SITE(61818))))});
(void)({ const Value t94916 = listed({listed({Value(43.0), Value((-86.0)), TX(5688)}), listed({Value(149.0), Value((-86.0)), TX(5185)})}); ({ const Value t94917[] = {Value(function(w6688, "", 2, {p_47272, v_47275, on13_47279}, 2))}; invoke(t94916, NM(21), SITE(61819), t94917, uint32_t(1)); }); });
(void)({ const Value t94918 = p_47272; ({ const Value t94919[] = {get(v_47275, NM(927), SITE(61820)), Value(74.0), Value(56.0), Value(22.0), I2_47277, off3_47278, made(SHAPE(1190), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t94918, NM(2573), SITE(61821), t94919, uint32_t(7)); }); });
(void)({ const Value t94920 = p_47272; ({ const Value t94921[] = {get(v_47275, NM(35), SITE(61822)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t94922 = v_47275; ({ const Value t94923[] = {I2_47277, TX(5689)}; invoke(t94922, NM(254), SITE(61823), t94923, uint32_t(2)); }); }), off3_47278, made(SHAPE(1191), {Value(20.0), Value(0.08)})}; invoke(t94920, NM(2573), SITE(61824), t94921, uint32_t(7)); }); });
(void)({ const Value t94924 = p_47272; ({ const Value t94925[] = {Value(98.0), Value((-22.0)), ({ const Value t94926[] = {Value(((-120.0) + (240.0 * num(({ const Value t94927[] = {Value((num((truthy(get(v_47275, NM(126), SITE(61826))) ? ({ const Value t94928 = get(t_47276, NM(1978), SITE(61825)); truthy(t94928) ? t94928 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp54_46399, undefined, t94927, uint32_t(3)); })))))}; call(clk2_46397, undefined, t94926, uint32_t(1)); }), TX(5223), Value(43.0), Value(4.0), TX(5690), Value(10.0)}; invoke(t94924, NM(579), SITE(61827), t94925, uint32_t(8)); }); });
(void)({ const Value t94929 = p_47272; ({ const Value t94930[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t94931 = p_47272; ({ const Value t94932[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5691), TX(4568)}; invoke(t94931, NM(1092), SITE(61828), t94932, uint32_t(6)); }); })}; invoke(t94929, NM(246), SITE(61829), t94930, uint32_t(4)); }); });
(void)({ const Value t94933 = p_47272; ({ const Value t94934[] = {Value((-66.0)), Value((-2.0)), ({ const Value t94935 = p_47272; ({ const Value t94936[] = {S37_47273, get(v_47275, NM(0), SITE(61830))}; invoke(t94935, NM(1411), SITE(61831), t94936, uint32_t(2)); }); }), TX(5223), Value(76.0), Value(5.4), TX(5690), Value(17.0)}; invoke(t94933, NM(579), SITE(61832), t94934, uint32_t(8)); }); });
(void)({ const Value t94937 = p_47272; ({ const Value t94938[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t94939 = p_47272; ({ const Value t94940[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5692), TX(4568)}; invoke(t94939, NM(1092), SITE(61833), t94940, uint32_t(6)); }); })}; invoke(t94937, NM(246), SITE(61834), t94938, uint32_t(4)); }); });
(void)({ const Value t94941 = p_47272; ({ const Value t94942[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5619)}; invoke(t94941, NM(47), SITE(61835), t94942, uint32_t(5)); }); });
return undefined;
}
// function 4012
Value w6777(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_47848 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_47849 = c.fn->held_()[1]; const Value py2_47850 = c.fn->held_()[2]; const Value h4_47851 = c.fn->held_()[3]; const Value on13_47852 = c.fn->held_()[4]; const Value o_47854 = c.fn->held_()[5];   
return ({ const Value t96182 = self; ({ const Value t96183[] = {s2_47848->v, px3_47849, py2_47850, h4_47851, on13_47852, null, ({ Obj* t96184 = object(2); copyInto(t96184, o_47854); t96184->put(NM(2589), Value(1.0)); Value{t96184}; })}; invoke(t96182, NM(2573), SITE(62564), t96183, uint32_t(7)); }); });
}
// has9 4067
double f6780(Value k_47909, Value ch2_47900) { Globals& G = *now_; 
return (truthy(({ Value t96220; t96220 = ({ const Value t96221 = element(G.STAR_107, ch2_47900); if (t96221.none()) goto L96219; ({ const Value t96222[] = {k_47909}; invoke(t96221, NM(292), SITE(62591), t96222, uint32_t(1)); }); }); L96219: t96220; })) ? 1.0 : 0.0);
}
// labels 4364
Value w6812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48097 = c[0]; Value r_48098 = c[1]; Value h4_48099 = c[2]; Value c2_48100 = c[3]; Value t96561 = c[4]; if (t96561.undef()) t96561 = Value(object()); const Value t96562 = t96561; needObject(t96562); Value t96563 = get(t96562, NM(146), SITE(62827)); if (t96563.undef()) t96563 = Value(object()); Value st4_48101 = t96563; Value red_48102 = get(t96562, NM(1126), SITE(62828)); Value follow3_48103 = get(t96562, NM(2524), SITE(62829)); Value f3_48104 = get(t96562, NM(196), SITE(62830)); Value t96564 = get(t96562, NM(24), SITE(62831)); if (t96564.undef()) t96564 = Value(object()); Value font_48105 = t96564; Value t96565 = get(t96562, NM(125), SITE(62832)); if (t96565.undef()) t96565 = Value(0.0); Value from3_48106 = t96565; Value t96566 = get(t96562, NM(319), SITE(62833)); if (t96566.undef()) t96566 = Value(1.0); Value every2_48107 = t96566; Value t96567 = get(t96562, NM(522), SITE(62834)); if (t96567.undef()) t96567 = Value(INFINITY); Value to_48108 = t96567; 
double n3_48109 = ({ double t96569 = ({ Value t96568 = get(S37_48097, NM(303), SITE(62835)); (num(t96568) / num(get(S37_48097, NM(2591), SITE(62836)))); }); (t96569 / num(every2_48107)); });
Value far7_48110 = lengthOf(Value(toStr(Value(Jround(({ Value t96570 = get(S37_48097, NM(303), SITE(62837)); (num(t96570) / num(get(S37_48097, NM(2568), SITE(62838)))); }))))), SITE(62839)); double room8_48111 = (std::fabs(({ Value t96577 = ({ const Value t96571 = self; ({ const Value t96572[] = {S37_48097, get(S37_48097, NM(303), SITE(62840))}; invoke(t96571, NM(1411), SITE(62841), t96572, uint32_t(2)); }); }); (num(t96577) - num(({ const Value t96573 = self; ({ const Value t96574[] = {S37_48097, Value(({ Value t96576 = get(S37_48097, NM(303), SITE(62842)); (num(t96576) - ({ Value t96575 = get(S37_48097, NM(2591), SITE(62843)); (num(t96575) * num(every2_48107)); })); }))}; invoke(t96573, NM(1411), SITE(62844), t96574, uint32_t(2)); }); }))); })) * num(r_48098)); Value wide4_48112 = (truthy(f3_48104) ? Value(0.56) : ({ Value t96580 = ({ const Value t96578 = get(st4_48101, NM(4), SITE(62845)); truthy(t96578) ? t96578 : Value(0.6); }); add(t96580, ({ const Value t96579 = get(st4_48101, NM(318), SITE(62846)); !t96579.none() ? t96579 : Value(0.24); })); }));
(void)(h4_48099 = Value(({ Value t96581 = h4_48099; Jmin(num(t96581), ((room8_48111 * 0.86) / (num(far7_48110) * num(wide4_48112)))); })));
if ((({ Value t96582 = h4_48099; (num(t96582) * num(get(self, NM(158), SITE(62847)))); }) < 7.0)) {
(void)(every2_48107 = Value(({ Value t96585 = every2_48107; (num(t96585) * num(({ const Value t96583 = self; ({ const Value t96584[] = {S37_48097, Value(room8_48111), Value((7.0 / num(get(self, NM(158), SITE(62848))))), Value((num(wide4_48112) * 0.92))}; invoke(t96583, NM(319), SITE(62849), t96584, uint32_t(4)); }); }))); })));
}
(void)(n3_48109 = ({ double t96587 = ({ Value t96586 = get(S37_48097, NM(303), SITE(62850)); (num(t96586) / num(get(S37_48097, NM(2591), SITE(62851)))); }); (t96587 / num(every2_48107)); }));
{ double i_48113 = 0.0;
for (; ({ double t96589 = i_48113; (t96589 <= (n3_48109 + 0.01)); }); (i_48113 = (i_48113 + 1.0))) {
{
double v_48114 = ({ double t96591 = ({ double t96590 = i_48113; (t96590 * num(get(S37_48097, NM(2591), SITE(62852)))); }); (t96591 * num(every2_48107)); });
if ((less(Value(v_48114), from3_48106, 0) || less(Value(v_48114), to_48108, 1))) {
continue;
}
Value a2_48115 = ({ const Value t96592 = self; ({ const Value t96593[] = {S37_48097, Value(v_48114)}; invoke(t96592, NM(1411), SITE(62853), t96593, uint32_t(2)); }); }); Value X_48116 = ({ Value t96594 = get(S37_48097, NM(7), SITE(62854)); add(t96594, Value((std::cos(num(a2_48115)) * num(r_48098)))); }); Value Y_48117 = ({ Value t96595 = get(S37_48097, NM(8), SITE(62855)); add(t96595, Value((std::sin(num(a2_48115)) * num(r_48098)))); }); Value s2_48118 = Value(toStr(Value((v_48114 / num(get(S37_48097, NM(2568), SITE(62856))))))); Value col_48119 = (truthy(({ const Value t96596 = red_48102; !truthy(t96596) ? t96596 : Value((v_48114 >= (num(get(S37_48097, NM(1126), SITE(62857))) - 1.0))); })) ? red_48102 : c2_48100); Value rot_48120 = (truthy(follow3_48103) ? add(a2_48115, Value((G.PI_98 / 2.0))) : Value(0.0));
if (truthy(f3_48104)) {
(void)({ const Value t96597 = self; ({ const Value t96598[] = {s2_48118, X_48116, Y_48117, Value((num(h4_48099) * 1.36)), col_48119, ({ Obj* t96599 = object(3); t96599->put(NM(196), f3_48104); copyInto(t96599, font_48105); t96599->put(NM(666), rot_48120); Value{t96599}; })}; invoke(t96597, NM(37), SITE(62858), t96598, uint32_t(6)); }); });
} else {
(void)({ const Value t96600 = self; ({ const Value t96601[] = {s2_48118, X_48116, Y_48117, (truthy(({ const Value t96608 = get(S37_48097, NM(454), SITE(62861)); !truthy(t96608) ? t96608 : Value(({ double t96607 = i_48113; (t96607 < n3_48109); })); })) ? Value(({ Value t96606 = h4_48099; Jmin(num(t96606), ({ double t96605 = (0.74 * num(r_48098)); (t96605 * std::fabs((num(({ const Value t96602 = self; ({ const Value t96603[] = {S37_48097, Value((v_48114 + ({ Value t96604 = get(S37_48097, NM(2591), SITE(62859)); (num(t96604) * num(every2_48107)); })))}; invoke(t96602, NM(1411), SITE(62860), t96603, uint32_t(2)); }); })) - num(a2_48115)))); })); })) : h4_48099), col_48119, st4_48101, rot_48120}; invoke(t96600, NM(2565), SITE(62862), t96601, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// bowl 4488
Value w6838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48233 = c[0]; Value py2_48234 = c[1]; Value r_48235 = c[2]; Value c0_48236 = c[3]; Value c1_48237 = c[4]; 
Value h4_48238 = ({ const Value t96788[] = {c0_48236}; call(G.hue_113, undefined, t96788, uint32_t(1)); });
if ((less(get(h4_48238, NM(198), SITE(62974)), Value(0.5), 0) && !truthy(({ const Value t96791 = ({ const Value t96790 = ({ const Value t96789 = get(self, NM(196), SITE(62975)); !truthy(t96789) ? t96789 : Value(less(get(h4_48238, NM(77), SITE(62976)), Value(0.5), 1)); }); !truthy(t96790) ? t96790 : Value(less(get(h4_48238, NM(198), SITE(62977)), Value(0.1), 1)); }); !truthy(t96791) ? t96791 : Value(less(r_48235, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t96794 = ({ const Value t96793 = self; Value t96792 = get(t96793, NM(32), SITE(62978)); if (!truthy(t96792)) { t96792 = Value(array()); set(t96793, NM(32), t96792, SITE(62979)); } t96792; }); ({ const Value t96795[] = {listed({px3_48233, py2_48234, r_48235})}; invoke(t96794, NM(2), SITE(62980), t96795, uint32_t(1)); }); });
(void)({ const bool t96796 = true; set(self, NM(2594), Value(t96796), SITE(62981)); t96796; });
Value n3_48239 = ({ const Value t96800 = get(self, NM(196), SITE(62982)); truthy(t96800) ? t96800 : ({ const Value t96797[] = {({ const Value t96798[] = {c0_48236, ({ const Value t96799 = get(self, NM(140), SITE(62983)); truthy(t96799) ? t96799 : TX(5827); }), Value((less(get(h4_48238, NM(77), SITE(62984)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_116, undefined, t96798, uint32_t(3)); }), TX(1545), Value(0.2)}; call(G.toward_116, undefined, t96797, uint32_t(3)); }); });
(void)({ const Value t96801[] = {px3_48233, py2_48234, r_48235, n3_48239, ({ const Value t96802[] = {n3_48239, TX(1545), Value(0.17)}; call(G.toward_116, undefined, t96802, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(712), false, self), self, t96801, uint32_t(5)); });
(void)({ const bool t96803 = false; set(self, NM(2594), Value(t96803), SITE(62985)); t96803; });
return undefined;
}
// back 5604
Value w6928(const Call& c) { Globals& G = *now_; (void)c;     Value p_48710 = c[0]; Value S37_48711 = c[1]; Value D10_48712 = c[2]; 
(void)({ const Value t98465 = p_48710; ({ const Value t98466[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t98467 = p_48710; ({ const Value t98468[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6150), TX(6151), TX(6152)}; invoke(t98467, NM(1092), SITE(64018), t98468, uint32_t(7)); }); }), TX(6153), Value(1.2)}; invoke(t98465, NM(107), SITE(64019), t98466, uint32_t(8)); }); });
(void)({ const Value t98469 = p_48710; ({ const Value t98470[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6154)}; invoke(t98469, NM(229), SITE(64020), t98470, uint32_t(5)); }); });
(void)({ const Value t98471 = p_48710; ({ const Value t98472[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6154)}; invoke(t98471, NM(229), SITE(64021), t98472, uint32_t(5)); }); });
for (Walk t98473(listed({Value((-1.0)), Value(1.0)})); t98473.next();) { Value m3_48713 = t98473.now();
{ double i_48714 = 0.0;
for (; (i_48714 < 10.0); (i_48714 = (i_48714 + 1.0))) {
{
(void)({ const Value t98475 = p_48710; ({ const Value t98476[] = {Value(((num(m3_48713) * 119.0) - 16.0)), Value(((-45.0) + (i_48714 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6155)}; invoke(t98475, NM(107), SITE(64022), t98476, uint32_t(6)); }); });
(void)({ const Value t98477 = p_48710; ({ const Value t98478[] = {Value(((num(m3_48713) * 119.0) - 15.0)), Value(((-41.0) + (i_48714 * 9.6))), Value(30.0), Value(1.0), TX(6156)}; invoke(t98477, NM(229), SITE(64023), t98478, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t98479 = p_48710; ({ const Value t98480[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t98481 = p_48710; ({ const Value t98482[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t98481, NM(1077), SITE(64024), t98482, uint32_t(3)); }); })}; invoke(t98479, NM(246), SITE(64025), t98480, uint32_t(4)); }); });
(void)({ const Value t98483 = p_48710; ({ const Value t98484[] = {Value(0.0), Value(0.0), Value(91.0), TX(6157)}; invoke(t98483, NM(246), SITE(64026), t98484, uint32_t(4)); }); });
(void)({ const Value t98485 = p_48710; ({ const Value t98486[] = {Value(0.0), Value(0.0), Value(89.0), TX(6158), TX(6159)}; invoke(t98485, NM(712), SITE(64027), t98486, uint32_t(5)); }); });
(void)({ const Value t98487 = p_48710; ({ const Value t98488[] = {S37_48711, Value(87.0), made(SHAPE(1198), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6160), Value(0.0), TX(6160)}), TX(6161)})}; invoke(t98487, NM(2566), SITE(64028), t98488, uint32_t(3)); }); });
(void)({ const Value t98489 = p_48710; ({ const Value t98490[] = {S37_48711, get(S37_48711, NM(1126), SITE(64029)), get(S37_48711, NM(303), SITE(64030)), Value(87.6), Value(2.6), TX(6161)}; invoke(t98489, NM(929), SITE(64031), t98490, uint32_t(6)); }); });
(void)({ const Value t98491 = p_48710; ({ const Value t98492[] = {S37_48711, Value(65.0), Value(15.0), TX(6160), made(SHAPE(1170), {G.THIN_127})}; invoke(t98491, NM(2567), SITE(64032), t98492, uint32_t(5)); }); });
(void)({ const Value t98493 = p_48710; ({ const Value t98494[] = {Value(0.0), Value(0.0), Value(46.0), TX(6162)}; invoke(t98493, NM(246), SITE(64033), t98494, uint32_t(4)); }); });
(void)({ const Value t98495 = p_48710; ({ const Value t98496[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6163)}; invoke(t98495, NM(47), SITE(64034), t98496, uint32_t(5)); }); });
(void)({ const Value t98497 = p_48710; ({ const Value t98498[] = {add(TX(6164), get(S37_48711, NM(2568), SITE(64035))), Value(2.0), Value(61.0), Value(7.6), TX(6165), made(SHAPE(1200), {TX(5663), Value(500.0), Value(52.0)})}; invoke(t98497, NM(103), SITE(64036), t98498, uint32_t(6)); }); });
(void)({ const Value t98499 = p_48710; ({ const Value t98500[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6166), TX(6167)}; invoke(t98499, NM(284), SITE(64037), t98500, uint32_t(7)); }); });
(void)({ const Value t98501 = p_48710; ({ const Value t98502[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6168), TX(6167)}; invoke(t98501, NM(284), SITE(64038), t98502, uint32_t(7)); }); });
return undefined;
}
// live 6039
Value w6982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48916 = c[0]; Value S37_48917 = c[1]; Value D10_48918 = c[2]; Value v_48919 = c[3]; 
(void)({ const Value t99095[] = {Value(40.0), Value(function(w6983, "", 2, {v_48919, S37_48917, p_48916, self}, 2))}; call(G.rowOf_139, undefined, t99095, uint32_t(2)); });
if (truthy(get(v_48919, NM(126), SITE(64434)))) {
{
(void)({ const double t99096 = 0.12; set(get(p_48916, NM(7), SITE(64435)), NM(45), Value(t99096), SITE(64436)); t99096; });
(void)({ const Value t99097 = p_48916; ({ const Value t99098[] = {get(v_48919, NM(927), SITE(64437)), Value(1.5), Value(47.5), Value(44.0), TX(6268), Value(0.0), made(SHAPE(1227), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t99097, NM(2573), SITE(64438), t99098, uint32_t(7)); }); });
(void)({ const double t99099 = 1.0; set(get(p_48916, NM(7), SITE(64439)), NM(45), Value(t99099), SITE(64440)); t99099; });
}
}
(void)({ const Value t99100 = p_48916; ({ const Value t99101[] = {get(v_48919, NM(927), SITE(64441)), Value(0.0), Value(46.0), Value(42.0), TX(6272), TX(6273), made(SHAPE(1161), {Value(3.0), Value(94.0)})}; invoke(t99100, NM(2573), SITE(64442), t99101, uint32_t(7)); }); });
(void)({ const Value t99102 = p_48916; ({ const Value t99103[] = {get(v_48919, NM(2574), SITE(64443)), Value(72.0), Value(60.0), Value(9.6), TX(6269), made(SHAPE(1160), {Value(34.0)})}; invoke(t99102, NM(37), SITE(64444), t99103, uint32_t(6)); }); });
(void)({ const Value t99104 = p_48916; ({ const Value t99105[] = {get(v_48919, NM(35), SITE(64445)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t99106 = v_48919; ({ const Value t99107[] = {TX(6272), TX(6274)}; invoke(t99106, NM(254), SITE(64446), t99107, uint32_t(2)); }); }), TX(6273), made(SHAPE(1160), {Value(28.0)})}; invoke(t99104, NM(2573), SITE(64447), t99105, uint32_t(7)); }); });
return undefined;
}
// function 6915
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value n3_49357 = c[0]; 
return Value(Jround(num(({ const Value t100284[] = {n3_49357, Value(0.0), Value(255.0)}; call(G.clamp3_152, undefined, t100284, uint32_t(3)); }))));
}
// on 7157
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value p_49487 = c[0]; Value v_49488 = c[1]; Value t_49489 = c[2]; Value c2_49490 = c[3]; Value D10_49491 = c[4]; 
Value I2_49492 = TX(6413); Value G17_49493 = TX(6414);
(void)({ const Value t100484 = p_49487; ({ const Value t100485[] = {get(v_49488, NM(927), SITE(65677)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_49492, G17_49493, made(SHAPE(1240), {Value(3.0), Value(0.06)})}; invoke(t100484, NM(2573), SITE(65678), t100485, uint32_t(7)); }); });
(void)({ const Value t100486 = p_49487; ({ const Value t100487[] = {get(G.U_21, NM(140), SITE(65679)), Value(6.6), Value(2.1), Value(1.1), I2_49492}; invoke(t100486, NM(2610), SITE(65680), t100487, uint32_t(5)); }); });
(void)({ const Value t100488 = D10_49491; ({ const Value t100489[] = {p_49487, TX(6415), Value((-4.0)), Value(4.6), Value(1.9), I2_49492}; invoke(t100488, NM(1064), SITE(65681), t100489, uint32_t(6)); }); });
(void)({ const Value t100490 = D10_49491; ({ const Value t100491[] = {p_49487, TX(6397), Value(4.8), Value(4.6), Value(1.5), I2_49492}; invoke(t100490, NM(1064), SITE(65682), t100491, uint32_t(6)); }); });
return undefined;
}
// on 7242
Value w7108(const Call& c) { Globals& G = *now_; (void)c;     Value p_49522 = c[0]; Value v_49523 = c[1]; 
(void)({ const Value t100535 = p_49522; ({ const Value t100536[] = {get(v_49523, NM(927), SITE(65718)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(288)}; invoke(t100535, NM(2495), SITE(65719), t100536, uint32_t(5)); }); });
(void)({ const Value t100537 = p_49522; ({ const Value t100538[] = {get(G.U_21, NM(140), SITE(65720)), Value((-1.2)), Value(3.2), Value(1.2), TX(6409)}; invoke(t100537, NM(2610), SITE(65721), t100538, uint32_t(5)); }); });
(void)({ const Value t100539 = p_49522; ({ const Value t100540[] = {get(v_49523, NM(35), SITE(65722)), Value(7.4), Value((-0.6)), Value(3.2), TX(288)}; invoke(t100539, NM(2495), SITE(65723), t100540, uint32_t(5)); }); });
return undefined;
}
// function 7427
Value w7120(const Call& c) { (void)c;     Value c2_49569 = c[0]; 
return ({ Arr* t100640 = array(4); t100640->push(get(c2_49569, NM(7), SITE(65798))); t100640->push(get(c2_49569, NM(8), SITE(65799))); t100640->push((truthy(get(c2_49569, NM(905), SITE(65801))) ? Value(1.4) : get(c2_49569, NM(152), SITE(65800)))); spread(t100640, (truthy(get(c2_49569, NM(905), SITE(65803))) ? listed({Value(0.0), Value(360.0)}) : get(c2_49569, NM(120), SITE(65802)))); Value{t100640}; });
}
// function 7431
Value w7122(const Call& c) { (void)c;     Value c2_49573 = c[0]; 
return Value(!truthy(get(c2_49573, NM(568), SITE(65812))));
}
// small 7439
Value w7133(const Call& c) { Globals& G = *now_; (void)c;     Value i_49590 = c[0]; Value C6_49591 = c[1]; 
Value q2_49592 = ({ const Value t100676 = G.minor_190; ({ const Value t100677[] = {i_49590}; invoke(t100676, NM(191), SITE(65839), t100677, uint32_t(1)); }); });
if (!truthy(q2_49592)) {
{
Value D10_49593 = ({ const Value t100678[] = {i_49590, C6_49591}; call(G.chief_196, undefined, t100678, uint32_t(2)); });
(void)({ const Value t100679 = G.minor_190; ({ const Value t100680[] = {i_49590, (q2_49592 = ({ const Value t100684 = ({ const Value t100682 = ({ const Value t100681[] = {i_49590}; call(G.norm_185, undefined, t100681, uint32_t(1)); }); ({ const Value t100683[] = {Value(function(w7134, "", 2, {D10_49593}, 2))}; invoke(t100682, NM(52), SITE(65840), t100683, uint32_t(1)); }); }); ({ const Value t100685[] = {Value(function(w7135, "", 1, {}, 2))}; invoke(t100684, NM(16), SITE(65841), t100685, uint32_t(1)); }); }))}; invoke(t100679, NM(194), SITE(65842), t100680, uint32_t(2)); }); });
}
}
return q2_49592;
}
// scale 7800
Value w7180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49838 = c[0]; Value c2_49839 = c[1]; Value ink_49840 = c[2]; 
const Value t101246 = c2_49839; needObject(t101246); Value r_49841 = get(t101246, NM(152), SITE(66386)); Value n3_49842 = get(t101246, NM(560), SITE(66387)); const Value t101247 = listOf(get(c2_49839, NM(77), SITE(66388))); Value lo_49843 = element(t101247, 0.0); Value hi_49844 = element(t101247, 1.0); Value kc_49845 = get(p_49838, NM(2608), SITE(66389)); Value X_49846 = ({ Value t101248 = get(c2_49839, NM(7), SITE(66390)); add(t101248, element(get(c2_49839, NM(879), SITE(66391)), 0.0)); }); Value Y_49847 = ({ Value t101249 = get(c2_49839, NM(256), SITE(66392)); add(t101249, element(get(c2_49839, NM(879), SITE(66393)), 1.0)); }); double ro_49848 = (num(r_49841) * ((less(get(c2_49839, NM(2624), SITE(66397)), Value(0.9), 1) && !truthy(get(c2_49839, NM(107), SITE(66398)))) ? 0.92 : (truthy(({ const Value t101250 = element(get(c2_49839, NM(879), SITE(66395)), 0.0); truthy(t101250) ? t101250 : element(get(c2_49839, NM(879), SITE(66396)), 1.0); })) ? (truthy(get(c2_49839, NM(107), SITE(66394))) ? 1.0 : 0.8) : 0.9))); Value I2_49849 = get(c2_49839, NM(2564), SITE(66399));
(void)({ const Value t101251 = lo_49843; set(c2_49839, NM(1084), t101251, SITE(66400)); t101251; });
(void)({ const Value t101252 = hi_49844; set(c2_49839, NM(654), t101252, SITE(66401)); t101252; });
if (truthy(get(c2_49839, NM(1194), SITE(66402)))) {
{
}
}
if (truthy(get(c2_49839, NM(82), SITE(66403)))) {
{
Value a2_49853 = ({ const Value t101253 = self; ({ const Value t101254[] = {c2_49839, element(get(c2_49839, NM(82), SITE(66404)), 0.0)}; invoke(t101253, NM(2478), SITE(66405), t101254, uint32_t(2)); }); }); Value b_49854 = ({ const Value t101255 = self; ({ const Value t101256[] = {c2_49839, element(get(c2_49839, NM(82), SITE(66406)), 1.0)}; invoke(t101255, NM(2478), SITE(66407), t101256, uint32_t(2)); }); });
(void)({ const Value t101257 = p_49838; ({ const Value t101258[] = {X_49846, Y_49847, Value((ro_49848 - (num(r_49841) * 0.06))), Value(({ double t101259 = (num(r_49841) * 0.1); Jmax(t101259, (1.0 / num(kc_49845))); })), ({ const Value t101260[] = {TX(6462), TX(6463)}; call(ink_49840, undefined, t101260, uint32_t(2)); }), Value(Jmin(num(a2_49853), num(b_49854))), Value(Jmax(num(a2_49853), num(b_49854)))}; invoke(t101257, NM(47), SITE(66408), t101258, uint32_t(7)); }); });
}
}
double many4_49851 = ((({ double t101262 = ((((std::fabs(({ Value t101261 = element(get(c2_49839, NM(120), SITE(66409)), 1.0); (num(t101261) - num(element(get(c2_49839, NM(120), SITE(66410)), 0.0))); })) * M_PI) / 180.0) * ro_49848) * num(kc_49845)); (t101262 / (num(n3_49842) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_49855 = 0.0;
for (; ({ double t101264 = i_49855; (t101264 <= (num(n3_49842) * many4_49851)); }); (i_49855 = (i_49855 + 1.0))) {
{
Value a2_49856 = ({ const Value t101265 = self; ({ const Value t101266[] = {c2_49839, ({ const Value t101267[] = {lo_49843, hi_49844, Value(((i_49855 / num(n3_49842)) / many4_49851))}; call(G.mix2_153, undefined, t101267, uint32_t(3)); })}; invoke(t101265, NM(2478), SITE(66411), t101266, uint32_t(2)); }); }); double C6_49857 = std::cos(num(a2_49856)); double s2_49858 = std::sin(num(a2_49856)); double l_49859 = (num(r_49841) * (truthy(Jmod(i_49855, many4_49851)) ? 0.09 : 0.16));
(void)({ const Value t101268 = p_49838; ({ const Value t101269[] = {I2_49849, Value(f7181((truthy(Jmod(i_49855, many4_49851)) ? 0.025 : 0.045), r_49841, kc_49845)), add(X_49846, Value((C6_49857 * ro_49848))), add(Y_49847, Value((s2_49858 * ro_49848))), add(X_49846, Value((C6_49857 * (ro_49848 - l_49859)))), add(Y_49847, Value((s2_49858 * (ro_49848 - l_49859))))}; invoke(t101268, NM(48), SITE(66412), t101269, uint32_t(6)); }); });
}
} }
(void)({ const double t101270 = ro_49848; set(c2_49839, NM(2625), Value(t101270), SITE(66413)); t101270; });
return undefined;
}
// keep4 8057
Value f7205(Value k_49982, Value f3_49983) { 
Value o_49984 = ({ const Value t101677 = element(global(NM(2338), SITE(66845)), k_49982); ({ const Value t101678[] = {global(NM(2338), SITE(66846))}; invoke(t101677, NM(1848), SITE(66847), t101678, uint32_t(1)); }); });
(void)({ Value t101680 = global(NM(2338), SITE(66848)); ({ const Value t101679 = Value(function(w7206, "", 0, {o_49984, f3_49983}, 2)); put(t101680, k_49982, t101679); t101679; }); });
return undefined;
}
// soften 8675
Value w7295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50247 = c[0]; Value css12_50248 = c[1]; Value poly2_50249 = c[2]; Value l_50250 = c[3]; Value soft9_50251 = c[4]; Value paint4_50252 = c[5]; Value name_50253 = c[6]; 
if (!truthy(({ const Value t102349 = G.POINTED_281; ({ const Value t102350[] = {name_50253}; invoke(t102349, NM(225), SITE(67386), t102350, uint32_t(1)); }); }))) {
{
for (Walk t102351((less(soft9_50251, Value(9.0), 1) ? G.MANY_280 : G.FEW2_279)); t102351.next();) { const Value t102352 = listOf(t102351.now()); Value e_50255 = element(t102352, 0.0); Value a2_50256 = element(t102352, 1.0);
{
(void)({ const Value t102353 = c2_50247; invoke(t102353, NM(174), SITE(67387), nullptr, uint32_t(0)); });
{ double i_50257 = 0.0;
for (; ({ double t102355 = i_50257; less(Value(t102355), lengthOf(l_50250, SITE(67388)), 0); }); (void)(i_50257 = (i_50257 + 5.0))) {
(void)({ const Value t102356[] = {c2_50247, element(l_50250, i_50257), element(l_50250, (i_50257 + 1.0)), element(l_50250, (i_50257 + 2.0)), element(l_50250, (i_50257 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t102357 = (num(e_50255) * num(soft9_50251)); (t102357 / ((num(element(l_50250, (i_50257 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_50249, undefined, t102356, uint32_t(6)); });
} }
(void)({ const Value t102359 = ({ const Value t102358[] = {paint4_50252, a2_50256}; call(css12_50248, undefined, t102358, uint32_t(2)); }); set(c2_50247, NM(25), t102359, SITE(67389)); t102359; });
(void)({ const Value t102360 = c2_50247; invoke(t102360, NM(176), SITE(67390), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_50254 = ({ const Value t102361[] = {Value((std::ceil((num(soft9_50251) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_224, undefined, t102361, uint32_t(3)); });
{ double k_50258 = 0.0;
for (; less(Value(k_50258), n3_50254, 0); (k_50258 = (k_50258 + 1.0))) {
{
double e_50259 = ({ double t102363 = (truthy(double(i32(k_50258) & i32(1.0))) ? 1.0 : (-1.0)); (t102363 * (0.5 - (((k_50258 + 0.5) / 2.0) / num(n3_50254)))); });
(void)({ const Value t102364 = c2_50247; invoke(t102364, NM(174), SITE(67391), nullptr, uint32_t(0)); });
{ double i_50260 = 0.0;
for (; ({ double t102366 = i_50260; less(Value(t102366), lengthOf(l_50250, SITE(67392)), 0); }); (void)(i_50260 = (i_50260 + 5.0))) {
(void)({ const Value t102367[] = {c2_50247, element(l_50250, i_50260), ({ Value t102368 = element(l_50250, (i_50260 + 1.0)); add(t102368, Value(((e_50259 * num(soft9_50251)) * 1.25))); }), element(l_50250, (i_50260 + 2.0)), element(l_50250, (i_50260 + 3.0))}; call(poly2_50249, undefined, t102367, uint32_t(5)); });
} }
(void)({ const Value t102371 = ({ const Value t102369[] = {paint4_50252, ({ const Value t102370[] = {Value((((1.15 - (2.0 * std::fabs(e_50259))) * 3.6) / num(n3_50254))), Value(0.08), Value(0.8)}; call(G.clamp4_224, undefined, t102370, uint32_t(3)); })}; call(css12_50248, undefined, t102369, uint32_t(2)); }); set(c2_50247, NM(25), t102371, SITE(67393)); t102371; });
(void)({ const Value t102372 = c2_50247; invoke(t102372, NM(176), SITE(67394), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cell 11417
Value w7459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51034 = c[0]; 
Value b_51035 = ({ const Value t103646 = get(self, NM(1635), SITE(68385)); ({ const Value t103647[] = {i_51034}; invoke(t103646, NM(191), SITE(68386), t103647, uint32_t(1)); }); });
if (({ Value t103648 = b_51035; !equal(t103648, ({ 0.0; undefined; })); })) {
return b_51035;
}
Value w_51036 = get(self, NM(4), SITE(68387)); Value sd_51037 = get(w_51036, NM(131), SITE(68388)); Value RG_51039 = get(get(w_51036, NM(78), SITE(68389)), NM(408), SITE(68390));
(void)(b_51035 = null);
{ double t_51041 = 0.0;
for (; ((t_51041 < 7.0) && !truthy(b_51035)); (t_51041 = (t_51041 + 1.0))) {
{
double s2_51042 = ({ Value t103652 = ({ Value t103651 = add(i_51034, Value(0.2)); add(t103651, Value((0.6 * num(({ const Value t103650[] = {sd_51037, Value((2620.0 + t_51041)), i_51034}; call(G.hash_228, undefined, t103650, uint32_t(3)); }))))); }); (num(t103652) * G.CELL3_471); }); const Value t103655 = listOf(({ const Value t103653 = w_51036; ({ const Value t103654[] = {Value(s2_51042)}; invoke(t103653, NM(416), SITE(68391), t103654, uint32_t(1)); }); })); Value ka_51043 = element(t103655, 0.0); Value kb_51044 = element(t103655, 1.0); Value u_51045 = element(t103655, 2.0); Value name_51046 = (less(u_51045, Value(0.5), 1) ? kb_51044 : ka_51043); Value T5_51047 = element(get(self, NM(986), SITE(68392)), name_51046);
if ((!truthy(T5_51047) || ({ Value t103656 = f7460(0.0, sd_51037, i_51034); less(t103656, element(T5_51047, 0.0), 1); }))) {
continue;
}
(void)(b_51035 = ({ const Value t103657 = self; ({ const Value t103658[] = {Value(s2_51042), element(T5_51047, (1.0 + ({ double t103661 = ({ double t103660 = std::floor(({ Value t103659 = f7460(1.0, sd_51037, i_51034); (num(t103659) * (num(lengthOf(T5_51047, SITE(68393))) - 1.0)); })); (t103660 + double(i32(t_51041) >> (u32(1.0) & 31))); }); Jmod(t103661, (num(lengthOf(T5_51047, SITE(68394))) - 1.0)); }))), name_51046, i_51034, Value(t_51041)}; invoke(t103657, NM(1059), SITE(68395), t103658, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1635), SITE(68396)), NM(192), SITE(68397)), Value(400.0), 1)) {
(void)({ const Value t103662 = get(self, NM(1635), SITE(68398)); invoke(t103662, NM(193), SITE(68399), nullptr, uint32_t(0)); });
}
(void)({ const Value t103663 = get(self, NM(1635), SITE(68400)); ({ const Value t103664[] = {i_51034, b_51035}; invoke(t103663, NM(194), SITE(68401), t103664, uint32_t(2)); }); });
return b_51035;
}
// Y 11815
double f7487(Value b_51171, Value y_51163, Value m3_51164) { 
return (num(y_51163) - (num(b_51171) * num(m3_51164)));
}
Value w7487(const Call& c) { (void)c; const Value y_51163 = c.fn->held_()[0]; const Value m3_51164 = c.fn->held_()[1]; return Value(f7487(c[0], y_51163, m3_51164)); }
// function 12978
Value w7588(const Call& c) { (void)c;   const Value l_51787 = c.fn->held_()[0]; const Value T5_51788 = c.fn->held_()[1];  Value p_51793 = c[0]; 
return listed({listed({Value(f7587(p_51793, l_51787, T5_51788)), Value((-0.2))}), listed({Value(f7587(p_51793, l_51787, T5_51788)), Value(1.05)})});
}
// h 13492
Value w7646(const Call& c) { Globals& G = *now_; (void)c;     Value x_52085 = c[0]; Value o_52086 = c[1]; 
return Value(({ double t106281 = ({ double t106278 = (5.35 - (0.04 * num(x_52085))); (t106278 - (0.06 * (num(o_52086) - 11.8))); }); (t106281 + ({ double t106280 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_52085))), 2.0)); (t106280 * num(({ const Value t106279[] = {Value(((20.0 - num(o_52086)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t106279, uint32_t(3)); }))); })); }));
}
// topSide 13516
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52106 = c[0]; Value i_52107 = c[1]; 
Value k_52108 = ({ const Value t106321[] = {land2_52106, i_52107}; call(G.kindOf_603, undefined, t106321, uint32_t(2)); }); Value S37_52109 = element(G.SLABS_568, k_52108);
return (truthy(S37_52109) ? Value(function(w7664, "", 0, {S37_52109}, 2)) : (equal(k_52108, TX(135)) ? Value(function(w7665, "", 1, {}, 2)) : (equal(k_52108, TX(134)) ? Value(function(w7666, "", 1, {}, 2)) : (equal(k_52108, TX(139)) ? Value(function(w7667, "", 0, {}, 2)) : (equal(k_52108, TX(129)) ? Value(function(w7668, "", 0, {}, 2)) : (equal(k_52108, TX(138)) ? Value(function(w7669, "", 0, {}, 2)) : null))))));
}
// function 13518
Value w7664(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_52109 = c.fn->held_()[0];   
return (truthy(get(S37_52109, NM(397), SITE(70178))) ? ({ const Value t106322[] = {S37_52109, Value((num(({ Value t106323 = get(S37_52109, NM(898), SITE(70175)); add(t106323, get(S37_52109, NM(899), SITE(70176))); })) / 2.0))}; call(G.slabTop_571, undefined, t106322, uint32_t(2)); }) : ({ const Value t106324[] = {S37_52109, get(S37_52109, NM(898), SITE(70177))}; call(G.slabTop_571, undefined, t106324, uint32_t(2)); }));
}
// p 14383
Value f7758(Value X_52593, Value h4_52594, Value K_52573, Value z_52581) { 
return listed({({ const Value t107711 = K_52573; ({ const Value t107712[] = {X_52593, z_52581}; invoke(t107711, NM(311), SITE(71076), t107712, uint32_t(2)); }); }), ({ const Value t107713 = K_52573; ({ const Value t107714[] = {h4_52594, z_52581}; invoke(t107713, NM(312), SITE(71077), t107714, uint32_t(2)); }); })});
}
// marshchurch 16413
Value w7881(const Call& c) { Globals& G = *now_; (void)c;     Value K_53532 = c[0]; Value i_53533 = c[1]; Value T5_53534 = c[2]; 
Value P15_53535 = f128(K_53532, T5_53534, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t110506 = T5_53534; ({ const Value t110507[] = {Value(1.0)}; invoke(t110506, NM(152), SITE(73045), t110507, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_53536 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t110508 = P15_53535; ({ const Value t110509[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_426, Value(0.0)}; invoke(t110508, NM(90), SITE(73046), t110509, uint32_t(8)); }); });
(void)({ const Value t110510 = P15_53535; ({ const Value t110511[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_53533, NM(131), SITE(73047)), made(SHAPE(1318), {Value(1.0), white2_53536})}; invoke(t110510, NM(269), SITE(73048), t110511, uint32_t(10)); }); });
(void)({ const Value t110512 = P15_53535; ({ const Value t110513[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t110512, NM(107), SITE(73049), t110513, uint32_t(5)); }); });
Value l_53537 = Value(array());
{ double e_53538 = 1.0;
for (; (e_53538 < 8.0); (e_53538 = (e_53538 + 1.0))) {
(void)({ const Value t110515 = l_53537; ({ const Value t110516[] = {listed({listed({Value(((-13.0) + e_53538)), Value(0.0)}), listed({Value(((-13.0) + e_53538)), Value(11.0)})})}; invoke(t110515, NM(2), SITE(73050), t110516, uint32_t(1)); }); });
} }
(void)({ const Value t110517 = P15_53535; ({ const Value t110518[] = {l_53537, get(P15_53535, NM(254), SITE(73051)), Value(0.5)}; invoke(t110517, NM(261), SITE(73052), t110518, uint32_t(3)); }); });
(void)({ const Value t110519 = P15_53535; ({ const Value t110520[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t110521 = P15_53535; ({ const Value t110522[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t110521, NM(264), SITE(73053), t110522, uint32_t(1)); }); })}; invoke(t110519, NM(260), SITE(73054), t110520, uint32_t(2)); }); });
(void)({ const Value t110523 = P15_53535; ({ const Value t110524[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_53535, NM(254), SITE(73055)), Value(0.9)}; invoke(t110523, NM(261), SITE(73056), t110524, uint32_t(3)); }); });
(void)({ const Value t110525 = P15_53535; ({ const Value t110526[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_53536, Value(false)}; invoke(t110525, NM(246), SITE(73057), t110526, uint32_t(5)); }); });
(void)({ const Value t110527 = P15_53535; ({ const Value t110528[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t110527, NM(267), SITE(73058), t110528, uint32_t(3)); }); });
(void)({ const Value t110529 = P15_53535; ({ const Value t110530[] = {Value(30.0), Value(0.0), Value(14.0), TX(86), Value(1.0)}; invoke(t110529, NM(276), SITE(73059), t110530, uint32_t(5)); }); });
(void)({ const Value t110531 = P15_53535; ({ const Value t110532[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(86), Value(3.0)}; invoke(t110531, NM(276), SITE(73060), t110532, uint32_t(5)); }); });
return undefined;
}
// regionAt 17075
Value w7923(const Call& c) { (void)c;     Value K_53898 = c[0]; Value i_53899 = c[1]; 
return get(({ const Value t111725 = get(K_53898, NM(144), SITE(73780)); ({ const Value t111726[] = {get(i_53899, NM(77), SITE(73781)), Value(12.0)}; invoke(t111725, NM(53), SITE(73782), t111726, uint32_t(2)); }); }), NM(393), SITE(73783));
}
// tr 17460
Value f7961(double b0_54185, double b1_54186, double w_54175, Value c2_54166, Value p_54172, Value m3_54170) { 

(void)({ const Value t112477 = c2_54166; invoke(t112477, NM(174), SITE(74221), nullptr, uint32_t(0)); });
(void)({ const Value t112478 = c2_54166; ({ const Value t112479[] = {Value(({ Value t112480 = get(p_54172, NM(7), SITE(74222)); (num(t112480) - f7962(b0_54185, w_54175)); })), Value(({ Value t112481 = get(p_54172, NM(8), SITE(74223)); (num(t112481) - (b0_54185 * num(m3_54170))); }))}; invoke(t112478, NM(181), SITE(74224), t112479, uint32_t(2)); }); });
(void)({ const Value t112482 = c2_54166; ({ const Value t112483[] = {Value(({ Value t112484 = get(p_54172, NM(7), SITE(74225)); (num(t112484) - f7962(b1_54186, w_54175)); })), Value(({ Value t112485 = get(p_54172, NM(8), SITE(74226)); (num(t112485) - (b1_54186 * num(m3_54170))); }))}; invoke(t112482, NM(180), SITE(74227), t112483, uint32_t(2)); }); });
(void)({ const Value t112486 = c2_54166; ({ const Value t112487[] = {({ Value t112488 = get(p_54172, NM(7), SITE(74228)); add(t112488, Value(f7962(b1_54186, w_54175))); }), Value(({ Value t112489 = get(p_54172, NM(8), SITE(74229)); (num(t112489) - (b1_54186 * num(m3_54170))); }))}; invoke(t112486, NM(180), SITE(74230), t112487, uint32_t(2)); }); });
(void)({ const Value t112490 = c2_54166; ({ const Value t112491[] = {({ Value t112492 = get(p_54172, NM(7), SITE(74231)); add(t112492, Value(f7962(b0_54185, w_54175))); }), Value(({ Value t112493 = get(p_54172, NM(8), SITE(74232)); (num(t112493) - (b0_54185 * num(m3_54170))); }))}; invoke(t112490, NM(180), SITE(74233), t112491, uint32_t(2)); }); });
(void)({ const Value t112494 = c2_54166; invoke(t112494, NM(179), SITE(74234), nullptr, uint32_t(0)); });
(void)({ const Value t112495 = c2_54166; invoke(t112495, NM(176), SITE(74235), nullptr, uint32_t(0)); });
return undefined;
}
// storknest 18957
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value K_54733 = c[0]; Value q2_54734 = c[1]; Value T5_54735 = c[2]; 
Value P15_54736 = f128(K_54733, T5_54735, undefined); Value doy_54737 = ({ const Value t113630[] = {K_54733}; call(G.doyOf_430, undefined, t113630, uint32_t(1)); }); bool here3_54738 = (less(doy_54737, Value(84.0), 1) && less(doy_54737, Value(238.0), 0));
(void)({ const Value t113631 = P15_54736; ({ const Value t113632[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T5_54735, NM(250), SITE(74951))))))}; invoke(t113631, NM(261), SITE(74952), t113632, uint32_t(3)); }); });
(void)({ const Value t113633 = P15_54736; ({ const Value t113634[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t113633, NM(260), SITE(74953), t113634, uint32_t(2)); }); });
(void)({ const Value t113635 = P15_54736; ({ const Value t113636[] = {({ const Value t113637 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t113638[] = {Value(function(w8086, "", 1, {}, 2))}; invoke(t113637, NM(16), SITE(74954), t113638, uint32_t(1)); }); }), get(P15_54736, NM(254), SITE(74955)), Value(0.7)}; invoke(t113635, NM(261), SITE(74956), t113636, uint32_t(3)); }); });
if (!here3_54738) {
return undefined;
}
for (Walk t113639(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t113639.next();) { const Value t113640 = listOf(t113639.now()); Value a2_54740 = element(t113640, 0.0); Value d_54741 = element(t113640, 1.0);
{
(void)({ const Value t113641 = P15_54736; ({ const Value t113642[] = {listed({listed({listed({a2_54740, Value(9.4)}), listed({a2_54740, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t113641, NM(261), SITE(74957), t113642, uint32_t(3)); }); });
(void)({ const Value t113643 = P15_54736; ({ const Value t113644[] = {a2_54740, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t113643, NM(263), SITE(74958), t113644, uint32_t(5)); }); });
(void)({ const Value t113645 = P15_54736; ({ const Value t113646[] = {listed({listed({Value((num(a2_54740) - (0.42 * num(d_54741)))), Value(10.2)}), listed({Value((num(a2_54740) - (0.72 * num(d_54741)))), Value(10.0)}), listed({Value((num(a2_54740) - (0.2 * num(d_54741)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t113645, NM(260), SITE(74959), t113646, uint32_t(3)); }); });
(void)({ const Value t113647 = P15_54736; ({ const Value t113648[] = {listed({listed({listed({add(a2_54740, Value((0.3 * num(d_54741)))), Value(10.3)}), listed({add(a2_54740, Value((0.36 * num(d_54741)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t113647, NM(261), SITE(74960), t113648, uint32_t(3)); }); });
(void)({ const Value t113649 = P15_54736; ({ const Value t113650[] = {listed({listed({listed({add(a2_54740, Value((0.38 * num(d_54741)))), Value(10.78)}), listed({add(a2_54740, Value((0.85 * num(d_54741)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t113649, NM(261), SITE(74961), t113650, uint32_t(3)); }); });
}
}
return undefined;
}
// bags 21323
Value w8203(const Call& c) { (void)c;     Value c2_55246 = c[0]; Value a2_55247 = c[1]; Value b_55248 = c[2]; Value y_55249 = c[3]; 
(void)({ const Value t114808 = c2_55246; ({ const Value t114809[] = {add(a2_55247, Value(0.1)), add(y_55249, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t114808, NM(229), SITE(75606), t114809, uint32_t(4)); }); });
(void)({ const Value t114810 = c2_55246; ({ const Value t114811[] = {add(a2_55247, Value(0.65)), add(y_55249, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t114810, NM(229), SITE(75607), t114811, uint32_t(4)); }); });
(void)({ const Value t114812 = c2_55246; ({ const Value t114813[] = {Value((num(b_55248) - 0.5)), add(y_55249, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t114812, NM(229), SITE(75608), t114813, uint32_t(4)); }); });
return Value(true);
}
// drop3 22779
Value w8295(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_55595 = c.fn->held_()[0]; const Value t_55592 = c.fn->held_()[1];  Value o_55601 = c[0]; 
(void)({ const Value t115818 = get(self, NM(12), SITE(76650)); ({ const Value t115819[] = {made(SHAPE(1374), {({ const Value t115820 = M7_55595; ({ const Value t115821[] = {o_55601}; invoke(t115820, NM(191), SITE(76651), t115821, uint32_t(1)); }); }), t_55592, Value(3.0)})}; invoke(t115818, NM(2), SITE(76652), t115819, uint32_t(1)); }); });
(void)({ const Value t115822 = M7_55595; ({ const Value t115823[] = {o_55601}; invoke(t115822, NM(516), SITE(76653), t115823, uint32_t(1)); }); });
return undefined;
}
// lotus 26204
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value t_57125 = c[0]; 
return made(SHAPE(1423), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t120270[] = {t_57125}; call(G.sin2_1006, undefined, t120270, uint32_t(1)); }))))});
}
// hug 26278
Value w8617(const Call& c) { Globals& G = *now_; (void)c;     Value t_57176 = c[0]; 
return made(SHAPE(644), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t120363[] = {Value((num(t_57176) * 5.0))}; call(G.sin2_1006, undefined, t120363, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// tree 26293
Value w8626(const Call& c) { Globals& G = *now_; (void)c;     Value t_57188 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t120379[] = {Value((num(t_57188) * 1.7))}; call(G.sin2_1006, undefined, t120379, uint32_t(1)); }))))});
}
// function 30555
Value w8757(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_57675 = c.fn->held_()[0]; const Value side7_57674 = c.fn->held_()[1]; const Value n3_57673 = c.fn->held_()[2];   
Value w_57676 = get(self, NM(4), SITE(81991)); double G17_57677 = (truthy(town2_57675) ? G.TOWN2_1133 : G.SPOT_1139);
{ double i_57681 = 0.0;
for (; ({ double t121245 = i_57681; (t121245 < (truthy(town2_57675) ? 2.0 : 4.0)); }); (i_57681 = (i_57681 + 1.0))) {
{
double X_57682 = Jround((num(({ Value t121246 = add(n3_57673, Value(0.1)); add(t121246, Value((0.8 * num(f8758(1.0, i_57681, w_57676, side7_57674, town2_57675, n3_57673))))); })) * G17_57677));
if (truthy(town2_57675)) {
(void)(X_57682 = ((std::floor((X_57682 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_57675) ? ({ const Value t121247 = self; ({ const Value t121248[] = {Value(X_57682), side7_57674}; invoke(t121247, NM(1489), SITE(81992), t121248, uint32_t(2)); }); }) : ({ const Value t121249 = self; ({ const Value t121250[] = {Value(X_57682), side7_57674}; invoke(t121249, NM(2807), SITE(81993), t121250, uint32_t(2)); }); })))) {
continue;
}
Value R4_57683 = get(({ const Value t121251 = w_57676; ({ const Value t121252[] = {Value(X_57682)}; invoke(t121251, NM(112), SITE(81994), t121252, uint32_t(1)); }); }), NM(115), SITE(81995)); Value r_57684 = (truthy(town2_57675) ? Value(8.0) : ({ Value t121253 = get(G.BAY_1132, NM(360), SITE(81996)); add(t121253, get(G.BAY_1132, NM(351), SITE(81997))); })); Value o_57685 = made(SHAPE(1460), {Value(X_57682), Value((X_57682 - num(r_57684))), add(Value(X_57682), r_57684), side7_57674, Value(!!truthy(town2_57675)), Value((equal(({ const Value t121254 = w_57676; ({ const Value t121255[] = {Value(X_57682)}; invoke(t121254, NM(66), SITE(81998), t121255, uint32_t(1)); }); }), TX(29)) && ({ Value t121256 = f8758(2.0, MISSING, w_57676, side7_57674, town2_57675, n3_57673); less(t121256, Value((truthy(get(R4_57683, NM(497), SITE(81999))) ? 0.15 : 0.5)), 0); }))), null}); Value l_57686 = ({ const Value t121262 = ({ Arr* t121257 = array(2); spread(t121257, ({ const Value t121258 = get(R4_57683, NM(87), SITE(82000)); truthy(t121258) ? t121258 : Value(array()); })); spread(t121257, ({ const Value t121260 = ({ const Value t121259 = get(R4_57683, NM(1457), SITE(82001)); truthy(t121259) ? t121259 : Value(array()); }); ({ const Value t121261[] = {Value(function(w8759, "", 1, {}, 2))}; invoke(t121260, NM(16), SITE(82002), t121261, uint32_t(1)); }); })); Value{t121257}; }); ({ const Value t121263[] = {Value(function(w8760, "", 1, {self}, 2))}; invoke(t121262, NM(52), SITE(82003), t121263, uint32_t(1)); }); }); Value sum5_57687 = ({ const Value t121264 = l_57686; ({ const Value t121265[] = {Value(function(w8761, "", 2, {}, 2)), Value(0.0)}; invoke(t121264, NM(459), SITE(82004), t121265, uint32_t(2)); }); });
if ((less(sum5_57687, Value(0.0), 1) && ({ Value t121266 = f8758(3.0, MISSING, w_57676, side7_57674, town2_57675, n3_57673); less(t121266, Value((truthy(town2_57675) ? 0.5 : 0.3)), 0); }))) {
{
double u_57692 = (num(f8758(4.0, MISSING, w_57676, side7_57674, town2_57675, n3_57673)) * num(sum5_57687)); Value p_57693 = element(l_57686, 0.0);
for (Walk t121267(l_57686); t121267.next();) { Value q3_57696 = t121267.now();
if (((u_57692 = ({ double t121269 = u_57692; (t121269 - num(({ const Value t121268[] = {q3_57696}; call(G.much_1151, undefined, t121268, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_57693 = q3_57696);
break;
}
}
}
double id_57694 = ({ double t121271 = ({ double t121270 = (700000.0 + (double(i32(num(n3_57673)) & i32(262143.0)) * 4.0)); (t121270 + (less(side7_57674, Value(0.0), 1) ? 1.0 : 0.0)); }); (t121271 + (truthy(town2_57675) ? 2.0 : 0.0)); }); Value q2_57695 = ({ const Value t121272 = w_57676; ({ const Value t121273[] = {Value(X_57682)}; invoke(t121272, NM(141), SITE(82005), t121273, uint32_t(1)); }); });
(void)({ const Value t121278 = made(SHAPE(1461), {Value(X_57682), (less(side7_57674, Value(0.0), 0) ? ({ Value t121277 = ({ Value t121276 = add(({ const Value t121274 = w_57676; ({ const Value t121275[] = {Value(X_57682), Value((-num(get(q2_57695, NM(250), SITE(82006))))), Value((-1.0))}; invoke(t121274, NM(133), SITE(82007), t121275, uint32_t(3)); }); }), Value(1.9)); add(t121276, get(q2_57695, NM(352), SITE(82008))); }); add(t121277, (truthy(town2_57675) ? get(G.BAY_1132, NM(1489), SITE(82009)) : get(G.BAY_1132, NM(879), SITE(82010)))); }) : Value(37.4)), element(p_57693, 0.0), Value(id_57694), Value(function(w8762, "r", 1, {w_57676, Value(id_57694)}, 2)), element(p_57693, 5.0), side7_57674, (truthy(town2_57675) ? get(G.BAY_1132, NM(1489), SITE(82011)) : get(G.BAY_1132, NM(879), SITE(82012)))}); set(o_57685, NM(581), t121278, SITE(82013)); t121278; });
}
}
if (truthy(({ const bool t121279 = !truthy(town2_57675); t121279 ? Value(t121279) : get(o_57685, NM(581), SITE(82014)); }))) {
return o_57685;
}
}
} }
return null;
}
// part2 31550
Value f8851(double a2_58016, double b_58017, double y02_58018, double y12_58019, Value c2_58020, Value B13_57988, Value x_58010, double w_58004, Value P15_57990, double t_58005, Value n3_58012) { 
return ({ const Value t122267 = B13_57988; ({ const Value t122268[] = {listed({listed({add(x_58010, Value((w_58004 * a2_58016))), Value((y02_58018 + f8850(a2_58016, t_58005, n3_58012)))}), listed({add(x_58010, Value((w_58004 * b_58017))), Value((y02_58018 + f8850(b_58017, t_58005, n3_58012)))}), listed({add(x_58010, Value((w_58004 * b_58017))), Value((y12_58019 + f8850(b_58017, t_58005, n3_58012)))}), listed({add(x_58010, Value((w_58004 * a2_58016))), Value((y12_58019 + f8850(a2_58016, t_58005, n3_58012)))})}), ({ const Value t122269[] = {c2_58020}; call(P15_57990, undefined, t122269, uint32_t(1)); }), Value(false)}; invoke(t122267, NM(293), SITE(82729), t122268, uint32_t(3)); }); });
}
// step 32338
Value w8902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_58285 = c[0]; 
(void)({ const Value t123112 = get(st4_58285, NM(966), SITE(83124)); set(self, NM(966), t123112, SITE(83125)); t123112; });
Value f3_58286 = get(st4_58285, NM(457), SITE(83126)); Value i_58287 = ({ Value t123114; t123114 = ({ const Value t123115 = f3_58286; if (t123115.none()) goto L123113; get(t123115, NM(540), SITE(83127)); }); L123113: t123114; }); Value dt_58288 = ({ const Value t123116[] = {Value(({ Value t123118 = get(st4_58285, NM(148), SITE(83128)); (num(t123118) - num(({ const Value t123117 = get(self, NM(148), SITE(83129)); !t123117.none() ? t123117 : get(st4_58285, NM(148), SITE(83130)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_224, undefined, t123116, uint32_t(3)); });
(void)({ const Value t123119 = get(st4_58285, NM(148), SITE(83131)); set(self, NM(148), t123119, SITE(83132)); t123119; });
if ((!truthy(i_58287) || (std::fabs(({ Value t123120 = get(st4_58285, NM(77), SITE(83133)); (num(t123120) - num(get(i_58287, NM(77), SITE(83134)))); })) > 420.0))) {
{
(void)({ const double t123121 = 0.0; set(get(self, NM(198), SITE(83135)), NM(54), Value(t123121), SITE(83136)); t123121; });
(void)({ const Value t123122 = null; set(self, NM(135), t123122, SITE(83137)); t123122; });
(void)({ const double t123123 = 0.0; set(self, NM(126), Value(t123123), SITE(83138)); t123123; });
return undefined;
}
}
if (!equal(i_58287, get(self, NM(135), SITE(83139)))) {
{
(void)({ const Value t123124 = i_58287; set(self, NM(135), t123124, SITE(83140)); t123124; });
(void)({ const double t123125 = 0.0; set(get(self, NM(198), SITE(83141)), NM(54), Value(t123125), SITE(83142)); t123125; });
(void)({ const double t123126 = 0.0; set(self, NM(126), Value(t123126), SITE(83143)); t123126; });
(void)({ const double t123127 = 0.0; set(self, NM(514), Value(t123127), SITE(83144)); t123127; });
(void)({ const double t123128 = Jmod(std::floor(num(get(st4_58285, NM(148), SITE(83145)))), 9973.0); set(self, NM(140), Value(t123128), SITE(83146)); t123128; });
(void)({ const Value t123131 = ({ Value t123129 = get(i_58287, NM(56), SITE(83147)); Value t123130 = get(i_58287, NM(77), SITE(83148)); f783(t123129, t123130, get(get(get(self, NM(4), SITE(83149)), NM(78), SITE(83150)), NM(49), SITE(83151))); }); set(self, NM(785), t123131, SITE(83152)); t123131; });
if (equal(get(i_58287, NM(56), SITE(83153)), TX(41))) {
(void)({ const Value t123132 = self; invoke(t123132, NM(2460), SITE(83154), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t123134 = ({ const Value t123133 = get(f3_58286, NM(914), SITE(83155)); !t123133.none() ? t123133 : Value((-1.0)); }); set(self, NM(914), t123134, SITE(83156)); t123134; });
(void)({ const Value t123138 = (less(get(st4_58285, NM(879), SITE(83162)), Value(0.8), 1) ? made(SHAPE(1472), {get(st4_58285, NM(77), SITE(83157)), get(st4_58285, NM(879), SITE(83158)), ({ const Value t123135 = get(st4_58285, NM(58), SITE(83159)); truthy(t123135) ? t123135 : Value(4.5); }), Value(1.9), ({ const Value t123136 = get(st4_58285, NM(182), SITE(83160)); truthy(t123136) ? t123136 : Value(0.0); }), ({ const Value t123137 = get(st4_58285, NM(632), SITE(83161)); truthy(t123137) ? t123137 : Value(0.0); }), Value(true)}) : null); set(self, NM(872), t123138, SITE(83163)); t123138; });
if (truthy(get(self, NM(872), SITE(83164)))) {
(void)({ Value t123147 = get(self, NM(872), SITE(83176)); ({ const Value t123146 = ({ const Value t123139[] = {get(st4_58285, NM(77), SITE(83165)), get(st4_58285, NM(879), SITE(83166)), get(get(self, NM(872), SITE(83167)), NM(58), SITE(83168)), Value(1.9), ({ Value t123145 = get(get(self, NM(872), SITE(83169)), NM(632), SITE(83170)); add(t123145, ({ const Value t123140[] = {Value(({ Value t123141 = get(st4_58285, NM(77), SITE(83171)); (num(t123141) - num(get(i_58287, NM(77), SITE(83172)))); })), Value(({ Value t123144 = get(st4_58285, NM(879), SITE(83173)); (num(t123144) / Jmax(0.05, num(({ const Value t123142[] = {Value(({ Value t123143 = get(st4_58285, NM(77), SITE(83174)); (num(t123143) - num(get(i_58287, NM(77), SITE(83175)))); }))}; call(G.slip_779, undefined, t123142, uint32_t(1)); })))); }))}; call(G.slope_1171, undefined, t123140, uint32_t(2)); })); })}; call(G.box3_1174, undefined, t123139, uint32_t(5)); }); set(t123147, NM(107), t123146, SITE(83177)); t123146; }); });
}
if (truthy(get(st4_58285, NM(145), SITE(83178)))) {
{
(void)({ const Value t123148 = self; const Value t123150 = get(t123148, NM(126), SITE(83179)); const Value t123151 = add(t123150, dt_58288); set(t123148, NM(126), t123151, SITE(83180)); t123151; });
if (!truthy(get(self, NM(514), SITE(83181)))) {
(void)({ const double t123153 = (4.0 + (5.0 * num(({ const Value t123152 = self; invoke(t123152, NM(152), SITE(83182), nullptr, uint32_t(0)); })))); set(self, NM(514), Value(t123153), SITE(83183)); t123153; });
}
Value here3_58290 = lengthOf(({ const Value t123154 = get(self, NM(198), SITE(83184)); ({ const Value t123155[] = {Value(function(w8903, "", 1, {}, 2))}; invoke(t123154, NM(52), SITE(83185), t123155, uint32_t(1)); }); }), SITE(83186));
(void)({ const bool t123158 = (({ Value t123156 = get(self, NM(126), SITE(83187)); less(t123156, get(self, NM(514), SITE(83188)), 1); }) && less(here3_58290, ({ const Value t123157 = get(self, NM(3), SITE(83189)); truthy(t123157) ? t123157 : Value(5.0); }), 0)); set(self, NM(2769), Value(t123158), SITE(83190)); t123158; });
if (truthy(({ const Value t123159 = get(self, NM(2769), SITE(83191)); !truthy(t123159) ? t123159 : Value(!truthy(get(self, NM(2433), SITE(83192)))); }))) {
{
(void)({ const bool t123160 = false; set(self, NM(2769), Value(t123160), SITE(83193)); t123160; });
(void)({ const Value t123165 = ({ Value t123164 = get(self, NM(126), SITE(83194)); add(t123164, Value(({ double t123163 = (11.0 + (26.0 * Jpow(num(({ const Value t123161 = self; invoke(t123161, NM(152), SITE(83195), nullptr, uint32_t(0)); })), 2.0))); (t123163 * num(({ const Value t123162 = get(self, NM(975), SITE(83196)); truthy(t123162) ? t123162 : Value(1.0); }))); }))); }); set(self, NM(514), t123165, SITE(83197)); t123165; });
(void)({ const Value t123166 = self; invoke(t123166, NM(2887), SITE(83198), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_58289 = ({ const Value t123172 = ({ const Value t123171 = ({ Value t123168; t123168 = ({ const Value t123169 = self; const Value t123170 = get(t123169, NM(151), SITE(83199)); if (t123170.none()) goto L123167; call(t123170, t123169, nullptr, uint32_t(0)); }); L123167: t123168; }); truthy(t123171) ? t123171 : Value(array()); }); ({ const Value t123173[] = {Value(function(w8904, "", 1, {}, 2))}; invoke(t123172, NM(16), SITE(83200), t123173, uint32_t(1)); }); });
for (Walk t123174(get(self, NM(198), SITE(83201))); t123174.next();) { Value g_58293 = t123174.now();
(void)({ const Value t123176 = ({ const Value t123175[] = {g_58293, get(i_58287, NM(77), SITE(83202))}; call(G.bodyOf2_1187, undefined, t123175, uint32_t(2)); }); set(g_58293, NM(107), t123176, SITE(83203)); t123176; });
}
{ double q2_58294 = 0.0; double n3_58295 = Jmax(1.0, std::ceil((num(dt_58288) / 0.12)));
for (; (q2_58294 < n3_58295); (q2_58294 = (q2_58294 + 1.0))) {
{ double q3_58296 = (num(lengthOf(get(self, NM(198), SITE(83204)), SITE(83205))) - 1.0);
for (; (q3_58296 >= 0.0); (q3_58296 = (q3_58296 - 1.0))) {
(void)({ const Value t123179 = self; ({ const Value t123180[] = {({ Value t123181 = get(self, NM(198), SITE(83206)); element(t123181, q3_58296); }), i_58287, st4_58285, f3_58286, Value((num(dt_58288) / n3_58295)), Value(q3_58296), walkers4_58289}; invoke(t123179, NM(2561), SITE(83207), t123180, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 32405
Value w8919(const Call& c) { (void)c;   const Value x_58336 = c.fn->held_()[0]; const Value len2_58315 = c.fn->held_()[1]; const Value l_58321 = c.fn->held_()[2];  Value g_58337 = c[0]; 
return ({ const bool t123305 = (equal(get(g_58337, NM(537), SITE(83323)), TX(988)) && !truthy(get(g_58337, NM(955), SITE(83324)))); !t123305 ? Value(t123305) : ({ const bool t123304 = ({ double t123301 = std::fabs((num(get(g_58337, NM(941), SITE(83325))) - num(x_58336))); (t123301 < ((num(add(get(g_58337, NM(58), SITE(83326)), len2_58315)) / 2.0) + 0.6)); }); t123304 ? Value(t123304) : ({ const Value t123302 = l_58321; ({ const Value t123303[] = {Value(function(w8920, "", 1, {x_58336}, 2))}; invoke(t123302, NM(55), SITE(83327), t123303, uint32_t(1)); }); }); }); });
}
// function 32587
Value w8934(const Call& c) { (void)c;   const double gone2_58430 = num(c.fn->held_()[0]);  Value e_58431 = c[0]; 
return Value(less(get(e_58431, NM(53), SITE(83823)), Value((gone2_58430 - 0.4)), 1));
}
// function 37281
static Sleeper g9027(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58704 = c[0]; 
Value a2_58705 = ({ const Value t124789 = S37_58704; ({ const Value t124790[] = {TX(964), TX(730)}; invoke(t124789, NM(947), SITE(84624), t124790, uint32_t(2)); }); }); Value b_58706 = ({ const Value t124791 = S37_58704; ({ const Value t124792[] = {TX(1038), Value((num(get(S37_58704, NM(7), SITE(84625))) - 0.8)), get(S37_58704, NM(133), SITE(84626))}; invoke(t124791, NM(954), SITE(84627), t124792, uint32_t(3)); }); });
(void)({ const Value t124793 = get(S37_58704, NM(133), SITE(84628)); set(a2_58705, NM(133), t124793, SITE(84629)); t124793; });
{ double i_58707 = 0.0;
for (; (i_58707 < 5.0); (i_58707 = (i_58707 + 1.0))) {
{
(void)(co_await Each{({ const Value t124795 = a2_58705; ({ const Value t124796[] = {Value((num(({ Value t124797 = get(S37_58704, NM(7), SITE(84630)); add(t124797, Value((i_58707 * 0.5))); })) - 1.0)), get(S37_58704, NM(133), SITE(84631)), made(SHAPE(207), {Value(0.6)})}; invoke(t124795, NM(945), SITE(84632), t124796, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124798 = a2_58705; ({ const Value t124799[] = {TX(735), ({ const Value t124800 = S37_58704; ({ const Value t124801[] = {Value(3.0), Value(6.0)}; invoke(t124800, NM(140), SITE(84633), t124801, uint32_t(2)); }); }), made(SHAPE(235), {TX(750), Value(1.0)})}; invoke(t124798, NM(949), SITE(84634), t124799, uint32_t(3)); }); })});
if (truthy(({ const Value t124802 = S37_58704; ({ const Value t124803[] = {Value(0.4)}; invoke(t124802, NM(236), SITE(84635), t124803, uint32_t(1)); }); }))) {
(void)({ const Value t124804 = S37_58704; ({ const Value t124805[] = {TX(750), Value((-24.0)), a2_58705}; invoke(t124804, NM(930), SITE(84636), t124805, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t124806 = a2_58705; ({ const Value t124807[] = {TX(807), Value(2.5)}; invoke(t124806, NM(949), SITE(84637), t124807, uint32_t(2)); }); })});
(void)({ const bool t124808 = true; set(b_58706, NM(955), Value(t124808), SITE(84638)); t124808; });
(void)(co_await Each{({ const Value t124809 = a2_58705; invoke(t124809, NM(465), SITE(84639), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9027(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9027(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37407
Value w9036(const Call& c) { (void)c;   const Value q2_58740 = c.fn->held_()[0];   
return get(q2_58740, NM(885), SITE(84833));
}
// function 37699
Value w9057(const Call& c) { (void)c;     Value a2_58804 = c[0]; 
return ({ const Value t125624 = a2_58804; ({ const Value t125625[] = {Value(1.0)}; invoke(t125624, NM(951), SITE(85230), t125625, uint32_t(1)); }); });
}
// function 37722
static Sleeper g9059(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58807 = c[0]; 
Value a2_58808 = ({ const Value t125659 = S37_58807; ({ const Value t125660[] = {TX(727)}; invoke(t125659, NM(947), SITE(85254), t125660, uint32_t(1)); }); }); Value n3_58809 = ({ const Value t125661 = S37_58807; ({ const Value t125662[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t125661, NM(946), SITE(85255), t125662, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125663 = a2_58808; ({ const Value t125664[] = {get(S37_58807, NM(7), SITE(85256)), get(S37_58807, NM(133), SITE(85257))}; invoke(t125663, NM(945), SITE(85258), t125664, uint32_t(2)); }); })});
{ double i_58810 = 0.0;
for (; less(Value(i_58810), n3_58809, 0); (i_58810 = (i_58810 + 1.0))) {
{
(void)({ const Value t125666 = S37_58807; ({ const Value t125667[] = {TX(1072), Value((-14.0)), a2_58808, Value(1.0)}; invoke(t125666, NM(930), SITE(85259), t125667, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125668 = a2_58808; ({ const Value t125669[] = {TX(1072), Value(2.0)}; invoke(t125668, NM(949), SITE(85260), t125669, uint32_t(2)); }); })});
}
} }
if (less(n3_58809, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t125670 = a2_58808; ({ const Value t125671[] = {TX(983), Value(1.6)}; invoke(t125670, NM(949), SITE(85261), t125671, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t125672 = a2_58808; ({ const Value t125673[] = {TX(735), Value(1.4), made(SHAPE(121), {TX(826), TX(84)})}; invoke(t125672, NM(949), SITE(85262), t125673, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125674 = a2_58808; invoke(t125674, NM(951), SITE(85263), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9059(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9059(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 39035
static Sleeper g9135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose3_59042 = c[0]; Value t126917 = c[1]; if (t126917.undef()) t126917 = Value(2.0); Value secs2_59043 = t126917; Value t126918 = c[2]; if (t126918.undef()) t126918 = Value(object()); Value o_59044 = t126918; 
if (truthy(({ const bool t126919 = !truthy(get(self, NM(447), SITE(86172))); !t126919 ? Value(t126919) : get(get(self, NM(896), SITE(86173)), NM(944), SITE(86174)); }))) {
{
if (truthy(({ const Value t126920 = G.NOAIR_1355; ({ const Value t126921[] = {pose3_59042}; invoke(t126920, NM(57), SITE(86175), t126921, uint32_t(1)); }); }))) {
{
(void)(pose3_59042 = TX(64));
(void)(o_59044 = ({ Obj* t126922 = object(2); copyInto(t126922, o_59044); t126922->put(NM(57), ({ 0.0; undefined; })); Value{t126922}; }));
}
} else {
(void)(pose3_59042 = ({ const Value t126924 = ({ Value t126923 = G.SIP_1356; element(t126923, pose3_59042); }); truthy(t126924) ? t126924 : pose3_59042; }));
}
}
}
const Value t126925 = o_59044; needObject(t126925); Value dir_59045 = get(t126925, NM(139), SITE(86176)); Value t126926 = get(t126925, NM(3), SITE(86177)); if (t126926.undef()) t126926 = Value(90.0); Value most_59046 = t126926; Value more7_59047 = restOf(t126925, {NM(139), NM(3)});
if ((equal(pose3_59042, TX(718)) && equal(get(o_59044, NM(57), SITE(86178)), TX(733)))) {
(void)({ const Value t126927 = get(self, NM(631), SITE(86179)); ({ const Value t126928[] = {TX(4457), Value((-30.0)), self, Value(0.8)}; invoke(t126927, NM(930), SITE(86180), t126928, uint32_t(4)); }); });
}
if (truthy(dir_59045)) {
(void)({ const Value t126929 = dir_59045; set(self, NM(139), t126929, SITE(86181)); t126929; });
}
if (({ Value t126930 = get(self, NM(138), SITE(86182)); !equal(t126930, pose3_59042); })) {
(void)({ const double t126931 = 0.0; set(self, NM(147), Value(t126931), SITE(86183)); t126931; });
}
(void)({ const Value t126932 = pose3_59042; set(self, NM(138), t126932, SITE(86184)); t126932; });
Value was_59048 = Value(object());
for (Keys t126933(more7_59047); t126933.next();) { Value k_59050 = t126933.now();
{
(void)({ const Value t126934 = element(self, k_59050); put(was_59048, k_59050, t126934); t126934; });
(void)({ const Value t126935 = element(more7_59047, k_59050); put(self, k_59050, t126935); t126935; });
}
}
Value t_59049 = Value(0.0);
while ((equal(Value(kindOf(secs2_59043)), TX(115)) ? (!truthy(call(secs2_59043, undefined, nullptr, uint32_t(0))) && less(t_59049, most_59046, 0)) : less(t_59049, secs2_59043, 0))) {
(void)(t_59049 = ({ Value t126936 = t_59049; add(t126936, (co_await Rest{undefined})); }));
}
(void)({ const Value t126937 = global(NM(50), SITE(86185)); ({ const Value t126938[] = {self, was_59048}; invoke(t126937, NM(443), SITE(86186), t126938, uint32_t(2)); }); });
if (!truthy(get(o_59044, NM(941), SITE(86187)))) {
{
(void)({ const Value t126940 = ({ const Value t126939 = get(self, NM(476), SITE(86188)); truthy(t126939) ? t126939 : TX(65); }); set(self, NM(138), t126940, SITE(86189)); t126940; });
(void)({ const double t126941 = 0.0; set(self, NM(147), Value(t126941), SITE(86190)); t126941; });
}
}
co_return undefined;
}
Value w9135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39925
Value w9275(const Call& c) { (void)c;   const Value P15_59507 = c.fn->held_()[0]; const Value a2_59506 = c.fn->held_()[1];  Value K_59508 = c[0]; 
Value X_59509 = ({ Value t128349 = get(P15_59507, NM(77), SITE(87485)); add(t128349, get(a2_59506, NM(7), SITE(87486))); }); double m3_59510 = ({ Value t128351 = get(K_59508, NM(196), SITE(87487)); (num(t128351) / num(({ Value t128350 = get(a2_59506, NM(133), SITE(87488)); add(t128350, get(K_59508, NM(300), SITE(87489))); }))); });
return listed({get(a2_59506, NM(133), SITE(87490)), Value(function(w9276, "", 0, {K_59508, a2_59506, X_59509, Value(m3_59510)}, 2))});
}
// packets 40087
Value w9302(const Call& c) { Globals& G = *now_; (void)c;     Value K_59601 = c[0]; Value a2_59602 = c[1]; Value x_59603 = c[2]; Value y_59604 = c[3]; Value m3_59605 = c[4]; Value t_59606 = c[5]; Value line8_59607 = c[6]; 
Value P15_59608 = ({ const Value t128536[] = {K_59601, a2_59602, x_59603, y_59604, m3_59605, line8_59607}; call(G.pen2_1368, undefined, t128536, uint32_t(6)); });
(void)({ const Value t128537 = P15_59608; ({ const Value t128538[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t128539[] = {TX(85)}; call(t_59606, undefined, t128539, uint32_t(1)); })}; invoke(t128537, NM(107), SITE(87631), t128538, uint32_t(5)); }); });
for (Walk t128540(listed({listed({Value((-0.16)), TX(1300), Value(0.12)}), listed({Value((-0.03)), TX(1326), Value(0.16)}), listed({Value(0.09), TX(6865), Value(0.1)})})); t128540.next();) { const Value t128541 = listOf(t128540.now()); Value u_59609 = element(t128541, 0.0); Value q2_59610 = element(t128541, 1.0); Value h4_59611 = element(t128541, 2.0);
{
(void)({ const Value t128542 = P15_59608; ({ const Value t128543[] = {listed({listed({u_59609, Value(0.025)}), listed({add(u_59609, Value(0.1)), Value(0.025)}), listed({add(u_59609, Value(0.09)), h4_59611}), listed({add(u_59609, Value(0.01)), h4_59611})}), ({ const Value t128544[] = {q2_59610}; call(t_59606, undefined, t128544, uint32_t(1)); })}; invoke(t128542, NM(293), SITE(87632), t128543, uint32_t(2)); }); });
(void)({ const Value t128545 = P15_59608; ({ const Value t128546[] = {listed({listed({add(u_59609, Value(0.05)), h4_59611}), listed({add(u_59609, Value(0.06)), add(h4_59611, Value(0.07))})}), ({ const Value t128547[] = {TX(382)}; call(t_59606, undefined, t128547, uint32_t(1)); }), Value(0.012)}; invoke(t128545, NM(48), SITE(87633), t128546, uint32_t(3)); }); });
}
}
return undefined;
}
// frisbee 40440
Value w9358(const Call& c) { Globals& G = *now_; (void)c;     Value K_60067 = c[0]; Value a2_60068 = c[1]; Value x_60069 = c[2]; Value y_60070 = c[3]; Value m3_60071 = c[4]; Value t_60072 = c[5]; 
return ({ const Value t129178 = ({ const Value t129177[] = {K_60067, a2_60068, x_60069, y_60070, m3_60071}; call(G.pen2_1368, undefined, t129177, uint32_t(5)); }); ({ const Value t129179[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t129180[] = {TX(1018)}; call(t_60072, undefined, t129180, uint32_t(1)); })}; invoke(t129178, NM(263), SITE(87942), t129179, uint32_t(5)); }); });
}
// raised 46809
Value w9548(const Call& c) { (void)c;     Value R4_60857 = c[0]; Value q2_60858 = c[1]; 
Value P15_60859 = ({ const Value t131128 = ({ const Value t131126 = ({ const Value t131125 = get(R4_60857, NM(1027), SITE(89302)); invoke(t131125, NM(1086), SITE(89303), nullptr, uint32_t(0)); }); ({ const Value t131127[] = {regex(TX(1442), "")}; invoke(t131126, NM(20), SITE(89304), t131127, uint32_t(1)); }); }); ({ const Value t131129[] = {Value(function(w9549, "", 1, {}, 2))}; invoke(t131128, NM(16), SITE(89305), t131129, uint32_t(1)); }); }); const Value t131130 = listOf(element(P15_60859, 0.0)); Value sx_60860 = element(t131130, 0.0); Value sy_60861 = element(t131130, 1.0); double n3_60862 = (num(lengthOf(P15_60859, SITE(89306))) - 1.0); double w_60863 = (num(get(q2_60858, NM(105), SITE(89307))) * 9.0); Value L3_60864 = listed({listed({sx_60860, sy_60861}), listed({add(sx_60860, Value(27.0)), add(sy_60861, Value(2.0))}), listed({add(add(sx_60860, Value(37.0)), Value(w_60863)), ({ Value t131131 = add(sy_60861, Value(31.0)); add(t131131, Value((num(get(q2_60858, NM(909), SITE(89308))) * 100.0))); })})}); Value l_60866 = ({ const Value t131132 = P15_60859; ({ const Value t131133[] = {Value(function(w9551, "", 2, {Value(n3_60862), q2_60858, L3_60864}, 2))}; invoke(t131132, NM(16), SITE(89309), t131133, uint32_t(1)); }); });
Value e_60867 = element(l_60866, n3_60862); Value b_60868 = element(l_60866, (n3_60862 - 1.0)); double d_60869 = ({ const double t131137 = ({ double t131136 = ({ Value t131134 = element(e_60867, 0.0); (num(t131134) - num(element(b_60868, 0.0))); }); Jhypot(t131136, ({ Value t131135 = element(e_60867, 1.0); (num(t131135) - num(element(b_60868, 1.0))); })); }); truthy(t131137) ? t131137 : 1.0; }); double ux_60870 = (({ Value t131138 = element(e_60867, 0.0); (num(t131138) - num(element(b_60868, 0.0))); }) / d_60869); double uy_60871 = (({ Value t131139 = element(e_60867, 1.0); (num(t131139) - num(element(b_60868, 1.0))); }) / d_60869); Value t_60872 = Value(function(w9552, "t", 1, {}, 2)); Value open11_60874 = (truthy(get(q2_60858, NM(2922), SITE(89311))) ? Value(0.0) : get(q2_60858, NM(665), SITE(89310)));
return made(SHAPE(1552), {f1660(({ const Value t131142 = ({ const Value t131140 = l_60866; ({ const Value t131141[] = {t_60872}; invoke(t131140, NM(16), SITE(89312), t131141, uint32_t(1)); }); }); ({ const Value t131143[] = {TX(220)}; invoke(t131142, NM(17), SITE(89313), t131143, uint32_t(1)); }); })), ({ Arr* t131144 = array(2); spread(t131144, (less(open11_60874, Value(0.3), 1) ? ({ const Value t131147 = ({ const Value t131145 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t131146[] = {Value(function(w9555, "", 1, {open11_60874, t_60872, e_60867, Value(ux_60870), Value(uy_60871)}, 2))}; invoke(t131145, NM(16), SITE(89314), t131146, uint32_t(1)); }); }); ({ const Value t131148[] = {f1660(glue({f9554(1.0, (-2.0), 1.7, t_60872, e_60867, ux_60870, uy_60871), TX(220), f9554(5.0, (-7.0), 1.5, t_60872, e_60867, ux_60870, uy_60871)}))}; invoke(t131147, NM(402), SITE(89315), t131148, uint32_t(1)); }); }) : Value(array()))); t131144->push(f1660(glue({f9554((-1.0), 0.0, 3.9, t_60872, e_60867, ux_60870, uy_60871), TX(220), f9554(5.5, 0.0, 4.6, t_60872, e_60867, ux_60870, uy_60871)}))); Value{t131144}; })});
}
// starSide 48154
Value w9570(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6522;
}
// boxstand 48171
Value w9582(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1695;
}
// lamp 48196
Value w9607(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1744;
}
// function 48309
Value w9648(const Call& c) { (void)c;     Value i_60939 = c[0]; 
return Value((equal(get(i_60939, NM(56), SITE(89376)), TX(40)) || (equal(get(i_60939, NM(56), SITE(89377)), TX(41)) && ({ Value t131237 = get(i_60939, NM(131), SITE(89378)); !equal(t131237, ({ 0.0; undefined; })); }))));
}
// function 49216
Value w9774(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_61754 = c.fn->held_()[0]; const Value a2_61758 = c.fn->held_()[1]; const Value s2_61760 = c.fn->held_()[2]; const Value w_61759 = c.fn->held_()[3]; const Value ph_61756 = c.fn->held_()[4]; const Value old3_61761 = c.fn->held_()[5];  Value x_61762 = c[0]; Value y_61763 = c[1]; 
double u_61764 = (num(x_61762) / num(W9_61754)); double c2_61765 = ({ double t132589 = (0.5 + (((num(a2_61758) * (num(x_61762) - (num(W9_61754) / 2.0))) / num(W9_61754)) * 4.0)); (t132589 + (0.02 * num(({ const Value t132588[] = {add(Value((num(x_61762) * 0.1)), s2_61760), Value(0.3)}; call(G.fb_1562, undefined, t132588, uint32_t(2)); })))); }); double k_61766 = (num(w_61759) * num(({ const Value t132590[] = {Value(0.45), Value(1.2), Value(u_61764)}; call(G.mix3_225, undefined, t132590, uint32_t(3)); }))); double v_61767 = ((num(y_61763) - c2_61765) / k_61766); Value t_61768 = ({ const Value t132591[] = {add(Value((num(x_61762) * 0.9)), s2_61760), Value(({ double t132592 = (num(y_61763) * 1.2); (t132592 + (num(ph_61756) * 0.01)); }))}; call(G.fb_1562, undefined, t132591, uint32_t(2)); }); double b_61769 = std::exp((((-v_61767) * v_61767) * ((v_61767 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1564 = ({ const Value t132593[] = {Value(({ double t132601 = ({ double t132597 = ({ double t132595 = (b_61769 * (1.0 + ((1.1 * num(old3_61761)) * num(t_61768)))); (t132595 * num(({ const Value t132594[] = {Value(u_61764), Value(0.0), Value(0.12)}; call(G.ease_227, undefined, t132594, uint32_t(3)); }))); }); (t132597 * (1.0 - num(({ const Value t132596[] = {Value(u_61764), Value(0.6), Value(1.0)}; call(G.ease_227, undefined, t132596, uint32_t(3)); })))); }); (t132601 * (1.0 - ({ double t132600 = (0.7 * num(old3_61761)); (t132600 * num(({ const Value t132598[] = {({ const Value t132599[] = {add(Value((num(x_61762) * 0.16)), s2_61760), Value(0.7)}; call(G.fb_1562, undefined, t132599, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t132598, uint32_t(3)); }))); }))); }))}; call(G.clamp4_224, undefined, t132593, uint32_t(1)); }));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = Value((0.15 * (1.0 - b_61769))));
return undefined;
}
// mine 50646
Value w9839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_62170 = c[0]; 
for (Keys t133430(G.OWN4_1630); t133430.next();) { Value k_62171 = t133430.now();
if (({ Value t133431 = element(own9_62170, k_62171); !equal(t133431, ({ 0.0; undefined; })); })) {
(void)({ Value t133433 = get(self, NM(119), SITE(90404)); ({ const Value t133432 = element(own9_62170, k_62171); put(t133433, k_62171, t133432); t133432; }); });
}
}
return undefined;
}
// add10 50693
Value f9846(Value k_62190, double w_62191, Value l_62186) { 
return ({ const Value t133477 = l_62186; ({ const Value t133478[] = {listed({k_62190, Value(w_62191)})}; invoke(t133477, NM(2), SITE(90443), t133478, uint32_t(1)); }); });
}
// broken 51362
Value w9901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62479 = c[0]; Value col_62480 = c[1]; Value y_62481 = c[2]; 
(void)({ const Value t134533 = c2_62479; invoke(t134533, NM(174), SITE(91391), nullptr, uint32_t(0)); });
(void)({ const Value t134534 = c2_62479; ({ const Value t134535[] = {Value(0.0), y_62481}; invoke(t134534, NM(181), SITE(91392), t134535, uint32_t(2)); }); });
(void)({ const Value t134536 = c2_62479; ({ const Value t134537[] = {Value(0.0), Value((num(y_62481) - 0.8))}; invoke(t134536, NM(180), SITE(91393), t134537, uint32_t(2)); }); });
(void)({ const Value t134538 = c2_62479; ({ const Value t134539[] = {Value(0.0), Value((num(y_62481) - 0.9)), Value(0.08), Value((num(y_62481) - 0.9))}; invoke(t134538, NM(227), SITE(91394), t134539, uint32_t(4)); }); });
(void)({ const Value t134540 = c2_62479; invoke(t134540, NM(178), SITE(91395), nullptr, uint32_t(0)); });
(void)({ const Value t134541 = c2_62479; invoke(t134541, NM(174), SITE(91396), nullptr, uint32_t(0)); });
(void)({ const Value t134542 = c2_62479; ({ const Value t134543[] = {Value(0.0), y_62481}; invoke(t134542, NM(181), SITE(91397), t134543, uint32_t(2)); }); });
(void)({ const Value t134544 = c2_62479; ({ const Value t134545[] = {Value((-0.3)), add(y_62481, Value(0.05)), Value((-0.52)), add(y_62481, Value(0.42))}; invoke(t134544, NM(227), SITE(91398), t134545, uint32_t(4)); }); });
(void)({ const Value t134546 = c2_62479; ({ const Value t134547[] = {Value((-0.34)), add(y_62481, Value(0.3))}; invoke(t134546, NM(180), SITE(91399), t134547, uint32_t(2)); }); });
(void)({ const Value t134548 = c2_62479; ({ const Value t134549[] = {Value((-0.2)), add(y_62481, Value(0.5))}; invoke(t134548, NM(180), SITE(91400), t134549, uint32_t(2)); }); });
(void)({ const Value t134550 = c2_62479; ({ const Value t134551[] = {Value(0.0), add(y_62481, Value(0.28))}; invoke(t134550, NM(180), SITE(91401), t134551, uint32_t(2)); }); });
(void)({ const Value t134552 = c2_62479; ({ const Value t134553[] = {Value(0.2), add(y_62481, Value(0.5))}; invoke(t134552, NM(180), SITE(91402), t134553, uint32_t(2)); }); });
(void)({ const Value t134554 = c2_62479; ({ const Value t134555[] = {Value(0.34), add(y_62481, Value(0.3))}; invoke(t134554, NM(180), SITE(91403), t134555, uint32_t(2)); }); });
(void)({ const Value t134556 = c2_62479; ({ const Value t134557[] = {Value(0.52), add(y_62481, Value(0.42))}; invoke(t134556, NM(180), SITE(91404), t134557, uint32_t(2)); }); });
(void)({ const Value t134558 = c2_62479; ({ const Value t134559[] = {Value(0.3), add(y_62481, Value(0.05)), Value(0.0), y_62481}; invoke(t134558, NM(227), SITE(91405), t134559, uint32_t(4)); }); });
(void)({ const Value t134560 = c2_62479; invoke(t134560, NM(179), SITE(91406), nullptr, uint32_t(0)); });
(void)({ const Value t134561 = col_62480; set(c2_62479, NM(25), t134561, SITE(91407)); t134561; });
(void)({ const Value t134562 = c2_62479; invoke(t134562, NM(176), SITE(91408), nullptr, uint32_t(0)); });
(void)({ const Value t134563 = c2_62479; invoke(t134563, NM(178), SITE(91409), nullptr, uint32_t(0)); });
return undefined;
}
// creeper 53403
Value w10069(const Call& c) { (void)c;     Value p_63877 = c[0]; 
for (Walk t137604(listed({Value(0.1), Value(0.5), Value(0.92)})); t137604.next();) { Value a2_63878 = t137604.now();
(void)({ const Value t137605 = p_63877; ({ const Value t137606[] = {a2_63878, Value(0.028), Value(0.028), TX(233)}; invoke(t137605, NM(137), SITE(93830), t137606, uint32_t(4)); }); });
}
(void)({ const Value t137607 = p_63877; ({ const Value t137608[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(7080), Value(1.0), Value(0.015)}; invoke(t137607, NM(152), SITE(93831), t137608, uint32_t(7)); }); });
(void)({ const Value t137609 = p_63877; ({ const Value t137610[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4163), Value(1.0), Value(0.02)}; invoke(t137609, NM(152), SITE(93832), t137610, uint32_t(7)); }); });
return undefined;
}
// spud 53988
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value p_64109 = c[0]; Value t138385 = c[1]; if (t138385.undef()) t138385 = Value(0.05); Value r_64110 = t138385; Value done2_64111 = c[2]; 
(void)({ const Value t138386 = p_64109; ({ const Value t138387[] = {Value(0.0), Value(0.0), Value((num(r_64110) * 1.25)), r_64110, (truthy(done2_64111) ? TX(7223) : G.SPUD_1754), G.INK5_1749, Value(0.004)}; invoke(t138386, NM(231), SITE(94246), t138387, uint32_t(7)); }); });
for (Walk t138388(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t138388.next();) { const Value t138389 = listOf(t138388.now()); Value a2_64112 = element(t138389, 0.0); Value b_64113 = element(t138389, 1.0);
(void)({ const Value t138390 = p_64109; ({ const Value t138391[] = {Value((num(a2_64112) * num(r_64110))), Value((num(b_64113) * num(r_64110))), Value((num(r_64110) * 0.1)), (truthy(done2_64111) ? TX(6322) : TX(7224)), Value(0.0)}; invoke(t138390, NM(137), SITE(94247), t138391, uint32_t(5)); }); });
}
return undefined;
}
// rgb5 55631
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64524 = c[0]; Value a2_64525 = c[1]; Value b_64526 = c[2]; 
double l_64527 = Jpow(num(({ Value t139138 = add(L3_64524, Value((0.3963377774 * num(a2_64525)))); add(t139138, Value((0.2158037573 * num(b_64526)))); })), 3.0); double m3_64528 = Jpow(({ double t139139 = (num(L3_64524) - (0.1055613458 * num(a2_64525))); (t139139 - (0.0638541728 * num(b_64526))); }), 3.0); double s2_64529 = Jpow(({ double t139140 = (num(L3_64524) - (0.0894841775 * num(a2_64525))); (t139140 - (1.291485548 * num(b_64526))); }), 3.0);
return listed({({ const Value t139141[] = {Value((((4.0767416621 * l_64527) - (3.3077115913 * m3_64528)) + (0.2309699292 * s2_64529)))}; call(G.s8_1825, undefined, t139141, uint32_t(1)); }), ({ const Value t139142[] = {Value(((((-1.2684380046) * l_64527) + (2.6097574011 * m3_64528)) - (0.3413193965 * s2_64529)))}; call(G.s8_1825, undefined, t139142, uint32_t(1)); }), ({ const Value t139143[] = {Value(((((-0.0041960863) * l_64527) - (0.7034186147 * m3_64528)) + (1.707614701 * s2_64529)))}; call(G.s8_1825, undefined, t139143, uint32_t(1)); })});
}
// real 56206
Value w10270(const Call& c) { (void)c;     Value sky2_64644 = c[0]; 
return ({ Obj* t139395 = object(2); copyInto(t139395, sky2_64644); t139395->put(NM(277), ({ Obj* t139396 = object(2); copyInto(t139396, get(sky2_64644, NM(277), SITE(94847))); t139396->put(NM(1647), ({ const Value t139397 = get(get(sky2_64644, NM(277), SITE(94848)), NM(1647), SITE(94849)); !t139397.none() ? t139397 : get(get(sky2_64644, NM(277), SITE(94850)), NM(342), SITE(94851)); })); Value{t139396}; })); Value{t139395}; });
}
// hexOf2 56458
Value w10283(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64700 = c[0]; 
return add(TX(1395), ({ const Value t139545 = ({ const Value t139543 = Value(({ double t139542 = ({ double t139540 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t139538[] = {element(c2_64700, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t139538, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t139540 + double(int32_t(u32(num(({ const Value t139539[] = {element(c2_64700, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t139539, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t139542 + double(i32(num(({ const Value t139541[] = {element(c2_64700, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t139541, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t139544[] = {Value(16.0)}; invoke(t139543, NM(1014), SITE(94999), t139544, uint32_t(1)); }); }); ({ const Value t139546[] = {Value(1.0)}; invoke(t139545, NM(226), SITE(95000), t139546, uint32_t(1)); }); }));
}
// function 63089
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66056 = c[0]; Value p_66057 = c[1]; Value T5_66058 = c[2]; 
if (less(({ const Value t142793 = T5_66058; ({ const Value t142794[] = {Value(1.0)}; invoke(t142793, NM(152), SITE(96940), t142794, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t142795[] = {P15_66056, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_66057, NM(197), SITE(96941)))))), Value(double(i32(num(({ Value t142796 = get(p_66057, NM(135), SITE(96942)); add(t142796, get(T5_66058, NM(251), SITE(96943))); }))) & i32(15.0)))}; call(G.palm2_1962, undefined, t142795, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_66057, NM(135), SITE(96944)))) & i32(1.0)))) {
(void)({ const Value t142797[] = {P15_66056, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_66057, NM(197), SITE(96945)))))), get(p_66057, NM(135), SITE(96946))}; call(G.cypress_1961, undefined, t142797, uint32_t(5)); });
} else {
{
double h4_66059 = (2.2 + (0.8 * num(get(p_66057, NM(197), SITE(96947))))); double w_66060 = (1.5 + (0.5 * num(get(p_66057, NM(197), SITE(96948)))));
(void)({ const Value t142798 = P15_66056; ({ const Value t142799[] = {Value(0.0), Value((-0.1)), Value(h4_66059), TX(92), get(p_66057, NM(135), SITE(96949))}; invoke(t142798, NM(276), SITE(96950), t142799, uint32_t(5)); }); });
bool day17_66061 = (less(get(get(P15_66056, NM(1016), SITE(96951)), NM(295), SITE(96952)), Value(0.6), 0) && less(get(get(P15_66056, NM(1016), SITE(96953)), NM(347), SITE(96954)), Value(0.3), 0));
if (day17_66061) {
{ double e_66062 = 0.0;
for (; (e_66062 < 11.0); (e_66062 = (e_66062 + 1.0))) {
{
Value u_66063 = ({ const Value t142801[] = {Value(e_66062), get(p_66057, NM(135), SITE(96955)), get(T5_66058, NM(251), SITE(96956))}; call(G.hash_228, undefined, t142801, uint32_t(3)); }); Value v_66064 = ({ const Value t142802[] = {Value(e_66062), get(p_66057, NM(135), SITE(96957)), add(get(T5_66058, NM(251), SITE(96958)), Value(1.0))}; call(G.hash_228, undefined, t142802, uint32_t(3)); }); double t_66065 = (num(u_66063) * G.TAU7_420);
(void)({ const Value t142803 = P15_66056; ({ const Value t142804[] = {Value((((std::cos(t_66065) * w_66060) * 0.55) * std::sqrt(num(v_66064)))), Value(((h4_66059 * 0.56) + (((std::sin(t_66065) * h4_66059) * 0.3) * std::sqrt(num(v_66064))))), Value((0.17 + (0.07 * num(u_66063)))), ({ Value t142805 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t142805, double(i32(num(get(T5_66058, NM(251), SITE(96959)))) & i32(1.0))); }), Value(false)}; invoke(t142803, NM(246), SITE(96960), t142804, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// passdogs 64033
Value w10597(const Call& c) { Globals& G = *now_; (void)c;     Value K_66488 = c[0]; Value q2_66489 = c[1]; Value T5_66490 = c[2]; 
if (!truthy(({ const Value t143635[] = {K_66488}; call(G.out4_2045, undefined, t143635, uint32_t(1)); }))) {
return undefined;
}
Value g_66491 = ({ const Value t143636[] = {K_66488, Value(24.0), Value(0.9), Value((num(({ const Value t143637 = T5_66490; ({ const Value t143638[] = {Value(1.0)}; invoke(t143637, NM(152), SITE(97485), t143638, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143636, uint32_t(4)); });
(void)({ const Value t143639[] = {K_66488, q2_66489, get(g_66491, NM(7), SITE(97486)), made(SHAPE(1656), {Value((num(get(g_66491, NM(105), SITE(97487))) * 4.4)), get(g_66491, NM(139), SITE(97488)), Value(2.0), TX(1868), TX(2161), TX(2161)})}; call(G.one3_2048, undefined, t143639, uint32_t(4)); });
for (Walk t143640(listed({Value(1.6), Value(3.0)})); t143640.next();) { Value e_66492 = t143640.now();
{
(void)({ const Value t143641 = K_66488; ({ const Value t143642[] = {TX(554), ({ Value t143644 = ({ Value t143643 = get(q2_66489, NM(77), SITE(97489)); add(t143643, get(g_66491, NM(7), SITE(97490))); }); add(t143644, Value((num(get(g_66491, NM(139), SITE(97491))) * num(e_66492)))); }), get(q2_66489, NM(133), SITE(97492)), made(SHAPE(1355), {get(g_66491, NM(139), SITE(97493)), add(Value((num(get(g_66491, NM(105), SITE(97494))) * 3.0)), e_66492), (less(e_66492, Value(2.0), 1) ? TX(899) : TX(7471)), Value(1.35), Value((num(get(K_66488, NM(148), SITE(97495))) * 4.0))})}; invoke(t143641, NM(973), SITE(97496), t143642, uint32_t(4)); }); });
}
}
return undefined;
}
// postbus 64052
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value K_66502 = c[0]; Value q2_66503 = c[1]; Value T5_66504 = c[2]; 
(void)({ const Value t143656 = K_66502; ({ const Value t143657[] = {made(SHAPE(1309), {TX(1901), get(q2_66503, NM(77), SITE(97503)), Value(1.0), Value(0.0), Value(11.0), TX(7472), Value(0.0), Value(less(get(get(K_66502, NM(186), SITE(97504)), NM(367), SITE(97505)), Value(1.0), 1))}), get(q2_66503, NM(133), SITE(97506)), Value(function(w10600, "", 1, {K_66502, q2_66503}, 2))}; invoke(t143656, NM(1501), SITE(97507), t143657, uint32_t(3)); }); });
if (truthy(({ const Value t143658[] = {K_66502}; call(G.out4_2045, undefined, t143658, uint32_t(1)); }))) {
{ double e_66506 = 0.0;
for (; (e_66506 < 4.0); (e_66506 = (e_66506 + 1.0))) {
(void)({ const Value t143660[] = {K_66502, q2_66503, Value((7.2 + (e_66506 * 1.2))), made(SHAPE(213), {Value((truthy(double(i32(e_66506) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_66506) & i32(1.0))) ? TX(76) : TX(990))}), Value(e_66506)}; call(G.one3_2048, undefined, t143660, uint32_t(5)); });
} }
}
return undefined;
}
// sage 64792
Value w10677(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144329[] = {Value(6.0), G.sagebush_2097}; call(G.set4_2086, undefined, t144329, uint32_t(2)); });
}
// col 65656
Value f10724(Value q3_67138, Value K_67126, Value i_67127, Value L3_67131, Value g_67134) { 
return ({ const Value t145429 = K_67126; ({ const Value t145430[] = {({ const Value t145431 = K_67126; ({ const Value t145432[] = {({ const Value t145433 = K_67126; ({ const Value t145434[] = {get(i_67127, NM(133), SITE(98531)), ({ const Value t145435 = K_67126; ({ const Value t145436[] = {({ const Value t145437 = L3_67131; ({ const Value t145438[] = {q3_67138}; invoke(t145437, NM(282), SITE(98532), t145438, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_67134)))}; invoke(t145435, NM(249), SITE(98533), t145436, uint32_t(3)); }); })}; invoke(t145433, NM(299), SITE(98534), t145434, uint32_t(2)); }); }), get(L3_67131, NM(78), SITE(98535)), Value((0.3 * (1.0 - num(get(L3_67131, NM(278), SITE(98536))))))}; invoke(t145431, NM(249), SITE(98537), t145432, uint32_t(3)); }); })}; invoke(t145429, NM(248), SITE(98538), t145430, uint32_t(1)); }); });
}
// rim 67813
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value X_67928 = c[0]; Value z_67929 = c[1]; Value base10_67930 = c[2]; Value k_67931 = c[3]; Value sd_67932 = c[4]; 
if (less(z_67929, Value(55.0), 0)) {
return base10_67930;
}
Value e_67933 = ({ const Value t147211[] = {sd_67932, X_67928}; call(G.edge3_2211, undefined, t147211, uint32_t(2)); }); Value top3_67934 = (less(z_67929, Value(300.0), 0) ? base10_67930 : Value((num(base10_67930) - 3.0))); double low9_67935 = (G.RIM2_2204 - num(top3_67934));
if (less(z_67929, e_67933, 0)) {
return Value(({ Value t147216 = add(base10_67930, Value(({ double t147213 = (0.4 + (0.012 * (num(z_67929) - 53.0))); (t147213 * num(({ const Value t147212[] = {sd_67932, k_67931, Value((num(X_67928) / 60.0))}; call(G.noise_229, undefined, t147212, uint32_t(3)); }))); }))); (num(t147216) - ({ double t147215 = (num(z_67929) * 0.055); (t147215 * num(({ const Value t147214[] = {Value((num(z_67929) - num(e_67933))), Value((-34.0)), Value(0.0)}; call(G.ease_227, undefined, t147214, uint32_t(3)); }))); })); }));
}
if (less(z_67929, Value(5000.0), 0)) {
{
double at15_67936 = (less(z_67929, Value(100.0), 0) ? 0.0 : (less(z_67929, Value(1000.0), 0) ? 1.0 : 2.0)); double w_67937 = ((num(z_67929) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at15_67936))) + 220.0); double q2_67938 = ({ double t147221 = ({ double t147219 = (Jpow(num(({ const Value t147217[] = {sd_67932, add(Value(1964.0), k_67931), Value((num(X_67928) / w_67937))}; call(G.ridge3_2209, undefined, t147217, uint32_t(3)); })), 1.5) * 0.8); (t147219 + (0.24 * num(({ const Value t147218[] = {sd_67932, add(Value(1970.0), k_67931), Value((num(X_67928) / (w_67937 * 0.3)))}; call(G.ridge3_2209, undefined, t147218, uint32_t(3)); })))); }); (t147221 + (0.05 * num(({ const Value t147220[] = {sd_67932, add(Value(1975.0), k_67931), Value((num(X_67928) / (w_67937 * 0.08)))}; call(G.noise_229, undefined, t147220, uint32_t(3)); })))); }); double u_67939 = (less(z_67929, Value(100.0), 0) ? (-0.4) : (less(z_67929, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_67938)) : (less(z_67929, Value(2000.0), 0) ? (0.1 + (0.95 * q2_67938)) : (0.28 + (0.72 * q2_67938)))));
return Value(((num(({ const Value t147222[] = {Value(u_67939)}; call(G.strat_2208, undefined, t147222, uint32_t(1)); })) - low9_67935) - ((u_67939 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_67929, Value(9000.0), 0)) {
{
double q2_67940 = ({ double t147227 = ({ double t147225 = (Jpow(num(({ const Value t147223[] = {sd_67932, Value(1980.0), Value((num(X_67928) / 3300.0))}; call(G.ridge3_2209, undefined, t147223, uint32_t(3)); })), 1.4) * 0.62); (t147225 + (0.34 * num(({ const Value t147224[] = {sd_67932, Value(1981.0), Value((num(X_67928) / 1250.0))}; call(G.ridge3_2209, undefined, t147224, uint32_t(3)); })))); }); (t147227 + (0.1 * num(({ const Value t147226[] = {sd_67932, Value(1982.0), Value((num(X_67928) / 420.0))}; call(G.ridge3_2209, undefined, t147226, uint32_t(3)); })))); });
return ({ const Value t147228[] = {Value((0.12 + (0.82 * q2_67940)))}; call(G.strat_2208, undefined, t147228, uint32_t(1)); });
}
}
if (less(z_67929, Value(20000.0), 0)) {
{
double q2_67941 = (0.5 + (0.5 * num(({ const Value t147229[] = {sd_67932, Value(1983.0), Value((num(X_67928) / 5200.0))}; call(G.noise_229, undefined, t147229, uint32_t(3)); })))); double g_67942 = ({ double t147232 = (num(({ const Value t147230[] = {sd_67932, Value(1984.0), Value((num(X_67928) / 1700.0))}; call(G.ridge3_2209, undefined, t147230, uint32_t(3)); })) * 0.5); (t147232 + (0.5 * num(({ const Value t147231[] = {sd_67932, Value(1985.0), Value((num(X_67928) / 620.0))}; call(G.ridge3_2209, undefined, t147231, uint32_t(3)); })))); });
return ({ Value t147235 = ({ const Value t147233[] = {Value(((0.74 + (0.42 * q2_67941)) - (0.3 * (1.0 - g_67942))))}; call(G.strat_2208, undefined, t147233, uint32_t(1)); }); add(t147235, ({ const Value t147234[] = {z_67929}; call(G.dip_2210, undefined, t147234, uint32_t(1)); })); });
}
}
return Value(({ double t147239 = ({ double t147237 = (G.RIM2_2204 + 262.0); (t147237 + (40.0 * num(({ const Value t147236[] = {sd_67932, Value(1986.0), Value((num(X_67928) / 16000.0))}; call(G.noise_229, undefined, t147236, uint32_t(3)); })))); }); (t147239 + (12.0 * num(({ const Value t147238[] = {sd_67932, Value(1987.0), Value((num(X_67928) / 3000.0))}; call(G.noise_229, undefined, t147238, uint32_t(3)); })))); }));
}
// speedboats 69005
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value K_68511 = c[0]; Value i_68512 = c[1]; Value T5_68513 = c[2]; 
Value o_68514 = ({ const Value t148651[] = {K_68511, i_68512, T5_68513, Value(11.0), Value(760.0)}; call(G.afloat2_1959, undefined, t148651, uint32_t(5)); });
if (!truthy(o_68514)) {
return undefined;
}
Value P15_68515 = ({ const Value t148652[] = {K_68511, get(o_68514, NM(550), SITE(100533)), made(SHAPE(1632), {get(o_68514, NM(139), SITE(100534)), Value(Jmax(1.0, (2.0 / num(get(o_68514, NM(250), SITE(100535))))))})}; call(G.kit3_2233, undefined, t148652, uint32_t(3)); });
(void)({ const Value t148653 = P15_68515; ({ const Value t148654[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t148655 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t148655, Jmod(num(get(i_68512, NM(131), SITE(100536))), 3.0)); })}; invoke(t148653, NM(260), SITE(100537), t148654, uint32_t(2)); }); });
(void)({ const Value t148656 = P15_68515; ({ const Value t148657[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t148656, NM(260), SITE(100538), t148657, uint32_t(2)); }); });
if (truthy(({ const Value t148658[] = {K_68511}; call(G.day6_2234, undefined, t148658, uint32_t(1)); }))) {
{
(void)({ const Value t148659 = P15_68515; ({ const Value t148660[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t148659, NM(260), SITE(100539), t148660, uint32_t(2)); }); });
(void)({ const Value t148661 = P15_68515; ({ const Value t148662[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_68515, NM(250), SITE(100540))))))}; invoke(t148661, NM(261), SITE(100541), t148662, uint32_t(3)); }); });
(void)({ const Value t148663 = P15_68515; ({ const Value t148664[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t148663, NM(246), SITE(100542), t148664, uint32_t(4)); }); });
(void)({ const Value t148665 = P15_68515; ({ const Value t148666[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t148665, NM(260), SITE(100543), t148666, uint32_t(3)); }); });
(void)({ const Value t148667 = P15_68515; ({ const Value t148668[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t148667, NM(261), SITE(100544), t148668, uint32_t(3)); }); });
(void)({ const Value t148669 = P15_68515; ({ const Value t148670[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_68515, NM(250), SITE(100545))))))}; invoke(t148669, NM(261), SITE(100546), t148670, uint32_t(3)); }); });
(void)({ const Value t148671 = P15_68515; ({ const Value t148672[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t148671, NM(246), SITE(100547), t148672, uint32_t(5)); }); });
}
}
(void)({ const Value t148673 = P15_68515; ({ const Value t148674[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t148675 = K_68511; ({ const Value t148676[] = {({ const Value t148677 = K_68511; ({ const Value t148678[] = {get(get(K_68511, NM(186), SITE(100548)), NM(78), SITE(100549)), G.WHITE2_421, Value((0.3 + (0.5 * num(get(get(K_68511, NM(186), SITE(100550)), NM(278), SITE(100551))))))}; invoke(t148677, NM(249), SITE(100552), t148678, uint32_t(3)); }); }), Value(0.6)}; invoke(t148675, NM(248), SITE(100553), t148676, uint32_t(2)); }); }), Value(1.6)}; invoke(t148673, NM(261), SITE(100554), t148674, uint32_t(3)); }); });
(void)({ const double t148679 = 1.0; set(get(K_68511, NM(154), SITE(100555)), NM(45), Value(t148679), SITE(100556)); t148679; });
return undefined;
}
// gardeners 70266
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value K_69323 = c[0]; Value q2_69324 = c[1]; Value T5_69325 = c[2]; 
Value P15_69326 = f128(K_69323, T5_69325, undefined);
(void)({ const Value t150764[] = {K_69323, q2_69324, Value((-5.0)), TX(1338), Value(5.4), TX(6608)}; call(G.lying2_2264, undefined, t150764, uint32_t(6)); });
for (Walk t150765(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t150765.next();) { const Value t150766 = listOf(t150765.now()); Value a2_69327 = element(t150766, 0.0); Value h4_69328 = element(t150766, 1.0);
{ double e_69329 = 0.0;
for (; (e_69329 < 5.0); (e_69329 = (e_69329 + 1.0))) {
(void)({ const Value t150768 = P15_69326; ({ const Value t150769[] = {listed({listed({listed({a2_69327, Value(0.0)}), listed({add(a2_69327, Value(((e_69329 - 2.0) * 0.34))), Value((num(h4_69328) * (1.0 - (std::fabs((e_69329 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t150768, NM(261), SITE(101873), t150769, uint32_t(3)); }); });
} }
}
(void)({ const Value t150770[] = {K_69323, q2_69324, Value(1.2), made(SHAPE(1728), {TX(666), TX(667), Value(1.0), Value(2.0), TX(6692)})}; call(G.one4_2259, undefined, t150770, uint32_t(4)); });
(void)({ const Value t150771[] = {K_69323, q2_69324, Value(6.6), made(SHAPE(1338), {TX(666), Value((-1.0)), Value(2.0), TX(6692)}), Value(1.0)}; call(G.one4_2259, undefined, t150771, uint32_t(5)); });
return undefined;
}
// h4 72374
Value f11326(double n4_70360, Value s2_70355) { Globals& G = *now_; 
return ({ const Value t153299[] = {s2_70355, Value(n4_70360)}; call(G.hash_228, undefined, t153299, uint32_t(2)); });
}
// function 72866
Value w11405(const Call& c) { (void)c;     Value __70662 = c[0]; Value j_70663 = c[1]; 
return ((equal(j_70663, Value(1.0)) || equal(j_70663, Value(4.0))) ? TX(1207) : TX(1206));
}
// function 73014
Value w11445(const Call& c) { (void)c;   const Value c2_70806 = c.fn->held_()[0];  const Value t153968 = listOf(c[0]); Value x_70815 = element(t153968, 0.0); Value y_70816 = element(t153968, 1.0); Value j_70817 = c[1]; 
return ({ const Value t153969 = c2_70806; const Value t153970 = element(t153969, (truthy(j_70817) ? TX(106) : TX(107))); ({ const Value t153971[] = {x_70815, y_70816}; call(t153970, t153969, t153971, uint32_t(2)); }); });
}
// whalebones 73316
Value w11486(const Call& c) { Globals& G = *now_; (void)c;     Value K_71028 = c[0]; Value q2_71029 = c[1]; Value T5_71030 = c[2]; 
Value P15_71031 = ({ const Value t154757[] = {K_71028, q2_71029, T5_71030}; call(G.straight2_2352, undefined, t154757, uint32_t(3)); }); Value bone2_71032 = ({ const Value t154758 = T5_71030; ({ const Value t154759[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t154758, NM(176), SITE(104178), t154759, uint32_t(1)); }); }); Value dark5_71033 = ({ const Value t154760 = T5_71030; ({ const Value t154761[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t154760, NM(176), SITE(104179), t154761, uint32_t(1)); }); });
{ double e_71046 = 0.0;
for (; (e_71046 < 5.0); (e_71046 = (e_71046 + 1.0))) {
(void)({ const Value t154763 = P15_71031; ({ const Value t154764[] = {f11487(listed({listed({Value(((-3.0) - (e_71046 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_71046 * 0.4))), Value((0.32 - (0.03 * e_71046))), Value(((-2.82) - (e_71046 * 0.4))), Value((0.32 - (0.03 * e_71046)))}), listed({Value(((-2.64) - (e_71046 * 0.4))), Value((0.32 - (0.03 * e_71046))), Value(((-2.64) - (e_71046 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_71046) & i32(1.0))) ? dark5_71033 : bone2_71032)}; invoke(t154763, NM(260), SITE(104180), t154764, uint32_t(2)); }); });
} }
{ double e_71047 = 0.0;
for (; (e_71047 < 6.0); (e_71047 = (e_71047 + 1.0))) {
{
double a2_71048 = ((-2.3) + (e_71047 * 0.52)); double h4_71049 = ({ double t154766 = (2.2 - (0.17 * std::fabs((e_71047 - 2.0)))); (t154766 + (0.1 * std::sin((e_71047 * 5.0)))); });
(void)({ const Value t154767 = P15_71031; ({ const Value t154768[] = {f11487(listed({listed({Value(a2_71048), Value(0.0)}), listed({Value((a2_71048 - 0.12)), Value((h4_71049 * 0.72)), Value((a2_71048 + 0.42)), Value((h4_71049 * 0.95))}), listed({Value((a2_71048 + 0.62)), Value((h4_71049 * 1.03)), Value((a2_71048 + 1.0)), Value((h4_71049 * 1.02))}), listed({Value((a2_71048 + 0.66)), Value((h4_71049 * 0.96)), Value((a2_71048 + 0.5)), Value((h4_71049 * 0.86))}), listed({Value((a2_71048 + 0.12)), Value((h4_71049 * 0.62)), Value((a2_71048 + 0.17)), Value(0.0)})})), bone2_71032}; invoke(t154767, NM(260), SITE(104181), t154768, uint32_t(2)); }); });
}
} }
(void)({ const Value t154769 = P15_71031; ({ const Value t154770[] = {f11487(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_71032}; invoke(t154769, NM(260), SITE(104182), t154770, uint32_t(2)); }); });
(void)({ const Value t154771 = P15_71031; ({ const Value t154772[] = {f11487(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_71033}; invoke(t154771, NM(260), SITE(104183), t154772, uint32_t(2)); }); });
return undefined;
}
// function 75506
Value w11713(const Call& c) { (void)c;   const Value a2_72070 = c.fn->held_()[0]; const Value b_72071 = c.fn->held_()[1];  Value i_72073 = c[0]; 
return Value((num(({ Value t157870 = element(a2_72070, i_72073); add(t157870, element(b_72071, i_72073)); })) / 2.0));
}
// stick3 75519
Value w11718(const Call& c) { (void)c;     Value x02_72084 = c[0]; Value y02_72085 = c[1]; Value x12_72086 = c[2]; Value y12_72087 = c[3]; Value w0_72088 = c[4]; Value t157887 = c[5]; if (t157887.undef()) t157887 = w0_72088; Value w1_72089 = t157887; 
double d_72090 = ({ const double t157889 = ({ double t157888 = (num(x12_72086) - num(x02_72084)); Jhypot(t157888, (num(y12_72087) - num(y02_72085))); }); truthy(t157889) ? t157889 : 1.0; }); double a2_72091 = ((-(num(y12_72087) - num(y02_72085))) / d_72090); double b_72092 = ((num(x12_72086) - num(x02_72084)) / d_72090);
return listed({listed({add(x02_72084, Value((a2_72091 * num(w0_72088)))), add(y02_72085, Value((b_72092 * num(w0_72088))))}), listed({add(x12_72086, Value((a2_72091 * num(w1_72089)))), add(y12_72087, Value((b_72092 * num(w1_72089))))}), listed({Value((num(x12_72086) - (a2_72091 * num(w1_72089)))), Value((num(y12_72087) - (b_72092 * num(w1_72089))))}), listed({Value((num(x02_72084) - (a2_72091 * num(w0_72088)))), Value((num(y02_72085) - (b_72092 * num(w0_72088))))})});
}
// wetbush 75739
Value w11755(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158178[] = {Value(4.0), G.thicket_2455}; call(G.set7_2437, undefined, t158178, uint32_t(2)); });
}
// boat 76447
Value w11772(const Call& c) { (void)c;     Value K_72345 = c[0]; Value P15_72346 = c[1]; Value a2_72347 = c[2]; Value len2_72348 = c[3]; Value q2_72349 = c[4]; Value t158332 = c[5]; if (t158332.undef()) t158332 = Value(object()); Value o_72350 = t158332; 
Value h4_72351 = ({ const Value t158333 = get(o_72350, NM(444), SITE(106418)); truthy(t158333) ? t158333 : Value(0.5); });
(void)({ const Value t158334 = P15_72346; ({ const Value t158335[] = {listed({listed({Value((num(a2_72347) - (num(len2_72348) / 2.0))), Value((num(h4_72351) * 1.5))}), listed({Value((num(a2_72347) - (num(len2_72348) * 0.38))), Value((-0.05)), a2_72347, Value((-0.1))}), listed({add(a2_72347, Value((num(len2_72348) * 0.38))), Value((-0.05)), add(a2_72347, Value((num(len2_72348) / 2.0))), Value((num(h4_72351) * 1.7))}), listed({add(a2_72347, Value((num(len2_72348) * 0.36))), Value((num(h4_72351) * 0.75)), a2_72347, Value((num(h4_72351) * 0.7))}), listed({Value((num(a2_72347) - (num(len2_72348) * 0.36))), Value((num(h4_72351) * 0.7)), Value((num(a2_72347) - (num(len2_72348) / 2.0))), Value((num(h4_72351) * 1.5))})}), q2_72349}; invoke(t158334, NM(501), SITE(106419), t158335, uint32_t(2)); }); });
return undefined;
}
// lampRow 76469
Value w11776(const Call& c) { Globals& G = *now_; (void)c;     Value K_72368 = c[0]; Value P15_72369 = c[1]; Value l_72370 = c[2]; Value q2_72371 = c[3]; Value t158379 = c[4]; if (t158379.undef()) t158379 = Value(1.0); Value a2_72372 = t158379; Value t158380 = c[5]; if (t158380.undef()) t158380 = Value(0.9); Value r_72373 = t158380; 
Value n3_72374 = get(get(K_72368, NM(186), SITE(106460)), NM(218), SITE(106461));
if (less(n3_72374, Value(0.01), 0)) {
return undefined;
}
const Value t158381 = K_72368; needObject(t158381); Value c2_72375 = get(t158381, NM(154), SITE(106462)); Value w_72376 = ({ const Value t158382[] = {Value((0.14 * num(get(P15_72369, NM(250), SITE(106463))))), Value(1.2), Value(2.6)}; call(G.clamp4_224, undefined, t158382, uint32_t(3)); });
for (Walk t158383(l_72370); t158383.next();) { const Value t158384 = listOf(t158383.now()); Value x_72377 = element(t158384, 0.0); Value y_72378 = element(t158384, 1.0);
{
if (truthy(r_72373)) {
(void)({ const Value t158385[] = {K_72368, ({ const Value t158386 = P15_72369; ({ const Value t158387[] = {x_72377}; invoke(t158386, NM(108), SITE(106464), t158387, uint32_t(1)); }); }), ({ const Value t158388 = P15_72369; ({ const Value t158389[] = {y_72378}; invoke(t158388, NM(256), SITE(106465), t158389, uint32_t(1)); }); }), Value(((num(r_72373) * num(get(P15_72369, NM(250), SITE(106466)))) + 3.0)), q2_72371, Value(((0.32 * num(n3_72374)) * num(a2_72372)))}; call(G.glow3_2430, undefined, t158385, uint32_t(6)); });
}
(void)({ const Value t158394 = ({ const Value t158390 = K_72368; ({ const Value t158391[] = {({ const Value t158392 = K_72368; ({ const Value t158393[] = {q2_72371, G.WHITE13_2419, Value(0.3)}; invoke(t158392, NM(249), SITE(106467), t158393, uint32_t(3)); }); }), Value((num(n3_72374) * num(a2_72372)))}; invoke(t158390, NM(248), SITE(106468), t158391, uint32_t(2)); }); }); set(c2_72375, NM(25), t158394, SITE(106469)); t158394; });
(void)({ const Value t158395 = c2_72375; ({ const Value t158396[] = {Value(({ Value t158399 = ({ const Value t158397 = P15_72369; ({ const Value t158398[] = {x_72377}; invoke(t158397, NM(108), SITE(106470), t158398, uint32_t(1)); }); }); (num(t158399) - (num(w_72376) / 2.0)); })), Value(({ Value t158402 = ({ const Value t158400 = P15_72369; ({ const Value t158401[] = {y_72378}; invoke(t158400, NM(256), SITE(106471), t158401, uint32_t(1)); }); }); (num(t158402) - (num(w_72376) / 2.0)); })), w_72376, w_72376}; invoke(t158395, NM(44), SITE(106472), t158396, uint32_t(4)); }); });
}
}
return undefined;
}
// graves 76618
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K_72484 = c[0]; Value i_72485 = c[1]; Value T5_72486 = c[2]; 
const Value t158709 = T5_72486; needObject(t158709); Value r_72487 = get(t158709, NM(152), SITE(106665)); Value P15_72488 = ({ const Value t158710[] = {K_72484, get(T5_72486, NM(108), SITE(106666)), add(get(T5_72486, NM(8), SITE(106667)), Value(1.0)), get(T5_72486, NM(250), SITE(106668)), get(T5_72486, NM(48), SITE(106669))}; call(G.pen5_2429, undefined, t158710, uint32_t(5)); });
(void)({ const double t158711 = 0.9; set(get(K_72484, NM(154), SITE(106670)), NM(177), Value(t158711), SITE(106671)); t158711; });
{ double j_72489 = 0.0;
for (; (j_72489 < 9.0); (j_72489 = (j_72489 + 1.0))) {
{
Value a2_72490 = ({ double t158714 = ((j_72489 - 4.5) * 3.0); add(Value(t158714), ({ const Value t158713[] = {Value(j_72489)}; call(r_72487, undefined, t158713, uint32_t(1)); })); }); double h4_72491 = (1.0 + (0.9 * num(({ const Value t158715[] = {Value((10.0 + j_72489))}; call(r_72487, undefined, t158715, uint32_t(1)); })))); Value q2_72492 = ({ const Value t158716 = T5_72486; ({ const Value t158717[] = {({ Value t158719 = G.WASH_2473; element(t158719, double(i32((num(({ const Value t158718[] = {Value((20.0 + j_72489))}; call(r_72487, undefined, t158718, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t158716, NM(255), SITE(106672), t158717, uint32_t(1)); }); });
(void)({ const Value t158720 = P15_72488; ({ const Value t158721[] = {a2_72490, Value(0.0), Value(1.8), Value(0.5), ({ const Value t158722 = T5_72486; ({ const Value t158723[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t158722, NM(255), SITE(106673), t158723, uint32_t(1)); }); })}; invoke(t158720, NM(107), SITE(106674), t158721, uint32_t(5)); }); });
(void)({ const Value t158724 = P15_72488; ({ const Value t158725[] = {add(a2_72490, Value(0.3)), Value(0.5), Value(1.1), Value(h4_72491), q2_72492}; invoke(t158724, NM(107), SITE(106675), t158725, uint32_t(5)); }); });
(void)({ const Value t158726 = P15_72488; ({ const Value t158727[] = {listed({listed({a2_72490, Value((0.5 + h4_72491))}), listed({add(a2_72490, Value(0.3)), Value((0.6 + h4_72491)), add(a2_72490, Value(0.8)), Value((1.1 + h4_72491))}), listed({add(a2_72490, Value(1.4)), Value((0.6 + h4_72491)), add(a2_72490, Value(1.8)), Value((0.5 + h4_72491))})}), ({ const Value t158728 = T5_72486; ({ const Value t158729[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t158728, NM(255), SITE(106676), t158729, uint32_t(1)); }); })}; invoke(t158726, NM(501), SITE(106677), t158727, uint32_t(2)); }); });
}
} }
return undefined;
}
// ledboards 77099
Value w11818(const Call& c) { Globals& G = *now_; (void)c;     Value K_72832 = c[0]; Value i_72833 = c[1]; Value T5_72834 = c[2]; 
const Value t159893 = T5_72834; needObject(t159893); Value r_72835 = get(t159893, NM(152), SITE(107429)); Value P15_72836 = ({ const Value t159894[] = {K_72832, get(T5_72834, NM(108), SITE(107430)), add(get(T5_72834, NM(8), SITE(107431)), Value(1.0)), get(T5_72834, NM(250), SITE(107432)), get(T5_72834, NM(48), SITE(107433))}; call(G.pen5_2429, undefined, t159894, uint32_t(5)); }); Value mat5_72837 = ({ const Value t159895[] = {K_72832}; call(G.near6_2426, undefined, t159895, uint32_t(1)); }); const Value t159896 = K_72832; needObject(t159896); Value c2_72838 = get(t159896, NM(154), SITE(107434)); Value css12_72839 = get(t159896, NM(248), SITE(107435)); Value L3_72840 = get(t159896, NM(186), SITE(107436)); Value time_72841 = get(t159896, NM(148), SITE(107437)); Value q2_72842 = ({ Value t159898 = G.NEON3_2424; element(t159898, ({ Value t159897 = G.COLS3_2425; element(t159897, Jmod(num(get(i_72833, NM(131), SITE(107438))), 7.0)); })); }); Value q22_72843 = ({ Value t159900 = G.NEON3_2424; element(t159900, ({ Value t159899 = G.COLS3_2425; element(t159899, Jmod(num(add(get(i_72833, NM(131), SITE(107439)), Value(3.0))), 7.0)); })); }); double H6_72844 = 9.0; double W9_72845 = 15.0; double on13_72846 = (0.45 + (0.55 * num(get(L3_72840, NM(218), SITE(107440)))));
(void)({ const double t159901 = 1.0; set(c2_72838, NM(177), Value(t159901), SITE(107441)); t159901; });
(void)({ const Value t159902 = P15_72836; ({ const Value t159903[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_72844), ({ const Value t159904[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_72837, undefined, t159904, uint32_t(1)); })}; invoke(t159902, NM(107), SITE(107442), t159903, uint32_t(5)); }); });
(void)({ const Value t159905 = P15_72836; ({ const Value t159906[] = {Value((((-W9_72845) / 2.0) - 0.3)), Value((H6_72844 - 0.3)), Value((W9_72845 + 0.6)), Value(7.6), ({ const Value t159907[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_72837, undefined, t159907, uint32_t(1)); })}; invoke(t159905, NM(107), SITE(107443), t159906, uint32_t(5)); }); });
(void)({ const Value t159908[] = {K_72832, ({ const Value t159909 = P15_72836; ({ const Value t159910[] = {Value(0.0)}; invoke(t159909, NM(108), SITE(107444), t159910, uint32_t(1)); }); }), ({ const Value t159911 = P15_72836; ({ const Value t159912[] = {Value((H6_72844 + 3.5))}; invoke(t159911, NM(256), SITE(107445), t159912, uint32_t(1)); }); }), Value((17.0 * num(get(T5_72834, NM(250), SITE(107446))))), q2_72842, Value((0.3 * num(get(L3_72840, NM(218), SITE(107447)))))}; call(G.glow3_2430, undefined, t159908, uint32_t(6)); });
(void)({ const Value t159913 = c2_72838; invoke(t159913, NM(31), SITE(107448), nullptr, uint32_t(0)); });
(void)({ const Value t159914 = c2_72838; invoke(t159914, NM(174), SITE(107449), nullptr, uint32_t(0)); });
(void)({ const Value t159915 = c2_72838; ({ const Value t159916[] = {({ const Value t159917 = P15_72836; ({ const Value t159918[] = {Value(((-W9_72845) / 2.0))}; invoke(t159917, NM(108), SITE(107450), t159918, uint32_t(1)); }); }), ({ const Value t159919 = P15_72836; ({ const Value t159920[] = {Value((H6_72844 + 7.0))}; invoke(t159919, NM(256), SITE(107451), t159920, uint32_t(1)); }); }), Value((W9_72845 * num(get(T5_72834, NM(250), SITE(107452))))), Value((7.0 * num(get(T5_72834, NM(250), SITE(107453)))))}; invoke(t159915, NM(229), SITE(107454), t159916, uint32_t(4)); }); });
(void)({ const Value t159921 = c2_72838; invoke(t159921, NM(305), SITE(107455), nullptr, uint32_t(0)); });
(void)({ const Value t159925 = ({ const Value t159922[] = {({ const Value t159923 = K_72832; ({ const Value t159924[] = {G.BLACK11_2421, q2_72842, Value((0.16 * on13_72846))}; invoke(t159923, NM(249), SITE(107456), t159924, uint32_t(3)); }); })}; call(css12_72839, undefined, t159922, uint32_t(1)); }); set(c2_72838, NM(25), t159925, SITE(107457)); t159925; });
(void)({ const Value t159926 = c2_72838; ({ const Value t159927[] = {({ const Value t159928 = P15_72836; ({ const Value t159929[] = {Value(((-W9_72845) / 2.0))}; invoke(t159928, NM(108), SITE(107458), t159929, uint32_t(1)); }); }), ({ const Value t159930 = P15_72836; ({ const Value t159931[] = {Value((H6_72844 + 7.0))}; invoke(t159930, NM(256), SITE(107459), t159931, uint32_t(1)); }); }), Value((W9_72845 * num(get(T5_72834, NM(250), SITE(107460))))), Value((7.0 * num(get(T5_72834, NM(250), SITE(107461)))))}; invoke(t159926, NM(44), SITE(107462), t159927, uint32_t(4)); }); });
double k_72847 = Jmod(std::floor(num(({ double t159932 = (num(time_72841) / 7.0); add(Value(t159932), get(i_72833, NM(131), SITE(107463))); }))), 3.0); double u_72848 = Jmod((num(time_72841) / 7.0), 1.0);
if ((k_72847 == 0.0)) {
{
Value x_72849 = ({ const Value t159933[] = {Value((-10.0)), Value(10.0), Value(u_72848)}; call(G.mix3_225, undefined, t159933, uint32_t(3)); });
(void)({ const Value t159934 = P15_72836; ({ const Value t159935[] = {listed({listed({Value((num(x_72849) - 3.0)), Value((H6_72844 + 3.5))}), listed({Value((num(x_72849) - 1.0)), Value((H6_72844 + 6.2)), add(x_72849, Value(2.4)), Value((H6_72844 + 3.6))}), listed({Value((num(x_72849) - 1.0)), Value((H6_72844 + 1.0)), Value((num(x_72849) - 3.0)), Value((H6_72844 + 3.5))})}), ({ const Value t159936[] = {q22_72843, Value(on13_72846)}; call(css12_72839, undefined, t159936, uint32_t(2)); }), Value(false)}; invoke(t159934, NM(501), SITE(107464), t159935, uint32_t(3)); }); });
(void)({ const Value t159937 = P15_72836; ({ const Value t159938[] = {listed({listed({Value((num(x_72849) - 2.6)), Value((H6_72844 + 3.5))}), listed({Value((num(x_72849) - 4.6)), Value((H6_72844 + 5.2))}), listed({Value((num(x_72849) - 4.2)), Value((H6_72844 + 3.5))}), listed({Value((num(x_72849) - 4.6)), Value((H6_72844 + 1.9))})}), ({ const Value t159939[] = {q22_72843, Value(on13_72846)}; call(css12_72839, undefined, t159939, uint32_t(2)); }), Value(false)}; invoke(t159937, NM(260), SITE(107465), t159938, uint32_t(3)); }); });
(void)({ const Value t159940 = P15_72836; ({ const Value t159941[] = {add(x_72849, Value(1.2)), Value((H6_72844 + 4.0)), Value(0.3), ({ const Value t159942[] = {G.BLACK11_2421, Value(0.9)}; call(css12_72839, undefined, t159942, uint32_t(2)); })}; invoke(t159940, NM(246), SITE(107466), t159941, uint32_t(4)); }); });
{ double e_72850 = 0.0;
for (; (e_72850 < 6.0); (e_72850 = (e_72850 + 1.0))) {
{
const Value t159944 = listOf(f61(time_72841, Value(0.13), Value(e_72850), Value(53.0))); Value u2_72851 = element(t159944, 0.0); Value r4_72852 = element(t159944, 1.0);
(void)({ const Value t159945 = P15_72836; ({ const Value t159946[] = {Value(((-7.0) + (14.0 * num(({ const Value t159947[] = {Value(1.0)}; call(r4_72852, undefined, t159947, uint32_t(1)); }))))), Value((H6_72844 + (7.0 * num(u2_72851)))), Value((0.14 + (0.14 * num(({ const Value t159948[] = {Value(2.0)}; call(r4_72852, undefined, t159948, uint32_t(1)); }))))), ({ const Value t159949[] = {G.WHITE13_2419, Value((0.5 * on13_72846))}; call(css12_72839, undefined, t159949, uint32_t(2)); })}; invoke(t159945, NM(246), SITE(107467), t159946, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_72847 == 1.0)) {
{
double o_72853 = std::sin((u_72848 * M_PI));
{ double e_72854 = 0.0;
for (; (e_72854 < 8.0); (e_72854 = (e_72854 + 1.0))) {
{
double a2_72855 = ({ double t159952 = (({ double t159951 = e_72854; (t159951 * G.TAU40_2418); }) / 8.0); (t159952 + (num(time_72841) * 0.2)); });
(void)({ const Value t159953 = P15_72836; ({ const Value t159954[] = {listed({listed({Value(0.0), Value((H6_72844 + 3.5))}), listed({Value(((std::cos((a2_72855 - 0.3)) * 3.0) * o_72853)), Value(((H6_72844 + 3.5) + ((std::sin((a2_72855 - 0.3)) * 3.0) * o_72853))), Value(((std::cos(a2_72855) * 3.4) * o_72853)), Value(((H6_72844 + 3.5) + ((std::sin(a2_72855) * 3.4) * o_72853)))}), listed({Value(((std::cos((a2_72855 + 0.3)) * 3.0) * o_72853)), Value(((H6_72844 + 3.5) + ((std::sin((a2_72855 + 0.3)) * 3.0) * o_72853))), Value(0.0), Value((H6_72844 + 3.5))})}), ({ const Value t159955[] = {(truthy(double(i32(e_72854) & i32(1.0))) ? q2_72842 : q22_72843), Value(on13_72846)}; call(css12_72839, undefined, t159955, uint32_t(2)); }), Value(false)}; invoke(t159953, NM(501), SITE(107468), t159954, uint32_t(3)); }); });
}
} }
(void)({ const Value t159956 = P15_72836; ({ const Value t159957[] = {Value(0.0), Value((H6_72844 + 3.5)), Value(0.8), ({ const Value t159958[] = {get(G.NEON3_2424, NM(924), SITE(107469)), Value(on13_72846)}; call(css12_72839, undefined, t159958, uint32_t(2)); })}; invoke(t159956, NM(246), SITE(107470), t159957, uint32_t(4)); }); });
}
} else {
{
Value t_72856 = ({ const Value t159959[] = {K_72832, get(i_72833, NM(77), SITE(107471)), get(i_72833, NM(131), SITE(107472))}; call(G.shopAt_2469, undefined, t159959, uint32_t(3)); });
(void)({ const Value t159960 = P15_72836; ({ const Value t159961[] = {t_72856, ({ const Value t159962[] = {Value(12.0), Value((-12.0)), Value(u_72848)}; call(G.mix3_225, undefined, t159962, uint32_t(3)); }), Value((H6_72844 + 2.2)), Value(3.4), ({ const Value t159963[] = {({ const Value t159964 = K_72832; ({ const Value t159965[] = {q2_72842, G.WHITE13_2419, Value(0.4)}; invoke(t159964, NM(249), SITE(107473), t159965, uint32_t(3)); }); }), Value(on13_72846)}; call(css12_72839, undefined, t159963, uint32_t(2)); })}; invoke(t159960, NM(37), SITE(107474), t159961, uint32_t(5)); }); });
(void)({ const Value t159966 = P15_72836; ({ const Value t159967[] = {Value(((-W9_72845) / 2.0)), Value((H6_72844 + 1.0)), Value((W9_72845 * u_72848)), Value(0.4), ({ const Value t159968[] = {q22_72843, Value(on13_72846)}; call(css12_72839, undefined, t159968, uint32_t(2)); }), Value(false)}; invoke(t159966, NM(107), SITE(107475), t159967, uint32_t(6)); }); });
}
}
}
if (less(get(T5_72834, NM(250), SITE(107476)), Value(4.0), 1)) {
{
(void)({ const Value t159969 = c2_72838; invoke(t159969, NM(174), SITE(107477), nullptr, uint32_t(0)); });
{ double e_72857 = 1.0;
for (; (e_72857 < 30.0); (e_72857 = (e_72857 + 1.0))) {
{
(void)({ const Value t159971 = c2_72838; ({ const Value t159972[] = {({ const Value t159973 = P15_72836; ({ const Value t159974[] = {Value((((-W9_72845) / 2.0) + (e_72857 * 0.5)))}; invoke(t159973, NM(108), SITE(107478), t159974, uint32_t(1)); }); }), ({ const Value t159975 = P15_72836; ({ const Value t159976[] = {Value(H6_72844)}; invoke(t159975, NM(256), SITE(107479), t159976, uint32_t(1)); }); })}; invoke(t159971, NM(181), SITE(107480), t159972, uint32_t(2)); }); });
(void)({ const Value t159977 = c2_72838; ({ const Value t159978[] = {({ const Value t159979 = P15_72836; ({ const Value t159980[] = {Value((((-W9_72845) / 2.0) + (e_72857 * 0.5)))}; invoke(t159979, NM(108), SITE(107481), t159980, uint32_t(1)); }); }), ({ const Value t159981 = P15_72836; ({ const Value t159982[] = {Value((H6_72844 + 7.0))}; invoke(t159981, NM(256), SITE(107482), t159982, uint32_t(1)); }); })}; invoke(t159977, NM(180), SITE(107483), t159978, uint32_t(2)); }); });
}
} }
(void)({ const Value t159984 = ({ const Value t159983[] = {G.BLACK11_2421, Value(0.28)}; call(css12_72839, undefined, t159983, uint32_t(2)); }); set(c2_72838, NM(173), t159984, SITE(107484)); t159984; });
(void)({ const double t159985 = 0.6; set(c2_72838, NM(177), Value(t159985), SITE(107485)); t159985; });
(void)({ const Value t159986 = c2_72838; invoke(t159986, NM(178), SITE(107486), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t159987 = c2_72838; invoke(t159987, NM(38), SITE(107487), nullptr, uint32_t(0)); });
(void)({ r_72835; undefined; });
return undefined;
}
// netmenders 77622
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value K_73232 = c[0]; Value q2_73233 = c[1]; Value T5_73234 = c[2]; 
Value P15_73235 = ({ const Value t161007[] = {K_73232, get(T5_73234, NM(7), SITE(108240)), get(T5_73234, NM(8), SITE(108241)), get(T5_73234, NM(250), SITE(108242)), get(T5_73234, NM(254), SITE(108243))}; call(G.pen5_2429, undefined, t161007, uint32_t(5)); });
(void)({ const Value t161008 = P15_73235; ({ const Value t161009[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t161010 = T5_73234; ({ const Value t161011[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t161010, NM(176), SITE(108244), t161011, uint32_t(1)); }); })}; invoke(t161008, NM(501), SITE(108245), t161009, uint32_t(2)); }); });
if (less(get(T5_73234, NM(250), SITE(108246)), Value(3.0), 1)) {
{
Value l_73236 = Value(array());
{ double e_73240 = 1.0;
for (; (e_73240 < 14.0); (e_73240 = (e_73240 + 1.0))) {
{
double a2_73241 = ((-1.6) + (e_73240 * 0.243)); Value b_73242 = ({ const Value t161013[] = {Value((a2_73241 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_224, undefined, t161013, uint32_t(3)); }); Value d_73243 = ({ const Value t161014[] = {Value((a2_73241 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_224, undefined, t161014, uint32_t(3)); });
(void)({ const Value t161015 = l_73236; ({ const Value t161016[] = {listed({listed({Value(a2_73241), Value(0.1)}), listed({Value((num(add(Value(a2_73241), b_73242)) / 2.0)), Value(Jmin(f11860((num(add(Value(a2_73241), b_73242)) / 2.0)), 0.55))})}), listed({listed({Value(a2_73241), Value(0.1)}), listed({Value((num(add(Value(a2_73241), d_73243)) / 2.0)), Value(Jmin(f11860((num(add(Value(a2_73241), d_73243)) / 2.0)), 0.55))})})}; invoke(t161015, NM(2), SITE(108247), t161016, uint32_t(2)); }); });
}
} }
(void)({ const Value t161017 = P15_73235; ({ const Value t161018[] = {l_73236, ({ const Value t161019 = K_73232; ({ const Value t161020[] = {G.BLACK11_2421, Value(0.22)}; invoke(t161019, NM(248), SITE(108248), t161020, uint32_t(2)); }); }), Value(0.6)}; invoke(t161017, NM(261), SITE(108249), t161018, uint32_t(3)); }); });
}
}
for (Walk t161021(listed({Value((-2.2)), Value(2.3)})); t161021.next();) { Value a2_73244 = t161021.now();
(void)({ const Value t161022[] = {K_73232, add(get(q2_73233, NM(77), SITE(108250)), a2_73244), get(q2_73233, NM(133), SITE(108251)), ({ Value t161023 = get(q2_73233, NM(135), SITE(108252)); add(t161023, Value((less(a2_73244, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(921), Value((less(a2_73244, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2477, undefined, t161022, uint32_t(5)); });
}
return undefined;
}
// region 78084
Value w11884(const Call& c) { (void)c;     Value K_73361 = c[0]; Value X_73362 = c[1]; 
return get(({ const Value t161395 = get(K_73361, NM(144), SITE(108510)); ({ const Value t161396[] = {X_73362}; invoke(t161395, NM(112), SITE(108511), t161396, uint32_t(1)); }); }), NM(115), SITE(108512));
}
// function 78917
Value w11916(const Call& c) { (void)c;   const double a2_73589 = num(c.fn->held_()[0]);  Value q2_73590 = c[0]; 
return listed({listed({add(Value(a2_73589), q2_73590), Value(3.9)}), listed({add(Value(a2_73589), q2_73590), Value(5.6)})});
}
// function 79701
Value w11985(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_74171 = c.fn->held_()[0]; Box* j_74173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_74170 = c.fn->held_()[2];  Value K2_74177 = c[0]; 
{ double e_74178 = 0.0;
for (; (e_74178 < 14.0); (e_74178 = (e_74178 + 1.0))) {
if (less(({ const Value t163774 = T5_74171; ({ const Value t163775[] = {Value(({ double t163776 = (20.0 + e_74178); (t163776 + (num(j_74173->v) * 20.0)); }))}; invoke(t163774, NM(152), SITE(109910), t163775, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t163781 = listOf(({ const Value t163777[] = {K2_74177, ({ Value t163779 = ({ Value t163778 = get(q2_74170, NM(77), SITE(109911)); add(t163778, Value(((e_74178 - 6.0) * 0.86))); }); add(t163779, Value((num(j_74173->v) * 0.3))); }), ({ Value t163780 = get(q2_74170, NM(133), SITE(109912)); add(t163780, Value((num(j_74173->v) * 1.9))); })}; call(G.foot4_2475, undefined, t163777, uint32_t(3)); })); Value x_74179 = element(t163781, 0.0); Value y_74180 = element(t163781, 1.0); Value m3_74181 = element(t163781, 2.0);
(void)({ const Value t163782[] = {({ const Value t163783[] = {K2_74177, x_74179, y_74180, m3_74181, get(T5_74171, NM(254), SITE(109913))}; call(G.pen5_2429, undefined, t163783, uint32_t(5)); }), Value(std::fabs(num(({ double t163785 = ({ double t163784 = (num(get(q2_74170, NM(135), SITE(109914))) * 3.0); (t163784 + (e_74178 * 5.0)); }); add(Value(t163785), j_74173->v); })))), get(T5_74171, NM(176), SITE(109915))}; call(G.rear_2490, undefined, t163782, uint32_t(3)); });
}
}
} }
return undefined;
}
// lot 80223
Value w12017(const Call& c) { Globals& G = *now_; (void)c;     Value raw_74371 = c[0]; Value i_74372 = c[1]; 
Value own9_74374 = f12018(i_74372, raw_74371);
if (!truthy(double(i32(num(i_74372)) & i32(1.0)))) {
return ({ const Value t164131[] = {i_74372}; call(raw_74371, undefined, t164131, uint32_t(1)); });
}
Value by3_74375 = listed({f12018(Value((num(i_74372) - 1.0)), raw_74371), f12018(add(i_74372, Value(1.0)), raw_74371)});
Value k_74376 = own9_74374;
while (truthy(({ const Value t164132 = by3_74375; ({ const Value t164133[] = {k_74376}; invoke(t164132, NM(292), SITE(110094), t164133, uint32_t(1)); }); }))) {
(void)(k_74376 = Value(Jmod(num(add(k_74376, Value(1.0))), 6.0)));
}
return (equal(k_74376, own9_74374) ? ({ const Value t164134[] = {i_74372}; call(raw_74371, undefined, t164134, uint32_t(1)); }) : Value((num(({ Value t164135 = G.LOTS2_2563; element(t164135, k_74376); })) - 0.03)));
}
// function 84179
Value w12347(const Call& c) { (void)c;     Value c2_75787 = c[0]; Value a2_75788 = c[1]; Value b_75789 = c[2]; Value y_75790 = c[3]; 
(void)({ const Value t167664 = c2_75787; ({ const Value t167665[] = {Value((num(a2_75788) - 0.3)), add(y_75790, Value(0.14))}; invoke(t167664, NM(181), SITE(112107), t167665, uint32_t(2)); }); });
(void)({ const Value t167666 = c2_75787; ({ const Value t167667[] = {Value((num(add(a2_75788, b_75789)) / 2.0)), add(y_75790, Value(0.3)), add(b_75789, Value(0.5)), add(y_75790, Value(0.22))}; invoke(t167666, NM(227), SITE(112108), t167667, uint32_t(4)); }); });
(void)({ const Value t167668 = c2_75787; ({ const Value t167669[] = {Value((num(add(a2_75788, b_75789)) / 2.0)), add(y_75790, Value(0.1)), Value((num(a2_75788) - 0.3)), add(y_75790, Value(0.14))}; invoke(t167668, NM(227), SITE(112109), t167669, uint32_t(4)); }); });
return Value(true);
}
// q2 84765
Value f12371(double v_75992, double x_75988, double y_75989) { 
double b_75993 = (M_PI * (1.0 - (v_75992 / 6.0)));
return listed({Value((x_75988 + (std::cos(b_75993) * 5.4))), Value(((y_75989 + 6.6) + (std::sin(b_75993) * 4.0)))});
}
// gatorpark 85030
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value K_76181 = c[0]; Value i_76182 = c[1]; Value T5_76183 = c[2]; 
Value P15_76184 = ({ const Value t168895[] = {K_76181, i_76182, T5_76183}; call(G.begin_2673, undefined, t168895, uint32_t(3)); }); Value mat5_76185 = ({ const Value t168896[] = {K_76181}; call(G.near6_2426, undefined, t168896, uint32_t(1)); }); Value g_76186 = ({ const Value t168897[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_76185, undefined, t168897, uint32_t(1)); }); Value dk_76187 = ({ const Value t168898[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_76185, undefined, t168898, uint32_t(1)); }); const Value t168899 = K_76181; needObject(t168899); Value L3_76188 = get(t168899, NM(186), SITE(112828));
(void)({ const Value t168900 = P15_76184; ({ const Value t168901[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t168902[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_76185, undefined, t168902, uint32_t(1)); })}; invoke(t168900, NM(107), SITE(112829), t168901, uint32_t(5)); }); });
(void)({ const Value t168903 = P15_76184; ({ const Value t168904[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t168905[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_76185, undefined, t168905, uint32_t(1)); })}; invoke(t168903, NM(260), SITE(112830), t168904, uint32_t(2)); }); });
(void)({ const Value t168906 = P15_76184; ({ const Value t168907[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t168908[] = {K_76181, Value(0.3)}; call(G.pane3_2428, undefined, t168908, uint32_t(2)); })}; invoke(t168906, NM(107), SITE(112831), t168907, uint32_t(5)); }); });
(void)({ const Value t168909 = P15_76184; ({ const Value t168910[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t168911[] = {K_76181, Value(0.5)}; call(G.pane3_2428, undefined, t168911, uint32_t(2)); })}; invoke(t168909, NM(107), SITE(112832), t168910, uint32_t(5)); }); });
(void)({ const Value t168912 = P15_76184; ({ const Value t168913[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t168914 = K_76181; ({ const Value t168915[] = {({ const Value t168916 = K_76181; ({ const Value t168917[] = {({ const Value t168918 = L3_76188; ({ const Value t168919[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t168918, NM(282), SITE(112833), t168919, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_76188, NM(218), SITE(112834)))))}; invoke(t168916, NM(249), SITE(112835), t168917, uint32_t(3)); }); })}; invoke(t168914, NM(248), SITE(112836), t168915, uint32_t(1)); }); })}; invoke(t168912, NM(107), SITE(112837), t168913, uint32_t(5)); }); });
(void)({ const Value t168920 = P15_76184; ({ const Value t168921[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_76186}; invoke(t168920, NM(501), SITE(112838), t168921, uint32_t(2)); }); });
{ double e_76189 = 0.0;
for (; (e_76189 < 9.0); (e_76189 = (e_76189 + 1.0))) {
{
double x_76190 = ((-5.7) + (e_76189 * 1.28));
(void)({ const Value t168923 = P15_76184; ({ const Value t168924[] = {listed({listed({Value(x_76190), Value((4.5 - ((0.28 * std::fabs((e_76189 - 4.0))) * 0.5)))}), listed({Value((x_76190 + 0.5)), Value(3.2)}), listed({Value((x_76190 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_76189 - 3.4))) * 0.5)))})}), ({ const Value t168925[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_76185, undefined, t168925, uint32_t(1)); })}; invoke(t168923, NM(260), SITE(112839), t168924, uint32_t(2)); }); });
}
} }
for (Walk t168926(listed({Value((-1.9)), Value(4.2)})); t168926.next();) { Value x_76191 = t168926.now();
{
(void)({ const Value t168927 = P15_76184; ({ const Value t168928[] = {x_76191, Value(7.8), Value(0.9), ({ const Value t168929[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_76185, undefined, t168929, uint32_t(1)); })}; invoke(t168927, NM(246), SITE(112840), t168928, uint32_t(4)); }); });
(void)({ const Value t168930 = P15_76184; ({ const Value t168931[] = {listed({listed({Value((num(x_76191) - 0.16)), Value(7.1)}), listed({x_76191, Value(8.5)}), listed({add(x_76191, Value(0.16)), Value(7.1)})}), ({ const Value t168932 = K_76181; ({ const Value t168933[] = {G.BLACK14_2664}; invoke(t168932, NM(248), SITE(112841), t168933, uint32_t(1)); }); }), Value(false)}; invoke(t168930, NM(260), SITE(112842), t168931, uint32_t(3)); }); });
if (less(get(L3_76188, NM(218), SITE(112843)), Value(0.05), 1)) {
(void)({ const Value t168934[] = {K_76181, ({ const Value t168935 = P15_76184; ({ const Value t168936[] = {x_76191}; invoke(t168935, NM(108), SITE(112844), t168936, uint32_t(1)); }); }), ({ const Value t168937 = P15_76184; ({ const Value t168938[] = {Value(7.8)}; invoke(t168937, NM(256), SITE(112845), t168938, uint32_t(1)); }); }), Value((2.2 * num(get(P15_76184, NM(250), SITE(112846))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_76188, NM(218), SITE(112847)))))}; call(G.glow3_2430, undefined, t168934, uint32_t(6)); });
}
}
}
(void)({ const Value t168939 = P15_76184; ({ const Value t168940[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_76187, Value(2.0)}; invoke(t168939, NM(261), SITE(112848), t168940, uint32_t(3)); }); });
(void)({ const Value t168941 = P15_76184; ({ const Value t168942[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t168943[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_76185, undefined, t168943, uint32_t(1)); })}; invoke(t168941, NM(107), SITE(112849), t168942, uint32_t(5)); }); });
(void)({ const Value t168944 = P15_76184; ({ const Value t168945[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_76186, Value(2.0)}; invoke(t168944, NM(261), SITE(112850), t168945, uint32_t(3)); }); });
(void)({ const Value t168946 = P15_76184; ({ const Value t168947[] = {TX(8358), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t168948 = K_76181; ({ const Value t168949[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t168948, NM(248), SITE(112851), t168949, uint32_t(1)); }); })}; invoke(t168946, NM(37), SITE(112852), t168947, uint32_t(5)); }); });
(void)({ const Value t168950 = P15_76184; ({ const Value t168951[] = {TX(8359), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t168952 = K_76181; ({ const Value t168953[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t168952, NM(248), SITE(112853), t168953, uint32_t(1)); }); })}; invoke(t168950, NM(37), SITE(112854), t168951, uint32_t(5)); }); });
(void)({ const Value t168954[] = {K_76181, P15_76184, ({ const Value t168955 = global(NM(169), SITE(112855)); ({ const Value t168956[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12397, "", 2, {}, 2))}; invoke(t168955, NM(125), SITE(112856), t168956, uint32_t(2)); }); }), G.WARM17_2663}; call(G.lampRow_2484, undefined, t168954, uint32_t(4)); });
(void)({ const Value t168957[] = {K_76181, i_76182, Value((num(get(i_76182, NM(133), SITE(112857))) - 4.0)), listed({listed({Value(12.0), TX(6621), TX(6890), Value(1.0)}), listed({Value(24.0), TX(2006), ({ Value t168958 = G.COATS4_2678; element(t168958, Jmod(num(get(i_76182, NM(131), SITE(112858))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2676, undefined, t168957, uint32_t(4)); });
return undefined;
}
// function 87728
Value w12606(const Call& c) { (void)c;     const Value t173234 = listOf(c[0]); Value x_77614 = element(t173234, 0.0); Value y_77615 = element(t173234, 1.0); 
return listed({x_77614, Value((num(y_77615) - 3.0))});
}
// ring7 88063
Value f12636(double k_77847, double R4_77836, double H6_77837) { 
return listed({({ const Value t174038 = global(NM(169), SITE(115833)); ({ const Value t174039[] = {made(SHAPE(12), {Value(49.0)}), Value(function(w12637, "", 2, {Value(k_77847), Value(R4_77836), Value(H6_77837)}, 2))}; invoke(t174038, NM(125), SITE(115834), t174039, uint32_t(2)); }); })});
}
// function 89099
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value e_78362 = c[0]; 
return ({ const Value t175387 = ({ const Value t175386[] = {e_78362}; call(G.day15_2812, undefined, t175386, uint32_t(1)); }); !truthy(t175387) ? t175387 : Value(less(get(get(e_78362, NM(145), SITE(116593)), NM(129), SITE(116594)), Value(14.0), 1)); });
}
// span3 91547
Value w12981(const Call& c) { (void)c;     Value K_79324 = c[0]; Value z_79325 = c[1]; Value t177322 = c[2]; if (t177322.undef()) t177322 = Value(0.0); Value pad3_79326 = t177322; 
if (truthy(get(K_79324, NM(183), SITE(117705)))) {
return ({ const Value t177323 = K_79324; ({ const Value t177324[] = {z_79325, pad3_79326}; invoke(t177323, NM(183), SITE(117706), t177324, uint32_t(2)); }); });
}
double q2_79327 = ({ Value t177325 = add(z_79325, get(K_79324, NM(300), SITE(117707))); (num(t177325) / num(get(K_79324, NM(196), SITE(117708)))); }); Value c2_79328 = ({ const Value t177326 = K_79324; ({ const Value t177327[] = {get(K_79324, NM(77), SITE(117709)), z_79325}; invoke(t177326, NM(311), SITE(117710), t177327, uint32_t(2)); }); });
return listed({Value((({ Value t177328 = get(K_79324, NM(77), SITE(117711)); (num(t177328) - ((num(c2_79328) - num(get(get(K_79324, NM(107), SITE(117712)), NM(7), SITE(117713)))) * q2_79327)); }) - num(pad3_79326))), add(({ Value t177329 = get(K_79324, NM(77), SITE(117714)); add(t177329, Value(((num(get(K_79324, NM(315), SITE(117715))) - num(c2_79328)) * q2_79327))); }), pad3_79326)});
}
// PY 92295
Value w13025(const Call& c) { (void)c;   const double S37_79454 = num(c.fn->held_()[0]);  Value y_79458 = c[0]; 
return Value(((-num(y_79458)) * S37_79454));
}
// a 93213
Value w13046(const Call& c) { (void)c;   const Value q2_79487 = c.fn->held_()[0];  Value z_79504 = c[0]; 
return Value((({ Value t177606 = get(q2_79487, NM(1088), SITE(117933)); (num(t177606) - f13045(z_79504, q2_79487)); }) + 14.0));
}
// add5 94785
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value name_79946 = c[0]; Value q2_79947 = c[1]; Value can5_79948 = c[2]; 
for (Walk t178792(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t178792.next();) { Value k_79949 = t178792.now();
if (equal(Value(kindOf(element(q2_79947, k_79949))), TX(104))) {
(void)({ const Value t178794 = ({ const Value t178793[] = {element(q2_79947, k_79949)}; call(G.P23_2068, undefined, t178793, uint32_t(1)); }); put(q2_79947, k_79949, t178794); t178794; });
}
}
(void)({ const Value t178796 = G.CARS_856; const Value t178797 = name_79946; Value t178795 = element(t178796, t178797); if (!truthy(t178795)) { t178795 = q2_79947; put(t178796, t178797, t178795); } t178795; });
(void)({ const Value t178799 = G.CAN_888; const Value t178800 = name_79946; Value t178798 = element(t178799, t178800); if (!truthy(t178798)) { t178798 = can5_79948; put(t178799, t178800, t178798); } t178798; });
return undefined;
}
// bigflag 96086
Value w13226(const Call& c) { Globals& G = *now_; (void)c;     Value K_80493 = c[0]; Value q2_80494 = c[1]; Value T5_80495 = c[2]; 
Value P15_80496 = ({ const Value t180285[] = {K_80493, T5_80495}; call(G.small8_3095, undefined, t180285, uint32_t(2)); }); Value c2_80497 = ({ Value t180286 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t180286, Jmod(num(get(q2_80494, NM(135), SITE(119468))), 3.0)); });
(void)({ const Value t180287 = P15_80496; ({ const Value t180288[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t180287, NM(261), SITE(119469), t180288, uint32_t(3)); }); });
(void)({ const Value t180289 = P15_80496; ({ const Value t180290[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t180292 = ({ const Value t180291 = get(T5_80495, NM(176), SITE(119470)); truthy(t180291) ? t180291 : Value(function(w13227, "", 1, {K_80493}, 2)); }); ({ const Value t180293[] = {c2_80497}; call(t180292, undefined, t180293, uint32_t(1)); }); })}; invoke(t180289, NM(501), SITE(119471), t180290, uint32_t(2)); }); });
(void)({ const Value t180294 = P15_80496; ({ const Value t180295[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t180296 = K_80493; ({ const Value t180297[] = {G.WHITE23_3084, Value(0.9)}; invoke(t180296, NM(248), SITE(119472), t180297, uint32_t(2)); }); }), Value(false)}; invoke(t180294, NM(246), SITE(119473), t180295, uint32_t(5)); }); });
return undefined;
}
// luggage 96182
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value K_80560 = c[0]; Value q2_80561 = c[1]; Value T5_80562 = c[2]; 
const Value t180487 = listOf(({ const Value t180483[] = {({ Value t180486 = get(K_80560, NM(148), SITE(119621)); add(t180486, Value((90.0 * num(({ const Value t180484 = q2_80561; ({ const Value t180485[] = {Value(1.0)}; invoke(t180484, NM(152), SITE(119622), t180485, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3097, undefined, t180483, uint32_t(3)); })); Value u_80563 = element(t180487, 0.0); Value dir_80564 = element(t180487, 1.0); Value X_80565 = add(get(q2_80561, NM(77), SITE(119623)), u_80563); Value x_80566 = ({ const Value t180488 = K_80560; ({ const Value t180489[] = {X_80565, get(q2_80561, NM(133), SITE(119624))}; invoke(t180488, NM(311), SITE(119625), t180489, uint32_t(2)); }); }); Value y_80567 = add(({ const Value t180490 = K_80560; ({ const Value t180491[] = {({ const Value t180492 = get(K_80560, NM(144), SITE(119626)); ({ const Value t180493[] = {X_80565}; invoke(t180492, NM(40), SITE(119627), t180493, uint32_t(1)); }); }), get(q2_80561, NM(133), SITE(119628))}; invoke(t180490, NM(312), SITE(119629), t180491, uint32_t(2)); }); }), Value(1.0)); Value P15_80568 = ({ const Value t180494[] = {K_80560, x_80566, y_80567, get(T5_80562, NM(250), SITE(119630)), get(T5_80562, NM(254), SITE(119631)), dir_80564}; call(G.pen5_2429, undefined, t180494, uint32_t(6)); }); Value f3_80569 = get(T5_80562, NM(176), SITE(119632));
(void)({ const double t180495 = 0.9; set(get(K_80560, NM(154), SITE(119633)), NM(177), Value(t180495), SITE(119634)); t180495; });
(void)({ const Value t180496 = T5_80562; ({ const Value t180497[] = {x_80566, y_80567, Value(1.6)}; invoke(t180496, NM(330), SITE(119635), t180497, uint32_t(3)); }); });
{ double e_80570 = 0.0;
for (; (e_80570 < 3.0); (e_80570 = (e_80570 + 1.0))) {
{
double a2_80571 = ((-e_80570) * 1.7);
(void)({ const Value t180499 = P15_80568; ({ const Value t180500[] = {Value((a2_80571 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t180501[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_80569, undefined, t180501, uint32_t(1)); })}; invoke(t180499, NM(107), SITE(119636), t180500, uint32_t(5)); }); });
(void)({ const Value t180502 = P15_80568; ({ const Value t180503[] = {Value((a2_80571 - 0.4)), Value(0.18), Value(0.16), ({ const Value t180504[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_80569, undefined, t180504, uint32_t(1)); }), Value(true)}; invoke(t180502, NM(246), SITE(119637), t180503, uint32_t(5)); }); });
(void)({ const Value t180505 = P15_80568; ({ const Value t180506[] = {Value((a2_80571 + 0.4)), Value(0.18), Value(0.16), ({ const Value t180507[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_80569, undefined, t180507, uint32_t(1)); }), Value(true)}; invoke(t180505, NM(246), SITE(119638), t180506, uint32_t(5)); }); });
(void)({ const Value t180508 = P15_80568; ({ const Value t180509[] = {Value((a2_80571 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t180510[] = {({ Value t180512 = G.HUE2_3103; element(t180512, double(i32(num(({ Value t180511 = get(q2_80561, NM(135), SITE(119639)); add(t180511, Value(e_80570)); }))) & i32(3.0))); })}; call(f3_80569, undefined, t180510, uint32_t(1)); })}; invoke(t180508, NM(107), SITE(119640), t180509, uint32_t(5)); }); });
(void)({ const Value t180513 = P15_80568; ({ const Value t180514[] = {Value((a2_80571 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t180515[] = {({ Value t180517 = G.HUE2_3103; element(t180517, double(i32(num(add(({ Value t180516 = get(q2_80561, NM(135), SITE(119641)); add(t180516, Value(e_80570)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_80569, undefined, t180515, uint32_t(1)); })}; invoke(t180513, NM(107), SITE(119642), t180514, uint32_t(5)); }); });
}
} }
(void)({ const Value t180518[] = {K_80560, add(X_80565, Value((num(dir_80564) * 1.7))), get(q2_80561, NM(133), SITE(119643)), made(SHAPE(1945), {dir_80564, Value((num(u_80563) * 4.6)), Value(((num(get(q2_80561, NM(135), SITE(119644))) * 7.0) + 3.0))})}; call(G.who_3104, undefined, t180518, uint32_t(4)); });
return undefined;
}
// iceblock 96297
Value w13243(const Call& c) { (void)c;     Value q2_80591 = c[0]; 
return ({ const Value t180575[] = {Value(5.0), Value(function(w13244, "", 1, {}, 2))}; call(q2_80591, undefined, t180575, uint32_t(2)); });
}
// newyear 96639
Value w13282(const Call& c) { (void)c;     Value d_80697 = c[0]; 
return Value((less(d_80697, Value(361.0), 1) || less(d_80697, Value(8.0), 0)));
}
// function 96753
Value w13301(const Call& c) { (void)c;   const Value c2_80787 = c.fn->held_()[0];   
return ({ const Value t180902 = c2_80787; invoke(t180902, NM(176), SITE(119825), nullptr, uint32_t(0)); });
}
// season3 96994
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_81044 = c[0]; Value d_81045 = c[1]; 
double k_81046 = Jround((num(d_81045) * 2.0));
if ((!equal(get(G.season3_3199, NM(158), SITE(119963)), Value(k_81046)) || !equal(get(G.season3_3199, NM(198), SITE(119964)), leaf4_81044))) {
{
(void)({ const double t181290 = k_81046; set(G.season3_3199, NM(158), Value(t181290), SITE(119965)); t181290; });
(void)({ const Value t181291 = leaf4_81044; set(G.season3_3199, NM(198), t181291, SITE(119966)); t181291; });
Value l2_81048 = ({ Value t181294 = G.season3_3199; ({ const Value t181293 = ({ Obj* t181292 = object(1); copyInto(t181292, leaf4_81044); Value{t181292}; }); set(t181294, NM(182), t181293, SITE(119967)); t181293; }); }); Value spring2_81050 = ({ const Value t181295[] = {d_81045, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3151, undefined, t181295, uint32_t(5)); });
for (Walk t181296(listed({TX(2335), TX(2302), TX(2288), TX(2398), TX(8660), TX(2355)})); t181296.next();) { Value n3_81054 = t181296.now();
(void)({ Value t181297 = listed({Value(152.0), Value(173.0), Value(108.0)}); f13339(n3_81054, t181297, Value((0.5 * num(spring2_81050))), l2_81048); });
}
(void)({ Value t181299 = listed({Value(155.0), Value(159.0), Value(98.0)}); f13339(TX(8661), t181299, Value((0.4 * num(({ const Value t181298[] = {d_81045, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3151, undefined, t181298, uint32_t(5)); })))), l2_81048); });
(void)({ Value t181301 = listed({Value(150.0), Value(159.0), Value(98.0)}); f13339(TX(2303), t181301, Value((0.45 * num(({ const Value t181300[] = {d_81045, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3151, undefined, t181300, uint32_t(5)); })))), l2_81048); });
(void)({ Value t181303 = listed({Value(186.0), Value(96.0), Value(60.0)}); f13339(TX(2355), t181303, Value((0.8 * num(({ const Value t181302[] = {d_81045, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3151, undefined, t181302, uint32_t(5)); })))), l2_81048); });
(void)({ Value t181306 = listed({Value(238.0), Value(206.0), Value(212.0)}); f13339(TX(2355), t181306, ({ const Value t181304 = G.WHEN_3152; ({ const Value t181305[] = {d_81045}; invoke(t181304, NM(3122), SITE(119968), t181305, uint32_t(1)); }); }), l2_81048); });
(void)({ Value t181309 = listed({Value(204.0), Value(62.0), Value(38.0)}); f13339(TX(2335), t181309, Value((0.94 * num(({ const Value t181307 = G.WHEN_3152; ({ const Value t181308[] = {d_81045}; invoke(t181307, NM(3123), SITE(119969), t181308, uint32_t(1)); }); })))), l2_81048); });
(void)({ Value t181312 = listed({Value(186.0), Value(112.0), Value(56.0)}); f13339(TX(2302), t181312, ({ const Value t181310 = G.WHEN_3152; ({ const Value t181311[] = {d_81045}; invoke(t181310, NM(651), SITE(119970), t181311, uint32_t(1)); }); }), l2_81048); });
(void)({ Value t181315 = listed({Value(180.0), Value(122.0), Value(58.0)}); f13339(TX(8660), t181315, Value((0.9 * num(({ const Value t181313 = G.WHEN_3152; ({ const Value t181314[] = {d_81045}; invoke(t181313, NM(651), SITE(119971), t181314, uint32_t(1)); }); })))), l2_81048); });
(void)({ Value t181318 = listed({Value(230.0), Value(186.0), Value(52.0)}); f13339(TX(2288), t181318, ({ const Value t181316 = G.WHEN_3152; ({ const Value t181317[] = {d_81045}; invoke(t181316, NM(3124), SITE(119972), t181317, uint32_t(1)); }); }), l2_81048); });
(void)({ Value t181320 = listed({Value(196.0), Value(104.0), Value(50.0)}); f13339(TX(2398), t181320, Value((0.8 * num(({ const Value t181319[] = {d_81045, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3151, undefined, t181319, uint32_t(5)); })))), l2_81048); });
(void)({ Value t181323 = listed({Value(212.0), Value(196.0), Value(154.0)}); f13339(TX(8662), t181323, ({ const Value t181321 = G.WHEN_3152; ({ const Value t181322[] = {d_81045}; invoke(t181321, NM(3125), SITE(119973), t181322, uint32_t(1)); }); }), l2_81048); });
(void)({ Value t181326 = listed({Value(176.0), Value(158.0), Value(112.0)}); f13339(TX(8662), t181326, ({ const Value t181324 = G.WHEN_3152; ({ const Value t181325[] = {d_81045}; invoke(t181324, NM(291), SITE(119974), t181325, uint32_t(1)); }); }), l2_81048); });
(void)({ Value t181328 = listed({Value(144.0), Value(168.0), Value(102.0)}); f13339(TX(95), t181328, Value((0.8 * num(({ const Value t181327[] = {d_81045, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3151, undefined, t181327, uint32_t(5)); })))), l2_81048); });
(void)({ Value t181331 = listed({Value(206.0), Value(44.0), Value(40.0)}); f13339(TX(8663), t181331, ({ const Value t181329 = G.WHEN_3152; ({ const Value t181330[] = {d_81045}; invoke(t181329, NM(3126), SITE(119975), t181330, uint32_t(1)); }); }), l2_81048); });
(void)({ Value t181334 = listed({Value(112.0), Value(128.0), Value(190.0)}); f13339(TX(8664), t181334, Value((0.8 * num(({ const Value t181332 = G.WHEN_3152; ({ const Value t181333[] = {d_81045}; invoke(t181332, NM(3127), SITE(119976), t181333, uint32_t(1)); }); })))), l2_81048); });
for (Keys t181335(G.HELD_3192); t181335.next();) { Value n3_81055 = t181335.now();
{
bool off3_81056 = (equal(n3_81055, TX(2355)) ? (less(d_81045, Value(80.0), 0) || less(d_81045, Value(344.0), 1)) : (equal(n3_81055, TX(2335)) ? (less(d_81045, Value(90.0), 0) || less(d_81045, Value(353.0), 1)) : (equal(n3_81055, TX(2288)) ? (less(d_81045, Value(96.0), 0) || less(d_81045, Value(346.0), 1)) : (less(d_81045, Value(94.0), 0) || less(d_81045, Value(341.0), 1)))));
if (off3_81056) {
(void)({ const Value t181336 = G.BARE_3198; put(l2_81048, n3_81055, t181336); t181336; });
}
}
}
}
}
Value l_81047 = get(G.season3_3199, NM(182), SITE(119977));
if (truthy(G.POOL3_3193)) {
for (Keys t181337(G.HELD_3192); t181337.next();) { Value n3_81057 = t181337.now();
(void)({ Value t181341 = G.POOL3_3193; ({ const Value t181340 = ({ Value t181339 = element(G.HELD_3192, n3_81057); element(t181339, (({ Value t181338 = element(l_81047, n3_81057); equal(t181338, G.BARE_3198); }) ? 1.0 : 0.0)); }); put(t181341, n3_81057, t181340); t181340; }); });
}
}
return l_81047;
}
// function 97512
Value w13359(const Call& c) { (void)c;   const Value f3_81151 = c.fn->held_()[0]; const Value a2_81154 = c.fn->held_()[1]; const Value w_81155 = c.fn->held_()[2]; const Value s2_81156 = c.fn->held_()[3]; const Value X_81157 = c.fn->held_()[4]; const Value o_81158 = c.fn->held_()[5];  Value K2_81159 = c[0]; Value P16_81160 = c[1]; 
(void)({ const double t181532 = 0.8; set(get(K2_81159, NM(154), SITE(120083)), NM(177), Value(t181532), SITE(120084)); t181532; });
(void)({ Arr* t181533 = array(7); t181533->push(K2_81159); t181533->push(P16_81160); t181533->push(a2_81154); t181533->push(w_81155); t181533->push(s2_81156); t181533->push(X_81157); spread(t181533, o_81158); const Value t181533r = call(f3_81151, undefined, t181533->a, uint32_t(t181533->n)); keep(t181533); t181533r; });
return undefined;
}
// stretch 98555
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K_81346 = c[0]; Value X_81347 = c[1]; 
return Value(less(({ const Value t181764[] = {get(get(K_81346, NM(144), SITE(120194)), NM(131), SITE(120195)), Value(4720.0), Value(std::floor((num(X_81347) / 620.0)))}; call(G.hash_228, undefined, t181764, uint32_t(3)); }), Value(0.55), 0));
}
// shinkansen 99779
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value K_81598 = c[0]; Value i_81599 = c[1]; Value T5_81600 = c[2]; 
Value w_81601 = ({ const Value t182262 = G.SLOPES_3283; ({ const Value t182263[] = {get(K_81598, NM(144), SITE(120437))}; invoke(t182262, NM(191), SITE(120438), t182263, uint32_t(1)); }); });
if (!truthy(w_81601)) {
(void)({ const Value t182264 = G.SLOPES_3283; ({ const Value t182265[] = {get(K_81598, NM(144), SITE(120439)), (w_81601 = construct(global(NM(412), SITE(120440)), nullptr, uint32_t(0)))}; invoke(t182264, NM(194), SITE(120441), t182265, uint32_t(2)); }); });
}
Box* l_81602 = box(({ const Value t182266 = w_81601; ({ const Value t182267[] = {get(i_81599, NM(77), SITE(120442))}; invoke(t182266, NM(191), SITE(120443), t182267, uint32_t(1)); }); }));
if (!truthy(l_81602->v)) {
{
Value g_81605 = Value(array());
{ double e_81607 = (-15.0);
for (; (e_81607 <= 15.0); (e_81607 = (e_81607 + 1.0))) {
(void)({ const Value t182269 = g_81605; ({ const Value t182270[] = {Value(({ Value t182276 = ({ const Value t182271 = get(K_81598, NM(78), SITE(120444)); ({ const Value t182272[] = {({ Value t182273 = get(i_81599, NM(77), SITE(120445)); add(t182273, Value((e_81607 * 100.0))); }), get(i_81599, NM(133), SITE(120446))}; invoke(t182271, NM(53), SITE(120447), t182272, uint32_t(2)); }); }); (num(t182276) - num(({ const Value t182274 = get(K_81598, NM(78), SITE(120448)); ({ const Value t182275[] = {get(i_81599, NM(77), SITE(120449)), get(i_81599, NM(133), SITE(120450))}; invoke(t182274, NM(53), SITE(120451), t182275, uint32_t(2)); }); }))); }))}; invoke(t182269, NM(2), SITE(120452), t182270, uint32_t(1)); }); });
} }
Value k_81606 = ({ const Value t182277[] = {Value((({ Value t182278 = element(g_81605, 30.0); (num(t182278) - num(element(g_81605, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_224, undefined, t182277, uint32_t(3)); });
(void)({ const Value t182279 = w_81601; ({ const Value t182280[] = {get(i_81599, NM(77), SITE(120453)), (l_81602->v = made(SHAPE(1955), {g_81605, k_81606, ({ const Value t182281 = global(NM(14), SITE(120454)); ({ Arr* t182282 = array(2); t182282->push(Value(0.0)); spread(t182282, ({ const Value t182283 = g_81605; ({ const Value t182284[] = {Value(function(w13438, "", 2, {k_81606}, 2))}; invoke(t182283, NM(16), SITE(120455), t182284, uint32_t(1)); }); })); const Value t182282r = invoke(t182281, NM(303), SITE(120456), t182282->a, uint32_t(t182282->n)); keep(t182282); t182282r; }); })}))}; invoke(t182279, NM(194), SITE(120457), t182280, uint32_t(2)); }); });
}
}
Value low9_81603 = Value(function(w13439, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_81602), 0)}, 2)); Value c0_81604 = get(K_81598, NM(154), SITE(120458));
(void)({ const Value t182285 = c0_81604; invoke(t182285, NM(31), SITE(120459), nullptr, uint32_t(0)); });
(void)({ const Value t182286 = c0_81604; ({ const Value t182287[] = {Value(1.0), Value((-num(get(l_81602->v, NM(158), SITE(120460))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t182290 = ({ Value t182288 = get(l_81602->v, NM(158), SITE(120461)); (num(t182288) * num(get(T5_81600, NM(108), SITE(120462)))); }); (t182290 - ({ Value t182289 = get(l_81602->v, NM(665), SITE(120463)); (num(t182289) * num(get(T5_81600, NM(250), SITE(120464)))); })); }))}; invoke(t182286, NM(1524), SITE(120465), t182287, uint32_t(6)); }); });
(void)({ const Value t182291[] = {K_81598, i_81599, T5_81600, low9_81603}; call(G.line3_3284, undefined, t182291, uint32_t(4)); });
(void)({ const Value t182292 = c0_81604; invoke(t182292, NM(38), SITE(120466), nullptr, uint32_t(0)); });
return undefined;
}
// function 101027
Value w13557(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82425 = c.fn->held_()[0]; const Value q2_82426 = c.fn->held_()[1]; const Value C6_82429 = c.fn->held_()[2]; Box* e_82431 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_82433 = c[0]; Value d_82434 = c[1]; Value u_82435 = c[2]; 
return ({ const Value t184683 = K_82425; ({ const Value t184684[] = {TX(967), X_82433, get(q2_82426, NM(133), SITE(121701)), made(SHAPE(1657), {d_82434, Value((num(u_82435) * 9.0)), element(C6_82429, ({ const Value t184685[] = {({ Value t184686 = get(q2_82426, NM(135), SITE(121702)); add(t184686, e_82431->v); }), Value(5.0)}; call(G.mod2_3213, undefined, t184685, uint32_t(2)); }))})}; invoke(t184683, NM(973), SITE(121703), t184684, uint32_t(4)); }); });
}
// egrets 101135
Value w13568(const Call& c) { (void)c;     Value K_82505 = c[0]; Value q2_82506 = c[1]; Value T5_82507 = c[2]; 
double n3_82508 = (2.0 + double(i32((num(({ const Value t184947 = T5_82507; ({ const Value t184948[] = {Value(1.0)}; invoke(t184947, NM(152), SITE(121871), t184948, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_82509 = 0.0;
for (; (j_82509 < n3_82508); (j_82509 = (j_82509 + 1.0))) {
(void)({ const Value t184950 = K_82505; ({ const Value t184951[] = {TX(8134), ({ Value t184954 = get(q2_82506, NM(77), SITE(121872)); add(t184954, Value(((num(({ const Value t184952 = T5_82507; ({ const Value t184953[] = {Value((3.0 + j_82509))}; invoke(t184952, NM(152), SITE(121873), t184953, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t184957 = get(q2_82506, NM(133), SITE(121874)); (num(t184957) - (2.0 * num(({ const Value t184955 = T5_82507; ({ const Value t184956[] = {Value((14.0 + j_82509))}; invoke(t184955, NM(152), SITE(121875), t184956, uint32_t(1)); }); })))); })), made(SHAPE(1301), {Value((less(({ const Value t184958 = T5_82507; ({ const Value t184959[] = {Value((20.0 + j_82509))}; invoke(t184958, NM(152), SITE(121876), t184959, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8755), ((std::sin(({ double t184960 = (num(get(K_82505, NM(148), SITE(121878))) * 0.23); (t184960 + (j_82509 * 2.1)); })) > 0.7) ? Value((num(get(K_82505, NM(148), SITE(121877))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t184950, NM(973), SITE(121879), t184951, uint32_t(4)); }); });
} }
return undefined;
}
// greensign 101665
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value K_82910 = c[0]; Value q2_82911 = c[1]; Value T5_82912 = c[2]; 
Value P15_82913 = ({ const Value t186137[] = {K_82910, T5_82912}; call(G.at8_3305, undefined, t186137, uint32_t(2)); }); Value f3_82914 = ({ const Value t186138[] = {K_82910}; call(G.near6_2426, undefined, t186138, uint32_t(1)); }); Value W9_82915 = ({ const Value t186139[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_82914, undefined, t186139, uint32_t(1)); }); Value k_82916 = ({ const Value t186140[] = {get(q2_82911, NM(135), SITE(122577)), Value(3.0)}; call(G.mod2_3213, undefined, t186140, uint32_t(2)); }); const Value t186143 = listOf(({ Value t186142 = G.ROUTES_3319; element(t186142, ({ const Value t186141[] = {get(q2_82911, NM(135), SITE(122578)), Value(8.0)}; call(G.mod2_3213, undefined, t186141, uint32_t(2)); })); })); Value near1_82917 = element(t186143, 0.0); Value far1_82918 = element(t186143, 1.0); Value gap3_82919 = element(t186143, 2.0); double w_82920 = 4.6;
(void)({ const Value t186144 = P15_82913; ({ const Value t186145[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t186146[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_82914, undefined, t186146, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_82913, NM(250), SITE(122579))))))}; invoke(t186144, NM(261), SITE(122580), t186145, uint32_t(3)); }); });
(void)({ const Value t186147 = P15_82913; ({ const Value t186148[] = {Value(((-w_82920) / 2.0)), Value(2.7), Value(w_82920), Value(2.7), W9_82915}; invoke(t186147, NM(107), SITE(122581), t186148, uint32_t(5)); }); });
(void)({ const Value t186149 = P15_82913; ({ const Value t186150[] = {Value((((-w_82920) / 2.0) + 0.07)), Value(2.77), Value((w_82920 - 0.14)), Value(2.56), ({ const Value t186151 = K_82910; ({ const Value t186152[] = {({ const Value t186153 = K_82910; ({ const Value t186154[] = {({ const Value t186155 = get(K_82910, NM(186), SITE(122582)); ({ const Value t186156[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t186155, NM(282), SITE(122583), t186156, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t186157[] = {K_82910}; call(G.eve3_3159, undefined, t186157, uint32_t(1)); }))))}; invoke(t186153, NM(249), SITE(122584), t186154, uint32_t(3)); }); })}; invoke(t186151, NM(248), SITE(122585), t186152, uint32_t(1)); }); }), Value(false)}; invoke(t186149, NM(107), SITE(122586), t186150, uint32_t(6)); }); });
if (equal(k_82916, Value(2.0))) {
{
(void)({ const Value t186158 = P15_82913; ({ const Value t186159[] = {TX(8797), Value(0.0), Value(4.6), Value(0.46), W9_82915}; invoke(t186158, NM(37), SITE(122587), t186159, uint32_t(5)); }); });
(void)({ const Value t186160 = P15_82913; ({ const Value t186161[] = {TX(8798), Value(0.0), Value(3.9), Value(0.5), W9_82915}; invoke(t186160, NM(37), SITE(122588), t186161, uint32_t(5)); }); });
(void)({ const Value t186162 = listed({listed({TX(1493), Value(0.0)}), listed({TX(8799), Value(1.0)}), listed({TX(8800), Value(2.0)})}); ({ const Value t186163[] = {Value(function(w13627, "", 1, {P15_82913, W9_82915, f3_82914}, 2))}; invoke(t186162, NM(21), SITE(122589), t186163, uint32_t(1)); }); });
}
} else {
{ double e_82923 = 0.0;
for (; (e_82923 < 2.0); (e_82923 = (e_82923 + 1.0))) {
{
const Value t186166 = listOf(({ Value t186165 = G.PLACES4_3318; element(t186165, (truthy(e_82923) ? far1_82918 : near1_82917)); })); Value jp_82924 = element(t186166, 0.0); Value en_82925 = element(t186166, 1.0); double y_82926 = (4.36 - (e_82923 * 1.24));
(void)({ const Value t186167 = P15_82913; ({ const Value t186168[] = {jp_82924, Value((-2.0)), Value(y_82926), Value(0.66), W9_82915, TX(12)}; invoke(t186167, NM(37), SITE(122590), t186168, uint32_t(6)); }); });
(void)({ const Value t186169 = P15_82913; ({ const Value t186170[] = {en_82925, Value((-2.0)), Value((y_82926 - 0.34)), Value(0.26), W9_82915, TX(12)}; invoke(t186169, NM(37), SITE(122591), t186170, uint32_t(6)); }); });
(void)({ const Value t186171 = P15_82913; ({ const Value t186172[] = {add(Value(({ double t186174 = (8.0 + double(i32((num(({ const Value t186173[] = {get(q2_82911, NM(135), SITE(122592)), Value(8.0)}; call(G.hash_228, undefined, t186173, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t186174 + (e_82923 * num(gap3_82919))); })), TX(356)), Value(2.05), Value(y_82926), Value(0.54), W9_82915, TX(9)}; invoke(t186171, NM(37), SITE(122593), t186172, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// COVER 103693
Value w13804(const Call& c) { (void)c;     Value R4_83670 = c[0]; 
return Value((truthy(get(R4_83670, NM(124), SITE(123526))) ? 0.1 : (({ Value t187619 = get(R4_83670, NM(926), SITE(123525)); !equal(t187619, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R4_83670, NM(926), SITE(123519))))) : (less(get(R4_83670, NM(922), SITE(123524)), Value(0.5), 1) ? 1.0 : (truthy(get(R4_83670, NM(1437), SITE(123523))) ? 0.85 : (truthy(get(R4_83670, NM(1579), SITE(123522))) ? 0.8 : (truthy(({ const Value t187618 = get(R4_83670, NM(1580), SITE(123520)); truthy(t187618) ? t187618 : get(R4_83670, NM(1576), SITE(123521)); })) ? 0.5 : 0.65)))))));
}
// at 105546
Value w13909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84271 = c[0]; Value X_84272 = c[1]; Value t188566 = c[2]; if (t188566.undef()) t188566 = TX(1938); Value what_84273 = t188566; 
Value u_84274 = ({ const Value t188567[] = {({ double t188569 = ({ double t188568 = (num(X_84272) - num(get(l_84271, NM(77), SITE(124019)))); (t188568 / G.GAP2_3519); }); add(Value(t188569), get(l_84271, NM(140), SITE(124020))); }), Value(0.0), Value((num(lengthOf(get(l_84271, NM(215), SITE(124021)), SITE(124022))) - 1.001))}; call(G.clamp4_224, undefined, t188567, uint32_t(3)); }); double i_84275 = std::floor(num(u_84274));
return ({ const Value t188570[] = {element(element(l_84271, what_84273), i_84275), element(element(l_84271, what_84273), (i_84275 + 1.0)), Value((num(u_84274) - i_84275))}; call(G.mix3_225, undefined, t188570, uint32_t(3)); });
}
// nose 106830
Value w13984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84740 = c[0]; Value d_84741 = c[1]; Value c2_84742 = c[2]; Value t189157 = c[3]; if (t189157.undef()) t189157 = Value(0.0); Value h4_84743 = t189157; 
(void)({ const Value t189158 = self; ({ const Value t189159[] = {add(X_84740, Value(1.2)), d_84741}; invoke(t189158, NM(53), SITE(124394), t189159, uint32_t(2)); }); });
double w_84744 = 1.76; Value x_84745 = add(X_84740, Value(0.35)); Value D10_84746 = add(d_84741, Value(4.2)); double T5_84747 = (less(h4_84743, Value(0.4), 0) ? 1.62 : 1.4); bool on13_84748 = less(h4_84743, Value(0.5), 0);
(void)({ const Value t189160 = self; ({ const Value t189161[] = {x_84745, add(x_84745, Value(w_84744)), d_84741, D10_84746, Value(0.28), Value(0.82), c2_84742}; invoke(t189160, NM(107), SITE(124395), t189161, uint32_t(7)); }); });
(void)({ const Value t189162 = self; ({ const Value t189163[] = {listed({listed({add(x_84745, Value(0.1)), Value(0.82), add(d_84741, Value((on13_84748 ? 0.5 : 1.1)))}), listed({Value((num(add(x_84745, Value(w_84744))) - 0.1)), Value(0.82), add(d_84741, Value((on13_84748 ? 0.5 : 1.1)))}), listed({Value((num(add(x_84745, Value(w_84744))) - 0.24)), Value(T5_84747), add(d_84741, Value((on13_84748 ? 0.95 : 1.9)))}), listed({add(x_84745, Value(0.24)), Value(T5_84747), add(d_84741, Value((on13_84748 ? 0.95 : 1.9)))})}), get(G.C2_3574, NM(281), SITE(124396))}; invoke(t189162, NM(674), SITE(124397), t189163, uint32_t(2)); }); });
(void)({ const Value t189164 = self; ({ const Value t189165[] = {add(x_84745, Value(0.24)), Value((num(add(x_84745, Value(w_84744))) - 0.24)), add(d_84741, Value((on13_84748 ? 0.95 : 1.9))), Value((num(D10_84746) - 1.0)), Value(T5_84747), Value(T5_84747), ({ const Value t189166[] = {c2_84742, Value(1.05)}; call(G.dim8_3573, undefined, t189166, uint32_t(2)); })}; invoke(t189164, NM(434), SITE(124398), t189165, uint32_t(7)); }); });
for (Walk t189167(listed({listed({add(x_84745, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_84745, Value(w_84744))) - 0.1)), Value(0.78)})})); t189167.next();) { const Value t189168 = listOf(t189167.now()); Value q2_84749 = element(t189168, 0.0); Value f3_84750 = element(t189168, 1.0);
(void)({ const Value t189169 = self; ({ const Value t189170[] = {listed({listed({q2_84749, Value(0.82), add(d_84741, Value(0.6))}), listed({q2_84749, Value(0.82), Value((num(D10_84746) - 0.4))}), listed({add(q2_84749, Value((less(f3_84750, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_84747), Value((num(D10_84746) - 1.0))}), listed({add(q2_84749, Value((less(f3_84750, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_84747), add(d_84741, Value(1.4))})}), ({ const Value t189171[] = {get(G.C2_3574, NM(281), SITE(124399)), f3_84750}; call(G.dim8_3573, undefined, t189171, uint32_t(2)); })}; invoke(t189169, NM(674), SITE(124400), t189170, uint32_t(2)); }); });
}
for (Walk t189172(listed({Value(0.08), Value((w_84744 - 0.42))})); t189172.next();) { Value q2_84751 = t189172.now();
(void)({ const Value t189173 = self; ({ const Value t189174[] = {add(x_84745, q2_84751), add(add(x_84745, q2_84751), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_84741) - 0.015)), (on13_84748 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t189173, NM(356), SITE(124401), t189174, uint32_t(6)); }); });
}
(void)({ const Value t189175 = self; ({ const Value t189176[] = {Value((num(add(x_84745, Value((w_84744 / 2.0)))) - 0.26)), add(add(x_84745, Value((w_84744 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_84741) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t189175, NM(356), SITE(124402), t189176, uint32_t(6)); }); });
for (Walk t189177(listed({Value(0.06), Value((w_84744 - 0.28))})); t189177.next();) { Value q2_84752 = t189177.now();
(void)({ const Value t189178 = self; ({ const Value t189179[] = {add(x_84745, q2_84752), add(add(x_84745, q2_84752), Value(0.22)), Value(0.0), Value(0.3), add(d_84741, Value(0.1)), get(G.C2_3574, NM(779), SITE(124403))}; invoke(t189178, NM(356), SITE(124404), t189179, uint32_t(6)); }); });
}
(void)({ const Value t189180 = self; ({ const Value t189181[] = {Value((num(x_84745) - 0.01)), add(d_84741, Value(0.5)), add(d_84741, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3574, NM(779), SITE(124405))}; invoke(t189180, NM(109), SITE(124406), t189181, uint32_t(6)); }); });
(void)({ const Value t189182 = self; ({ const Value t189183[] = {Value((num(x_84745) - 0.01)), Value((num(D10_84746) - 1.2)), Value((num(D10_84746) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3574, NM(779), SITE(124407))}; invoke(t189182, NM(109), SITE(124408), t189183, uint32_t(6)); }); });
(void)({ const Value t189184 = self; ({ const Value t189185[] = {add(add(x_84745, Value(w_84744)), Value(0.01)), add(d_84741, Value(0.5)), add(d_84741, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3574, NM(779), SITE(124409))}; invoke(t189184, NM(109), SITE(124410), t189185, uint32_t(6)); }); });
(void)({ const Value t189186 = self; ({ const Value t189187[] = {add(add(x_84745, Value(w_84744)), Value(0.01)), Value((num(D10_84746) - 1.2)), Value((num(D10_84746) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3574, NM(779), SITE(124411))}; invoke(t189186, NM(109), SITE(124412), t189187, uint32_t(6)); }); });
return undefined;
}
// function 109763
Value w14191(const Call& c) { (void)c;   const Value s2_85930 = c.fn->held_()[0];  Value q2_85949 = c[0]; 
return Value((less(s2_85930, add(get(q2_85949, NM(77), SITE(126018)), Value(40.0)), 1) && less(s2_85930, Value((num(get(q2_85949, NM(75), SITE(126019))) - 40.0)), 0)));
}
// function 110106
Value w14264(const Call& c) { (void)c;   const Value fine_86228 = c.fn->held_()[0];  Value f3_86271 = c[0]; 
return f14248(f3_86271, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_86228);
}
// function 110112
Value w14266(const Call& c) { (void)c;     Value f3_86273 = c[0]; 
return add(get(f3_86273, NM(1704), SITE(126380)), Value(1.36));
}
// at15 110394
Value f14325(double i_86666, double j_86667, double nu_86614, Value pts3_86625, double nv_86615, Value d_86598, Value F6_86601, Value pt_86602, Value G17_86613, Value out10_86606) { 
double n3_86668 = ((Jmod(i_86666, nu_86614) * 10.0) + j_86667);
Value p_86669 = ({ const Value t193300 = pts3_86625; ({ const Value t193301[] = {Value(n3_86668)}; invoke(t193300, NM(191), SITE(126632), t193301, uint32_t(1)); }); });
if (!truthy(p_86669)) {
(void)({ const Value t193302 = pts3_86625; ({ const Value t193303[] = {Value(n3_86668), (p_86669 = f14318(Jmod(i_86666, nu_86614), j_86667, nu_86614, nv_86615, d_86598, F6_86601, pt_86602, G17_86613, out10_86606))}; invoke(t193302, NM(194), SITE(126633), t193303, uint32_t(2)); }); });
}
return p_86669;
}
// height 110498
Value w14347(const Call& c) { (void)c;   const Value g_86799 = c.fn->held_()[0];   
return g_86799;
}
// function 110562
Value w14381(const Call& c) { (void)c;   const Value o_86918 = c.fn->held_()[0];  Value f3_86924 = c[0]; 
return Value((num(({ const Value t193605[] = {f3_86924}; call(o_86918, undefined, t193605, uint32_t(1)); })) - 0.9));
}
// o 110648
Value w14410(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_87061 = c.fn->held_()[0]; const Value z_87063 = c.fn->held_()[1];  Value f3_87078 = c[0]; 
return ({ const Value t193769 = self; ({ const Value t193770[] = {get(Q5_87061, NM(109), SITE(126958)), f3_87078, z_87063}; invoke(t193769, NM(410), SITE(126959), t193770, uint32_t(3)); }); });
}
// move 112924
Value w14574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87700 = c[0]; 
Value S37_87701 = get(self, NM(631), SITE(127849)); Value K_87702 = get(self, NM(1016), SITE(127850)); Value B13_87703 = get(self, NM(826), SITE(127851)); Value Z6_87704 = get(self, NM(653), SITE(127852)); Value wind_87705 = get(self, NM(288), SITE(127853));
{ double i_87706 = 0.0;
for (; ({ double t194766 = i_87706; less(Value(t194766), lengthOf(S37_87701, SITE(127854)), 0); }); (void)(i_87706 = (i_87706 + 9.0))) {
if (less(element(S37_87701, (i_87706 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t194771 = ({ const Value t194767 = S37_87701; const Value t194768 = Value((i_87706 + 5.0)); const Value t194769 = element(t194767, t194768); const Value t194770 = add(t194769, dt_87700); put(t194767, t194768, t194770); t194770; }); less(t194771, element(S37_87701, (i_87706 + 4.0)), 3); })) {
{
(void)({ const double t194772 = 0.0; put(S37_87701, Value((i_87706 + 4.0)), Value(t194772)); t194772; });
continue;
}
}
Value m3_87707 = ({ Value t194773 = G.SM_3757; element(t194773, element(S37_87701, (i_87706 + 6.0))); }); double d_87708 = std::exp(((-num(element(m3_87707, 5.0))) * num(dt_87700)));
(void)({ double t194775 = (i_87706 + 2.0); ({ const Value t194774 = add(wind_87705, Value(((num(element(S37_87701, (i_87706 + 2.0))) - num(wind_87705)) * d_87708))); put(S37_87701, Value(t194775), t194774); t194774; }); });
(void)({ double t194778 = (i_87706 + 3.0); ({ const double t194777 = ({ double t194776 = (num(element(S37_87701, (i_87706 + 3.0))) * d_87708); (t194776 + (num(element(m3_87707, 4.0)) * num(dt_87700))); }); put(S37_87701, Value(t194778), Value(t194777)); t194777; }); });
(void)({ const Value t194779 = S37_87701; const Value t194780 = Value(i_87706); const Value t194781 = element(t194779, t194780); const Value t194782 = add(t194781, Value((num(element(S37_87701, (i_87706 + 2.0))) * num(dt_87700)))); put(t194779, t194780, t194782); t194782; });
(void)({ double t194785 = (i_87706 + 1.0); ({ const double t194784 = Jmax(0.03, num(({ Value t194783 = element(S37_87701, (i_87706 + 1.0)); add(t194783, Value((num(element(S37_87701, (i_87706 + 3.0))) * num(dt_87700)))); }))); put(S37_87701, Value(t194785), Value(t194784)); t194784; }); });
}
}
} }
{ double i_87709 = 0.0;
for (; ({ double t194787 = i_87709; less(Value(t194787), lengthOf(K_87702, SITE(127855)), 0); }); (void)(i_87709 = (i_87709 + 6.0))) {
if (less(element(K_87702, (i_87709 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t194788 = K_87702; const Value t194789 = Value((i_87709 + 4.0)); const Value t194790 = element(t194788, t194789); const double t194791 = (num(t194790) - num(dt_87700)); put(t194788, t194789, Value(t194791)); t194791; });
{
double q2_87710 = std::exp(((-1.6) * num(dt_87700)));
(void)({ const Value t194792 = K_87702; const Value t194793 = Value((i_87709 + 2.0)); const Value t194794 = element(t194792, t194793); const double t194795 = (num(t194794) * q2_87710); put(t194792, t194793, Value(t194795)); t194795; });
(void)({ double t194798 = (i_87709 + 3.0); ({ const double t194797 = ({ double t194796 = (num(element(K_87702, (i_87709 + 3.0))) * q2_87710); (t194796 - (G.G12_3750 * num(dt_87700))); }); put(K_87702, Value(t194798), Value(t194797)); t194797; }); });
}
(void)({ const Value t194799 = K_87702; const Value t194800 = Value(i_87709); const Value t194801 = element(t194799, t194800); const Value t194802 = add(t194801, Value((num(element(K_87702, (i_87709 + 2.0))) * num(dt_87700)))); put(t194799, t194800, t194802); t194802; });
(void)({ const Value t194803 = K_87702; const Value t194804 = Value((i_87709 + 1.0)); const Value t194805 = element(t194803, t194804); const Value t194806 = add(t194805, Value((num(element(K_87702, (i_87709 + 3.0))) * num(dt_87700)))); put(t194803, t194804, t194806); t194806; });
if (less(element(K_87702, (i_87709 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t194807 = 0.0; put(K_87702, Value((i_87709 + 1.0)), Value(t194807)); t194807; });
(void)({ const Value t194808 = K_87702; const Value t194809 = Value((i_87709 + 3.0)); const Value t194810 = element(t194808, t194809); const double t194811 = (num(t194810) * (-0.35)); put(t194808, t194809, Value(t194811)); t194811; });
(void)({ const Value t194812 = K_87702; const Value t194813 = Value((i_87709 + 2.0)); const Value t194814 = element(t194812, t194813); const double t194815 = (num(t194814) * 0.7); put(t194812, t194813, Value(t194815)); t194815; });
}
}
}
}
} }
{ double i_87711 = 0.0;
for (; ({ double t194817 = i_87711; less(Value(t194817), lengthOf(B13_87703, SITE(127856)), 0); }); (void)(i_87711 = (i_87711 + 11.0))) {
if ((less(element(B13_87703, (i_87711 + 9.0)), Value(0.0), 1) && less(element(B13_87703, (i_87711 + 9.0)), Value(3.0), 0))) {
{
{
double j_87721 = ((i_87711 / 11.0) * 3.0);
(void)({ const Value t194818 = Z6_87704; const Value t194819 = Value(j_87721); const Value t194820 = element(t194818, t194819); const Value t194821 = add(t194820, Value((num(element(Z6_87704, (j_87721 + 1.0))) * num(dt_87700)))); put(t194818, t194819, t194821); t194821; });
if (equal(element(B13_87703, (i_87711 + 3.0)), Value(0.0))) {
(void)({ const Value t194822 = Z6_87704; const Value t194823 = Value((j_87721 + 1.0)); const Value t194824 = element(t194822, t194823); const double t194825 = (num(t194824) * std::exp(((-num(dt_87700)) * 4.0))); put(t194822, t194823, Value(t194825)); t194825; });
}
}
Value ty_87712 = element(B13_87703, (i_87711 + 8.0)); bool cap4_87713 = ((equal(ty_87712, get(G.BIT_3762, NM(103), SITE(127857))) || equal(ty_87712, get(G.BIT_3762, NM(35), SITE(127858)))) || equal(ty_87712, get(G.BIT_3762, NM(568), SITE(127859)))); bool round14_87714 = (cap4_87713 || equal(ty_87712, get(G.BIT_3762, NM(779), SITE(127860))));
if (equal(element(B13_87703, (i_87711 + 9.0)), Value(2.0))) {
{
(void)({ const Value t194826 = B13_87703; const Value t194827 = Value((i_87711 + 10.0)); const Value t194828 = element(t194826, t194827); const Value t194829 = add(t194828, dt_87700); put(t194826, t194827, t194829); t194829; });
double left_87722 = (2.3 - num(element(B13_87703, (i_87711 + 10.0))));
(void)({ const Value t194830 = B13_87703; const Value t194831 = Value(i_87711); const Value t194832 = element(t194830, t194831); const Value t194833 = add(t194832, Value((num(element(B13_87703, (i_87711 + 2.0))) * num(dt_87700)))); put(t194830, t194831, t194833); t194833; });
(void)({ const Value t194834 = B13_87703; const Value t194835 = Value((i_87711 + 2.0)); const Value t194836 = element(t194834, t194835); const double t194837 = (num(t194836) * std::exp(((-num(dt_87700)) * 2.2))); put(t194834, t194835, Value(t194837)); t194837; });
if ((left_87722 < 0.02)) {
{
(void)({ const double t194838 = 3.0; put(B13_87703, Value((i_87711 + 9.0)), Value(t194838)); t194838; });
(void)({ const double t194839 = 0.03; put(B13_87703, Value((i_87711 + 1.0)), Value(t194839)); t194839; });
}
} else {
(void)({ const Value t194840 = B13_87703; const Value t194841 = Value((i_87711 + 4.0)); const Value t194842 = element(t194840, t194841); const Value t194843 = add(t194842, Value((((5.2 * Jpow((left_87722 / 2.3), (-0.42))) * G.TAU57_3749) * num(dt_87700)))); put(t194840, t194841, t194843); t194843; });
}
continue;
}
}
double air_87715 = (((equal(ty_87712, get(G.BIT_3762, NM(1196), SITE(127861))) || equal(ty_87712, get(G.BIT_3762, NM(3218), SITE(127862)))) || equal(ty_87712, get(G.BIT_3762, NM(608), SITE(127863)))) ? 0.5 : 0.08); double V4_87716 = ({ Value t194844 = element(B13_87703, (i_87711 + 2.0)); Jhypot(num(t194844), num(element(B13_87703, (i_87711 + 3.0)))); }); double dr_87717 = std::exp(((((-air_87715) * V4_87716) * num(dt_87700)) * 0.12));
(void)({ const Value t194845 = B13_87703; const Value t194846 = Value((i_87711 + 2.0)); const Value t194847 = element(t194845, t194846); const double t194848 = (num(t194847) * dr_87717); put(t194845, t194846, Value(t194848)); t194848; });
(void)({ double t194851 = (i_87711 + 3.0); ({ const double t194850 = ({ double t194849 = (num(element(B13_87703, (i_87711 + 3.0))) * dr_87717); (t194849 - (G.G12_3750 * num(dt_87700))); }); put(B13_87703, Value(t194851), Value(t194850)); t194850; }); });
(void)({ const Value t194852 = B13_87703; const Value t194853 = Value(i_87711); const Value t194854 = element(t194852, t194853); const Value t194855 = add(t194854, Value((num(element(B13_87703, (i_87711 + 2.0))) * num(dt_87700)))); put(t194852, t194853, t194855); t194855; });
if (truthy(({ const Value t194859 = ({ const Value t194858 = get(self, NM(895), SITE(127864)); !truthy(t194858) ? t194858 : Value(({ Value t194857 = element(B13_87703, i_87711); less(t194857, Value((num(({ const Value t194856 = get(self, NM(3219), SITE(127865)); !t194856.none() ? t194856 : Value((num(get(get(self, NM(3220), SITE(127866)), NM(563), SITE(127867))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t194859) ? t194859 : Value(less(element(B13_87703, (i_87711 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t194860 = B13_87703; const Value t194861 = Value((i_87711 + 2.0)); const Value t194862 = element(t194860, t194861); const double t194863 = (num(t194862) * (-0.25)); put(t194860, t194861, Value(t194863)); t194863; });
}
(void)({ const Value t194864 = B13_87703; const Value t194865 = Value((i_87711 + 1.0)); const Value t194866 = element(t194864, t194865); const Value t194867 = add(t194866, Value((num(element(B13_87703, (i_87711 + 3.0))) * num(dt_87700)))); put(t194864, t194865, t194867); t194867; });
(void)({ const Value t194868 = B13_87703; const Value t194869 = Value((i_87711 + 4.0)); const Value t194870 = element(t194868, t194869); const Value t194871 = add(t194870, Value((num(element(B13_87703, (i_87711 + 5.0))) * num(dt_87700)))); put(t194868, t194869, t194871); t194871; });
Value low9_87718 = (round14_87714 ? element(B13_87703, (i_87711 + 6.0)) : Value(Jmax(0.015, ({ double t194873 = (({ double t194872 = std::fabs(std::sin(num(element(B13_87703, (i_87711 + 4.0))))); (t194872 * num(element(B13_87703, (i_87711 + 6.0)))); }) * 0.5); (t194873 + (num(element(B13_87703, (i_87711 + 7.0))) * 0.5)); }))));
if (less(element(B13_87703, (i_87711 + 1.0)), low9_87718, 3)) {
continue;
}
(void)({ const Value t194874 = low9_87718; put(B13_87703, Value((i_87711 + 1.0)), t194874); t194874; });
Value vy_87719 = element(B13_87703, (i_87711 + 3.0));
if (less(vy_87719, Value((-0.35)), 0)) {
{
(void)({ double t194877 = (i_87711 + 3.0); ({ const double t194876 = ({ double t194875 = (-num(vy_87719)); (t194875 * num(element(G.BOUNCE_3763, ty_87712))); }); put(B13_87703, Value(t194877), Value(t194876)); t194876; }); });
(void)({ const Value t194878 = B13_87703; const Value t194879 = Value((i_87711 + 2.0)); const Value t194880 = element(t194878, t194879); const double t194881 = (num(t194880) * (1.0 - (num(element(G.GRIP_3764, ty_87712)) * 0.4))); put(t194878, t194879, Value(t194881)); t194881; });
(void)({ double t194885 = (i_87711 + 5.0); ({ const double t194884 = (round14_87714 ? ({ double t194882 = (-num(element(B13_87703, (i_87711 + 2.0)))); (t194882 / num(element(B13_87703, (i_87711 + 6.0)))); }) : ({ double t194883 = (num(element(B13_87703, (i_87711 + 5.0))) * 0.6); (t194883 + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B13_87703, Value(t194885), Value(t194884)); t194884; }); });
continue;
}
}
(void)({ const double t194886 = 0.0; put(B13_87703, Value((i_87711 + 3.0)), Value(t194886)); t194886; });
double f3_87720 = (({ double t194888 = ({ Value t194887 = element(G.GRIP_3764, ty_87712); (num(t194887) * G.G12_3750); }); (t194888 * (cap4_87713 ? 0.35 : (equal(ty_87712, get(G.BIT_3762, NM(779), SITE(127868))) ? 0.4 : 1.0))); }) * num(dt_87700));
(void)({ double t194891 = (i_87711 + 2.0); ({ const double t194890 = ((std::fabs(num(element(B13_87703, (i_87711 + 2.0)))) <= f3_87720) ? 0.0 : ({ Value t194889 = element(B13_87703, (i_87711 + 2.0)); (num(t194889) - (Jsign(num(element(B13_87703, (i_87711 + 2.0)))) * f3_87720)); })); put(B13_87703, Value(t194891), Value(t194890)); t194890; }); });
if (round14_87714) {
(void)({ double t194894 = (i_87711 + 5.0); ({ const double t194893 = ({ double t194892 = (-num(element(B13_87703, (i_87711 + 2.0)))); (t194892 / num(element(B13_87703, (i_87711 + 6.0)))); }); put(B13_87703, Value(t194894), Value(t194893)); t194893; }); });
} else {
{
double flat11_87723 = (Jround((num(element(B13_87703, (i_87711 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t194895 = B13_87703; const Value t194896 = Value((i_87711 + 4.0)); const Value t194897 = element(t194895, t194896); const Value t194898 = add(t194897, Value(({ double t194899 = (flat11_87723 - num(element(B13_87703, (i_87711 + 4.0)))); (t194899 * Jmin(1.0, (num(dt_87700) * 14.0))); }))); put(t194895, t194896, t194898); t194898; });
(void)({ const Value t194900 = B13_87703; const Value t194901 = Value((i_87711 + 5.0)); const Value t194902 = element(t194900, t194901); const double t194903 = (num(t194902) * std::exp(((-num(dt_87700)) * 12.0))); put(t194900, t194901, Value(t194903)); t194903; });
}
}
if (cap4_87713) {
{
if (((!truthy(get(self, NM(2045), SITE(127869))) || less(get(get(self, NM(2045), SITE(127870)), NM(147), SITE(127871)), Value(0.9), 1)) && (std::fabs(num(element(B13_87703, (i_87711 + 2.0)))) < 0.45))) {
{
(void)({ const double t194904 = 2.0; put(B13_87703, Value((i_87711 + 9.0)), Value(t194904)); t194904; });
(void)({ const double t194905 = 0.0; put(B13_87703, Value((i_87711 + 10.0)), Value(t194905)); t194905; });
(void)({ const double t194906 = 0.0; put(B13_87703, Value((i_87711 + 4.0)), Value(t194906)); t194906; });
}
}
}
} else {
if ((equal(element(B13_87703, (i_87711 + 2.0)), Value(0.0)) && (std::fabs(num(element(B13_87703, (i_87711 + 5.0)))) < 0.2))) {
{
(void)({ const double t194907 = 3.0; put(B13_87703, Value((i_87711 + 9.0)), Value(t194907)); t194907; });
if (!round14_87714) {
{
(void)({ double t194909 = (i_87711 + 4.0); ({ const double t194908 = (Jround((num(element(B13_87703, (i_87711 + 4.0))) / M_PI)) * M_PI); put(B13_87703, Value(t194909), Value(t194908)); t194908; }); });
(void)({ double t194911 = (i_87711 + 1.0); ({ const double t194910 = (num(element(B13_87703, (i_87711 + 7.0))) * 0.5); put(B13_87703, Value(t194911), Value(t194910)); t194910; }); });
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
// constructor 114554
Value w14630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87904 = c[0]; Value world_87905 = c[1]; Value track3_87906 = c[2]; Value stamps_87907 = c[3]; Value s2_87908 = c[4]; 
(void)({ const Value t195391 = made(SHAPE(2047), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1626), t195391, SITE(128263)); t195391; });
(void)({ const Value t195392 = gl_87904; set(self, NM(327), t195392, SITE(128264)); t195392; });
(void)({ const Value t195393 = world_87905; set(self, NM(4), t195393, SITE(128265)); t195393; });
(void)({ const Value t195394 = track3_87906; set(self, NM(147), t195394, SITE(128266)); t195394; });
(void)({ const Value t195395 = stamps_87907; set(self, NM(146), t195395, SITE(128267)); t195395; });
(void)({ const Value t195396 = stamps_87907; ({ const Value t195397[] = {s2_87908, Value(function(w14631, "", 1, {stamps_87907}, 2))}; invoke(t195396, NM(1827), SITE(128268), t195397, uint32_t(2)); }); });
(void)({ const Value t195399 = ({ const Value t195398 = get(stamps_87907, NM(78), SITE(128269)); set(self, NM(3159), t195398, SITE(128270)); t195398; }); set(self, NM(78), t195399, SITE(128271)); t195399; });
(void)({ const Value t195400 = get(get(self, NM(78), SITE(128272)), NM(109), SITE(128273)); set(self, NM(109), t195400, SITE(128274)); t195400; });
(void)({ const Value t195401 = get(world_87905, NM(366), SITE(128275)); set(self, NM(348), t195401, SITE(128276)); t195401; });
(void)({ const double t195402 = 9000000000.0; set(self, NM(103), Value(t195402), SITE(128277)); t195402; });
(void)({ const Value t195403 = construct(global(NM(412), SITE(128278)), nullptr, uint32_t(0)); set(self, NM(212), t195403, SITE(128279)); t195403; });
(void)({ const Value t195404 = construct(global(NM(412), SITE(128280)), nullptr, uint32_t(0)); set(self, NM(314), t195404, SITE(128281)); t195404; });
(void)({ const Value t195405 = construct(global(NM(412), SITE(128282)), nullptr, uint32_t(0)); set(self, NM(651), t195405, SITE(128283)); t195405; });
(void)({ const Value t195406 = Value(array()); set(self, NM(1806), t195406, SITE(128284)); t195406; });
(void)({ const double t195407 = 0.0; set(self, NM(347), Value(t195407), SITE(128285)); t195407; });
(void)({ const double t195408 = 0.0; set(self, NM(66), Value(t195408), SITE(128286)); t195408; });
(void)({ const Value t195409 = construct(global(NM(412), SITE(128287)), nullptr, uint32_t(0)); set(self, NM(473), t195409, SITE(128288)); t195409; });
(void)({ const Value t195412 = (truthy(({ const Value t195411 = get(world_87905, NM(117), SITE(128289)); truthy(t195411) ? t195411 : Value(equal(get(get(world_87905, NM(78), SITE(128290)), NM(49), SITE(128291)), TX(59))); })) ? null : ({ const Value t195410[] = {self}; construct(G.Rails_3522, t195410, uint32_t(1)); })); set(self, NM(1096), t195412, SITE(128292)); t195412; });
(void)({ const Value t195416 = ({ const Value t195414 = stamps_87907; Value t195413 = get(t195414, NM(859), SITE(128293)); if (!truthy(t195413)) { t195413 = ({ const Value t195415[] = {gl_87904, stamps_87907}; construct(G.Close2_3667, t195415, uint32_t(2)); }); set(t195414, NM(859), t195413, SITE(128294)); } t195413; }); set(self, NM(859), t195416, SITE(128295)); t195416; });
(void)({ const Value t195420 = ((equal(get(get(world_87905, NM(78), SITE(128298)), NM(49), SITE(128299)), TX(59)) && !truthy(get(world_87905, NM(117), SITE(128300)))) ? ({ const Value t195418 = stamps_87907; Value t195417 = get(t195418, NM(340), SITE(128296)); if (!truthy(t195417)) { t195417 = ({ const Value t195419[] = {gl_87904, world_87905, stamps_87907}; construct(G.Moon_3688, t195419, uint32_t(3)); }); set(t195418, NM(340), t195417, SITE(128297)); } t195417; }) : null); set(self, NM(340), t195420, SITE(128301)); t195420; });
if (truthy(get(world_87905, NM(117), SITE(128302)))) {
{
Value who4_87910 = ({ const Value t195424 = ({ Value t195422; t195422 = ({ const Value t195423 = get(world_87905, NM(1797), SITE(128303)); if (t195423.none()) goto L195421; get(t195423, NM(151), SITE(128304)); }); L195421: t195422; }); truthy(t195424) ? t195424 : null; });
if (truthy(({ const Value t195425 = get(stamps_87907, NM(3231), SITE(128305)); !truthy(t195425) ? t195425 : Value(!equal(get(stamps_87907, NM(3232), SITE(128306)), who4_87910)); }))) {
{
(void)({ const Value t195426 = gl_87904; ({ const Value t195427[] = {get(stamps_87907, NM(3231), SITE(128307))}; invoke(t195426, NM(955), SITE(128308), t195427, uint32_t(1)); }); });
(void)({ const Value t195428 = null; set(stamps_87907, NM(3231), t195428, SITE(128309)); t195428; });
}
}
(void)({ const Value t195429 = who4_87910; set(stamps_87907, NM(3232), t195429, SITE(128310)); t195429; });
(void)({ const Value t195433 = ({ const Value t195431 = stamps_87907; Value t195430 = get(t195431, NM(3231), SITE(128311)); if (!truthy(t195430)) { t195430 = ({ const Value t195432 = Value(function(w14632, "", 0, {who4_87910, gl_87904}, 2)); call(t195432, undefined, nullptr, uint32_t(0)); }); set(t195431, NM(3231), t195430, SITE(128312)); } t195430; }); set(self, NM(3231), t195433, SITE(128313)); t195433; });
}
}
return self;
}
// function 114586
Value w14632(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_87910 = c.fn->held_()[0]; const Value gl_87904 = c.fn->held_()[1];   
double w_87911 = 96.0; Value c2_87912 = ({ const Value t195436 = global(NM(5), SITE(128318)); ({ const Value t195437[] = {TX(18)}; invoke(t195436, NM(39), SITE(128319), t195437, uint32_t(1)); }); });
(void)({ const double t195438 = (G.FANS_3552 * w_87911); set(c2_87912, NM(27), Value(t195438), SITE(128320)); t195438; });
(void)({ const double t195439 = ((G.FRAMES_3553 * 2.0) * w_87911); set(c2_87912, NM(40), Value(t195439), SITE(128321)); t195439; });
(void)({ Value t195442 = ({ const Value t195440 = c2_87912; ({ const Value t195441[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t195440, NM(41), SITE(128322), t195441, uint32_t(2)); }); }); f4083(t195442, w_87911, Value(function(w14633, "", 1, {}, 2)), who4_87910); });
Value t_87913 = ({ const Value t195443 = gl_87904; ({ const Value t195444[] = {get(c2_87912, NM(27), SITE(128323)), get(c2_87912, NM(40), SITE(128324))}; invoke(t195443, NM(1344), SITE(128325), t195444, uint32_t(2)); }); });
(void)({ const Value t195445 = gl_87904; ({ const Value t195446[] = {t_87913, c2_87912}; invoke(t195445, NM(176), SITE(128326), t195446, uint32_t(2)); }); });
return t_87913;
}
// function 115028
Value w14689(const Call& c) { (void)c;   const double q2_88268 = num(c.fn->held_()[0]);  Value v_88270 = c[0]; 
return Value((num(v_88270) * q2_88268));
}
// key7 115231
Value f14730(Value s2_88493, Value fine_88350, Value D10_88349, Value side7_88416) { 
return ({ Value t196880 = add(add(add((truthy(fine_88350) ? lengthOf(D10_88349, SITE(129593)) : TX(2142)), TX(1)), side7_88416), TX(119)); add(t196880, Value(Jround((num(s2_88493) * 10.0)))); });
}
// function 115959
Value w14870(const Call& c) { (void)c;   const Value g_89236 = c.fn->held_()[0];  Value q2_89238 = c[0]; 
return Value((({ Value t198091 = get(g_89236, NM(77), SITE(130651)); less(t198091, add(get(q2_89238, NM(77), SITE(130652)), Value(60.0)), 1); }) && ({ Value t198092 = get(g_89236, NM(77), SITE(130653)); less(t198092, Value((num(get(q2_89238, NM(75), SITE(130654))) - 60.0)), 0); })));
}
// paint 116719
Value w14962(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89872 = c[0]; 
Value m3_89873 = ({ const Value t199412 = self; ({ const Value t199413[] = {q2_89872}; invoke(t199412, NM(3283), SITE(132185), t199413, uint32_t(1)); }); });
Value r_89874 = undefined;
do {
(void)(r_89874 = ({ const Value t199414 = m3_89873; invoke(t199414, NM(514), SITE(132186), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_89874, NM(885), SITE(132187))));
return get(r_89874, NM(515), SITE(132188));
}
// f 117134
Value w14998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90056 = c[0]; Value t200020 = c[1]; if (t200020.undef()) t200020 = TX(1499); Value col_90057 = t200020; Value t200021 = c[2]; if (t200021.undef()) t200021 = Value(1.0); Value a2_90058 = t200021; 
if (truthy(({ const Value t200022 = get(self, NM(1194), SITE(132843)); !truthy(t200022) ? t200022 : Value(equal(col_90057, TX(1499))); }))) {
(void)({ const Value t200024 = element(({ const Value t200023[] = {d_90056}; call(G.path3_3901, undefined, t200023, uint32_t(1)); }), 0.0); set(self, NM(84), t200024, SITE(132844)); t200024; });
}
(void)({ const Value t200025 = self; ({ const Value t200026[] = {element(({ const Value t200027[] = {d_90056}; call(G.path3_3901, undefined, t200027, uint32_t(1)); }), 0.0), col_90057, a2_90058}; invoke(t200025, NM(3311), SITE(132845), t200026, uint32_t(3)); }); });
return undefined;
}
// function 117507
Value w15030(const Call& c) { (void)c;   const Value s2_90181 = c.fn->held_()[0];  Value i_90182 = c[0]; 
return ({ const Value t200246[] = {({ const Value t200247 = s2_90181; ({ const Value t200248[] = {i_90182, add(i_90182, Value(2.0))}; invoke(t200247, NM(226), SITE(132977), t200248, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(132976)), undefined, t200246, uint32_t(2)); });
}
// nose 119641
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90504 = c[0]; 
(void)({ const Value t201385 = P15_90504; ({ const Value t201386[] = {({ const Value t201387[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3925, undefined, t201387, uint32_t(7)); }), TX(1409), Value(0.25)}; invoke(t201385, NM(196), SITE(133317), t201386, uint32_t(3)); }); });
(void)({ Value t201388 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4875(P15_90504, t201388, TX(12), made(SHAPE(2107), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t201389 = P15_90504; ({ const Value t201390[] = {TX(9021), Value(2.6), TX(1477), Value(1.0)}; invoke(t201389, NM(198), SITE(133318), t201390, uint32_t(4)); }); });
(void)({ const Value t201391[] = {P15_90504, Value(201.0), Value(104.0)}; call(G.wipe2_3940, undefined, t201391, uint32_t(3)); });
(void)({ const Value t201392 = P15_90504; ({ const Value t201393[] = {TX(9022), Value(0.7), TX(2550), Value(0.7)}; invoke(t201392, NM(198), SITE(133319), t201393, uint32_t(4)); }); });
Value d_90505 = ({ const Value t201394[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3925, undefined, t201394, uint32_t(7)); });
(void)({ const Value t201395[] = {P15_90504, d_90505, Value(96.0), Value(128.0)}; call(G.hole2_3948, undefined, t201395, uint32_t(4)); });
(void)({ const Value t201396[] = {P15_90504, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2577), Value(0.7), Value(1.4)}; call(G.slats_3947, undefined, t201396, uint32_t(9)); });
(void)({ const Value t201397 = P15_90504; ({ const Value t201398[] = {d_90505, Value(1.6), TX(1476), Value(0.8)}; invoke(t201397, NM(198), SITE(133320), t201398, uint32_t(4)); }); });
for (Walk t201399(listed({Value(82.0), Value(102.0)})); t201399.next();) { Value x_90506 = t201399.now();
{
(void)({ const Value t201400 = P15_90504; ({ const Value t201401[] = {TX(202), ({ const Value t201402[] = {Value((num(x_90506) - 8.0)), Value(98.0), add(x_90506, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3923, undefined, t201402, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t201400, NM(272), SITE(133321), t201401, uint32_t(3)); }); });
(void)({ const Value t201403 = P15_90504; ({ const Value t201404[] = {({ const Value t201405[] = {Value((num(x_90506) - 8.0)), Value(98.0), add(x_90506, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3923, undefined, t201405, uint32_t(5)); }), Value(1.2), TX(1476), Value(1.0)}; invoke(t201403, NM(1855), SITE(133322), t201404, uint32_t(4)); }); });
}
}
(void)({ const Value t201406 = P15_90504; ({ const Value t201407[] = {TX(1905), ({ const Value t201408[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3923, undefined, t201408, uint32_t(5)); })}; invoke(t201406, NM(272), SITE(133323), t201407, uint32_t(2)); }); });
(void)({ const Value t201409 = P15_90504; ({ const Value t201410[] = {({ const Value t201411[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3923, undefined, t201411, uint32_t(5)); }), TX(2555)}; invoke(t201409, NM(121), SITE(133324), t201410, uint32_t(2)); }); });
(void)({ const Value t201412[] = {P15_90504, Value(48.0), Value(72.0), TX(1499), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7079, undefined, t201412, uint32_t(7)); });
(void)({ const Value t201413 = P15_90504; ({ const Value t201414[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t201413, NM(600), SITE(133325), t201414, uint32_t(4)); }); });
for (Walk t201415(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t201415.next();) { Value x_90507 = t201415.now();
(void)({ const Value t201416 = P15_90504; ({ const Value t201417[] = {({ const Value t201418[] = {Value((num(x_90507) - 3.0)), Value(352.0), add(x_90507, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3923, undefined, t201418, uint32_t(5)); }), TX(1479)}; invoke(t201416, NM(196), SITE(133326), t201417, uint32_t(2)); }); });
}
(void)({ const Value t201419 = P15_90504; ({ const Value t201420[] = {({ const Value t201421[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3923, undefined, t201421, uint32_t(5)); }), TX(1479)}; invoke(t201419, NM(121), SITE(133327), t201420, uint32_t(2)); }); });
return undefined;
}
// nose 121432
Value w15269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90801 = c[0]; 
(void)f4891(P15_90801, made(SHAPE(2122), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1476), listed({Value(92.0), Value(118.0), TX(1476)}), Value(function(w15270, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_90802 = ({ const Value t203273[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3922, undefined, t203273, uint32_t(8)); });
(void)({ const Value t203274 = P15_90801; ({ const Value t203275[] = {b_90802, TX(1476)}; invoke(t203274, NM(196), SITE(133862), t203275, uint32_t(2)); }); });
(void)({ const Value t203276 = P15_90801; ({ const Value t203277[] = {b_90802, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.25), TX(1628), Value(0.35)}), listed({Value(0.42), TX(1477), Value(0.3)}), listed({Value(0.7), TX(1628), Value(0.45)}), listed({Value(0.85), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t203276, NM(251), SITE(133863), t203277, uint32_t(4)); }); });
(void)({ const Value t203278 = P15_90801; ({ const Value t203279[] = {b_90802, Value(0.9), TX(1477), Value(0.6)}; invoke(t203278, NM(198), SITE(133864), t203279, uint32_t(4)); }); });
for (Walk t203280(listed({Value(44.0), Value(70.0)})); t203280.next();) { Value y_90805 = t203280.now();
(void)({ const Value t203281 = P15_90801; ({ const Value t203282[] = {glue({TX(9129), y_90805, TX(9130), y_90805}), Value(0.9), TX(1477), Value(0.4)}; invoke(t203281, NM(198), SITE(133865), t203282, uint32_t(4)); }); });
}
{ double x_90806 = 12.0;
for (; (x_90806 < 130.0); (void)(x_90806 = (x_90806 + 20.0))) {
(void)({ const Value t203284 = P15_90801; ({ const Value t203285[] = {({ const Value t203286[] = {Value(x_90806), Value(80.0), Value(3.6)}; call(G.ov_3924, undefined, t203286, uint32_t(3)); }), TX(1479)}; invoke(t203284, NM(121), SITE(133866), t203285, uint32_t(2)); }); });
} }
(void)({ const Value t203287 = P15_90801; ({ const Value t203288[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t203287, NM(600), SITE(133867), t203288, uint32_t(4)); }); });
(void)({ const Value t203289 = P15_90801; ({ const Value t203290[] = {({ const Value t203291[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3923, undefined, t203291, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t203289, NM(196), SITE(133868), t203290, uint32_t(2)); }); });
{ double x_90807 = 9.0;
for (; (x_90807 < 120.0); (void)(x_90807 = (x_90807 + 18.0))) {
(void)({ const Value t203293 = P15_90801; ({ const Value t203294[] = {({ const Value t203295[] = {Value(x_90807), Value(312.0), Value(3.0)}; call(G.ov_3924, undefined, t203295, uint32_t(3)); }), TX(1479)}; invoke(t203293, NM(121), SITE(133869), t203294, uint32_t(2)); }); });
} }
(void)({ const Value t203296 = P15_90801; ({ const Value t203297[] = {({ const Value t203298[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3923, undefined, t203298, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t203296, NM(196), SITE(133870), t203297, uint32_t(2)); }); });
(void)({ const Value t203299 = P15_90801; ({ const Value t203300[] = {({ const Value t203301[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3923, undefined, t203301, uint32_t(5)); }), Value(2.0), TX(1476), Value(0.9)}; invoke(t203299, NM(198), SITE(133871), t203300, uint32_t(4)); }); });
(void)({ const Value t203302 = P15_90801; ({ const Value t203303[] = {({ const Value t203304[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3924, undefined, t203304, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t203302, NM(196), SITE(133872), t203303, uint32_t(2)); }); });
for (Walk t203305(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t203305.next();) { const Value t203306 = listOf(t203305.now()); Value x_90808 = element(t203306, 0.0); Value y_90809 = element(t203306, 1.0);
(void)({ const Value t203307 = P15_90801; ({ const Value t203308[] = {glue({TX(1694), Value((num(x_90808) - 14.0)), TX(1), y_90809, TX(2571), Value((num(x_90808) - 7.0)), TX(1), add(y_90809, Value(10.0)), TX(220), x_90808, TX(1), add(y_90809, Value(2.0)), TX(220), add(x_90808, Value(14.0)), TX(1), add(y_90809, Value(6.0))}), Value(2.4), TX(1628), Value(0.8)}; invoke(t203307, NM(198), SITE(133873), t203308, uint32_t(4)); }); });
}
for (Walk t203309(listed({Value(92.0), Value(114.0)})); t203309.next();) { Value x_90810 = t203309.now();
{
(void)({ const Value t203310 = P15_90801; ({ const Value t203311[] = {({ const Value t203312[] = {x_90810, Value(348.0), Value(9.4)}; call(G.ov_3924, undefined, t203312, uint32_t(3)); }), TX(1476)}; invoke(t203310, NM(121), SITE(133874), t203311, uint32_t(2)); }); });
(void)({ const Value t203313 = P15_90801; ({ const Value t203314[] = {({ const Value t203315[] = {x_90810, Value(348.0), Value(7.0)}; call(G.ov_3924, undefined, t203315, uint32_t(3)); }), TX(1479)}; invoke(t203313, NM(121), SITE(133875), t203314, uint32_t(2)); }); });
}
}
(void)({ const Value t203316 = P15_90801; ({ const Value t203317[] = {TX(9131), Value(5.0), TX(1476), Value(1.0)}; invoke(t203316, NM(1855), SITE(133876), t203317, uint32_t(4)); }); });
return undefined;
}
// back 121685
Value w15293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90855 = c[0]; 
(void)({ const Value t203499 = P15_90855; ({ const Value t203500[] = {({ const Value t203501[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3923, undefined, t203501, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.22)}), listed({Value(0.12), TX(1628), Value(0.1)}), listed({Value(0.5), TX(1477), Value(0.12)}), listed({Value(0.9), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1477), Value(0.24)})})}; invoke(t203499, NM(1854), SITE(133930), t203500, uint32_t(4)); }); });
(void)f4878(P15_90855, 121.0, 132.0, 395.0, made(SHAPE(2109), {listed({Value(30.0), Value(74.0)})}));
{ double y_90856 = 150.0;
for (; (y_90856 < 390.0); (void)(y_90856 = (y_90856 + 22.0))) {
(void)({ const Value t203503 = P15_90855; ({ const Value t203504[] = {glue({TX(9082), Value(y_90856), TX(9083), Value((y_90856 - 3.0))}), Value(1.6), TX(2555), Value(0.8)}; invoke(t203503, NM(1855), SITE(133931), t203504, uint32_t(4)); }); });
} }
(void)f4879(P15_90855, 128.0, undefined);
(void)({ const Value t203505[] = {P15_90855, Value(138.0)}; call(G.sheets_4000, undefined, t203505, uint32_t(2)); });
(void)({ const Value t203506[] = {P15_90855, Value(118.0), Value(398.6)}; call(G.tops_4002, undefined, t203506, uint32_t(3)); });
return undefined;
}
// arm 122126
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90941 = c[0]; Value s2_90942 = c[1]; Value e_90943 = c[2]; Value h4_90944 = c[3]; Value col_90945 = c[4]; Value t204041 = c[5]; if (t204041.undef()) t204041 = Value(10.0); Value w_90946 = t204041; Value t204042 = c[6]; if (t204042.undef()) t204042 = TX(2555); Value glove_90947 = t204042; 
(void)({ const Value t204043 = P15_90941; ({ const Value t204044[] = {glue({TX(1694), element(s2_90942, 0.0), TX(1), element(s2_90942, 1.0), TX(2547), element(e_90943, 0.0), TX(1), element(e_90943, 1.0), TX(2547), element(h4_90944, 0.0), TX(1), element(h4_90944, 1.0)}), w_90946, col_90945, Value(1.0)}; invoke(t204043, NM(1855), SITE(134103), t204044, uint32_t(4)); }); });
(void)({ const Value t204045 = P15_90941; ({ const Value t204046[] = {glue({TX(1694), ({ Value t204047 = element(s2_90942, 0.0); add(t204047, Value((num(w_90946) * 0.2))); }), TX(1), Value((num(element(s2_90942, 1.0)) - 1.0)), TX(2547), ({ Value t204048 = element(e_90943, 0.0); add(t204048, Value((num(w_90946) * 0.2))); }), TX(1), Value((num(element(e_90943, 1.0)) - 1.0)), TX(2547), element(h4_90944, 0.0), TX(1), Value(({ Value t204049 = element(h4_90944, 1.0); (num(t204049) - (num(w_90946) * 0.3)); }))}), Value((num(w_90946) * 0.3)), TX(1477), Value(0.22)}; invoke(t204045, NM(1855), SITE(134104), t204046, uint32_t(4)); }); });
(void)({ const Value t204050 = P15_90941; ({ const Value t204051[] = {({ const Value t204052[] = {element(h4_90944, 0.0), element(h4_90944, 1.0), Value((num(w_90946) * 0.5)), Value((num(w_90946) * 0.46))}; call(G.ov_3924, undefined, t204052, uint32_t(4)); }), glove_90947}; invoke(t204050, NM(121), SITE(134105), t204051, uint32_t(2)); }); });
return undefined;
}
// wire2 122597
Value w15349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91036 = c[0]; Value x_91037 = c[1]; Value r_91038 = c[2]; Value w_91039 = c[3]; 
Value d_91040 = ({ const Value t204779[] = {Value((num(x_91037) - (num(w_91039) / 2.0))), Value(0.0), add(x_91037, Value((num(w_91039) / 2.0))), Value((2.0 * num(r_91038))), Value((num(w_91039) * 0.3))}; call(G.bx_3923, undefined, t204779, uint32_t(5)); });
(void)({ const Value t204780 = P15_91036; ({ const Value t204781[] = {d_91040, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t204780, NM(121), SITE(134364), t204781, uint32_t(2)); }); });
(void)({ const Value t204782 = P15_91036; ({ const Value t204783[] = {d_91040, Value(0.0), Value((2.0 * num(r_91038))), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204782, NM(1856), SITE(134365), t204783, uint32_t(4)); }); });
{ double i_91041 = 0.0;
for (; (i_91041 < 9.0); (i_91041 = (i_91041 + 1.0))) {
{
Value y_91042 = ({ const Value t204785[] = {Value(2.0), Value(((2.0 * num(r_91038)) - 6.0)), Value((i_91041 / 8.0))}; call(G.I_3921, undefined, t204785, uint32_t(3)); });
(void)({ const Value t204786 = P15_91036; ({ const Value t204787[] = {glue({TX(1694), Value(((num(x_91037) - (num(w_91039) / 2.0)) + 1.0)), TX(1), ({ const Value t204788[] = {y_91042}; call(G.N4_3920, undefined, t204788, uint32_t(1)); }), TX(2547), x_91037, TX(1), ({ const Value t204789[] = {add(y_91042, Value(5.0))}; call(G.N4_3920, undefined, t204789, uint32_t(1)); }), TX(2547), Value((num(add(x_91037, Value((num(w_91039) / 2.0)))) - 1.0)), TX(1), ({ const Value t204790[] = {y_91042}; call(G.N4_3920, undefined, t204790, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t204786, NM(1855), SITE(134366), t204787, uint32_t(4)); }); });
}
} }
(void)({ const Value t204791 = P15_91036; ({ const Value t204792[] = {d_91040, Value(0.7), TX(1477), Value(0.8)}; invoke(t204791, NM(1855), SITE(134367), t204792, uint32_t(4)); }); });
return undefined;
}
// back 122862
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91081 = c[0]; 
(void)({ const Value t205040[] = {P15_91081, ({ const Value t205041[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3925, undefined, t205041, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_3966, undefined, t205040, uint32_t(5)); });
(void)({ const Value t205042[] = {P15_91081, ({ const Value t205043[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3925, undefined, t205043, uint32_t(5)); }), Value(function(w15373, "", 0, {P15_91081}, 2))}; call(G.inside10_3930, undefined, t205042, uint32_t(3)); });
(void)({ const Value t205044 = P15_91081; ({ const Value t205045[] = {({ const Value t205046[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3925, undefined, t205046, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t205044, NM(196), SITE(134449), t205045, uint32_t(2)); }); });
for (Walk t205047(listed({Value(26.0)})); t205047.next();) { Value x_91082 = t205047.now();
{
(void)({ const Value t205048 = P15_91081; ({ const Value t205049[] = {({ const Value t205050[] = {x_91082, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3924, undefined, t205050, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t205048, NM(121), SITE(134450), t205049, uint32_t(2)); }); });
(void)({ const Value t205051 = P15_91081; ({ const Value t205052[] = {({ const Value t205053[] = {x_91082, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3924, undefined, t205053, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t205051, NM(121), SITE(134451), t205052, uint32_t(3)); }); });
}
}
(void)({ const Value t205054[] = {P15_91081, TX(46), ({ const Value t205055[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3923, undefined, t205055, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205054, uint32_t(3)); });
(void)({ const Value t205056[] = {P15_91081, TX(1905), ({ const Value t205057[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3923, undefined, t205057, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205056, uint32_t(3)); });
(void)({ const Value t205058 = P15_91081; ({ const Value t205059[] = {TX(1475), ({ const Value t205060[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3923, undefined, t205060, uint32_t(5)); })}; invoke(t205058, NM(272), SITE(134452), t205059, uint32_t(2)); }); });
return undefined;
}
// dash 124392
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91432 = c[0]; 
Value TOP13_91433 = TX(9709); Value SHINY_91434 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t207556 = P15_91432; ({ const Value t207557[] = {({ const Value t207558[] = {add(TOP13_91433, TX(9710))}; call(G.s_4052, undefined, t207558, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t207556, NM(196), SITE(135268), t207557, uint32_t(2)); }); });
(void)({ const Value t207559 = P15_91432; ({ const Value t207560[] = {({ const Value t207561[] = {add(TOP13_91433, TX(9711))}; call(G.s_4052, undefined, t207561, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t207559, NM(251), SITE(135269), t207560, uint32_t(4)); }); });
(void)({ const Value t207562 = P15_91432; ({ const Value t207563[] = {({ const Value t207564[] = {TX(9712)}; call(G.s_4052, undefined, t207564, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t207562, NM(198), SITE(135270), t207563, uint32_t(4)); }); });
(void)({ const Value t207565 = P15_91432; ({ const Value t207566[] = {({ const Value t207567[] = {TX(9713)}; call(G.s_4052, undefined, t207567, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207565, NM(196), SITE(135271), t207566, uint32_t(2)); }); });
(void)({ const Value t207568 = P15_91432; ({ const Value t207569[] = {({ const Value t207570[] = {TX(9714)}; call(G.s_4052, undefined, t207570, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t207568, NM(198), SITE(135272), t207569, uint32_t(4)); }); });
for (Walk t207571(listed({Value((-60.0))})); t207571.next();) { Value x_91437 = t207571.now();
{
Value V4_91438 = ({ const Value t207572[] = {glue({Value((num(x_91437) - 7.0)), TX(9715), add(x_91437, Value(6.4)), TX(9716), add(x_91437, Value(7.4)), TX(9354), add(x_91437, Value(5.0)), TX(9717), Value((num(x_91437) - 6.0)), TX(9718)})}; call(G.s_4052, undefined, t207572, uint32_t(1)); });
(void)({ const Value t207573 = P15_91432; ({ const Value t207574[] = {V4_91438, TX(1477)}; invoke(t207573, NM(196), SITE(135273), t207574, uint32_t(2)); }); });
(void)({ const Value t207575 = P15_91432; ({ const Value t207576[] = {V4_91438, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t207575, NM(198), SITE(135274), t207576, uint32_t(4)); }); });
{ double i_91439 = 0.0;
for (; (i_91439 < 8.0); (i_91439 = (i_91439 + 1.0))) {
(void)({ const Value t207578 = P15_91432; ({ const Value t207579[] = {glue({TX(1694), Value((num(x_91437) - 6.0)), TX(1), ({ const Value t207580[] = {Value(((-28.0) - (i_91439 * 2.2)))}; call(G.n2_4050, undefined, t207580, uint32_t(1)); }), TX(2547), add(x_91437, Value(6.4)), TX(1), ({ const Value t207581[] = {Value(((-27.0) - (i_91439 * 2.2)))}; call(G.n2_4050, undefined, t207581, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t207578, NM(198), SITE(135275), t207579, uint32_t(4)); }); });
} }
}
}
for (Walk t207582(listed({TX(9719), TX(9720)})); t207582.next();) { Value q2_91440 = t207582.now();
{
(void)({ const Value t207583 = P15_91432; ({ const Value t207584[] = {({ const Value t207585[] = {q2_91440}; call(G.s_4052, undefined, t207585, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t207583, NM(196), SITE(135276), t207584, uint32_t(2)); }); });
(void)({ const Value t207586 = P15_91432; ({ const Value t207587[] = {({ const Value t207588[] = {q2_91440}; call(G.s_4052, undefined, t207588, uint32_t(1)); }), Value((equal(element(q2_91440, 0.0), TX(1426)) ? (-49.0) : 27.0)), Value((equal(element(q2_91440, 0.0), TX(1426)) ? (-40.0) : 38.0)), SHINY_91434}; invoke(t207586, NM(1854), SITE(135277), t207587, uint32_t(4)); }); });
(void)({ const Value t207589 = P15_91432; ({ const Value t207590[] = {({ const Value t207591[] = {q2_91440}; call(G.s_4052, undefined, t207591, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t207589, NM(198), SITE(135278), t207590, uint32_t(4)); }); });
}
}
(void)({ const Value t207592 = P15_91432; ({ const Value t207593[] = {({ const Value t207594[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4056, undefined, t207594, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t207592, NM(196), SITE(135279), t207593, uint32_t(2)); }); });
(void)({ const Value t207595 = P15_91432; ({ const Value t207596[] = {({ const Value t207597[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_4056, undefined, t207597, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t207595, NM(198), SITE(135280), t207596, uint32_t(4)); }); });
(void)({ const Value t207598 = P15_91432; ({ const Value t207599[] = {({ const Value t207600[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4055, undefined, t207600, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t207598, NM(196), SITE(135281), t207599, uint32_t(2)); }); });
(void)({ const Value t207601 = P15_91432; ({ const Value t207602[] = {({ const Value t207603[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4055, undefined, t207603, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t207601, NM(198), SITE(135282), t207602, uint32_t(4)); }); });
(void)({ const Value t207604 = P15_91432; ({ const Value t207605[] = {TX(9721), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t207604, NM(198), SITE(135283), t207605, uint32_t(4)); }); });
for (Walk t207606(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t207606.next();) { Value y_91441 = t207606.now();
(void)({ const Value t207607 = P15_91432; ({ const Value t207608[] = {({ const Value t207609[] = {Value((-31.0)), y_91441, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_4056, undefined, t207609, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t207607, NM(196), SITE(135284), t207608, uint32_t(2)); }); });
}
Value H6_91435 = ({ const Value t207610[] = {TX(9722)}; call(G.m_4053, undefined, t207610, uint32_t(1)); });
(void)({ const Value t207611 = P15_91432; ({ const Value t207612[] = {H6_91435, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t207611, NM(196), SITE(135285), t207612, uint32_t(2)); }); });
(void)({ const Value t207613 = P15_91432; ({ const Value t207614[] = {H6_91435, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t207613, NM(251), SITE(135286), t207614, uint32_t(4)); }); });
(void)({ const Value t207615 = P15_91432; ({ const Value t207616[] = {H6_91435, Value(0.4), TX(1477), Value(0.8)}; invoke(t207615, NM(198), SITE(135287), t207616, uint32_t(4)); }); });
(void)({ const Value t207617 = P15_91432; ({ const Value t207618[] = {({ const Value t207619[] = {TX(9723)}; call(G.m_4053, undefined, t207619, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t207617, NM(198), SITE(135288), t207618, uint32_t(4)); }); });
(void)({ const Value t207620 = P15_91432; ({ const Value t207621[] = {({ const Value t207622[] = {TX(9724)}; call(G.m_4053, undefined, t207622, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t207620, NM(196), SITE(135289), t207621, uint32_t(2)); }); });
for (Walk t207623(listed({Value((-1.0)), Value(1.0)})); t207623.next();) { Value k_91442 = t207623.now();
{
Value T5_91443 = ({ const Value t207624[] = {add(({ const Value t207627 = ({ const Value t207625 = listed({TX(9725), TX(9726), TX(9727), TX(9728), TX(9729), TX(9730), TX(9731), TX(9732), TX(9733), TX(9734)}); ({ const Value t207626[] = {Value(function(w15471, "", 1, {k_91442}, 2))}; invoke(t207625, NM(16), SITE(135290), t207626, uint32_t(1)); }); }); ({ const Value t207628[] = {TX(220)}; invoke(t207627, NM(17), SITE(135291), t207628, uint32_t(1)); }); }), TX(9623))}; call(G.s_4052, undefined, t207624, uint32_t(1)); });
(void)({ const Value t207629 = P15_91432; ({ const Value t207630[] = {T5_91443, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t207629, NM(196), SITE(135292), t207630, uint32_t(2)); }); });
(void)({ const Value t207631 = P15_91432; ({ const Value t207632[] = {T5_91443, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t207631, NM(198), SITE(135293), t207632, uint32_t(4)); }); });
(void)({ const Value t207633 = P15_91432; ({ const Value t207634[] = {T5_91443, Value(0.65), TX(2594), Value(1.0)}; invoke(t207633, NM(198), SITE(135294), t207634, uint32_t(4)); }); });
(void)({ const Value t207635 = P15_91432; ({ const Value t207636[] = {T5_91443, Value(0.22), TX(1628), Value(0.7)}; invoke(t207635, NM(198), SITE(135295), t207636, uint32_t(4)); }); });
}
}
(void)({ const Value t207637 = P15_91432; ({ const Value t207638[] = {({ const Value t207639[] = {TX(9735)}; call(G.m_4053, undefined, t207639, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t207637, NM(196), SITE(135296), t207638, uint32_t(2)); }); });
(void)({ const Value t207640 = P15_91432; ({ const Value t207641[] = {({ const Value t207642[] = {TX(9735)}; call(G.m_4053, undefined, t207642, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t207640, NM(198), SITE(135297), t207641, uint32_t(4)); }); });
(void)({ const Value t207643 = P15_91432; ({ const Value t207644[] = {({ const Value t207645[] = {TX(9736)}; call(G.m_4053, undefined, t207645, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t207643, NM(196), SITE(135298), t207644, uint32_t(2)); }); });
for (Walk t207646(listed({Value(42.0), Value(57.0)})); t207646.next();) { Value x_91447 = t207646.now();
{
(void)({ const Value t207647 = P15_91432; ({ const Value t207648[] = {({ const Value t207649[] = {x_91447, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4056, undefined, t207649, uint32_t(5)); }), TX(1477)}; invoke(t207647, NM(196), SITE(135299), t207648, uint32_t(2)); }); });
(void)({ const Value t207650 = P15_91432; ({ const Value t207651[] = {({ const Value t207652[] = {x_91447, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_4056, undefined, t207652, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t207650, NM(198), SITE(135300), t207651, uint32_t(4)); }); });
{ double i_91448 = 0.0;
for (; (i_91448 < 4.0); (i_91448 = (i_91448 + 1.0))) {
(void)({ const Value t207654 = P15_91432; ({ const Value t207655[] = {glue({TX(1694), Value((num(x_91447) - 6.0)), TX(1), ({ const Value t207656[] = {Value(((-27.6) + (i_91448 * 1.75)))}; call(G.n2_4050, undefined, t207656, uint32_t(1)); }), TX(9737)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t207654, NM(198), SITE(135301), t207655, uint32_t(4)); }); });
} }
(void)({ const Value t207657 = P15_91432; ({ const Value t207658[] = {glue({TX(1694), x_91447, TX(9738)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t207657, NM(198), SITE(135302), t207658, uint32_t(4)); }); });
}
}
Value S37_91436 = ({ const Value t207659[] = {TX(9739)}; call(G.s_4052, undefined, t207659, uint32_t(1)); });
(void)({ const Value t207660 = P15_91432; ({ const Value t207661[] = {S37_91436, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t207660, NM(196), SITE(135303), t207661, uint32_t(2)); }); });
(void)({ const Value t207662 = P15_91432; ({ const Value t207663[] = {S37_91436, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t207662, NM(198), SITE(135304), t207663, uint32_t(4)); }); });
(void)({ const Value t207664 = P15_91432; ({ const Value t207665[] = {({ const Value t207666[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4056, undefined, t207666, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t207664, NM(196), SITE(135305), t207665, uint32_t(2)); }); });
(void)({ const Value t207667 = P15_91432; ({ const Value t207668[] = {({ const Value t207669[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_4056, undefined, t207669, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t207667, NM(251), SITE(135306), t207668, uint32_t(4)); }); });
for (Walk t207670(({ const Value t207672 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t207672, NM(51), SITE(135307), nullptr, uint32_t(0)); })); t207670.next();) { const Value t207671 = listOf(t207670.now()); Value i_91449 = element(t207671, 0.0); Value y_91450 = element(t207671, 1.0);
(void)({ const Value t207673 = P15_91432; ({ const Value t207674[] = {glue({TX(9740), y_91450, TX(2551), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_91449)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t207673, NM(198), SITE(135308), t207674, uint32_t(4)); }); });
}
(void)({ const Value t207675 = P15_91432; ({ const Value t207676[] = {({ const Value t207677[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring4_4055, undefined, t207677, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t207675, NM(196), SITE(135309), t207676, uint32_t(3)); }); });
(void)({ const Value t207678 = P15_91432; ({ const Value t207679[] = {({ const Value t207680[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4055, undefined, t207680, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t207678, NM(196), SITE(135310), t207679, uint32_t(2)); }); });
(void)({ const Value t207681 = P15_91432; ({ const Value t207682[] = {({ const Value t207683[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4055, undefined, t207683, uint32_t(3)); }), Value(0.7), TX(2594), Value(1.0)}; invoke(t207681, NM(198), SITE(135311), t207682, uint32_t(4)); }); });
for (Walk t207684(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t207684.next();) { Value x_91451 = t207684.now();
for (Walk t207685(listed({Value((-44.0)), Value((-46.6))})); t207685.next();) { Value y_91452 = t207685.now();
(void)({ const Value t207686 = P15_91432; ({ const Value t207687[] = {({ const Value t207688[] = {x_91451, y_91452, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_4056, undefined, t207688, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t207686, NM(196), SITE(135312), t207687, uint32_t(2)); }); });
}
}
(void)({ const Value t207689 = P15_91432; ({ const Value t207690[] = {({ const Value t207691[] = {TX(9741)}; call(G.s_4052, undefined, t207691, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t207689, NM(196), SITE(135313), t207690, uint32_t(2)); }); });
for (Walk t207692(listed({Value(41.0), Value(50.0), Value(59.0)})); t207692.next();) { Value x_91453 = t207692.now();
{
(void)({ const Value t207693 = P15_91432; ({ const Value t207694[] = {({ const Value t207695[] = {x_91453, Value((-53.6)), Value(3.0)}; call(G.ring4_4055, undefined, t207695, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t207693, NM(196), SITE(135314), t207694, uint32_t(2)); }); });
(void)({ const Value t207696 = P15_91432; ({ const Value t207697[] = {({ const Value t207698[] = {x_91453, Value((-53.6)), Value(2.8)}; call(G.ring4_4055, undefined, t207698, uint32_t(3)); }), Value(0.9), TX(2594), Value(0.95)}; invoke(t207696, NM(198), SITE(135315), t207697, uint32_t(4)); }); });
(void)({ const Value t207699 = P15_91432; ({ const Value t207700[] = {glue({TX(1694), x_91453, TX(9742)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t207699, NM(198), SITE(135316), t207700, uint32_t(4)); }); });
}
}
{ double x_91454 = 39.0;
for (; (x_91454 < 63.0); (void)(x_91454 = (x_91454 + 4.0))) {
(void)({ const Value t207702 = P15_91432; ({ const Value t207703[] = {({ const Value t207704[] = {Value(x_91454), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_4056, undefined, t207704, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t207702, NM(196), SITE(135317), t207703, uint32_t(2)); }); });
} }
(void)({ const Value t207705 = P15_91432; ({ const Value t207706[] = {({ const Value t207707[] = {TX(9743)}; call(G.s_4052, undefined, t207707, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t207705, NM(196), SITE(135318), t207706, uint32_t(2)); }); });
(void)({ const Value t207708 = P15_91432; ({ const Value t207709[] = {({ const Value t207710[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4055, undefined, t207710, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t207708, NM(196), SITE(135319), t207709, uint32_t(2)); }); });
(void)({ const Value t207711 = P15_91432; ({ const Value t207712[] = {({ const Value t207713[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4055, undefined, t207713, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t207711, NM(198), SITE(135320), t207712, uint32_t(4)); }); });
(void)({ const Value t207714 = P15_91432; ({ const Value t207715[] = {({ const Value t207716[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring4_4055, undefined, t207716, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t207714, NM(251), SITE(135321), t207715, uint32_t(4)); }); });
for (Walk t207717(listed({Value(45.4), Value(50.0), Value(54.6)})); t207717.next();) { Value x_91455 = t207717.now();
(void)({ const Value t207718 = P15_91432; ({ const Value t207719[] = {glue({TX(1694), x_91455, TX(9744)}), Value(1.1), TX(1477), Value(1.0)}; invoke(t207718, NM(198), SITE(135322), t207719, uint32_t(4)); }); });
}
(void)({ const Value t207720 = P15_91432; ({ const Value t207721[] = {TX(9745), Value(1.1), TX(1477), Value(1.0)}; invoke(t207720, NM(198), SITE(135323), t207721, uint32_t(4)); }); });
(void)({ const Value t207722 = P15_91432; ({ const Value t207723[] = {TX(9746), Value(1.1), TX(1477), Value(1.0)}; invoke(t207722, NM(198), SITE(135324), t207723, uint32_t(4)); }); });
(void)({ const Value t207724 = P15_91432; ({ const Value t207725[] = {({ const Value t207726[] = {TX(9747)}; call(G.s_4052, undefined, t207726, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1628)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t207724, NM(1854), SITE(135325), t207725, uint32_t(4)); }); });
(void)({ const Value t207727 = P15_91432; ({ const Value t207728[] = {({ const Value t207729[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_4056, undefined, t207729, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1628)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t207727, NM(1854), SITE(135326), t207728, uint32_t(4)); }); });
for (Walk t207730(listed({Value((-61.4)), Value((-65.2))})); t207730.next();) { Value y_91456 = t207730.now();
(void)({ const Value t207731 = P15_91432; ({ const Value t207732[] = {glue({TX(9748), y_91456, TX(9749)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t207731, NM(198), SITE(135327), t207732, uint32_t(4)); }); });
}
(void)({ const Value t207733 = P15_91432; ({ const Value t207734[] = {({ const Value t207735[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring4_4055, undefined, t207735, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t207733, NM(196), SITE(135328), t207734, uint32_t(2)); }); });
(void)({ const Value t207736 = P15_91432; ({ const Value t207737[] = {({ const Value t207738[] = {TX(9532)}; call(G.s_4052, undefined, t207738, uint32_t(1)); }), TX(1477)}; invoke(t207736, NM(196), SITE(135329), t207737, uint32_t(2)); }); });
(void)({ const Value t207739 = P15_91432; ({ const Value t207740[] = {({ const Value t207741[] = {TX(9621)}; call(G.s_4052, undefined, t207741, uint32_t(1)); }), TX(1477)}; invoke(t207739, NM(196), SITE(135330), t207740, uint32_t(2)); }); });
(void)({ const Value t207742 = P15_91432; ({ const Value t207743[] = {({ const Value t207744[] = {TX(9622)}; call(G.s_4052, undefined, t207744, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t207742, NM(196), SITE(135331), t207743, uint32_t(2)); }); });
return undefined;
}
// curve3 125662
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91760 = c[0]; Value shut3_91761 = c[1]; 
Value n3_91762 = lengthOf(a2_91760, SITE(136180));

Value d_91766 = glue({TX(1694), ({ const Value t210120[] = {element(element(a2_91760, 0.0), 0.0)}; call(G.R_4073, undefined, t210120, uint32_t(1)); }), TX(1), ({ const Value t210121[] = {element(element(a2_91760, 0.0), 1.0)}; call(G.R_4073, undefined, t210121, uint32_t(1)); })});
{ double i_91775 = 0.0;
for (; ({ double t210123 = i_91775; less(Value(t210123), (truthy(shut3_91761) ? n3_91762 : Value((num(n3_91762) - 1.0))), 0); }); (i_91775 = (i_91775 + 1.0))) {
{
Value p_91776 = f15511(Value(i_91775), shut3_91761, a2_91760, n3_91762); Value q2_91777 = f15511(Value((i_91775 + 1.0)), shut3_91761, a2_91760, n3_91762); double l_91778 = (f15512(p_91776, q2_91777) / 3.0); Value s2_91779 = f15513(Value(i_91775), shut3_91761, n3_91762, a2_91760); Value t_91780 = f15513(({ const double t210124 = Jmod((i_91775 + 1.0), num(n3_91762)); truthy(t210124) ? Value(t210124) : (truthy(shut3_91761) ? Value(0.0) : n3_91762); }), shut3_91761, n3_91762, a2_91760);
Value c2_91781 = (truthy(s2_91779) ? listed({({ Value t210125 = element(p_91776, 0.0); add(t210125, Value((num(element(s2_91779, 0.0)) * l_91778))); }), ({ Value t210126 = element(p_91776, 1.0); add(t210126, Value((num(element(s2_91779, 1.0)) * l_91778))); })}) : listed({({ Value t210128 = element(p_91776, 0.0); add(t210128, Value((({ Value t210127 = element(q2_91777, 0.0); (num(t210127) - num(element(p_91776, 0.0))); }) / 3.0))); }), ({ Value t210130 = element(p_91776, 1.0); add(t210130, Value((({ Value t210129 = element(q2_91777, 1.0); (num(t210129) - num(element(p_91776, 1.0))); }) / 3.0))); })})); Value e_91782 = (truthy(t_91780) ? listed({Value(({ Value t210131 = element(q2_91777, 0.0); (num(t210131) - (num(element(t_91780, 0.0)) * l_91778)); })), Value(({ Value t210132 = element(q2_91777, 1.0); (num(t210132) - (num(element(t_91780, 1.0)) * l_91778)); }))}) : listed({Value(({ Value t210134 = element(q2_91777, 0.0); (num(t210134) - (({ Value t210133 = element(q2_91777, 0.0); (num(t210133) - num(element(p_91776, 0.0))); }) / 3.0)); })), Value(({ Value t210136 = element(q2_91777, 1.0); (num(t210136) - (({ Value t210135 = element(q2_91777, 1.0); (num(t210135) - num(element(p_91776, 1.0))); }) / 3.0)); }))}));
(void)(d_91766 = ({ Value t210146 = d_91766; add(t210146, (truthy(({ const Value t210145 = element(p_91776, 2.0); !truthy(t210145) ? t210145 : element(q2_91777, 2.0); })) ? glue({TX(2547), ({ const Value t210137[] = {element(q2_91777, 0.0)}; call(G.R_4073, undefined, t210137, uint32_t(1)); }), TX(1), ({ const Value t210138[] = {element(q2_91777, 1.0)}; call(G.R_4073, undefined, t210138, uint32_t(1)); })}) : glue({TX(2571), ({ const Value t210139[] = {element(c2_91781, 0.0)}; call(G.R_4073, undefined, t210139, uint32_t(1)); }), TX(1), ({ const Value t210140[] = {element(c2_91781, 1.0)}; call(G.R_4073, undefined, t210140, uint32_t(1)); }), TX(220), ({ const Value t210141[] = {element(e_91782, 0.0)}; call(G.R_4073, undefined, t210141, uint32_t(1)); }), TX(1), ({ const Value t210142[] = {element(e_91782, 1.0)}; call(G.R_4073, undefined, t210142, uint32_t(1)); }), TX(220), ({ const Value t210143[] = {element(q2_91777, 0.0)}; call(G.R_4073, undefined, t210143, uint32_t(1)); }), TX(1), ({ const Value t210144[] = {element(q2_91777, 1.0)}; call(G.R_4073, undefined, t210144, uint32_t(1)); })}))); }));
}
} }
return ({ Value t210147 = d_91766; add(t210147, (truthy(shut3_91761) ? TX(2548) : TX(2))); });
}
// function 125758
Value w15538(const Call& c) { (void)c;   const Value L3_91890 = c.fn->held_()[0]; const Value u_91892 = c.fn->held_()[1]; const Value Q5_91891 = c.fn->held_()[2];  const Value t210326 = listOf(c[0]); Value x_91900 = element(t210326, 0.0); Value y_91901 = element(t210326, 1.0); Value r_91902 = element(t210326, 2.0); Value i_91903 = c[1]; 
(void)({ const Value t210327 = L3_91890; ({ const Value t210328[] = {listed({Value((num(x_91900) - (num(element(element(u_91892, i_91903), 1.0)) * num(r_91902)))), add(y_91901, Value((num(element(element(u_91892, i_91903), 0.0)) * num(r_91902))))})}; invoke(t210327, NM(2), SITE(136233), t210328, uint32_t(1)); }); });
(void)({ const Value t210329 = Q5_91891; ({ const Value t210330[] = {listed({add(x_91900, Value((num(element(element(u_91892, i_91903), 1.0)) * num(r_91902)))), Value((num(y_91901) - (num(element(element(u_91892, i_91903), 0.0)) * num(r_91902))))})}; invoke(t210329, NM(1002), SITE(136234), t210330, uint32_t(1)); }); });
return undefined;
}
// bonnet 126232
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92016 = c[0]; 
Value b_92017 = ({ const Value t211272[] = {TX(10365)}; call(G.shut_4079, undefined, t211272, uint32_t(1)); });
(void)({ const Value t211273 = P15_92016; ({ const Value t211274[] = {b_92017, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t211273, NM(251), SITE(136561), t211274, uint32_t(4)); }); });
(void)({ const Value t211275 = P15_92016; ({ const Value t211276[] = {({ const Value t211277[] = {TX(10366)}; call(G.run4_4080, undefined, t211277, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t211275, NM(198), SITE(136562), t211276, uint32_t(4)); }); });
(void)({ const Value t211278 = P15_92016; ({ const Value t211279[] = {({ const Value t211280[] = {TX(10367)}; call(G.run4_4080, undefined, t211280, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211278, NM(198), SITE(136563), t211279, uint32_t(4)); }); });
(void)({ const Value t211281 = P15_92016; ({ const Value t211282[] = {({ const Value t211283[] = {TX(10368)}; call(G.run4_4080, undefined, t211283, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211281, NM(198), SITE(136564), t211282, uint32_t(4)); }); });
for (Walk t211284(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t211284.next();) { Value y_92018 = t211284.now();
(void)({ const Value t211285 = P15_92016; ({ const Value t211286[] = {glue({TX(10369), y_92018, TX(10370)}), Value(0.45), TX(1477), Value(0.8)}; invoke(t211285, NM(198), SITE(136565), t211286, uint32_t(4)); }); });
}
return undefined;
}
// rear 129425
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92643 = c[0]; 
Value D10_92644 = ({ const Value t217232[] = {G.B23_4154}; call(G.sym_4128, undefined, t217232, uint32_t(1)); }); Value T5_92645 = (truthy(get(get(P15_92643, NM(137), SITE(138690)), NM(1086), SITE(138691))) ? TX(2607) : TX(1499));
(void)({ const Value t217233 = P15_92643; ({ const Value t217234[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t217233, NM(568), SITE(138692), t217234, uint32_t(3)); }); });
(void)({ const Value t217235 = P15_92643; ({ const Value t217236[] = {TX(11563), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t217235, NM(196), SITE(138693), t217236, uint32_t(2)); }); });
(void)({ const Value t217237 = P15_92643; ({ const Value t217238[] = {TX(11564), Value(0.5), TX(2577), Value(0.7)}; invoke(t217237, NM(198), SITE(138694), t217238, uint32_t(4)); }); });
(void)({ const Value t217239 = P15_92643; ({ const Value t217240[] = {D10_92644, T5_92645}; invoke(t217239, NM(196), SITE(138695), t217240, uint32_t(2)); }); });
(void)f15680(D10_92644, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_92643);
(void)({ const Value t217241 = P15_92643; ({ const Value t217242[] = {TX(11565), TX(1477), Value(0.6)}; invoke(t217241, NM(196), SITE(138696), t217242, uint32_t(3)); }); });
(void)({ const Value t217243 = P15_92643; ({ const Value t217244[] = {TX(11566), TX(1499)}; invoke(t217243, NM(121), SITE(138697), t217244, uint32_t(2)); }); });
(void)({ const Value t217245 = P15_92643; ({ const Value t217246[] = {TX(11566), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t217245, NM(1856), SITE(138698), t217246, uint32_t(4)); }); });
(void)({ const Value t217247 = P15_92643; ({ const Value t217248[] = {TX(11567), Value(0.4), TX(1477), Value(0.4)}; invoke(t217247, NM(1855), SITE(138699), t217248, uint32_t(4)); }); });
Value C6_92647 = TX(11568);
(void)({ const Value t217249 = P15_92643; ({ const Value t217250[] = {C6_92647, TX(1499)}; invoke(t217249, NM(121), SITE(138700), t217250, uint32_t(2)); }); });
(void)({ const Value t217251 = P15_92643; ({ const Value t217252[] = {TX(11569), T5_92645}; invoke(t217251, NM(121), SITE(138701), t217252, uint32_t(2)); }); });
(void)({ const Value t217253 = P15_92643; ({ const Value t217254[] = {C6_92647, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t217253, NM(1856), SITE(138702), t217254, uint32_t(4)); }); });
(void)({ const Value t217255 = P15_92643; ({ const Value t217256[] = {TX(11570), TX(1477)}; invoke(t217255, NM(121), SITE(138703), t217256, uint32_t(2)); }); });
{ double i_92655 = 0.0;
for (; (i_92655 < 4.0); (i_92655 = (i_92655 + 1.0))) {
(void)({ const Value t217258 = P15_92643; ({ const Value t217259[] = {glue({TX(1694), Value((62.6 - i_92655)), TX(1), Value((55.6 - (i_92655 * 7.0))), TX(11571)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t217258, NM(1855), SITE(138704), t217259, uint32_t(4)); }); });
} }
(void)({ const Value t217260 = P15_92643; ({ const Value t217261[] = {C6_92647, Value(0.4), TX(2550), Value(0.7)}; invoke(t217260, NM(1855), SITE(138705), t217261, uint32_t(4)); }); });
Value O2_92648 = TX(11572);
(void)({ const Value t217262 = P15_92643; ({ const Value t217263[] = {O2_92648, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t217262, NM(196), SITE(138706), t217263, uint32_t(2)); }); });
(void)({ const Value t217264 = P15_92643; ({ const Value t217265[] = {O2_92648, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2577), Value(0.16)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t217264, NM(251), SITE(138707), t217265, uint32_t(4)); }); });
(void)({ const Value t217266 = P15_92643; ({ const Value t217267[] = {TX(11573), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t217266, NM(196), SITE(138708), t217267, uint32_t(2)); }); });
(void)({ const Value t217268 = P15_92643; ({ const Value t217269[] = {({ const Value t217270[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4130, undefined, t217270, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t217268, NM(196), SITE(138709), t217269, uint32_t(2)); }); });
(void)({ const Value t217271 = P15_92643; ({ const Value t217272[] = {({ const Value t217273[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4130, undefined, t217273, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t217271, NM(198), SITE(138710), t217272, uint32_t(4)); }); });
(void)({ const Value t217274 = P15_92643; ({ const Value t217275[] = {({ const Value t217276[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_4130, undefined, t217276, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t217274, NM(196), SITE(138711), t217275, uint32_t(2)); }); });
(void)({ const Value t217277 = P15_92643; ({ const Value t217278[] = {TX(11574), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t217277, NM(1855), SITE(138712), t217278, uint32_t(4)); }); });
(void)({ const Value t217279 = P15_92643; ({ const Value t217280[] = {TX(11575), Value(0.4), TX(2594), Value(0.6)}; invoke(t217279, NM(1855), SITE(138713), t217280, uint32_t(4)); }); });
(void)({ const Value t217281 = P15_92643; ({ const Value t217282[] = {TX(11576), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t217281, NM(1855), SITE(138714), t217282, uint32_t(4)); }); });
(void)({ const Value t217283 = P15_92643; ({ const Value t217284[] = {TX(11577), TX(2594)}; invoke(t217283, NM(196), SITE(138715), t217284, uint32_t(2)); }); });
(void)({ const Value t217285 = P15_92643; ({ const Value t217286[] = {TX(11578), Value(0.4), TX(2550), Value(0.7)}; invoke(t217285, NM(198), SITE(138716), t217286, uint32_t(4)); }); });
(void)({ const Value t217287 = P15_92643; ({ const Value t217288[] = {({ const Value t217289[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_4131, undefined, t217289, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217287, NM(121), SITE(138717), t217288, uint32_t(2)); }); });
(void)({ const Value t217290 = P15_92643; ({ const Value t217291[] = {TX(1905), ({ const Value t217292[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_4131, undefined, t217292, uint32_t(5)); })}; invoke(t217290, NM(272), SITE(138718), t217291, uint32_t(2)); }); });
(void)({ const Value t217293 = P15_92643; ({ const Value t217294[] = {({ const Value t217295[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_4131, undefined, t217295, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217293, NM(121), SITE(138719), t217294, uint32_t(2)); }); });
(void)({ const Value t217296 = P15_92643; ({ const Value t217297[] = {TX(46), ({ const Value t217298[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_4131, undefined, t217298, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t217296, NM(272), SITE(138720), t217297, uint32_t(3)); }); });
(void)({ const Value t217299 = P15_92643; ({ const Value t217300[] = {({ const Value t217301[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_4131, undefined, t217301, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217299, NM(196), SITE(138721), t217300, uint32_t(2)); }); });
(void)({ const Value t217302 = P15_92643; ({ const Value t217303[] = {TX(1475), ({ const Value t217304[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_4131, undefined, t217304, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t217302, NM(272), SITE(138722), t217303, uint32_t(3)); }); });
if (!truthy(get(get(P15_92643, NM(137), SITE(138723)), NM(1006), SITE(138724)))) {
{
(void)({ const Value t217305 = P15_92643; ({ const Value t217306[] = {TX(11579), Value(1.6), TX(1477), Value(1.0)}; invoke(t217305, NM(1855), SITE(138725), t217306, uint32_t(4)); }); });
(void)({ const Value t217307 = P15_92643; ({ const Value t217308[] = {TX(11580), Value(0.35), TX(2577), Value(0.8)}; invoke(t217307, NM(1855), SITE(138726), t217308, uint32_t(4)); }); });
Value W9_92656 = TX(11581);
(void)({ const Value t217309 = P15_92643; ({ const Value t217310[] = {W9_92656, TX(1499)}; invoke(t217309, NM(196), SITE(138727), t217310, uint32_t(2)); }); });
(void)({ const Value t217311 = P15_92643; ({ const Value t217312[] = {W9_92656, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1470), Value(0.85)}), listed({Value(0.45), TX(1470), Value(0.3)}), listed({Value(0.8), TX(1499), Value(0.0)}), listed({Value(0.9), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t217311, NM(251), SITE(138728), t217312, uint32_t(4)); }); });
(void)({ const Value t217313 = P15_92643; ({ const Value t217314[] = {W9_92656, Value(0.4), TX(2550), Value(0.7)}; invoke(t217313, NM(198), SITE(138729), t217314, uint32_t(4)); }); });
(void)({ const Value t217315 = P15_92643; ({ const Value t217316[] = {TX(11582), Value(0.4), TX(2550), Value(0.4)}; invoke(t217315, NM(198), SITE(138730), t217316, uint32_t(4)); }); });
for (Walk t217317(listed({Value(1.0), Value((-1.0))})); t217317.next();) { Value s2_92657 = t217317.now();
{
(void)({ const Value t217318 = P15_92643; ({ const Value t217319[] = {glue({TX(1694), Value((num(s2_92657) * 90.6)), TX(11583), Value((num(s2_92657) * 93.0)), TX(11583), Value((num(s2_92657) * 93.0)), TX(11584), Value((num(s2_92657) * 90.6)), TX(11585)}), TX(1499)}; invoke(t217318, NM(196), SITE(138731), t217319, uint32_t(2)); }); });
(void)({ const Value t217320 = P15_92643; ({ const Value t217321[] = {glue({TX(1694), Value((num(s2_92657) * 90.6)), TX(11583), Value((num(s2_92657) * 93.0)), TX(11583), Value((num(s2_92657) * 93.0)), TX(11584), Value((num(s2_92657) * 90.6)), TX(11585)}), TX(1470), Value(0.3)}; invoke(t217320, NM(196), SITE(138732), t217321, uint32_t(3)); }); });
(void)({ const Value t217322 = P15_92643; ({ const Value t217323[] = {glue({TX(1694), Value((num(s2_92657) * 90.6)), TX(11583), Value((num(s2_92657) * 93.0)), TX(11583), Value((num(s2_92657) * 93.0)), TX(11584), Value((num(s2_92657) * 90.6)), TX(11585)}), Value(0.35), TX(2550), Value(0.7)}; invoke(t217322, NM(198), SITE(138733), t217323, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t217324 = P15_92643; ({ const Value t217325[] = {TX(11586), TX(1499)}; invoke(t217324, NM(121), SITE(138734), t217325, uint32_t(2)); }); });
(void)({ const Value t217326 = P15_92643; ({ const Value t217327[] = {TX(11587), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t217326, NM(121), SITE(138735), t217327, uint32_t(2)); }); });
return undefined;
}
// horn 131467
Value w15780(const Call& c) { (void)c;     Value P15_93221 = c[0]; Value x_93222 = c[1]; Value y02_93223 = c[2]; Value y12_93224 = c[3]; Value t220706 = c[4]; if (t220706.undef()) t220706 = Value(2.6); Value w_93225 = t220706; 
double m3_93226 = (num(add(y02_93223, y12_93224)) / 2.0); Value d_93227 = glue({TX(1694), x_93222, TX(1), y12_93224, TX(2571), add(x_93222, Value((num(w_93225) * 0.7))), TX(1), y12_93224, TX(220), add(x_93222, w_93225), TX(1), Value((m3_93226 + 4.0)), TX(220), add(x_93222, w_93225), TX(1), Value(m3_93226), TX(2571), add(x_93222, w_93225), TX(1), Value((m3_93226 - 5.0)), TX(220), add(x_93222, Value((num(w_93225) * 0.7))), TX(1), y02_93223, TX(220), x_93222, TX(1), y02_93223, TX(2571), Value((num(x_93222) - (num(w_93225) * 0.7))), TX(1), y02_93223, TX(220), Value((num(x_93222) - num(w_93225))), TX(1), Value((m3_93226 - 5.0)), TX(220), Value((num(x_93222) - num(w_93225))), TX(1), Value(m3_93226), TX(2571), Value((num(x_93222) - num(w_93225))), TX(1), Value((m3_93226 + 4.0)), TX(220), Value((num(x_93222) - (num(w_93225) * 0.7))), TX(1), y12_93224, TX(220), x_93222, TX(1), y12_93224, TX(2548)});
(void)({ const Value t220707 = P15_93221; ({ const Value t220708[] = {d_93227, TX(1476)}; invoke(t220707, NM(121), SITE(140043), t220708, uint32_t(2)); }); });
(void)({ const Value t220709 = P15_93221; ({ const Value t220710[] = {d_93227, Value(0.4), TX(2550), Value(0.75)}; invoke(t220709, NM(1855), SITE(140044), t220710, uint32_t(4)); }); });
(void)({ const Value t220711 = P15_93221; ({ const Value t220712[] = {glue({TX(1694), Value((num(x_93222) - (num(w_93225) * 0.3))), TX(1), add(y02_93223, Value(2.0)), TX(2547), Value((num(x_93222) - (num(w_93225) * 0.3))), TX(1), Value((num(y12_93224) - 2.0))}), Value(0.7), TX(1628), Value(0.75)}; invoke(t220711, NM(1855), SITE(140045), t220712, uint32_t(4)); }); });
(void)({ const Value t220713 = P15_93221; ({ const Value t220714[] = {glue({TX(1694), add(x_93222, Value((num(w_93225) * 0.5))), TX(1), add(y02_93223, Value(3.0)), TX(2547), add(x_93222, Value((num(w_93225) * 0.5))), TX(1), Value((num(y12_93224) - 3.0))}), Value(0.6), TX(2577), Value(0.7)}; invoke(t220713, NM(1855), SITE(140046), t220714, uint32_t(4)); }); });
return undefined;
}
// dash 131619
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93272 = c[0]; 
Value T5_93273 = TX(12293);
(void)({ const Value t220956 = P15_93272; ({ const Value t220957[] = {T5_93273, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t220956, NM(196), SITE(140146), t220957, uint32_t(2)); }); });
(void)({ const Value t220958 = P15_93272; ({ const Value t220959[] = {TX(12294), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t220958, NM(251), SITE(140147), t220959, uint32_t(4)); }); });
Value A3_93274 = TX(12295);
(void)({ const Value t220960[] = {P15_93272, A3_93274, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_4196, undefined, t220960, uint32_t(6)); });
(void)({ const Value t220961 = P15_93272; ({ const Value t220962[] = {A3_93274, Value(0.5), TX(2594), Value(0.85)}; invoke(t220961, NM(198), SITE(140148), t220962, uint32_t(4)); }); });
for (Walk t220963(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t220963.next();) { const Value t220964 = listOf(t220963.now()); Value x_93277 = element(t220964, 0.0); Value y_93278 = element(t220964, 1.0);
{
(void)({ const Value t220965 = P15_93272; ({ const Value t220966[] = {({ const Value t220967[] = {x_93277, y_93278, Value(0.5)}; call(G.ell_4130, undefined, t220967, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t220965, NM(196), SITE(140149), t220966, uint32_t(2)); }); });
(void)({ const Value t220968 = P15_93272; ({ const Value t220969[] = {({ const Value t220970[] = {x_93277, y_93278, Value(0.5)}; call(G.ell_4130, undefined, t220970, uint32_t(3)); }), Value(0.15), TX(2594), Value(0.7)}; invoke(t220968, NM(198), SITE(140150), t220969, uint32_t(4)); }); });
}
}
for (Walk t220971(listed({Value((-42.0)), Value((-37.2))})); t220971.next();) { Value x_93279 = t220971.now();
{
(void)({ const Value t220972[] = {P15_93272, x_93279, Value((-26.0))}; call(G.rocker_4197, undefined, t220972, uint32_t(3)); });
}
}
(void)({ const Value t220973 = P15_93272; ({ const Value t220974[] = {({ const Value t220975[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4131, undefined, t220975, uint32_t(5)); }), TX(1477)}; invoke(t220973, NM(196), SITE(140151), t220974, uint32_t(2)); }); });
(void)({ const Value t220976 = P15_93272; ({ const Value t220977[] = {({ const Value t220978[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_4131, undefined, t220978, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t220976, NM(196), SITE(140152), t220977, uint32_t(2)); }); });
(void)({ const Value t220979 = P15_93272; ({ const Value t220980[] = {({ const Value t220981[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4131, undefined, t220981, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.85)}; invoke(t220979, NM(198), SITE(140153), t220980, uint32_t(4)); }); });
(void)({ const Value t220982[] = {P15_93272, Value((-37.2)), Value((-32.6))}; call(G.rocker_4197, undefined, t220982, uint32_t(3)); });
(void)({ const Value t220983[] = {P15_93272, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_4197, undefined, t220983, uint32_t(5)); });
(void)({ const Value t220984[] = {P15_93272, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_4197, undefined, t220984, uint32_t(5)); });
Value B13_93275 = TX(12296); Value G17_93276 = TX(12297);
(void)({ const Value t220985[] = {P15_93272, B13_93275, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_4196, undefined, t220985, uint32_t(6)); });
(void)({ const Value t220986[] = {P15_93272, G17_93276, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_4196, undefined, t220986, uint32_t(6)); });
(void)({ const Value t220987 = P15_93272; ({ const Value t220988[] = {G17_93276, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t220987, NM(251), SITE(140154), t220988, uint32_t(4)); }); });
(void)({ const Value t220989 = P15_93272; ({ const Value t220990[] = {TX(12298), Value(0.5), TX(2594), Value(0.8)}; invoke(t220989, NM(198), SITE(140155), t220990, uint32_t(4)); }); });
(void)({ const Value t220991 = P15_93272; ({ const Value t220992[] = {({ const Value t220993[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4131, undefined, t220993, uint32_t(5)); }), TX(1477)}; invoke(t220991, NM(196), SITE(140156), t220992, uint32_t(2)); }); });
(void)({ const Value t220994 = P15_93272; ({ const Value t220995[] = {({ const Value t220996[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4131, undefined, t220996, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.8)}; invoke(t220994, NM(198), SITE(140157), t220995, uint32_t(4)); }); });
(void)({ const Value t220997 = P15_93272; ({ const Value t220998[] = {({ const Value t220999[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_4131, undefined, t220999, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t220997, NM(196), SITE(140158), t220998, uint32_t(2)); }); });
(void)({ const Value t221000 = P15_93272; ({ const Value t221001[] = {TX(12299), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t221000, NM(198), SITE(140159), t221001, uint32_t(4)); }); });
{ double i_93280 = 0.0;
for (; (i_93280 < 5.0); (i_93280 = (i_93280 + 1.0))) {
(void)({ const Value t221003 = P15_93272; ({ const Value t221004[] = {({ const Value t221005[] = {Value((30.8 + (i_93280 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_4131, undefined, t221005, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t221003, NM(196), SITE(140160), t221004, uint32_t(2)); }); });
} }
for (Walk t221006(listed({Value(27.8), Value(41.4)})); t221006.next();) { Value x_93281 = t221006.now();
{
(void)({ const Value t221007 = P15_93272; ({ const Value t221008[] = {({ const Value t221009[] = {x_93281, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_4131, undefined, t221009, uint32_t(5)); }), TX(2594)}; invoke(t221007, NM(196), SITE(140161), t221008, uint32_t(2)); }); });
(void)({ const Value t221010 = P15_93272; ({ const Value t221011[] = {glue({TX(1694), x_93281, TX(12300)}), Value(0.3), TX(1477), Value(0.7)}; invoke(t221010, NM(198), SITE(140162), t221011, uint32_t(4)); }); });
}
}
(void)({ const Value t221012 = P15_93272; ({ const Value t221013[] = {TX(12301), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t221012, NM(196), SITE(140163), t221013, uint32_t(2)); }); });
(void)({ const Value t221014 = P15_93272; ({ const Value t221015[] = {TX(12302), Value(0.4), TX(1477), Value(0.8)}; invoke(t221014, NM(198), SITE(140164), t221015, uint32_t(4)); }); });
(void)({ const Value t221016[] = {P15_93272, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2594)}; call(G.slats2_4157, undefined, t221016, uint32_t(7)); });
(void)({ const Value t221017[] = {P15_93272, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2594)}; call(G.slats2_4157, undefined, t221017, uint32_t(7)); });
(void)({ const Value t221018 = P15_93272; ({ const Value t221019[] = {TX(12303), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t221018, NM(196), SITE(140165), t221019, uint32_t(2)); }); });
(void)({ const Value t221020 = P15_93272; ({ const Value t221021[] = {TX(12304), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t221020, NM(251), SITE(140166), t221021, uint32_t(4)); }); });
(void)({ const Value t221022 = P15_93272; ({ const Value t221023[] = {TX(12305), Value(0.4), TX(1477), Value(0.8)}; invoke(t221022, NM(198), SITE(140167), t221023, uint32_t(4)); }); });
(void)({ const Value t221024 = P15_93272; ({ const Value t221025[] = {({ const Value t221026[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_4130, undefined, t221026, uint32_t(3)); }), TX(2594)}; invoke(t221024, NM(196), SITE(140168), t221025, uint32_t(2)); }); });
(void)({ const Value t221027 = P15_93272; ({ const Value t221028[] = {({ const Value t221029[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_4130, undefined, t221029, uint32_t(3)); }), TX(1477)}; invoke(t221027, NM(196), SITE(140169), t221028, uint32_t(2)); }); });
(void)({ const Value t221030 = P15_93272; ({ const Value t221031[] = {TX(12306), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t221030, NM(251), SITE(140170), t221031, uint32_t(4)); }); });
(void)({ const Value t221032 = P15_93272; ({ const Value t221033[] = {({ const Value t221034[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_4130, undefined, t221034, uint32_t(3)); }), TX(1477)}; invoke(t221032, NM(196), SITE(140171), t221033, uint32_t(2)); }); });
(void)({ const Value t221035 = P15_93272; ({ const Value t221036[] = {({ const Value t221037[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_4130, undefined, t221037, uint32_t(3)); }), TX(2594)}; invoke(t221035, NM(196), SITE(140172), t221036, uint32_t(2)); }); });
(void)({ const Value t221038 = P15_93272; ({ const Value t221039[] = {TX(12307), Value(0.3), TX(1477), Value(0.9)}; invoke(t221038, NM(198), SITE(140173), t221039, uint32_t(4)); }); });
(void)({ const Value t221040[] = {P15_93272, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_4136, undefined, t221040, uint32_t(5)); });
return undefined;
}
// rear 133074
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93671 = c[0]; 
(void)({ const Value t223483 = P15_93671; ({ const Value t223484[] = {({ const Value t223485[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4082, undefined, t223485, uint32_t(4)); }), TX(1477)}; invoke(t223483, NM(196), SITE(141136), t223484, uint32_t(2)); }); });
(void)({ const Value t223486 = P15_93671; ({ const Value t223487[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t223486, NM(568), SITE(141137), t223487, uint32_t(3)); }); });
(void)({ const Value t223488[] = {P15_93671, ({ const Value t223489[] = {G.E45r_4219}; call(G.half2_4077, undefined, t223489, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_4084, undefined, t223488, uint32_t(6)); });
Value T5_93672 = ({ const Value t223490[] = {TX(12784)}; call(G.half2_4077, undefined, t223490, uint32_t(1)); });
(void)({ const Value t223491 = P15_93671; ({ const Value t223492[] = {T5_93672, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t223491, NM(196), SITE(141138), t223492, uint32_t(2)); }); });
(void)({ const Value t223493 = P15_93671; ({ const Value t223494[] = {T5_93672, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t223493, NM(251), SITE(141139), t223494, uint32_t(4)); }); });
(void)({ const Value t223495 = P15_93671; ({ const Value t223496[] = {({ const Value t223497[] = {TX(12785)}; call(G.shut_4079, undefined, t223497, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t223495, NM(1856), SITE(141140), t223496, uint32_t(4)); }); });
(void)({ const Value t223498 = P15_93671; ({ const Value t223499[] = {({ const Value t223500[] = {TX(12786)}; call(G.shut_4079, undefined, t223500, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t223498, NM(1856), SITE(141141), t223499, uint32_t(4)); }); });
(void)({ const Value t223501 = P15_93671; ({ const Value t223502[] = {({ const Value t223503[] = {TX(12787)}; call(G.run4_4080, undefined, t223503, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t223501, NM(1855), SITE(141142), t223502, uint32_t(4)); }); });
(void)({ const Value t223504 = P15_93671; ({ const Value t223505[] = {({ const Value t223506[] = {TX(12788)}; call(G.half2_4077, undefined, t223506, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t223504, NM(196), SITE(141143), t223505, uint32_t(2)); }); });
(void)({ const Value t223507 = P15_93671; ({ const Value t223508[] = {({ const Value t223509[] = {TX(12789)}; call(G.half2_4077, undefined, t223509, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t223507, NM(251), SITE(141144), t223508, uint32_t(4)); }); });
(void)({ const Value t223510 = P15_93671; ({ const Value t223511[] = {({ const Value t223512[] = {TX(12790)}; call(G.shut_4079, undefined, t223512, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t223510, NM(121), SITE(141145), t223511, uint32_t(3)); }); });
(void)({ const Value t223513 = P15_93671; ({ const Value t223514[] = {({ const Value t223515[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_4082, undefined, t223515, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t223513, NM(196), SITE(141146), t223514, uint32_t(3)); }); });
Value l_93673 = ({ const Value t223516[] = {TX(12791)}; call(G.half2_4077, undefined, t223516, uint32_t(1)); });
(void)({ const Value t223517 = P15_93671; ({ const Value t223518[] = {l_93673, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t223517, NM(251), SITE(141147), t223518, uint32_t(4)); }); });
(void)({ const Value t223519 = P15_93671; ({ const Value t223520[] = {({ const Value t223521[] = {TX(12792)}; call(G.run4_4080, undefined, t223521, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t223519, NM(198), SITE(141148), t223520, uint32_t(4)); }); });
(void)({ const Value t223522 = P15_93671; ({ const Value t223523[] = {({ const Value t223524[] = {TX(12793)}; call(G.shut_4079, undefined, t223524, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t223522, NM(121), SITE(141149), t223523, uint32_t(2)); }); });
for (Walk t223525(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t223525.next();) { Value y_93678 = t223525.now();
(void)({ const Value t223526 = P15_93671; ({ const Value t223527[] = {glue({TX(12794), y_93678, TX(12795)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t223526, NM(1855), SITE(141150), t223527, uint32_t(4)); }); });
}
Value lip_93674 = ({ const Value t223528[] = {TX(12796)}; call(G.half2_4077, undefined, t223528, uint32_t(1)); });
(void)({ const Value t223529 = P15_93671; ({ const Value t223530[] = {lip_93674}; invoke(t223529, NM(196), SITE(141151), t223530, uint32_t(1)); }); });
(void)({ const Value t223531 = P15_93671; ({ const Value t223532[] = {lip_93674, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t223531, NM(251), SITE(141152), t223532, uint32_t(4)); }); });
(void)({ const Value t223533 = P15_93671; ({ const Value t223534[] = {({ const Value t223535[] = {TX(12797)}; call(G.arch2_4078, undefined, t223535, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.8)}; invoke(t223533, NM(198), SITE(141153), t223534, uint32_t(4)); }); });
(void)({ const Value t223536 = P15_93671; ({ const Value t223537[] = {({ const Value t223538[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_4082, undefined, t223538, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t223536, NM(121), SITE(141154), t223537, uint32_t(3)); }); });
(void)({ const Value t223539 = P15_93671; ({ const Value t223540[] = {TX(1475), ({ const Value t223541[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_4082, undefined, t223541, uint32_t(5)); }), TX(8930)}; invoke(t223539, NM(272), SITE(141155), t223540, uint32_t(3)); }); });
Value h4_93675 = ({ const Value t223542[] = {TX(12798)}; call(G.half2_4077, undefined, t223542, uint32_t(1)); });
(void)({ const Value t223543 = P15_93671; ({ const Value t223544[] = {h4_93675, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1409), Value(0.14)}), listed({Value(0.5), TX(1470), Value(0.06)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t223543, NM(251), SITE(141156), t223544, uint32_t(4)); }); });
(void)({ const Value t223545 = P15_93671; ({ const Value t223546[] = {({ const Value t223547[] = {TX(12799)}; call(G.arch2_4078, undefined, t223547, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t223545, NM(198), SITE(141157), t223546, uint32_t(4)); }); });
for (Walk t223548(listed({listed({Value(55.6), Value(71.6), TX(46)}), listed({Value(40.0), Value(72.6), TX(1905)})})); t223548.next();) { const Value t223549 = listOf(t223548.now()); Value x_93679 = element(t223549, 0.0); Value y_93680 = element(t223549, 1.0); Value k_93681 = element(t223549, 2.0);
{
(void)({ const Value t223550 = P15_93671; ({ const Value t223551[] = {({ const Value t223552[] = {x_93679, y_93680, Value(7.0)}; call(G.ov2_4081, undefined, t223552, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t223550, NM(121), SITE(141158), t223551, uint32_t(2)); }); });
(void)({ const Value t223553 = P15_93671; ({ const Value t223554[] = {TX(182), ({ const Value t223555[] = {x_93679, y_93680, Value(5.9)}; call(G.ov2_4081, undefined, t223555, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t223553, NM(272), SITE(141159), t223554, uint32_t(3)); }); });
if (equal(k_93681, TX(46))) {
(void)({ const Value t223556 = P15_93671; ({ const Value t223557[] = {TX(4933), ({ const Value t223558[] = {x_93679, y_93680, Value(3.5)}; call(G.ov2_4081, undefined, t223558, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t223556, NM(272), SITE(141160), t223557, uint32_t(3)); }); });
} else {
(void)({ const Value t223559 = P15_93671; ({ const Value t223560[] = {TX(1905), ({ const Value t223561[] = {x_93679, y_93680, Value(3.2)}; call(G.ov2_4081, undefined, t223561, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t223559, NM(272), SITE(141161), t223560, uint32_t(3)); }); });
}
(void)({ const Value t223562 = P15_93671; ({ const Value t223563[] = {({ const Value t223564[] = {x_93679, y_93680, Value(4.2)}; call(G.ov2_4081, undefined, t223564, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t223562, NM(1855), SITE(141162), t223563, uint32_t(4)); }); });
(void)({ const Value t223565 = P15_93671; ({ const Value t223566[] = {({ const Value t223567[] = {x_93679, y_93680, Value(5.9)}; call(G.ov2_4081, undefined, t223567, uint32_t(3)); }), Value((num(y_93680) - 6.0)), add(y_93680, Value(6.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.55), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t223565, NM(1856), SITE(141163), t223566, uint32_t(4)); }); });
(void)({ const Value t223568 = P15_93671; ({ const Value t223569[] = {({ const Value t223570[] = {Value((num(x_93679) - 1.8)), add(y_93680, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov2_4081, undefined, t223570, uint32_t(4)); }), TX(1628), Value(0.4)}; invoke(t223568, NM(121), SITE(141164), t223569, uint32_t(3)); }); });
}
}
(void)({ const Value t223571 = P15_93671; ({ const Value t223572[] = {({ const Value t223573[] = {TX(12800)}; call(G.run4_4080, undefined, t223573, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t223571, NM(198), SITE(141165), t223572, uint32_t(4)); }); });
(void)({ const Value t223574 = P15_93671; ({ const Value t223575[] = {({ const Value t223576[] = {TX(12801)}; call(G.run4_4080, undefined, t223576, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t223574, NM(198), SITE(141166), t223575, uint32_t(4)); }); });
Value M7_93676 = ({ const Value t223577[] = {TX(12802)}; call(G.half2_4077, undefined, t223577, uint32_t(1)); });
(void)({ const Value t223578 = P15_93671; ({ const Value t223579[] = {M7_93676, TX(1477)}; invoke(t223578, NM(196), SITE(141167), t223579, uint32_t(2)); }); });
(void)({ const Value t223580 = P15_93671; ({ const Value t223581[] = {M7_93676, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t223580, NM(251), SITE(141168), t223581, uint32_t(4)); }); });
(void)({ const Value t223582 = P15_93671; ({ const Value t223583[] = {({ const Value t223584[] = {TX(12803)}; call(G.arch2_4078, undefined, t223584, uint32_t(1)); }), Value(0.8), TX(1409), Value(0.3)}; invoke(t223582, NM(198), SITE(141169), t223583, uint32_t(4)); }); });
(void)({ const Value t223585 = P15_93671; ({ const Value t223586[] = {({ const Value t223587[] = {TX(12804)}; call(G.arch2_4078, undefined, t223587, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.9)}; invoke(t223585, NM(198), SITE(141170), t223586, uint32_t(4)); }); });
{ double y_93682 = 31.0;
for (; (y_93682 < 53.0); (void)(y_93682 = (y_93682 + 1.7))) {
{
double w_93683 = ((y_93682 < 42.0) ? (60.0 - ((y_93682 - 31.0) * 0.42)) : (55.0 - ((y_93682 - 42.0) * 2.1)));
if ((w_93683 > 27.0)) {
(void)({ const Value t223589 = P15_93671; ({ const Value t223590[] = {glue({TX(12805), Value(y_93682), TX(9358), Value(Jround(w_93683))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t223589, NM(1855), SITE(141171), t223590, uint32_t(4)); }); });
}
}
} }
{ double x_93684 = 29.0;
for (; (x_93684 < 58.0); (void)(x_93684 = (x_93684 + 2.2))) {
(void)({ const Value t223592 = P15_93671; ({ const Value t223593[] = {glue({TX(1694), Value(x_93684), TX(12806), Value(Jround(((x_93684 < 44.0) ? 51.0 : (50.0 - ((x_93684 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t223592, NM(1855), SITE(141172), t223593, uint32_t(4)); }); });
} }
(void)({ const Value t223594 = P15_93671; ({ const Value t223595[] = {TX(12807), ({ const Value t223596[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4082, undefined, t223596, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t223594, NM(272), SITE(141173), t223595, uint32_t(3)); }); });
(void)({ const Value t223597 = P15_93671; ({ const Value t223598[] = {TX(12807), ({ const Value t223599[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_4082, undefined, t223599, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t223597, NM(272), SITE(141174), t223598, uint32_t(3)); }); });
(void)({ const Value t223600 = P15_93671; ({ const Value t223601[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t223600, NM(600), SITE(141175), t223601, uint32_t(4)); }); });
Value D10_93677 = ({ const Value t223602[] = {TX(12808)}; call(G.half2_4077, undefined, t223602, uint32_t(1)); });
(void)({ const Value t223603 = P15_93671; ({ const Value t223604[] = {D10_93677, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t223603, NM(251), SITE(141176), t223604, uint32_t(4)); }); });
(void)({ const Value t223605 = P15_93671; ({ const Value t223606[] = {({ const Value t223607[] = {TX(12808)}; call(G.half2_4077, undefined, t223607, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.8)}; invoke(t223605, NM(198), SITE(141177), t223606, uint32_t(4)); }); });
for (Walk t223608(listed({Value(18.0), Value(32.0), Value(46.0)})); t223608.next();) { Value x_93685 = t223608.now();
(void)({ const Value t223609 = P15_93671; ({ const Value t223610[] = {glue({TX(1694), x_93685, TX(12809), Value((num(x_93685) - 0.6)), TX(1), Value((less(x_93685, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t223609, NM(1855), SITE(141178), t223610, uint32_t(4)); }); });
}
(void)({ const Value t223611 = P15_93671; ({ const Value t223612[] = {({ const Value t223613[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_4082, undefined, t223613, uint32_t(5)); }), TX(1477)}; invoke(t223611, NM(196), SITE(141179), t223612, uint32_t(2)); }); });
(void)({ const Value t223614 = P15_93671; ({ const Value t223615[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t223614, NM(772), SITE(141180), t223615, uint32_t(5)); }); });
(void)({ const Value t223616 = P15_93671; ({ const Value t223617[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t223616, NM(772), SITE(141181), t223617, uint32_t(5)); }); });
(void)({ const Value t223618 = P15_93671; ({ const Value t223619[] = {({ const Value t223620[] = {TX(12810)}; call(G.half2_4077, undefined, t223620, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t223618, NM(196), SITE(141182), t223619, uint32_t(3)); }); });
(void)({ const Value t223621 = P15_93671; ({ const Value t223622[] = {({ const Value t223623[] = {TX(12811)}; call(G.run4_4080, undefined, t223623, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t223621, NM(1855), SITE(141183), t223622, uint32_t(4)); }); });
return undefined;
}
// function 133512
Value w15850(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93742 = c.fn->held_()[0];   
Value c2_93745 = ({ const Value t224445[] = {TX(12978)}; call(G.shut_4079, undefined, t224445, uint32_t(1)); });
(void)({ const Value t224446 = P15_93742; ({ const Value t224447[] = {c2_93745}; invoke(t224446, NM(121), SITE(141466), t224447, uint32_t(1)); }); });
(void)({ const Value t224448 = P15_93742; ({ const Value t224449[] = {c2_93745, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t224448, NM(1856), SITE(141467), t224449, uint32_t(4)); }); });
return undefined;
}
// bonnet 134680
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94024 = c[0]; 
Value N8_94025 = ({ const Value t226696[] = {TX(13397)}; call(G.shut_4079, undefined, t226696, uint32_t(1)); });
(void)({ const Value t226697 = P15_94024; ({ const Value t226698[] = {N8_94025, TX(1499)}; invoke(t226697, NM(196), SITE(142247), t226698, uint32_t(2)); }); });
(void)({ const Value t226699 = P15_94024; ({ const Value t226700[] = {N8_94025, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.36)})})}; invoke(t226699, NM(251), SITE(142248), t226700, uint32_t(4)); }); });
(void)({ const Value t226701 = P15_94024; ({ const Value t226702[] = {({ const Value t226703[] = {TX(13398)}; call(G.run4_4080, undefined, t226703, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.5)}; invoke(t226701, NM(198), SITE(142249), t226702, uint32_t(4)); }); });
for (Walk t226704(listed({Value((-92.0)), Value(32.0)})); t226704.next();) { Value x_94026 = t226704.now();
{
(void)({ const Value t226705 = P15_94024; ({ const Value t226706[] = {({ const Value t226707[] = {glue({Value((num(x_94026) - 14.0)), TX(9715), Value((num(x_94026) - 8.0)), TX(13399), x_94026, TX(13400), add(x_94026, Value(8.0)), TX(13401), add(x_94026, Value(12.0)), TX(13402)})}; call(G.shut_4079, undefined, t226707, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226705, NM(251), SITE(142250), t226706, uint32_t(4)); }); });
{ double i_94027 = 0.0;
for (; (i_94027 < 4.0); (i_94027 = (i_94027 + 1.0))) {
(void)({ const Value t226709 = P15_94024; ({ const Value t226710[] = {glue({TX(1694), Value((num(x_94026) - 7.0)), TX(1), Value(((-15.2) - (i_94027 * 1.1))), TX(2547), add(x_94026, Value(7.0)), TX(1), Value(((-15.4) - (i_94027 * 1.1)))}), Value(0.4), TX(1477), Value(0.55)}; invoke(t226709, NM(198), SITE(142251), t226710, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t226711 = P15_94024; ({ const Value t226712[] = {TX(13403), Value(1.1), TX(1477), Value(1.0)}; invoke(t226711, NM(198), SITE(142252), t226712, uint32_t(4)); }); });
(void)({ const Value t226713 = P15_94024; ({ const Value t226714[] = {TX(13404), Value(0.3), TX(2577), Value(0.5)}; invoke(t226713, NM(198), SITE(142253), t226714, uint32_t(4)); }); });
return undefined;
}
// function 135638
Value w16009(const Call& c) { (void)c;     Value v_94619 = c[0]; 
return Value((-num(v_94619)));
}
// box 135647
Value w16010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_94624 = c[0]; Value x12_94625 = c[1]; Value y02_94626 = c[2]; Value y12_94627 = c[3]; Value z0_94628 = c[4]; Value z1_94629 = c[5]; Value col_94630 = c[6]; 

(void)({ const Value t228294 = self; ({ const Value t228295[] = {listed({f16011(z0_94628, x02_94624, y02_94626, x12_94625, y12_94627), f16011(z1_94629, x02_94624, y02_94626, x12_94625, y12_94627)}), col_94630}; invoke(t228294, NM(3321), SITE(142668), t228295, uint32_t(2)); }); });
return undefined;
}
// side7 136661
Value f16145(double a2_95181, double b_95182, Value y03_95183, Value y13_95184, Value c2_95185, Value q2_95186, double o_95187, Value k_95167, Value L3_95152, double near13_95160, Value W9_95163, Value C6_95157, Value U2_95155, Value V4_95156) { if (missing(q2_95186)) q2_95186 = k_95167; if (missing(o_95187)) o_95187 = 0.0; 
return ({ const Value t229564 = L3_95152; ({ const Value t229565[] = {f16144(a2_95181, y03_95183, Value((near13_95160 * num(add(W9_95163, Value(o_95187))))), C6_95157, U2_95155, V4_95156), f16144(b_95182, y03_95183, Value((near13_95160 * num(add(W9_95163, Value(o_95187))))), C6_95157, U2_95155, V4_95156), f16144(b_95182, y13_95184, Value((near13_95160 * num(add(W9_95163, Value(o_95187))))), C6_95157, U2_95155, V4_95156), f16144(a2_95181, y13_95184, Value((near13_95160 * num(add(W9_95163, Value(o_95187))))), C6_95157, U2_95155, V4_95156), c2_95185, q2_95186}; invoke(t229564, NM(1650), SITE(143833), t229565, uint32_t(6)); }); });
}
// M42 137569
Value w16205(const Call& c) { (void)c;      
return ({ const Value t230640[] = {Value(16.0)}; construct(global(NM(528), SITE(144706)), t230640, uint32_t(1)); });
}
// function 138476
Value w16279(const Call& c) { (void)c;   const double X_96104 = num(c.fn->held_()[0]);  Value i_96105 = c[0]; 
return Value(((X_96104 > (num(get(i_96105, NM(77), SITE(145848))) - 4.0)) && less(Value(X_96104), add(get(i_96105, NM(75), SITE(145849)), Value(4.0)), 0)));
}
// put5 138840
Value w16288(const Call& c) { (void)c;     Value o_96182 = c[0]; Value k_96183 = c[1]; 
double g_96184 = (num(({ Value t232060 = ({ Value t232059 = element(o_96182, 0.0); add(t232059, element(o_96182, 1.0)); }); add(t232060, element(o_96182, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_96182, 0.0)) * 0.9) + (g_96184 * 0.1)) * num(k_96183)) * 0.99) + 5.0)), Value(((((num(element(o_96182, 1.0)) * 0.9) + (g_96184 * 0.1)) * num(k_96183)) + 6.0)), Value((((((num(element(o_96182, 2.0)) * 0.9) + (g_96184 * 0.1)) * num(k_96183)) * 0.97) + 6.0))});
}
// look 139014
Value w16321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_96292 = c[0]; Value cock_96293 = c[1]; Value hood_96294 = c[2]; Value back5_96295 = c[3]; Value off3_96296 = c[4]; Value up6_96297 = c[5]; 
Value W9_96298 = get(st4_96292, NM(1466), SITE(146117));
if (!truthy(W9_96298)) {
return null;
}
Value e_96299 = (truthy(({ const Value t232343 = cock_96293; truthy(t232343) ? t232343 : hood_96294; })) ? listed({off3_96296, up6_96297, Value((-num(back5_96295)))}) : listed({Value(0.0), up6_96297, Value((-num(back5_96295)))})); Value q2_96300 = Value(object());
Value J4_96301 = ({ const Value t232344 = W9_96298; ({ const Value t232345[] = {(truthy(cock_96293) ? TX(13555) : (truthy(hood_96294) ? TX(2439) : TX(347))), e_96299, q2_96300}; invoke(t232344, NM(116), SITE(146118), t232345, uint32_t(3)); }); });
if (!truthy(J4_96301)) {
return null;
}
if (truthy(({ const Value t232346 = cock_96293; !truthy(t232346) ? t232346 : Value(equal(get(get(W9_96298, NM(154), SITE(146119)), NM(56), SITE(146120)), TX(1279))); }))) {
(void)(J4_96301 = ({ const Value t232347 = W9_96298; ({ const Value t232348[] = {J4_96301, e_96299, Value(({ Value t232349 = get(get(W9_96298, NM(527), SITE(146121)), NM(237), SITE(146122)); (num(t232349) - num(get(get(W9_96298, NM(154), SITE(146123)), NM(582), SITE(146124)))); }))}; invoke(t232347, NM(3394), SITE(146125), t232348, uint32_t(3)); }); }));
}
Value a2_96302 = get(({ const Value t232350 = get(self, NM(1459), SITE(146126)); ({ const Value t232351[] = {get(st4_96292, NM(77), SITE(146127)), Value(object())}; invoke(t232350, NM(53), SITE(146128), t232351, uint32_t(2)); }); }), NM(120), SITE(146129)); double c2_96303 = std::cos(num(a2_96302)); double s2_96304 = std::sin(num(a2_96302)); Value E2_96305 = get(self, NM(832), SITE(146130));
(void)({ const Value t232352 = E2_96305; const Value t232353 = Value(0.0); const Value t232354 = element(t232352, t232353); const Value t232355 = add(t232354, Value(({ double t232356 = (c2_96303 * num(get(J4_96301, NM(152), SITE(146131)))); (t232356 + (s2_96304 * num(get(J4_96301, NM(196), SITE(146132))))); }))); put(t232352, t232353, t232355); t232355; });
(void)({ const Value t232357 = E2_96305; const Value t232358 = Value(1.0); const Value t232359 = element(t232357, t232358); const Value t232360 = add(t232359, get(J4_96301, NM(878), SITE(146133))); put(t232357, t232358, t232360); t232360; });
(void)({ const Value t232361 = E2_96305; const Value t232362 = Value(2.0); const Value t232363 = element(t232361, t232362); const Value t232364 = add(t232363, Value(({ double t232365 = (s2_96304 * num(get(J4_96301, NM(152), SITE(146134)))); (t232365 - (c2_96303 * num(get(J4_96301, NM(196), SITE(146135))))); }))); put(t232361, t232362, t232364); t232364; });
return J4_96301;
}
// function 139147
Value w16327(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_96359 = c.fn->held_()[0]; const Value s2_96328 = c.fn->held_()[1]; const Value st4_96325 = c.fn->held_()[2];   
return ({ const Value t233120 = get(self, NM(1007), SITE(146894)); ({ const Value t233121[] = {self, K_96359, s2_96328, get(st4_96325, NM(957), SITE(146895))}; invoke(t233120, NM(956), SITE(146896), t233121, uint32_t(4)); }); });
}
// eaves_ 139644
Value w16378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96628 = c[0]; 
Value l_96629 = ({ const Value t233588 = self; Value t233587 = get(t233588, NM(3419), SITE(147336)); if (!truthy(t233587)) { t233587 = listed({({ const Value t233589[] = {Value(12.0)}; construct(global(NM(528), SITE(147338)), t233589, uint32_t(1)); }), ({ const Value t233590[] = {Value(12.0)}; construct(global(NM(528), SITE(147339)), t233590, uint32_t(1)); })}); set(t233588, NM(3419), t233587, SITE(147337)); } t233587; });
for (Walk t233591(l_96629); t233591.next();) { Value q2_96638 = t233591.now();
{ double n3_96639 = 0.0;
for (; (n3_96639 < 3.0); (n3_96639 = (n3_96639 + 1.0))) {
{
(void)({ double t233595 = (n3_96639 * 4.0); ({ const double t233594 = ({ const double t233593 = 0.0; put(q2_96638, Value(((n3_96639 * 4.0) + 1.0)), Value(t233593)); t233593; }); put(q2_96638, Value(t233595), Value(t233594)); t233594; }); });
(void)({ const double t233596 = (-1000000.0); put(q2_96638, Value(((n3_96639 * 4.0) + 2.0)), Value(t233596)); t233596; });
(void)({ const double t233597 = (-1000000.0); put(q2_96638, Value(((n3_96639 * 4.0) + 3.0)), Value(t233597)); t233597; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(147340)), NM(117), SITE(147341)))) {
return l_96629;
}
Box* i_96630 = box(null);
for (Walk t233598(({ const Value t233599 = get(self, NM(4), SITE(147342)); ({ const Value t233600[] = {Value((num(s2_96628) - 80.0)), add(s2_96628, Value(260.0)), TX(40)}; invoke(t233599, NM(74), SITE(147343), t233600, uint32_t(3)); }); })); t233598.next();) { Value q2_96640 = t233598.now();
if ((!truthy(i_96630->v) || ({ double t233601 = std::fabs((num(get(q2_96640, NM(77), SITE(147344))) - num(s2_96628))); (t233601 < std::fabs((num(get(i_96630->v, NM(77), SITE(147345))) - num(s2_96628)))); }))) {
(void)(i_96630->v = q2_96640);
}
}
if ((!truthy(i_96630->v) || (std::fabs((num(get(i_96630->v, NM(77), SITE(147346))) - num(s2_96628))) > 260.0))) {
return l_96629;
}
Value R4_96631 = ({ const Value t233602[] = {get(self, NM(4), SITE(147347)), i_96630->v}; call(G.over18_3652, undefined, t233602, uint32_t(2)); }); Value e_96632 = get(self, NM(832), SITE(147348)); Value P15_96633 = ({ const Value t233603 = get(R4_96631, NM(236), SITE(147349)); ({ const Value t233604[] = {Value(function(w16379, "", 1, {Value(reinterpret_cast<uint64_t>(i_96630), 0), self}, 2))}; invoke(t233603, NM(16), SITE(147350), t233604, uint32_t(1)); }); }); Value N8_96634 = lengthOf(P15_96633, SITE(147351)); double y_96635 = ({ Value t233608 = ({ Value t233607 = ({ const Value t233605 = get(self, NM(4), SITE(147352)); ({ const Value t233606[] = {get(i_96630->v, NM(77), SITE(147353))}; invoke(t233605, NM(40), SITE(147354), t233606, uint32_t(1)); }); }); add(t233607, get(R4_96631, NM(8), SITE(147355))); }); (num(t233608) - num(element(e_96632, 1.0))); });
double mx_96636 = 0.0; double mz_96637 = 0.0;
for (Walk t233609(P15_96633); t233609.next();) { Value p_96643 = t233609.now();
{
(void)(mx_96636 = ({ double t233610 = mx_96636; (t233610 + (num(element(p_96643, 0.0)) / num(N8_96634))); }));
(void)(mz_96637 = ({ double t233611 = mz_96637; (t233611 + (num(element(p_96643, 2.0)) / num(N8_96634))); }));
}
}
{ double n3_96644 = 0.0;
for (; (n3_96644 < 6.0); (n3_96644 = (n3_96644 + 1.0))) {
{
Value p_96645 = element(P15_96633, Jmod(n3_96644, num(N8_96634))); Value q2_96646 = element(P15_96633, Jmod((n3_96644 + 1.0), num(N8_96634))); double d_96647 = ({ const double t233616 = ({ double t233615 = ({ Value t233613 = element(q2_96646, 0.0); (num(t233613) - num(element(p_96645, 0.0))); }); Jhypot(t233615, ({ Value t233614 = element(q2_96646, 2.0); (num(t233614) - num(element(p_96645, 2.0))); })); }); truthy(t233616) ? t233616 : 1.0; });
double x_96648 = (({ Value t233617 = element(q2_96646, 2.0); (num(t233617) - num(element(p_96645, 2.0))); }) / d_96647); double z_96649 = (({ Value t233618 = element(p_96645, 0.0); (num(t233618) - num(element(q2_96646, 0.0))); }) / d_96647);
if ((({ double t233623 = ({ double t233620 = x_96648; (t233620 * ({ double t233619 = mx_96636; (t233619 - num(element(p_96645, 0.0))); })); }); (t233623 + ({ double t233622 = z_96649; (t233622 * ({ double t233621 = mz_96637; (t233621 - num(element(p_96645, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_96648 = (-x_96648));
(void)(z_96649 = (-z_96649));
}
}
Value t_96650 = element(l_96629, ((n3_96644 < 3.0) ? 0.0 : 1.0)); double j_96651 = (Jmod(n3_96644, 3.0) * 4.0);
(void)({ const double t233624 = x_96648; put(t_96650, Value(j_96651), Value(t233624)); t233624; });
(void)({ const double t233625 = z_96649; put(t_96650, Value((j_96651 + 1.0)), Value(t233625)); t233625; });
(void)({ const double t233631 = ({ double t233630 = ({ double t233627 = x_96648; (t233627 * ({ Value t233626 = element(e_96632, 0.0); (num(t233626) - num(element(p_96645, 0.0))); })); }); (t233630 + ({ double t233629 = z_96649; (t233629 * ({ Value t233628 = element(e_96632, 2.0); (num(t233628) - num(element(p_96645, 2.0))); })); })); }); put(t_96650, Value((j_96651 + 2.0)), Value(t233631)); t233631; });
(void)({ const double t233632 = y_96635; put(t_96650, Value((j_96651 + 3.0)), Value(t233632)); t233632; });
}
} }
return l_96629;
}
// function 139655
Value w16379(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_96630 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t233633 = listOf(c[0]); Value x_96641 = element(t233633, 0.0); Value o_96642 = element(t233633, 1.0); 
return ({ const Value t233634 = get(self, NM(1459), SITE(147356)); ({ const Value t233635[] = {add(get(i_96630->v, NM(77), SITE(147357)), x_96641), o_96642}; invoke(t233634, NM(853), SITE(147358), t233635, uint32_t(2)); }); });
}
// function 139942
Value w16416(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_96876 = c.fn->held_()[0];  const Value t234120 = listOf(c[0]); Value b_96878 = element(t234120, 0.0); Value h4_96879 = element(t234120, 1.0); 
return element(({ const Value t234121 = self; ({ const Value t234122[] = {b_96878, h4_96879, o_96876}; invoke(t234121, NM(53), SITE(147706), t234122, uint32_t(3)); }); }), 1.0);
}
// pillar 140020
Value w16435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_96975 = get(self, NM(581), SITE(147784)); Value P15_96976 = get(self, NM(663), SITE(147785)); const Value t234276 = listOf(get(q2_96975, NM(203), SITE(147786))); Value uf_96977 = element(t234276, 0.0); Value vf_96978 = element(t234276, 1.0); const Value t234278 = listOf(({ const Value t234277 = get(q2_96975, NM(314), SITE(147787)); truthy(t234277) ? t234277 : listed({Value(9.0), Value(12.0)}); })); Value wf_96979 = element(t234278, 0.0); Value col_96980 = ({ const Value t234279 = get(q2_96975, NM(3450), SITE(147788)); truthy(t234279) ? t234279 : TX(1477); }); double H6_96981 = (num(element(get(q2_96975, NM(13), SITE(147789)), 1.0)) - num(vf_96978)); Value fr_96982 = get(q2_96975, NM(283), SITE(147790)); Value base10_96983 = Value(function(w16436, "base10", 1, {uf_96977, self}, 2)); double grow3_96984 = (equal(get(q2_96975, NM(873), SITE(147791)), Value(0.0)) ? 0.0 : 1.7);
Value side7_96985 = Value(function(w16437, "side7", 1, {Value(H6_96981), base10_96983, vf_96978, self}, 2));
Value sh3_96986 = Value(function(w16439, "sh3", 2, {self}, 2)); Value ln_96987 = Value(function(w16442, "ln", 1, {self}, 2));
if (truthy(fr_96982)) {
{
(void)({ const Value t234280 = P15_96976; ({ const Value t234281[] = {({ const Value t234282[] = {({ const Value t234283[] = {Value(1.0), Value((-0.6))}; call(side7_96985, undefined, t234283, uint32_t(2)); }), ({ const Value t234284[] = {Value(1.0), element(fr_96982, 0.0)}; call(side7_96985, undefined, t234284, uint32_t(2)); })}; call(sh3_96986, undefined, t234282, uint32_t(2)); }), element(fr_96982, 1.0)}; invoke(t234280, NM(196), SITE(147792), t234281, uint32_t(2)); }); });
(void)({ const Value t234285 = P15_96976; ({ const Value t234286[] = {({ const Value t234287[] = {({ const Value t234288[] = {Value(1.0), element(fr_96982, 0.0)}; call(side7_96985, undefined, t234288, uint32_t(2)); })}; call(ln_96987, undefined, t234287, uint32_t(1)); }), Value(0.7), TX(1477), Value(0.95)}; invoke(t234285, NM(198), SITE(147793), t234286, uint32_t(4)); }); });
}
}
Value body3_96988 = ({ const Value t234289[] = {({ const Value t234290[] = {Value(0.0), Value(0.0), Value(grow3_96984)}; call(side7_96985, undefined, t234290, uint32_t(3)); }), ({ const Value t234291[] = {Value(1.0)}; call(side7_96985, undefined, t234291, uint32_t(1)); })}; call(sh3_96986, undefined, t234289, uint32_t(2)); });
(void)({ const Value t234292 = P15_96976; ({ const Value t234293[] = {body3_96988, col_96980}; invoke(t234292, NM(196), SITE(147794), t234293, uint32_t(2)); }); });
(void)({ const Value t234294 = P15_96976; ({ const Value t234295[] = {({ const Value t234296[] = {({ const Value t234297[] = {Value(0.5)}; call(side7_96985, undefined, t234297, uint32_t(1)); }), ({ const Value t234298[] = {Value(1.0)}; call(side7_96985, undefined, t234298, uint32_t(1)); })}; call(sh3_96986, undefined, t234296, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t234294, NM(196), SITE(147795), t234295, uint32_t(3)); }); });
Value c2_96989 = get(P15_96976, NM(154), SITE(147796));
(void)({ const Value t234299 = c2_96989; invoke(t234299, NM(31), SITE(147797), nullptr, uint32_t(0)); });
(void)({ const Value t234300 = c2_96989; ({ const Value t234301[] = {({ const Value t234302[] = {body3_96988}; construct(global(NM(386), SITE(147798)), t234302, uint32_t(1)); })}; invoke(t234300, NM(305), SITE(147799), t234301, uint32_t(1)); }); });
if (!equal(get(q2_96975, NM(873), SITE(147800)), Value(0.0))) {
{
Value n3_97007 = add(vf_96978, Value(3.6)); double m3_97008 = (num(vf_96978) - 3.0);
(void)({ const Value t234303 = P15_96976; ({ const Value t234304[] = {body3_96988, Value(m3_97008), add(n3_97007, Value(4.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t234303, NM(251), SITE(147801), t234304, uint32_t(4)); }); });
(void)({ const Value t234305 = P15_96976; ({ const Value t234306[] = {glue({TX(1694), Value(({ double t234307 = (num(uf_96977) - 6.0); (t234307 * num(get(self, NM(77), SITE(147802)))); })), TX(1), n3_97007, TX(2547), Value(({ Value t234308 = add(add(uf_96977, wf_96979), Value(6.0)); (num(t234308) * num(get(self, NM(77), SITE(147803)))); })), TX(1), Value((num(n3_97007) - 0.5))}), Value(0.35), TX(1477), Value(0.7)}; invoke(t234305, NM(198), SITE(147804), t234306, uint32_t(4)); }); });
}
}
(void)({ const Value t234309 = P15_96976; ({ const Value t234310[] = {({ const Value t234311[] = {({ const Value t234312[] = {Value(1.0)}; call(side7_96985, undefined, t234312, uint32_t(1)); })}; call(ln_96987, undefined, t234311, uint32_t(1)); }), Value((truthy(fr_96982) ? 1.0 : 1.8)), TX(1477), Value(0.95)}; invoke(t234309, NM(198), SITE(147805), t234310, uint32_t(4)); }); });
if (!truthy(fr_96982)) {
(void)({ const Value t234313 = P15_96976; ({ const Value t234314[] = {({ const Value t234315[] = {({ const Value t234316[] = {Value(1.0), Value((-1.3))}; call(side7_96985, undefined, t234316, uint32_t(2)); })}; call(ln_96987, undefined, t234315, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t234313, NM(198), SITE(147806), t234314, uint32_t(4)); }); });
}
(void)({ const Value t234317 = c2_96989; invoke(t234317, NM(38), SITE(147807), nullptr, uint32_t(0)); });
(void)({ const Value t234318 = P15_96976; ({ const Value t234319[] = {({ const Value t234320[] = {({ const Value t234321[] = {Value(0.0), Value(0.0), Value(grow3_96984)}; call(side7_96985, undefined, t234321, uint32_t(3)); })}; call(ln_96987, undefined, t234320, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.85)}; invoke(t234318, NM(198), SITE(147808), t234319, uint32_t(4)); }); });
(void)({ const Value t234322 = P15_96976; ({ const Value t234323[] = {({ const Value t234324[] = {listed({element(({ const Value t234325[] = {Value(0.0), Value(0.0), Value(grow3_96984)}; call(side7_96985, undefined, t234325, uint32_t(3)); }), 0.0), element(({ const Value t234326[] = {Value(1.0)}; call(side7_96985, undefined, t234326, uint32_t(1)); }), 0.0)})}; call(ln_96987, undefined, t234324, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.85)}; invoke(t234322, NM(198), SITE(147809), t234323, uint32_t(4)); }); });
return undefined;
}
// function 140026
Value w16441(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_97000 = c.fn->held_()[0];  Value p_97003 = c[0]; Value i_97004 = c[1]; 
return listed({Value(({ Value t234349 = element(p_97003, 0.0); (num(t234349) * num(get(self, NM(77), SITE(147819)))); })), element(p_97003, 1.0), Value((equal(i_97004, Value(0.0)) || equal(i_97004, Value((num(lengthOf(b_97000, SITE(147820))) - 1.0)))))});
}
// clamp15 141612
Value w16538(const Call& c) { (void)c;     Value x_97354 = c[0]; Value t236307 = c[1]; if (t236307.undef()) t236307 = Value(0.0); Value a2_97355 = t236307; Value t236308 = c[2]; if (t236308.undef()) t236308 = Value(1.0); Value b_97356 = t236308; 
return (less(x_97354, a2_97355, 0) ? a2_97355 : (less(x_97354, b_97356, 1) ? b_97356 : x_97354));
}
// lamps 141693
Value w16557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 141824
Value w16574(const Call& c) { (void)c;      
return Value(0.755);
}
// wheelAt 141830
Value w16575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97486 = c[0]; 
Value C6_97487 = get(element(G.ENDS_4266, i_97486), NM(1477), SITE(148982)); Value w_97488 = get(C6_97487, NM(568), SITE(148983));
if (truthy(get(element(G.ENDS_4266, i_97486), NM(667), SITE(148984)))) {
return get(w_97488, NM(8), SITE(148985));
}
Value D10_97489 = ({ const Value t236548[] = {i_97486, C6_97487}; call(G.chief_196, undefined, t236548, uint32_t(2)); });
if (truthy(get(D10_97489, NM(568), SITE(148986)))) {
return Value(({ Value t236551 = get(w_97488, NM(8), SITE(148987)); Jmin(num(t236551), num(({ const Value t236549[] = {i_97486, get(w_97488, NM(7), SITE(148988)), add(get(w_97488, NM(152), SITE(148989)), Value(1.4)), ({ const Value t236550 = get(w_97488, NM(1054), SITE(148990)); truthy(t236550) ? t236550 : Value(1.0); })}; call(G.under_194, undefined, t236549, uint32_t(4)); }))); }));
}
double off3_97490 = std::fabs(({ Value t236552 = get(D10_97489, NM(7), SITE(148991)); (num(t236552) - num(get(w_97488, NM(7), SITE(148992)))); })); double dip2_97491 = ({ Value t236554 = get(w_97488, NM(152), SITE(148993)); (num(t236554) - std::sqrt(Jmax(0.0, (({ Value t236553 = get(w_97488, NM(152), SITE(148994)); (num(t236553) * num(get(w_97488, NM(152), SITE(148995)))); }) - (off3_97490 * off3_97490))))); });
return Value(({ Value t236561 = get(w_97488, NM(8), SITE(148996)); Value t236562 = ({ const Value t236555[] = {i_97486, get(w_97488, NM(7), SITE(148997)), add(get(w_97488, NM(152), SITE(148998)), Value(1.4)), ({ const Value t236556 = get(w_97488, NM(1054), SITE(148999)); truthy(t236556) ? t236556 : Value(1.0); })}; call(G.under_194, undefined, t236555, uint32_t(4)); }); Jmin(Jmin(num(t236561), num(t236562)), num((less(Value(off3_97490), get(w_97488, NM(152), SITE(149005)), 0) ? Value(({ double t236560 = ({ Value t236557 = get(D10_97489, NM(8), SITE(149000)); (num(t236557) - (num(get(D10_97489, NM(152), SITE(149001))) * 1.12)); }); (t236560 + ({ double t236559 = (dip2_97491 - num(get(w_97488, NM(152), SITE(149002)))); (t236559 * num(({ const Value t236558 = get(w_97488, NM(1054), SITE(149003)); truthy(t236558) ? t236558 : Value(1.0); }))); })); })) : get(w_97488, NM(8), SITE(149004))))); }));
}
// mix12 142030
Value w16591(const Call& c) { (void)c;     Value a2_97588 = c[0]; Value b_97589 = c[1]; Value t_97590 = c[2]; 
return ({ const Value t236945 = a2_97588; ({ const Value t236946[] = {Value(function(w16592, "", 2, {b_97589, t_97590}, 2))}; invoke(t236945, NM(16), SITE(149454), t236946, uint32_t(1)); }); });
}
// options 143419
Value w16701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_98032 = c[0]; 
if (({ Value t237884 = get(o_98032, NM(438), SITE(150001)); !equal(t237884, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t237885 = get(o_98032, NM(438), SITE(150002)); set(self, NM(438), t237885, SITE(150003)); t237885; });
if (!truthy(get(self, NM(438), SITE(150004)))) {
(void)({ const Value t237886 = self; invoke(t237886, NM(1661), SITE(150005), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// card 145786
Value w16856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99335 = c[0]; Value key7_99336 = c[1]; Value W9_99337 = c[2]; Value H6_99338 = c[3]; Value m3_99339 = c[4]; Value draw4_99340 = c[5]; Value p_99341 = c[6]; Value lit7_99342 = c[7]; Value over22_99343 = c[8]; 
Value gl_99344 = get(A3_99335, NM(327), SITE(153405)); Value g_99345 = get(gl_99344, NM(251), SITE(153406)); Value o_99346 = ({ const Value t241787 = ({ const Value t241790 = A3_99335; Value t241789 = get(t241790, NM(2631), SITE(153407)); if (!truthy(t241789)) { t241789 = Value(object()); set(t241790, NM(2631), t241789, SITE(153408)); } t241789; }); const Value t241788 = key7_99336; Value t241786 = element(t241787, t241788); if (!truthy(t241786)) { t241786 = made(SHAPE(2277), {({ const Value t241791 = gl_99344; ({ const Value t241792[] = {W9_99337, H6_99338}; invoke(t241791, NM(1344), SITE(153409), t241792, uint32_t(2)); }); }), ({ const Value t241797 = ({ const Value t241793 = global(NM(50), SITE(153410)); ({ const Value t241794[] = {({ const Value t241795 = global(NM(5), SITE(153411)); ({ const Value t241796[] = {TX(18)}; invoke(t241795, NM(39), SITE(153412), t241796, uint32_t(1)); }); }), made(SHAPE(656), {W9_99337, H6_99338})}; invoke(t241793, NM(443), SITE(153413), t241794, uint32_t(2)); }); }); ({ const Value t241798[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t241797, NM(41), SITE(153414), t241798, uint32_t(2)); }); }), Value(0.0)}); put(t241787, t241788, t241786); } t241786; });
if ((Jmod(({ const Value t241799 = o_99346; const double t241801 = num(get(t241799, NM(140), SITE(153415))); const double t241802 = (t241801 + 1.0); set(t241799, NM(140), Value(t241802), SITE(153416)); t241801; }), 2.0) == 0.0)) {
{
(void)({ const Value t241803 = get(o_99346, NM(154), SITE(153417)); ({ const Value t241804[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241803, NM(1069), SITE(153418), t241804, uint32_t(6)); }); });
(void)({ const Value t241805 = get(o_99346, NM(154), SITE(153419)); ({ const Value t241806[] = {Value(0.0), Value(0.0), W9_99337, H6_99338}; invoke(t241805, NM(1822), SITE(153420), t241806, uint32_t(4)); }); });
(void)({ const Value t241807[] = {get(o_99346, NM(154), SITE(153421))}; call(draw4_99340, undefined, t241807, uint32_t(1)); });
(void)({ const Value t241808 = gl_99344; ({ const Value t241809[] = {get(o_99346, NM(147), SITE(153422)), get(get(o_99346, NM(154), SITE(153423)), NM(1523), SITE(153424))}; invoke(t241808, NM(176), SITE(153425), t241809, uint32_t(2)); }); });
}
}
Value e_99347 = get(A3_99335, NM(832), SITE(153426)); double x_99348 = ({ Value t241810 = element(p_99341, 0.0); (num(t241810) - num(element(e_99347, 0.0))); }); double y_99349 = ({ Value t241811 = element(p_99341, 1.0); (num(t241811) - num(element(e_99347, 1.0))); }); double z_99350 = ({ Value t241812 = element(p_99341, 2.0); (num(t241812) - num(element(e_99347, 2.0))); }); double deep4_99351 = ({ double t241813 = (x_99348 * num(element(get(A3_99335, NM(1723), SITE(153427)), 0.0))); (t241813 + (z_99350 * num(element(get(A3_99335, NM(1723), SITE(153428)), 2.0)))); });
if ((deep4_99351 < 0.3)) {
return undefined;
}
double far7_99352 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_99351))); Value X_99353 = get(A3_99335, NM(1496), SITE(153429)); double w_99354 = ((num(W9_99337) / num(m3_99339)) / 2.0); double h4_99355 = (num(H6_99338) / num(m3_99339)); Value l_99356 = ({ const Value t241815 = self; Value t241814 = get(t241815, NM(3579), SITE(153430)); if (!truthy(t241814)) { t241814 = ({ const Value t241816[] = {Value(30.0)}; construct(global(NM(528), SITE(153432)), t241816, uint32_t(1)); }); set(t241815, NM(3579), t241814, SITE(153431)); } t241814; });
double j_99357 = 0.0;
for (Walk t241817(G.CORN3_4614); t241817.next();) { const Value t241818 = listOf(t241817.now()); Value u_99358 = element(t241818, 0.0); Value v_99359 = element(t241818, 1.0);
{
double s2_99360 = (less(v_99359, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t241821 = ({ const double t241819 = j_99357; j_99357 = (t241819 + 1.0); t241819; }); ({ const double t241820 = ((x_99348 + ((num(element(X_99353, 0.0)) * num(u_99358)) * w_99354)) * far7_99352); put(l_99356, Value(t241821), Value(t241820)); t241820; }); });
(void)({ const double t241823 = ((y_99349 + (s2_99360 * h4_99355)) * far7_99352); put(l_99356, Value(({ const double t241822 = j_99357; j_99357 = (t241822 + 1.0); t241822; })), Value(t241823)); t241823; });
(void)({ double t241826 = ({ const double t241824 = j_99357; j_99357 = (t241824 + 1.0); t241824; }); ({ const double t241825 = ((z_99350 + ((num(element(X_99353, 2.0)) * num(u_99358)) * w_99354)) * far7_99352); put(l_99356, Value(t241826), Value(t241825)); t241825; }); });
(void)({ double t241829 = ({ const double t241827 = j_99357; j_99357 = (t241827 + 1.0); t241827; }); ({ const double t241828 = (0.5 + (num(u_99358) * 0.5)); put(l_99356, Value(t241829), Value(t241828)); t241828; }); });
(void)({ const double t241831 = (1.0 - s2_99360); put(l_99356, Value(({ const double t241830 = j_99357; j_99357 = (t241830 + 1.0); t241830; })), Value(t241831)); t241831; });
}
}
(void)({ const Value t241832 = g_99345; ({ const Value t241833[] = {get(g_99345, NM(1726), SITE(153433))}; invoke(t241832, NM(1727), SITE(153434), t241833, uint32_t(1)); }); });
(void)({ const Value t241834 = g_99345; ({ const Value t241835[] = {Value(false)}; invoke(t241834, NM(1728), SITE(153435), t241835, uint32_t(1)); }); });
if (truthy(over22_99343)) {
(void)({ const Value t241836 = g_99345; ({ const Value t241837[] = {get(g_99345, NM(3296), SITE(153436))}; invoke(t241836, NM(1883), SITE(153437), t241837, uint32_t(1)); }); });
}
(void)({ const Value t241838 = gl_99344; ({ const Value t241839[] = {TX(2466), made(SHAPE(657), {Value(0.0), listed({Value((truthy(lit7_99342) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t241840 = lit7_99342; truthy(t241840) ? t241840 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t241838, NM(625), SITE(153438), t241839, uint32_t(2)); }); });
(void)({ const Value t241841 = g_99345; ({ const Value t241842[] = {element(get(get(get(get(gl_99344, NM(236), SITE(153439)), NM(1720), SITE(153440)), NM(878), SITE(153441)), NM(674), SITE(153442)), 0.0), Value(0.0), Value(0.0)}; invoke(t241841, NM(3580), SITE(153443), t241842, uint32_t(3)); }); });
(void)({ const Value t241843 = g_99345; ({ const Value t241844[] = {element(get(get(get(get(gl_99344, NM(236), SITE(153444)), NM(1720), SITE(153445)), NM(878), SITE(153446)), NM(53), SITE(153447)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241843, NM(1729), SITE(153448), t241844, uint32_t(4)); }); });
(void)({ const Value t241845 = gl_99344; ({ const Value t241846[] = {get(o_99346, NM(147), SITE(153449))}; invoke(t241845, NM(946), SITE(153450), t241846, uint32_t(1)); }); });
(void)({ const Value t241847 = gl_99344; ({ const Value t241848[] = {TX(2466), l_99356, Value(30.0)}; invoke(t241847, NM(818), SITE(153451), t241848, uint32_t(3)); }); });
(void)({ const Value t241849 = g_99345; ({ const Value t241850[] = {Value(true)}; invoke(t241849, NM(1728), SITE(153452), t241850, uint32_t(1)); }); });
if (truthy(over22_99343)) {
(void)({ const Value t241851 = g_99345; ({ const Value t241852[] = {get(g_99345, NM(3296), SITE(153453))}; invoke(t241851, NM(1727), SITE(153454), t241852, uint32_t(1)); }); });
}
return undefined;
}
// function 146115
Value w16890(const Call& c) { Globals& G = *now_; (void)c;   const Value l_99449 = c.fn->held_()[0]; const Value r_99450 = c.fn->held_()[1];  Value v_99451 = c[0]; const Value t242054 = listOf(c[1]); Value x_99452 = element(t242054, 0.0); Value y_99453 = element(t242054, 1.0); Value q2_99454 = element(t242054, 2.0); 
double d_99455 = std::fabs((num(({ const Value t242055[] = {x_99452, l_99449, r_99450}; call(G.clamp21_4620, undefined, t242055, uint32_t(3)); })) - num(x_99452)));
return (less(Value(d_99455), q2_99454, 0) ? Value(Jmin(num(v_99451), (num(y_99453) - std::sqrt(((num(q2_99454) * num(q2_99454)) - (d_99455 * d_99455)))))) : v_99451);
}
// m3 146372
Value f16925(Value a2_99596, Value b_99597, double e_99594) { 
return add(a2_99596, Value(((num(b_99597) - num(a2_99596)) * e_99594)));
}
// long 146930
Value w16950(const Call& c) { Globals& G = *now_; (void)c;     Value i_99814 = c[0]; 
return Value(({ const double t243370 = (num(({ Value t243368; t243368 = ({ const Value t243369 = element(G.BOOK_4635, i_99814); if (t243369.none()) goto L243367; get(t243369, NM(90), SITE(155031)); }); L243367: t243368; })) / 1000.0); truthy(t243370) ? t243370 : 0.0; }));
}
// function 146996
Value w16980(const Call& c) { Globals& G = *now_; (void)c;     Value p_99848 = c[0]; 
return Value(({ Value t243443 = get(p_99848, NM(49), SITE(155084)); equal(t243443, get(G.D8_4661, NM(966), SITE(155085))); }));
}
// frame 147470
Value w17047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t244059; t244059 = ({ const Value t244060 = get(self, NM(501), SITE(155752)); if (t244060.none()) goto L244058; ({ const Value t244061[] = {null}; invoke(t244060, NM(322), SITE(155753), t244061, uint32_t(1)); }); }); L244058: t244059; });
return undefined;
}
// watch 148207
Value w17098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100153 = c[0]; Value dt_100154 = c[1]; Value gap3_100155 = c[2]; Value ph_100156 = c[3]; Value n3_100157 = c[4]; 
if (!truthy(get(n3_100157, NM(145), SITE(156342)))) {
{
if ((!equal(ph_100156, Value(G.READY2_4690)) && (({ Value t244703 = get(self, NM(147), SITE(156343)); (num(t244703) - num(get(n3_100157, NM(2359), SITE(156344)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t244704 = true; set(n3_100157, NM(145), Value(t244704), SITE(156345)); t244704; });
}
}
if ((equal(ph_100156, Value(G.READY2_4690)) && ({ Value t244705 = get(self, NM(2698), SITE(156346)); less(t244705, Value(G.TREE3_4691), 1); }))) {
{
(void)({ const Value t244706 = self; invoke(t244706, NM(1660), SITE(156347), nullptr, uint32_t(0)); });
(void)({ const double t244710 = ({ Value t244709 = get(self, NM(3665), SITE(156348)); Jmax(num(t244709), num(({ Value t244708 = add(get(self, NM(147), SITE(156349)), Value(5.0)); add(t244708, Value((6.0 * num(({ const Value t244707 = self; invoke(t244707, NM(1295), SITE(156350), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3665), Value(t244710), SITE(156351)); t244710; });
}
}
if (truthy(({ const Value t244713 = ({ const bool t244711 = equal(ph_100156, Value(G.READY2_4690)); !t244711 ? Value(t244711) : get(self, NM(3669), SITE(156352)); }); !truthy(t244713) ? t244713 : Value((({ Value t244712 = get(self, NM(147), SITE(156353)); (num(t244712) - num(get(n3_100157, NM(2359), SITE(156354)))); }) > 1.2)); }))) {
(void)({ const Value t244714 = self; invoke(t244714, NM(578), SITE(156355), nullptr, uint32_t(0)); });
}
if (equal(ph_100156, Value(G.READY2_4690))) {
{
Value on13_100158 = ({ const Value t244715 = self; ({ const Value t244716[] = {t_100153, dt_100154, Value(function(w17099, "", 0, {n3_100157, self}, 2))}; invoke(t244715, NM(275), SITE(156356), t244716, uint32_t(3)); }); });
if (truthy(on13_100158)) {
{
(void)({ const Value t244717 = self; ({ const Value t244718[] = {Value((num(dt_100154) * 0.12))}; invoke(t244717, NM(3418), SITE(156357), t244718, uint32_t(1)); }); });
if ((less(get(n3_100157, NM(1341), SITE(156358)), Value(4.5), 1) && !truthy(get(n3_100157, NM(90), SITE(156359))))) {
{
(void)({ const bool t244719 = true; set(n3_100157, NM(90), Value(t244719), SITE(156360)); t244719; });
(void)({ const Value t244720 = self; ({ const Value t244721[] = {Value((0.3 + (num(get(self, NM(1071), SITE(156361))) * 0.6))), Value(1.0), listed({TX(836), TX(358), TX(14094), TX(836)}), made(SHAPE(2321), {Value(0.6)})}; invoke(t244720, NM(3672), SITE(156362), t244721, uint32_t(4)); }); });
(void)({ const Value t244722 = self; ({ const Value t244723[] = {Value(0.3), Value(1.0), listed({TX(14106), TX(14110)}), made(SHAPE(2323), {Value(1.2)})}; invoke(t244722, NM(3672), SITE(156363), t244723, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t244726 = ({ const Value t244725 = ({ const Value t244724 = get(n3_100157, NM(2133), SITE(156364)); !truthy(t244724) ? t244724 : Value(!truthy(on13_100158)); }); !truthy(t244725) ? t244725 : Value(equal(get(n3_100157, NM(1341), SITE(156365)), Value(0.0))); }); !truthy(t244726) ? t244726 : Value(!truthy(get(n3_100157, NM(194), SITE(156366)))); }))) {
{
(void)({ const bool t244727 = true; set(n3_100157, NM(194), Value(t244727), SITE(156367)); t244727; });
(void)({ const Value t244728 = self; ({ const Value t244729[] = {Value(0.3), Value(1.0), TX(14111), made(SHAPE(2323), {add(Value(0.6), ({ const Value t244730 = self; invoke(t244730, NM(1295), SITE(156368), nullptr, uint32_t(0)); }))})}; invoke(t244728, NM(3672), SITE(156369), t244729, uint32_t(4)); }); });
}
}
if (({ Value t244731 = get(self, NM(147), SITE(156370)); less(t244731, get(self, NM(3665), SITE(156371)), 1); })) {
(void)({ const Value t244732 = self; ({ const Value t244733[] = {t_100153}; invoke(t244732, NM(3695), SITE(156372), t244733, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t244735 = ({ Value t244734 = get(self, NM(3665), SITE(156373)); Jmax(num(t244734), num(add(get(self, NM(147), SITE(156374)), Value(7.0)))); }); set(self, NM(3665), Value(t244735), SITE(156375)); t244735; });
}
if (equal(ph_100156, Value(G.RUN4_4692))) {
{
Value k_100159 = ({ const Value t244736[] = {Value(({ Value t244738 = ({ const Value t244737 = get(t_100153, NM(1806), SITE(156376)); truthy(t244737) ? t244737 : Value(0.0); }); (num(t244738) / num(get(self, NM(1753), SITE(156377)))); }))}; call(G.lim2_4706, undefined, t244736, uint32_t(1)); }); bool close3_100160 = (!looseEqual(gap3_100155, null) && (std::fabs(num(gap3_100155)) < 7.0));
(void)({ const double t244742 = ({ Value t244741 = get(self, NM(3658), SITE(156378)); Jmax(num(t244741), ({ double t244740 = (0.25 + ({ double t244739 = (0.3 * num(k_100159)); (t244739 * num(get(self, NM(3670), SITE(156379)))); })); (t244740 + (close3_100160 ? (0.4 * num(k_100159)) : 0.0)); })); }); set(self, NM(3658), Value(t244742), SITE(156380)); t244742; });
if (truthy(({ const Value t244745 = ({ const Value t244744 = get(n3_100157, NM(3674), SITE(156381)); !truthy(t244744) ? t244744 : Value((({ Value t244743 = get(self, NM(147), SITE(156382)); (num(t244743) - num(get(n3_100157, NM(3674), SITE(156383)))); }) > 0.9)); }); !truthy(t244745) ? t244745 : Value(!truthy(get(n3_100157, NM(12), SITE(156384)))); }))) {
{
(void)({ const bool t244746 = true; set(n3_100157, NM(12), Value(t244746), SITE(156385)); t244746; });
Value g_100161 = ({ const Value t244747 = get(t_100153, NM(251), SITE(156386)); truthy(t244747) ? t244747 : Value(0.0); });
if (less(({ const Value t244748 = get(t_100153, NM(1891), SITE(156387)); truthy(t244748) ? t244748 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t244749 = self; ({ const Value t244750[] = {Value(0.6), Value(1.0), listed({TX(14099), TX(776), TX(14095)}), made(SHAPE(2321), {Value(0.2)})}; invoke(t244749, NM(3672), SITE(156388), t244750, uint32_t(4)); }); });
} else {
if ((({ Value t244752 = ({ const Value t244751 = get(t_100153, NM(2607), SITE(156389)); truthy(t244751) ? t244751 : Value(0.0); }); (num(t244752) - num(get(t_100153, NM(1891), SITE(156390)))); }) > 35.0)) {
(void)({ const Value t244753 = self; ({ const Value t244754[] = {Value(0.4), Value(1.0), listed({TX(14095), TX(836)}), made(SHAPE(2321), {Value(0.35)})}; invoke(t244753, NM(3672), SITE(156391), t244754, uint32_t(4)); }); });
} else {
if (less(g_100161, Value(0.55), 1)) {
(void)({ const Value t244755 = self; ({ const Value t244756[] = {Value((0.35 + (0.3 * num(get(self, NM(3670), SITE(156392)))))), Value(1.0), listed({TX(836), TX(1274), TX(14094)}), made(SHAPE(2321), {Value(0.3)})}; invoke(t244755, NM(3672), SITE(156393), t244756, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_100155, null) && less(get(t_100153, NM(1806), SITE(156394)), Value(40.0), 1))) {
{
double s2_100162 = (less(gap3_100155, Value(1.5), 1) ? 1.0 : (less(gap3_100155, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t244757 = s2_100162; !truthy(t244757) ? Value(t244757) : Value(!equal(Value(s2_100162), get(n3_100157, NM(953), SITE(156395)))); }))) {
{
if (truthy(({ const Value t244761 = ({ const Value t244758 = get(n3_100157, NM(953), SITE(156396)); !truthy(t244758) ? t244758 : Value(less(get(n3_100157, NM(1415), SITE(156397)), Value(3.0), 0)); }); !truthy(t244761) ? t244761 : Value((({ Value t244760 = get(self, NM(147), SITE(156398)); (num(t244760) - num(({ const Value t244759 = get(n3_100157, NM(3696), SITE(156399)); truthy(t244759) ? t244759 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t244762 = n3_100157; const Value t244764 = get(t244762, NM(1415), SITE(156400)); const double t244765 = (num(t244764) + 1.0); set(t244762, NM(1415), Value(t244765), SITE(156401)); t244765; });
(void)({ const Value t244766 = get(self, NM(147), SITE(156402)); set(n3_100157, NM(3696), t244766, SITE(156403)); t244766; });
(void)({ const Value t244767 = self; ({ const Value t244768[] = {Value(0.25)}; invoke(t244767, NM(3418), SITE(156404), t244768, uint32_t(1)); }); });
(void)({ const Value t244769 = self; ({ const Value t244770[] = {Value(0.7), Value(1.0), ((s2_100162 > 0.0) ? listed({TX(836), TX(14095)}) : listed({TX(14095), TX(836)})), made(SHAPE(2321), {Value(0.55)})}; invoke(t244769, NM(3672), SITE(156405), t244770, uint32_t(4)); }); });
(void)({ const Value t244771 = self; ({ const Value t244772[] = {Value(0.2), Value(1.0), ((s2_100162 > 0.0) ? listed({TX(14106), TX(14098)}) : TX(14098)), made(SHAPE(2323), {Value(0.8)})}; invoke(t244771, NM(3672), SITE(156406), t244772, uint32_t(4)); }); });
}
}
(void)({ const double t244773 = s2_100162; set(n3_100157, NM(953), Value(t244773), SITE(156407)); t244773; });
}
}
}
}
if (((close3_100160 && less(k_100159, Value(0.72), 1)) && !truthy(get(n3_100157, NM(1438), SITE(156408))))) {
{
(void)({ const bool t244774 = true; set(n3_100157, NM(1438), Value(t244774), SITE(156409)); t244774; });
(void)({ const Value t244775 = self; ({ const Value t244776[] = {Value(0.7), Value(1.0), TX(836), made(SHAPE(2321), {Value(0.7)})}; invoke(t244775, NM(3672), SITE(156410), t244776, uint32_t(4)); }); });
(void)({ const Value t244777 = self; ({ const Value t244778[] = {Value(0.4), Value(1.0), TX(14098), made(SHAPE(2323), {Value(0.4)})}; invoke(t244777, NM(3672), SITE(156411), t244778, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t244781 = ({ const Value t244779 = get(n3_100157, NM(499), SITE(156412)); !truthy(t244779) ? t244779 : Value(!truthy(get(n3_100157, NM(3686), SITE(156413)))); }); !truthy(t244781) ? t244781 : Value((({ Value t244780 = get(self, NM(147), SITE(156414)); (num(t244780) - num(get(n3_100157, NM(499), SITE(156415)))); }) > 0.6)); }))) {
(void)({ const Value t244782 = self; ({ const Value t244783[] = {Value(object())}; invoke(t244782, NM(3680), SITE(156416), t244783, uint32_t(1)); }); });
}
if (truthy(({ const Value t244785 = ({ const bool t244784 = equal(ph_100156, Value(G.SHUT_4693)); !t244784 ? Value(t244784) : get(self, NM(2397), SITE(156417)); }); !truthy(t244785) ? t244785 : Value(!truthy(get(n3_100157, NM(212), SITE(156418)))); }))) {
{
double left_100163 = ({ Value t244787 = get(self, NM(2397), SITE(156419)); (num(t244787) - num(({ const Value t244786 = get(t_100153, NM(1806), SITE(156420)); truthy(t244786) ? t244786 : Value(0.0); }))); }); double v_100164 = (num(({ const Value t244788 = get(t_100153, NM(1891), SITE(156421)); truthy(t244788) ? t244788 : Value(0.0); })) / 3.6);
if ((((left_100163 > 0.0) && (v_100164 > 14.0)) && (((v_100164 * v_100164) / (2.0 * left_100163)) > 11.0))) {
{
(void)({ const bool t244789 = true; set(n3_100157, NM(212), Value(t244789), SITE(156422)); t244789; });
(void)({ const Value t244790 = self; ({ const Value t244791[] = {Value(2.0), TX(1042), made(SHAPE(2322), {Value(0.7), Value(true)})}; invoke(t244790, NM(2825), SITE(156423), t244791, uint32_t(3)); }); });
(void)({ const Value t244792 = self; ({ const Value t244793[] = {Value(0.5), Value(2.0), TX(14102), made(SHAPE(2323), {Value(0.9)})}; invoke(t244792, NM(3672), SITE(156424), t244793, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t244795 = get(n3_100157, NM(1232), SITE(156425)); !truthy(t244795) ? t244795 : Value(less(({ const Value t244794 = get(t_100153, NM(1232), SITE(156426)); truthy(t244794) ? t244794 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t244796 = true; set(n3_100157, NM(3676), Value(t244796), SITE(156427)); t244796; });
}
if (truthy(({ const Value t244800 = ({ const Value t244798 = ({ const bool t244797 = less(ph_100156, Value(G.DONE_4694), 3); !t244797 ? Value(t244797) : get(n3_100157, NM(1232), SITE(156428)); }); !truthy(t244798) ? t244798 : get(n3_100157, NM(3676), SITE(156429)); }); !truthy(t244800) ? t244800 : Value(less(({ const Value t244799 = get(t_100153, NM(1232), SITE(156430)); truthy(t244799) ? t244799 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t244801 = self; invoke(t244801, NM(2457), SITE(156431), nullptr, uint32_t(0)); });
}
(void)({ const Value t244802 = self; invoke(t244802, NM(3697), SITE(156432), nullptr, uint32_t(0)); });
if (truthy(({ const Value t244804 = get(n3_100157, NM(3687), SITE(156433)); !truthy(t244804) ? t244804 : Value(({ Value t244803 = get(self, NM(147), SITE(156434)); less(t244803, get(n3_100157, NM(3687), SITE(156435)), 3); })); }))) {
(void)({ const Value t244805 = self; ({ const Value t244806[] = {made(SHAPE(2330), {Value(true)})}; invoke(t244805, NM(3682), SITE(156436), t244806, uint32_t(1)); }); });
}
return undefined;
}
// airy 148752
Value w17173(const Call& c) { Globals& G = *now_; (void)c;     Value e_100401 = c[0]; Value a2_100402 = c[1]; Value b_100403 = c[2]; 
return Value(({ Value t245647 = ({ const Value t245645[] = {get(e_100401, NM(288), SITE(157256)), a2_100402, b_100403}; call(G.up3_4712, undefined, t245645, uint32_t(3)); }); (num(t245647) * (1.0 - num(({ const Value t245646[] = {get(e_100401, NM(288), SITE(157257)), Value(9.0), Value(12.0)}; call(G.up3_4712, undefined, t245646, uint32_t(3)); })))); }));
}
// function 148767
Value w17185(const Call& c) { Globals& G = *now_; (void)c;     Value e_100415 = c[0]; 
return Value(({ double t245757 = (({ Value t245756 = ({ const Value t245753 = get(e_100415, NM(1644), SITE(157307)); truthy(t245753) ? t245753 : ({ const Value t245752[] = {e_100415, TX(2064), TX(6573), TX(188), TX(1923), TX(14123), TX(122)}; call(G.at13_4714, undefined, t245752, uint32_t(7)); }); }); (num(t245756) * num(({ Value t245755 = ({ Value t245754 = get(e_100415, NM(278), SITE(157308)); add(t245754, get(e_100415, NM(3740), SITE(157309))); }); add(t245755, Value((0.25 * num(get(e_100415, NM(341), SITE(157310)))))); }))); }) * 0.7); (t245757 * double(less(get(e_100415, NM(197), SITE(157311)), Value(1500.0), 0))); }));
}
// function 148825
Value w17240(const Call& c) { Globals& G = *now_; (void)c;     Value e_100470 = c[0]; 
return Value(({ double t246181 = ({ Value t246178 = ({ const Value t246176[] = {e_100470, TX(7793), TX(14132), TX(14134)}; call(G.at13_4714, undefined, t246176, uint32_t(4)); }); (num(t246178) * ({ double t246177 = (num(get(e_100470, NM(3739), SITE(157519))) * 1.3); (t246177 + (0.4 * num(get(e_100470, NM(278), SITE(157520))))); })); }); (t246181 * num(({ const Value t246179 = e_100470; ({ const Value t246180[] = {Value(58.0), Value(215.0)}; invoke(t246179, NM(411), SITE(157521), t246180, uint32_t(2)); }); }))); }));
}
// rolls 151706
Value w17879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_101979 = ({ Value t252215 = G.ART_1499; element(t252215, get(self, NM(135), SITE(162237))); }); Value ax2_101980 = get(A3_101979, NM(610), SITE(162238)); Value d_101981 = get(get(self, NM(2052), SITE(162239)), NM(1909), SITE(162240));
if (equal(get(get(self, NM(2052), SITE(162241)), NM(56), SITE(162242)), TX(134))) {
return Value(array());
}
return ({ const Value t252216 = ax2_101980; ({ const Value t252217[] = {Value(function(w17880, "", 2, {d_101981, ax2_101980}, 2))}; invoke(t252216, NM(52), SITE(162243), t252217, uint32_t(1)); }); });
}
// function 151915
Value w17896(const Call& c) { (void)c;     Value q2_102068 = c[0]; 
return Value(less(lengthOf(({ const Value t252503 = q2_102068; ({ const Value t252504[] = {Value(function(w17897, "", 1, {}, 2))}; invoke(t252503, NM(52), SITE(162613), t252504, uint32_t(1)); }); }), SITE(162614)), Value(9.0), 1));
}
// one9 152385
Value w17924(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_102279 = c.fn->held_()[0]; const Value X_102270 = c.fn->held_()[1]; const Value o_102278 = c.fn->held_()[2]; const Value g_102271 = c.fn->held_()[3]; const Value k_102269 = c.fn->held_()[4]; const Value x_102268 = c.fn->held_()[5];  Value a2_102281 = c[0]; Value ya_102282 = c[1]; Value b_102283 = c[2]; Value far7_102284 = c[3]; 
double way3_102285 = (Jsign((num(a2_102281) - num(b_102283))) * num(u_102279)); double L3_102286 = Jhypot((num(a2_102281) - num(b_102283)), num(ya_102282)); double sag_102287 = ((way3_102285 < 0.0) ? std::sqrt(((0.375 * L3_102286) * (0.0015 - way3_102285))) : (0.024 * std::exp(((-way3_102285) * 90.0)))); Value tight2_102288 = ({ const Value t253145[] = {Value((way3_102285 / 0.05))}; call(G.clamp23_4789, undefined, t253145, uint32_t(1)); }); double hum2_102289 = ({ double t253147 = (num(tight2_102288) * 0.8); (t253147 * std::sin(({ double t253146 = (num(get(self, NM(148), SITE(163058))) * 173.0); (t253146 + (num(b_102283) * 9.0)); }))); }); Value xa_102290 = ({ const Value t253148[] = {add(a2_102281, o_102278)}; call(X_102270, undefined, t253148, uint32_t(1)); }); double y02_102291 = (num(g_102271) - (num(ya_102282) * num(k_102269))); Value xb_102292 = ({ const Value t253149[] = {b_102283}; call(X_102270, undefined, t253149, uint32_t(1)); }); double mx_102293 = (num(add(xa_102290, xb_102292)) / 2.0); double my_102294 = ({ Value t253151 = add(g_102271, Value(1.2)); Jmin(num(t253151), (({ double t253150 = (num(add(Value(y02_102291), g_102271)) / 2.0); (t253150 + ((2.0 * sag_102287) * num(k_102269))); }) + hum2_102289)); }); double q2_102295 = (((way3_102285 < 0.0) && less(Value(my_102294), g_102271, 1)) ? 1.1 : 1.0);
for (Walk t253152(listed({listed({TX(14284), Value((truthy(far7_102284) ? 2.4 : 3.2))}), listed({(truthy(far7_102284) ? TX(14285) : (less(tight2_102288, Value(0.5), 1) ? TX(14286) : TX(14287))), Value(((truthy(far7_102284) ? 1.2 : 1.8) * q2_102295))})})); t253152.next();) { const Value t253153 = listOf(t253152.now()); Value c2_102300 = element(t253153, 0.0); Value l_102301 = element(t253153, 1.0);
{
(void)({ const Value t253154 = c2_102300; set(x_102268, NM(173), t253154, SITE(163059)); t253154; });
(void)({ const Value t253155 = l_102301; set(x_102268, NM(177), t253155, SITE(163060)); t253155; });
(void)({ const Value t253156 = x_102268; invoke(t253156, NM(174), SITE(163061), nullptr, uint32_t(0)); });
(void)({ const Value t253157 = x_102268; ({ const Value t253158[] = {xa_102290, Value(y02_102291)}; invoke(t253157, NM(181), SITE(163062), t253158, uint32_t(2)); }); });
(void)({ const Value t253159 = x_102268; ({ const Value t253160[] = {Value(mx_102293), Value(my_102294), xb_102292, Value((num(g_102271) - 1.5))}; invoke(t253159, NM(227), SITE(163063), t253160, uint32_t(4)); }); });
(void)({ const Value t253161 = x_102268; invoke(t253161, NM(178), SITE(163064), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_102284)) {
return undefined;
}
double f3_102296 = 0.7; double h4_102297 = (1.0 - f3_102296); double rx_102298 = ({ double t253162 = (((h4_102297 * h4_102297) * num(xa_102290)) + (((2.0 * h4_102297) * f3_102296) * mx_102293)); (t253162 + ((f3_102296 * f3_102296) * num(xb_102292))); }); double ry_102299 = ((((h4_102297 * h4_102297) * y02_102291) + (((2.0 * h4_102297) * f3_102296) * my_102294)) + ((f3_102296 * f3_102296) * (num(g_102271) - 1.5)));
(void)({ const Value t253163 = x_102268; invoke(t253163, NM(31), SITE(163065), nullptr, uint32_t(0)); });
(void)({ const Value t253164 = x_102268; ({ const Value t253165[] = {Value(rx_102298), Value(ry_102299)}; invoke(t253164, NM(195), SITE(163066), t253165, uint32_t(2)); }); });
(void)({ const Value t253166 = x_102268; ({ const Value t253167[] = {Value(({ double t253169 = ((h4_102297 * (my_102294 - y02_102291)) + (f3_102296 * ((num(g_102271) - 1.5) - my_102294))); std::atan2(t253169, ({ double t253168 = (h4_102297 * (mx_102293 - num(xa_102290))); (t253168 + (f3_102296 * (num(xb_102292) - mx_102293))); })); }))}; invoke(t253166, NM(583), SITE(163067), t253167, uint32_t(1)); }); });
(void)({ const Value t253170 = TX(13872); set(x_102268, NM(25), t253170, SITE(163068)); t253170; });
(void)({ const Value t253171 = G.INK8_4792; set(x_102268, NM(173), t253171, SITE(163069)); t253171; });
(void)({ const double t253172 = 0.7; set(x_102268, NM(177), Value(t253172), SITE(163070)); t253172; });
(void)({ const Value t253173 = x_102268; invoke(t253173, NM(174), SITE(163071), nullptr, uint32_t(0)); });
(void)({ const Value t253174 = x_102268; ({ const Value t253175[] = {Value(((-0.08) * num(k_102269))), Value(((-0.055) * num(k_102269))), Value((0.16 * num(k_102269))), Value((0.1 * num(k_102269)))}; invoke(t253174, NM(229), SITE(163072), t253175, uint32_t(4)); }); });
(void)({ const Value t253176 = x_102268; invoke(t253176, NM(176), SITE(163073), nullptr, uint32_t(0)); });
(void)({ const Value t253177 = x_102268; invoke(t253177, NM(178), SITE(163074), nullptr, uint32_t(0)); });
(void)({ const Value t253178 = x_102268; invoke(t253178, NM(38), SITE(163075), nullptr, uint32_t(0)); });
(void)({ const Value t253179 = TX(14271); set(x_102268, NM(173), t253179, SITE(163076)); t253179; });
(void)({ const double t253180 = 1.4; set(x_102268, NM(177), Value(t253180), SITE(163077)); t253180; });
(void)({ const Value t253181 = x_102268; invoke(t253181, NM(174), SITE(163078), nullptr, uint32_t(0)); });
(void)({ const Value t253182 = x_102268; ({ const Value t253183[] = {xb_102292, Value((num(g_102271) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_102269)))), Value(M_PI), Value(G.TAU66_4790)}; invoke(t253182, NM(190), SITE(163079), t253183, uint32_t(5)); }); });
(void)({ const Value t253184 = x_102268; invoke(t253184, NM(178), SITE(163080), nullptr, uint32_t(0)); });
return undefined;
}
// blower 152538
Value w17932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102334 = c[0]; 
const Value t253313 = get(self, NM(182), SITE(163185)); needObject(t253313); Value k_102335 = get(t253313, NM(158), SITE(163186)); Value X_102336 = get(t253313, NM(108), SITE(163187)); Value g_102337 = get(get(self, NM(182), SITE(163188)), NM(8), SITE(163189)); Value A3_102338 = ({ Value t253314 = G.ART_1499; element(t253314, get(self, NM(135), SITE(163190))); });
if (equal(get(get(self, NM(2052), SITE(163191)), NM(56), SITE(163192)), TX(134))) {
return undefined;
}
Value l_102339 = ({ Value t253316 = ({ const Value t253315[] = {get(A3_102338, NM(561), SITE(163193))}; call(X_102336, undefined, t253315, uint32_t(1)); }); add(t253316, Value((0.84 * num(k_102335)))); }); double y_102340 = (num(g_102337) - (0.66 * num(k_102335))); double R4_102341 = (0.47 * num(k_102335)); double D10_102342 = (0.42 * num(k_102335)); Value b_102343 = ({ const Value t253317[] = {Value((num(get(self, NM(510), SITE(163194))) * 1.5))}; call(G.clamp23_4789, undefined, t253317, uint32_t(1)); });
(void)({ Value t253318 = add(l_102339, Value((D10_102342 * 0.5))); double t253319 = (0.42 * num(k_102335)); double t253320 = Jmax(2.0, (0.06 * num(k_102335))); f1813(x_102334, t253318, g_102337, Value(t253319), Value(t253320), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t253321 = G.DARK13_4796; set(x_102334, NM(173), t253321, SITE(163195)); t253321; });
(void)({ const double t253322 = Jmax(1.4, (0.05 * num(k_102335))); set(x_102334, NM(177), Value(t253322), SITE(163196)); t253322; });
(void)({ const Value t253323 = x_102334; invoke(t253323, NM(174), SITE(163197), nullptr, uint32_t(0)); });
(void)({ const Value t253324 = x_102334; ({ const Value t253325[] = {add(l_102339, Value((D10_102342 * 0.55))), Value(y_102340)}; invoke(t253324, NM(181), SITE(163198), t253325, uint32_t(2)); }); });
(void)({ const Value t253326 = x_102334; ({ const Value t253327[] = {add(l_102339, Value((0.02 * num(k_102335)))), Value((num(g_102337) - (0.07 * num(k_102335))))}; invoke(t253326, NM(180), SITE(163199), t253327, uint32_t(2)); }); });
(void)({ const Value t253328 = x_102334; ({ const Value t253329[] = {add(l_102339, Value((D10_102342 * 0.55))), Value(y_102340)}; invoke(t253328, NM(181), SITE(163200), t253329, uint32_t(2)); }); });
(void)({ const Value t253330 = x_102334; ({ const Value t253331[] = {add(l_102339, Value((D10_102342 * 1.05))), Value((num(g_102337) - (0.07 * num(k_102335))))}; invoke(t253330, NM(180), SITE(163201), t253331, uint32_t(2)); }); });
(void)({ const Value t253332 = x_102334; invoke(t253332, NM(178), SITE(163202), nullptr, uint32_t(0)); });
(void)({ const Value t253333 = G.INK8_4792; set(x_102334, NM(25), t253333, SITE(163203)); t253333; });
for (Walk t253334(listed({add(l_102339, Value((0.02 * num(k_102335)))), add(l_102339, Value((D10_102342 * 1.05)))})); t253334.next();) { Value q2_102346 = t253334.now();
{
(void)({ const Value t253335 = x_102334; invoke(t253335, NM(174), SITE(163204), nullptr, uint32_t(0)); });
(void)({ const Value t253336 = x_102334; ({ const Value t253337[] = {q2_102346, Value((num(g_102337) - (0.06 * num(k_102335)))), Value((0.055 * num(k_102335))), Value(0.0), Value(G.TAU66_4790)}; invoke(t253336, NM(190), SITE(163205), t253337, uint32_t(5)); }); });
(void)({ const Value t253338 = x_102334; invoke(t253338, NM(176), SITE(163206), nullptr, uint32_t(0)); });
}
}
Value G17_102344 = ({ const Value t253339 = x_102334; ({ const Value t253340[] = {Value(0.0), Value((y_102340 - R4_102341)), Value(0.0), Value((y_102340 + R4_102341))}; invoke(t253339, NM(280), SITE(163207), t253340, uint32_t(4)); }); });
(void)({ const Value t253341 = G17_102344; ({ const Value t253342[] = {Value(0.0), TX(14293)}; invoke(t253341, NM(43), SITE(163208), t253342, uint32_t(2)); }); });
(void)({ const Value t253343 = G17_102344; ({ const Value t253344[] = {Value(0.3), TX(14294)}; invoke(t253343, NM(43), SITE(163209), t253344, uint32_t(2)); }); });
(void)({ const Value t253345 = G17_102344; ({ const Value t253346[] = {Value(1.0), TX(14295)}; invoke(t253345, NM(43), SITE(163210), t253346, uint32_t(2)); }); });
(void)({ const Value t253347 = G17_102344; set(x_102334, NM(25), t253347, SITE(163211)); t253347; });
(void)({ const Value t253348 = G.INK8_4792; set(x_102334, NM(173), t253348, SITE(163212)); t253348; });
(void)({ const double t253349 = 1.0; set(x_102334, NM(177), Value(t253349), SITE(163213)); t253349; });
(void)({ const Value t253350 = x_102334; invoke(t253350, NM(174), SITE(163214), nullptr, uint32_t(0)); });
(void)({ const Value t253351 = x_102334; ({ const Value t253352[] = {l_102339, Value((y_102340 - R4_102341))}; invoke(t253351, NM(181), SITE(163215), t253352, uint32_t(2)); }); });
(void)({ const Value t253353 = x_102334; ({ const Value t253354[] = {add(l_102339, Value(D10_102342)), Value((y_102340 - (R4_102341 * 0.94)))}; invoke(t253353, NM(180), SITE(163216), t253354, uint32_t(2)); }); });
(void)({ const Value t253355 = x_102334; ({ const Value t253356[] = {add(l_102339, Value(D10_102342)), Value(y_102340), Value((0.1 * num(k_102335))), Value((R4_102341 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t253355, NM(175), SITE(163217), t253356, uint32_t(7)); }); });
(void)({ const Value t253357 = x_102334; ({ const Value t253358[] = {l_102339, Value((y_102340 + R4_102341))}; invoke(t253357, NM(180), SITE(163218), t253358, uint32_t(2)); }); });
(void)({ const Value t253359 = x_102334; invoke(t253359, NM(179), SITE(163219), nullptr, uint32_t(0)); });
(void)({ const Value t253360 = x_102334; invoke(t253360, NM(176), SITE(163220), nullptr, uint32_t(0)); });
(void)({ const Value t253361 = x_102334; invoke(t253361, NM(178), SITE(163221), nullptr, uint32_t(0)); });
(void)({ const Value t253362 = TX(1537); set(x_102334, NM(25), t253362, SITE(163222)); t253362; });
(void)({ const Value t253363 = x_102334; ({ const Value t253364[] = {add(l_102339, Value((D10_102342 * 0.42))), Value((y_102340 - (R4_102341 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_102335)))), Value((R4_102341 * 1.94))}; invoke(t253363, NM(44), SITE(163223), t253364, uint32_t(4)); }); });
(void)({ const Value t253365 = x_102334; invoke(t253365, NM(174), SITE(163224), nullptr, uint32_t(0)); });
(void)({ const Value t253366 = x_102334; ({ const Value t253367[] = {l_102339, Value(y_102340), Value((0.13 * num(k_102335))), Value(R4_102341), Value(0.0), Value(0.0), Value(G.TAU66_4790)}; invoke(t253366, NM(175), SITE(163225), t253367, uint32_t(7)); }); });
(void)({ const Value t253368 = TX(5896); set(x_102334, NM(25), t253368, SITE(163226)); t253368; });
(void)({ const Value t253369 = x_102334; invoke(t253369, NM(176), SITE(163227), nullptr, uint32_t(0)); });
(void)({ const Value t253370 = x_102334; invoke(t253370, NM(178), SITE(163228), nullptr, uint32_t(0)); });
(void)({ const Value t253371 = x_102334; invoke(t253371, NM(31), SITE(163229), nullptr, uint32_t(0)); });
(void)({ const Value t253372 = x_102334; invoke(t253372, NM(174), SITE(163230), nullptr, uint32_t(0)); });
(void)({ const Value t253373 = x_102334; ({ const Value t253374[] = {l_102339, Value(y_102340), Value((0.125 * num(k_102335))), Value((R4_102341 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU66_4790)}; invoke(t253373, NM(175), SITE(163231), t253374, uint32_t(7)); }); });
(void)({ const Value t253375 = x_102334; invoke(t253375, NM(305), SITE(163232), nullptr, uint32_t(0)); });
Value whole3_102345 = ({ const Value t253376[] = {Value(((num(get(self, NM(510), SITE(163233))) - 0.1) / 0.34))}; call(G.clamp23_4789, undefined, t253376, uint32_t(1)); });
(void)({ const Value t253377 = glue({TX(14296), Value((1.0 - num(whole3_102345))), TX(21)}); set(x_102334, NM(173), t253377, SITE(163234)); t253377; });
(void)({ const double t253378 = Jmax(2.0, (0.09 * num(k_102335))); set(x_102334, NM(177), Value(t253378), SITE(163235)); t253378; });
(void)({ const Value t253379 = x_102334; invoke(t253379, NM(174), SITE(163236), nullptr, uint32_t(0)); });
if (less(whole3_102345, Value(1.0), 0)) {
{ double n3_102347 = 0.0;
for (; (n3_102347 < 5.0); (n3_102347 = (n3_102347 + 1.0))) {
{
Value u_102348 = ({ Value t253382 = get(self, NM(1710), SITE(163237)); add(t253382, Value((({ double t253381 = n3_102347; (t253381 * G.TAU66_4790); }) / 5.0))); });
(void)({ const Value t253383 = x_102334; ({ const Value t253384[] = {l_102339, Value(y_102340)}; invoke(t253383, NM(181), SITE(163238), t253384, uint32_t(2)); }); });
(void)({ const Value t253385 = x_102334; ({ const Value t253386[] = {add(l_102339, Value(((std::cos(num(u_102348)) * 0.12) * num(k_102335)))), Value((y_102340 + ((std::sin(num(u_102348)) * R4_102341) * 0.9)))}; invoke(t253385, NM(180), SITE(163239), t253386, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t253387 = x_102334; invoke(t253387, NM(178), SITE(163240), nullptr, uint32_t(0)); });
if (truthy(whole3_102345)) {
{
(void)({ const Value t253388 = glue({TX(14296), Value((0.3 * num(whole3_102345))), TX(21)}); set(x_102334, NM(25), t253388, SITE(163241)); t253388; });
(void)({ const Value t253389 = x_102334; ({ const Value t253390[] = {Value((num(l_102339) - R4_102341)), Value((y_102340 - R4_102341)), Value((2.0 * R4_102341)), Value((2.0 * R4_102341))}; invoke(t253389, NM(44), SITE(163242), t253390, uint32_t(4)); }); });
}
}
(void)({ const Value t253391 = x_102334; invoke(t253391, NM(38), SITE(163243), nullptr, uint32_t(0)); });
(void)({ const Value t253392 = TX(14297); set(x_102334, NM(173), t253392, SITE(163244)); t253392; });
(void)({ const double t253393 = 0.7; set(x_102334, NM(177), Value(t253393), SITE(163245)); t253393; });
(void)({ const Value t253394 = x_102334; invoke(t253394, NM(174), SITE(163246), nullptr, uint32_t(0)); });
for (Walk t253395(listed({Value(0.4), Value(0.72), Value(1.0)})); t253395.next();) { Value q2_102349 = t253395.now();
{
(void)({ const Value t253396 = x_102334; ({ const Value t253397[] = {add(l_102339, Value(((0.13 * num(k_102335)) * num(q2_102349)))), Value(y_102340)}; invoke(t253396, NM(181), SITE(163247), t253397, uint32_t(2)); }); });
(void)({ const Value t253398 = x_102334; ({ const Value t253399[] = {l_102339, Value(y_102340), Value(((0.13 * num(k_102335)) * num(q2_102349))), Value((R4_102341 * num(q2_102349))), Value(0.0), Value(0.0), Value(G.TAU66_4790)}; invoke(t253398, NM(175), SITE(163248), t253399, uint32_t(7)); }); });
}
}
(void)({ const Value t253400 = x_102334; invoke(t253400, NM(178), SITE(163249), nullptr, uint32_t(0)); });
(void)({ const Value t253401 = TX(14298); set(x_102334, NM(173), t253401, SITE(163250)); t253401; });
(void)({ const double t253402 = Jmax(1.1, (0.028 * num(k_102335))); set(x_102334, NM(177), Value(t253402), SITE(163251)); t253402; });
for (Walk t253403(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t253403.next();) { const Value t253404 = listOf(t253403.now()); Value q2_102350 = element(t253404, 0.0); Value L3_102351 = element(t253404, 1.0);
{
double y02_102352 = (y_102340 + (num(q2_102350) * R4_102341)); double T5_102353 = ({ Value t253405 = get(self, NM(3838), SITE(163252)); (num(t253405) * (less(q2_102350, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t253406 = x_102334; invoke(t253406, NM(174), SITE(163253), nullptr, uint32_t(0)); });
(void)({ const Value t253407 = x_102334; ({ const Value t253408[] = {Value((num(l_102339) - (0.1 * num(k_102335)))), Value(y02_102352)}; invoke(t253407, NM(181), SITE(163254), t253408, uint32_t(2)); }); });
{ double n3_102354 = 1.0;
for (; (n3_102354 <= 5.0); (n3_102354 = (n3_102354 + 1.0))) {
{
double f3_102355 = (n3_102354 / 5.0); Value flow2_102356 = ({ const Value t253410[] = {Value((num(b_102343) * 2.4))}; call(G.clamp23_4789, undefined, t253410, uint32_t(1)); });
(void)({ const Value t253411 = x_102334; ({ const Value t253412[] = {Value(({ double t253413 = (num(l_102339) - (0.1 * num(k_102335))); (t253413 - (((num(L3_102351) * num(k_102335)) * f3_102355) * num(flow2_102356))); })), Value(({ double t253416 = (y02_102352 + ({ double t253414 = ((num(L3_102351) * num(k_102335)) * f3_102355); (t253414 * (1.0 - num(flow2_102356))); })); (t253416 + ((((({ double t253415 = std::sin(((T5_102353 - (f3_102355 * 5.0)) + (num(q2_102350) * 4.0))); (t253415 + (0.55 * std::sin(num(add(Value(((T5_102353 * 1.73) - (f3_102355 * 8.0))), q2_102350))))); }) * 0.028) * num(k_102335)) * f3_102355) * num(flow2_102356))); }))}; invoke(t253411, NM(180), SITE(163255), t253412, uint32_t(2)); }); });
}
} }
(void)({ const Value t253417 = x_102334; invoke(t253417, NM(178), SITE(163256), nullptr, uint32_t(0)); });
}
}
if (less(b_102343, Value(0.05), 1)) {
{
(void)({ const Value t253418 = TX(86); set(x_102334, NM(172), t253418, SITE(163257)); t253418; });
Value hair_102357 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t253419 = get(self, NM(955), SITE(163258)); f63(t253419, 30.0, 1.15, 611.0, Value(function(w17933, "", 3, {b_102343, l_102339, k_102335, Value(y_102340), Value(R4_102341), hair_102357}, 2))); });
(void)({ const Value t253420 = hair_102357; ({ const Value t253421[] = {Value(function(w17934, "", 2, {b_102343, x_102334, k_102335}, 2))}; invoke(t253420, NM(21), SITE(163259), t253421, uint32_t(1)); }); });
(void)({ const Value t253422 = TX(706); set(x_102334, NM(172), t253422, SITE(163260)); t253422; });
}
}
return undefined;
}
// function 152806
Value w17943(const Call& c) { (void)c;   const Value h4_102445 = c.fn->held_()[0];  Value i_102446 = c[0]; 
return ({ const Value t253695[] = {({ const Value t253696 = h4_102445; ({ const Value t253697[] = {i_102446, add(i_102446, Value(2.0))}; invoke(t253696, NM(226), SITE(163492), t253697, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(163491)), undefined, t253695, uint32_t(2)); });
}
// wander 152897
Value w17950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102476 = c[0]; Value dt_102477 = c[1]; Value t253857 = c[2]; if (t253857.undef()) t253857 = Value(object()); const Value t253858 = t253857; needObject(t253858); Value t253859 = get(t253858, NM(1753), SITE(163633)); if (t253859.undef()) t253859 = Value(200.0); Value finish2_102478 = t253859; Value t253860 = get(t253858, NM(818), SITE(163634)); if (t253860.undef()) t253860 = Value(true); Value live3_102479 = t253860; Value t253861 = get(t253858, NM(2374), SITE(163635)); if (t253861.undef()) t253861 = null; Value send2_102480 = t253861; 
Value c2_102481 = get(self, NM(1065), SITE(163636));
if (!truthy(({ Value t253863; t253863 = ({ const Value t253864 = c2_102481; if (t253864.none()) goto L253862; get(t253864, NM(1809), SITE(163637)); }); L253862: t253863; }))) {
return Value(array());
}
(void)({ const Value t253865 = c2_102481; ({ const Value t253866[] = {dt_102477, made(SHAPE(2436), {({ const Value t253867 = get(t_102476, NM(1807), SITE(163638)); truthy(t253867) ? t253867 : Value(0.0); }), ({ const Value t253868 = get(t_102476, NM(1806), SITE(163639)); truthy(t253868) ? t253868 : Value(0.0); }), ({ const Value t253869 = get(t_102476, NM(1428), SITE(163640)); truthy(t253869) ? t253869 : Value(0.0); }), get(get(self, NM(3595), SITE(163641)), NM(127), SITE(163642)), finish2_102478, live3_102479})}; invoke(t253865, NM(413), SITE(163643), t253866, uint32_t(2)); }); });
Value S37_102482 = ({ const Value t253871 = self; Value t253870 = get(t253871, NM(2102), SITE(163644)); if (!truthy(t253870)) { t253870 = Value(object()); set(t253871, NM(2102), t253870, SITE(163645)); } t253870; }); double v_102483 = (truthy(get(c2_102481, NM(950), SITE(163646))) ? 1.0 : 0.0);
if (truthy(({ const Value t253872 = send2_102480; !truthy(t253872) ? t253872 : Value(!equal(element(S37_102482, 125.0), Value(v_102483))); }))) {
{
(void)({ const double t253873 = v_102483; put(S37_102482, Value(125.0), Value(t253873)); t253873; });
(void)({ const Value t253874[] = {Value(125.0), Value(v_102483)}; call(send2_102480, undefined, t253874, uint32_t(2)); });
}
}
return ({ const Value t253875 = get(c2_102481, NM(1244), SITE(163647)); ({ const Value t253876[] = {Value(0.0)}; invoke(t253875, NM(333), SITE(163648), t253876, uint32_t(1)); }); });
}
// id 154363
Value w18115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t256047 = G.LANDS2_3382; element(t256047, get(get(self, NM(194), SITE(165617)), NM(78), SITE(165618))); }), NM(49), SITE(165619));
}
// function 155518
Value w18240(const Call& c) { (void)c;     Value q2_103865 = c[0]; 
return get(q2_103865, NM(197), SITE(167776));
}
// side7 156334
bool f18329(Value c2_104255, Value p_104247) { 
return (!equal(element(c2_104255, 0.0), TX(1486)) || ({ double t258840 = std::fabs(num(({ const Value t258835 = ({ Value t258834 = get(p_104247, NM(3938), SITE(168661)); element(t258834, num(({ const Value t258832 = c2_104255; ({ const Value t258833[] = {Value(1.0), Value((-1.0))}; invoke(t258832, NM(226), SITE(168662), t258833, uint32_t(2)); }); }))); }); !t258835.none() ? t258835 : Value(0.0); }))); (t258840 >= std::fabs(num(({ const Value t258839 = ({ Value t258838 = get(p_104247, NM(3938), SITE(168663)); element(t258838, double(i32(num(({ const Value t258836 = c2_104255; ({ const Value t258837[] = {Value(1.0), Value((-1.0))}; invoke(t258836, NM(226), SITE(168664), t258837, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t258839.none() ? t258839 : Value(0.0); })))); }));
}
Value w18329(const Call& c) { (void)c; const Value p_104247 = c.fn->held_()[0]; return Value(f18329(c[0], p_104247)); }
// lines 157628
Value w18499(const Call& c) { (void)c;      
return listed({listed({TX(2499), TX(14620), TX(184)}), listed({TX(2), TX(15056)}), listed({TX(2499), TX(15057), TX(6452)})});
}
// log 157949
Value w18583(const Call& c) { (void)c;     Value x_104566 = c[0]; Value k_104567 = c[1]; 
return glue({TX(15422), (equal(k_104567, TX(14574)) ? TX(15423) : TX(15424)), TX(15425)});
}
// tease 157972
Value w18591(const Call& c) { (void)c;     Value x_104571 = c[0]; 
return (equal(get(get(get(x_104571, NM(77), SITE(169165)), NM(2047), SITE(169166)), NM(75), SITE(169167)), TX(3009)) ? TX(15445) : (equal(get(get(get(x_104571, NM(77), SITE(169162)), NM(2047), SITE(169163)), NM(75), SITE(169164)), TX(3010)) ? TX(15446) : TX(15447)));
}
// an 158333
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value v_104640 = c[0]; 
return (looseEqual(v_104640, null) ? TX(3668) : ({ Value t259318 = (truthy(({ const Value t259314 = regex(TX(15537), ""); ({ const Value t259315[] = {({ const Value t259316[] = {v_104640}; call(G.sec5_4943, undefined, t259316, uint32_t(1)); })}; invoke(t259314, NM(225), SITE(169273), t259315, uint32_t(1)); }); })) ? TX(15535) : TX(15536)); add(t259318, ({ const Value t259317[] = {v_104640}; call(G.sec5_4943, undefined, t259317, uint32_t(1)); })); }));
}
// ours2 158440
Value w18671(const Call& c) { Globals& G = *now_; (void)c;     Value i_104674 = c[0]; Value lent2_104675 = c[1]; 
return ({ const Value t259341 = ({ const bool t259339 = !truthy(lent2_104675); !t259339 ? Value(t259339) : ({ const Value t259338[] = {i_104674}; call(G.given_4959, undefined, t259338, uint32_t(1)); }); }); truthy(t259341) ? t259341 : ({ const Value t259340[] = {i_104674}; call(G.carName_4958, undefined, t259340, uint32_t(1)); }); });
}
// jobName 158907
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value j_104902 = c[0]; 
return (equal(get(j_104902, NM(158), SITE(169571)), TX(2570)) ? glue({TX(15570), ({ const Value t259790[] = {get(j_104902, NM(135), SITE(169567))}; call(G.a_4970, undefined, t259790, uint32_t(1)); })}) : glue({TX(15571), get(j_104902, NM(110), SITE(169568)), TX(3166), ({ const Value t259791[] = {get(({ Value t259792 = G.RIVALS_5005; element(t259792, get(j_104902, NM(1808), SITE(169569))); }), NM(140), SITE(169570))}; call(G.short_5101, undefined, t259791, uint32_t(1)); })}));
}
// function 159095
Value w18803(const Call& c) { (void)c;     Value q2_104911 = c[0]; 
return Value(!equal(get(q2_104911, NM(158), SITE(169583)), TX(1339)));
}
// ok 159282
Value w18883(const Call& c) { (void)c;     Value s2_104989 = c[0]; 
return ({ const Value t259924 = get(s2_104989, NM(1417), SITE(169696)); ({ const Value t259925[] = {Value(function(w18884, "", 1, {s2_104989}, 2))}; invoke(t259924, NM(55), SITE(169697), t259925, uint32_t(1)); }); });
}
// title 159285
Value w18901(const Call& c) { (void)c;      
return TX(15627);
}
// week 159416
Value w18918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105022 = c[0]; 
(void)({ const Value t259989[] = {s2_105022}; call(G.free2_5129, undefined, t259989, uint32_t(1)); });
Value l_105023 = f5362(s2_105022);
for (Walk t259990(get(l_105023, NM(2153), SITE(169750))); t259990.next();) { Value id_105024 = t259990.now();
(void)({ const Value t259991 = G.A2_5132; ({ const Value t259992[] = {s2_105022, id_105024}; invoke(t259991, NM(2041), SITE(169751), t259992, uint32_t(2)); }); });
}
{ double k_105025 = 0.0;
for (; ({ double t259994 = k_105025; less(Value(t259994), get(l_105023, NM(2087), SITE(169752)), 0); }); (k_105025 = (k_105025 + 1.0))) {
(void)({ const Value t259995 = G.A2_5132; ({ const Value t259996[] = {s2_105022}; invoke(t259995, NM(257), SITE(169753), t259996, uint32_t(1)); }); });
} }
(void)f5452(s2_105022);
return undefined;
}
// function 159489
Value w18937(const Call& c) { (void)c;   const Value l_105062 = c.fn->held_()[0];  Value x_105068 = c[0]; 
return Value(!equal(x_105068, l_105062));
}
// function 159491
Value w18938(const Call& c) { Globals& G = *now_; (void)c;     Value f3_105069 = c[0]; 
return Value(less(get(element(G.FAULTS_4974, f3_105069), NM(543), SITE(169873)), Value(0.1), 1));
}
// fits 160199
Value w19010(const Call& c) { (void)c;     Value i_105298 = c[0]; 
return Value(!truthy(({ const Value t261162 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t261163[] = {i_105298}; invoke(t261162, NM(292), SITE(170637), t261163, uint32_t(1)); }); })));
}
// weekText 160217
Value w19023(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105322 = c[0]; 
return ({ const Value t261200 = ({ const Value t261199[] = {s2_105322}; call(G.weekSum_5140, undefined, t261199, uint32_t(1)); }); ({ const Value t261201[] = {Value(function(w19024, "", 1, {s2_105322}, 2))}; invoke(t261200, NM(16), SITE(170673), t261201, uint32_t(1)); }); });
}
// gain 160497
Value w19051(const Call& c) { (void)c;     Value s2_105374 = c[0]; Value e_105375 = c[1]; Value id_105376 = c[2]; Value p_105377 = c[3]; 
Value l_105378 = ({ Value t261310; t261310 = ({ const Value t261312 = ({ Value t261311 = get(s2_105374, NM(2094), SITE(170762)); element(t261311, get(e_105375, NM(2121), SITE(170763))); }); if (t261312.none()) goto L261309; element(t261312, id_105376); }); L261309: t261310; }); double k_105379 = (std::ceil((num(get(s2_105374, NM(1965), SITE(170764))) / 2.0)) - 1.0);
if (truthy(l_105378)) {
(void)({ const Value t261314 = add(({ const Value t261313 = element(l_105378, k_105379); truthy(t261313) ? t261313 : Value(0.0); }), p_105377); put(l_105378, Value(k_105379), t261314); t261314; });
}
return undefined;
}
// function 162550
Value w19352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106000 = c[0]; 
double a2_106001 = ({ double t263561 = (std::sin((num(get(c2_106000, NM(147), SITE(173250))) * 1.1)) * 0.05); (t263561 + (({ Value t263560 = ({ const Value t263559 = get(get(c2_106000, NM(77), SITE(173251)), NM(1752), SITE(173252)); truthy(t263559) ? t263559 : Value(0.0); }); (num(t263560) * std::sin((num(get(c2_106000, NM(147), SITE(173253))) * 5.0))); }) * 0.4)); }); double L3_106002 = 1.05; double top3_106003 = Jmax(0.0, ({ Value t263563 = get(get(c2_106000, NM(549), SITE(173254)), NM(113), SITE(173255)); (num(t263563) - ({ double t263562 = G.HIGH5_5232; (t263562 * num(get(get(c2_106000, NM(549), SITE(173256)), NM(158), SITE(173257)))); })); })); Value X02_106004 = ({ const Value t263564 = c2_106000; ({ const Value t263565[] = {get(get(c2_106000, NM(663), SITE(173258)), NM(1572), SITE(173259))}; invoke(t263564, NM(108), SITE(173260), t263565, uint32_t(1)); }); });
(void)({ const Value t263566 = get(c2_106000, NM(236), SITE(173261)); ({ const Value t263567[] = {X02_106004, Value(top3_106003), Value(function(w19353, "", 1, {Value(L3_106002), c2_106000, Value(a2_106001)}, 2))}; invoke(t263566, NM(53), SITE(173262), t263567, uint32_t(3)); }); });
(void)({ Value t263570 = get(c2_106000, NM(77), SITE(173269)); ({ const Value t263569 = listed({add(get(get(c2_106000, NM(663), SITE(173263)), NM(1572), SITE(173264)), Value((std::sin(a2_106001) * 1.2))), Value(((({ double t263568 = (num(get(get(c2_106000, NM(549), SITE(173265)), NM(113), SITE(173266))) - top3_106003); (t263568 / num(get(get(c2_106000, NM(549), SITE(173267)), NM(158), SITE(173268)))); }) - L3_106002) - 0.2))}); set(t263570, NM(4008), t263569, SITE(173270)); t263569; }); });
return undefined;
}
// page4 162661
Value w19373(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_106050 = c.fn->held_()[0]; const Value H6_106051 = c.fn->held_()[1]; const Value M7_106047 = c.fn->held_()[2];  Value n3_106055 = c[0]; 
Value c2_106056 = ({ const Value t263743 = ({ const Value t263746 = self; Value t263745 = get(t263746, NM(4011), SITE(173457)); if (!truthy(t263745)) { t263745 = Value(array()); set(t263746, NM(4011), t263745, SITE(173458)); } t263745; }); const Value t263744 = n3_106055; Value t263742 = element(t263743, t263744); if (!truthy(t263742)) { t263742 = ({ const Value t263749 = ({ const Value t263747 = global(NM(5), SITE(173459)); ({ const Value t263748[] = {TX(18)}; invoke(t263747, NM(39), SITE(173460), t263748, uint32_t(1)); }); }); ({ const Value t263750[] = {TX(19)}; invoke(t263749, NM(41), SITE(173461), t263750, uint32_t(1)); }); }); put(t263743, t263744, t263742); } t263742; });
if ((!equal(get(get(c2_106056, NM(1523), SITE(173462)), NM(27), SITE(173463)), W9_106050) || !equal(get(get(c2_106056, NM(1523), SITE(173464)), NM(40), SITE(173465)), H6_106051))) {
{
(void)({ const Value t263751 = W9_106050; set(get(c2_106056, NM(1523), SITE(173466)), NM(27), t263751, SITE(173467)); t263751; });
(void)({ const Value t263752 = H6_106051; set(get(c2_106056, NM(1523), SITE(173468)), NM(40), t263752, SITE(173469)); t263752; });
}
}
(void)({ const Value t263753 = c2_106056; ({ const Value t263754[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t263753, NM(1069), SITE(173470), t263754, uint32_t(6)); }); });
(void)({ const Value t263755 = TX(101); set(c2_106056, NM(235), t263755, SITE(173471)); t263755; });
(void)({ const double t263756 = 1.0; set(c2_106056, NM(45), Value(t263756), SITE(173472)); t263756; });
(void)({ const Value t263757 = c2_106056; ({ const Value t263758[] = {Value(0.0), Value(0.0), W9_106050, H6_106051}; invoke(t263757, NM(1822), SITE(173473), t263758, uint32_t(4)); }); });
(void)({ const Value t263759 = c2_106056; ({ const Value t263760[] = {M7_106047}; invoke(t263759, NM(1069), SITE(173474), t263760, uint32_t(1)); }); });
return c2_106056;
}
// reach5 163201
Value w19472(const Call& c) { Globals& G = *now_; (void)c;     Value m3_106257 = c[0]; Value X_106258 = c[1]; Value Y_106259 = c[2]; Value both_106260 = c[3]; 
Value d_106261 = ({ const Value t264190 = get(m3_106257, NM(139), SITE(173870)); truthy(t264190) ? t264190 : Value(1.0); }); Value q2_106262 = listed({Value((num(Y_106259) - G.LIE_5274)), ({ const Value t264191[] = {Value(((num(d_106261) * (num(get(m3_106257, NM(7), SITE(173871))) - num(X_106258))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp36_5270, undefined, t264191, uint32_t(3)); })});
double n3_106263 = num(({ const Value t264192 = global(NM(14), SITE(173872)); ({ Arr* t264193 = array(1); spread(t264193, q2_106262); const Value t264193r = invoke(t264192, NM(1778), SITE(173873), t264193->a, uint32_t(t264193->n)); keep(t264193); t264193r; }); })); double f3_106264 = ((n3_106263 > 0.53) ? (0.53 / n3_106263) : 1.0);
(void)({ const Value t264195 = ({ Obj* t264194 = object(3); copyInto(t264194, get(m3_106257, NM(663), SITE(173874))); t264194->put(NM(115), listed({Value((num(element(q2_106262, 0.0)) * f3_106264)), Value((num(element(q2_106262, 1.0)) * f3_106264))})); copyInto(t264194, (truthy(both_106260) ? made(SHAPE(888), {listed({Value((num(element(q2_106262, 0.0)) * f3_106264)), Value(((num(element(q2_106262, 1.0)) * f3_106264) - 0.16))})}) : Value(0.0))); Value{t264194}; }); set(m3_106257, NM(663), t264195, SITE(173875)); t264195; });
return m3_106257;
}
// function 163448
Value w19493(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106319 = c[0]; 
(void)({ const Value t264353 = p2_106319; ({ const Value t264354[] = {TX(16475), TX(4215)}; invoke(t264353, NM(232), SITE(173958), t264354, uint32_t(2)); }); });
(void)({ const Value t264355 = p2_106319; ({ const Value t264356[] = {TX(16476), TX(4215)}; invoke(t264355, NM(232), SITE(173959), t264356, uint32_t(2)); }); });
(void)({ const Value t264357 = p2_106319; ({ const Value t264358[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16477)}; invoke(t264357, NM(152), SITE(173960), t264358, uint32_t(5)); }); });
(void)({ const Value t264359 = p2_106319; ({ const Value t264360[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_5286}; invoke(t264359, NM(137), SITE(173961), t264360, uint32_t(4)); }); });
(void)({ const Value t264361 = p2_106319; ({ const Value t264362[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(233), Value(0.014)}; invoke(t264361, NM(190), SITE(173962), t264362, uint32_t(7)); }); });
(void)({ const Value t264363 = p2_106319; ({ const Value t264364[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1758), Value(0.008)}; invoke(t264363, NM(198), SITE(173963), t264364, uint32_t(3)); }); });
return undefined;
}
// still 164404
Value w19659(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_7278;
}
// function 164477
Value w19688(const Call& c) { (void)c;   const Value d_106712 = c.fn->held_()[0];  Value q2_106719 = c[0]; 
return Value((num(q2_106719) * (0.2 + (0.8 * num(d_106712)))));
}
// function 164905
Value w19711(const Call& c) { (void)c;   const Value r_106794 = c.fn->held_()[0]; const Value c2_106788 = c.fn->held_()[1]; Box* n3_106792 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_106797 = c[0]; 
return ({ const Value t265578 = p_106797; ({ const Value t265579[] = {Value(0.0), Value(0.0), Value(function(w19712, "", 1, {r_106794}, 2)), ({ double t265582 = ({ Value t265581 = get(c2_106788, NM(147), SITE(174899)); (num(t265581) * (1.4 + (1.2 * num(({ const Value t265580[] = {Value(3.0)}; call(r_106794, undefined, t265580, uint32_t(1)); }))))); }); add(Value(t265582), n3_106792->v); })}; invoke(t265578, NM(447), SITE(174900), t265579, uint32_t(4)); }); });
}
// rng5 164950
Value w19720(const Call& c) { (void)c;     Box* s2_106821 = box(c[0]); 
return Value(function(w19721, "", 0, {Value(reinterpret_cast<uint64_t>(s2_106821), 0)}, 2));
}
// overall 165162
Value w19751(const Call& c) { (void)c;     Value p_106891 = c[0]; Value s2_106892 = c[1]; 
(void)({ const Value t265937 = p_106891; ({ const Value t265938[] = {Value(0.28), Value(1.06), Value(0.02), TX(1748)}; invoke(t265937, NM(137), SITE(175103), t265938, uint32_t(4)); }); });
Value c2_106893 = (equal(get(s2_106892, NM(671), SITE(175105)), Value(2.0)) ? TX(3952) : (truthy(get(s2_106892, NM(671), SITE(175104))) ? TX(16688) : TX(3876))); Value e_106894 = (equal(get(s2_106892, NM(671), SITE(175107)), Value(2.0)) ? TX(4219) : (truthy(get(s2_106892, NM(671), SITE(175106))) ? TX(1712) : TX(16689)));
(void)({ const Value t265939 = p_106891; ({ const Value t265940[] = {TX(16690), ({ const Value t265941 = p_106891; ({ const Value t265942[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16691)}), listed({Value(0.4), c2_106893}), listed({Value(1.0), TX(16692)})}; invoke(t265941, NM(251), SITE(175108), t265942, uint32_t(7)); }); })}; invoke(t265939, NM(232), SITE(175109), t265940, uint32_t(2)); }); });
(void)({ const Value t265943 = p_106891; ({ const Value t265944[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_106894, Value(0.01)}; invoke(t265943, NM(198), SITE(175110), t265944, uint32_t(3)); }); });
for (Walk t265945(listed({Value(0.12), Value(0.44)})); t265945.next();) { Value a2_106895 = t265945.now();
(void)({ const Value t265946 = p_106891; ({ const Value t265947[] = {listed({listed({a2_106895, Value(0.94)}), listed({Value((num(a2_106895) - (less(a2_106895, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_106894, Value(0.018)}; invoke(t265946, NM(198), SITE(175111), t265947, uint32_t(3)); }); });
}
if (equal(get(s2_106892, NM(671), SITE(175112)), Value(2.0))) {
(void)({ const Value t265948 = p_106891; ({ const Value t265949[] = {TX(16693), Value(0.19), Value(0.82), Value(0.045), e_106894}; invoke(t265948, NM(147), SITE(175113), t265949, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_106892, NM(671), SITE(175114)))) {
{
(void)({ const Value t265950 = p_106891; ({ const Value t265951[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2491), Value(0.0)}; invoke(t265950, NM(152), SITE(175115), t265951, uint32_t(6)); }); });
(void)({ const Value t265952 = p_106891; ({ const Value t265953[] = {TX(4486), Value(0.365), Value(0.762), Value(0.03), TX(3868)}; invoke(t265952, NM(147), SITE(175116), t265953, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 165574
Value w19772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106953 = c[0]; 
const Value t266099 = c2_106953; needObject(t266099); Value P15_106954 = get(t266099, NM(663), SITE(175205)); Value V4_106955 = get(t266099, NM(549), SITE(175206)); Value X_106956 = get(t266099, NM(108), SITE(175207)); Value s2_106957 = get(t266099, NM(77), SITE(175208)); Value t_106958 = get(t266099, NM(147), SITE(175209));
if (truthy(({ const Value t266102 = get(s2_106957, NM(4033), SITE(175210)); truthy(t266102) ? t266102 : Value(less(({ const Value t266100[] = {({ const Value t266101 = get(s2_106957, NM(127), SITE(175211)); !t266101.none() ? t266101 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t266100, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_106959 = (num(t_106958) * 3.1); Value tube7_106960 = ({ const Value t266103[] = {get(P15_106954, NM(215), SITE(175212)), TX(4238)}; call(G.has8_5389, undefined, t266103, uint32_t(2)); }); Value m3_106961 = (truthy(tube7_106960) ? Value((num(get(P15_106954, NM(154), SITE(175213))) - 1.15)) : get(P15_106954, NM(272), SITE(175214)));
(void)({ const Value t266104 = get(c2_106953, NM(236), SITE(175215)); ({ const Value t266105[] = {({ const Value t266106[] = {add(m3_106961, Value(((0.22 * std::sin(a2_106959)) * std::cos((num(t_106958) * 0.7)))))}; call(X_106956, undefined, t266106, uint32_t(1)); }), Value(({ Value t266109 = get(V4_106955, NM(113), SITE(175216)); (num(t266109) - ({ double t266108 = (({ double t266107 = G.HIGH8_5381; (t266107 - (truthy(tube7_106960) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_106959 * 1.7)))); (t266108 * num(get(V4_106955, NM(158), SITE(175217)))); })); })), Value(function(w19773, "", 1, {t_106958}, 2))}; invoke(t266104, NM(53), SITE(175218), t266105, uint32_t(3)); }); });
return undefined;
}
// far7 168056
Value f20061(Value t_107708, Value a2_107702, double v_107703) { 
return add(a2_107702, Value(({ double t267907 = ((v_107703 * 1.9) * num(t_107708)); (t267907 * (1.0 - Jmin(0.12, (num(t_107708) * 0.02)))); })));
}
// function 168140
Value w20087(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107780 = c[0]; 
const Value t268084 = c2_107780; needObject(t268084); Value P15_107781 = get(t268084, NM(663), SITE(176574)); Value G17_107782 = get(t268084, NM(441), SITE(176575)); Value r_107783 = get(get(G17_107782, NM(376), SITE(176576)), NM(152), SITE(176577)); double e_107784 = (num(get(P15_107781, NM(12), SITE(176578))) - 0.7); double a2_107785 = (({ Value t268085 = get(P15_107781, NM(154), SITE(176579)); (num(t268085) - (num(get(G17_107782, NM(58), SITE(176580))) / 2.0)); }) + 0.1); Value k_107786 = ({ const Value t268086[] = {TX(1000), Value(e_107784), made(SHAPE(933), {made(SHAPE(209), {Value(1.0)})})}; construct(G.Way2_5266, t268086, uint32_t(3)); }); Value h4_107787 = ({ const Value t268087[] = {TX(2931), get(P15_107781, NM(465), SITE(176581))}; construct(G.Way2_5266, t268087, uint32_t(2)); });
(void)({ const Value t268090 = ({ const Value t268088 = k_107786; ({ const Value t268089[] = {Value(a2_107785), Value(1.0)}; invoke(t268088, NM(945), SITE(176582), t268089, uint32_t(2)); }); }); ({ const Value t268091[] = {Value(1.0)}; invoke(t268090, NM(674), SITE(176583), t268091, uint32_t(1)); }); });
Value t0_107788 = get(k_107786, NM(147), SITE(176584));
(void)({ const Value t268096 = ({ const Value t268094 = ({ const Value t268092 = k_107786; ({ const Value t268093[] = {TX(837), Value(3.0)}; invoke(t268092, NM(949), SITE(176585), t268093, uint32_t(2)); }); }); ({ const Value t268095[] = {Value(e_107784), Value(1.2)}; invoke(t268094, NM(945), SITE(176586), t268095, uint32_t(2)); }); }); ({ const Value t268097[] = {Value(1.0)}; invoke(t268096, NM(75), SITE(176587), t268097, uint32_t(1)); }); });
Value t1_107789 = get(k_107786, NM(147), SITE(176588));
Value k2_107790 = ({ const Value t268098[] = {TX(1000), Value(e_107784), made(SHAPE(2699), {add(t1_107789, Value(1.0)), Value(1.0)})}; construct(G.Way2_5266, t268098, uint32_t(3)); });
(void)({ const Value t268101 = ({ const Value t268099 = k2_107790; ({ const Value t268100[] = {Value(a2_107785), Value(1.1)}; invoke(t268099, NM(945), SITE(176589), t268100, uint32_t(2)); }); }); ({ const Value t268102[] = {Value(1.0)}; invoke(t268101, NM(674), SITE(176590), t268102, uint32_t(1)); }); });
Value t2_107791 = get(k2_107790, NM(147), SITE(176591));
(void)({ const Value t268107 = ({ const Value t268105 = ({ const Value t268103 = k2_107790; ({ const Value t268104[] = {TX(837), Value(3.4)}; invoke(t268103, NM(949), SITE(176592), t268104, uint32_t(2)); }); }); ({ const Value t268106[] = {Value(e_107784), Value(1.2)}; invoke(t268105, NM(945), SITE(176593), t268106, uint32_t(2)); }); }); ({ const Value t268108[] = {Value(1.0)}; invoke(t268107, NM(75), SITE(176594), t268108, uint32_t(1)); }); });
(void)({ const Value t268121 = ({ const Value t268119 = ({ const Value t268117 = ({ const Value t268115 = ({ const Value t268113 = ({ const Value t268111 = ({ const Value t268109 = h4_107787; ({ const Value t268110[] = {t0_107788}; invoke(t268109, NM(962), SITE(176595), t268110, uint32_t(1)); }); }); ({ const Value t268112[] = {Value((-1.0))}; invoke(t268111, NM(674), SITE(176596), t268112, uint32_t(1)); }); }); ({ const Value t268114[] = {TX(807), Value(2.4)}; invoke(t268113, NM(949), SITE(176597), t268114, uint32_t(2)); }); }); ({ const Value t268116[] = {t2_107791}; invoke(t268115, NM(962), SITE(176598), t268116, uint32_t(1)); }); }); ({ const Value t268118[] = {Value((-1.0))}; invoke(t268117, NM(674), SITE(176599), t268118, uint32_t(1)); }); }); ({ const Value t268120[] = {TX(511), Value(2.6)}; invoke(t268119, NM(949), SITE(176600), t268120, uint32_t(2)); }); }); invoke(t268121, NM(75), SITE(176601), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(k2_107790, NM(147), SITE(176602)), listed({listed({add(t0_107788, Value(0.3)), TX(1000), TX(16893)}), listed({add(t2_107791, Value(1.0)), TX(2931), TX(16894)})}), listed({listed({Value(0.0), TX(4418), Value((-6.0)), Value(0.15), t0_107788}), listed({add(t1_107789, Value(1.0)), TX(4418), Value((-6.0)), Value(0.15), t2_107791})}), Value(function(w20088, "at", 1, {t1_107789, k_107786, k2_107790, h4_107787, r_107783, G17_107782, c2_107780}, 0))});
}
// function 168173
Value w20097(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107809 = c[0]; 
const Value t268164 = c2_107809; needObject(t268164); Value P15_107810 = get(t268164, NM(663), SITE(176630)); double a2_107811 = ({ Value t268165 = get(P15_107810, NM(154), SITE(176631)); (num(t268165) - (num(get(get(c2_107809, NM(441), SITE(176632)), NM(58), SITE(176633))) * 0.2)); }); Value k_107812 = ({ const Value t268166[] = {TX(1000), Value((num(get(P15_107810, NM(12), SITE(176634))) - 0.5)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t268166, uint32_t(3)); }); Value h4_107813 = ({ const Value t268167[] = {TX(2931), get(P15_107810, NM(465), SITE(176635))}; construct(G.Way2_5266, t268167, uint32_t(2)); }); double n13_107814 = double(i32(num(get(c2_107809, NM(140), SITE(176636)))) & i32(1.0));
(void)({ const Value t268170 = ({ const Value t268168 = k_107812; ({ const Value t268169[] = {Value(a2_107811), Value(1.2), made(SHAPE(118), {TX(1181)})}; invoke(t268168, NM(945), SITE(176637), t268169, uint32_t(3)); }); }); ({ const Value t268171[] = {Value(1.0)}; invoke(t268170, NM(674), SITE(176638), t268171, uint32_t(1)); }); });
Value t0_107815 = get(k_107812, NM(147), SITE(176639));
(void)({ const Value t268178 = ({ const Value t268176 = ({ const Value t268174 = ({ const Value t268172 = k_107812; ({ const Value t268173[] = {TX(983), Value(1.4)}; invoke(t268172, NM(949), SITE(176640), t268173, uint32_t(2)); }); }); ({ const Value t268175[] = {TX(833), Value(1.0)}; invoke(t268174, NM(949), SITE(176641), t268175, uint32_t(2)); }); }); ({ const Value t268177[] = {Value((num(get(P15_107810, NM(12), SITE(176642))) - 0.5)), Value(1.5), made(SHAPE(118), {TX(1181)})}; invoke(t268176, NM(945), SITE(176643), t268177, uint32_t(3)); }); }); ({ const Value t268179[] = {Value(1.0)}; invoke(t268178, NM(75), SITE(176644), t268179, uint32_t(1)); }); });
(void)({ const Value t268184 = ({ const Value t268182 = ({ const Value t268180 = h4_107813; ({ const Value t268181[] = {Value(1.0)}; invoke(t268180, NM(674), SITE(176645), t268181, uint32_t(1)); }); }); ({ const Value t268183[] = {TX(977), get(k_107812, NM(147), SITE(176646)), made(SHAPE(118), {TX(97)})}; invoke(t268182, NM(949), SITE(176647), t268183, uint32_t(3)); }); }); invoke(t268184, NM(75), SITE(176648), nullptr, uint32_t(0)); });
return made(SHAPE(2702), {add(get(k_107812, NM(147), SITE(176649)), Value(0.2)), listed({listed({add(t0_107815, Value(0.7)), TX(2931), (truthy(n13_107814) ? TX(16896) : TX(16897))}), listed({add(t0_107815, Value(1.9)), TX(1000), TX(16898)})}), listed({listed({add(t0_107815, Value(0.34)), (truthy(n13_107814) ? TX(16740) : TX(16899)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w20098, "at", 1, {t0_107815, h4_107813, k_107812, Value(a2_107811)}, 0))});
}
// function 168320
Value w20153(const Call& c) { (void)c;      
return Value(1.0);
}
// set 168430
Value w20163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t268493 = c[0]; if (t268493.undef()) t268493 = Value(object()); const Value t268494 = t268493; needObject(t268494); Value level2_107952 = get(t268494, NM(438), SITE(176897)); Value volume_107953 = get(t268494, NM(2385), SITE(176898)); 
if (!looseEqual(level2_107952, null)) {
(void)({ const Value t268496 = ({ const Value t268495[] = {Value(num(level2_107952)), Value(0.0), Value(1.6)}; call(G.lim7_5523, undefined, t268495, uint32_t(3)); }); set(self, NM(438), t268496, SITE(176899)); t268496; });
}
if (!looseEqual(volume_107953, null)) {
(void)({ const Value t268498 = ({ const Value t268497[] = {Value(num(volume_107953)), Value(0.0), Value(1.6)}; call(G.lim7_5523, undefined, t268497, uint32_t(3)); }); set(self, NM(2385), t268498, SITE(176900)); t268498; });
}
if (truthy(get(self, NM(951), SITE(176901)))) {
{ try {
(void)({ const Value t268500 = get(get(self, NM(951), SITE(176902)), NM(657), SITE(176903)); ({ const Value t268501[] = {({ const Value t268502 = self; invoke(t268502, NM(657), SITE(176904), nullptr, uint32_t(0)); }), get(get(self, NM(2055), SITE(176905)), NM(3701), SITE(176906)), Value(0.05)}; invoke(t268500, NM(3703), SITE(176907), t268501, uint32_t(3)); }); });
}
 catch (Thrown& t268499) { (void)t268499; 
} }
}
if (!truthy(({ const Value t268503 = self; invoke(t268503, NM(657), SITE(176908), nullptr, uint32_t(0)); }))) {
(void)({ const Value t268504 = self; invoke(t268504, NM(971), SITE(176909), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 169201
Value w20252(const Call& c) { (void)c;   const Value a2_108219 = c.fn->held_()[0]; const Value r_108212 = c.fn->held_()[1];  Value b_108220 = c[0]; 
return Value((less(a2_108219, b_108220, 0) && less(get(r_108212, NM(878), SITE(177944)), b_108220, 3)));
}
// hear 169246
Value w20254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108226 = c[0]; 
(void)({ const Value t269580 = dt_108226; set(self, NM(4064), t269580, SITE(177947)); t269580; });
Value h4_108227 = get(self, NM(2253), SITE(177948)); Value cues_108228 = Value(function(w20255, "cues", 4, {dt_108226, h4_108227, self}, 2)); Value r_108229 = get(self, NM(351), SITE(177949)); Value s2_108230 = get(self, NM(2175), SITE(177950));
if (truthy(r_108229)) {
(void)({ const Value t269581[] = {r_108229, Value(function(w20258, "", 0, {r_108229, self}, 2)), get(r_108229, NM(125), SITE(177951)), get(r_108229, NM(522), SITE(177952))}; call(cues_108228, undefined, t269581, uint32_t(4)); });
} else {
if (truthy(s2_108230)) {
(void)({ const Value t269582[] = {s2_108230, Value(function(w20259, "", 0, {s2_108230, self}, 2)), Value(0.0), get(s2_108230, NM(58), SITE(177953))}; call(cues_108228, undefined, t269582, uint32_t(4)); });
}
}
if (truthy(({ const bool t269583 = equal(get(self, NM(435), SITE(177954)), TX(2929)); !t269583 ? Value(t269583) : get(self, NM(194), SITE(177955)); }))) {
(void)({ Value t269585; t269585 = ({ const Value t269586 = h4_108227; const Value t269587 = get(t269586, NM(518), SITE(177956)); if (t269587.none()) goto L269584; ({ const Value t269588[] = {TX(4232), ({ const bool t269590 = !!truthy(get(self, NM(2423), SITE(177957))); !t269590 ? Value(t269590) : ({ const Value t269589[] = {get(self, NM(147), SITE(177958)), get(self, NM(194), SITE(177959))}; call(G.pumping_5238, undefined, t269589, uint32_t(2)); }); }), ({ const Value t269591 = self; ({ const Value t269592[] = {(truthy(({ Value t269598; t269598 = get(({ const Value t269599 = get(self, NM(463), SITE(177968)); if (t269599.none()) goto L269597; get(t269599, NM(53), SITE(177969)); }), NM(4065), SITE(177970)); L269597: t269598; })) ? ({ const Value t269593[] = {Value(({ Value t269596 = ({ const Value t269594 = get(self, NM(549), SITE(177960)); ({ const Value t269595[] = {add(get(get(get(get(self, NM(463), SITE(177961)), NM(53), SITE(177962)), NM(4065), SITE(177963)), NM(7), SITE(177964)), Value(0.3))}; invoke(t269594, NM(108), SITE(177965), t269595, uint32_t(1)); }); }); (num(t269596) / num(get(get(self, NM(549), SITE(177966)), NM(4), SITE(177967)))); }))}; call(G.clamp44_5548, undefined, t269593, uint32_t(1)); }) : Value(0.8))}; invoke(t269591, NM(2074), SITE(177971), t269592, uint32_t(1)); }); })}; call(t269587, t269586, t269588, uint32_t(3)); }); }); L269584: t269585; });
} else {
(void)({ Value t269601; t269601 = ({ const Value t269602 = h4_108227; const Value t269603 = get(t269602, NM(518), SITE(177972)); if (t269603.none()) goto L269600; ({ const Value t269604[] = {TX(4232), null}; call(t269603, t269602, t269604, uint32_t(2)); }); }); L269600: t269601; });
}
(void)({ Value t269606; t269606 = ({ const Value t269607 = h4_108227; const Value t269608 = get(t269607, NM(2465), SITE(177973)); if (t269608.none()) goto L269605; ({ const Value t269609[] = {({ const Value t269610 = listed({r_108229, s2_108230}); ({ const Value t269611[] = {global(NM(519), SITE(177974))}; invoke(t269610, NM(52), SITE(177975), t269611, uint32_t(1)); }); })}; call(t269608, t269607, t269609, uint32_t(1)); }); }); L269605: t269606; });
(void)({ const double t269612 = 0.0; set(self, NM(4064), Value(t269612), SITE(177976)); t269612; });
return undefined;
}
// function 169745
Value w20355(const Call& c) { (void)c;   const Value c2_108518 = c.fn->held_()[0];  Value q2_108524 = c[0]; 
return Value(({ Value t270617 = get(q2_108524, NM(135), SITE(178976)); equal(t270617, get(c2_108518, NM(135), SITE(178977))); }));
}
// over21 170089
Value w20425(const Call& c) { (void)c;     Value p_108706 = c[0]; Value x_108707 = c[1]; Value y_108708 = c[2]; Value what_108709 = c[3]; 
return (equal(what_108709, TX(3057)) ? ({ const Value t271005 = p_108706; ({ const Value t271006[] = {x_108707, y_108708, Value(function(w20426, "", 1, {}, 2))}; invoke(t271005, NM(447), SITE(179340), t271006, uint32_t(3)); }); }) : ({ const Value t271007 = p_108706; ({ const Value t271008[] = {x_108707, y_108708, Value(function(w20428, "", 1, {}, 2))}; invoke(t271007, NM(447), SITE(179341), t271008, uint32_t(3)); }); }));
}
// function 170092
Value w20428(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108713 = c[0]; 
(void)({ const Value t271016 = p2_108713; ({ const Value t271017[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1682), Value(0.012)}; invoke(t271016, NM(137), SITE(179345), t271017, uint32_t(6)); }); });
(void)({ const Value t271018 = p2_108713; ({ const Value t271019[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3895), Value(0.02)}; invoke(t271018, NM(198), SITE(179346), t271019, uint32_t(3)); }); });
(void)({ const Value t271020 = p2_108713; ({ const Value t271021[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1682), Value(0.016)}; invoke(t271020, NM(198), SITE(179347), t271021, uint32_t(3)); }); });
(void)({ const Value t271022 = p2_108713; ({ const Value t271023[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4182), G.INK15_5568, Value(0.01)}; invoke(t271022, NM(152), SITE(179348), t271023, uint32_t(7)); }); });
return undefined;
}
// function 170163
Value w20430(const Call& c) { (void)c;   const Value d_108714 = c.fn->held_()[0];  Value c2_108715 = c[0]; 
return f6192(c2_108715, d_108714);
}
// puff2 170189
Value w20440(const Call& c) { (void)c;     Value x_108731 = c[0]; Value X_108732 = c[1]; Value Y_108733 = c[2]; Value r_108734 = c[3]; Value col_108735 = c[4]; Value a2_108736 = c[5]; 
Value G17_108737 = ({ const Value t271034 = x_108731; ({ const Value t271035[] = {X_108732, Y_108733, Value(0.0), X_108732, Y_108733, Value(Jmax(1.0, num(r_108734)))}; invoke(t271034, NM(42), SITE(179364), t271035, uint32_t(6)); }); });
(void)({ const Value t271036 = G17_108737; ({ const Value t271037[] = {Value(0.0), glue({TX(89), element(col_108735, 0.0), TX(1), element(col_108735, 1.0), TX(1), element(col_108735, 2.0), TX(1), a2_108736, TX(21)})}; invoke(t271036, NM(43), SITE(179365), t271037, uint32_t(2)); }); });
(void)({ const Value t271038 = G17_108737; ({ const Value t271039[] = {Value(1.0), glue({TX(89), element(col_108735, 0.0), TX(1), element(col_108735, 1.0), TX(1), element(col_108735, 2.0), TX(277)})}; invoke(t271038, NM(43), SITE(179366), t271039, uint32_t(2)); }); });
(void)({ const Value t271040 = G17_108737; set(x_108731, NM(25), t271040, SITE(179367)); t271040; });
(void)({ const Value t271041 = x_108731; ({ const Value t271042[] = {Value((num(X_108732) - num(r_108734))), Value((num(Y_108733) - num(r_108734))), Value((2.0 * num(r_108734))), Value((2.0 * num(r_108734)))}; invoke(t271041, NM(44), SITE(179368), t271042, uint32_t(4)); }); });
return undefined;
}
// function 170908
Value w20536(const Call& c) { Globals& G = *now_; (void)c;   const Value b_109034 = c.fn->held_()[0]; const Value y_109070 = c.fn->held_()[1];  Value __109071 = c[0]; Value i_109072 = c[1]; 
return listed({({ const Value t271891[] = {element(b_109034, 0.0), element(b_109034, 1.0), Value((num(i_109072) / 23.0))}; call(G.mix34_5623, undefined, t271891, uint32_t(3)); }), add(y_109070, Value((0.05 * std::sin(num(add(Value((num(i_109072) * 1.3)), y_109070))))))});
}
// function 170927
Value w20541(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_109086 = num(c.fn->held_()[0]); const Value car3_109082 = c.fn->held_()[1]; const double door4_109088 = num(c.fn->held_()[2]); const bool sat_109089 = truthy(c.fn->held_()[3]); const Value c2_109078 = c.fn->held_()[4];  Value x_109090 = c[0]; Value k_109091 = c[1]; 
double f3_109092 = Jmax(1.0, (52.0 / num(k_109091))); double K_109093 = (num(k_109091) * f3_109092);
(void)({ const Value t271939 = x_109090; ({ const Value t271940[] = {Value(0.0), Value(((-jolt_109086) * num(k_109091)))}; invoke(t271939, NM(195), SITE(179917), t271940, uint32_t(2)); }); });
(void)({ const Value t271941 = x_109090; ({ const Value t271942[] = {Value((1.0 / f3_109092)), Value((1.0 / f3_109092))}; invoke(t271941, NM(170), SITE(179918), t271942, uint32_t(2)); }); });
(void)({ const Value t271943 = car3_109082; ({ const Value t271944[] = {x_109090, made(SHAPE(2289), {Value(function(w20542, "X", 1, {Value(K_109093)}, 2)), Value(0.0), Value(K_109093), Value((60.0 * K_109093)), Value((12.0 * K_109093))}), made(SHAPE(2764), {({ const Value t271945[] = {Value(door4_109088)}; call(G.clamp48_5622, undefined, t271945, uint32_t(1)); }), Value(sat_109089), get(c2_109078, NM(126), SITE(179919))})}; invoke(t271943, NM(322), SITE(179920), t271944, uint32_t(3)); }); });
return undefined;
}
// live 171075
Value w20566(const Call& c) { (void)c;      
return undefined;
}
// lamps 171077
Value w20567(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109199 = c[0]; 
Value l_109200 = ({ const Value t272155 = G.lot3_5662; ({ const Value t272156[] = {c2_109199}; invoke(t272155, NM(828), SITE(180042), t272156, uint32_t(1)); }); }); Value P15_109201 = ({ const Value t272157 = G.lot3_5662; ({ const Value t272158[] = {l_109200}; invoke(t272157, NM(903), SITE(180043), t272158, uint32_t(1)); }); }); Value X_109202 = ({ const Value t272159 = G.lot3_5662; ({ const Value t272160[] = {l_109200}; invoke(t272159, NM(396), SITE(180044), t272160, uint32_t(1)); }); }); Value G17_109203 = ({ const Value t272161 = G.lot3_5662; ({ const Value t272162[] = {c2_109199}; invoke(t272161, NM(219), SITE(180045), t272162, uint32_t(1)); }); });
return ({ Arr* t272163 = array(2); spread(t272163, ({ const Value t272164 = P15_109201; ({ const Value t272165[] = {Value(function(w20568, "", 2, {c2_109199}, 2))}; invoke(t272164, NM(490), SITE(180046), t272165, uint32_t(1)); }); })); t272163->push(listed({X_109202, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G17_109203)))})); Value{t272163}; });
}
// at15 171688
Value f20640(Value s2_109448, Value fx2_109449, Value fy2_109450, double X_109451, double Y_109452) { 
return made(SHAPE(2774), {s2_109448, Value((X_109451 - (num(fx2_109449) * num(s2_109448)))), Value((Y_109452 - (num(fy2_109450) * num(s2_109448))))});
}
// function 172615
Value w20758(const Call& c) { (void)c;   const Value q2_109987 = c.fn->held_()[0];  Value o2_109994 = c[0]; 
return ({ const Value t274385 = o2_109994; ({ const Value t274386[] = {get(q2_109987, NM(135), SITE(181863)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(717), {get(q2_109987, NM(1049), SITE(181864))})}; invoke(t274385, NM(957), SITE(181865), t274386, uint32_t(5)); }); });
}
// live 173521
Value w20878(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110531 = c.fn->held_()[0];  Value p_110532 = c[0]; Value t_110533 = c[1]; 
double x_110534 = 5.8; double tail3_110535 = (x_110534 - (num(({ const Value t275679[] = {get(q2_110531, NM(872), SITE(182563))}; call(G.long3_5762, undefined, t275679, uint32_t(1)); })) / 2.0));
(void)({ const Value t275680[] = {p_110532, get(q2_110531, NM(872), SITE(182564)), Value(x_110534), Value(1.0), made(SHAPE(872), {Value(1.0)})}; call(G.auto_5764, undefined, t275680, uint32_t(5)); });
if ((!truthy(get(({ Value t275681 = G.ART_1499; element(t275681, get(get(q2_110531, NM(872), SITE(182565)), NM(135), SITE(182566))); }), NM(388), SITE(182567))) || !equal(get(get(q2_110531, NM(872), SITE(182568)), NM(135), SITE(182569)), Value(35.0)))) {
(void)({ const Value t275682[] = {p_110532, t_110533, Value((tail3_110535 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5767, undefined, t275682, uint32_t(11)); });
}
double a2_110536 = Jmax(0.7, (tail3_110535 - 1.05));
(void)({ const Value t275683[] = {p_110532, t_110533, get(q2_110531, NM(49), SITE(182570)), listed({listed({Value(0.0), Value((a2_110536 - 1.4))}), listed({Value(1.3), Value(a2_110536)}), listed({Value(9.0), Value(a2_110536)})}), made(SHAPE(577), {(less(t_110533, Value(5.4), 0) ? TX(4405) : TX(511))})}; call(G.walk4_5761, undefined, t275683, uint32_t(5)); });
return undefined;
}
// live 173570
Value w20889(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110555 = c.fn->held_()[0];  Value p_110556 = c[0]; Value t_110557 = c[1]; 
if (!truthy(get(q2_110555, NM(1785), SITE(182586)))) {
(void)({ const Value t275728[] = {p_110556, get(q2_110555, NM(872), SITE(182587)), Value(6.6), Value(1.0)}; call(G.auto_5764, undefined, t275728, uint32_t(4)); });
}
(void)({ const Value t275729[] = {p_110556, Value(1.9), ({ const Value t275730 = get(q2_110555, NM(49), SITE(182588)); truthy(t275730) ? t275730 : TX(15244); }), made(SHAPE(1086), {t_110557, TX(62)})}; call(G.man2_5760, undefined, t275729, uint32_t(4)); });
(void)({ const Value t275731[] = {p_110556, Value(3.1), TX(2925), made(SHAPE(2796), {add(t_110557, Value(2.0)), Value((-1.0)), TX(717), TX(664), TX(4116)})}; call(G.man2_5760, undefined, t275731, uint32_t(4)); });
return undefined;
}
// before 173871
Value w20941(const Call& c) { (void)c;     Value q2_110692 = c[0]; 
return made(SHAPE(2791), {Value(10.2), Value(9.0), listed({TX(3379), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4440), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4445), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6815), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20942, "live", 2, {q2_110692}, 2))});
}
// function 174005
Value w20961(const Call& c) { Globals& G = *now_; (void)c;   Box* i_110749 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_110750 = c[0]; 
return ({ const Value t276222[] = {p3_110750, Value((0.2 + (0.035 * num(i_110749->v))))}; call(G.spanner_1718, undefined, t276222, uint32_t(2)); });
}
// live 174157
Value w20989(const Call& c) { Globals& G = *now_; (void)c;     Value p_110806 = c[0]; Value t_110807 = c[1]; 
Value C6_110808 = listed({TX(16744), TX(4116), TX(17651), TX(17650), TX(1789), TX(17484), TX(17652), TX(17653)}); Value H6_110809 = listed({TX(17654), TX(6210), TX(4360), TX(4512), TX(17655), TX(17559)}); Value K_110810 = listed({TX(4513), TX(17656), TX(3877), TX(17657), TX(17658)}); Value A3_110811 = listed({TX(1015), TX(1006), TX(511), TX(2243), TX(64), TX(836), TX(1030), TX(62), TX(1044), TX(2243), TX(64), TX(776)});
{ double r_110812 = 1.0;
for (; (r_110812 >= 0.0); (r_110812 = (r_110812 - 1.0))) {
{ double i_110813 = 0.0;
for (; (i_110813 < 12.0); (i_110813 = (i_110813 + 1.0))) {
{
double n3_110814 = ({ double t276444 = (r_110812 * 12.0); (t276444 + i_110813); }); double a2_110815 = ({ double t276447 = ({ double t276445 = (2.35 + (i_110813 * 0.57)); (t276445 + (truthy(r_110812) ? 0.28 : 0.0)); }); (t276447 + (0.1 * (num(({ const Value t276446[] = {Value(n3_110814), Value(1.0)}; call(G.hash_228, undefined, t276446, uint32_t(2)); })) - 0.5))); }); double z_110816 = std::floor(({ Value t276450 = add(t_110807, Value((9.0 * num(({ const Value t276448[] = {Value(n3_110814), Value(2.0)}; call(G.hash_228, undefined, t276448, uint32_t(2)); }))))); (num(t276450) / (1.6 + (1.5 * num(({ const Value t276449[] = {Value(n3_110814), Value(3.0)}; call(G.hash_228, undefined, t276449, uint32_t(2)); }))))); })); Value act5_110817 = element(A3_110811, double(i32(({ Value t276452 = ({ const Value t276451[] = {Value(n3_110814), Value(z_110816), Value(4.0)}; call(G.hash_228, undefined, t276451, uint32_t(3)); }); (num(t276452) * num(lengthOf(A3_110811, SITE(182868)))); })) | i32(0.0))); Value g_110818 = add(t_110807, Value((7.0 * num(({ const Value t276453[] = {Value(n3_110814), Value(5.0)}; call(G.hash_228, undefined, t276453, uint32_t(2)); }))))); bool girl_110819 = less(({ const Value t276454[] = {Value(n3_110814), Value(6.0)}; call(G.hash_228, undefined, t276454, uint32_t(2)); }), Value(0.5), 0);
Value o_110820 = (equal(act5_110817, TX(2243)) ? made(SHAPE(925), {made(SHAPE(644), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t276455[] = {Value((num(g_110818) * 4.0))}; call(G.sin9_5755, undefined, t276455, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t276456[] = {Value((num(g_110818) * 4.0))}; call(G.sin9_5755, undefined, t276456, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(577), {act5_110817}));
(void)({ const Value t276457[] = {p_110806, Value(a2_110815), TX(1000), ({ Obj* t276458 = object(11); t276458->put(NM(147), g_110818); t276458->put(NM(158), Value((0.6 + (0.1 * num(({ const Value t276459[] = {Value(n3_110814), Value(7.0)}; call(G.hash_228, undefined, t276459, uint32_t(2)); })))))); t276458->put(NM(139), Value((less(({ const Value t276460[] = {Value(n3_110814), Value(z_110816), Value(8.0)}; call(G.hash_228, undefined, t276460, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t276458->put(NM(86), element(C6_110808, double(i32((num(({ const Value t276461[] = {Value(n3_110814), Value(9.0)}; call(G.hash_228, undefined, t276461, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t276458->put(NM(92), (less(({ const Value t276462[] = {Value(n3_110814), Value(10.0)}; call(G.hash_228, undefined, t276462, uint32_t(2)); }), Value(0.5), 0) ? TX(17659) : TX(17545))); t276458->put(NM(156), element(H6_110809, double(i32((num(({ const Value t276463[] = {Value(n3_110814), Value(11.0)}; call(G.hash_228, undefined, t276463, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t276458->put(NM(84), element(K_110810, double(i32((num(({ const Value t276464[] = {Value(n3_110814), Value(12.0)}; call(G.hash_228, undefined, t276464, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t276458->put(NM(563), Value(((girl_110819 && less(({ const Value t276465[] = {Value(n3_110814), Value(13.0)}; call(G.hash_228, undefined, t276465, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t276458->put(NM(167), Value((girl_110819 ? 1.0 : 0.0))); copyInto(t276458, o_110820); t276458->put(NM(330), Value(0.0)); Value{t276458}; }), Value((truthy(r_110812) ? 0.17 : 0.0))}; call(G.man2_5760, undefined, t276457, uint32_t(5)); });
(void)({ const Value t276466 = p_110806; ({ const Value t276467[] = {Value(a2_110815), Value(0.2), Value(0.3), Value(0.03)}; invoke(t276466, NM(330), SITE(182869), t276467, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t276468[] = {p_110806, Value(1.72), TX(17660), ({ Obj* t276469 = object(4); t276469->put(NM(147), t_110807); t276469->put(NM(139), Value(((less(t_110807, Value(3.0), 1) && less(t_110807, Value(5.4), 0)) ? 1.0 : (-1.0)))); t276469->put(NM(138), TX(997)); copyInto(t276469, (less(t_110807, Value(5.4), 1) ? made(SHAPE(925), {made(SHAPE(1441), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t276469}; })}; call(G.man2_5760, undefined, t276468, uint32_t(4)); });
return undefined;
}
// strip3 175126
Value w21122(const Call& c) { Globals& G = *now_; (void)c;     Value p_111270 = c[0]; Value w_111271 = c[1]; Value h4_111272 = c[2]; Value t277506 = c[3]; if (t277506.undef()) t277506 = Value(object()); Value o_111273 = t277506; 
(void)({ Arr* t277507 = array(4); t277507->push(p_111270); t277507->push(w_111271); t277507->push(h4_111272); spread(t277507, ({ const Value t277508 = get(o_111273, NM(336), SITE(183420)); truthy(t277508) ? t277508 : listed({TX(17822), TX(17823)}); })); const Value t277507r = call(G.night10_5769, undefined, t277507->a, uint32_t(t277507->n)); keep(t277507); t277507r; });
if (truthy(get(o_111273, NM(2355), SITE(183421)))) {
(void)({ const Value t277509[] = {p_111270, w_111271, h4_111272, Value(1.6)}; call(G.stars_5817, undefined, t277509, uint32_t(4)); });
}
if (truthy(get(o_111273, NM(201), SITE(183422)))) {
{
(void)({ const Value t277510[] = {p_111270, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5816, undefined, t277510, uint32_t(4)); });
(void)({ const Value t277511[] = {p_111270, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5816, undefined, t277511, uint32_t(5)); });
}
}
(void)({ Arr* t277512 = array(4); t277512->push(p_111270); t277512->push(w_111271); t277512->push(Value(0.72)); spread(t277512, ({ const Value t277513 = get(o_111273, NM(2358), SITE(183423)); truthy(t277513) ? t277513 : Value(array()); })); const Value t277512r = call(G.hills4_5814, undefined, t277512->a, uint32_t(t277512->n)); keep(t277512); t277512r; });
(void)({ const Value t277514[] = {p_111270, w_111271, Value(0.62), get(o_111273, NM(234), SITE(183424))}; call(G.trees2_5815, undefined, t277514, uint32_t(4)); });
(void)({ const Value t277515 = p_111270; ({ const Value t277516[] = {Value((-0.1)), Value(0.3), add(w_111271, Value(0.2)), Value(0.36), ({ const Value t277517 = get(o_111273, NM(352), SITE(183425)); truthy(t277517) ? t277517 : TX(17483); }), Value(0.0)}; invoke(t277515, NM(152), SITE(183426), t277516, uint32_t(6)); }); });
if (({ Value t277518 = get(o_111273, NM(2356), SITE(183427)); !equal(t277518, ({ 0.0; undefined; })); })) {
(void)({ const Value t277519[] = {p_111270, get(o_111273, NM(2356), SITE(183428)), Value(0.55), ({ const Value t277520 = get(o_111273, NM(2357), SITE(183429)); truthy(t277520) ? t277520 : Value(0.3); }), made(SHAPE(2832), {get(o_111273, NM(219), SITE(183430)), get(o_111273, NM(148), SITE(183431))})}; call(G.tower5_5825, undefined, t277519, uint32_t(5)); });
}
(void)({ const Value t277521[] = {p_111270, w_111271, ({ const Value t277522 = get(o_111273, NM(428), SITE(183432)); truthy(t277522) ? t277522 : TX(17824); }), Value(0.42)}; call(G.tarmac2_5771, undefined, t277521, uint32_t(4)); });
(void)({ const Value t277523 = p_111270; ({ const Value t277524[] = {Value((-0.1)), Value(0.4), add(w_111271, Value(0.2)), Value(0.03), TX(17825), Value(0.0)}; invoke(t277523, NM(152), SITE(183433), t277524, uint32_t(6)); }); });
return undefined;
}
// live 175154
Value w21125(const Call& c) { Globals& G = *now_; (void)c;   const Value o_111274 = c.fn->held_()[0];  Value p_111278 = c[0]; Value t_111279 = c[1]; Value q2_111280 = c[2]; 
if (truthy(({ const Value t277533 = q2_111280; ({ const Value t277534[] = {TX(2497)}; invoke(t277533, NM(57), SITE(183438), t277534, uint32_t(1)); }); }))) {
(void)({ const Value t277535 = q2_111280; ({ const Value t277536[] = {p_111278, t_111279, TX(2497), Value(1.2), made(SHAPE(577), {TX(64)})}; invoke(t277535, NM(2040), SITE(183439), t277536, uint32_t(5)); }); });
}
(void)({ const Value t277537 = q2_111280; ({ const Value t277538[] = {p_111278, t_111279, TX(2499), Value(3.55), made(SHAPE(1080), {TX(4734), Value(1.0)})}; invoke(t277537, NM(2040), SITE(183440), t277538, uint32_t(5)); }); });
if (truthy(get(o_111274, NM(957), SITE(183441)))) {
{
(void)({ const Value t277539 = o_111274; ({ const Value t277540[] = {p_111278, t_111279, q2_111280}; invoke(t277539, NM(957), SITE(183442), t277540, uint32_t(3)); }); });
}
}
(void)({ const Value t277541[] = {p_111278, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5821, undefined, t277541, uint32_t(5)); });
(void)({ const Value t277542[] = {p_111278, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5821, undefined, t277542, uint32_t(5)); });
if (truthy(get(o_111274, NM(818), SITE(183443)))) {
(void)({ const Value t277543 = o_111274; ({ const Value t277544[] = {p_111278, t_111279, q2_111280}; invoke(t277543, NM(818), SITE(183444), t277544, uint32_t(3)); }); });
}
return undefined;
}
// bike 175213
Value w21131(const Call& c) { Globals& G = *now_; (void)c;     Value p_111293 = c[0]; Value a2_111294 = c[1]; Value dir_111295 = c[2]; Value t277607 = c[3]; if (t277607.undef()) t277607 = Value(object()); Value o_111296 = t277607; 
return ({ const Value t277608[] = {p_111293, made(SHAPE(1085), {Value(14.0), Value(1.0)}), a2_111294, dir_111295, ({ Obj* t277609 = object(2); t277609->put(NM(1131), Value(false)); copyInto(t277609, o_111296); Value{t277609}; })}; call(G.auto_5764, undefined, t277608, uint32_t(5)); });
}
// function 175400
Value w21168(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111379 = c[0]; 
(void)({ const Value t277911 = p3_111379; ({ const Value t277912[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4115), G.INK22_5805, Value(0.01)}; invoke(t277911, NM(152), SITE(183605), t277912, uint32_t(7)); }); });
(void)({ const Value t277913 = p3_111379; ({ const Value t277914[] = {TX(17838), Value(0.17), Value(0.05), Value(0.09), TX(17839)}; invoke(t277913, NM(147), SITE(183606), t277914, uint32_t(5)); }); });
return undefined;
}
// function 175722
Value w21225(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111504 = c.fn->held_()[0]; const Value go4_111506 = c.fn->held_()[1];  Value x_111508 = c[0]; Value k_111509 = c[1]; 
return ({ double t278340 = (num(k_111509) * 0.92); f677(x_111508, TX(1161), Value(0.0), Value(0.0), Value(t278340), ({ Obj* t278338 = object(5); t278338->put(NM(148), t_111504); t278338->put(NM(139), Value((-1.0))); t278338->put(NM(306), Value(function(w21226, "tint", 1, {}, 2))); t278338->put(NM(49), Value(5.0)); copyInto(t278338, ((less(go4_111506, Value(0.0), 1) && less(go4_111506, Value(9.0), 0)) ? made(SHAPE(2432), {Value((num(go4_111506) * 2.6))}) : made(SHAPE(2866), {Value((0.4 * num(({ const Value t278339[] = {t_111504, Value(2.0), Value(3.0)}; call(G.st3_5707, undefined, t278339, uint32_t(3)); }))))}))); Value{t278338}; })); });
}
// doorstep 176256
Value w21319(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111775 = c[0]; 
return ({ const Value t279023[] = {Value(1.0), Value(0.0), Value(function(w21320, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18092), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w21321, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279023, uint32_t(4)); });
}
// over 176371
Value w21340(const Call& c) { (void)c;     Value p_111848 = c[0]; 
return ({ const Value t279238 = p_111848; ({ const Value t279239[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t279238, NM(329), SITE(184185), t279239, uint32_t(5)); }); });
}
// function 176743
Value w21419(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112101 = c[0]; 
return ({ const Value t279850 = p2_112101; ({ const Value t279851[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1712), G.INK22_5805, Value(0.002)}; invoke(t279850, NM(231), SITE(184480), t279851, uint32_t(7)); }); });
}
// function 177588
Value w21565(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(514), SITE(185521))) ? ({ const Value t281021 = self; invoke(t281021, NM(919), SITE(185519), nullptr, uint32_t(0)); }) : ({ const Value t281022 = self; ({ const Value t281023[] = {Value(true)}; invoke(t281022, NM(322), SITE(185520), t281023, uint32_t(1)); }); }));
}
// function 178008
Value w21686(const Call& c) { (void)c;     Value c2_112719 = c[0]; 
return ({ const Value t282047 = ({ const Value t282046 = get(c2_112719, NM(2122), SITE(186654)); truthy(t282046) ? t282046 : Value(array()); }); ({ const Value t282048[] = {Value(function(w21687, "", 2, {}, 2))}; invoke(t282047, NM(490), SITE(186655), t282048, uint32_t(1)); }); });
}
// function 178129
Value w21734(const Call& c) { (void)c;     const Value t282394 = listOf(c[0]); Value w_112809 = element(t282394, 0.0); 
return w_112809;
}
// lasts 178280
Value w21758(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_5921, NM(2383), SITE(187084)), NM(457), SITE(187085))) ? (num(get(get(get(G.S36_5921, NM(957), SITE(187081)), NM(1459), SITE(187082)), NM(1341), SITE(187083))) * 1.6) : 0.0));
}
// burnHow 178366
Value w21763(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t282535 = get(get(G.S36_5921, NM(957), SITE(187113)), NM(954), SITE(187114)); truthy(t282535) ? t282535 : Value(!truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_5921, NM(135), SITE(187112)), Value(22.0)) ? TX(18599) : (truthy(({ const Value t282532 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t282533[] = {({ const Value t282534[] = {get(G.S36_5921, NM(135), SITE(187110))}; call(G.bodyOf_91, undefined, t282534, uint32_t(1)); })}; invoke(t282532, NM(292), SITE(187111), t282533, uint32_t(1)); }); })) ? TX(18600) : TX(18601))));
}
// function 178427
Value w21773(const Call& c) { Globals& G = *now_; (void)c;     Value t_112860 = c[0]; Value sec7_112861 = c[1]; Value who4_112862 = c[2]; 
Value e_112863 = ({ const Value t282571[] = {TX(13902)}; call(G.__5894, undefined, t282571, uint32_t(1)); });
(void)({ const Value t282572[] = {G.capT_5946}; call(global(NM(1240), SITE(187165)), undefined, t282572, uint32_t(1)); });
(void)({ const bool t282573 = !truthy(t_112860); set(e_112863, NM(979), Value(t282573), SITE(187166)); t282573; });
if (!truthy(t_112860)) {
return undefined;
}
(void)({ const Value t282574 = t_112860; set(e_112863, NM(2373), t282574, SITE(187167)); t282574; });
if (truthy(who4_112862)) {
{
Value b_112864 = ({ const Value t282575 = global(NM(5), SITE(187168)); ({ const Value t282576[] = {TX(613)}; invoke(t282575, NM(39), SITE(187169), t282576, uint32_t(1)); }); });
(void)({ const Value t282577 = who4_112862; set(b_112864, NM(2373), t282577, SITE(187170)); t282577; });
(void)({ const Value t282578 = e_112863; ({ const Value t282579[] = {b_112864, TX(220)}; invoke(t282578, NM(4135), SITE(187171), t282579, uint32_t(2)); }); });
}
}
(void)(G.capT_5946 = ({ const Value t282580[] = {Value(function(w21774, "", 0, {e_112863}, 2)), Value((num(sec7_112861) * 1000.0))}; call(global(NM(1060), SITE(187172)), undefined, t282580, uint32_t(2)); }));
return undefined;
}
// rivalData 178526
Value w21782(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5921, NM(2398), SITE(187188));
}
// function 179992
Value w22012(const Call& c) { (void)c;   const Value o_113152 = c.fn->held_()[0];  Value k_113154 = c[0]; 
return listed({k_113154, element(o_113152, k_113154)});
}
// controls 180042
Value w22037(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284132 = ({ const Value t284126 = ({ const Value t284124 = global(NM(50), SITE(188648)); ({ const Value t284125[] = {G.CONTROLS_5919}; invoke(t284124, NM(458), SITE(188649), t284125, uint32_t(1)); }); }); ({ const Value t284127[] = {Value(function(w22038, "", 1, {}, 2))}; invoke(t284126, NM(319), SITE(188650), t284127, uint32_t(1)); }); }); !truthy(t284132) ? t284132 : Value(!truthy(lengthOf(({ const Value t284128 = global(NM(50), SITE(188651)); ({ const Value t284129[] = {({ const Value t284130 = G.store4_4662; ({ const Value t284131[] = {TX(97), Value(object())}; invoke(t284130, NM(191), SITE(188652), t284131, uint32_t(2)); }); })}; invoke(t284128, NM(458), SITE(188653), t284129, uint32_t(1)); }); }), SITE(188654)))); });
}
// function 181563
Value w22203(const Call& c) { Globals& G = *now_; (void)c;     Value e_113316 = c[0]; 
if (truthy(({ const Value t284851 = get(e_113316, NM(4164), SITE(189328)); !truthy(t284851) ? t284851 : get(G.S36_5921, NM(2393), SITE(189329)); }))) {
(void)({ const Value t284852 = G.host3_5902; ({ const Value t284853[] = {Value(false)}; invoke(t284852, NM(1471), SITE(189330), t284853, uint32_t(1)); }); });
}
return undefined;
}
// say5 181578
Value w22205(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113317 = restArgs(c, 0); 
(void)({ const Value t284854 = G.buf_6228; ({ const Value t284855[] = {q2_113317}; invoke(t284854, NM(2), SITE(189331), t284855, uint32_t(1)); }); });
for (Walk t284856(q2_113317); t284856.next();) { Value d_113318 = t284856.now();
if (truthy(({ Value t284858; t284858 = ({ const Value t284859 = d_113318; if (t284859.none()) goto L284857; get(t284859, NM(1685), SITE(189332)); }); L284857: t284858; }))) {
{
(void)({ const Value t284860 = G.move2_6229; ({ const Value t284861[] = {get(d_113318, NM(1685), SITE(189333))}; invoke(t284860, NM(2), SITE(189334), t284861, uint32_t(1)); }); });
(void)(G.open10_6226 = ({ Value t284862 = G.open10_6226; add(t284862, get(d_113318, NM(3189), SITE(189335))); }));
}
}
}
return undefined;
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f31, "built.js:16 edges"},
{(const void*)w48, "townfolk.js:50 function"},
{(const void*)w104, "leafwork.js:47 function"},
{(const void*)w217, "germanchurches.js:49 function"},
{(const void*)f335, "road.js:127 turnOf3"},
{(const void*)w653, "figure.js:214 gun"},
{(const void*)f676, "fauna.js:101 limb2"},
{(const void*)w713, "fauna.js:221 function"},
{(const void*)f775, "roadside.js:19 mirrorAt"},
{(const void*)w813, "stationroom.js:97 function"},
{(const void*)f886, "restplace.js:23 at15"},
{(const void*)f891, "restplace.js:26 run9"},
{(const void*)w944, "stationlocal.js:53 function"},
{(const void*)w983, "stationlocal.js:71 function"},
{(const void*)g1038, "stationlocal.js:111 function"}, {(const void*)w1038, "stationlocal.js:111 function"},
{(const void*)w1096, "stationlocal.js:142 n"},
{(const void*)w1118, "stationlocal.js:161 function"},
{(const void*)g1197, "stationwild.js:36 function"}, {(const void*)w1197, "stationwild.js:36 function"},
{(const void*)w1200, "stationwild.js:39 function"},
{(const void*)g1228, "stationwild.js:54 function"}, {(const void*)w1228, "stationwild.js:54 function"},
{(const void*)w1282, "stationwild.js:65 function"},
{(const void*)w1293, "stationrest.js:45 function"},
{(const void*)w1326, "stationrest.js:59 function"},
{(const void*)w1327, "stationrest.js:59 function"},
{(const void*)w1361, "stationrest.js:74 function"},
{(const void*)w1536, "stationlife.js:238 function"},
{(const void*)f1707, "carart.js:1388 hollow"},
{(const void*)w1752, "cloudpaint.js:13 function"},
{(const void*)f1786, "clouds.js:212 h4"},
{(const void*)f1793, "clouds.js:248 h4"},
{(const void*)f1813, "weatherview.js:14 soft3"}, {(const void*)w1813, "weatherview.js:14 soft3"},
{(const void*)w1821, "shopthings.js:72 function"},
{(const void*)w1823, "shopwrecks.js:16 function"},
{(const void*)w1948, "roadpaint.js:71 function"},
{(const void*)f1982, "roadpaint.js:93 on13"}, {(const void*)w1982, "roadpaint.js:93 on13"},
{(const void*)f2044, "roadview.js:259 r"},
{(const void*)w2300, "roadview.js:803 function"},
{(const void*)f2335, "roadview.js:203 frost"}, {(const void*)w2335, "roadview.js:203 frost"},
{(const void*)w2373, "roadview.js:303 function"},
{(const void*)w2415, "roadview.js:658 function"},
{(const void*)w2555, "nevadaview.js:326 function"},
{(const void*)f2583, "nevadaland.js:69 pinewood"},
{(const void*)w2602, "nevadaland.js:119 function"},
{(const void*)f2637, "nevadaland.js:173 suburbFronts"},
{(const void*)f2654, "nevadacanyon.js:51 r"},
{(const void*)w2671, "nevadacity.js:133 function"},
{(const void*)f2745, "africaview.js:107 bank7"},
{(const void*)f2780, "stalls.js:43 sack2"},
{(const void*)w2786, "stalls.js:55 function"},
{(const void*)w2834, "asiaview.js:129 function"},
{(const void*)f2883, "asiaview.js:420 cables"},
{(const void*)f2999, "floridaview.js:84 oldbridge"},
{(const void*)w3039, "floridaview.js:332 function"},
{(const void*)f3096, "floridacity.js:38 r"},
{(const void*)w3137, "moontown.js:143 function"},
{(const void*)f3191, "mooncity.js:95 thing2"}, {(const void*)w3191, "mooncity.js:95 thing2"},
{(const void*)f3274, "mooncity.js:180 boats"},
{(const void*)w3345, "moonsky.js:17 function"},
{(const void*)w3412, "mooncars.js:30 function"},
{(const void*)f3441, "dreamview.js:47 tar3"}, {(const void*)w3441, "dreamview.js:47 tar3"},
{(const void*)w3551, "japantokyo.js:97 function"},
{(const void*)f3686, "japansights.js:50 lanterngate"}, {(const void*)w3686, "japansights.js:50 lanterngate"},
{(const void*)w3769, "coarse.js:45 function"},
{(const void*)f3793, "coarse.js:86 foot8"},
{(const void*)w4008, "gallery.js:21 function"},
{(const void*)w4051, "borewall.js:37 function"},
{(const void*)w4060, "borewall.js:52 function"},
{(const void*)f4077, "fans.js:33 arm3"},
{(const void*)w4343, "form3.js:192 function"},
{(const void*)f4374, "houses.js:31 street7"},
{(const void*)f4603, "skin.js:10 at15"},
{(const void*)f4673, "solid.js:22 plain8"},
{(const void*)w4766, "solid.js:79 function"},
{(const void*)w4791, "solid.js:101 function"},
{(const void*)w4813, "solid.js:131 function"},
{(const void*)w4840, "solid.js:152 free"},
{(const void*)f4841, "traffic.js:19 round10"},
{(const void*)w4883, "traffic.js:350 function"},
{(const void*)f4900, "traffic.js:521 fend"},
{(const void*)f4902, "traffic.js:563 bikehat"},
{(const void*)w5039, "carbook.js:18 table10"},
{(const void*)w5058, "garage.js:12 function"},
{(const void*)w5337, "career.js:413 function"},
{(const void*)f5340, "career.js:417 weekStart"},
{(const void*)w5365, "career.js:506 function"},
{(const void*)f5386, "career.js:694 mayEnter"},
{(const void*)w5456, "career.js:873 function"},
{(const void*)f5475, "career.js:904 car3"}, {(const void*)w5475, "career.js:904 car3"},
{(const void*)w5511, "career.js:941 function"},
{(const void*)w5550, "shoprudy.js:31 function"},
{(const void*)w5742, "shopdrive.js:33 function"},
{(const void*)w5958, "shopshed.js:233 function"},
{(const void*)w5965, "shopshed.js:240 function"},
{(const void*)f6032, "shopshed.js:300 filmOf"},
{(const void*)w6079, "shopacts.js:39 function"},
{(const void*)w6212, "shopdeal.js:100 function"},
{(const void*)w6224, "shopdeal.js:115 function"},
{(const void*)f6230, "shopbig.js:13 street8"},
{(const void*)f6281, "tin.js:23 add10"},
{(const void*)w6463, "draw.js:83 evened"},
{(const void*)w6477, "draw.js:113 setCar"},
{(const void*)w6636, "dials2.js:182 live"},
{(const void*)w6658, "dials2.js:234 max"},
{(const void*)w6687, "dials2.js:316 live"},
{(const void*)w6777, "dials.js:58 function"},
{(const void*)f6780, "dials.js:68 has9"},
{(const void*)w6812, "dials.js:118 labels"},
{(const void*)w6838, "dials.js:147 bowl"},
{(const void*)w6928, "dials.js:357 back"},
{(const void*)w6982, "dials.js:422 live"},
{(const void*)w7068, "clocks.js:7 function"},
{(const void*)w7102, "clocks.js:96 on"},
{(const void*)w7108, "clocks.js:135 on"},
{(const void*)w7120, "clocks.js:203 function"},
{(const void*)w7122, "clocks.js:206 function"},
{(const void*)w7133, "clocks.js:210 small"},
{(const void*)w7180, "clocks.js:294 scale"},
{(const void*)f7205, "report.js:16 keep4"},
{(const void*)w7295, "motion.js:30 soften"},
{(const void*)w7459, "water.js:46 cell"},
{(const void*)f7487, "germanyview.js:6 Y"}, {(const void*)w7487, "germanyview.js:6 Y"},
{(const void*)w7588, "germanydom.js:42 function"},
{(const void*)w7646, "pumproofs.js:29 h"},
{(const void*)w7663, "pumproofs.js:40 topSide"},
{(const void*)w7664, "pumproofs.js:40 function"},
{(const void*)f7758, "alpsview.js:51 p"},
{(const void*)w7881, "germanysights.js:73 marshchurch"},
{(const void*)w7923, "germanysights.js:141 regionAt"},
{(const void*)f7961, "germanyland.js:37 tr"},
{(const void*)w8085, "germanylittles.js:67 storknest"},
{(const void*)w8203, "roadcars.js:86 bags"},
{(const void*)w8295, "roadfast.js:81 drop3"},
{(const void*)w8570, "figure.js:49 lotus"},
{(const void*)w8617, "figure.js:96 hug"},
{(const void*)w8626, "figure.js:105 tree"},
{(const void*)w8757, "roadside.js:84 function"},
{(const void*)f8851, "stationkinds.js:57 part2"},
{(const void*)w8902, "roadstop.js:113 step"},
{(const void*)w8919, "roadstop.js:130 function"},
{(const void*)w8934, "roadstop.js:170 function"},
{(const void*)g9027, "stationplays.js:80 function"}, {(const void*)w9027, "stationplays.js:80 function"},
{(const void*)w9036, "stationplays.js:86 function"},
{(const void*)w9057, "stationplays.js:98 function"},
{(const void*)g9059, "stationplays.js:100 function"}, {(const void*)w9059, "stationplays.js:100 function"},
{(const void*)g9135, "stationlife.js:49 do"}, {(const void*)w9135, "stationlife.js:49 do"},
{(const void*)w9275, "stationlife.js:220 function"},
{(const void*)w9302, "stationlife.js:253 packets"},
{(const void*)w9358, "stationlife.js:267 frisbee"},
{(const void*)w9548, "carart.js:1342 raised"},
{(const void*)w9570, "shopwrecks.js:1 starSide"},
{(const void*)w9582, "shopthings.js:1 boxstand"},
{(const void*)w9607, "shopthings.js:1 lamp"},
{(const void*)w9648, "roadage.js:53 function"},
{(const void*)w9774, "cloudpaint.js:153 function"},
{(const void*)w9839, "weather.js:73 mine"},
{(const void*)f9846, "weather.js:86 add10"},
{(const void*)w9901, "wild.js:54 broken"},
{(const void*)w10069, "shopthings.js:60 creeper"},
{(const void*)w10146, "shopwrecks.js:9 spud"},
{(const void*)w10239, "light.js:18 rgb5"},
{(const void*)w10270, "light.js:195 real"},
{(const void*)w10283, "roadview.js:21 hexOf2"},
{(const void*)w10495, "alpsland.js:19 function"},
{(const void*)w10597, "alpslittles.js:64 passdogs"},
{(const void*)w10599, "alpslittles.js:68 postbus"},
{(const void*)w10677, "nevadaview.js:42 sage"},
{(const void*)f10724, "nevadaview.js:228 col"},
{(const void*)w10910, "nevadacanyon.js:14 rim"},
{(const void*)w11009, "nevadasights.js:92 speedboats"},
{(const void*)w11147, "nevadalittles.js:94 gardeners"},
{(const void*)f11326, "africaplants.js:16 h4"},
{(const void*)w11405, "africalittles.js:33 function"},
{(const void*)w11445, "africalittles.js:56 function"},
{(const void*)w11486, "africalittles.js:94 whalebones"},
{(const void*)w11713, "asiaview.js:30 function"},
{(const void*)w11718, "asiaview.js:34 stick3"},
{(const void*)w11755, "asiaview.js:61 wetbush"},
{(const void*)w11772, "asiaview.js:207 boat"},
{(const void*)w11776, "asiaview.js:212 lampRow"},
{(const void*)w11785, "asiaview.js:240 graves"},
{(const void*)w11818, "asiaview.js:303 ledboards"},
{(const void*)w11859, "asiaview.js:372 netmenders"},
{(const void*)w11884, "asiaplaces.js:9 region"},
{(const void*)w11916, "asiaplaces.js:168 function"},
{(const void*)w11985, "asiaplaces.js:245 function"},
{(const void*)w12017, "africaplaces.js:94 lot"},
{(const void*)w12347, "floridaview.js:48 function"},
{(const void*)f12371, "floridaview.js:155 q2"},
{(const void*)w12396, "floridaview.js:187 gatorpark"},
{(const void*)w12606, "floridaplaces.js:209 function"},
{(const void*)f12636, "floridaplaces.js:238 ring7"},
{(const void*)w12743, "florida.js:46 function"},
{(const void*)w12981, "mooncity.js:6 span3"},
{(const void*)w13025, "mooncity.js:127 PY"},
{(const void*)w13046, "mooncity.js:242 a"},
{(const void*)w13138, "mooncars.js:4 add5"},
{(const void*)w13226, "dreamview.js:145 bigflag"},
{(const void*)w13236, "dreamview.js:160 luggage"},
{(const void*)w13243, "dreamview.js:188 iceblock"},
{(const void*)w13282, "japankit.js:16 newyear"},
{(const void*)w13301, "japankit.js:55 function"},
{(const void*)w13338, "japankit.js:110 season3"},
{(const void*)w13359, "japantokyo.js:18 function"},
{(const void*)w13401, "japantokyo.js:208 stretch"},
{(const void*)w13437, "japanplaces.js:20 shinkansen"},
{(const void*)w13557, "japanlittles.js:59 function"},
{(const void*)w13568, "japanlittles.js:68 egrets"},
{(const void*)w13626, "japanlittles.js:126 greensign"},
{(const void*)w13804, "coarse.js:33 COVER"},
{(const void*)w13909, "rails.js:23 at"},
{(const void*)w13984, "sites.js:47 nose"},
{(const void*)w14191, "close.js:26 function"},
{(const void*)w14264, "moon.js:74 function"},
{(const void*)w14266, "moon.js:76 function"},
{(const void*)f14325, "moon.js:130 at15"},
{(const void*)w14347, "moon.js:150 height"},
{(const void*)w14381, "moon.js:158 function"},
{(const void*)w14410, "moon.js:167 o"},
{(const void*)w14574, "loose.js:50 move"},
{(const void*)w14630, "scene.js:37 constructor"},
{(const void*)w14632, "scene.js:37 function"},
{(const void*)w14689, "scene.js:136 function"},
{(const void*)f14730, "scene.js:176 key7"},
{(const void*)w14870, "scene.js:311 function"},
{(const void*)w14962, "sky.js:11 paint"},
{(const void*)w14998, "pen.js:25 f"},
{(const void*)w15030, "solid.js:4 function"},
{(const void*)w15135, "traffic.js:218 nose"},
{(const void*)w15269, "traffic.js:436 nose"},
{(const void*)w15293, "traffic.js:475 back"},
{(const void*)w15326, "traffic.js:535 arm"},
{(const void*)w15349, "traffic.js:586 wire2"},
{(const void*)w15372, "traffic.js:619 back"},
{(const void*)w15470, "eight.js:352 dash"},
{(const void*)w15510, "young.js:7 curve3"},
{(const void*)w15538, "young.js:32 function"},
{(const void*)w15555, "young.js:186 bonnet"},
{(const void*)w15679, "street.js:484 rear"},
{(const void*)w15780, "cars3.js:28 horn"},
{(const void*)w15789, "cars3.js:83 dash"},
{(const void*)w15833, "cars2.js:16 rear"},
{(const void*)w15850, "cars2.js:183 function"},
{(const void*)w15894, "groupc.js:118 bonnet"},
{(const void*)w16009, "out.js:22 function"},
{(const void*)w16010, "out.js:26 box"},
{(const void*)f16145, "moonview.js:19 side7"},
{(const void*)w16205, "gl.js:240 M42"},
{(const void*)w16279, "rear.js:13 function"},
{(const void*)w16288, "hall.js:3 put5"},
{(const void*)w16321, "view.js:27 look"},
{(const void*)w16327, "view.js:49 function"},
{(const void*)w16378, "view.js:125 eaves_"},
{(const void*)w16379, "view.js:127 function"},
{(const void*)w16416, "room.js:27 function"},
{(const void*)w16435, "room.js:49 pillar"},
{(const void*)w16441, "room.js:52 function"},
{(const void*)w16538, "cab.js:6 clamp15"},
{(const void*)w16557, "cab.js:26 lamps"},
{(const void*)w16574, "cab.js:56 function"},
{(const void*)w16575, "cab.js:57 wheelAt"},
{(const void*)w16591, "glass.js:3 mix12"},
{(const void*)w16701, "scene.js:274 options"},
{(const void*)w16856, "crash.js:116 card"},
{(const void*)w16890, "ride.js:50 function"},
{(const void*)f16925, "strip.js:38 m3"},
{(const void*)w16950, "carbook.js:16 long"},
{(const void*)w16980, "profile.js:12 function"},
{(const void*)w17047, "garage.js:89 frame"},
{(const void*)w17098, "crowd.js:174 watch"},
{(const void*)w17173, "surroundlife.js:9 airy"},
{(const void*)w17185, "surroundlife.js:23 function"},
{(const void*)w17240, "surroundlife.js:80 function"},
{(const void*)w17879, "stage.js:27 rolls"},
{(const void*)w17896, "stage.js:75 function"},
{(const void*)w17924, "stage.js:134 one9"},
{(const void*)w17932, "stage.js:150 blower"},
{(const void*)w17943, "venue.js:7 function"},
{(const void*)w17950, "venue.js:27 wander"},
{(const void*)w18115, "tour.js:22 id"},
{(const void*)w18240, "jpg.js:24 function"},
{(const void*)f18329, "pad.js:43 side7"}, {(const void*)w18329, "pad.js:43 side7"},
{(const void*)w18499, "story.js:265 lines"},
{(const void*)w18583, "story.js:404 log"},
{(const void*)w18591, "story.js:418 tease"},
{(const void*)w18660, "career.js:17 an"},
{(const void*)w18671, "career.js:79 ours2"},
{(const void*)w18794, "career.js:355 jobName"},
{(const void*)w18803, "career.js:407 function"},
{(const void*)w18883, "career.js:499 ok"},
{(const void*)w18901, "career.js:502 title"},
{(const void*)w18918, "career.js:550 week"},
{(const void*)w18937, "career.js:556 function"},
{(const void*)w18938, "career.js:557 function"},
{(const void*)w19010, "career.js:638 fits"},
{(const void*)w19023, "career.js:647 weekText"},
{(const void*)w19051, "career.js:735 gain"},
{(const void*)w19352, "shoprudy.js:72 function"},
{(const void*)w19373, "shopcar.js:19 page4"},
{(const void*)w19472, "shopunder.js:7 reach5"},
{(const void*)w19493, "shopollie.js:31 function"},
{(const void*)w19659, "shophome.js:1 still"},
{(const void*)w19688, "shopdrive.js:27 function"},
{(const void*)w19711, "shopdrive.js:67 function"},
{(const void*)w19720, "shophome.js:5 rng5"},
{(const void*)w19751, "shophome.js:38 overall"},
{(const void*)w19772, "shophome.js:90 function"},
{(const void*)f20061, "shoplife.js:28 far7"},
{(const void*)w20087, "shoplife.js:36 function"},
{(const void*)w20097, "shoplife.js:38 function"},
{(const void*)w20153, "shoplife.js:57 function"},
{(const void*)w20163, "shopvoice.js:33 set"},
{(const void*)w20252, "shop.js:39 function"},
{(const void*)w20254, "shop.js:46 hear"},
{(const void*)w20355, "shopview.js:26 function"},
{(const void*)w20425, "shopdeal.js:83 over21"},
{(const void*)w20428, "shopdeal.js:83 function"},
{(const void*)w20430, "shopdeal.js:104 function"},
{(const void*)w20440, "shopbig.js:5 puff2"},
{(const void*)w20536, "firstplaces.js:73 function"},
{(const void*)w20541, "firstplaces.js:80 function"},
{(const void*)w20566, "firstplaces.js:118 live"},
{(const void*)w20567, "firstplaces.js:119 lamps"},
{(const void*)f20640, "firstevening.js:89 at15"},
{(const void*)w20758, "tin.js:87 function"},
{(const void*)w20878, "weekcard.js:91 live"},
{(const void*)w20889, "weekcard.js:98 live"},
{(const void*)w20941, "weekcard.js:132 before"},
{(const void*)w20961, "weekcard.js:146 function"},
{(const void*)w20989, "weekcard.js:165 live"},
{(const void*)w21122, "storyart.js:71 strip3"},
{(const void*)w21125, "storyart.js:76 live"},
{(const void*)w21131, "storyart.js:81 bike"},
{(const void*)w21168, "storyart.js:99 function"},
{(const void*)w21225, "storyart.js:130 function"},
{(const void*)w21319, "storyart.js:181 doorstep"},
{(const void*)w21340, "storyart.js:188 over"},
{(const void*)w21419, "storyart.js:214 function"},
{(const void*)w21565, "careerview.js:101 function"},
{(const void*)w21686, "careerview.js:247 function"},
{(const void*)w21734, "storyvoice.js:24 function"},
{(const void*)w21758, "main.js:47 lasts"},
{(const void*)w21763, "main.js:79 burnHow"},
{(const void*)w21773, "main.js:90 function"},
{(const void*)w21782, "main.js:111 rivalData"},
{(const void*)w22012, "main.js:405 function"},
{(const void*)w22037, "main.js:413 controls"},
{(const void*)w22203, "main.js:675 function"},
{(const void*)w22205, "makerwork.js:3 say5"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
