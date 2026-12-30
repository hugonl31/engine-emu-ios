#include "game.hpp"
// quadraticCurveTo 10316
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7842 = c[0]; Value b_7843 = c[1]; Value x_7844 = c[2]; Value y_7845 = c[3]; 
Value o_7846 = ({ Value t1083; t1083 = ({ const Value t1084 = cur_7797->v; if (t1084.none()) goto L1082; element(t1084, (num(lengthOf(cur_7797->v, SITE(733))) - 1.0)); }); L1082: t1083; });
if (truthy(o_7846)) {
{
Value m3_7847 = f104(self, a2_7842, b_7843, M7_7795); Value e_7848 = f104(self, x_7844, y_7845, M7_7795);
if (({ Value t1085 = lengthOf(cur_7797->v, SITE(734)); less(t1085, Value(G.MOST3_381), 0); })) {
for (Walk t1086(listed({Value(0.33), Value(0.67), Value(1.0)})); t1086.next();) { Value t_7849 = t1086.now();
(void)({ const Value t1087 = cur_7797->v; ({ const Value t1088[] = {({ const Value t1089 = listed({Value(0.0), Value(1.0)}); ({ const Value t1090[] = {Value(function(w113, "", 1, {t_7849, o_7846, m3_7847, e_7848}, 2))}; invoke(t1089, NM(16), SITE(735), t1090, uint32_t(1)); }); })}; invoke(t1087, NM(2), SITE(736), t1088, uint32_t(1)); }); });
}
} else {
(void)({ const double t1091 = 1.0; set(cur_7797->v, NM(218), Value(t1091), SITE(737)); t1091; });
}
(void)({ const double t1092 = 1.0; set(cur_7797->v, NM(15), Value(t1092), SITE(738)); t1092; });
}
} else {
(void)f105(self, x_7844, y_7845, Value(1.0), cur_7797, subs_7796, M7_7795);
}
(void)({ const Value t1093 = get(own8_7794, NM(212), SITE(739)); ({ const Value t1094[] = {self, a2_7842, b_7843, x_7844, y_7845}; invoke(t1093, NM(226), SITE(740), t1094, uint32_t(5)); }); });
return undefined;
}
// arc 10336
Value w116(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1];  Value x_7863 = c[0]; Value y_7864 = c[1]; Value r_7865 = c[2]; Value a2_7866 = c[3]; Value b_7867 = c[4]; Value q2_7868 = c[5]; 
(void)({ const Value t1123 = get(get(NEW_7804->v, NM(160), SITE(749)), NM(101), SITE(750)); ({ const Value t1124[] = {self, x_7863, y_7864, r_7865, r_7865, Value(0.0), a2_7866, b_7867, q2_7868}; invoke(t1123, NM(226), SITE(751), t1124, uint32_t(9)); }); });
(void)({ const Value t1125 = get(own8_7794, NM(175), SITE(752)); ({ const Value t1126[] = {self, x_7863, y_7864, r_7865, a2_7866, b_7867, q2_7868}; invoke(t1125, NM(226), SITE(753), t1126, uint32_t(7)); }); });
return undefined;
}
// narrow 12724
Value f224(Value P14_8783, double a2_8784, double w_8785, double h4_8786, Value q2_8787, double i_8788, Value m3_8789) { 
double R3_8790 = Jmin((w_8785 * 0.85), 8.0);
(void)({ const Value t2809 = P14_8783; ({ const Value t2810[] = {Value(a2_8784), Value((-2.0)), Value(w_8785), Value((h4_8786 + 2.0)), q2_8787}; invoke(t2809, NM(82), SITE(1811), t2810, uint32_t(5)); }); });
double k_8792 = double(i32((num(f225(1.0, i_8788)) * 3.0)) | i32(0.0));
if ((k_8792 == 0.0)) {
(void)({ const Value t2811 = P14_8783; ({ const Value t2812[] = {Value(a2_8784), Value((h4_8786 - 0.1)), Value(w_8785), Value(0.1), Value(R3_8790), q2_8787, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2811, NM(253), SITE(1812), t2812, uint32_t(8)); }); });
} else {
if ((k_8792 == 1.0)) {
{
(void)({ const Value t2813 = P14_8783; ({ const Value t2814[] = {listed({listed({Value(a2_8784), Value(h4_8786)}), listed({Value(a2_8784), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + (w_8785 * 0.16))), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + (w_8785 * 0.16))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.34))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.34))), Value((h4_8786 + R3_8790))}), listed({Value((a2_8784 + (w_8785 * 0.66))), Value((h4_8786 + R3_8790))}), listed({Value((a2_8784 + (w_8785 * 0.66))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.84))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.84))), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + w_8785)), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + w_8785)), Value(h4_8786)})}), q2_8787}; invoke(t2813, NM(245), SITE(1813), t2814, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2815 = P14_8783; ({ const Value t2816[] = {listed({listed({Value((a2_8784 - 0.2)), Value((h4_8786 - 0.1))}), listed({Value((a2_8784 + (w_8785 * 0.12))), Value((h4_8786 + (R3_8790 * 0.9)))}), listed({Value((a2_8784 + (w_8785 * 0.88))), Value((h4_8786 + (R3_8790 * 0.9)))}), listed({Value(((a2_8784 + w_8785) + 0.2)), Value((h4_8786 - 0.1))})}), ({ const Value t2817 = P14_8783; ({ const Value t2818[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2817, NM(249), SITE(1814), t2818, uint32_t(1)); }); })}; invoke(t2815, NM(245), SITE(1815), t2816, uint32_t(2)); }); });
if (less(m3_8789, Value(1.2), 1)) {
{ double e_8797 = 0.0; double l_8798 = ((w_8785 > 9.5) ? 3.0 : 2.0);
for (; (e_8797 < l_8798); (e_8797 = (e_8797 + 1.0))) {
{
double u_8799 = ((a2_8784 + ((w_8785 * (e_8797 + 1.0)) / (l_8798 + 1.0))) - 0.85);
(void)({ const Value t2820 = P14_8783; ({ const Value t2821[] = {Value(u_8799), Value((h4_8786 + 1.0)), Value(1.7), Value(2.1), q2_8787}; invoke(t2820, NM(82), SITE(1816), t2821, uint32_t(5)); }); });
(void)({ const Value t2822 = P14_8783; ({ const Value t2823[] = {listed({listed({Value((u_8799 - 0.2)), Value((h4_8786 + 3.1))}), listed({Value((u_8799 + 0.2)), Value((h4_8786 + 3.7))}), listed({Value((u_8799 + 1.5)), Value((h4_8786 + 3.7))}), listed({Value((u_8799 + 1.9)), Value((h4_8786 + 3.1))})}), ({ const Value t2824 = P14_8783; ({ const Value t2825[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2824, NM(249), SITE(1817), t2825, uint32_t(1)); }); })}; invoke(t2822, NM(245), SITE(1818), t2823, uint32_t(2)); }); });
(void)({ const Value t2826 = P14_8783; ({ const Value t2827[] = {Value((u_8799 + 0.4)), Value((h4_8786 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8788 * 5.0) + e_8797)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2826, NM(254), SITE(1819), t2827, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8792 < 2.0) && less(m3_8789, Value(1.2), 1))) {
{
(void)({ const Value t2828 = P14_8783; ({ const Value t2829[] = {Value(((a2_8784 + (w_8785 / 2.0)) - 0.5)), Value((h4_8786 + (R3_8790 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8788 * 5.0) + 9.0)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2828, NM(254), SITE(1820), t2829, uint32_t(10)); }); });
if ((w_8785 > 7.5)) {
(void)({ const Value t2830 = P14_8783; ({ const Value t2831[] = {Value(((a2_8784 + (w_8785 * 0.27)) - 0.4)), Value((h4_8786 + 0.55)), Value(2.0), Value(1.0), Value((w_8785 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8788 * 5.0) + 11.0)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2830, NM(254), SITE(1821), t2831, uint32_t(10)); }); });
}
}
}
double fl_8793 = Jmax(3.0, Jround(((h4_8786 - 3.4) / 3.0))); double n3_8794 = Jmax(2.0, Jround((w_8785 / 2.6))); double up6_8795 = ((h4_8786 - 4.4) / (fl_8793 - 1.0));
(void)({ const Value t2832 = P14_8783; ({ const Value t2833[] = {Value((a2_8784 + (w_8785 * 0.14))), Value(4.5), Value(n3_8794), Value((fl_8793 - 1.0)), Value((((w_8785 * 0.74) / (n3_8794 - 0.28)) * 0.98)), Value(up6_8795), Value((((w_8785 * 0.74) / n3_8794) * 0.52)), Value(1.7), Value(((i_8788 * 7.0) + 3.0)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2832, NM(254), SITE(1822), t2833, uint32_t(10)); }); });
return undefined;
}
// function 19292
Value w330(const Call& c) { (void)c;   const Value put6_9539 = c.fn->held_()[0]; Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_9688 = c.fn->held_()[2]; const Value high4_9525 = c.fn->held_()[3]; const Value humps_9523 = c.fn->held_()[4]; const double m3_9514 = num(c.fn->held_()[5]); const Value X_9512 = c.fn->held_()[6]; const Value E2_9520 = c.fn->held_()[7]; const Value H6_9518 = c.fn->held_()[8]; const Value G16_9519 = c.fn->held_()[9]; const Value c2_9494 = c.fn->held_()[10]; const Value items_9536 = c.fn->held_()[11];  Value o_9690 = c[0]; Value i_9691 = c[1]; 
return ({ Value t4907 = ({ Value t4899 = get(o_9690, NM(7), SITE(3052)); add(t4899, Value((num(get(o_9690, NM(58), SITE(3053))) / 2.0))); }); f323(TX(173), t4907, made(SHAPE(59), {Value((({ Value t4905 = get(o_9690, NM(7), SITE(3058)); less(t4905, top2_9507->v, 0); }) ? (num(lengthOf(({ const Value t4900 = pins2_9688; ({ const Value t4901[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9507), 0)}, 2))}; invoke(t4900, NM(52), SITE(3054), t4901, uint32_t(1)); }); }), SITE(3055))) - num(i_9691)) : ({ Value t4904 = add(i_9691, Value(1.0)); (num(t4904) - num(lengthOf(({ const Value t4902 = pins2_9688; ({ const Value t4903[] = {Value(function(w332, "", 1, {Value(reinterpret_cast<uint64_t>(top2_9507), 0)}, 2))}; invoke(t4902, NM(52), SITE(3056), t4903, uint32_t(1)); }); }), SITE(3057)))); }))), Value(Jround(num(element(f318(({ Value t4906 = get(o_9690, NM(7), SITE(3059)); add(t4906, Value((num(get(o_9690, NM(58), SITE(3060))) / 2.0))); }), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 0.0))))}), c2_9494, items_9536); });
}
// beach4 19056
Value f381(Value q2_9862, Box* REG_9429) { 
return ({ const Value t5082 = f380(q2_9862, REG_9429); !truthy(t5082) ? t5082 : Value(!truthy(f362(q2_9862, TX(200), REG_9429))); });
}
// function 19072
Value w394(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_9884 = c.fn->held_()[1];  Value c2_9885 = c[0]; 
return ({ const Value t5118 = ({ const Value t5117 = get(element(REG_9429->v, get(c2_9885, NM(89), SITE(3233))), NM(455), SITE(3234)); truthy(t5117) ? t5117 : Value(array()); }); ({ const Value t5119[] = {Value(function(w395, "", 1, {key7_9884}, 2))}; invoke(t5118, NM(55), SITE(3235), t5119, uint32_t(1)); }); });
}
// follow 22149
Value f502(Value T4_10559, Value o_10560, Value dt_10561) { Globals& G = *now_; 
Value p_10562 = ({ const Value t6561[] = {o_10560}; call(G.partsOf_789, undefined, t6561, uint32_t(1)); }); double y_10563 = (-(num(({ const Value t6562 = get(T4_10559, NM(4), SITE(4398)); ({ const Value t6563[] = {get(o_10560, NM(77), SITE(4399)), get(o_10560, NM(53), SITE(4400)), get(o_10560, NM(114), SITE(4401))}; invoke(t6562, NM(108), SITE(4402), t6563, uint32_t(3)); }); })) - 30.0));
(void)({ Value t6572 = ({ const Value t6565 = o_10560; Value t6564 = get(t6565, NM(608), SITE(4403)); if (!truthy(t6564)) { t6564 = Value(object()); set(t6565, NM(608), t6564, SITE(4404)); } t6564; }); Value t6573 = get(o_10560, NM(77), SITE(4405)); Value t6574 = get(o_10560, NM(114), SITE(4406)); double t6575 = (0.28 * num((truthy(p_10562) ? get(element(p_10562, 0.0), NM(58), SITE(4407)) : get(o_10560, NM(58), SITE(4408))))); Value t6576 = ({ const Value t6566 = G.TWO_787; ({ const Value t6567[] = {get(o_10560, NM(135), SITE(4409))}; invoke(t6566, NM(57), SITE(4410), t6567, uint32_t(1)); }); }); f501(t6572, t6573, Value(y_10563), t6574, t6575, dt_10561, 0.0, Value(0.0), t6576, ({ const Value t6571 = ({ Value t6569; t6569 = ({ const Value t6570 = p_10562; if (t6570.none()) goto L6568; element(t6570, 1.0); }); L6568: t6569; }); truthy(t6571) ? t6571 : null; })); });
return get(o_10560, NM(608), SITE(4411));
}
// carton 25626
Value w561(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value S37_10988 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7]; const Value line8_10984 = c.fn->held_()[8];   
(void)({ double t7773 = (num(x_10991) - 0.035); f555(Value(t7773), Value((num(y_10992) - 0.05)), 0.085, 0.13, it_10993, undefined, area5_10986); });
(void)({ double t7775 = (num(x_10991) - 0.035); double t7776 = (num(y_10992) - 0.01); f555(Value(t7775), Value(t7776), 0.085, 0.04, ({ const Value t7774[] = {TX(339)}; call(tint4_10983, undefined, t7774, uint32_t(1)); }), Value(false), area5_10986); });
(void)({ Value t7777 = add(x_10991, Value(0.02)); f558(t7777, add(y_10992, Value(0.08)), S37_10988, tint4_10983, c2_10980, w_10981, line8_10984); });
return undefined;
}
// corn 25684
Value w574(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7846 = (num(x_10991) - 0.02); double t7847 = (num(y_10992) - 0.02); f555(Value(t7846), Value(t7847), 0.05, 0.2, ({ const Value t7845[] = {TX(357)}; call(tint4_10983, undefined, t7845, uint32_t(1)); }), undefined, area5_10986); });
}
// phone 25695
Value w576(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7861 = (num(x_10991) - 0.02); double t7862 = (num(y_10992) - 0.01); f555(Value(t7861), Value(t7862), 0.045, 0.1, ({ const Value t7860[] = {TX(360)}; call(tint4_10983, undefined, t7860, uint32_t(1)); }), undefined, area5_10986); });
}
// jack 25839
Value w615(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8014 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.3)), Value(0.1)})}); f556(t8014, 0.03, ({ const Value t8013[] = {TX(402)}; call(tint4_10983, undefined, t8013, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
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
// at14 26405
Value f663(double t_11242, Value l_11235) { 
double u_11243 = (1.0 - t_11242);
if (equal(lengthOf(l_11235, SITE(5694)), Value(3.0))) {
return listed({Value(({ double t8794 = ({ double t8793 = ((u_11243 * u_11243) * num(element(element(l_11235, 0.0), 0.0))); (t8793 + (((2.0 * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 0.0)))); }); (t8794 + ((t_11242 * t_11242) * num(element(element(l_11235, 2.0), 0.0)))); })), Value(({ double t8796 = ({ double t8795 = ((u_11243 * u_11243) * num(element(element(l_11235, 0.0), 1.0))); (t8795 + (((2.0 * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 1.0)))); }); (t8796 + ((t_11242 * t_11242) * num(element(element(l_11235, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t8799 = ({ double t8798 = ({ double t8797 = (((u_11243 * u_11243) * u_11243) * num(element(element(l_11235, 0.0), 0.0))); (t8797 + ((((3.0 * u_11243) * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 0.0)))); }); (t8798 + ((((3.0 * u_11243) * t_11242) * t_11242) * num(element(element(l_11235, 2.0), 0.0)))); }); (t8799 + (((t_11242 * t_11242) * t_11242) * num(element(element(l_11235, 3.0), 0.0)))); })), Value(({ double t8802 = ({ double t8801 = ({ double t8800 = (((u_11243 * u_11243) * u_11243) * num(element(element(l_11235, 0.0), 1.0))); (t8800 + ((((3.0 * u_11243) * u_11243) * t_11242) * num(element(element(l_11235, 1.0), 1.0)))); }); (t8801 + ((((3.0 * u_11243) * t_11242) * t_11242) * num(element(element(l_11235, 2.0), 1.0)))); }); (t8802 + (((t_11242 * t_11242) * t_11242) * num(element(element(l_11235, 3.0), 1.0)))); }))});
}
// fixed 29475
Value f759(Value kind3_12106, Value mid5_12107, Value land_12108) { Globals& G = *now_; 
if (equal(kind3_12106, TX(41))) {
return Value(array());
}
Value l_12109 = listed({made(SHAPE(92), {({ const Value t12021[] = {mid5_12107, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1014, undefined, t12021, uint32_t(4)); }), Value(true)})});
for (Walk t12022((equal(land_12108, TX(55)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_12108, TX(35)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t12022.next();) { Value x_12110 = t12022.now();
(void)({ const Value t12023 = l_12109; ({ const Value t12024[] = {made(SHAPE(92), {({ const Value t12025[] = {add(mid5_12107, x_12110), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1014, undefined, t12025, uint32_t(4)); }), Value(true)})}; invoke(t12023, NM(2), SITE(7729), t12024, uint32_t(1)); }); });
}
return l_12109;
}
// function 31514
static Sleeper g905(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12866 = c.fn->held_()[0]; const Value i_12880 = c.fn->held_()[1]; const Value a2_12879 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14070 = S37_12866; ({ const Value t14071[] = {Value((num(i_12880) * 0.3))}; invoke(t14070, NM(856), SITE(8930), t14071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14072 = a2_12879; ({ const Value t14073[] = {Value(1.0), made(SHAPE(181), {Value((1.0 - (0.05 * num(i_12880))))})}; invoke(t14072, NM(924), SITE(8931), t14073, uint32_t(2)); }); })});
co_return undefined;
}
Value w905(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g905(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31600
Value w917(const Call& c) { (void)c;   const Value l_12906 = c.fn->held_()[0];  Value a2_12909 = c[0]; Value i_12910 = c[1]; 
return Value(({ const double t14288 = (less(i_12910, Value((num(lengthOf(l_12906, SITE(9076))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_12909, NM(114), Value(t14288), SITE(9077)); t14288; }));
}
// function 31648
Value w926(const Call& c) { (void)c;     Value a2_12934 = c[0]; 
return Value(({ const double t14384 = (-1.0); set(a2_12934, NM(114), Value(t14384), SITE(9143)); t14384; }));
}
// function 31834
Value w965(const Call& c) { (void)c;     Value a2_13004 = c[0]; 
return ({ const Value t14761 = a2_13004; ({ const Value t14762[] = {Value(1.0)}; invoke(t14761, NM(924), SITE(9394), t14762, uint32_t(1)); }); });
}
// function 31892
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13025 = c[0]; 
Value s2_13026 = ({ const Value t14916 = S37_13025; ({ const Value t14917[] = {Value((-1.0)), Value(1.0)}; invoke(t14916, NM(919), SITE(9489), t14917, uint32_t(2)); }); }); Value g_13027 = ({ const Value t14918 = S37_13025; ({ const Value t14919[] = {TX(996), null, made(SHAPE(199), {(less(s2_13026, Value(0.0), 1) ? Value((num(element(get(S37_13025, NM(322), SITE(9490)), 0.0)) - 3.0)) : add(element(get(S37_13025, NM(322), SITE(9491)), 1.0), Value(3.0))), get(S37_13025, NM(108), SITE(9492)), ({ const Value t14920 = S37_13025; ({ const Value t14921[] = {Value(0.8), Value(1.1)}; invoke(t14920, NM(115), SITE(9493), t14921, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14918, NM(921), SITE(9494), t14919, uint32_t(3)); }); });
(void)({ const Value t14922 = s2_13026; set(g_13027, NM(114), t14922, SITE(9495)); t14922; });
(void)(co_await Each{({ const Value t14923 = g_13027; ({ const Value t14924[] = {Value(({ Value t14925 = get(S37_13025, NM(7), SITE(9496)); (num(t14925) - (num(s2_13026) * 0.8)); })), get(S37_13025, NM(108), SITE(9497)), made(SHAPE(181), {Value(0.45)})}; invoke(t14923, NM(918), SITE(9498), t14924, uint32_t(3)); }); })});
Value a2_13028 = ({ const Value t14926 = S37_13025; ({ const Value t14927[] = {TX(684), (less(s2_13026, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14926, NM(920), SITE(9499), t14927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14928 = a2_13028; ({ const Value t14929[] = {({ Value t14930 = get(S37_13025, NM(7), SITE(9500)); add(t14930, Value((num(s2_13026) * 3.4))); }), get(S37_13025, NM(108), SITE(9501))}; invoke(t14928, NM(918), SITE(9502), t14929, uint32_t(2)); }); })});
(void)({ const Value t14931 = S37_13025; ({ const Value t14932[] = {TX(986), Value((-12.0)), a2_13028}; invoke(t14931, NM(902), SITE(9503), t14932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14933 = a2_13028; ({ const Value t14934[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-num(s2_13026)))})}; invoke(t14933, NM(922), SITE(9504), t14934, uint32_t(3)); }); })});
(void)({ const double t14935 = (-num(s2_13026)); set(a2_13028, NM(114), Value(t14935), SITE(9505)); t14935; });
(void)(co_await Each{({ const Value t14936 = a2_13028; ({ const Value t14937[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t14936, NM(922), SITE(9506), t14937, uint32_t(3)); }); })});
if (truthy(({ const Value t14938 = S37_13025; ({ const Value t14939[] = {Value(0.5)}; invoke(t14938, NM(221), SITE(9507), t14939, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14940 = g_13027; ({ const Value t14941[] = {({ Value t14942 = get(g_13027, NM(7), SITE(9508)); add(t14942, Value((num(s2_13026) * 0.9))); }), get(S37_13025, NM(108), SITE(9509)), made(SHAPE(181), {Value(2.4)})}; invoke(t14940, NM(918), SITE(9510), t14941, uint32_t(3)); }); })});
(void)({ const Value t14943 = S37_13025; ({ const Value t14944[] = {TX(996), Value((-10.0)), g_13027}; invoke(t14943, NM(902), SITE(9511), t14944, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14945 = a2_13028; ({ const Value t14946[] = {s2_13026, made(SHAPE(191), {Value(true)})}; invoke(t14945, NM(924), SITE(9512), t14946, uint32_t(2)); }); })});
}
} else {
{
Value b_13029 = ({ const Value t14947 = S37_13025; ({ const Value t14948[] = {({ Obj* t14949 = object(3); copyInto(t14949, ({ const Value t14950 = S37_13025; ({ const Value t14951[] = {TX(907)}; invoke(t14950, NM(909), SITE(9513), t14951, uint32_t(1)); }); })); t14949->put(NM(143), Value(2.0)); t14949->put(NM(144), TX(924)); Value{t14949}; }), (less(s2_13026, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14947, NM(920), SITE(9514), t14948, uint32_t(2)); }); });
(void)({ const Value t14952 = TX(626); set(b_13029, NM(57), t14952, SITE(9515)); t14952; });
(void)(co_await Each{({ const Value t14953 = b_13029; ({ const Value t14954[] = {({ Value t14955 = get(g_13027, NM(7), SITE(9516)); add(t14955, Value((num(s2_13026) * 1.9))); }), get(S37_13025, NM(108), SITE(9517))}; invoke(t14953, NM(918), SITE(9518), t14954, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14956 = b_13029; ({ const Value t14957[] = {TX(627), Value(5.0), made(SHAPE(183), {Value((-num(s2_13026)))})}; invoke(t14956, NM(922), SITE(9519), t14957, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14958 = a2_13028; ({ const Value t14959[] = {TX(816), Value(1.5)}; invoke(t14958, NM(922), SITE(9520), t14959, uint32_t(2)); }); })});
(void)({ const Value t14960 = S37_13025; ({ const Value t14961[] = {({ const Value t14962 = a2_13028; ({ const Value t14963[] = {s2_13026}; invoke(t14962, NM(924), SITE(9521), t14963, uint32_t(1)); }); })}; invoke(t14960, NM(317), SITE(9522), t14961, uint32_t(1)); }); });
(void)({ const Value t14964 = S37_13025; ({ const Value t14965[] = {({ const Value t14966 = b_13029; ({ const Value t14967[] = {s2_13026}; invoke(t14966, NM(924), SITE(9523), t14967, uint32_t(1)); }); })}; invoke(t14964, NM(317), SITE(9524), t14965, uint32_t(1)); }); });
}
}
(void)({ const double t14968 = (-num(s2_13026)); set(g_13027, NM(114), Value(t14968), SITE(9525)); t14968; });
(void)(co_await Each{({ const Value t14969 = g_13027; ({ const Value t14970[] = {(less(s2_13026, Value(0.0), 1) ? Value((num(element(get(S37_13025, NM(322), SITE(9526)), 0.0)) - 3.0)) : add(element(get(S37_13025, NM(322), SITE(9527)), 1.0), Value(3.0))), get(S37_13025, NM(108), SITE(9528)), made(SHAPE(181), {Value(0.6)})}; invoke(t14969, NM(918), SITE(9529), t14970, uint32_t(3)); }); })});
(void)({ const bool t14971 = true; set(g_13027, NM(928), Value(t14971), SITE(9530)); t14971; });
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32206
Value w1030(const Call& c) { (void)c;   const Value s2_13125 = c.fn->held_()[0]; const Value S37_13124 = c.fn->held_()[1];  Value c2_13134 = c[0]; 
return ({ const Value t15568 = Value(function(w1031, "", 0, {c2_13134, s2_13125, S37_13124}, 0)); call(t15568, undefined, nullptr, uint32_t(0)); });
}
// function 33488
static Sleeper g1189(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_13495 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1]; const Value S37_13491 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18396 = g_13495; ({ const Value t18397[] = {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11859)), 0.0)) - 4.0)) : add(element(get(S37_13491, NM(322), SITE(11860)), 1.0), Value(4.0))), get(g_13495, NM(108), SITE(11861)), made(SHAPE(181), {Value(4.4)})}; invoke(t18396, NM(918), SITE(11862), t18397, uint32_t(3)); }); })});
(void)({ const bool t18398 = true; set(g_13495, NM(928), Value(t18398), SITE(11863)); t18398; });
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34911
Value w1360(const Call& c) { (void)c;     Value a2_13955 = c[0]; 
return ({ const Value t21392 = a2_13955; ({ const Value t21393[] = {TX(731), Value(2.4)}; invoke(t21392, NM(922), SITE(13809), t21393, uint32_t(2)); }); });
}
// function 36715
Value w1450(const Call& c) { (void)c;   const Value S37_14230 = c.fn->held_()[0];  Value a2_14238 = c[0]; 
return ({ const Value t23069 = a2_14238; ({ const Value t23070[] = {({ const Value t23071 = S37_14230; ({ const Value t23072[] = {TX(686), TX(731), TX(730)}; invoke(t23071, NM(919), SITE(14916), t23072, uint32_t(3)); }); }), Value(2.6)}; invoke(t23069, NM(922), SITE(14917), t23070, uint32_t(2)); }); });
}
// clear2 36967
bool f1479(Value px3_14392, Value pz_14393, double t_14394, Value near13_14369, Value a2_14355) { Globals& G = *now_; 
for (Walk t23414(near13_14369); t23414.next();) { Value n3_14395 = t23414.now();
{
if (truthy(element(n3_14395, 6.0))) {
{
double ex_14399 = ({ Value t23416 = ({ const Value t23415[] = {Value((num(px3_14392) - num(element(n3_14395, 0.0))))}; call(G.abs6_1144, undefined, t23415, uint32_t(1)); }); (num(t23416) - num(element(n3_14395, 2.0))); }); double ez_14400 = ({ Value t23418 = ({ const Value t23417[] = {Value((num(pz_14393) - num(element(n3_14395, 1.0))))}; call(G.abs6_1144, undefined, t23417, uint32_t(1)); }); (num(t23418) - num(element(n3_14395, 3.0))); });
if (((ex_14399 < 0.0) && (ez_14400 < 0.0))) {
{
if ((equal(element(n3_14395, 6.0), Value(2.0)) && ({ Value t23427 = ({ const Value t23419[] = {Value(ex_14399), Value(ez_14400)}; call(G.max7_1146, undefined, t23419, uint32_t(2)); }); less(t23427, Value((num(({ const Value t23420[] = {Value(({ Value t23423 = ({ const Value t23421[] = {Value(({ Value t23422 = get(a2_14355, NM(7), SITE(15174)); (num(t23422) - num(element(n3_14395, 0.0))); }))}; call(G.abs6_1144, undefined, t23421, uint32_t(1)); }); (num(t23423) - num(element(n3_14395, 2.0))); })), Value(({ Value t23426 = ({ const Value t23424[] = {Value(({ Value t23425 = get(a2_14355, NM(108), SITE(15175)); (num(t23425) - num(element(n3_14395, 1.0))); }))}; call(G.abs6_1144, undefined, t23424, uint32_t(1)); }); (num(t23426) - num(element(n3_14395, 3.0))); }))}; call(G.max7_1146, undefined, t23420, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_14396 = ({ Value t23430 = element(n3_14395, 0.0); add(t23430, Value((truthy(element(n3_14395, 5.0)) ? ({ Value t23429 = element(element(n3_14395, 5.0), 0.0); (num(t23429) * num(({ const Value t23428[] = {Value(t_14394), Value(0.8)}; call(G.min7_1145, undefined, t23428, uint32_t(2)); }))); }) : 0.0))); }); Value oz_14397 = ({ Value t23433 = element(n3_14395, 1.0); add(t23433, Value((truthy(element(n3_14395, 5.0)) ? ({ Value t23432 = element(element(n3_14395, 5.0), 1.0); (num(t23432) * num(({ const Value t23431[] = {Value(t_14394), Value(0.8)}; call(G.min7_1145, undefined, t23431, uint32_t(2)); }))); }) : 0.0))); }); Value q2_14398 = ({ const Value t23434[] = {px3_14392, pz_14393, null, ox_14396, oz_14397, element(n3_14395, 2.0), element(n3_14395, 3.0)}; call(G.deep_1157, undefined, t23434, uint32_t(7)); });
if ((less(q2_14398, Value(1.0), 0) && !(less(element(n3_14395, 4.0), Value(1.0), 0) && less(q2_14398, Value((num(element(n3_14395, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 39580
Value w1514(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14495 = c.fn->held_()[0]; const Value C5_14504 = c.fn->held_()[1]; const Value q2_14501 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3];   
(void)({ const Value t23981 = c2_14495; invoke(t23981, NM(31), SITE(15721), nullptr, uint32_t(0)); });
(void)({ const Value t23982 = c2_14495; invoke(t23982, NM(159), SITE(15722), nullptr, uint32_t(0)); });
(void)({ const Value t23983 = get(C5_14504, NM(276), SITE(15723)); set(c2_14495, NM(158), t23983, SITE(15724)); t23983; });
double L3_14606 = ({ Value t23984 = get(q2_14501, NM(1001), SITE(15725)); (num(t23984) - num(element(get(q2_14501, NM(221), SITE(15726)), 1.0))); }); Value e_14607 = ({ const bool t23985 = less(get(o_14500, NM(761), SITE(15727)), Value(0.5), 1); !t23985 ? Value(t23985) : get(q2_14501, NM(344), SITE(15728)); }); const Value t23986 = listOf((truthy(e_14607) ? listed({Value(0.32), Value(((-num(element(get(q2_14501, NM(221), SITE(15729)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_14501, NM(344), SITE(15730))) ? 0.14 : 0.16)), Value((truthy(get(q2_14501, NM(344), SITE(15731))) ? (L3_14606 * 0.88) : (L3_14606 * 0.96)))}))); Value hx7_14608 = element(t23986, 0.0); Value hy2_14609 = element(t23986, 1.0);
(void)({ const Value t23987 = get(C5_14504, NM(276), SITE(15732)); set(c2_14495, NM(25), t23987, SITE(15733)); t23987; });
(void)({ const Value t23988 = c2_14495; ({ const Value t23989[] = {add(hx7_14608, Value(0.04)), hy2_14609, Value((truthy(get(q2_14501, NM(344), SITE(15734))) ? 0.07 : 0.1)), Value((truthy(get(q2_14501, NM(344), SITE(15735))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU21_1196)}; invoke(t23988, NM(160), SITE(15736), t23989, uint32_t(7)); }); });
(void)({ const Value t23990 = c2_14495; invoke(t23990, NM(161), SITE(15737), nullptr, uint32_t(0)); });
(void)({ const Value t23991 = c2_14495; invoke(t23991, NM(159), SITE(15738), nullptr, uint32_t(0)); });
if (truthy(get(q2_14501, NM(344), SITE(15739)))) {
{
(void)({ const Value t23992 = c2_14495; ({ const Value t23993[] = {add(hx7_14608, Value(0.08)), add(hy2_14609, Value(0.03))}; invoke(t23992, NM(166), SITE(15740), t23993, uint32_t(2)); }); });
(void)({ const Value t23994 = c2_14495; ({ const Value t23995[] = {add(hx7_14608, Value(0.2)), Value((num(hy2_14609) - 0.06))}; invoke(t23994, NM(165), SITE(15741), t23995, uint32_t(2)); }); });
(void)({ const Value t23996 = c2_14495; ({ const Value t23997[] = {add(hx7_14608, Value(0.08)), Value((num(hy2_14609) - 0.04))}; invoke(t23996, NM(165), SITE(15742), t23997, uint32_t(2)); }); });
(void)({ const Value t23998 = get(C5_14504, NM(217), SITE(15743)); set(c2_14495, NM(25), t23998, SITE(15744)); t23998; });
}
} else {
{
(void)({ const Value t23999 = c2_14495; ({ const Value t24000[] = {add(hx7_14608, Value(0.1)), add(hy2_14609, Value(0.03))}; invoke(t23999, NM(166), SITE(15745), t24000, uint32_t(2)); }); });
(void)({ const Value t24001 = c2_14495; ({ const Value t24002[] = {add(hx7_14608, Value(0.27)), Value((num(hy2_14609) - 0.01))}; invoke(t24001, NM(165), SITE(15746), t24002, uint32_t(2)); }); });
(void)({ const Value t24003 = c2_14495; ({ const Value t24004[] = {add(hx7_14608, Value(0.1)), Value((num(hy2_14609) - 0.05))}; invoke(t24003, NM(165), SITE(15747), t24004, uint32_t(2)); }); });
(void)({ const Value t24005 = get(C5_14504, NM(1008), SITE(15748)); set(c2_14495, NM(25), t24005, SITE(15749)); t24005; });
}
}
(void)({ const Value t24006 = c2_14495; invoke(t24006, NM(161), SITE(15750), nullptr, uint32_t(0)); });
(void)({ const Value t24007 = c2_14495; invoke(t24007, NM(38), SITE(15751), nullptr, uint32_t(0)); });
return undefined;
}
// function 41065
Value w1546(const Call& c) { (void)c;   const double x02_14835 = num(c.fn->held_()[0]); const double cm_14839 = num(c.fn->held_()[1]); const double W8_14837 = num(c.fn->held_()[2]);  const Value t24700 = listOf(c[0]); Value wx_14910 = element(t24700, 0.0); Value r_14911 = element(t24700, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_14910) - num(r_14911)) - 45.0) - x02_14835) / cm_14839)))), Value(Jmin(W8_14837, std::ceil(((num(add(add(wx_14910, r_14911), Value(45.0))) - x02_14835) / cm_14839))))});
}
// cut3 44236
Value f1577(Value a2_15231, Value b_15232, double r_15233) { 
double d_15234 = ({ const double t25331 = ({ double t25330 = ({ Value t25328 = get(b_15232, NM(7), SITE(16646)); (num(t25328) - num(get(a2_15231, NM(7), SITE(16647)))); }); Jhypot(t25330, ({ Value t25329 = get(b_15232, NM(8), SITE(16648)); (num(t25329) - num(get(a2_15231, NM(8), SITE(16649)))); })); }); truthy(t25331) ? t25331 : 1.0; }); double q2_15235 = (Jmin(r_15233, (d_15234 * 0.5)) / d_15234);
return listed({({ Value t25333 = get(a2_15231, NM(7), SITE(16650)); add(t25333, Value((({ Value t25332 = get(b_15232, NM(7), SITE(16651)); (num(t25332) - num(get(a2_15231, NM(7), SITE(16652)))); }) * q2_15235))); }), ({ Value t25335 = get(a2_15231, NM(8), SITE(16653)); add(t25335, Value((({ Value t25334 = get(b_15232, NM(8), SITE(16654)); (num(t25334) - num(get(a2_15231, NM(8), SITE(16655)))); }) * q2_15235))); })});
}
// still12 48271
double f1728(Value X_16661, Value z_16662, Value kind3_16663, Value calm2_16645, Value stay_16635) { Globals& G = *now_; 
double k_16664 = 1.0;
for (Walk t28755(calm2_16645); t28755.next();) { const Value t28756 = listOf(t28755.now()); Value x_16665 = element(t28756, 0.0); Value half5_16666 = element(t28756, 1.0); Value Z6_16667 = element(t28756, 2.0); Value on13_16668 = element(t28756, 3.0);
(void)(k_16664 = ({ double t28761 = k_16664; (t28761 * (1.0 - ({ double t28760 = ({ double t28758 = (num(on13_16668) * ((equal(kind3_16663, TX(1603)) && !truthy(({ const Value t28757 = stay_16635; !truthy(t28757) ? t28757 : Value(less(z_16662, Value((num(Z6_16667) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t28758 * std::exp((-Jpow(((num(X_16661) - num(x_16665)) / num(half5_16666)), 4.0)))); }); (t28760 * num((truthy(stay_16635) ? Value(1.0) : ({ const Value t28759[] = {z_16662, Value((num(Z6_16667) * 0.22)), Value((num(Z6_16667) * 0.42))}; call(G.ease_225, undefined, t28759, uint32_t(3)); })))); }))); }));
}
return k_16664;
}
// forget 49081
Value f1745() { Globals& G = *now_; 
for (Keys t29045(G.TOLD2_1464); t29045.next();) { Value k_16912 = t29045.now();
(void)eraseAt(G.TOLD2_1464, k_16912);
}
return undefined;
}
// pt 52355
Value f1799(Value X_17188, Value v_17189, Value PX_17136, Value z_17142, Value m3_17143, Value PY_17137, Value world_17138) { 
return listed({({ const Value t29927[] = {X_17188, z_17142}; call(PX_17136, undefined, t29927, uint32_t(2)); }), Value(({ Value t29928 = f1790(X_17188, PY_17137, world_17138, z_17142); (num(t29928) - (num(v_17189) * num(m3_17143))); }))});
}
// winter3 56595
Value f2058(Value l_19500, Value name_19501, Value z_19502, double blur3_19503, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* WX_18631, Box* frost_18662, Box* ground5_18665, Box* snowy7_18661, Box* white2_18624, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
Value list5_19504 = ({ Value t35051 = G.SHAPES2_1732; element(t35051, (equal(name_19501, TX(1773)) ? TX(94) : (equal(name_19501, TX(1774)) ? TX(546) : TX(1743)))); }); Value wood4_19505 = ({ const Value t35052[] = {f2236(z_19502, ({ const Value t35053 = L3_18630->v; ({ const Value t35054[] = {(equal(name_19501, TX(1774)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t35053, NM(267), SITE(22562), t35054, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22563)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22564))))))}; call(G.mixc2_1629, undefined, t35052, uint32_t(3)); }); double soft9_19506 = (1.0 / (1.0 + (blur3_19503 / 10.0)));
for (Walk t35055(listed({Value(0.0), Value(1.0)})); t35055.next();) { Value pass2_19507 = t35055.now();
{
(void)({ const Value t35056 = c2_18573->v; invoke(t35056, NM(159), SITE(22565), nullptr, uint32_t(0)); });
double W8_19508 = 0.0;
{ double i_19509 = 0.0;
for (; ({ double t35058 = i_19509; less(Value(t35058), lengthOf(l_19500, SITE(22566)), 0); }); (void)(i_19509 = (i_19509 + 5.0))) {
{
Value X_19510 = element(l_19500, (i_19509 + 1.0)); Value Y2_19511 = element(l_19500, (i_19509 + 2.0)); Value T5_19512 = element(l_19500, (i_19509 + 3.0)); Value q2_19513 = element(list5_19504, ({ Value t35061 = ({ double t35060 = ({ Value t35059 = element(l_19500, (i_19509 + 4.0)); Jmod(num(t35059), num(lengthOf(list5_19504, SITE(22567)))); }); add(Value(t35060), lengthOf(list5_19504, SITE(22568))); }); Jmod(num(t35061), num(lengthOf(list5_19504, SITE(22569)))); })); double turn6_19514 = (truthy(double(i32(num(element(l_19500, (i_19509 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_19515 = (less(T5_19512, Value(34.0), 0) ? 1.0 : 0.0); double lean5_19516 = (truthy(WX_18631->v) ? (num(({ const Value t35062 = WX_18631->v; ({ const Value t35063[] = {X_19510, element(l_19500, (i_19509 + 4.0)), name_19501}; invoke(t35062, NM(438), SITE(22570), t35063, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W8_19508 = Jmax(W8_19508, num(T5_19512)));
for (Walk t35064(q2_19513); t35064.next();) { const Value t35065 = listOf(t35064.now()); Value a2_19517 = element(t35065, 0.0); Value b_19518 = element(t35065, 1.0); Value e_19519 = element(t35065, 2.0); Value g_19520 = element(t35065, 3.0); Value deep5_19521 = element(t35065, 4.0);
{
if ((!equal(Value((less(deep5_19521, Value(2.0), 1) ? 0.0 : 1.0)), pass2_19507) || less(deep5_19521, Value(cut3_19515), 0))) {
continue;
}
(void)({ const Value t35066 = c2_18573->v; ({ const Value t35067[] = {add(X_19510, Value((({ double t35068 = (num(a2_19517) * turn6_19514); (t35068 + ((lean5_19516 * num(b_19518)) * num(b_19518))); }) * num(T5_19512)))), Value((num(Y2_19511) - (num(b_19518) * num(T5_19512))))}; invoke(t35066, NM(166), SITE(22571), t35067, uint32_t(2)); }); });
(void)({ const Value t35069 = c2_18573->v; ({ const Value t35070[] = {add(X_19510, Value((({ double t35071 = (num(e_19519) * turn6_19514); (t35071 + ((lean5_19516 * num(g_19520)) * num(g_19520))); }) * num(T5_19512)))), Value((num(Y2_19511) - (num(g_19520) * num(T5_19512))))}; invoke(t35069, NM(165), SITE(22572), t35070, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t35072 = TX(82); set(c2_18573->v, NM(157), t35072, SITE(22573)); t35072; });
(void)({ Value t35075 = c2_18573->v; ({ const Value t35074 = ({ const Value t35073[] = {(truthy(pass2_19507) ? f2232(wood4_19505, Value(0.18), snowy7_18661, white2_18624) : wood4_19505), Value(((truthy(pass2_19507) ? 0.66 : 0.95) * soft9_19506))}; call(G.css2_1628, undefined, t35073, uint32_t(2)); }); set(t35075, NM(158), t35074, SITE(22574)); t35074; }); });
(void)({ Value t35080 = c2_18573->v; ({ const Value t35079 = (truthy(pass2_19507) ? ({ const Value t35076[] = {Value((W8_19508 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_222, undefined, t35076, uint32_t(3)); }) : (equal(name_19501, TX(1774)) ? ({ const Value t35077[] = {Value((W8_19508 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_222, undefined, t35077, uint32_t(3)); }) : ({ const Value t35078[] = {Value((W8_19508 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_222, undefined, t35078, uint32_t(3)); }))); set(t35080, NM(162), t35079, SITE(22575)); t35079; }); });
(void)({ const Value t35081 = c2_18573->v; invoke(t35081, NM(163), SITE(22576), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35082 = TX(666); set(c2_18573->v, NM(157), t35082, SITE(22577)); t35082; });
return undefined;
}
// function 57785
Value w2121(const Call& c) { (void)c;   const double X_20019 = num(c.fn->held_()[0]);  Value g_20022 = c[0]; 
return Value(((equal(get(g_20022, NM(56), SITE(23507)), TX(48)) && (X_20019 > (num(get(g_20022, NM(77), SITE(23508))) - 3.0))) && less(Value(X_20019), add(get(g_20022, NM(75), SITE(23509)), Value(3.0)), 0)));
}
// function 57946
Value w2144(const Call& c) { (void)c;     Value q2_20125 = c[0]; 
return q2_20125;
}
// lobe2 58520
Value f2192(Value x_20462, double y_20463, Value dir_20464, double R3_20465, double h5_20466, double turn6_20467, double a2_20468, Value own9_20469, Box* c2_18573) { Globals& G = *now_; 
if ((a2_20468 < 0.004)) {
return undefined;
}
(void)({ const Value t37899 = c2_18573->v; invoke(t37899, NM(31), SITE(24256), nullptr, uint32_t(0)); });
(void)({ const Value t37900 = c2_18573->v; ({ const Value t37901[] = {x_20462, Value(y_20463)}; invoke(t37900, NM(180), SITE(24257), t37901, uint32_t(2)); }); });
(void)({ const Value t37902 = c2_18573->v; ({ const Value t37903[] = {dir_20464, Value(1.0)}; invoke(t37902, NM(155), SITE(24258), t37903, uint32_t(2)); }); });
(void)({ const Value t37904 = c2_18573->v; ({ const Value t37905[] = {Value(turn6_20467)}; invoke(t37904, NM(556), SITE(24259), t37905, uint32_t(1)); }); });
(void)({ const Value t37906 = c2_18573->v; ({ const Value t37907[] = {Value((R3_20465 / 2.0)), Value(h5_20466)}; invoke(t37906, NM(155), SITE(24260), t37907, uint32_t(2)); }); });
Value g_20470 = ({ const Value t37908 = c2_18573->v; ({ const Value t37909[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t37908, NM(42), SITE(24261), t37909, uint32_t(6)); }); });
for (Walk t37910(G.BEAM_1694); t37910.next();) { const Value t37911 = listOf(t37910.now()); Value t_20471 = element(t37911, 0.0); Value q2_20472 = element(t37911, 1.0);
(void)({ const Value t37912 = g_20470; ({ const Value t37913[] = {t_20471, ({ const Value t37914[] = {G.LAMP2_1704, Value((a2_20468 * num(q2_20472)))}; call(G.css2_1628, undefined, t37914, uint32_t(2)); })}; invoke(t37912, NM(43), SITE(24262), t37913, uint32_t(2)); }); });
}
(void)({ const Value t37915 = g_20470; set(c2_18573->v, NM(25), t37915, SITE(24263)); t37915; });
if (!truthy(own9_20469)) {
{
(void)({ const Value t37916 = c2_18573->v; invoke(t37916, NM(159), SITE(24264), nullptr, uint32_t(0)); });
(void)({ const Value t37917 = c2_18573->v; ({ const Value t37918[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t37917, NM(214), SITE(24265), t37918, uint32_t(4)); }); });
}
}
(void)({ const Value t37919 = c2_18573->v; invoke(t37919, NM(161), SITE(24266), nullptr, uint32_t(0)); });
(void)({ const Value t37920 = c2_18573->v; invoke(t37920, NM(38), SITE(24267), nullptr, uint32_t(0)); });
return undefined;
}
// function 62609
Value w2435(const Call& c) { (void)c;   const Value c2_21801 = c.fn->held_()[0];  Value p_21823 = c[0]; Value i_21824 = c[1]; 
return ({ const Value t40369 = c2_21801; const Value t40370 = element(t40369, (truthy(i_21824) ? TX(102) : TX(103))); ({ const Value t40371[] = {element(p_21823, 0.0), element(p_21823, 1.0)}; call(t40370, t40369, t40371, uint32_t(2)); }); });
}
// function 63624
Value w2440(const Call& c) { (void)c;   const Value l_21863 = c.fn->held_()[0]; Box* i_21866 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_21869 = c[0]; 
return Value((((!equal(q2_21869, element(l_21863, (num(i_21866->v) - 1.0))) && !equal(q2_21869, element(l_21863, (num(i_21866->v) - 2.0)))) && !equal(q2_21869, element(l_21863, add(i_21866->v, Value(1.0))))) && !equal(q2_21869, element(l_21863, add(i_21866->v, Value(2.0))))));
}
// dumps 64181
Value f2483(Value K_22218, Value n3_22219, Value z_22220, Value i0_22221, Value N8_22222, Value x02_22223, Value dx_22224) { Globals& G = *now_; 
const Value t41157 = K_22218; needObject(t41157); Value c2_22225 = get(t41157, NM(128), SITE(26327)); Value css12_22226 = get(t41157, NM(233), SITE(26328)); Value L3_22227 = get(t41157, NM(171), SITE(26329)); Value mixc16_22228 = get(t41157, NM(234), SITE(26330)); Value sd_22229 = get(get(K_22218, NM(119), SITE(26331)), NM(106), SITE(26332)); double G16_22230 = (num(z_22220) * 1.3); double m3_22231 = ({ Value t41158 = get(K_22218, NM(181), SITE(26333)); (num(t41158) / num(add(z_22220, get(K_22218, NM(285), SITE(26334))))); }); Value on13_22232 = ({ const Value t41159[] = {K_22218, TX(1905)}; call(G.share_1956, undefined, t41159, uint32_t(2)); });
{ Box* g_22233 = box(Value((std::floor(((num(i0_22221) * num(dx_22224)) / G16_22230)) - 1.0)));
for (bool t41160 = false;; t41160 = true) { if (t41160) { g_22233 = box(g_22233->v); (g_22233->v = Value((num(g_22233->v) + 1.0)));
 } if (!({ Value t41161 = g_22233->v; less(t41161, Value(std::ceil(((num(add(i0_22221, N8_22222)) * num(dx_22224)) / G16_22230))), 2); })) break;
{
double X_22235 = (num(({ Value t41162 = add(g_22233->v, Value(0.3)); add(t41162, Value((0.4 * num(f2484(1.0, sd_22229, g_22233, n3_22219))))); })) * G16_22230);
if ((less(f2484(0.0, sd_22229, g_22233, n3_22219), Value(0.62), 1) || less(({ const Value t41163[] = {Value(X_22235)}; call(on13_22232, undefined, t41163, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_22236 = (num(z_22220) * (0.24 + (0.2 * num(f2484(2.0, sd_22229, g_22233, n3_22219))))); Value x_22237 = ({ const Value t41164 = K_22218; ({ const Value t41165[] = {Value(X_22235), z_22220}; invoke(t41164, NM(296), SITE(26335), t41165, uint32_t(2)); }); }); Value y_22238 = ({ const Value t41166 = K_22218; ({ const Value t41167[] = {({ const Value t41168 = get(K_22218, NM(78), SITE(26336)); ({ const Value t41169[] = {Value(X_22235), z_22220}; invoke(t41168, NM(53), SITE(26337), t41169, uint32_t(2)); }); }), z_22220}; invoke(t41166, NM(297), SITE(26338), t41167, uint32_t(2)); }); }); double h4_22239 = ({ double t41170 = (less(z_22220, Value(1000.0), 1) ? 66.0 : 34.0); (t41170 * (0.7 + (0.6 * num(f2484(3.0, sd_22229, g_22233, n3_22219))))); }); double k_22240 = 3.0; Value q2_22241 = ({ Value t41171 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t41171, double(i32((num(f2484(4.0, sd_22229, g_22233, n3_22219)) * 4.0)) | i32(0.0))); });
if ((({ Value t41172 = add(x_22237, Value((w_22236 * m3_22231))); less(t41172, get(get(K_22218, NM(82), SITE(26339)), NM(7), SITE(26340)), 0); }) || ({ double t41173 = (num(x_22237) - (w_22236 * m3_22231)); less(Value(t41173), get(K_22218, NM(300), SITE(26341)), 1); }))) {
continue;
}
{ Box* e_22243 = box(Value(0.0));
for (bool t41174 = false;; t41174 = true) { if (t41174) { e_22243 = box(e_22243->v); (e_22243->v = Value((num(e_22243->v) + 1.0)));
 } if (!less(e_22243->v, Value(k_22240), 0)) break;
{
double a2_22244 = (w_22236 * (1.0 - (0.16 * num(e_22243->v)))); double b0_22245 = ((h4_22239 * num(e_22243->v)) / k_22240); double b1_22246 = ((h4_22239 * num(add(e_22243->v, Value(1.0)))) / k_22240); double s2_22247 = ((b1_22246 - b0_22245) * 1.35);
(void)({ const Value t41175 = c2_22225; invoke(t41175, NM(159), SITE(26342), nullptr, uint32_t(0)); });
for (Walk t41176(listed({listed({Value(((-a2_22244) - (truthy(e_22243->v) ? 0.0 : 60.0))), Value((truthy(e_22243->v) ? b0_22245 : (-60.0)))}), listed({Value((-a2_22244)), Value(b0_22245)}), listed({Value(((-a2_22244) + s2_22247)), Value(b1_22246)}), listed({Value((a2_22244 - s2_22247)), Value(b1_22246)}), listed({Value(a2_22244), Value(b0_22245)}), listed({Value((a2_22244 + (truthy(e_22243->v) ? 0.0 : 60.0))), Value((truthy(e_22243->v) ? b0_22245 : (-60.0)))})})); t41176.next();) { const Value t41177 = listOf(t41176.now()); Value u_22249 = element(t41177, 0.0); Value v_22250 = element(t41177, 1.0);
(void)({ const Value t41178 = c2_22225; ({ const Value t41179[] = {add(x_22237, Value((num(u_22249) * m3_22231))), Value((num(y_22238) - (num(v_22250) * m3_22231)))}; invoke(t41178, NM(165), SITE(26343), t41179, uint32_t(2)); }); });
}
(void)({ const Value t41180 = c2_22225; invoke(t41180, NM(164), SITE(26344), nullptr, uint32_t(0)); });
Value col_22248 = ({ const Value t41181 = K_22218; ({ const Value t41182[] = {z_22220, ({ const Value t41183 = K_22218; ({ const Value t41184[] = {({ const Value t41185 = L3_22227; ({ const Value t41186[] = {({ const Value t41187 = q2_22241; ({ const Value t41188[] = {Value(function(w2485, "", 1, {Value(reinterpret_cast<uint64_t>(e_22243), 0)}, 2))}; invoke(t41187, NM(16), SITE(26345), t41188, uint32_t(1)); }); })}; invoke(t41185, NM(267), SITE(26346), t41186, uint32_t(1)); }); }), Value(0.7)}; invoke(t41183, NM(281), SITE(26347), t41184, uint32_t(2)); }); })}; invoke(t41181, NM(284), SITE(26348), t41182, uint32_t(2)); }); });
(void)({ const Value t41190 = ({ const Value t41189[] = {col_22248}; call(css12_22226, undefined, t41189, uint32_t(1)); }); set(c2_22225, NM(25), t41190, SITE(26349)); t41190; });
(void)({ const Value t41191 = c2_22225; invoke(t41191, NM(161), SITE(26350), nullptr, uint32_t(0)); });
(void)({ const Value t41192 = c2_22225; invoke(t41192, NM(159), SITE(26351), nullptr, uint32_t(0)); });
(void)({ const Value t41193 = c2_22225; ({ const Value t41194[] = {add(x_22237, Value((((-a2_22244) + s2_22247) * m3_22231))), Value((num(y_22238) - (b1_22246 * m3_22231)))}; invoke(t41193, NM(166), SITE(26352), t41194, uint32_t(2)); }); });
(void)({ const Value t41195 = c2_22225; ({ const Value t41196[] = {add(x_22237, Value(((a2_22244 - s2_22247) * m3_22231))), Value((num(y_22238) - (b1_22246 * m3_22231)))}; invoke(t41195, NM(165), SITE(26353), t41196, uint32_t(2)); }); });
(void)({ const Value t41199 = ({ const Value t41197[] = {({ const Value t41198[] = {col_22248, get(L3_22227, NM(78), SITE(26354)), Value(0.4)}; call(mixc16_22228, undefined, t41198, uint32_t(3)); }), Value(0.7)}; call(css12_22226, undefined, t41197, uint32_t(2)); }); set(c2_22225, NM(158), t41199, SITE(26355)); t41199; });
(void)({ const double t41200 = 0.8; set(c2_22225, NM(162), Value(t41200), SITE(26356)); t41200; });
(void)({ const Value t41201 = c2_22225; invoke(t41201, NM(163), SITE(26357), nullptr, uint32_t(0)); });
if (((h4_22239 * m3_22231) > 24.0)) {
{
(void)({ const Value t41202 = c2_22225; invoke(t41202, NM(159), SITE(26358), nullptr, uint32_t(0)); });
{ double j_22252 = 0.0;
for (; (j_22252 < 9.0); (j_22252 = (j_22252 + 1.0))) {
{
double u_22253 = (((-a2_22244) + s2_22247) + (((num(({ double t41205 = j_22252; add(Value(t41205), ({ const Value t41204[] = {sd_22229, g_22233->v, Value(j_22252)}; call(G.hash_226, undefined, t41204, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_22244 - s2_22247)));
(void)({ const Value t41206 = c2_22225; ({ const Value t41207[] = {add(x_22237, Value((u_22253 * m3_22231))), Value((num(y_22238) - (b1_22246 * m3_22231)))}; invoke(t41206, NM(166), SITE(26359), t41207, uint32_t(2)); }); });
(void)({ const Value t41208 = c2_22225; ({ const Value t41209[] = {add(x_22237, Value(((u_22253 + 4.0) * m3_22231))), Value((num(y_22238) - ((b0_22245 + 2.0) * m3_22231)))}; invoke(t41208, NM(165), SITE(26360), t41209, uint32_t(2)); }); });
}
} }
(void)({ const Value t41212 = ({ const Value t41210[] = {({ const Value t41211[] = {col_22248, get(L3_22227, NM(78), SITE(26361)), Value(0.45)}; call(mixc16_22228, undefined, t41211, uint32_t(3)); }), Value(0.3)}; call(css12_22226, undefined, t41210, uint32_t(2)); }); set(c2_22225, NM(158), t41212, SITE(26362)); t41212; });
(void)({ const Value t41213 = c2_22225; invoke(t41213, NM(163), SITE(26363), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 64446
Value w2503(const Call& c) { (void)c;     Value q2_22357 = c[0]; 
return Value((equal(get(q2_22357, NM(56), SITE(26494)), TX(52)) && !truthy(get(q2_22357, NM(94), SITE(26495)))));
}
// wall 73442
Value f2736(Value K_23986, Value z_23987, Value i0_23988, Value N8_23989, Value x02_23990, Value dx_23991, Value SP_23992, Value Y_23993) { Globals& G = *now_; 
const Value t44931 = K_23986; needObject(t44931); Value c2_23994 = get(t44931, NM(128), SITE(28644)); Value L3_23995 = get(t44931, NM(171), SITE(28645)); Value css12_23996 = get(t44931, NM(233), SITE(28646)); Value mixc16_23997 = get(t44931, NM(234), SITE(28647)); Value tone3_23998 = get(t44931, NM(284), SITE(28648)); Value world_23999 = get(t44931, NM(119), SITE(28649)); Value sd_24000 = add(get(world_23999, NM(106), SITE(28650)), z_23987); double m3_24001 = ({ Value t44932 = get(K_23986, NM(181), SITE(28651)); (num(t44932) / num(add(z_23987, get(K_23986, NM(285), SITE(28652))))); }); bool deepRow_24002 = less(z_23987, Value(100.0), 1); double G16_24003 = (deepRow_24002 ? 7.5 : (less(z_23987, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_24004 = (deepRow_24002 ? listed({Value(9.0), Value(8.5)}) : (less(z_23987, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_24005 = Value(array()); Value share6_24006 = ({ const Value t44934 = get(K_23986, NM(78), SITE(28655)); Value t44933 = get(t44934, NM(1557), SITE(28653)); if (!truthy(t44933)) { t44933 = construct(global(NM(396), SITE(28656)), nullptr, uint32_t(0)); set(t44934, NM(1557), t44933, SITE(28654)); } t44933; }); Value block7_24007 = ({ const Value t44937 = ({ const Value t44935 = get(K_23986, NM(197), SITE(28657)); ({ const Value t44936[] = {Value(function(w2737, "", 1, {z_23987}, 2))}; invoke(t44935, NM(52), SITE(28658), t44936, uint32_t(1)); }); }); ({ const Value t44938[] = {Value(function(w2738, "", 1, {}, 2))}; invoke(t44937, NM(16), SITE(28659), t44938, uint32_t(1)); }); });
{ double k_24016 = (std::floor(((num(i0_23988) * num(dx_23991)) / G16_24003)) - 1.0);
for (; ({ double t44940 = k_24016; (t44940 <= (std::ceil(((num(add(i0_23988, N8_23989)) * num(dx_23991)) / G16_24003)) + 1.0)); }); (k_24016 = (k_24016 + 1.0))) {
{
double X_24017 = (k_24016 * G16_24003); Value key7_24018 = add(add(Value(k_24016), TX(115)), z_23987);
Value h4_24019 = ({ const Value t44941 = share6_24006; ({ const Value t44942[] = {key7_24018}; invoke(t44941, NM(176), SITE(28660), t44942, uint32_t(1)); }); });
if (({ Value t44943 = h4_24019; equal(t44943, ({ 0.0; undefined; })); })) {
{
Value a2_24020 = ({ const Value t44944 = world_23999; ({ const Value t44945[] = {Value(X_24017), Value(function(w2739, "", 1, {}, 2))}; invoke(t44944, NM(302), SITE(28661), t44945, uint32_t(2)); }); }); double g2_24021 = ({ double t44948 = (num(({ const Value t44946[] = {sd_24000, Value(1940.0), Value((X_24017 / 150.0))}; call(G.noise_227, undefined, t44946, uint32_t(3)); })) * 0.9); (t44948 + (num(({ const Value t44947[] = {sd_24000, Value(1941.0), Value((X_24017 / 47.0))}; call(G.noise_227, undefined, t44947, uint32_t(3)); })) * 0.4)); });
(void)(h4_24019 = Value((less(a2_24020, Value(0.05), 0) ? 0.0 : ({ double t44962 = ({ double t44958 = ({ Value t44953 = ({ const Value t44949[] = {Value(g2_24021), Value((0.62 - (1.25 * num(a2_24020)))), Value((0.95 - (1.25 * num(a2_24020))))}; call(G.ease_225, undefined, t44949, uint32_t(3)); }); (num(t44953) * num(({ const Value t44950[] = {({ const Value t44951 = get(K_23986, NM(78), SITE(28662)); ({ const Value t44952[] = {Value(X_24017), z_23987}; invoke(t44951, NM(371), SITE(28663), t44952, uint32_t(2)); }); })}; call(G.clamp4_222, undefined, t44950, uint32_t(1)); }))); }); (t44958 * ((less(({ const Value t44954 = get(K_23986, NM(78), SITE(28664)); ({ const Value t44955[] = {Value(X_24017), z_23987}; invoke(t44954, NM(306), SITE(28665), t44955, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t44956 = get(K_23986, NM(78), SITE(28666)); ({ const Value t44957[] = {Value(X_24017), z_23987}; invoke(t44956, NM(53), SITE(28667), t44957, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t44962 * num(({ Value t44961 = element(tall2_24004, 0.0); add(t44961, Value(({ Value t44960 = element(tall2_24004, 1.0); (num(t44960) * num(({ const Value t44959[] = {sd_24000, Value(1942.0), Value(k_24016)}; call(G.hash_226, undefined, t44959, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_24006, NM(177), SITE(28668)), Value(4000.0), 1)) {
(void)({ const Value t44963 = share6_24006; invoke(t44963, NM(178), SITE(28669), nullptr, uint32_t(0)); });
}
(void)({ const Value t44964 = share6_24006; ({ const Value t44965[] = {key7_24018, h4_24019}; invoke(t44964, NM(179), SITE(28670), t44965, uint32_t(2)); }); });
}
}
for (Walk t44966(block7_24007); t44966.next();) { const Value t44967 = listOf(t44966.now()); Value p_24023 = element(t44967, 0.0); Value q2_24024 = element(t44967, 1.0);
{
double e_24025 = ({ double t44968 = (num(p_24023) - X_24017); Jmax(t44968, (X_24017 - num(q2_24024))); });
if ((e_24025 < 26.0)) {
(void)(h4_24019 = Value(({ Value t44970 = h4_24019; (num(t44970) * num(({ const Value t44969[] = {Value((e_24025 / 26.0))}; call(G.clamp4_222, undefined, t44969, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t44971 = l_24005; ({ const Value t44972[] = {listed({({ const Value t44973 = K_23986; ({ const Value t44974[] = {Value(X_24017), z_23987}; invoke(t44973, NM(296), SITE(28671), t44974, uint32_t(2)); }); }), element(Y_23993, ({ const Value t44975[] = {Value((Jround((X_24017 / num(dx_23991))) - num(i0_23988))), Value(0.0), Value((num(N8_23989) - 1.0))}; call(G.clamp4_222, undefined, t44975, uint32_t(3)); })), h4_24019, Value(k_24016)})}; invoke(t44971, NM(2), SITE(28672), t44972, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t44976 = l_24005; ({ const Value t44977[] = {Value(function(w2740, "", 1, {tall2_24004}, 2))}; invoke(t44976, NM(55), SITE(28673), t44977, uint32_t(1)); }); }))) {
return undefined;
}
double W8_24008 = (G16_24003 * m3_24001); Value leaf4_24009 = ({ const Value t44978[] = {({ const Value t44979[] = {z_23987, ({ const Value t44980 = L3_23995; ({ const Value t44981[] = {(deepRow_24002 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_23987, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t44980, NM(267), SITE(28674), t44981, uint32_t(1)); }); })}; call(tone3_23998, undefined, t44979, uint32_t(2)); }), get(L3_23995, NM(78), SITE(28675)), Value((0.12 + (0.4 * (1.0 - num(get(L3_23995, NM(263), SITE(28676)))))))}; call(mixc16_23997, undefined, t44978, uint32_t(3)); }); Value deep4_24010 = ({ const Value t44982[] = {leaf4_24009, ({ const Value t44983[] = {get(L3_23995, NM(78), SITE(28677)), G.BLACK11_2233, Value(0.3)}; call(mixc16_23997, undefined, t44983, uint32_t(3)); }), Value(0.48)}; call(mixc16_23997, undefined, t44982, uint32_t(3)); }); double ys_24011 = num(({ const Value t44984 = global(NM(14), SITE(28678)); ({ Arr* t44985 = array(1); spread(t44985, ({ const Value t44986 = l_24005; ({ const Value t44987[] = {Value(function(w2741, "", 1, {Value(m3_24001)}, 2))}; invoke(t44986, NM(16), SITE(28679), t44987, uint32_t(1)); }); })); const Value t44985r = invoke(t44984, NM(287), SITE(28680), t44985->a, uint32_t(t44985->n)); keep(t44985); t44985r; }); })); Value g_24012 = ({ const Value t44988 = c2_23994; ({ const Value t44989[] = {Value(0.0), Value(ys_24011), Value(0.0), ({ const Value t44990 = global(NM(14), SITE(28681)); ({ Arr* t44991 = array(1); spread(t44991, ({ const Value t44992 = l_24005; ({ const Value t44993[] = {Value(function(w2742, "", 1, {}, 2))}; invoke(t44992, NM(16), SITE(28682), t44993, uint32_t(1)); }); })); const Value t44991r = invoke(t44990, NM(288), SITE(28683), t44991->a, uint32_t(t44991->n)); keep(t44991); t44991r; }); })}; invoke(t44988, NM(265), SITE(28684), t44989, uint32_t(4)); }); });
(void)({ const Value t44994 = g_24012; ({ const Value t44995[] = {Value(0.0), ({ const Value t44996[] = {leaf4_24009}; call(css12_23996, undefined, t44996, uint32_t(1)); })}; invoke(t44994, NM(43), SITE(28685), t44995, uint32_t(2)); }); });
(void)({ const Value t44997 = g_24012; ({ const Value t44998[] = {Value(0.45), ({ const Value t44999[] = {({ const Value t45000[] = {leaf4_24009, deep4_24010, Value(0.4)}; call(mixc16_23997, undefined, t45000, uint32_t(3)); })}; call(css12_23996, undefined, t44999, uint32_t(1)); })}; invoke(t44997, NM(43), SITE(28686), t44998, uint32_t(2)); }); });
(void)({ const Value t45001 = g_24012; ({ const Value t45002[] = {Value(1.0), ({ const Value t45003[] = {deep4_24010}; call(css12_23996, undefined, t45003, uint32_t(1)); })}; invoke(t45001, NM(43), SITE(28687), t45002, uint32_t(2)); }); });

(void)({ const Value t45004 = c2_23994; invoke(t45004, NM(159), SITE(28688), nullptr, uint32_t(0)); });
for (Walk t45005(l_24005); t45005.next();) { const Value t45006 = listOf(t45005.now()); Value x_24030 = element(t45006, 0.0); Value y_24031 = element(t45006, 1.0); Value h4_24032 = element(t45006, 2.0); Value k_24033 = element(t45006, 3.0);
{
if (((less(h4_24032, Value((num(element(tall2_24004, 0.0)) * 0.5)), 0) || less(x_24030, Value((num(get(get(K_23986, NM(82), SITE(28689)), NM(7), SITE(28690))) - (W8_24008 * 2.0))), 0)) || less(x_24030, add(get(K_23986, NM(300), SITE(28691)), Value((W8_24008 * 2.0))), 1))) {
continue;
}
double b_24035 = (num(h4_24032) * m3_24001);
(void)({ const Value t45007 = c2_23994; ({ const Value t45008[] = {Value((num(x_24030) - (W8_24008 * 0.75))), add(y_24031, Value(2.0))}; invoke(t45007, NM(166), SITE(28692), t45008, uint32_t(2)); }); });
(void)({ const Value t45009 = c2_23994; ({ const Value t45010[] = {Value((num(x_24030) - (W8_24008 * 0.5))), Value((num(y_24031) - (b_24035 * 0.6)))}; invoke(t45009, NM(165), SITE(28693), t45010, uint32_t(2)); }); });
(void)({ const Value t45011 = c2_23994; ({ const Value t45012[] = {add(x_24030, Value((W8_24008 * 0.5))), Value((num(y_24031) - (b_24035 * 0.6)))}; invoke(t45011, NM(165), SITE(28694), t45012, uint32_t(2)); }); });
(void)({ const Value t45013 = c2_23994; ({ const Value t45014[] = {add(x_24030, Value((W8_24008 * 0.75))), add(y_24031, Value(2.0))}; invoke(t45013, NM(165), SITE(28695), t45014, uint32_t(2)); }); });
(void)({ const Value t45015 = c2_23994; invoke(t45015, NM(164), SITE(28696), nullptr, uint32_t(0)); });
{ double e_24037 = 0.0;
for (; (e_24037 < 3.0); (e_24037 = (e_24037 + 1.0))) {
{
double w_24038 = (W8_24008 * (0.42 + (0.4 * num(f2744(e_24037, sd_24000, k_24033))))); double v_24039 = (b_24035 * (0.16 + (0.12 * num(f2744((e_24037 + 3.0), sd_24000, k_24033))))); Value X_24040 = ({ Value t45017 = add(x_24030, Value((((e_24037 - 1.0) * W8_24008) * 0.42))); add(t45017, Value((((num(f2744((e_24037 + 6.0), sd_24000, k_24033)) - 0.5) * W8_24008) * 0.3))); }); double T4_24041 = (num(y_24031) - (b_24035 * ((e_24037 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2744((e_24037 + 9.0), sd_24000, k_24033)))))));
(void)({ const Value t45018 = c2_23994; ({ const Value t45019[] = {add(X_24040, Value(w_24038)), Value(T4_24041)}; invoke(t45018, NM(166), SITE(28697), t45019, uint32_t(2)); }); });
(void)({ const Value t45020 = c2_23994; ({ const Value t45021[] = {X_24040, Value(T4_24041), Value(w_24038), Value(v_24039), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t45020, NM(160), SITE(28698), t45021, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t45022 = g_24012; set(c2_23994, NM(25), t45022, SITE(28699)); t45022; });
(void)({ const Value t45023 = c2_23994; invoke(t45023, NM(161), SITE(28700), nullptr, uint32_t(0)); });
(void)({ const Value t45024 = c2_23994; invoke(t45024, NM(159), SITE(28701), nullptr, uint32_t(0)); });
for (Walk t45025(l_24005); t45025.next();) { Value q2_24042 = t45025.now();
{
if (((less(z_23987, Value(80.0), 0) || less(element(q2_24042, 2.0), Value(2.4), 0)) || !f2743(q2_24042, K_23986, W8_24008))) {
continue;
}
{ Box* e_24043 = box(Value(0.0));
for (bool t45026 = false;; t45026 = true) { if (t45026) { e_24043 = box(e_24043->v); (e_24043->v = Value((num(e_24043->v) + 1.0)));
 } if (!less(e_24043->v, Value(2.0), 0)) break;
{

if (less(f2745(0.0, sd_24000, q2_24042, e_24043), Value(0.72), 1)) {
continue;
}
double w_24045 = (W8_24008 * (0.3 + (0.28 * num(f2745(1.0, sd_24000, q2_24042, e_24043))))); Value x_24046 = ({ Value t45027 = element(q2_24042, 0.0); add(t45027, Value(((num(f2745(2.0, sd_24000, q2_24042, e_24043)) - 0.5) * W8_24008))); }); double y_24047 = ({ Value t45029 = element(q2_24042, 1.0); (num(t45029) - ({ double t45028 = (num(element(q2_24042, 2.0)) * m3_24001); (t45028 * (0.24 + (0.42 * num(f2745(3.0, sd_24000, q2_24042, e_24043))))); })); });
(void)({ const Value t45030 = c2_23994; ({ const Value t45031[] = {Value((num(x_24046) - w_24045)), Value((y_24047 + (w_24045 * 0.4)))}; invoke(t45030, NM(166), SITE(28702), t45031, uint32_t(2)); }); });
(void)({ const Value t45032 = c2_23994; ({ const Value t45033[] = {Value((num(x_24046) - (w_24045 * 0.9))), Value((y_24047 - (w_24045 * 0.3))), Value((num(x_24046) - (w_24045 * 0.3))), Value((y_24047 - (w_24045 * 0.5))), add(x_24046, Value((w_24045 * 0.1))), Value((y_24047 - (w_24045 * 0.44)))}; invoke(t45032, NM(213), SITE(28703), t45033, uint32_t(6)); }); });
(void)({ const Value t45034 = c2_23994; ({ const Value t45035[] = {add(x_24046, Value((w_24045 * 0.6))), Value((y_24047 - (w_24045 * 0.4))), add(x_24046, Value(w_24045)), Value(y_24047), add(x_24046, Value(w_24045)), Value((y_24047 + (w_24045 * 0.3)))}; invoke(t45034, NM(213), SITE(28704), t45035, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t45040 = ({ const Value t45036[] = {({ const Value t45037[] = {leaf4_24009, ({ const Value t45038 = L3_23995; ({ const Value t45039[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t45038, NM(267), SITE(28705), t45039, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_23997, undefined, t45037, uint32_t(3)); }), Value(((0.5 * num(get(L3_23995, NM(263), SITE(28706)))) + 0.08))}; call(css12_23996, undefined, t45036, uint32_t(2)); }); set(c2_23994, NM(158), t45040, SITE(28707)); t45040; });
(void)({ const double t45041 = 0.9; set(c2_23994, NM(162), Value(t45041), SITE(28708)); t45041; });
(void)({ const Value t45042 = c2_23994; invoke(t45042, NM(163), SITE(28709), nullptr, uint32_t(0)); });
if (!deepRow_24002) {
return undefined;
}
(void)({ const Value t45043 = c2_23994; invoke(t45043, NM(159), SITE(28710), nullptr, uint32_t(0)); });
for (Walk t45044(l_24005); t45044.next();) { Value q2_24049 = t45044.now();
{
if (((less(element(q2_24049, 2.0), Value(6.0), 0) || !f2743(q2_24049, K_23986, W8_24008)) || less(({ const Value t45045[] = {sd_24000, Value(1947.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45045, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_24050 = ({ Value t45047 = element(q2_24049, 0.0); add(t45047, Value(((num(({ const Value t45046[] = {sd_24000, Value(1948.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45046, uint32_t(3)); })) - 0.5) * W8_24008))); }); double w_24051 = ((0.14 + (0.2 * num(({ const Value t45048[] = {sd_24000, Value(1949.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45048, uint32_t(3)); })))) * m3_24001); double h4_24052 = ({ double t45050 = (num(element(q2_24049, 2.0)) * m3_24001); (t45050 * (0.42 + (0.2 * num(({ const Value t45049[] = {sd_24000, Value(1938.0), element(q2_24049, 3.0)}; call(G.hash_226, undefined, t45049, uint32_t(3)); }))))); });
(void)({ const Value t45051 = c2_23994; ({ const Value t45052[] = {Value((num(x_24050) - (w_24051 * 1.8))), add(element(q2_24049, 1.0), Value(2.0))}; invoke(t45051, NM(166), SITE(28711), t45052, uint32_t(2)); }); });
(void)({ const Value t45053 = c2_23994; ({ const Value t45054[] = {Value((num(x_24050) - (w_24051 * 0.7))), Value((num(element(q2_24049, 1.0)) - (h4_24052 * 0.3)))}; invoke(t45053, NM(165), SITE(28712), t45054, uint32_t(2)); }); });
(void)({ const Value t45055 = c2_23994; ({ const Value t45056[] = {Value((num(x_24050) - (w_24051 * 0.5))), Value((num(element(q2_24049, 1.0)) - h4_24052))}; invoke(t45055, NM(165), SITE(28713), t45056, uint32_t(2)); }); });
(void)({ const Value t45057 = c2_23994; ({ const Value t45058[] = {add(x_24050, Value((w_24051 * 0.5))), Value((num(element(q2_24049, 1.0)) - h4_24052))}; invoke(t45057, NM(165), SITE(28714), t45058, uint32_t(2)); }); });
(void)({ const Value t45059 = c2_23994; ({ const Value t45060[] = {add(x_24050, Value((w_24051 * 0.7))), Value((num(element(q2_24049, 1.0)) - (h4_24052 * 0.3)))}; invoke(t45059, NM(165), SITE(28715), t45060, uint32_t(2)); }); });
(void)({ const Value t45061 = c2_23994; ({ const Value t45062[] = {add(x_24050, Value((w_24051 * 1.8))), add(element(q2_24049, 1.0), Value(2.0))}; invoke(t45061, NM(165), SITE(28716), t45062, uint32_t(2)); }); });
}
}
(void)({ const Value t45068 = ({ const Value t45063[] = {({ const Value t45064[] = {({ const Value t45065[] = {z_23987, ({ const Value t45066 = L3_23995; ({ const Value t45067[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t45066, NM(267), SITE(28717), t45067, uint32_t(1)); }); })}; call(tone3_23998, undefined, t45065, uint32_t(2)); }), get(L3_23995, NM(78), SITE(28718)), Value((0.34 + (0.4 * (1.0 - num(get(L3_23995, NM(263), SITE(28719)))))))}; call(mixc16_23997, undefined, t45064, uint32_t(3)); }), Value(0.75)}; call(css12_23996, undefined, t45063, uint32_t(2)); }); set(c2_23994, NM(25), t45068, SITE(28720)); t45068; });
(void)({ const Value t45069 = c2_23994; invoke(t45069, NM(161), SITE(28721), nullptr, uint32_t(0)); });
(void)({ const Value t45070 = c2_23994; invoke(t45070, NM(159), SITE(28722), nullptr, uint32_t(0)); });
for (Walk t45071(l_24005); t45071.next();) { Value q2_24053 = t45071.now();
{
if ((less(element(q2_24053, 2.0), Value(5.0), 0) || !f2743(q2_24053, K_23986, W8_24008))) {
continue;
}
{ Box* e_24054 = box(Value(0.0));
for (bool t45072 = false;; t45072 = true) { if (t45072) { e_24054 = box(e_24054->v); (e_24054->v = Value((num(e_24054->v) + 1.0)));
 } if (!less(e_24054->v, Value(2.0), 0)) break;
{

if (less(f2746(0.0, sd_24000, q2_24053, e_24054), Value(0.4), 1)) {
continue;
}
Value x_24056 = ({ Value t45073 = element(q2_24053, 0.0); add(t45073, Value(((num(f2746(1.0, sd_24000, q2_24053, e_24054)) - 0.5) * W8_24008))); }); double y_24057 = ({ Value t45075 = element(q2_24053, 1.0); (num(t45075) - ({ double t45074 = (num(element(q2_24053, 2.0)) * m3_24001); (t45074 * (0.55 + (0.2 * num(f2746(2.0, sd_24000, q2_24053, e_24054))))); })); }); double h4_24058 = ({ double t45076 = (num(element(q2_24053, 2.0)) * m3_24001); (t45076 * (0.2 + (0.3 * num(f2746(3.0, sd_24000, q2_24053, e_24054))))); });
(void)({ const Value t45077 = c2_23994; ({ const Value t45078[] = {x_24056, Value(y_24057)}; invoke(t45077, NM(166), SITE(28723), t45078, uint32_t(2)); }); });
(void)({ const Value t45079 = c2_23994; ({ const Value t45080[] = {add(x_24056, Value(1.5)), Value((y_24057 + (h4_24058 * 0.5))), add(x_24056, Value((0.8 * std::sin(num(({ double t45081 = (num(get(K_23986, NM(123), SITE(28724))) * 0.7); add(Value(t45081), element(q2_24053, 3.0)); })))))), Value((y_24057 + h4_24058))}; invoke(t45079, NM(212), SITE(28725), t45080, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t45084 = ({ const Value t45082[] = {({ const Value t45083[] = {leaf4_24009, G.BLACK11_2233, Value(0.45)}; call(mixc16_23997, undefined, t45083, uint32_t(3)); }), Value(0.7)}; call(css12_23996, undefined, t45082, uint32_t(2)); }); set(c2_23994, NM(158), t45084, SITE(28726)); t45084; });
(void)({ const double t45085 = 0.8; set(c2_23994, NM(162), Value(t45085), SITE(28727)); t45085; });
(void)({ const Value t45086 = c2_23994; invoke(t45086, NM(163), SITE(28728), nullptr, uint32_t(0)); });
return undefined;
}
// r 73486
Value f2745(double n3_24048, Value sd_24000, Value q2_24042, Box* e_24043) { Globals& G = *now_; 
return ({ const Value t45097[] = {sd_24000, Value((1944.0 + n3_24048)), element(q2_24042, 3.0), e_24043->v}; call(G.hash_226, undefined, t45097, uint32_t(4)); });
}
// coralhouse 77533
Value f2861(Value K_25173, Value P14_25174, Value r_25175, Value mat5_25176, Value i_25177, Value W8_25178, Value X_25179) { Globals& G = *now_; 
const Value t47468 = K_25173; needObject(t47468); Value L3_25180 = get(t47468, NM(171), SITE(30050)); Value w_25181 = add(W8_25178, Value(0.03)); double fl_25182 = (less(({ const Value t47469[] = {Value(1.0)}; call(r_25175, undefined, t47469, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_25183 = (3.6 * fl_25182); Value wall4_25185 = ({ const Value t47470[] = {({ Value t47472 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t47472, f2862(({ const Value t47471[] = {Value(2.0)}; call(r_25175, undefined, t47471, uint32_t(1)); }), i_25177)); })}; call(mat5_25176, undefined, t47470, uint32_t(1)); }); Value wood4_25186 = ({ const Value t47473[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_25176, undefined, t47473, uint32_t(1)); }); Value roof4_25187 = ({ const Value t47474[] = {({ Value t47476 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t47476, double(i32((num(({ const Value t47475[] = {Value(3.0)}; call(r_25175, undefined, t47475, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_25176, undefined, t47474, uint32_t(1)); }); Value sh3_25188 = ({ const Value t47477[] = {({ Value t47479 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t47479, f2862(({ const Value t47478[] = {Value(4.0)}; call(r_25175, undefined, t47478, uint32_t(1)); }), i_25177)); })}; call(mat5_25176, undefined, t47477, uint32_t(1)); }); bool big3_25189 = less(get(P14_25174, NM(235), SITE(30051)), Value(4.0), 1);
(void)({ const Value t47480 = P14_25174; ({ const Value t47481[] = {Value(0.0), Value(0.0), w_25181, Value(h4_25183), wall4_25185}; invoke(t47480, NM(82), SITE(30052), t47481, uint32_t(5)); }); });
if (big3_25189) {
{ double e_25192 = 0.0;
for (; (e_25192 < 4.0); (e_25192 = (e_25192 + 1.0))) {
(void)({ const Value t47483 = P14_25174; ({ const Value t47484[] = {({ const Value t47485[] = {Value(double(i32(({ double t47486 = (num(i_25177) * 3.0); (t47486 + e_25192); })) & i32(1023.0))), Value((num(w_25181) * num(({ const Value t47487[] = {Value((50.0 + e_25192))}; call(r_25175, undefined, t47487, uint32_t(1)); })))), Value((h4_25183 * num(({ const Value t47488[] = {Value((55.0 + e_25192))}; call(r_25175, undefined, t47488, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t47485, uint32_t(7)); }), ({ const Value t47489[] = {K_25173, Value(0.07)}; call(G.shade6_2352, undefined, t47489, uint32_t(2)); }), Value(false)}; invoke(t47483, NM(245), SITE(30053), t47484, uint32_t(3)); }); });
} }
}
(void)({ const Value t47490 = P14_25174; ({ const Value t47491[] = {listed({listed({Value((-0.4)), Value(h4_25183)}), listed({Value((num(w_25181) * 0.15)), Value((h4_25183 + 1.8))}), listed({Value((num(w_25181) * 0.85)), Value((h4_25183 + 1.8))}), listed({add(w_25181, Value(0.4)), Value(h4_25183)})}), roof4_25187}; invoke(t47490, NM(245), SITE(30054), t47491, uint32_t(2)); }); });
double x_25190 = (num(w_25181) * (0.26 + (0.4 * num(({ const Value t47492[] = {Value(5.0)}; call(r_25175, undefined, t47492, uint32_t(1)); })))));
(void)({ const Value t47493 = P14_25174; ({ const Value t47494[] = {Value((x_25190 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_25186}; invoke(t47493, NM(82), SITE(30055), t47494, uint32_t(5)); }); });
(void)({ const Value t47495 = P14_25174; ({ const Value t47496[] = {Value((x_25190 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47497[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25176, undefined, t47497, uint32_t(1)); })}; invoke(t47495, NM(82), SITE(30056), t47496, uint32_t(5)); }); });
(void)({ const Value t47498 = P14_25174; ({ const Value t47499[] = {Value((x_25190 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t47500[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_25176, undefined, t47500, uint32_t(1)); })}; invoke(t47498, NM(82), SITE(30057), t47499, uint32_t(5)); }); });
if (big3_25189) {
{ double e_25193 = 0.0;
for (; (e_25193 < 8.0); (e_25193 = (e_25193 + 1.0))) {
(void)({ const Value t47502 = P14_25174; ({ const Value t47503[] = {Value(((x_25190 - 0.34) + (double(i32(e_25193) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_25193) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t47504[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_25176, undefined, t47504, uint32_t(1)); }), Value(false)}; invoke(t47502, NM(231), SITE(30058), t47503, uint32_t(5)); }); });
} }
}
if (less(({ const Value t47505[] = {Value(6.0)}; call(r_25175, undefined, t47505, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_25194 = ((x_25190 < (num(w_25181) / 2.0)) ? (num(w_25181) * 0.6) : 0.4); double b_25195 = (num(w_25181) * 0.32);
(void)({ const Value t47506 = P14_25174; ({ const Value t47507[] = {Value(a2_25194), Value(0.2), Value(b_25195), Value(2.2), ({ const Value t47508 = K_25173; ({ const Value t47509[] = {({ const Value t47510 = K_25173; ({ const Value t47511[] = {({ const Value t47512 = L3_25180; ({ const Value t47513[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t47512, NM(267), SITE(30059), t47513, uint32_t(1)); }); }), G.OIL_2349, Value((0.75 * num(get(L3_25180, NM(203), SITE(30060)))))}; invoke(t47510, NM(234), SITE(30061), t47511, uint32_t(3)); }); })}; invoke(t47508, NM(233), SITE(30062), t47509, uint32_t(1)); }); })}; invoke(t47506, NM(82), SITE(30063), t47507, uint32_t(5)); }); });
{ double e_25196 = 0.0;
for (; (e_25196 < 4.0); (e_25196 = (e_25196 + 1.0))) {
(void)({ const Value t47515 = P14_25174; ({ const Value t47516[] = {Value(((a2_25194 + 0.1) + ((e_25196 * b_25195) / 4.2))), Value(0.2), Value((b_25195 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t47517[] = {i_25177, Value(e_25196)}; call(G.hash_226, undefined, t47517, uint32_t(2)); }))))), ({ const Value t47518[] = {({ Value t47519 = G.STRONG_2152; element(t47519, Jmod(double(i32(num(add(Value(e_25196), i_25177))) & i32(255.0)), 9.0)); })}; call(mat5_25176, undefined, t47518, uint32_t(1)); }), Value(false)}; invoke(t47515, NM(82), SITE(30064), t47516, uint32_t(6)); }); });
} }
}
}
{ double f3_25197 = 1.0;
for (; (f3_25197 < fl_25182); (f3_25197 = (f3_25197 + 1.0))) {
(void)({ const Value t47521[] = {K_25173, P14_25174, Value(0.3), Value((num(w_25181) - 0.6)), Value(((3.6 * f3_25197) + 0.7)), Value(3.0), Value(1.7), r_25175, Value((20.0 + (f3_25197 * 4.0))), sh3_25188, Value(less(({ const Value t47522[] = {Value(7.0)}; call(r_25175, undefined, t47522, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2369, undefined, t47521, uint32_t(11)); });
} }
if (less(({ const Value t47523[] = {Value(8.0)}; call(r_25175, undefined, t47523, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t47524 = P14_25174; ({ const Value t47525[] = {Value(0.2), Value(3.5), Value((num(w_25181) - 0.4)), Value(0.2), wood4_25186}; invoke(t47524, NM(82), SITE(30065), t47525, uint32_t(5)); }); });
(void)({ const Value t47526 = P14_25174; ({ const Value t47527[] = {({ Arr* t47528 = array(2); t47528->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_25181) - 0.2)), Value(4.6)})})); spread(t47528, ({ const Value t47529 = global(NM(154), SITE(30066)); ({ const Value t47530[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2863, "", 2, {w_25181}, 2))}; invoke(t47529, NM(100), SITE(30067), t47530, uint32_t(2)); }); })); Value{t47528}; }), wood4_25186, Value(1.0)}; invoke(t47526, NM(246), SITE(30068), t47527, uint32_t(3)); }); });
if ((fl_25182 > 2.0)) {
(void)({ const Value t47531 = P14_25174; ({ const Value t47532[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_25181) - 0.3)), Value(4.6)}), listed({Value((num(w_25181) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_25181) - 0.1)), Value(7.0)})})}), wood4_25186, Value(1.4)}; invoke(t47531, NM(246), SITE(30069), t47532, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t47533[] = {Value(9.0)}; call(r_25175, undefined, t47533, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t47534[] = {K_25173, i_25177}; call(G.day10_2144, undefined, t47534, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t47535 = K_25173; ({ const Value t47536[] = {add(add(X_25179, Value(x_25190)), Value(1.6)), Value(60.0), ({ Obj* t47537 = object(3); copyInto(t47537, ({ const Value t47538 = K_25173; ({ const Value t47539[] = {i_25177}; invoke(t47538, NM(353), SITE(30070), t47539, uint32_t(1)); }); })); t47537->put(NM(113), TX(866)); t47537->put(NM(538), TX(928)); Value{t47537}; })}; invoke(t47535, NM(125), SITE(30071), t47536, uint32_t(3)); }); });
}
if (less(get(L3_25180, NM(203), SITE(30072)), Value(0.01), 1)) {
(void)({ const Value t47540[] = {K_25173, P14_25174, listed({listed({Value(x_25190), Value(3.1)})}), G.WARM14_2346, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t47540, uint32_t(6)); });
}
return undefined;
}
Value w2861(const Call& c) { (void)c;  return Value(f2861(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 77644
Value w2873(const Call& c) { (void)c;   const double X_25281 = num(c.fn->held_()[0]); const double G16_25259 = num(c.fn->held_()[1]); const Value rooms2_25262 = c.fn->held_()[2];  Value q2_25287 = c[0]; 
return Value(((equal(get(q2_25287, NM(56), SITE(30177)), TX(172)) && less(get(q2_25287, NM(108), SITE(30178)), Value(90.0), 0)) && ({ double t47762 = std::fabs(((X_25281 + (G16_25259 / 2.0)) - num(get(q2_25287, NM(77), SITE(30179))))); less(Value(t47762), add(({ const Value t47761 = element(rooms2_25262, get(q2_25287, NM(85), SITE(30180))); truthy(t47761) ? t47761 : Value(11.0); }), Value((G16_25259 / 2.0))), 0); })));
}
// out10 81644
bool f2898(double X_25509, Value gone2_25504, double G16_25498) { 
return (std::fabs((X_25509 - num(gone2_25504))) < (G16_25498 * 1.2));
}
// function 88780
Value w3030(const Call& c) { (void)c;     Value v_26707 = c[0]; 
return Value((num(v_26707) * 0.7));
}
// function 88850
Value w3039(const Call& c) { (void)c;     Value v2_26777 = c[0]; 
return Value((num(v2_26777) * 0.7));
}
// towers 88942
Value f3045(Value K_26799, Value Q2_26800, Value z_26801, Value o_26802) { Globals& G = *now_; 
const Value t51149 = listOf(({ const Value t51148[] = {K_26799, z_26801, Value(46.0)}; call(G.span3_2740, undefined, t51148, uint32_t(3)); })); Value x02_26803 = element(t51149, 0.0); Value x12_26804 = element(t51149, 1.0); Value a2_26805 = ({ const Value t51150 = Q2_26800; ({ const Value t51151[] = {z_26801}; invoke(t51150, NM(95), SITE(32188), t51151, uint32_t(1)); }); }); Value b_26806 = ({ const Value t51152 = Q2_26800; ({ const Value t51153[] = {z_26801}; invoke(t51152, NM(96), SITE(32189), t51153, uint32_t(1)); }); }); double i0_26807 = std::floor((Jmax(num(x02_26803), num(a2_26805)) / num(get(o_26802, NM(1602), SITE(32190))))); double i1_26808 = std::ceil((Jmin(num(x12_26804), num(b_26806)) / num(get(o_26802, NM(1602), SITE(32191)))));
{ Box* i_26809 = box(Value(i0_26807));
for (bool t51154 = false;; t51154 = true) { if (t51154) { i_26809 = box(i_26809->v); (i_26809->v = Value((num(i_26809->v) + 1.0)));
 } if (!less(i_26809->v, Value(i1_26808), 2)) break;
{

if (({ Value t51156 = f3046(0.0, Q2_26800, z_26801, i_26809); less(t51156, ({ const Value t51155 = get(o_26802, NM(60), SITE(32192)); !t51155.none() ? t51155 : Value(0.85); }), 1); })) {
continue;
}
double X_26812 = ({ Value t51158 = ({ Value t51157 = add(i_26809->v, Value(0.5)); add(t51157, Value((0.3 * (num(f3046(1.0, Q2_26800, z_26801, i_26809)) - 0.5)))); }); (num(t51158) * num(get(o_26802, NM(1602), SITE(32193)))); }); Value D9_26813 = ({ Obj* t51159 = object(1); copyInto(t51159, f3041(Q2_26800, z_26801, (({ double t51160 = f3047(num(i_26809->v), Q2_26800, z_26801, o_26802); (t51160 == f3047((num(i_26809->v) - 1.0), Q2_26800, z_26801, o_26802)); }) ? (f3047(num(i_26809->v), Q2_26800, z_26801, o_26802) + 1.0) : f3047(num(i_26809->v), Q2_26800, z_26801, o_26802)), o_26802)); Value{t51159}; });
if ((({ double t51161 = (X_26812 - (num(get(D9_26813, NM(4), SITE(32194))) / 2.0)); less(Value(t51161), add(a2_26805, Value(3.0)), 0); }) || ({ double t51162 = (X_26812 + (num(get(D9_26813, NM(4), SITE(32195))) / 2.0)); (t51162 > (num(b_26806) - 3.0)); }))) {
continue;
}
Value most_26814 = ({ const Value t51163 = Q2_26800; ({ const Value t51164[] = {Value(X_26812), z_26801}; invoke(t51163, NM(1598), SITE(32196), t51164, uint32_t(2)); }); });
if (less(get(D9_26813, NM(182), SITE(32197)), most_26814, 1)) {
{
if (less(most_26814, Value(7.0), 0)) {
continue;
}
(void)({ const double t51165 = Jmax(6.0, (std::floor((num(most_26814) / 12.0)) * 12.0)); set(D9_26813, NM(182), Value(t51165), SITE(32198)); t51165; });
}
}
(void)({ Value t51170 = ({ Value t51169 = ({ const Value t51166 = Q2_26800; ({ const Value t51167[] = {Value(X_26812)}; invoke(t51166, NM(364), SITE(32199), t51167, uint32_t(1)); }); }); add(t51169, ({ const Value t51168 = get(o_26802, NM(645), SITE(32200)); truthy(t51168) ? t51168 : Value(0.0); })); }); f3043(K_26799, Q2_26800, D9_26813, Value(X_26812), z_26801, t51170, ((equal(get(o_26802, NM(56), SITE(32201)), TX(2107)) && less(f3046(8.0, Q2_26800, z_26801, i_26809), Value(0.5), 0)) ? made(SHAPE(464), {Value(true)}) : Value(object()))); });
if (({ Value t51171 = get(o_26802, NM(1098), SITE(32202)); !equal(t51171, ({ 0.0; undefined; })); })) {
(void)f3048(K_26799, Q2_26800, D9_26813, X_26812, z_26801, o_26802);
}
if (truthy(({ const Value t51174 = ({ const Value t51173 = get(o_26802, NM(971), SITE(32203)); !truthy(t51173) ? t51173 : Value(({ Value t51172 = f3046(5.0, Q2_26800, z_26801, i_26809); less(t51172, get(o_26802, NM(971), SITE(32204)), 0); })); }); !truthy(t51174) ? t51174 : Value(less(get(D9_26813, NM(182), SITE(32205)), Value(40.0), 1)); }))) {
(void)({ double t51180 = (X_26812 + (({ double t51175 = (num(f3046(6.0, Q2_26800, z_26801, i_26809)) - 0.5); (t51175 * num(get(D9_26813, NM(4), SITE(32206)))); }) * 0.8)); Value t51181 = ({ const Value t51176 = Q2_26800; ({ const Value t51177[] = {Value(X_26812)}; invoke(t51176, NM(364), SITE(32207), t51177, uint32_t(1)); }); }); double t51182 = ({ double t51179 = (num(get(D9_26813, NM(182), SITE(32208))) - 4.0); Jmin(t51179, num(({ const Value t51178[] = {K_26799, z_26801}; call(G.up2_2753, undefined, t51178, uint32_t(2)); }))); }); f3049(K_26799, t51180, z_26801, t51181, t51182, f3046(7.0, Q2_26800, z_26801, i_26809)); });
}
}
} }
return undefined;
}
// r 88973
Value f3051(double n3_26851, Value Q2_26839, double z_26840, Box* i_26846) { Globals& G = *now_; 
return ({ const Value t51235[] = {get(Q2_26839, NM(106), SITE(32247)), Value((7140.0 + n3_26851)), Value(double(i32(z_26840) | i32(0.0))), i_26846->v}; call(G.hash_226, undefined, t51235, uint32_t(4)); });
}
// function 89380
Value w3089(const Call& c) { (void)c;   const Value draw4_27148 = c.fn->held_()[0]; const Value w_27145 = c.fn->held_()[1]; const Value h4_27146 = c.fn->held_()[2]; const Value sd_27147 = c.fn->held_()[3];  Value B12_27149 = c[0]; 
return ({ const Value t51955[] = {B12_27149, w_27145, h4_27146, sd_27147}; call(draw4_27148, undefined, t51955, uint32_t(4)); });
}
// table8 89552
Value f3121(Value K_27248, Value Q2_27249, double X_27250, double z_27251, bool taken_27252) { Globals& G = *now_; 
if (truthy(get(K_27248, NM(1595), SITE(32839)))) {
return undefined;
}
double m3_27253 = ({ Value t52171 = get(K_27248, NM(181), SITE(32840)); (num(t52171) / num(add(Value(z_27251), get(K_27248, NM(285), SITE(32841))))); }); Value P14_27254 = ({ const Value t52172[] = {K_27248, ({ const Value t52173 = K_27248; ({ const Value t52174[] = {Value(X_27250), Value(z_27251)}; invoke(t52173, NM(296), SITE(32842), t52174, uint32_t(2)); }); }), ({ const Value t52175 = K_27248; ({ const Value t52176[] = {add(({ const Value t52177 = Q2_27249; ({ const Value t52178[] = {Value(X_27250)}; invoke(t52177, NM(364), SITE(32843), t52178, uint32_t(1)); }); }), Value(0.3)), Value(z_27251)}; invoke(t52175, NM(297), SITE(32844), t52176, uint32_t(2)); }); }), Value(m3_27253), ({ const Value t52179 = K_27248; ({ const Value t52180[] = {get(K_27248, NM(48), SITE(32845)), Value(0.6)}; invoke(t52179, NM(233), SITE(32846), t52180, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52172, uint32_t(5)); });
(void)({ const double t52181 = 0.8; set(get(K_27248, NM(128), SITE(32847)), NM(162), Value(t52181), SITE(32848)); t52181; });
for (Walk t52182(listed({Value((-1.0)), Value(1.0)})); t52182.next();) { Value s2_27257 = t52182.now();
(void)({ const Value t52183 = P14_27254; ({ const Value t52184[] = {listed({listed({listed({Value((num(s2_27257) * 0.75)), Value(0.0)}), listed({Value((num(s2_27257) * 0.75)), Value(0.46)}), listed({Value((num(s2_27257) * 1.02)), Value(0.46)}), listed({Value((num(s2_27257) * 1.06)), Value(0.95)})})}), f3122(listed({Value(170.0), Value(150.0), Value(120.0)}), K_27248), Value(Jmax(1.0, (0.06 * m3_27253)))}; invoke(t52183, NM(246), SITE(32849), t52184, uint32_t(3)); }); });
}
if (taken_27252) {
{
double id_27258 = std::floor((num(({ const Value t52185[] = {Value(double(i32((X_27250 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t52185, uint32_t(2)); })) * 1000000.0));
(void)f3070(K_27248, Value((X_27250 - 0.8)), Value(z_27251), ({ Obj* t52186 = object(5); copyInto(t52186, f3067(Value(id_27258))); t52186->put(NM(113), element(listed({TX(1009), TX(1010), TX(1166)}), Jmod(id_27258, 3.0))); t52186->put(NM(114), Value(1.0)); t52186->put(NM(145), Value(0.0)); t52186->put(NM(49), Value(id_27258)); Value{t52186}; }), -0.0);
if (truthy(Jmod(id_27258, 4.0))) {
(void)f3070(K_27248, Value((X_27250 + 0.8)), Value(z_27251), ({ Obj* t52187 = object(5); copyInto(t52187, f3067(Value((id_27258 + 3.0)))); t52187->put(NM(113), element(listed({TX(1010), TX(1009)}), Jmod(id_27258, 2.0))); t52187->put(NM(114), Value((-1.0))); t52187->put(NM(145), Value(0.0)); t52187->put(NM(49), Value((id_27258 + 2.0))); Value{t52187}; }), 0.0);
}
}
}
(void)({ const Value t52188 = P14_27254; ({ const Value t52189[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3122(listed({Value(206.0), Value(196.0), Value(176.0)}), K_27248), Value(true)}; invoke(t52188, NM(82), SITE(32850), t52189, uint32_t(6)); }); });
(void)({ const Value t52190 = P14_27254; ({ const Value t52191[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3122(listed({Value(120.0), Value(126.0), Value(130.0)}), K_27248), Value(Jmax(1.0, (0.07 * m3_27253)))}; invoke(t52190, NM(246), SITE(32851), t52191, uint32_t(3)); }); });
return undefined;
}
// function 89640
Value w3135(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1]; const Value U2_27294 = c.fn->held_()[2]; const double X_27302 = num(c.fn->held_()[3]); const Value r_27301 = c.fn->held_()[4];   
return f3144(K_27292, Q2_27293, U2_27294, Value(X_27302), ({ const Value t52324[] = {Value(3.0)}; call(r_27301, undefined, t52324, uint32_t(1)); }));
}
// welders 89645
Value f3139(Value K_27303, Value Q2_27304, Value U2_27305, Value X_27306, Value i_27307) { Globals& G = *now_; 
if (truthy(get(K_27303, NM(1595), SITE(32921)))) {
return ({ const Value t52325[] = {K_27303, Q2_27304, TX(2139), G.welders_6392, X_27306, Value(55.0), i_27307, Value(18.0), Value(6.0)}; call(G.still5_2773, undefined, t52325, uint32_t(9)); });
}
const Value t52326 = K_27303; needObject(t52326); Value time_27308 = get(t52326, NM(123), SITE(32922)); double m3_27309 = ({ Value t52327 = get(K_27303, NM(181), SITE(32923)); (num(t52327) / num(add(Value(55.0), get(K_27303, NM(285), SITE(32924))))); }); Value P14_27310 = ({ const Value t52328[] = {K_27303, ({ const Value t52329 = K_27303; ({ const Value t52330[] = {X_27306, Value(55.0)}; invoke(t52329, NM(296), SITE(32925), t52330, uint32_t(2)); }); }), ({ const Value t52331 = K_27303; ({ const Value t52332[] = {add(({ const Value t52333 = Q2_27304; ({ const Value t52334[] = {X_27306}; invoke(t52333, NM(364), SITE(32926), t52334, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t52331, NM(297), SITE(32927), t52332, uint32_t(2)); }); }), Value(m3_27309), ({ const Value t52335 = K_27303; ({ const Value t52336[] = {get(K_27303, NM(48), SITE(32928)), Value(0.7)}; invoke(t52335, NM(233), SITE(32929), t52336, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52328, uint32_t(5)); });
for (Walk t52337(listed({Value((-1.0)), Value(1.0)})); t52337.next();) { Value s2_27313 = t52337.now();
{
double a2_27314 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_27308) * 0.8)), i_27307), s2_27313))))); double b_27315 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t52338 = (num(time_27308) * 1.3); (t52338 + (num(i_27307) * 2.0)); })), s2_27313))))); Value p_27316 = listed({Value(({ double t52339 = (num(s2_27313) * 4.0); (t52339 - ((num(s2_27313) * std::cos(a2_27314)) * 2.2)); })), Value((1.4 + (std::sin(a2_27314) * 2.2)))}); Value q2_27317 = listed({Value(({ Value t52340 = element(p_27316, 0.0); (num(t52340) - ((num(s2_27313) * std::cos(b_27315)) * 1.9)); })), Value((num(add(element(p_27316, 1.0), Value((std::sin(b_27315) * 1.9)))) - 0.8))});
(void)({ const Value t52341 = P14_27310; ({ const Value t52342[] = {Value(((num(s2_27313) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3140(listed({Value(92.0), Value(98.0), Value(104.0)}), K_27303, U2_27305)}; invoke(t52341, NM(82), SITE(32930), t52342, uint32_t(5)); }); });
(void)({ const Value t52343 = P14_27310; ({ const Value t52344[] = {listed({listed({listed({Value((num(s2_27313) * 4.0)), Value(1.3)}), p_27316, q2_27317})}), f3140(listed({Value(226.0), Value(150.0), Value(60.0)}), K_27303, U2_27305), Value(Jmax(2.0, (0.42 * m3_27309)))}; invoke(t52343, NM(246), SITE(32931), t52344, uint32_t(3)); }); });
(void)({ const Value t52345 = P14_27310; ({ const Value t52346[] = {element(p_27316, 0.0), element(p_27316, 1.0), Value(0.32), f3140(listed({Value(70.0), Value(74.0), Value(80.0)}), K_27303, U2_27305), Value(true)}; invoke(t52345, NM(231), SITE(32932), t52346, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t52347 = (num(time_27308) * 2.1); (t52347 + (num(i_27307) * 3.0)); })), s2_27313))) > 0.5)) {
{
(void)({ const Value t52348[] = {K_27303, ({ const Value t52349 = P14_27310; ({ const Value t52350[] = {element(q2_27317, 0.0)}; invoke(t52349, NM(83), SITE(32933), t52350, uint32_t(1)); }); }), ({ const Value t52351 = P14_27310; ({ const Value t52352[] = {element(q2_27317, 1.0)}; invoke(t52351, NM(241), SITE(32934), t52352, uint32_t(1)); }); }), Value((2.6 * m3_27309)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t52353[] = {Value(std::floor((num(time_27308) * 24.0))), i_27307}; call(G.hash_226, undefined, t52353, uint32_t(2)); })))))}; call(G.glow2_2242, undefined, t52348, uint32_t(6)); });
(void)({ const Value t52354 = TX(1357); set(get(K_27303, NM(128), SITE(32935)), NM(25), t52354, SITE(32936)); t52354; });
(void)({ const Value t52355 = get(K_27303, NM(128), SITE(32937)); ({ const Value t52356[] = {Value((num(({ const Value t52357 = P14_27310; ({ const Value t52358[] = {element(q2_27317, 0.0)}; invoke(t52357, NM(83), SITE(32938), t52358, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t52359 = P14_27310; ({ const Value t52360[] = {element(q2_27317, 1.0)}; invoke(t52359, NM(241), SITE(32939), t52360, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t52355, NM(44), SITE(32940), t52356, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t52361 = P14_27310; ({ const Value t52362[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3140(listed({Value(128.0), Value(132.0), Value(136.0)}), K_27303, U2_27305)}; invoke(t52361, NM(82), SITE(32941), t52362, uint32_t(5)); }); });
(void)({ const Value t52363 = P14_27310; ({ const Value t52364[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3140(listed({Value(176.0), Value(184.0), Value(190.0)}), K_27303, U2_27305)}; invoke(t52363, NM(245), SITE(32942), t52364, uint32_t(2)); }); });
return undefined;
}
Value w3139(const Call& c) { (void)c;  return Value(f3139(c[0], c[1], c[2], c[3], c[4])); }
// t 89996
Value f3167(Value q2_27548, Value K_27530, Value fog_27533, Value z_27532) { 
return ({ const Value t52977 = K_27530; ({ const Value t52978[] = {({ const Value t52979 = K_27530; ({ const Value t52980[] = {({ const Value t52981 = K_27530; ({ const Value t52982[] = {({ const Value t52983 = get(K_27530, NM(171), SITE(33258)); ({ const Value t52984[] = {q2_27548}; invoke(t52983, NM(267), SITE(33259), t52984, uint32_t(1)); }); }), get(get(K_27530, NM(171), SITE(33260)), NM(78), SITE(33261)), Value(0.1)}; invoke(t52981, NM(234), SITE(33262), t52982, uint32_t(3)); }); }), fog_27533, Value((num(z_27532) / 1100.0))}; invoke(t52979, NM(234), SITE(33263), t52980, uint32_t(3)); }); })}; invoke(t52977, NM(233), SITE(33264), t52978, uint32_t(1)); }); });
}
// earth 90682
Value f3250(Value c2_28050, double r_28051, Value li_28052) { Globals& G = *now_; 
(void)({ const Value t54093 = c2_28050; invoke(t54093, NM(31), SITE(34033), nullptr, uint32_t(0)); });
Value h4_28053 = ({ const Value t54094 = c2_28050; ({ const Value t54095[] = {Value(0.0), Value(0.0), Value((r_28051 * 0.9)), Value(0.0), Value(0.0), Value((r_28051 * 1.35))}; invoke(t54094, NM(42), SITE(34034), t54095, uint32_t(6)); }); });
(void)({ const Value t54096 = h4_28053; ({ const Value t54097[] = {Value(0.0), ({ const Value t54098[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1628, undefined, t54098, uint32_t(2)); })}; invoke(t54096, NM(43), SITE(34035), t54097, uint32_t(2)); }); });
(void)({ const Value t54099 = h4_28053; ({ const Value t54100[] = {Value(1.0), ({ const Value t54101[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1628, undefined, t54101, uint32_t(2)); })}; invoke(t54099, NM(43), SITE(34036), t54100, uint32_t(2)); }); });
(void)({ const Value t54102 = h4_28053; set(c2_28050, NM(25), t54102, SITE(34037)); t54102; });
(void)({ const Value t54103 = c2_28050; ({ const Value t54104[] = {Value(((-r_28051) * 1.4)), Value(((-r_28051) * 1.4)), Value((r_28051 * 2.8)), Value((r_28051 * 2.8))}; invoke(t54103, NM(44), SITE(34038), t54104, uint32_t(4)); }); });
(void)({ const Value t54105[] = {c2_28050, Value(r_28051)}; call(G.round7_2796, undefined, t54105, uint32_t(2)); });
(void)({ const Value t54106 = c2_28050; invoke(t54106, NM(31), SITE(34039), nullptr, uint32_t(0)); });
(void)({ const Value t54107 = c2_28050; invoke(t54107, NM(290), SITE(34040), nullptr, uint32_t(0)); });
(void)({ const Value t54109 = ({ const Value t54108[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1628, undefined, t54108, uint32_t(1)); }); set(c2_28050, NM(25), t54109, SITE(34041)); t54109; });
(void)({ const Value t54110 = c2_28050; ({ const Value t54111[] = {Value((-r_28051)), Value((-r_28051)), Value((2.0 * r_28051)), Value((2.0 * r_28051))}; invoke(t54110, NM(44), SITE(34042), t54111, uint32_t(4)); }); });
for (Walk t54112(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t54112.next();) { const Value t54113 = listOf(t54112.now()); Value x_28054 = element(t54113, 0.0); Value y_28055 = element(t54113, 1.0); Value w_28056 = element(t54113, 2.0); Value hh_28057 = element(t54113, 3.0); Value a2_28058 = element(t54113, 4.0); Value col_28059 = element(t54113, 5.0);
{
(void)({ const Value t54114 = c2_28050; invoke(t54114, NM(159), SITE(34043), nullptr, uint32_t(0)); });
{ double i_28060 = 0.0;
for (; (i_28060 <= 18.0); (i_28060 = (i_28060 + 1.0))) {
{
double t_28061 = ({ double t54116 = (i_28060 / 18.0); (t54116 * G.TAU48_2785); }); double k_28062 = (1.0 + (0.28 * num(({ const Value t54117[] = {Value(77.0), Value(double(i32((num(x_28054) * 90.0)) | i32(0.0))), Value((Jmod(i_28060, 18.0) * 0.8))}; call(G.noise_227, undefined, t54117, uint32_t(3)); }))));
double px3_28063 = (({ Value t54118 = add(x_28054, Value((((std::cos(t_28061) * num(w_28056)) * k_28062) * std::cos(num(a2_28058))))); (num(t54118) - (((std::sin(t_28061) * num(hh_28057)) * k_28062) * std::sin(num(a2_28058)))); }) * r_28051); double py2_28064 = (num(({ Value t54119 = add(y_28055, Value((((std::cos(t_28061) * num(w_28056)) * k_28062) * std::sin(num(a2_28058))))); add(t54119, Value((((std::sin(t_28061) * num(hh_28057)) * k_28062) * std::cos(num(a2_28058))))); })) * r_28051);
if (truthy(i_28060)) { (void)({ const Value t54120 = c2_28050; ({ const Value t54121[] = {Value(px3_28063), Value(py2_28064)}; invoke(t54120, NM(165), SITE(34044), t54121, uint32_t(2)); }); });
 } else { (void)({ const Value t54122 = c2_28050; ({ const Value t54123[] = {Value(px3_28063), Value(py2_28064)}; invoke(t54122, NM(166), SITE(34045), t54123, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t54125 = ({ const Value t54124[] = {col_28059, Value(0.9)}; call(G.css2_1628, undefined, t54124, uint32_t(2)); }); set(c2_28050, NM(25), t54125, SITE(34046)); t54125; });
(void)({ const Value t54126 = c2_28050; invoke(t54126, NM(161), SITE(34047), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54127 = TX(82); set(c2_28050, NM(157), t54127, SITE(34048)); t54127; });
{ double i_28065 = 0.0;
for (; (i_28065 < 15.0); (i_28065 = (i_28065 + 1.0))) {
{
double y_28066 = (((num(({ const Value t54129[] = {Value(5.0), Value(i_28065)}; call(G.hash_226, undefined, t54129, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_28067 = (((num(({ const Value t54130[] = {Value(6.0), Value(i_28065)}; call(G.hash_226, undefined, t54130, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_28068 = (0.16 + (0.34 * num(({ const Value t54131[] = {Value(7.0), Value(i_28065)}; call(G.hash_226, undefined, t54131, uint32_t(2)); }))));
(void)({ const Value t54132 = c2_28050; invoke(t54132, NM(159), SITE(34049), nullptr, uint32_t(0)); });
(void)({ const Value t54133 = c2_28050; ({ const Value t54134[] = {Value(((x_28067 - w_28068) * r_28051)), Value(((y_28066 + 0.04) * r_28051))}; invoke(t54133, NM(166), SITE(34050), t54134, uint32_t(2)); }); });
(void)({ const Value t54135 = c2_28050; ({ const Value t54136[] = {Value((x_28067 * r_28051)), Value(((y_28066 - 0.12) * r_28051)), Value(((x_28067 + w_28068) * r_28051)), Value(((y_28066 + (0.1 * (num(({ const Value t54137[] = {Value(8.0), Value(i_28065)}; call(G.hash_226, undefined, t54137, uint32_t(2)); })) - 0.4))) * r_28051))}; invoke(t54135, NM(212), SITE(34051), t54136, uint32_t(4)); }); });
(void)({ const Value t54140 = ({ const Value t54138[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t54139[] = {Value(9.0), Value(i_28065)}; call(G.hash_226, undefined, t54139, uint32_t(2)); })))))}; call(G.css2_1628, undefined, t54138, uint32_t(2)); }); set(c2_28050, NM(158), t54140, SITE(34052)); t54140; });
(void)({ const double t54142 = ((0.05 + (0.09 * num(({ const Value t54141[] = {Value(10.0), Value(i_28065)}; call(G.hash_226, undefined, t54141, uint32_t(2)); })))) * r_28051); set(c2_28050, NM(162), Value(t54142), SITE(34053)); t54142; });
(void)({ const Value t54143 = c2_28050; invoke(t54143, NM(163), SITE(34054), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54144 = c2_28050; invoke(t54144, NM(38), SITE(34055), nullptr, uint32_t(0)); });
(void)({ const Value t54145[] = {c2_28050, Value(r_28051), li_28052, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6432, undefined, t54145, uint32_t(5)); });
(void)({ const Value t54146 = c2_28050; invoke(t54146, NM(38), SITE(34056), nullptr, uint32_t(0)); });
(void)({ const Value t54147 = c2_28050; invoke(t54147, NM(31), SITE(34057), nullptr, uint32_t(0)); });
(void)({ const Value t54148 = c2_28050; ({ const Value t54149[] = {element(li_28052, 0.0)}; invoke(t54148, NM(556), SITE(34058), t54149, uint32_t(1)); }); });
(void)({ const Value t54150 = c2_28050; invoke(t54150, NM(159), SITE(34059), nullptr, uint32_t(0)); });
(void)({ const Value t54151 = c2_28050; ({ const Value t54152[] = {Value(0.0), Value(0.0), Value(r_28051), Value((-1.2)), Value(1.2)}; invoke(t54151, NM(175), SITE(34060), t54152, uint32_t(5)); }); });
(void)({ const Value t54154 = ({ const Value t54153[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1628, undefined, t54153, uint32_t(2)); }); set(c2_28050, NM(158), t54154, SITE(34061)); t54154; });
(void)({ const double t54155 = 0.9; set(c2_28050, NM(162), Value(t54155), SITE(34062)); t54155; });
(void)({ const Value t54156 = c2_28050; invoke(t54156, NM(163), SITE(34063), nullptr, uint32_t(0)); });
(void)({ const Value t54157 = c2_28050; invoke(t54157, NM(38), SITE(34064), nullptr, uint32_t(0)); });
return undefined;
}
// suit 92705
Value f3323(Value K_28715, Value x_28716, Value y_28717, double m3_28718, Value o_28719) { Globals& G = *now_; if (missing(o_28719)) o_28719 = Value(object()); 
double id_28720 = std::fabs(std::floor(num(({ const Value t55613 = get(o_28719, NM(49), SITE(34895)); truthy(t55613) ? t55613 : Value(0.0); })))); bool she_28721 = less(({ const Value t55614[] = {Value(id_28720), Value(8131.0)}; call(G.hash_226, undefined, t55614, uint32_t(2)); }), Value(0.5), 0); const Value t55617 = listOf(({ Value t55616 = G.PERSON_2904; element(t55616, std::floor((6.0 * num(({ const Value t55615[] = {Value(id_28720), Value(8132.0)}; call(G.hash_226, undefined, t55615, uint32_t(2)); }))))); })); Value hair_28722 = element(t55617, 0.0); Value skin3_28723 = element(t55617, 1.0); Value base10_28724 = made(SHAPE(514), {hair_28722, skin3_28723, Value(she_28721), ({ const Value t55618 = get(o_28719, NM(135), SITE(34896)); truthy(t55618) ? t55618 : Value((she_28721 ? 0.95 : 1.02)); }), Value(((she_28721 && less(({ const Value t55619[] = {Value(id_28720), Value(8133.0)}; call(G.hash_226, undefined, t55619, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_28721 && less(({ const Value t55620[] = {Value(id_28720), Value(8133.0)}; call(G.hash_226, undefined, t55620, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_28721 && less(({ const Value t55621[] = {Value(id_28720), Value(8134.0)}; call(G.hash_226, undefined, t55621, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t55622 = K_28715; needObject(t55622); Value c2_28725 = get(t55622, NM(128), SITE(34897)); Value t_28726 = add(get(K_28715, NM(123), SITE(34898)), Value(Jmod(id_28720, 50.0)));
(void)({ const Value t55623 = c2_28725; invoke(t55623, NM(31), SITE(34899), nullptr, uint32_t(0)); });
if (truthy(get(o_28719, NM(639), SITE(34900)))) {
{
(void)({ const Value t55624 = c2_28725; ({ const Value t55625[] = {x_28716, y_28717}; invoke(t55624, NM(180), SITE(34901), t55625, uint32_t(2)); }); });
(void)({ const Value t55626 = c2_28725; ({ const Value t55627[] = {Value(({ double t55629 = (-num(get(o_28719, NM(639), SITE(34902)))); (t55629 * num(({ const Value t55628 = get(o_28719, NM(114), SITE(34903)); truthy(t55628) ? t55628 : Value(1.0); }))); }))}; invoke(t55626, NM(556), SITE(34904), t55627, uint32_t(1)); }); });
(void)(x_28716 = (y_28717 = Value(0.0)));
}
}
(void)({ Value t55642 = x_28716; double t55643 = ({ Value t55631 = y_28717; (num(t55631) - (num(({ const Value t55630 = get(o_28719, NM(635), SITE(34905)); truthy(t55630) ? t55630 : Value(0.0); })) * m3_28718)); }); f523(c2_28725, t55642, Value(t55643), Value(m3_28718), ({ Obj* t55632 = object(13); copyInto(t55632, base10_28724); copyInto(t55632, f760(Value(id_28720), base10_28724)); t55632->put(NM(114), ({ const Value t55633 = get(o_28719, NM(114), SITE(34906)); truthy(t55633) ? t55633 : Value(1.0); })); t55632->put(NM(113), ({ const Value t55636 = ({ const Value t55635 = ({ Value t55634 = G.POSE_2905; element(t55634, get(o_28719, NM(113), SITE(34907))); }); truthy(t55635) ? t55635 : get(o_28719, NM(113), SITE(34908)); }); truthy(t55636) ? t55636 : (truthy(Jmod(id_28720, 3.0)) ? TX(60) : TX(762)); })); t55632->put(NM(111), get(o_28719, NM(397), SITE(34909))); t55632->put(NM(540), get(o_28719, NM(540), SITE(34910))); t55632->put(NM(499), get(o_28719, NM(499), SITE(34911))); t55632->put(NM(314), (truthy(get(o_28719, NM(540), SITE(34914))) ? Value(0.0) : get(get(K_28715, NM(171), SITE(34912)), NM(203), SITE(34913)))); t55632->put(NM(644), (less(get(get(K_28715, NM(171), SITE(34915)), NM(203), SITE(34916)), Value(0.02), 1) ? Value(function(w3324, "", 1, {K_28715}, 2)) : null)); t55632->put(NM(291), ({ const Value t55638 = get(o_28719, NM(284), SITE(34917)); truthy(t55638) ? t55638 : ({ const Value t55637[] = {K_28715}; call(G.tone__2906, undefined, t55637, uint32_t(1)); }); })); t55632->put(NM(48), ({ const Value t55641 = get(o_28719, NM(48), SITE(34918)); truthy(t55641) ? t55641 : ({ const Value t55639 = K_28715; ({ const Value t55640[] = {get(K_28715, NM(48), SITE(34919)), Value(0.8)}; invoke(t55639, NM(233), SITE(34920), t55640, uint32_t(2)); }); }); })); t55632->put(NM(123), t_28726); t55632->put(NM(122), t_28726); Value{t55632}; })); });
(void)({ const Value t55644 = c2_28725; invoke(t55644, NM(38), SITE(34921), nullptr, uint32_t(0)); });
return undefined;
}
// function 92863
Value w3340(const Call& c) { (void)c;   const double X_28878 = num(c.fn->held_()[0]);  Value i2_28881 = c[0]; 
return Value((equal(get(i2_28881, NM(56), SITE(35118)), TX(40)) && (std::fabs((X_28878 - num(get(i2_28881, NM(77), SITE(35119))))) < 130.0)));
}
// r 93560
Value f3365(Value n3_29054, Value world_29030, Box* i_29049) { Globals& G = *now_; 
return ({ const Value t56250[] = {get(world_29030, NM(106), SITE(35340)), add(Value(3700.0), n3_29054), i_29049->v}; call(G.hash_226, undefined, t56250, uint32_t(3)); });
}
Value w3365(const Call& c) { (void)c; const Value world_29030 = c.fn->held_()[0]; Box* i_29049 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3365(c[0], world_29030, i_29049)); }
// function 95179
Value w3445(const Call& c) { (void)c;     Value __29717 = c[0]; Value i_29718 = c[1]; 
return Value(Jmod(num(i_29718), 2.0));
}
// function 95735
Value w3512(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30087 = c.fn->held_()[0];  Value X_30124 = c[0]; 
return ({ const Value t58821[] = {K_30087, X_30124}; call(G.lookAt2_3022, undefined, t58821, uint32_t(2)); });
}
// r 95848
Value f3520(double n3_30205, Value world_30187, Box* i_30199) { Globals& G = *now_; 
return ({ const Value t58993[] = {get(world_30187, NM(106), SITE(36731)), Value((4700.0 + n3_30205)), i_30199->v}; call(G.hash_226, undefined, t58993, uint32_t(3)); });
}
// g 95888
Value f3524(Value X_30244, Value world_30220) { 
return add(({ const Value t59084 = world_30220; ({ const Value t59085[] = {X_30244}; invoke(t59084, NM(40), SITE(36800), t59085, uint32_t(1)); }); }), Value(0.12));
}
// function 96258
Value w3564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30477 = c[0]; Value P14_30478 = c[1]; Value r_30479 = c[2]; Value i_30480 = c[3]; Value G16_30481 = c[4]; Value X_30482 = c[5]; 
double n3_30483 = ((std::fabs(num(i_30480)) * 3.0) + 1.0);
if (less(({ const Value t59639[] = {Value(1.0)}; call(r_30479, undefined, t59639, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t59640 = P14_30478; ({ const Value t59641[] = {Value(0.0), Value(0.0), G16_30481, Value(2.0), ({ const Value t59643 = ({ const Value t59642[] = {K2_30477}; call(G.near6_2238, undefined, t59642, uint32_t(1)); }); ({ const Value t59644[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t59643, undefined, t59644, uint32_t(1)); }); })}; invoke(t59640, NM(82), SITE(37096), t59641, uint32_t(5)); }); });
(void)({ const Value t59645 = P14_30478; ({ const Value t59646[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G16_30481) - 0.1)), Value(2.5)}), listed({add(G16_30481, Value(0.2)), Value(2.0)})}), ({ const Value t59648 = ({ const Value t59647[] = {K2_30477}; call(G.near6_2238, undefined, t59647, uint32_t(1)); }); ({ const Value t59649[] = {element(G.TILE5_3060, 0.0)}; call(t59648, undefined, t59649, uint32_t(1)); }); })}; invoke(t59645, NM(245), SITE(37097), t59646, uint32_t(2)); }); });
(void)({ const Value t59650[] = {K2_30477, P14_30478, Value(4.0), Value(6.5), TX(2254), ({ const Value t59651[] = {Value(n3_30483), Value(6.0)}; call(G.mod2_3019, undefined, t59651, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3006, undefined, t59650, uint32_t(8)); });
(void)({ const Value t59652[] = {K2_30477, P14_30478, Value(9.6), Value(6.0), TX(2293), ({ const Value t59653[] = {Value((n3_30483 + 1.0)), Value(6.0)}; call(G.mod2_3019, undefined, t59653, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3006, undefined, t59652, uint32_t(8)); });
(void)({ const Value t59654 = P14_30478; ({ const Value t59655[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t59657 = ({ const Value t59656[] = {K2_30477}; call(G.near6_2238, undefined, t59656, uint32_t(1)); }); ({ const Value t59658[] = {element(G.WOOD4_3061, 1.0)}; call(t59657, undefined, t59658, uint32_t(1)); }); })}; invoke(t59654, NM(82), SITE(37098), t59655, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t59659[] = {Value(1.0)}; call(r_30479, undefined, t59659, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3561(K2_30477, P14_30478, 0.4, (num(G16_30481) - 0.8), n3_30483, X_30482);
}
} else {
{
(void)f3555(K2_30477, P14_30478, 0.0, (num(G16_30481) * 0.5), n3_30483, X_30482, undefined);
(void)({ double t59660 = (num(G16_30481) * 0.5); f3555(K2_30477, P14_30478, t59660, (num(G16_30481) * 0.5), (n3_30483 + 1.0), X_30482, undefined); });
}
}
}
return undefined;
}
// sum5 100868
Value f3652(Value q2_31266) { 
return ({ Value t61876 = ({ Value t61875 = element(q2_31266, 0.0); add(t61875, element(q2_31266, 1.0)); }); add(t61876, element(q2_31266, 2.0)); });
}
// function 100936
Value w3657(const Call& c) { (void)c;     Value q2_31303 = c[0]; 
return ({ const Value t61924 = get(q2_31303, NM(1555), SITE(38184)); truthy(t61924) ? t61924 : Value(0.0); });
}
// lines4 104985
Value f3876(double s2_32967, Value w_32935) { 
Value q2_32968 = ({ const Value t64398 = w_32935; ({ const Value t64399[] = {Value(s2_32967)}; invoke(t64398, NM(116), SITE(39361), t64399, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t64402 = (3.7 * (num(({ Value t64400 = get(q2_32968, NM(115), SITE(39362)); add(t64400, get(q2_32968, NM(235), SITE(39363))); })) - 1.0)); add(Value(t64402), ({ const Value t64401 = get(q2_32968, NM(1308), SITE(39364)); truthy(t64401) ? t64401 : Value(0.0); })); }), Value(1.78))});
}
// frost 105362
Value f3913(Value q2_33315, Value sc_33284) { 
return ({ const Value t64992 = sc_33284; ({ const Value t64993[] = {q2_33315}; invoke(t64992, NM(281), SITE(39574), t64993, uint32_t(1)); }); });
}
// function 107692
Value w4006(const Call& c) { (void)c;     Value a2_33838 = c[0]; Value b_33839 = c[1]; 
return Value((num(a2_33838) - num(b_33839)));
}
// function 112907
Value w4354(const Call& c) { (void)c;     Value v_35962 = c[0]; 
return Value((equal(v_35962, null) ? 0.0 : 1.0));
}
// uH 113196
Value f4405(Value p_36209, Value xH_36135, double kH_36134, double S37_36106, double yH_36136, double zH_36132, double TT_36108) { 
return listed({Value((num(add(xH_36135, Value((num(element(p_36209, 0.0)) * kH_36134)))) / S37_36106)), Value(((yH_36136 - ((num(element(p_36209, 2.0)) - zH_36132) * kH_36134)) / TT_36108))});
}
Value w4405(const Call& c) { (void)c; const Value xH_36135 = c.fn->held_()[0]; const double kH_36134 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double yH_36136 = num(c.fn->held_()[3]); const double zH_36132 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]); return Value(f4405(c[0], xH_36135, kH_36134, S37_36106, yH_36136, zH_36132, TT_36108)); }
// X_ 113414
Value f4452(Value y_36474, Value z_36475, Value W8_36343, Value E2_36100, Value len2_36112) { Globals& G = *now_; 
return f4431(({ Value t70820 = f4425(y_36474, E2_36100); (num(t70820) * num(({ const Value t70819[] = {get(E2_36100, NM(445), SITE(43778)), Value((num(z_36475) / num(len2_36112)))}; call(G.line4_3621, undefined, t70819, uint32_t(2)); }))); }), y_36474, z_36475, E2_36100);
}
Value w4452(const Call& c) { (void)c; const Value W8_36343 = c.fn->held_()[0]; const Value E2_36100 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2]; return Value(f4452(c[0], c[1], W8_36343, E2_36100, len2_36112)); }
// moonPools 132144
Value f4654(Value w_37589, double a2_37590, Value b_37591) { Globals& G = *now_; 
Value out10_37592 = Value(array()); Value T4_37593 = ({ const Value t72580 = get(({ const Value t72576 = w_37589; ({ const Value t72577[] = {Value((a2_37590 + 40.0))}; invoke(t72576, NM(87), SITE(44594), t72577, uint32_t(1)); }); }), NM(1290), SITE(44595)); truthy(t72580) ? t72580 : get(({ const Value t72578 = w_37589; ({ const Value t72579[] = {b_37591}; invoke(t72578, NM(87), SITE(44596), t72579, uint32_t(1)); }); }), NM(1290), SITE(44597)); }); Value C5_37594 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_37595 = ({ const Value t72583 = ({ const Value t72581 = w_37589; ({ const Value t72582[] = {Value((a2_37590 - 300.0)), add(b_37591, Value(300.0))}; invoke(t72581, NM(74), SITE(44598), t72582, uint32_t(2)); }); }); ({ const Value t72584[] = {Value(function(w4655, "", 1, {}, 2))}; invoke(t72583, NM(52), SITE(44599), t72584, uint32_t(1)); }); });
for (Walk t72585(({ Arr* t72587 = array(2); spread(t72587, ({ const Value t72590 = ({ const Value t72588 = (truthy(T4_37593) ? get(T4_37593, NM(76), SITE(44600)) : Value(array())); ({ const Value t72589[] = {Value(function(w4656, "", 1, {}, 2))}; invoke(t72588, NM(52), SITE(44601), t72589, uint32_t(1)); }); }); ({ const Value t72591[] = {Value(function(w4657, "", 1, {}, 2))}; invoke(t72590, NM(16), SITE(44602), t72591, uint32_t(1)); }); })); spread(t72587, ({ const Value t72593 = ({ const Value t72592[] = {w_37589, Value(a2_37590), b_37591}; call(G.domesNear_2676, undefined, t72592, uint32_t(3)); }); ({ const Value t72594[] = {Value(function(w4658, "", 1, {}, 2))}; invoke(t72593, NM(16), SITE(44603), t72594, uint32_t(1)); }); })); Value{t72587}; })); t72585.next();) { const Value t72586 = listOf(t72585.now()); Value x_37600 = element(t72586, 0.0); Value y_37601 = element(t72586, 1.0);
{ Box* i_37602 = box(Value(std::ceil((Jmax(a2_37590, num(x_37600)) / 11.0))));
for (bool t72595 = false;; t72595 = true) { if (t72595) { i_37602 = box(i_37602->v); (i_37602->v = Value((num(i_37602->v) + 1.0)));
 } if (!((num(i_37602->v) * 11.0) < Jmin(num(b_37591), num(y_37601)))) break;
{
double X_37603 = (num(i_37602->v) * 11.0);
if (truthy(lengthOf(({ const Value t72596[] = {w_37589, Value((X_37603 - 12.0)), Value((X_37603 + 12.0))}; call(G.locksNear_2649, undefined, t72596, uint32_t(3)); }), SITE(44604)))) {
continue;
}
Value S37_37604 = ({ const Value t72597 = w_37589; ({ const Value t72598[] = {Value(X_37603)}; invoke(t72597, NM(116), SITE(44605), t72598, uint32_t(1)); }); }); double near13_37605 = (30.0 - num(({ const Value t72599[] = {S37_37604}; call(G.nearOf_239, undefined, t72599, uint32_t(1)); })));
for (Walk t72600(listed({Value((-1.0)), Value(1.0)})); t72600.next();) { Value side7_37606 = t72600.now();
{

if (truthy(({ const bool t72604 = less(f4659(0.0, w_37589, side7_37606, i_37602), Value(0.7), 1); t72604 ? Value(t72604) : ({ const bool t72603 = less(side7_37606, Value(0.0), 1); !t72603 ? Value(t72603) : ({ const Value t72601 = stops2_37595; ({ const Value t72602[] = {Value(function(w4660, "", 1, {Value(X_37603)}, 2))}; invoke(t72601, NM(55), SITE(44606), t72602, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t72605 = out10_37592; ({ const Value t72606[] = {made(SHAPE(9), {Value((X_37603 + (6.0 * (num(f4659(1.0, w_37589, side7_37606, i_37602)) - 0.5)))), Value((less(side7_37606, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4659(2.0, w_37589, side7_37606, i_37602))))) : ((near13_37605 + 12.5) + (3.0 * num(f4659(2.0, w_37589, side7_37606, i_37602)))))), Value((6.0 + (5.0 * num(f4659(3.0, w_37589, side7_37606, i_37602))))), Value((5.0 + (2.5 * num(f4659(4.0, w_37589, side7_37606, i_37602))))), element(C5_37594, double(i32((num(f4659(5.0, w_37589, side7_37606, i_37602)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4659(6.0, w_37589, side7_37606, i_37602)))))})}; invoke(t72605, NM(2), SITE(44607), t72606, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_37602->v), 2.0) == 0.0)) {
(void)({ const Value t72607 = out10_37592; ({ const Value t72608[] = {made(SHAPE(9), {Value(X_37603), Value(((near13_37605 - 6.0) / 2.0)), Value(25.0), Value(((near13_37605 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t72607, NM(2), SITE(44608), t72608, uint32_t(1)); }); });
}
}
} }
}
return out10_37592;
}
// function 133635
Value w4669(const Call& c) { (void)c;   const Value k_37677 = c.fn->held_()[0];  Value n4_37680 = c[0]; Value i_37681 = c[1]; 
return Value((num(n4_37680) * num(element(k_37677, i_37681))));
}
// up6 133742
Value f4673(double d_37697, double h4_37698, Value Y_37687, double F6_37688) { 
return add(({ const Value t72802[] = {Value(d_37697)}; call(Y_37687, undefined, t72802, uint32_t(1)); }), Value(((h4_37698 * F6_37688) / d_37697)));
}
// up6 141923
Value f4748(Value k_38273) { 
return Value(function(w4749, "", 2, {k_38273}, 2));
}
// function 141928
Value w4751(const Call& c) { (void)c;     const Value t74045 = listOf(c[0]); Value head6_38279 = element(t74045, 0.0); Value cars7_38280 = element(t74045, 1.0); 
return made(SHAPE(679), {head6_38279, cars7_38280});
}
// dreamFor 151065
Value f4869(Value s2_38835, Value c2_38836, Box* die2_38583) { 
Value k_38837 = ({ const Value t75118 = f4866(s2_38835, die2_38583); ({ const Value t75119[] = {Value(function(w4870, "", 1, {c2_38836}, 2))}; invoke(t75118, NM(355), SITE(46572), t75119, uint32_t(1)); }); });
return (truthy(({ const Value t75122 = k_38837; !truthy(t75122) ? t75122 : Value(!truthy(({ const Value t75121 = get(get(s2_38835, NM(1926), SITE(46573)), NM(1929), SITE(46574)); !truthy(t75121) ? t75121 : Value(({ Value t75120 = get(get(get(s2_38835, NM(1926), SITE(46575)), NM(1929), SITE(46576)), NM(49), SITE(46577)); !equal(t75120, get(c2_38836, NM(49), SITE(46578))); })); }))); })) ? k_38837 : TX(2));
}
// bark2 152601
Value f4942(Value s2_39050, Value id_39051, Value how_39052, Value m3_39053, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; if (missing(m3_39053)) m3_39053 = Value(object()); 
Value l_39054 = ({ Value t75673; t75673 = ({ const Value t75674 = element(G.BARKS_4595, id_39051); if (t75674.none()) goto L75672; element(t75674, how_39052); }); L75672: t75673; });
if (!truthy(l_39054)) {
return TX(2);
}
Value st4_39055 = get(s2_39050, NM(1984), SITE(47077)); Value x_39056 = ({ Obj* t75675 = object(4); copyInto(t75675, f4951(s2_39050, n3_38984, D9_38983)); t75675->put(NM(1998), ({ Value t75678 = ({ const Value t75676 = get(m3_39053, NM(4), SITE(47078)); truthy(t75676) ? t75676 : Value(0.0); }); add(t75678, ({ const Value t75677 = get(m3_39053, NM(183), SITE(47079)); truthy(t75677) ? t75677 : Value(0.0); })); })); t75675->put(NM(336), ({ const Value t75679 = get(m3_39053, NM(336), SITE(47080)); truthy(t75679) ? t75679 : Value(0.0); })); t75675->put(NM(1337), ({ const Value t75680 = get(m3_39053, NM(1337), SITE(47081)); !t75680.none() ? t75680 : Value(2.0); })); Value{t75675}; }); Value q2_39057 = (truthy(st4_39055) ? ({ const Value t75682 = get(st4_39055, NM(554), SITE(47082)); const Value t75683 = add(id_39051, how_39052); Value t75681 = element(t75682, t75683); if (!truthy(t75681)) { t75681 = Value(array()); put(t75682, t75683, t75681); } t75681; }) : Value(array())); Value can5_39058 = ({ const Value t75686 = ({ const Value t75684 = l_39054; ({ const Value t75685[] = {Value(function(w4943, "", 2, {}, 2))}; invoke(t75684, NM(16), SITE(47083), t75685, uint32_t(1)); }); }); ({ const Value t75687[] = {Value(function(w4944, "", 1, {l_39054, x_39056}, 2))}; invoke(t75686, NM(52), SITE(47084), t75687, uint32_t(1)); }); });
Value free4_39059 = ({ const Value t75688 = can5_39058; ({ const Value t75689[] = {Value(function(w4945, "", 1, {q2_39057}, 2))}; invoke(t75688, NM(52), SITE(47085), t75689, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_39059, SITE(47086)))) {
{
(void)({ const Value t75690 = q2_39057; ({ const Value t75691[] = {Value(0.0), Value((num(lengthOf(q2_39057, SITE(47087))) - 1.0))}; invoke(t75690, NM(318), SITE(47088), t75691, uint32_t(2)); }); });
(void)(free4_39059 = ({ const Value t75692 = can5_39058; ({ const Value t75693[] = {Value(function(w4946, "", 1, {q2_39057}, 2))}; invoke(t75692, NM(52), SITE(47089), t75693, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_39059, SITE(47090)))) {
(void)(free4_39059 = can5_39058);
}
}
}
Value own8_39060 = ({ const Value t75694 = free4_39059; ({ const Value t75695[] = {Value(function(w4947, "", 1, {l_39054}, 2))}; invoke(t75694, NM(52), SITE(47091), t75695, uint32_t(1)); }); }); Value k_39061 = (truthy(lengthOf(own8_39060, SITE(47099))) ? element(own8_39060, 0.0) : ({ Value t75702 = free4_39059; element(t75702, std::floor(({ Value t75701 = ({ const Value t75696[] = {({ const Value t75697 = get(s2_39050, NM(106), SITE(47092)); truthy(t75697) ? t75697 : Value(1.0); }), get(x_39056, NM(1342), SITE(47093)), get(get(s2_39050, NM(1913), SITE(47094)), NM(962), SITE(47095)), ({ Value t75700 = lengthOf(id_39051, SITE(47096)); add(t75700, ({ const Value t75698 = how_39052; ({ const Value t75699[] = {Value(0.0)}; invoke(t75698, NM(150), SITE(47097), t75699, uint32_t(1)); }); })); })}; call(G.hash_226, undefined, t75696, uint32_t(4)); }); (num(t75701) * num(lengthOf(free4_39059, SITE(47098)))); }))); }));
(void)({ const Value t75703 = q2_39057; ({ const Value t75704[] = {k_39061}; invoke(t75703, NM(2), SITE(47100), t75704, uint32_t(1)); }); });
return element(element(l_39054, k_39061), 0.0);
}
Value w4942(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4942(c[0], c[1], c[2], c[3], ctx_38985, n3_38984, D9_38983)); }
// function 154800
Value w5104(const Call& c) { (void)c;     Value __39601 = c[0]; Value k3_39602 = c[1]; 
return k3_39602;
}
// function 154863
Value w5116(const Call& c) { Globals& G = *now_; (void)c;     Value m3_39645 = c[0]; Value x_39646 = c[1]; 
return Value((num(m3_39645) / ({ Value t77637 = ((equal(get(({ Value t77634 = G.FAULTS_4637; element(t77634, get(x_39646, NM(181), SITE(48857))); }), NM(1786), SITE(48858)), TX(2751)) || equal(get(({ Value t77635 = G.FAULTS_4637; element(t77635, get(x_39646, NM(181), SITE(48859))); }), NM(1786), SITE(48860)), TX(2752))) ? get(({ Value t77633 = G.FAULTS_4637; element(t77633, get(x_39646, NM(181), SITE(48855))); }), NM(480), SITE(48856)) : Value(1.0)); Jpow(num(t77637), (3.0 * num(({ const Value t77636 = get(x_39646, NM(236), SITE(48861)); !t77636.none() ? t77636 : Value(1.0); })))); })));
}
// moveLine 155884
Value f5216(Value s2_39963) { Globals& G = *now_; 
if (truthy(({ const bool t79089 = !truthy(get(s2_39963, NM(1984), SITE(50371))); t79089 ? Value(t79089) : get(get(s2_39963, NM(1984), SITE(50372)), NM(48), SITE(50373)); }))) {
return undefined;
}
(void)({ Value t79092 = get(s2_39963, NM(1984), SITE(50374)); ({ const Value t79091 = ({ const Value t79090[] = {s2_39963}; call(G.stamp2_4718, undefined, t79090, uint32_t(1)); }); set(t79092, NM(48), t79091, SITE(50375)); t79091; }); });

for (Walk t79093(({ Arr* t79094 = array(3); spread(t79094, get(s2_39963, NM(1391), SITE(50376))); t79094->push(get(s2_39963, NM(2027), SITE(50377))); spread(t79094, ({ const Value t79095 = get(s2_39963, NM(1730), SITE(50378)); ({ const Value t79096[] = {Value(function(w5218, "", 1, {}, 2))}; invoke(t79095, NM(16), SITE(50379), t79096, uint32_t(1)); }); })); Value{t79094}; })); t79093.next();) { Value c2_39967 = t79093.now();
if (truthy(c2_39967)) {
{
(void)({ const double t79097 = 1.0; set(c2_39967, NM(151), Value(t79097), SITE(50380)); t79097; });
for (Walk t79098(get(c2_39967, NM(1913), SITE(50381))); t79098.next();) { Value l_39968 = t79098.now();
if (equal(get(l_39968, NM(217), SITE(50382)), Value(2.0))) {
{
if (equal(get(l_39968, NM(236), SITE(50383)), TX(3680))) {
(void)eraseName(l_39968, NM(236));
} else {
if (!truthy(get(l_39968, NM(236), SITE(50384)))) {
(void)({ const Value t79101 = ({ const Value t79099[] = {({ Value t79100 = get(l_39968, NM(2052), SITE(50385)); add(t79100, Value(f5217(get(c2_39967, NM(110), SITE(50386))))); })}; call(G.r3_4602, undefined, t79099, uint32_t(1)); }); set(l_39968, NM(2052), t79101, SITE(50387)); t79101; });
}
}
}
}
}
}
}
}
for (Keys t79102(get(s2_39963, NM(329), SITE(50388))); t79102.next();) { Value i_39969 = t79102.now();
(void)({ Value t79106 = get(s2_39963, NM(329), SITE(50390)); ({ const Value t79105 = ({ const Value t79103[] = {({ Value t79104 = element(get(s2_39963, NM(329), SITE(50389)), i_39969); add(t79104, Value(f5217(i_39969))); })}; call(G.r3_4602, undefined, t79103, uint32_t(1)); }); put(t79106, i_39969, t79105); t79105; }); });
}
(void)({ Value t79109 = get(s2_39963, NM(1913), SITE(50393)); ({ const Value t79108 = ({ Obj* t79107 = object(1); copyInto(t79107, get(get(s2_39963, NM(1913), SITE(50391)), NM(2007), SITE(50392))); Value{t79107}; }); set(t79109, NM(1068), t79108, SITE(50394)); t79108; }); });
(void)({ Value t79111 = get(s2_39963, NM(1913), SITE(50395)); ({ const Value t79110 = Value(object()); set(t79111, NM(2007), t79110, SITE(50396)); t79110; }); });
return undefined;
}
Value w5216(const Call& c) { (void)c;  return Value(f5216(c[0])); }
// function 158910
Value w5456(const Call& c) { (void)c;   const Value d_40818 = c.fn->held_()[0]; const Value dim12_40819 = c.fn->held_()[1];  Value p2_40877 = c[0]; 
(void)({ const Value t81214 = p2_40877; ({ const Value t81215[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(210)}; invoke(t81214, NM(126), SITE(51630), t81215, uint32_t(5)); }); });
(void)({ const Value t81216 = p2_40877; ({ const Value t81217[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_40818, Value(0.4), 0) ? TX(4118) : ({ const Value t81218[] = {TX(4119)}; call(dim12_40819, undefined, t81218, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t81216, NM(126), SITE(51631), t81217, uint32_t(7)); }); });
if (less(d_40818, Value(0.4), 0)) {
(void)({ const Value t81219 = p2_40877; ({ const Value t81220[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t81219, NM(314), SITE(51632), t81220, uint32_t(5)); }); });
}
return undefined;
}
// function 159664
Value w5499(const Call& c) { (void)c;   const Value s2_40968 = c.fn->held_()[0];  Value p3_41025 = c[0]; 
(void)({ Value t81828 = ({ const Value t81827 = get(s2_40968, NM(2174), SITE(51926)); !t81827.none() ? t81827 : Value(0.0); }); f5220(p3_41025, t81828, made(SHAPE(881), {get(s2_40968, NM(2225), SITE(51927))})); });
return undefined;
}
// function 159741
Value w5517(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41055 = c.fn->held_()[0]; const double L3_41054 = num(c.fn->held_()[1]);   
return ({ const Value t81961[] = {p3_41055, Value(L3_41054), TX(4177)}; call(G.spanner_1530, undefined, t81961, uint32_t(3)); });
}
// function 159804
Value w5534(const Call& c) { (void)c;     Value p2_41080 = c[0]; 
return ({ const Value t82040 = p2_41080; ({ const Value t82041[] = {Value(0.0), Value(0.0), Value(function(w5535, "", 1, {}, 2)), Value((-0.02))}; invoke(t82040, NM(431), SITE(52031), t82041, uint32_t(4)); }); });
}
// leaves3 161124
Value f5654(Value c2_41439, Value d_41440) { 
const Value t82844 = c2_41439; needObject(t82844); Value P14_41441 = get(t82844, NM(633), SITE(52502)); Value G16_41442 = get(t82844, NM(425), SITE(52503)); Value X_41443 = add(get(G16_41442, NM(532), SITE(52504)), Value(0.42)); double t0_41444 = 5.0; double t1_41445 = 5.55; double len2_41446 = 15.0; double x02_41447 = (num(get(G16_41442, NM(534), SITE(52505))) - 0.3); double mid5_41448 = (num(add(add(Value((num(get(G16_41442, NM(534), SITE(52506))) - 1.2)), X_41443), Value(1.1))) / 2.0);
return made(SHAPE(894), {Value(len2_41446), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_41446 - 0.1)), Value(function(w5655, "view", 1, {Value(mid5_41448), G16_41442}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.4), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value((t0_41444 - 0.5)), TX(4404), Value(4.0), Value(0.4), Value((t0_41444 - 0.2))}), listed({Value(t0_41444), TX(1406), Value(5.0), Value(0.3)}), listed({Value(t1_41445), TX(4405), Value(4.0), Value(0.7)}), listed({Value((t1_41445 + 0.02)), TX(3937), Value(2.0), Value(0.7)})}), Value(function(w5656, "at", 1, {Value(t0_41444), Value(t1_41445), X_41443, d_41440, G16_41442, Value(x02_41447)}, 0))});
}
Value w5654(const Call& c) { (void)c;  return Value(f5654(c[0], c[1])); }
// view 161171
Value w5672(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41497 = c.fn->held_()[0];  Value t_41506 = c[0]; 
return listed({({ const Value t82946[] = {add(get(P14_41497, NM(128), SITE(52575)), Value(0.6)), Value((num(get(P14_41497, NM(128), SITE(52576))) - 0.1)), ({ const Value t82947[] = {t_41506, Value(1.0), Value(3.0)}; call(G.S19_5088, undefined, t82947, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82946, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// at 161326
Value w5724(const Call& c) { (void)c;   const Value v_41641 = c.fn->held_()[0]; const Value z_41648 = c.fn->held_()[1]; const Value y_41649 = c.fn->held_()[2]; const Value d_41638 = c.fn->held_()[3]; const double c22_41646 = num(c.fn->held_()[4]); const Value G16_41640 = c.fn->held_()[5]; const Value m3_41643 = c.fn->held_()[6]; const Value X_41644 = c.fn->held_()[7];  Value t_41651 = c[0]; 
Value run9_41652 = ({ const Value t83218 = v_41641; !truthy(t83218) ? t83218 : Value(less(t_41651, Value(9.1), 1)); }); Value a2_41653 = ({ const Value t83219 = z_41648; ({ const Value t83220[] = {t_41651}; invoke(t83219, NM(53), SITE(52767), t83220, uint32_t(1)); }); }); Value b_41654 = ({ const Value t83221 = y_41649; ({ const Value t83222[] = {t_41651}; invoke(t83221, NM(53), SITE(52768), t83222, uint32_t(1)); }); });
if ((equal(get(d_41638, NM(135), SITE(52769)), TX(1285)) && less(t_41651, Value(c22_41646), 1))) {
(void)({ const Value t83223 = TX(675); set(a2_41653, NM(113), t83223, SITE(52770)); t83223; });
(void)({ const Value t83224 = made(SHAPE(85), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_41653, NM(633), t83224, SITE(52771)); t83224; });
}
return made(SHAPE(935), {made(SHAPE(936), {Value((truthy(run9_41652) ? (0.013 * std::sin((num(t_41651) * 41.0))) : 0.0)), run9_41652, Value(0.0), Value((truthy(v_41641) ? 0.0 : (-0.012)))}), listed({a2_41653, b_41654}), listed({Value(function(w5725, "", 1, {d_41638, G16_41640, v_41641, m3_41643, t_41651, run9_41652, Value(c22_41646), X_41644}, 2))}), Value(function(w5731, "fx", 2, {run9_41652, G16_41640, t_41651}, 2))});
}
// function 161640
Value w5775(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41897 = c.fn->held_()[0]; const Value old3_41899 = c.fn->held_()[1]; const double fl_41896 = num(c.fn->held_()[2]); const double R3_41893 = num(c.fn->held_()[3]); const Value ox_41901 = c.fn->held_()[4]; const Value oy_41902 = c.fn->held_()[5]; const Value mx_41894 = c.fn->held_()[6]; const Value hx7_41891 = c.fn->held_()[7]; const Value put6_41900 = c.fn->held_()[8]; const Value hy2_41892 = c.fn->held_()[9]; const Value w_41889 = c.fn->held_()[10]; const Value G16_41887 = c.fn->held_()[11]; const Value n3_41888 = c.fn->held_()[12]; const Value c2_41886 = c.fn->held_()[13];  Value p_41904 = c[0]; 
if (less(t_41897, Value(1.4), 3)) {
{
if (less(old3_41899, Value(0.9), 1)) {
(void)({ const Value t83707 = p_41904; ({ const Value t83708[] = {Value(fl_41896), Value(0.0), Value(function(w5776, "", 1, {Value(R3_41893)}, 2))}; invoke(t83707, NM(431), SITE(53077), t83708, uint32_t(3)); }); });
}
(void)({ const Value t83709 = p_41904; ({ const Value t83710[] = {ox_41901, (less(old3_41899, Value(0.97), 1) ? Value(0.02) : oy_41902), Value(function(w5777, "", 1, {Value(R3_41893)}, 2)), Value(0.0), Value(1.0), Value((less(old3_41899, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t83709, NM(431), SITE(53078), t83710, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t83711[] = {t_41897, Value(2.05), Value(2.7)}; call(G.on8_5147, undefined, t83711, uint32_t(3)); }))) {
(void)({ const Value t83712 = p_41904; ({ const Value t83713[] = {({ const Value t83714[] = {Value((num(mx_41894) - 0.32)), hx7_41891, put6_41900}; call(G.mix27_5142, undefined, t83714, uint32_t(3)); }), ({ const Value t83715[] = {Value(0.5), hy2_41892, put6_41900}; call(G.mix27_5142, undefined, t83715, uint32_t(3)); }), Value(function(w5778, "", 1, {Value(R3_41893)}, 2))}; invoke(t83712, NM(431), SITE(53079), t83713, uint32_t(3)); }); });
}
(void)({ const Value t83716 = p_41904; ({ const Value t83717[] = {Value(((num(hx7_41891) - num(get(w_41889, NM(126), SITE(53080)))) - 1.02)), Value(0.0), Value(function(w5779, "", 1, {w_41889, G16_41887, n3_41888, c2_41886}, 2))}; invoke(t83716, NM(431), SITE(53081), t83717, uint32_t(3)); }); });
if (less(t_41897, Value(4.4), 1)) {
(void)({ const Value t83718 = p_41904; ({ const Value t83719[] = {hx7_41891, hy2_41892, Value((R3_41893 * 0.7)), Value(((-1.0) + (num(t_41897) * 9.0))), Value((1.0 + (num(t_41897) * 9.0))), TX(4503), Value(0.02)}; invoke(t83718, NM(175), SITE(53082), t83719, uint32_t(7)); }); });
}
return undefined;
}
// swap2 161904
Value f5843(Value c2_42127) { Globals& G = *now_; 
const Value t84079 = c2_42127; needObject(t84079); Value G16_42128 = get(t84079, NM(425), SITE(53286)); Value i1_42129 = ({ const Value t84080 = get(c2_42127, NM(2197), SITE(53287)); !t84080.none() ? t84080 : get(G16_42128, NM(110), SITE(53288)); }); Value i2_42130 = ({ const Value t84081 = get(c2_42127, NM(2198), SITE(53289)); !t84081.none() ? t84081 : get(G16_42128, NM(110), SITE(53290)); }); Value H1_42131 = element(({ const Value t84082[] = {i1_42129}; call(G.engineSize_1516, undefined, t84082, uint32_t(1)); }), 1.0); double y02_42132 = (equal(get(G16_42128, NM(56), SITE(53291)), TX(1285)) ? 0.7 : 0.24); Value clear2_42133 = add(get(G16_42128, NM(2181), SITE(53292)), Value(0.12)); Value d_42134 = ({ const Value t84083[] = {G16_42128}; call(G.side6_5153, undefined, t84083, uint32_t(1)); }); Value H22_42135 = element(({ const Value t84084[] = {i2_42130}; call(G.engineSize_1516, undefined, t84084, uint32_t(1)); }), 1.0); Value far7_42136 = (less(d_42134, Value(0.0), 1) ? get(G16_42128, NM(532), SITE(53293)) : get(G16_42128, NM(534), SITE(53294)));
if (truthy(({ const Value t84085 = get(G16_42128, NM(2169), SITE(53295)); !truthy(t84085) ? t84085 : Value(!equal(get(G16_42128, NM(56), SITE(53296)), TX(1285))); }))) {
return f5848(c2_42127, i1_42129, i2_42130);
}
Value near13_42137 = listed({({ Value t84086 = get(G16_42128, NM(1916), SITE(53297)); add(t84086, Value((num(d_42134) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_42138 = listed({get(G16_42128, NM(128), SITE(53298)), Value(1.2), Value(1.08)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5844, "view", 1, {near13_42137, all6_42138}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42127, NM(909), SITE(53299)), TX(2742)}), listed({Value(8.7), get(c2_42127, NM(909), SITE(53300)), TX(2750)}), listed({Value(11.3), get(c2_42127, NM(909), SITE(53301)), TX(4084)})}), ({ Arr* t84087 = array(8); t84087->push(listed({Value(0.34), TX(4511), Value((-4.0))})); spread(t84087, ({ const Value t84088[] = {({ const Value t84089[] = {Value(0.2), Value(2.1)}; call(G.strokes2_4925, undefined, t84089, uint32_t(2)); }), TX(204)}; call(G.cue_4928, undefined, t84088, uint32_t(2)); })); t84087->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.74)})); t84087->push(listed({Value(3.75), TX(3939), Value(0.0), Value(0.5), Value(5.24)})); spread(t84087, ({ const Value t84090[] = {({ const Value t84091[] = {Value(5.4), Value(7.0)}; call(G.strokes2_4925, undefined, t84091, uint32_t(2)); }), TX(204)}; call(G.cue_4928, undefined, t84090, uint32_t(2)); })); t84087->push(listed({Value(7.0), TX(4511), Value((-7.0))})); t84087->push(listed({Value(7.46), TX(3939), Value(0.0), Value(0.5), Value(8.7)})); t84087->push(listed({Value(11.4), TX(791)})); Value{t84087}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5846, "at", 1, {Value(y02_42132), clear2_42133, c2_42127, G16_42128, H1_42131, H22_42135, d_42134, far7_42136, i1_42129, i2_42130}, 0))});
}
Value w5843(const Call& c) { (void)c;  return Value(f5843(c[0])); }
// function 162252
Value w5863(const Call& c) { (void)c;   const Value visit3_42204 = c.fn->held_()[0]; const Value mem_42201 = c.fn->held_()[1];  Value id2_42210 = c[0]; 
return Value(((num(visit3_42204) - num(({ const Value t84225 = element(mem_42201, id2_42210); !t84225.none() ? t84225 : Value((-99.0)); }))) > 10.0));
}
// at 164602
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42606 = c.fn->held_()[0]; const double B12_42609 = num(c.fn->held_()[1]); const double A3_42608 = num(c.fn->held_()[2]); const Value d_42603 = c.fn->held_()[3]; const Value P14_42604 = c.fn->held_()[4];  Value t_42612 = c[0]; 
Value o_42613 = made(SHAPE(1026), {TX(4424), add(a2_42606, Value(0.95)), Value((-1.0)), (less(t_42612, Value(B12_42609), 0) ? TX(920) : TX(919)), TX(4315), TX(4603), t_42612}); Value y_42614 = ({ Obj* t84905 = object(6); t84905->put(NM(909), TX(2880)); t84905->put(NM(7), a2_42606); t84905->put(NM(114), Value(1.0)); t84905->put(NM(113), (less(t_42612, Value(A3_42608), 0) ? TX(762) : (less(t_42612, Value((B12_42609 + 1.4)), 0) ? TX(61) : TX(674)))); t84905->put(NM(122), t_42612); copyInto(t84905, (less(t_42612, Value((B12_42609 + 1.4)), 1) ? made(SHAPE(104), {TX(623)}) : Value(0.0))); Value{t84905}; });
(void)({ const Value t84906 = ((less(t_42612, Value(B12_42609), 1) && less(t_42612, Value((B12_42609 + 1.4)), 0)) ? made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin(((num(t_42612) - B12_42609) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_42614, NM(633), t84906, SITE(53891)); t84906; });
if (!truthy(get(y_42614, NM(633), SITE(53892)))) {
(void)eraseName(y_42614, NM(633));
}
if ((less(t_42612, Value(B12_42609), 1) && less(t_42612, Value((B12_42609 + 1.4)), 0))) {
(void)({ const Value t84907 = made(SHAPE(907), {Value((0.16 * Jmax(0.0, std::sin((((num(t_42612) - B12_42609) * 6.0) - 2.0)))))}); set(o_42613, NM(633), t84907, SITE(53893)); t84907; });
}
return ({ Obj* t84908 = object(4); t84908->put(NM(930), Value(object())); copyInto(t84908, (truthy(({ const Value t84909[] = {t_42612, Value(A3_42608), Value(B12_42609)}; call(G.on11_5259, undefined, t84909, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {listed({o_42613, y_42614})}))); t84908->put(NM(179), made(SHAPE(1019), {({ const Value t84910[] = {get(d_42603, NM(2052), SITE(53894))}; call(G.sec6_5266, undefined, t84910, uint32_t(1)); }), Value(0.0)})); t84908->put(NM(359), (truthy(({ const Value t84911[] = {t_42612, Value(A3_42608), Value(B12_42609)}; call(G.on11_5259, undefined, t84911, uint32_t(3)); })) ? listed({Value(function(w5953, "", 1, {P14_42604, d_42603, t_42612, Value(A3_42608)}, 2))}) : (less(t_42612, Value(B12_42609), 1) ? listed({Value(function(w5954, "", 1, {t_42612, Value(B12_42609), a2_42606}, 2))}) : Value(array())))); Value{t84908}; });
}
// bust2 169007
Value f5985(Value p_42778, Value who4_42779, double a2_42780, Value b_42781, double s2_42782, Value o_42783) { Globals& G = *now_; if (missing(o_42783)) o_42783 = Value(object()); 
Value f3_42784 = ({ const Value t85319 = element(G.FACES_5456, who4_42779); truthy(t85319) ? t85319 : get(G.FACES_5456, NM(2002), SITE(54227)); }); Value t_42785 = ({ Value t85321 = ({ const Value t85320 = get(o_42783, NM(122), SITE(54228)); truthy(t85320) ? t85320 : Value(0.0); }); add(t85321, Value((num(lengthOf(who4_42779, SITE(54229))) * 1.3))); }); double breath_42786 = (0.004 * num(({ const Value t85322[] = {Value((num(t_42785) * 1.7))}; call(G.sin10_5453, undefined, t85322, uint32_t(1)); }))); Value d_42787 = ({ const Value t85323 = get(o_42783, NM(114), SITE(54230)); truthy(t85323) ? t85323 : Value(1.0); }); Value old3_42788 = ({ const Value t85324[] = {Value(((num(get(f3_42784, NM(1136), SITE(54231))) * 1.2) - 0.3))}; call(G.clamp8_1489, undefined, t85324, uint32_t(1)); }); Value fat_42789 = ({ const Value t85325 = get(f3_42784, NM(142), SITE(54232)); truthy(t85325) ? t85325 : Value(0.0); }); double W8_42790 = (truthy(get(f3_42784, NM(181), SITE(54234))) ? 0.92 : (truthy(get(f3_42784, NM(344), SITE(54233))) ? 0.94 : 1.04)); Value c2_42791 = ({ const Value t85326 = get(o_42783, NM(1021), SITE(54235)); truthy(t85326) ? t85326 : get(f3_42784, NM(1021), SITE(54236)); }); double lw_42792 = 0.0042; double sway2_42793 = ({ double t85328 = (truthy(get(o_42783, NM(523), SITE(54237))) ? 0.0 : 0.012); (t85328 * num(({ const Value t85327[] = {Value((num(t_42785) * 0.55))}; call(G.sin10_5453, undefined, t85327, uint32_t(1)); }))); });
(void)({ const Value t85329 = p_42778; ({ const Value t85330[] = {Value(a2_42780), b_42781, Value(function(w5986, "", 1, {f3_42784, c2_42791, d_42787, o_42783, Value(W8_42790), fat_42789, Value(lw_42792), Value(breath_42786), old3_42788, Value(sway2_42793)}, 2)), Value(0.0), Value((num(d_42787) * s2_42782)), Value(s2_42782)}; invoke(t85329, NM(431), SITE(54238), t85330, uint32_t(6)); }); });
return undefined;
}
// function 543
Value w6176(const Call& c) { (void)c;   const Value twice_43353 = c.fn->held_()[0];  Value i_43355 = c[0]; 
return Value(!truthy(({ const Value t87906 = twice_43353; ({ const Value t87907[] = {i_43355}; invoke(t87906, NM(277), SITE(57014), t87907, uint32_t(1)); }); })));
}
// wide4 716
Value f6207(Value v_43449, Value dec_43445, double dot3_43442, double minus_43443, double n3_43441) { Globals& G = *now_; 
Value s2_43450 = ({ const Value t88108[] = {v_43449, dec_43445}; call(G.fix_32, undefined, t88108, uint32_t(2)); });
return ({ const Value t88110 = ({ Arr* t88109 = array(1); spread(t88109, s2_43450); Value{t88109}; }); ({ const Value t88111[] = {Value(function(w6208, "", 2, {Value(dot3_43442), Value(minus_43443), Value(n3_43441)}, 2)), Value(0.0)}; invoke(t88110, NM(498), SITE(57224), t88111, uint32_t(2)); }); });
}
// Y 1050
double f6254(Value r_43690, Value h4_43677, double foot8_43679, Value red_43680) { 
return ({ double t88611 = (num(h4_43677) - foot8_43679); (t88611 - ({ double t88610 = (num(r_43690) / (num(red_43680) * 1.08)); (t88610 * ((num(h4_43677) - foot8_43679) - 6.0)); })); });
}
// function 1365
Value w6289(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value p_43897 = c.fn->held_()[1];  Value f3_43902 = c[0]; Value i_43903 = c[1]; 
double x_43904 = ({ double t89053 = ((-119.0) + (num(i_43903) * 66.0)); (t89053 + (40.0 * num(({ const Value t89052[] = {f3_43902}; call(clamp52_43700, undefined, t89052, uint32_t(1)); })))); });
(void)({ const Value t89054 = p_43897; ({ const Value t89055[] = {TX(5278), Value(2.4), Value(x_43904), Value(71.0), Value(x_43904), Value(83.0)}; invoke(t89054, NM(48), SITE(57926), t89055, uint32_t(6)); }); });
return undefined;
}
// back 2721
Value w6393(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43698 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1];  Value p_44669 = c[0]; Value S37_44670 = c[1]; Value D9_44671 = c[2]; 
Value Y_44672 = TX(5669); Value st4_44673 = made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t91056 = p_44669; ({ const Value t91057[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5182), TX(5670), Value(1.4)}; invoke(t91056, NM(82), SITE(59096), t91057, uint32_t(8)); }); });
(void)({ const Value t91058 = p_44669; ({ const Value t91059[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t91060 = p_44669; ({ const Value t91061[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5671), TX(5672), TX(5673)}; invoke(t91060, NM(1062), SITE(59097), t91061, uint32_t(7)); }); }), TX(5187), Value(1.6)}; invoke(t91058, NM(82), SITE(59098), t91059, uint32_t(8)); }); });
(void)({ const Value t91062 = p_44669; ({ const Value t91063[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t91064 = p_44669; ({ const Value t91065[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5671), TX(5672), TX(5673)}; invoke(t91064, NM(1062), SITE(59099), t91065, uint32_t(7)); }); }), TX(5187), Value(1.6)}; invoke(t91062, NM(82), SITE(59100), t91063, uint32_t(8)); }); });
for (Walk t91066(listed({Value((-1.0)), Value(1.0)})); t91066.next();) { Value k_44677 = t91066.now();
{
(void)({ const Value t91067 = p_44669; ({ const Value t91068[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(53.0), TX(5636)}; invoke(t91067, NM(231), SITE(59101), t91068, uint32_t(4)); }); });
(void)({ const Value t91069 = p_44669; ({ const Value t91070[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(51.4), TX(5674), TX(5675)}; invoke(t91069, NM(683), SITE(59102), t91070, uint32_t(5)); }); });
(void)({ const Value t91071 = p_44669; ({ const Value t91072[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5676)}; invoke(t91071, NM(47), SITE(59103), t91072, uint32_t(5)); }); });
(void)({ const Value t91073 = p_44669; ({ const Value t91074[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_44672}; invoke(t91073, NM(47), SITE(59104), t91074, uint32_t(5)); }); });
(void)({ const Value t91075 = p_44669; ({ const Value t91076[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_44672}; invoke(t91075, NM(47), SITE(59105), t91076, uint32_t(5)); }); });
}
}
for (Walk t91077(listed({Value((-1.0)), Value(1.0)})); t91077.next();) { Value k_44678 = t91077.now();
{
(void)({ const Value t91078 = p_44669; ({ const Value t91079[] = {Y_44672, Value(0.8), Value(((num(k_44678) * 74.0) - 27.0)), Value(8.0), Value(((num(k_44678) * 74.0) + 27.0)), Value(8.0)}; invoke(t91078, NM(48), SITE(59106), t91079, uint32_t(6)); }); });
(void)({ const Value t91080 = p_44669; ({ const Value t91081[] = {Y_44672, Value(0.8), Value((num(k_44678) * 74.0)), Value((-19.0)), Value((num(k_44678) * 74.0)), Value(35.0)}; invoke(t91080, NM(48), SITE(59107), t91081, uint32_t(6)); }); });
}
}

{ double i_44687 = 0.0;
for (; (i_44687 <= 36.0); (i_44687 = (i_44687 + 1.0))) {
(void)({ double t91084 = (90.0 + ((270.0 * i_44687) / 36.0)); bool t91085 = ({ double t91083 = (i_44687 * 250.0); less(Value(t91083), get(S37_44670, NM(1097), SITE(59108)), 3); }); f6394(74.0, t91084, Value(t91085), (Jmod(i_44687, 12.0) == 0.0), clk2_43698, p_44669, Y_44672); });
} }
{ double i_44688 = 0.0;
for (; (i_44688 <= 9.0); (i_44688 = (i_44688 + 1.0))) {
{
Value g_44689 = ({ const Value t91087[] = {Value((90.0 + (i_44688 * 30.0)))}; call(clk2_43698, undefined, t91087, uint32_t(1)); });
(void)({ const Value t91088 = p_44669; ({ const Value t91089[] = {Value((i_44688 * 10.0)), Value((74.0 + (std::cos(num(g_44689)) * 35.4))), Value((8.0 + (std::sin(num(g_44689)) * 35.4))), Value((truthy(Jmod(i_44688, 3.0)) ? 7.0 : 8.6)), (({ double t91090 = (i_44688 * 1000.0); less(Value(t91090), get(S37_44670, NM(1097), SITE(59109)), 3); }) ? TX(5437) : Y_44672), ({ Obj* t91091 = object(2); copyInto(t91091, st4_44673); t91091->put(NM(2461), Value(15.0)); Value{t91091}; })}; invoke(t91088, NM(2508), SITE(59110), t91089, uint32_t(6)); }); });
}
} }
(void)({ const Value t91092 = p_44669; ({ const Value t91093[] = {TX(5677), Value(74.0), Value((-5.0)), Value(5.0), Y_44672, made(SHAPE(1115), {Value(34.0)})}; invoke(t91092, NM(596), SITE(59111), t91093, uint32_t(6)); }); });
Value top2_44675 = f6261(Value(240.0), U2_43709); double n3_44676 = (num(top2_44675) / 5.0);
{ double i_44690 = 0.0;
for (; (i_44690 <= n3_44676); (i_44690 = (i_44690 + 1.0))) {
(void)({ double t91095 = ((-90.0) + ((270.0 * i_44690) / n3_44676)); f6394((-74.0), t91095, Value(0.0), ((Jmod(i_44690, (n3_44676 / 3.0)) < 0.01) || (Jmod((i_44690 * 5.0), 40.0) == 0.0)), clk2_43698, p_44669, Y_44672); });
} }
{ double i_44691 = 0.0;
for (; ({ double t91097 = i_44691; (t91097 <= (num(top2_44675) / 40.0)); }); (i_44691 = (i_44691 + 1.0))) {
{
Value g_44692 = ({ const Value t91098[] = {Value(((-90.0) + (((270.0 * i_44691) * 40.0) / num(top2_44675))))}; call(clk2_43698, undefined, t91098, uint32_t(1)); });
(void)({ const Value t91099 = p_44669; ({ const Value t91100[] = {Value((i_44691 * 40.0)), Value(((-74.0) + (std::cos(num(g_44692)) * 34.6))), Value((8.0 + (std::sin(num(g_44692)) * 34.6))), Value(8.0), Y_44672, ({ Obj* t91101 = object(2); copyInto(t91101, st4_44673); t91101->put(NM(2461), Value(18.0)); Value{t91101}; })}; invoke(t91099, NM(2508), SITE(59112), t91100, uint32_t(6)); }); });
}
} }
(void)({ const Value t91102 = p_44669; ({ const Value t91103[] = {get(U2_43709, NM(115), SITE(59113)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_44672, made(SHAPE(1115), {Value(26.0)})}; invoke(t91102, NM(596), SITE(59114), t91103, uint32_t(6)); }); });
(void)({ const Value t91104 = get(self, NM(1154), SITE(59115)); ({ const Value t91105[] = {Value(function(w6395, "", 2, {p_44669, clk2_43698, Y_44672}, 2))}; invoke(t91104, NM(21), SITE(59116), t91105, uint32_t(1)); }); });
return undefined;
}
// function 2990
Value w6420(const Call& c) { (void)c;   const Value p_44845 = c.fn->held_()[0];  const Value t91493 = listOf(c[0]); Value c2_44856 = element(t91493, 0.0); Value on13_44857 = element(t91493, 1.0); Value i_44858 = c[1]; 
return ({ const Value t91496 = on13_44857; !truthy(t91496) ? t91496 : ({ const Value t91494 = p_44845; ({ const Value t91495[] = {Value(((-54.0) + (num(i_44858) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_44856}; invoke(t91494, NM(82), SITE(59336), t91495, uint32_t(6)); }); }); });
}
// oil 3855
Value w6452(const Call& c) { (void)c;     Value p_45034 = c[0]; Value x_45035 = c[1]; Value y_45036 = c[2]; Value h4_45037 = c[3]; Value c2_45038 = c[4]; Value w_45039 = c[5]; 
double q2_45040 = (num(h4_45037) / 2.0);
(void)({ const Value t91866 = p_45034; ({ const Value t91867[] = {c2_45038, w_45039, Value((num(x_45035) - q2_45040)), Value((num(y_45036) - (q2_45040 * 0.3))), Value((num(x_45035) - (q2_45040 * 0.6))), Value((num(y_45036) - (q2_45040 * 0.1))), Value((num(x_45035) - (q2_45040 * 0.6))), add(y_45036, Value((q2_45040 * 0.55))), add(x_45035, Value((q2_45040 * 0.35))), add(y_45036, Value((q2_45040 * 0.55))), add(x_45035, Value(q2_45040)), Value((num(y_45036) - (q2_45040 * 0.35))), add(x_45035, Value((q2_45040 * 0.45))), Value((num(y_45036) - (q2_45040 * 0.1))), Value((num(x_45035) - (q2_45040 * 0.6))), Value((num(y_45036) - (q2_45040 * 0.1)))}; invoke(t91866, NM(48), SITE(59553), t91867, uint32_t(16)); }); });
(void)({ const Value t91868 = p_45034; ({ const Value t91869[] = {c2_45038, w_45039, Value((num(x_45035) - (q2_45040 * 0.1))), Value((num(y_45036) - (q2_45040 * 0.1))), Value((num(x_45035) - (q2_45040 * 0.1))), Value((num(y_45036) - (q2_45040 * 0.45)))}; invoke(t91868, NM(48), SITE(59554), t91869, uint32_t(6)); }); });
(void)({ const Value t91870 = p_45034; ({ const Value t91871[] = {c2_45038, w_45039, Value((num(x_45035) - (q2_45040 * 0.35))), Value((num(y_45036) - (q2_45040 * 0.45))), add(x_45035, Value((q2_45040 * 0.15))), Value((num(y_45036) - (q2_45040 * 0.45)))}; invoke(t91870, NM(48), SITE(59555), t91871, uint32_t(6)); }); });
(void)({ const Value t91872 = p_45034; ({ const Value t91873[] = {add(x_45035, Value(q2_45040)), add(y_45036, Value((q2_45040 * 0.15))), Value((q2_45040 * 0.14)), c2_45038}; invoke(t91872, NM(231), SITE(59556), t91873, uint32_t(4)); }); });
return undefined;
}
// crystal 4423
Value w6515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45471 = c[0]; 
Value h4_45472 = ({ const Value t92610[] = {q2_45471}; call(G.hue_111, undefined, t92610, uint32_t(1)); });
return Value((((({ Value t92611 = get(h4_45472, NM(236), SITE(60065)); (num(t92611) - num(get(h4_45472, NM(126), SITE(60066)))); }) >= 6.0) && (({ Value t92612 = get(h4_45472, NM(236), SITE(60067)); (num(t92612) - num(get(h4_45472, NM(96), SITE(60068)))); }) >= 7.0)) && less(get(h4_45472, NM(183), SITE(60069)), Value(0.4), 1)));
}
// wing 5508
Value w6613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45952 = c[0]; Value m3_45953 = c[1]; Value f0_45954 = c[2]; Value f1_45955 = c[3]; Value c2_45956 = c[4]; 
if (less(f1_45955, f0_45954, 2)) {
return undefined;
}
Value x_45957 = get(p_45952, NM(7), SITE(61084)); double n3_45958 = Jmax(2.0, std::ceil(((num(f1_45955) - num(f0_45954)) * 22.0)));
(void)({ const Value t94243 = x_45957; invoke(t94243, NM(159), SITE(61085), nullptr, uint32_t(0)); });
{ double i_45959 = 0.0;
for (; (i_45959 <= n3_45958); (i_45959 = (i_45959 + 1.0))) {
{
const Value t94248 = listOf(({ const Value t94245 = self; ({ const Value t94246[] = {({ const Value t94247[] = {f0_45954, f1_45955, Value((i_45959 / n3_45958))}; call(G.mix_100, undefined, t94247, uint32_t(3)); }), m3_45953}; invoke(t94245, NM(53), SITE(61086), t94246, uint32_t(2)); }); })); Value a2_45960 = element(t94248, 0.0); Value b_45961 = element(t94248, 1.0);
(void)({ const Value t94249 = x_45957; ({ const Value t94250[] = {a2_45960, b_45961}; invoke(t94249, NM(165), SITE(61087), t94250, uint32_t(2)); }); });
}
} }
{ double i_45962 = n3_45958;
for (; (i_45962 >= 0.0); (i_45962 = (i_45962 - 1.0))) {
{
Value f3_45963 = ({ const Value t94252[] = {f0_45954, f1_45955, Value((i_45962 / n3_45958))}; call(G.mix_100, undefined, t94252, uint32_t(3)); }); const Value t94255 = listOf(({ const Value t94253 = self; ({ const Value t94254[] = {f3_45963, m3_45953}; invoke(t94253, NM(53), SITE(61088), t94254, uint32_t(2)); }); })); Value a2_45964 = element(t94255, 0.0); Value b_45965 = element(t94255, 1.0);
(void)({ const Value t94256 = x_45957; ({ const Value t94257[] = {add(a2_45964, Value((num(m3_45953) * 5.0))), ({ Value t94258 = add(b_45965, Value(7.0)); add(t94258, Value((num(f3_45963) * 20.0))); })}; invoke(t94256, NM(165), SITE(61089), t94257, uint32_t(2)); }); });
}
} }
(void)({ const Value t94259 = x_45957; invoke(t94259, NM(164), SITE(61090), nullptr, uint32_t(0)); });
(void)({ const Value t94260 = c2_45956; set(x_45957, NM(25), t94260, SITE(61091)); t94260; });
(void)({ const Value t94261 = x_45957; invoke(t94261, NM(161), SITE(61092), nullptr, uint32_t(0)); });
return undefined;
}
// col 6270
Value f6702(double x_46332, Value l_46333, Value p_46323, Value g_46328, Value G16_46327) { 
return ({ const Value t95383 = l_46333; ({ const Value t95384[] = {Value(function(w6703, "", 2, {p_46323, Value(x_46332), g_46328, G16_46327}, 2))}; invoke(t95383, NM(21), SITE(61846), t95384, uint32_t(1)); }); });
}
// function 6652
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_46474 = c.fn->held_()[0]; const Value x_46455 = c.fn->held_()[1]; const Value lit6_46488 = c.fn->held_()[2];  Value k_46516 = c[0]; Value i_46517 = c[1]; 
(void)({ const double t95917 = (0.62 * num(({ const Value t95916[] = {Value(((1.0 - num(last4_46474)) * 1.6))}; call(G.clamp2_98, undefined, t95916, uint32_t(1)); }))); set(x_46455, NM(45), Value(t95917), SITE(62361)); t95917; });
for (Walk t95918(({ const Value t95919 = element(lit6_46488, i_46517); truthy(t95919) ? t95919 : Value(array()); })); t95918.next();) { Value f3_46518 = t95918.now();
(void)call(f3_46518, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// mix2 6895
Value w6754(const Call& c) { (void)c;     Value a2_46647 = c[0]; Value b_46648 = c[1]; Value f3_46649 = c[2]; 
return add(a2_46647, Value(((num(b_46648) - num(a2_46647)) * num(f3_46649))));
}
// on 7206
Value w6797(const Call& c) { (void)c;     Value p_46814 = c[0]; Value v_46815 = c[1]; Value t_46816 = c[2]; 
(void)({ const Value t96442 = listed({listed({TX(5147), Value((num(add(get(v_46815, NM(1914), SITE(62853)), Value(1.0))) / 2.6))}), listed({TX(3837), Value(((num(get(v_46815, NM(2323), SITE(62854))) - 40.0) / 110.0))}), listed({TX(5137), Value(((num(get(v_46815, NM(1472), SITE(62855))) - 40.0) / 90.0))})}); ({ const Value t96443[] = {Value(function(w6798, "", 2, {v_46815, p_46814}, 2))}; invoke(t96442, NM(21), SITE(62856), t96443, uint32_t(1)); }); });
return undefined;
}
// large 7414
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value i_46865 = c[0]; 
Value q2_46866 = ({ const Value t96542 = G.mains_184; ({ const Value t96543[] = {i_46865}; invoke(t96542, NM(176), SITE(62933), t96543, uint32_t(1)); }); });
if (!truthy(q2_46866)) {
(void)({ const Value t96544 = G.mains_184; ({ const Value t96545[] = {i_46865, (q2_46866 = ({ const Value t96549 = ({ const Value t96547 = ({ const Value t96546[] = {i_46865}; call(G.norm_183, undefined, t96546, uint32_t(1)); }); ({ const Value t96548[] = {Value(function(w6810, "", 1, {}, 2))}; invoke(t96547, NM(52), SITE(62934), t96548, uint32_t(1)); }); }); ({ const Value t96550[] = {Value(function(w6811, "", 1, {}, 2))}; invoke(t96549, NM(16), SITE(62935), t96550, uint32_t(1)); }); }))}; invoke(t96544, NM(179), SITE(62936), t96545, uint32_t(2)); }); });
}
return q2_46866;
}
// function 7425
Value w6823(const Call& c) { (void)c;     Value c2_46888 = c[0]; 
return Value(equal(element(c2_46888, 0.0), TX(5106)));
}
// shell 8030
Value w6893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t97536; t97536 = ({ const Value t97538 = ({ const Value t97537 = get(global(NM(1111), SITE(63931)), NM(2578), SITE(63932)); if (t97537.none()) goto L97535; get(t97537, NM(2579), SITE(63933)); }); if (t97538.none()) goto L97535; get(t97538, NM(1913), SITE(63934)); }); L97535: t97536; });
}
// strokes 9207
Value w7024(const Call& c) { Globals& G = *now_; (void)c;     Value word3_47931 = c[0]; 
if (equal(word3_47931, TX(672))) {
return made(SHAPE(1223), {Value(1.5), G.MAN2_302});
}
Value l_47932 = Value(array());
double x_47933 = 0.0;
for (Walk t99012(word3_47931); t99012.next();) { Value ch2_47934 = t99012.now();
{
for (Walk t99013(({ const Value t99014 = element(G.LET_301, ch2_47934); truthy(t99014) ? t99014 : Value(array()); })); t99013.next();) { Value q2_47935 = t99013.now();
(void)({ const Value t99015 = l_47932; ({ const Value t99016[] = {listed({({ Value t99017 = element(q2_47935, 0.0); add(t99017, Value(x_47933)); }), element(q2_47935, 1.0), ({ Value t99018 = element(q2_47935, 2.0); add(t99018, Value(x_47933)); }), element(q2_47935, 3.0), Value(0.14)})}; invoke(t99015, NM(2), SITE(65158), t99016, uint32_t(1)); }); });
}
(void)(x_47933 = (x_47933 + 0.72));
}
}
return made(SHAPE(1223), {Value((x_47933 - 0.1)), l_47932});
}
// wide 11228
Value w7120(const Call& c) { (void)c;     Value b_48265 = c[0]; 
return (equal(get(b_48265, NM(56), SITE(65494)), TX(2085)) ? Value((num(get(b_48265, NM(345), SITE(65491))) * 1.6)) : ({ Value t99475 = get(b_48265, NM(345), SITE(65492)); add(t99475, Value(Jmax((num(get(b_48265, NM(345), SITE(65493))) * 0.6), 620.0))); }));
}
// function 11272
Value w7128(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_48313 = c[0]; 
return ({ const Value t99555[] = {({ const Value t99556 = get(self, NM(4), SITE(65578)); ({ const Value t99557[] = {X_48313}; invoke(t99556, NM(116), SITE(65579), t99557, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t99555, uint32_t(1)); });
}
// oldtimers 14549
Value w7374(const Call& c) { (void)c;     Value K_49869 = c[0]; Value q2_49870 = c[1]; Value T4_49871 = c[2]; 
Value P14_49872 = listed({TX(6550), TX(6551), TX(6552), TX(6553), TX(6554)});
(void)({ const Value t103713 = listed({TX(82), TX(205), TX(6555), TX(6556), TX(205)}); ({ const Value t103714[] = {Value(function(w7375, "", 2, {K_49869, q2_49870, P14_49872, T4_49871}, 2))}; invoke(t103713, NM(21), SITE(68429), t103714, uint32_t(1)); }); });
{ double j_49875 = 0.0;
for (; (j_49875 < 6.0); (j_49875 = (j_49875 + 1.0))) {
(void)({ const Value t103716 = K_49869; ({ const Value t103717[] = {Value(({ double t103718 = (num(get(q2_49870, NM(77), SITE(68430))) - 13.0); (t103718 + (j_49875 * 4.7)); })), Value((num(get(q2_49870, NM(108), SITE(68431))) - 0.9)), ({ Obj* t103719 = object(6); copyInto(t103719, ({ const Value t103720 = K_49869; ({ const Value t103721[] = {({ Value t103722 = get(q2_49870, NM(110), SITE(68432)); add(t103722, Value(j_49875)); })}; invoke(t103720, NM(353), SITE(68433), t103721, uint32_t(1)); }); })); t103719->put(NM(143), Value(Jmod(j_49875, 3.0))); t103719->put(NM(144), TX(6557)); t103719->put(NM(113), (truthy(Jmod(j_49875, 2.0)) ? TX(61) : TX(625))); t103719->put(NM(57), ((Jmod(j_49875, 3.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t103719->put(NM(114), Value((truthy(double(i32(j_49875) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t103719}; })}; invoke(t103716, NM(125), SITE(68434), t103717, uint32_t(3)); }); });
} }
return undefined;
}
// function 16794
Value w7524(const Call& c) { Globals& G = *now_; (void)c;   const Value name_51085 = c.fn->held_()[0];  Value K_51086 = c[0]; Value l_51087 = c[1]; Value T4_51088 = c[2]; 
Value p_51089 = element(l_51087, 0.0);
if (less(({ const Value t107340 = get(K_51086, NM(78), SITE(70695)); ({ const Value t107341[] = {get(p_51089, NM(83), SITE(70696)), get(T4_51088, NM(108), SITE(70697))}; invoke(t107340, NM(371), SITE(70698), t107341, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G16_51090 = ({ Value t107342 = G.ROWG_600; element(t107342, add(name_51085, get(T4_51088, NM(108), SITE(70699)))); }); Value church3_51091 = ({ const Value t107345 = ({ const Value t107343 = G16_51090; !truthy(t107343) ? t107343 : Value(!truthy(get(K_51086, NM(1594), SITE(70700)))); }); !truthy(t107345) ? t107345 : ({ const Value t107344[] = {K_51086, get(T4_51088, NM(108), SITE(70701)), get(T4_51088, NM(236), SITE(70702)), G16_51090}; call(G.kindAt_505, undefined, t107344, uint32_t(4)); }); });
if (truthy(church3_51091)) {
{
Value w_51094 = get(element(G.CHURCH_498, church3_51091), NM(4), SITE(70703)); Value P15_51095 = f126(K_51086, made(SHAPE(33), {Value(({ Value t107347 = get(p_51089, NM(7), SITE(70704)); (num(t107347) - ({ double t107346 = (num(w_51094) / 2.0); (t107346 * num(get(T4_51088, NM(235), SITE(70705)))); })); })), get(p_51089, NM(8), SITE(70706)), get(T4_51088, NM(235), SITE(70707)), ({ const Value t107348[] = {K_51086, get(T4_51088, NM(108), SITE(70708))}; call(G.near22_602, undefined, t107348, uint32_t(2)); }), get(T4_51088, NM(239), SITE(70709)), get(T4_51088, NM(126), SITE(70710))}), undefined);
(void)({ const Value t107349 = element(G.CHURCH_498, church3_51091); ({ const Value t107350[] = {P15_51095, get(T4_51088, NM(126), SITE(70711)), Value(double(i32(num(get(T4_51088, NM(236), SITE(70712)))) & i32(4095.0)))}; invoke(t107349, NM(307), SITE(70713), t107350, uint32_t(3)); }); });
return undefined;
}
}
Value k_51092 = ({ Value t107356 = element(G.SET_599, name_51085); element(t107356, ({ Value t107355 = ({ double t107354 = ({ double t107353 = ({ double t107352 = (num(get(T4_51088, NM(236), SITE(70714))) * 5.0); (t107352 + double(i32((num(({ const Value t107351[] = {get(get(K_51086, NM(119), SITE(70715)), NM(106), SITE(70716)), add(Value(1790.0), get(T4_51088, NM(108), SITE(70717))), Value(double(i32((num(get(T4_51088, NM(236), SITE(70718))) / 11.0)) | i32(0.0)))}; call(G.hash_226, undefined, t107351, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t107353, num(lengthOf(element(G.SET_599, name_51085), SITE(70719)))); }); add(Value(t107354), lengthOf(element(G.SET_599, name_51085), SITE(70720))); }); Jmod(num(t107355), num(lengthOf(element(G.SET_599, name_51085), SITE(70721)))); })); }); Value P14_51093 = ({ Value t107360 = made(SHAPE(33), {get(p_51089, NM(7), SITE(70722)), get(p_51089, NM(8), SITE(70723)), get(T4_51088, NM(235), SITE(70724)), ({ const Value t107357[] = {K_51086, get(T4_51088, NM(108), SITE(70725))}; call(G.near22_602, undefined, t107357, uint32_t(2)); }), get(T4_51088, NM(239), SITE(70726)), get(T4_51088, NM(126), SITE(70727))}); f126(K_51086, t107360, made(SHAPE(183), {Value((less(({ const Value t107358 = T4_51088; ({ const Value t107359[] = {Value(9.0)}; invoke(t107358, NM(126), SITE(70728), t107359, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t107361 = get(T4_51088, NM(235), SITE(70729)); set(P14_51093, NM(235), t107361, SITE(70730)); t107361; });
(void)({ const Value t107362 = G.KIND5_598; const Value t107363 = element(t107362, k_51092); ({ const Value t107364[] = {P14_51093, get(T4_51088, NM(126), SITE(70731)), Value(double(i32(num(get(T4_51088, NM(236), SITE(70732)))) & i32(4095.0)))}; call(t107363, t107362, t107364, uint32_t(3)); }); });
return undefined;
}
// lookOf2 16971
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value w_51192 = c[0]; Value X_51193 = c[1]; Value i_51194 = c[2]; 
Value c2_51195 = ({ const Value t107517 = w_51192; ({ const Value t107518[] = {X_51193}; invoke(t107517, NM(87), SITE(70828), t107518, uint32_t(1)); }); }); Value own8_51196 = ({ Value t107519 = G.LOOK_608; element(t107519, get(c2_51195, NM(89), SITE(70829))); });
if (truthy(own8_51196)) {
return own8_51196;
}
Value q2_51197 = get(({ const Value t107523 = ({ const Value t107520 = w_51192; ({ const Value t107521[] = {(less(X_51193, Value((num(({ Value t107522 = get(c2_51195, NM(98), SITE(70832)); add(t107522, get(c2_51195, NM(75), SITE(70833))); })) / 2.0)), 0) ? Value((num(get(c2_51195, NM(98), SITE(70830))) - 1.0)) : add(get(c2_51195, NM(75), SITE(70831)), Value(1.0)))}; invoke(t107520, NM(87), SITE(70834), t107521, uint32_t(1)); }); }); truthy(t107523) ? t107523 : Value(object()); }), NM(89), SITE(70835));
return (less(({ const Value t107525[] = {get(w_51192, NM(106), SITE(70836)), Value(1730.0), i_51194}; call(G.hash_226, undefined, t107525, uint32_t(3)); }), Value(0.3), 0) ? TX(170) : ({ const Value t107524 = element(G.LOOK_608, q2_51197); truthy(t107524) ? t107524 : TX(170); }));
}
// function 17537
Value w7585(const Call& c) { (void)c;     Value e_51303 = c[0]; 
return Value((less(get(e_51303, NM(333), SITE(71000)), Value(250.0), 1) && less(get(e_51303, NM(333), SITE(71001)), Value(285.0), 0)));
}
// function 18996
Value w7690(const Call& c) { (void)c;   const Value r_51858 = c.fn->held_()[0]; const Value a2_51854 = c.fn->held_()[1]; const Value b_51855 = c.fn->held_()[2]; const Value c2_51856 = c.fn->held_()[3]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_51862 = c[0]; 
return Value(less(f7687(a2_51854, b_51855, c2_51856, n3_51857), p_51862, 0));
}
// way_ 23005
Value w7954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53056 = c[0]; Value t_53057 = c[1]; Value me_53058 = c[2]; Value W8_53059 = c[3]; Value ask2_53060 = c[4]; 
Value S37_53061 = get(self, NM(601), SITE(74852)); Value l_53062 = ({ const Value t112126 = S37_53061; ({ const Value t112127[] = {o_53056, t_53057, me_53058, W8_53059}; invoke(t112126, NM(74), SITE(74853), t112127, uint32_t(4)); }); }); Value a2_53063 = ({ const Value t112128 = S37_53061; ({ const Value t112129[] = {o_53056, t_53057, me_53058, W8_53059, l_53062}; invoke(t112128, NM(355), SITE(74854), t112129, uint32_t(5)); }); });
if (truthy(({ const Value t112130 = a2_53063; !truthy(t112130) ? t112130 : Value(!truthy(get(a2_53063, NM(2760), SITE(74855)))); }))) {
return a2_53063;
}
if (truthy(ask2_53060)) {
return ({ const Value t112133 = a2_53063; truthy(t112133) ? t112133 : ({ const Value t112131 = S37_53061; ({ const Value t112132[] = {o_53056, t_53057, me_53058, W8_53059, l_53062}; invoke(t112131, NM(59), SITE(74856), t112132, uint32_t(5)); }); }); });
}
Value c2_53064 = ({ const bool t112136 = less(t_53057, Value(1.6), 0); !t112136 ? Value(t112136) : ({ const Value t112134 = S37_53061; ({ const Value t112135[] = {o_53056, t_53057, me_53058, W8_53059}; invoke(t112134, NM(2776), SITE(74857), t112135, uint32_t(4)); }); }); });
return ({ const Value t112149 = ({ const Value t112148 = ({ const Value t112144 = ({ const Value t112141 = ({ const Value t112137 = c2_53064; truthy(t112137) ? t112137 : a2_53063; }); truthy(t112141) ? t112141 : ({ const bool t112140 = less(t_53057, Value(1.6), 0); !t112140 ? Value(t112140) : ({ const Value t112138 = S37_53061; ({ const Value t112139[] = {o_53056, t_53057, me_53058, W8_53059}; invoke(t112138, NM(639), SITE(74858), t112139, uint32_t(4)); }); }); }); }); truthy(t112144) ? t112144 : ({ const Value t112142 = S37_53061; ({ const Value t112143[] = {o_53056, t_53057, me_53058, W8_53059, l_53062}; invoke(t112142, NM(59), SITE(74859), t112143, uint32_t(5)); }); }); }); truthy(t112148) ? t112148 : ({ const bool t112147 = less(t_53057, Value(1.6), 0); !t112147 ? Value(t112147) : ({ const Value t112145 = S37_53061; ({ const Value t112146[] = {o_53056, t_53057, me_53058, W8_53059, Value(true)}; invoke(t112145, NM(639), SITE(74860), t112146, uint32_t(5)); }); }); }); }); truthy(t112149) ? t112149 : null; });
}
// M2 26180
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53991 = c[0]; 
return (G.DOM3_878 ? ({ const Value t114986[] = {s2_53991}; construct(global(NM(369), SITE(77775)), t114986, uint32_t(1)); }) : s2_53991);
}
// monkeyWalk 28665
Value w8212(const Call& c) { (void)c;      
return Value(0.4);
}
// function 29563
Value w8306(const Call& c) { (void)c;   const Value v_54465 = c.fn->held_()[0];  Value i_54466 = c[0]; 
return ({ const Value t115871[] = {({ const Value t115872 = v_54465; ({ const Value t115873[] = {i_54466, add(i_54466, Value(2.0))}; invoke(t115872, NM(211), SITE(78365), t115873, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78364)), undefined, t115871, uint32_t(2)); });
}
// berth 30557
Value w8375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_54683 = c[0]; Value len2_54684 = c[1]; Value t116752 = c[2]; if (t116752.undef()) t116752 = Value(less(({ const Value t116753 = self; invoke(t116753, NM(126), SITE(79069), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_54685 = t116752; Value t116754 = c[3]; if (t116754.undef()) t116754 = null; Value but_54686 = t116754; 
Value i_54687 = get(self, NM(110), SITE(79070)); bool rest5_54688 = equal(get(i_54687, NM(56), SITE(79071)), TX(41)); Value us_54689 = (less(get(self, NM(883), SITE(79073)), Value(0.0), 3) ? get(self, NM(883), SITE(79072)) : Value(2.0)); Value l_54690 = ({ const Value t116757 = ({ const Value t116755 = get(self, NM(183), SITE(79074)); ({ const Value t116756[] = {Value(function(w8376, "", 1, {but_54686, lane3_54683}, 2))}; invoke(t116755, NM(52), SITE(79075), t116756, uint32_t(1)); }); }); ({ const Value t116758[] = {Value(function(w8377, "", 1, {lane3_54683, self}, 2))}; invoke(t116757, NM(16), SITE(79076), t116758, uint32_t(1)); }); });
if (truthy(({ const Value t116760 = ({ const Value t116759 = get(self, NM(846), SITE(79077)); !truthy(t116759) ? t116759 : Value(equal(lane3_54683, TX(6698))); }); !truthy(t116760) ? t116760 : Value(less(get(get(self, NM(846), SITE(79078)), NM(854), SITE(79079)), Value(4.0), 1)); }))) {
(void)({ const Value t116761 = l_54690; ({ const Value t116762[] = {listed({get(get(self, NM(846), SITE(79080)), NM(77), SITE(79081)), get(get(self, NM(846), SITE(79082)), NM(58), SITE(79083))})}; invoke(t116761, NM(2), SITE(79084), t116762, uint32_t(1)); }); });
}
if (rest5_54688) {
{
for (Walk t116763(get(self, NM(183), SITE(79085))); t116763.next();) { Value g_54698 = t116763.now();
if (truthy(get(g_54698, NM(2823), SITE(79086)))) {
(void)({ const Value t116764 = l_54690; ({ const Value t116765[] = {listed({get(g_54698, NM(77), SITE(79087)), Value((num(get(g_54698, NM(58), SITE(79088))) - 4.0))})}; invoke(t116764, NM(2), SITE(79089), t116765, uint32_t(1)); }); });
}
}
}
}
Value docks_54692 = (rest5_54688 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t116770 = ({ const Value t116769 = ({ Arr* t116766 = array(1); spread(t116766, ({ const Value t116768 = ({ const Value t116767[] = {get(G.STOP_674, NM(875), SITE(79091))}; call(global(NM(154), SITE(79090)), undefined, t116767, uint32_t(1)); }); invoke(t116768, NM(442), SITE(79092), nullptr, uint32_t(0)); })); Value{t116766}; }); invoke(t116769, NM(201), SITE(79093), nullptr, uint32_t(0)); }); ({ const Value t116771[] = {Value(function(w8381, "", 1, {lane3_54683, us_54689, ahead3_54685}, 2))}; invoke(t116770, NM(52), SITE(79094), t116771, uint32_t(1)); }); })); Value beside5_54694 = Value(function(w8383, "beside5", 1, {len2_54684, l_54690, self}, 2));
for (Walk t116772(docks_54692); t116772.next();) { Value q2_54708 = t116772.now();
{
Box* x_54709 = box(f8382(q2_54708, i_54687));
for (Walk t116773(l_54690); t116773.next();) { const Value t116774 = listOf(t116773.now()); Value s2_54710 = element(t116774, 0.0); Value n3_54711 = element(t116774, 1.0); Value t116775 = element(t116774, 2.0); if (t116775.undef()) t116775 = Value(0.0); Value in__54712 = t116775;
if (less(s2_54710, x_54709->v, 1)) {
(void)(x_54709->v = Value(({ Value t116779 = x_54709->v; Jmin(num(t116779), ({ double t116778 = (num(s2_54710) - (num(add(n3_54711, len2_54684)) / 2.0)); (t116778 - ({ double t116777 = G.KEEP3_1004; Jmax(Jmax(t116777, num(add(({ const Value t116776[] = {len2_54684}; call(G.need_1025, undefined, t116776, uint32_t(1)); }), Value(0.15)))), num(in__54712)); })); })); })));
}
}
if (truthy(({ const Value t116791 = ({ const Value t116786 = ({ const Value t116783 = ({ const bool t116781 = (({ Value t116780 = f8382(q2_54708, i_54687); (num(t116780) - num(x_54709->v)); }) < 1.6); !t116781 ? Value(t116781) : f8379(x_54709->v, l_54690, len2_54684, lane3_54683, rest5_54688); }); !truthy(t116783) ? t116783 : Value(((!equal(lane3_54683, TX(1108)) || rest5_54688) || !truthy(({ const Value t116782[] = {x_54709->v}; call(beside5_54694, undefined, t116782, uint32_t(1)); })))); }); !truthy(t116786) ? t116786 : ({ const bool t116785 = (!equal(lane3_54683, TX(6698)) || rest5_54688); t116785 ? Value(t116785) : ({ const Value t116784[] = {x_54709->v, len2_54684, get(i_54687, NM(77), SITE(79095)), get(self, NM(756), SITE(79096))}; call(G.opens_1026, undefined, t116784, uint32_t(4)); }); }); }); !truthy(t116791) ? t116791 : ({ const Value t116790 = ({ const Value t116787 = ahead3_54685; truthy(t116787) ? t116787 : Value(rest5_54688); }); truthy(t116790) ? t116790 : Value(!truthy(({ const Value t116788 = l_54690; ({ const Value t116789[] = {Value(function(w8386, "", 1, {Value(reinterpret_cast<uint64_t>(x_54709), 0)}, 2))}; invoke(t116788, NM(55), SITE(79097), t116789, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1426), {q2_54708, x_54709->v});
}
}
}
return null;
}
// steps 31205
Value w8421(const Call& c) { (void)c;     Value who4_54879 = c[0]; Value list5_54880 = c[1]; Value t117405 = c[2]; if (t117405.undef()) t117405 = Value(object()); Value o_54881 = t117405; 
return Value(function(w8422, "", 1, {who4_54879, o_54881, list5_54880}, 0));
}
// function 35593
static Sleeper g8503(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55119 = c[0]; 
Value o_55120 = ({ const Value t118639 = S37_55119; ({ const Value t118640[] = {TX(684)}; invoke(t118639, NM(920), SITE(80674), t118640, uint32_t(1)); }); }); Value d_55121 = ({ const Value t118641 = S37_55119; ({ const Value t118642[] = {({ const Value t118643 = S37_55119; ({ const Value t118644[] = {TX(956), TX(513), TX(1134), TX(1269)}; invoke(t118643, NM(919), SITE(80675), t118644, uint32_t(4)); }); }), o_55120, made(SHAPE(184), {Value(false)})}; invoke(t118641, NM(921), SITE(80676), t118642, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118645 = o_55120; ({ const Value t118646[] = {Value((num(get(S37_55119, NM(7), SITE(80677))) - 2.5)), get(S37_55119, NM(108), SITE(80678))}; invoke(t118645, NM(918), SITE(80679), t118646, uint32_t(2)); }); })});
(void)({ const double t118647 = 1.0; set(o_55120, NM(114), Value(t118647), SITE(80680)); t118647; });
Value b_55122 = ({ const Value t118648 = S37_55119; ({ const Value t118649[] = {TX(945), get(o_55120, NM(7), SITE(80681)), get(S37_55119, NM(108), SITE(80682))}; invoke(t118648, NM(927), SITE(80683), t118649, uint32_t(3)); }); });
{ double i_55123 = 0.0;
for (; ({ double t118653 = i_55123; less(Value(t118653), ({ const Value t118651 = S37_55119; ({ const Value t118652[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t118651, NM(919), SITE(80684), t118652, uint32_t(3)); }); }), 0); }); (i_55123 = (i_55123 + 1.0))) {
{
(void)({ const bool t118654 = true; set(b_55122, NM(952), Value(t118654), SITE(80685)); t118654; });
(void)({ const bool t118655 = true; set(d_55121, NM(923), Value(t118655), SITE(80686)); t118655; });
(void)(co_await Each{({ const Value t118656 = o_55120; ({ const Value t118657[] = {TX(935), Value(1.2), made(SHAPE(107), {TX(945), TX(6737)})}; invoke(t118656, NM(922), SITE(80687), t118657, uint32_t(3)); }); })});
(void)({ const bool t118658 = false; set(b_55122, NM(952), Value(t118658), SITE(80688)); t118658; });
Value X_55124 = ({ Value t118661 = get(S37_55119, NM(7), SITE(80689)); add(t118661, ({ const Value t118659 = S37_55119; ({ const Value t118660[] = {Value(1.0), Value(3.0)}; invoke(t118659, NM(115), SITE(80690), t118660, uint32_t(2)); }); })); }); Value x02_55125 = get(o_55120, NM(7), SITE(80691));
(void)({ const Value t118662 = S37_55119; ({ const Value t118663[] = {({ const Value t118664 = Value(function(w8504, "", 0, {x02_55125, X_55124, b_55122}, 0)); call(t118664, undefined, nullptr, uint32_t(0)); })}; invoke(t118662, NM(317), SITE(80692), t118663, uint32_t(1)); }); });
(void)({ const Value t118665 = TX(762); set(o_55120, NM(113), t118665, SITE(80693)); t118665; });
(void)(co_await Each{({ const Value t118666 = d_55121; ({ const Value t118667[] = {X_55124, Value((num(get(S37_55119, NM(108), SITE(80694))) - 0.05)), made(SHAPE(181), {Value(4.2)})}; invoke(t118666, NM(918), SITE(80695), t118667, uint32_t(3)); }); })});
if (truthy(({ const Value t118668 = S37_55119; ({ const Value t118669[] = {Value(0.2)}; invoke(t118668, NM(221), SITE(80696), t118669, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118670[] = {S37_55119, d_55121, Value(2.0)}; call(G.sniff_6073, undefined, t118670, uint32_t(3)); })});
}
}
(void)({ const bool t118671 = true; set(b_55122, NM(952), Value(t118671), SITE(80697)); t118671; });
(void)(co_await Each{({ const Value t118672 = d_55121; ({ const Value t118673[] = {add(get(o_55120, NM(7), SITE(80698)), Value(0.8)), Value((num(get(S37_55119, NM(108), SITE(80699))) - 0.05)), made(SHAPE(181), {Value(3.0)})}; invoke(t118672, NM(918), SITE(80700), t118673, uint32_t(3)); }); })});
if (truthy(({ const Value t118674 = S37_55119; ({ const Value t118675[] = {Value(0.4)}; invoke(t118674, NM(221), SITE(80701), t118675, uint32_t(1)); }); }))) {
(void)({ const Value t118676[] = {S37_55119, d_55121, Value((-20.0))}; call(G.bark_1131, undefined, t118676, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t118677 = S37_55119; ({ const Value t118678[] = {Value(0.8)}; invoke(t118677, NM(856), SITE(80702), t118678, uint32_t(1)); }); })});
}
} }
(void)({ const bool t118679 = true; set(b_55122, NM(928), Value(t118679), SITE(80703)); t118679; });
(void)({ const bool t118680 = false; set(d_55121, NM(923), Value(t118680), SITE(80704)); t118680; });
(void)(co_await Each{({ const Value t118681 = o_55120; invoke(t118681, NM(924), SITE(80705), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35863
static Sleeper g8523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55176 = c[0]; 
Value a2_55177 = ({ const Value t119165 = S37_55176; ({ const Value t119166[] = {TX(684), ({ const Value t119167 = S37_55176; ({ const Value t119168[] = {TX(12), TX(9)}; invoke(t119167, NM(919), SITE(81042), t119168, uint32_t(2)); }); })}; invoke(t119165, NM(920), SITE(81043), t119166, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119169 = a2_55177; ({ const Value t119170[] = {get(S37_55176, NM(7), SITE(81044)), get(S37_55176, NM(108), SITE(81045))}; invoke(t119169, NM(918), SITE(81046), t119170, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119171 = a2_55177; ({ const Value t119172[] = {TX(1115), ({ const Value t119173 = S37_55176; ({ const Value t119174[] = {Value(3.0), Value(5.0)}; invoke(t119173, NM(115), SITE(81047), t119174, uint32_t(2)); }); })}; invoke(t119171, NM(922), SITE(81048), t119172, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119175 = a2_55177; ({ const Value t119176[] = {TX(686), Value(1.4)}; invoke(t119175, NM(922), SITE(81049), t119176, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119177 = a2_55177; ({ const Value t119178[] = {Value((equal(get(a2_55177, NM(100), SITE(81050)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t119177, NM(924), SITE(81051), t119178, uint32_t(1)); }); })});
co_return undefined;
}
Value w8523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 37327
Value w8612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55468 = c[0]; Value b_55469 = c[1]; 
return add(a2_55468, Value(({ double t120588 = (num(b_55469) - num(a2_55468)); (t120588 * num(({ const Value t120587 = self; invoke(t120587, NM(126), SITE(82116), nullptr, uint32_t(0)); }))); })));
}
// loop 37524
Value w8647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55552 = c[0]; Value a2_55553 = c[1]; Value t120905 = c[2]; if (t120905.undef()) t120905 = Value((-16.0)); Value dB_55554 = t120905; 
Value q2_55555 = made(SHAPE(1457), {k_55552, dB_55554, a2_55553, self});
(void)({ const Value t120906 = get(get(self, NM(873), SITE(82357)), NM(2845), SITE(82358)); ({ const Value t120907[] = {q2_55555}; invoke(t120906, NM(232), SITE(82359), t120907, uint32_t(1)); }); });
return Value(function(w8648, "", 0, {q2_55555, self}, 2));
}
// function 37866
Value w8698(const Call& c) { (void)c;     Value a2_55716 = c[0]; Value b_55717 = c[1]; 
return Value(({ const double t121517 = ({ Value t121515 = element(get(a2_55716, NM(182), SITE(82966)), 0.0); (num(t121515) - num(element(get(b_55717, NM(182), SITE(82967)), 0.0))); }); truthy(t121517) ? t121517 : ({ Value t121516 = element(get(a2_55716, NM(182), SITE(82968)), 1.0); (num(t121516) - num(element(get(b_55717, NM(182), SITE(82969)), 1.0))); }); }));
}
// function 37868
Value w8699(const Call& c) { (void)c;   const Value L3_55705 = c.fn->held_()[0];  Value q2_55718 = c[0]; 
return Value(({ Value t121518 = element(get(q2_55718, NM(182), SITE(82970)), 0.0); equal(t121518, element(get(element(L3_55705, 0.0), NM(182), SITE(82971)), 0.0)); }));
}
// blanket 38302
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value K_56106 = c[0]; Value a2_56107 = c[1]; Value x_56108 = c[2]; Value y_56109 = c[3]; Value m3_56110 = c[4]; Value t_56111 = c[5]; 
Value P14_56112 = ({ const Value t122191[] = {K_56106, a2_56107, x_56108, y_56109, m3_56110}; call(G.pen2_1186, undefined, t122191, uint32_t(5)); });
(void)({ const Value t122192 = P14_56112; ({ const Value t122193[] = {Value(0.0), Value(0.01), ({ const Value t122194 = get(a2_56107, NM(177), SITE(83455)); truthy(t122194) ? t122194 : Value(1.1); }), Value(0.055), ({ const Value t122195[] = {({ const Value t122196 = get(a2_56107, NM(149), SITE(83456)); truthy(t122196) ? t122196 : TX(1213); })}; call(t_56111, undefined, t122195, uint32_t(1)); })}; invoke(t122192, NM(248), SITE(83457), t122193, uint32_t(5)); }); });
return undefined;
}
// cone 38339
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value K_56196 = c[0]; Value a2_56197 = c[1]; Value x_56198 = c[2]; Value y_56199 = c[3]; Value m3_56200 = c[4]; Value t_56201 = c[5]; Value line8_56202 = c[6]; 
return ({ const Value t122267 = ({ const Value t122266[] = {K_56196, a2_56197, x_56198, y_56199, m3_56200, line8_56202}; call(G.pen2_1186, undefined, t122266, uint32_t(6)); }); ({ const Value t122268[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t122269[] = {TX(6813)}; call(t_56201, undefined, t122269, uint32_t(1)); })}; invoke(t122267, NM(278), SITE(83484), t122268, uint32_t(2)); }); });
}
// flag 38557
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value K_56434 = c[0]; Value a2_56435 = c[1]; Value x_56436 = c[2]; Value y_56437 = c[3]; Value m3_56438 = c[4]; Value t_56439 = c[5]; 
Value P14_56440 = ({ const Value t122654[] = {K_56434, a2_56435, x_56436, y_56437, m3_56438}; call(G.pen2_1186, undefined, t122654, uint32_t(5)); });
(void)({ const Value t122655 = P14_56440; ({ const Value t122656[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t122657[] = {TX(1965)}; call(t_56439, undefined, t122657, uint32_t(1)); })}; invoke(t122655, NM(48), SITE(83696), t122656, uint32_t(2)); }); });
(void)({ const Value t122658 = P14_56440; ({ const Value t122659[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_56434, NM(123), SITE(83697))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_56434, NM(123), SITE(83698))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t122660[] = {({ const Value t122661 = get(a2_56435, NM(149), SITE(83699)); truthy(t122661) ? t122661 : TX(838); })}; call(t_56439, undefined, t122660, uint32_t(1)); }), Value(false)}; invoke(t122658, NM(278), SITE(83700), t122659, uint32_t(3)); }); });
return undefined;
}
// herds 39912
Value w8874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56736 = c[0]; Value b_56737 = c[1]; 
Value l_56738 = Value(array());
for (Walk t123615(({ const Value t123616 = get(self, NM(790), SITE(84500)); invoke(t123616, NM(1296), SITE(84501), nullptr, uint32_t(0)); })); t123615.next();) { Value g_56739 = t123615.now();
if (truthy(({ const Value t123621 = ({ const Value t123619 = ({ const Value t123617 = get(g_56739, NM(105), SITE(84502)); truthy(t123617) ? t123617 : get(g_56739, NM(1594), SITE(84503)); }); !truthy(t123619) ? t123619 : Value(less(({ Value t123618 = get(g_56739, NM(77), SITE(84504)); add(t123618, get(g_56739, NM(345), SITE(84505))); }), a2_56736, 1)); }); !truthy(t123621) ? t123621 : Value(less(Value(({ Value t123620 = get(g_56739, NM(77), SITE(84506)); (num(t123620) - num(get(g_56739, NM(345), SITE(84507)))); })), b_56737, 0)); }))) {
(void)({ const Value t123622 = l_56738; ({ const Value t123623[] = {made(SHAPE(1488), {get(g_56739, NM(77), SITE(84508)), get(g_56739, NM(345), SITE(84509)), get(g_56739, NM(105), SITE(84510)), get(g_56739, NM(1594), SITE(84511)), Value(true)})}; invoke(t123622, NM(2), SITE(84512), t123623, uint32_t(1)); }); });
}
}
return l_56738;
}
// draw 41474
Value w8921(const Call& c) { (void)c;     Value x_56960 = c[0]; Value w_56961 = c[1]; Value h4_56962 = c[2]; 
double s2_56963 = (num(h4_56962) * 0.075);
{ double j_56964 = (std::ceil(((num(h4_56962) / s2_56963) / 0.55)) + 1.0);
for (; (j_56964 >= (-1.0)); (j_56964 = (j_56964 - 1.0))) {
{ double i_56965 = (-1.0);
for (; ({ double t124012 = i_56965; (t124012 < ((num(w_56961) / s2_56963) + 1.0)); }); (i_56965 = (i_56965 + 1.0))) {
{
double X_56966 = ({ double t124013 = (i_56965 * s2_56963); (t124013 + (truthy(Jmod(j_56964, 2.0)) ? (s2_56963 / 2.0) : 0.0)); }); double Y_56967 = ((j_56964 * s2_56963) * 0.55); double t_56968 = (X_56966 / num(w_56961)); Value g_56969 = ({ const Value t124014 = x_56960; ({ const Value t124015[] = {Value((X_56966 - (s2_56963 / 2.0))), Value(0.0), Value((X_56966 + (s2_56963 / 2.0))), Value(0.0)}; invoke(t124014, NM(265), SITE(84745), t124015, uint32_t(4)); }); });
(void)({ const Value t124016 = g_56969; ({ const Value t124017[] = {Value(0.0), glue({TX(6906), Value((165.0 - (60.0 * t_56968))), TX(6907)})}; invoke(t124016, NM(43), SITE(84746), t124017, uint32_t(2)); }); });
(void)({ const Value t124018 = g_56969; ({ const Value t124019[] = {Value(0.6), glue({TX(6906), Value((155.0 - (60.0 * t_56968))), TX(6908)})}; invoke(t124018, NM(43), SITE(84747), t124019, uint32_t(2)); }); });
(void)({ const Value t124020 = g_56969; ({ const Value t124021[] = {Value(1.0), glue({TX(6906), Value((150.0 - (60.0 * t_56968))), TX(6909)})}; invoke(t124020, NM(43), SITE(84748), t124021, uint32_t(2)); }); });
(void)({ const Value t124022 = g_56969; set(x_56960, NM(25), t124022, SITE(84749)); t124022; });
(void)({ const Value t124023 = x_56960; invoke(t124023, NM(159), SITE(84750), nullptr, uint32_t(0)); });
(void)({ const Value t124024 = x_56960; ({ const Value t124025[] = {Value(X_56966), Value(Y_56967), Value((s2_56963 * 0.56)), Value(0.0), Value(7.0)}; invoke(t124024, NM(175), SITE(84751), t124025, uint32_t(5)); }); });
(void)({ const Value t124026 = x_56960; invoke(t124026, NM(161), SITE(84752), nullptr, uint32_t(0)); });
(void)({ const Value t124027 = TX(6910); set(x_56960, NM(158), t124027, SITE(84753)); t124027; });
(void)({ const double t124028 = 1.0; set(x_56960, NM(162), Value(t124028), SITE(84754)); t124028; });
(void)({ const Value t124029 = x_56960; invoke(t124029, NM(163), SITE(84755), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// ruby 41546
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56997 = c[0]; Value b_56998 = c[1]; Value lamp8_56999 = c[2]; 
Value r_57000 = element(q2_56997, 0.0);
if (((((less(r_57000, Value(40.0), 2) || (less(r_57000, Value(190.0), 3) && !truthy(lamp8_56999))) || less(r_57000, Value((num(element(q2_56997, 1.0)) * 2.4)), 0)) || less(r_57000, Value((num(element(q2_56997, 2.0)) * 2.0)), 0)) || (less(element(q2_56997, 1.0), Value(58.0), 1) && ({ Value t124076 = element(q2_56997, 1.0); less(t124076, Value((num(element(q2_56997, 2.0)) * 1.8)), 1); })))) {
return q2_56997;
}
bool red_57001 = (({ Value t124077 = element(b_56998, 0.0); less(t124077, Value((num(element(b_56998, 1.0)) * 1.8)), 1); }) && ({ Value t124078 = element(b_56998, 0.0); less(t124078, Value((num(element(b_56998, 2.0)) * 1.4)), 1); })); double low9_57002 = (red_57001 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_56998, 0.0))) / 34.0))) : 0.0); double to_57003 = (truthy(({ const Value t124079[] = {b_56998}; call(G.darkRed_1274, undefined, t124079, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_57000) * 0.92))) : Jmin(Jmin(num(r_57000), (97.0 - (low9_57002 * 14.0))), ((38.0 - (low9_57002 * 10.0)) + (num(r_57000) * (0.37 - (low9_57002 * 0.09)))))); double k_57004 = (to_57003 / num(r_57000));
return listed({Value(to_57003), Value((num(element(q2_56997, 1.0)) * k_57004)), Value((num(element(q2_56997, 2.0)) * k_57004))});
}
// jacket 46184
Value w9068(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1540;
}
// robot 46197
Value w9081(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1550;
}
// function 46363
Value w9129(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57346 = c.fn->held_()[0];  Value X_57373 = c[0]; 
return Value(({ Value t124883 = ({ const Value t124880[] = {({ const Value t124881 = w_57346; ({ const Value t124882[] = {X_57373}; invoke(t124881, NM(116), SITE(85234), t124882, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t124880, uint32_t(1)); }); (num(t124883) - G.OURS_230); }));
}
// function 46528
Value w9162(const Call& c) { (void)c;   const Value k0_57414 = c.fn->held_()[0]; const Value S0__57492 = c.fn->held_()[1]; const Value g0_57491 = c.fn->held_()[2];  Value i_57555 = c[0]; 
return Value(({ double t125233 = (num(element(get(k0_57414, NM(291), SITE(85365)), i_57555)) * 0.5); (t125233 + (({ double t125232 = (num(element(S0__57492, i_57555)) * 0.4); (t125232 + (num(element(g0_57491, i_57555)) * 0.6)); }) * 0.42)); }));
}
// size 47429
Value w9258(const Call& c) { (void)c;     Value q2_58328 = c[0]; 
return Value(({ Value t126284 = get(get(q2_58328, NM(675), SITE(85483)), NM(27), SITE(85484)); (num(t126284) * num(get(get(q2_58328, NM(675), SITE(85485)), NM(40), SITE(85486)))); }));
}
// function 47884
Value w9274(const Call& c) { (void)c;     Value a2_58367 = c[0]; Value q2_58368 = c[1]; 
return Value(double(i32(num(({ double t126356 = (num(a2_58367) * 31.0); add(Value(t126356), ({ const Value t126354 = q2_58368; ({ const Value t126355[] = {Value(0.0)}; invoke(t126354, NM(150), SITE(85557), t126355, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// plant2 51820
Value w9578(const Call& c) { (void)c;     Value p_60372 = c[0]; Value t131626 = c[1]; if (t131626.undef()) t131626 = Value(object()); Value s2_60373 = t131626; 
Value g_60374 = ({ const Value t131627 = get(s2_60373, NM(2260), SITE(89878)); !t131627.none() ? t131627 : Value(0.5); }); double n3_60375 = (4.0 + Jround((6.0 * num(g_60374))));
(void)({ const Value t131628 = p_60372; ({ const Value t131629[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t131628, NM(315), SITE(89879), t131629, uint32_t(3)); }); });
(void)({ const Value t131630 = p_60372; ({ const Value t131631[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7124)}; invoke(t131630, NM(221), SITE(89880), t131631, uint32_t(2)); }); });
{ double i_60376 = 0.0;
for (; (i_60376 < n3_60375); (i_60376 = (i_60376 + 1.0))) {
{
double a2_60377 = (((i_60376 / (n3_60375 - 1.0)) - 0.5) * 2.1); double L3_60378 = ({ double t131633 = ((0.35 + (0.55 * num(g_60374))) * (1.0 - (0.25 * std::fabs(a2_60377)))); (t131633 + (0.05 * Jmod(i_60376, 3.0))); }); double sw_60379 = (std::sin(({ double t131635 = (num(({ const Value t131634 = get(s2_60373, NM(122), SITE(89881)); truthy(t131634) ? t131634 : Value(0.0); })) * 0.9); (t131635 + i_60376); })) * 0.01); double x_60380 = ((std::sin(a2_60377) * L3_60378) + sw_60379); double y_60381 = (0.25 + (std::cos(a2_60377) * L3_60378));
(void)({ const Value t131636 = p_60372; ({ const Value t131637[] = {glue({TX(7125), ({ const Value t131638 = Value((x_60380 * 0.35)); ({ const Value t131639[] = {Value(3.0)}; invoke(t131638, NM(174), SITE(89882), t131639, uint32_t(1)); }); }), TX(197), ({ const Value t131640 = Value((y_60381 * 0.9)); ({ const Value t131641[] = {Value(3.0)}; invoke(t131640, NM(174), SITE(89883), t131641, uint32_t(1)); }); }), TX(197), ({ const Value t131642 = Value(x_60380); ({ const Value t131643[] = {Value(3.0)}; invoke(t131642, NM(174), SITE(89884), t131643, uint32_t(1)); }); }), TX(197), ({ const Value t131644 = Value(y_60381); ({ const Value t131645[] = {Value(3.0)}; invoke(t131644, NM(174), SITE(89885), t131645, uint32_t(1)); }); }), TX(1525), ({ const Value t131646 = Value((x_60380 * 0.7)); ({ const Value t131647[] = {Value(3.0)}; invoke(t131646, NM(174), SITE(89886), t131647, uint32_t(1)); }); }), TX(197), ({ const Value t131648 = Value((y_60381 * 0.62)); ({ const Value t131649[] = {Value(3.0)}; invoke(t131648, NM(174), SITE(89887), t131649, uint32_t(1)); }); }), TX(7126)}), (truthy(double(i32(i_60376) & i32(1.0))) ? TX(7127) : TX(7128)), TX(7129), Value(0.006)}; invoke(t131636, NM(217), SITE(89888), t131637, uint32_t(4)); }); });
}
} }
return undefined;
}
// blown 52091
Value w9619(const Call& c) { (void)c;     Value p_60466 = c[0]; Value G16_60467 = c[1]; Value t131835 = c[2]; if (t131835.undef()) t131835 = Value(0.0); Value pitch_60468 = t131835; Value t131836 = c[3]; if (t131836.undef()) t131836 = Value(0.0); Value j_60469 = t131836; Value t131837 = c[4]; if (t131837.undef()) t131837 = Value(object()); Value o_60470 = t131837; 
return ({ const Value t131838 = p_60466; ({ const Value t131839[] = {Value(0.0), get(G16_60467, NM(126), SITE(89985)), Value(function(w9620, "", 1, {G16_60467, j_60469, o_60470}, 2)), pitch_60468}; invoke(t131838, NM(431), SITE(89986), t131839, uint32_t(4)); }); });
}
// bears 52583
Value w9655(const Call& c) { (void)c;     Value R3_60573 = c[0]; 
return (truthy(get(R3_60573, NM(1409), SITE(90123))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_60573, NM(478), SITE(90122))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_60573, NM(1423), SITE(90121))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_60573, NM(1408), SITE(90120))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 52950
Value w9685(const Call& c) { (void)c;     Value p_60798 = c[0]; Value q3_60799 = c[1]; 
return (({ double t132466 = ({ Value t132464 = get(q3_60799, NM(96), SITE(90446)); (num(t132464) - num(get(q3_60799, NM(95), SITE(90447)))); }); (t132466 > ({ Value t132465 = get(p_60798, NM(96), SITE(90448)); (num(t132465) - num(get(p_60798, NM(95), SITE(90449)))); })); }) ? q3_60799 : p_60798);
}
// function 53613
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value r_60893 = c[0]; 
Value o_60894 = Value(array());
{ double i_60895 = 1.0;
for (; ({ double t132614 = i_60895; less(Value(t132614), lengthOf(r_60893, SITE(90470)), 0); }); (void)(i_60895 = (i_60895 + 3.0))) {
(void)({ const Value t132615 = o_60894; ({ const Value t132616[] = {element(r_60893, i_60895), Value(({ Value t132618 = element(r_60893, (i_60895 + 1.0)); (num(t132618) * std::cos(({ Value t132617 = element(r_60893, (i_60895 + 2.0)); (num(t132617) * G.RAD6_1631); }))); })), Value(({ Value t132620 = element(r_60893, (i_60895 + 1.0)); (num(t132620) * std::sin(({ Value t132619 = element(r_60893, (i_60895 + 2.0)); (num(t132619) * G.RAD6_1631); }))); }))}; invoke(t132615, NM(2), SITE(90471), t132616, uint32_t(3)); }); });
} }
return o_60894;
}
// draw 54146
Value w9736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_60977 = c[0]; Value key7_60978 = c[1]; Value x_60979 = c[2]; Value y_60980 = c[3]; Value m3_60981 = c[4]; Value box10_60982 = c[5]; Value turn5_60983 = c[6]; Value paint4_60984 = c[7]; Value again3_60985 = c[8]; Value t132814 = c[9]; if (t132814.undef()) t132814 = Value(1000000000.0); Value high4_60986 = t132814; 
if (truthy(({ const Value t132817 = ({ const Value t132815 = get(self, NM(2047), SITE(90601)); ({ const Value t132816[] = {key7_60978}; invoke(t132815, NM(57), SITE(90602), t132816, uint32_t(1)); }); }); truthy(t132817) ? t132817 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_60984, undefined, nullptr, uint32_t(0));
}
Value e_60987 = ({ const Value t132818 = get(self, NM(235), SITE(90603)); ({ const Value t132819[] = {key7_60978}; invoke(t132818, NM(176), SITE(90604), t132819, uint32_t(1)); }); });
if (truthy(({ const Value t132821 = e_60987; !truthy(t132821) ? t132821 : Value(({ Value t132820 = get(get(e_60987, NM(324), SITE(90605)), NM(283), SITE(90606)); !equal(t132820, (equal(get(c2_60977, NM(312), SITE(90608)), Value(true)) ? get(c2_60977, NM(283), SITE(90607)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t132822 = self; ({ const Value t132823[] = {key7_60978, e_60987}; invoke(t132822, NM(913), SITE(90609), t132823, uint32_t(2)); }); });
(void)(e_60987 = null);
}
}
if (truthy(e_60987)) {
{
(void)({ Value t132825 = e_60987; ({ const Value t132824 = get(self, NM(115), SITE(90610)); set(t132825, NM(2876), t132824, SITE(90611)); t132824; }); });
(void)({ const Value t132826 = m3_60981; set(e_60987, NM(2957), t132826, SITE(90612)); t132826; });
if ((({ Value t132827 = get(e_60987, NM(635), SITE(90613)); less(t132827, element(box10_60982, 1.0), 0); }) && less(get(e_60987, NM(635), SITE(90614)), high4_60986, 0))) {
{
(void)({ const Value t132828 = self; ({ const Value t132829[] = {key7_60978, e_60987}; invoke(t132828, NM(913), SITE(90615), t132829, uint32_t(2)); }); });
(void)(e_60987 = null);
}
}
}
}
if (!truthy(e_60987)) {
{
Value d_60989 = get(self, NM(217), SITE(90616)); double up6_60990 = ({ Value t132830 = element(box10_60982, 1.0); Jmin(num(t132830), num(add(high4_60986, Value((60.0 / num(m3_60981)))))); }); double ox_60991 = (std::ceil((((-num(element(box10_60982, 0.0))) * num(m3_60981)) * num(d_60989))) + 3.0); double oy_60992 = (std::ceil(((up6_60990 * num(m3_60981)) * num(d_60989))) + 3.0); double W8_60993 = ((ox_60991 + std::ceil(((num(element(box10_60982, 2.0)) * num(m3_60981)) * num(d_60989)))) + 3.0); double H6_60994 = ((oy_60992 + std::ceil(((num(element(box10_60982, 3.0)) * num(m3_60981)) * num(d_60989)))) + 3.0);
if ((((!((W8_60993 > 0.0) && (H6_60994 > 0.0)) || ((W8_60993 * H6_60994) > G.BIG3_1686)) || less(get(self, NM(12), SITE(90617)), Value(0.0), 2)) || ({ Value t132831 = add(get(self, NM(2955), SITE(90618)), Value(((W8_60993 * H6_60994) * 4.0))); less(t132831, Value(G.MOST8_1685), 1); }))) {
return call(paint4_60984, undefined, nullptr, uint32_t(0));
}
Value el2_60995 = (equal(get(c2_60977, NM(312), SITE(90623)), Value(true)) ? ({ const Value t132832 = get(c2_60977, NM(283), SITE(90619)); ({ const Value t132833[] = {Value(W8_60993), Value(H6_60994)}; invoke(t132832, NM(1166), SITE(90620), t132833, uint32_t(2)); }); }) : ({ const Value t132834 = global(NM(5), SITE(90621)); ({ const Value t132835[] = {TX(18)}; invoke(t132834, NM(39), SITE(90622), t132835, uint32_t(1)); }); }));
(void)({ const double t132836 = W8_60993; set(el2_60995, NM(27), Value(t132836), SITE(90624)); t132836; });
(void)({ const double t132837 = H6_60994; set(el2_60995, NM(40), Value(t132837), SITE(90625)); t132837; });
Value X_60996 = ({ const Value t132838 = el2_60995; ({ const Value t132839[] = {TX(19)}; invoke(t132838, NM(41), SITE(90626), t132839, uint32_t(1)); }); });
if (!truthy(X_60996)) {
return call(paint4_60984, undefined, nullptr, uint32_t(0));
}
(void)(e_60987 = made(SHAPE(1575), {el2_60995, X_60996, Value(up6_60990), Value(W8_60993), Value(H6_60994), Value(ox_60991), Value(oy_60992), m3_60981, m3_60981, m3_60981, null, null, get(self, NM(115), SITE(90627))}));
if (truthy(({ const Value t132840 = self; ({ const Value t132841[] = {e_60987, x_60979, y_60980, turn5_60983, paint4_60984}; invoke(t132840, NM(161), SITE(90628), t132841, uint32_t(5)); }); }))) {
{
(void)({ const Value t132842 = get(self, NM(2047), SITE(90629)); ({ const Value t132843[] = {key7_60978}; invoke(t132842, NM(232), SITE(90630), t132843, uint32_t(1)); }); });
(void)({ const double t132845 = ({ const double t132844 = 0.0; set(el2_60995, NM(40), Value(t132844), SITE(90631)); t132844; }); set(el2_60995, NM(27), Value(t132845), SITE(90632)); t132845; });
return call(paint4_60984, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t132846 = get(self, NM(235), SITE(90633)); ({ const Value t132847[] = {key7_60978, e_60987}; invoke(t132846, NM(179), SITE(90634), t132847, uint32_t(2)); }); });
(void)({ const Value t132848 = self; const Value t132850 = get(t132848, NM(2955), SITE(90635)); const Value t132851 = add(t132850, Value(((W8_60993 * H6_60994) * 4.0))); set(t132848, NM(2955), t132851, SITE(90636)); t132851; });
}
} else {
if (truthy(({ const bool t132855 = (less(get(self, NM(12), SITE(90637)), Value(0.0), 1) && ({ Value t132852 = get(e_60987, NM(53), SITE(90638)); !equal(t132852, get(self, NM(115), SITE(90639))); })); !t132855 ? Value(t132855) : ({ const Value t132853 = self; ({ const Value t132854[] = {e_60987}; invoke(t132853, NM(385), SITE(90640), t132854, uint32_t(1)); }); }); }))) {
{
double q3_60997 = (num(m3_60981) / num(get(e_60987, NM(2960), SITE(90641))));
if (((q3_60997 > 1.008) || (q3_60997 < 0.97))) {
{
(void)({ const Value t132856 = self; ({ const Value t132857[] = {key7_60978, e_60987}; invoke(t132856, NM(913), SITE(90642), t132857, uint32_t(2)); }); });
return ({ const Value t132858 = self; ({ const Value t132859[] = {c2_60977, key7_60978, x_60979, y_60980, m3_60981, box10_60982, turn5_60983, paint4_60984, again3_60985, high4_60986}; invoke(t132858, NM(307), SITE(90643), t132859, uint32_t(10)); }); });
}
}
(void)({ const Value t132860 = m3_60981; set(e_60987, NM(235), t132860, SITE(90644)); t132860; });
(void)({ const Value t132861 = get(e_60987, NM(83), SITE(90645)); ({ const Value t132862[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t132861, NM(1039), SITE(90646), t132862, uint32_t(6)); }); });
(void)({ const Value t132863 = get(e_60987, NM(83), SITE(90647)); ({ const Value t132864[] = {Value(0.0), Value(0.0), get(e_60987, NM(770), SITE(90648)), get(e_60987, NM(200), SITE(90649))}; invoke(t132863, NM(1771), SITE(90650), t132864, uint32_t(4)); }); });
(void)({ const Value t132865 = self; ({ const Value t132866[] = {e_60987, x_60979, y_60980, turn5_60983, paint4_60984}; invoke(t132865, NM(161), SITE(90651), t132866, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_60987, NM(499), SITE(90652)), NM(1290), SITE(90653)), SITE(90654)))) {
(void)({ const Value t132867[] = {get(get(e_60987, NM(499), SITE(90655)), NM(1290), SITE(90656))}; call(again3_60985, undefined, t132867, uint32_t(1)); });
}
double q2_60988 = ({ double t132868 = (num(m3_60981) / num(get(e_60987, NM(235), SITE(90657)))); (t132868 / num(get(self, NM(217), SITE(90658)))); });
(void)({ const Value t132869 = c2_60977; ({ const Value t132870[] = {get(e_60987, NM(324), SITE(90659)), Value((num(x_60979) - (num(get(e_60987, NM(2958), SITE(90660))) * q2_60988))), Value((num(y_60980) - (num(get(e_60987, NM(2959), SITE(90661))) * q2_60988))), Value((num(get(e_60987, NM(770), SITE(90662))) * q2_60988)), Value((num(get(e_60987, NM(200), SITE(90663))) * q2_60988))}; invoke(t132869, NM(46), SITE(90664), t132870, uint32_t(5)); }); });
({ const Value t132871 = self; const Value t132873 = get(t132871, NM(329), SITE(90665)); const double t132874 = (num(t132873) + 1.0); set(t132871, NM(329), Value(t132874), SITE(90666)); t132874; });
if (truthy(lengthOf(get(e_60987, NM(499), SITE(90667)), SITE(90668)))) {
(void)({ const Value t132875[] = {get(e_60987, NM(499), SITE(90669))}; call(again3_60985, undefined, t132875, uint32_t(1)); });
}
return undefined;
}
// open 54515
Value w9750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61052 = c[0]; Value z_61053 = c[1]; 
Value seen2_61054 = ({ const Value t132991 = get(self, NM(334), SITE(90775)); ({ const Value t132992[] = {X_61052, z_61053}; invoke(t132991, NM(322), SITE(90776), t132992, uint32_t(2)); }); });
if (less(seen2_61054, Value(1.0), 0)) {
return seen2_61054;
}
(void)({ const Value t132993 = self; ({ const Value t132994[] = {X_61052, Value(1000000000.0), Value(0.0)}; invoke(t132993, NM(342), SITE(90777), t132994, uint32_t(3)); }); });
for (Walk t132995(get(self, NM(178), SITE(90778))); t132995.next();) { Value i_61055 = t132995.now();
if ((less(z_61053, get(i_61055, NM(108), SITE(90779)), 0) && ({ double t132997 = std::fabs((num(X_61052) - num(get(i_61055, NM(77), SITE(90780))))); (t132997 < ({ double t132996 = (equal(get(i_61055, NM(85), SITE(90781)), TX(181)) ? 230.0 : 45.0); (t132996 + (num(z_61053) * 0.42)); })); }))) {
return Value((((equal(get(i_61055, NM(85), SITE(90782)), TX(181)) || equal(get(i_61055, NM(85), SITE(90783)), TX(7232))) || equal(get(i_61055, NM(85), SITE(90784)), TX(7233))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// pine 54757
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61233 = c[0]; 
double b_61234 = (0.06 * (num(({ const Value t133361[] = {s2_61233, Value(1.0)}; call(G.hash_226, undefined, t133361, uint32_t(2)); })) - 0.3)); Value l_61235 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61234)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_61234)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t133362 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61234)), Value(0.66)}), listed({Value((0.018 + b_61234)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_61235, NM(209), t133362, SITE(91012)); t133362; });
return l_61235;
}
// function 59542
Value w9829(const Call& c) { (void)c;     Value __61593 = c[0]; Value e_61594 = c[1]; 
return listed({Value(((-50.0) + (num(e_61594) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_61594)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// engadinvillage 59817
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K_61776 = c[0]; Value i_61777 = c[1]; Value T4_61778 = c[2]; 
Value g_61779 = ({ const Value t134691 = K_61776; ({ const Value t134692[] = {Value(0.7), get(T4_61778, NM(235), SITE(91749))}; invoke(t134691, NM(30), SITE(91750), t134692, uint32_t(2)); }); }); Value P14_61780 = f126(K_61776, T4_61778, made(SHAPE(807), {g_61779})); double n3_61781 = (8.0 + double(i32((num(({ const Value t134693 = T4_61778; ({ const Value t134694[] = {Value(1.0)}; invoke(t134693, NM(126), SITE(91751), t134694, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61782 = 1.0;
for (; (q2_61782 >= 0.0); (q2_61782 = (q2_61782 - 1.0))) {
{
if (!truthy(q2_61782)) {
{
double a2_61783 = (10.0 * (num(({ const Value t134696 = T4_61778; ({ const Value t134697[] = {Value(6.0)}; invoke(t134696, NM(126), SITE(91752), t134697, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t134698 = P14_61780; ({ const Value t134699[] = {Value((a2_61783 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134698, NM(151), SITE(91753), t134699, uint32_t(8)); }); });
(void)({ const Value t134700 = P14_61780; ({ const Value t134701[] = {Value((a2_61783 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_61777, NM(106), SITE(91754)), Value(90.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134700, NM(254), SITE(91755), t134701, uint32_t(10)); }); });
(void)({ const Value t134702[] = {P14_61780, Value(a2_61783), Value(2.0), Value(24.0), Value(5.0), get(i_61777, NM(106), SITE(91756)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1776, undefined, t134702, uint32_t(8)); });
}
}
{ double e_61784 = 0.0;
for (; ({ double t134704 = e_61784; (t134704 < (n3_61781 - q2_61782)); }); (e_61784 = (e_61784 + 1.0))) {
{
double a2_61785 = ({ double t134709 = ({ double t134708 = ((e_61784 - (n3_61781 / 2.0)) * 17.0); (t134708 + (6.0 * num(({ const Value t134705 = T4_61778; ({ const Value t134706[] = {Value(2.0), Value(({ double t134707 = e_61784; (t134707 + (q2_61782 * 20.0)); }))}; invoke(t134705, NM(126), SITE(91757), t134706, uint32_t(2)); }); })))); }); (t134709 + (q2_61782 * 8.0)); }); double w_61786 = (13.0 + (4.0 * num(({ const Value t134710 = T4_61778; ({ const Value t134711[] = {Value(3.0), Value(({ double t134712 = e_61784; (t134712 + (q2_61782 * 9.0)); }))}; invoke(t134710, NM(126), SITE(91758), t134711, uint32_t(2)); }); })))); double h4_61787 = (8.0 + (2.6 * num(({ const Value t134713 = T4_61778; ({ const Value t134714[] = {Value(4.0), Value(({ double t134715 = e_61784; (t134715 + (q2_61782 * 7.0)); }))}; invoke(t134713, NM(126), SITE(91759), t134714, uint32_t(2)); }); })))); Value wall4_61788 = ({ Value t134719 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t134719, double(i32((num(({ const Value t134716 = T4_61778; ({ const Value t134717[] = {Value(5.0), Value(({ double t134718 = e_61784; (t134718 + (q2_61782 * 5.0)); }))}; invoke(t134716, NM(126), SITE(91760), t134717, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t134720 = P14_61780; ({ const Value t134721[] = {listed({listed({Value(a2_61785), Value(((q2_61782 * 4.0) - 1.0))}), listed({Value(a2_61785), Value(((q2_61782 * 4.0) + h4_61787))}), listed({Value((a2_61785 + (w_61786 / 2.0))), Value((((q2_61782 * 4.0) + h4_61787) + (w_61786 * 0.2)))}), listed({Value((a2_61785 + w_61786)), Value(((q2_61782 * 4.0) + h4_61787))}), listed({Value((a2_61785 + w_61786)), Value(((q2_61782 * 4.0) - 1.0))})}), wall4_61788}; invoke(t134720, NM(245), SITE(91761), t134721, uint32_t(2)); }); });
(void)({ const Value t134722 = P14_61780; ({ const Value t134723[] = {listed({listed({Value((a2_61785 - 0.8)), Value((((q2_61782 * 4.0) + h4_61787) - 0.4))}), listed({Value((a2_61785 + (w_61786 / 2.0))), Value(((((q2_61782 * 4.0) + h4_61787) + (w_61786 * 0.2)) + 0.4))}), listed({Value(((a2_61785 + w_61786) + 0.8)), Value((((q2_61782 * 4.0) + h4_61787) - 0.4))}), listed({Value((a2_61785 + (w_61786 / 2.0))), Value(((((q2_61782 * 4.0) + h4_61787) + (w_61786 * 0.2)) - 0.5))})}), ({ const Value t134724 = P14_61780; ({ const Value t134725[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t134724, NM(249), SITE(91762), t134725, uint32_t(1)); }); })}; invoke(t134722, NM(245), SITE(91763), t134723, uint32_t(2)); }); });
(void)({ const Value t134726 = P14_61780; ({ const Value t134727[] = {Value((a2_61785 + 2.0)), Value(((q2_61782 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_61786 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t134729 = ({ Value t134728 = get(i_61777, NM(106), SITE(91764)); add(t134728, Value(e_61784)); }); add(t134729, Value((q2_61782 * 30.0))); })}; invoke(t134726, NM(254), SITE(91765), t134727, uint32_t(9)); }); });
if (!truthy(q2_61782)) {
(void)({ const Value t134730 = P14_61780; ({ const Value t134731[] = {listed({listed({Value(((a2_61785 + (w_61786 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_61785 + (w_61786 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_61785 + (w_61786 * 0.33))), Value(2.4)}), listed({Value(((a2_61785 + (w_61786 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_61785 + (w_61786 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t134730, NM(245), SITE(91766), t134731, uint32_t(3)); }); });
}
if (less(get(P14_61780, NM(235), SITE(91767)), Value(1.4), 1)) {
(void)({ const Value t134732 = P14_61780; ({ const Value t134733[] = {listed({listed({listed({Value((a2_61785 + 0.5)), Value((q2_61782 * 4.0))}), listed({Value((a2_61785 + 0.5)), Value((((q2_61782 * 4.0) + h4_61787) - 0.4))})}), listed({listed({Value(((a2_61785 + w_61786) - 0.5)), Value((q2_61782 * 4.0))}), listed({Value(((a2_61785 + w_61786) - 0.5)), Value((((q2_61782 * 4.0) + h4_61787) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t134732, NM(246), SITE(91768), t134733, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// room2 60147
Value w9882(const Call& c) { (void)c;     Value K_61992 = c[0]; Value X_61993 = c[1]; Value wide4_61994 = c[2]; 
return ({ const Value t135286 = get(K_61992, NM(197), SITE(92153)); ({ const Value t135287[] = {Value(function(w9883, "", 1, {X_61993, wide4_61994}, 2))}; invoke(t135286, NM(55), SITE(92154), t135287, uint32_t(1)); }); });
}
// behind2 60459
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K_62164 = c[0]; 
for (Walk t135805(get(K_62164, NM(197), SITE(92468))); t135805.next();) { Value i_62165 = t135805.now();
if (equal(get(i_62165, NM(56), SITE(92469)), TX(172))) {
{
if (equal(get(i_62165, NM(85), SITE(92470)), TX(7241))) {
(void)({ const Value t135806[] = {K_62164, i_62165, Value(7.0), Value(100.0)}; call(G.lift_1799, undefined, t135806, uint32_t(4)); });
}
}
}
}
return undefined;
}
// near23 60549
Value w9937(const Call& c) { (void)c;     Value K_62245 = c[0]; Value z_62246 = c[1]; 
const Value t135915 = K_62245; needObject(t135915); Value css12_62247 = get(t135915, NM(233), SITE(92509)); Value mixc16_62248 = get(t135915, NM(234), SITE(92510)); Value L3_62249 = get(t135915, NM(171), SITE(92511)); double dark5_62250 = (0.5 * (1.0 - num(get(L3_62249, NM(263), SITE(92512))))); Value mat5_62251 = Value(function(w9938, "mat5", 1, {css12_62247, mixc16_62248, K_62245, z_62246, L3_62249, Value(dark5_62250)}, 2));
(void)({ const Value t135916 = Value(function(w9939, "", 1, {K_62245, mat5_62251, css12_62247, mixc16_62248, z_62246, L3_62249, Value(dark5_62250)}, 2)); set(mat5_62251, NM(262), t135916, SITE(92513)); t135916; });
return mat5_62251;
}
// function 60554
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62255 = c.fn->held_()[0];  Value K_62256 = c[0]; Value l_62257 = c[1]; Value T4_62258 = c[2]; 
for (Walk t135929(l_62257); t135929.next();) { Value p_62259 = t135929.now();
{
Value P14_62260 = ({ const Value t135930 = global(NM(50), SITE(92521)); ({ const Value t135931[] = {f126(K_62256, made(SHAPE(33), {get(p_62259, NM(7), SITE(92522)), get(p_62259, NM(8), SITE(92523)), get(T4_62258, NM(235), SITE(92524)), ({ const Value t135932[] = {K_62256, get(T4_62258, NM(108), SITE(92525))}; call(G.near23_1823, undefined, t135932, uint32_t(2)); }), get(T4_62258, NM(239), SITE(92526)), get(T4_62258, NM(126), SITE(92527))}), undefined), made(SHAPE(421), {K_62256})}; invoke(t135930, NM(427), SITE(92528), t135931, uint32_t(2)); }); });
(void)({ const Value t135933[] = {P14_62260, p_62259, T4_62258}; call(f3_62255, undefined, t135933, uint32_t(3)); });
}
}
return undefined;
}
// function 60594
Value w9948(const Call& c) { (void)c;     Value R3_62298 = c[0]; 
return Value((truthy(get(R3_62298, NM(1378), SITE(92644))) ? 1.0 : 0.0));
}
// snowy3 61148
Value w10006(const Call& c) { (void)c;     Value K_62476 = c[0]; 
return Value(less(get(K_62476, NM(332), SITE(92819)), Value(0.4), 1));
}
// applecrates 61354
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K_62607 = c[0]; Value q2_62608 = c[1]; Value T4_62609 = c[2]; 
Value P14_62610 = f126(K_62607, T4_62609, undefined);
{ double e_62611 = 0.0;
for (; (e_62611 < 5.0); (e_62611 = (e_62611 + 1.0))) {
{ double u_62612 = 0.0;
for (; ({ double t136601 = u_62612; (t136601 < ((e_62611 < 2.0) ? 3.0 : ((e_62611 < 4.0) ? 2.0 : 1.0))); }); (u_62612 = (u_62612 + 1.0))) {
{
(void)({ const Value t136602 = P14_62610; ({ const Value t136603[] = {Value(((-3.0) + (e_62611 * 1.35))), Value((u_62612 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t136602, NM(82), SITE(92975), t136603, uint32_t(5)); }); });
(void)({ const Value t136604 = P14_62610; ({ const Value t136605[] = {Value(((-2.9) + (e_62611 * 1.35))), Value(((u_62612 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_62611) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t136604, NM(82), SITE(92976), t136605, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t136606[] = {K_62607}; call(G.out4_1856, undefined, t136606, uint32_t(1)); }))) {
{
(void)({ const Value t136607[] = {K_62607, q2_62608, Value((-4.4)), made(SHAPE(1603), {Value(1.0), TX(625), Value(2.0), TX(6611)})}; call(G.one3_1859, undefined, t136607, uint32_t(4)); });
(void)({ const Value t136608 = K_62607; ({ const Value t136609[] = {made(SHAPE(1604), {TX(1798), add(get(q2_62608, NM(77), SITE(92977)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7370), Value(0.0)}), get(q2_62608, NM(108), SITE(92978)), Value(function(w10029, "", 1, {K_62607, q2_62608}, 2))}; invoke(t136608, NM(1476), SITE(92979), t136609, uint32_t(3)); }); });
}
}
return undefined;
}
// crystals 61478
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K_62682 = c[0]; Value q2_62683 = c[1]; Value T4_62684 = c[2]; 
Value P14_62685 = f126(K_62682, T4_62684, undefined);
(void)({ const Value t136756[] = {P14_62685, Value((-1.4)), Value(2.8)}; call(G.table4_1861, undefined, t136756, uint32_t(3)); });
{ double e_62686 = 0.0;
for (; (e_62686 < 7.0); (e_62686 = (e_62686 + 1.0))) {
{
double a2_62687 = ((-1.2) + (e_62686 * 0.38)); double h4_62688 = (0.16 + (0.22 * num(({ const Value t136758[] = {get(q2_62683, NM(110), SITE(93068)), Value(e_62686)}; call(G.hash_226, undefined, t136758, uint32_t(2)); }))));
(void)({ const Value t136759 = P14_62685; ({ const Value t136760[] = {listed({listed({Value((a2_62687 - 0.09)), Value(0.8)}), listed({Value((a2_62687 - 0.06)), Value((0.8 + (h4_62688 * 0.7)))}), listed({Value(a2_62687), Value((0.8 + h4_62688))}), listed({Value((a2_62687 + 0.08)), Value((0.8 + (h4_62688 * 0.66)))}), listed({Value((a2_62687 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_62686, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t136759, NM(245), SITE(93069), t136760, uint32_t(2)); }); });
}
} }
(void)({ const Value t136761[] = {P14_62685, TX(7386), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1865, undefined, t136761, uint32_t(7)); });
if (truthy(({ const Value t136762[] = {K_62682}; call(G.out4_1856, undefined, t136762, uint32_t(1)); }))) {
{
(void)({ const Value t136763[] = {K_62682, q2_62683, Value((-2.3)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6557)})}; call(G.one3_1859, undefined, t136763, uint32_t(4)); });
(void)({ const Value t136764[] = {K_62682, q2_62683, Value(2.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one3_1859, undefined, t136764, uint32_t(5)); });
}
}
return undefined;
}
// function 61524
Value w10047(const Call& c) { (void)c;   const Value K_62707 = c.fn->held_()[0]; const Value q2_62708 = c.fn->held_()[1];  Value X_62710 = c[0]; 
return ({ const Value t136802 = get(K_62707, NM(78), SITE(93097)); ({ const Value t136803[] = {X_62710, get(q2_62708, NM(108), SITE(93098))}; invoke(t136802, NM(53), SITE(93099), t136803, uint32_t(2)); }); });
}
// day3 61627
Value w10059(const Call& c) { (void)c;     Value e_62771 = c[0]; 
return Value(less(get(e_62771, NM(203), SITE(93213)), Value(0.6), 0));
}
// function 62021
Value w10088(const Call& c) { (void)c;   const Value k_62860 = c.fn->held_()[0]; const Value dx_62858 = c.fn->held_()[1]; const Value n3_62862 = c.fn->held_()[2];  Value v_62863 = c[0]; Value i_62864 = c[1]; 
if (((equal(k_62860, TX(1891)) || (equal(k_62860, TX(6698)) && (Jmod(num(i_62864), 7.0) == 5.0))) || (((equal(k_62860, TX(1643)) || equal(k_62860, TX(1894))) || equal(k_62860, TX(1525))) && !truthy(double(i32(num(i_62864)) & i32(1.0)))))) {
(void)({ const double t137191 = num(({ const Value t137189 = add(v_62863, dx_62858); ({ const Value t137190[] = {Value(3.0)}; invoke(t137189, NM(174), SITE(93334), t137190, uint32_t(1)); }); })); put(n3_62862, i_62864, Value(t137191)); t137191; });
}
return undefined;
}
// pen4 62064
Value w10096(const Call& c) { (void)c;     Value K_62874 = c[0]; Value x_62875 = c[1]; Value y_62876 = c[2]; Value m3_62877 = c[3]; Value ink_62878 = c[4]; Value t137217 = c[5]; if (t137217.undef()) t137217 = Value(1.0); Value dir_62879 = t137217; 
const Value t137218 = K_62874; needObject(t137218); Value c2_62880 = get(t137218, NM(128), SITE(93354)); Value X_62881 = Value(function(w10097, "X", 1, {x_62875, m3_62877, dir_62879}, 2)); Value Y_62882 = Value(function(w10098, "Y", 1, {y_62876, m3_62877}, 2));
return made(SHAPE(1616), {X_62881, Y_62882, m3_62877, ink_62878, dir_62879, Value(function(w10099, "area", 2, {c2_62880, X_62881, Y_62882, ink_62878, x_62875, m3_62877, dir_62879, y_62876}, 0)), Value(function(w10100, "lines", 3, {c2_62880, X_62881, Y_62882, ink_62878, x_62875, m3_62877, dir_62879, y_62876}, 0)), Value(function(w10101, "box", 6, {}, 0)), Value(function(w10102, "disc", 5, {c2_62880, X_62881, Y_62882, m3_62877, ink_62878, x_62875, dir_62879, y_62876}, 0)), Value(function(w10103, "text", 5, {m3_62877, K_62874, c2_62880, X_62881, Y_62882, x_62875, dir_62879, y_62876}, 0))});
}
// pinnacle 63168
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K_63361 = c[0]; Value i_63362 = c[1]; Value T4_63363 = c[2]; 
double w_63364 = (200.0 * num(get(T4_63363, NM(235), SITE(94168)))); double h4_63365 = (105.0 * num(get(T4_63363, NM(235), SITE(94169))));
(void)({ Value t138665 = get(T4_63363, NM(83), SITE(94170)); Value t138666 = add(get(T4_63363, NM(8), SITE(94171)), Value((h4_63365 * 0.22))); f2399(K_63361, t138665, t138666, (w_63364 * 1.7), (h4_63365 * 1.25), made(SHAPE(1623), {get(i_63362, NM(106), SITE(94172)), Value((h4_63365 * 0.9)), (less(({ const Value t138661 = T4_63363; ({ const Value t138662[] = {Value(1.0)}; invoke(t138661, NM(126), SITE(94173), t138662, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1885) : TX(1787)), get(i_63362, NM(108), SITE(94174)), ({ const Value t138663[] = {K_63361}; call(G.sunSide_1918, undefined, t138663, uint32_t(1)); }), Value((num(({ const Value t138664[] = {K_63361}; call(G.dusk_1919, undefined, t138664, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// straight 63257
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K_63422 = c[0]; Value q2_63423 = c[1]; Value T4_63424 = c[2]; 
return ({ const Value t138866[] = {K_63422, get(T4_63424, NM(7), SITE(94334)), get(T4_63424, NM(8), SITE(94335)), get(T4_63424, NM(235), SITE(94336)), get(T4_63424, NM(239), SITE(94337))}; call(G.pen4_1892, undefined, t138866, uint32_t(5)); });
}
// golden 63838
Value w10253(const Call& c) { (void)c;     Value a2_63771 = c[0]; Value b_63772 = c[1]; 
return Value(function(w10254, "", 1, {a2_63771, b_63772}, 2));
}
// feather 63948
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63919 = c[0]; 
Value l_63920 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_63921 = 0.0;
for (; (e_63921 <= 14.0); (e_63921 = (e_63921 + 1.0))) {
{
double u_63922 = (e_63921 / 14.0);
(void)({ const Value t139968 = l_63920; ({ const Value t139969[] = {listed({Value(((u_63922 - 0.5) * 1.1)), Value(({ double t139971 = ((0.55 + (0.45 * std::sin((M_PI * u_63922)))) * (truthy(double(i32(e_63921) & i32(1.0))) ? 1.0 : 0.8)); (t139971 * (0.85 + (0.25 * num(({ const Value t139970[] = {s2_63919, Value(e_63921)}; call(G.hash_226, undefined, t139970, uint32_t(2)); }))))); }))})}; invoke(t139968, NM(2), SITE(95033), t139969, uint32_t(1)); }); });
}
} }
(void)({ const Value t139972 = l_63920; ({ const Value t139973[] = {listed({Value(0.3), Value(0.0)})}; invoke(t139972, NM(2), SITE(95034), t139973, uint32_t(1)); }); });
return l_63920;
}
// function 64530
Value w10314(const Call& c) { (void)c;   const double X_64045 = num(c.fn->held_()[0]); const Value G16_64035 = c.fn->held_()[1];  Value q2_64051 = c[0]; 
return Value((((equal(get(q2_64051, NM(56), SITE(95180)), TX(172)) && less(get(q2_64051, NM(108), SITE(95181)), Value(135.0), 0)) && ({ Value t140200 = add(Value(X_64045), G16_64035); less(t140200, Value((num(get(q2_64051, NM(77), SITE(95182))) - 34.0)), 1); })) && less(Value(X_64045), add(get(q2_64051, NM(77), SITE(95183)), Value(40.0)), 0)));
}
// species 65083
Value w10346(const Call& c) { (void)c;     Value r_64103 = c[0]; 
return (less(r_64103, Value(0.8), 0) ? listed({TX(7541), Value(0.8), Value(1.8)}) : listed({TX(7719), Value(3.0), Value(6.0)}));
}
// function 66333
Value w10446(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64645 = c.fn->held_()[0]; const Value T4_64647 = c.fn->held_()[1]; const Value i_64646 = c.fn->held_()[2];   
Value P14_64648 = ({ const Value t141568[] = {K_64645, T4_64647}; call(G.kit3_2042, undefined, t141568, uint32_t(2)); });
(void)({ const Value t141569 = P14_64648; ({ const Value t141570[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t141569, NM(245), SITE(95986), t141570, uint32_t(2)); }); });
(void)({ const Value t141571 = P14_64648; ({ const Value t141572[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t141573 = P14_64648; ({ const Value t141574[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t141573, NM(249), SITE(95987), t141574, uint32_t(1)); }); })}; invoke(t141571, NM(245), SITE(95988), t141572, uint32_t(2)); }); });
(void)({ const Value t141575 = P14_64648; ({ const Value t141576[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t141577 = K_64645; ({ const Value t141578[] = {({ const Value t141579 = K_64645; ({ const Value t141580[] = {({ const Value t141581 = get(K_64645, NM(171), SITE(95989)); ({ const Value t141582[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t141581, NM(267), SITE(95990), t141582, uint32_t(1)); }); }), G.WARM4_394, Value((0.6 * num(({ const Value t141583 = get(K_64645, NM(171), SITE(95991)); ({ const Value t141584[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t141583, NM(101), SITE(95992), t141584, uint32_t(4)); }); }))))}; invoke(t141579, NM(234), SITE(95993), t141580, uint32_t(3)); }); })}; invoke(t141577, NM(233), SITE(95994), t141578, uint32_t(1)); }); })}; invoke(t141575, NM(245), SITE(95995), t141576, uint32_t(2)); }); });
(void)({ const Value t141585 = P14_64648; ({ const Value t141586[] = {({ const Value t141587 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t141588[] = {Value(function(w10447, "", 1, {}, 2))}; invoke(t141587, NM(16), SITE(95996), t141588, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t141585, NM(246), SITE(95997), t141586, uint32_t(3)); }); });
(void)({ const Value t141589 = P14_64648; ({ const Value t141590[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t141589, NM(245), SITE(95998), t141590, uint32_t(2)); }); });
(void)({ const Value t141591 = P14_64648; ({ const Value t141592[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t141591, NM(246), SITE(95999), t141592, uint32_t(3)); }); });
(void)({ const Value t141593 = P14_64648; ({ const Value t141594[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_64646, NM(106), SITE(96000))}; invoke(t141593, NM(254), SITE(96001), t141594, uint32_t(9)); }); });
for (Walk t141595(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t141595.next();) { Value a2_64650 = t141595.now();
(void)({ const Value t141596[] = {P14_64648, a2_64650, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_64650)) & i32(15.0)))}; call(G.palm_1773, undefined, t141596, uint32_t(5)); });
}
return undefined;
}
// function 66785
Value w10484(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64899 = c.fn->held_()[0]; const Value T4_64901 = c.fn->held_()[1]; const Value i_64900 = c.fn->held_()[2];   
Value P14_64902 = ({ const Value t142333[] = {K_64899, T4_64901}; call(G.kit3_2042, undefined, t142333, uint32_t(2)); }); Value q2_64903 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t142334 = P14_64902; ({ const Value t142335[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_64903}; invoke(t142334, NM(245), SITE(96460), t142335, uint32_t(2)); }); });
(void)({ const Value t142336 = P14_64902; ({ const Value t142337[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t142336, NM(250), SITE(96461), t142337, uint32_t(2)); }); });
(void)({ const Value t142338 = P14_64902; ({ const Value t142339[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t142340 = K_64899; ({ const Value t142341[] = {({ const Value t142342 = K_64899; ({ const Value t142343[] = {({ const Value t142344 = get(K_64899, NM(171), SITE(96462)); ({ const Value t142345[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t142344, NM(267), SITE(96463), t142345, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t142346 = get(K_64899, NM(171), SITE(96464)); ({ const Value t142347[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t142346, NM(101), SITE(96465), t142347, uint32_t(4)); }); }))))}; invoke(t142342, NM(234), SITE(96466), t142343, uint32_t(3)); }); })}; invoke(t142340, NM(233), SITE(96467), t142341, uint32_t(1)); }); })}; invoke(t142338, NM(245), SITE(96468), t142339, uint32_t(2)); }); });
(void)({ const Value t142348 = P14_64902; ({ const Value t142349[] = {({ const Value t142350 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t142351[] = {Value(function(w10485, "", 1, {}, 2))}; invoke(t142350, NM(16), SITE(96469), t142351, uint32_t(1)); }); }), q2_64903, Value(1.2)}; invoke(t142348, NM(246), SITE(96470), t142349, uint32_t(3)); }); });
(void)({ const Value t142352 = P14_64902; ({ const Value t142353[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_64903}; invoke(t142352, NM(82), SITE(96471), t142353, uint32_t(5)); }); });
(void)({ const Value t142354 = P14_64902; ({ const Value t142355[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_64902, NM(239), SITE(96472)), Value(1.0)}; invoke(t142354, NM(246), SITE(96473), t142355, uint32_t(3)); }); });
(void)({ const Value t142356 = P14_64902; ({ const Value t142357[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142356, NM(257), SITE(96474), t142357, uint32_t(4)); }); });
{
double u_64906 = (Jmod(num(get(K_64899, NM(123), SITE(96475))), 5.0) / 5.0); double v_64907 = Jpow(Jmax(0.0, std::cos((u_64906 * G.TAU7_392))), 10.0);
(void)({ const Value t142358 = P14_64902; ({ const Value t142359[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_64907) + 1.0)), ((u_64906 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_64907))}; invoke(t142358, NM(259), SITE(96476), t142359, uint32_t(5)); }); });
}
(void)({ const Value t142360 = P14_64902; ({ const Value t142361[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_64903, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t142360, NM(151), SITE(96477), t142361, uint32_t(8)); }); });
(void)({ const Value t142362 = P14_64902; ({ const Value t142363[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_64900, NM(106), SITE(96478))}; invoke(t142362, NM(254), SITE(96479), t142363, uint32_t(9)); }); });
(void)({ const Value t142364 = P14_64902; ({ const Value t142365[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_64902, NM(239), SITE(96480)), Value(1.2)}; invoke(t142364, NM(246), SITE(96481), t142365, uint32_t(3)); }); });
double s2_64904 = (0.3 * std::sin((num(get(K_64899, NM(123), SITE(96482))) * 1.4)));
(void)({ const Value t142366 = P14_64902; ({ const Value t142367[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_64904))}), listed({Value(19.0), Value((7.4 + s2_64904))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t142366, NM(245), SITE(96483), t142367, uint32_t(2)); }); });
(void)({ const Value t142368[] = {P14_64902, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2057, undefined, t142368, uint32_t(4)); });
return undefined;
}
// boatramp 67780
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value K_65558 = c[0]; Value q2_65559 = c[1]; Value T4_65560 = c[2]; 
if (!truthy(({ const Value t143984[] = {K_65558, q2_65559}; call(G.byWater_2063, undefined, t143984, uint32_t(2)); }))) {
return undefined;
}
Value P14_65561 = f126(K_65558, T4_65560, undefined);
(void)({ const Value t143985[] = {K_65558, q2_65559, Value((-4.6)), TX(1284), Value(5.4), ({ Value t143986 = G.PAINT2_2072; element(t143986, Jmod(std::fabs(num(get(q2_65559, NM(110), SITE(97498)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143985, uint32_t(7)); });
(void)({ const Value t143987 = P14_65561; ({ const Value t143988[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_65561, NM(239), SITE(97499)), Value(1.4)}; invoke(t143987, NM(246), SITE(97500), t143988, uint32_t(3)); }); });
(void)({ const Value t143989 = P14_65561; ({ const Value t143990[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143989, NM(231), SITE(97501), t143990, uint32_t(4)); }); });
(void)({ const Value t143991 = P14_65561; ({ const Value t143992[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143991, NM(231), SITE(97502), t143992, uint32_t(4)); }); });
(void)({ const Value t143993 = P14_65561; ({ const Value t143994[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t143993, NM(245), SITE(97503), t143994, uint32_t(2)); }); });
(void)({ const Value t143995 = P14_65561; ({ const Value t143996[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t143997 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t143997, double(i32(num(get(q2_65559, NM(110), SITE(97504)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_65560, NM(235), SITE(97505))))))}; invoke(t143995, NM(246), SITE(97506), t143996, uint32_t(3)); }); });
(void)({ const Value t143998 = P14_65561; ({ const Value t143999[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t143998, NM(245), SITE(97507), t143999, uint32_t(2)); }); });
(void)({ const Value t144000 = P14_65561; ({ const Value t144001[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t144000, NM(82), SITE(97508), t144001, uint32_t(5)); }); });
(void)({ const Value t144002[] = {K_65558, q2_65559, Value(7.2), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.one4_2068, undefined, t144002, uint32_t(4)); });
(void)({ const Value t144003[] = {K_65558, q2_65559, Value((-8.0)), made(SHAPE(1644), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t144003, uint32_t(5)); });
return undefined;
}
// boardwalk 68188
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value K_65803 = c[0]; Value q2_65804 = c[1]; Value T4_65805 = c[2]; 
Value P14_65806 = f126(K_65803, T4_65805, undefined); Value l_65807 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t144585 = P14_65806; ({ const Value t144586[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t144585, NM(82), SITE(97856), t144586, uint32_t(5)); }); });
{ double a2_65808 = (-9.0);
for (; (a2_65808 <= 9.0); (void)(a2_65808 = (a2_65808 + 2.25))) {
(void)({ const Value t144588 = l_65807; ({ const Value t144589[] = {listed({listed({Value(a2_65808), Value(0.0)}), listed({Value(a2_65808), Value(1.15)})})}; invoke(t144588, NM(2), SITE(97857), t144589, uint32_t(1)); }); });
} }
(void)({ const Value t144590 = P14_65806; ({ const Value t144591[] = {l_65807, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t144590, NM(246), SITE(97858), t144591, uint32_t(3)); }); });
if ((less(get(get(K_65803, NM(120), SITE(97859)), NM(103), SITE(97860)), Value(0.3), 0) && less(get(get(K_65803, NM(171), SITE(97861)), NM(352), SITE(97862)), Value((-4.0)), 1))) {
(void)({ const Value t144592 = K_65803; ({ const Value t144593[] = {({ Obj* t144594 = object(1); copyInto(t144594, q2_65804); Value{t144594}; }), Value(7.0), Value(0.8), ({ const Value t144595 = K_65803; ({ const Value t144596[] = {get(q2_65804, NM(110), SITE(97863))}; invoke(t144595, NM(353), SITE(97864), t144596, uint32_t(1)); }); }), Value(0.0), ({ const Value t144597 = K_65803; ({ const Value t144598[] = {add(get(q2_65804, NM(110), SITE(97865)), Value(2.0))}; invoke(t144597, NM(353), SITE(97866), t144598, uint32_t(1)); }); })}; invoke(t144592, NM(1478), SITE(97867), t144593, uint32_t(6)); }); });
}
(void)({ const Value t144599[] = {P14_65806, TX(7872), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_2074, undefined, t144599, uint32_t(7)); });
return undefined;
}
// cranes 68255
Value w10658(const Call& c) { Globals& G = *now_; (void)c;     Value K_65861 = c[0]; Value q2_65862 = c[1]; Value T4_65863 = c[2]; 
Value doy_65864 = ({ const Value t144717[] = {K_65861}; call(G.doyOf_402, undefined, t144717, uint32_t(1)); }); double n3_65865 = ((less(doy_65864, Value(260.0), 1) || less(doy_65864, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_65866 = 0.0;
for (; (e_65866 < n3_65865); (e_65866 = (e_65866 + 1.0))) {
{
Value X_65867 = ({ Value t144722 = ({ Value t144719 = get(q2_65862, NM(77), SITE(97941)); add(t144719, Value(((e_65866 - (n3_65865 / 2.0)) * 3.0))); }); add(t144722, Value((2.0 * num(({ const Value t144720 = T4_65863; ({ const Value t144721[] = {Value(e_65866)}; invoke(t144720, NM(126), SITE(97942), t144721, uint32_t(1)); }); }))))); }); const Value t144725 = listOf(({ const Value t144723 = T4_65863; ({ const Value t144724[] = {X_65867}; invoke(t144723, NM(53), SITE(97943), t144724, uint32_t(1)); }); })); Value x_65868 = element(t144725, 0.0); Value y_65869 = element(t144725, 1.0); Value P14_65870 = ({ Value t144729 = ({ Obj* t144726 = object(3); copyInto(t144726, T4_65863); t144726->put(NM(7), x_65868); t144726->put(NM(8), y_65869); Value{t144726}; }); f126(K_65861, t144729, made(SHAPE(183), {Value((less(({ const Value t144727 = T4_65863; ({ const Value t144728[] = {Value((e_65866 + 20.0))}; invoke(t144727, NM(126), SITE(97944), t144728, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65871 = ((std::sin(({ double t144730 = (num(get(K_65861, NM(123), SITE(97945))) * 0.3); (t144730 + (e_65866 * 2.2)); })) > 0.2) && !(e_65866 == 1.0));
(void)({ const Value t144731 = P14_65870; ({ const Value t144732[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144731, NM(246), SITE(97946), t144732, uint32_t(3)); }); });
(void)({ const Value t144733 = P14_65870; ({ const Value t144734[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t144733, NM(248), SITE(97947), t144734, uint32_t(5)); }); });
(void)({ const Value t144735 = P14_65870; ({ const Value t144736[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t144735, NM(245), SITE(97948), t144736, uint32_t(2)); }); });
if (eat_65871) {
{
(void)({ const Value t144737 = P14_65870; ({ const Value t144738[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144737, NM(246), SITE(97949), t144738, uint32_t(3)); }); });
(void)({ const Value t144739 = P14_65870; ({ const Value t144740[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144739, NM(231), SITE(97950), t144740, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t144741 = P14_65870; ({ const Value t144742[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144741, NM(246), SITE(97951), t144742, uint32_t(3)); }); });
(void)({ const Value t144743 = P14_65870; ({ const Value t144744[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144743, NM(231), SITE(97952), t144744, uint32_t(5)); }); });
(void)({ const Value t144745 = P14_65870; ({ const Value t144746[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144745, NM(246), SITE(97953), t144746, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// outlets 68887
Value w10717(const Call& c) { Globals& G = *now_; (void)c;     Value K_66261 = c[0]; Value i_66262 = c[1]; Value T4_66263 = c[2]; 
Value P14_66264 = ({ const Value t145851[] = {K_66261, T4_66263}; call(G.kit4_2084, undefined, t145851, uint32_t(2)); }); Value q2_66265 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_66266 = 0.0;
for (; (e_66266 < 6.0); (e_66266 = (e_66266 + 1.0))) {
{
double a2_66267 = ((-48.0) + (e_66266 * 16.0)); double h4_66268 = (6.0 + (2.0 * num(({ const Value t145853[] = {get(i_66262, NM(106), SITE(98633)), Value(e_66266)}; call(G.hash_226, undefined, t145853, uint32_t(2)); }))));
(void)({ const Value t145854 = P14_66264; ({ const Value t145855[] = {Value(a2_66267), Value((-3.0)), Value(16.0), Value((h4_66268 + 3.0)), element(q2_66265, Jmod(e_66266, 3.0))}; invoke(t145854, NM(82), SITE(98634), t145855, uint32_t(5)); }); });
(void)({ const Value t145856 = P14_66264; ({ const Value t145857[] = {Value((a2_66267 - 0.3)), Value(h4_66268), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t145856, NM(82), SITE(98635), t145857, uint32_t(5)); }); });
(void)({ const Value t145858 = P14_66264; ({ const Value t145859[] = {Value((a2_66267 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t145860 = get(i_66262, NM(106), SITE(98636)); add(t145860, Value(e_66266)); }), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145858, NM(254), SITE(98637), t145859, uint32_t(10)); }); });
(void)({ const Value t145861 = P14_66264; ({ const Value t145862[] = {({ Value t145864 = listed({TX(7900), TX(7901), TX(7902), TX(2080), TX(7903), TX(7904)}); element(t145864, Jmod(num(({ double t145863 = e_66266; add(Value(t145863), get(i_66262, NM(106), SITE(98638))); })), 6.0)); }), Value((a2_66267 + 8.0)), Value((h4_66268 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t145861, NM(37), SITE(98639), t145862, uint32_t(5)); }); });
}
} }
(void)({ const Value t145865 = P14_66264; ({ const Value t145866[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t145865, NM(82), SITE(98640), t145866, uint32_t(5)); }); });
(void)({ const Value t145867 = P14_66264; ({ const Value t145868[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t145869 = P14_66264; ({ const Value t145870[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t145869, NM(249), SITE(98641), t145870, uint32_t(1)); }); })}; invoke(t145867, NM(245), SITE(98642), t145868, uint32_t(2)); }); });
for (Walk t145871(listed({listed({Value((-34.0)), TX(2056), TX(1963)}), listed({Value((-27.0)), TX(1959), TX(359), Value((-1.0))}), listed({Value((-14.0)), TX(1284), TX(7412)}), listed({Value(8.0), TX(946), TX(362)}), listed({Value(16.0), TX(2056), TX(1960), Value((-1.0))}), listed({Value(30.0), TX(1959), TX(6567)})})); t145871.next();) { const Value t145872 = listOf(t145871.now()); Value d_66269 = element(t145872, 0.0); Value k_66270 = element(t145872, 1.0); Value paint4_66271 = element(t145872, 2.0); Value dir_66272 = element(t145872, 3.0);
(void)({ const Value t145873 = K_66261; ({ const Value t145874[] = {made(SHAPE(434), {k_66270, add(get(i_66262, NM(77), SITE(98643)), d_66269), ({ const Value t145875 = dir_66272; truthy(t145875) ? t145875 : Value(1.0); }), Value(0.0), Value(4.7), paint4_66271, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66262, NM(108), SITE(98644))) - 1.0)), Value(function(w10718, "", 1, {K_66261, i_66262}, 2))}; invoke(t145873, NM(1476), SITE(98645), t145874, uint32_t(3)); }); });
}
for (Walk t145876(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t145876.next();) { Value a2_66274 = t145876.now();
(void)({ const Value t145877[] = {P14_66264, a2_66274, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_66274)) & i32(15.0)))}; call(G.palm_1773, undefined, t145877, uint32_t(5)); });
}
return undefined;
}
// h4 69774
Value f10769(double n4_66513, Value s2_66498) { Globals& G = *now_; 
return ({ const Value t146363[] = {s2_66498, Value(n4_66513)}; call(G.hash_226, undefined, t146363, uint32_t(2)); });
}
// tuft 69946
Value w10814(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146555[] = {({ const Value t146556[] = {Value(8.0), G.tuft_2135}; call(G.set5_2117, undefined, t146556, uint32_t(2)); })}; call(G.bare2_2141, undefined, t146555, uint32_t(1)); });
}
// basin 70249
Value w10839(const Call& c) { (void)c;     Value P14_66789 = c[0]; Value col_66790 = c[1]; Value up6_66791 = c[2]; Value fill_66792 = c[3]; 
(void)({ const Value t146714 = P14_66789; ({ const Value t146715[] = {listed({listed({Value((-0.3)), add(up6_66791, Value(0.16))}), listed({Value((-0.2)), up6_66791}), listed({Value(0.2), up6_66791}), listed({Value(0.3), add(up6_66791, Value(0.16))})}), col_66790}; invoke(t146714, NM(245), SITE(99033), t146715, uint32_t(2)); }); });
if (truthy(fill_66792)) {
(void)({ const Value t146716 = P14_66789; ({ const Value t146717[] = {listed({listed({Value((-0.27)), add(up6_66791, Value(0.16))}), listed({Value((-0.1)), add(up6_66791, Value(0.32))}), listed({Value(0.12), add(up6_66791, Value(0.33))}), listed({Value(0.27), add(up6_66791, Value(0.16))})}), fill_66792}; invoke(t146716, NM(245), SITE(99034), t146717, uint32_t(2)); }); });
}
return undefined;
}
// tortoises 70424
Value w10886(const Call& c) { (void)c;     Value K_66974 = c[0]; Value q2_66975 = c[1]; Value T4_66976 = c[2]; 
double u_66977 = ({ double t146990 = (num(get(K_66974, NM(123), SITE(99201))) * 0.02); (t146990 + (num(({ const Value t146988 = T4_66976; ({ const Value t146989[] = {Value(1.0)}; invoke(t146988, NM(126), SITE(99202), t146989, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t146991 = K_66974; ({ const Value t146992[] = {TX(1022), add(get(q2_66975, NM(77), SITE(99203)), Value((2.4 * std::sin(u_66977)))), get(q2_66975, NM(108), SITE(99204)), made(SHAPE(1725), {Value(((std::cos(u_66977) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_66974, NM(123), SITE(99205))) * 0.06)), Value(1.25)})}; invoke(t146991, NM(946), SITE(99206), t146992, uint32_t(4)); }); });
return undefined;
}
// function 70550
Value w10908(const Call& c) { (void)c;   const Value K_67082 = c.fn->held_()[0]; const Value q2_67083 = c.fn->held_()[1];   
(void)({ const Value t147325 = K_67082; ({ const Value t147326[] = {add(get(q2_67083, NM(77), SITE(99413)), Value(13.0)), Value((num(get(q2_67083, NM(108), SITE(99414))) - 1.0)), ({ Obj* t147327 = object(5); copyInto(t147327, ({ const Value t147328 = K_67082; ({ const Value t147329[] = {get(q2_67083, NM(110), SITE(99415))}; invoke(t147328, NM(353), SITE(99416), t147329, uint32_t(1)); }); })); t147327->put(NM(57), TX(934)); t147327->put(NM(143), Value(2.0)); t147327->put(NM(144), TX(1977)); t147327->put(NM(114), Value((-1.0))); Value{t147327}; })}; invoke(t147325, NM(125), SITE(99417), t147326, uint32_t(3)); }); });
return undefined;
}
// safaristop 70717
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value K_67193 = c[0]; Value q2_67194 = c[1]; Value T4_67195 = c[2]; 
(void)({ const Value t147768[] = {K_67193, q2_67194, made(SHAPE(1738), {TX(237), get(q2_67194, NM(77), SITE(99693)), Value(5.4), TX(1975)})}; call(G.van_2175, undefined, t147768, uint32_t(3)); });
Value P14_67196 = ({ const Value t147769[] = {K_67193, q2_67194, T4_67195}; call(G.straight2_2161, undefined, t147769, uint32_t(3)); });
if (!truthy(get(get(K_67193, NM(121), SITE(99694)), NM(1342), SITE(99695)))) {
{ double j_67197 = 0.0;
for (; (j_67197 < 3.0); (j_67197 = (j_67197 + 1.0))) {
{
Value a2_67198 = ({ Value t147771 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t147771, j_67197); }); Value up6_67199 = ({ Value t147772 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147772, j_67197); });
(void)({ const Value t147773 = P14_67196; ({ const Value t147774[] = {listed({listed({Value((num(a2_67198) - 0.2)), Value((num(up6_67199) - 0.98))}), listed({Value((num(a2_67198) - 0.21)), Value((num(up6_67199) - 0.26))}), listed({Value((num(a2_67198) - 0.1)), Value((num(up6_67199) - 0.13))}), listed({add(a2_67198, Value(0.1)), Value((num(up6_67199) - 0.13))}), listed({add(a2_67198, Value(0.2)), Value((num(up6_67199) - 0.28))}), listed({add(a2_67198, Value(0.34)), Value((num(up6_67199) - 0.62))}), listed({add(a2_67198, Value(0.3)), Value((num(up6_67199) - 0.7))}), listed({add(a2_67198, Value(0.16)), Value((num(up6_67199) - 0.5))}), listed({add(a2_67198, Value(0.18)), Value((num(up6_67199) - 0.98))})}), ({ const Value t147775 = T4_67195; ({ const Value t147776[] = {({ Value t147778 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t147778, Jmod(double(i32(num(({ double t147777 = j_67197; add(Value(t147777), get(q2_67194, NM(110), SITE(99696))); }))) & i32(7.0)), 3.0)); })}; invoke(t147775, NM(161), SITE(99697), t147776, uint32_t(1)); }); })}; invoke(t147773, NM(245), SITE(99698), t147774, uint32_t(2)); }); });
(void)({ const Value t147779 = P14_67196; ({ const Value t147780[] = {a2_67198, ({ Value t147781 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147781, j_67197); }), Value(0.13), ({ const Value t147782 = T4_67195; ({ const Value t147783[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t147782, NM(161), SITE(99699), t147783, uint32_t(1)); }); }), Value(true)}; invoke(t147779, NM(231), SITE(99700), t147780, uint32_t(5)); }); });
(void)({ const Value t147784 = P14_67196; ({ const Value t147785[] = {listed({listed({Value((num(a2_67198) - 0.2)), Value((2.36 - (j_67197 * 0.1)))}), listed({Value((num(a2_67198) - 0.12)), Value((2.48 - (j_67197 * 0.1)))}), listed({add(a2_67198, Value(0.12)), Value((2.48 - (j_67197 * 0.1)))}), listed({add(a2_67198, Value(0.2)), Value((2.36 - (j_67197 * 0.1)))})}), ({ const Value t147786 = T4_67195; ({ const Value t147787[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t147786, NM(161), SITE(99701), t147787, uint32_t(1)); }); })}; invoke(t147784, NM(245), SITE(99702), t147785, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t147788 = K_67193; ({ const Value t147789[] = {add(get(q2_67194, NM(77), SITE(99703)), Value(3.6)), Value((num(get(q2_67194, NM(108), SITE(99704))) - 0.2)), ({ Obj* t147790 = object(6); copyInto(t147790, ({ const Value t147791 = K_67193; ({ const Value t147792[] = {get(q2_67194, NM(110), SITE(99705))}; invoke(t147791, NM(353), SITE(99706), t147792, uint32_t(1)); }); })); t147790->put(NM(130), TX(7985)); t147790->put(NM(131), TX(304)); t147790->put(NM(143), Value(2.0)); t147790->put(NM(144), TX(304)); t147790->put(NM(113), ((Jmod(num(get(K_67193, NM(123), SITE(99707))), 7.0) < 3.0) ? TX(959) : TX(61))); Value{t147790}; })}; invoke(t147788, NM(125), SITE(99708), t147789, uint32_t(3)); }); });
return undefined;
}
// area 72809
Value w11146(const Call& c) { (void)c;   const Value c2_68174 = c.fn->held_()[0]; const Value X_68175 = c.fn->held_()[1]; const Value Y_68176 = c.fn->held_()[2]; const Value ink_68172 = c.fn->held_()[3]; const Value x_68169 = c.fn->held_()[4]; const Value m3_68171 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value l_68179 = c[0]; Value f3_68180 = c[1]; Value t150736 = c[2]; if (t150736.undef()) t150736 = Value(true); Value s2_68181 = t150736; 
(void)({ const Value t150737 = c2_68174; invoke(t150737, NM(159), SITE(101647), nullptr, uint32_t(0)); });
{ double i_68182 = 0.0;
for (; ({ double t150739 = i_68182; less(Value(t150739), lengthOf(l_68179, SITE(101648)), 0); }); (i_68182 = (i_68182 + 1.0))) {
(void)({ const Value t150740 = c2_68174; const Value t150741 = element(t150740, (truthy(i_68182) ? TX(102) : TX(103))); ({ const Value t150742[] = {f11144(element(element(l_68179, i_68182), 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(element(l_68179, i_68182), 1.0), y_68170, m3_68171))}; call(t150741, t150740, t150742, uint32_t(2)); }); });
} }
(void)({ const Value t150743 = c2_68174; invoke(t150743, NM(164), SITE(101649), nullptr, uint32_t(0)); });
if (truthy(f3_68180)) {
{
(void)({ const Value t150744 = f3_68180; set(c2_68174, NM(25), t150744, SITE(101650)); t150744; });
(void)({ const Value t150745 = c2_68174; invoke(t150745, NM(161), SITE(101651), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68181)) {
{
(void)({ const Value t150746 = ink_68172; set(c2_68174, NM(158), t150746, SITE(101652)); t150746; });
(void)({ const Value t150747 = c2_68174; invoke(t150747, NM(163), SITE(101653), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plant4 73748
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_68439 = c[0]; Value P14_68440 = c[1]; Value a2_68441 = c[2]; Value h4_68442 = c[3]; Value s2_68443 = c[4]; Value q2_68444 = c[5]; 
const Value t151212 = K_68439; needObject(t151212); Value c2_68445 = get(t151212, NM(128), SITE(101887)); Value G16_68446 = ({ const Value t151213[] = {s2_68443}; call(G.palm3_2257, undefined, t151213, uint32_t(1)); });
(void)({ const Value t151220 = ({ const Value t151214 = K_68439; ({ const Value t151215[] = {({ const Value t151216 = K_68439; ({ const Value t151217[] = {({ const Value t151218 = get(K_68439, NM(171), SITE(101888)); ({ const Value t151219[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t151218, NM(267), SITE(101889), t151219, uint32_t(1)); }); }), get(get(K_68439, NM(171), SITE(101890)), NM(78), SITE(101891)), Value((0.35 * num(get(get(K_68439, NM(171), SITE(101892)), NM(203), SITE(101893)))))}; invoke(t151216, NM(234), SITE(101894), t151217, uint32_t(3)); }); })}; invoke(t151214, NM(233), SITE(101895), t151215, uint32_t(1)); }); }); set(c2_68445, NM(25), t151220, SITE(101896)); t151220; });
(void)f11198(listed({get(G16_68446, NM(209), SITE(101897))}), c2_68445, P14_68440, a2_68441, h4_68442);
(void)({ const Value t151221 = q2_68444; set(c2_68445, NM(25), t151221, SITE(101898)); t151221; });
(void)f11198(({ const Value t151222 = get(G16_68446, NM(208), SITE(101899)); ({ const Value t151223[] = {Value(function(w11199, "", 1, {G16_68446}, 2))}; invoke(t151222, NM(52), SITE(101900), t151223, uint32_t(1)); }); }), c2_68445, P14_68440, a2_68441, h4_68442);
return undefined;
}
// market 74073
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_68668 = c[0]; Value i_68669 = c[1]; Value T4_68670 = c[2]; 
const Value t151865 = T4_68670; needObject(t151865); Value r_68671 = get(t151865, NM(126), SITE(102309)); Value y_68672 = ({ const Value t151866 = K_68668; ({ const Value t151867[] = {({ const Value t151868[] = {K_68668}; call(G.level_2291, undefined, t151868, uint32_t(1)); }), get(i_68669, NM(108), SITE(102310))}; invoke(t151866, NM(297), SITE(102311), t151867, uint32_t(2)); }); }); const Value t151869 = K_68668; needObject(t151869); Value c2_68673 = get(t151869, NM(128), SITE(102312)); double n3_68674 = 9.0;
{ double j_68675 = 0.0;
for (; (j_68675 < n3_68674); (j_68675 = (j_68675 + 1.0))) {
{
double run9_68676 = ((j_68675 > 6.0) ? (Jmod((Jmod(({ double t151873 = ({ double t151871 = (num(get(K_68668, NM(123), SITE(102313))) * 1.4); (t151871 * (truthy(double(i32(j_68675) & i32(1.0))) ? 1.0 : (-1.0))); }); (t151873 + (70.0 * num(({ const Value t151872[] = {Value(j_68675)}; call(r_68671, undefined, t151872, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_68677 = ((j_68675 > 6.0) ? run9_68676 : ({ double t151875 = ((j_68675 - 3.0) * 8.4); (t151875 + (3.0 * num(({ const Value t151874[] = {Value(j_68675)}; call(r_68671, undefined, t151874, uint32_t(1)); })))); })); double z_68678 = ({ Value t151877 = ({ Value t151876 = get(i_68669, NM(108), SITE(102314)); add(t151876, Value((truthy(double(i32(j_68675) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t151877) - ((j_68675 > 6.0) ? 14.0 : 0.0)); }); double m3_68679 = ({ Value t151878 = get(K_68668, NM(181), SITE(102315)); (num(t151878) / num(add(Value(z_68678), get(K_68668, NM(285), SITE(102316))))); }); Value P14_68680 = ({ const Value t151879[] = {K_68668, ({ const Value t151880 = K_68668; ({ const Value t151881[] = {add(get(i_68669, NM(77), SITE(102317)), Value(a2_68677)), Value(z_68678)}; invoke(t151880, NM(296), SITE(102318), t151881, uint32_t(2)); }); }), ({ Value t151886 = ({ const Value t151882 = K_68668; ({ const Value t151883[] = {({ const Value t151884[] = {K_68668}; call(G.level_2291, undefined, t151884, uint32_t(1)); }), Value(z_68678)}; invoke(t151882, NM(297), SITE(102319), t151883, uint32_t(2)); }); }); add(t151886, Value(((0.7 * std::sin(({ double t151885 = (num(get(K_68668, NM(123), SITE(102320))) * 0.9); (t151885 + j_68675); }))) * 0.5))); }), Value(m3_68679), get(T4_68670, NM(48), SITE(102321)), Value((less(({ const Value t151887[] = {Value((20.0 + j_68675))}; call(r_68671, undefined, t151887, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t151879, uint32_t(6)); }); bool big3_68681 = (less(({ const Value t151888[] = {Value((30.0 + j_68675))}; call(r_68671, undefined, t151888, uint32_t(1)); }), Value(0.42), 0) && (j_68675 < 7.0));
(void)({ const double t151889 = 0.9; set(c2_68673, NM(162), Value(t151889), SITE(102322)); t151889; });
(void)({ const Value t151890[] = {K_68668, ({ const Value t151891 = P14_68680; ({ const Value t151892[] = {Value(0.0)}; invoke(t151891, NM(83), SITE(102323), t151892, uint32_t(1)); }); }), ({ const Value t151893 = P14_68680; ({ const Value t151894[] = {Value(0.0)}; invoke(t151893, NM(241), SITE(102324), t151894, uint32_t(1)); }); }), Value(((big3_68681 ? 11.0 : 6.0) * m3_68679)), Value((0.5 * m3_68679))}; call(G.mirrorOf_2289, undefined, t151890, uint32_t(5)); });
if (big3_68681) {
{
(void)({ const Value t151895 = P14_68680; ({ const Value t151896[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t151897 = T4_68670; ({ const Value t151898[] = {({ Value t151900 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t151900, double(i32((num(({ const Value t151899[] = {Value((40.0 + j_68675))}; call(r_68671, undefined, t151899, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151897, NM(240), SITE(102325), t151898, uint32_t(1)); }); })}; invoke(t151895, NM(481), SITE(102326), t151896, uint32_t(2)); }); });
(void)({ const Value t151901 = P14_68680; ({ const Value t151902[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t151903 = T4_68670; ({ const Value t151904[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t151903, NM(240), SITE(102327), t151904, uint32_t(1)); }); })}; invoke(t151901, NM(82), SITE(102328), t151902, uint32_t(5)); }); });
(void)({ const Value t151905 = P14_68680; ({ const Value t151906[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t151907 = T4_68670; ({ const Value t151908[] = {({ Value t151910 = G.TIN2_2279; element(t151910, double(i32((num(({ const Value t151909[] = {Value((50.0 + j_68675))}; call(r_68671, undefined, t151909, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t151907, NM(240), SITE(102329), t151908, uint32_t(1)); }); })}; invoke(t151905, NM(245), SITE(102330), t151906, uint32_t(2)); }); });
(void)({ const Value t151911 = P14_68680; ({ const Value t151912[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t151913[] = {K_68668, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151913, uint32_t(3)); })}; invoke(t151911, NM(82), SITE(102331), t151912, uint32_t(5)); }); });
(void)({ const Value t151914 = P14_68680; ({ const Value t151915[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t151916 = T4_68670; ({ const Value t151917[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t151916, NM(240), SITE(102332), t151917, uint32_t(1)); }); }), Value(1.0)}; invoke(t151914, NM(246), SITE(102333), t151915, uint32_t(3)); }); });
{ double e_68682 = 0.0;
for (; (e_68682 < 3.0); (e_68682 = (e_68682 + 1.0))) {
(void)({ const Value t151919 = P14_68680; ({ const Value t151920[] = {Value((3.6 + ((e_68682 - 1.0) * 0.5))), Value((6.4 - (e_68682 * 0.7))), Value(0.42), ({ const Value t151921 = T4_68670; ({ const Value t151922[] = {({ Value t151924 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t151924, Jmod(({ double t151923 = j_68675; (t151923 + e_68682); }), 3.0)); })}; invoke(t151921, NM(240), SITE(102334), t151922, uint32_t(1)); }); })}; invoke(t151919, NM(231), SITE(102335), t151920, uint32_t(4)); }); });
} }
if (less(get(T4_68670, NM(235), SITE(102336)), Value(1.4), 1)) {
{
(void)({ const Value t151925 = P14_68680; ({ const Value t151926[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t151927 = K_68668; ({ const Value t151928[] = {G.WHITE12_2231, Value(0.7)}; invoke(t151927, NM(233), SITE(102337), t151928, uint32_t(2)); }); })}; invoke(t151925, NM(481), SITE(102338), t151926, uint32_t(3)); }); });
(void)({ const Value t151931 = ({ const Value t151929 = T4_68670; ({ const Value t151930[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t151929, NM(240), SITE(102339), t151930, uint32_t(1)); }); }); set(c2_68673, NM(25), t151931, SITE(102340)); t151931; });
(void)({ const Value t151932 = P14_68680; ({ const Value t151933[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_68673, NM(25), SITE(102341))}; invoke(t151932, NM(231), SITE(102342), t151933, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t151934[] = {K_68668, P14_68680, Value(0.0), Value(6.4), ({ const Value t151935 = T4_68670; ({ const Value t151936[] = {({ Value t151938 = G.TEAK_2280; element(t151938, double(i32((num(({ const Value t151937[] = {Value((40.0 + j_68675))}; call(r_68671, undefined, t151937, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151935, NM(240), SITE(102343), t151936, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t151934, uint32_t(5)); });
}
if ((m3_68679 > 1.8)) {
{
{ double e_68685 = 0.0;
for (; (e_68685 < 6.0); (e_68685 = (e_68685 + 1.0))) {
(void)({ const Value t151940 = P14_68680; ({ const Value t151941[] = {Value(((big3_68681 ? 1.3 : (-1.6)) + (e_68685 * 0.42))), Value(((big3_68681 ? 1.35 : 0.62) + (double(i32(e_68685) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t151942 = T4_68670; ({ const Value t151943[] = {({ Value t151945 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t151945, Jmod(({ double t151944 = j_68675; (t151944 + double(i32(e_68685) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t151942, NM(240), SITE(102344), t151943, uint32_t(1)); }); }), Value(false)}; invoke(t151940, NM(231), SITE(102345), t151941, uint32_t(5)); }); });
} }
Value px3_68683 = ({ const Value t151946 = P14_68680; ({ const Value t151947[] = {Value((big3_68681 ? 2.2 : 1.7))}; invoke(t151946, NM(83), SITE(102346), t151947, uint32_t(1)); }); }); Value Q2_68684 = ({ const Value t151948[] = {K_68668, px3_68683, ({ const Value t151949 = P14_68680; ({ const Value t151950[] = {Value((big3_68681 ? 1.2 : 0.5))}; invoke(t151949, NM(241), SITE(102347), t151950, uint32_t(1)); }); }), Value(m3_68679), get(T4_68670, NM(48), SITE(102348)), get(P14_68680, NM(114), SITE(102349))}; call(G.pen5_2241, undefined, t151948, uint32_t(6)); });
(void)({ const Value t151951 = Q2_68684; ({ const Value t151952[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t151953 = T4_68670; ({ const Value t151954[] = {({ Value t151955 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t151955, Jmod(j_68675, 3.0)); })}; invoke(t151953, NM(240), SITE(102350), t151954, uint32_t(1)); }); })}; invoke(t151951, NM(245), SITE(102351), t151952, uint32_t(2)); }); });
(void)({ const Value t151956 = Q2_68684; ({ const Value t151957[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t151958 = T4_68670; ({ const Value t151959[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t151958, NM(240), SITE(102352), t151959, uint32_t(1)); }); })}; invoke(t151956, NM(231), SITE(102353), t151957, uint32_t(4)); }); });
(void)({ const Value t151960[] = {K_68668, px3_68683, ({ const Value t151961 = P14_68680; ({ const Value t151962[] = {Value((big3_68681 ? 1.2 : 0.5))}; invoke(t151961, NM(241), SITE(102354), t151962, uint32_t(1)); }); }), Value(m3_68679), Value(1.1), Value(0.3), Value(z_68678)}; call(G.cone4_2282, undefined, t151960, uint32_t(7)); });
if (!big3_68681) {
(void)({ const Value t151963 = P14_68680; ({ const Value t151964[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t151965 = (num(get(K_68668, NM(123), SITE(102355))) * 2.0); (t151965 + j_68675); })))))})})}), get(T4_68670, NM(48), SITE(102356)), Value(1.0)}; invoke(t151963, NM(246), SITE(102357), t151964, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_68668, NM(171), SITE(102358)), NM(203), SITE(102359)), Value(0.01), 1)) {
(void)({ const Value t151966[] = {K_68668, P14_68680, listed({listed({Value((big3_68681 ? 1.2 : (-2.4))), Value((big3_68681 ? 2.6 : 1.0))})}), (truthy(Jmod(j_68675, 3.0)) ? G.KEROSENE_2278 : get(G.NEON3_2236, NM(71), SITE(102360))), Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t151966, uint32_t(6)); });
}
}
} }
(void)({ y_68672; undefined; });
return undefined;
}
// function 74443
Value w11246(const Call& c) { (void)c;     Value a2_68949 = c[0]; 
return listed({a2_68949, Value(7.0)});
}
// petrol 74585
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K_69045 = c[0]; Value q2_69046 = c[1]; Value T4_69047 = c[2]; 
const Value t153113 = T4_69047; needObject(t153113); Value m3_69048 = get(t153113, NM(235), SITE(103109)); Value r_69049 = get(t153113, NM(126), SITE(103110)); Value P14_69050 = ({ const Value t153114[] = {K_69045, get(T4_69047, NM(7), SITE(103111)), get(T4_69047, NM(8), SITE(103112)), m3_69048, get(T4_69047, NM(239), SITE(103113))}; call(G.pen5_2241, undefined, t153114, uint32_t(5)); }); Value f3_69051 = get(T4_69047, NM(161), SITE(103114));
(void)({ const Value t153115 = T4_69047; ({ const Value t153116[] = {get(T4_69047, NM(7), SITE(103115)), get(T4_69047, NM(8), SITE(103116)), Value(1.0)}; invoke(t153115, NM(315), SITE(103117), t153116, uint32_t(3)); }); });
(void)({ const double t153117 = 0.9; set(get(K_69045, NM(128), SITE(103118)), NM(162), Value(t153117), SITE(103119)); t153117; });
(void)({ const Value t153118 = P14_69050; ({ const Value t153119[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t153120[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_69051, undefined, t153120, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_69048))))}; invoke(t153118, NM(246), SITE(103120), t153119, uint32_t(3)); }); });
{ double e_69052 = 0.0;
for (; (e_69052 < 8.0); (e_69052 = (e_69052 + 1.0))) {
{
double a2_69053 = ((-0.86) + (Jmod(e_69052, 4.0) * 0.4)); double b_69054 = ((e_69052 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t153122 = P14_69050; ({ const Value t153123[] = {Value(a2_69053), Value(b_69054), Value(0.22), Value(0.3), ({ const Value t153124[] = {(truthy(Jmod(e_69052, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_69051, undefined, t153124, uint32_t(1)); })}; invoke(t153122, NM(82), SITE(103121), t153123, uint32_t(5)); }); });
(void)({ const Value t153125 = P14_69050; ({ const Value t153126[] = {Value((a2_69053 + 0.07)), Value((b_69054 + 0.3)), Value(0.08), Value(0.12), ({ const Value t153127[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_69051, undefined, t153127, uint32_t(1)); }), Value(false)}; invoke(t153125, NM(82), SITE(103122), t153126, uint32_t(6)); }); });
}
} }
(void)({ const Value t153128 = P14_69050; ({ const Value t153129[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t153130[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_69051, undefined, t153130, uint32_t(1)); })}; invoke(t153128, NM(82), SITE(103123), t153129, uint32_t(5)); }); });
(void)({ const Value t153131 = P14_69050; ({ const Value t153132[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t153131, NM(246), SITE(103124), t153132, uint32_t(1)); }); });
(void)({ const Value t153133 = P14_69050; ({ const Value t153134[] = {TX(8049), Value(1.75), Value(0.74), Value(0.38), ({ const Value t153135 = K_69045; ({ const Value t153136[] = {({ const Value t153137 = get(K_69045, NM(171), SITE(103125)); ({ const Value t153138[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t153137, NM(267), SITE(103126), t153138, uint32_t(1)); }); })}; invoke(t153135, NM(233), SITE(103127), t153136, uint32_t(1)); }); })}; invoke(t153133, NM(37), SITE(103128), t153134, uint32_t(5)); }); });
if (less(({ const Value t153139[] = {Value(1.0)}; call(r_69049, undefined, t153139, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153140[] = {P14_69050, Value((-2.0)), ({ const Value t153141[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_69051, undefined, t153141, uint32_t(1)); })}; call(G.stool_2297, undefined, t153140, uint32_t(3)); });
(void)({ const Value t153142 = K_69045; ({ const Value t153143[] = {Value((num(get(q2_69046, NM(77), SITE(103129))) - 2.0)), get(q2_69046, NM(108), SITE(103130)), ({ Obj* t153144 = object(2); copyInto(t153144, ({ const Value t153145 = K_69045; ({ const Value t153146[] = {get(q2_69046, NM(110), SITE(103131))}; invoke(t153145, NM(353), SITE(103132), t153146, uint32_t(1)); }); })); t153144->put(NM(113), TX(866)); Value{t153144}; })}; invoke(t153142, NM(125), SITE(103133), t153143, uint32_t(3)); }); });
}
}
if (less(({ const Value t153147[] = {Value(2.0)}; call(r_69049, undefined, t153147, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153148[] = {K_69045, add(get(q2_69046, NM(77), SITE(103134)), Value(4.0)), get(q2_69046, NM(108), SITE(103135)), add(get(q2_69046, NM(110), SITE(103136)), Value(2.0))}; call(G.scoot_2299, undefined, t153148, uint32_t(4)); });
}
return undefined;
}
// function 74661
Value w11264(const Call& c) { (void)c;   const Value K_69099 = c.fn->held_()[0]; const Value q2_69100 = c.fn->held_()[1];  Value X_69108 = c[0]; 
return ({ const Value t153292 = get(K_69099, NM(78), SITE(103247)); ({ const Value t153293[] = {X_69108, get(q2_69100, NM(108), SITE(103248))}; invoke(t153292, NM(53), SITE(103249), t153293, uint32_t(2)); }); });
}
// barber 75007
Value w11291(const Call& c) { Globals& G = *now_; (void)c;     Value K_69372 = c[0]; Value q2_69373 = c[1]; Value T4_69374 = c[2]; 
Value P14_69375 = ({ const Value t153969[] = {K_69372, get(T4_69374, NM(7), SITE(103754)), get(T4_69374, NM(8), SITE(103755)), get(T4_69374, NM(235), SITE(103756)), get(T4_69374, NM(239), SITE(103757))}; call(G.pen5_2241, undefined, t153969, uint32_t(5)); }); Value f3_69376 = get(T4_69374, NM(161), SITE(103758));
(void)({ const Value t153970 = P14_69375; ({ const Value t153971[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t153972[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_69376, undefined, t153972, uint32_t(1)); })}; invoke(t153970, NM(82), SITE(103759), t153971, uint32_t(5)); }); });
(void)({ const Value t153973 = P14_69375; ({ const Value t153974[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t153975 = K_69372; ({ const Value t153976[] = {({ const Value t153977 = K_69372; ({ const Value t153978[] = {get(get(K_69372, NM(171), SITE(103760)), NM(274), SITE(103761)), G.WHITE12_2231, Value(0.3)}; invoke(t153977, NM(234), SITE(103762), t153978, uint32_t(3)); }); })}; invoke(t153975, NM(233), SITE(103763), t153976, uint32_t(1)); }); })}; invoke(t153973, NM(82), SITE(103764), t153974, uint32_t(5)); }); });
(void)({ const Value t153979[] = {K_69372, P14_69375, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t153980[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_69376, undefined, t153980, uint32_t(1)); })}; call(G.tarp2_2296, undefined, t153979, uint32_t(6)); });
(void)({ const Value t153981 = P14_69375; ({ const Value t153982[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t153983[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_69376, undefined, t153983, uint32_t(1)); })}; invoke(t153981, NM(82), SITE(103765), t153982, uint32_t(5)); }); });
(void)({ const Value t153984 = K_69372; ({ const Value t153985[] = {get(q2_69373, NM(77), SITE(103766)), get(q2_69373, NM(108), SITE(103767)), ({ Obj* t153986 = object(4); copyInto(t153986, ({ const Value t153987 = K_69372; ({ const Value t153988[] = {get(q2_69373, NM(110), SITE(103768))}; invoke(t153987, NM(353), SITE(103769), t153988, uint32_t(1)); }); })); t153986->put(NM(113), TX(866)); t153986->put(NM(114), Value(1.0)); t153986->put(NM(130), TX(8082)); Value{t153986}; })}; invoke(t153984, NM(125), SITE(103770), t153985, uint32_t(3)); }); });
(void)({ const Value t153989 = K_69372; ({ const Value t153990[] = {Value((num(get(q2_69373, NM(77), SITE(103771))) - 0.62)), get(q2_69373, NM(108), SITE(103772)), ({ Obj* t153991 = object(3); copyInto(t153991, ({ const Value t153992 = K_69372; ({ const Value t153993[] = {add(get(q2_69373, NM(110), SITE(103773)), Value(1.0))}; invoke(t153992, NM(353), SITE(103774), t153993, uint32_t(1)); }); })); t153991->put(NM(113), TX(657)); t153991->put(NM(114), Value(1.0)); Value{t153991}; })}; invoke(t153989, NM(125), SITE(103775), t153990, uint32_t(3)); }); });
return undefined;
}
// splitgate 76338
Value w11354(const Call& c) { Globals& G = *now_; (void)c;     Value K_69756 = c[0]; Value i_69757 = c[1]; Value T4_69758 = c[2]; 
Value P14_69759 = ({ const Value t155111[] = {K_69756, T4_69758, Value(1.0), Value(1.0)}; call(G.P0_2312, undefined, t155111, uint32_t(4)); }); const Value t155112 = T4_69758; needObject(t155112); Value r_69760 = get(t155112, NM(126), SITE(104442)); Value st4_69761 = ({ const Value t155113 = T4_69758; ({ const Value t155114[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t155113, NM(240), SITE(104443), t155114, uint32_t(1)); }); }); Value rim4_69762 = ({ const Value t155115 = T4_69758; ({ const Value t155116[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t155115, NM(240), SITE(104444), t155116, uint32_t(1)); }); }); Value black_69763 = ({ const Value t155117 = T4_69758; ({ const Value t155118[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t155117, NM(240), SITE(104445), t155118, uint32_t(1)); }); }); double n3_69764 = (3.0 + (2.0 * double(i32((num(({ const Value t155119[] = {Value(1.0)}; call(r_69760, undefined, t155119, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t155120 = P14_69759; ({ const Value t155121[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_69761}; invoke(t155120, NM(82), SITE(104446), t155121, uint32_t(5)); }); });
(void)({ const Value t155122 = P14_69759; ({ const Value t155123[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_69762}; invoke(t155122, NM(82), SITE(104447), t155123, uint32_t(5)); }); });
{ double e_69765 = 0.0;
for (; (e_69765 < 8.0); (e_69765 = (e_69765 + 1.0))) {
(void)({ const Value t155125 = P14_69759; ({ const Value t155126[] = {Value(((-23.0) + (e_69765 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_69761}; invoke(t155125, NM(82), SITE(104448), t155126, uint32_t(5)); }); });
} }
for (Walk t155127(listed({listed({Value((-13.0)), Value(n3_69764), Value(0.9)}), listed({Value(13.4), Value((n3_69764 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t155127.next();) { const Value t155128 = listOf(t155127.now()); Value a2_69766 = element(t155128, 0.0); Value k_69767 = element(t155128, 1.0); Value h4_69768 = element(t155128, 2.0);
{
(void)({ const Value t155129 = P14_69759; ({ const Value t155130[] = {Value((num(a2_69766) - (1.8 * num(h4_69768)))), Value(2.3), Value((3.6 * num(h4_69768))), Value((2.4 * num(h4_69768))), ({ const Value t155131 = T4_69758; ({ const Value t155132[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155131, NM(240), SITE(104449), t155132, uint32_t(1)); }); })}; invoke(t155129, NM(82), SITE(104450), t155130, uint32_t(5)); }); });
double y_69769 = (2.3 + (2.4 * num(h4_69768))); double w_69770 = (3.6 * num(h4_69768));
{ double e_69771 = 0.0;
for (; less(Value(e_69771), k_69767, 0); (e_69771 = (e_69771 + 1.0))) {
{
(void)({ const Value t155134 = P14_69759; ({ const Value t155135[] = {listed({listed({Value((num(a2_69766) - w_69770)), Value(y_69769)}), listed({Value((num(a2_69766) - (w_69770 * 0.7))), Value((y_69769 + 0.5)), Value((num(a2_69766) - (w_69770 * 0.4))), Value(({ double t155136 = y_69769; (t155136 + (1.15 * num(h4_69768))); }))}), listed({add(a2_69766, Value((w_69770 * 0.4))), Value(({ double t155137 = y_69769; (t155137 + (1.15 * num(h4_69768))); }))}), listed({add(a2_69766, Value((w_69770 * 0.7))), Value((y_69769 + 0.5)), add(a2_69766, Value(w_69770)), Value(y_69769)})}), black_69763}; invoke(t155134, NM(481), SITE(104451), t155135, uint32_t(2)); }); });
(void)(y_69769 = ({ double t155138 = y_69769; (t155138 + (1.7 * num(h4_69768))); }));
(void)(w_69770 = (w_69770 * 0.84));
(void)({ const Value t155139 = P14_69759; ({ const Value t155140[] = {Value((num(a2_69766) - (w_69770 * 0.3))), Value(({ double t155141 = y_69769; (t155141 - (0.6 * num(h4_69768))); })), Value((w_69770 * 0.6)), Value((0.65 * num(h4_69768))), ({ const Value t155142 = T4_69758; ({ const Value t155143[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155142, NM(240), SITE(104452), t155143, uint32_t(1)); }); }), Value(false)}; invoke(t155139, NM(82), SITE(104453), t155140, uint32_t(6)); }); });
}
} }
(void)({ const Value t155144 = P14_69759; ({ const Value t155145[] = {listed({listed({listed({a2_69766, Value((y_69769 - 0.4))}), listed({a2_69766, Value((y_69769 + 0.8))})})}), ({ const Value t155146 = T4_69758; ({ const Value t155147[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t155146, NM(240), SITE(104454), t155147, uint32_t(1)); }); }), Value(1.4)}; invoke(t155144, NM(246), SITE(104455), t155145, uint32_t(3)); }); });
}
}
for (Walk t155148(listed({Value((-1.0)), Value(1.0)})); t155148.next();) { Value d_69772 = t155148.now();
{
Value g_69773 = ({ const Value t155149 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t155150[] = {Value(function(w11355, "", 1, {d_69772}, 2))}; invoke(t155149, NM(16), SITE(104456), t155150, uint32_t(1)); }); });
(void)({ const Value t155151 = P14_69759; ({ const Value t155152[] = {g_69773, st4_69761}; invoke(t155151, NM(245), SITE(104457), t155152, uint32_t(2)); }); });
(void)({ const Value t155153 = P14_69759; ({ const Value t155154[] = {listed({listed({listed({Value((num(d_69772) * 1.1)), Value(7.9)}), listed({Value((num(d_69772) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_69772) * 1.1)), Value(6.4)}), listed({Value((num(d_69772) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_69772) * 1.1)), Value(4.7)}), listed({Value((num(d_69772) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_69772) * 1.1)), Value(2.8)}), listed({Value((num(d_69772) * 4.7)), Value(2.8)})})}), rim4_69762, Value(Jmax(1.0, (0.16 * num(get(T4_69758, NM(235), SITE(104458))))))}; invoke(t155153, NM(246), SITE(104459), t155154, uint32_t(3)); }); });
(void)({ const Value t155155 = P14_69759; ({ const Value t155156[] = {listed({listed({listed({Value((num(d_69772) * 7.6)), Value(0.0)}), listed({Value((num(d_69772) * 7.6)), Value(5.0)})})}), ({ const Value t155157 = T4_69758; ({ const Value t155158[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t155157, NM(240), SITE(104460), t155158, uint32_t(1)); }); }), Value(1.1)}; invoke(t155155, NM(246), SITE(104461), t155156, uint32_t(3)); }); });
(void)({ const Value t155159 = P14_69759; ({ const Value t155160[] = {listed({listed({Value(((num(d_69772) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_69772) * 7.6)), Value(5.7)}), listed({Value(((num(d_69772) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t155161 = T4_69758; ({ const Value t155162[] = {(less(d_69772, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t155161, NM(240), SITE(104462), t155162, uint32_t(1)); }); })}; invoke(t155159, NM(245), SITE(104463), t155160, uint32_t(2)); }); });
}
}
(void)({ const Value t155163 = P14_69759; ({ const Value t155164[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t155165 = T4_69758; ({ const Value t155166[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155165, NM(240), SITE(104464), t155166, uint32_t(1)); }); })}; invoke(t155163, NM(245), SITE(104465), t155164, uint32_t(2)); }); });
if (less(get(T4_69758, NM(235), SITE(104466)), Value(3.0), 1)) {
{
(void)({ const Value t155167 = K_69756; ({ const Value t155168[] = {Value((num(get(i_69757, NM(77), SITE(104467))) - 1.0)), Value((num(get(i_69757, NM(108), SITE(104468))) - 1.5)), ({ Obj* t155169 = object(4); copyInto(t155169, ({ const Value t155170 = K_69756; ({ const Value t155171[] = {get(i_69757, NM(106), SITE(104469))}; invoke(t155170, NM(353), SITE(104470), t155171, uint32_t(1)); }); })); t155169->put(NM(130), TX(8091)); t155169->put(NM(131), TX(8092)); t155169->put(NM(114), Value(1.0)); Value{t155169}; })}; invoke(t155167, NM(125), SITE(104471), t155168, uint32_t(3)); }); });
(void)({ const Value t155172 = K_69756; ({ const Value t155173[] = {add(get(i_69757, NM(77), SITE(104472)), Value(7.0)), Value((num(get(i_69757, NM(108), SITE(104473))) - 1.5)), ({ Obj* t155174 = object(3); copyInto(t155174, ({ const Value t155175 = K_69756; ({ const Value t155176[] = {add(get(i_69757, NM(106), SITE(104474)), Value(1.0))}; invoke(t155175, NM(353), SITE(104475), t155176, uint32_t(1)); }); })); t155174->put(NM(114), Value((-1.0))); t155174->put(NM(57), TX(624)); Value{t155174}; })}; invoke(t155172, NM(125), SITE(104476), t155173, uint32_t(3)); }); });
}
}
if (less(get(get(K_69756, NM(171), SITE(104477)), NM(203), SITE(104478)), Value(0.01), 1)) {
(void)({ const Value t155177[] = {K_69756, P14_69759, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t155177, uint32_t(6)); });
}
return undefined;
}
// villagemosque 76694
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_70036 = c[0]; Value i_70037 = c[1]; Value T4_70038 = c[2]; 
const Value t155942 = T4_70038; needObject(t155942); Value r_70039 = get(t155942, NM(126), SITE(104914)); Value P14_70040 = ({ const Value t155943[] = {K_70036, T4_70038, Value((less(({ const Value t155944[] = {Value(1.0)}; call(r_70039, undefined, t155944, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2312, undefined, t155943, uint32_t(4)); }); Value wall4_70041 = ({ const Value t155945 = T4_70038; ({ const Value t155946[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t155945, NM(240), SITE(104915), t155946, uint32_t(1)); }); }); Value green4_70042 = ({ const Value t155947 = T4_70038; ({ const Value t155948[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t155947, NM(240), SITE(104916), t155948, uint32_t(1)); }); }); Value gold_70043 = ({ const Value t155949 = T4_70038; ({ const Value t155950[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t155949, NM(240), SITE(104917), t155950, uint32_t(1)); }); }); bool old3_70044 = less(({ const Value t155951[] = {Value(2.0)}; call(r_70039, undefined, t155951, uint32_t(1)); }), Value(0.5), 0); const Value t155952 = K_70036; needObject(t155952); Value L3_70045 = get(t155952, NM(171), SITE(104918));
(void)({ const Value t155953 = P14_70040; ({ const Value t155954[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t155955 = T4_70038; ({ const Value t155956[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t155955, NM(240), SITE(104919), t155956, uint32_t(1)); }); })}; invoke(t155953, NM(82), SITE(104920), t155954, uint32_t(5)); }); });
(void)({ const Value t155957 = P14_70040; ({ const Value t155958[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_70041}; invoke(t155957, NM(82), SITE(104921), t155958, uint32_t(5)); }); });
{ double e_70047 = 0.0;
for (; (e_70047 < 5.0); (e_70047 = (e_70047 + 1.0))) {
{
double a3_70048 = ((-7.0) + (e_70047 * 3.5));
(void)({ const Value t155960 = P14_70040; ({ const Value t155961[] = {listed({listed({Value((a3_70048 - 1.0)), Value(0.6)}), listed({Value((a3_70048 - 1.0)), Value(2.6)}), listed({Value((a3_70048 - 0.9)), Value(3.6), Value(a3_70048), Value(4.0)}), listed({Value((a3_70048 + 0.9)), Value(3.6), Value((a3_70048 + 1.0)), Value(2.6)}), listed({Value((a3_70048 + 1.0)), Value(0.6)})}), ((e_70047 == 2.0) ? ({ const Value t155962 = T4_70038; ({ const Value t155963[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t155962, NM(240), SITE(104922), t155963, uint32_t(1)); }); }) : ({ const Value t155964[] = {K_70036, Value((0.1 + (0.1 * e_70047)))}; call(G.pane3_2240, undefined, t155964, uint32_t(2)); }))}; invoke(t155960, NM(481), SITE(104923), t155961, uint32_t(2)); }); });
}
} }
(void)({ const Value t155965 = P14_70040; ({ const Value t155966[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_70042}; invoke(t155965, NM(82), SITE(104924), t155966, uint32_t(5)); }); });
if (old3_70044) {
for (Walk t155967(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t155967.next();) { const Value t155968 = listOf(t155967.now()); Value w_70049 = element(t155968, 0.0); Value y_70050 = element(t155968, 1.0); Value h4_70051 = element(t155968, 2.0);
{
(void)({ const Value t155969 = P14_70040; ({ const Value t155970[] = {listed({listed({Value((-num(w_70049))), y_70050}), listed({Value(((-num(w_70049)) * 0.4)), add(y_70050, h4_70051)}), listed({Value((num(w_70049) * 0.4)), add(y_70050, h4_70051)}), listed({w_70049, y_70050})}), green4_70042}; invoke(t155969, NM(245), SITE(104925), t155970, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t155971 = P14_70040; ({ const Value t155972[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_70041}; invoke(t155971, NM(82), SITE(104926), t155972, uint32_t(5)); }); });
(void)({ const Value t155973 = P14_70040; ({ const Value t155974[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_70043}; invoke(t155973, NM(481), SITE(104927), t155974, uint32_t(2)); }); });
}
}
(void)({ const Value t155975 = P14_70040; ({ const Value t155976[] = {listed({listed({listed({Value(0.0), Value((old3_70044 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_70044 ? 14.0 : 13.4))})})}), gold_70043, Value(1.3)}; invoke(t155975, NM(246), SITE(104928), t155976, uint32_t(3)); }); });
double a2_70046 = 13.0;
(void)({ const Value t155977 = P14_70040; ({ const Value t155978[] = {Value((a2_70046 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_70041}; invoke(t155977, NM(82), SITE(104929), t155978, uint32_t(5)); }); });
(void)({ const Value t155979 = P14_70040; ({ const Value t155980[] = {Value((a2_70046 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_70042}; invoke(t155979, NM(82), SITE(104930), t155980, uint32_t(5)); }); });
(void)({ const Value t155981 = P14_70040; ({ const Value t155982[] = {Value((a2_70046 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_70041}; invoke(t155981, NM(82), SITE(104931), t155982, uint32_t(5)); }); });
(void)({ const Value t155983 = P14_70040; ({ const Value t155984[] = {listed({listed({Value((a2_70046 - 1.1)), Value(15.6)}), listed({Value((a2_70046 - 1.2)), Value(17.2), Value(a2_70046), Value(18.4)}), listed({Value((a2_70046 + 1.2)), Value(17.2), Value((a2_70046 + 1.1)), Value(15.6)})}), (old3_70044 ? green4_70042 : gold_70043)}; invoke(t155983, NM(481), SITE(104932), t155984, uint32_t(2)); }); });
(void)({ const Value t155985[] = {K_70036, P14_70040, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t155986 = T4_70038; ({ const Value t155987[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155986, NM(240), SITE(104933), t155987, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155985, uint32_t(6)); });
if (less(get(L3_70045, NM(203), SITE(104934)), Value(0.01), 1)) {
{
(void)({ const Value t155988[] = {K_70036, ({ const Value t155989 = P14_70040; ({ const Value t155990[] = {Value(0.0)}; invoke(t155989, NM(83), SITE(104935), t155990, uint32_t(1)); }); }), ({ const Value t155991 = P14_70040; ({ const Value t155992[] = {Value(5.0)}; invoke(t155991, NM(241), SITE(104936), t155992, uint32_t(1)); }); }), Value((14.0 * num(get(T4_70038, NM(235), SITE(104937))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_70045, NM(203), SITE(104938)))))}; call(G.glow2_2242, undefined, t155988, uint32_t(6)); });
(void)({ const Value t155993[] = {K_70036, P14_70040, listed({listed({listed({Value((a2_70046 - 1.7)), Value(12.9)}), listed({Value((a2_70046 + 1.7)), Value(12.9)})})}), get(G.NEON3_2236, NM(71), SITE(104939)), Value(1.2)}; call(G.tube4_2243, undefined, t155993, uint32_t(5)); });
(void)({ const Value t155994[] = {K_70036, P14_70040, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM13_2309, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t155994, uint32_t(6)); });
}
}
return undefined;
}
// P02 77191
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_70364 = c[0]; Value T4_70365 = c[1]; Value t156897 = c[2]; if (t156897.undef()) t156897 = Value(1.0); Value dir_70366 = t156897; Value t156898 = c[3]; if (t156898.undef()) t156898 = Value(1.0); Value up6_70367 = t156898; 
(void)({ const double t156899 = 0.9; set(get(K_70364, NM(128), SITE(105540)), NM(162), Value(t156899), SITE(105541)); t156899; });
return ({ const Value t156900[] = {K_70364, get(T4_70365, NM(83), SITE(105542)), add(get(T4_70365, NM(8), SITE(105543)), up6_70367), get(T4_70365, NM(235), SITE(105544)), get(T4_70365, NM(48), SITE(105545)), dir_70366}; call(G.pen5_2241, undefined, t156900, uint32_t(6)); });
}
// kasbah 77985
Value w11478(const Call& c) { Globals& G = *now_; (void)c;     Value K_70710 = c[0]; Value i_70711 = c[1]; Value T4_70712 = c[2]; 
const Value t157752 = T4_70712; needObject(t157752); Value r_70713 = get(t157752, NM(126), SITE(105993)); Value P14_70714 = ({ const Value t157753[] = {K_70710, T4_70712, ({ const Value t157754[] = {T4_70712}; call(G.flip_2353, undefined, t157754, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t157753, uint32_t(4)); }); Value q2_70715 = ({ Value t157756 = G.MUD_2367; element(t157756, double(i32((num(({ const Value t157755[] = {Value(2.0)}; call(r_70713, undefined, t157755, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_70716 = ({ const Value t157757 = T4_70712; ({ const Value t157758[] = {q2_70715}; invoke(t157757, NM(240), SITE(105994), t157758, uint32_t(1)); }); }); Value dk_70717 = ({ const Value t157759 = T4_70712; ({ const Value t157760[] = {({ const Value t157761 = K_70710; ({ const Value t157762[] = {q2_70715, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t157761, NM(234), SITE(105995), t157762, uint32_t(3)); }); })}; invoke(t157759, NM(240), SITE(105996), t157760, uint32_t(1)); }); });
(void)({ const Value t157763 = P14_70714; ({ const Value t157764[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_70717}; invoke(t157763, NM(82), SITE(105997), t157764, uint32_t(5)); }); });
{ double y_70718 = 0.0;
for (; (y_70718 < 2.0); (y_70718 = (y_70718 + 1.0))) {
{ double e_70719 = 0.0;
for (; (e_70719 < 5.0); (e_70719 = (e_70719 + 1.0))) {
(void)({ const Value t157767 = P14_70714; ({ const Value t157768[] = {listed({listed({Value((((-6.6) + (e_70719 * 3.0)) - 0.4)), Value((2.0 + (y_70718 * 3.0)))}), listed({Value((((-6.6) + (e_70719 * 3.0)) - 0.4)), Value((3.0 + (y_70718 * 3.0)))}), listed({Value((((-6.6) + (e_70719 * 3.0)) - 0.4)), Value((3.6 + (y_70718 * 3.0))), Value(((-6.6) + (e_70719 * 3.0))), Value((3.7 + (y_70718 * 3.0)))}), listed({Value((((-6.6) + (e_70719 * 3.0)) + 0.4)), Value((3.6 + (y_70718 * 3.0))), Value((((-6.6) + (e_70719 * 3.0)) + 0.4)), Value((3.0 + (y_70718 * 3.0)))}), listed({Value((((-6.6) + (e_70719 * 3.0)) + 0.4)), Value((2.0 + (y_70718 * 3.0)))})}), ({ const Value t157769[] = {K_70710, ({ const Value t157770[] = {Value(({ double t157771 = (10.0 + e_70719); (t157771 + (y_70718 * 5.0)); }))}; call(r_70713, undefined, t157770, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157769, uint32_t(3)); })}; invoke(t157767, NM(481), SITE(105998), t157768, uint32_t(2)); }); });
} }
} }
for (Walk t157772(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t157772.next();) { const Value t157773 = listOf(t157772.now()); Value a2_70720 = element(t157773, 0.0); Value h4_70721 = element(t157773, 1.0);
{
(void)({ const Value t157774 = P14_70714; ({ const Value t157775[] = {listed({listed({Value((num(a2_70720) - 2.6)), Value(0.0)}), listed({Value((num(a2_70720) - 1.9)), h4_70721}), listed({add(a2_70720, Value(1.9)), h4_70721}), listed({add(a2_70720, Value(2.6)), Value(0.0)})}), col_70716}; invoke(t157774, NM(245), SITE(105999), t157775, uint32_t(2)); }); });
for (Walk t157776(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t157776.next();) { Value d_70722 = t157776.now();
(void)({ const Value t157777 = P14_70714; ({ const Value t157778[] = {listed({listed({add(a2_70720, d_70722), h4_70721}), listed({add(add(a2_70720, d_70722), Value(0.1)), add(h4_70721, Value(0.9))}), listed({add(add(a2_70720, d_70722), Value(0.55)), add(h4_70721, Value(1.3))}), listed({add(add(a2_70720, d_70722), Value(1.0)), add(h4_70721, Value(0.9))}), listed({add(add(a2_70720, d_70722), Value(1.1)), h4_70721})}), col_70716}; invoke(t157777, NM(245), SITE(106000), t157778, uint32_t(2)); }); });
}
if (less(get(T4_70712, NM(235), SITE(106001)), Value(2.4), 1)) {
{
(void)({ const Value t157779 = P14_70714; ({ const Value t157780[] = {listed({listed({listed({Value((num(a2_70720) - 1.8)), Value((num(h4_70721) - 0.7))}), listed({add(a2_70720, Value(1.8)), Value((num(h4_70721) - 0.7))})}), listed({listed({Value((num(a2_70720) - 1.9)), Value((num(h4_70721) - 3.0))}), listed({add(a2_70720, Value(1.9)), Value((num(h4_70721) - 3.0))})})}), ({ const Value t157781[] = {K_70710, Value(0.26)}; call(G.shade6_2352, undefined, t157781, uint32_t(2)); }), Value(0.9)}; invoke(t157779, NM(246), SITE(106002), t157780, uint32_t(3)); }); });
{ double e_70723 = 0.0;
for (; (e_70723 < 3.0); (e_70723 = (e_70723 + 1.0))) {
(void)({ const Value t157783 = P14_70714; ({ const Value t157784[] = {listed({listed({Value(({ double t157785 = (num(a2_70720) - 1.4); (t157785 + (e_70723 * 1.1)); })), Value((num(h4_70721) - 2.6))}), listed({Value(({ double t157786 = (num(a2_70720) - 0.9); (t157786 + (e_70723 * 1.1)); })), Value((num(h4_70721) - 1.1))}), listed({Value(({ double t157787 = (num(a2_70720) - 0.4); (t157787 + (e_70723 * 1.1)); })), Value((num(h4_70721) - 2.6))})}), ({ const Value t157788[] = {K_70710, Value(0.24)}; call(G.shade6_2352, undefined, t157788, uint32_t(2)); }), Value(false)}; invoke(t157783, NM(245), SITE(106003), t157784, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t157789 = P14_70714; ({ const Value t157790[] = {Value((num(a2_70720) - 0.3)), Value((num(h4_70721) * 0.55)), Value(0.6), Value(0.9), ({ const Value t157791[] = {K_70710, ({ const Value t157792[] = {add(a2_70720, Value(40.0))}; call(r_70713, undefined, t157792, uint32_t(1)); }), G.OIL_2349}; call(G.pane3_2240, undefined, t157791, uint32_t(3)); })}; invoke(t157789, NM(82), SITE(106004), t157790, uint32_t(5)); }); });
}
}
(void)({ const Value t157793 = P14_70714; ({ const Value t157794[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t157795 = T4_70712; ({ const Value t157796[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t157795, NM(240), SITE(106005), t157796, uint32_t(1)); }); })}; invoke(t157793, NM(481), SITE(106006), t157794, uint32_t(2)); }); });
for (Walk t157797(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t157797.next();) { Value a2_70724 = t157797.now();
(void)({ Value t157800 = ({ Value t157798 = get(i_70711, NM(77), SITE(106007)); add(t157798, Value((num(get(P14_70714, NM(114), SITE(106008))) * num(a2_70724)))); }); Value t157801 = add(get(i_70711, NM(108), SITE(106009)), Value(1.0)); double t157802 = (8.0 + (4.0 * num(({ const Value t157799[] = {add(a2_70724, Value(50.0))}; call(r_70713, undefined, t157799, uint32_t(1)); })))); double t157803 = double(i32(num(a2_70724)) & i32(7.0)); f2608(K_70710, TX(8105), t157800, t157801, Value(t157802), Value(t157803), get(T4_70712, NM(240), SITE(106010)), undefined, undefined); });
}
return undefined;
}
// cloth 78362
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_70973 = c[0]; Value X_70974 = c[1]; Value z_70975 = c[2]; Value dir_70976 = c[3]; Value l_70977 = c[4]; Value col_70978 = c[5]; Value ink_70979 = c[6]; 
const Value t158715 = listOf(({ const Value t158714[] = {K_70973, X_70974, z_70975}; call(G.foot4_2283, undefined, t158714, uint32_t(3)); })); Value x_70980 = element(t158715, 0.0); Value y_70981 = element(t158715, 1.0); Value m3_70982 = element(t158715, 2.0); Value P14_70983 = ({ const Value t158716[] = {K_70973, x_70980, y_70981, m3_70982, ({ const Value t158717 = ink_70979; truthy(t158717) ? t158717 : get(K_70973, NM(239), SITE(106551)); }), dir_70976}; call(G.pen5_2241, undefined, t158716, uint32_t(6)); });
(void)({ const double t158718 = 0.8; set(get(K_70973, NM(128), SITE(106552)), NM(162), Value(t158718), SITE(106553)); t158718; });
(void)({ const Value t158719 = P14_70983; ({ const Value t158720[] = {l_70977, ({ const Value t158721 = K_70973; ({ const Value t158722[] = {({ const Value t158723 = K_70973; ({ const Value t158724[] = {({ const Value t158725 = K_70973; ({ const Value t158726[] = {z_70975, ({ const Value t158727 = get(K_70973, NM(171), SITE(106554)); ({ const Value t158728[] = {col_70978}; invoke(t158727, NM(267), SITE(106555), t158728, uint32_t(1)); }); })}; invoke(t158725, NM(284), SITE(106556), t158726, uint32_t(2)); }); }), get(get(K_70973, NM(171), SITE(106557)), NM(78), SITE(106558)), Value((0.3 * num(get(get(K_70973, NM(171), SITE(106559)), NM(203), SITE(106560)))))}; invoke(t158723, NM(234), SITE(106561), t158724, uint32_t(3)); }); })}; invoke(t158721, NM(233), SITE(106562), t158722, uint32_t(1)); }); })}; invoke(t158719, NM(245), SITE(106563), t158720, uint32_t(2)); }); });
return P14_70983;
}
// honeystand 78444
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value K_71043 = c[0]; Value q2_71044 = c[1]; Value T4_71045 = c[2]; 
Value P14_71046 = ({ const Value t158841[] = {K_71043, get(T4_71045, NM(7), SITE(106638)), get(T4_71045, NM(8), SITE(106639)), get(T4_71045, NM(235), SITE(106640)), get(T4_71045, NM(239), SITE(106641))}; call(G.pen5_2241, undefined, t158841, uint32_t(5)); }); Value f3_71047 = get(T4_71045, NM(161), SITE(106642));
(void)({ const Value t158842 = T4_71045; ({ const Value t158843[] = {get(T4_71045, NM(7), SITE(106643)), get(T4_71045, NM(8), SITE(106644)), Value(1.6)}; invoke(t158842, NM(315), SITE(106645), t158843, uint32_t(3)); }); });
(void)({ const Value t158844 = P14_71046; ({ const Value t158845[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t158846[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71047, undefined, t158846, uint32_t(1)); })}; invoke(t158844, NM(82), SITE(106646), t158845, uint32_t(5)); }); });
(void)({ const Value t158847 = P14_71046; ({ const Value t158848[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t158849[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71047, undefined, t158849, uint32_t(1)); }), Value(1.3)}; invoke(t158847, NM(246), SITE(106647), t158848, uint32_t(3)); }); });
{ double e_71048 = 0.0;
for (; (e_71048 < 9.0); (e_71048 = (e_71048 + 1.0))) {
{
(void)({ const Value t158851 = P14_71046; ({ const Value t158852[] = {Value(((-1.45) + (e_71048 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t158853[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_71047, undefined, t158853, uint32_t(1)); })}; invoke(t158851, NM(82), SITE(106648), t158852, uint32_t(5)); }); });
(void)({ const Value t158854 = P14_71046; ({ const Value t158855[] = {Value(((-1.45) + (e_71048 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t158856[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_71047, undefined, t158856, uint32_t(1)); }), Value(false)}; invoke(t158854, NM(82), SITE(106649), t158855, uint32_t(6)); }); });
}
} }
{ double e_71049 = 0.0;
for (; (e_71049 < 3.0); (e_71049 = (e_71049 + 1.0))) {
{
(void)({ const Value t158858 = P14_71046; ({ const Value t158859[] = {listed({listed({Value((2.0 + (e_71049 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_71049 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_71049 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_71049 * 0.7))), Value(0.0)})}), ({ const Value t158860[] = {({ Value t158862 = G.STRONG_2152; element(t158862, Jmod(double(i32(num(({ double t158861 = e_71049; add(Value(t158861), get(q2_71044, NM(110), SITE(106650))); }))) & i32(255.0)), 9.0)); })}; call(f3_71047, undefined, t158860, uint32_t(1)); })}; invoke(t158858, NM(245), SITE(106651), t158859, uint32_t(2)); }); });
(void)({ const Value t158863 = P14_71046; ({ const Value t158864[] = {({ const Value t158865[] = {Value(e_71049), Value((2.2 + (e_71049 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t158865, uint32_t(7)); }), ({ const Value t158866[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_71047, undefined, t158866, uint32_t(1)); }), Value(false)}; invoke(t158863, NM(245), SITE(106652), t158864, uint32_t(3)); }); });
}
} }
(void)({ const Value t158867 = K_71043; ({ const Value t158868[] = {Value((num(get(q2_71044, NM(77), SITE(106653))) - 2.2)), get(q2_71044, NM(108), SITE(106654)), ({ Obj* t158869 = object(3); copyInto(t158869, ({ const Value t158870 = K_71043; ({ const Value t158871[] = {get(q2_71044, NM(110), SITE(106655))}; invoke(t158870, NM(353), SITE(106656), t158871, uint32_t(1)); }); })); t158869->put(NM(113), TX(959)); t158869->put(NM(114), Value(1.0)); Value{t158869}; })}; invoke(t158867, NM(125), SITE(106657), t158868, uint32_t(3)); }); });
(void)({ const Value t158872 = K_71043; ({ const Value t158873[] = {add(get(q2_71044, NM(77), SITE(106658)), Value(0.2)), add(get(q2_71044, NM(108), SITE(106659)), Value(0.4)), ({ Obj* t158874 = object(3); copyInto(t158874, ({ const Value t158875 = K_71043; ({ const Value t158876[] = {add(get(q2_71044, NM(110), SITE(106660)), Value(1.0))}; invoke(t158875, NM(353), SITE(106661), t158876, uint32_t(1)); }); })); t158874->put(NM(113), TX(866)); t158874->put(NM(538), TX(928)); Value{t158874}; })}; invoke(t158872, NM(125), SITE(106662), t158873, uint32_t(3)); }); });
return undefined;
}
// conchbar 82687
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value K_72496 = c[0]; Value i_72497 = c[1]; Value T4_72498 = c[2]; 
Value P14_72499 = ({ const Value t162598[] = {K_72496, i_72497, T4_72498}; call(G.begin_2479, undefined, t162598, uint32_t(3)); }); Value mat5_72500 = ({ const Value t162599[] = {K_72496}; call(G.near6_2238, undefined, t162599, uint32_t(1)); }); const Value t162600 = T4_72498; needObject(t162600); Value r_72501 = get(t162600, NM(126), SITE(108785)); const Value t162601 = K_72496; needObject(t162601); Value L3_72502 = get(t162601, NM(171), SITE(108786)); Value col_72503 = ({ Value t162603 = G.NEON3_2236; element(t162603, ({ Value t162602 = G.TUBES_2474; element(t162602, Jmod(num(get(i_72497, NM(106), SITE(108787))), 7.0)); })); });
(void)({ const Value t162604 = P14_72499; ({ const Value t162605[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t162606[] = {({ Value t162607 = G.CONCH_2478; element(t162607, Jmod(num(get(i_72497, NM(106), SITE(108788))), 6.0)); })}; call(mat5_72500, undefined, t162606, uint32_t(1)); })}; invoke(t162604, NM(82), SITE(108789), t162605, uint32_t(5)); }); });
(void)({ const Value t162608 = P14_72499; ({ const Value t162609[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t162610[] = {element(G.TIN3_2477, 0.0)}; call(mat5_72500, undefined, t162610, uint32_t(1)); })}; invoke(t162608, NM(245), SITE(108790), t162609, uint32_t(2)); }); });
(void)({ const Value t162611 = P14_72499; ({ const Value t162612[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t162613 = K_72496; ({ const Value t162614[] = {({ const Value t162615 = K_72496; ({ const Value t162616[] = {({ const Value t162617 = L3_72502; ({ const Value t162618[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t162617, NM(267), SITE(108791), t162618, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_72502, NM(203), SITE(108792)))))}; invoke(t162615, NM(234), SITE(108793), t162616, uint32_t(3)); }); })}; invoke(t162613, NM(233), SITE(108794), t162614, uint32_t(1)); }); })}; invoke(t162611, NM(82), SITE(108795), t162612, uint32_t(5)); }); });
(void)({ const Value t162619 = P14_72499; ({ const Value t162620[] = {({ const Value t162621 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t162622[] = {Value(function(w11840, "", 1, {}, 2))}; invoke(t162621, NM(16), SITE(108796), t162622, uint32_t(1)); }); }), ({ const Value t162623[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72500, undefined, t162623, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_72499, NM(235), SITE(108797))))))}; invoke(t162619, NM(246), SITE(108798), t162620, uint32_t(3)); }); });
(void)({ const Value t162624 = P14_72499; ({ const Value t162625[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t162626[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72500, undefined, t162626, uint32_t(1)); })}; invoke(t162624, NM(82), SITE(108799), t162625, uint32_t(5)); }); });
(void)({ const Value t162627 = P14_72499; ({ const Value t162628[] = {({ Arr* t162629 = array(2); t162629->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t162629, ({ const Value t162630 = global(NM(154), SITE(108800)); ({ const Value t162631[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11841, "", 2, {}, 2))}; invoke(t162630, NM(100), SITE(108801), t162631, uint32_t(2)); }); })); Value{t162629}; }), ({ const Value t162632[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72500, undefined, t162632, uint32_t(1)); }), Value(0.9)}; invoke(t162627, NM(246), SITE(108802), t162628, uint32_t(3)); }); });
{ double e_72507 = 0.0;
for (; (e_72507 < 4.0); (e_72507 = (e_72507 + 1.0))) {
(void)({ const Value t162634 = P14_72499; ({ const Value t162635[] = {Value(((-8.0) + (e_72507 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t162636[] = {K_72496, ({ const Value t162637[] = {Value(e_72507)}; call(r_72501, undefined, t162637, uint32_t(1)); })}; call(G.pane3_2240, undefined, t162636, uint32_t(2)); })}; invoke(t162634, NM(82), SITE(108803), t162635, uint32_t(5)); }); });
} }
(void)({ const Value t162638 = P14_72499; ({ const Value t162639[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t162640[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_72500, undefined, t162640, uint32_t(1)); })}; invoke(t162638, NM(82), SITE(108804), t162639, uint32_t(5)); }); });
(void)({ const Value t162641[] = {K_72496, P14_72499, ({ Value t162642 = listed({TX(8280), TX(8281), TX(8282)}); element(t162642, Jmod(num(get(i_72497, NM(106), SITE(108805))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_72503}; call(G.neonText2_2244, undefined, t162641, uint32_t(7)); });
(void)({ const Value t162643[] = {K_72496, P14_72499, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2236, NM(896), SITE(108806)), Value(1.2)}; call(G.tube4_2243, undefined, t162643, uint32_t(5)); });
{ double e_72508 = 0.0;
for (; (e_72508 < 5.0); (e_72508 = (e_72508 + 1.0))) {
if (less(({ const Value t162645[] = {Value((20.0 + e_72508))}; call(r_72501, undefined, t162645, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t162646 = K_72496; ({ const Value t162647[] = {Value(({ double t162648 = (num(get(i_72497, NM(77), SITE(108807))) - 7.0); (t162648 + (e_72508 * 3.2)); })), Value((num(get(i_72497, NM(108), SITE(108808))) - 1.4)), ({ Obj* t162649 = object(4); copyInto(t162649, ({ const Value t162650 = K_72496; ({ const Value t162651[] = {Value(({ double t162652 = Jmod(num(get(i_72497, NM(106), SITE(108809))), 90.0); (t162652 + e_72508); }))}; invoke(t162650, NM(353), SITE(108810), t162651, uint32_t(1)); }); })); t162649->put(NM(113), (truthy(double(i32(e_72508) & i32(1.0))) ? TX(866) : TX(61))); t162649->put(NM(57), TX(623)); t162649->put(NM(114), Value((less(({ const Value t162653[] = {Value((30.0 + e_72508))}; call(r_72501, undefined, t162653, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t162649}; })}; invoke(t162646, NM(125), SITE(108811), t162647, uint32_t(3)); }); });
}
} }
(void)({ const Value t162654[] = {K_72496, P14_72499, ({ const Value t162655 = global(NM(154), SITE(108812)); ({ const Value t162656[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11842, "", 2, {}, 2))}; invoke(t162655, NM(100), SITE(108813), t162656, uint32_t(2)); }); }), G.WARM15_2469, Value(1.0), Value(0.6)}; call(G.lampRow_2292, undefined, t162654, uint32_t(6)); });
{ double e_72511 = 0.0;
for (; (e_72511 < 3.0); (e_72511 = (e_72511 + 1.0))) {
(void)({ const Value t162658[] = {K_72496, made(SHAPE(434), {TX(1288), ({ Value t162659 = add(get(i_72497, NM(77), SITE(108814)), Value(12.4)); add(t162659, Value((e_72511 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t162661 = G.COATS4_2484; element(t162661, Jmod(num(({ Value t162660 = get(i_72497, NM(106), SITE(108815)); add(t162660, Value(e_72511)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72497, NM(108), SITE(108816))) - 3.0)), Value(function(w11843, "", 1, {K_72496, i_72497}, 2))}; call(G.park_2483, undefined, t162658, uint32_t(4)); });
} }
return undefined;
}
// pinkbird 82992
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value K_72729 = c[0]; Value q2_72730 = c[1]; Value T4_72731 = c[2]; 
Value P14_72732 = ({ const Value t163200[] = {K_72729, T4_72731}; call(G.small6_2480, undefined, t163200, uint32_t(2)); });
for (Walk t163201(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t163201.next();) { const Value t163202 = listOf(t163201.now()); Value a2_72733 = element(t163202, 0.0); Value d_72734 = element(t163202, 1.0);
{
(void)({ const Value t163203 = P14_72732; ({ const Value t163204[] = {listed({listed({listed({a2_72733, Value(0.0)}), listed({a2_72733, Value(0.55)})}), listed({listed({add(a2_72733, Value((0.08 * num(d_72734)))), Value(0.0)}), listed({add(a2_72733, Value((0.08 * num(d_72734)))), Value(0.55)})})}), get(T4_72731, NM(239), SITE(109188)), Value(0.9)}; invoke(t163203, NM(246), SITE(109189), t163204, uint32_t(3)); }); });
(void)({ const Value t163205 = P14_72732; ({ const Value t163206[] = {listed({listed({Value((num(a2_72733) - (0.36 * num(d_72734)))), Value(0.72)}), listed({Value((num(a2_72733) - (0.1 * num(d_72734)))), Value(0.45), add(a2_72733, Value((0.2 * num(d_72734)))), Value(0.58)}), listed({add(a2_72733, Value((0.32 * num(d_72734)))), Value(0.8), add(a2_72733, Value((0.16 * num(d_72734)))), Value(0.98)}), listed({add(a2_72733, Value((0.06 * num(d_72734)))), Value(1.14), add(a2_72733, Value((0.24 * num(d_72734)))), Value(1.16)}), listed({add(a2_72733, Value((0.4 * num(d_72734)))), Value(1.12), add(a2_72733, Value((0.36 * num(d_72734)))), Value(0.98)}), listed({add(a2_72733, Value((0.3 * num(d_72734)))), Value(1.28), add(a2_72733, Value((0.12 * num(d_72734)))), Value(1.24)}), listed({Value((num(a2_72733) - (0.04 * num(d_72734)))), Value(1.12), add(a2_72733, Value((0.1 * num(d_72734)))), Value(0.9)}), listed({a2_72733, Value(0.84), Value((num(a2_72733) - (0.36 * num(d_72734)))), Value(0.72)})}), ({ const Value t163207 = T4_72731; ({ const Value t163208[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t163207, NM(161), SITE(109190), t163208, uint32_t(1)); }); })}; invoke(t163205, NM(481), SITE(109191), t163206, uint32_t(2)); }); });
}
}
return undefined;
}
// flats 83056
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_72774 = c[0]; Value q2_72775 = c[1]; Value T4_72776 = c[2]; 
Value z_72777 = get(q2_72775, NM(108), SITE(109290)); double m3_72778 = ({ Value t163347 = get(K_72774, NM(181), SITE(109291)); (num(t163347) / num(add(z_72777, get(K_72774, NM(285), SITE(109292))))); }); Value P14_72779 = ({ const Value t163348[] = {K_72774, ({ const Value t163349 = K_72774; ({ const Value t163350[] = {({ Value t163351 = get(q2_72775, NM(77), SITE(109293)); add(t163351, Value((3.0 * std::sin((num(get(K_72774, NM(123), SITE(109294))) * 0.04))))); }), z_72777}; invoke(t163349, NM(296), SITE(109295), t163350, uint32_t(2)); }); }), ({ const Value t163352 = K_72774; ({ const Value t163353[] = {Value(0.0), z_72777}; invoke(t163352, NM(297), SITE(109296), t163353, uint32_t(2)); }); }), Value(m3_72778), get(T4_72776, NM(239), SITE(109297))}; call(G.pen5_2241, undefined, t163348, uint32_t(5)); }); Value f3_72780 = get(T4_72776, NM(161), SITE(109298));
(void)({ const Value t163354[] = {K_72774, P14_72779, Value(0.0), Value(5.6), ({ const Value t163355[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_72780, undefined, t163355, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2466, undefined, t163354, uint32_t(6)); });
(void)({ const Value t163356 = P14_72779; ({ const Value t163357[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_72776, NM(239), SITE(109299)), Value(1.0)}; invoke(t163356, NM(246), SITE(109300), t163357, uint32_t(3)); }); });

(void)f11878((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_72779, f3_72780, m3_72778);
(void)f11878(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_72779, f3_72780, m3_72778);
(void)({ const Value t163358 = P14_72779; ({ const Value t163359[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t163360 = K_72774; ({ const Value t163361[] = {get(K_72774, NM(48), SITE(109301)), Value(0.7)}; invoke(t163360, NM(233), SITE(109302), t163361, uint32_t(2)); }); }), Value(0.8)}; invoke(t163358, NM(246), SITE(109303), t163359, uint32_t(3)); }); });
return undefined;
}
// low5 83780
Value w11943(const Call& c) { Globals& G = *now_; (void)c;     Value w_73137 = c[0]; Value X_73138 = c[1]; 
if (!truthy(({ Value t164359; t164359 = ({ const Value t164360 = w_73137; if (t164360.none()) goto L164358; get(t164360, NM(74), SITE(109981)); }); L164358: t164359; }))) {
return Value(0.0);
}
Value m3_73139 = ({ const Value t164361 = G.LOW6_2559; ({ const Value t164362[] = {w_73137}; invoke(t164361, NM(176), SITE(109982), t164362, uint32_t(1)); }); });
if (!truthy(m3_73139)) {
(void)({ const Value t164363 = G.LOW6_2559; ({ const Value t164364[] = {w_73137, (m3_73139 = construct(global(NM(396), SITE(109983)), nullptr, uint32_t(0)))}; invoke(t164363, NM(179), SITE(109984), t164364, uint32_t(2)); }); });
}
double k_73140 = std::floor((num(X_73138) / 2000.0));
Value l_73141 = ({ const Value t164365 = m3_73139; ({ const Value t164366[] = {Value(k_73140)}; invoke(t164365, NM(176), SITE(109985), t164366, uint32_t(1)); }); });
if (!truthy(l_73141)) {
{
if (less(get(m3_73139, NM(177), SITE(109986)), Value(60.0), 1)) {
(void)({ const Value t164367 = m3_73139; invoke(t164367, NM(178), SITE(109987), nullptr, uint32_t(0)); });
}
(void)({ const Value t164368 = m3_73139; ({ const Value t164369[] = {Value(k_73140), (l_73141 = ({ const Value t164374 = ({ const Value t164372 = ({ const Value t164370 = w_73137; ({ const Value t164371[] = {Value(((k_73140 * 2000.0) - 300.0)), Value(((k_73140 * 2000.0) + 2300.0)), TX(172)}; invoke(t164370, NM(74), SITE(109988), t164371, uint32_t(3)); }); }); ({ const Value t164373[] = {Value(function(w11944, "", 1, {}, 2))}; invoke(t164372, NM(52), SITE(109989), t164373, uint32_t(1)); }); }); ({ const Value t164375[] = {Value(function(w11945, "", 1, {}, 2))}; invoke(t164374, NM(16), SITE(109990), t164375, uint32_t(1)); }); }))}; invoke(t164368, NM(179), SITE(109991), t164369, uint32_t(2)); }); });
}
}
double o_73142 = 0.0;
for (Walk t164376(l_73141); t164376.next();) { const Value t164377 = listOf(t164376.now()); Value s2_73145 = element(t164377, 0.0); Value W8_73146 = element(t164377, 1.0);
(void)(o_73142 = ({ double t164379 = o_73142; Jmax(t164379, (1.0 - num(({ const Value t164378[] = {Value(std::fabs((num(X_73138) - num(s2_73145)))), W8_73146, add(W8_73146, Value(55.0))}; call(G.ease_225, undefined, t164378, uint32_t(3)); })))); }));
}
return Value(o_73142);
}
// function 84526
Value w11972(const Call& c) { (void)c;     Value __73343 = c[0]; Value e_73344 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_73344) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_73344) * 3.4)))})});
}
// springpool 84938
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value K_73596 = c[0]; Value i_73597 = c[1]; Value T4_73598 = c[2]; 
const Value t165767 = K_73596; needObject(t165767); Value c2_73599 = get(t165767, NM(128), SITE(110705)); Value L3_73600 = get(t165767, NM(171), SITE(110706)); Value css12_73601 = get(t165767, NM(233), SITE(110707)); Value mixc16_73602 = get(t165767, NM(234), SITE(110708)); const Value t165768 = T4_73598; needObject(t165768); Value r_73603 = get(t165768, NM(126), SITE(110709)); Value X_73604 = get(i_73597, NM(77), SITE(110710)); double zf_73605 = 122.0; double zn_73606 = 58.0; Value sd_73607 = get(get(K_73596, NM(119), SITE(110711)), NM(106), SITE(110712)); Value H6_73608 = ({ const Value t165769[] = {K_73596, X_73604}; call(G.levOf_2572, undefined, t165769, uint32_t(2)); }); Value at14_73609 = Value(function(w12009, "at14", 2, {K_73596, X_73604, H6_73608}, 2));
Value y02_73612 = element(({ const Value t165770[] = {Value(0.0), Value(zf_73605)}; call(at14_73609, undefined, t165770, uint32_t(2)); }), 1.0); Value y12_73613 = element(({ const Value t165771[] = {Value(0.0), Value(zn_73606)}; call(at14_73609, undefined, t165771, uint32_t(2)); }), 1.0); Value sky2_73614 = (truthy(get(L3_73600, NM(321), SITE(110716))) ? ({ const Value t165772[] = {get(L3_73600, NM(274), SITE(110713)), get(L3_73600, NM(13), SITE(110714)), Value(0.3)}; call(mixc16_73602, undefined, t165772, uint32_t(3)); }) : get(L3_73600, NM(274), SITE(110715)));
(void)f12011(1.06, c2_73599, at14_73609, sd_73607, i_73597, zn_73606, zf_73605);
(void)({ const Value t165775 = ({ const Value t165773 = T4_73598; ({ const Value t165774[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t165773, NM(240), SITE(110717), t165774, uint32_t(1)); }); }); set(c2_73599, NM(25), t165775, SITE(110718)); t165775; });
(void)({ const Value t165776 = c2_73599; invoke(t165776, NM(161), SITE(110719), nullptr, uint32_t(0)); });
(void)f12011(1.0, c2_73599, at14_73609, sd_73607, i_73597, zn_73606, zf_73605);
Value g_73615 = ({ const Value t165777 = c2_73599; ({ const Value t165778[] = {Value(0.0), y02_73612, Value(0.0), y12_73613}; invoke(t165777, NM(265), SITE(110720), t165778, uint32_t(4)); }); });
(void)({ const Value t165779 = g_73615; ({ const Value t165780[] = {Value(0.0), ({ const Value t165781[] = {({ const Value t165782[] = {({ const Value t165783[] = {({ const Value t165784 = L3_73600; ({ const Value t165785[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t165784, NM(267), SITE(110721), t165785, uint32_t(1)); }); }), sky2_73614, Value(0.22)}; call(mixc16_73602, undefined, t165783, uint32_t(3)); }), get(L3_73600, NM(78), SITE(110722)), Value(0.12)}; call(mixc16_73602, undefined, t165782, uint32_t(3)); })}; call(css12_73601, undefined, t165781, uint32_t(1)); })}; invoke(t165779, NM(43), SITE(110723), t165780, uint32_t(2)); }); });
(void)({ const Value t165786 = g_73615; ({ const Value t165787[] = {Value(1.0), ({ const Value t165788[] = {({ const Value t165789[] = {({ const Value t165790 = L3_73600; ({ const Value t165791[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t165790, NM(267), SITE(110724), t165791, uint32_t(1)); }); }), sky2_73614, Value(0.14)}; call(mixc16_73602, undefined, t165789, uint32_t(3)); })}; call(css12_73601, undefined, t165788, uint32_t(1)); })}; invoke(t165786, NM(43), SITE(110725), t165787, uint32_t(2)); }); });
(void)({ const Value t165792 = g_73615; set(c2_73599, NM(25), t165792, SITE(110726)); t165792; });
(void)({ const Value t165793 = c2_73599; invoke(t165793, NM(161), SITE(110727), nullptr, uint32_t(0)); });
const Value t165795 = listOf(({ const Value t165794[] = {Value(4.0), Value(88.0)}; call(at14_73609, undefined, t165794, uint32_t(2)); })); Value cx_73616 = element(t165795, 0.0); Value cy_73617 = element(t165795, 1.0); double m3_73618 = ({ Value t165796 = get(K_73596, NM(181), SITE(110728)); (num(t165796) / num(add(Value(88.0), get(K_73596, NM(285), SITE(110729))))); });
for (Walk t165797(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t165797.next();) { const Value t165798 = listOf(t165797.now()); Value k_73628 = element(t165798, 0.0); Value q2_73629 = element(t165798, 1.0); Value a2_73630 = element(t165798, 2.0);
{
(void)({ const Value t165799 = c2_73599; invoke(t165799, NM(159), SITE(110730), nullptr, uint32_t(0)); });
(void)({ const Value t165800 = c2_73599; ({ const Value t165801[] = {cx_73616, cy_73617, Value(((25.0 * num(k_73628)) * m3_73618)), Value(((({ double t165802 = ((4.6 * num(k_73628)) * m3_73618); (t165802 * (num(y12_73613) - num(y02_73612))); }) / (30.0 * m3_73618)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t165800, NM(160), SITE(110731), t165801, uint32_t(7)); }); });
(void)({ const Value t165807 = ({ const Value t165803[] = {({ const Value t165804[] = {({ const Value t165805 = L3_73600; ({ const Value t165806[] = {q2_73629}; invoke(t165805, NM(267), SITE(110732), t165806, uint32_t(1)); }); }), get(L3_73600, NM(78), SITE(110733)), Value(0.1)}; call(mixc16_73602, undefined, t165804, uint32_t(3)); }), a2_73630}; call(css12_73601, undefined, t165803, uint32_t(2)); }); set(c2_73599, NM(25), t165807, SITE(110734)); t165807; });
(void)({ const Value t165808 = c2_73599; invoke(t165808, NM(161), SITE(110735), nullptr, uint32_t(0)); });
}
}
{ double e_73631 = 0.0;
for (; (e_73631 < 7.0); (e_73631 = (e_73631 + 1.0))) {
{
const Value t165814 = listOf(({ const Value t165810[] = {Value(((num(({ const Value t165811[] = {Value(e_73631)}; call(r_73603, undefined, t165811, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t165812[] = {Value((zn_73606 + 12.0)), Value((zf_73605 - 16.0)), ({ const Value t165813[] = {Value((e_73631 + 10.0))}; call(r_73603, undefined, t165813, uint32_t(1)); })}; call(G.mix3_223, undefined, t165812, uint32_t(3)); })}; call(at14_73609, undefined, t165810, uint32_t(2)); })); Value px3_73632 = element(t165814, 0.0); Value py2_73633 = element(t165814, 1.0);
(void)({ const Value t165817 = ({ const Value t165815[] = {({ const Value t165816[] = {get(L3_73600, NM(48), SITE(110736)), G.WHITE16_2535, Value((0.5 * num(get(L3_73600, NM(263), SITE(110737)))))}; call(mixc16_73602, undefined, t165816, uint32_t(3)); }), Value(((0.3 * num(get(L3_73600, NM(263), SITE(110738)))) + 0.05))}; call(css12_73601, undefined, t165815, uint32_t(2)); }); set(c2_73599, NM(25), t165817, SITE(110739)); t165817; });
(void)({ const Value t165818 = c2_73599; ({ const Value t165819[] = {add(px3_73632, Value((2.0 * std::sin(({ double t165820 = (num(get(K_73596, NM(123), SITE(110740))) * 0.7); (t165820 + e_73631); }))))), py2_73633, Value((9.0 + (9.0 * num(({ const Value t165821[] = {Value((e_73631 + 20.0))}; call(r_73603, undefined, t165821, uint32_t(1)); }))))), Value(0.9)}; invoke(t165818, NM(44), SITE(110741), t165819, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t165824 = (less(({ const Value t165822[] = {K_73596}; call(G.doyOf2_2546, undefined, t165822, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t165823[] = {K_73596}; call(G.doyOf2_2546, undefined, t165823, uint32_t(1)); }), Value(320.0), 1)); t165824 ? Value(t165824) : Value(double(i32(num(get(i_73597, NM(106), SITE(110742)))) & i32(1.0))); }))) {
{ double e_73634 = 0.0;
for (; (e_73634 < 3.0); (e_73634 = (e_73634 + 1.0))) {
{
double z_73635 = (74.0 + (e_73634 * 13.0)); const Value t165829 = listOf(({ const Value t165826[] = {({ Value t165828 = get(K_73596, NM(123), SITE(110743)); add(t165828, Value((num(({ const Value t165827[] = {Value((30.0 + e_73634))}; call(r_73603, undefined, t165827, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2512, undefined, t165826, uint32_t(3)); })); Value u_73636 = element(t165829, 0.0); Value dir_73637 = element(t165829, 1.0); const Value t165831 = listOf(({ const Value t165830[] = {add(Value(((-8.0) + (e_73634 * 11.0))), u_73636), Value(z_73635)}; call(at14_73609, undefined, t165830, uint32_t(2)); })); Value x_73638 = element(t165831, 0.0); Value y_73639 = element(t165831, 1.0);
(void)({ double t165833 = ({ Value t165832 = get(K_73596, NM(181), SITE(110744)); (num(t165832) / num(add(Value(z_73635), get(K_73596, NM(285), SITE(110745))))); }); f2987(K_73596, x_73638, y_73639, t165833, dir_73637, (1.0 - (0.28 * double((e_73634 == 2.0)))), T4_73598); });
}
} }
}
Value P14_73619 = ({ Arr* t165834 = array(4); t165834->push(K_73596); spread(t165834, ({ const Value t165835[] = {Value(26.0), Value(70.0)}; call(at14_73609, undefined, t165835, uint32_t(2)); })); t165834->push(Value(({ Value t165836 = get(K_73596, NM(181), SITE(110746)); (num(t165836) / num(add(Value(70.0), get(K_73596, NM(285), SITE(110747))))); }))); t165834->push(get(T4_73598, NM(48), SITE(110748))); const Value t165834r = call(G.pen5_2241, undefined, t165834->a, uint32_t(t165834->n)); keep(t165834); t165834r; });
(void)({ const Value t165837 = P14_73619; ({ const Value t165838[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t165839 = T4_73598; ({ const Value t165840[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t165839, NM(240), SITE(110749), t165840, uint32_t(1)); }); })}; invoke(t165837, NM(82), SITE(110750), t165838, uint32_t(5)); }); });
(void)({ const Value t165841 = P14_73619; ({ const Value t165842[] = {({ Arr* t165843 = array(5); t165843->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t165843->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t165843->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t165843, ({ const Value t165844[] = {P14_73619, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2583, undefined, t165844, uint32_t(6)); })); t165843->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t165843}; }), ({ const Value t165845 = T4_73598; ({ const Value t165846[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t165845, NM(240), SITE(110751), t165846, uint32_t(1)); }); }), Value(1.2)}; invoke(t165841, NM(246), SITE(110752), t165842, uint32_t(3)); }); });
if (truthy(({ const Value t165847[] = {K_73596}; call(G.day13_2548, undefined, t165847, uint32_t(1)); }))) {
{
{ double e_73640 = 0.0;
for (; (e_73640 < 4.0); (e_73640 = (e_73640 + 1.0))) {
(void)({ const Value t165849[] = {K_73596, P14_73619, Value(((-4.0) + (e_73640 * 2.7))), Value(0.7), ({ const Value t165850 = T4_73598; ({ const Value t165851[] = {({ Value t165853 = G.SHADE_2475; element(t165853, Jmod(num(({ double t165852 = e_73640; add(Value(t165852), get(i_73597, NM(106), SITE(110753))); })), 6.0)); })}; invoke(t165850, NM(240), SITE(110754), t165851, uint32_t(1)); }); }), ({ const Value t165854 = T4_73598; ({ const Value t165855[] = {({ Value t165856 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t165856, double(i32(e_73640) & i32(1.0))); })}; invoke(t165854, NM(240), SITE(110755), t165855, uint32_t(1)); }); }), Value(double(i32(e_73640) & i32(1.0)))}; call(G.body_2553, undefined, t165849, uint32_t(7)); });
} }
{ double e_73641 = 0.0;
for (; (e_73641 < 5.0); (e_73641 = (e_73641 + 1.0))) {
{
double z_73642 = (68.0 + (e_73641 * 8.0)); const Value t165861 = listOf(({ const Value t165858[] = {Value(({ double t165860 = ((-28.0) + (e_73641 * 9.0)); (t165860 + (2.0 * std::sin(({ double t165859 = (num(get(K_73596, NM(123), SITE(110756))) * 0.3); (t165859 + e_73641); })))); })), Value(z_73642)}; call(at14_73609, undefined, t165858, uint32_t(2)); })); Value x_73643 = element(t165861, 0.0); Value y_73644 = element(t165861, 1.0); double q2_73645 = ({ Value t165862 = get(K_73596, NM(181), SITE(110757)); (num(t165862) / num(add(Value(z_73642), get(K_73596, NM(285), SITE(110758))))); });
(void)({ const Value t165865 = ({ const Value t165863 = T4_73598; ({ const Value t165864[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t165863, NM(240), SITE(110759), t165864, uint32_t(1)); }); }); set(c2_73599, NM(25), t165865, SITE(110760)); t165865; });
(void)({ const Value t165866 = c2_73599; invoke(t165866, NM(159), SITE(110761), nullptr, uint32_t(0)); });
(void)({ const Value t165867 = c2_73599; ({ const Value t165868[] = {x_73643, Value((num(y_73644) - (0.2 * q2_73645))), Value((0.17 * q2_73645)), Value(0.0), Value(G.TAU43_2534)}; invoke(t165867, NM(175), SITE(110762), t165868, uint32_t(5)); }); });
(void)({ const Value t165869 = c2_73599; invoke(t165869, NM(161), SITE(110763), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_73641) & i32(1.0)))) {
{
(void)({ const Value t165873 = ({ const Value t165870 = T4_73598; ({ const Value t165871[] = {({ Value t165872 = G.SHADE_2475; element(t165872, Jmod(e_73641, 6.0)); })}; invoke(t165870, NM(240), SITE(110764), t165871, uint32_t(1)); }); }); set(c2_73599, NM(25), t165873, SITE(110765)); t165873; });
(void)({ const Value t165874 = c2_73599; invoke(t165874, NM(159), SITE(110766), nullptr, uint32_t(0)); });
(void)({ const Value t165875 = c2_73599; ({ const Value t165876[] = {add(x_73643, Value((0.8 * q2_73645))), y_73644, Value((0.62 * q2_73645)), Value((0.16 * q2_73645)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t165875, NM(160), SITE(110767), t165876, uint32_t(7)); }); });
(void)({ const Value t165877 = c2_73599; invoke(t165877, NM(161), SITE(110768), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// assembly 85305
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value K_73878 = c[0]; Value i_73879 = c[1]; Value T4_73880 = c[2]; 
Value P14_73881 = ({ const Value t166699[] = {K_73878, T4_73880}; call(G.P04_2543, undefined, t166699, uint32_t(2)); }); const Value t166700 = T4_73880; needObject(t166700); Value mat5_73882 = get(t166700, NM(240), SITE(111167)); Value m3_73883 = get(t166700, NM(235), SITE(111168)); Value w_73884 = ({ const Value t166701[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_73882, undefined, t166701, uint32_t(1)); }); Value g_73885 = ({ const Value t166702[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_73882, undefined, t166702, uint32_t(1)); }); Value dk_73886 = ({ const Value t166703[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_73882, undefined, t166703, uint32_t(1)); });
(void)({ const Value t166704 = P14_73881; ({ const Value t166705[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_73885}; invoke(t166704, NM(82), SITE(111169), t166705, uint32_t(5)); }); });
(void)({ const Value t166706 = P14_73881; ({ const Value t166707[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_73884}; invoke(t166706, NM(82), SITE(111170), t166707, uint32_t(5)); }); });
(void)({ const Value t166708 = P14_73881; ({ const Value t166709[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_73885}; invoke(t166708, NM(82), SITE(111171), t166709, uint32_t(5)); }); });
for (Walk t166710(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t166710.next();) { Value x_73887 = t166710.now();
(void)({ const Value t166711 = P14_73881; ({ const Value t166712[] = {Value((num(x_73887) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_73887, Value(0.0), 0) ? g_73885 : dk_73886), Value(less(m3_73883, Value(0.4), 1))}; invoke(t166711, NM(82), SITE(111172), t166712, uint32_t(6)); }); });
}
(void)({ const Value t166713 = P14_73881; ({ const Value t166714[] = {({ const Value t166715 = global(NM(154), SITE(111173)); ({ const Value t166716[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12046, "", 2, {}, 2))}; invoke(t166715, NM(100), SITE(111174), t166716, uint32_t(2)); }); }), w_73884, Value(1.0)}; invoke(t166713, NM(246), SITE(111175), t166714, uint32_t(3)); }); });
(void)({ const Value t166717 = P14_73881; ({ const Value t166718[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t166719[] = {K_73878, Value(0.1)}; call(G.dark2_2545, undefined, t166719, uint32_t(2)); }), Value(false)}; invoke(t166717, NM(245), SITE(111176), t166718, uint32_t(3)); }); });
(void)({ const Value t166720 = P14_73881; ({ const Value t166721[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t166722[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_73882, undefined, t166722, uint32_t(1)); })}; invoke(t166720, NM(231), SITE(111177), t166721, uint32_t(4)); }); });
(void)({ const Value t166723 = P14_73881; ({ const Value t166724[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t166725[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_73882, undefined, t166725, uint32_t(1)); }), Value(false)}; invoke(t166723, NM(481), SITE(111178), t166724, uint32_t(3)); }); });
(void)({ const Value t166726 = P14_73881; ({ const Value t166727[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t166728[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73882, undefined, t166728, uint32_t(1)); }), Value(false)}; invoke(t166726, NM(231), SITE(111179), t166727, uint32_t(5)); }); });
(void)({ const Value t166729 = P14_73881; ({ const Value t166730[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t166731[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73882, undefined, t166731, uint32_t(1)); }), Value(false)}; invoke(t166729, NM(231), SITE(111180), t166730, uint32_t(5)); }); });
(void)({ const Value t166732 = P14_73881; ({ const Value t166733[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_73884}; invoke(t166732, NM(82), SITE(111181), t166733, uint32_t(5)); }); });
(void)({ const Value t166734 = P14_73881; ({ const Value t166735[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t166736[] = {K_73878, Value(0.3)}; call(G.glass_2551, undefined, t166736, uint32_t(2)); })}; invoke(t166734, NM(82), SITE(111182), t166735, uint32_t(5)); }); });
(void)({ const Value t166737 = P14_73881; ({ const Value t166738[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_73885}; invoke(t166737, NM(82), SITE(111183), t166738, uint32_t(5)); }); });
if (less(get(get(K_73878, NM(171), SITE(111184)), NM(203), SITE(111185)), Value(0.01), 1)) {
{
for (Walk t166739(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t166739.next();) { Value x_73890 = t166739.now();
(void)({ const Value t166740[] = {K_73878, ({ const Value t166741 = P14_73881; ({ const Value t166742[] = {x_73890}; invoke(t166741, NM(83), SITE(111186), t166742, uint32_t(1)); }); }), ({ const Value t166743 = P14_73881; ({ const Value t166744[] = {Value(10.0)}; invoke(t166743, NM(241), SITE(111187), t166744, uint32_t(1)); }); }), Value((70.0 * num(m3_73883))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_73878, NM(171), SITE(111188)), NM(203), SITE(111189)))))}; call(G.glow2_2242, undefined, t166740, uint32_t(6)); });
}
(void)({ const Value t166745[] = {K_73878, P14_73881, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166745, uint32_t(4)); });
if (truthy(double(i32(num(get(i_73879, NM(106), SITE(111190)))) & i32(1.0)))) {
(void)({ const Value t166746 = P14_73881; ({ const Value t166747[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t166748 = K_73878; ({ const Value t166749[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_73878, NM(171), SITE(111191)), NM(203), SITE(111192)))))}; invoke(t166748, NM(233), SITE(111193), t166749, uint32_t(2)); }); }), Value(false)}; invoke(t166746, NM(82), SITE(111194), t166747, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 85311
Value w12046(const Call& c) { (void)c;     Value __73888 = c[0]; Value e_73889 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_73889) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_73889) * 20.0)))})});
}
// function 85414
Value w12062(const Call& c) { (void)c;     const Value t167007 = listOf(c[0]); Value x_73972 = element(t167007, 0.0); Value y_73973 = element(t167007, 1.0); 
return f12060(x_73972, y_73973);
}
// function 86107
Value w12134(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74360 = c.fn->held_()[0]; const Value i_74364 = c.fn->held_()[1];  Value n3_74369 = c[0]; 
return (equal(n3_74369, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t168103[] = {sd_74360, Value(2302.0), i_74364}; call(G.hash_226, undefined, t168103, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t168104[] = {sd_74360, add(Value(2300.0), n3_74369), i_74364}; call(G.hash_226, undefined, t168104, uint32_t(3)); }));
}
// ok 86167
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value e_74406 = c[0]; 
return ({ const Value t168237 = ({ const Value t168236[] = {e_74406}; call(G.day14_2614, undefined, t168236, uint32_t(1)); }); !truthy(t168237) ? t168237 : Value(less(get(get(e_74406, NM(120), SITE(112055)), NM(103), SITE(112056)), Value(0.15), 0)); });
}
// lampOf 87507
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value w_74644 = c[0]; Value s2_74645 = c[1]; 
Value t_74646 = get(({ const Value t168523[] = {w_74644, s2_74645}; call(G.chapter_2664, undefined, t168523, uint32_t(2)); }), NM(1290), SITE(112307));
if (!truthy(t_74646)) {
return Value(0.0);
}
double v_74647 = 0.1;
for (Walk t168524(get(t_74646, NM(76), SITE(112308))); t168524.next();) { Value h4_74648 = t168524.now();
(void)(v_74647 = ({ double t168530 = v_74647; Jmax(t168530, num(({ const Value t168525[] = {Value(0.1), ({ Value t168526 = G.LAMP4_2672; element(t168526, get(h4_74648, NM(56), SITE(112309))); }), Value(({ Value t168529 = ({ const Value t168527[] = {Value((num(s2_74645) - num(get(h4_74648, NM(95), SITE(112310))))), Value((-30.0)), Value(170.0)}; call(G.ease_225, undefined, t168527, uint32_t(3)); }); (num(t168529) * num(({ const Value t168528[] = {Value((num(get(h4_74648, NM(96), SITE(112311))) - num(s2_74645))), Value((-30.0)), Value(170.0)}; call(G.ease_225, undefined, t168528, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t168525, uint32_t(3)); }))); }));
}
return Value(v_74647);
}
// drum 87807
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74819 = c[0]; Value w_74820 = c[1]; Value h4_74821 = c[2]; Value sd_74822 = c[3]; 
Value st4_74824 = ({ Value t168819 = G.METAL2_2691; element(t168819, Jmod(num(sd_74822), 3.0)); });
(void)({ const Value t168820 = B12_74819; ({ const Value t168821[] = {listed({listed({Value(((-num(w_74820)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_74820)) / 2.0)), Value((num(h4_74821) - 6.0))}), listed({Value(((-num(w_74820)) * 0.4)), h4_74821, Value(0.0), h4_74821}), listed({Value((num(w_74820) * 0.4)), h4_74821, Value((num(w_74820) / 2.0)), Value((num(h4_74821) - 6.0))}), listed({Value((num(w_74820) / 2.0)), Value(0.0)})}), st4_74824}; invoke(t168820, NM(245), SITE(112481), t168821, uint32_t(2)); }); });
(void)({ const Value t168822 = B12_74819; ({ const Value t168823[] = {Value((((-num(w_74820)) / 2.0) + 0.8)), Value(((num(w_74820) / 2.0) - 0.8)), Value(6.0), Value((num(h4_74821) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_74822, Value(0.66), (less(f12278(4.0, sd_74822), Value(0.3), 0) ? G.TEAL_2686 : G.WARM18_2683)}; invoke(t168822, NM(1606), SITE(112482), t168823, uint32_t(11)); }); });
(void)({ const Value t168824 = B12_74819; ({ const Value t168825[] = {Value(((-num(w_74820)) / 2.0)), Value(0.0), w_74820, Value((num(h4_74821) - 3.0)), Value(0.42)}; invoke(t168824, NM(15), SITE(112483), t168825, uint32_t(5)); }); });
{ double y_74826 = (18.0 + (14.0 * num(f12278(1.0, sd_74822))));
for (; ({ double t168828 = y_74826; (t168828 < (num(h4_74821) - 10.0)); }); (void)(y_74826 = ({ double t168826 = y_74826; (t168826 + (22.0 + (22.0 * num(f12278(double(i32(y_74826) | i32(0.0)), sd_74822))))); }))) {
{
double W8_74827 = (num(w_74820) * (1.24 + (0.3 * num(f12278(double(i32((y_74826 + 3.0)) | i32(0.0)), sd_74822)))));
(void)({ const Value t168829 = B12_74819; ({ const Value t168830[] = {listed({listed({Value(((-W8_74827) / 2.0)), Value(y_74826)}), listed({Value(((-W8_74827) * 0.4)), Value((y_74826 + 3.2))}), listed({Value((W8_74827 * 0.4)), Value((y_74826 + 3.2))}), listed({Value((W8_74827 / 2.0)), Value(y_74826)}), listed({Value((W8_74827 * 0.44)), Value((y_74826 - 1.6))}), listed({Value(((-W8_74827) * 0.44)), Value((y_74826 - 1.6))})}), element(G.STONE3_2690, 2.0)}; invoke(t168829, NM(245), SITE(112484), t168830, uint32_t(2)); }); });
(void)({ const Value t168831 = B12_74819; ({ const Value t168832[] = {Value(((-W8_74827) * 0.42)), Value((y_74826 + 0.7)), Value((W8_74827 * 0.84)), Value(1.3), ({ const Value t168833 = B12_74819; ({ const Value t168834[] = {G.WARM18_2683, Value(0.95), Value(0.3)}; invoke(t168833, NM(101), SITE(112485), t168834, uint32_t(3)); }); }), Value(0.0)}; invoke(t168831, NM(82), SITE(112486), t168832, uint32_t(6)); }); });
if (less(f12278(double(i32(y_74826) | i32(0.0)), sd_74822), Value(0.6), 0)) {
(void)({ const Value t168835 = B12_74819; ({ const Value t168836[] = {Value(((-W8_74827) * 0.4)), Value((y_74826 + 3.1)), Value((W8_74827 * 0.8)), Value(1.7), add(sd_74822, Value(double(i32(y_74826) | i32(0.0))))}; invoke(t168835, NM(71), SITE(112487), t168836, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168837 = B12_74819; ({ const Value t168838[] = {listed({listed({Value(0.0), h4_74821}), listed({Value(0.0), add(h4_74821, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t168837, NM(48), SITE(112488), t168838, uint32_t(3)); }); });
return undefined;
}
// r 87859
Value f12285(double q3_74867, Value sd_74859, Box* i_74862) { Globals& G = *now_; 
return ({ const Value t168913[] = {sd_74859, Value((6.0 + q3_74867)), i_74862->v}; call(G.hash_226, undefined, t168913, uint32_t(3)); });
}
// PY 89625
Value w12445(const Call& c) { (void)c;   const double S37_75557 = num(c.fn->held_()[0]);  Value y_75561 = c[0]; 
return Value(((-num(y_75561)) * S37_75557));
}
// ribs 91037
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75652 = c[0]; Value col_75653 = c[1]; 
for (Walk t170575(listed({Value((-6.0)), Value(5.66)})); t170575.next();) { Value x_75654 = t170575.now();
{
(void)({ const Value t170576 = B12_75652; ({ const Value t170577[] = {x_75654, Value(0.0), Value(0.34), Value(G.H3_2808), col_75653, Value(0.3)}; invoke(t170576, NM(82), SITE(113469), t170577, uint32_t(6)); }); });
{ double y_75655 = 0.5;
for (; ({ double t170579 = y_75655; (t170579 < G.H3_2808); }); (void)(y_75655 = (y_75655 + 0.8))) {
(void)({ const Value t170580 = B12_75652; ({ const Value t170581[] = {add(x_75654, Value(0.17)), Value(y_75655), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t170580, NM(231), SITE(113470), t170581, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// hazard 91056
Value w12491(const Call& c) { (void)c;     Value B12_75665 = c[0]; Value x_75666 = c[1]; Value y_75667 = c[2]; Value w_75668 = c[3]; Value h4_75669 = c[4]; 
const Value t170598 = B12_75665; needObject(t170598); Value c2_75670 = get(t170598, NM(128), SITE(113478));
(void)({ const Value t170599 = c2_75670; invoke(t170599, NM(31), SITE(113479), nullptr, uint32_t(0)); });
(void)({ const Value t170600 = c2_75670; invoke(t170600, NM(159), SITE(113480), nullptr, uint32_t(0)); });
(void)({ const Value t170601 = c2_75670; ({ const Value t170602[] = {x_75666, y_75667, w_75668, h4_75669}; invoke(t170601, NM(214), SITE(113481), t170602, uint32_t(4)); }); });
(void)({ const Value t170603 = c2_75670; invoke(t170603, NM(290), SITE(113482), nullptr, uint32_t(0)); });
(void)({ const Value t170604 = B12_75665; ({ const Value t170605[] = {x_75666, y_75667, w_75668, h4_75669, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t170604, NM(82), SITE(113483), t170605, uint32_t(6)); }); });
{ double e_75671 = (num(x_75666) - num(h4_75669));
for (; ({ double t170608 = e_75671; less(Value(t170608), add(x_75666, w_75668), 0); }); (void)(e_75671 = ({ double t170606 = e_75671; (t170606 + (num(h4_75669) * 1.4)); }))) {
(void)({ const Value t170609 = B12_75665; ({ const Value t170610[] = {listed({listed({Value(e_75671), y_75667}), listed({Value(({ double t170611 = e_75671; (t170611 + (num(h4_75669) * 0.7)); })), y_75667}), listed({Value(({ double t170612 = e_75671; (t170612 + (num(h4_75669) * 1.7)); })), add(y_75667, h4_75669)}), listed({add(Value(e_75671), h4_75669), add(y_75667, h4_75669)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t170609, NM(245), SITE(113484), t170610, uint32_t(3)); }); });
} }
(void)({ const Value t170613 = c2_75670; invoke(t170613, NM(38), SITE(113485), nullptr, uint32_t(0)); });
return undefined;
}
// function 91701
Value w12527(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75819 = c.fn->held_()[0];  Value c2_75822 = c[0]; 
return f3295(({ const Value t170977[] = {c2_75822, null, Value(3.0), Value(20.0), get(w_75819, NM(83), SITE(113637)), get(w_75819, NM(108), SITE(113638))}; call(G.FAKE_2836, undefined, t170977, uint32_t(6)); }), w_75819);
}
// bright2 92216
Value w12559(const Call& c) { (void)c;     Value L3_76053 = c[0]; Value k_76054 = c[1]; 
return (less(get(L3_76053, NM(203), SITE(114100)), k_76054, 3) ? L3_76053 : ({ const Value t171698 = global(NM(50), SITE(114098)); ({ const Value t171699[] = {L3_76053, made(SHAPE(1883), {made(SHAPE(1884), {k_76054})})}; invoke(t171698, NM(1488), SITE(114099), t171699, uint32_t(2)); }); }));
}
// ume 93955
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value d_76786 = c[0]; 
return ({ const Value t173588[] = {d_76786, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2957, undefined, t173588, uint32_t(5)); });
}
// X 94192
double f12738(double u_77031, double b_77025, Value s2_77024) { 
return ((b_77025 * std::sin((u_77031 * 2.6))) + (0.08 * std::sin(num(add(Value((u_77031 * 7.0)), s2_77024)))));
}
// function 94391
Value w12766(const Call& c) { (void)c;   const Value mid5_77186 = c.fn->held_()[0];  Value a3_77192 = c[0]; Value b_77193 = c[1]; 
return Value(({ double t174324 = std::fabs((num(get(a3_77192, NM(77), SITE(115521))) - num(mid5_77186))); (t174324 - std::fabs((num(get(b_77193, NM(77), SITE(115522))) - num(mid5_77186)))); }));
}
// tex 94868
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K_77283 = c[0]; Value kind3_77284 = c[1]; Value px3_77285 = c[2]; 
Value key7_77286 = ({ Value t174455 = add(kind3_77284, px3_77285); add(t174455, Value(equal(get(get(K_77283, NM(128), SITE(115598)), NM(312), SITE(115599)), Value(true)))); });
if (isIn(key7_77286, G.TEX_3028)) {
return element(G.TEX_3028, key7_77286);
}
Value o_77287 = ({ const Value t174456[] = {Value((16.0 * num(px3_77285))), Value((32.0 * num(px3_77285)))}; call(G.can3_3029, undefined, t174456, uint32_t(2)); }); Value g_77288 = ({ Value t174458; t174458 = ({ const Value t174459 = o_77287; if (t174459.none()) goto L174457; const Value t174460 = get(t174459, NM(41), SITE(115600)); if (t174460.none()) goto L174457; ({ const Value t174461[] = {TX(19)}; call(t174460, t174459, t174461, uint32_t(1)); }); }); L174457: t174458; });
if ((!truthy(g_77288) || !truthy(get(get(K_77283, NM(128), SITE(115601)), NM(2954), SITE(115602))))) {
return ({ const Value t174462 = null; put(G.TEX_3028, key7_77286, t174462); t174462; });
}

{ double e_77293 = 0.0;
for (; (e_77293 < 32.0); (e_77293 = (e_77293 + 1.0))) {
{ double k_77294 = 0.0;
for (; (k_77294 < 16.0); (k_77294 = (k_77294 + 1.0))) {
{
Value v_77295 = ({ double t174465 = e_77293; f12785(t174465, k_77294, 1.0); }); double x_77296 = (k_77294 * num(px3_77285)); double y_77297 = (e_77293 * num(px3_77285));
if (equal(kind3_77284, TX(2211))) {
{
(void)({ const Value t174466 = glue({TX(85), Value(double(i32((30.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(2636)}); set(g_77288, NM(25), t174466, SITE(115603)); t174466; });
(void)({ const Value t174467 = g_77288; ({ const Value t174468[] = {Value((x_77296 + (num(px3_77285) * 0.2))), Value((y_77297 + (num(px3_77285) * 0.24))), Value((num(px3_77285) * 0.6)), Value((num(px3_77285) * 0.54))}; invoke(t174467, NM(44), SITE(115604), t174468, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77284, TX(2212))) {
{
(void)({ const Value t174469 = glue({TX(85), Value(double(i32((34.0 + (34.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_77295)))) | i32(0.0))), TX(8553)}); set(g_77288, NM(25), t174469, SITE(115605)); t174469; });
(void)({ const Value t174470 = g_77288; ({ const Value t174471[] = {Value(x_77296), Value((y_77297 + (num(px3_77285) * 0.3))), px3_77285, Value((num(px3_77285) * 0.5))}; invoke(t174470, NM(44), SITE(115606), t174471, uint32_t(4)); }); });
if (less(px3_77285, Value(7.0), 1)) {
{
(void)({ const Value t174472 = TX(8554); set(g_77288, NM(25), t174472, SITE(115607)); t174472; });
(void)({ const Value t174473 = g_77288; ({ const Value t174474[] = {Value(x_77296), Value((y_77297 + (num(px3_77285) * 0.3))), Value((num(px3_77285) * 0.06)), Value((num(px3_77285) * 0.5))}; invoke(t174473, NM(44), SITE(115608), t174474, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_77284, TX(2210))) {
{
(void)({ const Value t174475 = (less(v_77295, Value(0.5), 0) ? glue({TX(8555), Value((0.05 + (0.2 * num(v_77295)))), TX(21)}) : glue({TX(8556), Value((0.12 * (num(v_77295) - 0.5))), TX(21)})); set(g_77288, NM(25), t174475, SITE(115609)); t174475; });
(void)({ const Value t174476 = g_77288; ({ const Value t174477[] = {Value(x_77296), Value(y_77297), px3_77285, px3_77285}; invoke(t174476, NM(44), SITE(115610), t174477, uint32_t(4)); }); });
(void)({ const Value t174478 = TX(8557); set(g_77288, NM(25), t174478, SITE(115611)); t174478; });
(void)({ const Value t174479 = g_77288; ({ const Value t174480[] = {Value(x_77296), Value(y_77297), Value(Jmax(0.6, (num(px3_77285) * 0.07))), px3_77285}; invoke(t174479, NM(44), SITE(115612), t174480, uint32_t(4)); }); });
(void)({ const Value t174481 = g_77288; ({ const Value t174482[] = {Value(x_77296), Value((y_77297 + (num(px3_77285) * 0.82))), px3_77285, Value((num(px3_77285) * 0.18))}; invoke(t174481, NM(44), SITE(115613), t174482, uint32_t(4)); }); });
}
} else {
if (equal(kind3_77284, TX(2213))) {
{
(void)({ const Value t174483 = TX(8558); set(g_77288, NM(25), t174483, SITE(115614)); t174483; });
(void)({ const Value t174484 = g_77288; ({ const Value t174485[] = {Value((x_77296 + (num(px3_77285) * 0.05))), Value((y_77297 + (num(px3_77285) * 0.1))), Value((num(px3_77285) * 0.9)), Value((num(px3_77285) * 0.5))}; invoke(t174484, NM(44), SITE(115615), t174485, uint32_t(4)); }); });
(void)({ const Value t174486 = glue({TX(85), Value(double(i32((200.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_77295)))) | i32(0.0))), TX(2580)}); set(g_77288, NM(25), t174486, SITE(115616)); t174486; });
(void)({ const Value t174487 = g_77288; ({ const Value t174488[] = {Value((x_77296 + (num(px3_77285) * 0.02))), Value((y_77297 + (num(px3_77285) * 0.56))), Value((num(px3_77285) * 0.96)), Value((num(px3_77285) * 0.3))}; invoke(t174487, NM(44), SITE(115617), t174488, uint32_t(4)); }); });
if (less(v_77295, Value(0.16), 0)) {
{
(void)({ const Value t174490 = ({ Value t174489 = listed({TX(8559), TX(8560), TX(8561)}); element(t174489, Jmod(k_77294, 3.0)); }); set(g_77288, NM(25), t174490, SITE(115618)); t174490; });
(void)({ const Value t174491 = g_77288; ({ const Value t174492[] = {Value((x_77296 + (num(px3_77285) * 0.2))), Value((y_77297 + (num(px3_77285) * 0.5))), Value((num(px3_77285) * 0.5)), Value((num(px3_77285) * 0.24))}; invoke(t174491, NM(44), SITE(115619), t174492, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t174496 = G.TEX_3028; ({ const Value t174495 = ({ const Value t174493 = get(K_77283, NM(128), SITE(115620)); ({ const Value t174494[] = {o_77287, TX(7231)}; invoke(t174493, NM(2954), SITE(115621), t174494, uint32_t(2)); }); }); put(t174496, key7_77286, t174495); t174495; }); });
}
// quarter 95496
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K_77400 = c[0]; Value P14_77401 = c[1]; Value r_77402 = c[2]; Value i_77403 = c[3]; Value G16_77404 = c[4]; Value X_77405 = c[5]; 
Value u_77406 = ({ const Value t174617[] = {Value(1.0)}; call(r_77402, undefined, t174617, uint32_t(1)); }); double n3_77407 = ((std::fabs(num(i_77403)) * 4.0) + 3.0);
if (less(u_77406, Value(0.07), 0)) {
{
(void)({ const Value t174618[] = {K_77400, P14_77401, r_77402, i_77403, G16_77404, X_77405}; call(G.cornershrineOr_3049, undefined, t174618, uint32_t(6)); });
return undefined;
}
}
if (less(u_77406, Value(0.62), 0)) {
{
(void)({ const Value t174619[] = {K_77400, P14_77401, Value(0.0), Value((num(G16_77404) * 0.5)), Value(n3_77407), X_77405}; call(G.oldshop_3046, undefined, t174619, uint32_t(6)); });
(void)({ const Value t174620[] = {K_77400, P14_77401, Value((num(G16_77404) * 0.5)), Value((num(G16_77404) * 0.5)), Value((n3_77407 + 1.0)), X_77405}; call(G.oldshop_3046, undefined, t174620, uint32_t(6)); });
}
} else {
if (less(u_77406, Value(0.82), 0)) {
{
(void)({ const Value t174621[] = {K_77400, P14_77401, Value(0.0), Value((num(G16_77404) * 0.46)), Value(n3_77407), X_77405, made(SHAPE(1902), {Value((2.0 + double(i32((num(({ const Value t174622[] = {Value(2.0)}; call(r_77402, undefined, t174622, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t174623[] = {Value(3.0)}; call(r_77402, undefined, t174623, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3043, undefined, t174621, uint32_t(7)); });
(void)({ const Value t174624[] = {K_77400, P14_77401, Value((num(G16_77404) * 0.46)), Value((num(G16_77404) * 0.54)), Value((n3_77407 + 1.0)), X_77405}; call(G.oldshop_3046, undefined, t174624, uint32_t(6)); });
}
} else {
(void)({ const Value t174625[] = {K_77400, P14_77401, Value(0.0), G16_77404, Value(n3_77407), X_77405, Value((4.0 + double(i32((num(({ const Value t174626[] = {Value(4.0)}; call(r_77402, undefined, t174626, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3044, undefined, t174625, uint32_t(7)); });
}
}
return undefined;
}
// reflect 97908
Value w12929(const Call& c) { (void)c;     Value K_78268 = c[0]; Value P14_78269 = c[1]; Value l_78270 = c[2]; Value q2_78271 = c[3]; Value t176979 = c[4]; if (t176979.undef()) t176979 = Value(0.42); Value al_78272 = t176979; 
const Value t176980 = K_78268; needObject(t176980); Value c2_78273 = get(t176980, NM(128), SITE(116867));
(void)({ const Value t176981 = c2_78273; invoke(t176981, NM(31), SITE(116868), nullptr, uint32_t(0)); });
(void)({ const Value t176988 = ({ const Value t176982 = K_78268; ({ const Value t176983[] = {({ const Value t176984 = K_78268; ({ const Value t176985[] = {({ const Value t176986 = get(K_78268, NM(171), SITE(116869)); ({ const Value t176987[] = {q2_78271}; invoke(t176986, NM(267), SITE(116870), t176987, uint32_t(1)); }); }), get(get(K_78268, NM(171), SITE(116871)), NM(274), SITE(116872)), Value(0.35)}; invoke(t176984, NM(234), SITE(116873), t176985, uint32_t(3)); }); }), al_78272}; invoke(t176982, NM(233), SITE(116874), t176983, uint32_t(2)); }); }); set(c2_78273, NM(25), t176988, SITE(116875)); t176988; });
(void)({ const Value t176989 = c2_78273; invoke(t176989, NM(159), SITE(116876), nullptr, uint32_t(0)); });
for (Walk t176990(l_78270); t176990.next();) { const Value t176991 = listOf(t176990.now()); Value a2_78274 = element(t176991, 0.0); Value w_78275 = element(t176991, 1.0); Value h4_78276 = element(t176991, 2.0);
{ double e_78277 = 0.0;
for (; (e_78277 < 7.0); (e_78277 = (e_78277 + 1.0))) {
{
double y_78278 = (({ double t176993 = ((-num(h4_78276)) * 0.5); (t176993 * (e_78277 + 0.4)); }) / 7.0); Value x_78279 = add(a2_78274, Value(({ double t176995 = (0.22 * num(w_78275)); (t176995 * std::sin(({ double t176994 = (num(get(K_78268, NM(123), SITE(116877))) * 1.1); (t176994 + (e_78277 * 1.9)); }))); }))); double W8_78280 = (num(w_78275) * (1.0 - (e_78277 * 0.08)));
(void)({ const Value t176996 = c2_78273; ({ const Value t176997[] = {({ const Value t176998 = P14_78269; ({ const Value t176999[] = {Value((num(x_78279) - (W8_78280 / 2.0)))}; invoke(t176998, NM(83), SITE(116878), t176999, uint32_t(1)); }); }), ({ const Value t177000 = P14_78269; ({ const Value t177001[] = {Value(y_78278)}; invoke(t177000, NM(241), SITE(116879), t177001, uint32_t(1)); }); }), Value((W8_78280 * num(get(P14_78269, NM(235), SITE(116880))))), Value(Jmax(0.7, ({ double t177002 = (num(h4_78276) * 0.042); (t177002 * num(get(P14_78269, NM(235), SITE(116881)))); })))}; invoke(t176996, NM(214), SITE(116882), t176997, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t177003 = c2_78273; invoke(t177003, NM(161), SITE(116883), nullptr, uint32_t(0)); });
(void)({ const Value t177004 = c2_78273; invoke(t177004, NM(38), SITE(116884), nullptr, uint32_t(0)); });
return undefined;
}
// at7 98147
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value K_78382 = c[0]; Value T4_78383 = c[1]; 
(void)({ const double t177183 = 0.9; set(get(K_78382, NM(128), SITE(116992)), NM(162), Value(t177183), SITE(116993)); t177183; });
return ({ const Value t177184[] = {K_78382, get(T4_78383, NM(7), SITE(116994)), get(T4_78383, NM(8), SITE(116995)), get(T4_78383, NM(235), SITE(116996)), get(T4_78383, NM(239), SITE(116997))}; call(G.pen6_2956, undefined, t177184, uint32_t(5)); });
}
// keitruckpark 98319
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value K_78493 = c[0]; Value q2_78494 = c[1]; Value T4_78495 = c[2]; 
(void)({ const Value t177493[] = {K_78493, get(q2_78494, NM(77), SITE(117141)), get(q2_78494, NM(108), SITE(117142)), TX(2346), Value((less(({ const Value t177494 = T4_78495; ({ const Value t177495[] = {Value(1.0)}; invoke(t177494, NM(126), SITE(117143), t177495, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_78494, NM(110), SITE(117144))}; call(G.park3_3075, undefined, t177493, uint32_t(6)); });
Value P14_78496 = ({ const Value t177496[] = {K_78493, T4_78495}; call(G.at7_3111, undefined, t177496, uint32_t(2)); }); Value f3_78497 = ({ const Value t177497[] = {K_78493}; call(G.near6_2238, undefined, t177497, uint32_t(1)); });
{ double e_78498 = 0.0;
for (; (e_78498 < 3.0); (e_78498 = (e_78498 + 1.0))) {
(void)({ const Value t177499 = P14_78496; ({ const Value t177500[] = {Value((2.2 + (e_78498 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t177501[] = {({ Value t177502 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t177502, e_78498); })}; call(f3_78497, undefined, t177501, uint32_t(1)); })}; invoke(t177499, NM(82), SITE(117145), t177500, uint32_t(5)); }); });
} }
if (less(get(get(K_78493, NM(171), SITE(117146)), NM(263), SITE(117147)), Value(0.3), 1)) {
(void)({ const Value t177503 = K_78493; ({ const Value t177504[] = {Value((num(get(q2_78494, NM(77), SITE(117148))) - 2.4)), get(q2_78494, NM(108), SITE(117149)), ({ Obj* t177505 = object(6); copyInto(t177505, ({ const Value t177506 = K_78493; ({ const Value t177507[] = {get(q2_78494, NM(110), SITE(117150))}; invoke(t177506, NM(353), SITE(117151), t177507, uint32_t(1)); }); })); t177505->put(NM(143), Value(2.0)); t177505->put(NM(144), TX(8010)); t177505->put(NM(113), TX(625)); t177505->put(NM(114), Value(1.0)); t177505->put(NM(123), Value((num(get(K_78493, NM(123), SITE(117152))) * 0.3))); Value{t177505}; })}; invoke(t177503, NM(125), SITE(117153), t177504, uint32_t(3)); }); });
}
return undefined;
}
// function 98355
Value w12977(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78525 = c.fn->held_()[0]; const Value q2_78526 = c.fn->held_()[1]; const Value T4_78527 = c.fn->held_()[2];  Value X_78528 = c[0]; Value d_78529 = c[1]; Value u_78530 = c[2]; 
(void)({ const Value t177572 = K_78525; ({ const Value t177573[] = {X_78528, get(q2_78526, NM(108), SITE(117189)), ({ Obj* t177574 = object(3); copyInto(t177574, ({ const Value t177575 = K_78525; ({ const Value t177576[] = {get(q2_78526, NM(110), SITE(117190))}; invoke(t177575, NM(353), SITE(117191), t177576, uint32_t(1)); }); })); t177574->put(NM(114), d_78529); t177574->put(NM(111), ({ const Value t177577[] = {u_78530}; call(G.step3_3116, undefined, t177577, uint32_t(1)); })); Value{t177574}; })}; invoke(t177572, NM(125), SITE(117192), t177573, uint32_t(3)); }); });
(void)({ const Value t177578 = K_78525; ({ const Value t177579[] = {TX(8626), add(X_78528, Value((num(d_78529) * 1.3))), get(q2_78526, NM(108), SITE(117193)), made(SHAPE(1608), {d_78529, Value((num(u_78530) * 7.0)), (less(({ const Value t177580 = T4_78527; ({ const Value t177581[] = {Value(4.0)}; invoke(t177580, NM(126), SITE(117194), t177581, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8627) : TX(1818))})}; invoke(t177578, NM(946), SITE(117195), t177579, uint32_t(4)); }); });
const Value t177588 = listOf(listed({({ const Value t177582 = K_78525; ({ const Value t177583[] = {X_78528, get(q2_78526, NM(108), SITE(117196))}; invoke(t177582, NM(296), SITE(117197), t177583, uint32_t(2)); }); }), ({ const Value t177584 = K_78525; ({ const Value t177585[] = {({ const Value t177586 = get(K_78525, NM(119), SITE(117198)); ({ const Value t177587[] = {X_78528}; invoke(t177586, NM(40), SITE(117199), t177587, uint32_t(1)); }); }), get(q2_78526, NM(108), SITE(117200))}; invoke(t177584, NM(297), SITE(117201), t177585, uint32_t(2)); }); }), get(T4_78527, NM(235), SITE(117202))})); Value x_78531 = element(t177588, 0.0); Value y_78532 = element(t177588, 1.0); Value m3_78533 = element(t177588, 2.0);
(void)({ const Value t177589 = get(K_78525, NM(128), SITE(117203)); invoke(t177589, NM(159), SITE(117204), nullptr, uint32_t(0)); });
(void)({ const Value t177590 = get(K_78525, NM(128), SITE(117205)); ({ const Value t177591[] = {add(x_78531, Value(((num(d_78529) * 0.3) * num(m3_78533)))), Value((num(y_78532) - (0.85 * num(m3_78533))))}; invoke(t177590, NM(166), SITE(117206), t177591, uint32_t(2)); }); });
(void)({ const Value t177592 = get(K_78525, NM(128), SITE(117207)); ({ const Value t177593[] = {add(x_78531, Value(((num(d_78529) * 0.8) * num(m3_78533)))), Value((num(y_78532) - (0.4 * num(m3_78533)))), add(x_78531, Value(((num(d_78529) * 1.5) * num(m3_78533)))), Value((num(y_78532) - (0.5 * num(m3_78533))))}; invoke(t177592, NM(212), SITE(117208), t177593, uint32_t(4)); }); });
(void)({ Value t177598 = get(K_78525, NM(128), SITE(117209)); ({ const Value t177597 = ({ const Value t177595 = ({ const Value t177594[] = {K_78525}; call(G.near6_2238, undefined, t177594, uint32_t(1)); }); ({ const Value t177596[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t177595, undefined, t177596, uint32_t(1)); }); }); set(t177598, NM(158), t177597, SITE(117210)); t177597; }); });
(void)({ const double t177599 = 0.9; set(get(K_78525, NM(128), SITE(117211)), NM(162), Value(t177599), SITE(117212)); t177599; });
(void)({ const Value t177600 = get(K_78525, NM(128), SITE(117213)); invoke(t177600, NM(163), SITE(117214), nullptr, uint32_t(0)); });
return undefined;
}
// tetrapods 98962
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value K_78982 = c[0]; Value q2_78983 = c[1]; Value T4_78984 = c[2]; 
if (less(({ const Value t178974 = get(K_78982, NM(78), SITE(118042)); ({ const Value t178975[] = {get(q2_78983, NM(77), SITE(118043)), Value(92.0)}; invoke(t178974, NM(53), SITE(118044), t178975, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_78985 = ({ const Value t178976[] = {K_78982, T4_78984}; call(G.at7_3111, undefined, t178976, uint32_t(2)); }); Value f3_78986 = ({ const Value t178977[] = {K_78982}; call(G.near6_2238, undefined, t178977, uint32_t(1)); });
{ double e_78987 = 0.0;
for (; (e_78987 < 13.0); (e_78987 = (e_78987 + 1.0))) {
(void)({ const Value t178979[] = {P14_78985, Value(((-8.0) + (e_78987 * 1.35))), Value((0.3 + (0.7 * double(i32(e_78987) & i32(1.0))))), ({ const Value t178980[] = {({ const Value t178981[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t178982[] = {get(q2_78983, NM(110), SITE(118045)), Value(e_78987)}; call(G.hash_226, undefined, t178982, uint32_t(2)); })}; call(G.rgb7_2960, undefined, t178981, uint32_t(3)); })}; call(f3_78986, undefined, t178980, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3093, undefined, t178979, uint32_t(5)); });
} }
return undefined;
}
// function 99409
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value K_79261 = c[0]; Value X_79262 = c[1]; 
double m3_79263 = ({ Value t179734 = get(K_79261, NM(181), SITE(118432)); (num(t179734) / num(add(Value(62.0), get(K_79261, NM(285), SITE(118433))))); }); Value P14_79264 = ({ const Value t179735[] = {K_79261, ({ const Value t179736 = K_79261; ({ const Value t179737[] = {X_79262, Value(62.0)}; invoke(t179736, NM(296), SITE(118434), t179737, uint32_t(2)); }); }), ({ const Value t179738 = K_79261; ({ const Value t179739[] = {({ const Value t179740 = get(K_79261, NM(119), SITE(118435)); ({ const Value t179741[] = {X_79262}; invoke(t179740, NM(40), SITE(118436), t179741, uint32_t(1)); }); }), Value(62.0)}; invoke(t179738, NM(297), SITE(118437), t179739, uint32_t(2)); }); }), Value(m3_79263)}; call(G.pen6_2956, undefined, t179735, uint32_t(4)); });
(void)({ const double t179742 = 0.9; set(get(K_79261, NM(128), SITE(118438)), NM(162), Value(t179742), SITE(118439)); t179742; });
(void)f3545(K_79261, P14_79264, 0.0, 28.0, made(SHAPE(558), {Value(1.0), TX(2314)}));
return undefined;
}
// constructor 100356
Value w13145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79425 = c[0]; 
(void)({ const Value t179883 = w_79425; set(self, NM(4), t179883, SITE(118466)); t179883; });
(void)({ const Value t179884 = self; ({ const Value t179885[] = {Value(0.0)}; invoke(t179884, NM(3080), SITE(118467), t179885, uint32_t(1)); }); });
return self;
}
// put6 100617
Value f13182(Value n3_79611, Box* text2_79554, bool left_79609, Value own8_79608, Value out10_79550) { 
return Value(function(w13183, "", 3, {Value(reinterpret_cast<uint64_t>(text2_79554), 0), Value(left_79609), own8_79608, n3_79611, out10_79550}, 2));
}
// panes5 101626
Value f13265(double a2_80030, double z_80031, double y02_80032, double y12_80033, double w2_80034, double every_80035, double wide4_80036, Value far7_79978, Value glass3_79995, double gk_79996, Value L3_79980, double near13_79988, Value m3_79985, Value U2_79983, Value V3_79984) { Globals& G = *now_; 
if ((std::fabs(num(far7_79978)) > 700.0)) {
{
(void)f13262(Value(a2_80030), Value(z_80031), y02_80032, y12_80033, w2_80034, ({ const Value t180901[] = {glass3_79995, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3244, undefined, t180901, uint32_t(3)); }), gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
return undefined;
}
}
{ double u_80037 = a2_80030;
for (; ((u_80037 + wide4_80036) <= (z_80031 + 0.01)); (void)(u_80037 = (u_80037 + every_80035))) {
(void)({ double t180903 = u_80037; f13262(Value(t180903), Value((u_80037 + wide4_80036)), y02_80032, y12_80033, w2_80034, glass3_79995, gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984); });
} }
return undefined;
}
// chair 103012
Value w13320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80348 = c[0]; Value d_80349 = c[1]; 
(void)({ const Value t181361 = self; ({ const Value t181362[] = {Value((num(X_80348) - 0.22)), d_80349, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3308, NM(1699), SITE(119519))}; invoke(t181361, NM(460), SITE(119520), t181362, uint32_t(6)); }); });
(void)({ const Value t181363 = self; ({ const Value t181364[] = {add(X_80348, Value(0.22)), d_80349, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3308, NM(1699), SITE(119521))}; invoke(t181363, NM(460), SITE(119522), t181364, uint32_t(6)); }); });
(void)({ const Value t181365 = self; ({ const Value t181366[] = {Value((num(X_80348) - 0.25)), add(X_80348, Value(0.25)), Value(0.4), Value(0.47), d_80349, get(G.C2_3308, NM(1539), SITE(119523))}; invoke(t181365, NM(341), SITE(119524), t181366, uint32_t(6)); }); });
(void)({ const Value t181367 = self; ({ const Value t181368[] = {X_80348, add(d_80349, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t181367, NM(1659), SITE(119525), t181368, uint32_t(4)); }); });
return undefined;
}
// bike 103087
Value w13334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80427 = c[0]; Value d_80428 = c[1]; Value c2_80429 = c[2]; Value t181472 = c[3]; if (t181472.undef()) t181472 = Value(0.0); Value turn5_80430 = t181472; 
Value i0_80431 = lengthOf(get(self, NM(181), SITE(119578)), SITE(119579));
(void)({ const Value t181473 = self; ({ const Value t181474[] = {X_80427, d_80428}; invoke(t181473, NM(53), SITE(119580), t181474, uint32_t(2)); }); });
for (Walk t181475(listed({Value(0.0), Value(1.05)})); t181475.next();) { Value q2_80432 = t181475.now();
{
{ double i_80433 = 0.0;
for (; (i_80433 < 6.0); (i_80433 = (i_80433 + 1.0))) {
{
double a2_80434 = (((i_80433 / 6.0) * M_PI) * 2.0); double b_80435 = (a2_80434 + (M_PI / 3.0)); double r_80436 = 0.33;
(void)({ const Value t181477 = self; ({ const Value t181478[] = {add(add(X_80427, q2_80432), Value((std::cos(a2_80434) * r_80436))), Value((0.33 + (std::sin(a2_80434) * r_80436))), d_80428, add(add(X_80427, q2_80432), Value((std::cos(b_80435) * r_80436))), Value((0.33 + (std::sin(b_80435) * r_80436))), d_80428, Value(0.035), get(G.C2_3308, NM(750), SITE(119581))}; invoke(t181477, NM(576), SITE(119582), t181478, uint32_t(8)); }); });
}
} }
(void)({ const Value t181479 = self; ({ const Value t181480[] = {Value((num(add(X_80427, q2_80432)) - 0.3)), Value(0.32), d_80428, add(add(X_80427, q2_80432), Value(0.3)), Value(0.32), d_80428, Value(0.015), get(G.C2_3308, NM(1699), SITE(119583))}; invoke(t181479, NM(576), SITE(119584), t181480, uint32_t(8)); }); });
}
}
for (Walk t181481(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t181481.next();) { const Value t181482 = listOf(t181481.now()); Value a2_80437 = element(t181482, 0.0); Value b_80438 = element(t181482, 1.0); Value e_80439 = element(t181482, 2.0); Value f3_80440 = element(t181482, 3.0);
(void)({ const Value t181483 = self; ({ const Value t181484[] = {add(X_80427, a2_80437), b_80438, d_80428, add(X_80427, e_80439), f3_80440, d_80428, Value(0.035), c2_80429}; invoke(t181483, NM(576), SITE(119585), t181484, uint32_t(8)); }); });
}
(void)({ const Value t181485 = self; ({ const Value t181486[] = {add(X_80427, Value(0.18)), add(X_80427, Value(0.44)), Value(0.84), Value(0.9), d_80428, get(G.C2_3308, NM(203), SITE(119586))}; invoke(t181485, NM(341), SITE(119587), t181486, uint32_t(6)); }); });
(void)({ const Value t181487 = self; ({ const Value t181488[] = {add(X_80427, Value(0.8)), add(X_80427, Value(0.98)), Value(0.94), Value(0.98), d_80428, get(G.C2_3308, NM(1699), SITE(119588))}; invoke(t181487, NM(341), SITE(119589), t181488, uint32_t(6)); }); });
if (truthy(turn5_80430)) {
(void)({ const Value t181489 = self; ({ const Value t181490[] = {i0_80431, X_80427, d_80428, turn5_80430}; invoke(t181489, NM(363), SITE(119590), t181490, uint32_t(4)); }); });
}
return undefined;
}
// up 103953
Value w13415(const Call& c) { (void)c;      
return TX(8744);
}
// tools 105171
Value w13468(const Call& c) { (void)c;     Value sc_81290 = c[0]; Value L3_81291 = c[1]; Value at14_81292 = c[2]; Value out10_81293 = c[3]; 
Value a2_81294 = Value(function(w13469, "a2", 3, {sc_81290, out10_81293, at14_81292}, 2)); Value up6_81295 = Value(function(w13470, "up6", 2, {sc_81290, out10_81293}, 2));
return made(SHAPE(1966), {a2_81294, up6_81295, Value(function(w13472, "flat", 5, {L3_81291, a2_81294, sc_81290, out10_81293, at14_81292}, 2)), Value(function(w13473, "box", 7, {L3_81291, a2_81294, sc_81290, out10_81293, at14_81292}, 2))});
}
// asia 105466
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81331 = c[0]; 
return ({ Arr* t183870 = array(3); spread(t183870, (equal(get(R3_81331, NM(91), SITE(120768)), TX(1981)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t183870, (truthy(get(R3_81331, NM(1569), SITE(120769))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t183870, (truthy(get(R3_81331, NM(1570), SITE(120770))) ? G.FARS_3367 : Value(array()))); Value{t183870}; });
}
// ground5 105668
Value f13509(Value p_81454, Value side7_81455, Value d_81456, Value sc_81432) { 
return (less(d_81456, Value(0.5), 0) ? Value((num(get(p_81454, NM(200), SITE(121029))) - 0.02)) : ({ const Value t184246 = sc_81432; ({ const Value t184247[] = {p_81454, side7_81455, add((less(side7_81455, Value(0.0), 0) ? get(p_81454, NM(1665), SITE(121030)) : get(p_81454, NM(1666), SITE(121031))), d_81456), get(p_81454, NM(77), SITE(121032))}; invoke(t184246, NM(1166), SITE(121033), t184247, uint32_t(4)); }); }));
}
// function 106230
Value w13625(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_82021 = c.fn->held_()[0]; const Value S110_82022 = c.fn->held_()[1]; const Value F6_82014 = c.fn->held_()[2]; const Value r0_82029 = c.fn->held_()[3]; const Value L3_82013 = c.fn->held_()[4]; const Value pt_82015 = c.fn->held_()[5]; const double l0_82028 = num(c.fn->held_()[6]); const double H6_82025 = num(c.fn->held_()[7]); const Value fine_82019 = c.fn->held_()[8]; const Value sc_82012 = c.fn->held_()[9]; const Value at14_82030 = c.fn->held_()[10]; const bool glass3_82027 = truthy(c.fn->held_()[11]); const Value q2_82011 = c.fn->held_()[12];  Value g_82078 = c[0]; Value n3_82079 = c[1]; 
if ((less(g_82078, S03_82021, 0) || less(g_82078, S110_82022, 3))) {
return undefined;
}
Value f3_82080 = ({ const Value t185116[] = {Value((num(g_82078) - 0.6))}; call(F6_82014, undefined, t185116, uint32_t(1)); }); Value e_82081 = ({ const Value t185117[] = {add(g_82078, Value(0.6))}; call(F6_82014, undefined, t185117, uint32_t(1)); }); double jl_82082 = (-7.7); Value jr_82083 = add(get(f3_82080, NM(1678), SITE(121555)), Value(0.7)); double G16_82084 = 5.6; Value c2_82085 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_82086 = f13611(f3_82080);
for (Walk t185118(listed({listed({f3_82080, Value(1.0)}), listed({e_82081, Value(0.94)})})); t185118.next();) { const Value t185119 = listOf(t185118.now()); Value p_82088 = element(t185119, 0.0); Value s2_82089 = element(t185119, 1.0);
{

(void)f13626(Value(l0_82028), Value(jl_82082), 0.0, H6_82025, c2_82085, L3_82013, pt_82015, p_82088, s2_82089);
(void)f13626(jr_82083, rr2_82086, 0.0, H6_82025, c2_82085, L3_82013, pt_82015, p_82088, s2_82089);
(void)f13626(Value(jl_82082), jr_82083, G16_82084, H6_82025, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_82013, pt_82015, p_82088, s2_82089);
}
}
for (Walk t185120(listed({listed({Value(jl_82082), Value(0.0), Value(jl_82082), Value(G16_82084), Value(0.7)}), listed({jr_82083, Value(0.0), jr_82083, Value(G16_82084), Value(0.62)}), listed({Value(jl_82082), Value(G16_82084), jr_82083, Value(G16_82084), Value(0.42)})})); t185120.next();) { const Value t185121 = listOf(t185120.now()); Value x02_82096 = element(t185121, 0.0); Value y02_82097 = element(t185121, 1.0); Value x12_82098 = element(t185121, 2.0); Value y12_82099 = element(t185121, 3.0); Value s2_82100 = element(t185121, 4.0);
(void)({ const Value t185122 = L3_82013; ({ const Value t185123[] = {({ const Value t185124[] = {f3_82080, x02_82096, y02_82097}; call(pt_82015, undefined, t185124, uint32_t(3)); }), ({ const Value t185125[] = {e_82081, x02_82096, y02_82097}; call(pt_82015, undefined, t185125, uint32_t(3)); }), ({ const Value t185126[] = {e_82081, x12_82098, y12_82099}; call(pt_82015, undefined, t185126, uint32_t(3)); }), ({ const Value t185127[] = {f3_82080, x12_82098, y12_82099}; call(pt_82015, undefined, t185127, uint32_t(3)); }), ({ const Value t185128[] = {c2_82085, s2_82100}; call(G.dim7_3384, undefined, t185128, uint32_t(2)); }), Value(18.0)}; invoke(t185122, NM(1626), SITE(121556), t185123, uint32_t(6)); }); });
}

(void)f13627((-0.9), 0.9, jl_82082, jr_82083, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_82014, g_82078, L3_82013, pt_82015);
(void)f13627((-0.33), 0.33, jl_82082, jr_82083, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_82014, g_82078, L3_82013, pt_82015);
if (truthy(fine_82019)) {
{
{ double x_82109 = jl_82082;
for (; ({ double t185130 = x_82109; (t185130 < (num(jr_82083) - 0.3)); }); (void)(x_82109 = (x_82109 + 1.2))) {
{
(void)({ double t185131 = x_82109; double t185132 = Jmin(num(jr_82083), (x_82109 + 0.6)); f13627((-0.9), (-0.5), t185131, Value(t185132), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_82014, g_82078, L3_82013, pt_82015); });
(void)({ double t185133 = Jmin(num(jr_82083), (x_82109 + 0.6)); double t185134 = Jmin(num(jr_82083), (x_82109 + 1.2)); f13627(0.5, 0.9, t185133, Value(t185134), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_82014, g_82078, L3_82013, pt_82015); });
}
} }
}
}
(void)({ const Value t185135 = sc_82012; ({ const Value t185136[] = {L3_82013, ({ const Value t185137[] = {Value((num(g_82078) - 0.98))}; call(F6_82014, undefined, t185137, uint32_t(1)); }), at14_82030, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t185135, NM(882), SITE(121557), t185136, uint32_t(10)); }); });
(void)({ const Value t185138 = sc_82012; ({ const Value t185139[] = {L3_82013, ({ const Value t185140[] = {Value((num(g_82078) - 0.9))}; call(F6_82014, undefined, t185140, uint32_t(1)); }), at14_82030, Value((num(jr_82083) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t185138, NM(882), SITE(121558), t185139, uint32_t(10)); }); });
if (glass3_82027) {
{
double h1_82110 = 9.9; double lo_82111 = (-8.85); Value ro_82112 = add(get(f3_82080, NM(1678), SITE(121559)), Value(1.85)); Value p_82113 = ({ const Value t185141[] = {Value((num(g_82078) - 1.5))}; call(F6_82014, undefined, t185141, uint32_t(1)); }); Value r_82114 = ({ const Value t185142[] = {add(g_82078, Value(1.5))}; call(F6_82014, undefined, t185142, uint32_t(1)); }); Value W8_82115 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t185143(listed({p_82113, r_82114})); t185143.next();) { Value m3_82120 = t185143.now();
{
(void)({ Value t185144 = listed({m3_82120, Value(lo_82111), Value(7.6)}); f13628(t185144, listed({m3_82120, ro_82112}), W8_82115, L3_82013, pt_82015, h1_82110); });
(void)({ const Value t185145 = L3_82013; ({ const Value t185146[] = {({ const Value t185147[] = {m3_82120, Value(lo_82111), Value((-1.6))}; call(pt_82015, undefined, t185147, uint32_t(3)); }), ({ const Value t185148[] = {m3_82120, Value((lo_82111 + 0.32)), Value((-1.6))}; call(pt_82015, undefined, t185148, uint32_t(3)); }), ({ const Value t185149[] = {m3_82120, Value((lo_82111 + 0.32)), Value(7.7)}; call(pt_82015, undefined, t185149, uint32_t(3)); }), ({ const Value t185150[] = {m3_82120, Value(lo_82111), Value(7.7)}; call(pt_82015, undefined, t185150, uint32_t(3)); }), W8_82115, Value(3.0)}; invoke(t185145, NM(1626), SITE(121560), t185146, uint32_t(6)); }); });
(void)({ const Value t185151 = L3_82013; ({ const Value t185152[] = {({ const Value t185153[] = {m3_82120, Value((num(ro_82112) - 0.32)), Value((-1.6))}; call(pt_82015, undefined, t185153, uint32_t(3)); }), ({ const Value t185154[] = {m3_82120, ro_82112, Value((-1.6))}; call(pt_82015, undefined, t185154, uint32_t(3)); }), ({ const Value t185155[] = {m3_82120, ro_82112, Value(7.7)}; call(pt_82015, undefined, t185155, uint32_t(3)); }), ({ const Value t185156[] = {m3_82120, Value((num(ro_82112) - 0.32)), Value(7.7)}; call(pt_82015, undefined, t185156, uint32_t(3)); }), W8_82115, Value(3.0)}; invoke(t185151, NM(1626), SITE(121561), t185152, uint32_t(6)); }); });
}
}
(void)({ Value t185158 = listed({p_82113, Value(lo_82111), Value((-1.6))}); Value t185159 = listed({r_82114, Value(lo_82111)}); f13628(t185158, t185159, ({ const Value t185157[] = {W8_82115, Value(0.84)}; call(G.dim7_3384, undefined, t185157, uint32_t(2)); }), L3_82013, pt_82015, h1_82110); });
(void)({ Value t185161 = listed({p_82113, ro_82112, Value((-1.6))}); Value t185162 = listed({r_82114, ro_82112}); f13628(t185161, t185162, ({ const Value t185160[] = {W8_82115, Value(0.74)}; call(G.dim7_3384, undefined, t185160, uint32_t(2)); }), L3_82013, pt_82015, h1_82110); });
(void)({ const Value t185163 = L3_82013; ({ const Value t185164[] = {({ const Value t185165[] = {p_82113, Value(lo_82111), Value(h1_82110)}; call(pt_82015, undefined, t185165, uint32_t(3)); }), ({ const Value t185166[] = {p_82113, ro_82112, Value(h1_82110)}; call(pt_82015, undefined, t185166, uint32_t(3)); }), ({ const Value t185167[] = {r_82114, ro_82112, Value(h1_82110)}; call(pt_82015, undefined, t185167, uint32_t(3)); }), ({ const Value t185168[] = {r_82114, Value(lo_82111), Value(h1_82110)}; call(pt_82015, undefined, t185168, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t185163, NM(1626), SITE(121562), t185164, uint32_t(6)); }); });
for (Walk t185169(listed({p_82113, r_82114})); t185169.next();) { Value m3_82121 = t185169.now();
{
Value m22_82122 = ({ const Value t185170[] = {({ Value t185171 = get(m3_82121, NM(77), SITE(121563)); add(t185171, Value((equal(m3_82121, p_82113) ? (-0.03) : 0.03))); })}; call(F6_82014, undefined, t185170, uint32_t(1)); });
(void)({ const Value t185172 = L3_82013; ({ const Value t185173[] = {({ const Value t185174[] = {m22_82122, Value(lo_82111), Value(7.95)}; call(pt_82015, undefined, t185174, uint32_t(3)); }), ({ const Value t185175[] = {m22_82122, ro_82112, Value(7.95)}; call(pt_82015, undefined, t185175, uint32_t(3)); }), ({ const Value t185176[] = {m22_82122, ro_82112, Value(8.25)}; call(pt_82015, undefined, t185176, uint32_t(3)); }), ({ const Value t185177[] = {m22_82122, Value(lo_82111), Value(8.25)}; call(pt_82015, undefined, t185177, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t185172, NM(1626), SITE(121564), t185173, uint32_t(6)); }); });
}
}
if ((({ Value t185178 = get(q2_82011, NM(84), SITE(121565)); equal(t185178, Value((truthy(n3_82079) ? (-1.0) : 1.0))); }) && (equal(n3_82079, Value(0.0)) || equal(n3_82079, Value((num(lengthOf(get(q2_82011, NM(1585), SITE(121566)), SITE(121567))) - 1.0)))))) {
{
Value s2_82123 = (truthy(n3_82079) ? r_82114 : p_82113);
(void)({ const Value t185179 = sc_82012; ({ const Value t185180[] = {L3_82013, s2_82123, at14_82030, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82110), Value(3.0)}; invoke(t185179, NM(882), SITE(121568), t185180, uint32_t(10)); }); });
(void)({ const Value t185181 = sc_82012; ({ const Value t185182[] = {L3_82013, s2_82123, at14_82030, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82110), Value(3.0)}; invoke(t185181, NM(882), SITE(121569), t185182, uint32_t(10)); }); });
(void)({ const Value t185183 = L3_82013; ({ const Value t185184[] = {({ const Value t185185[] = {s2_82123, Value((-5.8)), Value(10.2)}; call(pt_82015, undefined, t185185, uint32_t(3)); }), ({ const Value t185186[] = {s2_82123, Value(0.6), Value(10.2)}; call(pt_82015, undefined, t185186, uint32_t(3)); }), ({ const Value t185187[] = {s2_82123, Value(0.6), Value(11.25)}; call(pt_82015, undefined, t185187, uint32_t(3)); }), ({ const Value t185188[] = {s2_82123, Value((-5.8)), Value(11.25)}; call(pt_82015, undefined, t185188, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t185183, NM(1626), SITE(121570), t185184, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 106492
Value w13711(const Call& c) { (void)c;   const Value h4_82487 = c.fn->held_()[0];  Value s2_82494 = c[0]; 
return Value((less(s2_82494, add(get(h4_82487, NM(95), SITE(121885)), Value(14.0)), 1) && less(s2_82494, Value((num(get(h4_82487, NM(96), SITE(121886))) - 14.0)), 0)));
}
// function 106555
Value w13733(const Call& c) { (void)c;   const Value o_82601 = c.fn->held_()[0]; const Value e_82610 = c.fn->held_()[1];  Value f3_82612 = c[0]; 
return add(({ const Value t185791[] = {f3_82612}; call(o_82601, undefined, t185791, uint32_t(1)); }), e_82610);
}
// function 106722
Value w13754(const Call& c) { (void)c;     Value d_82701 = c[0]; 
return get(d_82701, NM(82), SITE(122219));
}
// one8 106847
Value f13766(Value c3_82777, double n4_82778, Value d_82771) { Globals& G = *now_; 
(void)({ Value t186131 = get(c3_82777, NM(1498), SITE(122359)); ({ const Value t186130 = get(d_82771, NM(770), SITE(122358)); set(t186131, NM(27), t186130, SITE(122360)); t186130; }); });
(void)({ Value t186133 = get(c3_82777, NM(1498), SITE(122362)); ({ const Value t186132 = get(d_82771, NM(200), SITE(122361)); set(t186133, NM(40), t186132, SITE(122363)); t186132; }); });
(void)({ const Value t186134 = c3_82777; ({ const Value t186135[] = {get(d_82771, NM(554), SITE(122364)), Value(0.0), Value(0.0), Value((-num(get(d_82771, NM(554), SITE(122365))))), Value(({ double t186136 = (-num(element(get(d_82771, NM(82), SITE(122366)), 0.0))); (t186136 * num(get(d_82771, NM(554), SITE(122367)))); })), Value(({ Value t186137 = element(get(d_82771, NM(82), SITE(122368)), 3.0); (num(t186137) * num(get(d_82771, NM(554), SITE(122369)))); }))}; invoke(t186134, NM(1039), SITE(122370), t186135, uint32_t(6)); }); });
{ try {
(void)({ const Value t186139 = d_82771; ({ const Value t186140[] = {({ const Value t186141[] = {c3_82777, Value(n4_82778), Value((1.0 / num(get(d_82771, NM(554), SITE(122371)))))}; construct(G.Brush_2693, t186141, uint32_t(3)); })}; invoke(t186139, NM(267), SITE(122372), t186140, uint32_t(1)); }); });
}
 catch (Thrown& t186138) { (void)t186138; 
} }
return undefined;
}
// k 108506
double f13872(double q2_83140, Value dt_83128) { 
return (1.0 - std::exp(((-num(dt_83128)) * q2_83140)));
}
// puff 108758
Value w13888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83181 = c[0]; Value x_83182 = c[1]; Value y_83183 = c[2]; Value vx_83184 = c[3]; Value vy_83185 = c[4]; Value life_83186 = c[5]; Value t186717 = c[6]; if (t186717.undef()) t186717 = Value(1.0); Value size2_83187 = t186717; 
Value s2_83188 = get(self, NM(601), SITE(122843)); double i_83189 = (num(get(self, NM(2552), SITE(122844))) * 9.0);
(void)({ const double t186719 = ({ Value t186718 = add(get(self, NM(2552), SITE(122845)), Value(1.0)); Jmod(num(t186718), G.NS2_3471); }); set(self, NM(2552), Value(t186719), SITE(122846)); t186719; });
(void)({ const Value t186720 = x_83182; put(s2_83188, Value(i_83189), t186720); t186720; });
(void)({ const Value t186721 = y_83183; put(s2_83188, Value((i_83189 + 1.0)), t186721); t186721; });
(void)({ const Value t186722 = vx_83184; put(s2_83188, Value((i_83189 + 2.0)), t186722); t186722; });
(void)({ const Value t186723 = vy_83185; put(s2_83188, Value((i_83189 + 3.0)), t186723); t186723; });
(void)({ const Value t186724 = life_83186; put(s2_83188, Value((i_83189 + 4.0)), t186724); t186724; });
(void)({ const double t186725 = 0.0; put(s2_83188, Value((i_83189 + 5.0)), Value(t186725)); t186725; });
(void)({ const Value t186726 = type_83181; put(s2_83188, Value((i_83189 + 6.0)), t186726); t186726; });
(void)({ const Value t186727 = size2_83187; put(s2_83188, Value((i_83189 + 7.0)), t186727); t186727; });
(void)({ const double t186729 = ({ Value t186728 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); (num(t186728) * G.TAU56_3462); }); put(s2_83188, Value((i_83189 + 8.0)), Value(t186729)); t186729; });
return undefined;
}
// florida 110176
Value w13922(const Call& c) { (void)c;     Value R3_83363 = c[0]; 
return (truthy(get(R3_83363, NM(1570), SITE(123162))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// asia 110180
Value w13926(const Call& c) { Globals& G = *now_; (void)c;     Value K_83369 = c[0]; Value n3_83370 = c[1]; Value l_83371 = restArgs(c, 2); 
return ({ Arr* t187258 = array(2); t187258->push(K_83369); spread(t187258, l_83371); const Value t187258r = call(G.skyline3_6293, undefined, t187258->a, uint32_t(t187258->n)); keep(t187258); t187258r; });
}
// rills 111029
Value w14063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83943 = c[0]; Value at14_83944 = c[1]; Value P14_83945 = c[2]; Value S03_83946 = c[3]; Value len2_83947 = c[4]; 
Value W8_83948 = get(get(self, NM(78), SITE(124366)), NM(334), SITE(124367));
for (Walk t188475(({ const Value t188476 = W8_83948; ({ const Value t188477[] = {S03_83946, add(S03_83946, len2_83947)}; invoke(t188476, NM(74), SITE(124368), t188477, uint32_t(2)); }); })); t188475.next();) { Value b_83949 = t188475.now();
{
if ((!truthy(get(get(b_83949, NM(135), SITE(124369)), NM(336), SITE(124370))) || less(get(b_83949, NM(171), SITE(124371)), Value(1.0), 0))) {
continue;
}
Value was_83950 = null;
{ double i_83951 = 0.0;
for (; ({ double t188479 = i_83951; less(Value(t188479), lengthOf(P14_83945, SITE(124372)), 2); }); (i_83951 = (i_83951 + 1.0))) {
{
Value p_83952 = element(P14_83945, i_83951); Value S37_83953 = ({ const Value t188482 = p_83952; !truthy(t188482) ? t188482 : ({ const Value t188480 = W8_83948; ({ const Value t188481[] = {b_83949, get(p_83952, NM(77), SITE(124373))}; invoke(t188480, NM(347), SITE(124374), t188481, uint32_t(2)); }); }); });
Value now4_83954 = null;
if (truthy(({ const Value t188486 = ({ const Value t188485 = ({ const Value t188483 = S37_83953; !truthy(t188483) ? t188483 : Value(less(element(S37_83953, 0.0), Value(45.0), 1)); }); !truthy(t188485) ? t188485 : Value((({ Value t188484 = element(S37_83953, 1.0); (num(t188484) - num(element(S37_83953, 0.0))); }) < 110.0)); }); !truthy(t188486) ? t188486 : Value(less(element(S37_83953, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_83954 = ({ const Value t188487 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t188488[] = {Value(function(w14064, "", 1, {S37_83953, p_83952, at14_83944, b_83949, S03_83946, self}, 2))}; invoke(t188487, NM(16), SITE(124375), t188488, uint32_t(1)); }); }));
if (truthy(({ const Value t188489 = now4_83954; ({ const Value t188490[] = {Value(function(w14065, "", 1, {b_83949}, 2))}; invoke(t188489, NM(55), SITE(124376), t188490, uint32_t(1)); }); }))) {
(void)(now4_83954 = null);
}
}
}
if (truthy(({ const Value t188491 = was_83950; !truthy(t188491) ? t188491 : now4_83954; }))) {
{ double e_83959 = 0.0;
for (; (e_83959 < 2.0); (e_83959 = (e_83959 + 1.0))) {
{
const Value t188497 = listOf(listed({({ Value t188493 = was_83950; element(t188493, (e_83959 + 1.0)); }), ({ Value t188494 = was_83950; element(t188494, e_83959); }), ({ Value t188495 = now4_83954; element(t188495, e_83959); }), ({ Value t188496 = now4_83954; element(t188496, (e_83959 + 1.0)); })})); Value q2_83960 = element(t188497, 0.0); Value r_83961 = element(t188497, 1.0); Value t_83962 = element(t188497, 2.0); Value v_83963 = element(t188497, 3.0);
(void)({ const Value t188498 = L3_83943; ({ const Value t188499[] = {get(q2_83960, NM(221), SITE(124377)), get(r_83961, NM(221), SITE(124378)), get(t_83962, NM(221), SITE(124379)), get(v_83963, NM(221), SITE(124380)), ({ const Value t188500 = self; ({ const Value t188501[] = {get(p_83952, NM(77), SITE(124381))}; invoke(t188500, NM(3182), SITE(124382), t188501, uint32_t(1)); }); }), Value(1.0), listed({get(q2_83960, NM(77), SITE(124383)), Value((-num(get(q2_83960, NM(108), SITE(124384)))))}), listed({get(r_83961, NM(77), SITE(124385)), Value((-num(get(r_83961, NM(108), SITE(124386)))))}), listed({get(t_83962, NM(77), SITE(124387)), Value((-num(get(t_83962, NM(108), SITE(124388)))))}), listed({get(v_83963, NM(77), SITE(124389)), Value((-num(get(v_83963, NM(108), SITE(124390)))))})}; invoke(t188498, NM(1626), SITE(124391), t188499, uint32_t(10)); }); });
}
} }
}
(void)(was_83950 = now4_83954);
}
} }
}
}
return undefined;
}
// function 111614
Value w14171(const Call& c) { (void)c;     Value p2_84586 = c[0]; 
return get(p2_84586, NM(200), SITE(125848));
}
// l 112597
Value w14273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85287 = c[0]; Value t191403 = c[1]; if (t191403.undef()) t191403 = Value(0.5); Value w_85288 = t191403; Value t191404 = c[2]; if (t191404.undef()) t191404 = TX(2505); Value col_85289 = t191404; Value t191405 = c[3]; if (t191405.undef()) t191405 = Value(0.8); Value a2_85290 = t191405; 
if (truthy(({ const Value t191407 = ({ const Value t191406 = get(self, NM(1166), SITE(127357)); !truthy(t191406) ? t191406 : get(self, NM(133), SITE(127358)); }); !truthy(t191407) ? t191407 : element(G.FOLD_3611, col_85289); }))) {
{
Value c2_85291 = get(self, NM(128), SITE(127359));
(void)({ const Value t191408 = c2_85291; invoke(t191408, NM(31), SITE(127360), nullptr, uint32_t(0)); });
(void)({ const Value t191409 = c2_85291; ({ const Value t191410[] = {get(self, NM(133), SITE(127361))}; invoke(t191409, NM(290), SITE(127362), t191410, uint32_t(1)); }); });
(void)({ const Value t191411 = self; ({ const Value t191412[] = {element(({ const Value t191413[] = {d_85287}; call(G.path3_3606, undefined, t191413, uint32_t(1)); }), 0.0), w_85288, col_85289, a2_85290}; invoke(t191411, NM(48), SITE(127363), t191412, uint32_t(4)); }); });
(void)({ const Value t191414 = c2_85291; invoke(t191414, NM(38), SITE(127364), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t191415 = self; ({ const Value t191416[] = {element(({ const Value t191417[] = {d_85287}; call(G.path3_3606, undefined, t191417, uint32_t(1)); }), 0.0), w_85288, col_85289, a2_85290}; invoke(t191415, NM(48), SITE(127365), t191416, uint32_t(4)); }); });
}
return undefined;
}
// nose 114202
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85559 = c[0]; 
Value d_85560 = TX(8833);
(void)f4565(P14_85559, d_85560, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t191866 = P14_85559; ({ const Value t191867[] = {TX(1857), TX(8834)}; invoke(t191866, NM(257), SITE(127563), t191867, uint32_t(2)); }); });
(void)({ const Value t191868[] = {P14_85559, ({ const Value t191869[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3630, undefined, t191869, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3653, undefined, t191868, uint32_t(4)); });
(void)({ const Value t191870[] = {P14_85559, ({ const Value t191871[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3630, undefined, t191871, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3653, undefined, t191870, uint32_t(4)); });
(void)({ const Value t191872 = P14_85559; ({ const Value t191873[] = {TX(8835), Value(0.5), TX(2505), Value(0.7)}; invoke(t191872, NM(183), SITE(127564), t191873, uint32_t(4)); }); });
return undefined;
}
// face 116497
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85939 = c[0]; 
(void)({ const Value t194192 = P14_85939; ({ const Value t194193[] = {({ const Value t194194[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3628, undefined, t194194, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194192, NM(181), SITE(128210), t194193, uint32_t(3)); }); });
return undefined;
}
// secOf 121134
Value w14793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87023 = c[0]; Value t201537 = c[1]; if (t201537.undef()) t201537 = Value(1.0); Value from3_87024 = t201537; 
Value a2_87025 = ({ const Value t201538[] = {s2_87023}; call(G.list2_3779, undefined, t201538, uint32_t(1)); }); Value out10_87026 = Value(array());
{ Value i_87027 = from3_87024;
for (; ({ Value t201540 = i_87027; less(t201540, lengthOf(a2_87025, SITE(130681)), 0); }); (i_87027 = Value((num(i_87027) + 1.0)))) {
{
Value p_87028 = element(a2_87025, i_87027); Value q2_87029 = element(a2_87025, add(i_87027, Value(1.0)));
(void)({ const Value t201541 = out10_87026; ({ const Value t201542[] = {listed({element(p_87028, 0.0), element(p_87028, 1.0)})}; invoke(t201541, NM(2), SITE(130682), t201542, uint32_t(1)); }); });
if (!truthy(q2_87029)) {
break;
}
Value u_87030 = ({ const Value t201543 = element(a2_87025, (num(i_87027) - 1.0)); truthy(t201543) ? t201543 : p_87028; }); Value v_87031 = ({ const Value t201544 = element(a2_87025, add(i_87027, Value(2.0))); truthy(t201544) ? t201544 : listed({Value((-num(element(p_87028, 0.0)))), element(p_87028, 1.0)}); }); double l_87033 = f14794(p_87028, q2_87029); Value A3_87035 = f14795(u_87030, p_87028, q2_87029, element(p_87028, 2.0), q2_87029, p_87028, l_87033); Value B12_87036 = f14795(p_87028, q2_87029, v_87031, element(q2_87029, 2.0), q2_87029, p_87028, l_87033);
if (!truthy(({ const Value t201545 = element(p_87028, 2.0); !truthy(t201545) ? t201545 : element(q2_87029, 2.0); }))) {
for (Walk t201546(listed({Value(0.33), Value(0.67)})); t201546.next();) { Value k_87043 = t201546.now();
{
double k2_87044 = (num(k_87043) * num(k_87043)); double k3_87045 = (k2_87044 * num(k_87043));
(void)({ const Value t201547 = out10_87026; ({ const Value t201548[] = {listed({({ const Value t201549[] = {Value(f14796(0.0, k3_87045, k2_87044, p_87028, k_87043, A3_87035, q2_87029, B12_87036))}; call(G.R_3778, undefined, t201549, uint32_t(1)); }), ({ const Value t201550[] = {Value(f14796(1.0, k3_87045, k2_87044, p_87028, k_87043, A3_87035, q2_87029, B12_87036))}; call(G.R_3778, undefined, t201550, uint32_t(1)); })})}; invoke(t201547, NM(2), SITE(130683), t201548, uint32_t(1)); }); });
}
}
}
}
} }
return out10_87026;
}
// dash 121682
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87238 = c[0]; 
(void)({ const Value t202647 = P14_87238; ({ const Value t202648[] = {({ const Value t202649[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_3787, undefined, t202649, uint32_t(5)); }), TX(1424)}; invoke(t202647, NM(181), SITE(131060), t202648, uint32_t(2)); }); });
(void)({ const Value t202650 = P14_87238; ({ const Value t202651[] = {({ const Value t202652[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_3787, undefined, t202652, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202650, NM(236), SITE(131061), t202651, uint32_t(4)); }); });
(void)({ const Value t202653 = P14_87238; ({ const Value t202654[] = {({ const Value t202655[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_3787, undefined, t202655, uint32_t(4)); }), TX(1424)}; invoke(t202653, NM(181), SITE(131062), t202654, uint32_t(2)); }); });
Value d_87239 = ({ const Value t202656[] = {TX(10257)}; call(G.shut_3784, undefined, t202656, uint32_t(1)); });
(void)({ const Value t202657 = P14_87238; ({ const Value t202658[] = {d_87239, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202657, NM(181), SITE(131063), t202658, uint32_t(2)); }); });
(void)({ const Value t202659 = P14_87238; ({ const Value t202660[] = {d_87239, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t202659, NM(236), SITE(131064), t202660, uint32_t(4)); }); });
(void)({ const Value t202661 = P14_87238; ({ const Value t202662[] = {({ const Value t202663[] = {TX(10258)}; call(G.run4_3785, undefined, t202663, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202661, NM(183), SITE(131065), t202662, uint32_t(4)); }); });
(void)({ const Value t202664 = P14_87238; ({ const Value t202665[] = {({ const Value t202666[] = {TX(10259)}; call(G.shut_3784, undefined, t202666, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t202664, NM(236), SITE(131066), t202665, uint32_t(4)); }); });
(void)({ const Value t202667 = P14_87238; ({ const Value t202668[] = {({ const Value t202669[] = {TX(10260)}; call(G.run4_3785, undefined, t202669, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t202667, NM(183), SITE(131067), t202668, uint32_t(4)); }); });
(void)({ const Value t202670 = P14_87238; ({ const Value t202671[] = {({ const Value t202672[] = {TX(10261)}; call(G.shut_3784, undefined, t202672, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202670, NM(236), SITE(131068), t202671, uint32_t(4)); }); });
(void)({ const Value t202673 = P14_87238; ({ const Value t202674[] = {({ const Value t202675[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3787, undefined, t202675, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202673, NM(181), SITE(131069), t202674, uint32_t(2)); }); });
(void)({ const Value t202676 = P14_87238; ({ const Value t202677[] = {({ const Value t202678[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3787, undefined, t202678, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t202676, NM(183), SITE(131070), t202677, uint32_t(4)); }); });
(void)({ const Value t202679 = P14_87238; ({ const Value t202680[] = {({ const Value t202681[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_3787, undefined, t202681, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202679, NM(181), SITE(131071), t202680, uint32_t(2)); }); });
Value G16_87240 = ({ const Value t202682[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_3787, undefined, t202682, uint32_t(5)); });
(void)({ const Value t202683 = P14_87238; ({ const Value t202684[] = {G16_87240, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202683, NM(181), SITE(131072), t202684, uint32_t(2)); }); });
(void)({ const Value t202685 = P14_87238; ({ const Value t202686[] = {G16_87240, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t202685, NM(236), SITE(131073), t202686, uint32_t(4)); }); });
(void)({ const Value t202687 = P14_87238; ({ const Value t202688[] = {G16_87240, Value(0.3), TX(1424), Value(0.7)}; invoke(t202687, NM(183), SITE(131074), t202688, uint32_t(4)); }); });
for (Walk t202689(listed({Value((-1.0)), Value(1.0)})); t202689.next();) { Value k_87241 = t202689.now();
for (Walk t202690(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t202690.next();) { const Value t202691 = listOf(t202690.now()); Value x_87242 = element(t202691, 0.0); Value y_87243 = element(t202691, 1.0); Value c2_87244 = element(t202691, 2.0);
{
(void)({ const Value t202692 = P14_87238; ({ const Value t202693[] = {({ const Value t202694[] = {Value((1.0 + (num(k_87241) * num(x_87242)))), y_87243, Value(1.05)}; call(G.ov2_3786, undefined, t202694, uint32_t(3)); }), c2_87244}; invoke(t202692, NM(181), SITE(131075), t202693, uint32_t(2)); }); });
(void)({ const Value t202695 = P14_87238; ({ const Value t202696[] = {({ const Value t202697[] = {Value((1.0 + (num(k_87241) * num(x_87242)))), y_87243, Value(1.05)}; call(G.ov2_3786, undefined, t202697, uint32_t(3)); }), Value(0.2), TX(1424), Value(0.7)}; invoke(t202695, NM(183), SITE(131076), t202696, uint32_t(4)); }); });
}
}
}
(void)({ const Value t202698[] = {P14_87238, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_3795, undefined, t202698, uint32_t(7)); });
(void)({ const Value t202699 = P14_87238; ({ const Value t202700[] = {({ const Value t202701[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t202701, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202699, NM(181), SITE(131077), t202700, uint32_t(2)); }); });
(void)({ const Value t202702 = P14_87238; ({ const Value t202703[] = {({ const Value t202704[] = {TX(10262)}; call(G.shut_3784, undefined, t202704, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t202702, NM(236), SITE(131078), t202703, uint32_t(4)); }); });
(void)({ const Value t202705 = P14_87238; ({ const Value t202706[] = {TX(10263), Value(0.4), TX(1424), Value(0.8)}; invoke(t202705, NM(183), SITE(131079), t202706, uint32_t(4)); }); });
(void)({ const Value t202707 = P14_87238; ({ const Value t202708[] = {TX(10264), Value(0.4), TX(1424), Value(0.8)}; invoke(t202707, NM(183), SITE(131080), t202708, uint32_t(4)); }); });
(void)({ const Value t202709 = P14_87238; ({ const Value t202710[] = {({ const Value t202711[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3787, undefined, t202711, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202709, NM(181), SITE(131081), t202710, uint32_t(2)); }); });
(void)({ const Value t202712 = P14_87238; ({ const Value t202713[] = {({ const Value t202714[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3787, undefined, t202714, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t202712, NM(183), SITE(131082), t202713, uint32_t(4)); }); });
(void)({ const Value t202715 = P14_87238; ({ const Value t202716[] = {({ const Value t202717[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_3787, undefined, t202717, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t202715, NM(183), SITE(131083), t202716, uint32_t(4)); }); });
(void)({ const Value t202718 = P14_87238; ({ const Value t202719[] = {TX(10265), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t202718, NM(183), SITE(131084), t202719, uint32_t(4)); }); });
{ double i_87245 = 0.0;
for (; (i_87245 < 4.0); (i_87245 = (i_87245 + 1.0))) {
for (Walk t202721(listed({Value(44.4), Value(49.0)})); t202721.next();) { Value x_87246 = t202721.now();
{
Value y_87247 = ({ const Value t202722[] = {Value(((-22.6) - (i_87245 * 1.55)))}; call(G.R_3778, undefined, t202722, uint32_t(1)); });
(void)({ const Value t202723 = P14_87238; ({ const Value t202724[] = {({ const Value t202725[] = {Value((num(x_87246) - 1.0)), Value((num(y_87247) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_3787, undefined, t202725, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t202723, NM(181), SITE(131085), t202724, uint32_t(3)); }); });
(void)({ const Value t202726 = P14_87238; ({ const Value t202727[] = {({ const Value t202728[] = {add(x_87246, Value(1.7)), y_87247, Value(0.25)}; call(G.ov2_3786, undefined, t202728, uint32_t(3)); }), (truthy(i_87245) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t202726, NM(181), SITE(131086), t202727, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t202729 = P14_87238; ({ const Value t202730[] = {({ const Value t202731[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3787, undefined, t202731, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202729, NM(181), SITE(131087), t202730, uint32_t(2)); }); });
(void)({ const Value t202732 = P14_87238; ({ const Value t202733[] = {({ const Value t202734[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3787, undefined, t202734, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t202732, NM(236), SITE(131088), t202733, uint32_t(4)); }); });
(void)({ const Value t202735 = P14_87238; ({ const Value t202736[] = {({ const Value t202737[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3787, undefined, t202737, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t202735, NM(183), SITE(131089), t202736, uint32_t(4)); }); });
(void)({ const Value t202738 = P14_87238; ({ const Value t202739[] = {({ const Value t202740[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t202740, uint32_t(5)); }), TX(1424)}; invoke(t202738, NM(181), SITE(131090), t202739, uint32_t(2)); }); });
(void)({ const Value t202741 = P14_87238; ({ const Value t202742[] = {({ const Value t202743[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t202743, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202741, NM(183), SITE(131091), t202742, uint32_t(4)); }); });
(void)({ const Value t202744 = P14_87238; ({ const Value t202745[] = {({ const Value t202746[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_3787, undefined, t202746, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t202744, NM(181), SITE(131092), t202745, uint32_t(3)); }); });
(void)({ const Value t202747 = P14_87238; ({ const Value t202748[] = {({ const Value t202749[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3786, undefined, t202749, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202747, NM(181), SITE(131093), t202748, uint32_t(2)); }); });
(void)({ const Value t202750 = P14_87238; ({ const Value t202751[] = {({ const Value t202752[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3786, undefined, t202752, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202750, NM(181), SITE(131094), t202751, uint32_t(2)); }); });
{ double i_87248 = 0.0;
for (; (i_87248 < 5.0); (i_87248 = (i_87248 + 1.0))) {
(void)({ const Value t202754 = P14_87238; ({ const Value t202755[] = {({ const Value t202756[] = {Value((39.7 + (i_87248 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_3787, undefined, t202756, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202754, NM(181), SITE(131095), t202755, uint32_t(2)); }); });
} }
{ double i_87249 = 0.0;
for (; (i_87249 < 5.0); (i_87249 = (i_87249 + 1.0))) {
{
(void)({ const Value t202758 = P14_87238; ({ const Value t202759[] = {({ const Value t202760[] = {Value((35.2 + (i_87249 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_3787, undefined, t202760, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t202758, NM(181), SITE(131096), t202759, uint32_t(2)); }); });
(void)({ const Value t202761 = P14_87238; ({ const Value t202762[] = {glue({TX(1643), Value((36.1 + (i_87249 * 3.75))), TX(10266)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t202761, NM(183), SITE(131097), t202762, uint32_t(4)); }); });
}
} }
(void)({ const Value t202763 = P14_87238; ({ const Value t202764[] = {({ const Value t202765[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_3787, undefined, t202765, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t202763, NM(181), SITE(131098), t202764, uint32_t(2)); }); });
for (Walk t202766(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t202766.next();) { const Value t202767 = listOf(t202766.now()); Value y_87250 = element(t202767, 0.0); Value x_87251 = element(t202767, 1.0); Value c2_87252 = element(t202767, 2.0);
{
(void)({ const Value t202768 = P14_87238; ({ const Value t202769[] = {glue({TX(10267), y_87250, TX(10268)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t202768, NM(183), SITE(131099), t202769, uint32_t(3)); }); });
(void)({ const Value t202770 = P14_87238; ({ const Value t202771[] = {({ const Value t202772[] = {x_87251, Value((num(y_87250) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_3787, undefined, t202772, uint32_t(5)); }), c2_87252, Value(0.85)}; invoke(t202770, NM(181), SITE(131100), t202771, uint32_t(3)); }); });
}
}
(void)({ const Value t202773 = P14_87238; ({ const Value t202774[] = {({ const Value t202775[] = {TX(10269)}; call(G.shut_3784, undefined, t202775, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202773, NM(181), SITE(131101), t202774, uint32_t(2)); }); });
(void)({ const Value t202776 = P14_87238; ({ const Value t202777[] = {({ const Value t202778[] = {TX(10270)}; call(G.shut_3784, undefined, t202778, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t202776, NM(181), SITE(131102), t202777, uint32_t(2)); }); });
(void)({ const Value t202779 = P14_87238; ({ const Value t202780[] = {TX(10271), Value(1.3), TX(2531)}; invoke(t202779, NM(183), SITE(131103), t202780, uint32_t(3)); }); });
(void)({ const Value t202781 = P14_87238; ({ const Value t202782[] = {({ const Value t202783[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3786, undefined, t202783, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202781, NM(181), SITE(131104), t202782, uint32_t(2)); }); });
(void)({ const Value t202784 = P14_87238; ({ const Value t202785[] = {({ const Value t202786[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3786, undefined, t202786, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t202784, NM(236), SITE(131105), t202785, uint32_t(4)); }); });
return undefined;
}
// rear 122648
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87375 = c[0]; 
Value st4_87376 = ({ const Value t204724[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_3787, undefined, t204724, uint32_t(4)); });
(void)({ const Value t204725 = P14_87375; ({ const Value t204726[] = {st4_87376, TX(1423)}; invoke(t204725, NM(96), SITE(131738), t204726, uint32_t(2)); }); });
(void)({ const Value t204727 = P14_87375; ({ const Value t204728[] = {({ const Value t204729[] = {TX(10677)}; call(G.shut_3784, undefined, t204729, uint32_t(1)); }), TX(1423)}; invoke(t204727, NM(96), SITE(131739), t204728, uint32_t(2)); }); });
(void)({ const Value t204730[] = {P14_87375, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3806, undefined, t204730, uint32_t(5)); });
(void)({ const Value t204731 = P14_87375; ({ const Value t204732[] = {({ const Value t204733[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3786, undefined, t204733, uint32_t(4)); }), TX(1424)}; invoke(t204731, NM(96), SITE(131740), t204732, uint32_t(2)); }); });
(void)({ const Value t204734 = P14_87375; ({ const Value t204735[] = {({ const Value t204736[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3786, undefined, t204736, uint32_t(4)); }), Value(0.8), TX(2531), Value(0.9)}; invoke(t204734, NM(1805), SITE(131741), t204735, uint32_t(4)); }); });
(void)({ const Value t204737 = P14_87375; ({ const Value t204738[] = {TX(10678), Value(1.8), TX(1423), Value(1.0)}; invoke(t204737, NM(1805), SITE(131742), t204738, uint32_t(4)); }); });
(void)({ const Value t204739 = P14_87375; ({ const Value t204740[] = {TX(10679), Value(1.8), TX(1423), Value(1.0)}; invoke(t204739, NM(1805), SITE(131743), t204740, uint32_t(4)); }); });
(void)({ const Value t204741 = P14_87375; ({ const Value t204742[] = {({ const Value t204743[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204743, uint32_t(5)); }), TX(1423)}; invoke(t204741, NM(96), SITE(131744), t204742, uint32_t(2)); }); });
(void)({ const Value t204744 = P14_87375; ({ const Value t204745[] = {({ const Value t204746[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_3787, undefined, t204746, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t204744, NM(1806), SITE(131745), t204745, uint32_t(4)); }); });
(void)({ const Value t204747 = P14_87375; ({ const Value t204748[] = {({ const Value t204749[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204749, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204747, NM(1805), SITE(131746), t204748, uint32_t(4)); }); });
(void)({ const Value t204750 = P14_87375; ({ const Value t204751[] = {({ const Value t204752[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_3787, undefined, t204752, uint32_t(4)); }), TX(1424)}; invoke(t204750, NM(181), SITE(131747), t204751, uint32_t(2)); }); });
(void)({ const Value t204753 = P14_87375; ({ const Value t204754[] = {({ const Value t204755[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_3787, undefined, t204755, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204753, NM(181), SITE(131748), t204754, uint32_t(2)); }); });
(void)({ const Value t204756 = P14_87375; ({ const Value t204757[] = {({ const Value t204758[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3786, undefined, t204758, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t204756, NM(236), SITE(131749), t204757, uint32_t(4)); }); });
(void)({ const Value t204759 = P14_87375; ({ const Value t204760[] = {({ const Value t204761[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3786, undefined, t204761, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.8)}; invoke(t204759, NM(183), SITE(131750), t204760, uint32_t(4)); }); });
(void)({ const Value t204762 = P14_87375; ({ const Value t204763[] = {({ const Value t204764[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3786, undefined, t204764, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t204762, NM(183), SITE(131751), t204763, uint32_t(4)); }); });
(void)({ const Value t204765 = P14_87375; ({ const Value t204766[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t204765, NM(539), SITE(131752), t204766, uint32_t(3)); }); });
(void)({ const Value t204767 = P14_87375; ({ const Value t204768[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t204767, NM(539), SITE(131753), t204768, uint32_t(3)); }); });
Value b_87377 = ({ const Value t204769[] = {G.E15_3829}; call(G.half2_3782, undefined, t204769, uint32_t(1)); });
(void)({ const Value t204770 = P14_87375; ({ const Value t204771[] = {b_87377}; invoke(t204770, NM(181), SITE(131754), t204771, uint32_t(1)); }); });
(void)({ const Value t204772 = P14_87375; ({ const Value t204773[] = {b_87377, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.12), TX(1766), Value(0.2)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t204772, NM(236), SITE(131755), t204773, uint32_t(4)); }); });
(void)({ const Value t204774 = P14_87375; ({ const Value t204775[] = {b_87377, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.72)}), listed({Value(0.05), TX(1766), Value(0.3)}), listed({Value(0.11), TX(1766), Value(0.0)}), listed({Value(0.89), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.72)})})}; invoke(t204774, NM(1804), SITE(131756), t204775, uint32_t(4)); }); });
(void)({ const Value t204776 = P14_87375; ({ const Value t204777[] = {b_87377, Value(0.9), TX(2505), Value(0.75)}; invoke(t204776, NM(183), SITE(131757), t204777, uint32_t(4)); }); });
(void)({ const Value t204778 = P14_87375; ({ const Value t204779[] = {({ const Value t204780[] = {TX(10680)}; call(G.arch2_3783, undefined, t204780, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t204778, NM(183), SITE(131758), t204779, uint32_t(4)); }); });
(void)({ const Value t204781 = P14_87375; ({ const Value t204782[] = {({ const Value t204783[] = {TX(10681)}; call(G.run4_3785, undefined, t204783, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.45)}; invoke(t204781, NM(1805), SITE(131759), t204782, uint32_t(4)); }); });
{ double x_87380 = 6.0;
for (; (x_87380 < 102.0); (void)(x_87380 = (x_87380 + 9.6))) {
(void)({ const Value t204785 = P14_87375; ({ const Value t204786[] = {glue({TX(1643), ({ const Value t204787[] = {Value(x_87380)}; call(G.R_3778, undefined, t204787, uint32_t(1)); }), TX(10682)}), Value(1.0), TX(2505), Value(0.4)}; invoke(t204785, NM(1805), SITE(131760), t204786, uint32_t(4)); }); });
} }
Value d_87378 = ({ const Value t204788[] = {TX(10683)}; call(G.half2_3782, undefined, t204788, uint32_t(1)); });
(void)({ const Value t204789 = P14_87375; ({ const Value t204790[] = {d_87378, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204789, NM(181), SITE(131761), t204790, uint32_t(2)); }); });
(void)({ const Value t204791 = P14_87375; ({ const Value t204792[] = {d_87378, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204791, NM(236), SITE(131762), t204792, uint32_t(4)); }); });
(void)({ const Value t204793 = P14_87375; ({ const Value t204794[] = {({ const Value t204795[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3787, undefined, t204795, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204793, NM(181), SITE(131763), t204794, uint32_t(2)); }); });
(void)({ const Value t204796 = P14_87375; ({ const Value t204797[] = {({ const Value t204798[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3787, undefined, t204798, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204796, NM(236), SITE(131764), t204797, uint32_t(4)); }); });
(void)({ const Value t204799 = P14_87375; ({ const Value t204800[] = {({ const Value t204801[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3787, undefined, t204801, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t204799, NM(183), SITE(131765), t204800, uint32_t(4)); }); });
(void)({ const Value t204802 = P14_87375; ({ const Value t204803[] = {TX(10684), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t204802, NM(1805), SITE(131766), t204803, uint32_t(4)); }); });
Value f3_87379 = ({ const Value t204804[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_3787, undefined, t204804, uint32_t(5)); });
(void)({ const Value t204805 = P14_87375; ({ const Value t204806[] = {f3_87379, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204805, NM(96), SITE(131767), t204806, uint32_t(2)); }); });
(void)({ const Value t204807 = P14_87375; ({ const Value t204808[] = {f3_87379, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204807, NM(1806), SITE(131768), t204808, uint32_t(4)); }); });
(void)({ const Value t204809 = P14_87375; ({ const Value t204810[] = {f3_87379, Value(0.6), TX(1424), Value(0.8)}; invoke(t204809, NM(1805), SITE(131769), t204810, uint32_t(4)); }); });
(void)({ const Value t204811 = P14_87375; ({ const Value t204812[] = {({ const Value t204813[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3787, undefined, t204813, uint32_t(5)); }), TX(2531)}; invoke(t204811, NM(96), SITE(131770), t204812, uint32_t(2)); }); });
(void)({ const Value t204814 = P14_87375; ({ const Value t204815[] = {({ const Value t204816[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3787, undefined, t204816, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204814, NM(1806), SITE(131771), t204815, uint32_t(4)); }); });
(void)({ const Value t204817 = P14_87375; ({ const Value t204818[] = {({ const Value t204819[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_3787, undefined, t204819, uint32_t(5)); }), TX(1424)}; invoke(t204817, NM(96), SITE(131772), t204818, uint32_t(2)); }); });
(void)({ const Value t204820 = P14_87375; ({ const Value t204821[] = {TX(2524), ({ const Value t204822[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204822, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t204820, NM(257), SITE(131773), t204821, uint32_t(3)); }); });
(void)({ const Value t204823 = P14_87375; ({ const Value t204824[] = {TX(1857), ({ const Value t204825[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204825, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204823, NM(257), SITE(131774), t204824, uint32_t(3)); }); });
(void)({ const Value t204826[] = {P14_87375, ({ const Value t204827[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204827, uint32_t(3)); })}; call(G.redTurn_3804, undefined, t204826, uint32_t(2)); });
(void)({ const Value t204828 = P14_87375; ({ const Value t204829[] = {TX(46), ({ const Value t204830[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204830, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204828, NM(257), SITE(131775), t204829, uint32_t(3)); }); });
(void)({ const Value t204831 = P14_87375; ({ const Value t204832[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t204831, NM(573), SITE(131776), t204832, uint32_t(4)); }); });
return undefined;
}
// rear 123033
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87449 = c[0]; 
Value c2_87450 = ({ const Value t205485[] = {P14_87449}; call(G.under6_3810, undefined, t205485, uint32_t(1)); });
(void)({ const Value t205486 = P14_87449; ({ const Value t205487[] = {TX(10791), Value(1.8), TX(1424), Value(1.0)}; invoke(t205486, NM(1805), SITE(131992), t205487, uint32_t(4)); }); });
(void)({ const Value t205488 = P14_87449; ({ const Value t205489[] = {({ const Value t205490[] = {TX(10792)}; call(G.shut_3784, undefined, t205490, uint32_t(1)); }), TX(1424)}; invoke(t205488, NM(96), SITE(131993), t205489, uint32_t(2)); }); });
(void)({ const Value t205491 = P14_87449; ({ const Value t205492[] = {({ const Value t205493[] = {TX(10793)}; call(G.shut_3784, undefined, t205493, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t205491, NM(1806), SITE(131994), t205492, uint32_t(4)); }); });
(void)({ const Value t205494[] = {P14_87449, TX(10794), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205494, uint32_t(5)); });
Value l_87451 = ({ const Value t205495[] = {TX(10795)}; call(G.half2_3782, undefined, t205495, uint32_t(1)); });
(void)({ const Value t205496 = P14_87449; ({ const Value t205497[] = {l_87451, c2_87450}; invoke(t205496, NM(181), SITE(131995), t205497, uint32_t(2)); }); });
(void)({ const Value t205498 = P14_87449; ({ const Value t205499[] = {l_87451, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t205498, NM(236), SITE(131996), t205499, uint32_t(4)); }); });
Value u_87452 = ({ const Value t205500[] = {TX(10796)}; call(G.half2_3782, undefined, t205500, uint32_t(1)); });
(void)({ const Value t205501 = P14_87449; ({ const Value t205502[] = {u_87452}; invoke(t205501, NM(181), SITE(131997), t205502, uint32_t(1)); }); });
(void)({ const Value t205503 = P14_87449; ({ const Value t205504[] = {u_87452, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t205503, NM(236), SITE(131998), t205504, uint32_t(4)); }); });
(void)({ const Value t205505 = P14_87449; ({ const Value t205506[] = {({ const Value t205507[] = {TX(10797)}; call(G.half2_3782, undefined, t205507, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t205505, NM(181), SITE(131999), t205506, uint32_t(3)); }); });
(void)({ const Value t205508[] = {P14_87449, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205508, uint32_t(3)); });
(void)({ const Value t205509[] = {P14_87449, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205509, uint32_t(2)); });
(void)({ const Value t205510[] = {P14_87449, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3800, undefined, t205510, uint32_t(2)); });
(void)({ const Value t205511[] = {P14_87449, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205511, uint32_t(3)); });
(void)({ const Value t205512[] = {P14_87449, Value(122.4)}; call(G.hat2_3803, undefined, t205512, uint32_t(2)); });
(void)({ const Value t205513[] = {P14_87449, ({ const Value t205514[] = {TX(10798)}; call(G.half2_3782, undefined, t205514, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3801, undefined, t205513, uint32_t(4)); });
(void)({ const Value t205515 = P14_87449; ({ const Value t205516[] = {({ const Value t205517[] = {TX(10799)}; call(G.half2_3782, undefined, t205517, uint32_t(1)); }), TX(1424)}; invoke(t205515, NM(181), SITE(132000), t205516, uint32_t(2)); }); });
(void)({ const Value t205518 = P14_87449; ({ const Value t205519[] = {({ const Value t205520[] = {TX(10800)}; call(G.shut_3784, undefined, t205520, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205518, NM(96), SITE(132001), t205519, uint32_t(2)); }); });
(void)({ const Value t205521 = P14_87449; ({ const Value t205522[] = {({ const Value t205523[] = {TX(10800)}; call(G.shut_3784, undefined, t205523, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t205521, NM(1805), SITE(132002), t205522, uint32_t(4)); }); });
(void)({ const Value t205524 = P14_87449; ({ const Value t205525[] = {({ const Value t205526[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3786, undefined, t205526, uint32_t(3)); }), TX(2531)}; invoke(t205524, NM(96), SITE(132003), t205525, uint32_t(2)); }); });
(void)({ const Value t205527 = P14_87449; ({ const Value t205528[] = {({ const Value t205529[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_3787, undefined, t205529, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t205527, NM(181), SITE(132004), t205528, uint32_t(2)); }); });
Value e_87453 = ({ const Value t205530[] = {TX(10801)}; call(G.shut_3784, undefined, t205530, uint32_t(1)); });
(void)({ const Value t205531 = P14_87449; ({ const Value t205532[] = {e_87453, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t205531, NM(181), SITE(132005), t205532, uint32_t(2)); }); });
(void)({ const Value t205533 = P14_87449; ({ const Value t205534[] = {e_87453, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205533, NM(236), SITE(132006), t205534, uint32_t(4)); }); });
(void)({ const Value t205535 = P14_87449; ({ const Value t205536[] = {e_87453, Value(0.4), TX(1424), Value(0.7)}; invoke(t205535, NM(183), SITE(132007), t205536, uint32_t(4)); }); });
(void)({ const Value t205537 = P14_87449; ({ const Value t205538[] = {({ const Value t205539[] = {TX(10802)}; call(G.shut_3784, undefined, t205539, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t205537, NM(181), SITE(132008), t205538, uint32_t(2)); }); });
(void)({ const Value t205540 = P14_87449; ({ const Value t205541[] = {({ const Value t205542[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3786, undefined, t205542, uint32_t(3)); }), TX(2531)}; invoke(t205540, NM(181), SITE(132009), t205541, uint32_t(2)); }); });
(void)({ const Value t205543 = P14_87449; ({ const Value t205544[] = {({ const Value t205545[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3786, undefined, t205545, uint32_t(3)); }), TX(1424)}; invoke(t205543, NM(181), SITE(132010), t205544, uint32_t(2)); }); });
(void)({ const Value t205546[] = {P14_87449, Value(32.0), Value(19.0)}; call(G.tread_3807, undefined, t205546, uint32_t(3)); });
(void)({ const Value t205547 = P14_87449; ({ const Value t205548[] = {({ const Value t205549[] = {TX(10803)}; call(G.half2_3782, undefined, t205549, uint32_t(1)); }), TX(1424)}; invoke(t205547, NM(181), SITE(132011), t205548, uint32_t(2)); }); });
(void)({ const Value t205550 = P14_87449; ({ const Value t205551[] = {TX(10804), Value(1.3), TX(1424), Value(1.0)}; invoke(t205550, NM(1805), SITE(132012), t205551, uint32_t(4)); }); });
(void)({ const Value t205552 = P14_87449; ({ const Value t205553[] = {({ const Value t205554[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3786, undefined, t205554, uint32_t(4)); }), TX(1424)}; invoke(t205552, NM(96), SITE(132013), t205553, uint32_t(2)); }); });
(void)({ const Value t205555 = P14_87449; ({ const Value t205556[] = {TX(1857), ({ const Value t205557[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3786, undefined, t205557, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205555, NM(257), SITE(132014), t205556, uint32_t(3)); }); });
(void)({ const Value t205558 = P14_87449; ({ const Value t205559[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t205558, NM(573), SITE(132015), t205559, uint32_t(4)); }); });
(void)({ const Value t205560 = P14_87449; ({ const Value t205561[] = {({ const Value t205562[] = {TX(10805)}; call(G.half2_3782, undefined, t205562, uint32_t(1)); }), TX(10746)}; invoke(t205560, NM(181), SITE(132016), t205561, uint32_t(2)); }); });
Value t_87454 = ({ const Value t205563[] = {TX(10806)}; call(G.half2_3782, undefined, t205563, uint32_t(1)); });
(void)({ const Value t205564 = P14_87449; ({ const Value t205565[] = {t_87454}; invoke(t205564, NM(181), SITE(132017), t205565, uint32_t(1)); }); });
(void)({ const Value t205566 = P14_87449; ({ const Value t205567[] = {t_87454, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205566, NM(236), SITE(132018), t205567, uint32_t(4)); }); });
(void)({ const Value t205568 = P14_87449; ({ const Value t205569[] = {t_87454, Value(0.4), TX(2505), Value(0.7)}; invoke(t205568, NM(183), SITE(132019), t205569, uint32_t(4)); }); });
(void)({ const Value t205570 = P14_87449; ({ const Value t205571[] = {({ const Value t205572[] = {TX(10807)}; call(G.half2_3782, undefined, t205572, uint32_t(1)); }), TX(1424)}; invoke(t205570, NM(181), SITE(132020), t205571, uint32_t(2)); }); });
(void)({ const Value t205573 = P14_87449; ({ const Value t205574[] = {TX(46), ({ const Value t205575[] = {TX(10808)}; call(G.shut_3784, undefined, t205575, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t205573, NM(257), SITE(132021), t205574, uint32_t(3)); }); });
(void)({ const Value t205576 = P14_87449; ({ const Value t205577[] = {({ const Value t205578[] = {TX(10809)}; call(G.arch2_3783, undefined, t205578, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t205576, NM(183), SITE(132022), t205577, uint32_t(4)); }); });
return undefined;
}
// front 126150
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88229 = c[0]; 
Value roof4_88230 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210854 = P14_88229; ({ const Value t210855[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210854, NM(539), SITE(134060), t210855, uint32_t(3)); }); });
(void)({ const Value t210856 = P14_88229; ({ const Value t210857[] = {TX(11879), TX(1424)}; invoke(t210856, NM(181), SITE(134061), t210857, uint32_t(2)); }); });
Value G16_88231 = ({ const Value t210858[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3865, undefined, t210858, uint32_t(1)); });
(void)({ const Value t210859[] = {P14_88229, G16_88231, Value(54.0), Value(160.0), made(SHAPE(663), {Value(0.4)})}; call(G.shell3_3869, undefined, t210859, uint32_t(5)); });
Value c2_88232 = ({ const Value t210860[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3865, undefined, t210860, uint32_t(1)); });
(void)({ const Value t210861 = P14_88229; ({ const Value t210862[] = {c2_88232, roof4_88230}; invoke(t210861, NM(181), SITE(134062), t210862, uint32_t(2)); }); });
(void)({ const Value t210863 = P14_88229; ({ const Value t210864[] = {c2_88232, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210863, NM(236), SITE(134063), t210864, uint32_t(4)); }); });
(void)({ const Value t210865 = P14_88229; ({ const Value t210866[] = {c2_88232, Value(0.5), TX(1424), Value(0.8)}; invoke(t210865, NM(183), SITE(134064), t210866, uint32_t(4)); }); });
(void)({ const Value t210867[] = {P14_88229, ({ const Value t210868[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3865, undefined, t210868, uint32_t(1)); }), ({ const Value t210869[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3865, undefined, t210869, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t210867, uint32_t(6)); });
(void)({ const Value t210870 = P14_88229; ({ const Value t210871[] = {TX(11880), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210870, NM(183), SITE(134065), t210871, uint32_t(4)); }); });
(void)({ const Value t210872 = P14_88229; ({ const Value t210873[] = {TX(11881), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210872, NM(183), SITE(134066), t210873, uint32_t(4)); }); });
(void)({ const Value t210874 = P14_88229; ({ const Value t210875[] = {({ const Value t210876[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3867, undefined, t210876, uint32_t(5)); }), TX(1446)}; invoke(t210874, NM(181), SITE(134067), t210875, uint32_t(2)); }); });
(void)({ const Value t210877 = P14_88229; ({ const Value t210878[] = {({ const Value t210879[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3867, undefined, t210879, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t210877, NM(183), SITE(134068), t210878, uint32_t(4)); }); });
(void)({ const Value t210880 = P14_88229; ({ const Value t210881[] = {TX(11882), Value(0.5), TX(1423), Value(0.8)}; invoke(t210880, NM(183), SITE(134069), t210881, uint32_t(4)); }); });
Value w_88233 = TX(11883);
(void)({ const Value t210882 = P14_88229; ({ const Value t210883[] = {w_88233, TX(1446)}; invoke(t210882, NM(96), SITE(134070), t210883, uint32_t(2)); }); });
(void)({ const Value t210884[] = {P14_88229, w_88233, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3873, undefined, t210884, uint32_t(5)); });
(void)({ const Value t210885 = P14_88229; ({ const Value t210886[] = {w_88233, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.35), TX(1766), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210885, NM(1806), SITE(134071), t210886, uint32_t(4)); }); });
(void)({ const Value t210887 = P14_88229; ({ const Value t210888[] = {w_88233, Value(0.5), TX(2505), Value(0.7)}; invoke(t210887, NM(1805), SITE(134072), t210888, uint32_t(4)); }); });
Value b_88234 = ({ const Value t210889[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3865, undefined, t210889, uint32_t(1)); });
(void)({ const Value t210890 = P14_88229; ({ const Value t210891[] = {b_88234, TX(1446)}; invoke(t210890, NM(181), SITE(134073), t210891, uint32_t(2)); }); });
(void)({ const Value t210892 = P14_88229; ({ const Value t210893[] = {b_88234, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.5)}), listed({Value(0.32), TX(1355), Value(0.15)}), listed({Value(0.5), TX(1355), Value(0.05)}), listed({Value(0.68), TX(1355), Value(0.15)}), listed({Value(0.8), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210892, NM(1804), SITE(134074), t210893, uint32_t(4)); }); });
(void)({ const Value t210894 = P14_88229; ({ const Value t210895[] = {b_88234, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.2), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210894, NM(236), SITE(134075), t210895, uint32_t(4)); }); });
(void)({ const Value t210896 = P14_88229; ({ const Value t210897[] = {b_88234, Value(0.55), TX(2505), Value(0.8)}; invoke(t210896, NM(183), SITE(134076), t210897, uint32_t(4)); }); });
for (Walk t210898(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t210898.next();) { const Value t210899 = listOf(t210898.now()); Value a2_88238 = element(t210899, 0.0); Value c1_88239 = element(t210899, 1.0); Value y_88240 = element(t210899, 2.0);
(void)({ const Value t210900 = P14_88229; ({ const Value t210901[] = {glue({TX(1643), a2_88238, TX(11884), Value((num(a2_88238) - 1.0)), TX(11885), add(c1_88239, Value(1.0)), TX(10126), c1_88239, TX(1), y_88240}), Value(0.7), ((equal(a2_88238, Value(13.0)) || equal(a2_88238, Value(30.0))) ? TX(1355) : TX(1766)), Value(0.6)}; invoke(t210900, NM(1805), SITE(134077), t210901, uint32_t(4)); }); });
}
(void)({ const Value t210902 = P14_88229; ({ const Value t210903[] = {TX(11886), Value(0.5), TX(1355), Value(0.5)}; invoke(t210902, NM(183), SITE(134078), t210903, uint32_t(4)); }); });
(void)({ const Value t210904 = P14_88229; ({ const Value t210905[] = {TX(11887), Value(0.4), TX(1355), Value(0.5)}; invoke(t210904, NM(1805), SITE(134079), t210905, uint32_t(4)); }); });
Value f3_88235 = TX(11888); Value i_88236 = TX(11889);
(void)({ const Value t210906 = P14_88229; ({ const Value t210907[] = {f3_88235, TX(1423)}; invoke(t210906, NM(181), SITE(134080), t210907, uint32_t(2)); }); });
(void)({ const Value t210908 = P14_88229; ({ const Value t210909[] = {f3_88235, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210908, NM(236), SITE(134081), t210909, uint32_t(4)); }); });
(void)({ const Value t210910 = P14_88229; ({ const Value t210911[] = {f3_88235, Value(0.4), TX(1424), Value(0.7)}; invoke(t210910, NM(183), SITE(134082), t210911, uint32_t(4)); }); });
(void)({ const Value t210912 = P14_88229; ({ const Value t210913[] = {i_88236, TX(1424)}; invoke(t210912, NM(181), SITE(134083), t210913, uint32_t(2)); }); });
for (Walk t210914(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t210914.next();) { const Value t210915 = listOf(t210914.now()); Value y_88241 = element(t210915, 0.0); Value x_88242 = element(t210915, 1.0);
{
(void)({ const Value t210916 = P14_88229; ({ const Value t210917[] = {glue({TX(1643), Value((-num(x_88242))), TX(1), y_88241, TX(2502), x_88242, TX(1), y_88241}), Value(1.0), TX(2549), Value(1.0)}; invoke(t210916, NM(183), SITE(134084), t210917, uint32_t(4)); }); });
(void)({ const Value t210918 = P14_88229; ({ const Value t210919[] = {glue({TX(1643), Value((-num(x_88242))), TX(1), Value((num(y_88241) - 0.5)), TX(2502), x_88242, TX(1), Value((num(y_88241) - 0.5))}), Value(0.3), TX(1424), Value(0.6)}; invoke(t210918, NM(183), SITE(134085), t210919, uint32_t(4)); }); });
}
}
(void)({ const Value t210920 = P14_88229; ({ const Value t210921[] = {TX(11890), Value(0.8), TX(2549), Value(0.9)}; invoke(t210920, NM(1805), SITE(134086), t210921, uint32_t(4)); }); });
(void)({ const Value t210922 = P14_88229; ({ const Value t210923[] = {TX(11891), TX(2531)}; invoke(t210922, NM(96), SITE(134087), t210923, uint32_t(2)); }); });
(void)({ const Value t210924 = P14_88229; ({ const Value t210925[] = {TX(11892), Value(0.4), TX(1424), Value(0.7)}; invoke(t210924, NM(1805), SITE(134088), t210925, uint32_t(4)); }); });
(void)({ const Value t210926[] = {P14_88229, Value(49.6), Value(81.4), Value(7.4), TX(180)}; call(G.glassRound_3875, undefined, t210926, uint32_t(5)); });
(void)({ const Value t210927 = P14_88229; ({ const Value t210928[] = {({ const Value t210929[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3868, undefined, t210929, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t210927, NM(96), SITE(134089), t210928, uint32_t(3)); }); });
(void)({ const Value t210930 = P14_88229; ({ const Value t210931[] = {({ const Value t210932[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3868, undefined, t210932, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t210930, NM(96), SITE(134090), t210931, uint32_t(2)); }); });
(void)({ const Value t210933 = P14_88229; ({ const Value t210934[] = {TX(1857), ({ const Value t210935[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3868, undefined, t210935, uint32_t(3)); })}; invoke(t210933, NM(257), SITE(134091), t210934, uint32_t(2)); }); });
(void)({ const Value t210936 = P14_88229; ({ const Value t210937[] = {({ const Value t210938[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3868, undefined, t210938, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t210936, NM(1805), SITE(134092), t210937, uint32_t(4)); }); });
(void)({ const Value t210939 = P14_88229; ({ const Value t210940[] = {TX(11893), TX(1575), Value(0.5)}; invoke(t210939, NM(96), SITE(134093), t210940, uint32_t(3)); }); });
Value m3_88237 = TX(11894);
(void)({ const Value t210941 = P14_88229; ({ const Value t210942[] = {m3_88237, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210941, NM(181), SITE(134094), t210942, uint32_t(2)); }); });
(void)({ const Value t210943 = P14_88229; ({ const Value t210944[] = {m3_88237, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210943, NM(236), SITE(134095), t210944, uint32_t(4)); }); });
(void)({ const Value t210945 = P14_88229; ({ const Value t210946[] = {m3_88237, Value(0.45), TX(1424), Value(0.7)}; invoke(t210945, NM(183), SITE(134096), t210946, uint32_t(4)); }); });
(void)({ const Value t210947 = P14_88229; ({ const Value t210948[] = {({ const Value t210949[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3868, undefined, t210949, uint32_t(3)); }), TX(2531)}; invoke(t210947, NM(96), SITE(134097), t210948, uint32_t(2)); }); });
(void)({ const Value t210950 = P14_88229; ({ const Value t210951[] = {({ const Value t210952[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3868, undefined, t210952, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210950, NM(1805), SITE(134098), t210951, uint32_t(4)); }); });
(void)({ const Value t210953 = P14_88229; ({ const Value t210954[] = {TX(11895), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t210953, NM(96), SITE(134099), t210954, uint32_t(2)); }); });
(void)({ const Value t210955 = P14_88229; ({ const Value t210956[] = {TX(11895), Value(0.4), TX(1424), Value(0.7)}; invoke(t210955, NM(1805), SITE(134100), t210956, uint32_t(4)); }); });
(void)({ const Value t210957 = P14_88229; ({ const Value t210958[] = {({ const Value t210959[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3867, undefined, t210959, uint32_t(5)); }), TX(1424)}; invoke(t210957, NM(96), SITE(134101), t210958, uint32_t(2)); }); });
(void)({ const Value t210960 = P14_88229; ({ const Value t210961[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t210960, NM(573), SITE(134102), t210961, uint32_t(4)); }); });
return undefined;
}
// draw 126809
Value w15038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88382 = c[0]; 
Value s2_88383 = TX(12108);
(void)({ const Value t211996 = P14_88382; ({ const Value t211997[] = {s2_88383, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t211996, NM(96), SITE(134509), t211997, uint32_t(2)); }); });
(void)({ const Value t211998 = P14_88382; ({ const Value t211999[] = {s2_88383, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t211998, NM(1806), SITE(134510), t211999, uint32_t(4)); }); });
(void)({ const Value t212000 = P14_88382; ({ const Value t212001[] = {s2_88383, Value(0.35), TX(1424), Value(0.8)}; invoke(t212000, NM(1805), SITE(134511), t212001, uint32_t(4)); }); });
for (Walk t212002(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t212002.next();) { Value y_88386 = t212002.now();
(void)({ const Value t212003 = P14_88382; ({ const Value t212004[] = {({ const Value t212005[] = {Value(11.0), y_88386, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3867, undefined, t212005, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t212003, NM(181), SITE(134512), t212004, uint32_t(2)); }); });
}
Value l_88384 = TX(12109);
(void)({ const Value t212006 = P14_88382; ({ const Value t212007[] = {l_88384, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t212006, NM(181), SITE(134513), t212007, uint32_t(2)); }); });
(void)({ const Value t212008 = P14_88382; ({ const Value t212009[] = {l_88384, Value(0.4), TX(1424), Value(0.8)}; invoke(t212008, NM(183), SITE(134514), t212009, uint32_t(4)); }); });
(void)({ const Value t212010[] = {P14_88382, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3878, undefined, t212010, uint32_t(5)); });
Value b_88385 = TX(12110);
(void)({ const Value t212011 = P14_88382; ({ const Value t212012[] = {b_88385, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t212011, NM(181), SITE(134515), t212012, uint32_t(2)); }); });
(void)({ const Value t212013 = P14_88382; ({ const Value t212014[] = {b_88385, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t212013, NM(236), SITE(134516), t212014, uint32_t(4)); }); });
(void)({ const Value t212015 = P14_88382; ({ const Value t212016[] = {b_88385, Value(0.45), TX(1424), Value(0.85)}; invoke(t212015, NM(183), SITE(134517), t212016, uint32_t(4)); }); });
(void)({ const Value t212017 = P14_88382; ({ const Value t212018[] = {({ const Value t212019[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3868, undefined, t212019, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t212017, NM(183), SITE(134518), t212018, uint32_t(4)); }); });
return undefined;
}
// draw 130618
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89518 = c[0]; Value L3_89519 = c[1]; Value X_89520 = c[2]; 
Value q2_89521 = ({ const Value t218953[] = {Value((num(L3_89519) * 0.5))}; call(X_89520, undefined, t218953, uint32_t(1)); });
(void)({ const Value t218954[] = {P14_89518, Value((num(q2_89521) * 0.72)), Value((num(L3_89519) * 0.3)), Value((num(L3_89519) * 0.62)), Value((num(q2_89521) * 0.15)), Value(7.0)}; call(G.slits_3961, undefined, t218954, uint32_t(6)); });
(void)({ const Value t218955[] = {P14_89518, listed({listed({Value((-31.0)), Value((num(L3_89519) * 0.46))}), listed({Value(31.0), Value((num(L3_89519) * 0.46))}), listed({Value(35.0), Value((num(L3_89519) * 0.6))}), listed({Value((-35.0)), Value((num(L3_89519) * 0.6))})}), made(SHAPE(2096), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_3960, undefined, t218955, uint32_t(3)); });
(void)({ const Value t218956 = P14_89518; ({ const Value t218957[] = {glue({TX(1643), ({ const Value t218958[] = {Value((-num(q2_89521)))}; call(G.N5_3952, undefined, t218958, uint32_t(1)); }), TX(1), ({ const Value t218959[] = {Value((num(L3_89519) * 0.8))}; call(G.N5_3952, undefined, t218959, uint32_t(1)); }), TX(2502), ({ const Value t218960[] = {q2_89521}; call(G.N5_3952, undefined, t218960, uint32_t(1)); }), TX(1), ({ const Value t218961[] = {Value((num(L3_89519) * 0.8))}; call(G.N5_3952, undefined, t218961, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218956, NM(183), SITE(137015), t218957, uint32_t(4)); }); });
(void)({ const Value t218962 = P14_89518; ({ const Value t218963[] = {glue({TX(1643), ({ const Value t218964[] = {Value((num(q2_89521) * 0.46))}; call(G.N5_3952, undefined, t218964, uint32_t(1)); }), TX(8821), ({ const Value t218965[] = {Value((num(q2_89521) * 0.46))}; call(G.N5_3952, undefined, t218965, uint32_t(1)); }), TX(1), ({ const Value t218966[] = {Value((num(L3_89519) * 0.8))}; call(G.N5_3952, undefined, t218966, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218962, NM(1805), SITE(137016), t218963, uint32_t(4)); }); });
for (Walk t218967(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t218967.next();) { const Value t218968 = listOf(t218967.now()); Value x_89522 = element(t218968, 0.0); Value y_89523 = element(t218968, 1.0);
(void)({ const Value t218969 = P14_89518; ({ const Value t218970[] = {({ const Value t218971[] = {Value(((num(q2_89521) * num(x_89522)) - 1.5)), Value(((num(L3_89519) * num(y_89523)) - 1.5)), Value(((num(q2_89521) * num(x_89522)) + 1.5)), Value(((num(L3_89519) * num(y_89523)) + 1.5)), Value(1.4)}; call(G.box8_3962, undefined, t218971, uint32_t(5)); }), TX(1423)}; invoke(t218969, NM(96), SITE(137017), t218970, uint32_t(2)); }); });
}
return undefined;
}
// function 131165
Value w15304(const Call& c) { Globals& G = *now_; (void)c;   const double n3_89939 = num(c.fn->held_()[0]); const Value r0_89937 = c.fn->held_()[1]; const Value r12_89938 = c.fn->held_()[2];  Value __89952 = c[0]; Value i_89953 = c[1]; 
double u_89954 = (num(i_89953) / n3_89939); double b_89955 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_89954 * 1.15) + 0.02)))), 0.7)) * ((u_89954 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t219806[] = {Value((56.0 - (8.0 * u_89954))), Value(143.4), Value(Jmax(145.4, b_89955)), add(r0_89937, Value(((num(r12_89938) - num(r0_89937)) * u_89954))), Value(0.5)}; call(G.rounded_3983, undefined, t219806, uint32_t(5)); });
}
// car 131501
Value w15339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90089 = c[0]; 
(void)({ const Value t220109 = ({ const Value t220108 = self; Value t220107 = get(t220108, NM(1391), SITE(137587)); if (!truthy(t220107)) { t220107 = Value(array()); set(t220108, NM(1391), t220107, SITE(137588)); } t220107; }); ({ const Value t220110[] = {q2_90089}; invoke(t220109, NM(2), SITE(137589), t220110, uint32_t(1)); }); });
return undefined;
}
// draw 132066
Value w15407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90311 = c[0]; Value w_90312 = c[1]; Value halls_90313 = c[2]; Value domes2_90314 = c[3]; Value s2_90315 = c[4]; Value time_90316 = c[5]; Value day17_90317 = c[6]; 
(void)({ const Value t220793 = listed({({ const Value t220790[] = {Value(255.0), Value(150.0), Value((num(day17_90317) * 0.75))}; call(G.mix3_223, undefined, t220790, uint32_t(3)); }), ({ const Value t220791[] = {Value(230.0), Value(166.0), Value((num(day17_90317) * 0.75))}; call(G.mix3_223, undefined, t220791, uint32_t(3)); }), ({ const Value t220792[] = {Value(188.0), Value(172.0), Value((num(day17_90317) * 0.75))}; call(G.mix3_223, undefined, t220792, uint32_t(3)); })}); set(self, NM(2679), t220793, SITE(138234)); t220793; });
Value L3_90318 = get(self, NM(171), SITE(138235)); Value T4_90319 = get(A3_90311, NM(1433), SITE(138236)); Value E2_90320 = get(A3_90311, NM(805), SITE(138237));
(void)({ const double t220794 = 0.0; set(L3_90318, NM(115), Value(t220794), SITE(138238)); t220794; });
(void)({ const Value t220795 = Value(array()); set(self, NM(258), t220795, SITE(138239)); t220795; });
for (Walk t220796(({ Arr* t220798 = array(2); spread(t220798, ({ const Value t220799 = halls_90313; ({ const Value t220800[] = {Value(function(w15408, "", 1, {}, 2))}; invoke(t220799, NM(16), SITE(138240), t220800, uint32_t(1)); }); })); spread(t220798, ({ const Value t220801 = domes2_90314; ({ const Value t220802[] = {Value(function(w15409, "", 1, {}, 2))}; invoke(t220801, NM(16), SITE(138241), t220802, uint32_t(1)); }); })); Value{t220798}; })); t220796.next();) { const Value t220797 = listOf(t220796.now()); Value q2_90323 = element(t220797, 0.0); Value hall5_90324 = element(t220797, 1.0);
{
Value a2_90325 = (truthy(hall5_90324) ? get(q2_90323, NM(95), SITE(138242)) : Value(({ Value t220803 = get(q2_90323, NM(1058), SITE(138243)); (num(t220803) - num(get(q2_90323, NM(90), SITE(138244)))); }))); Value b_90326 = (truthy(hall5_90324) ? get(q2_90323, NM(96), SITE(138245)) : ({ Value t220804 = get(q2_90323, NM(1058), SITE(138246)); add(t220804, get(q2_90323, NM(90), SITE(138247))); }));
if ((less(b_90326, Value((num(s2_90315) - 60.0)), 0) || less(a2_90325, add(s2_90315, Value(2400.0)), 1))) {
continue;
}
for (Walk t220805(listed({Value((-1.0)), Value(1.0)})); t220805.next();) { Value side7_90327 = t220805.now();
{
const Value t220807 = ({ const Value t220806[] = {w_90312, q2_90323, side7_90327}; call(G.linesOf_3398, undefined, t220806, uint32_t(3)); }); needObject(t220807); Value Q2_90328 = get(t220807, NM(1154), SITE(138248)); Value tubes2_90329 = get(t220807, NM(1044), SITE(138249)); Value tram2_90330 = get(t220807, NM(1612), SITE(138250)); Value run9_90331 = Value(function(w15410, "run9", 9, {Q2_90328, s2_90315, T4_90319, side7_90327, w_90312, E2_90320, hall5_90324, self}, 2));
for (Walk t220808(tubes2_90329); t220808.next();) { const Value t220809 = t220808.now(); needObject(t220809); Value z_90351 = get(t220809, NM(108), SITE(138251)); Value H6_90352 = get(t220809, NM(200), SITE(138252)); Value many4_90353 = get(t220809, NM(208), SITE(138253));
{
double a0_90354 = ({ Value t220812 = ({ const Value t220810 = Q2_90328; ({ const Value t220811[] = {z_90351}; invoke(t220810, NM(95), SITE(138254), t220811, uint32_t(1)); }); }); Jmax(num(t220812), num((truthy(hall5_90324) ? add(get(q2_90323, NM(95), SITE(138255)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_90355 = ({ Value t220815 = ({ const Value t220813 = Q2_90328; ({ const Value t220814[] = {z_90351}; invoke(t220813, NM(96), SITE(138256), t220814, uint32_t(1)); }); }); Jmin(num(t220815), (truthy(hall5_90324) ? (num(get(q2_90323, NM(96), SITE(138257))) - 14.0) : 1000000000.0)); });
for (Walk t220816(({ const Value t220818[] = {Q2_90328, z_90351, time_90316, many4_90353}; call(G.tubesAt_2744, undefined, t220818, uint32_t(4)); })); t220816.next();) { const Value t220817 = t220816.now(); needObject(t220817); Value X_90356 = get(t220817, NM(83), SITE(138258)); Value d_90357 = get(t220817, NM(217), SITE(138259)); Value j_90358 = get(t220817, NM(356), SITE(138260));
(void)({ const Value t220819[] = {G.TUBE_4025, z_90351, H6_90352, X_90356, d_90357, j_90358, Value(0.0), Value(a0_90354), Value(b0_90355)}; call(run9_90331, undefined, t220819, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t220820 = tram2_90330; !truthy(t220820) ? t220820 : Value(less(side7_90327, Value(0.0), 0)); }))) {
{
Value z_90359 = tram2_90330; double a0_90360 = ({ Value t220823 = ({ const Value t220821 = Q2_90328; ({ const Value t220822[] = {z_90359}; invoke(t220821, NM(95), SITE(138261), t220822, uint32_t(1)); }); }); Jmax(num(t220823), num(add(a2_90325, Value(14.0)))); }); double b0_90361 = ({ Value t220826 = ({ const Value t220824 = Q2_90328; ({ const Value t220825[] = {z_90359}; invoke(t220824, NM(96), SITE(138262), t220825, uint32_t(1)); }); }); Jmin(num(t220826), (num(b_90326) - 14.0)); });
for (Walk t220827(({ const Value t220829[] = {Q2_90328, z_90359, time_90316}; call(G.tramsAt_2743, undefined, t220829, uint32_t(3)); })); t220827.next();) { const Value t220828 = t220827.now(); needObject(t220828); Value X_90362 = get(t220828, NM(83), SITE(138263)); Value d_90363 = get(t220828, NM(217), SITE(138264)); Value j_90364 = get(t220828, NM(356), SITE(138265));
(void)({ const Value t220830[] = {G.TRAM_4026, z_90359, Value(0.15), X_90362, d_90363, j_90364, Value((truthy(j_90364) ? (-G.TRACK2_3399) : G.TRACK2_3399)), Value(a0_90360), Value(b0_90361)}; call(run9_90331, undefined, t220830, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_90318, NM(115), SITE(138266));
}
// shine_ 134784
Value w15646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91874 = c[0]; Value po_91875 = c[1]; Value pc_91876 = c[2]; Value L3_91877 = c[3]; Value cheap_91878 = c[4]; Value own8_91879 = c[5]; 
Value night11_91880 = ({ const Value t224940[] = {get(L3_91877, NM(203), SITE(141873)), Value(0.25), Value(0.7)}; call(G.ease_225, undefined, t224940, uint32_t(3)); });
if (truthy(({ const bool t224941 = less(night11_91880, Value(0.02), 0); t224941 ? Value(t224941) : get(self, NM(3344), SITE(141874)); }))) {
{
if (truthy(({ const Value t224945 = cheap_91878; truthy(t224945) ? t224945 : Value(!truthy(({ Value t224943; t224943 = ({ const Value t224944 = get(self, NM(461), SITE(141875)); if (t224944.none()) goto L224942; lengthOf(t224944, SITE(141876)); }); L224942: t224943; }))); }))) {
return undefined;
}
}
}
Value n3_91881 = Value(array());
double sum5_91882 = 0.0;
Value c2_91883 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_91884 = (num(night11_91880) * (truthy(get(self, NM(3344), SITE(141877))) ? 0.0 : (truthy(own8_91879) ? 0.2 : 0.12)));
if (truthy(({ const Value t224949 = ({ Value t224947; t224947 = ({ const Value t224948 = get(self, NM(461), SITE(141878)); if (t224948.none()) goto L224946; lengthOf(t224948, SITE(141879)); }); L224946: t224947; }); !truthy(t224949) ? t224949 : Value(!truthy(cheap_91878)); }))) {
for (Walk t224950(get(self, NM(461), SITE(141880))); t224950.next();) { Value l_91889 = t224950.now();
{
double d_91890 = ({ double t224953 = ({ Value t224951 = element(l_91889, 0.0); (num(t224951) - num(element(at14_91874, 0.0))); }); Jhypot(t224953, ({ Value t224952 = element(l_91889, 2.0); (num(t224952) - num(element(at14_91874, 2.0))); })); }); double w_91891 = ({ Value t224955 = element(l_91889, 3.0); (num(t224955) * (1.0 - num(({ const Value t224954[] = {Value(d_91890), Value(18.0), Value(52.0)}; call(G.ease_225, undefined, t224954, uint32_t(3)); })))); });
if ((w_91891 > 0.002)) {
(void)({ const Value t224956 = n3_91881; ({ const Value t224957[] = {listed({Value(d_91890), l_91889, Value(w_91891)})}; invoke(t224956, NM(2), SITE(141881), t224957, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224958 = n3_91881; ({ const Value t224959[] = {Value(function(w15647, "", 2, {}, 2))}; invoke(t224958, NM(67), SITE(141882), t224959, uint32_t(1)); }); });
Value next3_91885 = ({ const Value t224963 = ({ Value t224961; t224961 = ({ const Value t224962 = element(n3_91881, 3.0); if (t224962.none()) goto L224960; element(t224962, 0.0); }); L224960: t224961; }); !t224963.none() ? t224963 : Value(99.0); });
(void)({ const double t224964 = Jmin(num(lengthOf(n3_91881, SITE(141883))), 3.0); set(n3_91881, NM(54), Value(t224964), SITE(141884)); t224964; });
for (Walk t224965(n3_91881); t224965.next();) { Value q2_91894 = t224965.now();
{
(void)({ const Value t224966 = q2_91894; const Value t224967 = Value(2.0); const Value t224968 = element(t224966, t224967); const double t224969 = (num(t224968) * (1.0 - num(({ const Value t224970[] = {element(q2_91894, 0.0), Value((0.7 * num(next3_91885))), next3_91885}; call(G.ease_225, undefined, t224970, uint32_t(3)); })))); put(t224966, t224967, Value(t224969)); t224969; });
Value l_91895 = element(q2_91894, 1.0); double e_91896 = ({ double t224973 = (num(element(q2_91894, 2.0)) * 62.0); (t224973 / (({ double t224972 = Jpow(num(element(q2_91894, 0.0)), 2.0); (t224972 + Jpow(({ Value t224971 = element(l_91895, 1.0); (num(t224971) - num(element(at14_91874, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t224974 = e_91896; put(q2_91894, Value(3.0), Value(t224974)); t224974; });
(void)(sum5_91882 = (sum5_91882 + e_91896));
}
}
double k_91886 = (0.72 / (1.0 + (0.9 * sum5_91882)));

if ((sky2_91884 > 0.001)) {
{
double u_91900 = (-num(element(at14_91874, 0.0))); double v_91901 = (-num(element(at14_91874, 2.0))); double r_91902 = ({ const double t224975 = Jhypot(u_91900, v_91901); truthy(t224975) ? t224975 : 1.0; }); Value X_91903 = add(element(at14_91874, 0.0), Value(((u_91900 / r_91902) * 18.0))); Value Y_91904 = add(element(at14_91874, 1.0), Value(30.0)); Value Z6_91905 = add(element(at14_91874, 2.0), Value(((v_91901 / r_91902) * 18.0)));
(void)({ const Value t224976 = po_91875; ({ const Value t224977[] = {listed({X_91903, Y_91904, Z6_91905, Value(((sky2_91884 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t224976, NM(179), SITE(141885), t224977, uint32_t(2)); }); });
(void)f15648(sky2_91884, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_91883);
}
}
(void)({ const Value t224978 = n3_91881; ({ const Value t224979[] = {Value(function(w15649, "", 2, {po_91875, Value(k_91886), c2_91883}, 2))}; invoke(t224978, NM(21), SITE(141886), t224979, uint32_t(1)); }); });
if (truthy(({ const bool t224980 = !truthy(element(po_91875, 3.0)); !t224980 ? Value(t224980) : lengthOf(n3_91881, SITE(141887)); }))) {
(void)({ const double t224981 = 0.0001; put(po_91875, Value(3.0), Value(t224981)); t224981; });
}
double all6_91888 = ({ const double t224982 = (sky2_91884 + (sum5_91882 * k_91886)); truthy(t224982) ? t224982 : 1.0; });
{ double i_91910 = 0.0;
for (; (i_91910 < 3.0); (i_91910 = (i_91910 + 1.0))) {
(void)({ double t224985 = i_91910; ({ const double t224984 = (num(element(c2_91883, i_91910)) / all6_91888); put(pc_91876, Value(t224985), Value(t224984)); t224984; }); });
} }
return undefined;
}
// d 134931
Value w15665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91995 = c[0]; Value t225159 = c[1]; if (t225159.undef()) t225159 = Value(true); Value shut3_91996 = t225159; Value t225160 = c[2]; if (t225160.undef()) t225160 = Value(0.0); Value o_91997 = t225160; 
return ({ const Value t225161 = self; ({ const Value t225162[] = {({ const Value t225164 = (equal(Value(kindOf(t_91995)), TX(100)) ? ({ const Value t225163[] = {t_91995}; call(G.list3_4126, undefined, t225163, uint32_t(1)); }) : t_91995); ({ const Value t225165[] = {Value(function(w15666, "", 1, {o_91997, self}, 2))}; invoke(t225164, NM(16), SITE(141987), t225165, uint32_t(1)); }); }), shut3_91996}; invoke(t225161, NM(221), SITE(141988), t225162, uint32_t(2)); }); });
}
// door 135706
Value w15738(const Call& c) { (void)c;     Value D9_92309 = c[0]; 
(void)({ const Value t226257 = D9_92309; ({ const Value t226258[] = {TX(13565), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t226257, NM(181), SITE(142545), t226258, uint32_t(2)); }); });
(void)({ const Value t226259 = D9_92309; ({ const Value t226260[] = {TX(13565), Value(0.4), TX(1424), Value(0.7)}; invoke(t226259, NM(47), SITE(142546), t226260, uint32_t(4)); }); });
(void)({ const Value t226261 = D9_92309; ({ const Value t226262[] = {TX(13566), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t226261, NM(183), SITE(142547), t226262, uint32_t(4)); }); });
(void)({ const Value t226263 = D9_92309; ({ const Value t226264[] = {TX(13567), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t226263, NM(181), SITE(142548), t226264, uint32_t(4)); }); });
(void)({ const Value t226265 = D9_92309; ({ const Value t226266[] = {TX(13568), TX(1424), Value(0.85), Value(1.5)}; invoke(t226265, NM(181), SITE(142549), t226266, uint32_t(4)); }); });
(void)({ const Value t226267 = D9_92309; ({ const Value t226268[] = {TX(13569), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t226267, NM(181), SITE(142550), t226268, uint32_t(4)); }); });
(void)({ const Value t226269 = D9_92309; ({ const Value t226270[] = {TX(13569), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(3.0)}; invoke(t226269, NM(236), SITE(142551), t226270, uint32_t(3)); }); });
(void)({ const Value t226271 = D9_92309; ({ const Value t226272[] = {TX(13570), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t226271, NM(181), SITE(142552), t226272, uint32_t(2)); }); });
(void)({ const Value t226273 = D9_92309; ({ const Value t226274[] = {TX(13570), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t226273, NM(47), SITE(142553), t226274, uint32_t(4)); }); });
return undefined;
}
// function 135805
Value w15744(const Call& c) { (void)c;   const double m3_92322 = num(c.fn->held_()[0]);  const Value t226407 = listOf(c[0]); Value u_92325 = element(t226407, 0.0); Value v_92326 = element(t226407, 1.0); Value c2_92327 = element(t226407, 2.0); 
return listed({add(u_92325, Value(m3_92322)), v_92326, c2_92327});
}
// door 136044
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92391 = c[0]; 
(void)({ const Value t226712 = D9_92391; ({ const Value t226713[] = {TX(13558), Value(0.45), TX(1424), Value(0.75)}; invoke(t226712, NM(183), SITE(142764), t226713, uint32_t(4)); }); });
Value I2_92392 = TX(13619);
(void)({ const Value t226714 = D9_92391; ({ const Value t226715[] = {I2_92392, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t226714, NM(181), SITE(142765), t226715, uint32_t(2)); }); });
for (Walk t226716(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t226716.next();) { Value h4_92393 = t226716.now();
{
(void)({ const Value t226717 = D9_92391; ({ const Value t226718[] = {listed({listed({Value(4.0), h4_92393}), listed({Value(60.0), h4_92393})}), Value(0.4), TX(1424), Value(0.65)}; invoke(t226717, NM(183), SITE(142766), t226718, uint32_t(4)); }); });
(void)({ const Value t226719 = D9_92391; ({ const Value t226720[] = {listed({listed({Value(4.0), add(h4_92393, Value(0.5))}), listed({Value(60.0), add(h4_92393, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t226719, NM(183), SITE(142767), t226720, uint32_t(4)); }); });
}
}
(void)({ const Value t226721 = D9_92391; ({ const Value t226722[] = {I2_92392, Value(0.4), TX(1424), Value(0.7)}; invoke(t226721, NM(47), SITE(142768), t226722, uint32_t(4)); }); });
(void)({ const Value t226723 = D9_92391; ({ const Value t226724[] = {({ const Value t226725 = D9_92391; ({ const Value t226726[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t226725, NM(82), SITE(142769), t226726, uint32_t(5)); }); }), TX(1424)}; invoke(t226723, NM(181), SITE(142770), t226724, uint32_t(2)); }); });
(void)({ const Value t226727 = D9_92391; ({ const Value t226728[] = {({ const Value t226729 = D9_92391; ({ const Value t226730[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t226729, NM(82), SITE(142771), t226730, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t226727, NM(181), SITE(142772), t226728, uint32_t(4)); }); });
(void)({ const Value t226731[] = {D9_92391, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4139}; call(G.crank3_4141, undefined, t226731, uint32_t(6)); });
(void)({ const Value t226732 = D9_92391; ({ const Value t226733[] = {TX(13620), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t226732, NM(181), SITE(142773), t226733, uint32_t(4)); }); });
(void)({ const Value t226734 = D9_92391; ({ const Value t226735[] = {TX(13621), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t226734, NM(183), SITE(142774), t226735, uint32_t(5)); }); });
(void)({ const Value t226736[] = {D9_92391, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4140, undefined, t226736, uint32_t(4)); });
return undefined;
}
// crank5 136314
Value w15777(const Call& c) { (void)c;     Value D9_92432 = c[0]; Value b_92433 = c[1]; Value h4_92434 = c[2]; Value x_92435 = c[3]; Value y_92436 = c[4]; Value t227040 = c[5]; if (t227040.undef()) t227040 = TX(2549); Value col_92437 = t227040; 
(void)({ const Value t227041 = D9_92432; ({ const Value t227042[] = {({ const Value t227043 = D9_92432; ({ const Value t227044[] = {b_92433, h4_92434, Value(2.4)}; invoke(t227043, NM(15), SITE(142919), t227044, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t227041, NM(181), SITE(142920), t227042, uint32_t(4)); }); });
(void)({ const Value t227045 = D9_92432; ({ const Value t227046[] = {({ const Value t227047 = D9_92432; ({ const Value t227048[] = {b_92433, h4_92434, Value(2.4)}; invoke(t227047, NM(15), SITE(142921), t227048, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t227045, NM(47), SITE(142922), t227046, uint32_t(5)); }); });
(void)({ const Value t227049 = D9_92432; ({ const Value t227050[] = {listed({listed({b_92433, h4_92434}), listed({add(b_92433, x_92435), add(h4_92434, y_92436)})}), Value(1.7), col_92437, Value(1.0), Value(3.0)}; invoke(t227049, NM(183), SITE(142923), t227050, uint32_t(5)); }); });
(void)({ const Value t227051 = D9_92432; ({ const Value t227052[] = {({ const Value t227053 = D9_92432; ({ const Value t227054[] = {add(b_92433, x_92435), add(h4_92434, y_92436), Value(2.0)}; invoke(t227053, NM(15), SITE(142924), t227054, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t227051, NM(181), SITE(142925), t227052, uint32_t(4)); }); });
(void)({ const Value t227055 = D9_92432; ({ const Value t227056[] = {({ const Value t227057 = D9_92432; ({ const Value t227058[] = {add(b_92433, x_92435), add(h4_92434, y_92436), Value(2.0)}; invoke(t227057, NM(15), SITE(142926), t227058, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t227055, NM(47), SITE(142927), t227056, uint32_t(5)); }); });
return undefined;
}
// whole2 136634
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value i_92502 = c[0]; Value C5_92503 = c[1]; Value m3_92504 = c[2]; Value half5_92505 = c[3]; Value a2_92506 = c[4]; Value b_92507 = c[5]; Value at14_92508 = c[6]; Value s2_92509 = c[7]; 
Value L3_92510 = ({ const Value t227410 = ({ const Value t227409[] = {i_92502, C5_92503}; call(G.small_189, undefined, t227409, uint32_t(2)); }); ({ const Value t227411[] = {Value(function(w15798, "", 1, {}, 2))}; invoke(t227410, NM(52), SITE(143114), t227411, uint32_t(1)); }); });
Value best2_92512 = m3_92504; double low9_92513 = f15799(m3_92504, L3_92510, half5_92505);
if (!truthy(low9_92513)) {
return m3_92504;
}
{ double d_92519 = 0.1;
for (; (d_92519 <= 4.5); (void)(d_92519 = (d_92519 + 0.1))) {
for (Walk t227413(listed({add(m3_92504, Value((num(s2_92509) * d_92519))), Value((num(m3_92504) - (num(s2_92509) * d_92519)))})); t227413.next();) { Value v_92520 = t227413.now();
{
if (((less(v_92520, a2_92506, 0) || less(v_92520, b_92507, 1)) || ((!equal(at14_92508, null) && ({ double t227414 = (num(s2_92509) * num(v_92520)); (t227414 < (num(s2_92509) * num(at14_92508))); })) && ({ double t227415 = (num(s2_92509) * num(v_92520)); (t227415 < (num(s2_92509) * num(m3_92504))); })))) {
continue;
}
double n3_92521 = f15799(v_92520, L3_92510, half5_92505);
if ((n3_92521 < low9_92513)) {
{
(void)(low9_92513 = n3_92521);
(void)(best2_92512 = v_92520);
}
}
}
}
} }
return best2_92512;
}
// Y 137138
double f15858(Value d_92796, Value cy_92760, Value fy2_92786, double w_92792, Value k_92758) { 
return (num(cy_92760) - (num(add(fy2_92786, Value((std::sin(w_92792) * num(d_92796))))) * num(k_92758)));
}
// facepalm 137729
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value o_92989 = c[0]; Value u_92990 = c[1]; 
return ({ const Value t228504[] = {o_92989, Value(G.STAND2_4228), Value(5.0), Value((18.0 * num(({ const Value t228505[] = {Value((num(u_92990) * 2.0))}; call(G.ease9_4208, undefined, t228505, uint32_t(1)); })))), TX(2111), (less(u_92990, Value(0.25), 1) ? TX(508) : TX(2111))}; call(G.pose2_4244, undefined, t228504, uint32_t(6)); });
}
// after 138752
Value w15981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93316 = c[0]; Value t229532 = c[1]; if (t229532.undef()) t229532 = get(self, NM(939), SITE(144826)); Value t_93317 = t229532; Value t229533 = c[2]; if (t229533.undef()) t229533 = Value(false); Value hot3_93318 = t229533; 
Value g_93319 = get(self, NM(3158), SITE(144827)); Value c2_93320 = get(self, NM(1982), SITE(144828)); Value X_93321 = (truthy(c2_93320) ? Value(({ double t229536 = ({ Value t229535 = ({ Value t229534 = get(self, NM(532), SITE(144829)); add(t229534, get(c2_93320, NM(270), SITE(144830))); }); (num(t229535) - num(get(c2_93320, NM(533), SITE(144831)))); }); (t229536 - num(get(g_93319, NM(532), SITE(144832)))); })) : get(self, NM(222), SITE(144833))); double nose_93322 = ({ Value t229537 = add(X_93321, get(g_93319, NM(532), SITE(144834))); (num(t229537) - num((truthy(c2_93320) ? get(c2_93320, NM(1829), SITE(144835)) : Value(0.0)))); }); bool sober_93323 = less(get(self, NM(422), SITE(144836)), Value(2.0), 0); double home2_93324 = (num(add(X_93321, get(g_93319, NM(534), SITE(144837)))) - 60.0); Value eng_93325 = add(X_93321, get(get(self, NM(128), SITE(144838)), NM(1916), SITE(144839))); bool front6_93326 = (({ Value t229538 = get(get(self, NM(128), SITE(144840)), NM(1916), SITE(144841)); less(t229538, Value((num(get(self, NM(1118), SITE(144842))) * 0.45)), 1); }) && !equal(get(self, NM(56), SITE(144843)), TX(8798))); bool modern2_93327 = ({ Value t229539 = get(self, NM(395), SITE(144844)); less(t229539, Value(G.PHONE_4220), 3); }); Value off3_93328 = (truthy(get(self, NM(872), SITE(144847))) ? listed({({ const Value t229540[] = {({ const Value t229541 = get(self, NM(3157), SITE(144845)); !t229541.none() ? t229541 : Value((num(add(X_93321, get(g_93319, NM(534), SITE(144846)))) - 1.2)); })}; call(G.walk2_4259, undefined, t229540, uint32_t(1)); }), ({ const Value t229542[] = {TX(13729), Value(0.9)}; call(G.act_4263, undefined, t229542, uint32_t(2)); }), ({ const Value t229543[] = {TX(623)}; call(G.has5_4266, undefined, t229543, uint32_t(1)); }), ({ const Value t229544[] = {Value(20.0), Value(0.5)}; call(G.turn4_4262, undefined, t229544, uint32_t(2)); }), ({ const Value t229545[] = {TX(621), Value(10000.0)}; call(G.act_4263, undefined, t229545, uint32_t(2)); })}) : listed({({ const Value t229546[] = {Value(home2_93324)}; call(G.walk2_4259, undefined, t229546, uint32_t(1)); })})); bool plane2_93330 = equal(get(self, NM(56), SITE(144848)), TX(8798));
Value helm_93331 = listed({({ const Value t229547[] = {TX(13730), Value(1.3)}; call(G.act_4263, undefined, t229547, uint32_t(2)); }), ({ const Value t229548[] = {Value(function(w15983, "", 1, {}, 2))}; call(G.call2_4264, undefined, t229548, uint32_t(1)); })}); Value bye_93332 = listed({f15982(90.0), (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t229549[] = {TX(13731), Value(2.2)}; call(G.act_4263, undefined, t229549, uint32_t(2)); }) : ({ const Value t229550[] = {TX(959), Value(2.4)}; call(G.act_4263, undefined, t229550, uint32_t(2)); })), f15982(180.0)}); Value kick_93334 = listed({({ const Value t229551[] = {Value(((num(X_93321) - num(get(g_93319, NM(126), SITE(144849)))) - 0.42))}; call(G.walk2_4259, undefined, t229551, uint32_t(1)); }), f15982(0.0)});
if (truthy(({ const Value t229554 = ({ const Value t229553 = ({ const bool t229552 = equal(get(self, NM(56), SITE(144850)), TX(1226)); !t229552 ? Value(t229552) : c2_93320; }); !truthy(t229553) ? t229553 : get(c2_93320, NM(1948), SITE(144851)); }); !truthy(t229554) ? t229554 : Value(!truthy(hot3_93318)); }))) {
{
Value head6_93338 = listed({({ const Value t229555[] = {add(X_93321, Value(1.1))}; call(G.walk2_4259, undefined, t229555, uint32_t(1)); })}); Value n3_93339 = (sober_93323 ? TX(178) : ({ const Value t229556 = self; ({ const Value t229557[] = {TX(943), listed({listed({Value(4.0), TX(178)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13732)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(908)}), listed({Value((modern2_93327 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229556, NM(919), SITE(144852), t229557, uint32_t(2)); }); }));
return ({ const Value t229574 = element(made(SHAPE(2203), {({ Arr* t229558 = array(4); spread(t229558, head6_93338); t229558->push(({ const Value t229559[] = {TX(178), Value(2.0)}; call(G.act_4263, undefined, t229559, uint32_t(2)); })); t229558->push(({ const Value t229560[] = {TX(988), Value(1.6)}; call(G.act_4263, undefined, t229560, uint32_t(2)); })); spread(t229558, bye_93332); Value{t229558}; }), ({ Arr* t229561 = array(5); spread(t229561, head6_93338); t229561->push(({ const Value t229562[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229562, uint32_t(2)); })); t229561->push(f15982(90.0)); t229561->push(({ const Value t229563[] = {TX(792), Value(1.3)}; call(G.act_4263, undefined, t229563, uint32_t(2)); })); t229561->push(f15982(180.0)); Value{t229561}; }), ({ Arr* t229564 = array(4); spread(t229564, head6_93338); t229564->push(({ const Value t229565[] = {TX(1115), Value(1.8)}; call(G.act_4263, undefined, t229565, uint32_t(2)); })); t229564->push(({ const Value t229566[] = {TX(61), Value(0.5)}; call(G.act_4263, undefined, t229566, uint32_t(2)); })); spread(t229564, bye_93332); Value{t229564}; }), ({ Arr* t229567 = array(6); spread(t229567, head6_93338); spread(t229567, helm_93331); t229567->push(({ const Value t229568[] = {TX(61), Value(1.0)}; call(G.act_4263, undefined, t229568, uint32_t(2)); })); t229567->push(f15982(90.0)); t229567->push(({ const Value t229569[] = {TX(959), Value(2.0)}; call(G.act_4263, undefined, t229569, uint32_t(2)); })); t229567->push(f15982(180.0)); Value{t229567}; }), listed({f15982(90.0), ({ const Value t229570[] = {TX(13731), Value(1.8)}; call(G.act_4263, undefined, t229570, uint32_t(2)); }), ({ const Value t229571[] = {TX(908), Value(1.9)}; call(G.act_4263, undefined, t229571, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229572 = array(3); spread(t229572, head6_93338); t229572->push(({ const Value t229573[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229573, uint32_t(2)); })); spread(t229572, f15984(5.0)); Value{t229572}; })}), n3_93339); ({ const Value t229575[] = {off3_93328}; invoke(t229574, NM(386), SITE(144853), t229575, uint32_t(1)); }); });
}
}
if (truthy(hot3_93318)) {
{
Value n3_93340 = (sober_93323 ? TX(13733) : ({ const Value t229576 = self; ({ const Value t229577[] = {TX(4986), listed({listed({Value(3.0), TX(13733)}), listed({Value(2.0), TX(13734)}), listed({Value(2.0), TX(13735)}), listed({Value(1.0), TX(974)})})}; invoke(t229576, NM(919), SITE(144854), t229577, uint32_t(2)); }); }));
return ({ Arr* t229578 = array(5); t229578->push(({ const Value t229579[] = {Value((truthy(get(self, NM(872), SITE(144857))) ? (num(add(X_93321, get(g_93319, NM(534), SITE(144855)))) - 1.5) : ({ Value t229581 = add(X_93321, get(g_93319, NM(534), SITE(144856))); (num(t229581) - num(({ const Value t229580[] = {Value(5.5), Value(7.5)}; call(G.between3_3469, undefined, t229580, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4261, undefined, t229579, uint32_t(2)); })); t229578->push(({ const Value t229582[] = {Value(0.0), Value(0.5)}; call(G.turn4_4262, undefined, t229582, uint32_t(2)); })); spread(t229578, element(made(SHAPE(2204), {listed({({ const Value t229583[] = {TX(178), Value(3.0)}; call(G.act_4263, undefined, t229583, uint32_t(2)); }), ({ const Value t229584[] = {TX(988), Value(2.0)}; call(G.act_4263, undefined, t229584, uint32_t(2)); }), ({ const Value t229585[] = {TX(13736), Value(6.0)}; call(G.act_4263, undefined, t229585, uint32_t(2)); })}), listed({({ const Value t229586[] = {TX(13734), Value(4.0)}; call(G.act_4263, undefined, t229586, uint32_t(2)); }), ({ const Value t229587[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229587, uint32_t(2)); }), ({ const Value t229588[] = {TX(13736), Value(4.0)}; call(G.act_4263, undefined, t229588, uint32_t(2)); })}), listed({({ const Value t229589[] = {TX(13735), Value(3.4)}; call(G.act_4263, undefined, t229589, uint32_t(2)); }), ({ const Value t229590[] = {TX(178), Value(5.0)}; call(G.act_4263, undefined, t229590, uint32_t(2)); })}), listed({({ const Value t229591[] = {TX(178), Value(8.0)}; call(G.act_4263, undefined, t229591, uint32_t(2)); }), ({ const Value t229592[] = {TX(974), Value(2.4)}; call(G.act_4263, undefined, t229592, uint32_t(2)); }), ({ const Value t229593[] = {TX(61), Value(1.0)}; call(G.act_4263, undefined, t229593, uint32_t(2)); })})}), n3_93340)); spread(t229578, bye_93332); spread(t229578, off3_93328); Value{t229578}; });
}
}
if (truthy(c2_93320)) {
{
Value n3_93341 = (sober_93323 ? TX(13737) : ({ const Value t229594 = self; ({ const Value t229595[] = {add(TX(8453), get(c2_93320, NM(1948), SITE(144858))), (truthy(get(c2_93320, NM(1948), SITE(144861))) ? listed({listed({Value(4.0), TX(13737)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(13732)}), listed({Value(1.4), TX(13734)}), listed({Value((modern2_93327 ? 2.0 : 0.0)), TX(59)}), listed({Value(0.6), TX(908)}), listed({Value(((less(get(c2_93320, NM(1307), SITE(144859)), Value(0.35), 1) && equal(get(self, NM(56), SITE(144860)), TX(2525))) ? 2.5 : 0.0)), TX(1405)})}) : listed({listed({Value(3.0), TX(13738)}), listed({Value(3.0), TX(13737)}), listed({Value(1.0), TX(13732)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(908)})}))}; invoke(t229594, NM(919), SITE(144862), t229595, uint32_t(2)); }); })); Value to_93342 = ({ const Value t229596[] = {Value((nose_93322 - (plane2_93330 ? 1.9 : 0.75)))}; call(G.walk2_4259, undefined, t229596, uint32_t(1)); });
return ({ const Value t229628 = element(made(SHAPE(2205), {({ Arr* t229597 = array(4); t229597->push(to_93342); t229597->push(({ const Value t229598[] = {TX(178), Value(2.0)}; call(G.act_4263, undefined, t229598, uint32_t(2)); })); t229597->push(({ const Value t229599[] = {TX(988), Value(1.8)}; call(G.act_4263, undefined, t229599, uint32_t(2)); })); spread(t229597, bye_93332); Value{t229597}; }), listed({to_93342, ({ const Value t229600[] = {TX(1115), Value(1.8)}; call(G.act_4263, undefined, t229600, uint32_t(2)); }), ({ const Value t229601[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229601, uint32_t(2)); }), f15982(90.0), ({ const Value t229602[] = {TX(816), Value(1.4)}; call(G.act_4263, undefined, t229602, uint32_t(2)); }), f15982(180.0)}), listed({to_93342, ({ const Value t229603[] = {TX(178), Value(1.5)}; call(G.act_4263, undefined, t229603, uint32_t(2)); }), f15982(90.0), ({ const Value t229604[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229604, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229605 = array(4); t229605->push(to_93342); t229605->push(({ const Value t229606[] = {TX(1115), Value(2.2)}; call(G.act_4263, undefined, t229606, uint32_t(2)); })); t229605->push(({ const Value t229607[] = {TX(13728), Value(2.0)}; call(G.act_4263, undefined, t229607, uint32_t(2)); })); spread(t229605, bye_93332); Value{t229605}; }), ({ Arr* t229608 = array(5); spread(t229608, kick_93334); t229608->push(({ const Value t229609[] = {TX(178), Value(1.2)}; call(G.act_4263, undefined, t229609, uint32_t(2)); })); t229608->push(({ const Value t229610[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229610, uint32_t(2)); })); t229608->push((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t229611[] = {TX(1292), Value(1.6)}; call(G.act_4263, undefined, t229611, uint32_t(2)); }) : ({ const Value t229612[] = {TX(13736), Value(1.6)}; call(G.act_4263, undefined, t229612, uint32_t(2)); }))); t229608->push(f15982(180.0)); Value{t229608}; }), ({ Arr* t229613 = array(6); t229613->push(to_93342); spread(t229613, helm_93331); t229613->push(({ const Value t229614[] = {TX(61), Value(1.4)}; call(G.act_4263, undefined, t229614, uint32_t(2)); })); t229613->push(f15982(90.0)); t229613->push(({ const Value t229615[] = {TX(959), Value(1.8)}; call(G.act_4263, undefined, t229615, uint32_t(2)); })); t229613->push(f15982(180.0)); Value{t229613}; }), ({ Arr* t229616 = array(4); t229616->push(to_93342); t229616->push(({ const Value t229617[] = {TX(13732), Value(2.4)}; call(G.act_4263, undefined, t229617, uint32_t(2)); })); t229616->push(({ const Value t229618[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229618, uint32_t(2)); })); spread(t229616, bye_93332); Value{t229616}; }), listed({to_93342, ({ const Value t229619[] = {TX(13734), Value(2.6)}; call(G.act_4263, undefined, t229619, uint32_t(2)); }), ({ const Value t229620[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229620, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229621 = array(5); t229621->push(to_93342); t229621->push(({ const Value t229622[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229622, uint32_t(2)); })); t229621->push(f15982(180.0)); t229621->push(({ const Value t229623[] = {Value((-1.6))}; call(G.stroll_4260, undefined, t229623, uint32_t(1)); })); spread(t229621, f15984(6.0)); Value{t229621}; }), listed({f15982(90.0), ({ const Value t229624[] = {TX(13731), Value(2.0)}; call(G.act_4263, undefined, t229624, uint32_t(2)); }), ({ const Value t229625[] = {TX(908), Value(2.0)}; call(G.act_4263, undefined, t229625, uint32_t(2)); }), f15982(180.0)}), listed({to_93342, ({ const Value t229626[] = {TX(178), Value(1.6)}; call(G.act_4263, undefined, t229626, uint32_t(2)); }), ({ const Value t229627[] = {Value(function(w15985, "", 1, {self}, 2))}; call(G.call2_4264, undefined, t229627, uint32_t(1)); })})}), n3_93341); ({ const Value t229629[] = {off3_93328}; invoke(t229628, NM(386), SITE(144863), t229629, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(13739))) {
{
Value n3_93344 = (sober_93323 ? TX(694) : ({ const Value t229630 = self; ({ const Value t229631[] = {TX(13739), listed({listed({Value(3.0), TX(694)}), listed({Value(2.0), TX(1111)}), listed({Value(2.0), TX(765)}), listed({Value((modern2_93327 ? 1.0 : 0.0)), TX(59)})})}; invoke(t229630, NM(919), SITE(144864), t229631, uint32_t(2)); }); })); Value take3_93345 = listed({({ const Value t229632[] = {Value((num(add(X_93321, get(g_93319, NM(534), SITE(144865)))) - 0.35))}; call(G.walk2_4259, undefined, t229632, uint32_t(1)); }), f15982(0.0), ({ const Value t229633[] = {TX(1284), Value(1.3)}; call(G.act_4263, undefined, t229633, uint32_t(2)); }), ({ const Value t229634[] = {TX(694)}; call(G.has5_4266, undefined, t229634, uint32_t(1)); })});
return ({ const Value t229647 = element(made(SHAPE(2206), {({ Arr* t229635 = array(2); spread(t229635, take3_93345); t229635->push(({ const Value t229636[] = {TX(61), Value(0.5)}; call(G.act_4263, undefined, t229636, uint32_t(2)); })); Value{t229635}; }), ({ Arr* t229637 = array(5); spread(t229637, take3_93345); t229637->push(({ const Value t229638[] = {TX(694), Value(1.8)}; call(G.act_4263, undefined, t229638, uint32_t(2)); })); t229637->push(f15982(90.0)); t229637->push(({ const Value t229639[] = {TX(792), Value(1.3)}; call(G.act_4263, undefined, t229639, uint32_t(2)); })); t229637->push(f15982(180.0)); Value{t229637}; }), ({ Arr* t229640 = array(4); spread(t229640, kick_93334); t229640->push(({ const Value t229641[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229641, uint32_t(2)); })); t229640->push(({ const Value t229642[] = {TX(988), Value(1.5)}; call(G.act_4263, undefined, t229642, uint32_t(2)); })); spread(t229640, take3_93345); Value{t229640}; }), ({ Arr* t229643 = array(4); spread(t229643, take3_93345); t229643->push(({ const Value t229644[] = {TX(59)}; call(G.has5_4266, undefined, t229644, uint32_t(1)); })); t229643->push(({ const Value t229645[] = {TX(59), Value(4.0)}; call(G.act_4263, undefined, t229645, uint32_t(2)); })); t229643->push(({ const Value t229646[] = {TX(694)}; call(G.has5_4266, undefined, t229646, uint32_t(1)); })); Value{t229643}; })}), n3_93344); ({ const Value t229648[] = {off3_93328}; invoke(t229647, NM(386), SITE(144866), t229648, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(1110))) {
{
bool lid6_93346 = (front6_93326 && (equal(get(self, NM(56), SITE(144867)), TX(2525)) || equal(get(self, NM(56), SITE(144868)), TX(1285)))); Value at14_93347 = ({ const Value t229649[] = {Value((front6_93326 ? (num(eng_93325) - 0.75) : (num(eng_93325) - 0.2)))}; call(G.walk2_4259, undefined, t229649, uint32_t(1)); }); Value open11_93348 = listed({at14_93347, f15982(0.0), ({ const Value t229650[] = {TX(1284), Value(0.9)}; call(G.act_4263, undefined, t229650, uint32_t(2)); }), ({ const Value t229651[] = {Value(function(w15986, "", 0, {Value(lid6_93346), self}, 2))}; call(G.call2_4264, undefined, t229651, uint32_t(1)); })}); Value n3_93349 = (sober_93323 ? TX(178) : ({ const Value t229652 = self; ({ const Value t229653[] = {TX(1110), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(4986)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13734)}), listed({Value(1.0), TX(13732)}), listed({Value(((lid6_93346 && less(get(self, NM(395), SITE(144869)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6846)}), listed({Value((modern2_93327 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229652, NM(919), SITE(144870), t229653, uint32_t(2)); }); }));
return ({ const Value t229677 = element(made(SHAPE(2207), {({ Arr* t229654 = array(8); spread(t229654, open11_93348); t229654->push(({ const Value t229655[] = {TX(178), Value(1.6)}; call(G.act_4263, undefined, t229655, uint32_t(2)); })); t229654->push(({ const Value t229656[] = {Value(function(w15987, "", 0, {self}, 2))}; call(G.call2_4264, undefined, t229656, uint32_t(1)); })); t229654->push(({ const Value t229657[] = {TX(178), Value(0.25)}; call(G.act_4263, undefined, t229657, uint32_t(2)); })); t229654->push(({ const Value t229658[] = {Value(function(w15988, "", 0, {self}, 2))}; call(G.call2_4264, undefined, t229658, uint32_t(1)); })); t229654->push(({ const Value t229659[] = {TX(13734), Value(1.5)}; call(G.act_4263, undefined, t229659, uint32_t(2)); })); t229654->push(({ const Value t229660[] = {TX(1292), Value(1.3)}; call(G.act_4263, undefined, t229660, uint32_t(2)); })); spread(t229654, bye_93332); Value{t229654}; }), ({ Arr* t229661 = array(4); spread(t229661, open11_93348); t229661->push(({ const Value t229662[] = {TX(178), Value(2.2)}; call(G.act_4263, undefined, t229662, uint32_t(2)); })); t229661->push(({ const Value t229663[] = {TX(988), Value(1.8)}; call(G.act_4263, undefined, t229663, uint32_t(2)); })); spread(t229661, bye_93332); Value{t229661}; }), ({ Arr* t229664 = array(4); spread(t229664, open11_93348); t229664->push(({ const Value t229665[] = {TX(4986), Value(2.4)}; call(G.act_4263, undefined, t229665, uint32_t(2)); })); t229664->push(({ const Value t229666[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229666, uint32_t(2)); })); t229664->push(f15982(180.0)); Value{t229664}; }), ({ Arr* t229667 = array(5); spread(t229667, open11_93348); t229667->push(({ const Value t229668[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229668, uint32_t(2)); })); t229667->push(f15982(90.0)); t229667->push(({ const Value t229669[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229669, uint32_t(2)); })); t229667->push(f15982(180.0)); Value{t229667}; }), ({ Arr* t229670 = array(4); t229670->push(at14_93347); t229670->push(f15982(0.0)); t229670->push(({ const Value t229671[] = {TX(13734), Value(2.4)}; call(G.act_4263, undefined, t229671, uint32_t(2)); })); spread(t229670, bye_93332); Value{t229670}; }), listed({at14_93347, f15982(0.0), ({ const Value t229672[] = {TX(178), Value(1.5)}; call(G.act_4263, undefined, t229672, uint32_t(2)); }), ({ const Value t229673[] = {TX(13732), Value(2.4)}; call(G.act_4263, undefined, t229673, uint32_t(2)); }), f15982(180.0)}), ({ Arr* t229674 = array(5); spread(t229674, open11_93348); t229674->push(({ const Value t229675[] = {TX(4986), Value(1.4)}; call(G.act_4263, undefined, t229675, uint32_t(2)); })); t229674->push(f15982(180.0)); t229674->push(({ const Value t229676[] = {Value((-1.5))}; call(G.stroll_4260, undefined, t229676, uint32_t(1)); })); spread(t229674, f15984(6.0)); Value{t229674}; })}), n3_93349); ({ const Value t229678[] = {off3_93328}; invoke(t229677, NM(386), SITE(144871), t229678, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(51))) {
{
Value m3_93350 = ({ const Value t229679[] = {Value((num(add(X_93321, Value((num(get(self, NM(1118), SITE(144872))) * 0.45)))) - 0.4))}; call(G.walk2_4259, undefined, t229679, uint32_t(1)); }); Value n3_93351 = (sober_93323 ? TX(1115) : ({ const Value t229680 = self; ({ const Value t229681[] = {TX(51), listed({listed({Value((truthy(({ const Value t229682 = get(self, NM(82), SITE(144873)); !truthy(t229682) ? t229682 : Value(equal(get(get(self, NM(82), SITE(144874)), NM(1019), SITE(144875)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2630)}), listed({Value(3.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(13736)})})}; invoke(t229680, NM(919), SITE(144876), t229681, uint32_t(2)); }); }));
return ({ const Value t229697 = element(made(SHAPE(2208), {listed({({ const Value t229683[] = {TX(178), Value(0.8)}; call(G.act_4263, undefined, t229683, uint32_t(2)); }), ({ const Value t229684[] = {Value(function(w15989, "", 1, {self}, 2))}; call(G.call2_4264, undefined, t229684, uint32_t(1)); })}), ({ Arr* t229685 = array(6); t229685->push(m3_93350); t229685->push(f15982(0.0)); t229685->push(({ const Value t229686[] = {TX(1115), Value(2.6)}; call(G.act_4263, undefined, t229686, uint32_t(2)); })); t229685->push(({ const Value t229687[] = {TX(61), Value(0.4)}; call(G.act_4263, undefined, t229687, uint32_t(2)); })); t229685->push(({ const Value t229688[] = {TX(988), Value(1.5)}; call(G.act_4263, undefined, t229688, uint32_t(2)); })); spread(t229685, bye_93332); Value{t229685}; }), ({ Arr* t229689 = array(4); spread(t229689, kick_93334); t229689->push(({ const Value t229690[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229690, uint32_t(2)); })); t229689->push(({ const Value t229691[] = {TX(1292), Value(1.3)}; call(G.act_4263, undefined, t229691, uint32_t(2)); })); t229689->push(f15982(180.0)); Value{t229689}; }), listed({m3_93350, f15982(0.0), ({ const Value t229692[] = {TX(1115), Value(1.6)}; call(G.act_4263, undefined, t229692, uint32_t(2)); }), f15982(90.0), ({ const Value t229693[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229693, uint32_t(2)); }), f15982(180.0)}), listed({({ const Value t229694[] = {Value((num(add(X_93321, get(g_93319, NM(534), SITE(144877)))) - 0.6))}; call(G.walk2_4259, undefined, t229694, uint32_t(1)); }), f15982(0.0), ({ const Value t229695[] = {TX(13736), Value(3.0)}; call(G.act_4263, undefined, t229695, uint32_t(2)); }), ({ const Value t229696[] = {TX(178), Value(1.5)}; call(G.act_4263, undefined, t229696, uint32_t(2)); }), f15982(180.0)})}), n3_93351); ({ const Value t229698[] = {off3_93328}; invoke(t229697, NM(386), SITE(144878), t229698, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(6748))) {
{
Value b_93353 = ({ const Value t229699 = get(self, NM(2071), SITE(144879)); !truthy(t229699) ? t229699 : get(get(self, NM(2071), SITE(144880)), NM(53), SITE(144881)); }); Value wx_93354 = listed({({ const Value t229700[] = {Value((num(add(X_93321, Value((truthy(b_93353) ? ({ Value t229701 = get(g_93319, NM(359), SITE(144882)); (num(t229701) - num(get(g_93319, NM(3162), SITE(144883)))); }) : ({ Value t229702 = get(g_93319, NM(555), SITE(144884)); (num(t229702) - num(get(g_93319, NM(126), SITE(144885)))); }))))) - 0.42))}; call(G.walk2_4259, undefined, t229700, uint32_t(1)); }), f15982(0.0)}); Value n3_93355 = (sober_93323 ? TX(178) : ({ const Value t229703 = self; ({ const Value t229704[] = {TX(6748), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(1115)}), listed({Value(1.0), TX(792)})})}; invoke(t229703, NM(919), SITE(144886), t229704, uint32_t(2)); }); }));
return ({ const Value t229718 = element(made(SHAPE(2209), {({ Arr* t229705 = array(4); spread(t229705, wx_93354); t229705->push(({ const Value t229706[] = {TX(178), Value(2.0)}; call(G.act_4263, undefined, t229706, uint32_t(2)); })); t229705->push(({ const Value t229707[] = {TX(988), Value(1.5)}; call(G.act_4263, undefined, t229707, uint32_t(2)); })); spread(t229705, bye_93332); Value{t229705}; }), ({ Arr* t229708 = array(4); spread(t229708, wx_93354); t229708->push(({ const Value t229709[] = {TX(765), Value(1.05)}; call(G.act_4263, undefined, t229709, uint32_t(2)); })); t229708->push(({ const Value t229710[] = {TX(178), Value(1.6)}; call(G.act_4263, undefined, t229710, uint32_t(2)); })); t229708->push(f15982(180.0)); Value{t229708}; }), ({ Arr* t229711 = array(4); spread(t229711, wx_93354); t229711->push(({ const Value t229712[] = {TX(1115), Value(2.4)}; call(G.act_4263, undefined, t229712, uint32_t(2)); })); t229711->push(({ const Value t229713[] = {TX(13728), Value(1.6)}; call(G.act_4263, undefined, t229713, uint32_t(2)); })); t229711->push(f15982(180.0)); Value{t229711}; }), ({ Arr* t229714 = array(6); spread(t229714, wx_93354); t229714->push(({ const Value t229715[] = {TX(178), Value(1.0)}; call(G.act_4263, undefined, t229715, uint32_t(2)); })); t229714->push(f15982(90.0)); t229714->push(({ const Value t229716[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229716, uint32_t(2)); })); t229714->push(({ const Value t229717[] = {TX(959), Value(1.6)}; call(G.act_4263, undefined, t229717, uint32_t(2)); })); t229714->push(f15982(180.0)); Value{t229714}; })}), n3_93355); ({ const Value t229719[] = {off3_93328}; invoke(t229718, NM(386), SITE(144887), t229719, uint32_t(1)); }); });
}
}
if (equal(why_93316, TX(4994))) {
return ({ Arr* t229720 = array(7); t229720->push(({ const Value t229721[] = {Value((num(get(self, NM(75), SITE(144888))) - 0.55))}; call(G.walk2_4259, undefined, t229721, uint32_t(1)); })); t229720->push(({ const Value t229722[] = {TX(178), Value(1.4)}; call(G.act_4263, undefined, t229722, uint32_t(2)); })); t229720->push(f15982(90.0)); t229720->push(({ const Value t229723[] = {TX(1434), Value(2.6)}; call(G.act_4263, undefined, t229723, uint32_t(2)); })); t229720->push(({ const Value t229724[] = {TX(959), Value(2.0)}; call(G.act_4263, undefined, t229724, uint32_t(2)); })); t229720->push(f15982(180.0)); spread(t229720, off3_93328); Value{t229720}; });
}
return ({ Arr* t229725 = array(2); spread(t229725, bye_93332); spread(t229725, off3_93328); Value{t229725}; });
}
// at14 139881
Value w16047(const Call& c) { (void)c;   Box* c2_93889 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_93894 = num(c.fn->held_()[1]); const double uy_93895 = num(c.fn->held_()[2]); const Value ox_93870 = c.fn->held_()[3]; const Value k_93872 = c.fn->held_()[4]; const Value y_93871 = c.fn->held_()[5];  Value u_93904 = c[0]; Value v_93905 = c[1]; 
return listed({f16045(({ Value t231440 = ({ Value t231439 = element(c2_93889->v, 0.0); add(t231439, Value((ux_93894 * num(u_93904)))); }); add(t231440, Value((uy_93895 * num(v_93905)))); }), ox_93870, k_93872), Value(f16046(Value(({ Value t231442 = ({ Value t231441 = element(c2_93889->v, 1.0); add(t231441, Value((uy_93895 * num(u_93904)))); }); (num(t231442) - (ux_93894 * num(v_93905))); })), y_93871, k_93872))});
}
// climbs 139908
Value w16052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93915 = c[0]; 
return Value((!!truthy(get(a2_93915, NM(221), SITE(146490))) && equal(get(get(a2_93915, NM(221), SITE(146491)), NM(918), SITE(146492)), TX(13726))));
}
// X 141668
double f16189(Value m3_94854, double P14_94847, Value FIN_94842, Value end_94841, double W8_94848) { Globals& G = *now_; 
return (P14_94847 + ((less(m3_94854, FIN_94842, 2) ? (num(({ const Value t234270[] = {Value((num(m3_94854) / num(FIN_94842)))}; call(G.clamp21_4304, undefined, t234270, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t234271[] = {Value(({ double t234272 = (num(m3_94854) - num(FIN_94842)); (t234272 / (num(end_94841) - num(FIN_94842))); }))}; call(G.clamp21_4304, undefined, t234271, uint32_t(1)); })) * 0.2))) * W8_94848));
}
// bears2 142467
Value w16299(const Call& c) { Globals& G = *now_; (void)c;     Value i_95124 = c[0]; 
Value r_95125 = ({ const Value t235084 = element(G.REAR2_4355, i_95124); !t235084.none() ? t235084 : Value(0.56); }); Value l_95126 = ({ const Value t235085 = element(G.LIFT2_4356, i_95124); !t235085.none() ? t235085 : Value(0.2); });
return Value((less(r_95125, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_95125, Value((num(l_95126) * 0.15)))))));
}
// G16 143499
Value f16398(double v_95425, Value c2_95410) { 
Value g_95426 = ({ const Value t236393 = c2_95410; invoke(t236393, NM(3643), SITE(151232), nullptr, uint32_t(0)); });
(void)({ const double t236394 = v_95425; set(get(g_95426, NM(627), SITE(151233)), NM(495), Value(t236394), SITE(151234)); t236394; });
return g_95426;
}
// function 143744
Value w16442(const Call& c) { Globals& G = *now_; (void)c;     Value e_95524 = c[0]; 
return Value(({ double t236838 = ({ double t236836 = ({ Value t236833 = ({ Value t236831 = ({ const Value t236828[] = {e_95524, TX(2022), TX(6576)}; call(G.at12_4391, undefined, t236828, uint32_t(3)); }); add(t236831, Value(({ double t236830 = (0.4 * num(({ const Value t236829[] = {e_95524, TX(6579), TX(6575)}; call(G.at12_4391, undefined, t236829, uint32_t(3)); }))); (t236830 * num(get(e_95524, NM(1620), SITE(151587)))); }))); }); (num(t236833) * num(({ Value t236832 = get(e_95524, NM(326), SITE(151588)); add(t236832, Value((0.7 * num(get(e_95524, NM(3664), SITE(151589)))))); }))); }); (t236836 * num(({ const Value t236834 = e_95524; ({ const Value t236835[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t236834, NM(395), SITE(151590), t236835, uint32_t(3)); }); }))); }); (t236838 * num(({ const Value t236837[] = {get(e_95524, NM(104), SITE(151591)), Value(9.0), Value(14.0)}; call(G.up3_4389, undefined, t236837, uint32_t(3)); }))); }));
}
// function 143861
Value w16550(const Call& c) { Globals& G = *now_; (void)c;     Value e_95632 = c[0]; 
return Value((({ Value t237598 = ({ Value t237596 = ({ const Value t237594[] = {e_95632, TX(14045), TX(1985), TX(14041), TX(14046)}; call(G.at12_4391, undefined, t237594, uint32_t(5)); }); add(t237596, Value((equal(get(e_95632, NM(78), SITE(151953)), TX(2403)) ? (0.5 * num(({ const Value t237595[] = {e_95632, TX(8156), TX(8207), TX(1985), TX(14034)}; call(G.at12_4391, undefined, t237595, uint32_t(5)); }))) : 0.0))); }); (num(t237598) * num(({ const Value t237597[] = {e_95632, Value(1.6), Value(3.5)}; call(G.airy_4396, undefined, t237597, uint32_t(3)); }))); }) * 0.8));
}
// big2 143914
Value w16599(const Call& c) { Globals& G = *now_; (void)c;     Value e_95681 = c[0]; 
return ({ const Value t237967[] = {e_95681, TX(156), TX(117), TX(118), TX(6582), TX(166), TX(38), TX(14016), TX(1906), TX(1922), TX(14030), TX(14038), TX(14022), TX(14024), TX(2055), TX(54), TX(1911), TX(314), TX(14050), TX(14043), TX(2085), TX(1906)}; call(G.at12_4391, undefined, t237967, uint32_t(22)); });
}
// function 143931
Value w16619(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95702 = c.fn->held_()[0]; const Value b_95703 = c.fn->held_()[1];  Value e_95704 = c[0]; 
return ({ const Value t238082[] = {e_95704, a2_95702, b_95703, Value(0.3)}; call(G.hours_4392, undefined, t238082, uint32_t(4)); });
}
// function 144025
Value w16653(const Call& c) { (void)c;     Value e_95743 = c[0]; 
return Value((({ double t238191 = ({ Value t238188 = ({ const Value t238184 = e_95743; ({ const Value t238185[] = {TX(1854), TX(14003)}; invoke(t238184, NM(53), SITE(152219), t238185, uint32_t(2)); }); }); (num(t238188) * num(({ const Value t238186 = e_95743; ({ const Value t238187[] = {Value((-2.0)), Value(3.0)}; invoke(t238186, NM(377), SITE(152220), t238187, uint32_t(2)); }); }))); }); (t238191 * num(({ const Value t238189 = e_95743; ({ const Value t238190[] = {Value(78.0), Value(265.0)}; invoke(t238189, NM(395), SITE(152221), t238190, uint32_t(2)); }); }))); }) * 0.7));
}
// function 144040
Value w16668(const Call& c) { (void)c;     Value e_95758 = c[0]; 
return Value((({ double t238299 = ({ bool t238296 = less(get(e_95758, NM(182), SITE(152272)), Value(1700.0), 1); (double(t238296) * num(({ const Value t238294 = e_95758; ({ const Value t238295[] = {TX(14009), TX(1761)}; invoke(t238294, NM(53), SITE(152273), t238295, uint32_t(2)); }); }))); }); (t238299 * num(({ const Value t238297 = e_95758; ({ const Value t238298[] = {Value(0.0), Value(6.0)}; invoke(t238297, NM(377), SITE(152274), t238298, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144345
Value w16809(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_95945 = c[0]; 
return ({ const Value t239480 = ({ Value t239478 = G.HOUSES_4419; element(t239478, get(i_95945, NM(85), SITE(153040))); }); !truthy(t239480) ? t239480 : Value((std::fabs(({ Value t239479 = get(i_95945, NM(77), SITE(153041)); (num(t239479) - num(get(self, NM(1755), SITE(153042)))); })) < 2600.0)); });
}
// function 144978
Value w16890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_96268 = c.fn->held_()[0];  Value k_96270 = c[0]; 
return ({ const Value t240635 = ({ const bool t240627 = equal(k_96270, name_96268); t240627 ? Value(t240627) : ({ const Value t240626 = ({ const Value t240620 = k_96270; ({ const Value t240621[] = {name_96268}; invoke(t240620, NM(354), SITE(154130), t240621, uint32_t(1)); }); }); !truthy(t240626) ? t240626 : ({ const Value t240622 = regex(TX(14106), ""); ({ const Value t240623[] = {({ const Value t240624 = k_96270; ({ const Value t240625[] = {lengthOf(name_96268, SITE(154131))}; invoke(t240624, NM(211), SITE(154132), t240625, uint32_t(1)); }); })}; invoke(t240622, NM(210), SITE(154133), t240623, uint32_t(1)); }); }); }); }); !truthy(t240635) ? t240635 : ({ const Value t240634 = ({ const Value t240629 = ({ const Value t240628 = get(element(get(self, NM(3577), SITE(154134)), k_96270), NM(900), SITE(154135)); truthy(t240628) ? t240628 : listed({get(self, NM(78), SITE(154136))}); }); ({ const Value t240630[] = {get(self, NM(78), SITE(154137))}; invoke(t240629, NM(277), SITE(154138), t240630, uint32_t(1)); }); }); truthy(t240634) ? t240634 : ({ const bool t240633 = equal(get(self, NM(78), SITE(154139)), TX(1577)); !t240633 ? Value(t240633) : ({ const Value t240631 = G.UNDER_GLASS_4435; ({ const Value t240632[] = {name_96268}; invoke(t240631, NM(57), SITE(154140), t240632, uint32_t(1)); }); }); }); }); });
}
// X 146646
Value w17125(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_97072 = c[0]; 
return ({ Value t243206 = get(self, NM(1058), SITE(156449)); add(t243206, Value((num(m3_97072) * num(get(get(self, NM(167), SITE(156450)), NM(135), SITE(156451)))))); });
}
// stands 148112
Value w17243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_97745 = c[0]; Value finish2_97746 = c[1]; Value k_97747 = c[2]; 
(void)({ const Value t245326 = finish2_97746; set(self, NM(1632), t245326, SITE(158298)); t245326; });
if (({ Value t245327 = get(get(self, NM(988), SITE(158299)), NM(1746), SITE(158300)); !equal(t245327, get(G.SITES_3322, NM(447), SITE(158301))); })) {
return ({ const Value t245328 = self; ({ const Value t245329[] = {y_97745, finish2_97746, Value((num(k_97747) * 0.62))}; invoke(t245328, NM(929), SITE(158302), t245329, uint32_t(3)); }); });
}
const Value t245330 = get(self, NM(988), SITE(158303)); needObject(t245330); Value c2_97748 = get(t245330, NM(128), SITE(158304)); Value box10_97749 = get(t245330, NM(82), SITE(158305)); Value right_97750 = get(t245330, NM(300), SITE(158306)); Value L3_97751 = get(t245330, NM(171), SITE(158307)); Value here3_97752 = get(t245330, NM(120), SITE(158308)); Value s2_97753 = get(t245330, NM(77), SITE(158309)); Value line8_97754 = get(t245330, NM(48), SITE(158310)); Value lit6_97755 = get(t245330, NM(204), SITE(158311)); double m3_97756 = (num(k_97747) * 0.62); Value X_97757 = Value(function(w17244, "X", 1, {box10_97749, s2_97753, Value(m3_97756)}, 2)); double W8_97758 = 25.0; double hazy2_97759 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_97752, NM(184), SITE(158312)))))); Value tone3_97760 = Value(function(w17245, "tone3", 1, {L3_97751, lit6_97755, Value(hazy2_97759)}, 2)); double rows3_97761 = 5.0; double step4_97762 = (0.62 * m3_97756); double n0_97763 = (std::floor(({ double t245331 = (num(s2_97753) - (num(get(box10_97749, NM(4), SITE(158313))) / m3_97756)); (t245331 / G.G10_3306); })) - 1.0); double n1_97764 = (std::ceil(({ Value t245332 = add(s2_97753, Value((num(get(box10_97749, NM(4), SITE(158314))) / m3_97756))); (num(t245332) / G.G10_3306); })) + 1.0); Value now4_97765 = get(self, NM(123), SITE(158315)); Value wetish_97766 = ({ const Value t245333[] = {get(here3_97752, NM(103), SITE(158316)), Value(0.05), Value(0.25)}; call(G.ease_225, undefined, t245333, uint32_t(3)); }); Value folk3_97767 = Value(array()); Value heads2_97768 = construct(global(NM(396), SITE(158317)), nullptr, uint32_t(0));
Value late3_97770 = null;
{ double n3_97780 = n0_97763;
for (; (n3_97780 <= n1_97764); (n3_97780 = (n3_97780 + 1.0))) {
{
double a2_97781 = (({ double t245335 = n3_97780; (t245335 * G.G10_3306); }) + 4.0);
if (((a2_97781 < (-34.0)) || less(Value(a2_97781), add(finish2_97746, Value(60.0)), 1))) {
continue;
}
Value x_97782 = f17244(Value(a2_97781), box10_97749, s2_97753, m3_97756); double w_97783 = (W8_97758 * m3_97756);
if ((less(x_97782, add(right_97750, Value(20.0)), 1) || ({ Value t245336 = add(x_97782, Value(w_97783)); less(t245336, Value((num(get(box10_97749, NM(7), SITE(158318))) - 20.0)), 0); }))) {
continue;
}
if ((n3_97780 == 1.0)) {
{
(void)(late3_97770 = ({ const Value t245337 = self; ({ const Value t245338[] = {Value(1.0), finish2_97746}; invoke(t245337, NM(1786), SITE(158319), t245338, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t245339 = f17245(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245339, SITE(158320)); t245339; });
(void)({ const Value t245340 = c2_97748; invoke(t245340, NM(159), SITE(158321), nullptr, uint32_t(0)); });
(void)({ const Value t245341 = c2_97748; ({ const Value t245342[] = {x_97782, y_97745}; invoke(t245341, NM(166), SITE(158322), t245342, uint32_t(2)); }); });
(void)({ const Value t245343 = c2_97748; ({ const Value t245344[] = {x_97782, Value((num(y_97745) - step4_97762))}; invoke(t245343, NM(165), SITE(158323), t245344, uint32_t(2)); }); });
(void)({ const Value t245345 = c2_97748; ({ const Value t245346[] = {add(x_97782, Value(step4_97762)), Value((num(y_97745) - (rows3_97761 * step4_97762)))}; invoke(t245345, NM(165), SITE(158324), t245346, uint32_t(2)); }); });
(void)({ const Value t245347 = c2_97748; ({ const Value t245348[] = {Value((num(add(x_97782, Value(w_97783))) - step4_97762)), Value((num(y_97745) - (rows3_97761 * step4_97762)))}; invoke(t245347, NM(165), SITE(158325), t245348, uint32_t(2)); }); });
(void)({ const Value t245349 = c2_97748; ({ const Value t245350[] = {add(x_97782, Value(w_97783)), Value((num(y_97745) - step4_97762))}; invoke(t245349, NM(165), SITE(158326), t245350, uint32_t(2)); }); });
(void)({ const Value t245351 = c2_97748; ({ const Value t245352[] = {add(x_97782, Value(w_97783)), y_97745}; invoke(t245351, NM(165), SITE(158327), t245352, uint32_t(2)); }); });
(void)({ const Value t245353 = c2_97748; invoke(t245353, NM(161), SITE(158328), nullptr, uint32_t(0)); });
(void)({ const Value t245354 = f17245(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(158), t245354, SITE(158329)); t245354; });
(void)({ const double t245355 = 0.7; set(c2_97748, NM(162), Value(t245355), SITE(158330)); t245355; });
(void)({ const Value t245356 = c2_97748; invoke(t245356, NM(159), SITE(158331), nullptr, uint32_t(0)); });
{ double r_97784 = 1.0;
for (; (r_97784 <= rows3_97761); (r_97784 = (r_97784 + 1.0))) {
{
(void)({ const Value t245358 = c2_97748; ({ const Value t245359[] = {add(x_97782, Value(((r_97784 * 0.2) * step4_97762))), Value((num(y_97745) - (r_97784 * step4_97762)))}; invoke(t245358, NM(166), SITE(158332), t245359, uint32_t(2)); }); });
(void)({ const Value t245360 = c2_97748; ({ const Value t245361[] = {Value(({ Value t245362 = add(x_97782, Value(w_97783)); (num(t245362) - ((r_97784 * 0.2) * step4_97762)); })), Value((num(y_97745) - (r_97784 * step4_97762)))}; invoke(t245360, NM(165), SITE(158333), t245361, uint32_t(2)); }); });
}
} }
(void)({ const Value t245363 = c2_97748; invoke(t245363, NM(163), SITE(158334), nullptr, uint32_t(0)); });
{ double r_97785 = 0.0;
for (; (r_97785 < rows3_97761); (r_97785 = (r_97785 + 1.0))) {
{ double i_97786 = 0.0;
for (; (i_97786 < 30.0); (i_97786 = (i_97786 + 1.0))) {
{
Value h4_97787 = ({ const Value t245366[] = {Value(n3_97780), Value(r_97785), Value(i_97786)}; call(G.hash_226, undefined, t245366, uint32_t(3)); }); double full_97788 = (1.0 - (0.45 * num(({ const Value t245367[] = {Value((std::fabs((a2_97781 - (num(finish2_97746) * 0.15))) / num(finish2_97746)))}; call(G.clamp4_222, undefined, t245367, uint32_t(1)); })))); Value a__97789 = ({ const Value t245368[] = {Value(((num(get(self, NM(2822), SITE(158335))) * full_97788) - num(h4_97787))), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t245368, uint32_t(3)); });
if (less(a__97789, Value(0.02), 2)) {
continue;
}
Value px3_97790 = ({ Value t245371 = add(x_97782, Value((step4_97762 * (0.5 + (0.2 * r_97785))))); add(t245371, Value(((({ double t245370 = (i_97786 + 0.25); (t245370 + (0.5 * num(({ const Value t245369[] = {Value(n3_97780), Value(r_97785), Value(i_97786), Value(1.0)}; call(G.hash_226, undefined, t245369, uint32_t(4)); })))); }) * (w_97783 - (2.0 * step4_97762))) / 30.0))); }); double py2_97791 = (num(y_97745) - ((r_97785 + 1.0) * step4_97762)); Value die2_97792 = ({ const Value t245372[] = {Value(n3_97780), Value(i_97786), Value(r_97785), Value(2.0)}; call(G.hash_226, undefined, t245372, uint32_t(4)); }); double up6_97793 = (({ double t245376 = (std::fabs(std::sin(({ double t245373 = (num(now4_97765) * (3.0 + (2.0 * num(h4_97787)))); (t245373 + i_97786); }))) * 0.1); (t245376 * num(({ const Value t245374[] = {({ const Value t245375 = get(self, NM(1104), SITE(158336)); truthy(t245375) ? t245375 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t245374, uint32_t(3)); }))); }) * m3_97756);
(void)({ const Value t245377 = folk3_97767; ({ const Value t245378[] = {listed({Value(r_97785), px3_97790, Value((py2_97791 - up6_97793)), a__97789, Value(double(i32(({ Value t245380 = ({ const Value t245379[] = {Value(n3_97780), Value(i_97786), Value(r_97785), Value(5.0)}; call(G.hash_226, undefined, t245379, uint32_t(4)); }); (num(t245380) * G.FANS_3286); })) | i32(0.0))), die2_97792})}; invoke(t245377, NM(2), SITE(158337), t245378, uint32_t(1)); }); });
double o_97794 = (num(({ const Value t245381[] = {Value(({ double t245383 = (0.6 * num(wetish_97766)); (t245383 - num(({ const Value t245382[] = {Value(n3_97780), Value(i_97786), Value(r_97785), Value(3.0)}; call(G.hash_226, undefined, t245382, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t245381, uint32_t(3)); })) * num(a__97789));
if ((o_97794 > 0.05)) {
(void)({ Value t245386 = add(TX(2386), f17245(({ Value t245385 = G.BROLLY_4486; element(t245385, double(i32((num(({ const Value t245384[] = {Value(n3_97780), Value(i_97786), Value(r_97785), Value(4.0)}; call(G.hash_226, undefined, t245384, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_97751, lit6_97755, hazy2_97759)); f17246(t245386, listed({px3_97790, Value((py2_97791 - up6_97793)), Value(o_97794)}), heads2_97768); });
}
}
} }
} }
}
} }
double hw_97771 = Jmax(1.4, (0.42 * m3_97756)); double hh_97772 = (1.5 * m3_97756);
if (truthy(lengthOf(folk3_97767, SITE(158338)))) {
{
Value q__97795 = Value(function(w17247, "q_", 1, {}, 2)); Value g_97796 = ({ const Value t245391 = listed({({ const Value t245387 = L3_97751; ({ const Value t245388[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t245387, NM(267), SITE(158339), t245388, uint32_t(1)); }); }), ({ const Value t245389 = L3_97751; ({ const Value t245390[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t245389, NM(267), SITE(158340), t245390, uint32_t(1)); }); }), get(L3_97751, NM(274), SITE(158341))}); ({ const Value t245392[] = {Value(function(w17248, "", 1, {q__97795}, 2))}; invoke(t245391, NM(16), SITE(158342), t245392, uint32_t(1)); }); }); double hz_97797 = (Jround((num(({ const Value t245393[] = {Value((hazy2_97759 + 0.06))}; call(G.clamp4_222, undefined, t245393, uint32_t(1)); })) * 20.0)) / 20.0); double li_97798 = (Jround((num(lit6_97755) * 10.0)) / 10.0); double w_97799 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_97756) * num(({ const Value t245394 = get(global(NM(2183), SITE(158343)), NM(1112), SITE(158344)); truthy(t245394) ? t245394 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_97800 = ({ Value t245397 = Value(function(w17249, "", 1, {L3_97751, Value(li_97798), Value(hz_97797)}, 2)); f3818(t245397, ({ const Value t245395 = global(NM(2598), SITE(158345)); ({ const Value t245396[] = {listed({Value(w_97799), g_97796, Value(hz_97797), Value(li_97798)})}; invoke(t245395, NM(2599), SITE(158346), t245396, uint32_t(1)); }); }), w_97799, undefined); }); double W1_97801 = (1.1 * m3_97756); double H1_97802 = (2.2 * m3_97756);
(void)({ const Value t245398 = Value(function(w17250, "", 4, {c2_97748, I2_97800, Value(w_97799), now4_97765, Value(W1_97801), Value(H1_97802), self}, 2)); set(self, NM(852), t245398, SITE(158347)); t245398; });
(void)({ const Value t245399 = folk3_97767; ({ const Value t245400[] = {Value(function(w17251, "", 2, {}, 2))}; invoke(t245399, NM(67), SITE(158348), t245400, uint32_t(1)); }); });
for (Walk t245401(folk3_97767); t245401.next();) { const Value t245402 = listOf(t245401.now()); Value px3_97812 = element(t245402, 1.0); Value py2_97813 = element(t245402, 2.0); Value a__97814 = element(t245402, 3.0); Value k__97815 = element(t245402, 4.0); Value die2_97816 = element(t245402, 5.0);
(void)({ const Value t245403 = c2_97748; ({ const Value t245404[] = {I2_97800, Value((num(k__97815) * w_97799)), Value(((f3817(now4_97765, die2_97816, ({ const Value t245405 = get(self, NM(1104), SITE(158349)); truthy(t245405) ? t245405 : Value(0.0); })) * 2.0) * w_97799)), Value(w_97799), Value((2.0 * w_97799)), Value((num(px3_97812) - ((W1_97801 / 2.0) * num(a__97814)))), Value(({ Value t245406 = add(py2_97813, Value((0.55 * m3_97756))); (num(t245406) - (H1_97802 * num(a__97814))); })), Value((W1_97801 * num(a__97814))), Value((H1_97802 * num(a__97814)))}; invoke(t245403, NM(46), SITE(158350), t245404, uint32_t(9)); }); });
}
}
}
for (Walk t245407(heads2_97768); t245407.next();) { const Value t245408 = listOf(t245407.now()); Value col_97817 = element(t245408, 0.0); Value l_97818 = element(t245408, 1.0);
if (equal(element(col_97817, 0.0), TX(2386))) {
{
(void)({ const Value t245411 = ({ const Value t245409 = col_97817; ({ const Value t245410[] = {Value(1.0)}; invoke(t245409, NM(211), SITE(158351), t245410, uint32_t(1)); }); }); set(c2_97748, NM(25), t245411, SITE(158352)); t245411; });
(void)({ const Value t245412 = c2_97748; invoke(t245412, NM(159), SITE(158353), nullptr, uint32_t(0)); });
for (Walk t245413(l_97818); t245413.next();) { const Value t245414 = listOf(t245413.now()); Value px3_97819 = element(t245414, 0.0); Value py2_97820 = element(t245414, 1.0); Value o_97821 = element(t245414, 2.0);
{
double q2_97822 = ((hw_97771 * 0.95) * num(o_97821));
(void)({ const Value t245415 = c2_97748; ({ const Value t245416[] = {Value((num(px3_97819) - q2_97822)), Value((num(py2_97820) - (hh_97772 * 1.05)))}; invoke(t245415, NM(166), SITE(158354), t245416, uint32_t(2)); }); });
(void)({ const Value t245417 = c2_97748; ({ const Value t245418[] = {px3_97819, Value((num(py2_97820) - (hh_97772 * 1.9))), add(px3_97819, Value(q2_97822)), Value((num(py2_97820) - (hh_97772 * 1.05)))}; invoke(t245417, NM(212), SITE(158355), t245418, uint32_t(4)); }); });
}
}
(void)({ const Value t245419 = c2_97748; invoke(t245419, NM(161), SITE(158356), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_97770)) {
{
Value men_97823 = (truthy(get(self, NM(909), SITE(158359))) ? Value(array()) : ({ const Value t245420 = get(late3_97770, NM(125), SITE(158357)); invoke(t245420, NM(211), SITE(158358), nullptr, uint32_t(0)); }));
for (Walk t245421(get(late3_97770, NM(183), SITE(158360))); t245421.next();) { Value f3_97828 = t245421.now();
{
if (truthy(({ const Value t245423 = get(self, NM(909), SITE(158361)); !truthy(t245423) ? t245423 : Value(({ Value t245422 = element(element(get(f3_97828, NM(221), SITE(158362)), 0.0), 0.0); less(t245422, Value(G.STALL_3325), 1); })); }))) {
continue;
}
while (truthy(({ const Value t245425 = lengthOf(men_97823, SITE(158363)); !truthy(t245425) ? t245425 : Value(({ Value t245424 = element(element(men_97823, 0.0), 1.0); less(t245424, get(f3_97828, NM(217), SITE(158364)), 1); })); }))) {
{
const Value t245427 = listOf(({ const Value t245426 = men_97823; invoke(t245426, NM(242), SITE(158365), nullptr, uint32_t(0)); })); Value mx_97829 = element(t245427, 0.0); Value my_97830 = element(t245427, 2.0); Value who4_97831 = element(t245427, 3.0); Value die2_97832 = element(t245427, 4.0);
(void)({ Value t245429; t245429 = ({ const Value t245430 = self; const Value t245431 = get(t245430, NM(852), SITE(158366)); if (t245431.none()) goto L245428; ({ const Value t245432[] = {f17244(mx_97829, box10_97749, s2_97753, m3_97756), Value((num(y_97745) - (num(my_97830) * m3_97756))), who4_97831, die2_97832}; call(t245431, t245430, t245432, uint32_t(4)); }); }); L245428: t245429; });
}
}
(void)({ const Value t245433 = (equal(get(f3_97828, NM(135), SITE(158369)), Value(2.0)) ? f17253(get(f3_97828, NM(128), SITE(158367)), L3_97751, lit6_97755, hazy2_97759) : f17252(get(f3_97828, NM(128), SITE(158368)), tone3_97760, L3_97751, lit6_97755, hazy2_97759)); set(c2_97748, NM(25), t245433, SITE(158370)); t245433; });
(void)({ const Value t245434 = c2_97748; invoke(t245434, NM(159), SITE(158371), nullptr, uint32_t(0)); });
if (truthy(get(f3_97828, NM(112), SITE(158372)))) {
{
double r_97833 = (({ Value t245435 = element(element(get(f3_97828, NM(221), SITE(158373)), 1.0), 0.0); (num(t245435) - num(element(element(get(f3_97828, NM(221), SITE(158374)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t245436 = c2_97748; ({ const Value t245437[] = {f17244(add(element(element(get(f3_97828, NM(221), SITE(158375)), 0.0), 0.0), Value(r_97833)), box10_97749, s2_97753, m3_97756), Value((num(y_97745) - (num(add(element(element(get(f3_97828, NM(221), SITE(158376)), 0.0), 1.0), Value(r_97833))) * m3_97756))), Value(Jmax(0.3, (r_97833 * m3_97756))), Value(0.0), Value(G.TAU66_4480)}; invoke(t245436, NM(175), SITE(158377), t245437, uint32_t(5)); }); });
}
} else {
(void)({ const Value t245438 = get(f3_97828, NM(221), SITE(158378)); ({ const Value t245439[] = {Value(function(w17254, "", 2, {c2_97748, X_97757, y_97745, Value(m3_97756), box10_97749, s2_97753}, 2))}; invoke(t245438, NM(21), SITE(158379), t245439, uint32_t(1)); }); });
}
(void)({ const Value t245440 = c2_97748; invoke(t245440, NM(161), SITE(158380), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245441 = f17245(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245441, SITE(158381)); t245441; });
for (Walk t245442(({ const Value t245443[] = {get(get(self, NM(3519), SITE(158382)), NM(102), SITE(158383))}; call(G.hands_3328, undefined, t245443, uint32_t(1)); })); t245442.next();) { Value q2_97837 = t245442.now();
{
(void)({ const Value t245444 = c2_97748; invoke(t245444, NM(159), SITE(158384), nullptr, uint32_t(0)); });
(void)({ const Value t245445 = q2_97837; ({ const Value t245446[] = {Value(function(w17255, "", 2, {X_97757, y_97745, Value(m3_97756), c2_97748, box10_97749, s2_97753}, 2))}; invoke(t245445, NM(21), SITE(158385), t245446, uint32_t(1)); }); });
(void)({ const Value t245447 = c2_97748; invoke(t245447, NM(161), SITE(158386), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t245449 = ({ const Value t245448[] = {line8_97754, Value((0.75 * (1.0 - hazy2_97759)))}; call(G.css2_1628, undefined, t245448, uint32_t(2)); }); set(c2_97748, NM(158), t245449, SITE(158387)); t245449; });
(void)({ const double t245450 = 1.0; set(c2_97748, NM(162), Value(t245450), SITE(158388)); t245450; });
double T4_97773 = Jmin((7.5 * m3_97756), ((num(y_97745) - num(get(box10_97749, NM(8), SITE(158389)))) * 0.82));
(void)({ const Value t245451 = Value(array()); set(self, NM(3779), t245451, SITE(158390)); t245451; });
(void)({ const Value t245452 = c2_97748; invoke(t245452, NM(159), SITE(158391), nullptr, uint32_t(0)); });
{ double n3_97843 = n0_97763;
for (; (n3_97843 <= n1_97764); (n3_97843 = (n3_97843 + 1.0))) {
{
Value x_97844 = f17244(Value((({ double t245454 = n3_97843; (t245454 * G.G10_3306); }) + 1.5)), box10_97749, s2_97753, m3_97756);
if (((((({ double t245455 = n3_97843; (t245455 * G.G10_3306); }) < (-34.0)) || ({ double t245457 = ({ double t245456 = n3_97843; (t245456 * G.G10_3306); }); less(Value(t245457), add(finish2_97746, Value(170.0)), 1); })) || less(x_97844, Value((num(get(box10_97749, NM(7), SITE(158392))) - 40.0)), 0)) || less(x_97844, add(right_97750, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t245458 = c2_97748; ({ const Value t245459[] = {x_97844, y_97745}; invoke(t245458, NM(166), SITE(158393), t245459, uint32_t(2)); }); });
(void)({ const Value t245460 = c2_97748; ({ const Value t245461[] = {x_97844, Value((num(y_97745) - T4_97773))}; invoke(t245460, NM(165), SITE(158394), t245461, uint32_t(2)); }); });
(void)({ const Value t245462 = c2_97748; ({ const Value t245463[] = {Value((num(x_97844) - 4.0)), Value((num(y_97745) - T4_97773))}; invoke(t245462, NM(166), SITE(158395), t245463, uint32_t(2)); }); });
(void)({ const Value t245464 = c2_97748; ({ const Value t245465[] = {add(x_97844, Value(4.0)), Value((num(y_97745) - T4_97773))}; invoke(t245464, NM(165), SITE(158396), t245465, uint32_t(2)); }); });
(void)({ const Value t245466 = get(self, NM(3779), SITE(158397)); ({ const Value t245467[] = {listed({x_97844, Value((num(y_97745) - T4_97773))})}; invoke(t245466, NM(2), SITE(158398), t245467, uint32_t(1)); }); });
}
} }
(void)({ const Value t245468 = c2_97748; invoke(t245468, NM(163), SITE(158399), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(909), SITE(158400)))) {
(void)({ Value t245469 = made(SHAPE(2392), {X_97757, Value(m3_97756), y_97745, Value((num(y_97745) - num(get(get(self, NM(988), SITE(158401)), NM(612), SITE(158402))))), tone3_97760, get(box10_97749, NM(7), SITE(158403)), right_97750}); f4141(c2_97748, t245469, finish2_97746, get(self, NM(909), SITE(158404))); });
}
(void)({ const Value t245470 = f17245(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245470, SITE(158405)); t245470; });
(void)({ const Value t245471 = c2_97748; ({ const Value t245472[] = {get(box10_97749, NM(7), SITE(158406)), Value((num(y_97745) - (0.5 * m3_97756))), get(box10_97749, NM(4), SITE(158407)), Value((0.5 * m3_97756))}; invoke(t245471, NM(44), SITE(158408), t245472, uint32_t(4)); }); });
(void)({ const Value t245474 = ({ const Value t245473[] = {get(get(self, NM(988), SITE(158409)), NM(32), SITE(158410)), Value(0.3)}; call(G.css2_1628, undefined, t245473, uint32_t(2)); }); set(c2_97748, NM(25), t245474, SITE(158411)); t245474; });
(void)({ const Value t245475 = c2_97748; ({ const Value t245476[] = {get(box10_97749, NM(7), SITE(158412)), Value((num(y_97745) - (0.5 * m3_97756))), get(box10_97749, NM(4), SITE(158413)), Value(1.0)}; invoke(t245475, NM(44), SITE(158414), t245476, uint32_t(4)); }); });
if ((std::fabs((num(finish2_97746) - 400.0)) < 0.5)) {
{
Value x_97845 = f17244(add(finish2_97746, Value(2.336)), box10_97749, s2_97753, m3_97756);
if ((less(x_97845, Value((num(get(box10_97749, NM(7), SITE(158415))) - 20.0)), 1) && less(x_97845, add(right_97750, Value(20.0)), 0))) {
{
(void)({ const Value t245477 = f17245(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245477, SITE(158416)); t245477; });
for (Walk t245478(listed({Value((-0.22)), Value(0.22)})); t245478.next();) { Value e_97846 = t245478.now();
for (Walk t245479(listed({Value(0.16), Value(0.36)})); t245479.next();) { Value v_97847 = t245479.now();
{
(void)({ const Value t245480 = c2_97748; invoke(t245480, NM(159), SITE(158417), nullptr, uint32_t(0)); });
(void)({ const Value t245481 = c2_97748; ({ const Value t245482[] = {add(x_97845, Value((num(e_97846) * m3_97756))), Value((num(y_97745) - (num(v_97847) * m3_97756))), Value(Jmax(1.0, (0.06 * m3_97756))), Value(0.0), Value(G.TAU66_4480)}; invoke(t245481, NM(175), SITE(158418), t245482, uint32_t(5)); }); });
(void)({ const Value t245483 = c2_97748; invoke(t245483, NM(161), SITE(158419), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t245484 = f17245(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(158), t245484, SITE(158420)); t245484; });
(void)({ const double t245485 = Jmax(1.0, (0.05 * m3_97756)); set(c2_97748, NM(162), Value(t245485), SITE(158421)); t245485; });
for (Walk t245486(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t245486.next();) { const Value t245487 = listOf(t245486.now()); Value a2_97848 = element(t245487, 0.0); Value v_97849 = element(t245487, 1.0);
{
(void)({ const Value t245488 = c2_97748; invoke(t245488, NM(159), SITE(158422), nullptr, uint32_t(0)); });
(void)({ const Value t245489 = c2_97748; ({ const Value t245490[] = {add(x_97845, Value((0.75 * m3_97756))), y_97745}; invoke(t245489, NM(166), SITE(158423), t245490, uint32_t(2)); }); });
(void)({ const Value t245491 = c2_97748; ({ const Value t245492[] = {add(x_97845, Value((num(add(Value(0.75), a2_97848)) * m3_97756))), Value((num(y_97745) - (num(v_97849) * m3_97756)))}; invoke(t245491, NM(165), SITE(158424), t245492, uint32_t(2)); }); });
(void)({ const Value t245493 = c2_97748; invoke(t245493, NM(163), SITE(158425), nullptr, uint32_t(0)); });
(void)({ const Value t245494 = f17245(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_97751, lit6_97755, hazy2_97759); set(c2_97748, NM(25), t245494, SITE(158426)); t245494; });
(void)({ const Value t245495 = c2_97748; invoke(t245495, NM(159), SITE(158427), nullptr, uint32_t(0)); });
(void)({ const Value t245496 = c2_97748; ({ const Value t245497[] = {add(x_97845, Value((num(add(Value(0.75), a2_97848)) * m3_97756))), Value((num(y_97745) - (num(v_97849) * m3_97756))), Value(Jmax(1.2, (0.07 * m3_97756))), Value(0.0), Value(G.TAU66_4480)}; invoke(t245496, NM(175), SITE(158428), t245497, uint32_t(5)); }); });
(void)({ const Value t245498 = c2_97748; invoke(t245498, NM(161), SITE(158429), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// to 148843
double f17333(Value x_98297, Value goes2_98292) { Globals& G = *now_; 
return (truthy(goes2_98292) ? ({ Value t246526 = ({ const Value t246525[] = {x_98297}; call(G.slip_679, undefined, t246525, uint32_t(1)); }); (num(t246526) * num(get(G.STOP_674, NM(854), SITE(159353)))); }) : 0.0);
}
// event 149658
Value w17409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_98554 = c[0]; Value a2_98555 = c[1]; Value b_98556 = c[2]; 
(void)({ const Value t247447 = get(self, NM(1989), SITE(160378)); ({ const Value t247448[] = {e_98554, a2_98555, b_98556}; invoke(t247447, NM(2035), SITE(160379), t247448, uint32_t(3)); }); });
(void)({ const Value t247449 = get(self, NM(1339), SITE(160380)); ({ const Value t247450[] = {e_98554, a2_98555, b_98556}; invoke(t247449, NM(2035), SITE(160381), t247450, uint32_t(3)); }); });
return undefined;
}
// way 149813
Value w17415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98607 = c[0]; Value v_98608 = c[1]; Value was_98609 = c[2]; 
Value D9_98610 = get(self, NM(883), SITE(160768)); Value f3_98611 = get(self, NM(441), SITE(160769)); Value note2_98612 = Value(function(w17416, "note2", 2, {self}, 2));
if (truthy(({ const Value t247762 = get(D9_98610, NM(494), SITE(160770)); !truthy(t247762) ? t247762 : Value(!truthy(get(was_98609, NM(494), SITE(160771)))); }))) {
{
(void)({ const Value t247763[] = {TX(14233), Value(4.5)}; call(note2_98612, undefined, t247763, uint32_t(2)); });
(void)({ Value t247765 = get(self, NM(79), SITE(160773)); ({ const Value t247764 = get(D9_98610, NM(494), SITE(160772)); set(t247765, NM(56), t247764, SITE(160774)); t247764; }); });
(void)({ Value t247767 = get(self, NM(79), SITE(160777)); ({ const Value t247766 = get(get(f3_98611, NM(522), SITE(160775)), NM(77), SITE(160776)); set(t247767, NM(100), t247766, SITE(160778)); t247766; }); });
}
} else {
if (truthy(({ const Value t247769 = ({ const Value t247768 = get(was_98609, NM(3818), SITE(160779)); !truthy(t247768) ? t247768 : Value(!truthy(get(was_98609, NM(981), SITE(160780)))); }); !truthy(t247769) ? t247769 : Value(!truthy(get(self, NM(924), SITE(160781)))); }))) {
{
if (truthy(({ const Value t247771 = ({ const Value t247770 = get(was_98609, NM(494), SITE(160782)); !truthy(t247770) ? t247770 : Value(!truthy(get(D9_98610, NM(494), SITE(160783)))); }); !truthy(t247771) ? t247771 : Value(!truthy(get(D9_98610, NM(363), SITE(160784)))); }))) {
(void)({ const Value t247772[] = {TX(3235), Value(2.0)}; call(note2_98612, undefined, t247772, uint32_t(2)); });
} else {
if (!truthy(get(f3_98611, NM(522), SITE(160785)))) {
(void)({ const Value t247773[] = {TX(203), Value(3.5)}; call(note2_98612, undefined, t247773, uint32_t(2)); });
} else {
if (({ Value t247774 = get(D9_98610, NM(363), SITE(160786)); !equal(t247774, get(was_98609, NM(3817), SITE(160787))); })) {
(void)({ const Value t247775[] = {(truthy(get(D9_98610, NM(363), SITE(160788))) ? TX(2415) : TX(3235)), Value((truthy(get(D9_98610, NM(363), SITE(160789))) ? 2.3 : 2.0))}; call(note2_98612, undefined, t247775, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t247777 = ({ const Value t247776 = get(was_98609, NM(494), SITE(160790)); !truthy(t247776) ? t247776 : Value(!truthy(get(D9_98610, NM(494), SITE(160791)))); }); !truthy(t247777) ? t247777 : get(D9_98610, NM(363), SITE(160792)); }))) {
(void)({ const Value t247778[] = {TX(2415), Value(2.3)}; call(note2_98612, undefined, t247778, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t247780 = ({ const Value t247779 = get(D9_98610, NM(431), SITE(160793)); !truthy(t247779) ? t247779 : Value(!truthy(get(was_98609, NM(981), SITE(160794)))); }); !truthy(t247780) ? t247780 : Value(less(v_98608, Value(0.0), 1)); }))) {
(void)({ const Value t247781[] = {TX(1422), Value(3.0)}; call(note2_98612, undefined, t247781, uint32_t(2)); });
}
return undefined;
}
// function 150328
Value w17478(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98910 = c[0]; 
if ((equal(get(e_98910, NM(3835), SITE(161852)), null) || equal(get(e_98910, NM(3836), SITE(161853)), null))) {
return undefined;
}
(void)({ const Value t248661 = TX(2415); set(self, NM(520), t248661, SITE(161854)); t248661; });
(void)({ const Value t248662 = self; ({ const Value t248663[] = {Value(({ Value t248669 = get(e_98910, NM(3835), SITE(161855)); Value t248670 = get(e_98910, NM(3836), SITE(161856)); f4801(t248669, t248670, ({ const Value t248668 = ({ const Value t248667 = ({ Value t248665; t248665 = ({ const Value t248666 = get(global(NM(1955), SITE(161857)), NM(3837), SITE(161858)); if (t248666.none()) goto L248664; get(t248666, NM(2563), SITE(161859)); }); L248664: t248665; }); !t248667.none() ? t248667 : Value(Jmod(num(add(get(global(NM(2183), SITE(161860)), NM(3837), SITE(161861)), Value(360.0))), 360.0)); }); !t248668.none() ? t248668 : Value(0.0); })); })), ({ const Value t248671 = global(NM(1028), SITE(161862)); invoke(t248671, NM(939), SITE(161863), nullptr, uint32_t(0)); })}; invoke(t248662, NM(397), SITE(161864), t248663, uint32_t(2)); }); });
return undefined;
}
// function 150931
Value w17545(const Call& c) { (void)c;      
return undefined;
}
// log 151866
Value w17652(const Call& c) { Globals& G = *now_; (void)c;     Value x_99214 = c[0]; 
return glue({TX(14770), (truthy(get(get(x_99214, NM(181), SITE(162546)), NM(3865), SITE(162547))) ? TX(14771) : glue({TX(14772), G.FOOT2_4576, TX(14773)})), TX(14774)});
}
// log 151881
Value w17658(const Call& c) { (void)c;     Value x_99217 = c[0]; Value k_99218 = c[1]; 
return (equal(k_99218, TX(2965)) ? TX(14792) : glue({TX(14793), element(made(SHAPE(2445), {TX(14794), TX(14795), TX(14796)}), k_99218)}));
}
// act 151902
Value w17665(const Call& c) { (void)c;     Value x_99223 = c[0]; 
(void)({ const double t249430 = 1.0; set(get(x_99223, NM(181), SITE(162552)), NM(2002), Value(t249430), SITE(162553)); t249430; });
return undefined;
}
// log 151972
Value w17690(const Call& c) { (void)c;     Value x_99242 = c[0]; Value k_99243 = c[1]; 
return (equal(k_99243, TX(2957)) ? TX(14864) : TX(14865));
}
// then 152009
Value w17704(const Call& c) { Globals& G = *now_; (void)c;     Value x_99252 = c[0]; Value k_99253 = c[1]; 
return (equal(k_99253, TX(3680)) ? listed({listed({TX(2480), TX(14911), TX(3177)}), listed({TX(2), TX(14912)}), listed({TX(2), TX(14913)}), listed({TX(2480), TX(14914), TX(14915)})}) : (equal(k_99253, TX(14906)) ? listed({listed({TX(2), TX(14916)}), listed({TX(2480), TX(14917), TX(14915)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14918)}), listed({TX(2), glue({TX(14919), G.FOOT2_4576, TX(14920)})})}) : listed({listed({TX(2480), TX(14921), TX(14475)}), listed({TX(1392), TX(182)}), listed({TX(2), TX(14922), TX(14923)})})));
}
// none 152015
Value w17707(const Call& c) { (void)c;      
return TX(14929);
}
// only 152114
Value w17731(const Call& c) { (void)c;     Value x_99283 = c[0]; 
return Value(equal(get(get(x_99283, NM(181), SITE(162617)), NM(445), SITE(162618)), TX(2963)));
}
// tease 152290
Value w17772(const Call& c) { (void)c;      
return TX(15229);
}
// marked 152780
Value w17865(const Call& c) { Globals& G = *now_; (void)c;     Value i_99452 = c[0]; 
return ({ const Value t249644 = ({ Value t249643 = made(SHAPE(2455), {TX(7442), TX(15341)}); element(t249643, ({ const Value t249642[] = {i_99452}; call(G.kindOf6_4628, undefined, t249642, uint32_t(1)); })); }); truthy(t249644) ? t249644 : TX(3786); });
}
// function 153157
Value w17954(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99626 = c.fn->held_()[0];  Value h4_99627 = c[0]; 
return ({ const bool t249950 = (!equal(get(h4_99627, NM(3877), SITE(163060)), Value(false)) && less(get(h4_99627, NM(477), SITE(163061)), Value(0.0), 1)); !t249950 ? Value(t249950) : ({ const Value t249946 = get(h4_99627, NM(2749), SITE(163062)); ({ const Value t249947[] = {({ const Value t249949 = ({ Value t249948 = made(SHAPE(774), {TX(15360), TX(1285)}); element(t249948, get(element(G.CARS4_4615, i_99626), NM(56), SITE(163063))); }); truthy(t249949) ? t249949 : TX(2525); })}; invoke(t249946, NM(277), SITE(163064), t249947, uint32_t(1)); }); }); });
}
// function 153796
Value w18119(const Call& c) { (void)c;   const Value l_99816 = c.fn->held_()[0];  Value x_99825 = c[0]; 
return Value(!equal(x_99825, l_99816));
}
// order 153840
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99844 = c[0]; Value i_99845 = c[1]; Value v_99846 = c[2]; 
(void)({ const Value t250444[] = {s2_99844}; call(G.free2_4792, undefined, t250444, uint32_t(1)); });
(void)(i_99845 = Value(num(i_99845)));
(void)({ const Value t250445[] = {({ const Value t250450 = ({ const Value t250446[] = {i_99845}; call(G.forNew_4697, undefined, t250446, uint32_t(1)); }); !truthy(t250450) ? t250450 : Value(({ Value t250449 = get(({ Value t250447 = G.CARS4_4615; element(t250447, i_99845); }), NM(1948), SITE(163455)); less(t250449, ({ const Value t250448[] = {s2_99844}; call(G.tier_4774, undefined, t250448, uint32_t(1)); }), 2); })); }), TX(15459)}; call(G.need2_4791, undefined, t250445, uint32_t(2)); });
(void)({ const Value t250451[] = {Value(less(lengthOf(get(s2_99844, NM(1391), SITE(163456)), SITE(163457)), Value(4.0), 0)), TX(15441)}; call(G.need2_4791, undefined, t250451, uint32_t(2)); });
(void)({ const Value t250452[] = {element(({ Value t250453 = G.PAINTS_1257; element(t250453, i_99845); }), v_99846), TX(15460)}; call(G.need2_4791, undefined, t250452, uint32_t(2)); });
Value p_99847 = ({ const Value t250454[] = {s2_99844, i_99845}; call(G.newPrice_4696, undefined, t250454, uint32_t(2)); });
(void)({ const Value t250455[] = {s2_99844, p_99847}; call(G.cash_4794, undefined, t250455, uint32_t(2)); });
(void)f4981(s2_99844, Value((-num(p_99847))), TX(3247));
Value car3_99848 = f4983(s2_99844, i_99845, Value(0.0));
(void)({ const Value t250456 = global(NM(50), SITE(163458)); ({ const Value t250457[] = {car3_99848, made(SHAPE(2474), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_99847, Value(num(v_99846)), add(({ const Value t250458[] = {s2_99844}; call(G.stamp2_4718, undefined, t250458, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(753), {get(({ Value t250459 = G.CARS4_4615; element(t250459, i_99845); }), NM(94), SITE(163459)), Value(98.0)}), glue({TX(15461), ({ const Value t250460[] = {i_99845}; call(G.carName_4621, undefined, t250460, uint32_t(1)); }), TX(2680), ({ const Value t250462 = get(element(({ Value t250461 = G.PAINTS_1257; element(t250461, i_99845); }), v_99846), NM(115), SITE(163460)); invoke(t250462, NM(1980), SITE(163461), nullptr, uint32_t(0)); }), TX(15462), ({ const Value t250463[] = {i_99845, TX(3208), TX(3209)}; call(G.by2_4632, undefined, t250463, uint32_t(3)); }), TX(15463)})})}; invoke(t250456, NM(427), SITE(163462), t250457, uint32_t(2)); }); });
(void)({ const Value t250464 = get(s2_99844, NM(1391), SITE(163463)); ({ const Value t250465[] = {car3_99848}; invoke(t250464, NM(2), SITE(163464), t250465, uint32_t(1)); }); });
(void)({ Value t250468 = get(s2_99844, NM(1926), SITE(163467)); ({ const Value t250467 = add(({ const Value t250466 = get(get(s2_99844, NM(1926), SITE(163465)), NM(2120), SITE(163466)); truthy(t250466) ? t250466 : Value(0.0); }), Value(1.0)); set(t250468, NM(2120), t250467, SITE(163468)); t250467; }); });
(void)({ const Value t250469[] = {s2_99844, glue({TX(15464), ({ const Value t250470[] = {i_99845}; call(G.carName_4621, undefined, t250470, uint32_t(1)); }), TX(3474), ({ const Value t250472 = get(element(({ Value t250471 = G.PAINTS_1257; element(t250471, i_99845); }), v_99846), NM(115), SITE(163469)); invoke(t250472, NM(1980), SITE(163470), nullptr, uint32_t(0)); }), TX(2762), ({ const Value t250473[] = {p_99847}; call(G.money_4604, undefined, t250473, uint32_t(1)); }), TX(15465)})}; call(G.note_4681, undefined, t250469, uint32_t(2)); });
return undefined;
}
// function 154548
Value w18209(const Call& c) { (void)c;     Value x_100088 = c[0]; 
return element(x_100088, 1.0);
}
// whoHas 155683
Value w18281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100234 = c[0]; Value c2_100235 = c[1]; 
return (({ Value t251771 = ({ Value t251769; t251769 = ({ const Value t251770 = get(c2_100235, NM(53), SITE(164522)); if (t251770.none()) goto L251768; element(t251770, 1.0); }); L251768: t251769; }); equal(t251771, get(c2_100235, NM(924), SITE(164523))); }) ? glue({get(({ Value t251767 = G.HANDS_4649; element(t251767, element(get(c2_100235, NM(53), SITE(164520)), 0.0)); }), NM(64), SITE(164521)), TX(15719)}) : TX(15720));
}
// function 155856
Value w18394(const Call& c) { (void)c;     Value x_100462 = c[0]; Value y_100463 = c[1]; 
return Value(({ Value t252968 = get(x_100462, NM(517), SITE(165748)); (num(t252968) - num(get(y_100463, NM(517), SITE(165749)))); }));
}
// function 155856
Value w18397(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100455 = c.fn->held_()[0];  Value h4_100466 = c[0]; Value k2_100467 = c[1]; 
return listed({({ const Value t252976[] = {({ const Value t252977[] = {get(h4_100466, NM(110), SITE(165766))}; call(G.carName_4621, undefined, t252977, uint32_t(1)); }), listed({TX(3290), k2_100467, Value(0.0)}), made(SHAPE(713), {get(h4_100466, NM(263), SITE(165767)), glue({TX(3641), ({ const Value t252978[] = {Value((num(element(get(({ Value t252979 = G.T3_4620; element(t252979, get(h4_100466, NM(110), SITE(165768))); }), NM(1861), SITE(165769)), 2.0)) * 1.012))}; call(G.sec5_4606, undefined, t252978, uint32_t(1)); }), TX(16098), ({ const Value t252980[] = {get(h4_100466, NM(2028), SITE(165770))}; call(G.money_4604, undefined, t252980, uint32_t(1)); }), TX(2801), (less(get(({ Value t252981 = G.CARS4_4615; element(t252981, get(h4_100466, NM(110), SITE(165771))); }), NM(2016), SITE(165772)), Value(60000.0), 1) ? TX(16099) : TX(2))}), ((({ Value t252985 = get(get(s2_100455, NM(1926), SITE(165777)), NM(3893), SITE(165778)); less(t252985, ({ const Value t252984[] = {s2_100455}; call(G.stamp2_4718, undefined, t252984, uint32_t(1)); }), 1); }) && less(get(({ Value t252986 = G.CARS4_4615; element(t252986, get(h4_100466, NM(110), SITE(165779))); }), NM(2016), SITE(165780)), Value(20000.0), 3)) ? TX(15607) : ((less(get(({ Value t252982 = G.CARS4_4615; element(t252982, get(h4_100466, NM(110), SITE(165773))); }), NM(2016), SITE(165774)), Value(60000.0), 1) && ({ Value t252983 = get(s2_100455, NM(885), SITE(165775)); less(t252983, add(get(h4_100466, NM(263), SITE(165776)), Value(2500.0)), 0); })) ? TX(16100) : TX(2)))})}; call(G.ch_4861, undefined, t252976, uint32_t(3)); }), ({ const Value t252987[] = {glue({({ const Value t252988[] = {get(h4_100466, NM(110), SITE(165781))}; call(G.carName_4621, undefined, t252988, uint32_t(1)); }), TX(16101)}), listed({TX(3290), k2_100467, Value(1.0)}), made(SHAPE(713), {({ Value t252990 = get(h4_100466, NM(263), SITE(165782)); add(t252990, ({ const Value t252989[] = {Value((num(get(h4_100466, NM(263), SITE(165783))) * 0.45))}; call(G.round52_4605, undefined, t252989, uint32_t(1)); })); }), glue({TX(16102), ({ const Value t252991[] = {({ const Value t252992[] = {Value((num(get(h4_100466, NM(2028), SITE(165784))) * 0.3))}; call(G.round52_4605, undefined, t252992, uint32_t(1)); })}; call(G.money_4604, undefined, t252991, uint32_t(1)); }), TX(2801)}), ((({ Value t252996 = get(get(s2_100455, NM(1926), SITE(165789)), NM(3893), SITE(165790)); less(t252996, ({ const Value t252995[] = {s2_100455}; call(G.stamp2_4718, undefined, t252995, uint32_t(1)); }), 1); }) && less(get(({ Value t252997 = G.CARS4_4615; element(t252997, get(h4_100466, NM(110), SITE(165791))); }), NM(2016), SITE(165792)), Value(20000.0), 3)) ? TX(15607) : ((less(get(({ Value t252993 = G.CARS4_4615; element(t252993, get(h4_100466, NM(110), SITE(165785))); }), NM(2016), SITE(165786)), Value(60000.0), 1) && ({ Value t252994 = get(s2_100455, NM(885), SITE(165787)); less(t252994, Value(((num(get(h4_100466, NM(263), SITE(165788))) * 1.45) + 2500.0)), 0); })) ? TX(16100) : TX(2)))})}; call(G.ch_4861, undefined, t252987, uint32_t(3)); })});
}
// function 155874
Value w18413(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value v_100491 = c[0]; 
return ({ const Value t253088[] = {(less(v_100491, get(get(s2_100484, NM(1960), SITE(165877)), NM(12), SITE(165878)), 3) ? TX(16137) : glue({TX(16138), ({ const Value t253089[] = {v_100491}; call(G.money_4604, undefined, t253089, uint32_t(1)); })})), listed({TX(16139), v_100491}), made(SHAPE(2533), {v_100491, (less(v_100491, get(get(s2_100484, NM(1960), SITE(165879)), NM(12), SITE(165880)), 3) ? TX(16140) : TX(16141))})}; call(G.ch_4861, undefined, t253088, uint32_t(3)); });
}
// first 156180
Value w18474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100632 = c[0]; 
Value d_100633 = ({ const Value t253525 = self; ({ const Value t253526[] = {run9_100632}; invoke(t253525, NM(856), SITE(166410), t253526, uint32_t(1)); }); });
return ((std::fabs(num(d_100633)) < 0.05) ? TX(2) : (less(d_100633, Value(0.0), 1) ? glue({TX(16176), ({ const Value t253527 = d_100633; ({ const Value t253528[] = {Value(2.0)}; invoke(t253527, NM(174), SITE(166411), t253528, uint32_t(1)); }); }), TX(16177)}) : glue({TX(16178), ({ const Value t253529 = Value((-num(d_100633))); ({ const Value t253530[] = {Value(2.0)}; invoke(t253529, NM(174), SITE(166412), t253530, uint32_t(1)); }); }), TX(16177)})));
}
// function 156806
Value w18513(const Call& c) { (void)c;     Value c2_100714 = c[0]; 
return ({ const Value t253718 = c2_100714; ({ const Value t253719[] = {TX(3786), Value(function(w18514, "", 1, {c2_100714}, 2))}; invoke(t253718, NM(2212), SITE(166675), t253719, uint32_t(2)); }); });
}
// tugs 157440
Value w18610(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100989 = c[0]; Value b_100990 = c[1]; 
Value l_100991 = Value(array());
{ double q2_100992 = (M_PI / 14.0);
for (; ({ double t254414 = q2_100992; (t254414 < (num(b_100990) - 0.3)); }); (void)(q2_100992 = ({ double t254412 = q2_100992; (t254412 + (G.TAU28_1488 / 7.0)); }))) {
if (less(Value(q2_100992), a2_100989, 3)) {
(void)({ const Value t254415 = l_100991; ({ const Value t254416[] = {Value(q2_100992)}; invoke(t254415, NM(2), SITE(167377), t254416, uint32_t(1)); }); });
}
} }
return l_100991;
}
// function 157540
Value w18661(const Call& c) { (void)c;   const Value x_101032 = c.fn->held_()[0]; const Value d_101033 = c.fn->held_()[1];  Value p_101034 = c[0]; 
return ({ const Value t254476 = p_101034; ({ const Value t254477[] = {Value((num(x_101032) - (num(d_101033) * 0.78))), Value(0.0), Value(function(w18662, "", 1, {}, 2)), Value(0.0), d_101033, Value(1.0)}; invoke(t254476, NM(431), SITE(167441), t254477, uint32_t(6)); }); });
}
// function 158328
Value w18738(const Call& c) { (void)c;   const Value c2_101251 = c.fn->held_()[0];  Value p_101252 = c[0]; 
return ({ const Value t255077 = p_101252; ({ const Value t255078[] = {Value(0.36), Value(0.685), Value(function(w18739, "", 1, {c2_101251}, 2))}; invoke(t255077, NM(431), SITE(167812), t255078, uint32_t(3)); }); });
}
// at 158647
Value w18798(const Call& c) { (void)c;   const Value w_101417 = c.fn->held_()[0]; const Value t0_101418 = c.fn->held_()[1]; const Value t1_101421 = c.fn->held_()[2];  Value t_101424 = c[0]; 
Value m3_101425 = ({ const Value t255474 = w_101417; ({ const Value t255475[] = {t_101424}; invoke(t255474, NM(53), SITE(168130), t255475, uint32_t(1)); }); });
return made(SHAPE(2583), {m3_101425, (truthy(({ const Value t255479 = ({ const Value t255477 = ({ const Value t255476 = m3_101425; !truthy(t255476) ? t255476 : Value(less(t_101424, t0_101418, 1)); }); !truthy(t255477) ? t255477 : Value(less(t_101424, t1_101421, 0)); }); !truthy(t255479) ? t255479 : Value(({ Value t255478 = get(m3_101425, NM(111), SITE(168131)); equal(t255478, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w18799, "", 1, {m3_101425, t_101424, t0_101418, t1_101421}, 2))}) : Value(array()))});
}
// HIGH 158719
Value w18828(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5044);
}
// at 160147
Value w19004(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101829 = c.fn->held_()[0]; const Value t0_101831 = c.fn->held_()[1];  Value t_101832 = c[0]; 
return made(SHAPE(2600), {({ const Value t256672 = w_101829; ({ const Value t256673[] = {t_101832}; invoke(t256672, NM(53), SITE(169030), t256673, uint32_t(1)); }); }), made(SHAPE(2601), {Value(less(t_101832, add(t0_101831, Value(0.4)), 3))}), made(SHAPE(2602), {Value((less(t_101832, add(t0_101831, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_101832, add(t0_101831, Value(0.4)), 0) ? ({ double t256675 = ((-0.24) * num(({ const Value t256674[] = {Value((num(t_101832) / num(t0_101831)))}; call(G.clamp37_5035, undefined, t256674, uint32_t(1)); }))); (t256675 + (0.012 * std::sin((num(t_101832) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t256676[] = {t_101832, add(t0_101831, Value(0.4)), add(t0_101831, Value(2.0))}; call(G.S18_5040, undefined, t256676, uint32_t(3)); }))))))})});
}
// at 160791
Value w19130(const Call& c) { (void)c;   const double a2_102173 = num(c.fn->held_()[0]); const Value z_102174 = c.fn->held_()[1];  Value t_102175 = c[0]; 
return made(SHAPE(1028), {listed({made(SHAPE(921), {TX(2880), Value((a2_102173 + 0.45)), Value(1.0), (less(t_102175, Value(3.4), 0) ? TX(941) : TX(959)), t_102175}), ({ const Value t257669 = z_102174; ({ const Value t257670[] = {t_102175}; invoke(t257669, NM(53), SITE(169621), t257670, uint32_t(1)); }); })})});
}
// function 160977
Value w19159(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102225 = c[0]; 
(void)({ const Value t257768 = p3_102225; ({ const Value t257769[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1637), Value(0.016)}; invoke(t257768, NM(183), SITE(169684), t257769, uint32_t(3)); }); });
(void)({ const Value t257770 = p3_102225; ({ const Value t257771[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1661), Value(0.009)}; invoke(t257770, NM(183), SITE(169685), t257771, uint32_t(3)); }); });
(void)({ const Value t257772 = p3_102225; ({ const Value t257773[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1661), Value(0.0)}; invoke(t257772, NM(126), SITE(169686), t257773, uint32_t(6)); }); });
(void)({ const Value t257774 = p3_102225; ({ const Value t257775[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16546), G.INK13_5087, Value(0.012)}; invoke(t257774, NM(126), SITE(169687), t257775, uint32_t(7)); }); });
(void)({ const Value t257776 = p3_102225; ({ const Value t257777[] = {TX(16), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5905)}; invoke(t257776, NM(122), SITE(169688), t257777, uint32_t(5)); }); });
return undefined;
}
// function 160988
Value w19161(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102229 = c[0]; 
(void)({ const Value t257782 = p2_102229; ({ const Value t257783[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16663), G.INK13_5087, Value(0.08)}; invoke(t257782, NM(126), SITE(169691), t257783, uint32_t(7)); }); });
{ double a2_102230 = (-0.76);
for (; (a2_102230 < 0.8); (void)(a2_102230 = (a2_102230 + 0.09))) {
(void)({ const Value t257785 = p2_102229; ({ const Value t257786[] = {listed({listed({Value(a2_102230), Value((-0.38))}), listed({Value(a2_102230), Value(0.32)})}), TX(16664), Value(0.02)}; invoke(t257785, NM(183), SITE(169692), t257786, uint32_t(3)); }); });
} }
(void)({ const Value t257787 = p2_102229; ({ const Value t257788[] = {Value((-0.02)), Value((-0.02)), Value(function(w19162, "", 1, {}, 2)), Value(0.06)}; invoke(t257787, NM(431), SITE(169693), t257788, uint32_t(4)); }); });
(void)({ const Value t257789 = p2_102229; ({ const Value t257790[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4443), G.INK13_5087, Value(0.02)}; invoke(t257789, NM(126), SITE(169694), t257790, uint32_t(7)); }); });
return undefined;
}
// function 162348
Value w19234(const Call& c) { (void)c;   const Value x_102430 = c.fn->held_()[0];  Value p_102436 = c[0]; 
return ({ const Value t258091 = p_102436; ({ const Value t258092[] = {Value((num(x_102430) - 0.5)), Value(0.0), Value(function(w19235, "", 1, {}, 2))}; invoke(t258091, NM(431), SITE(169904), t258092, uint32_t(3)); }); });
}
// function 162635
Value w19323(const Call& c) { Globals& G = *now_; (void)c;     Value r_102693 = c[0]; 
return listed({r_102693, ({ const Value t258742 = global(NM(50), SITE(170433)); ({ const Value t258743[] = {({ const Value t258744 = get(element(G.OWN9_5127, r_102693), NM(3960), SITE(170434)); truthy(t258744) ? t258744 : Value(object()); })}; invoke(t258742, NM(442), SITE(170435), t258743, uint32_t(1)); }); })});
}
// new_ 163124
Value w19388(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_102832 = c[0]; 
return ({ const Value t259176 = l2_102832; ({ const Value t259177[] = {Value(function(w19389, "", 1, {self}, 2))}; invoke(t259176, NM(52), SITE(170828), t259177, uint32_t(1)); }); });
}
// function 163501
Value w19435(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_102971 = c[0]; 
return ({ const Value t259719 = p_102971; ({ const Value t259720[] = {add(get(get(self, NM(445), SITE(171374)), NM(447), SITE(171375)), Value(0.4)), Value(1.5), Value(function(w19436, "", 1, {}, 2))}; invoke(t259719, NM(431), SITE(171376), t259720, uint32_t(3)); }); });
}
// function 164289
Value w19579(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103388 = c.fn->held_()[0]; const Value l_103389 = c.fn->held_()[1];  Value p2_103391 = c[0]; 
(void)({ const Value t261159 = p2_103391; ({ const Value t261160[] = {Value(((-num(w_103388)) / 2.0)), Value(0.0), w_103388, Value(0.3), TX(16791), G.INK14_5231, Value(0.01)}; invoke(t261159, NM(126), SITE(172809), t261160, uint32_t(7)); }); });
(void)({ const Value t261161 = l_103389; ({ const Value t261162[] = {Value(function(w19580, "", 2, {p2_103391}, 2))}; invoke(t261161, NM(21), SITE(172810), t261162, uint32_t(1)); }); });
return undefined;
}
// function 164425
Value w19615(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103480 = c[0]; 
(void)({ const Value t261295 = p2_103480; ({ const Value t261296[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1631), Value(0.012)}; invoke(t261295, NM(112), SITE(172910), t261296, uint32_t(6)); }); });
(void)({ const Value t261297 = p2_103480; ({ const Value t261298[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3852), Value(0.02)}; invoke(t261297, NM(183), SITE(172911), t261298, uint32_t(3)); }); });
(void)({ const Value t261299 = p2_103480; ({ const Value t261300[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1631), Value(0.016)}; invoke(t261299, NM(183), SITE(172912), t261300, uint32_t(3)); }); });
(void)({ const Value t261301 = p2_103480; ({ const Value t261302[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4140), G.INK14_5231, Value(0.01)}; invoke(t261301, NM(126), SITE(172913), t261302, uint32_t(7)); }); });
return undefined;
}
// sleep 165844
Value w19810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(174043)))) {
return Value(false);
}
(void)({ const Value t263043 = null; set(self, NM(1313), t263043, SITE(174044)); t263043; });
(void)({ const Value t263044 = self; invoke(t263044, NM(2103), SITE(174045), nullptr, uint32_t(0)); });
(void)({ const Value t263045 = null; set(self, NM(101), t263045, SITE(174046)); t263045; });
(void)({ const Value t263046 = self; ({ const Value t263047[] = {TX(17036)}; invoke(t263046, NM(1034), SITE(174047), t263047, uint32_t(1)); }); });
(void)({ const bool t263048 = true; set(self, NM(1273), Value(t263048), SITE(174048)); t263048; });
(void)({ const Value t263049 = self; invoke(t263049, NM(1954), SITE(174049), nullptr, uint32_t(0)); });
return Value(true);
}
// step 165908
Value w19816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104153 = c[0]; 
if ((!looseEqual(get(self, NM(1313), SITE(174146)), null) && ({ Value t263145 = ({ const Value t263141 = self; const Value t263143 = get(t263141, NM(1313), SITE(174147)); const Value t263144 = add(t263143, dt_104153); set(t263141, NM(1313), t263144, SITE(174148)); t263144; }); less(t263145, Value(G.SIGNED_5352), 1); }))) {
return ({ const Value t263146 = self; ({ const Value t263147[] = {TX(3013)}; invoke(t263146, NM(2798), SITE(174149), t263147, uint32_t(1)); }); });
}
(void)({ const Value t263148 = self; const Value t263150 = get(t263148, NM(830), SITE(174150)); const Value t263151 = add(t263150, dt_104153); set(t263148, NM(830), t263151, SITE(174151)); t263151; });
Value id_104154 = get(self, NM(101), SITE(174152)); Value was_104155 = get(self, NM(122), SITE(174153));
if (truthy(id_104154)) {
{
Value t_104159 = add(get(self, NM(122), SITE(174154)), dt_104153);
if (equal(id_104154, TX(3014))) {
{
(void)({ const Value t263152 = self; invoke(t263152, NM(1840), SITE(174155), nullptr, uint32_t(0)); });
Value live3_104161 = ({ const Value t263154 = get(self, NM(1916), SITE(174156)); !truthy(t263154) ? t263154 : ({ const Value t263153 = get(get(self, NM(3526), SITE(174157)), NM(932), SITE(174158)); invoke(t263153, NM(2101), SITE(174159), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(336), SITE(174160)))) {
(void)({ const Value t263155 = self; const Value t263157 = get(t263155, NM(2136), SITE(174161)); const Value t263158 = add(t263157, dt_104153); set(t263155, NM(2136), t263158, SITE(174162)); t263158; });
} else {
if (truthy((truthy(live3_104161) ? ({ const Value t263159 = get(get(self, NM(3526), SITE(174163)), NM(932), SITE(174164)); invoke(t263159, NM(1450), SITE(174165), nullptr, uint32_t(0)); }) : Value(({ Value t263160 = t_104159; less(t263160, Value((G.START4_5312 + 0.45)), 1); }))))) {
{
(void)({ const bool t263161 = true; set(self, NM(336), Value(t263161), SITE(174166)); t263161; });
(void)({ const double t263162 = 0.0; set(self, NM(2136), Value(t263162), SITE(174167)); t263162; });
(void)({ const double t263164 = ({ Value t263163 = t_104159; Jmax(num(t263163), G.START4_5312); }); set(self, NM(4000), Value(t263164), SITE(174168)); t263164; });
(void)({ const Value t263166 = (t_104159 = Value(({ Value t263165 = t_104159; Jmax(num(t263165), G.START4_5312); }))); set(self, NM(122), t263166, SITE(174169)); t263166; });
}
} else {
if (truthy(({ const Value t263169 = ({ const Value t263168 = live3_104161; !truthy(t263168) ? t263168 : Value(({ Value t263167 = t_104159; less(t263167, Value((G.START4_5312 + 0.42)), 1); })); }); !truthy(t263169) ? t263169 : Value(less(get(self, NM(1444), SITE(174170)), Value(3.0), 0)); }))) {
{
(void)({ const Value t263170 = self; const Value t263172 = get(t263170, NM(1444), SITE(174171)); const Value t263173 = add(t263172, dt_104153); set(t263170, NM(1444), t263173, SITE(174172)); t263173; });
(void)(t_104159 = Value((G.START4_5312 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t263174 = t_104159; set(self, NM(122), t263174, SITE(174173)); t263174; });
Value snd_104160 = get(get(self, NM(3526), SITE(174174)), NM(902), SITE(174175));
while ((({ Value t263175 = get(self, NM(3622), SITE(174176)); less(t263175, lengthOf(element(G.CUES_5355, id_104154), SITE(174177)), 0); }) && ({ Value t263178 = element(({ Value t263176 = element(G.CUES_5355, id_104154); element(t263176, get(self, NM(3622), SITE(174178))); }), 0.0); less(t263178, ({ Value t263177 = t_104159; add(t263177, Value(G.AHEAD2_5201)); }), 2); }))) {
{
const Value t263184 = listOf(({ Value t263183 = element(G.CUES_5355, id_104154); element(t263183, ({ const Value t263179 = self; const double t263181 = num(get(t263179, NM(3622), SITE(174179))); const double t263182 = (t263181 + 1.0); set(t263179, NM(3622), Value(t263182), SITE(174180)); t263181; })); })); Value at14_104162 = element(t263184, 0.0); Value k_104163 = element(t263184, 1.0); Value dB_104164 = element(t263184, 2.0); Value side7_104165 = element(t263184, 3.0); Value behind6_104166 = element(t263184, 4.0);
if (truthy(snd_104160)) {
{
(void)({ const Value t263185 = (truthy(behind6_104166) ? TX(2848) : TX(4086)); set(snd_104160, NM(419), t263185, SITE(174181)); t263185; });
(void)({ const Value t263186 = snd_104160; ({ const Value t263187[] = {k_104163, dB_104164, side7_104165, Value(function(w19817, "", 0, {at14_104162, self}, 2)), null, made(SHAPE(2710), {behind6_104166})}; invoke(t263186, NM(890), SITE(174182), t263187, uint32_t(6)); }); });
}
}
}
}
if (({ bool t263189 = less(was_104155, element(G.END_5350, id_104154), 0); !(t263189 == ({ Value t263188 = t_104159; less(t263188, element(G.END_5350, id_104154), 0); })); })) {
(void)({ const Value t263190 = self; invoke(t263190, NM(1954), SITE(174183), nullptr, uint32_t(0)); });
}
}
}
for (Walk t263191(listed({TX(3014), TX(3012), TX(3013)})); t263191.next();) { Value k_104167 = t263191.now();
{
Value a2_104168 = ({ const Value t263192 = element(get(self, NM(3592), SITE(174184)), k_104167); truthy(t263192) ? t263192 : Value(0.0); }); double to_104169 = (equal(k_104167, id_104154) ? 1.0 : 0.0);
(void)({ Value t263195 = get(self, NM(3592), SITE(174185)); ({ const Value t263194 = ((std::fabs((to_104169 - num(a2_104168))) < 0.004) ? Value(to_104169) : add(a2_104168, Value(({ double t263193 = (to_104169 - num(a2_104168)); (t263193 * (1.0 - std::exp(((-num(dt_104153)) * 7.0)))); })))); put(t263195, k_104167, t263194); t263194; }); });
}
}
Value c2_104156 = get(self, NM(1343), SITE(174186)); Value g_104157 = ({ const Value t263196 = self; invoke(t263196, NM(1463), SITE(174187), nullptr, uint32_t(0)); }); double q2_104158 = (1.0 - std::exp(((-num(dt_104153)) * 3.4)));
for (Keys t263197(g_104157); t263197.next();) { Value k_104170 = t263197.now();
(void)({ const Value t263201 = ((std::fabs(({ Value t263200 = element(g_104157, k_104170); (num(t263200) - num(element(c2_104156, k_104170))); })) < 0.0008) ? element(g_104157, k_104170) : ({ Value t263199 = element(c2_104156, k_104170); add(t263199, Value((({ Value t263198 = element(g_104157, k_104170); (num(t263198) - num(element(c2_104156, k_104170))); }) * q2_104158))); })); put(c2_104156, k_104170, t263201); t263201; });
}
(void)({ Value t263204 = get(self, NM(1125), SITE(174190)); ({ const double t263203 = Jmin(1.0, num(({ Value t263202 = get(get(self, NM(1125), SITE(174188)), NM(588), SITE(174189)); add(t263202, Value((num(dt_104153) / 0.45))); }))); set(t263204, NM(588), Value(t263203), SITE(174191)); t263203; }); });
(void)({ const Value t263205 = self; invoke(t263205, NM(4006), SITE(174192), nullptr, uint32_t(0)); });
return undefined;
}
// function 166784
Value w19924(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104674 = c.fn->held_()[0];   
return Value((num(at14_104674) - num(get(self, NM(122), SITE(175213)))));
}
// block 167001
Value w19954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104791 = c[0]; Value a2_104792 = c[1]; Value b_104793 = c[2]; 
(void)({ const Value t264740 = p_104791; ({ const Value t264741[] = {Value((num(a2_104792) - 0.08)), b_104793, Value(0.16), Value(0.07), ({ const Value t264742 = p_104791; ({ const Value t264743[] = {Value(0.0), b_104793, Value(0.0), add(b_104793, Value(0.07)), listed({Value(0.0), TX(4238)}), listed({Value(1.0), TX(17220)})}; invoke(t264742, NM(236), SITE(175477), t264743, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t264740, NM(126), SITE(175478), t264741, uint32_t(8)); }); });
(void)({ const Value t264744 = p_104791; ({ const Value t264745[] = {listed({listed({Value((num(a2_104792) - 0.08)), add(b_104793, Value(0.055))}), listed({Value((num(a2_104792) - 0.03)), add(b_104793, Value(0.07))})}), TX(17141), Value(0.0014)}; invoke(t264744, NM(183), SITE(175479), t264745, uint32_t(3)); }); });
(void)({ const Value t264746 = p_104791; ({ const Value t264747[] = {listed({listed({add(a2_104792, Value(0.08)), add(b_104793, Value(0.055))}), listed({add(a2_104792, Value(0.03)), add(b_104793, Value(0.07))})}), TX(17141), Value(0.0014)}; invoke(t264746, NM(183), SITE(175480), t264747, uint32_t(3)); }); });
for (Walk t264748(listed({Value((-0.042)), Value(0.042)})); t264748.next();) { Value d_104794 = t264748.now();
(void)({ const Value t264749 = p_104791; ({ const Value t264750[] = {Value((num(add(a2_104792, d_104794)) - 0.003)), b_104793, Value(0.006), Value(0.07), TX(3823), Value(0.0)}; invoke(t264749, NM(126), SITE(175481), t264750, uint32_t(6)); }); });
}
(void)({ const Value t264751 = self; ({ const Value t264752[] = {p_104791, TX(17221), a2_104792, add(b_104793, Value(0.024)), Value(0.024), Value(0.07), TX(4615), Value(700.0)}; invoke(t264751, NM(37), SITE(175482), t264752, uint32_t(8)); }); });
return undefined;
}
// moth 167088
Value w19970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104839 = c[0]; 
double u_104840 = ({ Value t264886 = get(self, NM(122), SITE(175585)); (num(t264886) - num(get(get(self, NM(633), SITE(175586)), NM(2284), SITE(175587)))); });
if (((u_104840 < 0.0) || (u_104840 > 2.7))) {
return undefined;
}
double a2_104841 = ((((G.TIN5_5375 + 0.2) + (0.06 * std::sin((u_104840 * 3.1)))) - (0.13 * u_104840)) + (0.012 * std::sin((u_104840 * 11.0)))); double b_104842 = ((0.07 + (0.15 * u_104840)) + (0.022 * std::sin((u_104840 * 7.3)))); double f3_104843 = std::fabs(std::sin((u_104840 * 19.0)));
(void)({ const Value t264887 = p_104839; ({ const Value t264888[] = {Value(a2_104841), Value(b_104842), Value(function(w19971, "", 1, {Value(f3_104843)}, 2)), Value((0.3 * std::sin((u_104840 * 5.0))))}; invoke(t264887, NM(431), SITE(175588), t264888, uint32_t(4)); }); });
return undefined;
}
// tarmac2 167518
Value w20026(const Call& c) { Globals& G = *now_; (void)c;     Value p_105131 = c[0]; Value w_105132 = c[1]; Value t265458 = c[2]; if (t265458.undef()) t265458 = TX(17262); Value c2_105133 = t265458; Value t265459 = c[3]; if (t265459.undef()) t265459 = Value(G.BACK6_5417); Value y_105134 = t265459; 
(void)({ const Value t265460 = p_105131; ({ const Value t265461[] = {Value((-0.1)), Value((-2.0)), add(w_105132, Value(0.2)), add(Value(2.0), y_105134), ({ const Value t265462 = p_105131; ({ const Value t265463[] = {Value(0.0), y_105134, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17263)}), listed({Value(1.0), c2_105133})}; invoke(t265462, NM(236), SITE(175926), t265463, uint32_t(6)); }); }), Value(0.0)}; invoke(t265460, NM(126), SITE(175927), t265461, uint32_t(6)); }); });
{ double i_105135 = 0.0;
for (; ({ double t265465 = i_105135; (t265465 < (num(w_105132) * 26.0)); }); (i_105135 = (i_105135 + 1.0))) {
(void)({ const Value t265466 = p_105131; ({ const Value t265467[] = {Value((num(({ const Value t265468[] = {Value(3.0), Value(i_105135)}; call(G.hash_226, undefined, t265468, uint32_t(2)); })) * num(w_105132))), Value((num(y_105134) - ({ Value t265470 = ({ const Value t265469[] = {Value(4.0), Value(i_105135)}; call(G.hash_226, undefined, t265469, uint32_t(2)); }); (num(t265470) * num(add(y_105134, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_105135, 2.0)) ? TX(17264) : TX(17265)), Value(0.0)}; invoke(t265466, NM(126), SITE(175928), t265467, uint32_t(6)); }); });
} }
return undefined;
}
// at14 169261
Value f20272(double u_105906, Value x02_105898, Value x12_105900, Value y02_105899, Value y12_105901, Value sag_105902) { Globals& G = *now_; 
return listed({({ const Value t267477[] = {x02_105898, x12_105900, Value(u_105906)}; call(G.mix39_5470, undefined, t267477, uint32_t(3)); }), Value(({ Value t267479 = ({ const Value t267478[] = {y02_105899, y12_105901, Value(u_105906)}; call(G.mix39_5470, undefined, t267478, uint32_t(3)); }); (num(t267479) - (((num(sag_105902) * 4.0) * u_105906) * (1.0 - u_105906))); }))});
}
// live 169824
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value p_106177 = c[0]; Value t_106178 = c[1]; Value q2_106179 = c[2]; 
(void)({ const Value t268289 = q2_106179; ({ const Value t268290[] = {p_106177, t_106178, TX(3166), Value(3.35), made(SHAPE(2793), {Value((-1.0)), TX(788), TX(58)})}; invoke(t268289, NM(1977), SITE(177198), t268290, uint32_t(5)); }); });
(void)({ const Value t268291 = q2_106179; ({ const Value t268292[] = {p_106177, t_106178, TX(2451), Value(1.35), made(SHAPE(551), {TX(762)})}; invoke(t268291, NM(1977), SITE(177199), t268292, uint32_t(5)); }); });
{ double i_106180 = 0.0;
for (; (i_106180 < 6.0); (i_106180 = (i_106180 + 1.0))) {
{
double u_106181 = Jmod(num(({ double t268295 = (num(t_106178) * 0.7); add(Value(t268295), ({ const Value t268294[] = {Value(i_106180), Value(3.0)}; call(G.hash_226, undefined, t268294, uint32_t(2)); })); })), 1.0);
(void)({ const Value t268296 = p_106177; ({ const Value t268297[] = {Value((2.84 + (0.1 * (num(({ const Value t268298[] = {Value(i_106180), Value(1.0)}; call(G.hash_226, undefined, t268298, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_106181))), Value(0.014), Value(0.014), glue({TX(17723), Value((0.8 * (1.0 - u_106181))), TX(21)}), Value(0.0)}; invoke(t268296, NM(126), SITE(177200), t268297, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 170007
Value w20407(const Call& c) { Globals& G = *now_; (void)c;     Value p_106248 = c[0]; Value w_106249 = c[1]; Value h4_106250 = c[2]; 
(void)({ const Value t268533[] = {p_106248, w_106249, h4_106250, made(SHAPE(2802), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5505, undefined, t268533, uint32_t(4)); });
(void)({ const Value t268534[] = {p_106248, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5484, undefined, t268534, uint32_t(5)); });
(void)({ const Value t268535 = p_106248; ({ const Value t268536[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17569)}; invoke(t268535, NM(126), SITE(177298), t268536, uint32_t(5)); }); });
(void)({ const Value t268537 = p_106248; ({ const Value t268538[] = {TX(4154), Value(4.92), Value(1.36), Value(0.13), TX(3823)}; invoke(t268537, NM(122), SITE(177299), t268538, uint32_t(5)); }); });
(void)({ const Value t268539 = p_106248; ({ const Value t268540[] = {TX(17767), Value(4.92), Value(1.19), Value(0.085), TX(17179)}; invoke(t268539, NM(122), SITE(177300), t268540, uint32_t(5)); }); });
(void)({ const Value t268541[] = {p_106248, w_106249, TX(17768), Value(0.3)}; call(G.tarmac2_5434, undefined, t268541, uint32_t(4)); });
return undefined;
}
// function 170528
Value w20489(const Call& c) { (void)c;   const Value t_106487 = c.fn->held_()[0];  Value p2_106492 = c[0]; 
return ({ const Value t269193 = p2_106492; ({ const Value t269194[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2827), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_106487) * 40.0))})}; invoke(t269193, NM(930), SITE(177592), t269194, uint32_t(5)); }); });
}
// function 170889
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value p_106740 = c[0]; Value w_106741 = c[1]; Value h4_106742 = c[2]; 
(void)({ const Value t269812[] = {p_106740, Value((-0.1)), add(w_106741, Value(0.2)), add(h4_106742, Value(0.2)), TX(17630), Value(0.16)}; call(G.planks3_5444, undefined, t269812, uint32_t(6)); });
(void)({ const Value t269813 = p_106740; ({ const Value t269814[] = {Value(1.02), Value((num(h4_106742) * 0.4)), Value(0.9), Value((num(h4_106742) * 0.5)), ({ const Value t269815 = p_106740; ({ const Value t269816[] = {Value(0.0), Value((num(h4_106742) * 0.4)), Value(0.0), Value((num(h4_106742) * 0.9)), listed({Value(0.0), TX(17631)}), listed({Value(1.0), TX(17760)})}; invoke(t269815, NM(236), SITE(177885), t269816, uint32_t(6)); }); }), TX(17582), Value(0.0), Value(0.05)}; invoke(t269813, NM(126), SITE(177886), t269814, uint32_t(8)); }); });
{ double i_106743 = 0.0;
for (; (i_106743 < 6.0); (i_106743 = (i_106743 + 1.0))) {
(void)({ const Value t269818 = p_106740; ({ const Value t269819[] = {Value((1.1 + (i_106743 * 0.13))), Value(({ double t269821 = (num(h4_106742) * 0.56); (t269821 + (0.015 * num(({ const Value t269820[] = {Value(i_106743)}; call(G.sin11_5471, undefined, t269820, uint32_t(1)); })))); })), Value(0.011), TX(4118), Value(0.0)}; invoke(t269818, NM(112), SITE(177887), t269819, uint32_t(5)); }); });
} }
(void)({ const Value t269822 = p_106740; ({ const Value t269823[] = {Value((-0.1)), Value((-0.1)), add(w_106741, Value(0.2)), Value(((num(h4_106742) * 0.22) + 0.1)), ({ const Value t269824 = p_106740; ({ const Value t269825[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106742) * 0.22)), listed({Value(0.0), TX(17170)}), listed({Value(1.0), TX(17977)})}; invoke(t269824, NM(236), SITE(177888), t269825, uint32_t(6)); }); }), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t269822, NM(126), SITE(177889), t269823, uint32_t(8)); }); });
return undefined;
}
// function 172358
Value w20892(const Call& c) { (void)c;     Value g_107517 = c[0]; 
return Value(equal(get(g_107517, NM(1939), SITE(180324)), TX(15900)));
}
// live2 173540
Value w21020(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5584, NM(2327), SITE(181248)), NM(790), SITE(181249))));
}
// horn2 173652
Value w21035(const Call& c) { Globals& G = *now_; (void)c;     Value v_107731 = c[0]; 
if (equal(v_107731, G.honking_5697)) {
return undefined;
}
Value none2_107732 = ({ const Value t273475 = v_107731; !truthy(t273475) ? t273475 : ({ Value t273471; t273471 = ({ const Value t273473 = ({ const Value t273472 = G.hornBook_5699; if (t273472.none()) goto L273470; get(t273472, NM(1391), SITE(181315)); }); if (t273473.none()) goto L273470; element(t273473, ({ const Value t273474[] = {get(G.S36_5584, NM(110), SITE(181316))}; call(G.bodyOf_89, undefined, t273474, uint32_t(1)); })); }); L273470: t273471; }); });
if (truthy(({ Value t273477; t273477 = ({ const Value t273478 = none2_107732; if (t273478.none()) goto L273476; get(t273478, NM(37), SITE(181317)); }); L273476: t273477; }))) {
(void)({ const Value t273479[] = {get(none2_107732, NM(37), SITE(181318)), TX(2), Value(2200.0)}; call(G.say3_6976, undefined, t273479, uint32_t(3)); });
}
(void)(G.honking_5697 = v_107731);
(void)({ const Value t273480 = G.host3_5565; ({ const Value t273481[] = {TX(2732), made(SHAPE(1052), {Value(75.0), Value(num(v_107731))})}; invoke(t273480, NM(2318), SITE(181319), t273481, uint32_t(2)); }); });
(void)({ Value t273483; t273483 = ({ const Value t273484 = G.tour_5829; if (t273484.none()) goto L273482; const Value t273485 = get(t273484, NM(787), SITE(181320)); if (t273485.none()) goto L273482; ({ const Value t273486[] = {v_107731}; call(t273485, t273484, t273486, uint32_t(1)); }); }); L273482: t273483; });
return undefined;
}
// function 173788
Value w21060(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273596 = call(G.live2_5671, undefined, nullptr, uint32_t(0)); !truthy(t273596) ? t273596 : Value(!truthy(call(G.burnable_5725, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t273594 = G.host3_5565; ({ const Value t273595[] = {TX(3036)}; invoke(t273594, NM(2318), SITE(181413), t273595, uint32_t(1)); }); }) : call(G.aDown_5722, undefined, nullptr, uint32_t(0)));
}
// function 174234
Value w21154(const Call& c) { (void)c;     Value n3_107839 = c[0]; Value v_107840 = c[1]; 
return listed({v_107840, n3_107839});
}
// seen 174966
Value w21321(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t274886; t274886 = ({ const Value t274887 = get(G.rum_5853, NM(3526), SITE(182608)); if (t274887.none()) goto L274885; ({ const Value t274888[] = {TX(4627)}; invoke(t274887, NM(2585), SITE(182609), t274888, uint32_t(1)); }); }); L274885: t274886; });
}
 catch (Thrown& t274884) { (void)t274884; 
} }
(void)f6078();
if (equal(G.sheet9_5780, TX(18512))) {
(void)f6061(G.sheet9_5780, Value(true));
}
if (!truthy(get(G.pad2_5854, NM(101), SITE(182610)))) {
(void)({ const Value t274889[] = {null}; call(G.point_5845, undefined, t274889, uint32_t(1)); });
}
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w112, "mould.js:23 quadraticCurveTo"},
{(const void*)w116, "mould.js:25 arc"},
{(const void*)f224, "germanydom.js:35 narrow"},
{(const void*)w330, "road.js:129 function"},
{(const void*)f381, "road.js:37 beach4"},
{(const void*)w394, "road.js:49 function"},
{(const void*)f502, "roadsolid.js:19 follow"},
{(const void*)w561, "figure.js:205 carton"},
{(const void*)w574, "figure.js:207 corn"},
{(const void*)w576, "figure.js:208 phone"},
{(const void*)w615, "figure.js:212 jack"},
{(const void*)w645, "figure.js:215 sack"},
{(const void*)f663, "fauna.js:159 at14"},
{(const void*)f759, "roadyard.js:53 fixed"},
{(const void*)g905, "stationlocal.js:54 function"}, {(const void*)w905, "stationlocal.js:54 function"},
{(const void*)w917, "stationlocal.js:60 function"},
{(const void*)w926, "stationlocal.js:64 function"},
{(const void*)w965, "stationlocal.js:91 function"},
{(const void*)g978, "stationlocal.js:98 function"}, {(const void*)w978, "stationlocal.js:98 function"},
{(const void*)w1030, "stationlocal.js:125 function"},
{(const void*)g1189, "stationwild.js:54 function"}, {(const void*)w1189, "stationwild.js:54 function"},
{(const void*)w1360, "stationmoonrest.js:40 function"},
{(const void*)w1450, "stationmoon.js:33 function"},
{(const void*)f1479, "stationway.js:56 clear2"},
{(const void*)w1514, "africabeasts.js:108 function"},
{(const void*)w1546, "bodylight.js:36 function"},
{(const void*)f1577, "carart.js:1194 cut3"},
{(const void*)f1728, "clouds.js:191 still12"},
{(const void*)f1745, "weather.js:192 forget"},
{(const void*)f1799, "roadcut.js:21 pt"},
{(const void*)f2058, "roadview.js:429 winter3"},
{(const void*)w2121, "roadview.js:580 function"},
{(const void*)w2144, "roadview.js:605 function"},
{(const void*)f2192, "roadview.js:687 lobe2"},
{(const void*)w2435, "nevadaview.js:131 function"},
{(const void*)w2440, "nevadaview.js:309 function"},
{(const void*)f2483, "nevadaland.js:71 dumps"},
{(const void*)w2503, "nevadaland.js:129 function"},
{(const void*)f2736, "asiaview.js:133 wall"},
{(const void*)f2745, "asiaview.js:140 r"},
{(const void*)f2861, "africaplaces.js:89 coralhouse"}, {(const void*)w2861, "africaplaces.js:89 coralhouse"},
{(const void*)w2873, "africaplaces.js:108 function"},
{(const void*)f2898, "floridaview.js:86 out10"},
{(const void*)w3030, "moontown.js:138 function"},
{(const void*)w3039, "moontown.js:148 function"},
{(const void*)f3045, "mooncity.js:29 towers"},
{(const void*)f3051, "mooncity.js:38 r"},
{(const void*)w3089, "mooncity.js:95 function"},
{(const void*)f3121, "mooncity.js:116 table8"},
{(const void*)w3135, "mooncity.js:129 function"},
{(const void*)f3139, "mooncity.js:131 welders"}, {(const void*)w3139, "mooncity.js:131 welders"},
{(const void*)f3167, "mooncity.js:177 t"},
{(const void*)f3250, "moonsky.js:39 earth"},
{(const void*)f3323, "dreamview.js:16 suit"},
{(const void*)w3340, "dreamview.js:51 function"},
{(const void*)f3365, "dreamview.js:171 r"}, {(const void*)w3365, "dreamview.js:171 r"},
{(const void*)w3445, "japantokyo.js:85 function"},
{(const void*)w3512, "japantokyo.js:197 function"},
{(const void*)f3520, "japantokyo.js:206 r"},
{(const void*)f3524, "japantokyo.js:217 g"},
{(const void*)w3564, "japantowns.js:39 function"},
{(const void*)f3652, "stamps.js:71 sum5"},
{(const void*)w3657, "coarse.js:22 function"},
{(const void*)f3876, "mend.js:17 lines4"},
{(const void*)f3913, "stop.js:56 frost"},
{(const void*)w4006, "form3.js:122 function"},
{(const void*)w4354, "skin.js:35 function"},
{(const void*)f4405, "solid.js:43 uH"}, {(const void*)w4405, "solid.js:43 uH"},
{(const void*)f4452, "solid.js:72 X_"}, {(const void*)w4452, "solid.js:72 X_"},
{(const void*)f4654, "moonview.js:37 moonPools"},
{(const void*)w4669, "rear.js:27 function"},
{(const void*)f4673, "rear.js:49 up6"},
{(const void*)f4748, "order.js:10 up6"},
{(const void*)w4751, "order.js:12 function"},
{(const void*)f4869, "builder.js:16 dreamFor"},
{(const void*)f4942, "story.js:572 bark2"}, {(const void*)w4942, "story.js:572 bark2"},
{(const void*)w5104, "career.js:728 function"},
{(const void*)w5116, "career.js:747 function"},
{(const void*)f5216, "career.js:1056 moveLine"}, {(const void*)w5216, "career.js:1056 moveLine"},
{(const void*)w5456, "shopdrive.js:38 function"},
{(const void*)w5499, "shophome.js:55 function"},
{(const void*)w5517, "shophome.js:64 function"},
{(const void*)w5534, "shophome.js:69 function"},
{(const void*)f5654, "shopshed.js:229 leaves3"}, {(const void*)w5654, "shopshed.js:229 leaves3"},
{(const void*)w5672, "shopshed.js:251 view"},
{(const void*)w5724, "shopshed.js:294 at"},
{(const void*)w5775, "shopacts.js:39 function"},
{(const void*)f5843, "shopacts.js:145 swap2"}, {(const void*)w5843, "shopacts.js:145 swap2"},
{(const void*)w5863, "shoplines.js:39 function"},
{(const void*)w5952, "shopbig.js:41 at"},
{(const void*)f5985, "storynear.js:67 bust2"},
{(const void*)w6176, "draw.js:123 function"},
{(const void*)f6207, "draw.js:188 wide4"},
{(const void*)f6254, "draw.js:275 Y"},
{(const void*)w6289, "dials2.js:64 function"},
{(const void*)w6393, "dials2.js:345 back"},
{(const void*)w6420, "dials2.js:401 function"},
{(const void*)w6452, "dials.js:26 oil"},
{(const void*)w6515, "dials.js:135 crystal"},
{(const void*)w6613, "dials.js:339 wing"},
{(const void*)f6702, "dials.js:453 col"},
{(const void*)w6735, "dials.js:541 function"},
{(const void*)w6754, "clocks.js:6 mix2"},
{(const void*)w6797, "clocks.js:118 on"},
{(const void*)w6809, "clocks.js:203 large"},
{(const void*)w6823, "clocks.js:208 function"},
{(const void*)w6893, "report.js:12 shell"},
{(const void*)w7024, "tunnelwall.js:28 strokes"},
{(const void*)w7120, "water.js:42 wide"},
{(const void*)w7128, "water.js:57 function"},
{(const void*)w7374, "alpsview.js:143 oldtimers"},
{(const void*)w7524, "germanyland.js:56 function"},
{(const void*)w7546, "germanyland.js:102 lookOf2"},
{(const void*)w7585, "germanyregions.js:34 function"},
{(const void*)w7690, "road.js:7 function"},
{(const void*)w7954, "roadhand.js:95 way_"},
{(const void*)w8188, "fauna.js:116 M2"},
{(const void*)w8212, "wildkin.js:139 monkeyWalk"},
{(const void*)w8306, "moonsuit.js:18 function"},
{(const void*)w8375, "roadstop.js:126 berth"},
{(const void*)w8421, "stationlocal.js:5 steps"},
{(const void*)g8503, "stationplays.js:83 function"}, {(const void*)w8503, "stationplays.js:83 function"},
{(const void*)g8523, "stationplays.js:95 function"}, {(const void*)w8523, "stationplays.js:95 function"},
{(const void*)w8612, "stationlife.js:73 n"},
{(const void*)w8647, "stationlife.js:109 loop"},
{(const void*)w8698, "stationlife.js:176 function"},
{(const void*)w8699, "stationlife.js:177 function"},
{(const void*)w8780, "stationlife.js:261 blanket"},
{(const void*)w8792, "stationlife.js:262 cone"},
{(const void*)w8821, "stationlife.js:266 flag"},
{(const void*)w8874, "roadherd.js:56 herds"},
{(const void*)w8921, "paint.js:85 draw"},
{(const void*)w8932, "paint.js:107 ruby"},
{(const void*)w9068, "shopthings.js:1 jacket"},
{(const void*)w9081, "shopthings.js:1 robot"},
{(const void*)w9129, "roadage.js:78 function"},
{(const void*)w9162, "roadage.js:119 function"},
{(const void*)w9258, "leaf.js:5 size"},
{(const void*)w9274, "clouds.js:115 function"},
{(const void*)w9578, "shopthings.js:132 plant2"},
{(const void*)w9619, "shopwrecks.js:78 blown"},
{(const void*)w9655, "groundwork.js:6 bears"},
{(const void*)w9685, "roadpaint.js:14 function"},
{(const void*)w9708, "light.js:51 function"},
{(const void*)w9736, "stills.js:24 draw"},
{(const void*)w9750, "roadview.js:58 open"},
{(const void*)w9771, "roadview.js:108 pine"},
{(const void*)w9829, "alpssights.js:42 function"},
{(const void*)w9850, "alpssights.js:74 engadinvillage"},
{(const void*)w9882, "alpsvillage.js:13 room2"},
{(const void*)w9919, "alpsvillage.js:79 behind2"},
{(const void*)w9937, "alpsland.js:17 near23"},
{(const void*)w9941, "alpsland.js:18 function"},
{(const void*)w9948, "alpsland.js:24 function"},
{(const void*)w10006, "alpslittles.js:4 snowy3"},
{(const void*)w10028, "alpslittles.js:40 applecrates"},
{(const void*)w10042, "alpslittles.js:60 crystals"},
{(const void*)w10047, "alpslittles.js:68 function"},
{(const void*)w10059, "alps.js:4 day3"},
{(const void*)w10088, "tow.js:6 function"},
{(const void*)w10096, "nevadaview.js:11 pen4"},
{(const void*)w10177, "nevadaview.js:231 pinnacle"},
{(const void*)w10185, "nevadaview.js:248 straight"},
{(const void*)w10253, "nevadaland.js:6 golden"},
{(const void*)w10281, "nevadaland.js:30 feather"},
{(const void*)w10314, "nevadaland.js:148 function"},
{(const void*)w10346, "nevadaregions.js:50 species"},
{(const void*)w10446, "nevadasights.js:81 function"},
{(const void*)w10484, "nevadasights.js:128 function"},
{(const void*)w10601, "nevadalittles.js:103 boatramp"},
{(const void*)w10648, "nevadalittles.js:156 boardwalk"},
{(const void*)w10658, "nevadalittles.js:168 cranes"},
{(const void*)w10717, "nevadacity.js:84 outlets"},
{(const void*)f10769, "africaplants.js:12 h4"},
{(const void*)w10814, "africaplants.js:32 tuft"},
{(const void*)w10839, "africalittles.js:17 basin"},
{(const void*)w10886, "africalittles.js:53 tortoises"},
{(const void*)w10908, "africalittles.js:68 function"},
{(const void*)w10927, "africalittles.js:88 safaristop"},
{(const void*)w11146, "asiaview.js:12 area"},
{(const void*)w11197, "asiaview.js:188 plant4"},
{(const void*)w11220, "asiaview.js:245 market"},
{(const void*)w11246, "asiaview.js:292 function"},
{(const void*)w11258, "asiaview.js:313 petrol"},
{(const void*)w11264, "asiaview.js:321 function"},
{(const void*)w11291, "asiaview.js:367 barber"},
{(const void*)w11354, "asiaplaces.js:176 splitgate"},
{(const void*)w11387, "asiaplaces.js:210 villagemosque"},
{(const void*)w11422, "africaplaces.js:7 P02"},
{(const void*)w11478, "africaplaces.js:152 kasbah"},
{(const void*)w11514, "africaplaces.js:195 cloth"},
{(const void*)w11526, "africaplaces.js:211 honeystand"},
{(const void*)w11839, "floridaview.js:214 conchbar"},
{(const void*)w11871, "floridaview.js:249 pinkbird"},
{(const void*)w11877, "floridaview.js:257 flats"},
{(const void*)w11943, "floridaplaces.js:29 low5"},
{(const void*)w11972, "floridaplaces.js:158 function"},
{(const void*)w12008, "floridaplaces.js:197 springpool"},
{(const void*)w12045, "floridaplaces.js:229 assembly"},
{(const void*)w12046, "floridaplaces.js:229 function"},
{(const void*)w12062, "floridaplaces.js:240 function"},
{(const void*)w12134, "floridacity.js:44 function"},
{(const void*)w12140, "floridacity.js:57 ok"},
{(const void*)w12243, "moonplace.js:39 lampOf"},
{(const void*)w12277, "moonstamp.js:58 drum"},
{(const void*)f12285, "moonstamp.js:64 r"},
{(const void*)w12445, "mooncity.js:127 PY"},
{(const void*)w12488, "moonlockview.js:15 ribs"},
{(const void*)w12491, "moonlockview.js:18 hazard"},
{(const void*)w12527, "moonlockview.js:123 function"},
{(const void*)w12559, "moonstation.js:5 bright2"},
{(const void*)w12688, "japankit.js:15 ume"},
{(const void*)f12738, "japankit.js:91 X"},
{(const void*)w12766, "japankit.js:121 function"},
{(const void*)w12784, "japantokyo.js:26 tex"},
{(const void*)w12807, "japantokyo.js:155 quarter"},
{(const void*)w12929, "japanplaces.js:96 reflect"},
{(const void*)w12948, "japanlittles.js:19 at7"},
{(const void*)w12971, "japanlittles.js:55 keitruckpark"},
{(const void*)w12977, "japanlittles.js:60 function"},
{(const void*)w13041, "japanlittles.js:122 tetrapods"},
{(const void*)w13089, "japanview.js:7 function"},
{(const void*)w13145, "track.js:6 constructor"},
{(const void*)f13182, "stamps.js:30 put6"},
{(const void*)f13265, "rails.js:77 panes5"},
{(const void*)w13320, "sites.js:58 chair"},
{(const void*)w13334, "sites.js:72 bike"},
{(const void*)w13415, "sites.js:194 up"},
{(const void*)w13468, "stop.js:12 tools"},
{(const void*)w13478, "backs.js:8 asia"},
{(const void*)f13509, "close.js:24 ground5"},
{(const void*)w13625, "moon.js:116 function"},
{(const void*)w13711, "moon.js:161 function"},
{(const void*)w13733, "moon.js:167 function"},
{(const void*)w13754, "moon.js:196 function"},
{(const void*)f13766, "moon.js:217 one8"},
{(const void*)f13872, "lineup.js:35 k"},
{(const void*)w13888, "loose.js:42 puff"},
{(const void*)w13922, "skyline.js:5 florida"},
{(const void*)w13926, "skyline.js:8 asia"},
{(const void*)w14063, "scene.js:141 rills"},
{(const void*)w14171, "scene.js:252 function"},
{(const void*)w14273, "pen.js:28 l"},
{(const void*)w14341, "traffic.js:79 nose"},
{(const void*)w14512, "traffic.js:400 face"},
{(const void*)w14793, "young.js:16 secOf"},
{(const void*)w14827, "young.js:187 dash"},
{(const void*)w14862, "young.js:543 rear"},
{(const void*)w14875, "young.js:650 rear"},
{(const void*)w15017, "icons.js:470 front"},
{(const void*)w15038, "icons.js:716 draw"},
{(const void*)w15208, "hoods.js:57 draw"},
{(const void*)w15304, "out.js:56 function"},
{(const void*)w15339, "maker.js:38 car"},
{(const void*)w15407, "moonview.js:8 draw"},
{(const void*)w15646, "view.js:147 shine_"},
{(const void*)w15665, "room.js:26 d"},
{(const void*)w15738, "eight.js:39 door"},
{(const void*)w15744, "eight.js:75 function"},
{(const void*)w15764, "icons.js:48 door"},
{(const void*)w15777, "cars2.js:3 crank5"},
{(const void*)w15797, "cab.js:13 whole2"},
{(const void*)f15858, "glass.js:23 Y"},
{(const void*)w15906, "scene.js:134 facepalm"},
{(const void*)w15981, "scene.js:385 after"},
{(const void*)w16047, "scene.js:626 at14"},
{(const void*)w16052, "scene.js:632 climbs"},
{(const void*)f16189, "strip.js:84 X"},
{(const void*)w16299, "ground.js:20 bears2"},
{(const void*)f16398, "crowd.js:271 G16"},
{(const void*)w16442, "surroundlife.js:30 function"},
{(const void*)w16550, "surroundlife.js:144 function"},
{(const void*)w16599, "surroundlife.js:197 big2"},
{(const void*)w16619, "surroundlife.js:206 function"},
{(const void*)w16653, "surround.js:42 function"},
{(const void*)w16668, "surround.js:57 function"},
{(const void*)w16809, "surround.js:210 function"},
{(const void*)w16890, "station.js:67 function"},
{(const void*)w17125, "stage.js:22 X"},
{(const void*)w17243, "venue.js:103 stands"},
{(const void*)f17333, "roaddock.js:47 to"},
{(const void*)w17409, "tour.js:89 event"},
{(const void*)w17415, "tour.js:111 way"},
{(const void*)w17478, "tilt.js:10 function"},
{(const void*)w17545, "rumble.js:41 function"},
{(const void*)w17652, "story.js:211 log"},
{(const void*)w17658, "story.js:222 log"},
{(const void*)w17665, "story.js:235 act"},
{(const void*)w17690, "story.js:271 log"},
{(const void*)w17704, "story.js:291 then"},
{(const void*)w17707, "story.js:296 none"},
{(const void*)w17731, "story.js:339 only"},
{(const void*)w17772, "story.js:410 tease"},
{(const void*)w17865, "career.js:81 marked"},
{(const void*)w17954, "career.js:300 function"},
{(const void*)w18119, "career.js:555 function"},
{(const void*)w18128, "career.js:560 order"},
{(const void*)w18209, "career.js:647 function"},
{(const void*)w18281, "career.js:960 whoHas"},
{(const void*)w18394, "career.js:1043 function"},
{(const void*)w18397, "career.js:1043 function"},
{(const void*)w18413, "career.js:1048 function"},
{(const void*)w18474, "careerrun.js:86 first"},
{(const void*)w18513, "shoprudy.js:62 function"},
{(const void*)w18610, "shopway.js:15 tugs"},
{(const void*)w18661, "shopunder.js:8 function"},
{(const void*)w18738, "shopollie.js:109 function"},
{(const void*)w18798, "shopollie.js:183 at"},
{(const void*)w18828, "shophome.js:1 HIGH"},
{(const void*)w19004, "shophome.js:132 at"},
{(const void*)w19130, "shopshed.js:111 at"},
{(const void*)w19159, "shopshed.js:177 function"},
{(const void*)w19161, "shopshed.js:178 function"},
{(const void*)w19234, "shoplife.js:23 function"},
{(const void*)w19323, "shoplife.js:52 function"},
{(const void*)w19388, "shopsound.js:30 new_"},
{(const void*)w19435, "shop.js:33 function"},
{(const void*)w19579, "shopdeal.js:38 function"},
{(const void*)w19615, "shopdeal.js:83 function"},
{(const void*)w19810, "firstevening.js:53 sleep"},
{(const void*)w19816, "firstevening.js:66 step"},
{(const void*)w19924, "tin.js:51 function"},
{(const void*)w19954, "tin.js:103 block"},
{(const void*)w19970, "tin.js:118 moth"},
{(const void*)w20026, "weekcard.js:34 tarmac2"},
{(const void*)f20272, "storyart.js:37 at14"},
{(const void*)w20375, "storyart.js:110 live"},
{(const void*)w20407, "storyart.js:125 back"},
{(const void*)w20489, "storyart.js:173 function"},
{(const void*)w20569, "storyart.js:204 function"},
{(const void*)w20892, "careerview.js:255 function"},
{(const void*)w21020, "main.js:258 live2"},
{(const void*)w21035, "main.js:269 horn2"},
{(const void*)w21060, "main.js:287 function"},
{(const void*)w21154, "main.js:366 function"},
{(const void*)w21321, "main.js:500 seen"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
