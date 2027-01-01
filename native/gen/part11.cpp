#include "game.hpp"
// cell3 446
Value f5(Value c2_8561, Value w_8555, Value x_8548) { 
return ((less(c2_8561, TX(10), 3) && less(c2_8561, TX(14), 2)) ? w_8555 : get(({ const Value t63 = x_8548; ({ const Value t64[] = {c2_8561}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// keep4 9149
Value f21(Value cx_8688, Value cy_8689, Value l_8690, Box* y02_8673, Value leafy_8669) { 
return ({ const Value t380 = l_8690; ({ const Value t381[] = {Value(function(w22, "", 1, {cx_8688, cy_8689, Value(reinterpret_cast<uint64_t>(y02_8673), 0), leafy_8669}, 2))}; invoke(t380, NM(16), SITE(203), t381, uint32_t(1)); }); });
}
// function 9643
Value w54(const Call& c) { Globals& G = *now_; (void)c;   const double b_9057 = num(c.fn->held_()[0]); const double a2_9056 = num(c.fn->held_()[1]);  Value i_9062 = c[0]; 
return ({ const Value t686 = ({ const Value t683 = ({ const Value t682 = ({ const Value t681 = ({ const Value t679 = G.HARD_308; ({ const Value t680[] = {get(i_9062, NM(83), SITE(328))}; invoke(t679, NM(84), SITE(329), t680, uint32_t(1)); }); }); truthy(t681) ? t681 : Value(equal(get(i_9062, NM(83), SITE(330)), TX(54))); }); truthy(t682) ? t682 : Value(equal(get(i_9062, NM(83), SITE(331)), TX(55))); }); !truthy(t683) ? t683 : Value(less(get(i_9062, NM(7), SITE(332)), Value((b_9057 + 320.0)), 0)); }); !truthy(t686) ? t686 : Value(less(({ Value t685 = get(i_9062, NM(7), SITE(333)); add(t685, ({ const Value t684 = get(i_9062, NM(85), SITE(334)); truthy(t684) ? t684 : Value(0.0); })); }), Value((a2_9056 - 320.0)), 1)); });
}
// function 9648
Value w56(const Call& c) { (void)c;   const double a2_9056 = num(c.fn->held_()[0]); const double b_9057 = num(c.fn->held_()[1]);  Value o_9066 = c[0]; 
return Value((less(get(o_9066, NM(7), SITE(336)), Value(a2_9056), 2) || less(get(o_9066, NM(7), SITE(337)), Value(b_9057), 1)));
}
// function 11463
Value w101(const Call& c) { (void)c;     Value p_9355 = c[0]; 
return element(p_9355, 0.0);
}
// at19 40961
Value f551(double e_12593, double d_12594, bool cut3_12589, Box* a2_12581, bool on14_12590, Box* i_12586, Value x02_12570, Value SP_12572, Value Y_12573, Value N8_12569, Value world_12576, Value i0_12568) { Globals& G = *now_; 
double w_12595 = Jpow(({ double t7965 = (cut3_12589 ? 1.0 : ((e_12593 - num(a2_12581->v)) / 8.0)); Jmin(Jmin(1.0, t7965), (on14_12590 ? 1.0 : ((num(i_12586->v) - e_12593) / 8.0))); }), 0.6);
return listed({add(x02_12570, Value((e_12593 * num(SP_12572)))), ({ Value t7967 = element(Y_12573, Jmin(e_12593, (num(N8_12569) - 1.0))); add(t7967, Value(((d_12594 * w_12595) * (1.0 + (0.3 * num(({ const Value t7966[] = {get(world_12576, NM(492), SITE(4992)), Value(1510.0), Value((num(add(i0_12568, Value(e_12593))) / 9.0))}; call(G.noise_269, undefined, t7966, uint32_t(3)); }))))))); })});
}
// r4 41596
Value f573(double n4_12762, double i_12753) { Globals& G = *now_; 
return ({ const Value t8306[] = {Value(i_12753), Value(n4_12762), Value(71.0)}; call(G.hash_268, undefined, t8306, uint32_t(3)); });
}
// ride 43444
Value f594(Value K2_12915, Value i_12916, Value T6_12917, double chair4_12918) { Globals& G = *now_; 
const Value t8781 = K2_12915; needObject(t8781); Value c2_12919 = get(t8781, NM(186), SITE(5479)); Value css12_12920 = get(t8781, NM(555), SITE(5480)); Value L5_12921 = get(t8781, NM(207), SITE(5481)); const Value t8782 = T6_12917; needObject(t8782); Value m3_12922 = get(t8782, NM(302), SITE(5482)); Value X_12923 = get(t8782, NM(477), SITE(5483)); Value y_12924 = get(t8782, NM(8), SITE(5484)); Value r4_12925 = get(t8782, NM(61), SITE(5485)); double d_12926 = (less(({ const Value t8783[] = {Value(1.0)}; call(r4_12925, undefined, t8783, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_12927 = 5.0; double W9_12928 = 430.0; double H7_12929 = (95.0 + (55.0 * num(({ const Value t8784[] = {Value(2.0)}; call(r4_12925, undefined, t8784, uint32_t(1)); })))); bool stop2_12931 = less(get(L5_12921, NM(630), SITE(5486)), Value((-4.0)), 0); Value ti_12932 = ({ const Value t8785 = K2_12915; ({ const Value t8786[] = {TX(566), Value((stop2_12931 ? 0.0 : 1.0))}; invoke(t8785, NM(639), SITE(5487), t8786, uint32_t(2)); }); });
Value base11_12935 = ({ const Value t8787 = K2_12915; ({ const Value t8788[] = {Value((num(({ const Value t8789 = get(K2_12915, NM(104), SITE(5488)); ({ const Value t8790[] = {get(i_12916, NM(103), SITE(5489)), get(i_12916, NM(493), SITE(5490))}; invoke(t8789, NM(81), SITE(5491), t8790, uint32_t(2)); }); })) - 14.0)), get(i_12916, NM(493), SITE(5492))}; invoke(t8787, NM(593), SITE(5493), t8788, uint32_t(2)); }); });
(void)({ const Value t8791 = c2_12919; invoke(t8791, NM(119), SITE(5494), nullptr, uint32_t(0)); });
(void)f597((-0.02), 2.5, Value(function(w598, "", 0, {}, 2)), c2_12919, X_12923, d_12926, W9_12928, m3_12922, y_12924, H7_12929, i_12916);
(void)({ const Value t8792 = c2_12919; ({ const Value t8793[] = {add(X_12923, Value((((d_12926 * W9_12928) * 2.5) * num(m3_12922)))), base11_12935}; invoke(t8792, NM(276), SITE(5495), t8793, uint32_t(2)); }); });
(void)({ const Value t8794 = c2_12919; ({ const Value t8795[] = {Value((num(X_12923) - (((d_12926 * W9_12928) * 0.02) * num(m3_12922)))), base11_12935}; invoke(t8794, NM(276), SITE(5496), t8795, uint32_t(2)); }); });
(void)({ const Value t8796 = c2_12919; invoke(t8796, NM(277), SITE(5497), nullptr, uint32_t(0)); });
(void)({ const Value t8800 = ({ const Value t8797[] = {({ const Value t8798 = K2_12915; ({ const Value t8799[] = {get(K2_12915, NM(640), SITE(5498)), get(L5_12921, NM(579), SITE(5499)), get(T6_12917, NM(641), SITE(5500))}; invoke(t8798, NM(556), SITE(5501), t8799, uint32_t(3)); }); })}; call(css12_12920, undefined, t8797, uint32_t(1)); }); set(c2_12919, NM(27), t8800, SITE(5502)); t8800; });
(void)({ const Value t8801 = c2_12919; invoke(t8801, NM(204), SITE(5503), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = get(T6_12917, NM(49), SITE(5504)); set(c2_12919, NM(289), t8802, SITE(5505)); t8802; });
(void)({ const double t8803 = 0.7; set(c2_12919, NM(290), Value(t8803), SITE(5506)); t8803; });
(void)({ const Value t8804 = c2_12919; invoke(t8804, NM(291), SITE(5507), nullptr, uint32_t(0)); });
Value wood5_12936 = ({ const Value t8805 = T6_12917; ({ const Value t8806[] = {(less(get(K2_12915, NM(613), SITE(5508)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t8805, NM(559), SITE(5509), t8806, uint32_t(1)); }); });
(void)({ const Value t8807 = wood5_12936; set(c2_12919, NM(27), t8807, SITE(5510)); t8807; });
(void)({ const Value t8808 = c2_12919; invoke(t8808, NM(119), SITE(5511), nullptr, uint32_t(0)); });
{ double e_12947 = 0.0;
for (; (e_12947 < 70.0); (e_12947 = (e_12947 + 1.0))) {
{
double u_12948 = (0.1 + (2.1 * num(({ const Value t8810[] = {Value(31.0), Value(e_12947)}; call(r4_12925, undefined, t8810, uint32_t(2)); })))); double v_12949 = ((u_12948 < 1.04) ? (0.1 + (0.56 * num(({ const Value t8811[] = {Value(32.0), Value(e_12947)}; call(r4_12925, undefined, t8811, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t8812[] = {Value(32.0), Value(e_12947)}; call(r4_12925, undefined, t8812, uint32_t(2)); }))))); double hh_12950 = (11.0 + (8.0 * num(({ const Value t8813[] = {Value(33.0), Value(e_12947)}; call(r4_12925, undefined, t8813, uint32_t(2)); })))); Value x_12951 = add(X_12923, Value((((d_12926 * W9_12928) * u_12948) * num(m3_12922)))); double yy_12952 = (num(y_12924) - ((f596(u_12948, H7_12929, i_12916) * v_12949) * num(m3_12922)));
if ((((f596(u_12948, H7_12929, i_12916) * (1.0 - v_12949)) < 14.0) && (u_12948 < 1.05))) {
continue;
}
(void)({ const Value t8814 = c2_12919; ({ const Value t8815[] = {Value((num(x_12951) - ((hh_12950 * 0.2) * num(m3_12922)))), Value(yy_12952)}; invoke(t8814, NM(326), SITE(5512), t8815, uint32_t(2)); }); });
(void)({ const Value t8816 = c2_12919; ({ const Value t8817[] = {x_12951, Value((yy_12952 - (hh_12950 * num(m3_12922))))}; invoke(t8816, NM(276), SITE(5513), t8817, uint32_t(2)); }); });
(void)({ const Value t8818 = c2_12919; ({ const Value t8819[] = {add(x_12951, Value(((hh_12950 * 0.2) * num(m3_12922)))), Value(yy_12952)}; invoke(t8818, NM(276), SITE(5514), t8819, uint32_t(2)); }); });
}
} }
(void)({ const Value t8820 = c2_12919; invoke(t8820, NM(204), SITE(5515), nullptr, uint32_t(0)); });
(void)({ const Value t8821 = get(T6_12917, NM(49), SITE(5516)); set(c2_12919, NM(289), t8821, SITE(5517)); t8821; });
(void)({ const double t8822 = 0.7; set(c2_12919, NM(290), Value(t8822), SITE(5518)); t8822; });
(void)({ const Value t8823 = c2_12919; invoke(t8823, NM(119), SITE(5519), nullptr, uint32_t(0)); });
{ double e_12953 = 0.0;
for (; (e_12953 < n3_12927); (e_12953 = (e_12953 + 1.0))) {
{
Value a2_12954 = f595((e_12953 / n3_12927), X_12923, d_12926, W9_12928, m3_12922, y_12924, H7_12929); Value b_12955 = f595(((e_12953 + 1.0) / n3_12927), X_12923, d_12926, W9_12928, m3_12922, y_12924, H7_12929);
for (Walk t8825(listed({Value(0.0), Value((2.2 * num(m3_12922)))})); t8825.next();) { Value o_12956 = t8825.now();
{
(void)({ const Value t8826 = c2_12919; ({ const Value t8827[] = {element(a2_12954, 0.0), add(element(a2_12954, 1.0), o_12956)}; invoke(t8826, NM(326), SITE(5520), t8827, uint32_t(2)); }); });
(void)({ const Value t8828 = c2_12919; ({ const Value t8829[] = {Value((num(({ Value t8830 = element(a2_12954, 0.0); add(t8830, element(b_12955, 0.0)); })) / 2.0)), add(Value(({ double t8832 = (num(({ Value t8831 = element(a2_12954, 1.0); add(t8831, element(b_12955, 1.0)); })) / 2.0); (t8832 + (5.0 * num(m3_12922))); })), o_12956), element(b_12955, 0.0), add(element(b_12955, 1.0), o_12956)}; invoke(t8828, NM(327), SITE(5521), t8829, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t8833 = c2_12919; invoke(t8833, NM(291), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const double t8834 = Jmax(1.0, (0.8 * num(m3_12922))); set(c2_12919, NM(290), Value(t8834), SITE(5523)); t8834; });
(void)({ const Value t8835 = c2_12919; invoke(t8835, NM(119), SITE(5524), nullptr, uint32_t(0)); });
{ double e_12957 = 1.0;
for (; (e_12957 <= n3_12927); (e_12957 = (e_12957 + 1.0))) {
{
Value a2_12958 = f595((e_12957 / n3_12927), X_12923, d_12926, W9_12928, m3_12922, y_12924, H7_12929);
(void)({ const Value t8837 = c2_12919; ({ const Value t8838[] = {element(a2_12958, 0.0), ({ Value t8839 = element(a2_12958, 1.0); add(t8839, Value((12.5 * num(m3_12922)))); })}; invoke(t8837, NM(326), SITE(5525), t8838, uint32_t(2)); }); });
(void)({ const Value t8840 = c2_12919; ({ const Value t8841[] = {element(a2_12958, 0.0), Value((num(element(a2_12958, 1.0)) - num(m3_12922)))}; invoke(t8840, NM(276), SITE(5526), t8841, uint32_t(2)); }); });
(void)({ const Value t8842 = c2_12919; ({ const Value t8843[] = {Value(({ Value t8844 = element(a2_12958, 0.0); (num(t8844) - (2.2 * num(m3_12922))); })), Value(({ Value t8845 = element(a2_12958, 1.0); (num(t8845) - (0.6 * num(m3_12922))); }))}; invoke(t8842, NM(326), SITE(5527), t8843, uint32_t(2)); }); });
(void)({ const Value t8846 = c2_12919; ({ const Value t8847[] = {({ Value t8848 = element(a2_12958, 0.0); add(t8848, Value((2.2 * num(m3_12922)))); }), Value(({ Value t8849 = element(a2_12958, 1.0); (num(t8849) - (0.6 * num(m3_12922))); }))}; invoke(t8846, NM(276), SITE(5528), t8847, uint32_t(2)); }); });
}
} }
(void)({ const Value t8850 = c2_12919; invoke(t8850, NM(291), SITE(5529), nullptr, uint32_t(0)); });
Value col_12937 = ({ const Value t8851 = T6_12917; ({ const Value t8852[] = {({ Value t8855 = ({ const Value t8853 = listed({TX(567), TX(568), TX(569), TX(570)}); ({ const Value t8854[] = {G.hex3_1346}; invoke(t8853, NM(16), SITE(5530), t8854, uint32_t(1)); }); }); element(t8855, Jmod(num(get(i_12916, NM(492), SITE(5531))), 4.0)); })}; invoke(t8851, NM(559), SITE(5532), t8852, uint32_t(1)); }); }); double N8_12938 = 11.0;
{ double j_12959 = 0.0;
for (; (j_12959 < (N8_12938 * 2.0)); (j_12959 = (j_12959 + 1.0))) {
{
bool back6_12960 = (j_12959 >= N8_12938); double t_12961 = Jmod(({ double t8857 = ((num(ti_12932) * 5.0) / W9_12928); (t8857 + (Jmod(j_12959, N8_12938) / N8_12938)); }), 1.0); double q2_12962 = (back6_12960 ? (1.0 - t_12961) : t_12961); double e_12963 = Jmin((n3_12927 - 1.0), double(i32((q2_12962 * n3_12927)) | i32(0.0))); double g_12964 = ((q2_12962 * n3_12927) - e_12963); Value a2_12965 = f595((e_12963 / n3_12927), X_12923, d_12926, W9_12928, m3_12922, y_12924, H7_12929); Value b_12966 = f595(((e_12963 + 1.0) / n3_12927), X_12923, d_12926, W9_12928, m3_12922, y_12924, H7_12929); double x_12967 = ({ double t8860 = ({ double t8859 = (Jpow((1.0 - g_12964), 2.0) * num(element(a2_12965, 0.0))); (t8859 + ((((2.0 * g_12964) * (1.0 - g_12964)) * num(({ Value t8858 = element(a2_12965, 0.0); add(t8858, element(b_12966, 0.0)); }))) / 2.0)); }); (t8860 + ((g_12964 * g_12964) * num(element(b_12966, 0.0)))); }); double yy_12968 = ({ double t8865 = ({ double t8864 = ({ double t8863 = (Jpow((1.0 - g_12964), 2.0) * num(element(a2_12965, 1.0))); (t8863 + (((2.0 * g_12964) * (1.0 - g_12964)) * ({ double t8862 = (num(({ Value t8861 = element(a2_12965, 1.0); add(t8861, element(b_12966, 1.0)); })) / 2.0); (t8862 + (5.0 * num(m3_12922))); }))); }); (t8864 + ((g_12964 * g_12964) * num(element(b_12966, 1.0)))); }); (t8865 + (back6_12960 ? (2.2 * num(m3_12922)) : 0.0)); }); double k_12969 = Jmax(num(m3_12922), 0.8);
if (((x_12967 < (num(get(get(K2_12915, NM(476), SITE(5533)), NM(7), SITE(5534))) - 5.0)) || less(Value(x_12967), add(get(K2_12915, NM(595), SITE(5535)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t8866 = 0.7; set(c2_12919, NM(290), Value(t8866), SITE(5536)); t8866; });
(void)({ const Value t8867 = get(T6_12917, NM(49), SITE(5537)); set(c2_12919, NM(289), t8867, SITE(5538)); t8867; });
(void)({ const Value t8868 = c2_12919; invoke(t8868, NM(119), SITE(5539), nullptr, uint32_t(0)); });
(void)({ const Value t8869 = c2_12919; ({ const Value t8870[] = {Value(x_12967), Value(yy_12968)}; invoke(t8869, NM(326), SITE(5540), t8870, uint32_t(2)); }); });
(void)({ const Value t8871 = c2_12919; ({ const Value t8872[] = {Value(x_12967), Value((yy_12968 + (1.6 * k_12969)))}; invoke(t8871, NM(276), SITE(5541), t8872, uint32_t(2)); }); });
(void)({ const Value t8873 = c2_12919; invoke(t8873, NM(291), SITE(5542), nullptr, uint32_t(0)); });
if (truthy(chair4_12918)) {
{
(void)({ const Value t8874 = c2_12919; invoke(t8874, NM(119), SITE(5543), nullptr, uint32_t(0)); });
(void)({ const Value t8875 = c2_12919; ({ const Value t8876[] = {Value((x_12967 - (1.2 * k_12969))), Value((yy_12968 + (1.6 * k_12969)))}; invoke(t8875, NM(326), SITE(5544), t8876, uint32_t(2)); }); });
(void)({ const Value t8877 = c2_12919; ({ const Value t8878[] = {Value((x_12967 - (1.2 * k_12969))), Value((yy_12968 + (2.9 * k_12969)))}; invoke(t8877, NM(276), SITE(5545), t8878, uint32_t(2)); }); });
(void)({ const Value t8879 = c2_12919; ({ const Value t8880[] = {Value((x_12967 + (1.0 * k_12969))), Value((yy_12968 + (2.9 * k_12969)))}; invoke(t8879, NM(276), SITE(5546), t8880, uint32_t(2)); }); });
(void)({ const Value t8881 = c2_12919; invoke(t8881, NM(291), SITE(5547), nullptr, uint32_t(0)); });
if (((!back6_12960 && less(get(K2_12915, NM(613), SITE(5548)), Value(0.3), 1)) || less(({ const Value t8882[] = {Value(5.0), Value(j_12959)}; call(r4_12925, undefined, t8882, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t8883 = col_12937; set(c2_12919, NM(27), t8883, SITE(5549)); t8883; });
(void)({ const Value t8884 = c2_12919; ({ const Value t8885[] = {Value((x_12967 - (0.8 * k_12969))), Value((yy_12968 + (1.7 * k_12969))), Value((1.3 * k_12969)), Value((1.2 * k_12969))}; invoke(t8884, NM(46), SITE(5550), t8885, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8886 = col_12937; set(c2_12919, NM(27), t8886, SITE(5551)); t8886; });
(void)({ const Value t8887 = c2_12919; invoke(t8887, NM(119), SITE(5552), nullptr, uint32_t(0)); });
(void)({ const Value t8888 = c2_12919; ({ const Value t8889[] = {Value((x_12967 - (1.1 * k_12969))), Value((yy_12968 + (1.6 * k_12969))), Value((2.2 * k_12969)), Value((2.1 * k_12969))}; invoke(t8888, NM(120), SITE(5553), t8889, uint32_t(4)); }); });
(void)({ const Value t8890 = c2_12919; invoke(t8890, NM(204), SITE(5554), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = c2_12919; invoke(t8891, NM(291), SITE(5555), nullptr, uint32_t(0)); });
(void)({ const Value t8896 = ({ const Value t8892[] = {({ const Value t8893[] = {K2_12915, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t8894 = L5_12921; ({ const Value t8895[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8894, NM(220), SITE(5556), t8895, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8893, uint32_t(3)); })}; call(css12_12920, undefined, t8892, uint32_t(1)); }); set(c2_12919, NM(27), t8896, SITE(5557)); t8896; });
(void)({ const Value t8897 = c2_12919; ({ const Value t8898[] = {Value((x_12967 - (0.8 * k_12969))), Value((yy_12968 + (1.9 * k_12969))), Value((1.6 * k_12969)), Value((0.8 * k_12969))}; invoke(t8897, NM(46), SITE(5558), t8898, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_12970 = f595(1.0, X_12923, d_12926, W9_12928, m3_12922, y_12924, H7_12929); Value at19_12971 = Value(function(w599, "at19", 2, {a2_12970, Value(d_12926), m3_12922}, 2));
(void)({ const Value t8899 = get(T6_12917, NM(49), SITE(5559)); set(c2_12919, NM(289), t8899, SITE(5560)); t8899; });
(void)({ const double t8900 = 0.8; set(c2_12919, NM(290), Value(t8900), SITE(5561)); t8900; });
(void)({ Value t8903 = listed({listed({Value((-3.0)), Value(f600((-3.0), a2_12970, y_12924, W9_12928, m3_12922, H7_12929, i_12916))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f600(19.0, a2_12970, y_12924, W9_12928, m3_12922, H7_12929, i_12916))}), listed({Value(8.0), Value(f600(8.0, a2_12970, y_12924, W9_12928, m3_12922, H7_12929, i_12916))})}); f601(t8903, ({ const Value t8901 = T6_12917; ({ const Value t8902[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8901, NM(559), SITE(5562), t8902, uint32_t(1)); }); }), c2_12919, at19_12971); });
(void)({ const Value t8904 = c2_12919; invoke(t8904, NM(291), SITE(5563), nullptr, uint32_t(0)); });
(void)({ Value t8907 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f601(t8907, ({ const Value t8905 = T6_12917; ({ const Value t8906[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t8905, NM(559), SITE(5564), t8906, uint32_t(1)); }); }), c2_12919, at19_12971); });
(void)({ Value t8910 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f601(t8910, ({ const Value t8908 = T6_12917; ({ const Value t8909[] = {(less(get(K2_12915, NM(613), SITE(5565)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t8908, NM(559), SITE(5566), t8909, uint32_t(1)); }); }), c2_12919, at19_12971); });
(void)({ const Value t8911 = c2_12919; invoke(t8911, NM(291), SITE(5567), nullptr, uint32_t(0)); });
(void)({ const Value t8916 = ({ const Value t8912[] = {({ const Value t8913[] = {K2_12915, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8914 = L5_12921; ({ const Value t8915[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8914, NM(220), SITE(5568), t8915, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8913, uint32_t(3)); })}; call(css12_12920, undefined, t8912, uint32_t(1)); }); set(c2_12919, NM(27), t8916, SITE(5569)); t8916; });
{ double e_12980 = 0.0;
for (; (e_12980 < 4.0); (e_12980 = (e_12980 + 1.0))) {
{
Value p_12981 = ({ const Value t8918[] = {Value(((d_12926 > 0.0) ? (4.4 + (e_12980 * 3.5)) : (6.9 + (e_12980 * 3.5)))), Value((-1.0))}; call(at19_12971, undefined, t8918, uint32_t(2)); });
(void)({ const Value t8919 = c2_12919; ({ const Value t8920[] = {element(p_12981, 0.0), element(p_12981, 1.0), Value((2.5 * num(m3_12922))), Value((2.2 * num(m3_12922)))}; invoke(t8919, NM(46), SITE(5570), t8920, uint32_t(4)); }); });
}
} }
}
double w_12939 = 15.0;
(void)({ const Value t8921 = get(T6_12917, NM(49), SITE(5571)); set(c2_12919, NM(289), t8921, SITE(5572)); t8921; });
(void)({ const double t8922 = 0.8; set(c2_12919, NM(290), Value(t8922), SITE(5573)); t8922; });
(void)({ const Value t8923 = c2_12919; invoke(t8923, NM(119), SITE(5574), nullptr, uint32_t(0)); });
(void)({ const Value t8924 = c2_12919; ({ const Value t8925[] = {Value((num(X_12923) - ((d_12926 * w_12939) * num(m3_12922)))), add(y_12924, Value(1.0))}; invoke(t8924, NM(326), SITE(5575), t8925, uint32_t(2)); }); });
(void)({ const Value t8926 = c2_12919; ({ const Value t8927[] = {Value((num(X_12923) - ((d_12926 * w_12939) * num(m3_12922)))), Value((num(y_12924) - (7.0 * num(m3_12922))))}; invoke(t8926, NM(276), SITE(5576), t8927, uint32_t(2)); }); });
(void)({ const Value t8928 = c2_12919; ({ const Value t8929[] = {add(X_12923, Value(((d_12926 * 4.0) * num(m3_12922)))), Value((num(y_12924) - (12.0 * num(m3_12922))))}; invoke(t8928, NM(276), SITE(5577), t8929, uint32_t(2)); }); });
(void)({ const Value t8930 = c2_12919; ({ const Value t8931[] = {add(X_12923, Value(((d_12926 * 4.0) * num(m3_12922)))), add(y_12924, Value(1.0))}; invoke(t8930, NM(276), SITE(5578), t8931, uint32_t(2)); }); });
(void)({ const Value t8932 = c2_12919; invoke(t8932, NM(277), SITE(5579), nullptr, uint32_t(0)); });
(void)({ const Value t8935 = ({ const Value t8933 = T6_12917; ({ const Value t8934[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8933, NM(559), SITE(5580), t8934, uint32_t(1)); }); }); set(c2_12919, NM(27), t8935, SITE(5581)); t8935; });
(void)({ const Value t8936 = c2_12919; invoke(t8936, NM(204), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8937 = c2_12919; invoke(t8937, NM(291), SITE(5583), nullptr, uint32_t(0)); });
(void)({ const Value t8942 = ({ const Value t8938[] = {({ const Value t8939[] = {K2_12915, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8940 = L5_12921; ({ const Value t8941[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8940, NM(220), SITE(5584), t8941, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8939, uint32_t(3)); })}; call(css12_12920, undefined, t8938, uint32_t(1)); }); set(c2_12919, NM(27), t8942, SITE(5585)); t8942; });
(void)({ const Value t8943 = c2_12919; ({ const Value t8944[] = {Value(({ double t8945 = (num(X_12923) - ((d_12926 * (w_12939 - 2.0)) * num(m3_12922))); Jmin(t8945, (num(X_12923) - ((d_12926 * 2.0) * num(m3_12922)))); })), Value((num(y_12924) - (5.0 * num(m3_12922)))), Value(((w_12939 - 4.0) * num(m3_12922))), Value((2.6 * num(m3_12922)))}; invoke(t8943, NM(46), SITE(5586), t8944, uint32_t(4)); }); });
return undefined;
}
// heartIn 46598
Value f644(Value K2_13339, Value t_13340) { Globals& G = *now_; 
for (Walk t9740(({ const Value t9741[] = {get(K2_13339, NM(500), SITE(6046)), t_13340}; call(G.heartsOf_1422, undefined, t9741, uint32_t(2)); })); t9740.next();) { Value q2_13341 = t9740.now();
{
double m3_13342 = ({ Value t9743 = get(K2_13339, NM(116), SITE(6047)); (num(t9743) / num(({ Value t9742 = get(q2_13341, NM(493), SITE(6048)); add(t9742, get(K2_13339, NM(587), SITE(6049))); }))); }); Value x_13343 = ({ const Value t9744 = K2_13339; ({ const Value t9745[] = {get(q2_13341, NM(103), SITE(6050)), get(q2_13341, NM(493), SITE(6051))}; invoke(t9744, NM(592), SITE(6052), t9745, uint32_t(2)); }); }); double w_13344 = ((num(get(({ Value t9746 = G.CHURCH_1226; element(t9746, get(q2_13341, NM(83), SITE(6053))); }), NM(4), SITE(6054))) / 2.0) * m3_13342);
if ((({ double t9747 = (num(x_13343) - w_13344); less(Value(t9747), add(get(K2_13339, NM(595), SITE(6055)), Value(40.0)), 0); }) && ({ Value t9748 = add(x_13343, Value(w_13344)); less(t9748, Value(((num(get(get(K2_13339, NM(476), SITE(6056)), NM(7), SITE(6057))) - 40.0) - (24.0 * m3_13342))), 1); }))) {
(void)f645(K2_13339, q2_13341, made(SHAPE(92), {x_13343, add(({ const Value t9749 = K2_13339; ({ const Value t9750[] = {({ const Value t9751 = get(K2_13339, NM(104), SITE(6058)); ({ const Value t9752[] = {Value((num(get(q2_13341, NM(103), SITE(6059))) - 10.0)), get(q2_13341, NM(493), SITE(6060))}; invoke(t9751, NM(81), SITE(6061), t9752, uint32_t(2)); }); }), get(q2_13341, NM(493), SITE(6062))}; invoke(t9749, NM(593), SITE(6063), t9750, uint32_t(2)); }); }), Value(1.0)), Value(m3_13342)}));
}
}
}
return undefined;
}
// grade 48658
Value f681(double m3_13545, Value H7_13549, Value X_13543, Value G23_13550) { 
{ double i_13621 = 0.0;
for (; (i_13621 < m3_13545); (i_13621 = (i_13621 + 1.0))) {
(void)({ double t10458 = i_13621; ({ const double t10457 = ({ double t10456 = ({ Value t10454 = element(H7_13549, (i_13621 + 1.0)); (num(t10454) - num(element(H7_13549, i_13621))); }); (t10456 / ({ Value t10455 = element(X_13543, (i_13621 + 1.0)); (num(t10455) - num(element(X_13543, i_13621))); })); }); put(G23_13550, Value(t10458), Value(t10457)); t10457; }); });
} }
return undefined;
}
// owns 48608
Value f780(Value c2_13970, Value what_13971, Box* owners_13483, Box* seed2_13456, Box* REG_13459, Box* journeys9_13466, Box* JOURNEYS_13460) { Globals& G = *now_; 
return ({ const Value t10858 = ({ const Value t10854 = G.MANY3_1132; ({ const Value t10855[] = {what_13971}; invoke(t10854, NM(84), SITE(6776), t10855, uint32_t(1)); }); }); truthy(t10858) ? t10858 : Value(({ Value t10857 = ({ Value t10856 = get(c2_13970, NM(632), SITE(6777)); f778(t10856, f770(what_13971), owners_13483, seed2_13456, REG_13459, journeys9_13466, JOURNEYS_13460); }); equal(t10857, get(c2_13970, NM(495), SITE(6778))); })); });
}
// function 50547
Value w878(const Call& c) { (void)c;   const Value c2_14677 = c.fn->held_()[0];  Value p_14695 = c[0]; Value i_14696 = c[1]; 
return ({ const Value t12302 = c2_14677; const Value t12303 = element(t12302, (truthy(i_14696) ? TX(257) : TX(258))); ({ const Value t12304[] = {element(p_14695, 0.0), element(p_14695, 1.0)}; call(t12303, t12302, t12304, uint32_t(2)); }); });
}
// foot8 56830
Value f933(Value b_15240, double run9_15238) { Globals& G = *now_; 
Value S45_15241 = ({ const Value t13402[] = {b_15240}; call(G.sin3_1842, undefined, t13402, uint32_t(1)); }); Value C7_15242 = ({ const Value t13403[] = {Value(0.0), ({ const Value t13404[] = {b_15240}; call(G.cos2_1843, undefined, t13404, uint32_t(1)); })}; call(G.max3_1845, undefined, t13403, uint32_t(2)); });
return listed({Value((num(S45_15241) * (truthy(run9_15238) ? 0.5 : 0.33))), Value((num(C7_15242) * (truthy(run9_15238) ? 0.3 : 0.09)))});
}
// bread 57403
Value w977(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ double t13932 = (num(x_15361) - 0.03); f963(Value(t13932), y_15362, 0.16, 0.055, ({ const Value t13931[] = {TX(810)}; call(tint4_15353, undefined, t13931, uint32_t(1)); }), undefined, area6_15356); });
}
// pan 57654
Value w1044(const Call& c) { (void)c;   const Value tint4_15353 = c.fn->held_()[0]; const Value area6_15356 = c.fn->held_()[1]; const Value line10_15354 = c.fn->held_()[2]; const Value c2_15350 = c.fn->held_()[3]; const Value w_15351 = c.fn->held_()[4];   
(void)({ Value t14229 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14229, 0.025, ({ const Value t14228[] = {TX(520)}; call(tint4_15353, undefined, t14228, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14231 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14231, 0.025, ({ const Value t14230[] = {TX(520)}; call(tint4_15353, undefined, t14230, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14232[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t14233[] = {TX(880)}; call(tint4_15353, undefined, t14233, uint32_t(1)); })}; call(area6_15356, undefined, t14232, uint32_t(2)); });
return undefined;
}
// headload 57706
Value w1057(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value S44_15358 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value disc2_15357 = c.fn->held_()[3];   
(void)({ const Value t14297[] = {listed({listed({Value((num(element(S44_15358, 0.0)) - 0.26)), add(element(S44_15358, 1.0), Value(0.34))}), listed({add(element(S44_15358, 0.0), Value(0.32)), add(element(S44_15358, 1.0), Value(0.34))}), listed({add(element(S44_15358, 0.0), Value(0.24)), add(element(S44_15358, 1.0), Value(0.52))}), listed({Value((num(element(S44_15358, 0.0)) - 0.18)), add(element(S44_15358, 1.0), Value(0.52))})}), ({ const Value t14298[] = {TX(893)}; call(tint4_15353, undefined, t14298, uint32_t(1)); })}; call(area6_15356, undefined, t14297, uint32_t(2)); });
{ double i_15422 = 0.0;
for (; (i_15422 < 4.0); (i_15422 = (i_15422 + 1.0))) {
(void)({ const Value t14300[] = {Value(({ double t14301 = (num(element(S44_15358, 0.0)) - 0.15); (t14301 + (i_15422 * 0.12)); })), add(element(S44_15358, 1.0), Value(0.55)), Value(0.07), ({ const Value t14302[] = {({ Value t14303 = listed({TX(806), TX(894), TX(887), TX(806)}); element(t14303, i_15422); })}; call(tint4_15353, undefined, t14302, uint32_t(1)); }), Value(false)}; call(disc2_15357, undefined, t14300, uint32_t(5)); });
} }
return undefined;
}
// wing4 59248
Value f1108(bool far8_15910, double L5_15867, double rise_15870, Value S110_15873, Value a2_15836, Value flare_15840, Value ph1_15871, Value ph2_15872, Value w_15820, Value b_15837, Value F6_15875, Value q2_15808, Value S210_15874, Value c2_15802, bool near14_15816, Value back6_15829, bool fine2_15815, Value tipc_15830, double lw_15818, Value al_15858, Value line10_15819, Value o_15807) { Globals& G = *now_; 
double e_15911 = (far8_15910 ? (-0.46) : 0.36); double l1_15912 = (L5_15867 * 0.45); double l2_15913 = ((L5_15867 * 0.55) * rise_15870); Value W9_15914 = listed({Value(({ Value t16394 = ({ Value t16393 = element(S110_15873, 0.0); add(t16393, Value((num(({ const Value t16392[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_265, undefined, t16392, uint32_t(3)); })) * num(a2_15836)))); }); (num(t16394) - ((num(flare_15840) * 0.1) * L5_15867)); })), ({ Value t16398 = element(S110_15873, 1.0); add(t16398, Value((l1_15912 * num(({ Value t16397 = ({ const Value t16395[] = {ph1_15871}; call(G.sin4_1864, undefined, t16395, uint32_t(1)); }); add(t16397, Value((num(({ const Value t16396[] = {ph1_15871}; call(G.cos3_1865, undefined, t16396, uint32_t(1)); })) * e_15911))); }))))); })}); Value P1_15915 = listed({Value(({ Value t16399 = element(W9_15914, 0.0); (num(t16399) - (l2_15913 * ((0.42 + (0.3 * (1.0 - rise_15870))) - (num(flare_15840) * 0.1)))); })), ({ Value t16403 = element(W9_15914, 1.0); add(t16403, Value((l2_15913 * num(({ Value t16402 = ({ const Value t16400[] = {ph2_15872}; call(G.sin4_1864, undefined, t16400, uint32_t(1)); }); add(t16402, Value((num(({ const Value t16401[] = {ph2_15872}; call(G.cos3_1865, undefined, t16401, uint32_t(1)); })) * e_15911))); }))))); })});
Value G23_15916 = listed({({ const Value t16404[] = {element(S110_15873, 0.0), element(W9_15914, 0.0), w_15820}; call(G.mix3_265, undefined, t16404, uint32_t(3)); }), ({ const Value t16405[] = {Value(({ Value t16406 = element(S110_15873, 1.0); (num(t16406) - (num(b_15837) * 0.2)); })), element(W9_15914, 1.0), w_15820}; call(G.mix3_265, undefined, t16405, uint32_t(3)); })}); Value E2_15917 = listed({({ const Value t16407[] = {element(F6_15875, 0.0), element(P1_15915, 0.0), w_15820}; call(G.mix3_265, undefined, t16407, uint32_t(3)); }), ({ const Value t16408[] = {element(F6_15875, 1.0), element(P1_15915, 1.0), w_15820}; call(G.mix3_265, undefined, t16408, uint32_t(3)); })}); Value ch2_15918 = get(q2_15808, NM(1045), SITE(10480)); Value t1_15919 = listed({({ const Value t16409[] = {element(S210_15874, 0.0), Value(({ Value t16410 = element(W9_15914, 0.0); (num(t16410) - (num(ch2_15918) * 0.95)); })), w_15820}; call(G.mix3_265, undefined, t16409, uint32_t(3)); }), ({ const Value t16411[] = {element(S210_15874, 1.0), Value(({ Value t16412 = element(W9_15914, 1.0); (num(t16412) - ((l1_15912 * 0.02) * num(w_15820))); })), w_15820}; call(G.mix3_265, undefined, t16411, uint32_t(3)); })}); Value t2_15920 = listed({({ const Value t16413[] = {element(F6_15875, 0.0), ({ const Value t16414[] = {Value(({ Value t16415 = element(W9_15914, 0.0); (num(t16415) - (num(ch2_15918) * 0.75)); })), Value(({ Value t16416 = element(P1_15915, 0.0); (num(t16416) - (num(ch2_15918) * 0.25)); })), Value(0.55)}; call(G.mix3_265, undefined, t16414, uint32_t(3)); }), w_15820}; call(G.mix3_265, undefined, t16413, uint32_t(3)); }), ({ const Value t16417[] = {add(element(F6_15875, 1.0), Value(0.01)), ({ const Value t16418[] = {element(W9_15914, 1.0), element(P1_15915, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16418, uint32_t(3)); }), w_15820}; call(G.mix3_265, undefined, t16417, uint32_t(3)); })}); Value root_15921 = listed({Value(({ Value t16419 = element(S210_15874, 0.0); (num(t16419) - ((num(ch2_15918) * 0.15) * num(w_15820))); })), element(S210_15874, 1.0)});
(void)({ const Value t16420 = c2_15802; invoke(t16420, NM(119), SITE(10481), nullptr, uint32_t(0)); });
(void)({ const Value t16421 = c2_15802; ({ Arr* t16422 = array(1); spread(t16422, S110_15873); const Value t16422r = invoke(t16421, NM(326), SITE(10482), t16422->a, uint32_t(t16422->n)); keep(t16422); t16422r; }); });
(void)({ const Value t16423[] = {c2_15802, ({ Value t16425 = ({ const Value t16424[] = {element(S110_15873, 0.0), element(G23_15916, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16424, uint32_t(3)); }); add(t16425, Value((0.06 * num(a2_15836)))); }), ({ const Value t16426[] = {element(S110_15873, 1.0), element(G23_15916, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16426, uint32_t(3)); }), G23_15916}; call(G.curveTo_1914, undefined, t16423, uint32_t(4)); });
(void)({ const Value t16427[] = {c2_15802, ({ Value t16429 = ({ const Value t16428[] = {element(G23_15916, 0.0), element(E2_15917, 0.0), Value(0.4)}; call(G.mix3_265, undefined, t16428, uint32_t(3)); }); add(t16429, Value(((num(ch2_15918) * 0.14) * num(w_15820)))); }), ({ const Value t16430[] = {element(G23_15916, 1.0), element(E2_15917, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16430, uint32_t(3)); }), E2_15917}; call(G.curveTo_1914, undefined, t16427, uint32_t(4)); });
if (truthy(({ const Value t16431 = get(q2_15808, NM(1046), SITE(10483)); !truthy(t16431) ? t16431 : Value(near14_15816); }))) {
{
Value d_15923 = listed({Value(({ Value t16432 = element(E2_15917, 0.0); (num(t16432) - num(element(G23_15916, 0.0))); })), Value(({ Value t16433 = element(E2_15917, 1.0); (num(t16433) - num(element(G23_15916, 1.0))); }))});
{ double i_15924 = 1.0;
for (; (i_15924 <= 4.0); (i_15924 = (i_15924 + 1.0))) {
{
double s2_15925 = (1.0 - (i_15924 * 0.16));
(void)({ const Value t16435 = c2_15802; ({ const Value t16436[] = {Value(({ double t16440 = ({ Value t16438 = element(E2_15917, 0.0); (num(t16438) - (({ double t16437 = (num(element(d_15923, 0.0)) * 0.2); (t16437 * i_15924); }) * 0.55)); }); (t16440 - ({ double t16439 = (num(ch2_15918) * 0.1); (t16439 * i_15924); })); })), Value(({ Value t16442 = element(E2_15917, 1.0); (num(t16442) - (({ double t16441 = (num(element(d_15923, 1.0)) * 0.2); (t16441 * i_15924); }) * 0.6)); }))}; invoke(t16435, NM(276), SITE(10484), t16436, uint32_t(2)); }); });
(void)({ const Value t16443 = c2_15802; ({ const Value t16444[] = {Value(({ Value t16447 = ({ Value t16445 = element(G23_15916, 0.0); add(t16445, Value((num(element(d_15923, 0.0)) * (s2_15925 + 0.1)))); }); (num(t16447) - ({ double t16446 = (num(ch2_15918) * 0.2); (t16446 * (i_15924 + 0.3)); })); })), ({ Value t16448 = element(G23_15916, 1.0); add(t16448, Value((num(element(d_15923, 1.0)) * (s2_15925 + 0.06)))); })}; invoke(t16443, NM(276), SITE(10485), t16444, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t16449[] = {c2_15802, Value(({ Value t16451 = ({ const Value t16450[] = {element(E2_15917, 0.0), element(t2_15920, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16450, uint32_t(3)); }); (num(t16451) - (num(ch2_15918) * 0.1)); })), ({ const Value t16452[] = {element(E2_15917, 1.0), element(t2_15920, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16452, uint32_t(3)); }), t2_15920}; call(G.curveTo_1914, undefined, t16449, uint32_t(4)); });
(void)({ const Value t16453[] = {c2_15802, Value(({ Value t16455 = ({ const Value t16454[] = {element(t2_15920, 0.0), element(t1_15919, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16454, uint32_t(3)); }); (num(t16455) - (num(ch2_15918) * 0.12)); })), ({ const Value t16456[] = {element(t2_15920, 1.0), element(t1_15919, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16456, uint32_t(3)); }), t1_15919}; call(G.curveTo_1914, undefined, t16453, uint32_t(4)); });
(void)({ const Value t16457[] = {c2_15802, Value(({ Value t16459 = ({ const Value t16458[] = {element(t1_15919, 0.0), element(root_15921, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16458, uint32_t(3)); }); (num(t16459) - (num(ch2_15918) * 0.06)); })), ({ const Value t16460[] = {element(t1_15919, 1.0), element(root_15921, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16460, uint32_t(3)); }), root_15921}; call(G.curveTo_1914, undefined, t16457, uint32_t(4)); });
(void)({ const Value t16461 = c2_15802; invoke(t16461, NM(277), SITE(10486), nullptr, uint32_t(0)); });
Value col_15922 = (far8_15910 ? ({ const Value t16462[] = {back6_15829, TX(1012), Value(0.28)}; call(G.blend3_1878, undefined, t16462, uint32_t(3)); }) : back6_15829);
(void)f1106(2.0, fine2_15815, al_15858, c2_15802, line10_15819, lw_15818);
(void)({ const Value t16463 = col_15922; set(c2_15802, NM(27), t16463, SITE(10487)); t16463; });
(void)({ const Value t16464 = c2_15802; invoke(t16464, NM(204), SITE(10488), nullptr, uint32_t(0)); });
if (fine2_15815) {
{
(void)({ const Value t16465 = c2_15802; invoke(t16465, NM(35), SITE(10489), nullptr, uint32_t(0)); });
(void)({ const Value t16466 = c2_15802; invoke(t16466, NM(121), SITE(10490), nullptr, uint32_t(0)); });
Value g_15926 = ({ const Value t16467 = c2_15802; ({ const Value t16468[] = {element(G23_15916, 0.0), element(G23_15916, 1.0), element(E2_15917, 0.0), element(E2_15917, 1.0)}; invoke(t16467, NM(301), SITE(10491), t16468, uint32_t(4)); }); });
(void)({ const Value t16469 = g_15926; ({ const Value t16470[] = {Value(0.0), ({ const Value t16471[] = {tipc_15830, col_15922, Value(1.0)}; call(G.blend3_1878, undefined, t16471, uint32_t(3)); })}; invoke(t16469, NM(45), SITE(10492), t16470, uint32_t(2)); }); });
(void)({ const Value t16472 = g_15926; ({ const Value t16473[] = {Value(0.35), col_15922}; invoke(t16472, NM(45), SITE(10493), t16473, uint32_t(2)); }); });
(void)({ const Value t16474 = g_15926; ({ const Value t16475[] = {Value(0.62), (far8_15910 ? ({ const Value t16476[] = {tipc_15830, TX(1012), Value(0.2)}; call(G.blend3_1878, undefined, t16476, uint32_t(3)); }) : tipc_15830)}; invoke(t16474, NM(45), SITE(10494), t16475, uint32_t(2)); }); });
(void)({ const Value t16477 = g_15926; ({ const Value t16478[] = {Value(1.0), (far8_15910 ? ({ const Value t16479[] = {tipc_15830, TX(1012), Value(0.2)}; call(G.blend3_1878, undefined, t16479, uint32_t(3)); }) : tipc_15830)}; invoke(t16477, NM(45), SITE(10495), t16478, uint32_t(2)); }); });
if (less(w_15820, Value(0.3), 1)) {
{
(void)({ const Value t16480 = c2_15802; invoke(t16480, NM(119), SITE(10496), nullptr, uint32_t(0)); });
(void)({ const Value t16481 = c2_15802; ({ Arr* t16482 = array(1); spread(t16482, G23_15916); const Value t16482r = invoke(t16481, NM(326), SITE(10497), t16482->a, uint32_t(t16482->n)); keep(t16482); t16482r; }); });
(void)({ const Value t16483 = c2_15802; ({ const Value t16484[] = {add(({ Value t16486 = element(E2_15917, 0.0); add(t16486, Value((({ Value t16485 = element(E2_15917, 0.0); (num(t16485) - num(element(G23_15916, 0.0))); }) * 0.3))); }), ch2_15918), ({ Value t16488 = element(E2_15917, 1.0); add(t16488, Value((({ Value t16487 = element(E2_15917, 1.0); (num(t16487) - num(element(G23_15916, 1.0))); }) * 0.3))); })}; invoke(t16483, NM(276), SITE(10498), t16484, uint32_t(2)); }); });
(void)({ const Value t16489 = c2_15802; ({ const Value t16490[] = {Value(({ Value t16491 = element(E2_15917, 0.0); (num(t16491) - (num(ch2_15918) * 1.5)); })), element(E2_15917, 1.0)}; invoke(t16489, NM(276), SITE(10499), t16490, uint32_t(2)); }); });
(void)({ const Value t16492 = c2_15802; ({ const Value t16493[] = {Value(({ Value t16494 = element(G23_15916, 0.0); (num(t16494) - (num(ch2_15918) * 1.6)); })), element(G23_15916, 1.0)}; invoke(t16492, NM(276), SITE(10500), t16493, uint32_t(2)); }); });
(void)({ const Value t16495 = c2_15802; invoke(t16495, NM(277), SITE(10501), nullptr, uint32_t(0)); });
(void)({ const Value t16496 = g_15926; set(c2_15802, NM(27), t16496, SITE(10502)); t16496; });
(void)({ const Value t16497 = c2_15802; invoke(t16497, NM(204), SITE(10503), nullptr, uint32_t(0)); });
}
}
if ((near14_15816 && less(w_15820, Value(0.5), 1))) {
{
(void)({ const Value t16498 = TX(1013); set(c2_15802, NM(289), t16498, SITE(10504)); t16498; });
(void)({ const double t16499 = (lw_15818 * 0.9); set(c2_15802, NM(290), Value(t16499), SITE(10505)); t16499; });
(void)({ const Value t16500 = c2_15802; invoke(t16500, NM(119), SITE(10506), nullptr, uint32_t(0)); });
{ double i_15927 = 1.0;
for (; (i_15927 < 6.0); (i_15927 = (i_15927 + 1.0))) {
{
double s2_15928 = (i_15927 / 6.0);
(void)({ const Value t16502 = c2_15802; ({ const Value t16503[] = {Value(({ Value t16505 = ({ const Value t16504[] = {element(G23_15916, 0.0), element(E2_15917, 0.0), Value(s2_15928)}; call(G.mix3_265, undefined, t16504, uint32_t(3)); }); (num(t16505) - (num(ch2_15918) * 0.2)); })), ({ const Value t16506[] = {element(G23_15916, 1.0), element(E2_15917, 1.0), Value(s2_15928)}; call(G.mix3_265, undefined, t16506, uint32_t(3)); })}; invoke(t16502, NM(326), SITE(10507), t16503, uint32_t(2)); }); });
(void)({ const Value t16507 = c2_15802; ({ const Value t16508[] = {Value(({ Value t16510 = ({ const Value t16509[] = {element(t1_15919, 0.0), element(E2_15917, 0.0), Value(s2_15928)}; call(G.mix3_265, undefined, t16509, uint32_t(3)); }); (num(t16510) - (num(ch2_15918) * 0.2)); })), ({ const Value t16511[] = {element(t1_15919, 1.0), element(E2_15917, 1.0), Value(s2_15928)}; call(G.mix3_265, undefined, t16511, uint32_t(3)); })}; invoke(t16507, NM(276), SITE(10508), t16508, uint32_t(2)); }); });
Value X_15929 = ({ const Value t16512[] = {element(S110_15873, 0.0), element(G23_15916, 0.0), Value(s2_15928)}; call(G.mix3_265, undefined, t16512, uint32_t(3)); }); Value Y_15930 = ({ const Value t16513[] = {element(S110_15873, 1.0), element(G23_15916, 1.0), Value(s2_15928)}; call(G.mix3_265, undefined, t16513, uint32_t(3)); });
(void)({ const Value t16514 = c2_15802; ({ const Value t16515[] = {Value((num(X_15929) - (num(ch2_15918) * 0.4))), Y_15930}; invoke(t16514, NM(326), SITE(10509), t16515, uint32_t(2)); }); });
(void)({ const Value t16516 = c2_15802; ({ const Value t16517[] = {Value((num(X_15929) - (num(ch2_15918) * 1.1))), Y_15930}; invoke(t16516, NM(276), SITE(10510), t16517, uint32_t(2)); }); });
}
} }
(void)({ const Value t16518 = c2_15802; invoke(t16518, NM(291), SITE(10511), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16520 = ({ const Value t16519 = get(q2_15808, NM(1044), SITE(10512)); !truthy(t16519) ? t16519 : Value(near14_15816); }); !truthy(t16520) ? t16520 : Value(less(w_15820, Value(0.5), 1)); }))) {
{
(void)({ const Value t16521 = c2_15802; invoke(t16521, NM(119), SITE(10513), nullptr, uint32_t(0)); });
(void)({ const Value t16522 = c2_15802; ({ const Value t16523[] = {({ const Value t16524[] = {element(G23_15916, 0.0), element(E2_15917, 0.0), Value(0.9)}; call(G.mix3_265, undefined, t16524, uint32_t(3)); }), ({ const Value t16525[] = {element(G23_15916, 1.0), element(E2_15917, 1.0), Value(0.9)}; call(G.mix3_265, undefined, t16525, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1863)}; invoke(t16522, NM(275), SITE(10514), t16523, uint32_t(5)); }); });
(void)({ const Value t16526 = f1103(TX(1014), o_15807); set(c2_15802, NM(27), t16526, SITE(10515)); t16526; });
(void)({ const Value t16527 = c2_15802; invoke(t16527, NM(204), SITE(10516), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16528 = c2_15802; invoke(t16528, NM(40), SITE(10517), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60804
Value w1155(const Call& c) { (void)c;     Value q2_16380 = c[0]; 
return f1151(q2_16380, false);
}
// poly 62743
Value w1256(const Call& c) { (void)c; Value self = c.self;  const Value c2_16977 = c.fn->held_()[0]; const Value css12_16979 = c.fn->held_()[1]; const Value ink2_16975 = c.fn->held_()[2];  Value p_17002 = c[0]; Value fill_17003 = c[1]; Value t19267 = c[2]; if (t19267.undef()) t19267 = Value(true); Value stroke_17004 = t19267; Value t19268 = c[3]; if (t19268.undef()) t19268 = Value(1.0); Value al_17005 = t19268; 
(void)({ const Value t19269 = c2_16977; invoke(t19269, NM(119), SITE(12212), nullptr, uint32_t(0)); });
(void)({ const Value t19270 = p_17002; ({ const Value t19271[] = {Value(function(w1257, "", 2, {c2_16977, self}, 2))}; invoke(t19270, NM(21), SITE(12213), t19271, uint32_t(1)); }); });
(void)({ const Value t19272 = c2_16977; invoke(t19272, NM(277), SITE(12214), nullptr, uint32_t(0)); });
if (truthy(fill_17003)) {
{
(void)({ const Value t19274 = ({ const Value t19273[] = {fill_17003, al_17005}; call(css12_16979, undefined, t19273, uint32_t(2)); }); set(c2_16977, NM(27), t19274, SITE(12215)); t19274; });
(void)({ const Value t19275 = c2_16977; invoke(t19275, NM(204), SITE(12216), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_17004)) {
{
(void)({ const Value t19276 = ink2_16975; set(c2_16977, NM(289), t19276, SITE(12217)); t19276; });
(void)({ const double t19277 = 1.0; set(c2_16977, NM(290), Value(t19277), SITE(12218)); t19277; });
(void)({ const Value t19278 = c2_16977; invoke(t19278, NM(291), SITE(12219), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// restCard 63598
Value f1319(Value K2_17284, Value i_17285, Value level2_17286) { Globals& G = *now_; 
const Value t19915 = K2_17284; needObject(t19915); Value c2_17287 = get(t19915, NM(186), SITE(12643)); Value world_17288 = get(t19915, NM(500), SITE(12644)); Value css12_17289 = get(t19915, NM(555), SITE(12645)); Value mixc18_17290 = get(t19915, NM(556), SITE(12646)); Value L5_17291 = get(t19915, NM(207), SITE(12647)); Value line10_17292 = get(t19915, NM(49), SITE(12648)); Value ink2_17293 = ({ const Value t19916[] = {({ const Value t19917[] = {line10_17292, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17290, undefined, t19917, uint32_t(3)); }), Value(0.9)}; call(css12_17289, undefined, t19916, uint32_t(2)); }); Value look7_17294 = ({ Obj* t19918 = object(3); copyInto(t19918, ({ const Value t19919[] = {world_17288, i_17285}; call(G.lookOf3_2128, undefined, t19919, uint32_t(2)); })); t19918->put(NM(561), get(K2_17284, NM(613), SITE(12649))); t19918->put(NM(1106), ({ const Value t19920[] = {get(L5_17291, NM(104), SITE(12650)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19921 = (0.2 + (0.16 * num(get(L5_17291, NM(606), SITE(12651))))); (t19921 + (0.64 * num(get(L5_17291, NM(576), SITE(12652))))); }))}; call(mixc18_17290, undefined, t19920, uint32_t(3)); })); Value{t19918}; }); Value n3_17295 = get(L5_17291, NM(65), SITE(12653));
(void)({ const Value t19922 = c2_17287; invoke(t19922, NM(35), SITE(12654), nullptr, uint32_t(0)); });
(void)({ const Value t19924 = ({ const Value t19923 = get(look7_17294, NM(713), SITE(12655)); truthy(t19923) ? t19923 : G.house_7504; }); ({ const Value t19925[] = {K2_17284, ({ const Value t19926 = f1249(K2_17284, i_17285, ink2_17293, level2_17286); ({ const Value t19927[] = {get(G.WC_2119, NM(493), SITE(12656))}; call(t19926, undefined, t19927, uint32_t(1)); }); }), look7_17294, ({ const Value t19928[] = {K2_17284}; call(G.paintOf2_2130, undefined, t19928, uint32_t(1)); }), Value(function(w1320, "", 0, {css12_17289, n3_17295}, 2)), i_17285, G.WC_2119}; call(t19924, undefined, t19925, uint32_t(7)); }); });
(void)({ const Value t19929 = c2_17287; invoke(t19929, NM(40), SITE(12657), nullptr, uint32_t(0)); });
return undefined;
}
// when 64221
Value w1367(const Call& c) { (void)c;     Value N8_17506 = c[0]; 
return Value((less(get(N8_17506, NM(576), SITE(13149)), Value(325.0), 1) || less(get(N8_17506, NM(576), SITE(13150)), Value(10.0), 0)));
}
// function 64270
Value w1383(const Call& c) { (void)c;     Value a2_17530 = c[0]; 
return ({ const Value t20988 = a2_17530; ({ const Value t20989[] = {TX(1121), Value(5.0), made(SHAPE(182), {TX(1259)})}; invoke(t20988, NM(1135), SITE(13233), t20989, uint32_t(3)); }); });
}
// function 64786
Value w1474(const Call& c) { (void)c;     Value c2_17713 = c[0]; 
return Value(({ const double t22077 = 0.0; set(c2_17713, NM(990), Value(t22077), SITE(13997)); t22077; }));
}
// function 65069
Value w1519(const Call& c) { (void)c;   const Value S44_17808 = c.fn->held_()[0];  Value a2_17810 = c[0]; Value i_17811 = c[1]; 
return ({ const Value t22726 = a2_17810; ({ const Value t22727[] = {({ Value t22728 = get(S44_17808, NM(7), SITE(14439)); add(t22728, Value((1.4 * (num(i_17811) - 1.0)))); }), ({ Value t22729 = get(S44_17808, NM(493), SITE(14440)); add(t22729, Value((0.06 * Jmod(num(i_17811), 2.0)))); })}; invoke(t22726, NM(1131), SITE(14441), t22727, uint32_t(2)); }); });
}
// function 66103
static Sleeper g1640(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18091 = c.fn->held_()[0]; const Value S44_18079 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24967 = b_18091; ({ const Value t24968[] = {Value((num(element(get(S44_18079, NM(603), SITE(15954)), 0.0)) - 3.0)), get(b_18091, NM(493), SITE(15955)), made(SHAPE(271), {Value(4.0)})}; invoke(t24967, NM(1131), SITE(15956), t24968, uint32_t(3)); }); })});
(void)({ const bool t24969 = true; set(b_18091, NM(1139), Value(t24969), SITE(15957)); t24969; });
co_return undefined;
}
Value w1640(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1640(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67483
static Sleeper g1806(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18539 = c[0]; 
Value l_18540 = ({ const Value t27868[] = {S44_18539, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(3.0)}; call(G.group4_2159, undefined, t27868, uint32_t(3)); });
(void)(co_await Each{({ const Value t27869 = S44_18539; ({ Arr* t27870 = array(1); spread(t27870, ({ const Value t27871 = l_18540; ({ const Value t27872[] = {Value(function(w1807, "", 2, {S44_18539}, 2))}; invoke(t27871, NM(16), SITE(17824), t27872, uint32_t(1)); }); })); const Value t27870r = invoke(t27869, NM(292), SITE(17825), t27870->a, uint32_t(t27870->n)); keep(t27870); t27870r; }); })});
for (Walk t27873(listed({TX(1178), TX(1494), TX(691), TX(1489)})); t27873.next();) { Value p_18543 = t27873.now();
(void)(co_await Each{({ const Value t27874 = S44_18539; ({ Arr* t27875 = array(1); spread(t27875, ({ const Value t27876 = l_18540; ({ const Value t27877[] = {Value(function(w1808, "", 2, {p_18543}, 2))}; invoke(t27876, NM(16), SITE(17826), t27877, uint32_t(1)); }); })); const Value t27875r = invoke(t27874, NM(292), SITE(17827), t27875->a, uint32_t(t27875->n)); keep(t27875); t27875r; }); })});
}
(void)(co_await Each{({ const Value t27878 = S44_18539; ({ Arr* t27879 = array(1); spread(t27879, ({ const Value t27880 = l_18540; ({ const Value t27881[] = {Value(function(w1809, "", 1, {S44_18539}, 2))}; invoke(t27880, NM(16), SITE(17828), t27881, uint32_t(1)); }); })); const Value t27879r = invoke(t27878, NM(292), SITE(17829), t27879->a, uint32_t(t27879->n)); keep(t27879); t27879r; }); })});
(void)({ const Value t27882 = S44_18539; ({ const Value t27883[] = {TX(1488), Value((-23.0)), element(l_18540, 1.0)}; invoke(t27882, NM(1117), SITE(17830), t27883, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27884 = S44_18539; ({ Arr* t27885 = array(1); spread(t27885, ({ const Value t27886 = l_18540; ({ const Value t27887[] = {Value(function(w1810, "", 1, {}, 2))}; invoke(t27886, NM(16), SITE(17831), t27887, uint32_t(1)); }); })); const Value t27885r = invoke(t27884, NM(292), SITE(17832), t27885->a, uint32_t(t27885->n)); keep(t27885); t27885r; }); })});
(void)(co_await Each{({ const Value t27888 = S44_18539; ({ Arr* t27889 = array(1); spread(t27889, ({ const Value t27890 = l_18540; ({ const Value t27891[] = {Value(function(w1811, "", 1, {}, 2))}; invoke(t27890, NM(16), SITE(17833), t27891, uint32_t(1)); }); })); const Value t27889r = invoke(t27888, NM(292), SITE(17834), t27889->a, uint32_t(t27889->n)); keep(t27889); t27889r; }); })});
co_return undefined;
}
Value w1806(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1806(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69075
static Sleeper g1854(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r4_18732 = c.fn->held_()[0]; Box* t_18733 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S44_18731 = c.fn->held_()[2];  
while (!truthy(get(r4_18732, NM(735), SITE(18572)))) {
{
(void)(t_18733->v = ({ Value t29004 = t_18733->v; add(t29004, (co_await Rest{undefined})); }));
(void)({ const Value t29006 = ({ Value t29005 = get(S44_18731, NM(7), SITE(18573)); add(t29005, Value((0.05 * std::sin((num(t_18733->v) * 7.0))))); }); set(r4_18732, NM(7), t29006, SITE(18574)); t29006; });
}
}
co_return undefined;
}
Value w1854(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1854(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit3 69511
Value f1922(Value X_18935, Value Z7_18936, Value L5_18923, Value a2_18924, Value sit2_18927, Value w_18928, Value d_18929) { Globals& G = *now_; 
Value h4_18937 = ({ const Value t29807[] = {L5_18923, a2_18924, X_18935, Z7_18936, made(SHAPE(367), {Value(true)})}; call(G.touch_7543, undefined, t29807, uint32_t(5)); });
return (truthy(h4_18937) ? (truthy(({ const Value t29808 = sit2_18927; !truthy(t29808) ? t29808 : Value((equal(get(h4_18937, NM(91), SITE(19127)), TX(1779)) || equal(get(h4_18937, NM(91), SITE(19128)), TX(1109)))); })) ? null : h4_18937) : (truthy(({ const Value t29809[] = {L5_18923, X_18935, Z7_18936, Value((num(w_18928) * 0.8)), Value((num(d_18929) * 0.5))}; call(G.deepIn_2196, undefined, t29809, uint32_t(5)); })) ? made(SHAPE(105), {TX(1785)}) : null));
}
// function 72174
Value w1957(const Call& c) { (void)c;   const Value C7_19093 = c.fn->held_()[0]; const Value c2_19084 = c.fn->held_()[1]; const Value q2_19090 = c.fn->held_()[2];   
(void)({ const Value t30458 = get(C7_19093, NM(116), SITE(19735)); set(c2_19084, NM(27), t30458, SITE(19736)); t30458; });
(void)({ const Value t30459 = c2_19084; ({ const Value t30460[] = {get(q2_19090, NM(129), SITE(19737))}; invoke(t30459, NM(204), SITE(19738), t30460, uint32_t(1)); }); });
return undefined;
}
// function 79893
Value w2134(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_21052 = c.fn->held_()[0]; const Value world_21038 = c.fn->held_()[1];  Value X_21068 = c[0]; 
return Value(({ Value t34168 = f2129(X_21068, world_21038); (num(t34168) - G.OURS_289); }));
}
// max13 80195
double f2175(Value k_21356, Value M7_21265, Value Q6_21264) { 
double n3_21357 = 0.0;
{ double i_21358 = 0.0;
for (; less(Value(i_21358), M7_21265, 2); (void)(i_21358 = (i_21358 + 8.0))) {
(void)(n3_21357 = ({ double t34555 = n3_21357; Jmax(t34555, num(element(element(Q6_21264, i_21358), k_21356))); }));
} }
return std::ceil((n3_21357 - 0.02));
}
// wallOf 83079
Value f2301(Value id_22621, Box* rock3_22220, Box* ground8_22219) { Globals& G = *now_; 
return ((equal(id_22621, TX(509)) || equal(id_22621, TX(560))) ? ({ const Value t37793[] = {({ const Value t37794[] = {rock3_22220->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc3_2567, undefined, t37794, uint32_t(3)); }), ground8_22219->v, Value(0.3)}; call(G.mixc3_2567, undefined, t37793, uint32_t(3)); }) : (equal(id_22621, TX(493)) ? ({ const Value t37795[] = {rock3_22220->v, ground8_22219->v, Value(0.7)}; call(G.mixc3_2567, undefined, t37795, uint32_t(3)); }) : listed({Value((num(element(rock3_22220->v, 0.0)) * 1.05)), element(rock3_22220->v, 1.0), Value((num(element(rock3_22220->v, 2.0)) * 0.9))})));
}
// function 83793
Value w2374(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38929 = c2_22125->v; invoke(t38929, NM(204), SITE(24732), nullptr, uint32_t(0)); });
}
// pt 85040
Value f2460(double u_23866, double w__23867, Value x_23819, double K2_23862, double S44_23861, double m3_23814, Value y_23820) { 
return listed({add(x_23819, Value((((u_23866 * K2_23862) - (w__23867 * S44_23861)) * m3_23814))), Value((num(y_23820) - (((4.0 + (u_23866 * S44_23861)) + (w__23867 * K2_23862)) * m3_23814)))});
}
// z 85656
double f2501(Value X_24131, Value world_22127) { 
return (num(f2632(X_24131, world_22127)) - 0.02);
}
// w2 85656
double f2502(Value X_24132, Value q2_24127) { Globals& G = *now_; 
return ({ Value t41604 = get(G.BAY2_1980, NM(62), SITE(26323)); (num(t41604) * ({ Value t41603 = ({ const Value t41599[] = {X_24132, get(q2_24127, NM(60), SITE(26324)), ({ Value t41600 = get(q2_24127, NM(60), SITE(26325)); add(t41600, get(G.BAY2_1980, NM(617), SITE(26326))); })}; call(G.ease_267, undefined, t41599, uint32_t(3)); }); Jmin(num(t41603), (1.0 - num(({ const Value t41601[] = {X_24132, Value(({ Value t41602 = get(q2_24127, NM(129), SITE(26327)); (num(t41602) - num(get(G.BAY2_1980, NM(617), SITE(26328)))); })), get(q2_24127, NM(129), SITE(26329))}; call(G.ease_267, undefined, t41601, uint32_t(3)); })))); })); });
}
// verge5 86427
Value f2567(Value R03_24552, Value world_22127, Value V5_22265, Box* X0_22261, double dX_22260, double M7_22263, Value bridges_22278, Box* tunnels_22279, Box* near14_22277, Box* smear_22227, Box* RG_22139, Box* stop2_22281, Box* f3_22146, Box* bot_22159, Box* yh_22158, Box* dz_22138, Box* bare6_22174, Box* white2_22177, Value rested_22344, Value N__22267, Value P15_22264, Box* X1_22262, Box* s2_22148, Value off3_22136, Box* frost_22216, Box* L5_22183, Box* dry6_22217, Box* now4_22208, Box* ground8_22219, Box* carX_22156, Value box11_22126, Box* right2_22160, Box* eye5_22154, Box* c2_22125, Box* PX_22161, Box* PY_22162, Box* WX_22184, Box* pale2_22221, Box* autumn2_22173, Box* rock3_22220, Box* line10_22222, Box* LEAFS2_22211, Box* stations_22280, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Box* land2_22143, Box* v_22135, Box* vel_22134, Box* k_22145, Box* H0_22155, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* clearOf_22284, Box* kit__22233, Box* snowy7_22215, Box* LIT6_22268, Box* rests_22129, Box* SOFT11_22186, Box* note2_22231, Box* gone__22141, Box* mo_22132, Box* need3_22191, Box* facing_22170, Box* w_22130) { Globals& G = *now_; 
Value q2_24554 = ({ const Value t42765[] = {Value(((num(smear_22227->v) - 0.35) / 1.1))}; call(G.clamp4_264, undefined, t42765, uint32_t(1)); }); Value RR_24555 = element(RG_22139->v, R03_24552); bool town2_24556 = (!!truthy(get(RR_24555, NM(487), SITE(27049))) && !truthy(get(RR_24555, NM(142), SITE(27050)))); Value open__24557 = (truthy(({ const bool t42766 = town2_24556; !t42766 ? Value(t42766) : stop2_22281->v; })) ? add(get(G.STOP_1480, NM(123), SITE(27051)), Value(40.0)) : Value(0.0)); double zb__24558 = (Jmax(3.0, ({ double t42767 = (3.9 * num(f3_22146->v)); (t42767 / Jmax(1.0, (num(bot_22159->v) - num(yh_22158->v)))); })) - num(dz_22138->v)); Value side__24559 = (town2_24556 ? ({ const Value t42768[] = {({ Obj* t42769 = object(4); copyInto(t42769, f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233)); t42769->put(NM(450), near14_22277->v); t42769->put(NM(1410), Value(({ Value t42771 = ({ const Value t42770[] = {Value((1.4 - (num(bare6_22174->v) * 2.0)))}; call(G.clamp4_264, undefined, t42770, uint32_t(1)); }); (num(t42771) * (1.0 - num(white2_22177->v))); }))); t42769->put(NM(1590), Value(function(w2569, "parked", 2, {rested_22344, world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(white2_22177), 0), Value(reinterpret_cast<uint64_t>(here3_22153), 0), Value(reinterpret_cast<uint64_t>(bare6_22174), 0), Value(reinterpret_cast<uint64_t>(autumn2_22173), 0), Value(reinterpret_cast<uint64_t>(sunEl_22165), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0)}, 2))); Value{t42769}; }), made(SHAPE(490), {N__22267, P15_22264, X0_22261->v, Value(dX_22260), Value(M7_22263)}), (truthy(open__24557) ? listed({listed({Value((num(get(stop2_22281->v, NM(103), SITE(27052))) - num(open__24557))), add(get(stop2_22281->v, NM(103), SITE(27053)), open__24557)})}) : Value(array()))}; construct(G.Townside_1100, t42768, uint32_t(3)); }) : null); Value some__24561 = ({ const Value t42776 = ({ const Value t42775 = ({ const Value t42774 = ({ const Value t42773 = ({ const bool t42772 = !town2_24556; t42772 ? Value(t42772) : open__24557; }); truthy(t42773) ? t42773 : get(side__24559, NM(211), SITE(27054)); }); truthy(t42774) ? t42774 : Value(!equal(lengthOf(get(side__24559, NM(329), SITE(27055)), SITE(27056)), Value(1.0))); }); truthy(t42775) ? t42775 : Value(less(element(element(get(side__24559, NM(329), SITE(27057)), 0.0), 0.0), X0_22261->v, 1)); }); truthy(t42776) ? t42776 : Value(less(element(element(get(side__24559, NM(329), SITE(27058)), 0.0), 1.0), X1_22262->v, 0)); }); bool dryland_24562 = !!truthy(get(RR_24555, NM(744), SITE(27059))); bool stony_24563 = ((!!truthy(get(RR_24555, NM(1551), SITE(27060))) || dryland_24562) || !!truthy(get(RR_24555, NM(1391), SITE(27061)))); double zA_24564 = ((num(f2633(s2_22148->v, world_22127)) - 0.9) - num(off3_22136)); double summer3_24565 = (1.0 - num(bare6_22174->v)); bool mow_24566 = ((equal(get(get(world_22127, NM(104), SITE(27062)), NM(80), SITE(27063)), TX(56)) || equal(get(get(world_22127, NM(104), SITE(27064)), NM(80), SITE(27065)), TX(49))) && !stony_24563);
Value leaf4_24567 = f2605(f2600(({ const Value t42777 = L5_22183->v; ({ const Value t42778[] = {f2606(({ const Value t42779 = f2601(get(RR_24555, NM(1533), SITE(27066)), doy_22172); truthy(t42779) ? t42779 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22127, bare6_22174, doy_22172, here3_22153)}; invoke(t42777, NM(193), SITE(27067), t42778, uint32_t(1)); }); }), L5_22183), undefined, snowy7_22215, white2_22177); Value lo_24568 = ({ const Value t42780[] = {leaf4_24567, ground8_22219->v, Value(0.35)}; call(G.mixc3_2567, undefined, t42780, uint32_t(3)); }); Value blade_24569 = Value(array());
if (truthy(({ const bool t42781 = town2_24556; !t42781 ? Value(t42781) : lengthOf(get(side__24559, NM(329), SITE(27068)), SITE(27069)); }))) {
{
Value own__24590 = f2601(({ const Value t42782 = get(RR_24555, NM(1529), SITE(27070)); !t42782.none() ? t42782 : get(get(world_22127, NM(104), SITE(27071)), NM(1529), SITE(27072)); }), doy_22172); Value floor__24591 = (truthy(({ const Value t42783 = global(NM(122), SITE(27073)); ({ const Value t42784[] = {own__24590}; invoke(t42783, NM(785), SITE(27074), t42784, uint32_t(1)); }); })) ? own__24590 : listed({Value(138.0), Value(134.0), Value(126.0)}));
(void)({ const Value t42785 = side__24559; ({ const Value t42786[] = {made(SHAPE(491), {Value(zb__24558), floor__24591, f2334(frost_22216, L5_22183, snowy7_22215, white2_22177), ground8_22219->v, Value((({ Value t42791 = ({ const Value t42787 = global(NM(14), SITE(27075)); ({ Arr* t42788 = array(1); spread(t42788, floor__24591); const Value t42788r = invoke(t42787, NM(130), SITE(27076), t42788->a, uint32_t(t42788->n)); keep(t42788); t42788r; }); }); (num(t42791) - num(({ const Value t42789 = global(NM(14), SITE(27077)); ({ Arr* t42790 = array(1); spread(t42790, floor__24591); const Value t42790r = invoke(t42789, NM(134), SITE(27078), t42790->a, uint32_t(t42790->n)); keep(t42790); t42790r; }); }))); }) < 34.0)), Value((1.0 - num(({ const Value t42792[] = {Value(((num(smear_22227->v) - 0.3) / 0.3))}; call(G.clamp4_264, undefined, t42792, uint32_t(1)); }))))})}; invoke(t42785, NM(175), SITE(27079), t42786, uint32_t(1)); }); });
}
}
if (town2_24556) {
(void)({ double t42795 = (num(f2633(s2_22148->v, world_22127)) - 0.1); double t42796 = ({ double t42794 = (7.0 - num(dz_22138->v)); Jmax(t42794, (({ double t42793 = (4.6 * num(f3_22146->v)); (t42793 / Jmax(1.0, (num(bot_22159->v) - num(yh_22158->v)))); }) - num(dz_22138->v))); }); Value t42797 = get(world_22127, NM(42), SITE(27080)); f2337(Value(t42795), Value(t42796), t42797, get(world_22127, NM(42), SITE(27081)), near14_22277, box11_22126, right2_22160, c2_22125, tone3_22226, line10_22222, L5_22183, airy2_22224, PX_22161, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155, frost_22216, snowy7_22215, white2_22177, ground8_22219, st6_22128, here3_22153); });
}
if (town2_24556) {
{
for (Walk t42798(near14_22277->v); t42798.next();) { Value i_24592 = t42798.now();
if ((equal(get(i_24592, NM(83), SITE(27082)), TX(492)) && !truthy(get(i_24592, NM(484), SITE(27083))))) {
(void)f2298(i_24592, true, LIT6_22268, c2_22125, dz_22138, f3_22146, PX_22161, PY_22162, yh_22158, carX_22156, near14_22277, X0_22261, X1_22262, L5_22183, s2_22148, H0_22155, doy_22172, world_22127, now4_22208, RG_22139);
}
}
(void)f2565(rested_22344, X0_22261, X1_22262, near14_22277, f3_22146, dz_22138, smear_22227, PX_22161, PY_22162, world_22127, L5_22183, line10_22222, c2_22125, box11_22126, glare2_22200, land2_22143, white2_22177, here3_22153, bare6_22174, autumn2_22173, sunEl_22165, doy_22172, rests_22129, airy2_22224, tone3_22226, SOFT11_22186, herd_22354, time_22140, dust2_22355, veh_22398, turn8_22142, blinkOn_22356, folk4_22350, looks_22349, RG_22139, v_22135, s2_22148, frost_22216, LEAFS2_22211, stroll2_22351, carX_22156, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, sunX_22167, view10_22163, along4_22357, inTunnel_22243, right2_22160, vel_22134, k_22145, bot_22159, pale2_22221, here__22181, sky3_22164, lamps4_22196, lampK_22193, thick_22202, win3_22205, hour_22201, dew_22229, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, dry6_22217, ground8_22219, rock3_22220, ride6_22396, lives_22346, animal_22352, headlamp_22400, clearOf_22284, kit__22233, WX_22184, note2_22231, gone__22141, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
}
}
double z0_24571 = zA_24564; double zMin_24572 = Jmax(8.5, (({ double t42799 = (num(eye5_22154->v) * num(f3_22146->v)); (t42799 / Jmax(1.0, (num(bot_22159->v) - num(yh_22158->v)))); }) - 1.0));
if (truthy(some__24561)) {
{ double e_24594 = 0.0;
for (; (e_24594 < 12.0); (e_24594 = (e_24594 + 1.0))) {
{
double z2_24595 = f2573(e_24594, z0_24571); double m4_24596 = (num(f3_22146->v) / num(add(Value(z2_24595), dz_22138->v))); const Value t42801 = listOf(f2572(z2_24595, s2_22148, carX_22156, box11_22126, dz_22138, f3_22146, right2_22160)); Value a3_24597 = element(t42801, 0.0); Value b2_24598 = element(t42801, 1.0);
if ((less(add(Value(z2_24595), dz_22138->v), Value(zMin_24572), 0) || (less(add(Value(z2_24595), dz_22138->v), Value(19.0), 0) && less(dz_22138->v, Value(0.0), 1)))) {
continue;
}
double gap3_24599 = ((dryland_24562 ? 2.2 : (stony_24563 ? 1.0 : 0.62)) * ((e_24594 > 4.0) ? 0.82 : 1.0)); double i0_24600 = std::floor((num(a3_24597) / gap3_24599)); double i1_24601 = std::ceil((num(b2_24598) / gap3_24599));
if ((less(q2_24554, Value(0.97), 0) && !truthy(get(RR_24555, NM(1391), SITE(27084))))) {
{
for (Walk t42802(listed({Value(0.0), Value(1.0)})); t42802.next();) { Value two11_24602 = t42802.now();
{
(void)({ const Value t42803 = c2_22125->v; invoke(t42803, NM(119), SITE(27085), nullptr, uint32_t(0)); });
{ double i_24603 = i0_24600;
for (; (i_24603 <= i1_24601); (i_24603 = (i_24603 + 1.0))) {
{
Value r4_24604 = ({ const Value t42805[] = {get(world_22127, NM(492), SITE(27086)), Value((700.0 + e_24594)), Value(i_24603)}; call(G.hash_268, undefined, t42805, uint32_t(3)); }); double some2_24605 = (dryland_24562 ? 0.5 : (stony_24563 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t42806[] = {get(world_22127, NM(492), SITE(27087)), Value((704.0 + e_24594)), Value(i_24603)}; call(G.hash_268, undefined, t42806, uint32_t(3)); }), Value(0.5), 0))), two11_24602) || less(r4_24604, Value(some2_24605), 1)) || ((mow_24566 && (e_24594 > 2.0)) && less(({ const Value t42807[] = {get(world_22127, NM(492), SITE(27088)), Value((708.0 + e_24594)), Value(i_24603)}; call(G.hash_268, undefined, t42807, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_24606 = (({ double t42808 = i_24603; (t42808 + (num(r4_24604) / some2_24605)); }) * gap3_24599);
if (f2568(X_24606, z2_24595, world_22127, V5_22265, X0_22261, dX_22260, M7_22263, bridges_22278, tunnels_22279, town2_24556, near14_22277, side__24559, stop2_22281)) {
continue;
}
double zi_24607 = ((e_24594 > 2.0) ? (z2_24595 * (1.0 - (0.11 * num(({ const Value t42809[] = {get(world_22127, NM(492), SITE(27089)), Value(703.0), Value(i_24603)}; call(G.hash_268, undefined, t42809, uint32_t(3)); }))))) : z2_24595); Value x_24608 = f2588(Value(X_24606), Value(zi_24607), carX_22156, s2_22148, f3_22146, dz_22138); double y_24609 = (f2589(({ const Value t42810 = world_22127; ({ const Value t42811[] = {Value(X_24606)}; invoke(t42810, NM(42), SITE(27090), t42811, uint32_t(1)); }); }), Value(zi_24607), yh_22158, H0_22155, f3_22146, dz_22138) + 1.5); double t_24610 = (((0.12 + (0.34 * Jpow(num(({ const Value t42812[] = {get(world_22127, NM(492), SITE(27091)), Value((706.0 + e_24594)), Value(i_24603)}; call(G.hash_268, undefined, t42812, uint32_t(3)); })), 1.6))) * m4_24596) * (dryland_24562 ? 1.2 : 1.0)); double sway2_24611 = ({ double t42815 = (truthy(WX_22184->v) ? (num(({ const Value t42813 = WX_22184->v; ({ const Value t42814[] = {Value(X_24606), Value(i_24603)}; invoke(t42813, NM(1533), SITE(27092), t42814, uint32_t(2)); }); })) * t_24610) : 0.0); (t42815 - (num(q2_24554) * 10.0)); }); double nb_24612 = (3.0 + double(i32((i_24603 * 7.0)) & i32(3.0)));
{ double j_24613 = 0.0;
for (; (j_24613 < nb_24612); (j_24613 = (j_24613 + 1.0))) {
{
Value u_24614 = ({ const Value t42817[] = {Value(i_24603), Value(j_24613), Value(e_24594)}; call(G.hash_268, undefined, t42817, uint32_t(3)); }); Value X12_24615 = add(x_24608, Value(((((num(u_24614) - 0.5) * gap3_24599) * m4_24596) * 0.7))); double T7_24616 = (t_24610 * (0.55 + (0.6 * num(({ const Value t42818[] = {Value(i_24603), Value(j_24613), Value(9.0)}; call(G.hash_268, undefined, t42818, uint32_t(3)); })))));
(void)({ const Value t42819 = c2_22125->v; ({ const Value t42820[] = {X12_24615, Value(y_24609)}; invoke(t42819, NM(326), SITE(27093), t42820, uint32_t(2)); }); });
(void)({ const Value t42821 = c2_22125->v; ({ const Value t42822[] = {X12_24615, Value((y_24609 - (T7_24616 * 0.7))), ({ Value t42823 = add(X12_24615, Value(sway2_24611)); add(t42823, Value(((num(u_24614) - 0.5) * 5.0))); }), Value((y_24609 - T7_24616))}; invoke(t42821, NM(327), SITE(27094), t42822, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t42828 = c2_22125->v; ({ const Value t42827 = ({ const Value t42824[] = {(truthy(two11_24602) ? leaf4_24567 : ({ const Value t42825[] = {leaf4_24567, (truthy(double(i32(e_24594) & i32(1.0))) ? G.BLACK8_2646 : pale2_22221->v), Value((truthy(double(i32(e_24594) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc3_2567, undefined, t42825, uint32_t(3)); })), Value(({ double t42826 = (0.6 + (0.3 * num(get(L5_22183->v, NM(576), SITE(27095))))); (t42826 * (1.0 - num(q2_24554))); }))}; call(G.css2_2566, undefined, t42824, uint32_t(2)); }); set(t42828, NM(289), t42827, SITE(27096)); t42827; }); });
(void)({ const double t42829 = 1.0; set(c2_22125->v, NM(290), Value(t42829), SITE(27097)); t42829; });
(void)({ const Value t42830 = c2_22125->v; invoke(t42830, NM(291), SITE(27098), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_24554, Value(0.03), 1)) {
{
(void)({ const Value t42831 = c2_22125->v; invoke(t42831, NM(119), SITE(27099), nullptr, uint32_t(0)); });
double g2_24617 = (gap3_24599 * 2.2);
{ double i_24618 = std::floor(((num(a3_24597) - num(smear_22227->v)) / g2_24617));
for (; ({ double t42833 = i_24618; (t42833 <= ((num(b2_24598) / g2_24617) + 1.0)); }); (i_24618 = (i_24618 + 1.0))) {
{
Value r4_24619 = ({ const Value t42834[] = {get(world_22127, NM(492), SITE(27100)), Value((712.0 + e_24594)), Value(i_24618)}; call(G.hash_268, undefined, t42834, uint32_t(3)); });
if (less(r4_24619, Value(0.8), 1)) {
continue;
}
double X_24620 = (({ double t42835 = i_24618; (t42835 + (num(r4_24619) / 0.8)); }) * g2_24617);
if (f2568(X_24620, z2_24595, world_22127, V5_22265, X0_22261, dX_22260, M7_22263, bridges_22278, tunnels_22279, town2_24556, near14_22277, side__24559, stop2_22281)) {
continue;
}
double y_24621 = ({ double t42839 = f2589(({ const Value t42836 = world_22127; ({ const Value t42837[] = {Value(X_24620)}; invoke(t42836, NM(42), SITE(27101), t42837, uint32_t(1)); }); }), Value(z2_24595), yh_22158, H0_22155, f3_22146, dz_22138); (t42839 - ((0.08 + (0.3 * num(({ const Value t42838[] = {get(world_22127, NM(492), SITE(27102)), Value((718.0 + e_24594)), Value(i_24618)}; call(G.hash_268, undefined, t42838, uint32_t(3)); })))) * m4_24596)); }); double W9_24622 = (num(smear_22227->v) * (0.5 + (0.72 * num(({ const Value t42840[] = {get(world_22127, NM(492), SITE(27103)), Value((719.0 + e_24594)), Value(i_24618)}; call(G.hash_268, undefined, t42840, uint32_t(3)); })))));
(void)({ const Value t42841 = c2_22125->v; ({ const Value t42842[] = {f2588(Value((X_24620 - W9_24622)), Value(z2_24595), carX_22156, s2_22148, f3_22146, dz_22138), Value((y_24621 - (({ Value t42847 = ({ const Value t42843 = world_22127; ({ const Value t42844[] = {Value((X_24620 - W9_24622))}; invoke(t42843, NM(42), SITE(27104), t42844, uint32_t(1)); }); }); (num(t42847) - num(({ const Value t42845 = world_22127; ({ const Value t42846[] = {Value(X_24620)}; invoke(t42845, NM(42), SITE(27105), t42846, uint32_t(1)); }); }))); }) * m4_24596)))}; invoke(t42841, NM(326), SITE(27106), t42842, uint32_t(2)); }); });
(void)({ const Value t42848 = c2_22125->v; ({ const Value t42849[] = {f2588(Value((X_24620 + W9_24622)), Value(z2_24595), carX_22156, s2_22148, f3_22146, dz_22138), Value((y_24621 - (({ Value t42854 = ({ const Value t42850 = world_22127; ({ const Value t42851[] = {Value((X_24620 + W9_24622))}; invoke(t42850, NM(42), SITE(27107), t42851, uint32_t(1)); }); }); (num(t42854) - num(({ const Value t42852 = world_22127; ({ const Value t42853[] = {Value(X_24620)}; invoke(t42852, NM(42), SITE(27108), t42853, uint32_t(1)); }); }))); }) * m4_24596)))}; invoke(t42848, NM(276), SITE(27109), t42849, uint32_t(2)); }); });
}
} }
(void)({ Value t42858 = c2_22125->v; ({ const Value t42857 = ({ const Value t42855[] = {(truthy(double(i32(e_24594) & i32(1.0))) ? leaf4_24567 : lo_24568), Value(({ double t42856 = (0.62 * num(q2_24554)); (t42856 * (0.4 + (0.6 * Jmax(num(get(L5_22183->v, NM(576), SITE(27110))), 0.35)))); }))}; call(G.css2_2566, undefined, t42855, uint32_t(2)); }); set(t42858, NM(289), t42857, SITE(27111)); t42857; }); });
(void)({ const double t42859 = 1.5; set(c2_22125->v, NM(290), Value(t42859), SITE(27112)); t42859; });
(void)({ const Value t42860 = c2_22125->v; invoke(t42860, NM(291), SITE(27113), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t42867 = ({ const Value t42866 = ({ const Value t42865 = ({ const Value t42864 = ({ const Value t42863 = ({ const Value t42862 = ({ const Value t42861 = some__24561; !truthy(t42861) ? t42861 : Value(!dryland_24562); }); !truthy(t42862) ? t42862 : Value(!truthy(get(RR_24555, NM(1391), SITE(27114)))); }); !truthy(t42863) ? t42863 : Value(less(white2_22177->v, Value(0.15), 0)); }); !truthy(t42864) ? t42864 : Value((summer3_24565 > 0.3)); }); !truthy(t42865) ? t42865 : Value(less(autumn2_22173->v, Value(0.7), 0)); }); !truthy(t42866) ? t42866 : Value(less(q2_24554, Value(0.55), 0)); }); !truthy(t42867) ? t42867 : Value(less(get(L5_22183->v, NM(65), SITE(27115)), Value(0.99), 0)); }))) {
{
Value cols3_24623 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_24624 = 0.0;
for (; (e_24624 < 9.0); (e_24624 = (e_24624 + 1.0))) {
{
double z2_24625 = ((e_24624 < 3.0) ? ((zA_24564 - 1.0) - (e_24624 * 2.0)) : (f2573((e_24624 + 2.0), z0_24571) - 0.3));
if (less(add(Value(z2_24625), dz_22138->v), Value(zMin_24572), 0)) {
break;
}
double m4_24626 = (num(f3_22146->v) / num(add(Value(z2_24625), dz_22138->v))); const Value t42869 = listOf(f2572(z2_24625, s2_22148, carX_22156, box11_22126, dz_22138, f3_22146, right2_22160)); Value a3_24627 = element(t42869, 0.0); Value b2_24628 = element(t42869, 1.0);
{ double i_24629 = std::floor((num(a3_24627) / 1.3));
for (; ({ double t42871 = i_24629; (t42871 < (num(b2_24628) / 1.3)); }); (i_24629 = (i_24629 + 1.0))) {
{
Value r4_24630 = ({ const Value t42872[] = {get(world_22127, NM(492), SITE(27116)), Value((724.0 + e_24624)), Value(i_24629)}; call(G.hash_268, undefined, t42872, uint32_t(3)); }); double X_24631 = (num(add(Value(i_24629), r4_24630)) * 1.3);
if ((less(r4_24630, Value(({ double t42875 = (0.1 + (0.4 * num(({ const Value t42873[] = {get(world_22127, NM(492), SITE(27117)), Value(727.0), Value((X_24631 / 60.0))}; call(G.noise_269, undefined, t42873, uint32_t(3)); })))); (t42875 * num(({ const Value t42874 = get(RR_24555, NM(1410), SITE(27118)); !t42874.none() ? t42874 : Value(1.0); }))); })), 1) || f2568(X_24631, z2_24625, world_22127, V5_22265, X0_22261, dX_22260, M7_22263, bridges_22278, tunnels_22279, town2_24556, near14_22277, side__24559, stop2_22281))) {
continue;
}
(void)({ Value t42885 = c2_22125->v; ({ const Value t42884 = ({ const Value t42876[] = {({ const Value t42877 = L5_22183->v; ({ const Value t42878[] = {element(cols3_24623, double(i32(num(({ double t42881 = ((num(({ const Value t42879[] = {get(world_22127, NM(492), SITE(27119)), Value(728.0), Value((X_24631 / 90.0))}; call(G.noise_269, undefined, t42879, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t42881), ({ const Value t42880[] = {get(world_22127, NM(492), SITE(27120)), Value(729.0), Value(i_24629)}; call(G.hash_268, undefined, t42880, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t42877, NM(193), SITE(27121), t42878, uint32_t(1)); }); }), Value(({ double t42883 = (0.9 * (1.0 - (num(q2_24554) / 0.55))); (t42883 * (1.0 - num(({ const Value t42882[] = {get(L5_22183->v, NM(65), SITE(27122)), Value(0.4), Value(0.99)}; call(G.ease_267, undefined, t42882, uint32_t(3)); })))); }))}; call(G.css2_2566, undefined, t42876, uint32_t(2)); }); set(t42885, NM(27), t42884, SITE(27123)); t42884; }); });
Value x_24632 = f2588(Value(X_24631), Value(z2_24625), carX_22156, s2_22148, f3_22146, dz_22138); double y_24633 = f2589(({ const Value t42886 = world_22127; ({ const Value t42887[] = {Value(X_24631)}; invoke(t42886, NM(42), SITE(27124), t42887, uint32_t(1)); }); }), Value(z2_24625), yh_22158, H0_22155, f3_22146, dz_22138); double up6_24634 = ((0.22 + (((e_24624 < 3.0) ? 0.4 : 0.2) * num(r4_24630))) * m4_24626);
if (((m4_24626 > 16.0) && less(q2_24554, Value(0.3), 0))) {
{
(void)({ const Value t42888 = c2_22125->v; invoke(t42888, NM(119), SITE(27125), nullptr, uint32_t(0)); });
(void)({ const Value t42889 = c2_22125->v; ({ const Value t42890[] = {add(x_24632, Value(((num(r4_24630) - 0.3) * 5.0))), Value(y_24633)}; invoke(t42889, NM(326), SITE(27126), t42890, uint32_t(2)); }); });
(void)({ const Value t42891 = c2_22125->v; ({ const Value t42892[] = {x_24632, Value((y_24633 - (up6_24634 * 0.5))), x_24632, Value((y_24633 - up6_24634))}; invoke(t42891, NM(327), SITE(27127), t42892, uint32_t(4)); }); });
(void)({ Value t42895 = c2_22125->v; ({ const Value t42894 = ({ const Value t42893[] = {lo_24568, Value(0.8)}; call(G.css2_2566, undefined, t42893, uint32_t(2)); }); set(t42895, NM(289), t42894, SITE(27128)); t42894; }); });
(void)({ const double t42896 = 1.0; set(c2_22125->v, NM(290), Value(t42896), SITE(27129)); t42896; });
(void)({ const Value t42897 = c2_22125->v; invoke(t42897, NM(291), SITE(27130), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42898 = c2_22125->v; invoke(t42898, NM(119), SITE(27131), nullptr, uint32_t(0)); });
(void)({ const Value t42899 = c2_22125->v; ({ const Value t42900[] = {x_24632, Value((y_24633 - up6_24634)), Value(Jmax(1.3, (0.055 * m4_24626))), Value(0.0), Value(G.TAU35_2629)}; invoke(t42899, NM(275), SITE(27132), t42900, uint32_t(5)); }); });
(void)({ const Value t42901 = c2_22125->v; invoke(t42901, NM(204), SITE(27133), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t42902 = stony_24563; !t42902 ? Value(t42902) : some__24561; }))) {
{
Value tops2_24635 = Value(array());
(void)({ const Value t42903 = c2_22125->v; invoke(t42903, NM(119), SITE(27134), nullptr, uint32_t(0)); });
{ double e_24636 = 0.0;
for (; (e_24636 < 7.0); (e_24636 = (e_24636 + 1.0))) {
{
double z2_24637 = ((e_24636 < 3.0) ? ((zA_24564 - 0.6) - (e_24636 * 2.1)) : (f2573((e_24636 + 3.0), z0_24571) - 0.5));
if (less(add(Value(z2_24637), dz_22138->v), Value(zMin_24572), 0)) {
break;
}
double m4_24638 = (num(f3_22146->v) / num(add(Value(z2_24637), dz_22138->v))); const Value t42905 = listOf(f2572(z2_24637, s2_22148, carX_22156, box11_22126, dz_22138, f3_22146, right2_22160)); Value a3_24639 = element(t42905, 0.0); Value b2_24640 = element(t42905, 1.0);
{ double i_24641 = std::floor((num(a3_24639) / 2.3));
for (; ({ double t42907 = i_24641; (t42907 < (num(b2_24640) / 2.3)); }); (i_24641 = (i_24641 + 1.0))) {
{
Value r4_24642 = ({ const Value t42908[] = {get(world_22127, NM(492), SITE(27135)), Value((734.0 + e_24636)), Value(i_24641)}; call(G.hash_268, undefined, t42908, uint32_t(3)); }); double X_24643 = (num(add(Value(i_24641), r4_24642)) * 2.3);
if ((less(r4_24642, Value(0.45), 1) || f2568(X_24643, z2_24637, world_22127, V5_22265, X0_22261, dX_22260, M7_22263, bridges_22278, tunnels_22279, town2_24556, near14_22277, side__24559, stop2_22281))) {
continue;
}
Value x_24644 = f2588(Value(X_24643), Value(z2_24637), carX_22156, s2_22148, f3_22146, dz_22138); double y_24645 = (f2589(({ const Value t42909 = world_22127; ({ const Value t42910[] = {Value(X_24643)}; invoke(t42909, NM(42), SITE(27136), t42910, uint32_t(1)); }); }), Value(z2_24637), yh_22158, H0_22155, f3_22146, dz_22138) + 1.0); double u_24646 = (((0.12 + (((0.8 * num(r4_24642)) * num(r4_24642)) * 2.0)) * m4_24638) * 0.6); double W9_24647 = (u_24646 + ((num(smear_22227->v) * m4_24638) * 0.25));
if ((u_24646 > 1.0)) {
(void)({ const Value t42911 = tops2_24635; ({ const Value t42912[] = {x_24644, Value(y_24645), Value(u_24646), Value(W9_24647)}; invoke(t42911, NM(2), SITE(27137), t42912, uint32_t(4)); }); });
}
(void)({ const Value t42913 = c2_22125->v; ({ const Value t42914[] = {Value((num(x_24644) - W9_24647)), Value(y_24645)}; invoke(t42913, NM(326), SITE(27138), t42914, uint32_t(2)); }); });
(void)({ const Value t42915 = c2_22125->v; ({ const Value t42916[] = {Value((num(x_24644) - (W9_24647 * 0.6))), Value((y_24645 - (u_24646 * 0.75)))}; invoke(t42915, NM(276), SITE(27139), t42916, uint32_t(2)); }); });
(void)({ const Value t42917 = c2_22125->v; ({ const Value t42918[] = {add(x_24644, Value((W9_24647 * 0.3))), Value((y_24645 - (u_24646 * 0.9)))}; invoke(t42917, NM(276), SITE(27140), t42918, uint32_t(2)); }); });
(void)({ const Value t42919 = c2_22125->v; ({ const Value t42920[] = {add(x_24644, Value(W9_24647)), Value((y_24645 - (u_24646 * 0.2)))}; invoke(t42919, NM(276), SITE(27141), t42920, uint32_t(2)); }); });
(void)({ const Value t42921 = c2_22125->v; ({ const Value t42922[] = {add(x_24644, Value((W9_24647 * 0.9))), Value(y_24645)}; invoke(t42921, NM(276), SITE(27142), t42922, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t42926 = c2_22125->v; ({ const Value t42925 = ({ const Value t42923[] = {({ const Value t42924[] = {rock3_22220->v, G.BLACK8_2646, Value(0.16)}; call(G.mixc3_2567, undefined, t42924, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_24554))))}; call(G.css2_2566, undefined, t42923, uint32_t(2)); }); set(t42926, NM(27), t42925, SITE(27143)); t42925; }); });
(void)({ const Value t42927 = c2_22125->v; invoke(t42927, NM(204), SITE(27144), nullptr, uint32_t(0)); });
(void)({ Value t42930 = c2_22125->v; ({ const Value t42929 = ({ const Value t42928[] = {line10_22222->v, Value((0.35 * (1.0 - num(q2_24554))))}; call(G.css2_2566, undefined, t42928, uint32_t(2)); }); set(t42930, NM(289), t42929, SITE(27145)); t42929; }); });
(void)({ const double t42931 = 0.8; set(c2_22125->v, NM(290), Value(t42931), SITE(27146)); t42931; });
(void)({ const Value t42932 = c2_22125->v; invoke(t42932, NM(291), SITE(27147), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_24635, SITE(27148)))) {
{
(void)({ const Value t42933 = c2_22125->v; invoke(t42933, NM(119), SITE(27149), nullptr, uint32_t(0)); });
{ double i_24648 = 0.0;
for (; ({ double t42935 = i_24648; less(Value(t42935), lengthOf(tops2_24635, SITE(27150)), 0); }); (void)(i_24648 = (i_24648 + 4.0))) {
{
Value x_24649 = element(tops2_24635, i_24648); Value y_24650 = element(tops2_24635, (i_24648 + 1.0)); Value u_24651 = element(tops2_24635, (i_24648 + 2.0)); Value W9_24652 = element(tops2_24635, (i_24648 + 3.0));
(void)({ const Value t42936 = c2_22125->v; ({ const Value t42937[] = {Value((num(x_24649) - (num(W9_24652) * 0.6))), Value((num(y_24650) - (num(u_24651) * 0.75)))}; invoke(t42936, NM(326), SITE(27151), t42937, uint32_t(2)); }); });
(void)({ const Value t42938 = c2_22125->v; ({ const Value t42939[] = {add(x_24649, Value((num(W9_24652) * 0.3))), Value((num(y_24650) - (num(u_24651) * 0.9)))}; invoke(t42938, NM(276), SITE(27152), t42939, uint32_t(2)); }); });
(void)({ const Value t42940 = c2_22125->v; ({ const Value t42941[] = {add(x_24649, W9_24652), Value((num(y_24650) - (num(u_24651) * 0.2)))}; invoke(t42940, NM(276), SITE(27153), t42941, uint32_t(2)); }); });
(void)({ const Value t42942 = c2_22125->v; ({ const Value t42943[] = {add(x_24649, Value((num(W9_24652) * 0.25))), Value((num(y_24650) - (num(u_24651) * 0.52)))}; invoke(t42942, NM(276), SITE(27154), t42943, uint32_t(2)); }); });
(void)({ const Value t42944 = c2_22125->v; ({ const Value t42945[] = {Value((num(x_24649) - (num(W9_24652) * 0.55))), Value((num(y_24650) - (num(u_24651) * 0.5)))}; invoke(t42944, NM(276), SITE(27155), t42945, uint32_t(2)); }); });
(void)({ const Value t42946 = c2_22125->v; invoke(t42946, NM(277), SITE(27156), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t42950 = c2_22125->v; ({ const Value t42949 = ({ const Value t42947[] = {({ const Value t42948[] = {rock3_22220->v, pale2_22221->v, Value((0.13 + (0.15 * num(get(L5_22183->v, NM(576), SITE(27157))))))}; call(G.mixc3_2567, undefined, t42948, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_24554))))}; call(G.css2_2566, undefined, t42947, uint32_t(2)); }); set(t42950, NM(27), t42949, SITE(27158)); t42949; }); });
(void)({ const Value t42951 = c2_22125->v; invoke(t42951, NM(204), SITE(27159), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t42953 = ({ const Value t42952 = get(RR_24555, NM(450), SITE(27160)); !truthy(t42952) ? t42952 : Value(!town2_24556); }); !truthy(t42953) ? t42953 : Value(less(q2_24554, Value(0.97), 0)); }))) {
for (Walk t42954(get(RR_24555, NM(450), SITE(27161))); t42954.next();) { const Value t42955 = listOf(t42954.now()); Value name_24653 = element(t42955, 0.0); Value lo2_24654 = element(t42955, 1.0); Value hi_24655 = element(t42955, 2.0); Value share9_24656 = element(t42955, 3.0); Value col_24657 = element(t42955, 4.0);
{
Value G24_24658 = element(G.SHAPES2_2673, name_24653); Value C7_24659 = ({ const Value t42957 = ({ const Value t42956 = f2601(col_24657, doy_22172); truthy(t42956) ? t42956 : element(LEAFS2_22211->v, name_24653); }); truthy(t42957) ? t42957 : get(LEAFS2_22211->v, NM(1105), SITE(27162)); });
{ double e_24660 = 3.0;
for (; (e_24660 < 12.0); (e_24660 = (e_24660 + 1.0))) {
{
double z2_24661 = (f2573(e_24660, z0_24571) - 0.7); double m4_24662 = (num(f3_22146->v) / num(add(Value(z2_24661), dz_22138->v))); const Value t42959 = listOf(f2572(z2_24661, s2_22148, carX_22156, box11_22126, dz_22138, f3_22146, right2_22160)); Value a3_24663 = element(t42959, 0.0); Value b2_24664 = element(t42959, 1.0); double gap3_24665 = 3.1; double grow3_24666 = Jmin(1.0, ((num(add(Value(z2_24661), dz_22138->v)) - zMin_24572) / 0.8));
if ((grow3_24666 <= 0.0)) {
break;
}
(void)({ const Value t42960 = c2_22125->v; invoke(t42960, NM(119), SITE(27163), nullptr, uint32_t(0)); });
{ double i_24667 = std::floor(((num(a3_24663) - (num(hi_24655) * 1.5)) / gap3_24665));
for (; ({ double t42962 = i_24667; (t42962 <= (num(add(b2_24664, Value((num(hi_24655) * 1.5)))) / gap3_24665)); }); (i_24667 = (i_24667 + 1.0))) {
{
Value r4_24668 = ({ const Value t42963[] = {get(world_22127, NM(492), SITE(27164)), Value(({ double t42964 = (760.0 + e_24660); (t42964 + (num(lo2_24654) * 90.0)); })), Value(i_24667)}; call(G.hash_268, undefined, t42963, uint32_t(3)); });
if (less(r4_24668, Value((num(share9_24656) * ((0.35 + (1.3 * num(({ const Value t42965[] = {get(world_22127, NM(492), SITE(27165)), Value(758.0), Value(({ double t42966 = (i_24667 / 9.0); (t42966 + (e_24660 * 3.3)); }))}; call(G.noise_269, undefined, t42965, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24669 = (({ double t42967 = i_24667; (t42967 + (num(r4_24668) / num(share9_24656))); }) * gap3_24665);
if (f2568(X_24669, z2_24661, world_22127, V5_22265, X0_22261, dX_22260, M7_22263, bridges_22278, tunnels_22279, town2_24556, near14_22277, side__24559, stop2_22281)) {
continue;
}
double zi_24670 = (z2_24661 * (1.0 - (0.1 * num(({ const Value t42968[] = {get(world_22127, NM(492), SITE(27166)), Value(759.0), Value(i_24667)}; call(G.hash_268, undefined, t42968, uint32_t(3)); }))))); double T7_24671 = (num(({ const Value t42969[] = {lo2_24654, hi_24655, ({ const Value t42970[] = {get(world_22127, NM(492), SITE(27167)), Value((757.0 + e_24660)), Value(i_24667)}; call(G.hash_268, undefined, t42970, uint32_t(3)); })}; call(G.mix3_265, undefined, t42969, uint32_t(3)); })) * m4_24662);
if (truthy(WX_22184->v)) {
{
(void)({ const double t42971 = m4_24662; set(WX_22184->v, NM(1498), Value(t42971), SITE(27168)); t42971; });
(void)({ const Value t42972 = f2588(s2_22148->v, Value(zi_24670), carX_22156, s2_22148, f3_22146, dz_22138); set(WX_22184->v, NM(58), t42972, SITE(27169)); t42972; });
(void)(G.BEND_2682 = ({ const Value t42973 = WX_22184->v; ({ const Value t42974[] = {f2588(Value(X_24669), Value(zi_24670), carX_22156, s2_22148, f3_22146, dz_22138), Value(i_24667), name_24653}; invoke(t42973, NM(708), SITE(27170), t42974, uint32_t(3)); }); }));
}
}
(void)({ const Value t42975[] = {c2_22125->v, ({ const Value t42979 = ({ const bool t42977 = (T7_24671 < 44.0); !t42977 ? Value(t42977) : get(element(G24_24658, double(i32(({ double t42976 = (i_24667 * 3.0); (t42976 + e_24660); })) & i32(3.0))), NM(58), SITE(27171)); }); truthy(t42979) ? t42979 : element(G24_24658, double(i32(({ double t42978 = (i_24667 * 3.0); (t42978 + e_24660); })) & i32(3.0))); }), f2588(Value(X_24669), Value(zi_24670), carX_22156, s2_22148, f3_22146, dz_22138), Value((f2589(({ const Value t42980 = world_22127; ({ const Value t42981[] = {Value(X_24669)}; invoke(t42980, NM(42), SITE(27172), t42981, uint32_t(1)); }); }), Value(zi_24670), yh_22158, H0_22155, f3_22146, dz_22138) + 2.0)), Value((T7_24671 * grow3_24666)), Value((1.15 + (((num(smear_22227->v) * m4_24662) * 0.3) / T7_24671)))}; call(G.poly_2684, undefined, t42975, uint32_t(6)); });
}
} }
(void)({ Value t42987 = c2_22125->v; ({ const Value t42986 = ({ const Value t42982[] = {({ const Value t42983[] = {f2605(({ const Value t42984 = L5_22183->v; ({ const Value t42985[] = {C7_24659}; invoke(t42984, NM(193), SITE(27173), t42985, uint32_t(1)); }); }), Value(0.8), snowy7_22215, white2_22177), get(L5_22183->v, NM(104), SITE(27174)), Value((0.3 * (1.0 - num(get(L5_22183->v, NM(576), SITE(27175))))))}; call(G.mixc3_2567, undefined, t42983, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_24554))))}; call(G.css2_2566, undefined, t42982, uint32_t(2)); }); set(t42987, NM(27), t42986, SITE(27176)); t42986; }); });
(void)({ const Value t42988[] = {Value(function(w2574, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t42988, uint32_t(1)); });
if ((less(q2_24554, Value(0.5), 0) && !truthy(get(G24_24658, NM(294), SITE(27177))))) {
{
(void)({ Value t42991 = c2_22125->v; ({ const Value t42990 = ({ const Value t42989[] = {line10_22222->v, Value((0.3 * (1.0 - (2.0 * num(q2_24554)))))}; call(G.css2_2566, undefined, t42989, uint32_t(2)); }); set(t42991, NM(289), t42990, SITE(27178)); t42990; }); });
(void)({ const double t42992 = 0.8; set(c2_22125->v, NM(290), Value(t42992), SITE(27179)); t42992; });
(void)({ const Value t42993 = c2_22125->v; invoke(t42993, NM(291), SITE(27180), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2682 = Value(0.0));
}
} }
}
}
}
if (truthy(({ const bool t42994 = town2_24556; !t42994 ? Value(t42994) : lengthOf(get(side__24559, NM(329), SITE(27181)), SITE(27182)); }))) {
(void)({ const Value t42995 = side__24559; ({ const Value t42996[] = {made(SHAPE(492), {Value(zb__24558), q2_24554, Value(function(w2575, "lamp", 2, {Value(reinterpret_cast<uint64_t>(LIT6_22268), 0), Value(reinterpret_cast<uint64_t>(near14_22277), 0), Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(doy_22172), 0), world_22127, Value(reinterpret_cast<uint64_t>(now4_22208), 0), Value(reinterpret_cast<uint64_t>(RG_22139), 0)}, 2)), Value(function(w2576, "lit", 2, {Value(reinterpret_cast<uint64_t>(L5_22183), 0)}, 2))})}; invoke(t42995, NM(875), SITE(27183), t42996, uint32_t(1)); }); });
}
double G23_24574 = 340.0; double z_24575 = Jmin((zA_24564 - 3.6), (21.6 - num(off3_22136))); double m3_24576 = (num(f3_22146->v) / num(add(Value(z_24575), dz_22138->v))); const Value t42997 = listOf(f2572(z_24575, s2_22148, carX_22156, box11_22126, dz_22138, f3_22146, right2_22160)); Value a2_24577 = element(t42997, 0.0); Value b_24578 = element(t42997, 1.0);
{ Box* j_24677 = box(Value(std::floor((num(a2_24577) / G23_24574))));
for (bool t42998 = false;; t42998 = true) { if (t42998) { j_24677 = box(j_24677->v); (j_24677->v = Value((num(j_24677->v) + 1.0)));
 } if (!({ Value t42999 = j_24677->v; less(t42999, Value(std::floor((num(b_24578) / G23_24574))), 2); })) break;
{
Value r4_24678 = ({ const Value t43000[] = {get(world_22127, NM(492), SITE(27184)), Value(740.0), j_24677->v}; call(G.hash_268, undefined, t43000, uint32_t(3)); }); Value RF_24679 = element(RG_22139->v, get(({ const Value t43001 = world_22127; ({ const Value t43002[] = {Value((num(add(j_24677->v, Value(0.5))) * G23_24574)), Value(12.0)}; invoke(t43001, NM(81), SITE(27185), t43002, uint32_t(2)); }); }), NM(650), SITE(27186))); bool dryland2_24680 = !!truthy(get(RF_24679, NM(744), SITE(27187)));
if (truthy(({ const Value t43009 = ({ const Value t43006 = ({ const Value t43004 = ({ const Value t43003 = get(RF_24679, NM(487), SITE(27188)); !truthy(t43003) ? t43003 : Value(!truthy(get(RF_24679, NM(142), SITE(27189)))); }); truthy(t43004) ? t43004 : Value(town2_24556); }); truthy(t43006) ? t43006 : Value(less(r4_24678, ({ const Value t43005 = get(RF_24679, NM(1593), SITE(27190)); !t43005.none() ? t43005 : Value((dryland2_24680 ? 0.55 : (less(get(RF_24679, NM(552), SITE(27191)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t43009) ? t43009 : ({ const Value t43007 = stations_22280->v; ({ const Value t43008[] = {Value(function(w2578, "", 1, {Value(reinterpret_cast<uint64_t>(j_24677), 0), Value(G23_24574)}, 2))}; invoke(t43007, NM(73), SITE(27192), t43008, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24681 = (truthy(get(RF_24679, NM(1551), SITE(27193))) ? (less(r4_24678, Value(0.3), 0) ? TX(1531) : TX(2054)) : ((dryland2_24680 || less(r4_24678, Value(0.36), 0)) ? TX(262) : TX(2054))); Value runs5_24683 = Value(array());
{
double A4_24686 = ((num(j_24677->v) * G23_24574) + 12.0); double B15_24687 = ({ double t43011 = (((num(j_24677->v) * G23_24574) + G23_24574) - 12.0); (t43011 - (90.0 * num(({ const Value t43010[] = {get(world_22127, NM(492), SITE(27194)), Value(741.0), j_24677->v}; call(G.hash_268, undefined, t43010, uint32_t(3)); })))); });
Value from4_24688 = null;
{ double X_24689 = A4_24686;
for (; (X_24689 < (B15_24687 + 12.0)); (void)(X_24689 = (X_24689 + 12.0))) {
{
bool ok2_24690 = ((((X_24689 + 12.0) <= B15_24687) && !f2568(X_24689, MISSING, world_22127, V5_22265, X0_22261, dX_22260, M7_22263, bridges_22278, tunnels_22279, town2_24556, near14_22277, side__24559, stop2_22281)) && !f2568((X_24689 + 12.0), MISSING, world_22127, V5_22265, X0_22261, dX_22260, M7_22263, bridges_22278, tunnels_22279, town2_24556, near14_22277, side__24559, stop2_22281));
if ((ok2_24690 && equal(from4_24688, null))) {
(void)(from4_24688 = Value(X_24689));
}
if ((!ok2_24690 && !equal(from4_24688, null))) {
{
double g_24691 = (equal(kind3_24681, TX(1531)) ? 0.0 : (equal(kind3_24681, TX(262)) ? 3.2 : 2.4)); Value A5_24692 = (truthy(g_24691) ? Value((std::ceil((num(from4_24688) / g_24691)) * g_24691)) : from4_24688); double B16_24693 = (truthy(g_24691) ? (std::floor((X_24689 / g_24691)) * g_24691) : X_24689);
if ((less(Value(B16_24693), a2_24577, 1) && less(A5_24692, b_24578, 0))) {
(void)({ const Value t43013 = runs5_24683; ({ const Value t43014[] = {listed({Value(Jmax(num(A5_24692), num(a2_24577))), Value(Jmin(B16_24693, num(b_24578))), A5_24692, Value(B16_24693)})}; invoke(t43013, NM(2), SITE(27195), t43014, uint32_t(1)); }); });
}
(void)(from4_24688 = null);
}
}
}
} }
}
for (Walk t43015(runs5_24683); t43015.next();) { const Value t43016 = listOf(t43015.now()); Value xa_24694 = element(t43016, 0.0); Value xb_24695 = element(t43016, 1.0); Value A4_24696 = element(t43016, 2.0); Value B15_24697 = element(t43016, 3.0);
{
if (((num(xb_24695) - num(xa_24694)) < 0.1)) {
continue;
}
double n3_24698 = Jmax(2.0, std::ceil(((num(xb_24695) - num(xa_24694)) / 3.0)));
if (equal(kind3_24681, TX(1531))) {
{
Value XS_24709 = Value(array());
{
Value X_24717 = xa_24694;
while (less(X_24717, xb_24695, 0)) {
{
(void)({ const Value t43017 = XS_24709; ({ const Value t43018[] = {X_24717}; invoke(t43017, NM(2), SITE(27196), t43018, uint32_t(1)); }); });
double st7_24718 = ((std::floor(((num(X_24717) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_24554, Value(0.6), 0) && less(Value(st7_24718), xb_24695, 0))) {
(void)({ const Value t43019 = XS_24709; ({ const Value t43020[] = {Value((st7_24718 - 0.05))}; invoke(t43019, NM(2), SITE(27197), t43020, uint32_t(1)); }); });
}
(void)(X_24717 = (less(q2_24554, Value(0.6), 0) ? Value(st7_24718) : add(X_24717, Value(1.86))));
}
}
(void)({ const Value t43021 = XS_24709; ({ const Value t43022[] = {xb_24695}; invoke(t43021, NM(2), SITE(27198), t43022, uint32_t(1)); }); });
}

(void)({ const Value t43023 = c2_22125->v; invoke(t43023, NM(119), SITE(27199), nullptr, uint32_t(0)); });
(void)({ const Value t43024 = XS_24709; ({ const Value t43025[] = {Value(function(w2585, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), world_22127, q2_24554, A4_24696, B15_24697, Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(z_24575), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(m3_24576), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2))}; invoke(t43024, NM(21), SITE(27200), t43025, uint32_t(1)); }); });
{ double i_24727 = (num(lengthOf(XS_24709, SITE(27201))) - 1.0);
for (; (i_24727 >= 0.0); (i_24727 = (i_24727 - 1.0))) {
{
const Value t43027 = listOf(f2583(element(XS_24709, i_24727), Value(0.0), PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155)); Value x_24728 = element(t43027, 0.0); Value y_24729 = element(t43027, 1.0);
(void)({ const Value t43028 = c2_22125->v; ({ const Value t43029[] = {x_24728, add(y_24729, Value(2.0))}; invoke(t43028, NM(276), SITE(27202), t43029, uint32_t(2)); }); });
}
} }
(void)({ const Value t43030 = c2_22125->v; invoke(t43030, NM(277), SITE(27203), nullptr, uint32_t(0)); });
(void)({ Value t43034 = c2_22125->v; ({ const Value t43033 = ({ const Value t43031[] = {({ const Value t43032[] = {rock3_22220->v, G.BLACK8_2646, Value(0.1)}; call(G.mixc3_2567, undefined, t43032, uint32_t(3)); })}; call(G.css2_2566, undefined, t43031, uint32_t(1)); }); set(t43034, NM(27), t43033, SITE(27204)); t43033; }); });
(void)({ const Value t43035 = c2_22125->v; invoke(t43035, NM(204), SITE(27205), nullptr, uint32_t(0)); });
(void)({ const Value t43036 = c2_22125->v; invoke(t43036, NM(119), SITE(27206), nullptr, uint32_t(0)); });
(void)({ const Value t43037 = XS_24709; ({ const Value t43038[] = {Value(function(w2586, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), world_22127, q2_24554, A4_24696, B15_24697, Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(z_24575), Value(reinterpret_cast<uint64_t>(PY_22162), 0), Value(m3_24576), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2))}; invoke(t43037, NM(21), SITE(27207), t43038, uint32_t(1)); }); });
(void)({ Value t43043 = c2_22125->v; ({ const Value t43042 = ({ const Value t43039[] = {(less(white2_22177->v, Value(0.3), 1) ? ({ const Value t43040[] = {get(L5_22183->v, NM(104), SITE(27208)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_22183->v, NM(576), SITE(27209))))))}; call(G.mixc3_2567, undefined, t43040, uint32_t(3)); }) : ({ const Value t43041[] = {rock3_22220->v, pale2_22221->v, Value((0.16 + (0.16 * num(get(L5_22183->v, NM(576), SITE(27210))))))}; call(G.mixc3_2567, undefined, t43041, uint32_t(3)); })), Value(0.9)}; call(G.css2_2566, undefined, t43039, uint32_t(2)); }); set(t43043, NM(289), t43042, SITE(27211)); t43042; }); });
(void)({ Value t43045 = c2_22125->v; ({ const double t43044 = Jmax(1.0, ((less(white2_22177->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_24576)); set(t43045, NM(290), Value(t43044), SITE(27212)); t43044; }); });
(void)({ const Value t43046 = c2_22125->v; invoke(t43046, NM(291), SITE(27213), nullptr, uint32_t(0)); });
(void)f2584(0.2, ({ const Value t43047[] = {rock3_22220->v, G.BLACK8_2646, Value(0.5)}; call(G.mixc3_2567, undefined, t43047, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_24576)), c2_22125, XS_24709, world_22127, q2_24554, A4_24696, B15_24697, PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
(void)f2584(0.44, ({ const Value t43048[] = {rock3_22220->v, G.BLACK8_2646, Value(0.45)}; call(G.mixc3_2567, undefined, t43048, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_24576)), c2_22125, XS_24709, world_22127, q2_24554, A4_24696, B15_24697, PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155);
if (less(q2_24554, Value(0.2), 1)) {
{
(void)({ Value t43050 = ({ const Value t43049[] = {rock3_22220->v, G.BLACK8_2646, Value(0.3)}; call(G.mixc3_2567, undefined, t43049, uint32_t(3)); }); f2584(0.1, t43050, (0.5 * num(q2_24554)), (0.06 * m3_24576), c2_22125, XS_24709, world_22127, q2_24554, A4_24696, B15_24697, PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155); });
(void)({ Value t43052 = ({ const Value t43051[] = {rock3_22220->v, pale2_22221->v, Value(0.2)}; call(G.mixc3_2567, undefined, t43051, uint32_t(3)); }); f2584(0.32, t43052, (0.4 * num(q2_24554)), (0.08 * m3_24576), c2_22125, XS_24709, world_22127, q2_24554, A4_24696, B15_24697, PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155); });
(void)({ Value t43054 = ({ const Value t43053[] = {rock3_22220->v, G.BLACK8_2646, Value(0.24)}; call(G.mixc3_2567, undefined, t43053, uint32_t(3)); }); f2584(0.55, t43054, (0.5 * num(q2_24554)), (0.05 * m3_24576), c2_22125, XS_24709, world_22127, q2_24554, A4_24696, B15_24697, PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155); });
}
}
if (less(q2_24554, Value(0.8), 0)) {
{
(void)({ const Value t43055 = c2_22125->v; invoke(t43055, NM(119), SITE(27214), nullptr, uint32_t(0)); });
{ double i_24732 = std::floor((num(xa_24694) / 0.62));
for (; ({ double t43057 = i_24732; (t43057 < (num(xb_24695) / 0.62)); }); (i_24732 = (i_24732 + 1.0))) {
{ double e_24733 = 0.0;
for (; (e_24733 < 3.0); (e_24733 = (e_24733 + 1.0))) {
{
double X_24734 = (({ double t43061 = ({ double t43059 = i_24732; (t43059 + (0.5 * double(i32(e_24733) & i32(1.0)))); }); (t43061 + (0.3 * num(({ const Value t43060[] = {get(world_22127, NM(492), SITE(27215)), Value((744.0 + e_24733)), Value(i_24732)}; call(G.hash_268, undefined, t43060, uint32_t(3)); })))); }) * 0.62); Value u_24735 = ({ Value t43062 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t43062, e_24733); }); double t_24736 = f2582(Value(X_24734), world_22127, q2_24554, A4_24696, B15_24697);
if ((less(Value(X_24734), xa_24694, 0) || less(Value(t_24736), add(u_24735, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t43063 = c2_22125->v; ({ Arr* t43064 = array(1); spread(t43064, f2583(Value(X_24734), u_24735, PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155)); const Value t43064r = invoke(t43063, NM(326), SITE(27216), t43064->a, uint32_t(t43064->n)); keep(t43064); t43064r; }); });
(void)({ const Value t43065 = c2_22125->v; ({ Arr* t43066 = array(1); spread(t43066, f2583(Value((X_24734 + 0.05)), Value(Jmin(t_24736, num(add(u_24735, Value(((e_24733 == 1.0) ? 0.24 : 0.2)))))), PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155)); const Value t43066r = invoke(t43065, NM(276), SITE(27217), t43066->a, uint32_t(t43066->n)); keep(t43066); t43066r; }); });
}
} }
} }
(void)({ Value t43070 = c2_22125->v; ({ const Value t43069 = ({ const Value t43067[] = {({ const Value t43068[] = {rock3_22220->v, G.BLACK8_2646, Value(0.6)}; call(G.mixc3_2567, undefined, t43068, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_24554))))}; call(G.css2_2566, undefined, t43067, uint32_t(2)); }); set(t43070, NM(289), t43069, SITE(27218)); t43069; }); });
(void)({ const double t43071 = 1.0; set(c2_22125->v, NM(290), Value(t43071), SITE(27219)); t43071; });
(void)({ const Value t43072 = c2_22125->v; invoke(t43072, NM(291), SITE(27220), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43073 = c2_22125->v; invoke(t43073, NM(119), SITE(27221), nullptr, uint32_t(0)); });
for (Walk t43074(listed({listed({A4_24696, Value(1.0)}), listed({B15_24697, Value((-1.0))})})); t43074.next();) { const Value t43075 = listOf(t43074.now()); Value E2_24737 = element(t43075, 0.0); Value d_24738 = element(t43075, 1.0);
{ double e_24739 = 0.0;
for (; (e_24739 < 7.0); (e_24739 = (e_24739 + 1.0))) {
{
Value X_24740 = add(E2_24737, Value((num(d_24738) * ((9.0 * num(({ const Value t43077[] = {get(world_22127, NM(492), SITE(27222)), Value(747.0), Value(e_24739)}; call(G.hash_268, undefined, t43077, uint32_t(3)); }))) - 2.2)))); double u_24741 = (0.1 + (0.16 * num(({ const Value t43078[] = {get(world_22127, NM(492), SITE(27223)), Value(748.0), Value(e_24739)}; call(G.hash_268, undefined, t43078, uint32_t(3)); })))); double w2_24742 = ((u_24741 * 1.5) + (num(smear_22227->v) * 0.25));
if ((less(X_24740, Value((num(xa_24694) - 3.0)), 0) || less(X_24740, add(xb_24695, Value(3.0)), 1))) {
continue;
}
const Value t43079 = listOf(f2583(X_24740, Value(0.0), PX_22161, z_24575, PY_22162, m3_24576, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155)); Value x_24743 = element(t43079, 0.0); Value y_24744 = element(t43079, 1.0);
(void)({ const Value t43080 = c2_22125->v; ({ const Value t43081[] = {Value((num(x_24743) - (w2_24742 * m3_24576))), add(y_24744, Value(2.0))}; invoke(t43080, NM(326), SITE(27224), t43081, uint32_t(2)); }); });
(void)({ const Value t43082 = c2_22125->v; ({ const Value t43083[] = {Value((num(x_24743) - (u_24741 * m3_24576))), Value((num(y_24744) - ((u_24741 * m3_24576) * 0.8)))}; invoke(t43082, NM(276), SITE(27225), t43083, uint32_t(2)); }); });
(void)({ const Value t43084 = c2_22125->v; ({ const Value t43085[] = {add(x_24743, Value(((u_24741 * 0.5) * m3_24576))), Value((num(y_24744) - (u_24741 * m3_24576)))}; invoke(t43084, NM(276), SITE(27226), t43085, uint32_t(2)); }); });
(void)({ const Value t43086 = c2_22125->v; ({ const Value t43087[] = {add(x_24743, Value((w2_24742 * m3_24576))), add(y_24744, Value(2.0))}; invoke(t43086, NM(276), SITE(27227), t43087, uint32_t(2)); }); });
}
} }
}
(void)({ Value t43091 = c2_22125->v; ({ const Value t43090 = ({ const Value t43088[] = {({ const Value t43089[] = {rock3_22220->v, G.BLACK8_2646, Value(0.04)}; call(G.mixc3_2567, undefined, t43089, uint32_t(3)); })}; call(G.css2_2566, undefined, t43088, uint32_t(1)); }); set(t43091, NM(27), t43090, SITE(27228)); t43090; }); });
(void)({ const Value t43092 = c2_22125->v; invoke(t43092, NM(204), SITE(27229), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24745 = ({ const Value t43093 = L5_22183->v; ({ const Value t43094[] = {(equal(kind3_24681, TX(262)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t43093, NM(193), SITE(27230), t43094, uint32_t(1)); }); }); double gap3_24746 = (equal(kind3_24681, TX(262)) ? 3.2 : 2.4); double W9_24747 = ((equal(kind3_24681, TX(262)) ? 0.08 : 0.12) * m3_24576); double sm_24748 = ((num(smear_22227->v) * m3_24576) * 0.12);
if (equal(kind3_24681, TX(262))) {
for (Walk t43095(listed({Value(0.35), Value(0.62), Value(0.88)})); t43095.next();) { Value u_24749 = t43095.now();
(void)f2580(u_24749, Jmax(0.8, (0.028 * m3_24576)), ({ const Value t43096 = L5_22183->v; ({ const Value t43097[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t43096, NM(193), SITE(27231), t43097, uint32_t(1)); }); }), 0.7, c2_22125, n3_24698, xa_24694, xb_24695, PX_22161, z_24575, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155);
}
} else {
for (Walk t43098(listed({Value(0.42), Value(0.8)})); t43098.next();) { Value u_24750 = t43098.now();
(void)f2580(u_24750, (0.11 * m3_24576), wood5_24745, 0.95, c2_22125, n3_24698, xa_24694, xb_24695, PX_22161, z_24575, PY_22162, carX_22156, s2_22148, f3_22146, dz_22138, world_22127, yh_22158, H0_22155);
}
}
(void)({ const Value t43099 = c2_22125->v; invoke(t43099, NM(119), SITE(27232), nullptr, uint32_t(0)); });
{ double X_24751 = (std::ceil(((num(xa_24694) / gap3_24746) - 0.001)) * gap3_24746);
for (; ({ double t43101 = X_24751; less(Value(t43101), add(xb_24695, Value(0.01)), 0); }); (void)(X_24751 = (X_24751 + gap3_24746))) {
{
Value x_24752 = f2588(Value(X_24751), Value(z_24575), carX_22156, s2_22148, f3_22146, dz_22138); double y_24753 = f2589(Value(f2579(Value(X_24751), world_22127)), Value(z_24575), yh_22158, H0_22155, f3_22146, dz_22138);
(void)({ const Value t43102 = c2_22125->v; ({ const Value t43103[] = {Value(((num(x_24752) - (W9_24747 / 2.0)) - (sm_24748 / 2.0))), Value((y_24753 - (0.98 * m3_24576))), Value((W9_24747 + sm_24748)), Value(((0.98 * m3_24576) + 2.0))}; invoke(t43102, NM(120), SITE(27233), t43103, uint32_t(4)); }); });
}
} }
(void)({ Value t43106 = c2_22125->v; ({ const Value t43105 = ({ const Value t43104[] = {wood5_24745, Value(Jmax(0.7, (W9_24747 / (W9_24747 + (sm_24748 * 0.8)))))}; call(G.css2_2566, undefined, t43104, uint32_t(2)); }); set(t43106, NM(27), t43105, SITE(27234)); t43105; }); });
(void)({ const Value t43107 = c2_22125->v; invoke(t43107, NM(204), SITE(27235), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// lampsOf 82635
Value f2635(Value t_24916, Value fn_24917, Box* near14_22277, Box* X0_22261, Box* X1_22262, Box* LIT6_22268, Box* L5_22183, Box* doy_22172, Value world_22127, Box* now4_22208, Box* RG_22139) { Globals& G = *now_; 
{ double N8_24918 = std::ceil((({ Value t43461 = ({ const Value t43460[] = {t_24916, near14_22277->v, Value(20.0)}; call(G.begins_1031, undefined, t43460, uint32_t(3)); }); Jmax(num(t43461), ((num(X0_22261->v) - G.APART3_1782) - 9.0)); }) / 35.0));
for (; ({ double t43463 = (N8_24918 * 35.0); (t43463 < ({ double t43462 = (num(get(t_24916, NM(101), SITE(27418))) - 20.0); Jmin(t43462, num(add(add(X1_22262->v, Value(G.APART3_1782)), Value(9.0)))); })); }); (N8_24918 = (N8_24918 + 1.0))) {
{
Value l_24919 = f2294(t_24916, N8_24918, doy_22172, world_22127, now4_22208, RG_22139, near14_22277); double on14_24920 = (truthy(get(l_24919, NM(1287), SITE(27420))) ? 0.0 : (num(LIT6_22268->v) * num(({ const Value t43464[] = {L5_22183->v, get(l_24919, NM(492), SITE(27419))}; call(G.street_2605, undefined, t43464, uint32_t(2)); }))));
if ((on14_24920 > 0.01)) {
(void)({ const Value t43465[] = {l_24919, Value(on14_24920)}; call(fn_24917, undefined, t43465, uint32_t(2)); });
}
}
} }
return undefined;
}
// r 88563
Value w2761(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25548 = c.fn->held_()[0]; const Value q2_25550 = c.fn->held_()[1];  Value n3_25553 = c[0]; 
return ({ const Value t44428[] = {get(get(K2_25548, NM(500), SITE(28165)), NM(492), SITE(28166)), add(Value(1750.0), n3_25553), ({ const Value t44429 = get(q2_25550, NM(127), SITE(28167)); truthy(t44429) ? t44429 : Value(0.0); })}; call(G.hash_268, undefined, t44428, uint32_t(3)); });
}
// function 90402
Value w2814(const Call& c) { (void)c;     Value i_25895 = c[0]; 
return Value((!equal(get(i_25895, NM(83), SITE(28597)), TX(616)) || less(get(i_25895, NM(493), SITE(28598)), Value(90.0), 0)));
}
// groves 91971
Value f2862(Value K2_26251, Value n3_26252, Value z_26253, Value i0_26254, Value N8_26255, Value x02_26256, Value dx_26257, Value SP_26258, Value Y_26259) { Globals& G = *now_; 
const Value t45842 = K2_26251; needObject(t45842); Value c2_26260 = get(t45842, NM(186), SITE(29046)); Value css12_26261 = get(t45842, NM(555), SITE(29047)); Value L5_26262 = get(t45842, NM(207), SITE(29048)); Value sd_26263 = get(get(K2_26251, NM(500), SITE(29049)), NM(492), SITE(29050)); double m3_26264 = ({ Value t45843 = get(K2_26251, NM(116), SITE(29051)); (num(t45843) / num(add(z_26253, get(K2_26251, NM(587), SITE(29052))))); }); Value on14_26265 = ({ const Value t45844[] = {K2_26251, TX(962)}; call(G.share3_2905, undefined, t45844, uint32_t(2)); }); double doy_26266 = Jmod(num(({ Value t45845 = get(get(K2_26251, NM(500), SITE(29053)), NM(629), SITE(29054)); add(t45845, Value((num(get(get(K2_26251, NM(268), SITE(29055)), NM(174), SITE(29056))) / 24.0))); })), 365.0); Value d_26267 = Value(array());
{ double i_26269 = 0.0;
for (; less(Value(i_26269), N8_26255, 0); (i_26269 = (i_26269 + 1.0))) {
{
double X_26270 = (num(add(i0_26254, Value(i_26269))) * num(dx_26257));
(void)({ const Value t45847 = d_26267; ({ const Value t45848[] = {Value(((less(({ const Value t45852[] = {Value(X_26270)}; call(on14_26265, undefined, t45852, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t45853[] = {K2_26251, TX(2100)}; call(G.has5_2904, undefined, t45853, uint32_t(2)); }))) ? (num(({ Value t45851 = ({ const Value t45849[] = {sd_26263, add(Value(1810.0), n3_26252), Value((X_26270 / (num(z_26253) * 0.3)))}; call(G.noise_269, undefined, t45849, uint32_t(3)); }); add(t45851, Value((0.5 * num(({ const Value t45850[] = {sd_26263, add(Value(1815.0), n3_26252), Value((X_26270 / (num(z_26253) * 0.08)))}; call(G.noise_269, undefined, t45850, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t45847, NM(2), SITE(29057), t45848, uint32_t(1)); }); });
}
} }
Value q2_26268 = get(f2839(G.leaf2_2915, Value(doy_26266)), NM(1644), SITE(29058));
(void)({ const Value t45854 = c2_26260; invoke(t45854, NM(119), SITE(29059), nullptr, uint32_t(0)); });
(void)({ const Value t45855[] = {N8_26255, Value(function(w2863, "", 1, {d_26267}, 2)), Value(function(w2864, "", 2, {c2_26260, x02_26256, SP_26258, Y_26259, d_26267, sd_26263, i0_26254, Value(m3_26264), z_26253}, 2))}; call(G.runs_2920, undefined, t45855, uint32_t(3)); });
(void)({ const Value t45863 = ({ const Value t45856[] = {({ const Value t45857 = K2_26251; ({ const Value t45858[] = {z_26253, ({ const Value t45859 = K2_26251; ({ const Value t45860[] = {({ const Value t45861 = L5_26262; ({ const Value t45862[] = {q2_26268}; invoke(t45861, NM(193), SITE(29060), t45862, uint32_t(1)); }); }), Value(0.5)}; invoke(t45859, NM(584), SITE(29061), t45860, uint32_t(2)); }); })}; invoke(t45857, NM(372), SITE(29062), t45858, uint32_t(2)); }); }), Value(0.9)}; call(css12_26261, undefined, t45856, uint32_t(2)); }); set(c2_26260, NM(27), t45863, SITE(29063)); t45863; });
(void)({ const Value t45864 = c2_26260; invoke(t45864, NM(204), SITE(29064), nullptr, uint32_t(0)); });
return undefined;
}
// function 92510
Value w2921(const Call& c) { (void)c;     Value b_26594 = c[0]; 
return listed({listed({Value(0.0), b_26594}), listed({Value(21.0), b_26594})});
}
// suburbWall 92530
Value f2922(Value K2_26598) { Globals& G = *now_; 
double z_26599 = 92.0; double m3_26600 = ({ Value t46628 = get(K2_26598, NM(116), SITE(29479)); (num(t46628) / num(add(Value(z_26599), get(K2_26598, NM(587), SITE(29480))))); }); Value sd_26601 = get(get(K2_26598, NM(500), SITE(29481)), NM(492), SITE(29482)); double G23_26602 = 23.0; Value xl_26603 = ({ const Value t46629 = K2_26598; ({ const Value t46630[] = {get(K2_26598, NM(103), SITE(29483)), Value(z_26599)}; invoke(t46629, NM(592), SITE(29484), t46630, uint32_t(2)); }); }); double a2_26604 = (std::floor((({ Value t46631 = get(K2_26598, NM(103), SITE(29485)); (num(t46631) - ((num(xl_26603) - num(get(get(K2_26598, NM(476), SITE(29486)), NM(7), SITE(29487)))) / m3_26600)); }) / G23_26602)) - 1.0); double b_26605 = std::ceil((num(({ Value t46632 = get(K2_26598, NM(103), SITE(29488)); add(t46632, Value(((num(get(K2_26598, NM(595), SITE(29489))) - num(xl_26603)) / m3_26600))); })) / G23_26602)); Value on14_26606 = ({ const Value t46633[] = {K2_26598, TX(2136)}; call(G.share3_2905, undefined, t46633, uint32_t(2)); });
{ Box* i_26607 = box(Value(a2_26604));
for (bool t46634 = false;; t46634 = true) { if (t46634) { i_26607 = box(i_26607->v); (i_26607->v = Value((num(i_26607->v) + 1.0)));
 } if (!less(i_26607->v, Value(b_26605), 2)) break;
{
double X_26608 = (num(i_26607->v) * G23_26602);
if (truthy(({ const bool t46642 = ((less(({ const Value t46635[] = {Value(X_26608)}; call(on14_26606, undefined, t46635, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t46636 = get(K2_26598, NM(450), SITE(29490)); ({ const Value t46637[] = {Value(function(w2923, "", 1, {Value(X_26608), Value(G23_26602)}, 2))}; invoke(t46636, NM(73), SITE(29491), t46637, uint32_t(1)); }); }))) || !truthy(({ const Value t46638 = K2_26598; ({ const Value t46639[] = {Value(X_26608), Value(40.0)}; invoke(t46638, NM(598), SITE(29492), t46639, uint32_t(2)); }); }))); t46642 ? Value(t46642) : ({ const Value t46640 = get(K2_26598, NM(450), SITE(29493)); ({ const Value t46641[] = {Value(function(w2924, "", 1, {Value(X_26608), Value(G23_26602)}, 2))}; invoke(t46640, NM(73), SITE(29494), t46641, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_26609 = Value(function(w2925, "r4", 1, {sd_26601, Value(reinterpret_cast<uint64_t>(i_26607), 0)}, 2)); Value P15_26610 = ({ const Value t46643 = global(NM(50), SITE(29495)); ({ const Value t46644[] = {f477(K2_26598, made(SHAPE(88), {({ const Value t46645 = K2_26598; ({ const Value t46646[] = {Value(X_26608), Value(z_26599)}; invoke(t46645, NM(592), SITE(29496), t46646, uint32_t(2)); }); }), add(({ const Value t46647 = K2_26598; ({ const Value t46648[] = {({ const Value t46649 = get(K2_26598, NM(104), SITE(29497)); ({ const Value t46650[] = {Value((X_26608 + (G23_26602 / 2.0))), Value(z_26599)}; invoke(t46649, NM(81), SITE(29498), t46650, uint32_t(2)); }); }), Value(z_26599)}; invoke(t46647, NM(593), SITE(29499), t46648, uint32_t(2)); }); }), Value(2.0)), Value(m3_26600), ({ const Value t46651[] = {K2_26598, Value(z_26599)}; call(G.near23_2768, undefined, t46651, uint32_t(2)); }), ({ const Value t46652 = K2_26598; ({ const Value t46653[] = {get(K2_26598, NM(49), SITE(29500)), Value(0.5)}; invoke(t46652, NM(555), SITE(29501), t46653, uint32_t(2)); }); }), r4_26609}), undefined), made(SHAPE(508), {K2_26598})}; invoke(t46643, NM(55), SITE(29502), t46644, uint32_t(2)); }); });
if (less(f2925(Value(0.0), sd_26601, i_26607), Value(0.84), 0)) {
(void)({ double t46654 = double(i32(num(i_26607->v)) & i32(1023.0)); f2913(P15_26610, 19.0, t46654, less(f2925(Value(2.0), sd_26601, i_26607), Value(0.5), 0)); });
} else {
(void)({ const Value t46655[] = {P15_26610, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_26607->v)) & i32(15.0)))}; call(G.palm2_2715, undefined, t46655, uint32_t(5)); });
}
(void)({ const Value t46656 = P15_26610; ({ const Value t46657[] = {Value((-0.5)), Value((-0.6)), Value((G23_26602 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t46656, NM(476), SITE(29503), t46657, uint32_t(5)); }); });
}
} }
return undefined;
}
// wall6 93123
bool f2940(double i_26773, Value i0_26617, Value dx_26620, Value Y_26622, Value K2_26614, Value on14_26632, bool rim4_26634, Value z_26616, Value sd_26630) { Globals& G = *now_; 
double X_26774 = (num(add(i0_26617, Value(i_26773))) * num(dx_26620));
return (((({ Value t46936 = element(Y_26622, i_26773); less(t46936, add(get(K2_26614, NM(591), SITE(29626)), Value(30.0)), 0); }) && less(({ const Value t46937[] = {Value(X_26774)}; call(on14_26632, undefined, t46937, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_26634 && less(z_26616, Value(300.0), 0)) && less(z_26616, ({ const Value t46938[] = {sd_26630, Value(X_26774)}; call(G.edge5_2968, undefined, t46938, uint32_t(2)); }), 0))) && !truthy(({ const Value t46943 = ({ const bool t46939 = !rim4_26634; !t46939 ? Value(t46939) : get(K2_26614, NM(857), SITE(29627)); }); !truthy(t46943) ? t46943 : Value(({ Value t46942 = element(Y_26622, i_26773); less(t46942, ({ const Value t46940 = K2_26614; ({ const Value t46941[] = {Value((G.RIVER_2962 + 0.6)), z_26616}; invoke(t46940, NM(593), SITE(29628), t46941, uint32_t(2)); }); }), 1); })); })));
}
// tint4 101235
Value f3105(Value q2_27931, Value mixc18_27916, Value L5_27914, double air_27918) { 
return ({ const Value t49459[] = {({ const Value t49460[] = {({ const Value t49461 = L5_27914; ({ const Value t49462[] = {q2_27931}; invoke(t49461, NM(193), SITE(31211), t49462, uint32_t(1)); }); }), get(L5_27914, NM(579), SITE(31212)), Value(air_27918)}; call(mixc18_27916, undefined, t49460, uint32_t(3)); }), get(L5_27914, NM(104), SITE(31213)), Value((0.18 * (1.0 - num(get(L5_27914, NM(576), SITE(31214))))))}; call(mixc18_27916, undefined, t49459, uint32_t(3)); });
}
// function 101551
Value w3127(const Call& c) { (void)c;   const Value z_28149 = c.fn->held_()[0];  Value q2_28176 = c[0]; 
return Value((((!equal(get(q2_28176, NM(83), SITE(31537)), TX(492)) && !equal(get(q2_28176, NM(83), SITE(31538)), TX(1679))) && !equal(get(q2_28176, NM(83), SITE(31539)), TX(369))) && !(equal(get(q2_28176, NM(83), SITE(31540)), TX(616)) && ({ Value t50046 = get(q2_28176, NM(493), SITE(31541)); less(t50046, add(z_28149, Value(20.0)), 1); }))));
}
// spread3 111497
double f3322(double n3_29965, Box* i_29958, Value world_29946) { Globals& G = *now_; 
Value v_29966 = ({ double t53686 = ((num(i_29958->v) * 0.6180339887) * ((n3_29965 == 1.0) ? 1.0 : 2.0)); add(Value(t53686), ({ const Value t53685[] = {get(world_29946, NM(492), SITE(33629)), Value(2370.0), Value(n3_29965)}; call(G.hash_268, undefined, t53685, uint32_t(3)); })); });
return (num(v_29966) - std::floor(num(v_29966)));
}
// function 111600
Value w3334(const Call& c) { (void)c;   const double a2_30034 = num(c.fn->held_()[0]); const double w_30035 = num(c.fn->held_()[1]); const double y_30054 = num(c.fn->held_()[2]);  Value __30056 = c[0]; Value v_30057 = c[1]; 
return listed({listed({Value(((a2_30034 - 0.5) + ((num(v_30057) * (w_30035 + 1.0)) / 16.0))), Value((y_30054 + 0.1))}), listed({Value(((a2_30034 - 0.5) + ((num(v_30057) * (w_30035 + 1.0)) / 16.0))), Value((y_30054 + 0.95))})});
}
// function 117347
Value w3472(const Call& c) { (void)c;     Value v_31243 = c[0]; 
return Value(((num(v_31243) * 0.5) + 127.0));
}
// drill 117754
Value f3533(Value K2_31476, Value Q6_31477, Value U2_31478, Value X_31479, Value i_31480) { Globals& G = *now_; 
if (truthy(get(K2_31476, NM(1725), SITE(35731)))) {
return ({ const Value t57294[] = {K2_31476, Q6_31477, TX(2328), G.drill_7830, X_31479, Value(55.0), i_31480, Value(24.0), Value(9.0)}; call(G.still6_3726, undefined, t57294, uint32_t(9)); });
}
double z_31481 = 55.0; const Value t57296 = listOf(({ const Value t57295[] = {K2_31476, Q6_31477, U2_31478, X_31479, Value(z_31481)}; call(G.spot3_3727, undefined, t57295, uint32_t(5)); })); Value P15_31482 = element(t57296, 0.0); Value m3_31483 = element(t57296, 1.0); Value t_31484 = element(t57296, 2.0); const Value t57297 = K2_31476; needObject(t57297); Value c2_31485 = get(t57297, NM(186), SITE(35732)); Value time_31486 = get(t57297, NM(502), SITE(35733));
(void)({ const Value t57298 = P15_31482; ({ const Value t57299[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t57300[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_31484, undefined, t57300, uint32_t(1)); })}; invoke(t57298, NM(747), SITE(35734), t57299, uint32_t(2)); }); });
(void)({ const Value t57301 = P15_31482; ({ const Value t57302[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t57301, NM(210), SITE(35735), t57302, uint32_t(1)); }); });
(void)({ const Value t57303 = P15_31482; ({ const Value t57304[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t57305[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31484, undefined, t57305, uint32_t(1)); }), Value(true)}; invoke(t57303, NM(476), SITE(35736), t57304, uint32_t(6)); }); });
for (Walk t57306(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t57306.next();) { Value x_31490 = t57306.now();
(void)({ const Value t57307 = P15_31482; ({ const Value t57308[] = {x_31490, Value(0.42), Value(0.4), ({ const Value t57309[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31484, undefined, t57309, uint32_t(1)); }), Value(true)}; invoke(t57307, NM(349), SITE(35737), t57308, uint32_t(5)); }); });
}
(void)({ const Value t57310 = P15_31482; ({ const Value t57311[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t57312[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31484, undefined, t57312, uint32_t(1)); }), Value(true)}; invoke(t57310, NM(476), SITE(35738), t57311, uint32_t(6)); }); });
(void)({ const Value t57313 = P15_31482; ({ const Value t57314[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t57315 = K2_31476; ({ const Value t57316[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57315, NM(555), SITE(35739), t57316, uint32_t(2)); }); }), Value(true)}; invoke(t57313, NM(476), SITE(35740), t57314, uint32_t(6)); }); });
(void)({ const Value t57317 = P15_31482; ({ const Value t57318[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t57319[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31484, undefined, t57319, uint32_t(1)); }), Value(true)}; invoke(t57317, NM(476), SITE(35741), t57318, uint32_t(6)); }); });
double u_31487 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_31486) * 0.5)), i_31480))))); double tip2_31488 = (1.7 + (0.5 * u_31487)); double y_31489 = 2.3;
(void)({ const Value t57320 = P15_31482; ({ const Value t57321[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_31489)})})}), ({ const Value t57322[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31484, undefined, t57322, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_31483))))}; invoke(t57320, NM(210), SITE(35742), t57321, uint32_t(3)); }); });
(void)({ const Value t57323 = P15_31482; ({ const Value t57324[] = {Value((-1.6)), Value((y_31489 - 0.16)), Value(1.9), Value(0.34), ({ const Value t57325[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_31484, undefined, t57325, uint32_t(1)); }), Value(true)}; invoke(t57323, NM(476), SITE(35743), t57324, uint32_t(6)); }); });
(void)({ const Value t57326 = P15_31482; ({ const Value t57327[] = {listed({listed({listed({Value(0.2), Value(y_31489)}), listed({Value(tip2_31488), Value(y_31489)})})}), ({ const Value t57328[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_31484, undefined, t57328, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_31483))))}; invoke(t57326, NM(210), SITE(35744), t57327, uint32_t(3)); }); });
(void)({ const double t57329 = 1.0; set(c2_31485, NM(290), Value(t57329), SITE(35745)); t57329; });
{ double e_31491 = 0.0;
for (; (e_31491 < 5.0); (e_31491 = (e_31491 + 1.0))) {
{
double a2_31492 = Jmod(({ double t57331 = (e_31491 / 5.0); (t57331 + (num(time_31486) * 2.0)); }), 1.0);
(void)({ const Value t57332 = P15_31482; ({ const Value t57333[] = {listed({listed({listed({Value((0.3 + (a2_31492 * (tip2_31488 - 0.3)))), Value((y_31489 - 0.1))}), listed({Value((0.4 + (a2_31492 * (tip2_31488 - 0.3)))), Value((y_31489 + 0.1))})})}), ({ const Value t57334[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_31484, undefined, t57334, uint32_t(1)); }), Value(1.0)}; invoke(t57332, NM(210), SITE(35746), t57333, uint32_t(3)); }); });
}
} }
(void)({ const Value t57335[] = {K2_31476, P15_31482, Value((tip2_31488 + 0.3)), Value((y_31489 - 0.6)), Value(1.5), m3_31483, i_31480, Value(6.0)}; call(G.dusty_3728, undefined, t57335, uint32_t(8)); });
(void)f3532(K2_31476, P15_31482, tip2_31488, y_31489, m3_31483, i_31480, 9.0);
(void)({ double t57339 = (num(X_31479) - 5.4); f3461(K2_31476, Value(t57339), Value((z_31481 - 0.1)), ({ Obj* t57336 = object(4); copyInto(t57336, ({ const Value t57337 = get(G.LOOKS3_3724, NM(1747), SITE(35747)); ({ const Value t57338[] = {Value(((num(i_31480) * 13.0) + 5.0))}; invoke(t57337, NM(256), SITE(35748), t57338, uint32_t(1)); }); })); t57336->put(NM(361), TX(1385)); t57336->put(NM(370), Value(1.0)); t57336->put(NM(80), Value(double(i32(num(i_31480)) & i32(31.0)))); Value{t57336}; }), MISSING); });
return undefined;
}
Value w3533(const Call& c) { (void)c;  return Value(f3533(c[0], c[1], c[2], c[3], c[4])); }
// crane 118208
Value f3568(Value K2_31776, Value Q6_31777, double z_31778, double H7_31779) { Globals& G = *now_; 
if (truthy(get(K2_31776, NM(1725), SITE(36197)))) {
{
(void)({ const Value t58143 = K2_31776; ({ const Value t58144[] = {TX(2343), made(SHAPE(565), {Value(z_31778), Value(H7_31779)})}; invoke(t58143, NM(1725), SITE(36198), t58144, uint32_t(2)); }); });
return undefined;
}
}
const Value t58145 = K2_31776; needObject(t58145); Value c2_31780 = get(t58145, NM(186), SITE(36199)); Value f3_31781 = get(t58145, NM(116), SITE(36200)); Value dz_31782 = get(t58145, NM(587), SITE(36201)); Value time_31783 = get(t58145, NM(502), SITE(36202)); double m3_31784 = (num(f3_31781) / num(add(Value(z_31778), dz_31782))); const Value t58147 = listOf(({ const Value t58146[] = {K2_31776, Value(z_31778), Value(40.0)}; call(G.span3_3693, undefined, t58146, uint32_t(3)); })); Value x02_31785 = element(t58147, 0.0); Value x12_31786 = element(t58147, 1.0); double a2_31787 = Jmax(num(x02_31785), num(add(({ const Value t58148 = Q6_31777; ({ const Value t58149[] = {Value(z_31778)}; invoke(t58148, NM(60), SITE(36203), t58149, uint32_t(1)); }); }), Value(4.0)))); double b_31788 = Jmin(num(x12_31786), (num(({ const Value t58150 = Q6_31777; ({ const Value t58151[] = {Value(z_31778)}; invoke(t58150, NM(129), SITE(36204), t58151, uint32_t(1)); }); })) - 4.0));
if ((b_31788 <= a2_31787)) {
return undefined;
}

(void)({ const Value t58152 = f3570(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_31776); set(c2_31780, NM(289), t58152, SITE(36205)); t58152; });
(void)({ const double t58153 = Jmax(1.4, (1.5 * m3_31784)); set(c2_31780, NM(290), Value(t58153), SITE(36206)); t58153; });
(void)({ const Value t58154 = c2_31780; invoke(t58154, NM(119), SITE(36207), nullptr, uint32_t(0)); });
(void)({ const Value t58155 = c2_31780; ({ const Value t58156[] = {({ const Value t58157 = K2_31776; ({ const Value t58158[] = {Value(a2_31787), Value(z_31778)}; invoke(t58157, NM(592), SITE(36208), t58158, uint32_t(2)); }); }), f3569(a2_31787, H7_31779, K2_31776, Q6_31777, z_31778)}; invoke(t58155, NM(326), SITE(36209), t58156, uint32_t(2)); }); });
(void)({ const Value t58159 = c2_31780; ({ const Value t58160[] = {({ const Value t58161 = K2_31776; ({ const Value t58162[] = {Value(b_31788), Value(z_31778)}; invoke(t58161, NM(592), SITE(36210), t58162, uint32_t(2)); }); }), f3569(b_31788, H7_31779, K2_31776, Q6_31777, z_31778)}; invoke(t58159, NM(276), SITE(36211), t58160, uint32_t(2)); }); });
{ double X_31795 = (std::ceil((a2_31787 / 64.0)) * 64.0);
for (; (X_31795 < b_31788); (void)(X_31795 = (X_31795 + 64.0))) {
{
(void)({ const Value t58164 = c2_31780; ({ const Value t58165[] = {({ const Value t58166 = K2_31776; ({ const Value t58167[] = {Value(X_31795), Value(z_31778)}; invoke(t58166, NM(592), SITE(36212), t58167, uint32_t(2)); }); }), f3569(X_31795, H7_31779, K2_31776, Q6_31777, z_31778)}; invoke(t58164, NM(326), SITE(36213), t58165, uint32_t(2)); }); });
(void)({ const Value t58168 = c2_31780; ({ const Value t58169[] = {({ const Value t58170 = K2_31776; ({ const Value t58171[] = {Value(X_31795), Value(z_31778)}; invoke(t58170, NM(592), SITE(36214), t58171, uint32_t(2)); }); }), f3569(X_31795, 0.0, K2_31776, Q6_31777, z_31778)}; invoke(t58168, NM(276), SITE(36215), t58169, uint32_t(2)); }); });
}
} }
(void)({ const Value t58172 = c2_31780; invoke(t58172, NM(291), SITE(36216), nullptr, uint32_t(0)); });
double G23_31791 = 230.0;
{ double i_31796 = std::floor((num(x02_31785) / G23_31791));
for (; ({ double t58174 = i_31796; (t58174 <= std::ceil((num(x12_31786) / G23_31791))); }); (i_31796 = (i_31796 + 1.0))) {
{
Value r4_31797 = ({ const Value t58175[] = {get(Q6_31777, NM(492), SITE(36217)), Value(7670.0), Value(double(i32(z_31778) | i32(0.0))), Value(i_31796)}; call(G.hash_268, undefined, t58175, uint32_t(4)); }); double u_31798 = std::sin(({ double t58176 = (num(time_31783) * 0.07); (t58176 + (num(r4_31797) * 20.0)); })); double X_31799 = (((i_31796 + 0.5) * G23_31791) + (74.0 * u_31798)); double drop4_31800 = (H7_31779 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t58177 = (num(time_31783) * 0.11); (t58177 + (num(r4_31797) * 9.0)); })))))));
if ((less(Value(X_31799), add(({ const Value t58178 = Q6_31777; ({ const Value t58179[] = {Value(z_31778)}; invoke(t58178, NM(60), SITE(36218), t58179, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31799 > (num(({ const Value t58180 = Q6_31777; ({ const Value t58181[] = {Value(z_31778)}; invoke(t58180, NM(129), SITE(36219), t58181, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_31801 = ({ const Value t58182[] = {K2_31776, ({ const Value t58183 = K2_31776; ({ const Value t58184[] = {Value(X_31799), Value(z_31778)}; invoke(t58183, NM(592), SITE(36220), t58184, uint32_t(2)); }); }), f3569(X_31799, H7_31779, K2_31776, Q6_31777, z_31778), Value(m3_31784), ({ const Value t58185 = K2_31776; ({ const Value t58186[] = {get(K2_31776, NM(49), SITE(36221)), Value(0.7)}; invoke(t58185, NM(555), SITE(36222), t58186, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t58182, uint32_t(5)); });
(void)({ const double t58187 = 0.8; set(c2_31780, NM(290), Value(t58187), SITE(36223)); t58187; });
(void)({ const Value t58188 = P15_31801; ({ const Value t58189[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3570(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_31776)}; invoke(t58188, NM(476), SITE(36224), t58189, uint32_t(5)); }); });
(void)({ const Value t58190 = P15_31801; ({ const Value t58191[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_31800))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_31800))})})}), null, Value(1.0)}; invoke(t58190, NM(210), SITE(36225), t58191, uint32_t(3)); }); });
(void)({ const Value t58192 = P15_31801; ({ const Value t58193[] = {Value((-3.4)), Value(((-drop4_31800) - 2.8)), Value(6.8), Value(2.8), f3570(({ Value t58194 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t58194, Jmod(std::fabs(i_31796), 3.0)); }), K2_31776)}; invoke(t58192, NM(476), SITE(36226), t58193, uint32_t(5)); }); });
bool on__31802 = (Jmod(num(add(Value((num(time_31783) * 0.8)), r4_31797)), 1.0) < 0.3);
(void)({ const Value t58197 = ({ const Value t58195 = K2_31776; ({ const Value t58196[] = {G.AMBER_3640, Value((on__31802 ? 1.0 : 0.3))}; invoke(t58195, NM(555), SITE(36227), t58196, uint32_t(2)); }); }); set(c2_31780, NM(27), t58197, SITE(36228)); t58197; });
(void)({ const Value t58198 = c2_31780; ({ const Value t58199[] = {Value((num(({ const Value t58200 = P15_31801; ({ const Value t58201[] = {Value(0.0)}; invoke(t58200, NM(477), SITE(36229), t58201, uint32_t(1)); }); })) - 1.2)), ({ const Value t58202 = P15_31801; ({ const Value t58203[] = {Value(1.8)}; invoke(t58202, NM(560), SITE(36230), t58203, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t58198, NM(46), SITE(36231), t58199, uint32_t(4)); }); });
if (on__31802) {
(void)({ const Value t58204[] = {K2_31776, ({ const Value t58205 = P15_31801; ({ const Value t58206[] = {Value(0.0)}; invoke(t58205, NM(477), SITE(36232), t58206, uint32_t(1)); }); }), ({ const Value t58207 = P15_31801; ({ const Value t58208[] = {Value(1.8)}; invoke(t58207, NM(560), SITE(36233), t58208, uint32_t(1)); }); }), Value(9.0), G.AMBER_3640, Value(0.6)}; call(G.glow3_3187, undefined, t58204, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 118452
Value w3591(const Call& c) { Globals& G = *now_; (void)c;   const Value d_31940 = c.fn->held_()[0];   
Value l_31959 = Value(array());
{ double i_31960 = 0.0;
for (; ({ double t58687 = i_31960; (t58687 <= G.NU_3733); }); (i_31960 = (i_31960 + 1.0))) {
{
double u_31961 = ({ double t58689 = ({ double t58688 = i_31960; (t58688 / G.NU_3733); }); (t58689 * G.TAU49_3689); }); Value row9_31962 = Value(array());
{ double j_31963 = 0.0;
for (; ({ double t58691 = j_31963; (t58691 <= G.NV2_3734); }); (j_31963 = (j_31963 + 1.0))) {
{
double e_31964 = ((Jpow(({ double t58692 = j_31963; (t58692 / G.NV2_3734); }), 0.86) * M_PI) / 2.0); double r4_31965 = std::cos(e_31964);
(void)({ const Value t58693 = row9_31962; ({ const Value t58694[] = {listed({({ Value t58695 = get(d_31940, NM(331), SITE(36556)); add(t58695, Value(((num(get(d_31940, NM(329), SITE(36557))) * r4_31965) * std::cos(u_31961)))); }), ({ Value t58696 = get(d_31940, NM(1750), SITE(36558)); add(t58696, Value(((num(get(d_31940, NM(329), SITE(36559))) * r4_31965) * std::sin(u_31961)))); }), Value((num(get(d_31940, NM(227), SITE(36560))) * std::sin(e_31964))), Value(((r4_31965 * std::cos(u_31961)) / num(get(d_31940, NM(329), SITE(36561))))), Value(((r4_31965 * std::sin(u_31961)) / num(get(d_31940, NM(329), SITE(36562))))), Value((std::sin(e_31964) / num(get(d_31940, NM(227), SITE(36563)))))})}; invoke(t58693, NM(2), SITE(36564), t58694, uint32_t(1)); }); });
}
} }
(void)({ const Value t58697 = l_31959; ({ const Value t58698[] = {row9_31962}; invoke(t58697, NM(2), SITE(36565), t58698, uint32_t(1)); }); });
}
} }
return l_31959;
}
// frontRow 118624
Value f3624(Value K0_32098, Value Q6_32099, Value X_32100, double W9_32101) { 
double z_32102 = 60.0; double m3_32103 = ({ Value t58853 = get(K0_32098, NM(116), SITE(36695)); (num(t58853) / num(add(Value(z_32102), get(K0_32098, NM(587), SITE(36696))))); }); Value x_32104 = ({ const Value t58854 = K0_32098; ({ const Value t58855[] = {X_32100, Value(z_32102)}; invoke(t58854, NM(592), SITE(36697), t58855, uint32_t(2)); }); }); double r4_32105 = (((W9_32101 / 2.0) + 9.0) * m3_32103);
(void)f3474(({ Obj* t58856 = object(4); copyInto(t58856, K0_32098); t58856->put(NM(1736), Value(true)); t58856->put(NM(476), ({ Obj* t58857 = object(3); copyInto(t58857, get(K0_32098, NM(476), SITE(36698))); t58857->put(NM(7), Value((num(x_32104) - r4_32105))); t58857->put(NM(4), Value((2.0 * r4_32105))); Value{t58857}; })); t58856->put(NM(595), add(x_32104, Value(r4_32105))); Value{t58856}; }), Q6_32099);
return undefined;
}
// function 118672
Value w3630(const Call& c) { Globals& G = *now_; (void)c;     Value x_32133 = c[0]; Value e_32134 = c[1]; 
return ({ const Value t58923[] = {Value(std::tan(({ Value t58925 = ({ const Value t58924[] = {e_32134, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58924, uint32_t(3)); }); (num(t58925) * G.RAD9_3739); })))}; call(G.space_3743, undefined, t58923, uint32_t(1)); });
}
// lightOn 118732
Value f3639(Value E2_32172, double az_32173, double el2_32174, Value body3_32175) { Globals& G = *now_; 
Value s2_32176 = ({ const Value t58980 = body3_32175; truthy(t58980) ? t58980 : get(get(E2_32172, NM(602), SITE(36796)), NM(575), SITE(36797)); }); double da_32177 = (num(get(s2_32176, NM(608), SITE(36798))) - az_32173); double x_32178 = (std::cos(num(get(s2_32176, NM(605), SITE(36799)))) * std::sin(da_32177)); double z_32179 = (std::cos(num(get(s2_32176, NM(605), SITE(36800)))) * std::cos(da_32177)); double y_32180 = std::sin(num(get(s2_32176, NM(605), SITE(36801)))); double up6_32181 = ((y_32180 * std::cos(el2_32174)) - (z_32179 * std::sin(el2_32174))); double to2_32182 = ((y_32180 * std::sin(el2_32174)) + (z_32179 * std::cos(el2_32174)));
return listed({Value(({ double t58981 = (Jround(((std::atan2((-up6_32181), x_32178) / G.TAU50_3738) * 40.0)) / 40.0); (t58981 * G.TAU50_3738); })), Value((Jround((num(({ const Value t58982[] = {Value(((1.0 - to2_32182) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_264, undefined, t58982, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// run9 122617
Value f3782(Value f3_33399, Value N8_33365, Value ok2_33383) { 
Value l_33400 = Value(array());
{ double i_33401 = 0.0;
for (; less(Value(i_33401), N8_33365, 2); (i_33401 = (i_33401 + 1.0))) {
{
if ((less(Value(i_33401), N8_33365, 0) && less(element(ok2_33383, i_33401), Value(0.5), 1))) {
(void)({ const Value t61588 = l_33400; ({ const Value t61589[] = {Value(i_33401)}; invoke(t61588, NM(2), SITE(38359), t61589, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_33400, SITE(38360)), Value(2.0), 1)) {
(void)({ const Value t61590[] = {l_33400}; call(f3_33399, undefined, t61590, uint32_t(1)); });
}
(void)(l_33400 = Value(array()));
}
}
}
} }
return undefined;
}
// function 123276
Value w3840(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33861 = c.fn->held_()[0]; const double w_33862 = num(c.fn->held_()[1]); const Value s2_33864 = c.fn->held_()[2];  Value K3_33882 = c[0]; Value P16_33883 = c[1]; 
return ({ const Value t62715[] = {K3_33882, P16_33883, add(a2_33861, Value((w_33862 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t62716[] = {listed({TX(2426), TX(2404), TX(2427)}), ({ const Value t62717[] = {s2_33864, Value(9.0)}; call(G.hash_268, undefined, t62717, uint32_t(2)); })}; call(G.pickOf3_3971, undefined, t62716, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_3929, undefined, t62715, uint32_t(10)); });
}
// function 123356
Value w3847(const Call& c) { (void)c;     Value v_33947 = c[0]; 
return Value((num(v_33947) * 0.72));
}
// function 123793
Value w3903(const Call& c) { (void)c;     Value q2_34262 = c[0]; 
return Value(equal(({ Value t63698; t63698 = ({ const Value t63699 = q2_34262; if (t63699.none()) goto L63697; get(t63699, NM(256), SITE(39391)); }); L63697: t63698; }), TX(2392)));
}
// function 123989
Value w3919(const Call& c) { (void)c;     Value q3_34413 = c[0]; 
return Value(((equal(get(q3_34413, NM(256), SITE(39572)), TX(2108)) || equal(get(q3_34413, NM(256), SITE(39573)), TX(2392))) ? 1.0 : 0.0));
}
// r4 124265
Value f3950(double n3_34587, double s2_34577) { Globals& G = *now_; 
return ({ const Value t64455[] = {Value(s2_34577), Value(n3_34587), Value(63.0)}; call(G.hash_268, undefined, t64455, uint32_t(3)); });
}
// function 130078
Value w4193(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36324 = c.fn->held_()[0];  Value e_36330 = c[0]; 
return ({ const Value t68231[] = {sc_36324, get(e_36330, NM(1199), SITE(42030))}; call(G.A__4220, undefined, t68231, uint32_t(2)); });
}
// to2 130156
double f4212(Value p_36465, double bx4_36406, double bz_36407) { 
return ({ double t68433 = (num(element(p_36465, 0.0)) * bx4_36406); (t68433 + (num(element(p_36465, 2.0)) * bz_36407)); });
}
// function 130418
Value w4243(const Call& c) { (void)c;   const Value m3_36777 = c.fn->held_()[0]; const Value z_36778 = c.fn->held_()[1];  Value q2_36780 = c[0]; 
return listed({Value((num(m3_36777) - num(get(q2_36780, NM(103), SITE(42525))))), Value(({ Value t68947 = get(q2_36780, NM(493), SITE(42526)); (num(t68947) - num(element(z_36778, 1.0))); })), Value(1.0)});
}
// function 130490
Value w4267(const Call& c) { (void)c;   const double X_36945 = num(c.fn->held_()[0]);  Value q2_36964 = c[0]; 
return Value((less(Value(X_36945), get(q2_36964, NM(103), SITE(42726)), 1) && less(Value(X_36945), get(q2_36964, NM(101), SITE(42727)), 0)));
}
// function 130836
Value w4326(const Call& c) { (void)c;     Value q2_37410 = c[0]; 
return Value((truthy(get(q2_37410, NM(487), SITE(43258))) ? 1.0 : 0.0));
}
// bar4 131257
Value f4351(double x_37587, double y_37588, double w_37589, double h4_37590, double d_37591, Value c3_37592, Value e_37576, Value a2_37562, Value dock_37559, Value L5_37557) { 
return f4349(listed({listed({Value(x_37587), Value(y_37588)}), listed({Value((x_37587 + w_37589)), Value(y_37588)}), listed({Value((x_37587 + w_37589)), Value((y_37588 + h4_37590))}), listed({Value(x_37587), Value((y_37588 + h4_37590))})}), d_37591, c3_37592, e_37576, a2_37562, dock_37559, L5_37557);
}
// layout2 134667
Value f4449(Value site_38481, Value n3_38482, Value s2_38483, Value finish2_38484, double three3_38485) { Globals& G = *now_; if (missing(three3_38485)) three3_38485 = 0.0; 
Value K2_38486 = ({ const Value t71692[] = {n3_38482, s2_38483, site_38481}; construct(G.Kit_4388, t71692, uint32_t(3)); });
(void)({ const double t71693 = three3_38485; set(K2_38486, NM(1850), Value(t71693), SITE(44146)); t71693; });
Value X_38487 = get(K2_38486, NM(477), SITE(44147)); double near14_38488 = (less(X_38487, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t71694[] = {Value((num(X_38487) / Jmax(230.0, (num(finish2_38484) * 0.7))))}; call(G.clamp4_264, undefined, t71694, uint32_t(1)); })), 0.8))));
(void)({ const Value t71695 = finish2_38484; set(K2_38486, NM(586), t71695, SITE(44148)); t71695; });
if (less(n3_38482, Value((-2.0)), 0)) {
return K2_38486;
}
if (truthy(get(site_38481, NM(1851), SITE(44149)))) {
{
if (less(X_38487, add(finish2_38484, Value(40.0)), 0)) {
(void)({ const Value t71696 = site_38481; ({ const Value t71697[] = {K2_38486, X_38487, ({ const Value t71698[] = {Value(near14_38488)}; call(G.clamp4_264, undefined, t71698, uint32_t(1)); }), s2_38483}; invoke(t71696, NM(717), SITE(44150), t71697, uint32_t(4)); }); });
}
return K2_38486;
}
}
if (less(X_38487, add(finish2_38484, Value((truthy(get(site_38481, NM(565), SITE(44151))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t71699 = K2_38486; ({ const Value t71700[] = {add(X_38487, Value(12.0)), Value(0.0)}; invoke(t71699, NM(81), SITE(44152), t71700, uint32_t(2)); }); });
Value up6_38489 = ({ const Value t71701 = site_38481; ({ const Value t71702[] = {X_38487}; invoke(t71701, NM(145), SITE(44153), t71702, uint32_t(1)); }); });
(void)({ const bool t71703 = equal(up6_38489, TX(2600)); set(K2_38486, NM(137), Value(t71703), SITE(44154)); t71703; });
(void)({ const Value t71704 = G.FENCE_4391; const Value t71705 = element(t71704, up6_38489); ({ const Value t71706[] = {K2_38486, Value((num(X_38487) - 4.0)), add(X_38487, Value(30.0))}; call(t71705, t71704, t71706, uint32_t(3)); }); });
(void)({ const Value t71707 = K2_38486; ({ const Value t71708[] = {X_38487, Value(1.0)}; invoke(t71707, NM(81), SITE(44155), t71708, uint32_t(2)); }); });
if ((less(X_38487, Value((truthy(get(site_38481, NM(565), SITE(44156))) ? (-90.0) : (-40.0))), 1) && less(X_38487, add(finish2_38484, Value((truthy(get(site_38481, NM(565), SITE(44157))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t71709 = site_38481; ({ const Value t71710[] = {K2_38486, X_38487, ({ const Value t71711[] = {Value((near14_38488 * (less(X_38487, add(finish2_38484, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_264, undefined, t71711, uint32_t(1)); }), s2_38483}; invoke(t71709, NM(717), SITE(44158), t71710, uint32_t(4)); }); });
}
}
}
return K2_38486;
}
// each4 134707
Value f4452(double d_38508, double e_38509, Value fn_38510, Value a2_38491, Value b_38492) { 
{ Box* i_38511 = box(Value((std::floor((num(a2_38491) / d_38508)) - 1.0)));
for (bool t71791 = false;; t71791 = true) { if (t71791) { i_38511 = box(i_38511->v); (i_38511->v = Value((num(i_38511->v) + 1.0)));
 } if (!less(Value((num(i_38511->v) * d_38508)), b_38492, 0)) break;
(void)({ const Value t71792[] = {i_38511->v, Value((num(i_38511->v) * d_38508)), Value(function(w4453, "", 0, {Value(reinterpret_cast<uint64_t>(i_38511), 0), Value(e_38509)}, 2))}; call(fn_38510, undefined, t71792, uint32_t(3)); });
} }
return undefined;
}
// function 137675
Value w4605(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39652 = c.fn->held_()[0]; const Value b_39653 = c.fn->held_()[1]; const Value c2_39654 = c.fn->held_()[2];  Value q2_39656 = c[0]; 
return ({ const bool t73806 = ((!equal(q2_39656, a2_39652) && !equal(q2_39656, b_39653)) && !equal(q2_39656, c2_39654)); !t73806 ? Value(t73806) : ({ const Value t73805[] = {listed({a2_39652, b_39653, c2_39654}), element(q2_39656, 0.0), element(q2_39656, 1.0)}; call(G.inside10_4501, undefined, t73805, uint32_t(3)); }); });
}
// function 137753
Value w4613(const Call& c) { (void)c;   const Value ys_39664 = c.fn->held_()[0];  Value y_39679 = c[0]; Value i_39680 = c[1]; 
return Value((!truthy(i_39680) || ((num(y_39679) - num(element(ys_39664, (num(i_39680) - 1.0)))) > 1.6)));
}
// hold2 138078
Value f4689(Value f3_40077, Value lumps_40078, double near14_40079, double near24_40080) { Globals& G = *now_; 

Value all6_40084 = ({ Arr* t74338 = array(2); spread(t74338, ({ const Value t74339 = get(f3_40077, NM(117), SITE(45970)); ({ const Value t74340[] = {Value(function(w4694, "", 1, {}, 2))}; invoke(t74339, NM(16), SITE(45971), t74340, uint32_t(1)); }); })); spread(t74338, ({ const Value t74341 = lumps_40078; ({ const Value t74342[] = {Value(function(w4695, "", 1, {}, 2))}; invoke(t74341, NM(16), SITE(45972), t74342, uint32_t(1)); }); })); Value{t74338}; });



Value free4_40092 = ({ const Value t74343 = all6_40084; ({ const Value t74344[] = {Value(function(w4703, "", 1, {}, 2))}; invoke(t74343, NM(70), SITE(45973), t74344, uint32_t(1)); }); }); Value T6_40093 = construct(global(NM(679), SITE(45974)), nullptr, uint32_t(0));
for (Walk t74345(free4_40092); t74345.next();) { Value p_40120 = t74345.now();
(void)({ const Value t74346 = T6_40093; ({ const Value t74347[] = {p_40120, Value(array())}; invoke(t74346, NM(76), SITE(45975), t74347, uint32_t(2)); }); });
}
for (Walk t74348(free4_40092); t74348.next();) { Value p_40121 = t74348.now();
for (Walk t74349(all6_40084); t74349.next();) { Value q2_40122 = t74349.now();
if ((!equal(p_40121, q2_40122) && !truthy(({ const Value t74356 = ({ const Value t74350 = T6_40093; ({ const Value t74351[] = {q2_40122}; invoke(t74350, NM(84), SITE(45976), t74351, uint32_t(1)); }); }); !truthy(t74356) ? t74356 : ({ const Value t74354 = ({ const Value t74352 = T6_40093; ({ const Value t74353[] = {q2_40122}; invoke(t74352, NM(75), SITE(45977), t74353, uint32_t(1)); }); }); ({ const Value t74355[] = {Value(function(w4704, "", 1, {p_40121}, 2))}; invoke(t74354, NM(73), SITE(45978), t74355, uint32_t(1)); }); }); })))) {
{
double g_40124 = f4699(p_40121, q2_40122, near24_40080, near14_40079);
if ((g_40124 < 1000000000.0)) {
{
(void)({ const Value t74359 = ({ const Value t74357 = T6_40093; ({ const Value t74358[] = {p_40121}; invoke(t74357, NM(75), SITE(45979), t74358, uint32_t(1)); }); }); ({ const Value t74360[] = {listed({q2_40122, Value(g_40124)})}; invoke(t74359, NM(2), SITE(45980), t74360, uint32_t(1)); }); });
(void)({ Value t74362; t74362 = ({ const Value t74365 = ({ const Value t74363 = T6_40093; ({ const Value t74364[] = {q2_40122}; invoke(t74363, NM(75), SITE(45981), t74364, uint32_t(1)); }); }); if (t74365.none()) goto L74361; ({ const Value t74366[] = {listed({p_40121, Value(g_40124)})}; invoke(t74365, NM(2), SITE(45982), t74366, uint32_t(1)); }); }); L74361: t74362; });
}
}
}
}
}
}
for (Walk t74367(({ const Value t74368 = T6_40093; invoke(t74368, NM(1415), SITE(45983), nullptr, uint32_t(0)); })); t74367.next();) { Value l_40125 = t74367.now();
{
double g_40126 = num(add(({ const Value t74369 = global(NM(14), SITE(45984)); ({ Arr* t74370 = array(1); spread(t74370, ({ const Value t74371 = l_40125; ({ const Value t74372[] = {Value(function(w4705, "", 1, {}, 2))}; invoke(t74371, NM(16), SITE(45985), t74372, uint32_t(1)); }); })); const Value t74370r = invoke(t74369, NM(134), SITE(45986), t74370->a, uint32_t(t74370->n)); keep(t74370); t74370r; }); }), Value(0.8)));
for (Walk t74373(l_40125); t74373.next();) { Value e_40128 = t74373.now();
(void)({ const bool t74374 = less(element(e_40128, 1.0), Value(g_40126), 2); put(e_40128, Value(2.0), Value(t74374)); t74374; });
}
}
}

{ (void)f4706(free4_40092, T6_40093);
for (; ; ) {
{
Value best2_40133 = null;
for (Walk t74376(free4_40092); t74376.next();) { Value p2_40142 = t74376.now();
if (!truthy(get(p2_40142, NM(1332), SITE(45987)))) {
{
for (Walk t74377(({ const Value t74379 = T6_40093; ({ const Value t74380[] = {p2_40142}; invoke(t74379, NM(75), SITE(45988), t74380, uint32_t(1)); }); })); t74377.next();) { const Value t74378 = listOf(t74377.now()); Value q3_40143 = element(t74378, 0.0); Value g_40144 = element(t74378, 1.0);
if (truthy(get(q3_40143, NM(1332), SITE(45989)))) {
{
double k_40145 = ({ Value t74382 = add(g_40144, Value((f4702(p2_40142, q3_40143) * 0.002))); (num(t74382) - Jmin(0.05, (({ Value t74381 = element(get(q3_40143, NM(7), SITE(45990)), 2.0); (num(t74381) - num(element(get(q3_40143, NM(7), SITE(45991)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_40133) || less(Value(k_40145), element(best2_40133, 0.0), 0))) {
(void)(best2_40133 = listed({Value(k_40145), p2_40142, q3_40143}));
}
}
}
}
}
}
}
if (!truthy(best2_40133)) {
break;
}
const Value t74383 = listOf(best2_40133); Value p_40134 = element(t74383, 1.0); Value q2_40135 = element(t74383, 2.0); Value D11_40136 = (truthy(get(p_40134, NM(103), SITE(45994))) ? get(get(p_40134, NM(103), SITE(45992)), NM(1079), SITE(45993)) : Value(0.0)); double y_40137 = (num(({ Value t74384 = element(get(p_40134, NM(7), SITE(45995)), 1.0); add(t74384, element(get(p_40134, NM(7), SITE(45996)), 3.0)); })) / 2.0); Value s2_40138 = get(q2_40135, NM(103), SITE(45997));
Value to2_40139 = undefined;
if (!truthy(s2_40138)) {
(void)(to2_40139 = Value(({ Value t74385 = get(get(q2_40135, NM(302), SITE(45998)), NM(129), SITE(45999)); (num(t74385) - (num(D11_40136) / 2.0)); })));
} else {
if (((equal(get(s2_40138, NM(83), SITE(46000)), TX(143)) || equal(get(s2_40138, NM(83), SITE(46001)), TX(2614))) || ({ Value t74386 = element(get(p_40134, NM(7), SITE(46002)), 1.0); less(t74386, Value((num(element(get(q2_40135, NM(7), SITE(46003)), 3.0)) - near14_40079)), 1); }))) {
(void)(to2_40139 = ({ Value t74387 = get(s2_40138, NM(129), SITE(46004)); add(t74387, Value(((num(get(s2_40138, NM(1079), SITE(46005))) - num(D11_40136)) / 2.0))); }));
} else {
{
Value face7_40146 = ({ const Value t74388[] = {s2_40138, ({ const Value t74389[] = {Value(y_40137), element(get(q2_40135, NM(7), SITE(46006)), 1.0), element(get(q2_40135, NM(7), SITE(46007)), 3.0)}; call(G.clamp4_264, undefined, t74389, uint32_t(3)); })}; call(G.lean2_4512, undefined, t74388, uint32_t(2)); });
(void)(to2_40139 = (truthy(({ const Value t74393 = D11_40136; !truthy(t74393) ? t74393 : Value(({ Value t74392 = ({ const Value t74390[] = {element(get(p_40134, NM(7), SITE(46008)), 0.0), element(get(p_40134, NM(7), SITE(46009)), 2.0), get(s2_40138, NM(321), SITE(46010)), get(s2_40138, NM(322), SITE(46011))}; call(G.cross4_4506, undefined, t74390, uint32_t(4)); }); less(t74392, Value((0.5 * ({ Value t74391 = element(get(p_40134, NM(7), SITE(46012)), 2.0); (num(t74391) - num(element(get(p_40134, NM(7), SITE(46013)), 0.0))); }))), 0); })); })) ? add(face7_40146, Value(0.07)) : Value((num(face7_40146) - (truthy(D11_40136) ? (num(D11_40136) - 0.02) : 0.1)))));
}
}
}
double by3_40140 = ({ Value t74394 = to2_40139; (num(t74394) - num(f4697(p_40134))); }); Value group8_40141 = ({ const Value t74395[] = {listed({p_40134})}; construct(global(NM(306), SITE(46014)), t74395, uint32_t(1)); });
for (Walk t74396(group8_40141); t74396.next();) { Value e_40147 = t74396.now();
for (Walk t74397(({ const Value t74399 = T6_40093; ({ const Value t74400[] = {e_40147}; invoke(t74399, NM(75), SITE(46015), t74400, uint32_t(1)); }); })); t74397.next();) { const Value t74398 = listOf(t74397.now()); Value o_40148 = element(t74398, 0.0);
if ((!truthy(get(o_40148, NM(1332), SITE(46016))) && (f4702(e_40147, o_40148) < 0.7))) {
(void)({ const Value t74401 = group8_40141; ({ const Value t74402[] = {o_40148}; invoke(t74401, NM(307), SITE(46017), t74402, uint32_t(1)); }); });
}
}
}
for (Walk t74403(group8_40141); t74403.next();) { Value e_40149 = t74403.now();
{
(void)({ const bool t74404 = true; set(e_40149, NM(1332), Value(t74404), SITE(46018)); t74404; });
if (truthy(get(e_40149, NM(103), SITE(46019)))) {
{
(void)({ const Value t74405 = get(e_40149, NM(103), SITE(46020)); const Value t74407 = get(t74405, NM(129), SITE(46021)); const Value t74408 = add(t74407, Value(by3_40140)); set(t74405, NM(129), t74408, SITE(46022)); t74408; });
}
} else {
{
(void)({ const Value t74409 = get(e_40149, NM(302), SITE(46023)); const Value t74411 = get(t74409, NM(129), SITE(46024)); const Value t74412 = add(t74411, Value(by3_40140)); set(t74409, NM(129), t74412, SITE(46025)); t74412; });
for (Walk t74413(get(get(e_40149, NM(302), SITE(46026)), NM(117), SITE(46027))); t74413.next();) { Value l_40150 = t74413.now();
(void)({ const Value t74414 = l_40150; const Value t74415 = Value(4.0); const Value t74416 = element(t74414, t74415); const Value t74417 = add(t74416, Value(by3_40140)); put(t74414, t74415, t74417); t74417; });
}
}
}
}
}
(void)f4706(free4_40092, T6_40093);
}
} }
for (Walk t74418(free4_40092); t74418.next();) { Value p_40151 = t74418.now();
if (truthy(({ const Value t74420 = ({ const bool t74419 = !truthy(get(p_40151, NM(1332), SITE(46028))); !t74419 ? Value(t74419) : get(p_40151, NM(103), SITE(46029)); }); !truthy(t74420) ? t74420 : Value(less(get(get(p_40151, NM(103), SITE(46030)), NM(368), SITE(46031)), Value(4.0), 1)); }))) {
(void)({ const bool t74421 = true; set(get(p_40151, NM(103), SITE(46032)), NM(1883), Value(t74421), SITE(46033)); t74421; });
}
}
for (Walk t74422(all6_40084); t74422.next();) { Value p_40152 = t74422.now();
if (truthy(get(p_40152, NM(302), SITE(46034)))) {
{
for (Walk t74423(all6_40084); t74423.next();) { Value q2_40153 = t74423.now();
if (truthy(({ const Value t74426 = ({ const Value t74425 = get(q2_40153, NM(103), SITE(46035)); !truthy(t74425) ? t74425 : Value(less(({ const Value t74424[] = {get(p_40152, NM(7), SITE(46036)), get(q2_40153, NM(7), SITE(46037))}; call(G.apartX_4533, undefined, t74424, uint32_t(2)); }), Value(near14_40079), 0)); }); !truthy(t74426) ? t74426 : Value((f4702(p_40152, q2_40153) < 1.0)); }))) {
for (Walk t74427(get(get(p_40152, NM(302), SITE(46038)), NM(117), SITE(46039))); t74427.next();) { Value l_40154 = t74427.now();
for (Walk t74428(listed({get(get(q2_40153, NM(103), SITE(46040)), NM(124), SITE(46041)), ({ Value t74430; t74430 = ({ const Value t74431 = get(get(q2_40153, NM(103), SITE(46042)), NM(565), SITE(46043)); if (t74431.none()) goto L74429; get(t74431, NM(124), SITE(46044)); }); L74429: t74430; })})); t74428.next();) { Value e_40155 = t74428.now();
{
if (!truthy(e_40155)) {
continue;
}
Value g_40156 = ({ const bool t74434 = equal(element(l_40154, 5.0), null); !t74434 ? Value(t74434) : ({ const Value t74432[] = {e_40155, Value((num(({ Value t74433 = element(l_40154, 1.0); add(t74433, element(l_40154, 3.0)); })) / 2.0))}; call(G.span5_4499, undefined, t74432, uint32_t(2)); }); });
if (truthy(g_40156)) {
{
if ((({ Value t74435 = element(l_40154, 0.0); less(t74435, element(g_40156, 1.0), 3); }) && (({ Value t74436 = element(l_40154, 0.0); (num(t74436) - num(element(g_40156, 1.0))); }) < near14_40079))) {
(void)({ const double t74437 = (num(element(g_40156, 1.0)) - 0.03); put(l_40154, Value(0.0), Value(t74437)); t74437; });
} else {
if ((({ Value t74438 = element(l_40154, 2.0); less(t74438, element(g_40156, 0.0), 2); }) && (({ Value t74439 = element(g_40156, 0.0); (num(t74439) - num(element(l_40154, 2.0))); }) < near14_40079))) {
(void)({ const Value t74440 = add(element(g_40156, 0.0), Value(0.03)); put(l_40154, Value(2.0), t74440); t74440; });
}
}
}
}
Value h4_40157 = ({ const Value t74441[] = {e_40155, ({ const Value t74442[] = {Value((num(({ Value t74443 = element(l_40154, 0.0); add(t74443, element(l_40154, 2.0)); })) / 2.0)), add(element(get(q2_40153, NM(7), SITE(46045)), 0.0), Value(0.02)), Value((num(element(get(q2_40153, NM(7), SITE(46046)), 2.0)) - 0.02))}; call(G.clamp4_264, undefined, t74442, uint32_t(3)); })}; call(G.span22_4500, undefined, t74441, uint32_t(2)); });
if (truthy(h4_40157)) {
{
if ((({ Value t74444 = element(l_40154, 1.0); less(t74444, element(h4_40157, 1.0), 3); }) && (({ Value t74445 = element(l_40154, 1.0); (num(t74445) - num(element(h4_40157, 1.0))); }) < near14_40079))) {
(void)({ const double t74446 = (num(element(h4_40157, 1.0)) - 0.05); put(l_40154, Value(1.0), Value(t74446)); t74446; });
} else {
if ((({ Value t74447 = element(l_40154, 3.0); less(t74447, element(h4_40157, 0.0), 2); }) && (({ Value t74448 = element(h4_40157, 0.0); (num(t74448) - num(element(l_40154, 3.0))); }) < near14_40079))) {
(void)({ const Value t74449 = add(element(h4_40157, 0.0), Value(0.05)); put(l_40154, Value(3.0), t74449); t74449; });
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
(void)({ const Value t74454 = ({ const Value t74450 = global(NM(14), SITE(46047)); ({ Arr* t74451 = array(2); t74451->push(Value(0.0)); spread(t74451, ({ const Value t74452 = get(f3_40077, NM(117), SITE(46048)); ({ const Value t74453[] = {Value(function(w4708, "", 1, {}, 2))}; invoke(t74452, NM(16), SITE(46049), t74453, uint32_t(1)); }); })); const Value t74451r = invoke(t74450, NM(134), SITE(46050), t74451->a, uint32_t(t74451->n)); keep(t74451); t74451r; }); }); set(f3_40077, NM(1872), t74454, SITE(46051)); t74454; });
(void)({ const Value t74459 = ({ const Value t74455 = global(NM(14), SITE(46052)); ({ Arr* t74456 = array(2); t74456->push(Value(0.0)); spread(t74456, ({ const Value t74457 = get(f3_40077, NM(117), SITE(46053)); ({ const Value t74458[] = {Value(function(w4709, "", 1, {}, 2))}; invoke(t74457, NM(16), SITE(46054), t74458, uint32_t(1)); }); })); const Value t74456r = invoke(t74455, NM(130), SITE(46055), t74456->a, uint32_t(t74456->n)); keep(t74456); t74456r; }); }); set(f3_40077, NM(1873), t74459, SITE(46056)); t74459; });
return undefined;
}
// function 138098
Value w4704(const Call& c) { (void)c;   const Value p_40121 = c.fn->held_()[0];  Value e_40123 = c[0]; 
return Value(equal(element(e_40123, 0.0), p_40121));
}
// at19 138768
double f4783(Value p2_40655, Value X_40645, Value W9_40647) { Globals& G = *now_; 
double e_40656 = (1.0 / 1.24); double v_40657 = (less(p2_40655, Value(0.0), 2) ? (e_40656 * (1.0 - std::sqrt(num(({ const Value t75285[] = {Value(((-num(p2_40655)) / 12.0))}; call(G.clamp12_4541, undefined, t75285, uint32_t(1)); }))))) : (e_40656 + ((1.0 - e_40656) * num(({ const Value t75286[] = {Value(std::sqrt((num(p2_40655) / 1.2)))}; call(G.clamp12_4541, undefined, t75286, uint32_t(1)); })))));
return ({ double t75287 = (num(X_40645) - num(W9_40647)); (t75287 + (v_40657 * num(W9_40647))); });
}
// feet 140006
Value f4867(Value A3_41192, Value st6_41193) { Globals& G = *now_; 
Value m3_41194 = get(get(A3_41192, NM(4), SITE(47434)), NM(482), SITE(47435)); double d_41195 = ({ Value t76400 = get(m3_41194, NM(103), SITE(47436)); (num(t76400) - num(get(st6_41193, NM(103), SITE(47437)))); });
if (((d_41195 < (-8.0)) || (d_41195 > 60.0))) {
return undefined;
}
Value g_41196 = get(get(A3_41192, NM(522), SITE(47438)), NM(127), SITE(47439)); Value l_41197 = ({ const Value t76402 = A3_41192; Value t76401 = get(t76402, NM(1910), SITE(47440)); if (!truthy(t76401)) { t76401 = ({ const Value t76403[] = {Value((num(lengthOf(G.BOXES3_4600, SITE(47442))) * 54.0))}; construct(global(NM(205), SITE(47443)), t76403, uint32_t(1)); }); set(t76402, NM(1910), t76401, SITE(47441)); } t76401; }); Value e_41198 = get(A3_41192, NM(287), SITE(47444));
double j_41199 = 0.0;
for (Walk t76404(G.BOXES3_4600); t76404.next();) { Value o_41200 = t76404.now();
for (Walk t76405(G.CORNER2_4599); t76405.next();) { const Value t76406 = listOf(t76405.now()); Value u_41201 = element(t76406, 0.0); Value v_41202 = element(t76406, 1.0);
{
Value p_41203 = ({ const Value t76407 = get(A3_41192, NM(1561), SITE(47445)); ({ const Value t76408[] = {({ Value t76410 = ({ Value t76409 = get(m3_41194, NM(103), SITE(47446)); add(t76409, Value((G.FIRST3_4545 / 2.0))); }); add(t76410, Value((num(v_41202) * 0.36))); }), add(o_41200, Value((num(u_41201) * 0.27))), Value(0.012)}; invoke(t76407, NM(1044), SITE(47447), t76408, uint32_t(3)); }); });
(void)({ double t76414 = ({ const double t76412 = j_41199; j_41199 = (t76412 + 1.0); t76412; }); ({ const double t76413 = ({ Value t76411 = element(p_41203, 0.0); (num(t76411) - num(element(e_41198, 0.0))); }); put(l_41197, Value(t76414), Value(t76413)); t76413; }); });
(void)({ double t76418 = ({ const double t76416 = j_41199; j_41199 = (t76416 + 1.0); t76416; }); ({ const double t76417 = ({ Value t76415 = element(p_41203, 1.0); (num(t76415) - num(element(e_41198, 1.0))); }); put(l_41197, Value(t76418), Value(t76417)); t76417; }); });
(void)({ double t76422 = ({ const double t76420 = j_41199; j_41199 = (t76420 + 1.0); t76420; }); ({ const double t76421 = ({ Value t76419 = element(p_41203, 2.0); (num(t76419) - num(element(e_41198, 2.0))); }); put(l_41197, Value(t76422), Value(t76421)); t76421; }); });
(void)({ const Value t76424 = u_41201; put(l_41197, Value(({ const double t76423 = j_41199; j_41199 = (t76423 + 1.0); t76423; })), t76424); t76424; });
(void)({ const Value t76426 = v_41202; put(l_41197, Value(({ const double t76425 = j_41199; j_41199 = (t76425 + 1.0); t76425; })), t76426); t76426; });
(void)({ const double t76428 = 0.02; put(l_41197, Value(({ const double t76427 = j_41199; j_41199 = (t76427 + 1.0); t76427; })), Value(t76428)); t76428; });
(void)({ const double t76430 = 0.022; put(l_41197, Value(({ const double t76429 = j_41199; j_41199 = (t76429 + 1.0); t76429; })), Value(t76430)); t76430; });
(void)({ const double t76432 = 0.025; put(l_41197, Value(({ const double t76431 = j_41199; j_41199 = (t76431 + 1.0); t76431; })), Value(t76432)); t76432; });
(void)({ const double t76434 = 0.62; put(l_41197, Value(({ const double t76433 = j_41199; j_41199 = (t76433 + 1.0); t76433; })), Value(t76434)); t76434; });
}
}
}
(void)({ const Value t76435 = g_41196; ({ const Value t76436[] = {get(g_41196, NM(1826), SITE(47448))}; invoke(t76435, NM(1827), SITE(47449), t76436, uint32_t(1)); }); });
(void)({ const Value t76437 = g_41196; ({ const Value t76438[] = {Value(false)}; invoke(t76437, NM(1828), SITE(47450), t76438, uint32_t(1)); }); });
(void)({ const Value t76439 = get(A3_41192, NM(522), SITE(47451)); ({ const Value t76440[] = {TX(2575)}; invoke(t76439, NM(839), SITE(47452), t76440, uint32_t(1)); }); });
(void)({ const Value t76441 = g_41196; ({ const Value t76442[] = {element(get(get(get(get(get(A3_41192, NM(522), SITE(47453)), NM(124), SITE(47454)), NM(211), SITE(47455)), NM(125), SITE(47456)), NM(81), SITE(47457)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76441, NM(1829), SITE(47458), t76442, uint32_t(4)); }); });
(void)({ const Value t76443 = get(A3_41192, NM(522), SITE(47459)); ({ const Value t76444[] = {TX(2575), l_41197, Value(j_41199)}; invoke(t76443, NM(1015), SITE(47460), t76444, uint32_t(3)); }); });
(void)({ const Value t76445 = g_41196; ({ const Value t76446[] = {Value(true)}; invoke(t76445, NM(1828), SITE(47461), t76446, uint32_t(1)); }); });
return undefined;
}
Value w4867(const Call& c) { (void)c;  return Value(f4867(c[0], c[1])); }
// wall4 140030
Value f4868(Value A3_41204) { 
Value H7_41205 = get(A3_41204, NM(1907), SITE(47462)); Value p_41206 = get(A3_41204, NM(1909), SITE(47463)); Value e_41207 = get(A3_41204, NM(287), SITE(47464));
if ((!truthy(({ Value t76448; t76448 = ({ const Value t76449 = H7_41205; if (t76449.none()) goto L76447; get(t76449, NM(126), SITE(47465)); }); L76447: t76448; })) || !truthy(p_41206))) {
return undefined;
}
(void)({ const Value t76450 = get(A3_41204, NM(522), SITE(47466)); ({ const Value t76451[] = {TX(759), listed({Value(({ Value t76452 = get(p_41206, NM(7), SITE(47467)); (num(t76452) - num(element(e_41207, 0.0))); })), Value(({ Value t76453 = get(p_41206, NM(8), SITE(47468)); (num(t76453) - num(element(e_41207, 1.0))); })), Value(({ Value t76454 = get(p_41206, NM(493), SITE(47469)); (num(t76454) - num(element(e_41207, 2.0))); }))})}; invoke(t76450, NM(76), SITE(47470), t76451, uint32_t(2)); }); });
(void)({ const Value t76455 = get(A3_41204, NM(522), SITE(47471)); ({ const Value t76456[] = {TX(1968), get(H7_41205, NM(116), SITE(47472)), Value((num(get(H7_41205, NM(126), SITE(47473))) * 7.0))}; invoke(t76455, NM(1015), SITE(47474), t76456, uint32_t(3)); }); });
return undefined;
}
Value w4868(const Call& c) { (void)c;  return Value(f4868(c[0])); }
// function 140852
Value w4981(const Call& c) { Globals& G = *now_; (void)c;   const double sun_41971 = num(c.fn->held_()[0]); const Value seed2_41953 = c.fn->held_()[1]; Box* e_41968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_41969 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_41974 = c[0]; 
return Value(({ double t77635 = (num(v_41974) * sun_41971); (t77635 * (0.94 + (0.12 * num(({ const Value t77634[] = {seed2_41953, add(Value(30.0), e_41968->v), i_41969->v}; call(G.hash_268, undefined, t77634, uint32_t(3)); }))))); }));
}
// function 144659
Value w5133(const Call& c) { (void)c;     Value t_42844 = c[0]; 
return Value((-num(t_42844)));
}
// see3 145147
double f5257(double a3_43514, double m3_43509, double y02_43510, Box* hood_42528, Value len3_42508, Value Ol_42516) { 
double q2_43515 = 9.0;
{ double d_43516 = 0.15;
for (; (d_43516 < (m3_43509 - 0.02)); (void)(d_43516 = (d_43516 + 0.05))) {
(void)(q2_43515 = ({ double t79875 = q2_43515; Jmin(t79875, ({ double t79874 = ((y02_43510 + a3_43514) - f5256(Value(({ Value t79873 = get(hood_42528->v, NM(302), SITE(49488)); (num(t79873) - (d_43516 * 100.0)); })), len3_42508, Ol_42516)); (t79874 / d_43516); })); }));
} }
return q2_43515;
}
// function 148569
Value w5337(const Call& c) { (void)c;     Value c3_44067 = c[0]; 
return Value((num(c3_44067) * 0.92));
}
// gap3 164906
Value f5482(Value q2_45205, bool rolls_45194) { Globals& G = *now_; 
return ((!truthy(q2_45205) || (!rolls_45194 && !(std::fabs(num(get(q2_45205, NM(302), SITE(51915)))) < 999.0))) ? TX(2920) : (f5481(q2_45205, rolls_45194) ? ({ const Value t83274 = ({ const Value t83273[] = {Value(std::fabs(num(get(q2_45205, NM(302), SITE(51910)))))}; call(G.far6_5452, undefined, t83273, uint32_t(1)); }); ({ const Value t83275[] = {Value(1.0)}; invoke(t83274, NM(437), SITE(51911), t83275, uint32_t(1)); }); }) : (rolls_45194 ? ({ const Value t83276 = Value(std::fabs(num(get(q2_45205, NM(359), SITE(51912))))); ({ const Value t83277[] = {Value(1.0)}; invoke(t83276, NM(437), SITE(51913), t83277, uint32_t(1)); }); }) : Value(toStr(Value(Jround(({ double t83278 = std::fabs(num(get(q2_45205, NM(302), SITE(51914)))); (t83278 * (truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); }))))))));
}
// dream 171484
Value w5645(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45639 = c.fn->held_()[0]; Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45610 = c.fn->held_()[2]; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_45617 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_45619 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45963 = c[0]; Value id_45964 = c[1]; Value who3_45965 = c[2]; 
(void)({ const Value t84846[] = {s2_45963}; call(free4_45639, undefined, t84846, uint32_t(1)); });
Value c2_45966 = ({ const Value t84847[] = {s2_45963, id_45964}; call(own9_45614->v, undefined, t84847, uint32_t(2)); }); Value k_45967 = ({ const Value t84848 = c2_45966; !truthy(t84848) ? t84848 : f5611(s2_45963, c2_45966, die2_45619); });
(void)({ const Value t84849[] = {({ const Value t84850 = k_45967; !truthy(t84850) ? t84850 : f5600(s2_45963, c2_45966, stamp3_45613); }), TX(3184)}; call(need3_45610, undefined, t84849, uint32_t(2)); });
(void)({ const Value t84851[] = {element(get(element(G.DOOMED_131, k_45967), NM(1287), SITE(53448)), who3_45965), TX(3215)}; call(need3_45610, undefined, t84851, uint32_t(2)); });
Value d_45968 = ({ const Value t84853 = get(s2_45963, NM(2157), SITE(53451)); Value t84852 = get(t84853, NM(2160), SITE(53449)); if (!truthy(t84852)) { t84852 = made(SHAPE(871), {k_45967, get(c2_45966, NM(80), SITE(53452)), TX(191), Value(array()), Value(0.0)}); set(t84853, NM(2160), t84852, SITE(53450)); } t84852; });
(void)({ const Value t84854[] = {Value((equal(get(d_45968, NM(1618), SITE(53453)), TX(191)) && !truthy(({ const Value t84855 = get(d_45968, NM(2192), SITE(53454)); ({ const Value t84856[] = {who3_45965}; invoke(t84855, NM(443), SITE(53455), t84856, uint32_t(1)); }); })))), TX(3216)}; call(need3_45610, undefined, t84854, uint32_t(2)); });
(void)({ const Value t84857 = get(d_45968, NM(2192), SITE(53456)); ({ const Value t84858[] = {who3_45965}; invoke(t84857, NM(2), SITE(53457), t84858, uint32_t(1)); }); });
if (less(lengthOf(get(d_45968, NM(2192), SITE(53458)), SITE(53459)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t84859 = TX(3067); set(d_45968, NM(1618), t84859, SITE(53460)); t84859; });
(void)({ const Value t84863 = ({ Value t84862 = add(({ const Value t84860[] = {s2_45963}; call(stamp3_45613->v, undefined, t84860, uint32_t(1)); }), Value(3.0)); add(t84862, Value(std::floor(num(({ const Value t84861[] = {s2_45963, Value(0.0), Value(4.0)}; call(between6_45617->v, undefined, t84861, uint32_t(3)); }))))); }); set(d_45968, NM(81), t84863, SITE(53461)); t84863; });
(void)({ const Value t84864[] = {s2_45963, glue({TX(3217), get(element(G.DOOMED_131, k_45967), NM(466), SITE(53462)), TX(3218)})}; call(note2_45606->v, undefined, t84864, uint32_t(2)); });
return undefined;
}
// hold 172994
Value w5739(const Call& c) { (void)c;     Value s2_46267 = c[0]; Value res_46268 = c[1]; 
if ((equal(({ Value t85409; t85409 = ({ const Value t85410 = get(s2_46267, NM(2254), SITE(54029)); if (t85410.none()) goto L85408; get(t85410, NM(83), SITE(54030)); }); L85408: t85409; }), TX(3297)) && equal(get(get(s2_46267, NM(2254), SITE(54031)), NM(1913), SITE(54032)), TX(2396)))) {
(void)({ const Value t85411 = res_46268; set(get(s2_46267, NM(2254), SITE(54033)), NM(1572), t85411, SITE(54034)); t85411; });
}
return undefined;
}
// slow5 173748
Value f5818(Value part3_46562, double v_46563, Value c2_46527) { 
(void)({ const double t86481 = ({ double t86480 = Jmin(num(element(c2_46527, part3_46562)), 2.0); Jmax(t86480, (num(element(c2_46527, part3_46562)) - v_46563)); }); put(c2_46527, part3_46562, Value(t86481)); t86481; });
return undefined;
}
// function 173923
Value w5835(const Call& c) { (void)c;   Box* i_46614 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_46616 = c[0]; 
return Value(({ Value t86637 = get(get(l_46616, NM(1141), SITE(55090)), NM(495), SITE(55091)); equal(t86637, i_46614->v); }));
}
// tell2 174013
Value f5852(Value t_46670, Value mood_46671, Value s2_46666) { Globals& G = *now_; 
(void)({ const Value t86773[] = {s2_46666, t_46670, mood_46671}; call(G.note_5805, undefined, t86773, uint32_t(3)); });
if (truthy(get(s2_46666, NM(2254), SITE(55214)))) {
(void)({ const Value t86776 = ({ const Value t86775 = get(s2_46666, NM(2254), SITE(55217)); Value t86774 = get(t86775, NM(1884), SITE(55215)); if (!truthy(t86774)) { t86774 = Value(array()); set(t86775, NM(1884), t86774, SITE(55216)); } t86774; }); ({ const Value t86777[] = {t_46670}; invoke(t86776, NM(2), SITE(55218), t86777, uint32_t(1)); }); });
} else {
(void)({ const Value t86779 = made(SHAPE(939), {({ const Value t86778[] = {s2_46666}; call(G.stamp2_5842, undefined, t86778, uint32_t(1)); }), t_46670}); set(s2_46666, NM(2053), t86779, SITE(55219)); t86779; });
}
return undefined;
}
// function 174127
Value w5863(const Call& c) { (void)c;   const Value what_46711 = c.fn->held_()[0];  Value x_46724 = c[0]; 
return Value(!equal(get(x_46724, NM(116), SITE(55350)), what_46711));
}
// eventInfo 175065
Value f5869(Value s2_46745, Value key7_46746) { Globals& G = *now_; 
const Value t86958 = listOf(({ const Value t86956 = key7_46746; ({ const Value t86957[] = {TX(115)}; invoke(t86956, NM(20), SITE(55372), t86957, uint32_t(1)); }); })); Value k_46747 = element(t86958, 0.0); Value x_46748 = element(t86958, 1.0); Value q2_46749 = made(SHAPE(944), {key7_46746, k_46747});
if (equal(k_46747, TX(3553))) {
return ({ Obj* t86959 = object(8); copyInto(t86959, q2_46749); t86959->put(NM(91), (equal(x_46748, TX(3560)) ? TX(3558) : TX(3559))); t86959->put(NM(576), TX(3236)); t86959->put(NM(2248), Value(G.FRIDAY_5786)); t86959->put(NM(1454), Value(2.0)); t86959->put(NM(2339), Value(6.0)); t86959->put(NM(1172), Value(0.0)); t86959->put(NM(39), (equal(x_46748, TX(3560)) ? TX(3561) : TX(3562))); Value{t86959}; });
}
if (equal(k_46747, TX(981))) {
{
Value c2_46750 = element(G.CLASSES_5775, x_46748);
return ({ Obj* t86960 = object(15); copyInto(t86960, q2_46749); t86960->put(NM(2309), x_46748); t86960->put(NM(91), glue({TX(3563), Value((num(get(s2_46745, NM(2135), SITE(55373))) / 2.0)), TX(2834), get(c2_46750, NM(91), SITE(55374))})); t86960->put(NM(576), TX(3235)); t86960->put(NM(2248), get(c2_46750, NM(2248), SITE(55375))); t86960->put(NM(2340), get(c2_46750, NM(2340), SITE(55376))); t86960->put(NM(2247), get(c2_46750, NM(2247), SITE(55377))); t86960->put(NM(1454), Value(2.0)); t86960->put(NM(2339), Value(1.0)); t86960->put(NM(1172), Value(4.0)); t86960->put(NM(2304), Value(true)); t86960->put(NM(319), get(c2_46750, NM(319), SITE(55378))); t86960->put(NM(320), get(c2_46750, NM(320), SITE(55379))); t86960->put(NM(145), get(c2_46750, NM(145), SITE(55380))); t86960->put(NM(39), glue({TX(3564), (less(get(c2_46750, NM(319), SITE(55382)), Value(8.0), 0) ? TX(2) : add(({ const Value t86961[] = {get(c2_46750, NM(319), SITE(55381))}; call(G.sec5_5730, undefined, t86961, uint32_t(1)); }), TX(3565))), (less(get(c2_46750, NM(320), SITE(55385)), Value(25.0), 0) ? add(({ Value t86963 = add((less(get(c2_46750, NM(319), SITE(55383)), Value(8.0), 0) ? TX(18) : TX(3566)), TX(3567)); add(t86963, ({ const Value t86962[] = {get(c2_46750, NM(320), SITE(55384))}; call(G.sec5_5730, undefined, t86962, uint32_t(1)); })); }), TX(2837)) : TX(2)), TX(2883)})); Value{t86960}; });
}
}
if (equal(k_46747, TX(3491))) {
{
Value g_46751 = element(G.GROUPS2_5777, x_46748);
return ({ Obj* t86964 = object(13); copyInto(t86964, q2_46749); t86964->put(NM(2341), x_46748); t86964->put(NM(91), glue({TX(3568), get(g_46751, NM(91), SITE(55386))})); t86964->put(NM(576), TX(3235)); t86964->put(NM(2248), get(g_46751, NM(2248), SITE(55387))); t86964->put(NM(2247), get(g_46751, NM(2247), SITE(55388))); t86964->put(NM(1454), Value(2.0)); t86964->put(NM(2339), Value(1.0)); t86964->put(NM(1172), Value(3.0)); t86964->put(NM(1512), get(g_46751, NM(1512), SITE(55389))); t86964->put(NM(1895), Value(true)); t86964->put(NM(145), get(g_46751, NM(145), SITE(55390))); t86964->put(NM(39), (equal(x_46748, TX(3574)) ? TX(3569) : glue({TX(3570), (equal(x_46748, TX(189)) ? TX(3571) : TX(3572)), TX(3573), ({ const Value t86965[] = {Value((num(({ const Value t86966 = global(NM(14), SITE(55391)); ({ Arr* t86967 = array(1); spread(t86967, ({ const Value t86968 = get(g_46751, NM(1512), SITE(55392)); ({ const Value t86969[] = {Value(function(w5870, "", 1, {}, 2))}; invoke(t86968, NM(16), SITE(55393), t86969, uint32_t(1)); }); })); const Value t86967r = invoke(t86966, NM(134), SITE(55394), t86967->a, uint32_t(t86967->n)); keep(t86967); t86967r; }); })) * 0.985))}; call(G.sec5_5730, undefined, t86965, uint32_t(1)); }), TX(2939)}))); Value{t86964}; });
}
}
if (equal(k_46747, TX(637))) {
return ({ Obj* t86970 = object(15); copyInto(t86970, q2_46749); t86970->put(NM(83), TX(3356)); t86970->put(NM(1903), TX(637)); t86970->put(NM(640), TX(2604)); t86970->put(NM(91), element(get(G.SAY3_4384, NM(2342), SITE(55395)), 0.0)); t86970->put(NM(576), TX(3236)); t86970->put(NM(2248), Value(40.0)); t86970->put(NM(2247), listed({Value(500.0), Value(180.0), Value(70.0)})); t86970->put(NM(1454), Value(5.0)); t86970->put(NM(2339), Value(0.0)); t86970->put(NM(1172), Value(3.0)); t86970->put(NM(2304), Value(true)); t86970->put(NM(1441), Value(true)); t86970->put(NM(145), Value(2.0)); t86970->put(NM(39), TX(3575)); Value{t86970}; });
}
if (equal(k_46747, TX(3552))) {
return ({ Obj* t86971 = object(13); copyInto(t86971, q2_46749); t86971->put(NM(83), TX(3356)); t86971->put(NM(91), TX(3576)); t86971->put(NM(576), TX(3235)); t86971->put(NM(2248), Value(25.0)); t86971->put(NM(2247), listed({Value(200.0), Value(50.0), Value(0.0)})); t86971->put(NM(1454), Value(0.0)); t86971->put(NM(2339), Value(1.0)); t86971->put(NM(1172), Value(2.0)); t86971->put(NM(2304), Value(true)); t86971->put(NM(211), Value(true)); t86971->put(NM(145), Value(3.0)); t86971->put(NM(39), TX(3577)); Value{t86971}; });
}
if (equal(k_46747, TX(3356))) {
return ({ Obj* t86972 = object(12); copyInto(t86972, q2_46749); t86972->put(NM(91), TX(3578)); t86972->put(NM(576), TX(3235)); t86972->put(NM(2248), Value(50.0)); t86972->put(NM(2247), listed({Value(1000.0), Value(350.0), Value(140.0)})); t86972->put(NM(1454), Value(0.0)); t86972->put(NM(2339), Value(0.0)); t86972->put(NM(1172), Value(3.0)); t86972->put(NM(2304), Value(true)); t86972->put(NM(1441), Value(true)); t86972->put(NM(145), Value(5.0)); t86972->put(NM(39), TX(3579)); Value{t86972}; });
}
if (truthy(({ const bool t86973 = equal(k_46747, TX(3580)); !t86973 ? Value(t86973) : x_46748; }))) {
return ({ Obj* t86974 = object(14); copyInto(t86974, q2_46749); t86974->put(NM(91), TX(3581)); t86974->put(NM(576), TX(3235)); t86974->put(NM(2248), Value(600.0)); t86974->put(NM(2340), Value(150.0)); t86974->put(NM(2247), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t86974->put(NM(1454), Value(2.0)); t86974->put(NM(2339), Value(1.0)); t86974->put(NM(1172), Value(6.0)); t86974->put(NM(2304), Value(true)); t86974->put(NM(1563), Value(0.62)); t86974->put(NM(145), Value(25.0)); t86974->put(NM(2269), Value(200.0)); t86974->put(NM(39), TX(3582)); Value{t86974}; });
}
if (equal(k_46747, TX(3580))) {
return ({ Obj* t86975 = object(14); copyInto(t86975, q2_46749); t86975->put(NM(91), TX(3583)); t86975->put(NM(576), TX(3235)); t86975->put(NM(2248), Value(250.0)); t86975->put(NM(2340), Value(75.0)); t86975->put(NM(2247), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t86975->put(NM(1454), Value(2.0)); t86975->put(NM(2339), Value(1.0)); t86975->put(NM(1172), Value(5.0)); t86975->put(NM(2304), Value(true)); t86975->put(NM(1563), Value(0.8)); t86975->put(NM(145), Value(12.0)); t86975->put(NM(2269), Value(120.0)); t86975->put(NM(39), TX(3584)); Value{t86975}; });
}
if (equal(k_46747, TX(2646))) {
{
Value w_46753 = (equal(x_46748, TX(628)) ? G.VILLAGE_5874 : ({ Value t86977; t86977 = ({ const Value t86978 = element(G.LAND2_5873, x_46748); if (t86978.none()) goto L86976; get(t86978, NM(1576), SITE(55396)); }); L86976: t86977; }));
return ({ const Value t86992 = w_46753; !truthy(t86992) ? t86992 : ({ Obj* t86979 = object(18); copyInto(t86979, q2_46749); t86979->put(NM(83), TX(3580)); t86979->put(NM(1576), ({ const Value t86980 = get(w_46753, NM(104), SITE(55397)); truthy(t86980) ? t86980 : x_46748; })); t86979->put(NM(1903), ({ const Value t86981 = get(w_46753, NM(1903), SITE(55398)); truthy(t86981) ? t86981 : TX(2); })); t86979->put(NM(640), ({ const Value t86982 = get(w_46753, NM(640), SITE(55399)); truthy(t86982) ? t86982 : TX(2); })); t86979->put(NM(91), get(w_46753, NM(91), SITE(55400))); t86979->put(NM(576), TX(3235)); t86979->put(NM(2248), get(w_46753, NM(2248), SITE(55401))); t86979->put(NM(2247), ({ const Value t86984 = ({ Arr* t86983 = array(2); spread(t86983, get(w_46753, NM(2247), SITE(55402))); t86983->push(Value(0.0)); Value{t86983}; }); ({ const Value t86985[] = {Value(0.0), Value(5.0)}; invoke(t86984, NM(74), SITE(55403), t86985, uint32_t(2)); }); })); t86979->put(NM(1454), get(w_46753, NM(1454), SITE(55404))); t86979->put(NM(2339), Value(1.0)); t86979->put(NM(1172), Value(4.0)); t86979->put(NM(2304), Value(true)); t86979->put(NM(1563), Value(0.95)); t86979->put(NM(145), Value(8.0)); t86979->put(NM(1625), get(w_46753, NM(1625), SITE(55405))); t86979->put(NM(2269), ({ const Value t86986[] = {Value((80.0 + (num(get(w_46753, NM(1625), SITE(55406))) * 0.45)))}; call(G.round52_5729, undefined, t86986, uint32_t(1)); })); t86979->put(NM(39), glue({get(w_46753, NM(39), SITE(55407)), TX(67), (truthy(get(w_46753, NM(104), SITE(55416))) ? glue({TX(3585), get(w_46753, NM(1625), SITE(55408)), TX(2036)}) : (equal(x_46748, G.here_5900) ? glue({get(w_46753, NM(1625), SITE(55409)), TX(3586)}) : (truthy(({ const Value t86991 = ({ const Value t86987 = listed({TX(49), TX(56)}); ({ const Value t86988[] = {x_46748}; invoke(t86987, NM(443), SITE(55414), t86988, uint32_t(1)); }); }); !truthy(t86991) ? t86991 : ({ const Value t86989 = listed({TX(49), TX(56)}); ({ const Value t86990[] = {G.here_5900}; invoke(t86989, NM(443), SITE(55415), t86990, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5873, x_46748), NM(91), SITE(55410)), TX(2834), get(w_46753, NM(1625), SITE(55411)), TX(3586)}) : glue({get(element(G.LAND2_5873, x_46748), NM(91), SITE(55412)), TX(3587), get(w_46753, NM(1625), SITE(55413)), TX(2036)})))), TX(2883)})); Value{t86979}; }); });
}
}
if (equal(k_46747, TX(3551))) {
return ({ Obj* t86993 = object(9); copyInto(t86993, q2_46749); t86993->put(NM(91), TX(3588)); t86993->put(NM(576), TX(3235)); t86993->put(NM(2248), Value(150.0)); t86993->put(NM(1454), Value(num(x_46748))); t86993->put(NM(2339), Value(0.0)); t86993->put(NM(1172), Value(0.0)); t86993->put(NM(293), Value(2.0)); t86993->put(NM(39), glue({TX(3589), ({ Value t86994 = listed({TX(2), TX(2), TX(2), TX(3590), TX(3591)}); element(t86994, num(x_46748)); }), TX(3592)})); Value{t86993}; });
}
if (equal(k_46747, TX(767))) {
return ({ Obj* t86995 = object(12); copyInto(t86995, q2_46749); t86995->put(NM(91), (truthy(({ const Value t87001 = ({ const Value t86996 = G.GROUPC_5943; ({ const Value t86997[] = {Value(num(x_46748))}; invoke(t86996, NM(443), SITE(55417), t86997, uint32_t(1)); }); }); !truthy(t87001) ? t87001 : ({ const Value t86998 = G.GROUPC_5943; ({ const Value t86999[] = {({ const Value t87000[] = {Value(num(x_46748))}; call(G.foeOf_5944, undefined, t87000, uint32_t(1)); })}; invoke(t86998, NM(443), SITE(55418), t86999, uint32_t(1)); }); }); })) ? TX(3593) : TX(3594))); t86995->put(NM(576), TX(3235)); t86995->put(NM(2248), Value(0.0)); t86995->put(NM(1454), Value(2.0)); t86995->put(NM(2339), Value(1.0)); t86995->put(NM(1172), Value(1.0)); t86995->put(NM(1895), Value(true)); t86995->put(NM(1123), Value(num(x_46748))); t86995->put(NM(2247), listed({Value(2000.0), Value(1000.0)})); t86995->put(NM(145), Value(8.0)); t86995->put(NM(39), glue({TX(3595), ({ const Value t87002[] = {Value(num(x_46748))}; call(G.carName_5745, undefined, t87002, uint32_t(1)); }), TX(3596), ({ const Value t87003[] = {({ const Value t87004[] = {Value(num(x_46748))}; call(G.foeOf_5944, undefined, t87004, uint32_t(1)); })}; call(G.carName_5745, undefined, t87003, uint32_t(1)); }), TX(3597)})); Value{t86995}; });
}
if (equal(k_46747, TX(3554))) {
{
Value g_46754 = ({ Value t87005 = get(s2_46745, NM(2165), SITE(55419)); element(t87005, num(x_46748)); });
if (!truthy(g_46754)) {
return null;
}
return ({ Obj* t87006 = object(10); copyInto(t87006, q2_46749); t87006->put(NM(91), glue({TX(3598), get(({ Value t87007 = G.RIVALS_5792; element(t87007, get(g_46754, NM(1914), SITE(55420))); }), NM(126), SITE(55421))})); t87006->put(NM(576), TX(3236)); t87006->put(NM(2248), Value(0.0)); t87006->put(NM(1454), get(g_46754, NM(1454), SITE(55422))); t87006->put(NM(2339), Value(0.0)); t87006->put(NM(1172), Value(1.0)); t87006->put(NM(127), g_46754); t87006->put(NM(1895), Value(true)); t87006->put(NM(39), (truthy(get(g_46754, NM(1027), SITE(55424))) ? TX(3599) : glue({({ const Value t87008[] = {get(g_46754, NM(2318), SITE(55423))}; call(G.money_5728, undefined, t87008, uint32_t(1)); }), TX(3600)}))); Value{t87006}; });
}
}
return null;
}
// function 175232
Value w5892(const Call& c) { (void)c;   const Value q2_46787 = c.fn->held_()[0];  Value i_46814 = c[0]; 
return Value((!equal(get(q2_46787, NM(2341), SITE(55742)), TX(3641)) || !equal(i_46814, Value(19.0))));
}
// recordRun 175638
Value f5926(Value s2_46969, Value e_46970, Value car3_46971, Value me_46972, Value dead2_46973) { Globals& G = *now_; 
({ const Value t87973 = e_46970; const Value t87975 = get(t87973, NM(293), SITE(56477)); const double t87976 = (num(t87975) - 1.0); set(t87973, NM(293), Value(t87976), SITE(56478)); t87976; });
if (truthy(dead2_46973)) {
{
(void)({ const Value t87977 = get(e_46970, NM(2252), SITE(56479)); ({ const Value t87978[] = {dead2_46973}; invoke(t87977, NM(2), SITE(56480), t87978, uint32_t(1)); }); });
(void)({ const bool t87979 = true; set(e_46970, NM(2161), Value(t87979), SITE(56481)); t87979; });
}
}
bool good2_46974 = (!looseEqual(get(me_46972, NM(2104), SITE(56482)), null) && less(get(me_46972, NM(1596), SITE(56483)), Value(0.0), 3));
if (!truthy(get(e_46970, NM(177), SITE(56484)))) {
{
if ((good2_46974 && ({ Value t87980 = get(me_46972, NM(2104), SITE(56485)); less(t87980, get(e_46970, NM(986), SITE(56486)), 0); }))) {
{
(void)({ const Value t87981 = get(me_46972, NM(2104), SITE(56487)); set(e_46970, NM(177), t87981, SITE(56488)); t87981; });
(void)({ const Value t87985 = glue({({ const Value t87982[] = {get(me_46972, NM(2104), SITE(56489)), Value(3.0)}; call(G.sec5_5730, undefined, t87982, uint32_t(2)); }), TX(3736), ({ const Value t87983[] = {get(e_46970, NM(986), SITE(56490)), Value(3.0)}; call(G.sec5_5730, undefined, t87983, uint32_t(2)); }), TX(3038), ((less(get(e_46970, NM(293), SITE(56492)), Value(0.0), 1) && !truthy(dead2_46973)) ? glue({TX(3737), ({ const Value t87984[] = {Value((num(get(me_46972, NM(2104), SITE(56491))) * 1.01)), Value(3.0)}; call(G.sec5_5730, undefined, t87984, uint32_t(2)); }), TX(3738)}) : TX(3739))}); set(e_46970, NM(2373), t87985, SITE(56493)); t87985; });
}
} else {
(void)({ const Value t87990 = (looseEqual(get(me_46972, NM(2104), SITE(56499)), null) ? TX(3657) : (less(get(me_46972, NM(1596), SITE(56498)), Value(0.0), 0) ? glue({({ const Value t87986[] = {get(me_46972, NM(2104), SITE(56494)), Value(3.0)}; call(G.sec5_5730, undefined, t87986, uint32_t(2)); }), TX(3740), ({ const Value t87987[] = {get(e_46970, NM(986), SITE(56495)), Value(3.0)}; call(G.sec5_5730, undefined, t87987, uint32_t(2)); }), TX(2883)}) : glue({({ const Value t87988[] = {get(me_46972, NM(2104), SITE(56496)), Value(3.0)}; call(G.sec5_5730, undefined, t87988, uint32_t(2)); }), TX(3736), ({ const Value t87989[] = {get(e_46970, NM(986), SITE(56497)), Value(3.0)}; call(G.sec5_5730, undefined, t87989, uint32_t(2)); }), TX(2883)}))); set(e_46970, NM(2373), t87990, SITE(56500)); t87990; });
}
(void)({ const Value t87991 = ((less(get(e_46970, NM(293), SITE(56501)), Value(0.0), 1) && !truthy(dead2_46973)) ? TX(3637) : TX(3305)); set(e_46970, NM(1913), t87991, SITE(56502)); t87991; });
if (truthy(({ const Value t87993 = get(e_46970, NM(177), SITE(56503)); !truthy(t87993) ? t87993 : ({ const bool t87992 = less(get(e_46970, NM(293), SITE(56504)), Value(0.0), 2); t87992 ? Value(t87992) : dead2_46973; }); }))) {
{
(void)({ const Value t87994 = get(e_46970, NM(2252), SITE(56505)); ({ const Value t87995[] = {TX(3741)}; invoke(t87994, NM(2), SITE(56506), t87995, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good2_46974 && ({ Value t87996 = get(me_46972, NM(2104), SITE(56507)); less(t87996, Value((num(get(e_46970, NM(177), SITE(56508))) * 1.01)), 2); }))) {
{
double et_46975 = ({ Value t87997 = get(e_46970, NM(177), SITE(56509)); Jmin(num(t87997), num(get(me_46972, NM(2104), SITE(56510)))); });
{
Value k_46976 = glue({get(car3_46971, NM(495), SITE(56511)), TX(2883), get(e_46970, NM(1454), SITE(56512))});
(void)({ Value t88001 = get(s2_46969, NM(1219), SITE(56515)); ({ const Value t88000 = ({ Obj* t87998 = object(3); copyInto(t87998, element(get(s2_46969, NM(1219), SITE(56513)), k_46976)); t87998->put(NM(2104), ({ const Value t87999[] = {Value(et_46975)}; call(G.r3_5726, undefined, t87999, uint32_t(1)); })); t87998->put(NM(8), get(s2_46969, NM(678), SITE(56514))); Value{t87998}; }); put(t88001, k_46976, t88000); t88000; }); });
}
(void)({ const bool t88002 = true; set(e_46970, NM(2265), Value(t88002), SITE(56516)); t88002; });
(void)({ const Value t88003 = TX(2895); set(e_46970, NM(1913), t88003, SITE(56517)); t88003; });
(void)({ const Value t88006 = glue({({ const Value t88004[] = {get(me_46972, NM(2104), SITE(56518)), Value(3.0)}; call(G.sec5_5730, undefined, t88004, uint32_t(2)); }), TX(3742), ({ const Value t88005[] = {Value(et_46975), Value(3.0)}; call(G.sec5_5730, undefined, t88005, uint32_t(2)); }), TX(2883)}); set(e_46970, NM(2373), t88006, SITE(56519)); t88006; });
}
} else {
{
(void)({ const Value t88007 = TX(3305); set(e_46970, NM(1913), t88007, SITE(56520)); t88007; });
(void)({ const Value t88009 = (looseEqual(get(me_46972, NM(2104), SITE(56522)), null) ? TX(3743) : glue({({ const Value t88008[] = {get(me_46972, NM(2104), SITE(56521)), Value(3.0)}; call(G.sec5_5730, undefined, t88008, uint32_t(2)); }), TX(3744)})); set(e_46970, NM(2373), t88009, SITE(56523)); t88009; });
}
}
return undefined;
}
// function 177246
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47423 = c[0]; 
return ({ const Value t89534[] = {p3_47423, Value(2.0)}; call(G.lying_2426, undefined, t89534, uint32_t(2)); });
}
// still8 177778
Value f6099(Value x_47553, Value V5_47554, Value P15_47555, Value s2_47556, Value stage2_47557) { Globals& G = *now_; 
(void)({ const Value t89818 = stage2_47557; ({ const Value t89819[] = {x_47553, get(V5_47554, NM(4), SITE(57998)), get(V5_47554, NM(140), SITE(57999))}; invoke(t89818, NM(673), SITE(58000), t89819, uint32_t(3)); }); });
const Value t89820 = V5_47554; needObject(t89820); Value k_47558 = get(t89820, NM(152), SITE(58001)); Value X_47559 = get(t89820, NM(477), SITE(58002)); Value B14_47560 = get(V5_47554, NM(481), SITE(58003)); Value p_47561 = ({ const Value t89821[] = {x_47553, k_47558}; construct(G.Pen2_2417, t89821, uint32_t(2)); });
(void)({ const Value t89822 = p_47561; ({ const Value t89823[] = {({ const Value t89824[] = {get(P15_47555, NM(186), SITE(58004))}; call(X_47559, undefined, t89824, uint32_t(1)); }), get(V5_47554, NM(8), SITE(58005)), Value(function(w6101, "", 1, {V5_47554, k_47558}, 2))}; invoke(t89822, NM(81), SITE(58006), t89823, uint32_t(3)); }); });
(void)f6100(TX(4095), Value(function(w6102, "", 1, {P15_47555}, 2)), P15_47555, p_47561, X_47559, B14_47560, k_47558);
(void)f6100(TX(4211), Value(function(w6103, "", 1, {P15_47555}, 2)), P15_47555, p_47561, X_47559, B14_47560, k_47558);
(void)f6100(TX(4212), Value(function(w6104, "", 1, {s2_47556}, 2)), P15_47555, p_47561, X_47559, B14_47560, k_47558);
(void)f6100(TX(4213), Value(function(w6105, "", 1, {s2_47556}, 2)), P15_47555, p_47561, X_47559, B14_47560, k_47558);
(void)f6100(TX(500), Value(function(w6107, "", 1, {s2_47556}, 2)), P15_47555, p_47561, X_47559, B14_47560, k_47558);
(void)f6100(TX(4214), Value(function(w6108, "", 1, {}, 2)), P15_47555, p_47561, X_47559, B14_47560, k_47558);
if (less(get(s2_47556, NM(1952), SITE(58007)), Value(0.99), 1)) {
(void)f6100(TX(500), Value(function(w6109, "", 1, {}, 2)), P15_47555, p_47561, X_47559, B14_47560, k_47558);
}
return undefined;
}
Value w6099(const Call& c) { (void)c;  return Value(f6099(c[0], c[1], c[2], c[3], c[4])); }
// function 180245
Value w6301(const Call& c) { (void)c;   const Value H7_48199 = c.fn->held_()[0];  Value p2_48263 = c[0]; 
(void)({ const Value t91762 = p2_48263; ({ const Value t91763[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4567)}; invoke(t91762, NM(61), SITE(59038), t91763, uint32_t(5)); }); });
(void)({ const Value t91764 = p2_48263; ({ const Value t91765[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4568), Value(0.0)}; invoke(t91764, NM(61), SITE(59039), t91765, uint32_t(6)); }); });
(void)({ const Value t91766 = p2_48263; ({ const Value t91767[] = {TX(4569), Value(0.15), Value(0.33), Value(0.055), TX(4377)}; invoke(t91766, NM(174), SITE(59040), t91767, uint32_t(5)); }); });
{ double n3_48264 = 0.0;
for (; (n3_48264 < 6.0); (n3_48264 = (n3_48264 + 1.0))) {
(void)({ const Value t91769 = p2_48263; ({ const Value t91770[] = {listed({listed({Value(0.04), Value((0.28 - (n3_48264 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_48264 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_48264 * 0.035)))})}), TX(4570), Value(0.005)}; invoke(t91769, NM(117), SITE(59041), t91770, uint32_t(3)); }); });
} }
(void)({ const Value t91771 = p2_48263; ({ const Value t91772[] = {(less(get(H7_48199, NM(1219), SITE(59043)), Value(1.0), 1) ? add(get(H7_48199, NM(1219), SITE(59042)), TX(4571)) : TX(4572)), Value(0.15), Value(0.03), Value(0.05), TX(4550)}; invoke(t91771, NM(174), SITE(59044), t91772, uint32_t(5)); }); });
return undefined;
}
// x 181652
double f6439(Value t_48649) { Globals& G = *now_; 
return ((-9.0) * ({ double t92706 = (1.0 - (num(({ const Value t92704[] = {Value(Jmin(1.0, (num(t_48649) / 4.0)))}; call(G.ease22_6211, undefined, t92704, uint32_t(1)); })) * 0.2)); (t92706 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92705[] = {Value((num(t_48649) / 4.0))}; call(G.clamp50_6210, undefined, t92705, uint32_t(1)); }))), 2.0)))); }));
}
// at 181685
Value w6455(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48688 = c.fn->held_()[0]; const Value P15_48687 = c.fn->held_()[1]; const double t0_48690 = num(c.fn->held_()[2]); const Value d_48686 = c.fn->held_()[3]; const double x02_48691 = num(c.fn->held_()[4]);  Value t_48698 = c[0]; 
double dx_48699 = f6452(t_48698); Value m3_48700 = ({ Value t92765 = listed({listed({Value(0.0), get(G23_48688, NM(186), SITE(59612)), TX(500), made(SHAPE(1061), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G23_48688, NM(186), SITE(59613))) - 0.1)), TX(500), made(SHAPE(561), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G23_48688, NM(394), SITE(59614))) - 0.3)), TX(1382), made(SHAPE(1075), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G23_48688, NM(394), SITE(59615))) - 0.3)), TX(1442), made(SHAPE(1075), {Value(1.0), Value((-1.0))})})}); f6113(t_48698, TX(3154), t92765, Value(object())); }); Value h4_48701 = ({ Value t92766 = listed({listed({Value(0.0), add(get(P15_48687, NM(595), SITE(59616)), Value(0.5)), TX(500)}), listed({Value(4.6), add(get(P15_48687, NM(595), SITE(59617)), Value(0.5)), TX(500)}), listed({Value(7.6), add(get(G23_48688, NM(166), SITE(59618)), Value(0.5)), TX(1209)})}); f6113(t_48698, TX(4644), t92766, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1076), {made(SHAPE(1077), {Value(dx_48699), Value(less(t_48698, Value(5.0), 0)), Value((dx_48699 / num(get(get(G23_48688, NM(149), SITE(59619)), NM(61), SITE(59620))))), Value((dx_48699 / num(get(get(G23_48688, NM(149), SITE(59621)), NM(61), SITE(59622))))), Value(0.0), Value(true), ({ const Value t92767[] = {Value(0.035), Value(G.UP_6238), ({ const Value t92768[] = {t_48698, Value(t0_48690), Value((t0_48690 + 0.25))}; call(G.S37_6214, undefined, t92768, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92767, uint32_t(3)); }), Value((less(t_48698, Value(t0_48690), 0) ? (0.012 * std::sin((num(t_48698) * 40.0))) : 0.0))}), ({ const Value t92769 = listed({(truthy(get(m3_48700, NM(1139), SITE(59623))) ? null : m3_48700), h4_48701}); ({ const Value t92770[] = {global(NM(332), SITE(59624))}; invoke(t92769, NM(70), SITE(59625), t92770, uint32_t(1)); }); }), (less(t_48698, Value(t0_48690), 0) ? listed({({ const Value t92771[] = {d_48686, G23_48688, Value(0.035), Value(dx_48699), Value(0.0), made(SHAPE(1073), {Value(1.0), t_48698})}; call(G.ghost_6239, undefined, t92771, uint32_t(6)); })}) : listed({({ const Value t92772[] = {d_48686, G23_48688, Value(G.UP_6238), Value(dx_48699), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6239, undefined, t92772, uint32_t(6)); })})), (less(t_48698, Value(t0_48690), 0) ? Value(array()) : listed({Value(function(w6456, "", 1, {t_48698, Value(t0_48690), Value(x02_48691), G23_48688}, 2))})), Value(function(w6458, "fx", 2, {t_48698, Value(t0_48690), Value(x02_48691), G23_48688}, 2))});
}
// fx 181725
Value w6470(const Call& c) { (void)c;   const double hit3_48720 = num(c.fn->held_()[0]); const Value t_48728 = c.fn->held_()[1]; const Value G23_48719 = c.fn->held_()[2]; const Value P15_48718 = c.fn->held_()[3];  Value x__48740 = c[0]; Value V5_48741 = c[1]; 
{ double n3_48742 = 0.0;
for (; (n3_48742 < 9.0); (n3_48742 = (n3_48742 + 1.0))) {
{
double s2_48743 = ((n3_48742 / 9.0) * hit3_48720); double u_48744 = ((num(t_48728) - s2_48743) / 1.8);
if (((u_48744 > 0.0) && (u_48744 < 1.0))) {
(void)({ Value t92866 = ({ const Value t92862 = V5_48741; ({ const Value t92863[] = {add(({ Value t92864 = get(G23_48719, NM(186), SITE(59698)); add(t92864, f6462(Value(s2_48743), hit3_48720)); }), Value(0.5))}; invoke(t92862, NM(477), SITE(59699), t92863, uint32_t(1)); }); }); double t92867 = ({ Value t92865 = get(V5_48741, NM(8), SITE(59700)); (num(t92865) - ((0.15 + (u_48744 * 0.7)) * num(get(V5_48741, NM(152), SITE(59701))))); }); double t92868 = ((0.2 + (u_48744 * 0.6)) * num(get(V5_48741, NM(152), SITE(59702)))); Value t92869 = listed({Value(196.0), Value(186.0), Value(164.0)}); f425(x__48740, t92866, Value(t92867), t92868, t92869, Value((0.55 * (1.0 - u_48744))), Value(n3_48742)); });
}
}
} }
if (less(t_48728, Value(hit3_48720), 1)) {
{ double n3_48745 = 0.0;
for (; (n3_48745 < 14.0); (n3_48745 = (n3_48745 + 1.0))) {
{
double u_48746 = ({ double t92871 = ((num(t_48728) - hit3_48720) * 1.4); (t92871 - (n3_48745 * 0.02)); });
if (((u_48746 < 0.0) || (u_48746 > 1.0))) {
continue;
}
(void)({ const Value t92872 = TX(4725); set(x__48740, NM(27), t92872, SITE(59703)); t92872; });
(void)({ const Value t92873 = x__48740; ({ const Value t92874[] = {({ const Value t92875 = V5_48741; ({ const Value t92876[] = {({ Value t92877 = add(get(P15_48718, NM(621), SITE(59704)), Value(0.6)); add(t92877, Value((((Jmod(n3_48745, 7.0) - 3.0) * 0.22) * u_48746))); })}; invoke(t92875, NM(477), SITE(59705), t92876, uint32_t(1)); }); }), Value(({ Value t92879 = get(V5_48741, NM(8), SITE(59706)); (num(t92879) - ({ double t92878 = ((((1.5 * u_48746) - ((1.6 * u_48746) * u_48746)) + 0.1) * (0.6 + (Jmod(n3_48745, 4.0) * 0.3))); (t92878 * num(get(V5_48741, NM(152), SITE(59707)))); })); })), Value(3.0), Value(3.0)}; invoke(t92873, NM(46), SITE(59708), t92874, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 181881
Value w6520(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48880 = c[0]; 
(void)({ const Value t93125[] = {p2_48880, Value(0.52)}; call(G.half3_6220, undefined, t93125, uint32_t(2)); });
(void)({ const Value t93126 = p2_48880; ({ const Value t93127[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4759), Value(0.0)}; invoke(t93126, NM(124), SITE(59874), t93127, uint32_t(3)); }); });
(void)({ const Value t93128 = p2_48880; ({ const Value t93129[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4758), Value(0.05)}; invoke(t93128, NM(117), SITE(59875), t93129, uint32_t(3)); }); });
return undefined;
}
// at 182308
Value w6603(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49238 = c.fn->held_()[0]; const Value c2_49237 = c.fn->held_()[1]; const Value mx_49240 = c.fn->held_()[2]; const Value d_49239 = c.fn->held_()[3]; const double gx_49241 = num(c.fn->held_()[4]);  Value t_49242 = c[0]; 
Value out10_49243 = ({ const Value t93776[] = {t_49242, Value(0.75), Value(1.2)}; call(G.S39_6272, undefined, t93776, uint32_t(3)); }); Value away3_49244 = ({ const Value t93777[] = {t_49242, Value(2.0), Value(2.35)}; call(G.S39_6272, undefined, t93777, uint32_t(3)); }); Value put7_49245 = ({ const Value t93778[] = {t_49242, Value(2.75), Value(3.15)}; call(G.S39_6272, undefined, t93778, uint32_t(3)); }); Value y_49246 = get(G23_49238, NM(2418), SITE(60266)); Value m3_49247 = ({ Value t93779 = get(c2_49237, NM(425), SITE(60267)); Value t93780 = listed({listed({Value(0.0), mx_49240, TX(1563)}), listed({Value(0.7), mx_49240, TX(4391)}), listed({Value(2.35), mx_49240, TX(4391)}), listed({Value(3.15), mx_49240, TX(1563)}), listed({Value(4.0), mx_49240, TX(4669)})}); f6113(t_49242, t93779, t93780, made(SHAPE(273), {Value((-num(d_49239)))})); }); Value hy2_49248 = (less(t_49242, Value(2.35), 0) ? ({ const Value t93781[] = {Value((num(y_49246) - 0.1)), Value(1.36), out10_49243}; call(G.mix26_6268, undefined, t93781, uint32_t(3)); }) : ({ const Value t93782[] = {Value(1.36), Value((num(y_49246) - 0.1)), put7_49245}; call(G.mix26_6268, undefined, t93782, uint32_t(3)); })); Value hx7_49249 = ({ const Value t93783[] = {Value((gx_49241 - (num(d_49239) * 0.06))), Value((num(mx_49240) - (num(d_49239) * 0.44))), (less(t_49242, Value(2.35), 0) ? out10_49243 : Value((1.0 - num(put7_49245))))}; call(G.mix26_6268, undefined, t93783, uint32_t(3)); });
if ((less(t_49242, Value(0.7), 1) && less(t_49242, Value(3.15), 0))) {
(void)({ Value t93784 = add(hx7_49249, Value((num(d_49239) * 0.03))); Value t93785 = add(hy2_49248, Value(0.02)); f6114(m3_49247, t93784, t93785, made(SHAPE(1013), {Value(1.0)})); });
} else {
{
(void)({ const Value t93786 = made(SHAPE(1137), {Value(0.6)}); set(m3_49247, NM(876), t93786, SITE(60268)); t93786; });
(void)f6114(m3_49247, Value(gx_49241), add(y_49246, Value((less(t_49242, Value(4.0), 0) ? (0.035 * num(({ const Value t93787[] = {t_49242, Value((less(t_49242, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_6049, undefined, t93787, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t93788 = TX(4241); set(m3_49247, NM(84), t93788, SITE(60269)); t93788; });
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93791 = ({ const Value t93789[] = {t_49242, Value(0.08), Value(0.38)}; call(G.S39_6272, undefined, t93789, uint32_t(3)); }); (num(t93791) * (less(t_49242, Value(4.1), 1) ? (1.0 - num(({ const Value t93790[] = {t_49242, Value(4.1), Value(4.45)}; call(G.S39_6272, undefined, t93790, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_49247}), listed({Value(function(w6604, "", 1, {t_49242, hx7_49249, hy2_49248}, 2))})});
}
// function 182794
Value w6655(const Call& c) { (void)c;   const Value mem_49422 = c.fn->held_()[0];  Value a2_49432 = c[0]; Value b_49433 = c[1]; 
return Value(({ Value t94108 = ({ const Value t94106 = element(mem_49422, a2_49432); !t94106.none() ? t94106 : Value((-99.0)); }); (num(t94108) - num(({ const Value t94107 = element(mem_49422, b_49433); !t94107.none() ? t94107 : Value((-99.0)); }))); }));
}
// at 184946
Value w6688(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49631 = c.fn->held_()[0]; const Value a2_49623 = c.fn->held_()[1]; const double say6_49624 = num(c.fn->held_()[2]); const Value d_49619 = c.fn->held_()[3]; const bool shut3_49625 = truthy(c.fn->held_()[4]); const Value in__49630 = c.fn->held_()[5]; const Value q2_49622 = c.fn->held_()[6]; const Value c2_49618 = c.fn->held_()[7]; const Value G23_49621 = c.fn->held_()[8]; const Value s2_49629 = c.fn->held_()[9]; const Value P15_49620 = c.fn->held_()[10];  Value t_49632 = c[0]; 
Value m3_49633 = ({ const Value t94467[] = {t_49632, TX(3154), listed({listed({Value(0.0), a2_49623, TX(1379)}), listed({Value(2.3), a2_49623, TX(500)}), listed({Value((say6_49624 + 0.8)), a2_49623, (equal(get(d_49619, NM(101), SITE(60735)), TX(4867)) ? TX(1261) : (equal(get(d_49619, NM(101), SITE(60734)), TX(3488)) ? TX(1442) : TX(1382)))}), listed({Value((say6_49624 + 2.8)), a2_49623, (shut3_49625 ? TX(1237) : TX(1209))})}), made(SHAPE(273), {Value(((less(t_49632, Value(1.0), 0) || (shut3_49625 && less(t_49632, in__49630, 1))) ? (-1.0) : 1.0))})}; call(y_49631, undefined, t94467, uint32_t(4)); }); Value o_49634 = ({ const Value t94468[] = {q2_49622, c2_49618, t_49632, Value(99.0)}; call(G.props_6367, undefined, t94468, uint32_t(4)); }); Value z_49635 = ({ const Value t94469[] = {G23_49621, get(d_49619, NM(302), SITE(60736)), t_49632}; call(G.see2_6372, undefined, t94469, uint32_t(3)); }); Value r4_49636 = ({ const Value t94470 = s2_49629; ({ const Value t94471[] = {t_49632}; invoke(t94470, NM(81), SITE(60737), t94471, uint32_t(1)); }); });
if (truthy(({ const Value t94472 = r4_49636; !truthy(t94472) ? t94472 : Value(less(t_49632, Value((num(in__49630) - 0.8)), 1)); }))) {
(void)({ const double t94473 = 1.0; set(r4_49636, NM(493), Value(t94473), SITE(60738)); t94473; });
}
if ((less(t_49632, Value(1.1), 0) && !shut3_49625)) {
(void)({ double t94475 = (num(get(G23_49621, NM(166), SITE(60739))) - 0.1); f6114(m3_49633, Value(t94475), ({ const Value t94474 = get(G23_49621, NM(2418), SITE(60740)); truthy(t94474) ? t94474 : Value(0.8); }), undefined); });
}
double w_49637 = (shut3_49625 ? (less(t_49632, add(in__49630, Value(0.3)), 0) ? 1.0 : ({ double t94478 = (1.0 - num(({ const Value t94476[] = {t_49632, add(in__49630, Value(0.3)), add(in__49630, Value(2.0))}; call(G.S41_6358, undefined, t94476, uint32_t(3)); }))); Jmax(t94478, (0.16 * num(({ const Value t94477[] = {t_49632, add(in__49630, Value(2.6)), add(in__49630, Value(3.0))}; call(G.S41_6358, undefined, t94477, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1164), {Value(object()), ({ Arr* t94479 = array(3); spread(t94479, get(o_49634, NM(2425), SITE(60741))); spread(t94479, (truthy(r4_49636) ? listed({r4_49636}) : Value(array()))); t94479->push(m3_49633); Value{t94479}; }), made(SHAPE(1165), {Value(w_49637)}), ({ Arr* t94480 = array(2); spread(t94480, (shut3_49625 ? listed({Value(function(w6689, "", 1, {P15_49620, Value(w_49637)}, 2))}) : Value(array()))); spread(t94480, (shut3_49625 ? Value(array()) : get(o_49634, NM(158), SITE(60742)))); Value{t94480}; }), get(z_49635, NM(433), SITE(60743)), ({ Arr* t94481 = array(3); spread(t94481, get(z_49635, NM(159), SITE(60744))); spread(t94481, get(o_49634, NM(149), SITE(60745))); spread(t94481, ((shut3_49625 && less(t_49632, add(in__49630, Value(3.0)), 1)) ? listed({Value(function(w6691, "", 1, {P15_49620, t_49632, in__49630, d_49619}, 2))}) : Value(array()))); Value{t94481}; })});
}
// tempOf 194134
Value f6822(Value i_50150) { Globals& G = *now_; 
if (truthy(get(G.S43_6782, NM(680), SITE(61617)))) {
return ({ const Value t95570 = get(get(G.S43_6782, NM(680), SITE(61618)), NM(2539), SITE(61619)); !t95570.none() ? t95570 : Value(18.0); });
}
Value w_50151 = element(get(G.S43_6782, NM(2540), SITE(61620)), i_50150);
return Value((truthy(w_50151) ? (18.0 + ({ double t95573 = (num(element(w_50151, 0.0)) - 18.0); (t95573 * std::exp(((-({ Value t95572 = ({ const Value t95571 = global(NM(768), SITE(61621)); invoke(t95571, NM(219), SITE(61622), nullptr, uint32_t(0)); }); (num(t95572) - num(element(w_50151, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 195826
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value k_50305 = c[0]; 
return listed({k_50305, element(get(G.S43_6782, NM(2547), SITE(62345)), k_50305)});
}
// function 996
Value w7091(const Call& c) { (void)c;     Value q2_51006 = c[0]; 
return Value(less(element(q2_51006, 1.0), Value(99.5), 0));
}
// back 2661
Value w7255(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1];  Value p_52014 = c[0]; Value S44_52015 = c[1]; Value D11_52016 = c[2]; 
Value I2_52017 = TX(5518); Value st6_52018 = made(SHAPE(1271), {Value(0.6), Value(0.15), Value(0.9)}); const Value t101493 = listOf(get(self, NM(997), SITE(66967))); Value X_52019 = element(t101493, 0.0); Value Y_52020 = element(t101493, 1.0); Value w_52021 = element(t101493, 2.0); Value h4_52022 = element(t101493, 3.0);
(void)({ const Value t101494 = p_52014; ({ const Value t101495[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t101496 = p_52014; ({ const Value t101497[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5903), TX(5904), TX(5644)}; invoke(t101496, NM(335), SITE(66968), t101497, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t101494, NM(581), SITE(66969), t101495, uint32_t(5)); }); });
(void)({ const Value t101498 = p_52014; ({ const Value t101499[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t101500 = p_52014; ({ const Value t101501[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5905), TX(5906), TX(5907)}; invoke(t101500, NM(335), SITE(66970), t101501, uint32_t(7)); }); }), TX(5516), Value(1.2)}; invoke(t101498, NM(581), SITE(66971), t101499, uint32_t(5)); }); });
for (Walk t101502(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(329), SITE(66972))})); t101502.next();) { const Value t101503 = listOf(t101502.now()); Value x_52026 = element(t101503, 0.0); Value y_52027 = element(t101503, 1.0); Value r5_52028 = element(t101503, 2.0);
{
(void)({ const Value t101504 = p_52014; ({ const Value t101505[] = {x_52026, y_52027, add(r5_52028, Value(3.4)), TX(5908)}; invoke(t101504, NM(349), SITE(66973), t101505, uint32_t(4)); }); });
(void)({ const Value t101506 = p_52014; ({ const Value t101507[] = {x_52026, y_52027, add(r5_52028, Value(2.0)), ({ const Value t101508 = p_52014; ({ const Value t101509[] = {x_52026, y_52027, add(r5_52028, Value(2.0))}; invoke(t101508, NM(1848), SITE(66974), t101509, uint32_t(3)); }); })}; invoke(t101506, NM(349), SITE(66975), t101507, uint32_t(4)); }); });
(void)({ const Value t101510 = p_52014; ({ const Value t101511[] = {x_52026, y_52027, r5_52028, TX(5909), TX(5910)}; invoke(t101510, NM(914), SITE(66976), t101511, uint32_t(5)); }); });
}
}
(void)({ const Value t101512 = p_52014; ({ const Value t101513[] = {S44_52015, get(S44_52015, NM(24), SITE(66977)), get(S44_52015, NM(130), SITE(66978)), Value(63.0), Value(5.0), TX(5911)}; invoke(t101512, NM(1116), SITE(66979), t101513, uint32_t(6)); }); });
(void)({ const Value t101514 = p_52014; ({ const Value t101515[] = {S44_52015, Value(65.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_52017, I2_52017, I2_52017}), TX(5912)})}; invoke(t101514, NM(2747), SITE(66980), t101515, uint32_t(3)); }); });
(void)({ const Value t101516 = p_52014; ({ const Value t101517[] = {S44_52015, Value(45.0), Value(11.4), I2_52017, made(SHAPE(1298), {st6_52018, TX(5913)})}; invoke(t101516, NM(2748), SITE(66981), t101517, uint32_t(5)); }); });
(void)({ const Value t101518 = p_52014; ({ const Value t101519[] = {TX(5462), Value((-76.0)), Value(14.0), Value(6.6), TX(5914), made(SHAPE(1301), {Value(34.0)})}; invoke(t101518, NM(440), SITE(66982), t101519, uint32_t(6)); }); });
(void)({ const Value t101520 = p_52014; ({ const Value t101521[] = {add(TX(5533), get(S44_52015, NM(2749), SITE(66983))), Value((-76.0)), Value(22.6), Value(6.0), TX(5914), made(SHAPE(1301), {Value(34.0)})}; invoke(t101520, NM(440), SITE(66984), t101521, uint32_t(6)); }); });
const Value t101522 = listOf(get(self, NM(329), SITE(66985))); Value a2_52023 = element(t101522, 0.0); Value b_52024 = element(t101522, 1.0); Value r4_52025 = element(t101522, 2.0);
(void)({ const Value t101523[] = {p_52014, a2_52023, b_52024, r4_52025, Value(280.0), made(SHAPE(1327), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st6_52018, I2_52017, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_51372, undefined, t101523, uint32_t(6)); });
(void)({ const Value t101524 = p_52014; ({ const Value t101525[] = {get(U2_51353, NM(126), SITE(66986)), a2_52023, add(b_52024, Value(27.0)), Value(6.6), TX(5914), made(SHAPE(1301), {Value(34.0)})}; invoke(t101524, NM(440), SITE(66987), t101525, uint32_t(6)); }); });
(void)({ const Value t101526 = p_52014; ({ const Value t101527[] = {Value(((num(X_52019) - (num(w_52021) / 2.0)) - 3.0)), Value(((num(Y_52020) - (num(h4_52022) / 2.0)) - 3.0)), add(w_52021, Value(6.0)), add(h4_52022, Value(6.0)), Value(5.0), TX(5518), TX(5543)}; invoke(t101526, NM(476), SITE(66988), t101527, uint32_t(7)); }); });
(void)({ const Value t101528 = p_52014; ({ const Value t101529[] = {Value((num(X_52019) - (num(w_52021) / 2.0))), Value((num(Y_52020) - (num(h4_52022) / 2.0))), w_52021, h4_52022, Value(3.0), TX(5915), TX(5916)}; invoke(t101528, NM(476), SITE(66989), t101529, uint32_t(7)); }); });
return undefined;
}
// function 3227
Value w7303(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52386 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_52391 = c.fn->held_()[3]; const Value hub2_52392 = c.fn->held_()[4];  Value f3_52393 = c[0]; Value i_52394 = c[1]; 
const Value t102410 = listOf(element(get(self, NM(1257), SITE(67492)), i_52394)); Value X_52395 = element(t102410, 0.0); Value y_52396 = element(t102410, 1.0);
(void)({ const Value t102411 = p_52386; ({ const Value t102412[] = {X_52395, y_52396, ({ const Value t102413[] = {Value(((-120.0) + (240.0 * num(({ const Value t102414[] = {f3_52393, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t102414, uint32_t(3)); })))))}; call(clk2_51342, undefined, t102413, uint32_t(1)); }), TX(5536), Value(22.0), Value(2.0), N8_52391, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102411, NM(1516), SITE(67493), t102412, uint32_t(9)); }); });
(void)({ const Value t102415 = p_52386; ({ const Value t102416[] = {X_52395, y_52396, Value(5.0), hub2_52392}; invoke(t102415, NM(349), SITE(67494), t102416, uint32_t(4)); }); });
(void)({ const Value t102417 = p_52386; ({ const Value t102418[] = {X_52395, y_52396, Value(5.0), Value(0.7), TX(5956)}; invoke(t102417, NM(48), SITE(67495), t102418, uint32_t(5)); }); });
return undefined;
}
// function 3277
Value w7307(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value p_52403 = c.fn->held_()[1]; const Value W9_52406 = c.fn->held_()[2];  const Value t102468 = listOf(c[0]); Value X_52412 = element(t102468, 0.0); Value y_52413 = element(t102468, 1.0); Value d_52414 = element(t102468, 2.0); Value a2_52415 = element(t102468, 3.0); Value b_52416 = element(t102468, 4.0); Value i_52417 = c[1]; 
{ double k_52418 = 0.0;
for (; (k_52418 <= 4.0); (k_52418 = (k_52418 + 1.0))) {
{
Value w_52419 = ({ const Value t102470[] = {Value((num(d_52414) * ((-52.0) + (20.0 * k_52418))))}; call(clk2_51342, undefined, t102470, uint32_t(1)); }); double c2_52420 = std::cos(num(w_52419)); double s2_52421 = std::sin(num(w_52419));
(void)({ const Value t102471 = p_52403; ({ const Value t102472[] = {((truthy(i_52417) ? (k_52418 == 4.0) : (k_52418 == 0.0)) ? TX(5838) : W9_52406), Value((truthy(Jmod(k_52418, 2.0)) ? 1.0 : 2.0)), add(X_52412, Value((c2_52420 * 20.5))), add(y_52413, Value((s2_52421 * 20.5))), add(X_52412, Value((c2_52420 * 15.8))), add(y_52413, Value((s2_52421 * 15.8)))}; invoke(t102471, NM(49), SITE(67523), t102472, uint32_t(6)); }); });
}
} }
(void)({ const Value t102473 = p_52403; ({ const Value t102474[] = {a2_52415, Value((num(X_52412) - (num(d_52414) * 11.0))), add(y_52413, Value(6.0)), Value(6.4), W9_52406, made(SHAPE(186), {Value(5.0)})}; invoke(t102473, NM(440), SITE(67524), t102474, uint32_t(6)); }); });
(void)({ const Value t102475 = p_52403; ({ const Value t102476[] = {b_52416, add(X_52412, Value((num(d_52414) * 11.0))), add(y_52413, Value(6.0)), Value(6.4), W9_52406, made(SHAPE(186), {Value(5.0)})}; invoke(t102475, NM(440), SITE(67525), t102476, uint32_t(6)); }); });
return undefined;
}
// back 3313
Value w7312(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_52440 = c[0]; Value S44_52441 = c[1]; Value D11_52442 = c[2]; 
Value W9_52443 = TX(6063); Value st6_52444 = made(SHAPE(1271), {Value(0.72), Value(0.14), Value(0.9)}); Value x_52445 = get(p_52440, NM(7), SITE(67551));
(void)({ const Value t102516 = p_52440; ({ const Value t102517[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t102518 = p_52440; ({ const Value t102519[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5723), TX(408), TX(5540)}; invoke(t102518, NM(335), SITE(67552), t102519, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t102516, NM(581), SITE(67553), t102517, uint32_t(5)); }); });
(void)({ const Value t102520 = p_52440; ({ const Value t102521[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5684), TX(5516), Value(1.2)}; invoke(t102520, NM(581), SITE(67554), t102521, uint32_t(5)); }); });
for (Walk t102522(listed({Value((-60.0)), Value(60.0)})); t102522.next();) { Value X_52446 = t102522.now();
{
(void)({ const Value t102523 = p_52440; ({ const Value t102524[] = {X_52446, Value(8.0), Value(60.0), TX(676), TX(5521)}; invoke(t102523, NM(914), SITE(67555), t102524, uint32_t(5)); }); });
(void)({ const Value t102525 = p_52440; ({ const Value t102526[] = {X_52446, Value(8.0), Value(61.0), Value(2.2), ({ const Value t102527 = p_52440; ({ const Value t102528[] = {X_52446, Value(8.0), Value(61.0)}; invoke(t102527, NM(312), SITE(67556), t102528, uint32_t(3)); }); })}; invoke(t102525, NM(48), SITE(67557), t102526, uint32_t(5)); }); });
(void)({ const Value t102529 = p_52440; ({ const Value t102530[] = {X_52446, Value(8.0), Value(59.6), Value(0.7), TX(5516)}; invoke(t102529, NM(48), SITE(67558), t102530, uint32_t(5)); }); });
}
}
(void)({ const Value t102531 = p_52440; ({ const Value t102532[] = {S44_52441, Value(57.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_52443, W9_52443, W9_52443}), TX(6064)})}; invoke(t102531, NM(2747), SITE(67559), t102532, uint32_t(3)); }); });
(void)({ const Value t102533 = p_52440; ({ const Value t102534[] = {S44_52441, get(S44_52441, NM(24), SITE(67560)), get(S44_52441, NM(130), SITE(67561)), Value(55.4), Value(3.2), TX(6065)}; invoke(t102533, NM(1116), SITE(67562), t102534, uint32_t(6)); }); });
(void)({ const Value t102535 = p_52440; ({ const Value t102536[] = {S44_52441, Value(41.0), Value(11.0), W9_52443, made(SHAPE(1313), {st6_52444})}; invoke(t102535, NM(2748), SITE(67563), t102536, uint32_t(5)); }); });
(void)({ const Value t102537 = p_52440; ({ const Value t102538[] = {add(add(TX(5533), get(S44_52441, NM(2749), SITE(67564))), TX(2828)), Value((-60.0)), Value(47.5), Value(6.4), TX(5532), made(SHAPE(1301), {Value(44.0)})}; invoke(t102537, NM(440), SITE(67565), t102538, uint32_t(6)); }); });
(void)({ const Value t102539 = p_52440; ({ const Value t102540[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5550), TX(5594)}; invoke(t102539, NM(154), SITE(67566), t102540, uint32_t(7)); }); });
(void)({ const Value t102541[] = {p_52440, Value(60.0), Value(8.0), Value(57.0), f7159(D11_52442, TOP17_51364, bodyOf3_51354), made(SHAPE(1324), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t102542 = object(2); copyInto(t102542, st6_52444); t102542->put(NM(4), Value(0.64)); Value{t102542}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_51372, undefined, t102541, uint32_t(6)); });
(void)({ const Value t102543 = p_52440; ({ const Value t102544[] = {get(U2_51353, NM(126), SITE(67567)), Value(60.0), Value(45.0), Value(6.8), TX(5532)}; invoke(t102543, NM(440), SITE(67568), t102544, uint32_t(5)); }); });
(void)({ const Value t102545 = get(self, NM(1257), SITE(67569)); ({ const Value t102546[] = {Value(function(w7313, "", 2, {clk2_51342, p_52440, W9_52443, st6_52444}, 2))}; invoke(t102545, NM(21), SITE(67570), t102546, uint32_t(1)); }); });
(void)({ const Value t102547 = p_52440; ({ const Value t102548[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5521), TX(5865), Value(0.8)}; invoke(t102547, NM(476), SITE(67571), t102548, uint32_t(8)); }); });
return undefined;
}
// bright 4912
Value w7418(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53145 = c[0]; 
return Value(less(get(({ const Value t103911[] = {c2_53145}; call(G.hue_149, undefined, t103911, uint32_t(1)); }), NM(117), SITE(68446)), Value(0.24), 1));
}
// text 4933
Value w7424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53160 = c[0]; Value px3_53161 = c[1]; Value py2_53162 = c[2]; Value size2_53163 = c[3]; Value color_53164 = c[4]; Value o_53165 = c[5]; 
(void)({ const Value t103936[] = {s2_53160, px3_53161, py2_53162, size2_53163, ({ const Value t103937 = self; ({ const Value t103938[] = {color_53164}; invoke(t103937, NM(186), SITE(68467), t103938, uint32_t(1)); }); }), o_53165}; call(superGet(HOMECLASS, NM(39), false, self), self, t103936, uint32_t(6)); });
return undefined;
}
// line 4942
Value w7428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_53177 = c[0]; Value w_53178 = c[1]; Value q2_53179 = restArgs(c, 2); 
if (truthy(({ const bool t103952 = equal(Value(kindOf(c2_53177)), TX(523)); !t103952 ? Value(t103952) : ({ const Value t103951 = get(self, NM(36), SITE(68472)); truthy(t103951) ? t103951 : Value(less(get(({ const Value t103950[] = {c2_53177}; call(G.hue_149, undefined, t103950, uint32_t(1)); }), NM(117), SITE(68473)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t103953 = array(3); t103953->push(({ const Value t103954 = self; ({ const Value t103955[] = {c2_53177}; invoke(t103954, NM(186), SITE(68474), t103955, uint32_t(1)); }); })); t103953->push(w_53178); spread(t103953, q2_53179); const Value t103953r = call(superGet(HOMECLASS, NM(49), false, self), self, t103953->a, uint32_t(t103953->n)); keep(t103953); t103953r; });
}
return undefined;
}
// live 5705
Value w7498(const Call& c) { (void)c; Value self = c.self;    Value p_53510 = c[0]; Value S44_53511 = c[1]; Value D11_53512 = c[2]; Value v_53513 = c[3]; 
(void)({ const Value t105145 = TX(6383); set(get(p_53510, NM(7), SITE(69228)), NM(27), t105145, SITE(69229)); t105145; });
{ double i_53514 = 0.0;
for (; (i_53514 < 40.0); (i_53514 = (i_53514 + 1.0))) {
if (truthy(({ const Value t105147 = v_53513; ({ const Value t105148[] = {Value(({ double t105149 = ((i_53514 + 0.5) / 40.0); (t105149 * num(get(S44_53511, NM(130), SITE(69230)))); }))}; invoke(t105147, NM(66), SITE(69231), t105148, uint32_t(1)); }); }))) {
{
Value u_53515 = ({ const Value t105150 = self; ({ const Value t105151[] = {Value((i_53514 / 40.0))}; invoke(t105150, NM(145), SITE(69232), t105151, uint32_t(1)); }); });
(void)({ const Value t105152 = get(p_53510, NM(7), SITE(69233)); ({ const Value t105153[] = {({ const Value t105154 = self; ({ const Value t105155[] = {Value((i_53514 / 40.0))}; invoke(t105154, NM(477), SITE(69234), t105155, uint32_t(1)); }); }), add(Value(10.0), u_53515), Value(3.4), Value((36.0 - num(u_53515)))}; invoke(t105152, NM(46), SITE(69235), t105153, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t105156 = p_53510; ({ const Value t105157[] = {get(v_53513, NM(38), SITE(69236)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t105158 = v_53513; ({ const Value t105159[] = {TX(6383), TX(6384)}; invoke(t105158, NM(190), SITE(69237), t105159, uint32_t(2)); }); }), TX(6385), made(SHAPE(1301), {Value(20.0)})}; invoke(t105156, NM(2753), SITE(69238), t105157, uint32_t(7)); }); });
(void)({ const Value t105160 = p_53510; ({ const Value t105161[] = {get(v_53513, NM(1114), SITE(69239)), Value(4.0), Value((-32.0)), Value(24.0), TX(6383), TX(6385), made(SHAPE(1302), {Value(3.0), Value(50.0)})}; invoke(t105160, NM(2753), SITE(69240), t105161, uint32_t(7)); }); });
return undefined;
}
// back 6059
Value w7524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53672 = c[0]; Value S44_53673 = c[1]; Value D11_53674 = c[2]; 
Value V5_53675 = ({ const Value t105626 = self; ({ const Value t105627[] = {D11_53674}; invoke(t105626, NM(789), SITE(69527), t105627, uint32_t(1)); }); }); Value W9_53676 = TX(6471);
(void)({ const Value t105628 = p_53672; ({ const Value t105629[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t105630 = p_53672; ({ const Value t105631[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6472), TX(676), TX(5698)}; invoke(t105630, NM(335), SITE(69528), t105631, uint32_t(7)); }); }), TX(5516), Value(1.2)}; invoke(t105628, NM(581), SITE(69529), t105629, uint32_t(5)); }); });
for (Walk t105632(listed({Value((-74.0)), Value(74.0)})); t105632.next();) { Value m3_53677 = t105632.now();
{
(void)({ const Value t105633 = p_53672; ({ const Value t105634[] = {m3_53677, Value(0.0), Value(70.0), TX(444)}; invoke(t105633, NM(349), SITE(69530), t105634, uint32_t(4)); }); });
(void)({ const Value t105635 = p_53672; ({ const Value t105636[] = {m3_53677, Value(0.0), Value(68.0), Value(2.2), ({ const Value t105637 = p_53672; ({ const Value t105638[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(437), TX(6473), TX(5857)}; invoke(t105637, NM(335), SITE(69531), t105638, uint32_t(7)); }); })}; invoke(t105635, NM(48), SITE(69532), t105636, uint32_t(5)); }); });
(void)({ const Value t105639 = p_53672; ({ const Value t105640[] = {m3_53677, Value(0.0), Value(66.4), ({ const Value t105641 = p_53672; ({ const Value t105642[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5516), TX(408)}; invoke(t105641, NM(335), SITE(69533), t105642, uint32_t(6)); }); })}; invoke(t105639, NM(349), SITE(69534), t105640, uint32_t(4)); }); });
(void)({ const Value t105643 = p_53672; ({ const Value t105644[] = {m3_53677, Value(0.0), Value(62.0), TX(5518), TX(5622)}; invoke(t105643, NM(914), SITE(69535), t105644, uint32_t(5)); }); });
}
}
(void)({ const Value t105645 = p_53672; ({ const Value t105646[] = {S44_53673, get(S44_53673, NM(24), SITE(69536)), get(S44_53673, NM(130), SITE(69537)), Value(58.4), Value(3.0), TX(6474)}; invoke(t105645, NM(1116), SITE(69538), t105646, uint32_t(6)); }); });
(void)({ const Value t105647 = p_53672; ({ const Value t105648[] = {S44_53673, Value(60.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53676, TX(6475), TX(427)}), TX(6476)})}; invoke(t105647, NM(2747), SITE(69539), t105648, uint32_t(3)); }); });
(void)({ const Value t105649 = p_53672; ({ const Value t105650[] = {S44_53673, Value(43.0), Value(10.5), W9_53676, made(SHAPE(1298), {({ Obj* t105651 = object(2); copyInto(t105651, G.DIN_167); t105651->put(NM(174), Value(0.12)); Value{t105651}; }), TX(6477)})}; invoke(t105649, NM(2748), SITE(69540), t105650, uint32_t(5)); }); });
(void)({ const Value t105652 = p_53672; ({ const Value t105653[] = {add(TX(5583), get(S44_53673, NM(2749), SITE(69541))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6478), made(SHAPE(1311), {Value(6.0), Value(44.0)})}; invoke(t105652, NM(440), SITE(69542), t105653, uint32_t(6)); }); });
(void)({ const Value t105654 = p_53672; ({ const Value t105655[] = {V5_53675, Value(60.0), made(SHAPE(1357), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53676, TX(6475), TX(427)})})}; invoke(t105654, NM(2747), SITE(69543), t105655, uint32_t(3)); }); });
(void)({ const Value t105656 = p_53672; ({ const Value t105657[] = {V5_53675, Value(41.6), Value(9.0), W9_53676, made(SHAPE(1313), {({ Obj* t105658 = object(2); copyInto(t105658, G.DIN_167); t105658->put(NM(174), Value(0.12)); Value{t105658}; })})}; invoke(t105656, NM(2748), SITE(69544), t105657, uint32_t(5)); }); });
(void)({ const Value t105659 = p_53672; ({ const Value t105660[] = {get(G.U_21, NM(126), SITE(69545)), Value(74.0), Value((-19.0)), Value(6.4), TX(6478), made(SHAPE(1311), {Value(6.0), Value(40.0)})}; invoke(t105659, NM(440), SITE(69546), t105660, uint32_t(6)); }); });
for (Walk t105661(listed({Value((-74.0)), Value(74.0)})); t105661.next();) { Value m3_53678 = t105661.now();
{ double k_53679 = 0.0;
for (; (k_53679 <= 4.0); (k_53679 = (k_53679 + 1.0))) {
{
Value w_53680 = ({ const Value t105663[] = {Value((212.0 - (16.0 * k_53679)))}; call(G.clk_137, undefined, t105663, uint32_t(1)); }); double c2_53681 = std::cos(num(w_53680)); double s2_53682 = std::sin(num(w_53680));
(void)({ const Value t105664 = p_53672; ({ const Value t105665[] = {(({ double t105666 = k_53679; (t105666 == (less(m3_53678, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6476) : W9_53676), Value((truthy(Jmod(k_53679, 2.0)) ? 0.9 : 1.7)), add(m3_53678, Value((c2_53681 * 58.0))), Value((s2_53682 * 58.0)), add(m3_53678, Value((c2_53681 * (truthy(Jmod(k_53679, 2.0)) ? 54.6 : 52.6)))), Value((s2_53682 * (truthy(Jmod(k_53679, 2.0)) ? 54.6 : 52.6)))}; invoke(t105664, NM(49), SITE(69547), t105665, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t105667 = p_53672; ({ const Value t105668[] = {TX(5493), Value((-74.0)), Value(46.0), Value(5.8), TX(6478), made(SHAPE(186), {Value(5.0)})}; invoke(t105667, NM(440), SITE(69548), t105668, uint32_t(6)); }); });
(void)({ const Value t105669 = p_53672; ({ const Value t105670[] = {TX(5490), Value(74.0), Value(46.0), Value(5.8), TX(6478), made(SHAPE(186), {Value(5.0)})}; invoke(t105669, NM(440), SITE(69549), t105670, uint32_t(6)); }); });
return undefined;
}
// Y 6662
Value w7596(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53957 = c[0]; Value r4_53958 = c[1]; Value now4_53959 = c[2]; 
double a2_53960 = (({ double t106524 = (num(r4_53958) - num(now4_53959)); (t106524 / num(get(S44_53957, NM(2769), SITE(70120)))); }) * 0.56);
return listed({Value(a2_53960), Value(((-78.0) * std::sin(num(({ const Value t106525[] = {Value(a2_53960), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106525, uint32_t(3)); })))))});
}
// function 7161
Value w7643(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_54164 = c.fn->held_()[0]; const Value quiet4_54173 = c.fn->held_()[1]; const Value none2_54175 = c.fn->held_()[2]; const Value D11_54165 = c.fn->held_()[3]; const Value S44_54166 = c.fn->held_()[4]; const Value t_54161 = c.fn->held_()[5]; const Value o_54162 = c.fn->held_()[6]; const double rpm_54192 = num(c.fn->held_()[7]); const bool on14_54178 = truthy(c.fn->held_()[8]); const Value L5_54177 = c.fn->held_()[9]; const Value v_54199 = c.fn->held_()[10]; const double first4_54187 = num(c.fn->held_()[11]); const Value last4_54186 = c.fn->held_()[12]; const Value said2_54201 = c.fn->held_()[13]; const Value lit8_54200 = c.fn->held_()[14];  Value k_54223 = c[0]; Value i_54224 = c[1]; 
Value p_54225 = ({ const Value t107297[] = {x_54164, k_54223}; construct(G.Pen_147, t107297, uint32_t(2)); });
(void)({ const Value t107298 = get(self, NM(219), SITE(70848)); set(p_54225, NM(382), t107298, SITE(70849)); t107298; });
(void)({ const Value t107299 = quiet4_54173; set(p_54225, NM(2348), t107299, SITE(70850)); t107299; });
(void)({ const Value t107300 = none2_54175; set(p_54225, NM(1891), t107300, SITE(70851)); t107300; });
if (!truthy(i_54224)) {
(void)({ const Value t107301 = self; ({ const Value t107302[] = {p_54225, D11_54165, S44_54166, t_54161, o_54162, Value(rpm_54192), Value(on14_54178), Value((truthy(get(element(get(L5_54177, NM(2780), SITE(70854)), 0.0), NM(61), SITE(70855))) ? (num(get(element(get(L5_54177, NM(2780), SITE(70852)), 0.0), NM(61), SITE(70853))) / num(k_54223)) : 0.0))}; invoke(t107301, NM(1219), SITE(70856), t107302, uint32_t(8)); }); });
} else {
(void)({ const double t107303 = 0.0; set(v_54199, NM(2647), Value(t107303), SITE(70857)); t107303; });
}
(void)({ const bool t107304 = (first4_54187 < 0.5); set(p_54225, NM(607), Value(t107304), SITE(70858)); t107304; });
(void)({ const Value t107305 = (((less(last4_54186, Value(0.97), 0) && !truthy(get(D11_54165, NM(2184), SITE(70859)))) && !truthy(get(D11_54165, NM(2771), SITE(70860)))) ? Value(array()) : null); set(p_54225, NM(484), t107305, SITE(70861)); t107305; });
Value f3_54226 = element(get(L5_54177, NM(2780), SITE(70862)), i_54224);
if (truthy(said2_54201)) {
{
(void)({ const double t107307 = (truthy(get(f3_54226, NM(61), SITE(70865))) ? (({ Value t107306 = get(f3_54226, NM(302), SITE(70863)); (num(t107306) - num(get(f3_54226, NM(7), SITE(70864)))); }) / num(k_54223)) : 0.0); set(said2_54201, NM(7), Value(t107307), SITE(70866)); t107307; });
(void)({ const double t107309 = (truthy(get(f3_54226, NM(61), SITE(70869))) ? (({ Value t107308 = get(f3_54226, NM(186), SITE(70867)); (num(t107308) - num(get(f3_54226, NM(8), SITE(70868)))); }) / num(k_54223)) : 0.0); set(said2_54201, NM(8), Value(t107309), SITE(70870)); t107309; });
(void)({ const double t107310 = (truthy(get(f3_54226, NM(61), SITE(70872))) ? (num(get(f3_54226, NM(61), SITE(70871))) / num(k_54223)) : 999.0); set(said2_54201, NM(61), Value(t107310), SITE(70873)); t107310; });
}
}
(void)({ const Value t107311 = said2_54201; set(p_54225, NM(774), t107311, SITE(70874)); t107311; });
(void)({ const Value t107312 = get(D11_54165, NM(1015), SITE(70875)); ({ const Value t107313[] = {D11_54165, p_54225, S44_54166, self, v_54199}; invoke(t107312, NM(516), SITE(70876), t107313, uint32_t(5)); }); });
(void)({ const Value t107314 = null; set(p_54225, NM(774), t107314, SITE(70877)); t107314; });
(void)({ Value t107316; t107316 = ({ const Value t107317 = get(D11_54165, NM(149), SITE(70878)); if (t107317.none()) goto L107315; ({ const Value t107318[] = {D11_54165, p_54225, S44_54166, self}; invoke(t107317, NM(516), SITE(70879), t107318, uint32_t(4)); }); }); L107315: t107316; });
(void)({ const Value t107319 = get(p_54225, NM(484), SITE(70880)); put(lit8_54200, i_54224, t107319); t107319; });
(void)({ const Value t107320 = null; set(p_54225, NM(484), t107320, SITE(70881)); t107320; });
return undefined;
}
// on 7881
Value w7720(const Call& c) { Globals& G = *now_; (void)c;     Value p_54595 = c[0]; Value v_54596 = c[1]; 
Value I2_54597 = TX(6753);
(void)({ const Value t107960 = p_54595; ({ const Value t107961[] = {TX(650), Value((-7.2)), Value(0.0), Value(1.9), I2_54597}; invoke(t107960, NM(1627), SITE(71481), t107961, uint32_t(5)); }); });
(void)({ const Value t107962[] = {p_54595, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_54596, NM(710), SITE(71482)), I2_54597, TX(6754)}; call(G.bar_214, undefined, t107962, uint32_t(8)); });
(void)({ const Value t107963 = p_54595; ({ const Value t107964[] = {TX(5975), Value(1.2), Value(0.0), Value(1.9), I2_54597}; invoke(t107963, NM(1627), SITE(71483), t107964, uint32_t(5)); }); });
(void)({ const Value t107965[] = {p_54595, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_54596, NM(1597), SITE(71484))) - 40.0) / 90.0)), (less(get(v_54596, NM(1597), SITE(71485)), Value(116.0), 1) ? TX(6755) : I2_54597), TX(6754)}; call(G.bar_214, undefined, t107965, uint32_t(8)); });
return undefined;
}
// inside 9079
Value w7883(const Call& c) { (void)c;     Value l_55242 = c[0]; Value x_55243 = c[1]; Value y_55244 = c[2]; 
bool q2_55245 = false;
{ double i_55246 = 0.0; double j_55247 = (num(lengthOf(l_55242, SITE(73068))) - 1.0);
for (; ({ double t109673 = i_55246; less(Value(t109673), lengthOf(l_55242, SITE(73069)), 0); }); (void)(j_55247 = ({ const double t109671 = i_55246; i_55246 = (t109671 + 1.0); t109671; }))) {
if ((({ bool t109674 = less(element(element(l_55242, i_55246), 1.0), y_55244, 1); !(t109674 == less(element(element(l_55242, j_55247), 1.0), y_55244, 1)); }) && less(x_55243, ({ double t109679 = ({ double t109678 = ({ double t109676 = ({ Value t109675 = element(element(l_55242, j_55247), 0.0); (num(t109675) - num(element(element(l_55242, i_55246), 0.0))); }); (t109676 * (num(y_55244) - num(element(element(l_55242, i_55246), 1.0)))); }); (t109678 / ({ Value t109677 = element(element(l_55242, j_55247), 1.0); (num(t109677) - num(element(element(l_55242, i_55246), 1.0))); })); }); add(Value(t109679), element(element(l_55242, i_55246), 0.0)); }), 0))) {
(void)(q2_55245 = !q2_55245);
}
} }
return Value(q2_55245);
}
// edges 10105
Value w7939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55645 = c[0]; 
Value e_55646 = get(self, NM(452), SITE(73664));
if (less(e_55646, Value(0.02), 0)) {
return undefined;
}
const Value t110442 = K2_55645; needObject(t110442); Value c2_55647 = get(t110442, NM(186), SITE(73665)); Value f3_55648 = get(t110442, NM(116), SITE(73666)); Value dz_55649 = get(t110442, NM(587), SITE(73667)); Value PX_55650 = get(t110442, NM(592), SITE(73668)); Value world_55651 = get(t110442, NM(500), SITE(73669)); Value s2_55652 = get(t110442, NM(103), SITE(73670)); Value L5_55653 = get(t110442, NM(207), SITE(73671)); Value css12_55654 = get(t110442, NM(555), SITE(73672)); Value mixc18_55655 = get(t110442, NM(556), SITE(73673)); Value bot_55656 = get(t110442, NM(591), SITE(73674)); Value box11_55657 = get(t110442, NM(476), SITE(73675)); Value right2_55658 = get(t110442, NM(595), SITE(73676)); Value yh_55659 = get(t110442, NM(856), SITE(73677)); double w_55660 = (num(right2_55658) - num(get(box11_55657, NM(7), SITE(73678)))); double B14_55661 = Jmin(110.0, (w_55660 * 0.2)); Value leaf4_55662 = (truthy(get(get(K2_55645, NM(501), SITE(73687)), NM(720), SITE(73688))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t110443[] = {({ const Value t110444 = L5_55653; ({ const Value t110445[] = {({ const Value t110446 = K2_55645; ({ const Value t110447[] = {({ const Value t110451 = ({ const Value t110448 = K2_55645; ({ const Value t110449[] = {get(({ Value t110450 = get(K2_55645, NM(646), SITE(73679)); element(t110450, get(get(K2_55645, NM(501), SITE(73680)), NM(650), SITE(73681))); }), NM(1533), SITE(73682))}; invoke(t110448, NM(219), SITE(73683), t110449, uint32_t(1)); }); }); truthy(t110451) ? t110451 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110446, NM(628), SITE(73684), t110447, uint32_t(1)); }); })}; invoke(t110444, NM(193), SITE(73685), t110445, uint32_t(1)); }); }), get(L5_55653, NM(104), SITE(73686)), Value(0.2)}; call(mixc18_55655, undefined, t110443, uint32_t(3)); })); double sm_55663 = (std::fabs(num(get(K2_55645, NM(296), SITE(73689)))) * 0.06);
for (Walk t110452(listed({Value(0.0), Value(1.0)})); t110452.next();) { Value sd_55664 = t110452.now();
{
Value x02_55665 = (truthy(sd_55664) ? right2_55658 : get(box11_55657, NM(7), SITE(73690))); Value x12_55666 = (truthy(sd_55664) ? Value((num(right2_55658) - B14_55661)) : add(get(box11_55657, NM(7), SITE(73691)), Value(B14_55661)));
for (Walk t110453(listed({Value(0.0), Value(1.0)})); t110453.next();) { Value pass2_55667 = t110453.now();
{
Value g_55668 = ({ const Value t110454 = c2_55647; ({ const Value t110455[] = {x02_55665, Value(0.0), x12_55666, Value(0.0)}; invoke(t110454, NM(301), SITE(73692), t110455, uint32_t(4)); }); }); Value col_55669 = (truthy(pass2_55667) ? ({ const Value t110456[] = {leaf4_55662, G.WHITE_319, Value(((0.22 * num(get(L5_55653, NM(576), SITE(73693)))) + 0.06))}; call(mixc18_55655, undefined, t110456, uint32_t(3)); }) : ({ const Value t110457[] = {leaf4_55662, G.BLACK_318, Value(0.6)}; call(mixc18_55655, undefined, t110457, uint32_t(3)); }));
(void)({ const Value t110458 = g_55668; ({ const Value t110459[] = {Value(0.0), ({ const Value t110460[] = {col_55669, Value((0.34 * num(e_55646)))}; call(css12_55654, undefined, t110460, uint32_t(2)); })}; invoke(t110458, NM(45), SITE(73694), t110459, uint32_t(2)); }); });
(void)({ const Value t110461 = g_55668; ({ const Value t110462[] = {Value(1.0), ({ const Value t110463[] = {col_55669, Value(0.0)}; call(css12_55654, undefined, t110463, uint32_t(2)); })}; invoke(t110461, NM(45), SITE(73695), t110462, uint32_t(2)); }); });
(void)({ const Value t110464 = g_55668; set(c2_55647, NM(289), t110464, SITE(73696)); t110464; });
(void)({ const double t110465 = (truthy(pass2_55667) ? 1.2 : 2.0); set(c2_55647, NM(290), Value(t110465), SITE(73697)); t110465; });
(void)({ const Value t110466 = c2_55647; invoke(t110466, NM(119), SITE(73698), nullptr, uint32_t(0)); });
{ Value n3_55670 = pass2_55667;
for (; less(n3_55670, Value(22.0), 0); (void)(n3_55670 = add(n3_55670, Value(2.0)))) {
{
Value y_55671 = ({ const Value t110468[] = {add(yh_55659, Value(10.0)), bot_55656, Value(({ double t110470 = (num(add(n3_55670, Value(0.5))) / 22.0); (t110470 + (0.02 * num(({ const Value t110469[] = {Value(5.0), n3_55670}; call(G.hash_268, undefined, t110469, uint32_t(2)); })))); }))}; call(G.mix3_265, undefined, t110468, uint32_t(3)); }); double z_55672 = Jmax(9.0, (({ double t110471 = (4.6 * num(f3_55648)); (t110471 / (num(y_55671) - num(yh_55659))); }) - num(dz_55649))); double m3_55673 = (num(f3_55648) / num(add(Value(z_55672), dz_55649))); double gap3_55674 = (7.0 + (sm_55663 * 1.6)); double i0_55675 = (std::floor((num(add(s2_55652, Value((truthy(sd_55664) ? ((num(x12_55666) - num(({ const Value t110472[] = {s2_55652, Value(z_55672)}; call(PX_55650, undefined, t110472, uint32_t(2)); }))) / m3_55673) : ((num(x02_55665) - num(({ const Value t110473[] = {s2_55652, Value(z_55672)}; call(PX_55650, undefined, t110473, uint32_t(2)); }))) / m3_55673))))) / gap3_55674)) - 1.0);
{ double i_55676 = i0_55675;
for (; (i_55676 <= ((i0_55675 + std::ceil(((B14_55661 / m3_55673) / gap3_55674))) + 2.0)); (i_55676 = (i_55676 + 1.0))) {
{
Value r4_55677 = ({ const Value t110475[] = {get(world_55651, NM(492), SITE(73699)), add(Value(1560.0), n3_55670), Value(i_55676)}; call(G.hash_268, undefined, t110475, uint32_t(3)); });
if (less(r4_55677, Value(0.7), 1)) {
continue;
}
double X_55678 = (({ double t110476 = i_55676; (t110476 + (num(r4_55677) / 0.7)); }) * gap3_55674); Value a2_55679 = ({ const Value t110477[] = {Value(X_55678), Value(z_55672)}; call(PX_55650, undefined, t110477, uint32_t(2)); }); Value b_55680 = add(a2_55679, Value(((1.5 + (sm_55663 * (0.5 + (0.7 * num(({ const Value t110478[] = {get(world_55651, NM(492), SITE(73700)), Value((1561.0 + (30.0 * num(n3_55670)))), Value(i_55676)}; call(G.hash_268, undefined, t110478, uint32_t(3)); })))))) * m3_55673))); double d_55681 = ({ Value t110483 = ({ const Value t110479 = world_55651; ({ const Value t110480[] = {Value(X_55678)}; invoke(t110479, NM(42), SITE(73701), t110480, uint32_t(1)); }); }); (num(t110483) - num(({ const Value t110481 = world_55651; ({ const Value t110482[] = {s2_55652}; invoke(t110481, NM(42), SITE(73702), t110482, uint32_t(1)); }); }))); }); double yy_55682 = (num(y_55671) - (d_55681 * m3_55673));
if (less(Value(yy_55682), add(yh_55659, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t110484 = c2_55647; ({ const Value t110485[] = {({ const Value t110486[] = {a2_55679, Value(Jmin(num(x02_55665), num(x12_55666))), Value(Jmax(num(x02_55665), num(x12_55666)))}; call(G.clamp4_264, undefined, t110486, uint32_t(3)); }), Value(yy_55682)}; invoke(t110484, NM(326), SITE(73703), t110485, uint32_t(2)); }); });
(void)({ const Value t110487 = c2_55647; ({ const Value t110488[] = {({ const Value t110489[] = {b_55680, Value(Jmin(num(x02_55665), num(x12_55666))), Value(Jmax(num(x02_55665), num(x12_55666)))}; call(G.clamp4_264, undefined, t110489, uint32_t(3)); }), Value(yy_55682)}; invoke(t110487, NM(276), SITE(73704), t110488, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110490 = c2_55647; invoke(t110490, NM(291), SITE(73705), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// within 10184
Value w7943(const Call& c) { Globals& G = *now_; (void)c;     Value L5_55710 = c[0]; Value t110531 = c[1]; if (t110531.undef()) t110531 = null; Value w_55711 = t110531; Value t110532 = c[2]; if (t110532.undef()) t110532 = Value(0.0); Value s2_55712 = t110532; 
double k_55713 = (truthy(w_55711) ? f60(w_55711, s2_55712) : 0.0); Value q2_55714 = ({ const Value t110533 = L5_55710; ({ const Value t110534[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t110533, NM(193), SITE(73738), t110534, uint32_t(1)); }); });
return ({ const Value t110535 = G.LAMPS_347; ({ const Value t110536[] = {Value(function(w7944, "", 2, {q2_55714, Value(k_55713)}, 2))}; invoke(t110535, NM(16), SITE(73739), t110536, uint32_t(1)); }); });
}
// function 11202
Value w8062(const Call& c) { (void)c;   const Value K2_56187 = c.fn->held_()[0];  Value s2_56204 = c[0]; 
return ({ const Value t111391 = K2_56187; ({ const Value t111392[] = {listed({listed({Value(104.0), Value(62.0), Value((num(s2_56204) * 27.0)), Value(4.0), Value(4.0)}), listed({Value(111.0), Value(62.0), Value((num(s2_56204) * 27.0)), Value(4.0), Value(4.0)})}), TX(6922), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111391, NM(570), SITE(74115), t111392, uint32_t(5)); }); });
}
// function 16183
Value w8452(const Call& c) { (void)c;   const Value P15_57194 = c.fn->held_()[0];   
return f132(P15_57194, 124.0, 138.0, 112.0);
}
// dash 16569
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57297 = c[0]; 
(void)({ const Value t117342 = P15_57297; ({ const Value t117343[] = {({ const Value t117344[] = {TX(7410)}; call(G.s_576, undefined, t117344, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117342, NM(116), SITE(75989), t117343, uint32_t(2)); }); });
(void)({ const Value t117345 = P15_57297; ({ const Value t117346[] = {({ const Value t117347[] = {TX(7411)}; call(G.s_576, undefined, t117347, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117345, NM(127), SITE(75990), t117346, uint32_t(4)); }); });
(void)({ const Value t117348 = P15_57297; ({ const Value t117349[] = {({ const Value t117350[] = {TX(7412)}; call(G.s_576, undefined, t117350, uint32_t(1)); }), TX(152)}; invoke(t117348, NM(116), SITE(75991), t117349, uint32_t(2)); }); });
(void)({ const Value t117351 = P15_57297; ({ const Value t117352[] = {({ const Value t117353[] = {TX(7412)}; call(G.s_576, undefined, t117353, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t117351, NM(127), SITE(75992), t117352, uint32_t(4)); }); });
(void)({ const Value t117354 = P15_57297; ({ const Value t117355[] = {({ const Value t117356[] = {TX(7413)}; call(G.s_576, undefined, t117356, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t117354, NM(117), SITE(75993), t117355, uint32_t(4)); }); });
(void)({ const Value t117357 = P15_57297; ({ const Value t117358[] = {({ const Value t117359[] = {TX(7414)}; call(G.s_576, undefined, t117359, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117357, NM(117), SITE(75994), t117358, uint32_t(4)); }); });
(void)({ const Value t117360 = P15_57297; ({ const Value t117361[] = {({ const Value t117362[] = {TX(7415)}; call(G.s_576, undefined, t117362, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117360, NM(116), SITE(75995), t117361, uint32_t(2)); }); });
(void)({ const Value t117363 = P15_57297; ({ const Value t117364[] = {({ const Value t117365[] = {TX(7416)}; call(G.s_576, undefined, t117365, uint32_t(1)); }), TX(70)}; invoke(t117363, NM(116), SITE(75996), t117364, uint32_t(2)); }); });
{ double y_57299 = (-23.4);
for (; (y_57299 > (-36.0)); (void)(y_57299 = (y_57299 - 2.1))) {
(void)({ const Value t117367 = P15_57297; ({ const Value t117368[] = {glue({TX(7417), Value(y_57299), TX(69), Value((45.0 + (((-23.0) - y_57299) * 0.24))), TX(1), Value((y_57299 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117367, NM(117), SITE(75997), t117368, uint32_t(4)); }); });
} }
(void)({ const Value t117369 = P15_57297; ({ const Value t117370[] = {({ const Value t117371[] = {TX(7418)}; call(G.s_576, undefined, t117371, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t117369, NM(116), SITE(75998), t117370, uint32_t(2)); }); });
(void)({ const Value t117372 = P15_57297; ({ const Value t117373[] = {({ const Value t117374[] = {TX(7419)}; call(G.s_576, undefined, t117374, uint32_t(1)); }), TX(70)}; invoke(t117372, NM(116), SITE(75999), t117373, uint32_t(2)); }); });
{ double q2_57300 = 0.0;
for (; (q2_57300 < 4.0); (q2_57300 = (q2_57300 + 1.0))) {
(void)({ const Value t117376 = P15_57297; ({ const Value t117377[] = {glue({TX(89), Value((69.8 - (q2_57300 * 0.7))), TX(1), Value(((-40.0) - (q2_57300 * 1.9))), TX(69), Value((76.0 - (q2_57300 * 1.5))), TX(1), Value(((-40.4) - (q2_57300 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117376, NM(117), SITE(76000), t117377, uint32_t(4)); }); });
} }
(void)({ const Value t117378 = P15_57297; ({ const Value t117379[] = {({ const Value t117380[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117380, uint32_t(3)); }), TX(70)}; invoke(t117378, NM(116), SITE(76001), t117379, uint32_t(2)); }); });
(void)({ const Value t117381 = P15_57297; ({ const Value t117382[] = {({ const Value t117383[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117383, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t117381, NM(117), SITE(76002), t117382, uint32_t(4)); }); });
(void)({ const Value t117384 = P15_57297; ({ const Value t117385[] = {({ const Value t117386[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring_579, undefined, t117386, uint32_t(3)); }), TX(70)}; invoke(t117384, NM(116), SITE(76003), t117385, uint32_t(2)); }); });
Value H7_57298 = ({ const Value t117387[] = {TX(7420)}; call(G.m_577, undefined, t117387, uint32_t(1)); });
(void)({ const Value t117388 = P15_57297; ({ const Value t117389[] = {H7_57298, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117388, NM(116), SITE(76004), t117389, uint32_t(2)); }); });
(void)({ const Value t117390 = P15_57297; ({ const Value t117391[] = {({ const Value t117392[] = {TX(7421)}; call(G.s_576, undefined, t117392, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117390, NM(117), SITE(76005), t117391, uint32_t(4)); }); });
(void)({ const Value t117393 = P15_57297; ({ const Value t117394[] = {({ const Value t117395[] = {TX(7422)}; call(G.s_576, undefined, t117395, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117393, NM(128), SITE(76006), t117394, uint32_t(4)); }); });
(void)({ const Value t117396 = P15_57297; ({ const Value t117397[] = {({ const Value t117398[] = {TX(7423)}; call(G.s_576, undefined, t117398, uint32_t(1)); }), TX(70)}; invoke(t117396, NM(129), SITE(76007), t117397, uint32_t(2)); }); });
(void)({ const Value t117399 = P15_57297; ({ const Value t117400[] = {({ const Value t117401[] = {TX(7424)}; call(G.s_576, undefined, t117401, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t117399, NM(129), SITE(76008), t117400, uint32_t(2)); }); });
(void)({ const Value t117402 = P15_57297; ({ const Value t117403[] = {({ const Value t117404[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring_579, undefined, t117404, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t117402, NM(116), SITE(76009), t117403, uint32_t(2)); }); });
(void)({ const Value t117405 = P15_57297; ({ const Value t117406[] = {({ const Value t117407[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring_579, undefined, t117407, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117405, NM(117), SITE(76010), t117406, uint32_t(4)); }); });
(void)({ const Value t117408 = P15_57297; ({ const Value t117409[] = {({ const Value t117410[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring_579, undefined, t117410, uint32_t(3)); }), TX(70)}; invoke(t117408, NM(116), SITE(76011), t117409, uint32_t(2)); }); });
(void)({ const Value t117411 = P15_57297; ({ const Value t117412[] = {({ const Value t117413[] = {TX(7425)}; call(G.s_576, undefined, t117413, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117411, NM(116), SITE(76012), t117412, uint32_t(2)); }); });
(void)({ const Value t117414 = P15_57297; ({ const Value t117415[] = {({ const Value t117416[] = {TX(7426)}; call(G.s_576, undefined, t117416, uint32_t(1)); }), TX(70)}; invoke(t117414, NM(116), SITE(76013), t117415, uint32_t(2)); }); });
{ double y_57301 = (-27.0);
for (; (y_57301 > (-36.6)); (void)(y_57301 = (y_57301 - 2.1))) {
(void)({ const Value t117418 = P15_57297; ({ const Value t117419[] = {glue({TX(7427), Value(y_57301), TX(7428), Value((y_57301 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117418, NM(117), SITE(76014), t117419, uint32_t(4)); }); });
} }
(void)({ const Value t117420 = P15_57297; ({ const Value t117421[] = {({ const Value t117422[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117422, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117420, NM(116), SITE(76015), t117421, uint32_t(2)); }); });
(void)({ const Value t117423 = P15_57297; ({ const Value t117424[] = {({ const Value t117425[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117425, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117423, NM(117), SITE(76016), t117424, uint32_t(4)); }); });
for (Walk t117426(listed({Value((-42.6)), Value((-33.6))})); t117426.next();) { Value x_57302 = t117426.now();
{
(void)({ const Value t117427 = P15_57297; ({ const Value t117428[] = {({ const Value t117429[] = {x_57302, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117429, uint32_t(3)); }), TX(70)}; invoke(t117427, NM(116), SITE(76017), t117428, uint32_t(2)); }); });
(void)({ const Value t117430 = P15_57297; ({ const Value t117431[] = {({ const Value t117432[] = {x_57302, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117432, uint32_t(3)); }), Value(0.45), TX(152), Value(0.7)}; invoke(t117430, NM(117), SITE(76018), t117431, uint32_t(4)); }); });
}
}
(void)({ const Value t117433 = P15_57297; ({ const Value t117434[] = {({ const Value t117435[] = {TX(7429)}; call(G.s_576, undefined, t117435, uint32_t(1)); }), TX(70)}; invoke(t117433, NM(116), SITE(76019), t117434, uint32_t(2)); }); });
(void)({ const Value t117436 = P15_57297; ({ const Value t117437[] = {({ const Value t117438[] = {TX(7430)}; call(G.s_576, undefined, t117438, uint32_t(1)); }), TX(70)}; invoke(t117436, NM(116), SITE(76020), t117437, uint32_t(2)); }); });
(void)({ const Value t117439 = P15_57297; ({ const Value t117440[] = {({ const Value t117441[] = {TX(7431)}; call(G.s_576, undefined, t117441, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117439, NM(116), SITE(76021), t117440, uint32_t(2)); }); });
return undefined;
}
// tube8 18060
Value f8523(Value d_57669, double w_57670, Value P15_57663) { 
(void)({ const Value t120546 = P15_57663; ({ const Value t120547[] = {d_57669, Value((w_57670 + 0.6)), TX(70), Value(0.35)}; invoke(t120546, NM(117), SITE(77109), t120547, uint32_t(4)); }); });
(void)({ const Value t120548 = P15_57663; ({ const Value t120549[] = {d_57669, Value(w_57670), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t120548, NM(117), SITE(77110), t120549, uint32_t(4)); }); });
(void)({ const Value t120550 = P15_57663; ({ const Value t120551[] = {d_57669, Value((w_57670 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t120550, NM(117), SITE(77111), t120551, uint32_t(4)); }); });
(void)({ const Value t120552 = P15_57663; ({ const Value t120553[] = {d_57669, Value((w_57670 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t120552, NM(117), SITE(77112), t120553, uint32_t(4)); }); });
return undefined;
}
// mix4 23999
Value w8668(const Call& c) { (void)c;     Value a2_58175 = c[0]; Value b_58176 = c[1]; Value t_58177 = c[2]; 
Value x_58179 = f8669(a2_58175); Value y_58180 = f8669(b_58176);
return add(TX(1788), ({ const Value t121964 = ({ const Value t121962 = x_58179; ({ const Value t121963[] = {Value(function(w8671, "", 2, {y_58180, t_58177}, 2))}; invoke(t121962, NM(16), SITE(77802), t121963, uint32_t(1)); }); }); ({ const Value t121965[] = {TX(2)}; invoke(t121964, NM(17), SITE(77803), t121965, uint32_t(1)); }); }));
}
// function 24004
Value w8673(const Call& c) { (void)c;     Value h4_58187 = c[0]; 
return ({ const Value t121991 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121992[] = {Value(function(w8674, "", 1, {h4_58187}, 2))}; invoke(t121991, NM(16), SITE(77816), t121992, uint32_t(1)); }); });
}
// vivid 24026
Value w8683(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58206 = c[0]; 
return ({ const Value t122051 = G.VIV_719; const Value t122052 = h4_58206; Value t122050 = element(t122051, t122052); if (t122050.none()) { t122050 = ({ const Value t122053 = Value(function(w8684, "", 0, {h4_58206}, 2)); call(t122053, undefined, nullptr, uint32_t(0)); }); put(t122051, t122052, t122050); } t122050; });
}
// bonnet 27127
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58658 = c[0]; 
(void)({ const Value t125725 = P15_58658; ({ const Value t125726[] = {({ const Value t125727[] = {TX(8833)}; call(G.run2_740, undefined, t125727, uint32_t(1)); }), Value(1.6), TX(116), Value(1.0)}; invoke(t125725, NM(128), SITE(79061), t125726, uint32_t(4)); }); });
(void)({ const Value t125728 = P15_58658; ({ const Value t125729[] = {({ const Value t125730[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125730, uint32_t(3)); }), TX(128)}; invoke(t125728, NM(129), SITE(79062), t125729, uint32_t(2)); }); });
(void)({ const Value t125731 = P15_58658; ({ const Value t125732[] = {({ const Value t125733[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125733, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(128)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125731, NM(135), SITE(79063), t125732, uint32_t(4)); }); });
(void)({ const Value t125734 = P15_58658; ({ const Value t125735[] = {({ const Value t125736[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125736, uint32_t(3)); }), TX(128)}; invoke(t125734, NM(129), SITE(79064), t125735, uint32_t(2)); }); });
(void)({ const Value t125737 = P15_58658; ({ const Value t125738[] = {({ const Value t125739[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125739, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125737, NM(135), SITE(79065), t125738, uint32_t(4)); }); });
Value h4_58659 = ({ const Value t125740[] = {TX(8834)}; call(G.half_737, undefined, t125740, uint32_t(1)); });
(void)({ const Value t125741 = P15_58658; ({ const Value t125742[] = {h4_58659, TX(116)}; invoke(t125741, NM(116), SITE(79066), t125742, uint32_t(2)); }); });
(void)({ const Value t125743 = P15_58658; ({ const Value t125744[] = {h4_58659, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125743, NM(127), SITE(79067), t125744, uint32_t(4)); }); });
(void)({ const Value t125745 = P15_58658; ({ const Value t125746[] = {h4_58659, Value(0.4), TX(70), Value(0.5)}; invoke(t125745, NM(117), SITE(79068), t125746, uint32_t(4)); }); });
return undefined;
}
// beside 27539
Value w8821(const Call& c) { (void)c;     Value i_58808 = c[0]; 
return Value(function(w8822, "", 5, {i_58808}, 2));
}
// front 27701
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58845 = c[0]; 
(void)({ const Value t126403[] = {P15_58845, glue({TX(8909)})}; call(G.draw_786, undefined, t126403, uint32_t(2)); });
{ double y_58846 = 44.0;
for (; (y_58846 < 63.0); (void)(y_58846 = (y_58846 + 2.0))) {
(void)({ const Value t126405 = P15_58845; ({ const Value t126406[] = {glue({TX(8181), Value(y_58846), TX(8910)}), Value(0.5), TX(70), Value(0.55)}; invoke(t126405, NM(128), SITE(79345), t126406, uint32_t(4)); }); });
} }
(void)({ const Value t126407 = P15_58845; ({ const Value t126408[] = {({ const Value t126409[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126409, uint32_t(3)); }), TX(116)}; invoke(t126407, NM(116), SITE(79346), t126408, uint32_t(2)); }); });
(void)({ const Value t126410 = P15_58845; ({ const Value t126411[] = {({ const Value t126412[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126412, uint32_t(3)); }), Value(0.4), TX(70), Value(0.55)}; invoke(t126410, NM(117), SITE(79347), t126411, uint32_t(4)); }); });
(void)({ const Value t126413[] = {P15_58845, Value(32.0), Value(13.0), Value(2.0)}; call(G.tyre2_788, undefined, t126413, uint32_t(4)); });
(void)({ const Value t126414 = P15_58845; ({ const Value t126415[] = {TX(8911), Value(0.6), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126414, NM(128), SITE(79348), t126415, uint32_t(4)); }); });
(void)({ const Value t126416[] = {P15_58845, glue({TX(8912)})}; call(G.draw_786, undefined, t126416, uint32_t(2)); });
(void)({ const Value t126417 = P15_58845; ({ const Value t126418[] = {({ const Value t126419[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126419, uint32_t(3)); }), TX(116)}; invoke(t126417, NM(116), SITE(79349), t126418, uint32_t(2)); }); });
(void)({ const Value t126420 = P15_58845; ({ const Value t126421[] = {({ const Value t126422[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126422, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126420, NM(127), SITE(79350), t126421, uint32_t(4)); }); });
(void)({ const Value t126423 = P15_58845; ({ const Value t126424[] = {({ const Value t126425[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126425, uint32_t(3)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t126423, NM(117), SITE(79351), t126424, uint32_t(4)); }); });
(void)({ const Value t126426 = P15_58845; ({ const Value t126427[] = {TX(117), TX(8913), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126426, NM(133), SITE(79352), t126427, uint32_t(3)); }); });
(void)({ const Value t126428 = P15_58845; ({ const Value t126429[] = {({ const Value t126430[] = {Value(0.0), Value(93.6), Value(8.6)}; call(G.ov4_741, undefined, t126430, uint32_t(3)); }), Value(85.0), Value(102.2), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126428, NM(127), SITE(79353), t126429, uint32_t(4)); }); });
for (Walk t126431(listed({Value((-5.6)), Value((-2.8)), Value(0.0), Value(2.8), Value(5.6)})); t126431.next();) { Value x_58847 = t126431.now();
(void)({ const Value t126432 = P15_58845; ({ const Value t126433[] = {glue({TX(89), x_58847, TX(1), ({ const Value t126434[] = {Value((93.6 - std::sqrt((70.0 - (num(x_58847) * num(x_58847))))))}; call(G.R2_778, undefined, t126434, uint32_t(1)); }), TX(7683), ({ const Value t126435[] = {Value((93.6 + std::sqrt((70.0 - (num(x_58847) * num(x_58847))))))}; call(G.R2_778, undefined, t126435, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126432, NM(117), SITE(79354), t126433, uint32_t(4)); }); });
}
(void)({ const Value t126436 = P15_58845; ({ const Value t126437[] = {({ const Value t126438[] = {Value(0.0), Value(62.0), Value(5.4), Value(7.0)}; call(G.ov4_741, undefined, t126438, uint32_t(4)); }), Value(55.0), Value(69.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126436, NM(127), SITE(79355), t126437, uint32_t(4)); }); });
return undefined;
}
// front 28355
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58989 = c[0]; 
Value D11_58990 = ({ const Value t127021[] = {G.F9_814}; call(G.sym_803, undefined, t127021, uint32_t(1)); });
(void)({ const Value t127022 = P15_58989; ({ const Value t127023[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t127022, NM(150), SITE(79542), t127023, uint32_t(3)); }); });
(void)({ const Value t127024 = P15_58989; ({ const Value t127025[] = {D11_58990}; invoke(t127024, NM(116), SITE(79543), t127025, uint32_t(1)); }); });
(void)({ const Value t127026[] = {P15_58989, D11_58990, Value(84.7), Value(16.0), Value(142.5)}; call(G.round6_807, undefined, t127026, uint32_t(5)); });
(void)({ const Value t127027[] = {P15_58989, TX(9006), TX(9007), Value(92.0), Value(135.0)}; call(G.pane3_810, undefined, t127027, uint32_t(5)); });
(void)({ const Value t127028 = P15_58989; ({ const Value t127029[] = {TX(9008), Value(0.9), TX(70), Value(1.0)}; invoke(t127028, NM(117), SITE(79544), t127029, uint32_t(4)); }); });
(void)({ const Value t127030 = P15_58989; ({ const Value t127031[] = {TX(9009), Value(0.9), TX(70), Value(1.0)}; invoke(t127030, NM(117), SITE(79545), t127031, uint32_t(4)); }); });
Value N8_58991 = TX(9010);
(void)({ const Value t127032 = P15_58989; ({ const Value t127033[] = {N8_58991, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t127032, NM(127), SITE(79546), t127033, uint32_t(4)); }); });
(void)({ const Value t127034 = P15_58989; ({ const Value t127035[] = {TX(9011), Value(0.5), TX(123), Value(0.8)}; invoke(t127034, NM(128), SITE(79547), t127035, uint32_t(4)); }); });
(void)({ const Value t127036 = P15_58989; ({ const Value t127037[] = {TX(9012), Value(2.4), TX(281), Value(0.13)}; invoke(t127036, NM(128), SITE(79548), t127037, uint32_t(4)); }); });
(void)({ const Value t127038 = P15_58989; ({ const Value t127039[] = {({ const Value t127040[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_805, undefined, t127040, uint32_t(3)); }), TX(123)}; invoke(t127038, NM(129), SITE(79549), t127039, uint32_t(2)); }); });
Value L5_58992 = TX(9013);
(void)({ const Value t127041 = P15_58989; ({ const Value t127042[] = {L5_58992, TX(70)}; invoke(t127041, NM(129), SITE(79550), t127042, uint32_t(2)); }); });
(void)({ const Value t127043 = P15_58989; ({ const Value t127044[] = {TX(9014), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127043, NM(129), SITE(79551), t127044, uint32_t(2)); }); });
(void)({ const Value t127045 = P15_58989; ({ const Value t127046[] = {TX(7019), TX(9015), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t127045, NM(133), SITE(79552), t127046, uint32_t(3)); }); });
(void)({ const Value t127047 = P15_58989; ({ const Value t127048[] = {({ const Value t127049[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_805, undefined, t127049, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t127047, NM(129), SITE(79553), t127048, uint32_t(2)); }); });
(void)({ const Value t127050 = P15_58989; ({ const Value t127051[] = {TX(117), ({ const Value t127052[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_805, undefined, t127052, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127050, NM(133), SITE(79554), t127051, uint32_t(3)); }); });
(void)({ const Value t127053 = P15_58989; ({ const Value t127054[] = {TX(143), TX(9016), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t127053, NM(133), SITE(79555), t127054, uint32_t(3)); }); });
(void)({ const Value t127055 = P15_58989; ({ const Value t127056[] = {({ const Value t127057[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_805, undefined, t127057, uint32_t(3)); }), TX(118), Value(0.9)}; invoke(t127055, NM(129), SITE(79556), t127056, uint32_t(3)); }); });
for (Walk t127058(listed({Value(69.0), Value(71.0), Value(73.0)})); t127058.next();) { Value x_58995 = t127058.now();
(void)({ const Value t127059 = P15_58989; ({ const Value t127060[] = {glue({TX(89), x_58995, TX(9017), add(x_58995, Value(1.6)), TX(9018)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127059, NM(128), SITE(79557), t127060, uint32_t(4)); }); });
}
(void)({ const Value t127061 = P15_58989; ({ const Value t127062[] = {L5_58992, Value(0.5), TX(123), Value(0.8)}; invoke(t127061, NM(128), SITE(79558), t127062, uint32_t(4)); }); });
Value G23_58993 = TX(9019);
(void)({ const Value t127063 = P15_58989; ({ const Value t127064[] = {G23_58993, TX(70)}; invoke(t127063, NM(116), SITE(79559), t127064, uint32_t(2)); }); });
{ double i_58996 = (-7.0);
for (; (i_58996 < 8.0); (i_58996 = (i_58996 + 1.0))) {
{
double x_58997 = (i_58996 * 4.0);
(void)({ const Value t127066 = P15_58989; ({ const Value t127067[] = {glue({TX(89), Value((x_58997 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_58996) * 0.1))), TX(69), Value((x_58997 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_58996) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127066, NM(117), SITE(79560), t127067, uint32_t(4)); }); });
(void)({ const Value t127068 = P15_58989; ({ const Value t127069[] = {glue({TX(89), Value((x_58997 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_58996) * 0.1))), TX(69), Value((x_58997 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_58996) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127068, NM(117), SITE(79561), t127069, uint32_t(4)); }); });
}
} }
(void)({ const Value t127070 = P15_58989; ({ const Value t127071[] = {G23_58993, Value(0.6), TX(123), Value(0.8)}; invoke(t127070, NM(117), SITE(79562), t127071, uint32_t(4)); }); });
(void)({ const Value t127072 = P15_58989; ({ const Value t127073[] = {TX(9020), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t127072, NM(135), SITE(79563), t127073, uint32_t(4)); }); });
(void)({ const Value t127074 = P15_58989; ({ const Value t127075[] = {TX(9021), Value(0.4), TX(123), Value(0.5)}; invoke(t127074, NM(117), SITE(79564), t127075, uint32_t(4)); }); });
Value M7_58994 = TX(9022);
(void)({ const Value t127076 = P15_58989; ({ const Value t127077[] = {M7_58994, TX(70)}; invoke(t127076, NM(116), SITE(79565), t127077, uint32_t(2)); }); });
(void)({ const Value t127078[] = {P15_58989, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_812, undefined, t127078, uint32_t(5)); });
(void)({ const Value t127079 = P15_58989; ({ const Value t127080[] = {({ const Value t127081[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_805, undefined, t127081, uint32_t(3)); }), TX(119)}; invoke(t127079, NM(129), SITE(79566), t127080, uint32_t(2)); }); });
(void)({ const Value t127082 = P15_58989; ({ const Value t127083[] = {TX(7019), ({ const Value t127084[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_805, undefined, t127084, uint32_t(3)); })}; invoke(t127082, NM(133), SITE(79567), t127083, uint32_t(2)); }); });
(void)({ const Value t127085 = P15_58989; ({ const Value t127086[] = {M7_58994, Value(0.5), TX(123), Value(0.7)}; invoke(t127085, NM(117), SITE(79568), t127086, uint32_t(4)); }); });
(void)({ const Value t127087 = P15_58989; ({ const Value t127088[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t127087, NM(136), SITE(79569), t127088, uint32_t(4)); }); });
(void)({ const Value t127089 = P15_58989; ({ const Value t127090[] = {TX(9023), Value(0.45), TX(123), Value(0.6)}; invoke(t127089, NM(128), SITE(79570), t127090, uint32_t(4)); }); });
(void)({ const Value t127091 = P15_58989; ({ const Value t127092[] = {TX(9024), TX(70)}; invoke(t127091, NM(116), SITE(79571), t127092, uint32_t(2)); }); });
(void)({ const Value t127093 = P15_58989; ({ const Value t127094[] = {TX(9025), Value(0.4), TX(123), Value(0.4)}; invoke(t127093, NM(128), SITE(79572), t127094, uint32_t(4)); }); });
(void)({ const Value t127095 = P15_58989; ({ const Value t127096[] = {TX(9026), Value(0.4), TX(123), Value(0.6)}; invoke(t127095, NM(128), SITE(79573), t127096, uint32_t(4)); }); });
return undefined;
}
// dash 35001
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60660 = c[0]; 
Value W9_60661 = ({ const Value t138726[] = {TX(11312)}; call(G.half_737, undefined, t138726, uint32_t(1)); });
(void)({ const Value t138727 = P15_60660; ({ const Value t138728[] = {W9_60661, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t138727, NM(116), SITE(84001), t138728, uint32_t(3)); }); });
(void)({ const Value t138729 = P15_60660; ({ const Value t138730[] = {W9_60661, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138729, NM(127), SITE(84002), t138730, uint32_t(4)); }); });
(void)({ const Value t138731 = P15_60660; ({ const Value t138732[] = {({ const Value t138733[] = {TX(11313)}; call(G.run2_740, undefined, t138733, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t138731, NM(117), SITE(84003), t138732, uint32_t(4)); }); });
(void)({ const Value t138734 = P15_60660; ({ const Value t138735[] = {({ const Value t138736[] = {TX(11314)}; call(G.run2_740, undefined, t138736, uint32_t(1)); }), Value(1.6), TX(92), Value(0.1)}; invoke(t138734, NM(117), SITE(84004), t138735, uint32_t(4)); }); });
Value R6_60662 = ({ const Value t138737[] = {TX(11315)}; call(G.half_737, undefined, t138737, uint32_t(1)); });
(void)({ const Value t138738 = P15_60660; ({ const Value t138739[] = {R6_60662, TX(120)}; invoke(t138738, NM(116), SITE(84005), t138739, uint32_t(2)); }); });
(void)({ const Value t138740 = P15_60660; ({ const Value t138741[] = {R6_60662, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138740, NM(127), SITE(84006), t138741, uint32_t(4)); }); });
{ double x_60665 = 3.0;
for (; (x_60665 < 34.0); (void)(x_60665 = (x_60665 + 3.1))) {
for (Walk t138743(listed({Value(1.0), Value((-1.0))})); t138743.next();) { Value s2_60666 = t138743.now();
(void)({ const Value t138744 = P15_60660; ({ const Value t138745[] = {({ const Value t138746[] = {Value((num(s2_60666) * x_60665)), Value(((-18.5) - (Jpow((x_60665 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov4_741, undefined, t138746, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t138744, NM(116), SITE(84007), t138745, uint32_t(3)); }); });
}
} }
Value I2_60663 = ({ const Value t138747[] = {TX(11316)}; call(G.half_737, undefined, t138747, uint32_t(1)); });
(void)({ const Value t138748 = P15_60660; ({ const Value t138749[] = {I2_60663, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t138748, NM(116), SITE(84008), t138749, uint32_t(2)); }); });
(void)({ const Value t138750 = P15_60660; ({ const Value t138751[] = {I2_60663, Value(1.1), TX(70), Value(0.85)}; invoke(t138750, NM(117), SITE(84009), t138751, uint32_t(4)); }); });
(void)({ const Value t138752 = P15_60660; ({ const Value t138753[] = {I2_60663, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t138752, NM(127), SITE(84010), t138753, uint32_t(4)); }); });
Value D11_60664 = ({ const Value t138754[] = {TX(11317)}; call(G.half_737, undefined, t138754, uint32_t(1)); });
(void)({ const Value t138755 = P15_60660; ({ const Value t138756[] = {D11_60664, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138755, NM(116), SITE(84011), t138756, uint32_t(2)); }); });
(void)({ const Value t138757 = P15_60660; ({ const Value t138758[] = {D11_60664, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t138757, NM(127), SITE(84012), t138758, uint32_t(4)); }); });
(void)({ const Value t138759 = P15_60660; ({ const Value t138760[] = {D11_60664, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t138759, NM(117), SITE(84013), t138760, uint32_t(4)); }); });
(void)({ const Value t138761[] = {P15_60660, Value(10.6), Value((-34.0))}; call(G.flick_912, undefined, t138761, uint32_t(3)); });
(void)({ const Value t138762[] = {P15_60660, Value((-10.6)), Value((-34.0))}; call(G.flick_912, undefined, t138762, uint32_t(3)); });
(void)({ const Value t138763 = P15_60660; ({ const Value t138764[] = {({ const Value t138765[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov4_741, undefined, t138765, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t138763, NM(116), SITE(84014), t138764, uint32_t(2)); }); });
(void)({ const Value t138766[] = {P15_60660, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_911, undefined, t138766, uint32_t(5)); });
(void)({ const Value t138767 = P15_60660; ({ const Value t138768[] = {TX(11318), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138767, NM(117), SITE(84015), t138768, uint32_t(4)); }); });
(void)({ const Value t138769 = P15_60660; ({ const Value t138770[] = {TX(11319), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138769, NM(117), SITE(84016), t138770, uint32_t(4)); }); });
(void)({ const Value t138771 = P15_60660; ({ const Value t138772[] = {TX(11320), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138771, NM(117), SITE(84017), t138772, uint32_t(4)); }); });
(void)({ const Value t138773 = P15_60660; ({ const Value t138774[] = {({ const Value t138775[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov4_741, undefined, t138775, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138773, NM(116), SITE(84018), t138774, uint32_t(2)); }); });
(void)({ const Value t138776 = P15_60660; ({ const Value t138777[] = {({ const Value t138778[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov4_741, undefined, t138778, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t138776, NM(116), SITE(84019), t138777, uint32_t(3)); }); });
return undefined;
}
// draw 35143
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60803 = c[0]; Value L5_60804 = c[1]; Value X_60805 = c[2]; 
const Value t139037 = listOf(({ const Value t139036[] = {P15_60803, L5_60804, X_60805, made(SHAPE(1478), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap_926, undefined, t139036, uint32_t(4)); })); Value x_60806 = element(t139037, 0.0); Value y_60807 = element(t139037, 1.0);
(void)({ const Value t139038[] = {P15_60803, ({ const Value t139039[] = {Value((num(x_60806) * 0.52)), Value(0.0), Value((num(x_60806) * 0.36)), Value((num(y_60807) - 1.0))}; call(G.between_937, undefined, t139039, uint32_t(4)); }), Value(0.0), y_60807, Value(0.15)}; call(G.raise_929, undefined, t139038, uint32_t(5)); });
(void)({ const Value t139040[] = {P15_60803, Value((num(x_60806) * 0.52)), Value((num(x_60806) * 0.36)), Value(0.0), Value((num(y_60807) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_923, undefined, t139040, uint32_t(7)); });
(void)({ const Value t139041[] = {P15_60803, ({ const Value t139042[] = {Value((num(x_60806) * 0.52)), Value(0.0), Value((num(x_60806) * 0.36)), Value((num(y_60807) - 1.0))}; call(G.two3_935, undefined, t139042, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139041, uint32_t(4)); });
(void)({ const Value t139043[] = {P15_60803, ({ const Value t139044[] = {Value((num(x_60806) * 0.58)), Value(0.0), Value((num(x_60806) * 0.42)), Value((num(y_60807) - 1.0))}; call(G.two3_935, undefined, t139044, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim2_925, undefined, t139043, uint32_t(4)); });
(void)({ const Value t139045[] = {P15_60803, ({ const Value t139046[] = {Value((num(x_60806) * 0.86)), Value(0.0), Value((num(x_60806) * 0.8)), Value((num(y_60807) - 10.0)), Value(2.0)}; call(G.two3_935, undefined, t139046, uint32_t(5)); }), Value(0.22)}; call(G.fold_928, undefined, t139045, uint32_t(3)); });
return undefined;
}
// ln 35752
Value w9257(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61319 = c[0]; 
return ({ const Value t140128[] = {({ const Value t140129 = a2_61319; ({ const Value t140130[] = {Value(function(w9258, "", 1, {self}, 2))}; invoke(t140129, NM(16), SITE(84367), t140130, uint32_t(1)); }); }), Value(false)}; call(G.curve2_949, undefined, t140128, uint32_t(2)); });
}
// door 35928
Value w9273(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61413 = c[0]; 
(void)({ const Value t140367 = D11_61413; ({ const Value t140368[] = {TX(11343), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t140367, NM(117), SITE(84517), t140368, uint32_t(4)); }); });
(void)({ const Value t140369 = D11_61413; ({ const Value t140370[] = {({ const Value t140371 = D11_61413; ({ const Value t140372[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140371, NM(476), SITE(84518), t140372, uint32_t(5)); }); }), TX(70)}; invoke(t140369, NM(116), SITE(84519), t140370, uint32_t(2)); }); });
(void)({ const Value t140373 = D11_61413; ({ const Value t140374[] = {({ const Value t140375 = D11_61413; ({ const Value t140376[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t140375, NM(476), SITE(84520), t140376, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t140373, NM(48), SITE(84521), t140374, uint32_t(4)); }); });
(void)({ const Value t140377 = D11_61413; ({ const Value t140378[] = {({ const Value t140379 = D11_61413; ({ const Value t140380[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t140379, NM(476), SITE(84522), t140380, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t140377, NM(116), SITE(84523), t140378, uint32_t(4)); }); });
{ double h4_61416 = 8.6;
for (; (h4_61416 < 17.0); (void)(h4_61416 = (h4_61416 + 1.5))) {
(void)({ const Value t140382 = D11_61413; ({ const Value t140383[] = {listed({listed({Value(2.0), Value(h4_61416)}), listed({Value(11.4), Value(h4_61416)})}), Value(0.45), TX(70), Value(0.8)}; invoke(t140382, NM(117), SITE(84524), t140383, uint32_t(4)); }); });
} }
Value I2_61414 = TX(11347);
(void)({ const Value t140384 = D11_61413; ({ const Value t140385[] = {I2_61414, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t140384, NM(116), SITE(84525), t140385, uint32_t(2)); }); });
(void)({ const Value t140386 = D11_61413; ({ const Value t140387[] = {I2_61414, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140386, NM(127), SITE(84526), t140387, uint32_t(2)); }); });
(void)({ const Value t140388 = D11_61413; ({ const Value t140389[] = {I2_61414, Value(0.35), TX(70), Value(0.7)}; invoke(t140388, NM(48), SITE(84527), t140389, uint32_t(4)); }); });
(void)({ const Value t140390 = D11_61413; ({ const Value t140391[] = {TX(11348), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140390, NM(116), SITE(84528), t140391, uint32_t(4)); }); });
(void)({ const Value t140392 = D11_61413; ({ const Value t140393[] = {TX(11349), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t140392, NM(117), SITE(84529), t140393, uint32_t(5)); }); });
Value C7_61415 = TX(11350);
(void)({ const Value t140394 = D11_61413; ({ const Value t140395[] = {C7_61415, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t140394, NM(116), SITE(84530), t140395, uint32_t(2)); }); });
(void)({ const Value t140396 = D11_61413; ({ const Value t140397[] = {C7_61415, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140396, NM(127), SITE(84531), t140397, uint32_t(2)); }); });
(void)({ const Value t140398 = D11_61413; ({ const Value t140399[] = {TX(11351), Value(0.4), TX(70), Value(0.8)}; invoke(t140398, NM(117), SITE(84532), t140399, uint32_t(4)); }); });
(void)({ const Value t140400[] = {D11_61413, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_952, undefined, t140400, uint32_t(4)); });
return undefined;
}
// door 36727
Value w9323(const Call& c) { (void)c;     Value D11_61569 = c[0]; 
Value I2_61570 = TX(11490);
(void)({ const Value t141376 = D11_61569; ({ const Value t141377[] = {I2_61570, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t141376, NM(116), SITE(84993), t141377, uint32_t(2)); }); });
(void)({ const Value t141378 = D11_61569; ({ const Value t141379[] = {I2_61570, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t141378, NM(48), SITE(84994), t141379, uint32_t(4)); }); });
(void)({ const Value t141380 = D11_61569; ({ const Value t141381[] = {TX(11491), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t141380, NM(127), SITE(84995), t141381, uint32_t(2)); }); });
(void)({ const Value t141382 = D11_61569; ({ const Value t141383[] = {TX(11492), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t141382, NM(117), SITE(84996), t141383, uint32_t(4)); }); });
(void)({ const Value t141384 = D11_61569; ({ const Value t141385[] = {({ const Value t141386 = D11_61569; ({ const Value t141387[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141386, NM(15), SITE(84997), t141387, uint32_t(3)); }); }), TX(70), Value(1.0), Value(3.0)}; invoke(t141384, NM(116), SITE(84998), t141385, uint32_t(4)); }); });
(void)({ const Value t141388 = D11_61569; ({ const Value t141389[] = {({ const Value t141390 = D11_61569; ({ const Value t141391[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141390, NM(15), SITE(84999), t141391, uint32_t(3)); }); }), Value(0.4), TX(152), Value(0.7), Value(3.0)}; invoke(t141388, NM(48), SITE(85000), t141389, uint32_t(5)); }); });
(void)({ const Value t141392 = D11_61569; ({ const Value t141393[] = {({ const Value t141394 = D11_61569; ({ const Value t141395[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t141394, NM(476), SITE(85001), t141395, uint32_t(5)); }); }), TX(128), Value(0.9), Value(1.2)}; invoke(t141392, NM(116), SITE(85002), t141393, uint32_t(4)); }); });
return undefined;
}
// edge8 38779
Value w9496(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62233 = c[0]; 
return ({ const Value t143034 = self; ({ const Value t143035[] = {X_62233}; invoke(t143034, NM(452), SITE(86039), t143035, uint32_t(1)); }); });
}
// function 40782
Value w9617(const Call& c) { (void)c;   const Value l_62864 = c.fn->held_()[0]; const Value g_62865 = c.fn->held_()[1]; const Value go4_62861 = c.fn->held_()[2]; const double up6_62863 = num(c.fn->held_()[3]);  Value j_62866 = c[0]; 
Value a2_62867 = element(l_62864, j_62866); Value b_62868 = element(g_62865, j_62866); Value m3_62869 = ({ const Value t144305 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144306[] = {Value(function(w9618, "", 1, {a2_62867, b_62868, go4_62861}, 2))}; invoke(t144305, NM(16), SITE(86967), t144306, uint32_t(1)); }); }); Value n3_62870 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t144307 = m3_62869; ({ const Value t144308[] = {Value(function(w9619, "", 2, {n3_62870, Value(up6_62863)}, 2))}; invoke(t144307, NM(16), SITE(86968), t144308, uint32_t(1)); }); });
}
// far3 40980
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value w_62983 = c[0]; Value X_62984 = c[1]; 
const Value t144527 = listOf(({ const Value t144525 = w_62983; ({ const Value t144526[] = {X_62984}; invoke(t144525, NM(684), SITE(87122), t144526, uint32_t(1)); }); })); Value a2_62985 = element(t144527, 0.0); Value b_62986 = element(t144527, 1.0); Value t_62987 = element(t144527, 2.0); double A3_62988 = (truthy(get(element(get(get(w_62983, NM(104), SITE(87123)), NM(675), SITE(87124)), a2_62985), NM(701), SITE(87125))) ? (1.0 - num(t_62987)) : 0.0); Value B14_62989 = (truthy(get(element(get(get(w_62983, NM(104), SITE(87126)), NM(675), SITE(87127)), b_62986), NM(701), SITE(87128))) ? t_62987 : Value(0.0));
Value o_62990 = (truthy(get(element(get(get(w_62983, NM(104), SITE(87133)), NM(675), SITE(87134)), a2_62985), NM(701), SITE(87135))) ? element(get(get(w_62983, NM(104), SITE(87129)), NM(675), SITE(87130)), a2_62985) : element(get(get(w_62983, NM(104), SITE(87131)), NM(675), SITE(87132)), b_62986));
return ({ const Value t144528[] = {Value(60.0), (truthy(get(o_62990, NM(620), SITE(87139))) ? ({ const Value t144529 = o_62990; ({ const Value t144530[] = {get(w_62983, NM(492), SITE(87136)), X_62984}; invoke(t144529, NM(620), SITE(87137), t144530, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t144531[] = {get(w_62983, NM(492), SITE(87138)), Value(1420.0), Value((num(X_62984) / 2600.0))}; call(G.noise_269, undefined, t144531, uint32_t(3)); })))))), ({ const Value t144532[] = {add(Value(A3_62988), B14_62989), Value(0.72), Value(0.96)}; call(G.ease_267, undefined, t144532, uint32_t(3)); })}; call(G.mix3_265, undefined, t144528, uint32_t(3)); });
}
// topAhead 42151
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63568 = c[0]; Value i_63569 = c[1]; 
Value k_63570 = ({ const Value t146042[] = {land2_63568, i_63569}; call(G.kindOf2_1303, undefined, t146042, uint32_t(2)); });
return (truthy(element(G.SLABS_1268, k_63570)) ? Value(function(w9759, "", 0, {k_63570}, 2)) : (equal(k_63570, TX(559)) ? Value(function(w9760, "", 1, {}, 2)) : (equal(k_63570, TX(558)) ? Value(function(w9761, "", 1, {}, 2)) : (equal(k_63570, TX(1102)) ? Value(function(w9762, "", 1, {}, 2)) : (equal(k_63570, TX(179)) ? Value(function(w9763, "", 0, {}, 2)) : (equal(k_63570, TX(557)) ? Value(function(w9764, "", 0, {}, 2)) : (equal(k_63570, TX(563)) ? Value(function(w9765, "", 0, {}, 2)) : (equal(k_63570, TX(554)) ? Value(function(w9766, "", 0, {}, 2)) : (equal(k_63570, TX(562)) ? Value(function(w9767, "", 0, {}, 2)) : null)))))))));
}
// swept 42198
Value w9777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63594 = c[0]; Value i_63595 = c[1]; Value B14_63596 = c[2]; Value T6_63597 = c[3]; Value box11_63598 = c[4]; 
const Value t146077 = K2_63594; needObject(t146077); Value L5_63599 = get(t146077, NM(207), SITE(88098)); Value S44_63600 = G.SWEPT_1304; Value F6_63601 = ({ const Value t146078[] = {Value(24.2)}; call(box11_63598, undefined, t146078, uint32_t(1)); }); Value P15_63602 = get(T6_63597, NM(876), SITE(88099)); Value xs_63604 = get(S44_63600, NM(1819), SITE(88100)); Value lo_63605 = ({ const Value t146079 = xs_63604; ({ const Value t146080[] = {Value(function(w9779, "", 1, {S44_63600}, 2))}; invoke(t146079, NM(16), SITE(88101), t146080, uint32_t(1)); }); }); Value hi_63606 = ({ const Value t146081 = xs_63604; ({ const Value t146082[] = {Value(function(w9780, "", 1, {S44_63600}, 2))}; invoke(t146081, NM(16), SITE(88102), t146082, uint32_t(1)); }); }); Value c2_63607 = get(K2_63594, NM(186), SITE(88103));
Value leg3_63608 = Value(function(w9781, "leg3", 6, {c2_63607, F6_63601, K2_63594, P15_63602}, 2));
Value a2_63609 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t146083 = S44_63600; ({ const Value t146084[] = {Value((-17.6)), Value(7.0)}; invoke(t146083, NM(140), SITE(88104), t146084, uint32_t(2)); }); })}); Value b_63610 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t146085 = S44_63600; ({ const Value t146086[] = {Value((-15.4)), Value(7.0)}; invoke(t146085, NM(140), SITE(88105), t146086, uint32_t(2)); }); })});
{ double e_63623 = 0.0;
for (; (e_63623 < 6.0); (e_63623 = (e_63623 + 1.0))) {
{
double u_63624 = (e_63623 / 6.0); double v_63625 = ((e_63623 + 1.0) / 6.0); Value p_63626 = (truthy(double(i32(e_63623) & i32(1.0))) ? a2_63609 : b_63610); Value q3_63627 = (truthy(double(i32(e_63623) & i32(1.0))) ? b_63610 : a2_63609);
(void)({ const Value t146088[] = {({ const Value t146089[] = {element(p_63626, 0.0), element(p_63626, 2.0), Value(u_63624)}; call(G.mix3_265, undefined, t146089, uint32_t(3)); }), ({ const Value t146090[] = {Value(0.0), element(p_63626, 3.0), Value(u_63624)}; call(G.mix3_265, undefined, t146090, uint32_t(3)); }), ({ const Value t146091[] = {element(q3_63627, 0.0), element(q3_63627, 2.0), Value(v_63625)}; call(G.mix3_265, undefined, t146091, uint32_t(3)); }), ({ const Value t146092[] = {Value(0.0), element(q3_63627, 3.0), Value(v_63625)}; call(G.mix3_265, undefined, t146092, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_63608, undefined, t146088, uint32_t(6)); });
}
} }
(void)({ Arr* t146093 = array(3); spread(t146093, a2_63609); t146093->push(Value(0.2)); t146093->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t146093r = call(leg3_63608, undefined, t146093->a, uint32_t(t146093->n)); keep(t146093); t146093r; });
(void)({ Arr* t146094 = array(3); spread(t146094, b_63610); t146094->push(Value(0.2)); t146094->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t146094r = call(leg3_63608, undefined, t146094->a, uint32_t(t146094->n)); keep(t146094); t146094r; });
(void)({ const Value t146095 = c2_63607; invoke(t146095, NM(119), SITE(88106), nullptr, uint32_t(0)); });
(void)({ const Value t146096 = lo_63605; ({ const Value t146097[] = {Value(function(w9782, "", 2, {c2_63607, B14_63596}, 2))}; invoke(t146096, NM(21), SITE(88107), t146097, uint32_t(1)); }); });
for (Walk t146098(({ const Value t146101 = ({ Arr* t146100 = array(1); spread(t146100, hi_63606); Value{t146100}; }); invoke(t146101, NM(59), SITE(88108), nullptr, uint32_t(0)); })); t146098.next();) { const Value t146099 = listOf(t146098.now()); Value x_63631 = element(t146099, 0.0); Value y2_63632 = element(t146099, 1.0);
(void)({ const Value t146102 = c2_63607; ({ const Value t146103[] = {({ const Value t146104 = F6_63601; ({ const Value t146105[] = {x_63631}; invoke(t146104, NM(477), SITE(88109), t146105, uint32_t(1)); }); }), ({ const Value t146106 = F6_63601; ({ const Value t146107[] = {y2_63632}; invoke(t146106, NM(560), SITE(88110), t146107, uint32_t(1)); }); })}; invoke(t146102, NM(276), SITE(88111), t146103, uint32_t(2)); }); });
}
(void)({ const Value t146108 = c2_63607; invoke(t146108, NM(277), SITE(88112), nullptr, uint32_t(0)); });
(void)({ const Value t146111 = ({ const Value t146109 = K2_63594; ({ const Value t146110[] = {f9778(listed({Value(206.0), Value(200.0), Value(184.0)}), K2_63594, P15_63602, L5_63599)}; invoke(t146109, NM(555), SITE(88113), t146110, uint32_t(1)); }); }); set(c2_63607, NM(27), t146111, SITE(88114)); t146111; });
(void)({ const Value t146112 = c2_63607; invoke(t146112, NM(204), SITE(88115), nullptr, uint32_t(0)); });
(void)({ const double t146113 = 1.0; set(c2_63607, NM(290), Value(t146113), SITE(88116)); t146113; });
(void)({ const Value t146114 = get(T6_63597, NM(190), SITE(88117)); set(c2_63607, NM(289), t146114, SITE(88118)); t146114; });
(void)({ const Value t146115 = c2_63607; invoke(t146115, NM(291), SITE(88119), nullptr, uint32_t(0)); });

(void)({ const Value t146123 = ({ const Value t146116 = K2_63594; ({ const Value t146117[] = {({ const Value t146118 = K2_63594; ({ const Value t146119[] = {({ const Value t146120[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_63602, undefined, t146120, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t146121 = L5_63599; ({ const Value t146122[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t146121, NM(220), SITE(88120), t146122, uint32_t(4)); }); })}; invoke(t146118, NM(556), SITE(88121), t146119, uint32_t(3)); }); })}; invoke(t146116, NM(555), SITE(88122), t146117, uint32_t(1)); }); }); set(c2_63607, NM(289), t146123, SITE(88123)); t146123; });
(void)({ const double t146124 = Jmax(1.2, (0.1 * num(get(F6_63601, NM(302), SITE(88124))))); set(c2_63607, NM(290), Value(t146124), SITE(88125)); t146124; });
for (Walk t146125(listed({Value(0.2), Value(0.45), Value(0.7)})); t146125.next();) { Value u_63640 = t146125.now();
{
(void)({ const Value t146126 = c2_63607; invoke(t146126, NM(119), SITE(88126), nullptr, uint32_t(0)); });
(void)({ const Value t146127 = xs_63604; ({ const Value t146128[] = {Value(function(w9785, "", 2, {c2_63607, F6_63601, B14_63596, u_63640, hi_63606, lo_63605}, 2))}; invoke(t146127, NM(21), SITE(88127), t146128, uint32_t(1)); }); });
(void)({ const Value t146129 = c2_63607; invoke(t146129, NM(291), SITE(88128), nullptr, uint32_t(0)); });
}
}
(void)({ const double t146130 = 1.0; set(c2_63607, NM(290), Value(t146130), SITE(88129)); t146130; });
(void)({ const Value t146131 = get(T6_63597, NM(190), SITE(88130)); set(c2_63607, NM(289), t146131, SITE(88131)); t146131; });
(void)f9783(F6_63601, hi_63606, c2_63607, S44_63600, K2_63594, P15_63602, L5_63599);
(void)f9783(B14_63596, lo_63605, c2_63607, S44_63600, K2_63594, P15_63602, L5_63599);
Value q2_63612 = ({ Value t146132 = get(K2_63594, NM(500), SITE(88132)); f576(t146132, i_63595, get(T6_63597, NM(1084), SITE(88133))); }); Value y_63613 = ({ Value t146135 = ({ const Value t146133 = S44_63600; ({ const Value t146134[] = {Value(3.0), Value(19.4)}; invoke(t146133, NM(140), SITE(88134), t146134, uint32_t(2)); }); }); add(t146135, get(S44_63600, NM(68), SITE(88135))); });
if (truthy(q2_63612)) {
{
for (Walk t146136(listed({Value(1.4), Value(4.5)})); t146136.next();) { Value x_63643 = t146136.now();
(void)({ const Value t146137 = B14_63596; ({ const Value t146138[] = {x_63643, Value((num(y_63613) - 0.1)), Value(0.12), Value(0.5), ({ const Value t146139[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63602, undefined, t146139, uint32_t(1)); })}; invoke(t146137, NM(120), SITE(88136), t146138, uint32_t(5)); }); });
}
(void)f577(K2_63594, made(SHAPE(1540), {Value(function(w9786, "rect", 6, {B14_63596, y_63613}, 2)), Value(function(w9787, "text", 7, {B14_63596, y_63613}, 2))}), q2_63612);
}
}
return undefined;
}
// oldtimers 43980
Value w9933(const Call& c) { (void)c;     Value K2_64524 = c[0]; Value q2_64525 = c[1]; Value T6_64526 = c[2]; 
Value P15_64527 = listed({TX(11705), TX(11706), TX(11707), TX(11708), TX(11709)});
(void)({ const Value t148752 = listed({TX(225), TX(265), TX(11710), TX(11711), TX(265)}); ({ const Value t148753[] = {Value(function(w9934, "", 2, {K2_64524, q2_64525, P15_64527, T6_64526}, 2))}; invoke(t148752, NM(21), SITE(89919), t148753, uint32_t(1)); }); });
{ double j_64530 = 0.0;
for (; (j_64530 < 6.0); (j_64530 = (j_64530 + 1.0))) {
(void)({ const Value t148755 = K2_64524; ({ const Value t148756[] = {Value(({ double t148757 = (num(get(q2_64525, NM(103), SITE(89920))) - 13.0); (t148757 + (j_64530 * 4.7)); })), Value((num(get(q2_64525, NM(493), SITE(89921))) - 0.9)), ({ Obj* t148758 = object(6); copyInto(t148758, ({ const Value t148759 = K2_64524; ({ const Value t148760[] = {({ Value t148761 = get(q2_64525, NM(495), SITE(89922)); add(t148761, Value(j_64530)); })}; invoke(t148759, NM(631), SITE(89923), t148760, uint32_t(1)); }); })); t148758->put(NM(297), Value(Jmod(j_64530, 3.0))); t148758->put(NM(469), TX(11712)); t148758->put(NM(361), (truthy(Jmod(j_64530, 2.0)) ? TX(500) : TX(1076))); t148758->put(NM(84), ((Jmod(j_64530, 3.0) == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); t148758->put(NM(370), Value((truthy(double(i32(j_64530) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148758}; })}; invoke(t148755, NM(505), SITE(89924), t148756, uint32_t(3)); }); });
} }
return undefined;
}
// function 49261
Value w10266(const Call& c) { (void)c;     Value R6_66547 = c[0]; 
return Value((equal(get(R6_66547, NM(1638), SITE(93389)), TX(2137)) ? 1.0 : 0.0));
}
// at19 49757
Value f10295(Value v_66667, Value x_66664, Value y_66665) { 
return listed({({ Value t154388 = element(v_66667, 0.0); add(t154388, Value((num(x_66664) * 100.0))); }), ({ Value t154389 = element(v_66667, 1.0); add(t154389, Value((num(y_66665) * 100.0))); }), element(v_66667, 2.0)});
}
// farm 49985
Value w10335(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2951), SITE(93518)), get(G.TOW_1593, NM(2952), SITE(93519))});
}
// function 50833
Value w10382(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_66910 = truthy(c.fn->held_()[0]); const Value A3_66896 = c.fn->held_()[1];  Value q2_66913 = c[0]; 
return ({ const Value t154987 = self; ({ const Value t154988[] = {q2_66913, (truthy(({ const bool t154992 = truck3_66910; !t154992 ? Value(t154992) : get(A3_66896, NM(756), SITE(93923)); })) ? Value((less(({ const Value t154989 = self; invoke(t154989, NM(1387), SITE(93920), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_1620 : G.DOUBLE_1621)) : ({ const Value t154990[] = {get(A3_66896, NM(2089), SITE(93921)), ({ const Value t154991 = self; invoke(t154991, NM(1387), SITE(93922), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154990, uint32_t(2)); })), TX(11816)}; invoke(t154987, NM(2954), SITE(93924), t154988, uint32_t(3)); }); });
}
// function 51436
Value w10414(const Call& c) { (void)c;   const Value prep_67067 = c.fn->held_()[0]; const Value L5_67058 = c.fn->held_()[1]; const Value V5_67052 = c.fn->held_()[2]; const Value moto2_67049 = c.fn->held_()[3];  Value o2_67069 = c[0]; 
(void)({ const Value t155395[] = {o2_67069}; call(prep_67067, undefined, t155395, uint32_t(1)); });
(void)({ const Value t155396 = L5_67058; set(o2_67069, NM(510), t155396, SITE(94330)); t155396; });
(void)({ const double t155397 = 1200.0; set(o2_67069, NM(57), Value(t155397), SITE(94331)); t155397; });
(void)({ const double t155398 = 9.0; set(o2_67069, NM(159), Value(t155398), SITE(94332)); t155398; });
(void)({ const double t155399 = 9.0; set(o2_67069, NM(110), Value(t155399), SITE(94333)); t155399; });
(void)({ const Value t155401 = ({ const Value t155400 = V5_67052; set(o2_67069, NM(440), t155400, SITE(94334)); t155400; }); set(o2_67069, NM(735), t155401, SITE(94335)); t155401; });
(void)({ const double t155402 = 7.5; set(o2_67069, NM(271), Value(t155402), SITE(94336)); t155402; });
(void)({ const bool t155403 = !truthy(moto2_67049); set(o2_67069, NM(2987), Value(t155403), SITE(94337)); t155403; });
(void)({ const double t155404 = 3.4; set(o2_67069, NM(2988), Value(t155404), SITE(94338)); t155404; });
(void)({ const double t155405 = 3.4; set(o2_67069, NM(840), Value(t155405), SITE(94339)); t155405; });
(void)({ const double t155406 = 0.4; set(o2_67069, NM(359), Value(t155406), SITE(94340)); t155406; });
(void)({ const double t155407 = Jmax(num(get(o2_67069, NM(13), SITE(94341))), 72.0); set(o2_67069, NM(13), Value(t155407), SITE(94342)); t155407; });
(void)({ const double t155408 = Jmax(num(get(o2_67069, NM(835), SITE(94343))), 190.0); set(o2_67069, NM(835), Value(t155408), SITE(94344)); t155408; });
return undefined;
}
// tail 51684
Value w10451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_67193 = c[0]; Value half6_67194 = c[1]; Value rel_67195 = c[2]; 
return Value((num(add(add(gap3_67193, Value((2.0 * num(half6_67194)))), Value(3.0))) / Jmax(1.0, num(rel_67195))));
}
// roomy 51801
Value w10457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67260 = c[0]; Value b_67261 = c[1]; 
Value E2_67262 = get(get(self, NM(790), SITE(94912)), NM(588), SITE(94913));
if (truthy(E2_67262)) {
{
{ Value x_67263 = a2_67260;
for (; less(x_67263, b_67261, 0); (void)(x_67263 = add(x_67263, Value(20.0)))) {
if ((less(({ const Value t155908 = E2_67262; ({ const Value t155909[] = {x_67263, Value(1.0)}; invoke(t155908, NM(1411), SITE(94914), t155909, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t155910 = E2_67262; ({ const Value t155911[] = {x_67263, Value((-1.0))}; invoke(t155910, NM(1411), SITE(94915), t155911, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// constructor 52205
Value w10492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67422 = c[0]; 
(void)({ const Value t156352 = T6_67422; set(self, NM(790), t156352, SITE(95370)); t156352; });
(void)({ const Value t156353 = null; set(self, NM(1075), t156353, SITE(95371)); t156353; });
(void)({ const double t156354 = (-9.0); set(self, NM(1503), Value(t156354), SITE(95372)); t156354; });
(void)({ const double t156355 = 0.0; set(self, NM(1973), Value(t156355), SITE(95373)); t156355; });
(void)({ const double t156356 = 0.0; set(self, NM(3017), Value(t156356), SITE(95374)); t156356; });
(void)({ const Value t156357 = null; set(self, NM(1852), t156357, SITE(95375)); t156357; });
(void)({ const double t156358 = 0.0; set(self, NM(2969), Value(t156358), SITE(95376)); t156358; });
(void)({ const double t156359 = 0.0; set(self, NM(1086), Value(t156359), SITE(95377)); t156359; });
return self;
}
// slip 52462
Value w10516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67561 = c[0]; Value z_67562 = c[1]; 
return Value((less(get(o_67561, NM(370), SITE(95707)), Value(0.0), 1) ? ({ double t156674 = (num(z_67562) - G.OURS_289); (t156674 / G.LANE_288); }) : ({ double t156677 = (num(get(get(o_67561, NM(806), SITE(95704)), NM(302), SITE(95705))) - 1.0); (t156677 - ({ double t156676 = (num(z_67562) - num(({ const Value t156675[] = {get(o_67561, NM(806), SITE(95706))}; call(G.base_295, undefined, t156675, uint32_t(1)); }))); (t156676 / G.LANE_288); })); })));
}
// stands 52796
Value w10554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67795 = c[0]; 
(void)(X_67795 = Value(std::floor(num(X_67795))));
Value T6_67796 = get(self, NM(790), SITE(96102)); Value M7_67797 = ({ const Value t157133 = self; Value t157132 = get(t157133, NM(2920), SITE(96103)); if (!truthy(t157132)) { t157132 = construct(global(NM(679), SITE(96105)), nullptr, uint32_t(0)); set(t157133, NM(2920), t157132, SITE(96104)); } t157132; });
Value r4_67798 = ({ const Value t157134 = M7_67797; ({ const Value t157135[] = {X_67795}; invoke(t157134, NM(75), SITE(96106), t157135, uint32_t(1)); }); });
if (({ Value t157136 = r4_67798; equal(t157136, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67797, NM(111), SITE(96107)), Value(1500.0), 1)) {
(void)({ const Value t157137 = M7_67797; invoke(t157137, NM(530), SITE(96108), nullptr, uint32_t(0)); });
}
Value B14_67799 = (truthy(get(T6_67796, NM(588), SITE(96111))) ? ({ const Value t157138 = get(T6_67796, NM(588), SITE(96109)); ({ const Value t157139[] = {add(X_67795, Value(0.5)), Value((-1.0))}; invoke(t157138, NM(1151), SITE(96110), t157139, uint32_t(2)); }); }) : null);
(void)(r4_67798 = (truthy(B14_67799) ? made(SHAPE(1652), {({ Value t157143 = ({ const Value t157140[] = {({ const Value t157141 = get(T6_67796, NM(4), SITE(96112)); ({ const Value t157142[] = {add(X_67795, Value(0.5))}; invoke(t157141, NM(497), SITE(96113), t157142, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t157140, uint32_t(1)); }); add(t157143, get(B14_67799, NM(8), SITE(96114))); }), get(B14_67799, NM(478), SITE(96115))}) : null));
(void)({ const Value t157144 = M7_67797; ({ const Value t157145[] = {X_67795, r4_67798}; invoke(t157144, NM(76), SITE(96116), t157145, uint32_t(2)); }); });
}
}
return r4_67798;
}
// tell 53243
Value w10582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68009 = c[0]; Value how_68010 = c[1]; Value why_68011 = c[2]; Value t157757 = c[3]; if (t157757.undef()) t157757 = Value(0.1); Value wait_68012 = t157757; Value t157758 = c[4]; if (t157758.undef()) t157758 = Value(false); Value beside8_68013 = t157758; 
Value H7_68014 = get(get(self, NM(790), SITE(96727)), NM(1450), SITE(96728));
(void)({ const double t157760 = Jmax(num(({ const Value t157759 = get(o_68009, NM(66), SITE(96729)); truthy(t157759) ? t157759 : Value(0.0); })), 0.9); set(o_68009, NM(66), Value(t157760), SITE(96730)); t157760; });
(void)({ const Value t157761 = get(H7_68014, NM(2176), SITE(96731)); ({ const Value t157762[] = {made(SHAPE(1614), {o_68009, add(wait_68012, Value((0.25 * num(({ const Value t157763 = get(self, NM(790), SITE(96732)); invoke(t157763, NM(1387), SITE(96733), nullptr, uint32_t(0)); }))))), Value(function(w10583, "do", 1, {beside8_68013, H7_68014, how_68010, why_68011, self}, 2))})}; invoke(t157761, NM(2), SITE(96734), t157762, uint32_t(1)); }); });
return undefined;
}
// may 53701
Value w10614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68212 = c[0]; Value c2_68213 = c[1]; Value gap3_68214 = c[2]; Value push_68215 = c[3]; Value top3_68216 = c[4]; 
Value T6_68217 = get(self, NM(790), SITE(97481)); Value dir_68218 = get(o_68212, NM(370), SITE(97482)); Value e_68219 = ({ const Value t158446 = self; ({ const Value t158447[] = {c2_68213, dir_68218}; invoke(t158446, NM(1290), SITE(97483), t158447, uint32_t(2)); }); }); double up6_68220 = Jmin((num(top3_68216) - num(get(c2_68213, NM(296), SITE(97484)))), 8.0);
if (((up6_68220 < 1.5) || less(push_68215, Value(0.25), 0))) {
return Value(false);
}
double D11_68221 = (({ double t158450 = (({ Value t158448 = get(e_68219, NM(103), SITE(97485)); (num(t158448) - num(get(o_68212, NM(103), SITE(97486)))); }) * num(dir_68218)); (t158450 + (num(({ Value t158449 = get(e_68219, NM(85), SITE(97487)); add(t158449, get(o_68212, NM(85), SITE(97488))); })) / 2.0)); }) + 3.0); Value u0_68222 = ({ const Value t158451[] = {Value(({ Value t158452 = get(o_68212, NM(296), SITE(97489)); (num(t158452) - num(get(c2_68213, NM(296), SITE(97490)))); })), Value(0.0), Value(up6_68220)}; call(G.clamp4_264, undefined, t158451, uint32_t(3)); }); double t1_68223 = ((up6_68220 - num(u0_68222)) / num(push_68215)); double x12_68224 = ((num(add(Value(up6_68220), u0_68222)) / 2.0) * t1_68223); double t_68225 = ((x12_68224 > D11_68221) ? ((std::sqrt(({ double t158453 = (num(u0_68222) * num(u0_68222)); (t158453 + ((2.0 * num(push_68215)) * D11_68221)); })) - num(u0_68222)) / num(push_68215)) : (t1_68223 + ((D11_68221 - x12_68224) / up6_68220))); double way4_68226 = ((num(get(c2_68213, NM(296), SITE(97491))) * t_68225) + D11_68221); double from4_68227 = ((Jmax(0.0, (num(gap3_68214) - 9.0)) / Jmax(1.0, up6_68220)) - 0.5);
Value L5_68228 = ({ const Value t158454 = get(T6_68217, NM(474), SITE(97492)); ({ const Value t158455[] = {({ Value t158456 = get(o_68212, NM(103), SITE(97493)); add(t158456, Value((num(dir_68218) * (way4_68226 + 40.0)))); })}; invoke(t158454, NM(81), SITE(97494), t158455, uint32_t(1)); }); }); double meet2_68229 = ({ double t158458 = ((num(({ const Value t158457 = get(L5_68228, NM(733), SITE(97495)); truthy(t158457) ? t158457 : Value(90.0); })) / 3.6) * 1.05); Jmin(t158458, (less(get(L5_68228, NM(747), SITE(97497)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_68228, NM(747), SITE(97496))))) : 99.0)); });
if (less(Value((way4_68226 + (meet2_68229 * (t_68225 + 0.8)))), ({ const Value t158459 = self; ({ const Value t158460[] = {get(o_68212, NM(103), SITE(97498)), dir_68218, ((less(dir_68218, Value(0.0), 1) && !equal(o_68212, T6_68217)) ? Value(Jmax(60.0, ({ Value t158462 = get(T6_68217, NM(57), SITE(97499)); (num(t158462) - ({ Value t158461 = get(o_68212, NM(103), SITE(97500)); (num(t158461) - num(get(T6_68217, NM(103), SITE(97501)))); })); }))) : get(T6_68217, NM(57), SITE(97502)))}; invoke(t158459, NM(2428), SITE(97503), t158460, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t158463(get(T6_68217, NM(2996), SITE(97504))); t158463.next();) { Value h4_68230 = t158463.now();
if (truthy(({ const Value t158468 = ({ const Value t158465 = (less(dir_68218, Value(0.0), 1) ? get(h4_68230, NM(491), SITE(97505)) : get(h4_68230, NM(1724), SITE(97506))); !truthy(t158465) ? t158465 : Value(((({ Value t158464 = get(h4_68230, NM(103), SITE(97507)); (num(t158464) - num(get(o_68212, NM(103), SITE(97508)))); }) * num(dir_68218)) > (-5.0))); }); !truthy(t158468) ? t158468 : Value((({ double t158467 = (({ Value t158466 = get(h4_68230, NM(103), SITE(97509)); (num(t158466) - num(get(o_68212, NM(103), SITE(97510)))); }) * num(dir_68218)); (t158467 - num(get(h4_68230, NM(295), SITE(97511)))); }) < (way4_68226 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t158469(get(T6_68217, NM(117), SITE(97512))); t158469.next();) { Value q2_68231 = t158469.now();
{
if (truthy(({ const bool t158472 = (equal(q2_68231, o_68212) || equal(q2_68231, c2_68213)); t158472 ? Value(t158472) : ({ const Value t158471 = get(q2_68231, NM(780), SITE(97513)); !truthy(t158471) ? t158471 : Value((std::fabs(({ Value t158470 = get(q2_68231, NM(103), SITE(97514)); (num(t158470) - num(get(o_68212, NM(103), SITE(97515)))); })) > (way4_68226 + 30.0))); }); }))) {
continue;
}
double d_68232 = (({ Value t158473 = get(q2_68231, NM(103), SITE(97516)); (num(t158473) - num(get(o_68212, NM(103), SITE(97517)))); }) * num(dir_68218)); double half6_68233 = (num(({ Value t158474 = get(q2_68231, NM(85), SITE(97518)); add(t158474, get(o_68212, NM(85), SITE(97519))); })) / 2.0);
if (!equal(get(q2_68231, NM(370), SITE(97520)), dir_68218)) {
{
if (truthy(({ const bool t158476 = (d_68232 < (-half6_68233)); t158476 ? Value(t158476) : ({ const Value t158475[] = {q2_68231}; call(G.slow_1721, undefined, t158475, uint32_t(1)); }); }))) {
continue;
}
double tm_68234 = ((d_68232 - half6_68233) / Jmax(1.0, num(({ Value t158478 = ({ Value t158477 = get(o_68212, NM(296), SITE(97521)); add(t158477, Value((num(u0_68222) / 2.0))); }); add(t158478, get(q2_68231, NM(296), SITE(97522))); }))));
if (((tm_68234 > from4_68227) && (((d_68232 - half6_68233) - 4.0) < (way4_68226 + ((Jmax(3.0, num(get(q2_68231, NM(296), SITE(97523)))) * 1.1) * (t_68225 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t158479[] = {q2_68231}; call(G.slow_1721, undefined, t158479, uint32_t(1)); }))) {
{
if (((d_68232 > ((({ Value t158480 = get(e_68219, NM(103), SITE(97524)); (num(t158480) - num(get(o_68212, NM(103), SITE(97525)))); }) * num(dir_68218)) + 1.0)) && ((d_68232 - half6_68233) < ((way4_68226 + 12.0) + (({ Value t158481 = get(e_68219, NM(296), SITE(97526)); (num(t158481) - num(get(q2_68231, NM(296), SITE(97527)))); }) * t_68225))))) {
return Value(false);
}
}
} else {
if (((d_68232 > 0.0) && less(({ const Value t158482 = self; ({ const Value t158483[] = {q2_68231}; invoke(t158482, NM(81), SITE(97528), t158483, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t158484 = get(q2_68231, NM(103), SITE(97529)); (num(t158484) - num(get(e_68219, NM(103), SITE(97530)))); }) * num(dir_68218)) > (-2.0)) && ({ double t158490 = ({ double t158489 = ({ double t158487 = (({ Value t158485 = get(q2_68231, NM(103), SITE(97531)); (num(t158485) - num(get(e_68219, NM(103), SITE(97532)))); }) * num(dir_68218)); (t158487 - (num(({ Value t158486 = get(q2_68231, NM(85), SITE(97533)); add(t158486, get(e_68219, NM(85), SITE(97534))); })) / 2.0)); }); (t158489 + (({ Value t158488 = get(q2_68231, NM(296), SITE(97535)); (num(t158488) - num(get(e_68219, NM(296), SITE(97536)))); }) * t_68225)); }); less(Value(t158490), add(get(o_68212, NM(85), SITE(97537)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_68232 <= 0.0) && ((less(get(q2_68231, NM(776), SITE(97538)), Value(0.0), 1) || less(({ const Value t158491 = self; ({ const Value t158492[] = {q2_68231}; invoke(t158491, NM(81), SITE(97539), t158492, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t158493 = self; ({ const Value t158494[] = {o_68212}; invoke(t158493, NM(81), SITE(97540), t158494, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_68232) - half6_68233) < (6.0 + (Jmax(0.0, ({ Value t158495 = get(q2_68231, NM(296), SITE(97541)); (num(t158495) - num(get(o_68212, NM(296), SITE(97542)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_68212, T6_68217) && !equal(get(T6_68217, NM(3035), SITE(97543)), null))) {
{
double d_68235 = (({ Value t158496 = get(T6_68217, NM(103), SITE(97544)); (num(t158496) - num(get(o_68212, NM(103), SITE(97545)))); }) * num(dir_68218)); double half6_68236 = (num(({ Value t158497 = get(T6_68217, NM(85), SITE(97546)); add(t158497, get(o_68212, NM(85), SITE(97547))); })) / 2.0); double v_68237 = (num(get(T6_68217, NM(296), SITE(97548))) * num(dir_68218));
if (less(dir_68218, Value(0.0), 0)) {
{
if (((d_68235 > (-half6_68236)) && (((d_68235 - half6_68236) - 4.0) < (way4_68226 + ((Jmax(3.0, num(get(T6_68217, NM(296), SITE(97549)))) * 1.1) * (t_68225 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_68235 > 0.0) ? Value(((({ Value t158498 = get(T6_68217, NM(103), SITE(97550)); (num(t158498) - num(get(e_68219, NM(103), SITE(97551)))); }) > (-2.0)) && ({ double t158503 = ({ double t158502 = ({ double t158501 = ({ Value t158499 = get(T6_68217, NM(103), SITE(97552)); (num(t158499) - num(get(e_68219, NM(103), SITE(97553)))); }); (t158501 - (num(({ Value t158500 = get(T6_68217, NM(85), SITE(97554)); add(t158500, get(e_68219, NM(85), SITE(97555))); })) / 2.0)); }); (t158502 + ((v_68237 - num(get(e_68219, NM(296), SITE(97556)))) * t_68225)); }); less(Value(t158503), add(get(o_68212, NM(85), SITE(97557)), Value(7.0)), 0); }))) : ({ const Value t158509 = ({ const Value t158508 = ({ const Value t158507 = ({ const bool t158504 = less(get(T6_68217, NM(143), SITE(97558)), Value(0.15), 1); t158504 ? Value(t158504) : get(self, NM(425), SITE(97559)); }); truthy(t158507) ? t158507 : Value(less(({ const Value t158505 = self; ({ const Value t158506[] = {o_68212}; invoke(t158505, NM(81), SITE(97560), t158506, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t158508) ? t158508 : Value((((-d_68235) - half6_68236) < (6.0 + (Jmax(0.0, (v_68237 - num(get(o_68212, NM(296), SITE(97561))))) * 4.0)))); }); truthy(t158509) ? t158509 : Value((less(Value(v_68237), add(get(o_68212, NM(296), SITE(97562)), Value(3.0)), 1) && ((((-d_68235) - half6_68236) / (v_68237 - num(get(o_68212, NM(296), SITE(97563))))) < t_68225))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// frame 53825
Value w10623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68272 = c[0]; Value v_68273 = c[1]; Value off3_68274 = c[2]; 
Value T6_68275 = get(self, NM(790), SITE(97693)); Value m3_68276 = ({ const Value t158641[] = {T6_68275}; call(G.mine2_1689, undefined, t158641, uint32_t(1)); }); Value was_68277 = get(self, NM(8), SITE(97694));
(void)({ const Value t158642 = get(m3_68276, NM(8), SITE(97695)); set(self, NM(8), t158642, SITE(97696)); t158642; });
if ((!equal(was_68277, null) && less(dt_68272, Value(0.0), 1))) {
(void)({ const Value t158643 = self; const Value t158645 = get(t158643, NM(125), SITE(97697)); const Value t158646 = add(t158645, Value(({ double t158649 = ({ Value t158648 = ({ const Value t158647[] = {Value(((num(get(m3_68276, NM(8), SITE(97698))) - num(was_68277)) / num(dt_68272))), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t158647, uint32_t(3)); }); (num(t158648) - num(get(self, NM(125), SITE(97699)))); }); (t158649 * Jmin(1.0, (num(dt_68272) * 6.0))); }))); set(t158643, NM(125), t158646, SITE(97700)); t158646; });
}
if (truthy(({ const bool t158651 = less(get(T6_68275, NM(224), SITE(97701)), Value(6.0), 1); t158651 ? Value(t158651) : ({ const Value t158650 = off3_68274; !truthy(t158650) ? t158650 : Value(!less(get(T6_68275, NM(224), SITE(97702)), Value(0.0), 1)); }); }))) {
{
(void)({ const double t158653 = ({ const double t158652 = G.GONE_1727; set(self, NM(1318), Value(t158652), SITE(97703)); t158652; }); set(self, NM(12), Value(t158653), SITE(97704)); t158653; });
(void)({ const bool t158654 = false; set(self, NM(1158), Value(t158654), SITE(97705)); t158654; });
return undefined;
}
}
(void)({ const double t158658 = ({ Value t158657 = ({ Value t158656 = get(m3_68276, NM(4), SITE(97706)); add(t158656, Value(({ Value t158655 = get(m3_68276, NM(140), SITE(97707)); (num(t158655) * std::fabs(std::sin(num(get(m3_68276, NM(60), SITE(97708)))))); }))); }); (num(t158657) - num(get(m3_68276, NM(8), SITE(97709)))); }); set(self, NM(12), Value(t158658), SITE(97710)); t158658; });
(void)({ const double t158662 = ({ double t158661 = ({ Value t158659 = get(self, NM(12), SITE(97711)); (num(t158659) - (2.0 * num(get(m3_68276, NM(4), SITE(97712))))); }); (t158661 - ({ double t158660 = (2.0 * num(get(m3_68276, NM(140), SITE(97713)))); (t158660 * std::fabs(std::sin(num(get(m3_68276, NM(60), SITE(97714)))))); })); }); set(self, NM(595), Value(t158662), SITE(97715)); t158662; });
(void)({ const double t158665 = ({ Value t158664 = get(self, NM(12), SITE(97716)); Jmax(num(t158664), Jmin(1.0, num(({ Value t158663 = get(self, NM(12), SITE(97717)); add(t158663, Value((Jmax(0.0, (-num(get(self, NM(125), SITE(97718))))) * 1.4))); })))); }); set(self, NM(1318), Value(t158665), SITE(97719)); t158665; });
(void)({ const Value t158667 = ((std::fabs(num(v_68273)) < 0.05) ? add(({ const Value t158666 = get(self, NM(1851), SITE(97720)); truthy(t158666) ? t158666 : Value(0.0); }), dt_68272) : Value(0.0)); set(self, NM(1851), t158667, SITE(97721)); t158667; });
(void)({ const bool t158668 = ((less(v_68273, Value(7.0), 0) || less(get(T6_68275, NM(143), SITE(97722)), Value((-0.35)), 0)) || less(get(T6_68275, NM(224), SITE(97723)), Value(0.05), 1)); set(self, NM(1158), Value(t158668), SITE(97724)); t158668; });
return undefined;
}
// kin2 54110
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value what_68400 = c[0]; Value l_68401 = restArgs(c, 1); 
for (Walk t159076(l_68401); t159076.next();) { Value k_68402 = t159076.now();
(void)({ const Value t159077 = what_68400; put(G.KIN_1731, k_68402, t159077); t159077; });
}
return undefined;
}
// function 56115
Value w10768(const Call& c) { (void)c;     Value i_69072 = c[0]; 
return Value(equal(get(i_69072, NM(83), SITE(100891)), TX(62)));
}
// tone3 56280
Value f10813(Value u_69278, bool fresh5_69193, Value D11_69195) { 
return ((fresh5_69193 || less(u_69278, Value(0.62), 0)) ? add(D11_69195, Value(({ double t161753 = ((1.0 - num(D11_69195)) * 0.7); (t161753 * (num(u_69278) / 0.62)); }))) : Value((less(u_69278, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_69278) - 0.62))) : (1.07 + (0.35 * (num(u_69278) - 0.8))))));
}
// cry 56709
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value t_69690 = c[0]; 
return made(SHAPE(1710), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t162477[] = {Value((num(t_69690) * 8.0))}; call(G.sin3_1842, undefined, t162477, uint32_t(1)); }))))), Value(0.35)});
}
// catch 56750
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value t_69719 = c[0]; 
return made(SHAPE(1726), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t162512[] = {Value((num(t_69719) * 3.0))}; call(G.sin3_1842, undefined, t162512, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// macaqueWalk 60402
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69986 = c[0]; Value x_69987 = c[1]; Value y_69988 = c[2]; Value m3_69989 = c[3]; Value o_69990 = c[4]; 
return f1121(c2_69986, x_69987, y_69988, m3_69989, o_69990, get(G.KINDS4_1934, NM(3125), SITE(101446)), 1.0);
}
// dim3 60819
Value w11064(const Call& c) { (void)c;     Value c2_70053 = c[0]; Value k_70054 = c[1]; 
return ({ const Value t163070 = c2_70053; ({ const Value t163071[] = {Value(function(w11065, "", 1, {k_70054}, 2))}; invoke(t163070, NM(16), SITE(101528), t163071, uint32_t(1)); }); });
}
// ground 60953
Value w11076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70080 = c[0]; Value z_70081 = c[1]; Value side8_70082 = c[2]; 
return (less(side8_70082, Value(0.0), 0) ? ({ const Value t163109 = get(self, NM(104), SITE(101567)); ({ const Value t163110[] = {X_70080, z_70081}; invoke(t163109, NM(81), SITE(101568), t163110, uint32_t(2)); }); }) : ({ Value t163111 = get(self, NM(4), SITE(101569)); Value t163112 = get(self, NM(104), SITE(101570)); f1175(t163111, t163112, X_70080, z_70081, get(self, NM(606), SITE(101571))); }));
}
// on 61031
Value w11090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_70149 = c[0]; Value side8_70150 = c[1]; 
double m3_70151 = ({ double t163243 = G.CELL8_1982; (t163243 / G.STEP4_1983); }); double n3_70152 = std::floor((num(i_70149) / m3_70151));
return ({ Value t163246 = ({ const Value t163244 = self; ({ const Value t163245[] = {Value(n3_70152), side8_70150}; invoke(t163244, NM(1731), SITE(101662), t163245, uint32_t(2)); }); }); element(t163246, (num(i_70149) - (n3_70152 * m3_70151))); });
}
// bay 61151
Value w11112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70264 = c[0]; Value side8_70265 = c[1]; 
for (Walk t163495(({ const Value t163496 = self; ({ const Value t163497[] = {s2_70264, add(s2_70264, Value(0.01)), side8_70265}; invoke(t163496, NM(1558), SITE(101830), t163497, uint32_t(3)); }); })); t163495.next();) { Value q2_70266 = t163495.now();
if (!truthy(get(q2_70266, NM(487), SITE(101831)))) {
return Value(({ Value t163503 = get(G.BAY2_1980, NM(62), SITE(101832)); (num(t163503) * ({ Value t163502 = ({ const Value t163498[] = {s2_70264, get(q2_70266, NM(60), SITE(101833)), ({ Value t163499 = get(q2_70266, NM(60), SITE(101834)); add(t163499, get(G.BAY2_1980, NM(617), SITE(101835))); })}; call(G.ease_267, undefined, t163498, uint32_t(3)); }); Jmin(num(t163502), (1.0 - num(({ const Value t163500[] = {s2_70264, Value(({ Value t163501 = get(q2_70266, NM(129), SITE(101836)); (num(t163501) - num(get(G.BAY2_1980, NM(617), SITE(101837)))); })), get(q2_70266, NM(129), SITE(101838))}; call(G.ease_267, undefined, t163500, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// N0 61736
bool f11197(Value S44_70521) { 
return less(get(get(S44_70521, NM(219), SITE(102431)), NM(65), SITE(102432)), Value(0.6), 1);
}
// function 63098
Value w11278(const Call& c) { (void)c;     Value g_70945 = c[0]; 
return get(g_70945, NM(476), SITE(103219));
}
// roofBird 63846
Value w11338(const Call& c) { (void)c;     Value kind3_71197 = c[0]; Value t166480 = c[1]; if (t166480.undef()) t166480 = Value(object()); Value o_71198 = t166480; 
return Value(function(w11339, "", 1, {kind3_71197, o_71198}, 0));
}
// function 66537
Value w11382(const Call& c) { (void)c;   const Value S44_71310 = c.fn->held_()[0];  Value g_71311 = c[0]; 
return ({ const Value t167068 = get(g_71311, NM(1590), SITE(104519)); !truthy(t167068) ? t167068 : Value(({ Value t167067 = get(g_71311, NM(103), SITE(104520)); less(t167067, get(get(S44_71310, NM(1140), SITE(104521)), NM(103), SITE(104522)), 1); })); });
}
// function 68011
static Sleeper g11399(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71356 = c[0]; 
Value a2_71357 = ({ const Value t167243 = S44_71356; ({ const Value t167244[] = {TX(1363), TX(78)}; invoke(t167243, NM(1133), SITE(104650), t167244, uint32_t(2)); }); }); Value b_71358 = ({ const Value t167245 = S44_71356; ({ const Value t167246[] = {TX(1436), Value((num(get(S44_71356, NM(7), SITE(104651))) - 0.8)), get(S44_71356, NM(493), SITE(104652))}; invoke(t167245, NM(411), SITE(104653), t167246, uint32_t(3)); }); });
(void)({ const Value t167247 = get(S44_71356, NM(493), SITE(104654)); set(a2_71357, NM(493), t167247, SITE(104655)); t167247; });
{ double i_71359 = 0.0;
for (; (i_71359 < 5.0); (i_71359 = (i_71359 + 1.0))) {
{
(void)(co_await Each{({ const Value t167249 = a2_71357; ({ const Value t167250[] = {Value((num(({ Value t167251 = get(S44_71356, NM(7), SITE(104656)); add(t167251, Value((i_71359 * 0.5))); })) - 1.0)), get(S44_71356, NM(493), SITE(104657)), made(SHAPE(271), {Value(0.6)})}; invoke(t167249, NM(1131), SITE(104658), t167250, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167252 = a2_71357; ({ const Value t167253[] = {TX(1138), ({ const Value t167254 = S44_71356; ({ const Value t167255[] = {Value(3.0), Value(6.0)}; invoke(t167254, NM(126), SITE(104659), t167255, uint32_t(2)); }); }), made(SHAPE(299), {TX(1153), Value(1.0)})}; invoke(t167252, NM(1135), SITE(104660), t167253, uint32_t(3)); }); })});
if (truthy(({ const Value t167256 = S44_71356; ({ const Value t167257[] = {Value(0.4)}; invoke(t167256, NM(124), SITE(104661), t167257, uint32_t(1)); }); }))) {
(void)({ const Value t167258 = S44_71356; ({ const Value t167259[] = {TX(1153), Value((-24.0)), a2_71357}; invoke(t167258, NM(1117), SITE(104662), t167259, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t167260 = a2_71357; ({ const Value t167261[] = {TX(1209), Value(2.5)}; invoke(t167260, NM(1135), SITE(104663), t167261, uint32_t(2)); }); })});
(void)({ const bool t167262 = true; set(b_71358, NM(1139), Value(t167262), SITE(104664)); t167262; });
(void)(co_await Each{({ const Value t167263 = a2_71357; invoke(t167263, NM(715), SITE(104665), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68176
static Sleeper g11411(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71402 = c[0]; 
Value o_71403 = ({ const Value t167575 = S44_71402; ({ const Value t167576[] = {TX(1131)}; invoke(t167575, NM(1133), SITE(104899), t167576, uint32_t(1)); }); }); Value d_71404 = ({ const Value t167577 = S44_71402; ({ const Value t167578[] = {({ const Value t167579[] = {S44_71402}; call(G.breed_2166, undefined, t167579, uint32_t(1)); }), o_71403}; invoke(t167577, NM(1134), SITE(104900), t167578, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167580 = o_71403; ({ const Value t167581[] = {get(S44_71402, NM(7), SITE(104901)), get(S44_71402, NM(493), SITE(104902))}; invoke(t167580, NM(1131), SITE(104903), t167581, uint32_t(2)); }); })});
Value b_71405 = ({ const Value t167582 = S44_71402; ({ const Value t167583[] = {TX(1279), add(get(S44_71402, NM(7), SITE(104904)), Value(0.8)), Value((num(get(S44_71402, NM(493), SITE(104905))) - 0.05))}; invoke(t167582, NM(411), SITE(104906), t167583, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167584 = o_71403; ({ const Value t167585[] = {TX(1235), Value(1.6), made(SHAPE(299), {TX(1259), Value(1.0)})}; invoke(t167584, NM(1135), SITE(104907), t167585, uint32_t(3)); }); })});
(void)({ const bool t167586 = true; set(d_71404, NM(1136), Value(t167586), SITE(104908)); t167586; });
(void)(co_await Each{({ const Value t167587 = d_71404; ({ const Value t167588[] = {add(get(S44_71402, NM(7), SITE(104909)), Value(0.35)), Value((num(get(S44_71402, NM(493), SITE(104910))) - 0.06))}; invoke(t167587, NM(1131), SITE(104911), t167588, uint32_t(2)); }); })});
(void)({ const double t167589 = 1.0; set(d_71404, NM(370), Value(t167589), SITE(104912)); t167589; });
(void)({ const double t167590 = 0.9; set(d_71404, NM(990), Value(t167590), SITE(104913)); t167590; });
(void)({ const Value t167591 = S44_71402; ({ const Value t167592[] = {TX(1369), Value((-24.0)), d_71404}; invoke(t167591, NM(1117), SITE(104914), t167592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167593 = o_71403; ({ const Value t167594[] = {TX(1209), ({ const Value t167595 = S44_71402; ({ const Value t167596[] = {Value(5.0), Value(9.0)}; invoke(t167595, NM(126), SITE(104915), t167596, uint32_t(2)); }); })}; invoke(t167593, NM(1135), SITE(104916), t167594, uint32_t(2)); }); })});
(void)({ const double t167597 = 0.0; set(d_71404, NM(990), Value(t167597), SITE(104917)); t167597; });
(void)(co_await Each{({ const Value t167598 = o_71403; ({ const Value t167599[] = {TX(1234), Value(1.4)}; invoke(t167598, NM(1135), SITE(104918), t167599, uint32_t(2)); }); })});
(void)({ const bool t167600 = true; set(b_71405, NM(1139), Value(t167600), SITE(104919)); t167600; });
(void)({ const bool t167601 = false; set(d_71404, NM(1136), Value(t167601), SITE(104920)); t167601; });
(void)(co_await Each{({ const Value t167602 = o_71403; invoke(t167602, NM(143), SITE(104921), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11411(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11411(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68470
static Sleeper g11433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71465 = c[0]; 
Value a2_71466 = ({ const Value t168143 = S44_71465; ({ const Value t168144[] = {TX(1131)}; invoke(t168143, NM(1133), SITE(105300), t168144, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168145 = a2_71466; ({ const Value t168146[] = {get(S44_71465, NM(7), SITE(105301)), get(S44_71465, NM(493), SITE(105302))}; invoke(t168145, NM(1131), SITE(105303), t168146, uint32_t(2)); }); })});
(void)({ const Value t168147 = S44_71465; ({ const Value t168148[] = {TX(1405), Value((-24.0)), a2_71466}; invoke(t168147, NM(1117), SITE(105304), t168148, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168149 = a2_71466; ({ const Value t168150[] = {TX(1138), Value(2.2)}; invoke(t168149, NM(1135), SITE(105305), t168150, uint32_t(2)); }); })});
if (truthy(({ const Value t168151 = S44_71465; ({ const Value t168152[] = {Value(0.35)}; invoke(t168151, NM(124), SITE(105306), t168152, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168153 = a2_71466; ({ const Value t168154[] = {TX(1209), Value(2.0)}; invoke(t168153, NM(1135), SITE(105307), t168154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168155 = a2_71466; ({ const Value t168156[] = {TX(1601), Value(1.6)}; invoke(t168155, NM(1135), SITE(105308), t168156, uint32_t(2)); }); })});
(void)({ const Value t168157 = S44_71465; ({ const Value t168158[] = {TX(1438), Value((-16.0)), a2_71466}; invoke(t168157, NM(1117), SITE(105309), t168158, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168159 = a2_71466; ({ const Value t168160[] = {TX(1212), Value(1.6)}; invoke(t168159, NM(1135), SITE(105310), t168160, uint32_t(2)); }); })});
(void)({ const Value t168161 = S44_71465; ({ const Value t168162[] = {TX(1438), Value((-16.0)), a2_71466}; invoke(t168161, NM(1117), SITE(105311), t168162, uint32_t(3)); }); });
}
}
(void)({ const Value t168163 = S44_71465; ({ const Value t168164[] = {TX(1508), Value((-18.0)), a2_71466, Value(0.4)}; invoke(t168163, NM(1117), SITE(105312), t168164, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168165 = a2_71466; ({ const Value t168166[] = {TX(1234), Value(1.8)}; invoke(t168165, NM(1135), SITE(105313), t168166, uint32_t(2)); }); })});
(void)({ const Value t168167 = S44_71465; ({ const Value t168168[] = {TX(1230), Value((-24.0)), a2_71466, Value(0.6)}; invoke(t168167, NM(1117), SITE(105314), t168168, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168169 = a2_71466; ({ const Value t168170[] = {TX(1121), ({ const Value t168171 = S44_71465; ({ const Value t168172[] = {Value(5.0), Value(10.0)}; invoke(t168171, NM(126), SITE(105315), t168172, uint32_t(2)); }); }), made(SHAPE(182), {TX(1140)})}; invoke(t168169, NM(1135), SITE(105316), t168170, uint32_t(3)); }); })});
if (truthy(({ const Value t168173 = S44_71465; ({ const Value t168174[] = {Value(0.15)}; invoke(t168173, NM(124), SITE(105317), t168174, uint32_t(1)); }); }))) {
(void)({ const Value t168175 = S44_71465; ({ const Value t168176[] = {TX(1391), Value((-22.0)), a2_71466}; invoke(t168175, NM(1117), SITE(105318), t168176, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168177 = a2_71466; invoke(t168177, NM(143), SITE(105319), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68921
static Sleeper g11484(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71603 = c[0]; 
Value a2_71604 = ({ const Value t169103 = S44_71603; ({ const Value t169104[] = {TX(1131), ({ const Value t169105 = S44_71603; ({ const Value t169106[] = {TX(13), TX(9)}; invoke(t169105, NM(1132), SITE(105970), t169106, uint32_t(2)); }); })}; invoke(t169103, NM(1133), SITE(105971), t169104, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169107 = a2_71604; ({ const Value t169108[] = {Value((num(get(get(S44_71603, NM(1140), SITE(105972)), NM(1078), SITE(105973))) - 1.4)), get(G.Z_2163, NM(621), SITE(105974)), made(SHAPE(282), {Value(true)})}; invoke(t169107, NM(1131), SITE(105975), t169108, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169109 = a2_71604; ({ const Value t169110[] = {TX(1154), ({ const Value t169111 = S44_71603; ({ const Value t169112[] = {Value(2.0), Value(5.0)}; invoke(t169111, NM(126), SITE(105976), t169112, uint32_t(2)); }); })}; invoke(t169109, NM(1135), SITE(105977), t169110, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169113 = a2_71604; ({ const Value t169114[] = {({ const Value t169115 = S44_71603; ({ const Value t169116[] = {Value(18.0), Value(40.0)}; invoke(t169115, NM(126), SITE(105978), t169116, uint32_t(2)); }); }), made(SHAPE(1771), {Value(true), Value(true)})}; invoke(t169113, NM(636), SITE(105979), t169114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169117 = a2_71604; ({ const Value t169118[] = {TX(1178), Value(3.0)}; invoke(t169117, NM(1135), SITE(105980), t169118, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169119 = a2_71604; ({ const Value t169120[] = {TX(499), Value(1.0)}; invoke(t169119, NM(1135), SITE(105981), t169120, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169121 = a2_71604; ({ const Value t169122[] = {Value(0.0), made(SHAPE(271), {Value(1.0)})}; invoke(t169121, NM(143), SITE(105982), t169122, uint32_t(2)); }); })});
co_return undefined;
}
Value w11484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// do 69765
static Sleeper g11507(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value pose4_71694 = c[0]; Value t169371 = c[1]; if (t169371.undef()) t169371 = Value(2.0); Value secs2_71695 = t169371; Value t169372 = c[2]; if (t169372.undef()) t169372 = Value(object()); Value o_71696 = t169372; 
if (truthy(({ const bool t169373 = !truthy(get(self, NM(664), SITE(106202))); !t169373 ? Value(t169373) : get(get(self, NM(1088), SITE(106203)), NM(1130), SITE(106204)); }))) {
{
if (truthy(({ const Value t169374 = G.NOAIR_2211; ({ const Value t169375[] = {pose4_71694}; invoke(t169374, NM(84), SITE(106205), t169375, uint32_t(1)); }); }))) {
{
(void)(pose4_71694 = TX(499));
(void)(o_71696 = ({ Obj* t169376 = object(2); copyInto(t169376, o_71696); t169376->put(NM(84), ({ 0.0; undefined; })); Value{t169376}; }));
}
} else {
(void)(pose4_71694 = ({ const Value t169378 = ({ Value t169377 = G.SIP_2212; element(t169377, pose4_71694); }); truthy(t169378) ? t169378 : pose4_71694; }));
}
}
}
const Value t169379 = o_71696; needObject(t169379); Value dir_71697 = get(t169379, NM(370), SITE(106206)); Value t169380 = get(t169379, NM(3), SITE(106207)); if (t169380.undef()) t169380 = Value(90.0); Value most2_71698 = t169380; Value more8_71699 = restOf(t169379, {NM(370), NM(3)});
if ((equal(pose4_71694, TX(1122)) && equal(get(o_71696, NM(84), SITE(106208)), TX(1136)))) {
(void)({ const Value t169381 = get(self, NM(846), SITE(106209)); ({ const Value t169382[] = {TX(4721), Value((-30.0)), self, Value(0.8)}; invoke(t169381, NM(1117), SITE(106210), t169382, uint32_t(4)); }); });
}
if (truthy(dir_71697)) {
(void)({ const Value t169383 = dir_71697; set(self, NM(370), t169383, SITE(106211)); t169383; });
}
if (({ Value t169384 = get(self, NM(361), SITE(106212)); !equal(t169384, pose4_71694); })) {
(void)({ const double t169385 = 0.0; set(self, NM(174), Value(t169385), SITE(106213)); t169385; });
}
(void)({ const Value t169386 = pose4_71694; set(self, NM(361), t169386, SITE(106214)); t169386; });
Value was_71700 = Value(object());
for (Keys t169387(more8_71699); t169387.next();) { Value k_71702 = t169387.now();
{
(void)({ const Value t169388 = element(self, k_71702); put(was_71700, k_71702, t169388); t169388; });
(void)({ const Value t169389 = element(more8_71699, k_71702); put(self, k_71702, t169389); t169389; });
}
}
Value t_71701 = Value(0.0);
while ((equal(Value(kindOf(secs2_71695)), TX(543)) ? (!truthy(call(secs2_71695, undefined, nullptr, uint32_t(0))) && less(t_71701, most2_71698, 0)) : less(t_71701, secs2_71695, 0))) {
(void)(t_71701 = ({ Value t169390 = t_71701; add(t169390, (co_await Rest{undefined})); }));
}
(void)({ const Value t169391 = global(NM(50), SITE(106215)); ({ const Value t169392[] = {self, was_71700}; invoke(t169391, NM(55), SITE(106216), t169392, uint32_t(2)); }); });
if (!truthy(get(o_71696, NM(1127), SITE(106217)))) {
{
(void)({ const Value t169394 = ({ const Value t169393 = get(self, NM(723), SITE(106218)); truthy(t169393) ? t169393 : TX(500); }); set(self, NM(361), t169394, SITE(106219)); t169394; });
(void)({ const double t169395 = 0.0; set(self, NM(174), Value(t169395), SITE(106220)); t169395; });
}
}
co_return undefined;
}
Value w11507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 69825
static Sleeper g11511(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_71719 = c[0]; 
Value P15_71720 = get(get(self, NM(1088), SITE(106269)), NM(1140), SITE(106270)); Value R6_71721 = get(get(self, NM(1088), SITE(106271)), NM(673), SITE(106272));
(void)(co_await Each{({ const Value t169439 = self; ({ const Value t169440[] = {({ const Value t169441 = get(P15_71720, NM(1078), SITE(106273)); !t169441.none() ? t169441 : Value(0.0); }), get(G.Z2_2208, NM(621), SITE(106274)), o_71719}; invoke(t169439, NM(1131), SITE(106275), t169440, uint32_t(3)); }); })});
if (truthy(R6_71721)) {
{
(void)({ const Value t169442 = get(self, NM(846), SITE(106276)); ({ const Value t169443[] = {TX(1589), Value((-22.0)), self}; invoke(t169442, NM(1117), SITE(106277), t169443, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169444 = self; ({ const Value t169445[] = {get(get(R6_71721, NM(124), SITE(106278)), NM(473), SITE(106279)), add(get(G.IN_2068, NM(158), SITE(106280)), Value(0.1)), ({ Obj* t169446 = object(2); copyInto(t169446, o_71719); t169446->put(NM(664), Value(true)); Value{t169446}; })}; invoke(t169444, NM(1131), SITE(106281), t169445, uint32_t(3)); }); })});
}
}
(void)({ const bool t169447 = true; set(self, NM(1139), Value(t169447), SITE(106282)); t169447; });
co_return undefined;
}
Value w11511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70784
Value w11669(const Call& c) { (void)c;   const Value c2_72196 = c.fn->held_()[0]; const Value X_72198 = c.fn->held_()[1]; const Value Y_72199 = c.fn->held_()[2]; const Value x_72192 = c.fn->held_()[3]; const Value m3_72194 = c.fn->held_()[4]; const Value d_72197 = c.fn->held_()[5]; const Value y_72193 = c.fn->held_()[6];  const Value t170956 = listOf(c[0]); Value u_72222 = element(t170956, 0.0); Value v_72223 = element(t170956, 1.0); Value i_72224 = c[1]; 
return ({ const Value t170957 = c2_72196; const Value t170958 = element(t170957, (truthy(i_72224) ? TX(257) : TX(258))); ({ const Value t170959[] = {f11662(u_72222, x_72192, m3_72194, d_72197), Value(f11663(v_72223, y_72193, m3_72194))}; call(t170958, t170957, t170959, uint32_t(2)); }); });
}
// cart 71056
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72608 = c[0]; Value a2_72609 = c[1]; Value x_72610 = c[2]; Value y_72611 = c[3]; Value m3_72612 = c[4]; Value t_72613 = c[5]; Value line10_72614 = c[6]; 
Value P15_72615 = ({ const Value t171437[] = {K2_72608, a2_72609, x_72610, y_72611, m3_72612, line10_72614}; call(G.pen2_2224, undefined, t171437, uint32_t(6)); }); Value q2_72616 = ({ const Value t171438[] = {({ const Value t171439 = get(a2_72609, NM(512), SITE(107855)); truthy(t171439) ? t171439 : TX(1284); })}; call(t_72613, undefined, t171438, uint32_t(1)); });
(void)({ const Value t171440[] = {P15_72615, t_72613, Value((-0.6)), Value(0.24)}; call(G.wheel3_2225, undefined, t171440, uint32_t(4)); });
(void)({ const Value t171441[] = {P15_72615, t_72613, Value(0.6), Value(0.24)}; call(G.wheel3_2225, undefined, t171441, uint32_t(4)); });
(void)({ const Value t171442 = P15_72615; ({ const Value t171443[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t171444[] = {TX(861)}; call(t_72613, undefined, t171444, uint32_t(1)); })}; invoke(t171442, NM(476), SITE(107856), t171443, uint32_t(5)); }); });
(void)({ const Value t171445 = P15_72615; ({ const Value t171446[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_72616, Value(false)}; invoke(t171445, NM(476), SITE(107857), t171446, uint32_t(6)); }); });
(void)({ const Value t171447 = P15_72615; ({ const Value t171448[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t171449[] = {TX(520)}; call(t_72613, undefined, t171449, uint32_t(1)); })}; invoke(t171447, NM(49), SITE(107858), t171448, uint32_t(2)); }); });
(void)({ const Value t171450 = P15_72615; ({ const Value t171451[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t171452[] = {TX(520)}; call(t_72613, undefined, t171452, uint32_t(1)); })}; invoke(t171450, NM(49), SITE(107859), t171451, uint32_t(2)); }); });
(void)({ const Value t171453 = P15_72615; ({ const Value t171454[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_72616}; invoke(t171453, NM(581), SITE(107860), t171454, uint32_t(2)); }); });
{ double i_72617 = 0.0;
for (; (i_72617 < 4.0); (i_72617 = (i_72617 + 1.0))) {
(void)({ const Value t171456 = P15_72615; ({ const Value t171457[] = {Value(((-0.92) + (i_72617 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t171458[] = {TX(1447)}; call(t_72613, undefined, t171458, uint32_t(1)); }), Value(false)}; invoke(t171456, NM(476), SITE(107861), t171457, uint32_t(6)); }); });
} }
{ double i_72618 = 0.0;
for (; (i_72618 < 6.0); (i_72618 = (i_72618 + 1.0))) {
(void)({ const Value t171460 = P15_72615; ({ const Value t171461[] = {Value(((-0.65) + (i_72618 * 0.22))), Value(1.0), Value(0.07), ({ const Value t171462[] = {(truthy(get(a2_72609, NM(1125), SITE(107865))) ? ({ Value t171464 = get(a2_72609, NM(1125), SITE(107862)); element(t171464, ({ double t171463 = i_72618; Jmod(t171463, num(lengthOf(get(a2_72609, NM(1125), SITE(107863)), SITE(107864)))); })); }) : ({ Value t171465 = listed({TX(863), TX(865)}); element(t171465, double(i32(i_72618) & i32(1.0))); }))}; call(t_72613, undefined, t171462, uint32_t(1)); }), Value(false)}; invoke(t171460, NM(349), SITE(107866), t171461, uint32_t(5)); }); });
} }
if (truthy(get(a2_72609, NM(1124), SITE(107867)))) {
{
(void)({ const Value t171466 = get(K2_72608, NM(186), SITE(107868)); invoke(t171466, NM(35), SITE(107869), nullptr, uint32_t(0)); });
{ double i_72619 = 0.0;
for (; (i_72619 < 4.0); (i_72619 = (i_72619 + 1.0))) {
{
Value u_72620 = ({ Value t171468 = get(K2_72608, NM(502), SITE(107870)); f417(t171468, 0.35, i_72619, Value(4.0), undefined); });
(void)({ Value t171470 = get(K2_72608, NM(186), SITE(107871)); ({ const double t171469 = (0.28 * (1.0 - num(u_72620))); set(t171470, NM(30), Value(t171469), SITE(107872)); t171469; }); });
(void)({ const Value t171471 = P15_72615; ({ const Value t171472[] = {Value((0.1 + (0.15 * std::sin(({ double t171473 = (num(u_72620) * 6.0); (t171473 + i_72619); }))))), Value((1.1 + (num(u_72620) * 1.1))), Value((0.08 + (0.16 * num(u_72620)))), ({ const Value t171474[] = {TX(12004)}; call(t_72613, undefined, t171474, uint32_t(1)); }), Value(false)}; invoke(t171471, NM(349), SITE(107873), t171472, uint32_t(5)); }); });
}
} }
(void)({ const Value t171475 = get(K2_72608, NM(186), SITE(107874)); invoke(t171475, NM(40), SITE(107875), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_72609, NM(39), SITE(107876)))) {
{
(void)({ Value t171481 = get(P15_72615, NM(186), SITE(107879)); ({ const Value t171480 = ({ const Value t171476 = K2_72608; ({ const Value t171477[] = {({ const Value t171478[] = {Value(7.0), Value((num(({ const Value t171479[] = {get(a2_72609, NM(39), SITE(107877)), Value(1.5), Value(0.22)}; call(G.fitOf_1007, undefined, t171479, uint32_t(3)); })) * num(m3_72612)))}; call(G.max9_2201, undefined, t171478, uint32_t(2)); }), Value(700.0)}; invoke(t171476, NM(586), SITE(107878), t171477, uint32_t(2)); }); }); set(t171481, NM(26), t171480, SITE(107880)); t171480; }); });
(void)({ const Value t171482 = TX(11); set(get(P15_72615, NM(186), SITE(107881)), NM(31), t171482, SITE(107882)); t171482; });
(void)({ Value t171485 = get(P15_72615, NM(186), SITE(107883)); ({ const Value t171484 = ({ const Value t171483[] = {TX(1424)}; call(t_72613, undefined, t171483, uint32_t(1)); }); set(t171485, NM(27), t171484, SITE(107884)); t171484; }); });
(void)({ const Value t171486 = get(P15_72615, NM(186), SITE(107885)); ({ const Value t171487[] = {get(a2_72609, NM(39), SITE(107886)), ({ const Value t171488 = P15_72615; ({ const Value t171489[] = {Value(0.0)}; invoke(t171488, NM(477), SITE(107887), t171489, uint32_t(1)); }); }), ({ const Value t171490 = P15_72615; ({ const Value t171491[] = {Value(0.62)}; invoke(t171490, NM(560), SITE(107888), t171491, uint32_t(1)); }); })}; invoke(t171486, NM(33), SITE(107889), t171487, uint32_t(3)); }); });
(void)({ const Value t171492 = TX(13); set(get(P15_72615, NM(186), SITE(107890)), NM(31), t171492, SITE(107891)); t171492; });
}
}
return undefined;
}
// function 72399
Value w11773(const Call& c) { (void)c;   const Value e_72931 = c.fn->held_()[0];  Value q2_72943 = c[0]; 
return ({ const bool t172425 = !truthy(element(q2_72943, 2.0)); t172425 ? Value(t172425) : ({ const Value t172422 = q2_72943; const Value t172423 = element(t172422, Value(2.0)); ({ const Value t172424[] = {e_72931}; call(t172423, t172422, t172424, uint32_t(1)); }); }); });
}
// P15 75873
Value w12051(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74267 = c.fn->held_()[0]; const Value e_74268 = c.fn->held_()[1];  Value col_74278 = c[0]; 
return ({ const Value t175497 = self; ({ const Value t175498[] = {K2_74267, get(e_74268, NM(493), SITE(110844)), col_74278}; invoke(t175497, NM(193), SITE(110845), t175498, uint32_t(3)); }); });
}
// puff 76956
Value w12136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74770 = c[0]; Value x_74771 = c[1]; Value y_74772 = c[2]; Value m3_74773 = c[3]; Value d_74774 = c[4]; Value X_74775 = c[5]; Value B14_74776 = c[6]; 
Value p_74777 = ({ const Value t177016 = get(B14_74776, NM(124), SITE(112030)); truthy(t177016) ? t177016 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t177017 = get(self, NM(110), SITE(112031)); ({ const Value t177018[] = {K2_74770, add(x_74771, Value(((num(d_74774) * num(({ Value t177019 = element(p_74777, 0.0); add(t177019, Value((less(get(B14_74776, NM(227), SITE(112032)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_74773)))), Value((num(y_74772) - (num(add(element(p_74777, 1.0), Value(0.12))) * num(m3_74773)))), m3_74773, d_74774, Value((num(X_74775) * 3.1)), Value((less(get(B14_74776, NM(227), SITE(112033)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t177017, NM(3231), SITE(112034), t177018, uint32_t(7)); }); });
return undefined;
}
// litter 77640
Value w12182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75500 = c[0]; Value A3_75501 = c[1]; 
const Value t178254 = K2_75500; needObject(t178254); Value c2_75502 = get(t178254, NM(186), SITE(113076)); Value css12_75503 = get(t178254, NM(555), SITE(113077)); Value L5_75504 = get(t178254, NM(207), SITE(113078)); Value here3_75505 = get(t178254, NM(501), SITE(113079)); Value f3_75506 = get(t178254, NM(116), SITE(113080)); Value dz_75507 = get(t178254, NM(587), SITE(113081)); Value PX_75508 = get(t178254, NM(592), SITE(113082)); Value PY_75509 = get(t178254, NM(593), SITE(113083)); Value world_75510 = get(t178254, NM(500), SITE(113084)); Value box11_75511 = get(t178254, NM(476), SITE(113085)); Value time_75512 = get(t178254, NM(502), SITE(113086)); Value W9_75513 = get(self, NM(997), SITE(113087));
if (!truthy(get(W9_75513, NM(3211), SITE(113088)))) {
return undefined;
}
Value l_75514 = f2041(K2_75500, W9_75513, get(K2_75500, NM(103), SITE(113089))); double down5_75515 = std::cos(num(get(W9_75513, NM(123), SITE(113090))));
double e_75516 = 0.0;
for (Walk t178255(l_75514); t178255.next();) { Value q2_75517 = t178255.now();
{
(e_75516 = (e_75516 + 1.0));
double N8_75518 = Jmax(1.0, Jround(({ double t178256 = (num(get(q2_75517, NM(126), SITE(113091))) * 0.17); (t178256 * num(get(self, NM(802), SITE(113092)))); })));
{ double k_75519 = 0.0;
for (; ({ double t178258 = k_75519; less(Value(t178258), lengthOf(get(q2_75517, NM(1392), SITE(113093)), SITE(113094)), 0); }); (k_75519 = (k_75519 + 1.0))) {
{
(void)({ const Value t178259 = c2_75502; invoke(t178259, NM(119), SITE(113095), nullptr, uint32_t(0)); });
{ Value i_75520 = Value(k_75519);
for (; less(i_75520, Value(N8_75518), 0); (void)(i_75520 = ({ Value t178260 = i_75520; add(t178260, lengthOf(get(q2_75517, NM(1392), SITE(113096)), SITE(113097))); }))) {
{
Value id_75521 = ({ Value t178262 = i_75520; add(t178262, Value((100.0 * e_75516))); }); double z_75522 = (18.0 + (44.0 * num(({ const Value t178263[] = {Value(51.0), id_75521}; call(G.hash_268, undefined, t178263, uint32_t(2)); })))); double m3_75523 = (num(f3_75506) / num(add(Value(z_75522), dz_75507))); double G23_75524 = (((num(get(box11_75511, NM(4), SITE(113098))) * (z_75522 + 26.0)) / num(f3_75506)) + 8.0); double X0_75525 = (num(({ Value t178266 = get(K2_75500, NM(103), SITE(113099)); add(t178266, Value((({ Value t178265 = get(box11_75511, NM(7), SITE(113100)); (num(t178265) - num(({ const Value t178264[] = {get(K2_75500, NM(103), SITE(113101)), Value(1.0)}; call(PX_75508, undefined, t178264, uint32_t(2)); }))); }) / m3_75523))); })) - 4.0); Value die2_75526 = ({ const Value t178267[] = {Value(53.0), id_75521}; call(G.hash_268, undefined, t178267, uint32_t(2)); }); const Value t178271 = listOf(({ const Value t178268[] = {({ const Value t178269[] = {Value(52.0), id_75521}; call(G.hash_268, undefined, t178269, uint32_t(2)); }), Value(G23_75524), Value((({ Value t178270 = get(self, NM(1304), SITE(113102)); (num(t178270) * (0.7 + (0.3 * num(die2_75526)))); }) + X0_75525))}; call(G.pass_2398, undefined, t178268, uint32_t(3)); })); Value d_75527 = element(t178271, 0.0); Value j_75528 = element(t178271, 1.0); Value X_75529 = add(Value(X0_75525), d_75527);
if (((z_75522 > 27.4) && (z_75522 < 36.6))) {
continue;
}
Value come_75530 = Value(1.0); double up6_75531 = 0.0;
Value r4_75532 = ({ const Value t178272[] = {Value(55.0), id_75521, j_75528}; call(G.hash_268, undefined, t178272, uint32_t(3)); });
if (truthy(get(q2_75517, NM(780), SITE(113103)))) {
{
Value u_75539 = ({ const Value t178273[] = {Value(({ double t178275 = ({ double t178274 = (num(time_75512) * 0.045); (t178274 * (0.7 + (0.6 * num(die2_75526)))); }); (t178275 + (num(die2_75526) * 7.0)); }))}; call(G.frac2_2399, undefined, t178273, uint32_t(1)); });
if (less(u_75539, get(q2_75517, NM(87), SITE(113104)), 1)) {
continue;
}
double v_75540 = (num(u_75539) / num(get(q2_75517, NM(87), SITE(113105))));
(void)(come_75530 = Value(({ Value t178278 = ({ const Value t178276[] = {Value(v_75540), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t178276, uint32_t(3)); }); (num(t178278) * (1.0 - num(({ const Value t178277[] = {Value(v_75540), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t178277, uint32_t(3)); })))); })));
(void)(up6_75531 = ({ double t178280 = ({ Value t178279 = get(q2_75517, NM(227), SITE(113106)); (num(t178279) * (0.35 + (0.65 * num(r4_75532)))); }); (t178280 - ((equal(get(q2_75517, NM(83), SITE(113107)), TX(1822)) ? 0.3 : (0.8 * 4.9)) * v_75540)); }));
if ((up6_75531 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_75530 = ({ const Value t178281[] = {({ Value t178284 = ({ const Value t178282 = W9_75513; ({ const Value t178283[] = {Value(((-(num(X_75529) - num(get(K2_75500, NM(103), SITE(113108))))) * down5_75515))}; invoke(t178282, NM(3211), SITE(113109), t178283, uint32_t(1)); }); }); add(t178284, Value((0.3 * (num(die2_75526) - 0.5)))); }), get(q2_75517, NM(319), SITE(113110)), get(q2_75517, NM(320), SITE(113111))}; call(G.ease_267, undefined, t178281, uint32_t(3)); }));
if (less(come_75530, Value(0.05), 0)) {
continue;
}
(void)(up6_75531 = (0.05 + ({ double t178287 = ({ double t178286 = ((num(get(q2_75517, NM(227), SITE(113112))) * num(r4_75532)) * num(r4_75532)); (t178286 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t178285 = (num(time_75512) * num(add(Value(1.1), die2_75526))); add(Value(t178285), i_75520); }))))))); }); (t178287 * (0.4 + (0.6 * num(come_75530)))); })));
}
}
Value x_75533 = ({ const Value t178288[] = {X_75529, Value(z_75522)}; call(PX_75508, undefined, t178288, uint32_t(2)); }); Value y_75534 = ({ const Value t178289[] = {({ Value t178292 = ({ const Value t178290 = world_75510; ({ const Value t178291[] = {X_75529}; invoke(t178290, NM(42), SITE(113113), t178291, uint32_t(1)); }); }); add(t178292, Value(up6_75531)); }), Value(z_75522)}; call(PY_75509, undefined, t178289, uint32_t(2)); }); double a2_75535 = ({ double t178293 = Jmax(0.7, ((num(get(q2_75517, NM(111), SITE(113114))) * 3.2) * m3_75523)); (t178293 * num(come_75530)); });
if (!equal(get(q2_75517, NM(83), SITE(113115)), TX(28))) {
{
if (less(get(q2_75517, NM(111), SITE(113116)), Value(0.012), 0)) {
{
double t_75541 = Jmin(14.0, ((std::fabs((num(get(here3_75505, NM(578), SITE(113117))) - 0.0)) * 0.02) * m3_75523));
(void)({ const Value t178294 = c2_75502; ({ const Value t178295[] = {Value((num(x_75533) - t_75541)), Value((num(y_75534) - (0.5 * a2_75535))), Value((2.0 * t_75541)), Value(a2_75535)}; invoke(t178294, NM(120), SITE(113118), t178295, uint32_t(4)); }); });
}
} else {
(void)({ const Value t178296 = c2_75502; ({ const Value t178297[] = {Value((num(x_75533) - (a2_75535 * 0.5))), Value((num(y_75534) - (a2_75535 * 0.5))), Value(a2_75535), Value(a2_75535)}; invoke(t178296, NM(120), SITE(113119), t178297, uint32_t(4)); }); });
}
continue;
}
}
double o_75536 = ({ double t178299 = (num(time_75512) * (3.0 + (5.0 * num(({ const Value t178298[] = {Value(56.0), id_75521}; call(G.hash_268, undefined, t178298, uint32_t(2)); }))))); (t178299 + (num(i_75520) * 1.7)); }); double C7_75537 = (std::cos(o_75536) * a2_75535); double B14_75538 = (std::sin((o_75536 * 1.3)) * a2_75535);
(void)({ const Value t178300 = c2_75502; ({ const Value t178301[] = {Value((num(x_75533) - C7_75537)), Value((num(y_75534) - B14_75538))}; invoke(t178300, NM(326), SITE(113120), t178301, uint32_t(2)); }); });
(void)({ const Value t178302 = c2_75502; ({ const Value t178303[] = {add(x_75533, Value((B14_75538 * 0.4))), Value((num(y_75534) - (C7_75537 * 0.4)))}; invoke(t178302, NM(276), SITE(113121), t178303, uint32_t(2)); }); });
(void)({ const Value t178304 = c2_75502; ({ const Value t178305[] = {add(x_75533, Value(C7_75537)), add(y_75534, Value(B14_75538))}; invoke(t178304, NM(276), SITE(113122), t178305, uint32_t(2)); }); });
(void)({ const Value t178306 = c2_75502; ({ const Value t178307[] = {Value((num(x_75533) - (B14_75538 * 0.4))), add(y_75534, Value((C7_75537 * 0.4)))}; invoke(t178306, NM(276), SITE(113123), t178307, uint32_t(2)); }); });
(void)({ const Value t178308 = c2_75502; invoke(t178308, NM(277), SITE(113124), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t178313 = ({ const Value t178309[] = {({ const Value t178310 = L5_75504; ({ const Value t178311[] = {({ Value t178312 = get(q2_75517, NM(1392), SITE(113125)); element(t178312, k_75519); })}; invoke(t178310, NM(193), SITE(113126), t178311, uint32_t(1)); }); }), Value((equal(get(q2_75517, NM(83), SITE(113127)), TX(1821)) ? 0.45 : 0.9))}; call(css12_75503, undefined, t178309, uint32_t(2)); }); set(c2_75502, NM(27), t178313, SITE(113128)); t178313; });
(void)({ const Value t178314 = c2_75502; invoke(t178314, NM(204), SITE(113129), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// mouse 78483
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value p_75894 = c[0]; Value t179268 = c[1]; if (t179268.undef()) t179268 = Value(object()); Value s2_75895 = t179268; 
double h4_75896 = ({ double t179270 = (std::sin((num(({ const Value t179269 = get(s2_75895, NM(174), SITE(113683)); truthy(t179269) ? t179269 : Value(0.0); })) * 30.0)) * 0.003); (t179270 * (truthy(get(s2_75895, NM(617), SITE(113684))) ? 1.0 : 0.0)); });
(void)({ const Value t179271 = p_75894; ({ const Value t179272[] = {TX(12214), Value(0.0), TX(12215), Value(0.006)}; invoke(t179271, NM(550), SITE(113685), t179272, uint32_t(4)); }); });
(void)({ const Value t179273 = p_75894; ({ const Value t179274[] = {glue({TX(12216), Value((0.036 + h4_75896)), TX(12217)}), TX(12218)}; invoke(t179273, NM(550), SITE(113686), t179274, uint32_t(2)); }); });
(void)({ const Value t179275 = p_75894; ({ const Value t179276[] = {Value(0.012), Value(0.036), Value(0.011), TX(12219)}; invoke(t179275, NM(171), SITE(113687), t179276, uint32_t(4)); }); });
(void)({ const Value t179277 = p_75894; ({ const Value t179278[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK6_2423, Value(0.0)}; invoke(t179277, NM(171), SITE(113688), t179278, uint32_t(5)); }); });
if (truthy(get(s2_75895, NM(3252), SITE(113689)))) {
(void)({ const Value t179279 = p_75894; ({ const Value t179280[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(12220), Value(1.0), Value(0.004)}; invoke(t179279, NM(61), SITE(113690), t179280, uint32_t(7)); }); });
}
return undefined;
}
// function 78725
Value w12306(const Call& c) { (void)c;   const Value hx7_75957 = c.fn->held_()[0]; const Value G23_75953 = c.fn->held_()[1]; const Value hy2_75958 = c.fn->held_()[2]; const Value f3_75961 = c.fn->held_()[3];  Value p2_75962 = c[0]; 
return ({ const Value t179431 = p2_75962; ({ const Value t179432[] = {Value((-num(hx7_75957))), Value((num(get(G23_75953, NM(61), SITE(113765))) - num(hy2_75958))), f3_75961}; invoke(t179431, NM(664), SITE(113766), t179432, uint32_t(3)); }); });
}
// function 78726
Value w12307(const Call& c) { (void)c;   const Value G23_75953 = c.fn->held_()[0]; const Value p_75952 = c.fn->held_()[1]; const Value hx7_75957 = c.fn->held_()[2]; const Value hy2_75958 = c.fn->held_()[3]; const double a2_75959 = num(c.fn->held_()[4]);  Value p2_75963 = c[0]; 
return ({ const Value t179433 = p2_75963; ({ const Value t179434[] = {Value(0.0), Value(0.0), Value(function(w12308, "", 1, {G23_75953, p_75952, hx7_75957, hy2_75958, Value(a2_75959)}, 2))}; invoke(t179433, NM(664), SITE(113767), t179434, uint32_t(3)); }); });
}
// floorOf 79035
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_76099 = c[0]; Value doy_76100 = c[1]; 
return (equal(kind3_76099, TX(1946)) ? listed({Value(98.0), Value(120.0), Value(62.0)}) : (equal(kind3_76099, TX(1947)) ? listed({Value(126.0), Value(112.0), Value(82.0)}) : (equal(kind3_76099, TX(1945)) ? ({ const Value t179731[] = {listed({Value(152.0), Value(136.0), Value(94.0)}), listed({Value(108.0), Value(132.0), Value(70.0)}), Value(({ Value t179734 = ({ const Value t179732[] = {doy_76100, Value(120.0), Value(165.0)}; call(G.ease_267, undefined, t179732, uint32_t(3)); }); (num(t179734) * (1.0 - num(({ const Value t179733[] = {doy_76100, Value(262.0), Value(300.0)}; call(G.ease_267, undefined, t179733, uint32_t(3)); })))); }))}; call(G.mixc2_2517, undefined, t179731, uint32_t(3)); }) : (equal(kind3_76099, TX(1948)) ? listed({Value(172.0), Value(158.0), Value(118.0)}) : listed({Value(72.0), Value(64.0), Value(56.0)})))));
}
// path2 79841
Value w12411(const Call& c) { (void)c;     Value K2_76464 = c[0]; Value R6_76465 = c[1]; Value z_76466 = c[2]; Value on14_76467 = c[3]; Value t180413 = c[4]; if (t180413.undef()) t180413 = Value(0.0); Value up6_76468 = t180413; 
const Value t180414 = K2_76464; needObject(t180414); Value c2_76469 = get(t180414, NM(186), SITE(114422)); Value PX_76470 = get(t180414, NM(592), SITE(114423)); Value PY_76471 = get(t180414, NM(593), SITE(114424));
bool pen7_76472 = false;
{ double i_76473 = 0.0;
for (; ({ double t180416 = i_76473; less(Value(t180416), get(R6_76465, NM(1420), SITE(114425)), 2); }); (i_76473 = (i_76473 + 1.0))) {
{
if (truthy(({ const Value t180418 = on14_76467; !truthy(t180418) ? t180418 : Value(!truthy(({ const Value t180417[] = {Value(i_76473)}; call(on14_76467, undefined, t180417, uint32_t(1)); }))); }))) {
{
(void)(pen7_76472 = false);
continue;
}
}
Value X_76474 = ({ Value t180420 = get(R6_76465, NM(498), SITE(114426)); add(t180420, Value(({ double t180419 = i_76473; (t180419 * num(get(R6_76465, NM(1418), SITE(114427)))); }))); }); Value q2_76475 = (equal(Value(kindOf(z_76466)), TX(1960)) ? z_76466 : ({ const Value t180421[] = {Value(i_76473)}; call(z_76466, undefined, t180421, uint32_t(1)); })); Value x_76476 = ({ const Value t180422[] = {X_76474, q2_76475}; call(PX_76470, undefined, t180422, uint32_t(2)); }); Value y_76477 = ({ const Value t180423[] = {add(({ Value t180424 = get(R6_76465, NM(876), SITE(114428)); element(t180424, i_76473); }), up6_76468), q2_76475}; call(PY_76471, undefined, t180423, uint32_t(2)); });
if (pen7_76472) { (void)({ const Value t180425 = c2_76469; ({ const Value t180426[] = {x_76476, y_76477}; invoke(t180425, NM(276), SITE(114429), t180426, uint32_t(2)); }); });
 } else { (void)({ const Value t180427 = c2_76469; ({ const Value t180428[] = {x_76476, y_76477}; invoke(t180427, NM(326), SITE(114430), t180428, uint32_t(2)); }); });
 }
(void)(pen7_76472 = true);
}
} }
return undefined;
}
// halfOf2 81098
Value w12461(const Call& c) { (void)c;     Value sky3_76682 = c[0]; 
return Value((-std::sin(num(get(get(sky3_76682, NM(575), SITE(114568)), NM(1751), SITE(114569))))));
}
// drop 81137
Value w12468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76703 = c[0]; Value e_76704 = c[1]; 
(void)({ const Value t180822 = get(self, NM(302), SITE(114610)); ({ const Value t180823[] = {k_76703}; invoke(t180822, NM(115), SITE(114611), t180823, uint32_t(1)); }); });
(void)({ const Value t180824 = self; const Value t180826 = get(t180824, NM(3260), SITE(114612)); const double t180827 = (num(t180826) - (({ Value t180828 = get(e_76704, NM(997), SITE(114613)); (num(t180828) * num(get(e_76704, NM(542), SITE(114614)))); }) * 4.0)); set(t180824, NM(3260), Value(t180827), SITE(114615)); t180827; });
(void)({ Value t180831 = get(e_76704, NM(605), SITE(114618)); ({ const double t180830 = ({ const double t180829 = 0.0; set(get(e_76704, NM(605), SITE(114616)), NM(42), Value(t180829), SITE(114617)); t180829; }); set(t180831, NM(29), Value(t180830), SITE(114619)); t180830; }); });
return undefined;
}
// fill 81196
Value w12471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76730 = c[0]; Value x_76731 = c[1]; Value y_76732 = c[2]; Value turn8_76733 = c[3]; Value paint4_76734 = c[4]; 
const Value t180899 = e_76730; needObject(t180899); Value X_76735 = get(t180899, NM(477), SITE(114694)); Value d_76736 = get(self, NM(550), SITE(114695));
(void)({ const Value t180900 = self; const Value t180902 = get(t180900, NM(12), SITE(114696)); const double t180903 = (num(t180902) - (({ Value t180904 = get(e_76730, NM(997), SITE(114697)); (num(t180904) * num(get(e_76730, NM(542), SITE(114698)))); }) + 40000.0)); set(t180900, NM(12), Value(t180903), SITE(114699)); t180903; });
({ const Value t180905 = self; const Value t180907 = get(t180905, NM(93), SITE(114700)); const double t180908 = (num(t180907) + 1.0); set(t180905, NM(93), Value(t180908), SITE(114701)); t180908; });
(void)({ const Value t180909 = get(self, NM(2714), SITE(114702)); set(e_76730, NM(2714), t180909, SITE(114703)); t180909; });
(void)({ const Value t180910 = get(self, NM(126), SITE(114704)); set(e_76730, NM(81), t180910, SITE(114705)); t180910; });
(void)({ const Value t180911 = X_76735; invoke(t180911, NM(35), SITE(114706), nullptr, uint32_t(0)); });
(void)({ const Value t180912 = X_76735; ({ const Value t180913[] = {d_76736, Value(0.0), Value(0.0), d_76736, Value(({ Value t180914 = get(e_76730, NM(1860), SITE(114707)); (num(t180914) - (num(x_76731) * num(d_76736))); })), Value(({ Value t180915 = get(e_76730, NM(1862), SITE(114708)); (num(t180915) - (num(y_76732) * num(d_76736))); }))}; invoke(t180912, NM(118), SITE(114709), t180913, uint32_t(6)); }); });
(void)({ const Value t180916 = TX(225); set(X_76735, NM(303), t180916, SITE(114710)); t180916; });
(void)({ const Value t180917 = TX(241); set(X_76735, NM(325), t180917, SITE(114711)); t180917; });
{ Finally fin_180918([&] {
(void)({ const Value t180919 = X_76735; invoke(t180919, NM(40), SITE(114712), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t180920 = f416(X_76735, Value(function(w12472, "", 0, {turn8_76733, X_76735, paint4_76734}, 2))); set(e_76730, NM(761), t180920, SITE(114713)); t180920; });
return Value(!truthy(get(e_76730, NM(761), SITE(114714))));
}
}
}
// row 81687
Value w12496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76932 = c[0]; Value f3_76933 = c[1]; Value i_76934 = c[2]; 
Value r4_76935 = element(get(self, NM(855), SITE(114994)), n3_76932); double q2_76936 = double(i32(num(i_76934)) & i32(1023.0));
if (!equal(element(get(r4_76935, NM(495), SITE(114995)), q2_76936), i_76934)) {
{
const Value t181392 = listOf(({ const Value t181389 = self; ({ const Value t181390[] = {Value((({ double t181391 = (num(i_76934) * G.STEP7_2637); (t181391 * num(element(G.Z3_2636, n3_76932))); }) / num(f3_76933))), element(G.Z3_2636, n3_76932), add(Value(700.0), n3_76932)}; invoke(t181389, NM(42), SITE(114996), t181390, uint32_t(3)); }); })); Value h4_76937 = element(t181392, 0.0); Value s2_76938 = element(t181392, 1.0);
(void)({ const Value t181393 = i_76934; put(get(r4_76935, NM(495), SITE(114997)), Value(q2_76936), t181393); t181393; });
(void)({ const Value t181394 = h4_76937; put(get(r4_76935, NM(140), SITE(114998)), Value(q2_76936), t181394); t181394; });
(void)({ const Value t181395 = s2_76938; put(get(r4_76935, NM(724), SITE(114999)), Value(q2_76936), t181395); t181395; });
}
}
return Value(q2_76936);
}
// branches 81926
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77112 = c[0]; Value wide4_77113 = c[1]; 
Value l_77114 = Value(array());
Box* n3_77115 = box(Value(0.0));

(void)f12523(0.0, 0.0, ((num(({ const Value t181654[] = {s2_77112, Value(1.0)}; call(G.hash_268, undefined, t181654, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_77114, wide4_77113, s2_77112, n3_77115);
double top3_77117 = num(({ const Value t181655 = global(NM(14), SITE(115163)); ({ Arr* t181656 = array(1); spread(t181656, ({ const Value t181657 = l_77114; ({ const Value t181658[] = {Value(function(w12524, "", 1, {}, 2))}; invoke(t181657, NM(16), SITE(115164), t181658, uint32_t(1)); }); })); const Value t181656r = invoke(t181655, NM(130), SITE(115165), t181656->a, uint32_t(t181656->n)); keep(t181656); t181656r; }); }));
return ({ const Value t181659 = l_77114; ({ const Value t181660[] = {Value(function(w12525, "", 1, {Value(top3_77117)}, 2))}; invoke(t181659, NM(16), SITE(115166), t181660, uint32_t(1)); }); });
}
// lakeferry 87203
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77395 = c[0]; Value i_77396 = c[1]; Value T6_77397 = c[2]; 
for (Walk t182266(listed({Value(0.0), Value(1.0)})); t182266.next();) { Value e_77398 = t182266.now();
{
(void)({ const Value t182267 = get(K2_77395, NM(186), SITE(115478)); invoke(t182267, NM(35), SITE(115479), nullptr, uint32_t(0)); });
Value A3_77399 = ({ const Value t182268[] = {K2_77395, i_77396, ({ Obj* t182269 = object(2); copyInto(t182269, T6_77397); t182269->put(NM(61), Value(function(w12570, "r", 1, {T6_77397, e_77398}, 2))); Value{t182269}; }), Value((truthy(e_77398) ? 5.0 : 5.4)), Value(680.0), Value(({ double t182270 = Jmax(150.0, num(get(i_77396, NM(493), SITE(115480)))); (t182270 + (num(e_77398) * 34.0)); }))}; call(G.afloat2_2712, undefined, t182268, uint32_t(6)); });
if (truthy(A3_77399)) {
{
Value P15_77401 = ({ Value t182272 = get(A3_77399, NM(790), SITE(115481)); f477(K2_77395, t182272, made(SHAPE(273), {Value(({ Value t182271 = get(A3_77399, NM(370), SITE(115482)); (num(t182271) * (truthy(e_77398) ? (-1.0) : 1.0)); }))})); }); Value w_77402 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_77398)) {
{
(void)({ const Value t182273 = P15_77401; ({ const Value t182274[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t182273, NM(562), SITE(115483), t182274, uint32_t(2)); }); });
(void)({ const Value t182275 = P15_77401; ({ const Value t182276[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t182275, NM(210), SITE(115484), t182276, uint32_t(3)); }); });
(void)({ const Value t182277 = P15_77401; ({ const Value t182278[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_77402}; invoke(t182277, NM(562), SITE(115485), t182278, uint32_t(2)); }); });
(void)({ const Value t182279 = P15_77401; ({ const Value t182280[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_77396, NM(492), SITE(115486)), Value(4.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182279, NM(569), SITE(115487), t182280, uint32_t(10)); }); });
(void)({ const Value t182281 = get(K2_77395, NM(186), SITE(115488)); invoke(t182281, NM(40), SITE(115489), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t182282[] = {K2_77395, P15_77401, Value((-26.0)), Value(40.0)}; call(G.wake3_2713, undefined, t182282, uint32_t(4)); });
(void)({ const Value t182283 = P15_77401; ({ const Value t182284[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_77402}; invoke(t182283, NM(562), SITE(115490), t182284, uint32_t(2)); }); });
(void)({ const Value t182285 = P15_77401; ({ const Value t182286[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_77399, NM(302), SITE(115491))))))}; invoke(t182285, NM(210), SITE(115492), t182286, uint32_t(3)); }); });
(void)({ const Value t182287 = P15_77401; ({ const Value t182288[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_77402}; invoke(t182287, NM(476), SITE(115493), t182288, uint32_t(5)); }); });
(void)({ const Value t182289 = P15_77401; ({ const Value t182290[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_77396, NM(492), SITE(115494)), made(SHAPE(514), {Value(1.0)})}; invoke(t182289, NM(569), SITE(115495), t182290, uint32_t(10)); }); });
(void)({ const Value t182291 = P15_77401; ({ const Value t182292[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_77402}; invoke(t182291, NM(476), SITE(115496), t182292, uint32_t(5)); }); });
(void)({ const Value t182293 = P15_77401; ({ const Value t182294[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_77396, NM(492), SITE(115497)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182293, NM(569), SITE(115498), t182294, uint32_t(10)); }); });
(void)({ const Value t182295 = P15_77401; ({ const Value t182296[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_77402}; invoke(t182295, NM(562), SITE(115499), t182296, uint32_t(2)); }); });
(void)({ const Value t182297 = P15_77401; ({ const Value t182298[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t182297, NM(476), SITE(115500), t182298, uint32_t(5)); }); });
(void)({ const Value t182299 = P15_77401; ({ const Value t182300[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_77401, NM(190), SITE(115501)), Value(0.9)}; invoke(t182299, NM(210), SITE(115502), t182300, uint32_t(3)); }); });
if ((less(get(get(K2_77395, NM(207), SITE(115503)), NM(630), SITE(115504)), Value((-2.0)), 1) && less(get(get(K2_77395, NM(501), SITE(115505)), NM(489), SITE(115506)), Value(0.2), 0))) {
{ double q2_77403 = 0.0;
for (; (q2_77403 < 8.0); (q2_77403 = (q2_77403 + 1.0))) {
(void)({ const Value t182302 = P15_77401; ({ const Value t182303[] = {Value(((-16.0) + (q2_77403 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t182304 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t182304, Jmod(q2_77403, 3.0)); }), Value(false)}; invoke(t182302, NM(476), SITE(115507), t182303, uint32_t(6)); }); });
} }
}
(void)({ const Value t182305[] = {K2_77395, P15_77401, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror3_1168, undefined, t182305, uint32_t(5)); });
}
}
(void)({ const Value t182306 = get(K2_77395, NM(186), SITE(115508)); invoke(t182306, NM(40), SITE(115509), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oldstation 90561
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79012 = c[0]; Value i_79013 = c[1]; Value T6_79014 = c[2]; 
const Value t186016 = T6_79014; needObject(t186016); Value r4_79015 = get(t186016, NM(61), SITE(117754)); double dir_79016 = (less(({ const Value t186017[] = {Value(1.0)}; call(r4_79015, undefined, t186017, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79017 = ({ const Value t186018[] = {K2_79012, get(T6_79014, NM(477), SITE(117755)), add(get(T6_79014, NM(8), SITE(117756)), Value(1.0)), get(T6_79014, NM(302), SITE(117757)), get(T6_79014, NM(49), SITE(117758)), Value(dir_79016)}; call(G.pen4_2837, undefined, t186018, uint32_t(6)); }); Value mat5_79018 = ({ const Value t186019[] = {K2_79012}; call(G.near5_2835, undefined, t186019, uint32_t(1)); }); Value wall6_79019 = ({ const Value t186020[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_79018, undefined, t186020, uint32_t(1)); }); Value rust2_79020 = ({ const Value t186021[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_79018, undefined, t186021, uint32_t(1)); }); Value dark5_79021 = ({ const Value t186022[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_79018, undefined, t186022, uint32_t(1)); }); const Value t186023 = K2_79012; needObject(t186023); Value c2_79022 = get(t186023, NM(186), SITE(117759));
(void)({ const double t186024 = 1.0; set(c2_79022, NM(290), Value(t186024), SITE(117760)); t186024; });
(void)({ const Value t186025 = P15_79017; ({ const Value t186026[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall6_79019}; invoke(t186025, NM(476), SITE(117761), t186026, uint32_t(5)); }); });
(void)({ const Value t186027 = P15_79017; ({ const Value t186028[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t186029[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_79018, undefined, t186029, uint32_t(1)); })}; invoke(t186027, NM(562), SITE(117762), t186028, uint32_t(2)); }); });
(void)({ const Value t186030 = P15_79017; ({ const Value t186031[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_79021}; invoke(t186030, NM(476), SITE(117763), t186031, uint32_t(5)); }); });
(void)({ const Value t186032 = P15_79017; ({ const Value t186033[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_79021}; invoke(t186032, NM(476), SITE(117764), t186033, uint32_t(5)); }); });
(void)({ const Value t186034 = P15_79017; ({ const Value t186035[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t186036[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_79018, undefined, t186036, uint32_t(1)); }), Value(1.6)}; invoke(t186034, NM(210), SITE(117765), t186035, uint32_t(3)); }); });
(void)({ const Value t186037 = P15_79017; ({ const Value t186038[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_79021}; invoke(t186037, NM(476), SITE(117766), t186038, uint32_t(5)); }); });
if (less(get(T6_79014, NM(302), SITE(117767)), Value(3.4), 1)) {
{
(void)({ const Value t186039 = P15_79017; ({ const Value t186040[] = {TX(548), Value(6.2), Value(3.35), Value(0.72), ({ const Value t186041 = K2_79012; ({ const Value t186042[] = {G.WHITE11_2830, Value(0.42)}; invoke(t186041, NM(555), SITE(117768), t186042, uint32_t(2)); }); })}; invoke(t186039, NM(39), SITE(117769), t186040, uint32_t(5)); }); });
(void)({ const Value t186043 = P15_79017; ({ const Value t186044[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t186045 = K2_79012; ({ const Value t186046[] = {G.BLACK9_2832, Value(0.35)}; invoke(t186045, NM(555), SITE(117770), t186046, uint32_t(2)); }); }), Value(0.8)}; invoke(t186043, NM(210), SITE(117771), t186044, uint32_t(3)); }); });
}
}
(void)({ const Value t186047 = P15_79017; ({ const Value t186048[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_79020}; invoke(t186047, NM(562), SITE(117772), t186048, uint32_t(2)); }); });
(void)({ const Value t186049 = P15_79017; ({ const Value t186050[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t186051[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79018, undefined, t186051, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T6_79014, NM(302), SITE(117773))))))}; invoke(t186049, NM(210), SITE(117774), t186050, uint32_t(3)); }); });
for (Walk t186052(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t186052.next();) { const Value t186053 = listOf(t186052.now()); Value a2_79024 = element(t186053, 0.0); Value col_79025 = element(t186053, 1.0);
{
(void)({ const Value t186054 = P15_79017; ({ const Value t186055[] = {Value((num(a2_79024) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t186056[] = {col_79025}; call(mat5_79018, undefined, t186056, uint32_t(1)); })}; invoke(t186054, NM(476), SITE(117775), t186055, uint32_t(5)); }); });
(void)({ const Value t186057 = P15_79017; ({ const Value t186058[] = {Value((num(a2_79024) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t186059[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_79018, undefined, t186059, uint32_t(1)); })}; invoke(t186057, NM(476), SITE(117776), t186058, uint32_t(5)); }); });
(void)({ const Value t186060 = P15_79017; ({ const Value t186061[] = {a2_79024, Value(2.22), Value(0.28), ({ const Value t186062[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_79018, undefined, t186062, uint32_t(1)); }), Value(true)}; invoke(t186060, NM(349), SITE(117777), t186061, uint32_t(5)); }); });
(void)({ const Value t186063 = P15_79017; ({ const Value t186064[] = {listed({listed({listed({add(a2_79024, Value(0.3)), Value(1.3)}), listed({add(a2_79024, Value(0.62)), Value(0.8)}), listed({add(a2_79024, Value(0.5)), Value(0.25)})})}), dark5_79021, Value(1.0)}; invoke(t186063, NM(210), SITE(117778), t186064, uint32_t(3)); }); });
}
}
Value Q6_79023 = ({ const Value t186065[] = {K2_79012, ({ const Value t186066 = P15_79017; ({ const Value t186067[] = {Value((-13.5))}; invoke(t186066, NM(477), SITE(117779), t186067, uint32_t(1)); }); }), ({ const Value t186068 = P15_79017; ({ const Value t186069[] = {Value(0.0)}; invoke(t186068, NM(560), SITE(117780), t186069, uint32_t(1)); }); }), get(T6_79014, NM(302), SITE(117781)), get(T6_79014, NM(49), SITE(117782)), Value(dir_79016)}; call(G.pen4_2837, undefined, t186065, uint32_t(6)); });
(void)({ const Value t186070 = Q6_79023; ({ const Value t186071[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_79020}; invoke(t186070, NM(562), SITE(117783), t186071, uint32_t(2)); }); });
(void)({ const Value t186072 = Q6_79023; ({ const Value t186073[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_79021}; invoke(t186072, NM(562), SITE(117784), t186073, uint32_t(2)); }); });
(void)({ const Value t186074 = Q6_79023; ({ const Value t186075[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186076[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79018, undefined, t186076, uint32_t(1)); })}; invoke(t186074, NM(476), SITE(117785), t186075, uint32_t(5)); }); });
(void)({ const Value t186077 = Q6_79023; ({ const Value t186078[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186079[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79018, undefined, t186079, uint32_t(1)); })}; invoke(t186077, NM(476), SITE(117786), t186078, uint32_t(5)); }); });
(void)({ const Value t186080 = P15_79017; ({ const Value t186081[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t186082[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79018, undefined, t186082, uint32_t(1)); })}; invoke(t186080, NM(476), SITE(117787), t186081, uint32_t(5)); }); });
(void)({ const Value t186083 = P15_79017; ({ const Value t186084[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t186085[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_79018, undefined, t186085, uint32_t(1)); })}; invoke(t186083, NM(562), SITE(117788), t186084, uint32_t(2)); }); });
return undefined;
}
// q2 90750
Value f12912(double a2_79132, double b_79133, double big4_79130) { 
return listed({Value((a2_79132 * big4_79130)), Value((b_79133 * big4_79130))});
}
// rider4 91067
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79315 = c[0]; Value X_79316 = c[1]; Value z_79317 = c[2]; Value dir_79318 = c[3]; Value seed2_79319 = c[4]; Value walk6_79320 = c[5]; 
double m3_79321 = ({ Value t187202 = get(K2_79315, NM(116), SITE(118499)); (num(t187202) / num(add(z_79317, get(K2_79315, NM(587), SITE(118500))))); }); Value x_79322 = ({ const Value t187203 = K2_79315; ({ const Value t187204[] = {X_79316, z_79317}; invoke(t187203, NM(592), SITE(118501), t187204, uint32_t(2)); }); }); Value y_79323 = ({ const Value t187205 = K2_79315; ({ const Value t187206[] = {({ const Value t187207 = get(K2_79315, NM(104), SITE(118502)); ({ const Value t187208[] = {X_79316, z_79317}; invoke(t187207, NM(81), SITE(118503), t187208, uint32_t(2)); }); }), z_79317}; invoke(t187205, NM(593), SITE(118504), t187206, uint32_t(2)); }); }); Value P15_79324 = ({ const Value t187209[] = {K2_79315, x_79322, y_79323, Value(m3_79321), ({ const Value t187210 = K2_79315; ({ const Value t187211[] = {get(K2_79315, NM(49), SITE(118505)), Value(0.85)}; invoke(t187210, NM(555), SITE(118506), t187211, uint32_t(2)); }); }), dir_79318}; call(G.pen4_2837, undefined, t187209, uint32_t(6)); }); Value o_79325 = ({ const Value t187212 = K2_79315; ({ const Value t187213[] = {seed2_79319}; invoke(t187212, NM(631), SITE(118507), t187213, uint32_t(1)); }); }); double bob_79327 = (equal(walk6_79320, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_79320) * 2.0)))); const Value t187214 = K2_79315; needObject(t187214); Value c2_79328 = get(t187214, NM(186), SITE(118508));
(void)({ const Value t187215 = K2_79315; ({ const Value t187216[] = {TX(2138), X_79316, z_79317, made(SHAPE(540), {dir_79318, walk6_79320, Value(((equal(walk6_79320, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_79315, NM(502), SITE(118509))) * 0.13)), seed2_79319))) > 0.3)) ? 1.0 : 0.0)), ({ Value t187217 = listed({TX(12534), TX(897), TX(12535), TX(12536)}); element(t187217, Jmod(num(seed2_79319), 4.0)); }), TX(12537), add(Value((num(get(K2_79315, NM(502), SITE(118510))) * 1.4)), seed2_79319)})}; invoke(t187215, NM(1156), SITE(118511), t187216, uint32_t(4)); }); });
(void)({ const Value t187218 = TX(225); set(c2_79328, NM(325), t187218, SITE(118512)); t187218; });
Value leg3_79329 = listed({listed({Value(0.02), Value((1.66 + bob_79327))}), listed({Value(0.26), Value((1.22 + bob_79327))}), listed({Value(0.14), Value((0.82 + bob_79327))}), listed({Value(0.3), Value((0.8 + bob_79327))})}); double w_79330 = Jmax(1.3, (0.15 * m3_79321));
(void)({ const Value t187219 = P15_79324; ({ const Value t187220[] = {listed({leg3_79329}), ({ const Value t187221 = K2_79315; ({ const Value t187222[] = {get(K2_79315, NM(49), SITE(118513)), Value(0.8)}; invoke(t187221, NM(555), SITE(118514), t187222, uint32_t(2)); }); }), Value((w_79330 + 1.4))}; invoke(t187219, NM(210), SITE(118515), t187220, uint32_t(3)); }); });
(void)({ const Value t187223 = P15_79324; ({ const Value t187224[] = {listed({leg3_79329}), f12943(get(o_79325, NM(258), SITE(118516)), K2_79315, z_79317), Value(w_79330)}; invoke(t187223, NM(210), SITE(118517), t187224, uint32_t(3)); }); });
(void)({ const Value t187225 = P15_79324; ({ const Value t187226[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_79327))}), listed({Value(0.03), Value((2.2 + bob_79327))})})}), f12943(get(o_79325, NM(460), SITE(118518)), K2_79315, z_79317), Value(Jmax(2.0, (0.26 * m3_79321)))}; invoke(t187225, NM(210), SITE(118519), t187226, uint32_t(3)); }); });
(void)({ const Value t187227 = P15_79324; ({ const Value t187228[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_79327))}), listed({Value(0.2), Value((1.86 + bob_79327))}), listed({Value(0.46), Value((1.84 + bob_79327))})})}), f12943(get(o_79325, NM(460), SITE(118520)), K2_79315, z_79317), Value(Jmax(1.1, (0.1 * m3_79321)))}; invoke(t187227, NM(210), SITE(118521), t187228, uint32_t(3)); }); });
(void)({ const Value t187229 = P15_79324; ({ const Value t187230[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_79327))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t187231 = K2_79315; ({ const Value t187232[] = {get(K2_79315, NM(49), SITE(118522)), Value(0.6)}; invoke(t187231, NM(555), SITE(118523), t187232, uint32_t(2)); }); }), Value(0.7)}; invoke(t187229, NM(210), SITE(118524), t187230, uint32_t(3)); }); });
(void)({ const Value t187233 = P15_79324; ({ const Value t187234[] = {Value(0.05), Value((2.4 + bob_79327)), Value(0.125), f12943(get(o_79325, NM(284), SITE(118525)), K2_79315, z_79317)}; invoke(t187233, NM(349), SITE(118526), t187234, uint32_t(4)); }); });
(void)({ const Value t187235 = P15_79324; ({ const Value t187236[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_79327))}), listed({Value((-0.08)), Value((2.47 + bob_79327))}), listed({Value((-0.06)), Value((2.66 + bob_79327))}), listed({Value(0.14), Value((2.66 + bob_79327))}), listed({Value(0.17), Value((2.47 + bob_79327))}), listed({Value(0.32), Value((2.45 + bob_79327))}), listed({Value(0.3), Value((2.42 + bob_79327))}), listed({Value((-0.18)), Value((2.42 + bob_79327))})}), f12943(({ Value t187237 = G.HATS2_2877; element(t187237, Jmod(num(seed2_79319), 4.0)); }), K2_79315, z_79317), Value((m3_79321 > 6.0))}; invoke(t187235, NM(562), SITE(118527), t187236, uint32_t(3)); }); });
(void)({ const Value t187238 = TX(241); set(c2_79328, NM(325), t187238, SITE(118528)); t187238; });
return undefined;
}
// function 91671
Value w13013(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_79676 = c.fn->held_()[0]; const Value off3_79675 = c.fn->held_()[1]; const Value b_79672 = c.fn->held_()[2]; const double on14_79674 = num(c.fn->held_()[3]);  Value q2_79679 = c[0]; Value i_79680 = c[1]; 
return ({ const Value t188224[] = {({ const Value t188225[] = {q2_79679, element(dry6_79676, i_79680), ({ const Value t188226[] = {off3_79675}; call(G.clamp4_264, undefined, t188226, uint32_t(1)); })}; call(G.mix3_265, undefined, t188225, uint32_t(3)); }), element(b_79672, i_79680), Value(on14_79674)}; call(G.mix3_265, undefined, t188224, uint32_t(3)); });
}
// function 92254
Value w13062(const Call& c) { (void)c;   const Value q2_79906 = c.fn->held_()[0];  Value o_79909 = c[0]; 
return Value(((std::fabs(({ Value t188515 = get(o_79909, NM(103), SITE(119307)); (num(t188515) - num(get(q2_79906, NM(103), SITE(119308)))); })) < 170.0) || ({ Value t188516 = get(o_79909, NM(478), SITE(119309)); equal(t188516, get(q2_79906, NM(478), SITE(119310))); })));
}
// function 92329
Value w13065(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79914 = c.fn->held_()[0]; const Value T6_79913 = c.fn->held_()[1]; const Value town2_79910 = c.fn->held_()[2];  Value K3_79915 = c[0]; Value P15_79916 = c[1]; 
if (truthy(({ const bool t188523 = (Jmod(num(({ Value t188520 = get(p_79914, NM(495), SITE(119318)); add(t188520, get(T6_79913, NM(127), SITE(119319))); })), 3.0) == 2.0); t188523 ? Value(t188523) : ({ const Value t188522 = town2_79910; !truthy(t188522) ? t188522 : ({ const Value t188521[] = {K3_79915, get(p_79914, NM(477), SITE(119320))}; call(G.atSign_2943, undefined, t188521, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t188524 = P15_79916; ({ const Value t188525[] = {Value(0.0), Value(0.0), Value(1.6), TX(24), get(p_79914, NM(495), SITE(119321))}; invoke(t188524, NM(574), SITE(119322), t188525, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t188526[] = {P15_79916, Value(0.0), Value((-0.1)), Value(({ double t188527 = (truthy(town2_79910) ? 10.0 : 8.0); (t188527 + (3.0 * num(get(p_79914, NM(140), SITE(119323))))); })), Value(double(i32(num(({ Value t188528 = get(p_79914, NM(495), SITE(119324)); add(t188528, get(T6_79913, NM(127), SITE(119325))); }))) & i32(15.0)))}; call(G.palm2_2715, undefined, t188526, uint32_t(5)); });
if (truthy(({ const Value t188530 = ({ const Value t188529 = town2_79910; !truthy(t188529) ? t188529 : Value(less(get(get(K3_79915, NM(207), SITE(119326)), NM(65), SITE(119327)), Value(0.02), 1)); }); !truthy(t188530) ? t188530 : Value(!truthy(get(get(K3_79915, NM(268), SITE(119328)), NM(1459), SITE(119329)))); }))) {
(void)({ const Value t188531[] = {K3_79915, P15_79916, Value(function(w13066, "", 2, {p_79914, T6_79913}, 2))}; call(G.alive_2620, undefined, t188531, uint32_t(3)); });
}
return undefined;
}
// greatsOf 92339
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value world_79922 = c[0]; Value t_79923 = c[1]; 
return (truthy(get(t_79923, NM(484), SITE(119346))) ? Value(array()) : ({ const Value t188542[] = {made(SHAPE(1942), {world_79922}), t_79923}; call(G.greats_2931, undefined, t188542, uint32_t(2)); }));
}
// natbridge 93910
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80342 = c[0]; Value i_80343 = c[1]; Value T6_80344 = c[2]; 
Value m3_80345 = get(T6_80344, NM(302), SITE(119782)); Value P15_80346 = ({ const Value t189322[] = {K2_80342, T6_80344, made(SHAPE(1567), {({ const Value t189323 = K2_80342; ({ const Value t189324[] = {Value(0.8), m3_80345}; invoke(t189323, NM(34), SITE(119783), t189324, uint32_t(2)); }); }), Value((less(({ const Value t189325 = T6_80344; ({ const Value t189326[] = {Value(1.0)}; invoke(t189325, NM(61), SITE(119784), t189326, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t189322, uint32_t(3)); }); Value c2_80347 = get(K2_80342, NM(186), SITE(119785)); Value out10_80348 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_80349 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_80350 = ({ const Value t189327[] = {K2_80342}; call(G.dusk2_2866, undefined, t189327, uint32_t(1)); });
(void)({ const Value t189328 = c2_80347; invoke(t189328, NM(119), SITE(119786), nullptr, uint32_t(0)); });
(void)({ const Value t189329 = out10_80348; ({ const Value t189330[] = {Value(function(w13174, "", 2, {c2_80347, P15_80346}, 2))}; invoke(t189329, NM(21), SITE(119787), t189330, uint32_t(1)); }); });
(void)({ const Value t189331 = hole5_80349; ({ const Value t189332[] = {Value(function(w13175, "", 1, {c2_80347, P15_80346}, 2))}; invoke(t189331, NM(21), SITE(119788), t189332, uint32_t(1)); }); });
(void)({ const Value t189333 = c2_80347; invoke(t189333, NM(277), SITE(119789), nullptr, uint32_t(0)); });
(void)({ const Value t189338 = ({ const Value t189334 = P15_80346; ({ const Value t189335[] = {({ const Value t189336 = K2_80342; ({ const Value t189337[] = {G.RED11_2992, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_80350)))}; invoke(t189336, NM(556), SITE(119790), t189337, uint32_t(3)); }); })}; invoke(t189334, NM(178), SITE(119791), t189335, uint32_t(1)); }); }); set(c2_80347, NM(27), t189338, SITE(119792)); t189338; });
(void)({ const Value t189339 = c2_80347; invoke(t189339, NM(204), SITE(119793), nullptr, uint32_t(0)); });
(void)({ const double t189340 = 0.9; set(c2_80347, NM(290), Value(t189340), SITE(119794)); t189340; });
(void)({ const Value t189341 = c2_80347; invoke(t189341, NM(291), SITE(119795), nullptr, uint32_t(0)); });
(void)({ const Value t189342 = c2_80347; invoke(t189342, NM(35), SITE(119796), nullptr, uint32_t(0)); });
(void)({ const Value t189343 = c2_80347; invoke(t189343, NM(121), SITE(119797), nullptr, uint32_t(0)); });
{ double e_80354 = 0.0;
for (; (e_80354 < 7.0); (e_80354 = (e_80354 + 1.0))) {
{
double b_80355 = ((-4.0) + (e_80354 * 7.4));
(void)({ const Value t189345 = P15_80346; ({ const Value t189346[] = {listed({listed({Value((-106.0)), Value(b_80355)}), listed({Value((-40.0)), Value((b_80355 + 1.5))}), listed({Value(30.0), Value((b_80355 + 0.6))}), listed({Value(108.0), Value((b_80355 + 2.0))}), listed({Value(108.0), Value((b_80355 + 4.2))}), listed({Value(20.0), Value((b_80355 + 3.0))}), listed({Value((-50.0)), Value((b_80355 + 3.6))}), listed({Value((-106.0)), Value((b_80355 + 2.0))})}), ({ const Value t189347 = K2_80342; ({ const Value t189348[] = {({ const Value t189349 = get(K2_80342, NM(207), SITE(119798)); ({ const Value t189350[] = {(truthy(double(i32(e_80354) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t189349, NM(193), SITE(119799), t189350, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K2_80342, NM(207), SITE(119800)), NM(576), SITE(119801)))))))}; invoke(t189347, NM(555), SITE(119802), t189348, uint32_t(2)); }); }), Value(false)}; invoke(t189345, NM(562), SITE(119803), t189346, uint32_t(3)); }); });
}
} }
(void)({ const Value t189351 = P15_80346; ({ const Value t189352[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t189351, NM(215), SITE(119804), t189352, uint32_t(2)); }); });
(void)({ const Value t189353 = c2_80347; invoke(t189353, NM(40), SITE(119805), nullptr, uint32_t(0)); });
(void)({ const Value t189354 = P15_80346; ({ const Value t189355[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t189356 = K2_80342; ({ const Value t189357[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189356, NM(584), SITE(119806), t189357, uint32_t(2)); }); }), Value(false)}; invoke(t189354, NM(562), SITE(119807), t189355, uint32_t(3)); }); });
(void)({ const Value t189358 = P15_80346; ({ const Value t189359[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t189360 = K2_80342; ({ const Value t189361[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t189360, NM(584), SITE(119808), t189361, uint32_t(2)); }); }), Value(false)}; invoke(t189358, NM(562), SITE(119809), t189359, uint32_t(3)); }); });
{ double e_80356 = 0.0;
for (; (e_80356 < 5.0); (e_80356 = (e_80356 + 1.0))) {
(void)({ const Value t189363 = P15_80346; ({ const Value t189364[] = {Value(({ double t189366 = ((-34.0) + (e_80356 * 17.0)); (t189366 + (5.0 * num(({ const Value t189365[] = {get(i_80343, NM(492), SITE(119810)), Value(e_80356)}; call(G.hash_268, undefined, t189365, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t189367[] = {get(i_80343, NM(492), SITE(119811)), Value(e_80356), Value(1.0)}; call(G.hash_268, undefined, t189367, uint32_t(3)); }))))), TX(225), Value(e_80356)}; invoke(t189363, NM(574), SITE(119812), t189364, uint32_t(5)); }); });
} }
return undefined;
}
// function 94004
Value w13185(const Call& c) { (void)c;     Value __80415 = c[0]; Value e_80416 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_80416) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_80416) * 0.62)))})});
}
// function 94259
Value w13207(const Call& c) { (void)c;     Value a2_80556 = c[0]; 
return listed({listed({a2_80556, Value(0.0)}), listed({a2_80556, Value(12.0)})});
}
// blimphall 94729
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80815 = c[0]; Value i_80816 = c[1]; Value T6_80817 = c[2]; 
Value P15_80818 = ({ const Value t190754[] = {K2_80815, T6_80817, made(SHAPE(1567), {({ const Value t190755 = K2_80815; ({ const Value t190756[] = {Value(0.5), get(T6_80817, NM(302), SITE(120674))}; invoke(t190755, NM(34), SITE(120675), t190756, uint32_t(2)); }); }), Value((less(({ const Value t190757 = T6_80817; ({ const Value t190758[] = {Value(1.0)}; invoke(t190757, NM(61), SITE(120676), t190758, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190754, uint32_t(3)); }); Value l_80819 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_80822 = 0.0;
for (; (e_80822 <= 16.0); (e_80822 = (e_80822 + 1.0))) {
{
double a2_80823 = (M_PI * (1.0 - (e_80822 / 16.0)));
(void)({ const Value t190760 = l_80819; ({ const Value t190761[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_80823)))), Value((56.0 * Jpow(std::sin(a2_80823), 0.8)))})}; invoke(t190760, NM(2), SITE(120677), t190761, uint32_t(1)); }); });
}
} }
(void)({ const Value t190762 = l_80819; ({ const Value t190763[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t190762, NM(2), SITE(120678), t190763, uint32_t(1)); }); });
(void)({ const Value t190764 = P15_80818; ({ const Value t190765[] = {l_80819, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t190764, NM(562), SITE(120679), t190765, uint32_t(2)); }); });
(void)({ const Value t190766 = P15_80818; ({ const Value t190767[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t190766, NM(210), SITE(120680), t190767, uint32_t(3)); }); });
(void)({ const Value t190768 = P15_80818; ({ const Value t190769[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t190768, NM(562), SITE(120681), t190769, uint32_t(2)); }); });
(void)({ const Value t190770 = P15_80818; ({ const Value t190771[] = {({ const Value t190772 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t190773[] = {Value(function(w13247, "", 1, {}, 2))}; invoke(t190772, NM(16), SITE(120682), t190773, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t190770, NM(210), SITE(120683), t190771, uint32_t(3)); }); });
double b_80820 = (20.0 + (1.2 * std::sin((num(get(K2_80815, NM(502), SITE(120684))) * 0.3)))); double a0_80821 = 112.0;
(void)({ const Value t190774 = P15_80818; ({ const Value t190775[] = {Value(a0_80821), Value(b_80820), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t190774, NM(564), SITE(120685), t190775, uint32_t(5)); }); });
(void)({ const Value t190776 = P15_80818; ({ const Value t190777[] = {listed({listed({Value((a0_80821 - 28.0)), Value((b_80820 - 2.0))}), listed({Value(a0_80821), Value((b_80820 - 8.2))}), listed({Value((a0_80821 + 28.0)), Value((b_80820 - 2.0))}), listed({Value((a0_80821 + 20.0)), Value((b_80820 - 5.6))}), listed({Value(a0_80821), Value((b_80820 - 8.4))}), listed({Value((a0_80821 - 20.0)), Value((b_80820 - 5.6))})}), Value(0.2)}; invoke(t190776, NM(215), SITE(120686), t190777, uint32_t(2)); }); });
(void)({ const Value t190778 = P15_80818; ({ const Value t190779[] = {Value((a0_80821 - 5.0)), Value((b_80820 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t190778, NM(476), SITE(120687), t190779, uint32_t(5)); }); });
(void)({ const Value t190780 = P15_80818; ({ const Value t190781[] = {listed({listed({Value((a0_80821 + 22.0)), Value((b_80820 + 4.0))}), listed({Value((a0_80821 + 29.0)), Value((b_80820 + 10.0))}), listed({Value((a0_80821 + 34.0)), Value((b_80820 + 10.0))}), listed({Value((a0_80821 + 30.0)), Value((b_80820 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t190780, NM(562), SITE(120688), t190781, uint32_t(2)); }); });
(void)({ const Value t190782 = P15_80818; ({ const Value t190783[] = {listed({listed({listed({Value((a0_80821 - 34.0)), Value((-6.0))}), listed({Value((a0_80821 - 34.0)), Value((b_80820 + 1.0))}), listed({Value((a0_80821 - 29.0)), Value(b_80820)})})}), get(P15_80818, NM(190), SITE(120689)), Value(1.2)}; invoke(t190782, NM(210), SITE(120690), t190783, uint32_t(3)); }); });
(void)({ const Value t190784 = P15_80818; ({ const Value t190785[] = {Value((a0_80821 - 34.0)), Value((b_80820 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190784, NM(133), SITE(120691), t190785, uint32_t(4)); }); });
return undefined;
}
// boulders 95309
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81227 = c[0]; Value q2_81228 = c[1]; Value T6_81229 = c[2]; 
Value P15_81230 = f477(K2_81227, T6_81229, undefined); double n3_81231 = (3.0 + double(i32((num(({ const Value t191798 = T6_81229; ({ const Value t191799[] = {Value(1.0)}; invoke(t191798, NM(61), SITE(121343), t191799, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_81232 = ({ Value t191801; t191801 = ({ const Value t191802 = get(K2_81227, NM(84), SITE(121344)); if (t191802.none()) goto L191800; get(t191802, NM(3308), SITE(121345)); }); L191800: t191801; }); Value c2_81233 = (truthy(g_81232) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t191803 = K2_81227; ({ const Value t191804[] = {({ const Value t191805 = get(K2_81227, NM(207), SITE(121346)); ({ const Value t191806[] = {({ const Value t191811 = ({ Value t191808; t191808 = ({ const Value t191810 = ({ Value t191809 = get(K2_81227, NM(646), SITE(121347)); element(t191809, get(get(K2_81227, NM(501), SITE(121348)), NM(650), SITE(121349))); }); if (t191810.none()) goto L191807; get(t191810, NM(619), SITE(121350)); }); L191807: t191808; }); truthy(t191811) ? t191811 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t191805, NM(193), SITE(121351), t191806, uint32_t(1)); }); }), Value(0.2)}; invoke(t191803, NM(584), SITE(121352), t191804, uint32_t(2)); }); }));
(void)({ const Value t191812 = T6_81229; ({ const Value t191813[] = {get(T6_81229, NM(7), SITE(121353)), get(T6_81229, NM(8), SITE(121354)), Value(3.4)}; invoke(t191812, NM(239), SITE(121355), t191813, uint32_t(3)); }); });
{ double e_81234 = 0.0;
for (; (e_81234 < n3_81231); (e_81234 = (e_81234 + 1.0))) {
(void)({ const Value t191815[] = {P15_81230, ({ double t191818 = (((e_81234 - (n3_81231 / 2.0)) + 0.5) * 2.0); add(Value(t191818), ({ const Value t191816 = T6_81229; ({ const Value t191817[] = {Value((e_81234 + 3.0))}; invoke(t191816, NM(61), SITE(121356), t191817, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_81234, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t191819 = T6_81229; ({ const Value t191820[] = {Value((e_81234 + 9.0))}; invoke(t191819, NM(61), SITE(121357), t191820, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t191821 = T6_81229; ({ const Value t191822[] = {Value((e_81234 + 15.0))}; invoke(t191821, NM(61), SITE(121358), t191822, uint32_t(1)); }); }))))), ({ Value t191823 = get(q2_81228, NM(495), SITE(121359)); add(t191823, Value(e_81234)); }), c2_81233}; call(G.rockOf_3027, undefined, t191815, uint32_t(7)); });
} }
(void)({ const Value t191824[] = {P15_81230, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t191825 = T6_81229; ({ const Value t191826[] = {Value(30.0)}; invoke(t191825, NM(61), SITE(121360), t191826, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_81228, NM(495), SITE(121361)), Value(40.0)), c2_81233}; call(G.rockOf_3027, undefined, t191824, uint32_t(7)); });
return undefined;
}
// flyfisher 95826
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81537 = c[0]; Value q2_81538 = c[1]; Value T6_81539 = c[2]; 
Value P15_81540 = f477(K2_81537, T6_81539, undefined); double u_81541 = std::sin((num(get(K2_81537, NM(502), SITE(121817))) * 1.6)); Value l_81542 = Value(array());
(void)({ const Value t192567[] = {K2_81537, P15_81540, Value((-7.0)), Value(7.0), get(q2_81538, NM(495), SITE(121818))}; call(G.creek_3019, undefined, t192567, uint32_t(5)); });
(void)({ const Value t192568[] = {K2_81537, q2_81538, Value(0.0), made(SHAPE(1973), {TX(1076), Value(1.0), Value(2.0), TX(749), TX(12922)})}; call(G.one7_3016, undefined, t192568, uint32_t(4)); });
(void)({ const Value t192569 = P15_81540; ({ const Value t192570[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_81541))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t192569, NM(210), SITE(121819), t192570, uint32_t(3)); }); });
{ double e_81543 = 0.0;
for (; (e_81543 <= 10.0); (e_81543 = (e_81543 + 1.0))) {
(void)({ const Value t192572 = l_81542; ({ const Value t192573[] = {listed({Value(((1.0 + (0.5 * u_81541)) + ((e_81543 * 0.55) * ((u_81541 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t192574 = (3.4 + ((0.7 * std::sin((e_81543 * 0.5))) * u_81541)); (t192574 - (e_81543 * 0.02)); }))})}; invoke(t192572, NM(2), SITE(121820), t192573, uint32_t(1)); }); });
} }
(void)({ const Value t192575 = P15_81540; ({ const Value t192576[] = {listed({l_81542}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t192575, NM(210), SITE(121821), t192576, uint32_t(3)); }); });
return undefined;
}
// oldadit 96046
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81669 = c[0]; Value q2_81670 = c[1]; Value T6_81671 = c[2]; 
Value P15_81672 = f477(K2_81669, T6_81671, undefined);
(void)({ const Value t192877 = P15_81672; ({ const Value t192878[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t192879 = K2_81669; ({ const Value t192880[] = {({ const Value t192881 = get(K2_81669, NM(207), SITE(121988)); ({ const Value t192882[] = {({ const Value t192887 = ({ Value t192884; t192884 = ({ const Value t192886 = ({ Value t192885 = get(K2_81669, NM(646), SITE(121989)); element(t192885, get(get(K2_81669, NM(501), SITE(121990)), NM(650), SITE(121991))); }); if (t192886.none()) goto L192883; get(t192886, NM(619), SITE(121992)); }); L192883: t192884; }); truthy(t192887) ? t192887 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t192881, NM(193), SITE(121993), t192882, uint32_t(1)); }); }), Value(0.3)}; invoke(t192879, NM(584), SITE(121994), t192880, uint32_t(2)); }); })}; invoke(t192877, NM(562), SITE(121995), t192878, uint32_t(2)); }); });
(void)({ const Value t192888 = P15_81672; ({ const Value t192889[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t192888, NM(562), SITE(121996), t192889, uint32_t(2)); }); });
(void)({ const Value t192890 = P15_81672; ({ const Value t192891[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81671, NM(302), SITE(121997))))))}; invoke(t192890, NM(210), SITE(121998), t192891, uint32_t(3)); }); });
(void)({ const Value t192892 = P15_81672; ({ const Value t192893[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T6_81671, NM(302), SITE(121999))))))}; invoke(t192892, NM(210), SITE(122000), t192893, uint32_t(3)); }); });
(void)({ const Value t192894[] = {P15_81672, TX(12951), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_3022, undefined, t192894, uint32_t(6)); });
(void)({ const Value t192895 = P15_81672; ({ const Value t192896[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t192895, NM(562), SITE(122001), t192896, uint32_t(2)); }); });
if (((less(({ const Value t192897 = T6_81671; ({ const Value t192898[] = {Value(3.0)}; invoke(t192897, NM(61), SITE(122002), t192898, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K2_81669, NM(207), SITE(122003)), NM(630), SITE(122004)), Value(2.0), 0)) && less(get(get(K2_81669, NM(207), SITE(122005)), NM(630), SITE(122006)), Value((-7.0)), 1))) {
{ double e_81673 = 0.0;
for (; (e_81673 < 5.0); (e_81673 = (e_81673 + 1.0))) {
{
double t_81674 = ({ double t192900 = (num(get(K2_81669, NM(502), SITE(122007))) * 1.4); (t192900 + (e_81673 * 1.3)); }); double a2_81675 = (2.6 * std::sin(((t_81674 * 0.7) + e_81673))); double b_81676 = ((3.0 + (1.6 * std::sin(t_81674))) + (e_81673 * 0.5)); double f3_81677 = (0.2 * std::sin(({ double t192901 = (num(get(K2_81669, NM(502), SITE(122008))) * 16.0); (t192901 + e_81673); })));
(void)({ const Value t192902 = P15_81672; ({ const Value t192903[] = {listed({listed({Value((a2_81675 - 0.32)), Value((b_81676 + f3_81677))}), listed({Value(a2_81675), Value(b_81676)}), listed({Value((a2_81675 + 0.32)), Value((b_81676 + f3_81677))}), listed({Value(a2_81675), Value((b_81676 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t192902, NM(562), SITE(122009), t192903, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// prospector 96059
Value w13403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81678 = c[0]; Value q2_81679 = c[1]; Value T6_81680 = c[2]; 
Value P15_81681 = f477(K2_81678, T6_81680, undefined);
(void)({ const Value t192904[] = {P15_81681, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_3025, undefined, t192904, uint32_t(5)); });
(void)({ const Value t192905[] = {K2_81678, P15_81681, Value((-4.6)), Value(1.4), get(q2_81679, NM(495), SITE(122010))}; call(G.creek_3019, undefined, t192905, uint32_t(5)); });
(void)({ const Value t192906[] = {K2_81678, q2_81679, Value((-0.3)), made(SHAPE(2005), {TX(1235), Value((-1.0)), Value(2.0), TX(12501), TX(12952)})}; call(G.doer_3018, undefined, t192906, uint32_t(4)); });
(void)({ const Value t192907 = P15_81681; ({ const Value t192908[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t192907, NM(562), SITE(122011), t192908, uint32_t(2)); }); });
(void)({ const Value t192909 = K2_81678; ({ const Value t192910[] = {TX(1218), add(get(q2_81679, NM(103), SITE(122012)), Value(2.4)), get(q2_81679, NM(493), SITE(122013)), made(SHAPE(2006), {Value(1.0), TX(12953), Value(0.3), get(K2_81678, NM(502), SITE(122014))})}; invoke(t192909, NM(1156), SITE(122015), t192910, uint32_t(4)); }); });
(void)({ const Value t192911 = P15_81681; ({ const Value t192912[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t192911, NM(476), SITE(122016), t192912, uint32_t(5)); }); });
(void)({ const Value t192913 = P15_81681; ({ const Value t192914[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_81681, NM(190), SITE(122017)), Value(1.0)}; invoke(t192913, NM(210), SITE(122018), t192914, uint32_t(3)); }); });
return undefined;
}
// digteam 96094
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81702 = c[0]; Value q2_81703 = c[1]; Value T6_81704 = c[2]; 
Value P15_81705 = f477(K2_81702, T6_81704, undefined);
(void)({ const Value t192956 = P15_81705; ({ const Value t192957[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t192956, NM(562), SITE(122042), t192957, uint32_t(2)); }); });
(void)({ const Value t192958 = P15_81705; ({ const Value t192959[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_81704, NM(302), SITE(122043))))))}; invoke(t192958, NM(210), SITE(122044), t192959, uint32_t(3)); }); });
(void)({ const Value t192960 = P15_81705; ({ const Value t192961[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t192960, NM(564), SITE(122045), t192961, uint32_t(5)); }); });
(void)({ const Value t192962[] = {P15_81705, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_3023, undefined, t192962, uint32_t(5)); });
(void)({ const Value t192963[] = {K2_81702, q2_81703, Value((-2.4)), made(SHAPE(1584), {TX(1076), Value(1.0), Value(2.0), TX(11779)})}; call(G.one7_3016, undefined, t192963, uint32_t(4)); });
(void)({ const Value t192964[] = {K2_81702, q2_81703, Value(2.8), made(SHAPE(1584), {TX(1076), Value((-1.0)), Value(2.0), TX(11779)}), Value(1.0)}; call(G.one7_3016, undefined, t192964, uint32_t(5)); });
(void)({ const Value t192965[] = {K2_81702, q2_81703, Value(5.4), made(SHAPE(277), {Value((-1.0)), TX(1074)}), Value(2.0)}; call(G.one7_3016, undefined, t192965, uint32_t(5)); });
return undefined;
}
// function 96953
Value w13493(const Call& c) { (void)c;     Value v_82277 = c[0]; 
return Value((num(v_82277) * 0.7));
}
// h4 97690
Value f13528(double n4_82402, Value s2_82395) { Globals& G = *now_; 
return ({ const Value t194695[] = {s2_82395, Value(n4_82402)}; call(G.hash_268, undefined, t194695, uint32_t(2)); });
}
// umbrella 97886
Value w13558(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194936[] = {Value(7.0), G.umbrella4_3073}; call(G.set6_3065, undefined, t194936, uint32_t(2)); });
}
// tuft 97886
Value w13577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194955[] = {({ const Value t194956[] = {Value(8.0), G.tuft2_3083}; call(G.set6_3065, undefined, t194956, uint32_t(2)); })}; call(G.bare3_3089, undefined, t194955, uint32_t(1)); });
}
// hyenas 98311
Value w13634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82859 = c[0]; Value q2_82860 = c[1]; Value T6_82861 = c[2]; 
(void)f3002(K2_82859, q2_82860, T6_82861, TX(1550), ({ const Value t195309[] = {T6_82861, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3110, undefined, t195309, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_82862 = 0.0;
for (; (j_82862 < 1.0); (j_82862 = (j_82862 + 1.0))) {
(void)f3008(K2_82859, q2_82860, T6_82861, 10.0, 0.8);
} }
return undefined;
}
// barber 98629
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83119 = c[0]; Value q2_83120 = c[1]; Value T6_83121 = c[2]; 
Value P15_83122 = ({ const Value t196082[] = {K2_83119, q2_83120, T6_83121}; call(G.straight3_3109, undefined, t196082, uint32_t(3)); });
(void)({ const Value t196083 = P15_83122; ({ const Value t196084[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t196085 = T6_83121; ({ const Value t196086[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t196085, NM(204), SITE(123834), t196086, uint32_t(1)); }); })}; invoke(t196083, NM(476), SITE(123835), t196084, uint32_t(5)); }); });
(void)({ const Value t196087 = P15_83122; ({ const Value t196088[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t196089 = T6_83121; ({ const Value t196090[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t196089, NM(204), SITE(123836), t196090, uint32_t(1)); }); })}; invoke(t196087, NM(562), SITE(123837), t196088, uint32_t(2)); }); });
(void)({ const Value t196091 = P15_83122; ({ const Value t196092[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t196093 = T6_83121; ({ const Value t196094[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t196093, NM(204), SITE(123838), t196094, uint32_t(1)); }); })}; invoke(t196091, NM(476), SITE(123839), t196092, uint32_t(5)); }); });
(void)({ const Value t196095 = P15_83122; ({ const Value t196096[] = {TX(13067), Value(0.0), Value(2.08), Value(0.34), ({ const Value t196097 = K2_83119; ({ const Value t196098[] = {G.WHITE12_3097, Value(0.9)}; invoke(t196097, NM(555), SITE(123840), t196098, uint32_t(2)); }); })}; invoke(t196095, NM(39), SITE(123841), t196096, uint32_t(5)); }); });
(void)({ const Value t196099 = K2_83119; ({ const Value t196100[] = {Value((num(get(q2_83120, NM(103), SITE(123842))) - 0.2)), get(q2_83120, NM(493), SITE(123843)), ({ Obj* t196101 = object(4); copyInto(t196101, ({ const Value t196102 = K2_83119; ({ const Value t196103[] = {get(q2_83120, NM(495), SITE(123844))}; invoke(t196102, NM(631), SITE(123845), t196103, uint32_t(1)); }); })); t196101->put(NM(361), TX(1320)); t196101->put(NM(801), TX(1497)); t196101->put(NM(460), TX(13068)); Value{t196101}; })}; invoke(t196099, NM(505), SITE(123846), t196100, uint32_t(3)); }); });
(void)({ const Value t196104 = K2_83119; ({ const Value t196105[] = {add(get(q2_83120, NM(103), SITE(123847)), Value(0.5)), Value((num(get(q2_83120, NM(493), SITE(123848))) - 0.1)), ({ Obj* t196106 = object(3); copyInto(t196106, ({ const Value t196107 = K2_83119; ({ const Value t196108[] = {add(get(q2_83120, NM(495), SITE(123849)), Value(1.0))}; invoke(t196107, NM(631), SITE(123850), t196108, uint32_t(1)); }); })); t196106->put(NM(361), TX(1076)); t196106->put(NM(370), Value((-1.0))); Value{t196106}; })}; invoke(t196104, NM(505), SITE(123851), t196105, uint32_t(3)); }); });
(void)({ const Value t196109 = P15_83122; ({ const Value t196110[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t196111 = T6_83121; ({ const Value t196112[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t196111, NM(204), SITE(123852), t196112, uint32_t(1)); }); }), Value(true)}; invoke(t196109, NM(349), SITE(123853), t196110, uint32_t(5)); }); });
(void)({ const Value t196113 = P15_83122; ({ const Value t196114[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t196115 = T6_83121; ({ const Value t196116[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t196115, NM(204), SITE(123854), t196116, uint32_t(1)); }); })}; invoke(t196113, NM(562), SITE(123855), t196114, uint32_t(2)); }); });
return undefined;
}
// sheepfold 99113
Value w13747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83435 = c[0]; Value i_83436 = c[1]; Value T6_83437 = c[2]; 
if (!truthy(({ const Value t197035[] = {K2_83435, i_83436, Value((-18.0)), Value(18.0)}; call(G.wide2_3130, undefined, t197035, uint32_t(4)); }))) {
return undefined;
}
Value P15_83438 = ({ const Value t197036[] = {K2_83435, i_83436, T6_83437}; call(G.at9_3129, undefined, t197036, uint32_t(3)); }); Value s2_83439 = ({ const Value t197037 = T6_83437; ({ const Value t197038[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t197037, NM(559), SITE(124470), t197038, uint32_t(1)); }); });
(void)({ const Value t197039 = K2_83435; ({ const Value t197040[] = {made(SHAPE(2061), {get(i_83436, NM(103), SITE(124471)), add(get(i_83436, NM(493), SITE(124472)), Value(1.0)), get(i_83436, NM(492), SITE(124473)), get(T6_83437, NM(61), SITE(124474)), TX(1685)}), TX(1685), made(SHAPE(1546), {Value(9.0), Value(16.0)})}; invoke(t197039, NM(1575), SITE(124475), t197040, uint32_t(3)); }); });
Value l_83440 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_83441 = 0.0;
for (; (e_83441 <= 22.0); (e_83441 = (e_83441 + 1.0))) {
(void)({ const Value t197042 = l_83440; ({ const Value t197043[] = {listed({Value(((-11.0) + e_83441)), Value((0.95 + (0.14 * num(({ const Value t197044[] = {get(i_83436, NM(492), SITE(124476)), Value(e_83441)}; call(G.hash_268, undefined, t197044, uint32_t(2)); })))))})}; invoke(t197042, NM(2), SITE(124477), t197043, uint32_t(1)); }); });
} }
(void)({ const Value t197045 = l_83440; ({ const Value t197046[] = {listed({Value(11.0), Value(0.0)})}; invoke(t197045, NM(2), SITE(124478), t197046, uint32_t(1)); }); });
(void)({ const Value t197047 = P15_83438; ({ const Value t197048[] = {l_83440, s2_83439}; invoke(t197047, NM(562), SITE(124479), t197048, uint32_t(2)); }); });
(void)({ const Value t197049 = P15_83438; ({ const Value t197050[] = {({ Arr* t197051 = array(2); t197051->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t197051, ({ const Value t197052 = global(NM(122), SITE(124480)); ({ const Value t197053[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w13748, "", 2, {}, 2))}; invoke(t197052, NM(123), SITE(124481), t197053, uint32_t(2)); }); })); Value{t197051}; }), ({ const Value t197054[] = {K2_83435}; call(G.SKIRT_3126, undefined, t197054, uint32_t(1)); }), Value(0.7)}; invoke(t197049, NM(210), SITE(124482), t197050, uint32_t(3)); }); });
(void)({ const Value t197055[] = {K2_83435, P15_83438, get(T6_83437, NM(559), SITE(124483)), get(i_83436, NM(492), SITE(124484)), made(SHAPE(2062), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7679, undefined, t197055, uint32_t(5)); });
(void)({ const Value t197056 = K2_83435; ({ const Value t197057[] = {Value((num(get(i_83436, NM(103), SITE(124485))) - 13.0)), get(i_83436, NM(493), SITE(124486)), ({ Obj* t197058 = object(4); copyInto(t197058, ({ const Value t197059 = K2_83435; ({ const Value t197060[] = {Value(Jmod(num(get(i_83436, NM(492), SITE(124487))), 47.0))}; invoke(t197059, NM(631), SITE(124488), t197060, uint32_t(1)); }); })); t197058->put(NM(297), Value(2.0)); t197058->put(NM(469), TX(13083)); t197058->put(NM(84), TX(1389)); Value{t197058}; })}; invoke(t197056, NM(505), SITE(124489), t197057, uint32_t(3)); }); });
(void)({ const Value t197061 = K2_83435; ({ const Value t197062[] = {TX(966), Value((num(get(i_83436, NM(103), SITE(124490))) - 15.0)), get(i_83436, NM(493), SITE(124491)), made(SHAPE(1957), {Value(1.0), TX(13057), Value((num(get(K2_83435, NM(502), SITE(124492))) * 5.0))})}; invoke(t197061, NM(1156), SITE(124493), t197062, uint32_t(4)); }); });
return undefined;
}
// frond 100900
Value w13930(const Call& c) { Globals& G = *now_; (void)c;     Value x_84245 = c[0]; Value y_84246 = c[1]; Value a2_84247 = c[2]; Value len3_84248 = c[3]; Value drop4_84249 = c[4]; Value w_84250 = c[5]; Value t199398 = c[6]; if (t199398.undef()) t199398 = Value(4.0); Value cut3_84251 = t199398; 
Value up6_84252 = Value(array()); Value lo_84253 = Value(array()); double n3_84254 = (truthy(G.FINE2_3197) ? 7.0 : 3.0);
{ double i_84255 = 0.0;
for (; (i_84255 <= n3_84254); (i_84255 = (i_84255 + 1.0))) {
{
double u_84256 = (i_84255 / n3_84254); Value px3_84257 = add(x_84245, Value(((std::cos(num(a2_84247)) * num(len3_84248)) * u_84256))); double py2_84258 = ({ Value t199400 = add(y_84246, Value(((std::sin(num(a2_84247)) * num(len3_84248)) * u_84256))); (num(t199400) - ((num(drop4_84249) * u_84256) * u_84256)); }); double k_84259 = (num(w_84250) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_84256 * 0.95))))));
(void)({ const Value t199401 = up6_84252; ({ const Value t199402[] = {listed({px3_84257, Value((py2_84258 + (k_84259 * 0.35)))})}; invoke(t199401, NM(2), SITE(125982), t199402, uint32_t(1)); }); });
(void)({ const Value t199403 = lo_84253; ({ const Value t199404[] = {listed({px3_84257, Value((py2_84258 - (k_84259 * (truthy(({ const Value t199405 = cut3_84251; !truthy(t199405) ? t199405 : Value(Jmod(i_84255, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t199403, NM(2), SITE(125983), t199404, uint32_t(1)); }); });
}
} }
return ({ Arr* t199406 = array(2); spread(t199406, up6_84252); spread(t199406, ({ const Value t199407 = lo_84253; invoke(t199407, NM(59), SITE(125984), nullptr, uint32_t(0)); })); Value{t199406}; });
}
// X 100982
double f13940(Value y_84342, double form2_84328, double lean6_84331) { 
return ((form2_84328 == 1.0) ? 0.0 : ((lean6_84331 * num(y_84342)) * num(y_84342)));
}
// jungle 101122
Value w13961(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199703[] = {Value(8.0), ({ const Value t199704[] = {G.jungle_3207}; call(G.mid3_3216, undefined, t199704, uint32_t(1)); })}; call(G.set7_3193, undefined, t199703, uint32_t(2)); });
}
// ledboards 102525
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85035 = c[0]; Value i_85036 = c[1]; Value T6_85037 = c[2]; 
const Value t201470 = T6_85037; needObject(t201470); Value r4_85038 = get(t201470, NM(61), SITE(127197)); Value P15_85039 = ({ const Value t201471[] = {K2_85035, get(T6_85037, NM(477), SITE(127198)), add(get(T6_85037, NM(8), SITE(127199)), Value(1.0)), get(T6_85037, NM(302), SITE(127200)), get(T6_85037, NM(49), SITE(127201))}; call(G.pen5_3186, undefined, t201471, uint32_t(5)); }); Value mat5_85040 = ({ const Value t201472[] = {K2_85035}; call(G.near6_3183, undefined, t201472, uint32_t(1)); }); const Value t201473 = K2_85035; needObject(t201473); Value c2_85041 = get(t201473, NM(186), SITE(127202)); Value css12_85042 = get(t201473, NM(555), SITE(127203)); Value L5_85043 = get(t201473, NM(207), SITE(127204)); Value time_85044 = get(t201473, NM(502), SITE(127205)); Value q2_85045 = ({ Value t201475 = G.NEON3_3181; element(t201475, ({ Value t201474 = G.COLS3_3182; element(t201474, Jmod(num(get(i_85036, NM(492), SITE(127206))), 7.0)); })); }); Value q22_85046 = ({ Value t201477 = G.NEON3_3181; element(t201477, ({ Value t201476 = G.COLS3_3182; element(t201476, Jmod(num(add(get(i_85036, NM(492), SITE(127207)), Value(3.0))), 7.0)); })); }); double H7_85047 = 9.0; double W9_85048 = 15.0; double on14_85049 = (0.45 + (0.55 * num(get(L5_85043, NM(65), SITE(127208)))));
(void)({ const double t201478 = 1.0; set(c2_85041, NM(290), Value(t201478), SITE(127209)); t201478; });
(void)({ const Value t201479 = P15_85039; ({ const Value t201480[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H7_85047), ({ const Value t201481[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_85040, undefined, t201481, uint32_t(1)); })}; invoke(t201479, NM(476), SITE(127210), t201480, uint32_t(5)); }); });
(void)({ const Value t201482 = P15_85039; ({ const Value t201483[] = {Value((((-W9_85048) / 2.0) - 0.3)), Value((H7_85047 - 0.3)), Value((W9_85048 + 0.6)), Value(7.6), ({ const Value t201484[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_85040, undefined, t201484, uint32_t(1)); })}; invoke(t201482, NM(476), SITE(127211), t201483, uint32_t(5)); }); });
(void)({ const Value t201485[] = {K2_85035, ({ const Value t201486 = P15_85039; ({ const Value t201487[] = {Value(0.0)}; invoke(t201486, NM(477), SITE(127212), t201487, uint32_t(1)); }); }), ({ const Value t201488 = P15_85039; ({ const Value t201489[] = {Value((H7_85047 + 3.5))}; invoke(t201488, NM(560), SITE(127213), t201489, uint32_t(1)); }); }), Value((17.0 * num(get(T6_85037, NM(302), SITE(127214))))), q2_85045, Value((0.3 * num(get(L5_85043, NM(65), SITE(127215)))))}; call(G.glow3_3187, undefined, t201485, uint32_t(6)); });
(void)({ const Value t201490 = c2_85041; invoke(t201490, NM(35), SITE(127216), nullptr, uint32_t(0)); });
(void)({ const Value t201491 = c2_85041; invoke(t201491, NM(119), SITE(127217), nullptr, uint32_t(0)); });
(void)({ const Value t201492 = c2_85041; ({ const Value t201493[] = {({ const Value t201494 = P15_85039; ({ const Value t201495[] = {Value(((-W9_85048) / 2.0))}; invoke(t201494, NM(477), SITE(127218), t201495, uint32_t(1)); }); }), ({ const Value t201496 = P15_85039; ({ const Value t201497[] = {Value((H7_85047 + 7.0))}; invoke(t201496, NM(560), SITE(127219), t201497, uint32_t(1)); }); }), Value((W9_85048 * num(get(T6_85037, NM(302), SITE(127220))))), Value((7.0 * num(get(T6_85037, NM(302), SITE(127221)))))}; invoke(t201492, NM(120), SITE(127222), t201493, uint32_t(4)); }); });
(void)({ const Value t201498 = c2_85041; invoke(t201498, NM(121), SITE(127223), nullptr, uint32_t(0)); });
(void)({ const Value t201502 = ({ const Value t201499[] = {({ const Value t201500 = K2_85035; ({ const Value t201501[] = {G.BLACK12_3178, q2_85045, Value((0.16 * on14_85049))}; invoke(t201500, NM(556), SITE(127224), t201501, uint32_t(3)); }); })}; call(css12_85042, undefined, t201499, uint32_t(1)); }); set(c2_85041, NM(27), t201502, SITE(127225)); t201502; });
(void)({ const Value t201503 = c2_85041; ({ const Value t201504[] = {({ const Value t201505 = P15_85039; ({ const Value t201506[] = {Value(((-W9_85048) / 2.0))}; invoke(t201505, NM(477), SITE(127226), t201506, uint32_t(1)); }); }), ({ const Value t201507 = P15_85039; ({ const Value t201508[] = {Value((H7_85047 + 7.0))}; invoke(t201507, NM(560), SITE(127227), t201508, uint32_t(1)); }); }), Value((W9_85048 * num(get(T6_85037, NM(302), SITE(127228))))), Value((7.0 * num(get(T6_85037, NM(302), SITE(127229)))))}; invoke(t201503, NM(46), SITE(127230), t201504, uint32_t(4)); }); });
double k_85050 = Jmod(std::floor(num(({ double t201509 = (num(time_85044) / 7.0); add(Value(t201509), get(i_85036, NM(492), SITE(127231))); }))), 3.0); double u_85051 = Jmod((num(time_85044) / 7.0), 1.0);
if ((k_85050 == 0.0)) {
{
Value x_85052 = ({ const Value t201510[] = {Value((-10.0)), Value(10.0), Value(u_85051)}; call(G.mix3_265, undefined, t201510, uint32_t(3)); });
(void)({ const Value t201511 = P15_85039; ({ const Value t201512[] = {listed({listed({Value((num(x_85052) - 3.0)), Value((H7_85047 + 3.5))}), listed({Value((num(x_85052) - 1.0)), Value((H7_85047 + 6.2)), add(x_85052, Value(2.4)), Value((H7_85047 + 3.6))}), listed({Value((num(x_85052) - 1.0)), Value((H7_85047 + 1.0)), Value((num(x_85052) - 3.0)), Value((H7_85047 + 3.5))})}), ({ const Value t201513[] = {q22_85046, Value(on14_85049)}; call(css12_85042, undefined, t201513, uint32_t(2)); }), Value(false)}; invoke(t201511, NM(747), SITE(127232), t201512, uint32_t(3)); }); });
(void)({ const Value t201514 = P15_85039; ({ const Value t201515[] = {listed({listed({Value((num(x_85052) - 2.6)), Value((H7_85047 + 3.5))}), listed({Value((num(x_85052) - 4.6)), Value((H7_85047 + 5.2))}), listed({Value((num(x_85052) - 4.2)), Value((H7_85047 + 3.5))}), listed({Value((num(x_85052) - 4.6)), Value((H7_85047 + 1.9))})}), ({ const Value t201516[] = {q22_85046, Value(on14_85049)}; call(css12_85042, undefined, t201516, uint32_t(2)); }), Value(false)}; invoke(t201514, NM(562), SITE(127233), t201515, uint32_t(3)); }); });
(void)({ const Value t201517 = P15_85039; ({ const Value t201518[] = {add(x_85052, Value(1.2)), Value((H7_85047 + 4.0)), Value(0.3), ({ const Value t201519[] = {G.BLACK12_3178, Value(0.9)}; call(css12_85042, undefined, t201519, uint32_t(2)); })}; invoke(t201517, NM(349), SITE(127234), t201518, uint32_t(4)); }); });
{ double e_85053 = 0.0;
for (; (e_85053 < 6.0); (e_85053 = (e_85053 + 1.0))) {
{
const Value t201521 = listOf(f418(time_85044, Value(0.13), Value(e_85053), Value(53.0))); Value u2_85054 = element(t201521, 0.0); Value r5_85055 = element(t201521, 1.0);
(void)({ const Value t201522 = P15_85039; ({ const Value t201523[] = {Value(((-7.0) + (14.0 * num(({ const Value t201524[] = {Value(1.0)}; call(r5_85055, undefined, t201524, uint32_t(1)); }))))), Value((H7_85047 + (7.0 * num(u2_85054)))), Value((0.14 + (0.14 * num(({ const Value t201525[] = {Value(2.0)}; call(r5_85055, undefined, t201525, uint32_t(1)); }))))), ({ const Value t201526[] = {G.WHITE14_3176, Value((0.5 * on14_85049))}; call(css12_85042, undefined, t201526, uint32_t(2)); })}; invoke(t201522, NM(349), SITE(127235), t201523, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_85050 == 1.0)) {
{
double o_85056 = std::sin((u_85051 * M_PI));
{ double e_85057 = 0.0;
for (; (e_85057 < 8.0); (e_85057 = (e_85057 + 1.0))) {
{
double a2_85058 = ({ double t201529 = (({ double t201528 = e_85057; (t201528 * G.TAU41_3175); }) / 8.0); (t201529 + (num(time_85044) * 0.2)); });
(void)({ const Value t201530 = P15_85039; ({ const Value t201531[] = {listed({listed({Value(0.0), Value((H7_85047 + 3.5))}), listed({Value(((std::cos((a2_85058 - 0.3)) * 3.0) * o_85056)), Value(((H7_85047 + 3.5) + ((std::sin((a2_85058 - 0.3)) * 3.0) * o_85056))), Value(((std::cos(a2_85058) * 3.4) * o_85056)), Value(((H7_85047 + 3.5) + ((std::sin(a2_85058) * 3.4) * o_85056)))}), listed({Value(((std::cos((a2_85058 + 0.3)) * 3.0) * o_85056)), Value(((H7_85047 + 3.5) + ((std::sin((a2_85058 + 0.3)) * 3.0) * o_85056))), Value(0.0), Value((H7_85047 + 3.5))})}), ({ const Value t201532[] = {(truthy(double(i32(e_85057) & i32(1.0))) ? q2_85045 : q22_85046), Value(on14_85049)}; call(css12_85042, undefined, t201532, uint32_t(2)); }), Value(false)}; invoke(t201530, NM(747), SITE(127236), t201531, uint32_t(3)); }); });
}
} }
(void)({ const Value t201533 = P15_85039; ({ const Value t201534[] = {Value(0.0), Value((H7_85047 + 3.5)), Value(0.8), ({ const Value t201535[] = {get(G.NEON3_3181, NM(1111), SITE(127237)), Value(on14_85049)}; call(css12_85042, undefined, t201535, uint32_t(2)); })}; invoke(t201533, NM(349), SITE(127238), t201534, uint32_t(4)); }); });
}
} else {
{
Value t_85059 = ({ const Value t201536[] = {K2_85035, get(i_85036, NM(103), SITE(127239)), get(i_85036, NM(492), SITE(127240))}; call(G.shopAt_3230, undefined, t201536, uint32_t(3)); });
(void)({ const Value t201537 = P15_85039; ({ const Value t201538[] = {t_85059, ({ const Value t201539[] = {Value(12.0), Value((-12.0)), Value(u_85051)}; call(G.mix3_265, undefined, t201539, uint32_t(3)); }), Value((H7_85047 + 2.2)), Value(3.4), ({ const Value t201540[] = {({ const Value t201541 = K2_85035; ({ const Value t201542[] = {q2_85045, G.WHITE14_3176, Value(0.4)}; invoke(t201541, NM(556), SITE(127241), t201542, uint32_t(3)); }); }), Value(on14_85049)}; call(css12_85042, undefined, t201540, uint32_t(2)); })}; invoke(t201537, NM(39), SITE(127242), t201538, uint32_t(5)); }); });
(void)({ const Value t201543 = P15_85039; ({ const Value t201544[] = {Value(((-W9_85048) / 2.0)), Value((H7_85047 + 1.0)), Value((W9_85048 * u_85051)), Value(0.4), ({ const Value t201545[] = {q22_85046, Value(on14_85049)}; call(css12_85042, undefined, t201545, uint32_t(2)); }), Value(false)}; invoke(t201543, NM(476), SITE(127243), t201544, uint32_t(6)); }); });
}
}
}
if (less(get(T6_85037, NM(302), SITE(127244)), Value(4.0), 1)) {
{
(void)({ const Value t201546 = c2_85041; invoke(t201546, NM(119), SITE(127245), nullptr, uint32_t(0)); });
{ double e_85060 = 1.0;
for (; (e_85060 < 30.0); (e_85060 = (e_85060 + 1.0))) {
{
(void)({ const Value t201548 = c2_85041; ({ const Value t201549[] = {({ const Value t201550 = P15_85039; ({ const Value t201551[] = {Value((((-W9_85048) / 2.0) + (e_85060 * 0.5)))}; invoke(t201550, NM(477), SITE(127246), t201551, uint32_t(1)); }); }), ({ const Value t201552 = P15_85039; ({ const Value t201553[] = {Value(H7_85047)}; invoke(t201552, NM(560), SITE(127247), t201553, uint32_t(1)); }); })}; invoke(t201548, NM(326), SITE(127248), t201549, uint32_t(2)); }); });
(void)({ const Value t201554 = c2_85041; ({ const Value t201555[] = {({ const Value t201556 = P15_85039; ({ const Value t201557[] = {Value((((-W9_85048) / 2.0) + (e_85060 * 0.5)))}; invoke(t201556, NM(477), SITE(127249), t201557, uint32_t(1)); }); }), ({ const Value t201558 = P15_85039; ({ const Value t201559[] = {Value((H7_85047 + 7.0))}; invoke(t201558, NM(560), SITE(127250), t201559, uint32_t(1)); }); })}; invoke(t201554, NM(276), SITE(127251), t201555, uint32_t(2)); }); });
}
} }
(void)({ const Value t201561 = ({ const Value t201560[] = {G.BLACK12_3178, Value(0.28)}; call(css12_85042, undefined, t201560, uint32_t(2)); }); set(c2_85041, NM(289), t201561, SITE(127252)); t201561; });
(void)({ const double t201562 = 0.6; set(c2_85041, NM(290), Value(t201562), SITE(127253)); t201562; });
(void)({ const Value t201563 = c2_85041; invoke(t201563, NM(291), SITE(127254), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201564 = c2_85041; invoke(t201564, NM(40), SITE(127255), nullptr, uint32_t(0)); });
(void)({ r4_85038; undefined; });
return undefined;
}
// plain5 103563
Value w14119(const Call& c) { Globals& G = *now_; (void)c;     Value X_85610 = c[0]; Value z_85611 = c[1]; Value base11_85612 = c[2]; Value k_85613 = c[3]; Value sd_85614 = c[4]; 
double n3_85615 = ({ double t203035 = (num(({ const Value t203033[] = {sd_85614, k_85613, Value((num(X_85610) / ((num(z_85611) * 0.4) + 220.0)))}; call(G.noise_269, undefined, t203033, uint32_t(3)); })) * 0.7); (t203035 + (num(({ const Value t203034[] = {sd_85614, add(k_85613, Value(40.0)), Value((num(X_85610) / ((num(z_85611) * 0.14) + 60.0)))}; call(G.noise_269, undefined, t203034, uint32_t(3)); })) * 0.3)); }); double r4_85616 = (1.06 - Jhypot(num(({ const Value t203036[] = {sd_85614, add(k_85613, Value(100.0)), Value((num(X_85610) / ((num(z_85611) * 0.3) + 800.0)))}; call(G.noise_269, undefined, t203036, uint32_t(3)); })), 0.16));
return Value(({ double t203037 = ((num(base11_85612) - 0.8) + ((Jmin(num(z_85611), 900.0) * 0.004) * n3_85615)); (t203037 + (less(z_85611, Value(5000.0), 0) ? 0.0 : ((less(z_85611, Value(9000.0), 0) ? 90.0 : (less(z_85611, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r4_85616) * r4_85616)) + (0.3 * n3_85615))))); }));
}
// function 104156
Value w14125(const Call& c) { (void)c;   const Value K2_85655 = c.fn->held_()[0];  Value q2_85658 = c[0]; 
return Value(((equal(get(q2_85658, NM(83), SITE(128328)), TX(492)) && ({ double t203106 = (num(get(q2_85658, NM(103), SITE(128329))) - 700.0); less(Value(t203106), get(K2_85655, NM(103), SITE(128330)), 0); })) && ({ Value t203107 = add(get(q2_85658, NM(101), SITE(128331)), Value(700.0)); less(t203107, get(K2_85655, NM(103), SITE(128332)), 1); })));
}
// lakes 105312
Value w14232(const Call& c) { (void)c;     Value sd_86503 = c[0]; Value X_86504 = c[1]; 
double G23_86505 = 8600.0; double i_86506 = std::floor((num(X_86504) / G23_86505));
return ({ const Value t205623 = ({ const Value t205621 = listed({Value((i_86506 - 1.0)), Value(i_86506), Value((i_86506 + 1.0))}); ({ const Value t205622[] = {Value(function(w14233, "", 1, {sd_86503}, 2))}; invoke(t205621, NM(70), SITE(129853), t205622, uint32_t(1)); }); }); ({ const Value t205624[] = {Value(function(w14234, "", 1, {sd_86503, Value(G23_86505)}, 2))}; invoke(t205623, NM(16), SITE(129854), t205624, uint32_t(1)); }); });
}
// capefarm 105766
Value w14243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86571 = c[0]; Value i_86572 = c[1]; Value T6_86573 = c[2]; 
const Value t205701 = T6_86573; needObject(t205701); Value r4_86574 = get(t205701, NM(61), SITE(129862)); Value d_86575 = ({ const Value t205702[] = {T6_86573}; call(G.flip2_3305, undefined, t205702, uint32_t(1)); }); double k_86576 = double(i32((num(({ const Value t205703[] = {Value(2.0)}; call(r4_86574, undefined, t205703, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86578 = ({ const Value t205704[] = {K2_86571, T6_86573, d_86575}; call(G.P02_3302, undefined, t205704, uint32_t(3)); });
for (Walk t205705(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t205705.next();) { Value a2_86582 = t205705.now();
(void)({ Value t205708 = ({ Value t205706 = get(i_86572, NM(103), SITE(129863)); add(t205706, Value((num(d_86575) * num(a2_86582)))); }); Value t205709 = add(get(i_86572, NM(493), SITE(129864)), Value(2.0)); double t205710 = (11.0 + (3.0 * num(({ const Value t205707[] = {add(a2_86582, Value(60.0))}; call(r4_86574, undefined, t205707, uint32_t(1)); })))); double t205711 = double(i32(num(add(get(i_86572, NM(492), SITE(129865)), a2_86582))) & i32(63.0)); f2999(K2_86571, TX(1980), t205708, t205709, Value(t205710), Value(t205711), get(T6_86573, NM(559), SITE(129866)), undefined, undefined); });
}
(void)({ Value t205713 = get(T6_86573, NM(559), SITE(129867)); f3245(K2_86571, P15_86578, t205713, r4_86574, (19.0 + (4.0 * num(({ const Value t205712[] = {Value(3.0)}; call(r4_86574, undefined, t205712, uint32_t(1)); })))), k_86576); });
Value Q6_86579 = ({ const Value t205714[] = {K2_86571, f14244(24.0, K2_86571, i_86572, d_86575), add(get(T6_86573, NM(8), SITE(129868)), Value(1.0)), get(T6_86573, NM(302), SITE(129869)), get(T6_86573, NM(49), SITE(129870)), d_86575}; call(G.pen5_3186, undefined, t205714, uint32_t(6)); });
(void)({ Value t205715 = get(T6_86573, NM(559), SITE(129871)); f3245(K2_86571, Q6_86579, t205715, Value(function(w14245, "", 1, {r4_86574}, 2)), 11.0, Jmod((k_86576 + 1.0), 3.0)); });
Value w_86580 = ({ const Value t205716 = T6_86573; ({ const Value t205717[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205716, NM(559), SITE(129872), t205717, uint32_t(1)); }); });
(void)({ const Value t205718 = P15_86578; ({ const Value t205719[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_86580}; invoke(t205718, NM(476), SITE(129873), t205719, uint32_t(5)); }); });
(void)({ const Value t205720 = P15_86578; ({ const Value t205721[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_86580}; invoke(t205720, NM(476), SITE(129874), t205721, uint32_t(5)); }); });
(void)({ const Value t205722 = P15_86578; ({ const Value t205723[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_86580}; invoke(t205722, NM(747), SITE(129875), t205723, uint32_t(2)); }); });
(void)({ const Value t205724 = P15_86578; ({ const Value t205725[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t205726 = T6_86573; ({ const Value t205727[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t205726, NM(559), SITE(129876), t205727, uint32_t(1)); }); })}; invoke(t205724, NM(562), SITE(129877), t205725, uint32_t(2)); }); });
(void)({ const Value t205728 = P15_86578; ({ const Value t205729[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_86580, Value(Jmax(1.0, (0.3 * num(get(T6_86573, NM(302), SITE(129878))))))}; invoke(t205728, NM(210), SITE(129879), t205729, uint32_t(3)); }); });
if (less(get(get(K2_86571, NM(207), SITE(129880)), NM(65), SITE(129881)), Value(0.01), 1)) {
(void)({ const Value t205730[] = {K2_86571, P15_86578, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_3298, Value(1.0), Value(2.6)}; call(G.lampRow_3246, undefined, t205730, uint32_t(6)); });
}
return undefined;
}
// u 105834
double f14250(double y_86624) { 
return (2.7 - (0.06 * y_86624));
}
// boma 106008
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86745 = c[0]; Value i_86746 = c[1]; Value T6_86747 = c[2]; 
const Value t206284 = T6_86747; needObject(t206284); Value r4_86748 = get(t206284, NM(61), SITE(130208)); Value P15_86749 = ({ const Value t206285[] = {K2_86745, T6_86747}; call(G.P02_3302, undefined, t206285, uint32_t(2)); }); Value mud_86750 = ({ const Value t206286 = T6_86747; ({ const Value t206287[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t206286, NM(559), SITE(130209), t206287, uint32_t(1)); }); });
{ double e_86753 = 0.0;
for (; (e_86753 < 5.0); (e_86753 = (e_86753 + 1.0))) {
{
double a2_86754 = ({ double t206290 = ((-24.0) + (e_86753 * 11.0)); (t206290 + (2.0 * num(({ const Value t206289[] = {Value(e_86753)}; call(r4_86748, undefined, t206289, uint32_t(1)); })))); });
(void)({ const Value t206291 = P15_86749; ({ const Value t206292[] = {listed({listed({Value(a2_86754), Value(0.0)}), listed({Value(a2_86754), Value(1.2), Value((a2_86754 + 0.8)), Value(1.5)}), listed({Value((a2_86754 + 3.0)), Value(1.9), Value((a2_86754 + 5.6)), Value(1.5)}), listed({Value((a2_86754 + 6.4)), Value(1.2), Value((a2_86754 + 6.4)), Value(0.0)})}), mud_86750}; invoke(t206291, NM(747), SITE(130210), t206292, uint32_t(2)); }); });
(void)({ const Value t206293 = P15_86749; ({ const Value t206294[] = {listed({listed({Value((a2_86754 + 2.4)), Value(0.0)}), listed({Value((a2_86754 + 2.4)), Value(1.1)}), listed({Value((a2_86754 + 3.2)), Value(1.1)}), listed({Value((a2_86754 + 3.2)), Value(0.0)})}), ({ const Value t206295[] = {K2_86745, Value(0.6)}; call(G.shade8_3304, undefined, t206295, uint32_t(2)); })}; invoke(t206293, NM(562), SITE(130211), t206294, uint32_t(2)); }); });
if (less(get(T6_86747, NM(302), SITE(130212)), Value(3.0), 1)) {
(void)({ const Value t206296 = P15_86749; ({ const Value t206297[] = {listed({listed({listed({Value((a2_86754 + 0.4)), Value(0.7)}), listed({Value((a2_86754 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_86754 + 1.0)), Value(1.2)}), listed({Value((a2_86754 + 5.6)), Value(1.2)})})}), ({ const Value t206298[] = {K2_86745, Value(0.12)}; call(G.shade8_3304, undefined, t206298, uint32_t(2)); }), Value(0.7)}; invoke(t206296, NM(210), SITE(130213), t206297, uint32_t(3)); }); });
}
}
} }
Value d_86751 = ({ const Value t206299[] = {K2_86745, get(i_86746, NM(492), SITE(130214))}; call(G.day10_3092, undefined, t206299, uint32_t(2)); }); Value l_86752 = Value(array());
{ double e_86755 = 0.0;
for (; (e_86755 < 5.0); (e_86755 = (e_86755 + 1.0))) {
(void)({ const Value t206301 = K2_86745; ({ const Value t206302[] = {((e_86755 == 3.0) ? TX(1142) : TX(1610)), Value(({ double t206303 = (num(get(i_86746, NM(103), SITE(130215))) - 14.0); (t206303 + (e_86755 * 6.4)); })), Value((num(get(i_86746, NM(493), SITE(130216))) - 1.0)), made(SHAPE(2099), {Value((truthy(double(i32(e_86755) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_86755) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t206304 = get(K2_86745, NM(502), SITE(130217)); add(t206304, Value(e_86755)); }), TX(12519), Value(double(i32(e_86755) & i32(3.0)))})}; invoke(t206301, NM(1156), SITE(130218), t206302, uint32_t(4)); }); });
} }
{ double e_86756 = 0.0;
for (; (e_86756 < 40.0); (e_86756 = (e_86756 + 1.0))) {
{
double a2_86757 = ((-31.0) + (e_86756 * 1.6));
(void)({ const Value t206306 = l_86752; ({ const Value t206307[] = {listed({listed({Value(a2_86757), Value(0.0)}), listed({Value((a2_86757 + (1.3 * (num(({ const Value t206308[] = {get(i_86746, NM(492), SITE(130219)), Value(e_86756)}; call(G.hash_268, undefined, t206308, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t206309[] = {Value(e_86756), get(i_86746, NM(492), SITE(130220))}; call(G.hash_268, undefined, t206309, uint32_t(2)); })))))})}), listed({listed({Value((a2_86757 + 0.6)), Value(0.0)}), listed({Value((a2_86757 - 0.5)), Value(0.9)})})}; invoke(t206306, NM(2), SITE(130221), t206307, uint32_t(2)); }); });
}
} }
(void)({ const Value t206310 = P15_86749; ({ const Value t206311[] = {l_86752, ({ const Value t206312 = T6_86747; ({ const Value t206313[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t206312, NM(559), SITE(130222), t206313, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86747, NM(302), SITE(130223))))))}; invoke(t206310, NM(210), SITE(130224), t206311, uint32_t(3)); }); });
(void)({ const Value t206314[] = {K2_86745, d_86751, Value(function(w14268, "", 0, {K2_86745, i_86746}, 2))}; call(G.show_3094, undefined, t206314, uint32_t(3)); });
if (less(get(get(K2_86745, NM(207), SITE(130225)), NM(65), SITE(130226)), Value(0.01), 1)) {
(void)({ const Value t206315[] = {K2_86745, Value((1.0 - num(d_86751))), Value(function(w14269, "", 0, {K2_86745, P15_86749}, 2))}; call(G.show_3094, undefined, t206315, uint32_t(3)); });
}
return undefined;
}
// dhowyard 106246
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86932 = c[0]; Value i_86933 = c[1]; Value T6_86934 = c[2]; 
Value P15_86935 = ({ const Value t206872[] = {K2_86932, T6_86934, ({ const Value t206873[] = {T6_86934}; call(G.flip2_3305, undefined, t206873, uint32_t(1)); }), Value(2.0)}; call(G.P02_3302, undefined, t206872, uint32_t(4)); }); Value wood5_86936 = ({ const Value t206874 = T6_86934; ({ const Value t206875[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t206874, NM(559), SITE(130532), t206875, uint32_t(1)); }); }); Value rib_86937 = ({ const Value t206876 = T6_86934; ({ const Value t206877[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t206876, NM(559), SITE(130533), t206877, uint32_t(1)); }); });
(void)({ const Value t206878 = P15_86935; ({ const Value t206879[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_86936}; invoke(t206878, NM(747), SITE(130534), t206879, uint32_t(2)); }); });
(void)({ const Value t206880 = P15_86935; ({ const Value t206881[] = {({ const Value t206882 = global(NM(122), SITE(130535)); ({ const Value t206883[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14291, "", 2, {}, 2))}; invoke(t206882, NM(123), SITE(130536), t206883, uint32_t(2)); }); }), rib_86937, Value(Jmax(1.2, (0.2 * num(get(T6_86934, NM(302), SITE(130537))))))}; invoke(t206880, NM(210), SITE(130538), t206881, uint32_t(3)); }); });
(void)({ const Value t206884 = P15_86935; ({ const Value t206885[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t206886[] = {K2_86932, Value(0.24)}; call(G.shade8_3304, undefined, t206886, uint32_t(2)); }), Value(0.8)}; invoke(t206884, NM(210), SITE(130539), t206885, uint32_t(3)); }); });
(void)({ const Value t206887 = P15_86935; ({ const Value t206888[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t206889 = T6_86934; ({ const Value t206890[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t206889, NM(559), SITE(130540), t206890, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_86934, NM(302), SITE(130541))))))}; invoke(t206887, NM(210), SITE(130542), t206888, uint32_t(3)); }); });
(void)({ const Value t206891[] = {K2_86932, ({ const Value t206892[] = {K2_86932, get(i_86933, NM(492), SITE(130543))}; call(G.day10_3092, undefined, t206892, uint32_t(2)); }), Value(function(w14292, "", 0, {K2_86932, i_86933}, 2))}; call(G.show_3094, undefined, t206891, uint32_t(3)); });
(void)({ Value t206893 = add(get(i_86933, NM(103), SITE(130544)), Value(17.0)); Value t206894 = add(get(i_86933, NM(493), SITE(130545)), Value(1.0)); f2999(K2_86932, TX(2239), t206893, t206894, Value(11.0), Value(2.0), get(T6_86934, NM(559), SITE(130546)), undefined, undefined); });
(void)({ double t206895 = (num(get(i_86933, NM(103), SITE(130547))) - 15.0); Value t206896 = add(get(i_86933, NM(493), SITE(130548)), Value(1.0)); f2999(K2_86932, TX(2239), Value(t206895), t206896, Value(9.0), Value(4.0), get(T6_86934, NM(559), SITE(130549)), undefined, undefined); });
(void)({ const Value t206897 = P15_86935; ({ const Value t206898[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_86937, Value(Jmax(1.4, (0.3 * num(get(T6_86934, NM(302), SITE(130550))))))}; invoke(t206897, NM(210), SITE(130551), t206898, uint32_t(3)); }); });
return undefined;
}
// function 106343
Value w14300(const Call& c) { (void)c;     Value __87004 = c[0]; Value e_87005 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87005) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_87005) * 3.44))), Value(14.6)})});
}
// grapepickers 106498
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87103 = c[0]; Value q2_87104 = c[1]; Value T6_87105 = c[2]; 
Value f3_87106 = get(T6_87105, NM(204), SITE(130875));
{ double j_87108 = 0.0;
for (; (j_87108 < 4.0); (j_87108 = (j_87108 + 1.0))) {
(void)({ const Value t207431 = K2_87103; ({ const Value t207432[] = {Value(({ double t207433 = (num(get(q2_87104, NM(103), SITE(130876))) - 6.0); (t207433 + (j_87108 * 3.2)); })), ({ Value t207434 = get(q2_87104, NM(493), SITE(130877)); add(t207434, Value(double(i32(j_87108) & i32(1.0)))); }), ({ Obj* t207435 = object(5); copyInto(t207435, ({ const Value t207436 = K2_87103; ({ const Value t207437[] = {({ Value t207438 = get(q2_87104, NM(495), SITE(130878)); add(t207438, Value(j_87108)); })}; invoke(t207436, NM(631), SITE(130879), t207437, uint32_t(1)); }); })); t207435->put(NM(361), TX(1076)); t207435->put(NM(370), Value((truthy(double(i32(j_87108) & i32(1.0))) ? (-1.0) : 1.0))); t207435->put(NM(297), Value(1.0)); t207435->put(NM(469), ({ Value t207439 = listed({TX(13084), TX(13056), TX(13198)}); element(t207439, Jmod(j_87108, 3.0)); })); Value{t207435}; })}; invoke(t207431, NM(505), SITE(130880), t207432, uint32_t(3)); }); });
} }
Value P15_87107 = ({ const Value t207440[] = {K2_87103, get(T6_87105, NM(7), SITE(130881)), get(T6_87105, NM(8), SITE(130882)), get(T6_87105, NM(302), SITE(130883)), get(T6_87105, NM(190), SITE(130884))}; call(G.pen5_3186, undefined, t207440, uint32_t(5)); });
{ double e_87109 = 0.0;
for (; (e_87109 < 5.0); (e_87109 = (e_87109 + 1.0))) {
{
(void)({ const Value t207442 = P15_87107; ({ const Value t207443[] = {Value((4.6 + (Jmod(e_87109, 3.0) * 0.72))), Value((double(i32((e_87109 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t207444[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_87106, undefined, t207444, uint32_t(1)); })}; invoke(t207442, NM(476), SITE(130885), t207443, uint32_t(5)); }); });
(void)({ const Value t207445 = P15_87107; ({ const Value t207446[] = {({ const Value t207447[] = {Value(double(i32(num(({ Value t207448 = get(q2_87104, NM(495), SITE(130886)); add(t207448, Value(e_87109)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_87109, 3.0) * 0.72))), Value(((double(i32((e_87109 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t207447, uint32_t(7)); }), ({ const Value t207449[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_87106, undefined, t207449, uint32_t(1)); }), Value(false)}; invoke(t207445, NM(562), SITE(130887), t207446, uint32_t(3)); }); });
}
} }
(void)({ const Value t207450 = K2_87103; ({ const Value t207451[] = {made(SHAPE(521), {TX(180), add(get(q2_87104, NM(103), SITE(130888)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(13199), Value(0.0), Value(1.0), Value(true)}), get(q2_87104, NM(493), SITE(130889)), Value(function(w14317, "", 1, {q2_87104, K2_87103}, 2))}; invoke(t207450, NM(1601), SITE(130890), t207451, uint32_t(3)); }); });
return undefined;
}
// green3 106727
Value w14342(const Call& c) { Globals& G = *now_; (void)c;     Value d_87280 = c[0]; 
return (less(d_87280, Value(105.0), 0) ? Value(1.0) : (less(d_87280, Value(170.0), 0) ? Value((1.0 - num(({ const Value t207908[] = {d_87280, Value(105.0), Value(170.0)}; call(G.ease_267, undefined, t207908, uint32_t(3)); })))) : ({ const Value t207909[] = {d_87280, Value(322.0), Value(362.0)}; call(G.ease_267, undefined, t207909, uint32_t(3)); })));
}
// byCape 106789
Value w14365(const Call& c) { (void)c;     Value a2_87391 = c[0]; Value b_87392 = c[1]; Value t208027 = c[2]; if (t208027.undef()) t208027 = Value(1.0); Value most2_87393 = t208027; 
return Value(function(w14366, "", 1, {a2_87391, b_87392, most2_87393}, 2));
}
// species 108850
Value w14517(const Call& c) { (void)c;     Value r4_87801 = c[0]; 
return (less(r4_87801, Value(0.56), 0) ? listed({TX(34), Value(6.0), Value(13.0)}) : (less(r4_87801, Value(0.7), 0) ? listed({TX(2564), Value(5.0), Value(9.0)}) : (less(r4_87801, Value(0.84), 0) ? listed({TX(13313), Value(1.2), Value(2.8)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// baldcypress 109485
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87909 = c[0]; 
Value bark2_87910 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_87911 = listed({bark2_87910});
{ double i_87913 = 0.0;
for (; (i_87913 < 9.0); (i_87913 = (i_87913 + 1.0))) {
{
double y_87914 = (0.42 + ((0.5 * i_87913) / 8.0)); double d_87915 = (truthy(double(i32(i_87913) & i32(1.0))) ? 1.0 : (-1.0)); double w_87916 = ({ double t209101 = (0.17 - ((0.1 * i_87913) / 8.0)); (t209101 * (0.6 + (0.6 * num(({ const Value t209100[] = {s2_87909, Value(i_87913)}; call(G.hash_268, undefined, t209100, uint32_t(2)); }))))); });
(void)({ const Value t209102 = m3_87911; ({ const Value t209103[] = {({ const Value t209104[] = {Value(0.0), Value((y_87914 - 0.02)), Value((d_87915 * w_87916)), Value((y_87914 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_3196, undefined, t209104, uint32_t(6)); })}; invoke(t209102, NM(2), SITE(131845), t209103, uint32_t(1)); }); });
(void)({ const Value t209105 = m3_87911; ({ const Value t209106[] = {({ const Value t209107[] = {Value(({ double t209108 = (num(s2_87909) * 9.0); (t209108 + i_87913); })), Value(((d_87915 * w_87916) * 0.8)), Value((y_87914 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_3199, undefined, t209107, uint32_t(7)); })}; invoke(t209105, NM(2), SITE(131846), t209106, uint32_t(1)); }); });
if (less(({ const Value t209109[] = {s2_87909, Value(i_87913), Value(4.0)}; call(G.hash_268, undefined, t209109, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t209110 = m3_87911; ({ const Value t209111[] = {listed({listed({Value((((d_87915 * w_87916) * 0.7) - 0.01)), Value((y_87914 + 0.01))}), listed({Value(((d_87915 * w_87916) * 0.7)), Value((y_87914 - 0.1))}), listed({Value((((d_87915 * w_87916) * 0.7) + 0.01)), Value((y_87914 + 0.01))})})}; invoke(t209110, NM(2), SITE(131847), t209111, uint32_t(1)); }); });
}
}
} }
for (Walk t209112(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t209112.next();) { Value x_87917 = t209112.now();
(void)({ const Value t209113 = m3_87911; ({ const Value t209114[] = {listed({listed({Value((num(x_87917) - 0.012)), Value(0.0)}), listed({Value((num(x_87917) - 0.004)), Value(0.05)}), listed({add(x_87917, Value(0.005)), Value(0.05)}), listed({add(x_87917, Value(0.012)), Value(0.0)})})}; invoke(t209113, NM(2), SITE(131848), t209114, uint32_t(1)); }); });
}
Value g_87912 = ({ const Value t209115[] = {m3_87911}; call(G.many3_3195, undefined, t209115, uint32_t(1)); });
(void)({ const Value t209116 = bark2_87910; set(g_87912, NM(52), t209116, SITE(131849)); t209116; });
(void)({ const double t209117 = 14.0; set(g_87912, NM(56), Value(t209117), SITE(131850)); t209117; });
(void)({ const Value t209118 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_87912, NM(57), t209118, SITE(131851)); t209118; });
return g_87912;
}
// sabal 109561
Value w14559(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209187[] = {Value(6.0), Value(function(w14560, "", 1, {}, 2))}; call(G.set7_3193, undefined, t209187, uint32_t(2)); });
}
// parasol2 110821
Value w14647(const Call& c) { (void)c;     Value K2_88592 = c[0]; Value P15_88593 = c[1]; Value a2_88594 = c[2]; Value h4_88595 = c[3]; Value col_88596 = c[4]; Value t211309 = c[5]; if (t211309.undef()) t211309 = Value(0.12); Value lean6_88597 = t211309; 
(void)({ const Value t211310 = P15_88593; ({ const Value t211311[] = {listed({listed({listed({a2_88594, Value(0.0)}), listed({add(a2_88594, Value((num(lean6_88597) * num(h4_88595)))), h4_88595})})}), ({ const Value t211312 = K2_88592; ({ const Value t211313[] = {({ const Value t211314 = K2_88592; ({ const Value t211315[] = {({ const Value t211316 = get(K2_88592, NM(207), SITE(133096)); ({ const Value t211317[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t211316, NM(193), SITE(133097), t211317, uint32_t(1)); }); }), get(get(K2_88592, NM(207), SITE(133098)), NM(104), SITE(133099)), Value(0.15)}; invoke(t211314, NM(556), SITE(133100), t211315, uint32_t(3)); }); })}; invoke(t211312, NM(555), SITE(133101), t211313, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_88593, NM(302), SITE(133102))))))}; invoke(t211310, NM(210), SITE(133103), t211311, uint32_t(3)); }); });
Value x_88598 = add(a2_88594, Value((num(lean6_88597) * num(h4_88595)))); Value l_88599 = Value(array());
{ double e_88600 = 0.0;
for (; (e_88600 <= 6.0); (e_88600 = (e_88600 + 1.0))) {
{
double u_88601 = (((e_88600 / 6.0) * 2.0) - 1.0);
(void)({ const Value t211319 = l_88599; ({ const Value t211320[] = {listed({add(x_88598, Value((u_88601 * 1.35))), Value(({ double t211321 = ((num(h4_88595) - 0.12) + (0.42 * (1.0 - (u_88601 * u_88601)))); (t211321 - ((num(lean6_88597) * u_88601) * 0.9)); }))})}; invoke(t211319, NM(2), SITE(133104), t211320, uint32_t(1)); }); });
}
} }
(void)({ const Value t211322 = P15_88593; ({ const Value t211323[] = {({ Arr* t211324 = array(4); spread(t211324, l_88599); t211324->push(listed({add(x_88598, Value(1.0)), Value(({ double t211325 = (num(h4_88595) - 0.02); (t211325 - (num(lean6_88597) * 0.9)); }))})); t211324->push(listed({x_88598, add(h4_88595, Value(0.02))})); t211324->push(listed({Value((num(x_88598) - 1.0)), Value(({ double t211326 = (num(h4_88595) - 0.02); (t211326 + (num(lean6_88597) * 0.9)); }))})); Value{t211324}; }), col_88596}; invoke(t211322, NM(562), SITE(133105), t211323, uint32_t(2)); }); });
return undefined;
}
// pelicanposts 111138
Value w14681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88860 = c[0]; Value q2_88861 = c[1]; Value T6_88862 = c[2]; 
Value P15_88863 = ({ const Value t212017[] = {K2_88860, get(T6_88862, NM(7), SITE(133582)), ({ const Value t212018 = K2_88860; ({ const Value t212019[] = {Value(0.0), get(q2_88861, NM(493), SITE(133583))}; invoke(t212018, NM(593), SITE(133584), t212019, uint32_t(2)); }); }), get(T6_88862, NM(302), SITE(133585)), get(T6_88862, NM(190), SITE(133586))}; call(G.pen5_3186, undefined, t212017, uint32_t(5)); });
{ double j_88864 = 0.0;
for (; (j_88864 < 4.0); (j_88864 = (j_88864 + 1.0))) {
{
double a2_88865 = ((-3.6) + (j_88864 * 2.4)); double h4_88866 = (1.6 + (0.5 * num(({ const Value t212021 = T6_88862; ({ const Value t212022[] = {Value(j_88864)}; invoke(t212021, NM(61), SITE(133587), t212022, uint32_t(1)); }); }))));
(void)({ const Value t212023 = P15_88863; ({ const Value t212024[] = {Value((a2_88865 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_88866 + 0.6)), ({ const Value t212025 = T6_88862; ({ const Value t212026[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t212025, NM(204), SITE(133588), t212026, uint32_t(1)); }); })}; invoke(t212023, NM(476), SITE(133589), t212024, uint32_t(5)); }); });
if (less(({ const Value t212027 = T6_88862; ({ const Value t212028[] = {Value((10.0 + j_88864))}; invoke(t212027, NM(61), SITE(133590), t212028, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t212029 = K2_88860; ({ const Value t212030[] = {TX(1247), add(get(q2_88861, NM(103), SITE(133591)), Value(a2_88865)), get(q2_88861, NM(493), SITE(133592)), made(SHAPE(2118), {({ const Value t212031 = P15_88863; ({ const Value t212032[] = {Value(h4_88866)}; invoke(t212031, NM(560), SITE(133593), t212032, uint32_t(1)); }); }), Value((less(({ const Value t212033 = T6_88862; ({ const Value t212034[] = {Value((20.0 + j_88864))}; invoke(t212033, NM(61), SITE(133594), t212034, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13416)})}; invoke(t212029, NM(1156), SITE(133595), t212030, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212035 = P15_88863; ({ const Value t212036[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t212037 = T6_88862; ({ const Value t212038[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t212037, NM(204), SITE(133596), t212038, uint32_t(1)); }); }), Value(1.2)}; invoke(t212035, NM(210), SITE(133597), t212036, uint32_t(3)); }); });
return undefined;
}
// f3 112854
Value f14799(Value q2_89579, Value mat5_89572) { 
return ({ const Value t214097[] = {q2_89579}; call(mat5_89572, undefined, t214097, uint32_t(1)); });
}
// back3 114073
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90398 = c[0]; Value z_90399 = c[1]; 
if (!equal(z_90399, Value(95.0))) {
return undefined;
}
(void)({ const Value t216629[] = {K2_90398, Value(88.0), Value(36.0), Value(function(w14922, "", 3, {K2_90398}, 2))}; call(G.each3_3558, undefined, t216629, uint32_t(4)); });
return undefined;
}
// feels 115588
Value w15048(const Call& c) { Globals& G = *now_; (void)c;     Value w_90728 = c[0]; Value s2_90729 = c[1]; Value hour_90730 = c[2]; 
double h4_90731 = Jmod((Jmod(num(hour_90730), 24.0) + 24.0), 24.0); double day17_90732 = (Jpow(Jmax(0.0, std::sin((((h4_90731 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_90731 > 6.2) && (h4_90731 < 17.8)) ? 1.0 : 0.0)); Value cool_90733 = ({ const Value t217184[] = {Value((((h4_90731 > 12.0) ? (h4_90731 - 17.8) : (h4_90731 + 6.2)) / 12.0))}; call(G.clamp4_264, undefined, t217184, uint32_t(1)); }); const Value t217187 = listOf(({ const Value t217185 = w_90728; ({ const Value t217186[] = {s2_90729}; invoke(t217185, NM(684), SITE(136591), t217186, uint32_t(1)); }); })); Value a2_90735 = element(t217187, 0.0); Value b_90736 = element(t217187, 1.0); Value t_90737 = element(t217187, 2.0); Value dome3_90738 = get(({ const Value t217188[] = {w_90728, s2_90729}; call(G.chapter_3617, undefined, t217188, uint32_t(2)); }), NM(1060), SITE(136592)); Value L5_90739 = ({ Value t217190; t217190 = ({ const Value t217191 = dome3_90738; if (t217191.none()) goto L217189; get(t217191, NM(3126), SITE(136593)); }); L217189: t217190; }); double air_90740 = ({ Value t217204 = ({ const Value t217192[] = {w_90728, s2_90729}; call(G.depthAt_3627, undefined, t217192, uint32_t(2)); }); Jmax(num(t217204), (truthy(L5_90739) ? ({ Value t217203 = ({ const Value t217193[] = {s2_90729, element(get(element(L5_90739, 0.0), NM(1715), SITE(136594)), 0.0), Value((num(({ const Value t217194 = get(element(L5_90739, 0.0), NM(1715), SITE(136595)); ({ const Value t217195[] = {Value((-1.0))}; invoke(t217194, NM(81), SITE(136596), t217195, uint32_t(1)); }); })) - 30.0))}; call(G.ease_267, undefined, t217193, uint32_t(3)); }); (num(t217203) * (1.0 - num(({ const Value t217196[] = {s2_90729, add(element(get(({ const Value t217197 = L5_90739; ({ const Value t217198[] = {Value((-1.0))}; invoke(t217197, NM(81), SITE(136597), t217198, uint32_t(1)); }); }), NM(1715), SITE(136598)), 0.0), Value(30.0)), ({ const Value t217201 = get(({ const Value t217199 = L5_90739; ({ const Value t217200[] = {Value((-1.0))}; invoke(t217199, NM(81), SITE(136599), t217200, uint32_t(1)); }); }), NM(1715), SITE(136600)); ({ const Value t217202[] = {Value((-1.0))}; invoke(t217201, NM(81), SITE(136601), t217202, uint32_t(1)); }); })}; call(G.ease_267, undefined, t217196, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t217205[] = {({ const Value t217206[] = {f15049(a2_90735, cool_90733, day17_90732), f15049(b_90736, cool_90733, day17_90732), t_90737}; call(G.mix3_265, undefined, t217206, uint32_t(3)); }), Value(21.0), Value(air_90740)}; call(G.mix3_265, undefined, t217205, uint32_t(3)); }))));
}
// twin 115911
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90919 = c[0]; Value w_90920 = c[1]; Value h4_90921 = c[2]; Value sd_90922 = c[3]; 
Value st6_90924 = ({ Value t217524 = G.STONE3_3643; element(t217524, Jmod(num(add(sd_90922, Value(1.0))), 5.0)); }); double W9_90925 = (num(w_90920) * 0.36); double k_90926 = (0.78 + (0.18 * num(f15086(1.0, sd_90922))));
for (Walk t217525(listed({listed({Value(((-num(w_90920)) * 0.32)), h4_90921, st6_90924}), listed({Value((num(w_90920) * 0.32)), Value((num(h4_90921) * k_90926)), ({ const Value t217527[] = {st6_90924, element(G.METAL2_3644, 0.0), Value(0.4)}; call(G.mixc4_3635, undefined, t217527, uint32_t(3)); })})})); t217525.next();) { const Value t217526 = listOf(t217525.now()); Value x_90928 = element(t217526, 0.0); Value hh_90929 = element(t217526, 1.0); Value q2_90930 = element(t217526, 2.0);
{
(void)({ const Value t217528 = B14_90919; ({ const Value t217529[] = {Value((num(x_90928) - (W9_90925 / 2.0))), Value(0.0), Value(W9_90925), hh_90929, q2_90930}; invoke(t217528, NM(476), SITE(136781), t217529, uint32_t(5)); }); });
(void)({ const Value t217530 = B14_90919; ({ const Value t217531[] = {Value(((num(x_90928) - (W9_90925 / 2.0)) + 0.8)), Value((num(add(x_90928, Value((W9_90925 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_90929) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90922, Value(double(i32(num(x_90928)) | i32(0.0))))}; invoke(t217530, NM(1735), SITE(136782), t217531, uint32_t(9)); }); });
(void)({ const Value t217532 = B14_90919; ({ const Value t217533[] = {Value((num(x_90928) - (W9_90925 / 2.0))), Value(0.0), Value(W9_90925), hh_90929, Value(0.26)}; invoke(t217532, NM(15), SITE(136783), t217533, uint32_t(5)); }); });
(void)({ const Value t217534 = B14_90919; ({ const Value t217535[] = {Value((num(x_90928) - (W9_90925 / 2.0))), hh_90929, Value(W9_90925), Value(2.0), add(sd_90922, Value(4.0))}; invoke(t217534, NM(97), SITE(136784), t217535, uint32_t(5)); }); });
}
}
{ double y_90931 = (22.0 + (12.0 * num(f15086(2.0, sd_90922))));
for (; ({ double t217538 = y_90931; (t217538 < ((num(h4_90921) * k_90926) - 8.0)); }); (void)(y_90931 = ({ double t217536 = y_90931; (t217536 + (30.0 + (14.0 * num(f15086(double(i32(y_90931) | i32(0.0)), sd_90922))))); }))) {
{
(void)({ const Value t217539 = B14_90919; ({ const Value t217540[] = {Value(((-num(w_90920)) * 0.16)), Value(y_90931), Value((num(w_90920) * 0.32)), Value(4.0), element(G.STONE3_3643, 2.0)}; invoke(t217539, NM(476), SITE(136785), t217540, uint32_t(5)); }); });
(void)({ const Value t217541 = B14_90919; ({ const Value t217542[] = {Value(((-num(w_90920)) * 0.16)), Value((y_90931 + 1.0)), Value((num(w_90920) * 0.32)), Value(1.7), ({ const Value t217543 = B14_90919; ({ const Value t217544[] = {G.WARM21_3636, Value(0.95), Value(0.35)}; invoke(t217543, NM(220), SITE(136786), t217544, uint32_t(3)); }); }), Value(0.0)}; invoke(t217541, NM(476), SITE(136787), t217542, uint32_t(6)); }); });
(void)({ const Value t217545 = B14_90919; ({ const Value t217546[] = {Value(((-num(w_90920)) * 0.15)), Value((y_90931 + 4.0)), Value((num(w_90920) * 0.3)), Value(1.4), sd_90922}; invoke(t217545, NM(97), SITE(136788), t217546, uint32_t(5)); }); });
}
} }
return undefined;
}
// ramp 116440
Value w15146(const Call& c) { (void)c;     Value B14_91285 = c[0]; 
(void)({ const Value t218303 = B14_91285; ({ const Value t218304[] = {({ const Value t218305 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t218306[] = {Value(function(w15147, "", 2, {}, 2))}; invoke(t218305, NM(16), SITE(137085), t218306, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t218303, NM(562), SITE(137086), t218304, uint32_t(2)); }); });
(void)({ const Value t218307 = B14_91285; ({ const Value t218308[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t218307, NM(49), SITE(137087), t218308, uint32_t(3)); }); });
(void)({ const Value t218309 = B14_91285; ({ const Value t218310[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t218309, NM(49), SITE(137088), t218310, uint32_t(3)); }); });
return undefined;
}
// sketch 116816
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91481 = c[0]; 
(void)({ const Value t218837 = E2_91481; ({ const Value t218838[] = {TX(13601), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218837, NM(716), SITE(137450), t218838, uint32_t(5)); }); });
if (less(get(E2_91481, NM(1136), SITE(137451)), Value(0.3), 1)) {
{
(void)({ const Value t218839 = get(E2_91481, NM(876), SITE(137452)); ({ const Value t218840[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t218841 = E2_91481; ({ const Value t218842[] = {G.POST2_3676}; invoke(t218841, NM(178), SITE(137453), t218842, uint32_t(1)); }); }), Value(true)}; invoke(t218839, NM(476), SITE(137454), t218840, uint32_t(6)); }); });
(void)({ const Value t218843 = E2_91481; ({ const Value t218844[] = {Value(1.0), Value((-1.05)), made(SHAPE(2148), {TX(1376), Value(1.0), Value(0.0)})}; invoke(t218843, NM(425), SITE(137455), t218844, uint32_t(3)); }); });
}
}
return undefined;
}
// a 116988
Value w15221(const Call& c) { (void)c;   const Value d_91552 = c.fn->held_()[0];  Value z_91555 = c[0]; 
return Value((({ Value t218924 = get(d_91552, NM(331), SITE(137514)); (num(t218924) - f15220(z_91555, d_91552)); }) + 14.0));
}
// B7 121663
Value w15471(const Call& c) { (void)c;     Value w_92777 = c[0]; Value d_92778 = c[1]; Value h4_92779 = c[2]; Value m3_92780 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_92777, d_92778, h4_92779}), m3_92780});
}
// susuki 121993
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value d_92877 = c[0]; 
return ({ const Value t222248[] = {d_92877, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3908, undefined, t222248, uint32_t(5)); });
}
// sasa 122341
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value set__93216 = c[0]; Value h4_93217 = c[1]; Value all6_93218 = c[2]; 
(void)(G.POOL3_3950 = all6_93218);
Value l_93219 = ({ const Value t222817[] = {Value(6.0), G.sasa_3946}; call(set__93216, undefined, t222817, uint32_t(2)); });
(void)({ const bool t222818 = true; set(l_93219, NM(294), Value(t222818), SITE(139724)); t222818; });
return l_93219;
}
// high2 122404
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value r4_93264 = c[0]; 
(void)(r4_93264 = Value(std::fabs(num(r4_93264))));
{ double i_93265 = 1.0;
for (; ({ double t222937 = i_93265; less(Value(t222937), lengthOf(G.FUJI_3958, SITE(139766)), 0); }); (i_93265 = (i_93265 + 1.0))) {
if (({ Value t222939 = r4_93264; less(t222939, element(({ Value t222938 = G.FUJI_3958; element(t222938, i_93265); }), 0.0), 0); })) {
{
const Value t222941 = listOf(({ Value t222940 = G.FUJI_3958; element(t222940, (i_93265 - 1.0)); })); Value a2_93266 = element(t222941, 0.0); Value h4_93267 = element(t222941, 1.0); const Value t222943 = listOf(({ Value t222942 = G.FUJI_3958; element(t222942, i_93265); })); Value b_93268 = element(t222943, 0.0); Value g_93269 = element(t222943, 1.0);
return ({ const Value t222944[] = {h4_93267, g_93269, Value(({ double t222945 = (num(r4_93264) - num(a2_93266)); (t222945 / (num(b_93268) - num(a2_93266))); }))}; call(G.mix3_265, undefined, t222944, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// function 123752
Value w15625(const Call& c) { (void)c;   const Value i_93529 = c.fn->held_()[0];  Value q2_93530 = c[0]; 
return Value((equal(get(q2_93530, NM(83), SITE(139954)), TX(644)) && (std::fabs(({ Value t223312 = get(q2_93530, NM(103), SITE(139955)); (num(t223312) - (num(i_93529) * 9.0)); })) < 7.0)));
}
// y 125417
double f15693(double u_93994, Value K2_93984) { 
return ((14.0 - (5.0 * std::sin((u_93994 * M_PI)))) + (0.2 * std::sin(((num(get(K2_93984, NM(502), SITE(140542))) * 0.9) + (u_93994 * 6.0)))));
}
// seatorii 125597
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94118 = c[0]; Value i_94119 = c[1]; Value T6_94120 = c[2]; 
Value P15_94121 = ({ const Value t224831[] = {K2_94118, get(T6_94120, NM(477), SITE(140721)), ({ const Value t224832 = K2_94118; ({ const Value t224833[] = {Value(0.0), get(i_94119, NM(493), SITE(140722))}; invoke(t224832, NM(593), SITE(140723), t224833, uint32_t(2)); }); }), get(T6_94120, NM(302), SITE(140724)), get(T6_94120, NM(49), SITE(140725))}; call(G.pen6_3907, undefined, t224831, uint32_t(5)); });
for (Walk t224834(listed({Value((-1.0)), Value(1.0)})); t224834.next();) { Value d_94122 = t224834.now();
(void)({ const Value t224835 = P15_94121; ({ const Value t224836[] = {listed({listed({listed({Value((num(d_94122) * 7.0)), Value(0.0)}), listed({Value((num(d_94122) * 6.1)), Value(6.0)})})}), ({ const Value t224837 = T6_94120; ({ const Value t224838[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t224837, NM(559), SITE(140726), t224838, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_94121, NM(302), SITE(140727))))))}; invoke(t224835, NM(210), SITE(140728), t224836, uint32_t(3)); }); });
}
(void)({ const Value t224839[] = {K2_94118, P15_94121, Value(0.0), Value(16.0), G.VERM_3901, made(SHAPE(2220), {null, Value(1.0)})}; call(G.torii_3927, undefined, t224839, uint32_t(6)); });
(void)({ const Value t224840[] = {K2_94118, P15_94121, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4046, undefined, t224840, uint32_t(4)); });
if (less(({ const Value t224841[] = {K2_94118}; call(G.eve3_3916, undefined, t224841, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224842[] = {K2_94118, P15_94121, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3921, undefined, t224842, uint32_t(8)); });
}
return undefined;
}
// oysterrafts 125631
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94141 = c[0]; Value i_94142 = c[1]; Value T6_94143 = c[2]; 
{ double e_94146 = 0.0;
for (; (e_94146 < 5.0); (e_94146 = (e_94146 + 1.0))) {
for (Walk t224915(listed({Value(0.0), Value(1.0)})); t224915.next();) { Value k_94147 = t224915.now();
{
Value z2_94148 = ({ Value t224916 = get(i_94142, NM(493), SITE(140776)); add(t224916, Value((16.0 * num(k_94147)))); }); Value P16_94149 = ({ const Value t224917[] = {K2_94141, ({ const Value t224918 = K2_94141; ({ const Value t224919[] = {Value(({ double t224921 = ({ double t224920 = (num(get(i_94142, NM(103), SITE(140777))) - 60.0); (t224920 + (e_94146 * 27.0)); }); (t224921 + (num(k_94147) * 12.0)); })), z2_94148}; invoke(t224918, NM(592), SITE(140778), t224919, uint32_t(2)); }); }), Value((num(({ const Value t224922 = K2_94141; ({ const Value t224923[] = {Value(0.0), z2_94148}; invoke(t224922, NM(593), SITE(140779), t224923, uint32_t(2)); }); })) - 0.1)), Value(({ Value t224924 = get(K2_94141, NM(116), SITE(140780)); (num(t224924) / num(add(z2_94148, get(K2_94141, NM(587), SITE(140781))))); })), get(T6_94143, NM(49), SITE(140782))}; call(G.pen6_3907, undefined, t224917, uint32_t(5)); });
(void)({ const Value t224925 = P16_94149; ({ const Value t224926[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t224927 = T6_94143; ({ const Value t224928[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t224927, NM(559), SITE(140783), t224928, uint32_t(1)); }); })}; invoke(t224925, NM(476), SITE(140784), t224926, uint32_t(5)); }); });
(void)({ const Value t224929 = P16_94149; ({ const Value t224930[] = {({ const Value t224931 = global(NM(122), SITE(140785)); ({ const Value t224932[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15709, "", 2, {}, 2))}; invoke(t224931, NM(123), SITE(140786), t224932, uint32_t(2)); }); }), ({ const Value t224933 = T6_94143; ({ const Value t224934[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t224933, NM(559), SITE(140787), t224934, uint32_t(1)); }); }), Value(1.0)}; invoke(t224929, NM(210), SITE(140788), t224930, uint32_t(3)); }); });
}
}
} }
double z_94144 = (num(get(i_94142, NM(493), SITE(140789))) - 6.0); Value P15_94145 = ({ const Value t224935[] = {K2_94141, ({ const Value t224936 = K2_94141; ({ const Value t224937[] = {add(get(i_94142, NM(103), SITE(140790)), Value(8.0)), Value(z_94144)}; invoke(t224936, NM(592), SITE(140791), t224937, uint32_t(2)); }); }), ({ const Value t224938 = K2_94141; ({ const Value t224939[] = {Value(0.0), Value(z_94144)}; invoke(t224938, NM(593), SITE(140792), t224939, uint32_t(2)); }); }), Value(({ Value t224940 = get(K2_94141, NM(116), SITE(140793)); (num(t224940) / num(add(Value(z_94144), get(K2_94141, NM(587), SITE(140794))))); })), get(T6_94143, NM(49), SITE(140795))}; call(G.pen6_3907, undefined, t224935, uint32_t(5)); });
(void)({ const Value t224941[] = {K2_94141, P15_94145, get(i_94142, NM(492), SITE(140796)), get(T6_94143, NM(559), SITE(140797))}; call(G.boat3_4044, undefined, t224941, uint32_t(4)); });
if (less(get(get(K2_94141, NM(207), SITE(140798)), NM(576), SITE(140799)), Value(0.3), 1)) {
(void)get(K2_94141, NM(505), SITE(140800));
}
return undefined;
}
// yen 127520
Value f15899(Value q2_95369) { 
return Value(toStr(Value(Jround((num(q2_95369) * 100.0)))));
}
// eve4 127744
Value w15914(const Call& c) { (void)c;     Value e_95406 = c[0]; 
return Value(less(get(e_95406, NM(65), SITE(142744)), Value(0.3), 1));
}
// species 128028
Value w15945(const Call& c) { (void)c;     Value r4_95530 = c[0]; 
return (less(r4_95530, Value(0.74), 0) ? listed({TX(2387), Value(15.0), Value(29.0)}) : (less(r4_95530, Value(0.86), 0) ? listed({TX(2388), Value(8.0), Value(14.0)}) : (less(r4_95530, Value(0.94), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2576), Value(9.0), Value(14.0)}))));
}
// held3 130420
Value w16096(const Call& c) { (void)c;     Value l_96122 = c[0]; Value X_96123 = c[1]; Value D11_96124 = c[2]; Value side8_96125 = c[3]; 
return ({ const Value t229678 = l_96122; ({ const Value t229679[] = {Value(function(w16097, "", 1, {side8_96125, X_96123, D11_96124}, 2))}; invoke(t229678, NM(73), SITE(143619), t229679, uint32_t(1)); }); });
}
// side 132822
Value w16251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97056 = c[0]; Value d0_97057 = c[1]; Value d1_97058 = c[2]; Value y02_97059 = c[3]; Value y12_97060 = c[4]; Value c2_97061 = c[5]; Value t230912 = c[6]; if (t230912.undef()) t230912 = y12_97060; Value y2_97062 = t230912; 
(void)({ const Value t230913 = self; ({ const Value t230914[] = {listed({listed({X_97056, y02_97059, d0_97057}), listed({X_97056, y02_97059, d1_97058}), listed({X_97056, y2_97062, d1_97058}), listed({X_97056, y12_97060, d0_97057})}), c2_97061}; invoke(t230913, NM(169), SITE(144317), t230914, uint32_t(2)); }); });
return undefined;
}
// speakers 133068
Value w16279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97257 = c[0]; Value d_97258 = c[1]; Value t231317 = c[2]; if (t231317.undef()) t231317 = Value(3.0); Value n3_97259 = t231317; 
(void)({ const Value t231318 = self; ({ const Value t231319[] = {X_97257, d_97258}; invoke(t231318, NM(81), SITE(144535), t231319, uint32_t(2)); }); });
{ double i_97260 = 0.0;
for (; less(Value(i_97260), n3_97259, 0); (i_97260 = (i_97260 + 1.0))) {
{
double y_97261 = (i_97260 * 1.02);
(void)({ const Value t231321 = self; ({ const Value t231322[] = {X_97257, add(X_97257, Value(1.2)), d_97258, add(d_97258, Value(0.9)), Value(y_97261), Value((y_97261 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t231321, NM(476), SITE(144536), t231322, uint32_t(7)); }); });
(void)({ const Value t231323 = self; ({ const Value t231324[] = {add(X_97257, Value(0.6)), Value((y_97261 + 0.4)), Value(0.34), Value((num(d_97258) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t231323, NM(349), SITE(144537), t231324, uint32_t(5)); }); });
(void)({ const Value t231325 = self; ({ const Value t231326[] = {add(X_97257, Value(0.6)), Value((y_97261 + 0.82)), Value(0.11), Value((num(d_97258) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t231325, NM(349), SITE(144538), t231326, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 133593
Value w16330(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97677 = c.fn->held_()[0]; const Value S44_97666 = c.fn->held_()[1];  Value e_97678 = restArgs(c, 0); 
return ({ Arr* t232145 = array(4); t232145->push(Value(85.0)); t232145->push(Value(Jround((num(X_97677) * 10.0)))); t232145->push(S44_97666); spread(t232145, e_97678); const Value t232145r = call(G.hash_268, undefined, t232145->a, uint32_t(t232145->n)); keep(t232145); t232145r; });
}
// up6 135367
double f16430(Value s2_98197, Value o_98198, Value sc_98186, Value out10_98189) { 
Value p_98199 = ({ const Value t233746 = sc_98186; ({ const Value t233747[] = {s2_98197, out10_98189}; invoke(t233746, NM(178), SITE(145736), t233747, uint32_t(2)); }); });
return (less(o_98198, add(get(p_98199, NM(1788), SITE(145739)), Value(0.05)), 1) ? ({ Value t233750 = ({ const Value t233748 = sc_98186; ({ const Value t233749[] = {p_98199, Value(1.0), o_98198, s2_98197}; invoke(t233748, NM(1268), SITE(145737), t233749, uint32_t(4)); }); }); (num(t233750) - num(get(p_98199, NM(542), SITE(145738)))); }) : 0.0);
}
Value w16430(const Call& c) { (void)c; const Value sc_98186 = c.fn->held_()[0]; const Value out10_98189 = c.fn->held_()[1]; return Value(f16430(c[0], c[1], sc_98186, out10_98189)); }
// function 136056
Value w16496(const Call& c) { (void)c;   const Value s2_98486 = c.fn->held_()[0];  Value h4_98489 = c[0]; 
return Value((less(s2_98486, add(get(h4_98489, NM(60), SITE(146163)), Value(3.0)), 1) && less(s2_98486, Value((num(get(h4_98489, NM(129), SITE(146164))) - 1.0)), 0)));
}
// q2 136197
Value w16524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_98639 = c.fn->held_()[0];  Value p_98645 = c[0]; Value k_98646 = c[1]; 
return ({ const Value t234542 = get(self, NM(211), SITE(146344)); ({ const Value t234543[] = {element(p_98645, 0.0), element(p_98645, 1.0), element(p_98645, 2.0), Value(0.0), Value(0.0), Value((num(element(col_98639, 0.0)) / 255.0)), Value((num(element(col_98639, 1.0)) / 255.0)), Value((num(element(col_98639, 2.0)) / 255.0)), k_98646}; invoke(t234542, NM(2), SITE(146345), t234543, uint32_t(9)); }); });
}
// function 136560
Value w16613(const Call& c) { Globals& G = *now_; (void)c;   const Value p_99128 = c.fn->held_()[0]; const Value q2_99129 = c.fn->held_()[1];  Value o_99143 = c[0]; 
return ({ const Value t235303[] = {Value(({ double t235305 = (num(o_99143) - num(element(p_99128, 4.0))); (t235305 / ({ Value t235304 = element(q2_99129, 4.0); (num(t235304) - num(element(p_99128, 4.0))); })); }))}; call(G.clamp4_264, undefined, t235303, uint32_t(1)); });
}
// function 136705
Value w16664(const Call& c) { (void)c;   const Value o_99361 = c.fn->held_()[0];  Value f3_99366 = c[0]; 
return add(({ const Value t235592[] = {f3_99366}; call(o_99361, undefined, t235592, uint32_t(1)); }), Value(3.0));
}
// measure 136995
Value w16724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99638 = c[0]; 
Value W9_99639 = get(d_99638, NM(4), SITE(147265)); double H7_99640 = ({ Value t235981 = get(d_99638, NM(320), SITE(147266)); (num(t235981) - num(get(d_99638, NM(319), SITE(147267)))); }); double q2_99641 = Jmin(4.0, (110.0 / Jmax(num(W9_99639), H7_99640))); Value c2_99642 = get(get(self, NM(1420), SITE(147268)), NM(186), SITE(147269)); double w_99643 = Jmax(2.0, std::ceil((num(W9_99639) * q2_99641))); double h4_99644 = Jmax(2.0, std::ceil((H7_99640 * q2_99641)));
(void)({ const double t235982 = w_99643; set(get(c2_99642, NM(1623), SITE(147270)), NM(29), Value(t235982), SITE(147271)); t235982; });
(void)({ const double t235983 = h4_99644; set(get(c2_99642, NM(1623), SITE(147272)), NM(42), Value(t235983), SITE(147273)); t235983; });
(void)({ const Value t235984 = c2_99642; ({ const Value t235985[] = {Value(q2_99641), Value(0.0), Value(0.0), Value((-q2_99641)), Value((w_99643 / 2.0)), Value((h4_99644 + (num(get(d_99638, NM(319), SITE(147274))) * q2_99641)))}; invoke(t235984, NM(118), SITE(147275), t235985, uint32_t(6)); }); });
{ try {
(void)({ const Value t235987 = d_99638; ({ const Value t235988[] = {({ const Value t235989[] = {c2_99642, Value(0.0), Value((1.0 / q2_99641))}; construct(G.Brush_3646, t235989, uint32_t(3)); })}; invoke(t235987, NM(193), SITE(147276), t235988, uint32_t(1)); }); });
}
 catch (Thrown& t235986) { (void)t235986; Value e_99655 = t235986.v;
(void)({ const Value t235990 = global(NM(2509), SITE(147277)); ({ const Value t235991[] = {TX(13888), get(d_99638, NM(221), SITE(147278)), get(e_99655, NM(2830), SITE(147279))}; invoke(t235990, NM(32), SITE(147280), t235991, uint32_t(3)); }); });
return undefined;
} }
Value p_99645 = ({ const Value t235992[] = {get(get(({ const Value t235993 = c2_99642; ({ const Value t235994[] = {Value(0.0), Value(0.0), Value(w_99643), Value(h4_99644)}; invoke(t235993, NM(242), SITE(147281), t235994, uint32_t(4)); }); }), NM(235), SITE(147282)), NM(1785), SITE(147283))}; construct(global(NM(1786), SITE(147284)), t235992, uint32_t(1)); });
double x02_99646 = w_99643; double x12_99647 = (-1.0); double y02_99648 = h4_99644; double y12_99649 = (-1.0);
Value rows6_99650 = Value(array());
{ double y_99656 = 0.0;
for (; (y_99656 < h4_99644); (y_99656 = (y_99656 + 1.0))) {
{
double a2_99657 = w_99643; double b_99658 = (-1.0); double n3_99659 = 0.0;
{ double x_99660 = 0.0; double i_99661 = (y_99656 * w_99643);
for (; (x_99660 < w_99643); (x_99660 = (x_99660 + 1.0)), (i_99661 = (i_99661 + 1.0))) {
{
double v_99662 = double(u32(num(element(p_99645, i_99661))) >> (u32(24.0) & 31));
if ((v_99662 > 20.0)) {
{
if (({ double t235997 = x_99660; (t235997 < x02_99646); })) {
(void)(x02_99646 = x_99660);
}
if (({ double t235998 = x_99660; (t235998 > x12_99647); })) {
(void)(x12_99647 = x_99660);
}
if (({ double t235999 = y_99656; (t235999 < y02_99648); })) {
(void)(y02_99648 = y_99656);
}
if (({ double t236000 = y_99656; (t236000 > y12_99649); })) {
(void)(y12_99649 = y_99656);
}
}
}
if ((v_99662 > 150.0)) {
{
if (({ double t236001 = x_99660; (t236001 < a2_99657); })) {
(void)(a2_99657 = x_99660);
}
if (({ double t236002 = x_99660; (t236002 > b_99658); })) {
(void)(b_99658 = x_99660);
}
(n3_99659 = (n3_99659 + 1.0));
}
}
}
} }
(void)({ const Value t236003 = rows6_99650; ({ const Value t236004[] = {listed({Value(a2_99657), Value(b_99658), Value(n3_99659)})}; invoke(t236003, NM(2), SITE(147285), t236004, uint32_t(1)); }); });
}
} }
if ((x12_99647 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t236005 = G.GLOWS_4489; ({ const Value t236006[] = {get(d_99638, NM(221), SITE(147286))}; invoke(t236005, NM(72), SITE(147287), t236006, uint32_t(1)); }); }))) {
{
double m3_99665 = (5.0 * q2_99641);
(void)(x02_99646 = Jmax(1.0, (x02_99646 - m3_99665)));
(void)(x12_99647 = Jmin((w_99643 - 2.0), (x12_99647 + m3_99665)));
(void)(y02_99648 = Jmax(1.0, (y02_99648 - m3_99665)));
}
}
(void)({ const Value t236011 = listed({Value(({ double t236007 = ((-num(W9_99639)) / 2.0); Jmax(t236007, f16725(Value((x02_99646 - 1.0)), w_99643, q2_99641)); })), Value(({ Value t236008 = get(d_99638, NM(319), SITE(147288)); Jmax(num(t236008), num(f16726((y12_99649 + 2.0), h4_99644, q2_99641, d_99638))); })), Value(({ double t236009 = (num(W9_99639) / 2.0); Jmin(t236009, f16725(Value((x12_99647 + 2.0)), w_99643, q2_99641)); })), Value(({ Value t236010 = get(d_99638, NM(320), SITE(147289)); Jmin(num(t236010), num(f16726((y02_99648 - 1.0), h4_99644, q2_99641, d_99638))); }))}); set(d_99638, NM(476), t236011, SITE(147290)); t236011; });
if (!truthy(({ const Value t236012 = G.BOX5_4488; ({ const Value t236013[] = {get(d_99638, NM(83), SITE(147291))}; invoke(t236012, NM(84), SITE(147292), t236013, uint32_t(1)); }); }))) {
return undefined;
}
Value l_99653 = Value(array());
Value cur_99654 = null;
{ double y_99666 = (h4_99644 - 1.0);
for (; (y_99666 >= 0.0); (y_99666 = (y_99666 - 1.0))) {
{
const Value t236015 = listOf(element(rows6_99650, y_99666)); Value a2_99667 = element(t236015, 0.0); Value b_99668 = element(t236015, 1.0); Value n3_99669 = element(t236015, 2.0);
if ((((((num(b_99668) - num(a2_99667)) < ((2.0 / q2_99641) * q2_99641)) && less(b_99668, a2_99667, 0)) || ((((num(b_99668) - num(a2_99667)) + 1.0) / q2_99641) < 3.0)) || less(n3_99669, Value(((num(b_99668) - num(a2_99667)) * 0.55)), 0))) {
{
(void)(cur_99654 = null);
continue;
}
}
double L5_99670 = f16725(a2_99667, w_99643, q2_99641); double R6_99671 = f16725(add(b_99668, Value(1.0)), w_99643, q2_99641);
if (truthy(({ const Value t236017 = ({ const Value t236016 = cur_99654; !truthy(t236016) ? t236016 : Value((std::fabs((L5_99670 - num(element(cur_99654, 2.0)))) < (1.1 + (1.0 / q2_99641)))); }); !truthy(t236017) ? t236017 : Value((std::fabs((R6_99671 - num(element(cur_99654, 3.0)))) < (1.1 + (1.0 / q2_99641)))); }))) {
(void)({ Value t236019 = cur_99654; ({ const Value t236018 = f16726(y_99666, h4_99644, q2_99641, d_99638); put(t236019, Value(1.0), t236018); t236018; }); });
} else {
(void)({ const Value t236020 = l_99653; ({ const Value t236021[] = {(cur_99654 = listed({f16726((y_99666 + 1.0), h4_99644, q2_99641, d_99638), f16726(y_99666, h4_99644, q2_99641, d_99638), Value(L5_99670), Value(R6_99671)}))}; invoke(t236020, NM(2), SITE(147293), t236021, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t236026 = ({ const Value t236024 = ({ const Value t236022 = l_99653; ({ const Value t236023[] = {Value(function(w16727, "", 1, {}, 2))}; invoke(t236022, NM(70), SITE(147294), t236023, uint32_t(1)); }); }); ({ const Value t236025[] = {Value(0.0), Value(14.0)}; invoke(t236024, NM(74), SITE(147295), t236025, uint32_t(2)); }); }); set(d_99638, NM(1969), t236026, SITE(147296)); t236026; });
return undefined;
}
// function 138316
Value w16802(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_100020 = c.fn->held_()[0];  Value c2_100021 = c[0]; 
Value f3_100022 = f4570(get(c2_100021, NM(1884), SITE(147739)), H7_100020);
if ((!truthy(lengthOf(get(f3_100022, NM(117), SITE(147740)), SITE(147741))) || !truthy(({ const Value t236557 = get(f3_100022, NM(117), SITE(147742)); ({ const Value t236558[] = {Value(function(w16803, "", 1, {}, 2))}; invoke(t236557, NM(73), SITE(147743), t236558, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t236559 = get(get(c2_100021, NM(1884), SITE(147744)), NM(554), SITE(147745)); set(f3_100022, NM(554), t236559, SITE(147746)); t236559; });
(void)({ const Value t236560 = get(get(c2_100021, NM(1884), SITE(147747)), NM(308), SITE(147748)); set(f3_100022, NM(308), t236560, SITE(147749)); t236560; });
(void)({ const Value t236562 = ({ Value t236561 = get(c2_100021, NM(1268), SITE(147750)); f4710(t236561, c2_100021, f3_100022, G.sheet4_4535, H7_100020); }); set(f3_100022, NM(1534), t236562, SITE(147751)); t236562; });
if (truthy(({ const Value t236563 = get(f3_100022, NM(117), SITE(147752)); ({ const Value t236564[] = {Value(function(w16804, "", 1, {}, 2))}; invoke(t236563, NM(73), SITE(147753), t236564, uint32_t(1)); }); }))) {
{

(void)({ const Value t236567 = ({ const Value t236565 = get(f3_100022, NM(117), SITE(147754)); ({ const Value t236566[] = {Value(function(w16806, "", 1, {}, 2))}; invoke(t236565, NM(70), SITE(147755), t236566, uint32_t(1)); }); }); set(f3_100022, NM(117), t236567, SITE(147756)); t236567; });
if (!truthy(({ const Value t236568 = get(f3_100022, NM(117), SITE(147757)); ({ const Value t236569[] = {Value(function(w16807, "", 1, {}, 2))}; invoke(t236568, NM(73), SITE(147758), t236569, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t236571 = ({ Value t236570 = get(c2_100021, NM(1268), SITE(147759)); f4710(t236570, c2_100021, f3_100022, G.sheet4_4535, H7_100020); }); set(f3_100022, NM(1534), t236571, SITE(147760)); t236571; });
}
}
for (Walk t236572(get(f3_100022, NM(117), SITE(147761))); t236572.next();) { Value s2_100029 = t236572.now();
for (Walk t236573(listed({s2_100029, get(s2_100029, NM(565), SITE(147762)), get(s2_100029, NM(1270), SITE(147763))})); t236573.next();) { Value q2_100030 = t236573.now();
if (truthy(q2_100030)) {
(void)({ const Value t236574 = get(q2_100030, NM(186), SITE(147764)); set(q2_100030, NM(1886), t236574, SITE(147765)); t236574; });
}
}
}
return f3_100022;
}
// function 140892
Value w16910(const Call& c) { Globals& G = *now_; (void)c;     Value d_100326 = c[0]; Value j_100327 = c[1]; 
return (truthy(({ const Value t237282 = G.NEARD_4695; ({ const Value t237283[] = {d_100326}; invoke(t237282, NM(443), SITE(148243), t237283, uint32_t(1)); }); })) ? null : ({ const Value t237281 = Value(function(w16911, "", 0, {j_100327, d_100326}, 2)); call(t237281, undefined, nullptr, uint32_t(0)); }));
}
// function 141820
Value w17043(const Call& c) { (void)c;   const Value col_100981 = c.fn->held_()[0]; const Value side8_100979 = c.fn->held_()[1];  Value p_101088 = c[0]; Value i_101089 = c[1]; 
(void)({ Value t239139 = (less(side8_100979, Value(0.0), 0) ? TX(13918) : TX(13919)); ({ const Value t239138 = element(element(col_100981, i_101089), 0.0); put(p_101088, t239139, t239138); t239138; }); });
return undefined;
}
// U3 141857
Value f17045(Value q2_101117) { 
return listed({element(get(q2_101117, NM(124), SITE(149802)), 0.0), add(element(get(q2_101117, NM(124), SITE(149803)), 1.0), Value(0.7)), element(get(q2_101117, NM(124), SITE(149804)), 2.0)});
}
// G23 141857
Value f17046(Value q2_101118, Value up6_101107, Value LG_100937, Box* i_101090, Value lp_101108, Value at19_100940, double o_101109, Value oy_100918) { 
Value p_101119 = (equal(q2_101118, up6_101107) ? (truthy(get(element(LG_100937, i_101090->v), NM(1795), SITE(149805))) ? element(LG_100937, i_101090->v) : element(LG_100937, add(i_101090->v, Value(1.0)))) : lp_101108);
return f17020(p_101119, Value(o_101109), Value((num(get(p_101119, NM(542), SITE(149806))) - 0.6)), oy_100918);
}
// signSpot 142146
Value w17102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101307 = c[0]; Value p_101308 = c[1]; Value x02_101309 = c[2]; Value off3_101310 = c[3]; Value out10_101311 = c[4]; 
Value st6_101312 = ({ const bool t239411 = ({ Value t239408 = get(p_101308, NM(1788), SITE(150084)); less(t239408, add(get(p_101308, NM(1072), SITE(150085)), Value(0.3)), 1); }); !t239411 ? Value(t239411) : ({ const Value t239409 = get(out10_101311, NM(100), SITE(150086)); ({ const Value t239410[] = {Value(function(w17103, "", 1, {X_101307}, 2))}; invoke(t239409, NM(208), SITE(150087), t239410, uint32_t(1)); }); }); }); Value a2_101313 = add(get(p_101308, NM(1072), SITE(150088)), Value(0.85)); double b_101314 = (truthy(st6_101312) ? ((({ Value t239413 = ({ const Value t239412[] = {Value((num(X_101307) - num(get(st6_101312, NM(103), SITE(150089)))))}; call(G.slip_1485, undefined, t239412, uint32_t(1)); }); (num(t239413) * num(get(G.YARD_2012, NM(794), SITE(150090)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t239414 = st6_101312; !truthy(t239414) ? t239414 : Value(less(Value(b_101314), a2_101313, 1)); })) ? Jmax(num(a2_101313), Jmin(b_101314, (5.1 + Jmax(0.0, ((-num(x02_101309)) - 0.8))))) : (num(add(get(p_101308, NM(1788), SITE(150091)), off3_101310)) - num(x02_101309))));
}
// fence 142285
Value w17129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101469 = c[0]; Value at19_101470 = c[1]; Value out10_101471 = c[2]; 
Value a2_101472 = get(out10_101471, NM(103), SITE(150300)); Value b_101473 = add(a2_101472, get(out10_101471, NM(85), SITE(150301))); Value E2_101474 = get(self, NM(271), SITE(150302)); Value WALL8_101475 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_101477 = construct(global(NM(679), SITE(150303)), nullptr, uint32_t(0)); Value C7_101478 = Value(function(w17132, "C7", 1, {cols3_101477, out10_101471, self}, 2));
for (Walk t239734(listed({Value((-1.0)), Value(1.0)})); t239734.next();) { Value side8_101490 = t239734.now();
{
Value runs5_101491 = ({ Arr* t239735 = array(1); spread(t239735, ({ const Value t239736 = E2_101474; ({ const Value t239737[] = {Value((num(a2_101472) - 32.0)), add(b_101473, Value(32.0)), side8_101490}; invoke(t239736, NM(293), SITE(150304), t239737, uint32_t(3)); }); })); Value{t239735}; }); Value bri_101492 = ({ const Value t239738 = get(out10_101471, NM(100), SITE(150305)); ({ const Value t239739[] = {Value(function(w17134, "", 1, {}, 2))}; invoke(t239738, NM(70), SITE(150306), t239739, uint32_t(1)); }); }); Value steel_101493 = ({ const Value t239740 = runs5_101491; ({ const Value t239741[] = {Value(function(w17135, "", 1, {}, 2))}; invoke(t239740, NM(70), SITE(150307), t239741, uint32_t(1)); }); });
for (Walk t239742(bri_101492); t239742.next();) { Value i_101496 = t239742.now();
for (Walk t239743(listed({listed({get(i_101496, NM(103), SITE(150308)), Value((-1.0))}), listed({get(i_101496, NM(101), SITE(150309)), Value(1.0)})})); t239743.next();) { const Value t239744 = listOf(t239743.now()); Value s2_101497 = element(t239744, 0.0); Value d_101498 = element(t239744, 1.0);
{
Value f3_101499 = add(s2_101497, Value((num(d_101498) * 16.0)));
if (((!truthy(({ const Value t239745 = steel_101493; ({ const Value t239746[] = {Value(function(w17136, "", 1, {d_101498, s2_101497}, 2))}; invoke(t239745, NM(73), SITE(150310), t239746, uint32_t(1)); }); })) && !truthy(({ const Value t239747 = bri_101492; ({ const Value t239748[] = {Value(function(w17137, "", 1, {i_101496, s2_101497, f3_101499}, 2))}; invoke(t239747, NM(73), SITE(150311), t239748, uint32_t(1)); }); }))) && !truthy(({ const Value t239749 = get(out10_101471, NM(100), SITE(150312)); ({ const Value t239750[] = {Value(function(w17138, "", 1, {s2_101497, f3_101499}, 2))}; invoke(t239749, NM(73), SITE(150313), t239750, uint32_t(1)); }); })))) {
(void)({ const Value t239751 = runs5_101491; ({ const Value t239752[] = {made(SHAPE(2330), {Value(Jmin(num(s2_101497), num(f3_101499))), Value(Jmax(num(s2_101497), num(f3_101499))), Value(0.0), Value(1.0), Value(function(w17139, "up", 1, {s2_101497}, 2))})}; invoke(t239751, NM(2), SITE(150314), t239752, uint32_t(1)); }); });
}
}
}
}
for (Walk t239753(runs5_101491); t239753.next();) { Value g_101504 = t239753.now();
{
Box* ga_101505 = box(get(g_101504, NM(60), SITE(150315))); Box* gb_101506 = box(get(g_101504, NM(129), SITE(150316)));
Value to2_101507 = (equal(get(g_101504, NM(83), SITE(150319)), Value(2.0)) ? Value(array()) : ({ const Value t239754 = get(out10_101471, NM(100), SITE(150317)); ({ const Value t239755[] = {Value(function(w17140, "", 1, {}, 2))}; invoke(t239754, NM(70), SITE(150318), t239755, uint32_t(1)); }); }));
for (Walk t239756(to2_101507); t239756.next();) { Value i_101516 = t239756.now();
{
if ((({ Value t239757 = get(i_101516, NM(103), SITE(150320)); less(t239757, Value((num(gb_101506->v) - 1.0)), 3); }) && ({ Value t239758 = get(i_101516, NM(103), SITE(150321)); less(t239758, add(gb_101506->v, Value(32.0)), 0); }))) {
(void)(gb_101506->v = get(i_101516, NM(103), SITE(150322)));
}
if ((({ Value t239759 = get(i_101516, NM(101), SITE(150323)); less(t239759, add(ga_101505->v, Value(1.0)), 2); }) && ({ Value t239760 = get(i_101516, NM(101), SITE(150324)); less(t239760, Value((num(ga_101505->v) - 32.0)), 1); }))) {
(void)(ga_101505->v = get(i_101516, NM(101), SITE(150325)));
}
}
}
double x02_101508 = Jmax(num(ga_101505->v), num(a2_101472)); double x12_101509 = Jmin(num(gb_101506->v), num(b_101473));
if (((x12_101509 - x02_101508) < 0.5)) {
continue;
}
Value o_101511 = Value(function(w17142, "o", 1, {to2_101507, side8_101490, self}, 2)); Value l_101514 = f17133(x02_101508, x12_101509, (10.0 / num(({ const Value t239761 = self; ({ const Value t239762[] = {Value(std::floor((({ Value t239763 = get(out10_101471, NM(103), SITE(150326)); (num(t239763) / G.PIECE_4680); }) + 0.5)))}; invoke(t239761, NM(2687), SITE(150327), t239762, uint32_t(1)); }); }))));
if (equal(get(g_101504, NM(83), SITE(150328)), Value(2.0))) {
{
{ Box* X_101529 = box(Value((std::ceil(((x02_101508 + 0.9) / 5.0)) * 5.0)));
for (bool t239764 = false;; t239764 = true) { if (t239764) { X_101529 = box(X_101529->v); (void)(X_101529->v = add(X_101529->v, Value(5.0)));
 } if (!less(X_101529->v, Value(x12_101509), 0)) break;
if (((({ Value t239765 = add(X_101529->v, Value(1.7)); less(t239765, get(g_101504, NM(129), SITE(150329)), 0); }) && !truthy(({ const Value t239766 = bri_101492; ({ const Value t239767[] = {Value(function(w17145, "", 1, {Value(reinterpret_cast<uint64_t>(X_101529), 0)}, 2))}; invoke(t239766, NM(73), SITE(150330), t239767, uint32_t(1)); }); }))) && !truthy(({ const Value t239768 = runs5_101491; ({ const Value t239769[] = {Value(function(w17146, "", 1, {Value(reinterpret_cast<uint64_t>(X_101529), 0)}, 2))}; invoke(t239768, NM(73), SITE(150331), t239769, uint32_t(1)); }); })))) {
{
Value p_101532 = ({ const Value t239770[] = {X_101529->v}; call(C7_101478, undefined, t239770, uint32_t(1)); });
(void)({ const Value t239771 = self; ({ const Value t239772[] = {L5_101469, p_101532, at19_101470, ({ const Value t239773[] = {p_101532}; call(o_101511, undefined, t239773, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t239774 = self; ({ const Value t239775[] = {WALL8_101475, Value(0.6)}; invoke(t239774, NM(584), SITE(150332), t239775, uint32_t(2)); }); })}; invoke(t239771, NM(1068), SITE(150333), t239772, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_101533 = 0.0;
for (; ({ double t239777 = (i_101533 + 1.0); less(Value(t239777), lengthOf(l_101514, SITE(150334)), 0); }); (i_101533 = (i_101533 + 1.0))) {
{
Value A3_101534 = element(l_101514, i_101533); Value B14_101535 = element(l_101514, (i_101533 + 1.0));
if (equal(get(g_101504, NM(83), SITE(150335)), Value(1.0))) {
{
Value f3_101542 = Value(function(w17148, "f3", 1, {C7_101478, o_101511, self}, 2)); Value fa_101543 = ({ const Value t239778[] = {A3_101534}; call(f3_101542, undefined, t239778, uint32_t(1)); }); Value fb2_101544 = ({ const Value t239779[] = {B14_101535}; call(f3_101542, undefined, t239779, uint32_t(1)); });
if ((Jmin(num(fa_101543), num(fb2_101544)) < (-0.2))) {
(void)({ const Value t239780 = L5_101469; ({ const Value t239781[] = {f17144(A3_101534, 0.0, fa_101543, C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507), f17144(B14_101535, 0.0, fb2_101544, C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507), f17144(B14_101535, 0.0, Value((-0.1)), C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507), f17144(A3_101534, 0.0, Value((-0.1)), C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507), f17130(WALL8_101475, 0.86), Value(3.0)}; invoke(t239780, NM(1069), SITE(150336), t239781, uint32_t(6)); }); });
}
(void)f17147((-0.1), 0.78, f17130(WALL8_101475, 0.92), MISSING, MISSING, L5_101469, A3_101534, B14_101535, C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507);
(void)f17147(0.78, 0.78, ({ const Value t239782 = self; ({ const Value t239783[] = {f17130(WALL8_101475, 1.06), Value(0.9)}; invoke(t239782, NM(584), SITE(150337), t239783, uint32_t(2)); }); }), 0.0, 0.42, L5_101469, A3_101534, B14_101535, C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507);
(void)f17147(0.78, (-0.6), f17130(WALL8_101475, 0.7), 0.42, MISSING, L5_101469, A3_101534, B14_101535, C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507);
}
} else {
{
(void)f17147(0.44, 0.74, G.STEEL11_4700, MISSING, MISSING, L5_101469, A3_101534, B14_101535, C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507);
(void)f17147(0.74, 0.77, G.WHITE32_4702, MISSING, MISSING, L5_101469, A3_101534, B14_101535, C7_101478, at19_101470, o_101511, side8_101490, gb_101506, g_101504, ga_101505, to2_101507);
}
}
}
} }
if (!truthy(get(g_101504, NM(83), SITE(150338)))) {
{ double X_101547 = (std::ceil((x02_101508 / 5.0)) * 5.0);
for (; (X_101547 < x12_101509); (void)(X_101547 = (X_101547 + 5.0))) {
{
Value p_101548 = ({ const Value t239785[] = {Value(X_101547)}; call(C7_101478, undefined, t239785, uint32_t(1)); }); Value u_101549 = f17141(Value(X_101547), gb_101506, g_101504, ga_101505);
if (less(u_101549, Value(0.15), 1)) {
{
double b2_101550 = Jmin((-0.5), (num(({ const Value t239786 = self; ({ const Value t239787[] = {p_101548, ({ Value t239789 = ({ const Value t239788[] = {p_101548}; call(o_101511, undefined, t239788, uint32_t(1)); }); add(t239789, Value((num(side8_101490) * 0.06))); })}; invoke(t239786, NM(1934), SITE(150339), t239787, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t239790 = self; ({ const Value t239791[] = {L5_101469, p_101548, at19_101470, ({ Value t239793 = ({ const Value t239792[] = {p_101548}; call(o_101511, undefined, t239792, uint32_t(1)); }); add(t239793, Value((num(side8_101490) * 0.06))); }), Value(0.1), Value((((0.5 + f17143(Value(X_101547), g_101504, to2_101507)) * num(u_101549)) - b2_101550)), Value(0.1), G.POLE4_4701, Value(b2_101550)}; invoke(t239790, NM(1068), SITE(150340), t239791, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t239794 = E2_101474; ({ const Value t239795[] = {add(a2_101472, Value(1.0))}; invoke(t239794, NM(1620), SITE(150341), t239795, uint32_t(1)); }); }))) {
{
Value ch2_101551 = ({ const Value t239796 = get(self, NM(4), SITE(150342)); ({ const Value t239797[] = {add(a2_101472, Value(1.0))}; invoke(t239796, NM(480), SITE(150343), t239797, uint32_t(1)); }); }); Value m3_101552 = (less(side8_101490, Value(0.0), 1) ? ({ Value t239798 = get(ch2_101551, NM(486), SITE(150344)); add(t239798, get(ch2_101551, NM(101), SITE(150345))); }) : Value(0.0)); Value l_101553 = (less(side8_101490, Value(0.0), 0) ? ({ const Value t239799 = get(self, NM(268), SITE(150346)); ({ const Value t239800[] = {a2_101472, b_101473}; invoke(t239799, NM(1814), SITE(150347), t239800, uint32_t(2)); }); }) : ({ const Value t239801 = get(self, NM(268), SITE(150348)); ({ const Value t239802[] = {Value((num(m3_101552) - num(b_101473))), Value((num(m3_101552) - num(a2_101472)))}; invoke(t239801, NM(1814), SITE(150349), t239802, uint32_t(2)); }); }));
for (Walk t239803(l_101553); t239803.next();) { Value q2_101554 = t239803.now();
{
Value X_101555 = (less(side8_101490, Value(0.0), 0) ? get(q2_101554, NM(103), SITE(150350)) : Value((num(m3_101552) - num(get(q2_101554, NM(103), SITE(150351))))));
if (truthy(({ const Value t239812 = ({ const Value t239809 = ({ const Value t239808 = ({ const Value t239807 = ({ const Value t239804 = get(q2_101554, NM(1504), SITE(150352)); truthy(t239804) ? t239804 : Value(less(get(q2_101554, NM(493), SITE(150353)), Value(46.0), 0)); }); truthy(t239807) ? t239807 : Value(!truthy(({ const Value t239805 = E2_101474; ({ const Value t239806[] = {get(q2_101554, NM(91), SITE(150354))}; invoke(t239805, NM(1510), SITE(150355), t239806, uint32_t(1)); }); }))); }); truthy(t239808) ? t239808 : Value(less(X_101555, a2_101472, 0)); }); truthy(t239809) ? t239809 : Value(less(X_101555, b_101473, 3)); }); truthy(t239812) ? t239812 : Value(!truthy(({ const Value t239810 = E2_101474; ({ const Value t239811[] = {X_101555, get(q2_101554, NM(493), SITE(150356)), side8_101490}; invoke(t239810, NM(1561), SITE(150357), t239811, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_101556 = ({ const Value t239813 = self; ({ const Value t239814[] = {X_101555, out10_101471}; invoke(t239813, NM(178), SITE(150358), t239814, uint32_t(2)); }); }); Value e_101557 = (less(side8_101490, Value(0.0), 0) ? get(p_101556, NM(1070), SITE(150359)) : get(p_101556, NM(1072), SITE(150360))); double o1_101558 = (less(side8_101490, Value(0.0), 0) ? ((num(get(q2_101554, NM(493), SITE(150361))) - 30.0) + 2.0) : ((num(({ Value t239815 = get(p_101556, NM(1788), SITE(150362)); add(t239815, get(q2_101554, NM(493), SITE(150363))); })) - 35.6) + 2.0)); Value col_101559 = ({ const Value t239816 = self; ({ const Value t239817[] = {({ const Value t239818[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t239819 = self; ({ const Value t239820[] = {X_101555, Value(56.0), Value(0.0), side8_101490}; invoke(t239819, NM(1790), SITE(150364), t239820, uint32_t(4)); }); }), NM(186), SITE(150365)), Value(0.4)}; call(G.mixc12_4699, undefined, t239818, uint32_t(3)); }), Value(0.6)}; invoke(t239816, NM(584), SITE(150366), t239817, uint32_t(2)); }); }); Value P15_101560 = Value(function(w17149, "P15", 2, {e_101557, X_101555, out10_101471, at19_101470, side8_101490, self}, 2));
{ double o_101565 = (num(e_101557) - 0.05);
for (; (o_101565 < o1_101558); (void)(o_101565 = (o_101565 + 2.5))) {
{
double u_101566 = Jmin(o1_101558, (o_101565 + 2.5));
for (Walk t239822(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t239822.next();) { const Value t239823 = listOf(t239822.now()); Value d0_101567 = element(t239823, 0.0); Value d1_101568 = element(t239823, 1.0);
{
Value s0_101569 = (less(side8_101490, Value(0.0), 0) ? d1_101568 : d0_101567); Value s1_101570 = (less(side8_101490, Value(0.0), 0) ? d0_101567 : d1_101568);
(void)({ const Value t239824 = L5_101469; ({ const Value t239825[] = {({ const Value t239826[] = {Value(o_101565), s0_101569}; call(P15_101560, undefined, t239826, uint32_t(2)); }), ({ const Value t239827[] = {Value(o_101565), s1_101570}; call(P15_101560, undefined, t239827, uint32_t(2)); }), ({ const Value t239828[] = {Value(u_101566), s1_101570}; call(P15_101560, undefined, t239828, uint32_t(2)); }), ({ const Value t239829[] = {Value(u_101566), s0_101569}; call(P15_101560, undefined, t239829, uint32_t(2)); }), col_101559, Value(0.0), listed({add(X_101555, d0_101567), Value(o_101565)}), listed({add(X_101555, d1_101568), Value(o_101565)}), listed({add(X_101555, d1_101568), Value(u_101566)}), listed({add(X_101555, d0_101567), Value(u_101566)})}; invoke(t239824, NM(1069), SITE(150367), t239825, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t239830(({ const Value t239831 = E2_101474; ({ const Value t239832[] = {a2_101472, b_101473, side8_101490}; invoke(t239831, NM(1558), SITE(150368), t239832, uint32_t(3)); }); })); t239830.next();) { Value q2_101571 = t239830.now();
if (!truthy(get(q2_101571, NM(487), SITE(150369)))) {
{
Value l_101572 = ({ double t239833 = Jmax(num(a2_101472), num(get(q2_101571, NM(60), SITE(150370)))); f17133(t239833, Jmin(num(b_101473), num(get(q2_101571, NM(129), SITE(150371)))), 2.5); }); Value tar5_101575 = ({ const Value t239837 = get(({ const Value t239835 = ({ const Value t239834[] = {get(self, NM(4), SITE(150372))}; call(G.ageOf_1840, undefined, t239834, uint32_t(1)); }); ({ const Value t239836[] = {get(q2_101571, NM(103), SITE(150373))}; invoke(t239835, NM(256), SITE(150374), t239836, uint32_t(1)); }); }), NM(168), SITE(150375)); ({ const Value t239838[] = {Value(function(w17152, "", 1, {}, 2))}; invoke(t239837, NM(16), SITE(150376), t239838, uint32_t(1)); }); }); Value col_101576 = ({ const Value t239839 = self; ({ const Value t239840[] = {(truthy(get(q2_101571, NM(1508), SITE(150380))) ? tar5_101575 : ({ const Value t239841[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t239842 = self; ({ const Value t239843[] = {get(q2_101571, NM(103), SITE(150377)), Value(46.0), Value(0.0), side8_101490}; invoke(t239842, NM(1790), SITE(150378), t239843, uint32_t(4)); }); }), NM(186), SITE(150379)), Value(0.1)}; call(G.mixc12_4699, undefined, t239841, uint32_t(3)); })), Value(0.95)}; invoke(t239839, NM(584), SITE(150381), t239840, uint32_t(2)); }); });
{ double i_101580 = 0.0;
for (; ({ double t239845 = (i_101580 + 1.0); less(Value(t239845), lengthOf(l_101572, SITE(150382)), 0); }); (i_101580 = (i_101580 + 1.0))) {
{
Value A3_101581 = element(l_101572, i_101580); Value B14_101582 = element(l_101572, (i_101580 + 1.0)); bool j_101585 = less(side8_101490, Value(0.0), 0); double k0_101586 = double(j_101585); double k1_101587 = (1.0 - k0_101586);
(void)({ const Value t239846 = L5_101469; ({ const Value t239847[] = {(j_101585 ? f17153(A3_101581, 1.0, C7_101478, at19_101470, side8_101490, q2_101571) : f17153(A3_101581, 0.0, C7_101478, at19_101470, side8_101490, q2_101571)), (j_101585 ? f17153(A3_101581, 0.0, C7_101478, at19_101470, side8_101490, q2_101571) : f17153(A3_101581, 1.0, C7_101478, at19_101470, side8_101490, q2_101571)), (j_101585 ? f17153(B14_101582, 0.0, C7_101478, at19_101470, side8_101490, q2_101571) : f17153(B14_101582, 1.0, C7_101478, at19_101470, side8_101490, q2_101571)), (j_101585 ? f17153(B14_101582, 1.0, C7_101478, at19_101470, side8_101490, q2_101571) : f17153(B14_101582, 0.0, C7_101478, at19_101470, side8_101490, q2_101571)), col_101576, Value(0.0), f17154(A3_101581, k0_101586, side8_101490), f17154(A3_101581, k1_101587, side8_101490), f17154(B14_101582, k1_101587, side8_101490), f17154(B14_101582, k0_101586, side8_101490)}; invoke(t239846, NM(1069), SITE(150383), t239847, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// up6 142311
Value f17141(Value X_101517, Box* gb_101506, Value g_101504, Box* ga_101505) { 
return (((({ Value t239866 = gb_101506->v; less(t239866, get(g_101504, NM(129), SITE(150403)), 1); }) && less(X_101517, Value((num(get(g_101504, NM(129), SITE(150404))) - 12.0)), 1)) || (({ Value t239867 = ga_101505->v; less(t239867, get(g_101504, NM(60), SITE(150405)), 0); }) && less(X_101517, add(get(g_101504, NM(60), SITE(150406)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t239864 = g_101504; ({ const Value t239865[] = {X_101517}; invoke(t239864, NM(145), SITE(150402), t239865, uint32_t(1)); }); }));
}
// function 142488
Value w17171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value S03_101722 = c.fn->held_()[0]; const Value S110_101723 = c.fn->held_()[1]; const Value side8_101730 = c.fn->held_()[2]; const Value sd_101728 = c.fn->held_()[3]; const Value tun_101724 = c.fn->held_()[4]; const Value out10_101721 = c.fn->held_()[5]; const bool jp_101729 = truthy(c.fn->held_()[6]); const Value w_101726 = c.fn->held_()[7]; const Value st6_101727 = c.fn->held_()[8]; const Value all6_101725 = c.fn->held_()[9];  Value z0_101731 = c[0]; Value e_101732 = c[1]; 
double G23_101733 = (9.0 + (num(e_101732) * 1.5));
{ double i_101734 = std::ceil((num(S03_101722) / G23_101733));
for (; less(Value((i_101734 * G23_101733)), S110_101723, 0); (i_101734 = (i_101734 + 1.0))) {
{
Value j_101735 = ({ Value t240144 = add(Value((i_101734 * 9.0)), e_101732); add(t240144, Value((less(side8_101730, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_101736 = ({ double t240147 = (num(S110_101723) - 0.01); Jmin(t240147, (({ double t240146 = i_101734; (t240146 + (0.8 * num(({ const Value t240145[] = {sd_101728, Value(86.0), j_101735}; call(G.hash_268, undefined, t240145, uint32_t(3)); })))); }) * G23_101733)); });
if (truthy(({ const Value t240151 = ({ const Value t240148 = tun_101724; ({ const Value t240149[] = {Value(function(w17172, "", 1, {Value(X_101736)}, 2))}; invoke(t240148, NM(73), SITE(150669), t240149, uint32_t(1)); }); }); truthy(t240151) ? t240151 : Value(less(({ const Value t240150 = get(out10_101721, NM(1808), SITE(150670)); truthy(t240150) ? t240150 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_101737 = (num(z0_101731) * (1.0 + (0.12 * num(({ const Value t240152[] = {sd_101728, Value(87.0), j_101735}; call(G.hash_268, undefined, t240152, uint32_t(3)); }))))); Value p_101738 = ({ const Value t240153 = self; ({ const Value t240154[] = {Value(X_101736), out10_101721}; invoke(t240153, NM(178), SITE(150671), t240154, uint32_t(2)); }); }); double lat2_101739 = (less(side8_101730, Value(0.0), 0) ? (30.0 - z_101737) : (num(add(get(p_101738, NM(1788), SITE(150672)), Value(z_101737))) - 47.5)); Value h4_101740 = ({ const Value t240155 = self; ({ const Value t240156[] = {p_101738, side8_101730, Value(std::fabs(lat2_101739)), Value(X_101736)}; invoke(t240155, NM(1811), SITE(150673), t240156, uint32_t(4)); }); });
if (((((equal(h4_101740, null) || ((jp_101729 ? f4053(self, Value(X_101736), Value(z_101737), h4_101740, side8_101730) : ({ Value t240161 = ({ const Value t240157 = self; ({ const Value t240158[] = {Value(X_101736), Value(z_101737), h4_101740, side8_101730}; invoke(t240157, NM(1113), SITE(150674), t240158, uint32_t(4)); }); }); (num(t240161) * num((less(side8_101730, Value(0.0), 0) ? ({ const Value t240159 = get(self, NM(104), SITE(150675)); ({ const Value t240160[] = {Value(X_101736), Value(z_101737)}; invoke(t240159, NM(137), SITE(150676), t240160, uint32_t(2)); }); }) : Value(1.0)))); })) < 0.5)) || (!jp_101729 && less(({ const Value t240162 = get(self, NM(104), SITE(150677)); ({ const Value t240163[] = {Value(X_101736), Value(z_101737), side8_101730}; invoke(t240162, NM(599), SITE(150678), t240163, uint32_t(3)); }); }), Value(1.0), 1))) || ((z_101737 < 132.0) && less(f833(w_101726, Value(X_101736), side8_101730), Value((z_101737 - 50.0)), 0))) || (less(side8_101730, Value(0.0), 0) && !equal(({ const Value t240164 = self; ({ const Value t240165[] = {Value(X_101736), Value(z_101737), h4_101740}; invoke(t240164, NM(1597), SITE(150679), t240165, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_101741 = ({ const Value t240166[] = {Value(z_101737)}; call(G.rowOf2_4177, undefined, t240166, uint32_t(1)); }); double x__101742 = (X_101736 + (less(side8_101730, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_101743 = less(({ Value t240171 = ({ Value t240169 = ({ const Value t240167[] = {sd_101728, add(Value(3585.0), n3_101741), Value((x__101742 / 130.0))}; call(G.noise_269, undefined, t240167, uint32_t(3)); }); add(t240169, Value((0.3 * num(({ const Value t240168[] = {sd_101728, add(Value(3586.0), n3_101741), Value((x__101742 / 40.0))}; call(G.noise_269, undefined, t240168, uint32_t(3)); }))))); }); add(t240171, Value((0.4 * (num(({ const Value t240170[] = {sd_101728, Value(88.0), j_101735}; call(G.hash_268, undefined, t240170, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_101744 = ({ const Value t240172[] = {sd_101728, Value(89.0), j_101735}; call(G.hash_268, undefined, t240172, uint32_t(3)); }); Value wild3_101745 = (jp_101729 ? null : ({ const Value t240173 = self; ({ const Value t240174[] = {Value(X_101736), Value(z_101737), h4_101740, k_101744, ({ const Value t240175[] = {sd_101728, Value(88.0), j_101735}; call(G.hash_268, undefined, t240175, uint32_t(3)); })}; invoke(t240173, NM(226), SITE(150680), t240174, uint32_t(5)); }); }));
if ((!jp_101729 && !truthy(wild3_101745))) {
continue;
}
Value q2_101746 = ({ const Value t240176 = st6_101727; ({ const Value t240177[] = {(truthy(wild3_101745) ? element(wild3_101745, 0.0) : (leafy_101743 ? (less(k_101744, Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387))), Value(std::floor((num(k_101744) * 4.0))), Value(double(i32(i_101734) & i32(1.0))), ({ Value t240179 = (less(get(self, NM(613), SITE(150681)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t240179, ({ const Value t240178 = get(st6_101727, NM(1464), SITE(150682)); truthy(t240178) ? t240178 : TX(2); })); })}; invoke(t240176, NM(574), SITE(150683), t240177, uint32_t(4)); }); }); double T6_101747 = ({ Value t240181 = (truthy(wild3_101745) ? ({ const Value t240180[] = {element(wild3_101745, 1.0), element(wild3_101745, 2.0), Value((0.3 + (0.7 * num(k_101744))))}; call(G.mix3_265, undefined, t240180, uint32_t(3)); }) : Value((leafy_101743 ? (11.0 + (6.0 * num(k_101744))) : (17.0 + (9.0 * num(k_101744)))))); (num(t240181) * (1.0 + (0.05 * num(e_101732)))); }); double half6_101748 = ((T6_101747 * 0.5) / num(get(q2_101746, NM(111), SITE(150684)))); Value lb_101749 = ({ const Value t240182[] = {p_101738, Value(lat2_101739)}; call(G.lay3_4159, undefined, t240182, uint32_t(2)); }); Value x_101750 = ({ Value t240183 = get(p_101738, NM(7), SITE(150685)); add(t240183, element(lb_101749, 0.0)); }); Value zq_101751 = ({ Value t240184 = get(p_101738, NM(493), SITE(150686)); add(t240184, element(lb_101749, 1.0)); }); double y02_101752 = (({ double t240185 = (num(h4_101740) - num(get(out10_101721, NM(8), SITE(150687)))); (t240185 - ((T6_101747 * 0.06) / num(get(q2_101746, NM(111), SITE(150688))))); }) - 0.3); double y12_101753 = (y02_101752 + (T6_101747 / num(get(q2_101746, NM(111), SITE(150689))))); Value a2_101754 = listed({Value((num(x_101750) - (num(get(p_101738, NM(186), SITE(150690))) * half6_101748))), Value(y02_101752), Value((num(zq_101751) - (num(get(p_101738, NM(126), SITE(150691))) * half6_101748)))}); Value b_101755 = listed({add(x_101750, Value((num(get(p_101738, NM(186), SITE(150692))) * half6_101748))), Value(y02_101752), add(zq_101751, Value((num(get(p_101738, NM(126), SITE(150693))) * half6_101748)))}); Value u0_101756 = add(get(q2_101746, NM(125), SITE(150694)), Value(0.001)); Value u1_101757 = add(get(q2_101746, NM(125), SITE(150695)), Value(0.124)); Value v0_101758 = add(get(q2_101746, NM(296), SITE(150696)), Value(0.124)); Value v1_101759 = add(get(q2_101746, NM(296), SITE(150697)), Value(0.001));
(void)({ const Value t240187 = add(({ const Value t240186 = get(out10_101721, NM(1808), SITE(150698)); truthy(t240186) ? t240186 : Value(0.0); }), Value(1.0)); set(out10_101721, NM(1808), t240187, SITE(150699)); t240187; });
(void)({ const Value t240188 = all6_101725; ({ const Value t240189[] = {listed({Value(X_101736), ({ Arr* t240190 = array(24); spread(t240190, a2_101754); t240190->push(u0_101756); t240190->push(v0_101758); spread(t240190, b_101755); t240190->push(u1_101757); t240190->push(v0_101758); t240190->push(element(b_101755, 0.0)); t240190->push(Value(y12_101753)); t240190->push(element(b_101755, 2.0)); t240190->push(u1_101757); t240190->push(v1_101759); spread(t240190, a2_101754); t240190->push(u0_101756); t240190->push(v0_101758); t240190->push(element(b_101755, 0.0)); t240190->push(Value(y12_101753)); t240190->push(element(b_101755, 2.0)); t240190->push(u1_101757); t240190->push(v1_101759); t240190->push(element(a2_101754, 0.0)); t240190->push(Value(y12_101753)); t240190->push(element(a2_101754, 2.0)); t240190->push(u0_101756); t240190->push(v1_101759); Value{t240190}; })})}; invoke(t240188, NM(2), SITE(150700), t240189, uint32_t(1)); }); });
}
} }
return undefined;
}
// pt 143188
Value f17260(Value v_102413, double y_102414, Value P15_102409, Value O2_102410, Value i_102351, Value out10_102352) { Globals& G = *now_; 
Value o3_102415 = ({ const Value t241541[] = {P15_102409, add(O2_102410, Value((num(get(i_102351, NM(271), SITE(152219))) * num(v_102413))))}; call(G.lay3_4159, undefined, t241541, uint32_t(2)); });
return listed({({ Value t241542 = get(P15_102409, NM(7), SITE(152220)); add(t241542, element(o3_102415, 0.0)); }), Value((({ Value t241543 = get(P15_102409, NM(542), SITE(152221)); (num(t241543) - num(get(out10_102352, NM(8), SITE(152222)))); }) + y_102414)), ({ Value t241544 = get(P15_102409, NM(493), SITE(152223)); add(t241544, element(o3_102415, 1.0)); })});
}
// making 143360
static Sleeper g17279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102491 = c[0]; 
Box* kind3_102502 = box();
Value c2_102492 = get(self, NM(186), SITE(152469)); const Value t241788 = q2_102491; needObject(t241788); Value a2_102493 = get(t241788, NM(60), SITE(152470)); Value W9_102494 = get(t241788, NM(997), SITE(152471)); Value H7_102495 = get(t241788, NM(542), SITE(152472)); Value F6_102496 = get(t241788, NM(586), SITE(152473)); Value B14_102497 = (truthy(({ const Value t241791 = get(self, NM(481), SITE(152479)); !truthy(t241791) ? t241791 : Value((std::fabs(({ Value t241790 = get(get(q2_102491, NM(268), SITE(152480)), NM(103), SITE(152481)); (num(t241790) - num(get(get(self, NM(481), SITE(152482)), NM(81), SITE(152483)))); })) < 6000.0)); })) ? get(self, NM(481), SITE(152474)) : ({ const Value t241789 = made(SHAPE(2355), {a2_102493, Value(0.0), get(get(q2_102491, NM(268), SITE(152475)), NM(103), SITE(152476)), construct(global(NM(679), SITE(152477)), nullptr, uint32_t(0))}); set(self, NM(481), t241789, SITE(152478)); t241789; }));
(void)({ const Value t241792 = B14_102497; const Value t241794 = get(t241792, NM(1293), SITE(152484)); const Value t241795 = add(t241794, ({ const Value t241796[] = {Value((num(a2_102493) - num(get(B14_102497, NM(60), SITE(152485)))))}; call(G.wrap_4724, undefined, t241796, uint32_t(1)); })); set(t241792, NM(1293), t241795, SITE(152486)); t241795; });
(void)({ const Value t241797 = a2_102493; set(B14_102497, NM(60), t241797, SITE(152487)); t241797; });
(void)({ const Value t241798 = get(get(q2_102491, NM(268), SITE(152488)), NM(103), SITE(152489)); set(B14_102497, NM(81), t241798, SITE(152490)); t241798; });
Value stay_102498 = made(SHAPE(2356), {get(B14_102497, NM(103), SITE(152491)), get(B14_102497, NM(1293), SITE(152492)), get(get(q2_102491, NM(268), SITE(152493)), NM(103), SITE(152494)), get(B14_102497, NM(855), SITE(152495)), ({ const Value t241799 = get(get(q2_102491, NM(268), SITE(152496)), NM(502), SITE(152497)); truthy(t241799) ? t241799 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_102491, NM(1394), SITE(152498))))}); double low9_102499 = (({ double t241800 = (num(H7_102495) - (G.DOWN_4722 * num(F6_102496))); (t241800 + ((num(F6_102496) / 30.0) * 4.6)); }) / num(H7_102495));
if ((!equal(get(self, NM(997), SITE(152499)), W9_102494) || !equal(get(self, NM(542), SITE(152500)), H7_102495))) {
{
(void)({ const Value t241801 = W9_102494; set(self, NM(997), t241801, SITE(152501)); t241801; });
(void)({ const Value t241802 = H7_102495; set(self, NM(542), t241802, SITE(152502)); t241802; });
(void)({ const Value t241803 = W9_102494; set(get(c2_102492, NM(1623), SITE(152503)), NM(29), t241803, SITE(152504)); t241803; });
(void)({ const Value t241804 = H7_102495; set(get(c2_102492, NM(1623), SITE(152505)), NM(42), t241804, SITE(152506)); t241804; });
}
}
Box* r4_102500 = box(undefined);
Value one11_102501 = Value(function(w17280, "one11", 1, {Value(reinterpret_cast<uint64_t>(kind3_102502), 0), stay_102498, c2_102492, W9_102494, H7_102495, q2_102491, F6_102496, a2_102493, Value(low9_102499), Value(reinterpret_cast<uint64_t>(r4_102500), 0), self}, 2)); kind3_102502->v = get(({ const Value t241805[] = {get(self, NM(4), SITE(152507))}; call(G.heavenOf_2347, undefined, t241805, uint32_t(1)); }), NM(1255), SITE(152508));
Value d0_102503 = Value(0.0);
{ double i_102514 = 0.0;
for (; (i_102514 < 40.0); (i_102514 = (i_102514 + 1.0))) {
{
(void)({ const Value t241807[] = {Value(true)}; call(one11_102501, undefined, t241807, uint32_t(1)); });
if (((i_102514 > 1.0) && !truthy(get(({ const Value t241808[] = {get(self, NM(4), SITE(152509))}; call(G.heavenOf_2347, undefined, t241808, uint32_t(1)); }), NM(1136), SITE(152510))))) {
break;
}
(void)({ Value t241809 = d0_102503; if (!truthy(t241809)) { t241809 = ({ const Value t241811 = get(({ const Value t241810[] = {get(self, NM(4), SITE(152511))}; call(G.heavenOf_2347, undefined, t241810, uint32_t(1)); }), NM(3175), SITE(152512)); truthy(t241811) ? t241811 : Value(1.0); }); d0_102503 = t241809; } t241809; });
(void)(co_await Rest{Value(({ double t241815 = (0.05 + (0.15 * (1.0 - ({ Value t241813 = get(({ const Value t241812[] = {get(self, NM(4), SITE(152513))}; call(G.heavenOf_2347, undefined, t241812, uint32_t(1)); }), NM(3175), SITE(152514)); (num(t241813) / num(d0_102503)); })))); (t241815 + ({ double t241814 = (0.3 * i_102514); (t241814 / (i_102514 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(152515)), NM(104), SITE(152516)), NM(1064), SITE(152517)))) {
{
(void)(co_await Each{({ const Value t241817 = ({ const Value t241816[] = {get(self, NM(4), SITE(152518))}; call(G.heavenOf_2347, undefined, t241816, uint32_t(1)); }); invoke(t241817, NM(3531), SITE(152519), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one11_102501, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t241820 = ({ const bool t241818 = !truthy(get(self, NM(1465), SITE(152520))); t241818 ? Value(t241818) : get(q2_102491, NM(1394), SITE(152521)); }); truthy(t241820) ? t241820 : Value((std::fabs(({ Value t241819 = get(get(q2_102491, NM(268), SITE(152522)), NM(103), SITE(152523)); (num(t241819) - num(get(get(self, NM(1465), SITE(152524)), NM(103), SITE(152525)))); })) > 5200.0)); }))) {
(void)({ const Value t241821 = made(SHAPE(2357), {get(get(q2_102491, NM(268), SITE(152526)), NM(103), SITE(152527)), a2_102493}); set(self, NM(1465), t241821, SITE(152528)); t241821; });
}
double off3_102504 = ((-num(({ const Value t241822[] = {Value((num(a2_102493) - num(get(get(self, NM(1465), SITE(152529)), NM(60), SITE(152530)))))}; call(G.wrap_4724, undefined, t241822, uint32_t(1)); }))) * num(F6_102496));
double top3_102505 = Jmax(0.0, std::floor(({ Value t241823 = get(r4_102500->v, NM(856), SITE(152531)); (num(t241823) - (0.62 * num(F6_102496))); }))); double HH2_102506 = (num(H7_102495) - top3_102505); Value far8_102507 = ({ const Value t241825 = self; Value t241824 = get(t241825, NM(57), SITE(152532)); if (!truthy(t241824)) { t241824 = ({ const Value t241828 = ({ const Value t241826 = global(NM(5), SITE(152534)); ({ const Value t241827[] = {TX(19)}; invoke(t241826, NM(41), SITE(152535), t241827, uint32_t(1)); }); }); ({ const Value t241829[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t241828, NM(43), SITE(152536), t241829, uint32_t(2)); }); }); set(t241825, NM(57), t241824, SITE(152533)); } t241824; });
if ((!equal(get(get(far8_102507, NM(1623), SITE(152537)), NM(29), SITE(152538)), W9_102494) || !equal(get(get(far8_102507, NM(1623), SITE(152539)), NM(42), SITE(152540)), Value(HH2_102506)))) {
{
(void)({ const Value t241830 = W9_102494; set(get(far8_102507, NM(1623), SITE(152541)), NM(29), t241830, SITE(152542)); t241830; });
(void)({ const double t241831 = HH2_102506; set(get(far8_102507, NM(1623), SITE(152543)), NM(42), Value(t241831), SITE(152544)); t241831; });
}
} else {
{
(void)({ const Value t241832 = far8_102507; ({ const Value t241833[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241832, NM(118), SITE(152545), t241833, uint32_t(6)); }); });
(void)({ const Value t241834 = far8_102507; ({ const Value t241835[] = {Value(0.0), Value(0.0), W9_102494, Value(HH2_102506)}; invoke(t241834, NM(1928), SITE(152546), t241835, uint32_t(4)); }); });
}
}
(void)({ Value t241837 = made(SHAPE(2235), {Value(0.0), Value((-top3_102505)), W9_102494, H7_102495}); Value t241838 = get(self, NM(4), SITE(152547)); f2277(far8_102507, t241837, t241838, ({ Obj* t241836 = object(15); copyInto(t241836, get(q2_102491, NM(268), SITE(152548))); t241836->put(NM(502), get(self, NM(2226), SITE(152549))); t241836->put(NM(103), get(get(self, NM(1465), SITE(152550)), NM(103), SITE(152551))); t241836->put(NM(1456), null); t241836->put(NM(81), Value(0.5)); t241836->put(NM(188), Value((num(F6_102496) / 30.0))); t241836->put(NM(1457), Value(1.0)); t241836->put(NM(450), Value(0.0)); t241836->put(NM(256), Value(0.0)); t241836->put(NM(442), Value(0.0)); t241836->put(NM(603), a2_102493); t241836->put(NM(382), TX(1969)); t241836->put(NM(15), Value(true)); t241836->put(NM(971), Value(off3_102504)); t241836->put(NM(433), Value(low9_102499)); Value{t241836}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_102508 = Value(function(w17281, "sheet10", 2, {self}, 2));
Value all6_102509 = ({ const Value t241840 = self; Value t241839 = get(t241840, NM(1920), SITE(152552)); if (!truthy(t241839)) { t241839 = construct(global(NM(306), SITE(152554)), nullptr, uint32_t(0)); set(t241840, NM(1920), t241839, SITE(152553)); } t241839; }); Value clouds2_102510 = Value(array()); Value old3_102511 = ({ const Value t241842 = self; Value t241841 = get(t241842, NM(456), SITE(152555)); if (!truthy(t241841)) { t241841 = Value(array()); set(t241842, NM(456), t241841, SITE(152556)); } t241841; });
{ Value i_102520 = lengthOf(old3_102511, SITE(152557));
for (; truthy(({ const double t241844 = num(i_102520); i_102520 = Value((t241844 - 1.0)); t241844; })); ) {
if (!truthy(({ Value t241846; t241846 = ({ const Value t241847 = get(q2_102491, NM(400), SITE(152558)); if (t241847.none()) goto L241845; ({ const Value t241848[] = {get(element(old3_102511, i_102520), NM(80), SITE(152559))}; invoke(t241847, NM(443), SITE(152560), t241848, uint32_t(1)); }); }); L241845: t241846; }))) {
{
(void)({ const Value t241849 = get(self, NM(522), SITE(152561)); ({ const Value t241850[] = {element(old3_102511, i_102520)}; invoke(t241849, NM(1139), SITE(152562), t241850, uint32_t(1)); }); });
(void)({ const Value t241851 = old3_102511; ({ const Value t241852[] = {i_102520, Value(1.0)}; invoke(t241851, NM(526), SITE(152563), t241852, uint32_t(2)); }); });
}
}
} }
for (Walk t241853(get(stay_102498, NM(100), SITE(152564))); t241853.next();) { Value e_102521 = t241853.now();
{
Value p_102522 = get(e_102521, NM(806), SITE(152565));
if (!truthy(get(p_102522, NM(907), SITE(152566)))) {
continue;
}
if ((({ Value t241854 = get(p_102522, NM(2333), SITE(152567)); !equal(t241854, get(p_102522, NM(81), SITE(152568))); }) || !truthy(get(p_102522, NM(1438), SITE(152569))))) {
{
Value t_102523 = ({ const Value t241855 = get(self, NM(522), SITE(152570)); ({ const Value t241856[] = {get(p_102522, NM(863), SITE(152571)), get(p_102522, NM(1256), SITE(152572)), Value(false)}; invoke(t241855, NM(1438), SITE(152573), t241856, uint32_t(3)); }); });
(void)({ const Value t241857 = get(self, NM(522), SITE(152574)); ({ const Value t241858[] = {t_102523, get(p_102522, NM(907), SITE(152575)), Value(0.0), Value(0.0), Value(false)}; invoke(t241857, NM(204), SITE(152576), t241858, uint32_t(5)); }); });
if (truthy(get(p_102522, NM(1438), SITE(152577)))) {
(void)({ const Value t241859 = old3_102511; ({ const Value t241860[] = {get(p_102522, NM(1438), SITE(152578))}; invoke(t241859, NM(2), SITE(152579), t241860, uint32_t(1)); }); });
}
(void)({ const Value t241861 = t_102523; set(p_102522, NM(1438), t241861, SITE(152580)); t241861; });
(void)({ const Value t241862 = get(p_102522, NM(81), SITE(152581)); set(p_102522, NM(2333), t241862, SITE(152582)); t241862; });
(void)({ const Value t241863 = all6_102509; ({ const Value t241864[] = {p_102522}; invoke(t241863, NM(307), SITE(152583), t241864, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_102510, SITE(152584))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t241865 = clouds2_102510; ({ const Value t241866[] = {made(SHAPE(2358), {get(e_102521, NM(80), SITE(152585)), get(get(p_102522, NM(1438), SITE(152586)), NM(80), SITE(152587)), get(e_102521, NM(1319), SITE(152588)), get(e_102521, NM(493), SITE(152589)), get(e_102521, NM(1301), SITE(152590)), get(e_102521, NM(4), SITE(152591)), get(e_102521, NM(140), SITE(152592)), get(e_102521, NM(265), SITE(152593)), get(e_102521, NM(124), SITE(152594)), get(e_102521, NM(527), SITE(152595)), get(e_102521, NM(1276), SITE(152596)), get(e_102521, NM(83), SITE(152597))})}; invoke(t241865, NM(2), SITE(152598), t241866, uint32_t(1)); }); });
}
}
for (Walk t241867(all6_102509); t241867.next();) { Value p_102524 = t241867.now();
if (!truthy(get(p_102524, NM(907), SITE(152599)))) {
{
if (truthy(get(p_102524, NM(1438), SITE(152600)))) {
(void)({ const Value t241868 = old3_102511; ({ const Value t241869[] = {get(p_102524, NM(1438), SITE(152601))}; invoke(t241868, NM(2), SITE(152602), t241869, uint32_t(1)); }); });
}
(void)({ const Value t241870 = null; set(p_102524, NM(1438), t241870, SITE(152603)); t241870; });
(void)({ const Value t241871 = all6_102509; ({ const Value t241872[] = {p_102524}; invoke(t241871, NM(115), SITE(152604), t241872, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2359), {({ const Value t241873[] = {get(self, NM(152), SITE(152605)), get(c2_102492, NM(1623), SITE(152606))}; call(sheet10_102508, undefined, t241873, uint32_t(2)); }), a2_102493, get(r4_102500->v, NM(856), SITE(152607)), W9_102494, H7_102495, F6_102496, ({ const Value t241874[] = {({ const Value t241876 = self; Value t241875 = get(t241876, NM(3533), SITE(152608)); if (!truthy(t241875)) { t241875 = Value(array()); set(t241876, NM(3533), t241875, SITE(152609)); } t241875; }), get(far8_102507, NM(1623), SITE(152610))}; call(sheet10_102508, undefined, t241874, uint32_t(2)); }), Value(top3_102505), Value(HH2_102506), clouds2_102510, get(get(q2_102491, NM(268), SITE(152611)), NM(103), SITE(152612)), ({ const Value t241878 = get(({ const Value t241877[] = {get(self, NM(4), SITE(152613))}; call(G.heavenOf_2347, undefined, t241877, uint32_t(1)); }), NM(1373), SITE(152614)); truthy(t241878) ? t241878 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t241879[] = {get(self, NM(4), SITE(152615))}; call(G.heavenOf_2347, undefined, t241879, uint32_t(1)); }), NM(485), SITE(152616))});
}
Value w17279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g17279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// got 143487
Value w17285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102540 = c[0]; Value q2_102541 = c[1]; 
if (equal(n3_102540, get(self, NM(2978), SITE(152674)))) {
{
(void)({ const Value t241937 = q2_102541; set(self, NM(1754), t241937, SITE(152675)); t241937; });
(void)({ const double t241938 = 0.0; set(self, NM(1498), Value(t241938), SITE(152676)); t241938; });
}
}
return undefined;
}
// draw 146292
Value w17515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103406 = c[0]; Value w_103407 = c[1]; Value halls_103408 = c[2]; Value domes2_103409 = c[3]; Value s2_103410 = c[4]; Value time_103411 = c[5]; Value day17_103412 = c[6]; 
(void)({ const Value t244091 = listed({({ const Value t244088[] = {Value(255.0), Value(150.0), Value((num(day17_103412) * 0.75))}; call(G.mix3_265, undefined, t244088, uint32_t(3)); }), ({ const Value t244089[] = {Value(230.0), Value(166.0), Value((num(day17_103412) * 0.75))}; call(G.mix3_265, undefined, t244089, uint32_t(3)); }), ({ const Value t244090[] = {Value(188.0), Value(172.0), Value((num(day17_103412) * 0.75))}; call(G.mix3_265, undefined, t244090, uint32_t(3)); })}); set(self, NM(2950), t244091, SITE(154601)); t244091; });
Value L5_103413 = get(self, NM(207), SITE(154602)); Value T6_103414 = get(A3_103406, NM(1561), SITE(154603)); Value E2_103415 = get(A3_103406, NM(287), SITE(154604));
(void)({ const double t244092 = 0.0; set(L5_103413, NM(126), Value(t244092), SITE(154605)); t244092; });
(void)({ const Value t244093 = Value(array()); set(self, NM(197), t244093, SITE(154606)); t244093; });
for (Walk t244094(({ Arr* t244096 = array(2); spread(t244096, ({ const Value t244097 = halls_103408; ({ const Value t244098[] = {Value(function(w17516, "", 1, {}, 2))}; invoke(t244097, NM(16), SITE(154607), t244098, uint32_t(1)); }); })); spread(t244096, ({ const Value t244099 = domes2_103409; ({ const Value t244100[] = {Value(function(w17517, "", 1, {}, 2))}; invoke(t244099, NM(16), SITE(154608), t244100, uint32_t(1)); }); })); Value{t244096}; })); t244094.next();) { const Value t244095 = listOf(t244094.now()); Value q2_103418 = element(t244095, 0.0); Value hall5_103419 = element(t244095, 1.0);
{
Value a2_103420 = (truthy(hall5_103419) ? get(q2_103418, NM(60), SITE(154609)) : Value(({ Value t244101 = get(q2_103418, NM(331), SITE(154610)); (num(t244101) - num(get(q2_103418, NM(329), SITE(154611)))); }))); Value b_103421 = (truthy(hall5_103419) ? get(q2_103418, NM(129), SITE(154612)) : ({ Value t244102 = get(q2_103418, NM(331), SITE(154613)); add(t244102, get(q2_103418, NM(329), SITE(154614))); }));
if ((less(b_103421, Value((num(s2_103410) - 60.0)), 0) || less(a2_103420, add(s2_103410, Value(2400.0)), 1))) {
continue;
}
for (Walk t244103(listed({Value((-1.0)), Value(1.0)})); t244103.next();) { Value side8_103422 = t244103.now();
{
const Value t244105 = ({ const Value t244104[] = {w_103407, q2_103418, side8_103422}; call(G.linesOf_4491, undefined, t244104, uint32_t(3)); }); needObject(t244105); Value Q6_103423 = get(t244105, NM(1257), SITE(154615)); Value tubes2_103424 = get(t244105, NM(308), SITE(154616)); Value tram2_103425 = get(t244105, NM(1741), SITE(154617)); Value run9_103426 = Value(function(w17518, "run9", 9, {Q6_103423, s2_103410, T6_103414, side8_103422, w_103407, E2_103415, hall5_103419, self}, 2));
for (Walk t244106(tubes2_103424); t244106.next();) { const Value t244107 = t244106.now(); needObject(t244107); Value z_103446 = get(t244107, NM(493), SITE(154618)); Value H7_103447 = get(t244107, NM(542), SITE(154619)); Value many4_103448 = get(t244107, NM(51), SITE(154620));
{
double a0_103449 = ({ Value t244110 = ({ const Value t244108 = Q6_103423; ({ const Value t244109[] = {z_103446}; invoke(t244108, NM(60), SITE(154621), t244109, uint32_t(1)); }); }); Jmax(num(t244110), num((truthy(hall5_103419) ? add(get(q2_103418, NM(60), SITE(154622)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_103450 = ({ Value t244113 = ({ const Value t244111 = Q6_103423; ({ const Value t244112[] = {z_103446}; invoke(t244111, NM(129), SITE(154623), t244112, uint32_t(1)); }); }); Jmin(num(t244113), (truthy(hall5_103419) ? (num(get(q2_103418, NM(129), SITE(154624))) - 14.0) : 1000000000.0)); });
for (Walk t244114(({ const Value t244116[] = {Q6_103423, z_103446, time_103411, many4_103448}; call(G.tubesAt_3697, undefined, t244116, uint32_t(4)); })); t244114.next();) { const Value t244115 = t244114.now(); needObject(t244115); Value X_103451 = get(t244115, NM(477), SITE(154625)); Value d_103452 = get(t244115, NM(550), SITE(154626)); Value j_103453 = get(t244115, NM(632), SITE(154627));
(void)({ const Value t244117[] = {G.TUBE2_4814, z_103446, H7_103447, X_103451, d_103452, j_103453, Value(0.0), Value(a0_103449), Value(b0_103450)}; call(run9_103426, undefined, t244117, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t244118 = tram2_103425; !truthy(t244118) ? t244118 : Value(less(side8_103422, Value(0.0), 0)); }))) {
{
Value z_103454 = tram2_103425; double a0_103455 = ({ Value t244121 = ({ const Value t244119 = Q6_103423; ({ const Value t244120[] = {z_103454}; invoke(t244119, NM(60), SITE(154628), t244120, uint32_t(1)); }); }); Jmax(num(t244121), num(add(a2_103420, Value(14.0)))); }); double b0_103456 = ({ Value t244124 = ({ const Value t244122 = Q6_103423; ({ const Value t244123[] = {z_103454}; invoke(t244122, NM(129), SITE(154629), t244123, uint32_t(1)); }); }); Jmin(num(t244124), (num(b_103421) - 14.0)); });
for (Walk t244125(({ const Value t244127[] = {Q6_103423, z_103454, time_103411}; call(G.tramsAt_3696, undefined, t244127, uint32_t(3)); })); t244125.next();) { const Value t244126 = t244125.now(); needObject(t244126); Value X_103457 = get(t244126, NM(477), SITE(154630)); Value d_103458 = get(t244126, NM(550), SITE(154631)); Value j_103459 = get(t244126, NM(632), SITE(154632));
(void)({ const Value t244128[] = {G.TRAM_4815, z_103454, Value(0.15), X_103457, d_103458, j_103459, Value((truthy(j_103459) ? (-G.TRACK2_4492) : G.TRACK2_4492)), Value(a0_103455), Value(b0_103456)}; call(run9_103426, undefined, t244128, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L5_103413, NM(126), SITE(154633));
}
// quad2 146588
Value f17553(Value a2_103665, Value b_103666, Value c2_103667, Value d_103668, Value col_103669, double k_103670, Box* n3_103663, Value v_103662) { 
if (({ Value t244598 = add(n3_103663->v, Value(54.0)); less(t244598, lengthOf(v_103662, SITE(154975)), 1); })) {
return undefined;
}
for (Walk t244599(listed({a2_103665, b_103666, c2_103667, a2_103665, c2_103667, d_103668})); t244599.next();) { Value p_103671 = t244599.now();
{
(void)({ double t244602 = ({ const double t244600 = num(n3_103663->v); n3_103663->v = Value((t244600 + 1.0)); t244600; }); ({ const Value t244601 = element(p_103671, 0.0); put(v_103662, Value(t244602), t244601); t244601; }); });
(void)({ double t244605 = ({ const double t244603 = num(n3_103663->v); n3_103663->v = Value((t244603 + 1.0)); t244603; }); ({ const Value t244604 = element(p_103671, 1.0); put(v_103662, Value(t244605), t244604); t244604; }); });
(void)({ double t244608 = ({ const double t244606 = num(n3_103663->v); n3_103663->v = Value((t244606 + 1.0)); t244606; }); ({ const Value t244607 = element(p_103671, 2.0); put(v_103662, Value(t244608), t244607); t244607; }); });
(void)({ const double t244610 = 0.0; put(v_103662, Value(({ const double t244609 = num(n3_103663->v); n3_103663->v = Value((t244609 + 1.0)); t244609; })), Value(t244610)); t244610; });
(void)({ const double t244612 = 0.0; put(v_103662, Value(({ const double t244611 = num(n3_103663->v); n3_103663->v = Value((t244611 + 1.0)); t244611; })), Value(t244612)); t244612; });
(void)({ double t244615 = ({ const double t244613 = num(n3_103663->v); n3_103663->v = Value((t244613 + 1.0)); t244613; }); ({ const double t244614 = (num(element(col_103669, 0.0)) / 255.0); put(v_103662, Value(t244615), Value(t244614)); t244614; }); });
(void)({ double t244618 = ({ const double t244616 = num(n3_103663->v); n3_103663->v = Value((t244616 + 1.0)); t244616; }); ({ const double t244617 = (num(element(col_103669, 1.0)) / 255.0); put(v_103662, Value(t244618), Value(t244617)); t244617; }); });
(void)({ double t244621 = ({ const double t244619 = num(n3_103663->v); n3_103663->v = Value((t244619 + 1.0)); t244619; }); ({ const double t244620 = (num(element(col_103669, 2.0)) / 255.0); put(v_103662, Value(t244621), Value(t244620)); t244620; }); });
(void)({ const double t244623 = k_103670; put(v_103662, Value(({ const double t244622 = num(n3_103663->v); n3_103663->v = Value((t244622 + 1.0)); t244622; })), Value(t244623)); t244623; });
}
}
return undefined;
}
// round 146919
Value w17575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103859 = c[0]; 
double a2_103860 = (num(get(G.WC_2119, NM(60), SITE(155361))) - 0.3); Value b_103861 = add(get(G.WC_2119, NM(129), SITE(155362)), Value(0.3)); double F6_103862 = (num(get(G.WC_2119, NM(493), SITE(155363))) - 0.4);
if ((((!equal(get(get(self, NM(81), SITE(155364)), NM(83), SITE(155365)), TX(55)) || less(({ const Value t245097[] = {get(q2_103859, NM(7), SITE(155366)), get(q2_103859, NM(2790), SITE(155367))}; call(G.max11_4830, undefined, t245097, uint32_t(2)); }), Value(a2_103860), 2)) || less(({ const Value t245098[] = {get(q2_103859, NM(7), SITE(155368)), get(q2_103859, NM(2790), SITE(155369))}; call(G.min11_4829, undefined, t245098, uint32_t(2)); }), b_103861, 3)) || less(({ const Value t245099[] = {get(q2_103859, NM(171), SITE(155370)), get(q2_103859, NM(428), SITE(155371))}; call(G.max11_4830, undefined, t245099, uint32_t(2)); }), Value(F6_103862), 2))) {
return listed({get(q2_103859, NM(2790), SITE(155372)), get(q2_103859, NM(428), SITE(155373))});
}
return (less(get(q2_103859, NM(171), SITE(155376)), Value((F6_103862 + 0.02)), 1) ? listed({get(q2_103859, NM(7), SITE(155374)), Value(F6_103862)}) : listed({get(q2_103859, NM(2790), SITE(155375)), Value(F6_103862)}));
}
// function 149736
Value w17787(const Call& c) { (void)c;     Value l2_105167 = c[0]; 
return Value(equal(get(l2_105167, NM(83), SITE(158752)), TX(117)));
}
// cut3 149951
double f17812(Value m4_105353, Value L5_105348, Value half6_105343) { 
double n3_105354 = 0.0;
for (Walk t249171(L5_105348); t249171.next();) { Value q2_105355 = t249171.now();
for (Walk t249172(listed({Value(((num(m4_105353) - num(half6_105343)) - 0.8)), add(add(m4_105353, half6_105343), Value(0.8))})); t249172.next();) { Value e_105356 = t249172.now();
if ((({ Value t249173 = element(q2_105355, 0.0); less(t249173, Value((num(e_105356) - 0.15)), 0); }) && ({ Value t249174 = element(q2_105355, 1.0); less(t249174, add(e_105356, Value(0.15)), 1); }))) {
(n3_105354 = (n3_105354 + 1.0));
}
}
}
return n3_105354;
}
// function 151393
Value w17921(const Call& c) { (void)c;     Value v_106084 = c[0]; 
return Value((num(v_106084) / 100.0));
}
// dust 151520
Value w17935(const Call& c) { Globals& G = *now_; (void)c;     Value o_106123 = c[0]; Value u_106124 = c[1]; 
bool leg3_106125 = (Jmod(num(u_106124), 2.2) > 1.1); double w_106126 = (std::sin(((num(u_106124) * G.TAU63_5012) * 2.6)) * 0.06);
(void)({ const Value t250861[] = {o_106123, Value((G.STAND2_5036 - (0.03 * double(leg3_106125)))), Value((leg3_106125 ? 26.0 : 6.0)), Value((leg3_106125 ? 30.0 : 22.0)), (leg3_106125 ? TX(14025) : TX(4209)), (leg3_106125 ? TX(14026) : TX(4209))}; call(G.pose3_5052, undefined, t250861, uint32_t(6)); });
(void)({ const Value t250862 = o_106123; const Value t250863 = Value(10.0); const Value t250864 = element(t250862, t250863); const Value t250865 = add(t250864, Value(w_106126)); put(t250862, t250863, t250865); t250865; });
(void)({ const Value t250866 = o_106123; const Value t250867 = Value(12.0); const Value t250868 = element(t250866, t250867); const double t250869 = (num(t250868) - w_106126); put(t250866, t250867, Value(t250869)); t250869; });
return undefined;
}
// function 153636
Value w18070(const Call& c) { (void)c;   const Value x_106988 = c.fn->held_()[0]; const Value P15_106996 = c.fn->held_()[1]; const Value k_106991 = c.fn->held_()[2]; const Value hx7_107001 = c.fn->held_()[3]; const double C1_106999 = num(c.fn->held_()[4]); const double S110_107000 = num(c.fn->held_()[5]); const double hy2_107002 = num(c.fn->held_()[6]);  Value p_107017 = c[0]; 
return ({ const Value t253762 = x_106988; ({ Arr* t253763 = array(1); spread(t253763, f18067(p_107017, 0.012, P15_106996, k_106991, hx7_107001, C1_106999, S110_107000, hy2_107002)); const Value t253763r = invoke(t253762, NM(276), SITE(162841), t253763->a, uint32_t(t253763->n)); keep(t253763); t253763r; }); });
}
// shape11 155018
Value w18183(const Call& c) { (void)c;     Value i_107782 = c[0]; 
return i_107782;
}
// read5 155848
Value w18250(const Call& c) { (void)c;     Value k_108142 = c[0]; Value d_108143 = c[1]; 
{ try {
return ({ const Value t257110 = ({ const Value t257106 = global(NM(2614), SITE(166063)); ({ const Value t257107[] = {({ const Value t257108 = global(NM(3877), SITE(166064)); ({ const Value t257109[] = {k_108142}; invoke(t257108, NM(3878), SITE(166065), t257109, uint32_t(1)); }); })}; invoke(t257106, NM(3879), SITE(166066), t257107, uint32_t(1)); }); }); !t257110.none() ? t257110 : d_108143; });
}
 catch (Thrown& t257105) { (void)t257105; 
return d_108143;
} }
}
// coatOf 156568
Value w18349(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_108377 = c[0]; Value s2_108378 = c[1]; 
Value v_108379 = (truthy(({ const Value t257858 = regex(TX(14274), "i"); ({ const Value t257859[] = {s2_108378}; invoke(t257858, NM(72), SITE(166823), t257859, uint32_t(1)); }); })) ? add(TX(1788), s2_108378) : (truthy(({ const Value t257856 = regex(TX(14273), ""); ({ const Value t257857[] = {s2_108378}; invoke(t257856, NM(72), SITE(166822), t257857, uint32_t(1)); }); })) ? s2_108378 : Value((truthy(({ const Value t257854 = regex(TX(14272), ""); ({ const Value t257855[] = {s2_108378}; invoke(t257854, NM(72), SITE(166821), t257855, uint32_t(1)); }); })) ? num(s2_108378) : 0.0)))); Value p_108380 = ({ const Value t257860[] = {kind3_108377, v_108379}; call(G.paintOf_378, undefined, t257860, uint32_t(2)); });
return (truthy(({ const Value t257861 = p_108380; !truthy(t257861) ? t257861 : Value(equal(Value(kindOf(get(p_108380, NM(186), SITE(166824)))), TX(523))); })) ? p_108380 : element(element(G.PAINTS_371, kind3_108377), 0.0));
}
// fitting 157250
Value w18393(const Call& c) { Globals& G = *now_; (void)c;     const Value t258383 = c[0]; needObject(t258383); Value t258384 = get(t258383, NM(2011), SITE(167329)); if (t258384.undef()) t258384 = Value(1400.0); Value kg_108539 = t258384; Value t258385 = get(t258383, NM(760), SITE(167330)); if (t258385.undef()) t258385 = Value(false); Value two11_108540 = t258385; Value t258386 = get(t258383, NM(1141), SITE(167331)); if (t258386.undef()) t258386 = Value((-1.0)); Value car3_108541 = t258386; Value t258387 = get(t258383, NM(85), SITE(167332)); if (t258387.undef()) t258387 = Value(0.0); Value len3_108542 = t258387; 
bool heavy2_108543 = less(kg_108539, Value(3500.0), 1); double L5_108544 = (truthy(len3_108542) ? (num(len3_108542) * (truthy(two11_108540) ? 0.66 : 0.58)) : (truthy(two11_108540) ? 1.45 : 2.6));
return made(SHAPE(2537), {Value(L5_108544), Value(heavy2_108543), Value(std::sqrt((num(kg_108539) / 1400.0))), Value((heavy2_108543 ? 1.25 : (truthy(two11_108540) ? 0.8 : 1.0))), Value((heavy2_108543 ? 9.5 : (truthy(two11_108540) ? 3.6 : 5.4))), Value((truthy(({ const Value t258390 = G.FRONT4_5230; ({ const Value t258391[] = {car3_108541}; invoke(t258390, NM(84), SITE(167334), t258391, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t258388 = G.FOUR_5231; ({ const Value t258389[] = {car3_108541}; invoke(t258388, NM(84), SITE(167333), t258389, uint32_t(1)); }); })) ? 2.0 : 0.0)))});
}
// push 157431
Value w18407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258496 = c[0]; if (t258496.undef()) t258496 = Value(0.0); Value dv3_108584 = t258496; Value t258497 = c[1]; if (t258497.undef()) t258497 = Value(0.0); Value dy_108585 = t258497; 
(void)({ const Value t258498 = self; const Value t258500 = get(t258498, NM(2056), SITE(167403)); const Value t258501 = add(t258500, dv3_108584); set(t258498, NM(2056), t258501, SITE(167404)); t258501; });
if (truthy(get(self, NM(735), SITE(167405)))) {
(void)({ const Value t258502[] = {self, dy_108585}; call(G.shaken_5239, undefined, t258502, uint32_t(2)); });
}
(void)({ const Value t258504 = ({ const Value t258503[] = {add(get(self, NM(850), SITE(167406)), dy_108585), Value((-9.0)), Value(9.0)}; call(G.clamp25_5242, undefined, t258503, uint32_t(3)); }); set(self, NM(850), t258504, SITE(167407)); t258504; });
(void)({ const double t258507 = ({ Value t258506 = get(self, NM(2221), SITE(167408)); Jmax(num(t258506), num(({ const Value t258505[] = {Value((std::fabs(num(dy_108585)) / 4.0))}; call(G.clamp25_5242, undefined, t258505, uint32_t(1)); }))); }); set(self, NM(2221), Value(t258507), SITE(167409)); t258507; });
return undefined;
}
// taken 157775
Value w18433(const Call& c) { Globals& G = *now_; (void)c;     Value i_108716 = c[0]; Value track3_108717 = c[1]; Value kg_108718 = c[2]; Value t258903 = c[3]; if (t258903.undef()) t258903 = Value(1.0); Value power2_108719 = t258903; 
return Value(({ Value t258904 = element(G.USED_5284, 0.0); f5451(i_108716, track3_108717, kg_108718, power2_108719, null, t258904, element(G.USED_5284, 1.0)); }));
}
// clear 158079
Value w18453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108866 = c[0]; Value y12_108867 = c[1]; Value v_108868 = c[2]; Value t259316 = c[3]; if (t259316.undef()) t259316 = get(self, NM(8), SITE(168134)); Value y02_108869 = t259316; Value t259317 = c[4]; if (t259317.undef()) t259317 = null; Value but_108870 = t259317; 
Value S44_108871 = get(self, NM(846), SITE(168135)); double D11_108872 = std::fabs((num(y12_108867) - num(y02_108869))); double ay2_108873 = 4.0; double T6_108874 = ((1.9 * std::sqrt((D11_108872 / ay2_108873))) + 0.15); double air_108875 = ({ Value t259318 = get(S44_108871, NM(756), SITE(168136)); (num(t259318) * (1.25 - (0.5 * num(get(get(self, NM(425), SITE(168137)), NM(2987), SITE(168138)))))); });
{ double i_108876 = 0.0;
for (; ({ double t259320 = i_108876; less(Value(t259320), get(H7_108866, NM(126), SITE(168139)), 0); }); (i_108876 = (i_108876 + 1.0))) {
{
Value b_108877 = ({ Value t259321 = get(H7_108866, NM(292), SITE(168140)); element(t259321, i_108876); });
if ((equal(b_108877, self) || equal(b_108877, but_108870))) {
continue;
}
double ds_108878 = ({ Value t259322 = get(b_108877, NM(103), SITE(168141)); (num(t259322) - num(get(self, NM(103), SITE(168142)))); }); double L5_108879 = (num(({ Value t259323 = get(b_108877, NM(85), SITE(168143)); add(t259323, get(self, NM(85), SITE(168144))); })) / 2.0);
if (((ds_108878 > 260.0) || (ds_108878 < (-160.0)))) {
continue;
}
double h4_108880 = ({ double t259326 = (num(({ Value t259324 = get(b_108877, NM(4), SITE(168145)); add(t259324, get(self, NM(4), SITE(168146))); })) / 2.0); (t259326 + (truthy(({ const Value t259325 = get(b_108877, NM(1062), SITE(168147)); truthy(t259325) ? t259325 : get(b_108877, NM(1611), SITE(168148)); })) ? 0.35 : 0.22)); }); double u_108881 = ({ double t259327 = (num(get(b_108877, NM(296), SITE(168149))) - num(v_108868)); (t259327 + ((((ds_108878 < 0.0) && less(v_108868, Value(6.0), 0)) && less(get(b_108877, NM(654), SITE(168151)), Value(1.0), 1)) ? ((num(get(b_108877, NM(654), SITE(168150))) * T6_108874) * 0.5) : 0.0)); }); Value by3_108882 = (truthy(get(b_108877, NM(3926), SITE(168159))) ? (truthy(({ const Value t259330 = get(b_108877, NM(1062), SITE(168155)); truthy(t259330) ? t259330 : get(b_108877, NM(1611), SITE(168156)); })) ? ({ Value t259329 = get(b_108877, NM(8), SITE(168152)); add(t259329, ({ const Value t259328[] = {Value((num(get(b_108877, NM(850), SITE(168153))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t259328, uint32_t(3)); })); }) : get(b_108877, NM(792), SITE(168154))) : ({ const Value t259331 = get(b_108877, NM(428), SITE(168157)); !t259331.none() ? t259331 : get(b_108877, NM(8), SITE(168158)); })); bool on0_108883 = (std::fabs((num(get(b_108877, NM(8), SITE(168160))) - num(y02_108869))) < h4_108880); bool on1_108884 = ((std::fabs((num(by3_108882) - num(y12_108867))) < h4_108880) || (std::fabs((num(get(b_108877, NM(8), SITE(168161))) - num(y12_108867))) < h4_108880)); bool mid6_108885 = (({ double t259332 = (num(get(b_108877, NM(8), SITE(168162))) - num(y02_108869)); (t259332 * (num(get(b_108877, NM(8), SITE(168163))) - num(y12_108867))); }) < 0.0);
if ((!on1_108884 && !mid6_108885)) {
{
if (((on0_108883 && (ds_108878 > 0.0)) && (u_108881 < 0.0))) {
{
double n3_108889 = (h4_108880 - std::fabs((num(get(b_108877, NM(8), SITE(168164))) - num(y02_108869)))); double t_108890 = std::sqrt(((2.0 * n3_108889) / ay2_108873));
if ((((ds_108878 - L5_108879) + (u_108881 * t_108890)) < 0.5)) {
return Value(false);
}
}
}
continue;
}
}
if ((on0_108883 && on1_108884)) {
continue;
}
double a2_108886 = (ds_108878 + ((u_108881 * T6_108874) * 0.3)); double e_108887 = (ds_108878 + (u_108881 * (T6_108874 + 0.5))); double m3_108888 = (truthy(({ const Value t259333 = get(b_108877, NM(1062), SITE(168165)); truthy(t259333) ? t259333 : get(b_108877, NM(1611), SITE(168166)); })) ? (air_108875 + 1.0) : air_108875);
if ((a2_108886 > 0.0)) {
{
if (((a2_108886 - L5_108879) < (m3_108888 * 0.6))) {
return Value(false);
}
double g_108891 = ((a2_108886 - L5_108879) - (m3_108888 * 0.5));
if (((u_108881 < 0.0) && ((((u_108881 * u_108881) / 2.0) / Jmax(0.5, g_108891)) > ({ double t259334 = (0.55 * num(get(get(self, NM(806), SITE(168167)), NM(392), SITE(168168)))); (t259334 * num(get(self, NM(1154), SITE(168169)))); })))) {
return Value(false);
}
}
} else {
if (((((-a2_108886) - L5_108879) < m3_108888) || (((-e_108887) - L5_108879) < (m3_108888 * 0.7)))) {
return Value(false);
}
}
}
} }
return Value(true);
}
// them 158313
Value w18474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109002 = c[0]; Value slot_109003 = c[1]; 
Value i_109004 = get(n3_109002, NM(2028), SITE(168351)); Value k_109005 = ({ const Value t259530[] = {i_109004}; call(G.bodyOf_127, undefined, t259530, uint32_t(1)); }); double no_109006 = (truthy(get(n3_109002, NM(3948), SITE(168352))) ? 1.0 : 0.0);
return made(SHAPE(2546), {Value(no_109006), get(n3_109002, NM(2030), SITE(168353)), ({ const Value t259531 = get(self, NM(60), SITE(168354)); ({ const Value t259532[] = {i_109004}; invoke(t259531, NM(3949), SITE(168355), t259532, uint32_t(1)); }); }), k_109005, ({ const Value t259533[] = {({ const Value t259540 = ({ const double t259539 = num(({ const Value t259534 = n3_109002; ({ const Value t259535[] = {TX(14281)}; invoke(t259534, NM(2029), SITE(168356), t259535, uint32_t(1)); }); })); truthy(t259539) ? Value(t259539) : ({ Value t259537; t259537 = ({ const Value t259538 = f5449(k_109005); if (t259538.none()) goto L259536; get(t259538, NM(2011), SITE(168357)); }); L259536: t259537; }); }); truthy(t259540) ? t259540 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t259533, uint32_t(3)); }), ({ const Value t259541[] = {Value(({ const double t259544 = num(({ const Value t259542 = n3_109002; ({ const Value t259543[] = {TX(14282)}; invoke(t259542, NM(2029), SITE(168358), t259543, uint32_t(1)); }); })); truthy(t259544) ? t259544 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t259541, uint32_t(3)); }), ({ const Value t259545[] = {k_109005, ({ const Value t259546 = n3_109002; ({ const Value t259547[] = {TX(2590)}; invoke(t259546, NM(2029), SITE(168359), t259547, uint32_t(1)); }); })}; call(G.coatOf_5182, undefined, t259545, uint32_t(2)); }), slot_109003});
}
// function 158673
Value w18516(const Call& c) { (void)c;   const Value line10_109100 = c.fn->held_()[0]; const Value esc4_109101 = c.fn->held_()[1];  Value w_109111 = c[0]; Value k_109112 = c[1]; 
return ({ const Value t259972[] = {add(TX(12309), k_109112), ({ const Value t259973[] = {w_109111}; call(esc4_109101, undefined, t259973, uint32_t(1)); }), f18514(glue({TX(14334), k_109112, TX(115), ({ const Value t259974[] = {w_109111}; call(esc4_109101, undefined, t259974, uint32_t(1)); })}), TX(5138), Value(1.0))}; call(line10_109100, undefined, t259972, uint32_t(3)); });
}
// roar 158882
Value w18538(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109208 = c[0]; 
return ({ const bool t260227 = ({ Value t260224 = get(c2_109208, NM(2874), SITE(169241)); equal(t260224, Value(G.RUN5_5321)); }); t260227 ? Value(t260227) : ({ const bool t260226 = ({ Value t260225 = get(c2_109208, NM(2874), SITE(169242)); less(t260225, Value(G.RUN5_5321), 0); }); !t260226 ? Value(t260226) : get(get(get(c2_109208, NM(219), SITE(169243)), NM(2250), SITE(169244)), NM(3990), SITE(169245)); }); });
}
// walking 159323
Value w18566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109274 = get(get(self, NM(3025), SITE(169700)), NM(4001), SITE(169701)); Value W9_109275 = get(self, NM(110), SITE(169702));
if (less(get(self, NM(2378), SITE(169703)), Value(0.0), 1)) {
return ({ const Value t260736 = self; invoke(t260736, NM(4020), SITE(169704), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260737 = get(get(self, NM(219), SITE(169705)), NM(1075), SITE(169706)); !truthy(t260737) ? t260737 : get(get(self, NM(219), SITE(169707)), NM(2073), SITE(169708)); }))) {
return (truthy(({ const Value t260744 = ({ const Value t260740 = get(self, NM(142), SITE(169710)); ({ const Value t260741[] = {Value(function(w18567, "", 1, {}, 2))}; invoke(t260740, NM(73), SITE(169711), t260741, uint32_t(1)); }); }); truthy(t260744) ? t260744 : ({ const Value t260742 = get(self, NM(1478), SITE(169712)); ({ const Value t260743[] = {Value(function(w18568, "", 1, {}, 2))}; invoke(t260742, NM(73), SITE(169713), t260743, uint32_t(1)); }); }); })) ? null : ({ const Value t260738 = self; ({ const Value t260739[] = {Value(0.7), Value(2.0), TX(1428), made(SHAPE(2570), {Value(0.35), Value(0.5)})}; invoke(t260738, NM(4010), SITE(169709), t260739, uint32_t(4)); }); }));
}
if (truthy(({ const Value t260745 = get(get(self, NM(219), SITE(169714)), NM(1322), SITE(169715)); truthy(t260745) ? t260745 : get(get(self, NM(219), SITE(169716)), NM(1164), SITE(169717)); }))) {
return ({ const Value t260746 = self; invoke(t260746, NM(4020), SITE(169718), nullptr, uint32_t(0)); });
}
(void)({ const Value t260747 = self; ({ const Value t260748[] = {Value(0.8), Value(1.0), TX(1179), made(SHAPE(2570), {Value(0.4), Value(0.6)})}; invoke(t260747, NM(4010), SITE(169719), t260748, uint32_t(4)); }); });
(void)({ const Value t260749 = self; ({ const Value t260750[] = {Value(0.7), Value(1.0), ((less(e_109274, Value(1.0), 1) && less(W9_109275, Value(0.4), 1)) ? listed({TX(14417), TX(1428)}) : TX(1428)), made(SHAPE(2570), {Value(0.4), Value(4.0)})}; invoke(t260749, NM(4010), SITE(169720), t260750, uint32_t(4)); }); });
(void)({ const Value t260751 = self; ({ const Value t260752[] = {Value((num(W9_109275) * 0.5)), Value(1.0), listed({TX(1672), TX(14407), TX(1399)}), made(SHAPE(2567), {Value((7.0 + (2.0 * num(({ const Value t260753 = self; invoke(t260753, NM(1387), SITE(169721), nullptr, uint32_t(0)); })))))})}; invoke(t260751, NM(4010), SITE(169722), t260752, uint32_t(4)); }); });
return undefined;
}
// function 160020
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value e_109639 = c[0]; 
return Value((({ Value t262455 = ({ Value t262452 = ({ const Value t262449 = e_109639; ({ const Value t262450[] = {TX(34)}; invoke(t262449, NM(81), SITE(171045), t262450, uint32_t(1)); }); }); add(t262452, Value((0.5 * num(({ const Value t262451[] = {e_109639, TX(1289), TX(13264)}; call(G.at16_5343, undefined, t262451, uint32_t(3)); }))))); }); (num(t262455) * num(({ const Value t262453 = e_109639; ({ const Value t262454[] = {Value((-4.0)), Value(1.0)}; invoke(t262453, NM(651), SITE(171046), t262454, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160058
Value w18777(const Call& c) { Globals& G = *now_; (void)c;     Value e_109674 = c[0]; 
return Value((({ Value t262714 = ({ Value t262712 = ({ const Value t262700[] = {e_109674, TX(14458)}; call(G.at16_5343, undefined, t262700, uint32_t(2)); }); add(t262712, ({ const Value t262711 = ({ const Value t262708 = ({ const Value t262705 = ({ const Value t262701 = e_109674; ({ const Value t262702[] = {TX(14469), Value(600.0)}; invoke(t262701, NM(2428), SITE(171157), t262702, uint32_t(2)); }); }); truthy(t262705) ? t262705 : ({ const Value t262703 = e_109674; ({ const Value t262704[] = {TX(14470), Value(600.0)}; invoke(t262703, NM(2428), SITE(171158), t262704, uint32_t(2)); }); }); }); truthy(t262708) ? t262708 : ({ const Value t262706 = e_109674; ({ const Value t262707[] = {TX(13234), Value(600.0)}; invoke(t262706, NM(2428), SITE(171159), t262707, uint32_t(2)); }); }); }); truthy(t262711) ? t262711 : ({ const Value t262709 = e_109674; ({ const Value t262710[] = {TX(13230), Value(500.0)}; invoke(t262709, NM(2428), SITE(171160), t262710, uint32_t(2)); }); }); })); }); (num(t262714) * num(({ const Value t262713[] = {e_109674, Value(1.0), Value(2.6)}; call(G.airy_5348, undefined, t262713, uint32_t(3)); }))); }) * 0.9));
}
// function 160083
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value e_109698 = c[0]; 
return Value((({ double t262939 = ({ Value t262935 = ({ const Value t262932[] = {e_109698, TX(2229), TX(13073), TX(14451), TX(14480), TX(13104), TX(2100)}; call(G.at16_5343, undefined, t262932, uint32_t(7)); }); (num(t262935) * num(add(({ const Value t262933 = e_109698; ({ const Value t262934[] = {Value(1600.0)}; invoke(t262933, NM(450), SITE(171252), t262934, uint32_t(1)); }); }), Value(0.4)))); }); (t262939 * num(({ Value t262938 = ({ const Value t262936[] = {e_109698, Value(6.0), Value(9.0)}; call(G.hours_5344, undefined, t262936, uint32_t(3)); }); add(t262938, Value((0.8 * num(({ const Value t262937[] = {e_109698, Value(15.5), Value(18.4)}; call(G.hours_5344, undefined, t262937, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 160213
Value w18871(const Call& c) { (void)c;     Value e_109776 = c[0]; 
return Value((({ double t263228 = ({ Value t263225 = ({ const Value t263221 = e_109776; ({ const Value t263222[] = {TX(2054), TX(179), TX(492), TX(14433)}; invoke(t263221, NM(81), SITE(171394), t263222, uint32_t(4)); }); }); (num(t263225) * num(({ const Value t263223 = e_109776; ({ const Value t263224[] = {Value((-3.0)), Value(3.0)}; invoke(t263223, NM(651), SITE(171395), t263224, uint32_t(2)); }); }))); }); (t263228 * num(({ const Value t263226 = e_109776; ({ const Value t263227[] = {Value(60.0), Value(190.0)}; invoke(t263226, NM(678), SITE(171396), t263227, uint32_t(2)); }); }))); }) * 1.3));
}
// function 160261
Value w18918(const Call& c) { (void)c;     Value e_109823 = c[0]; 
return Value(({ Value t263591 = ({ Value t263588 = ({ Value t263587 = get(e_109823, NM(607), SITE(171583)); add(t263587, Value((0.7 * num(get(e_109823, NM(426), SITE(171584)))))); }); add(t263588, Value((0.5 * num(get(e_109823, NM(4076), SITE(171585)))))); }); (num(t263591) * (truthy(({ const Value t263589 = e_109823; ({ const Value t263590[] = {TX(492)}; invoke(t263589, NM(81), SITE(171586), t263590, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 160307
Value w18959(const Call& c) { (void)c;     Value e_109864 = c[0]; 
return Value(({ double t263836 = ({ double t263835 = ({ Value t263832 = ({ const Value t263828 = e_109864; ({ const Value t263829[] = {TX(2054), TX(3653), TX(628), TX(496)}; invoke(t263828, NM(81), SITE(171728), t263829, uint32_t(4)); }); }); (num(t263832) * num(({ const Value t263830 = e_109864; ({ const Value t263831[] = {Value((-4.0)), Value(2.0)}; invoke(t263830, NM(651), SITE(171729), t263831, uint32_t(2)); }); }))); }); (t263835 * num(({ const Value t263833 = e_109864; ({ const Value t263834[] = {Value(52.0), Value(225.0)}; invoke(t263833, NM(678), SITE(171730), t263834, uint32_t(2)); }); }))); }); (t263836 * (truthy(get(e_109864, NM(1886), SITE(171731))) ? 1.0 : 2.0)); }));
}
// function 160668
Value w19055(const Call& c) { (void)c;   const Value r4_110037 = c.fn->held_()[0]; const Value t_110039 = c.fn->held_()[1]; const double long4_110050 = num(c.fn->held_()[2]);  Value q2_110060 = c[0]; 
return Value((((!equal(q2_110060, r4_110037) && ({ Value t264871 = get(q2_110060, NM(296), SITE(172542)); equal(t264871, get(r4_110037, NM(296), SITE(172543))); })) && less(get(q2_110060, NM(126), SITE(172544)), Value(0.0), 2)) && ({ Value t264872 = get(q2_110060, NM(113), SITE(172545)); less(t264872, add(t_110039, Value(long4_110050)), 1); })));
}
// function 160938
Value w19085(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t265350 = listOf(c[0]); Value k_110207 = element(t265350, 0.0); 
return lengthOf(({ const Value t265351 = self; ({ const Value t265352[] = {k_110207}; invoke(t265351, NM(4101), SITE(172988), t265352, uint32_t(1)); }); }), SITE(172989));
}
// whereabouts 161730
Value w19177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110519 = c[0]; 
Value p_110520 = get(v_110519, NM(124), SITE(174158)); Value e_110521 = ({ const Value t266528 = get(get(self, NM(4118), SITE(174159)), NM(549), SITE(174160)); truthy(t266528) ? t266528 : made(SHAPE(2640), {Value(15.0), TX(49), TX(265)}); }); double dx_110522 = ({ Value t266529 = get(get(p_110520, NM(81), SITE(174161)), NM(7), SITE(174162)); (num(t266529) - num(get(get(self, NM(4118), SITE(174163)), NM(1912), SITE(174164)))); }); double d_110523 = Jmax(5.0, ({ Value t266530 = get(get(p_110520, NM(81), SITE(174165)), NM(493), SITE(174166)); Jhypot({dx_110522, num(t266530), num(get(get(p_110520, NM(81), SITE(174167)), NM(140), SITE(174168)))}); })); Value t_110524 = get(self, NM(174), SITE(174169)); double sway2_110525 = (Jmin(3.2, (d_110523 / 260.0)) * ({ double t266535 = ({ double t266533 = (std::sin(num(({ double t266531 = (num(t_110524) * 0.83); add(Value(t266531), get(p_110520, NM(492), SITE(174170))); }))) * 0.5); (t266533 + (std::sin(({ double t266532 = (num(t_110524) * 2.1); (t266532 + (num(get(p_110520, NM(492), SITE(174171))) * 3.0)); })) * 0.3)); }); (t266535 + (std::sin(({ double t266534 = (num(t_110524) * 0.31); (t266534 + (num(get(p_110520, NM(492), SITE(174172))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2641), {Value(d_110523), ({ const Value t266536[] = {Value(({ double t266542 = (num(({ const Value t266537 = self; ({ const Value t266538[] = {Value(dx_110522), get(get(p_110520, NM(81), SITE(174173)), NM(493), SITE(174174)), get(p_110520, NM(123), SITE(174175))}; invoke(t266537, NM(4146), SITE(174176), t266538, uint32_t(3)); }); })) * 0.85); (t266542 * (1.0 - ({ Value t266541 = ({ const Value t266539 = get(p_110520, NM(62), SITE(174177)); truthy(t266539) ? t266539 : Value(0.0); }); (num(t266541) / num(add(add(Value(d_110523), ({ const Value t266540 = get(p_110520, NM(62), SITE(174178)); truthy(t266540) ? t266540 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5375, undefined, t266536, uint32_t(3)); }), Value(({ double t266544 = (({ Value t266543 = get(p_110520, NM(1118), SITE(174179)); (num(t266543) - (14.0 * std::log10((d_110523 / num(get(p_110520, NM(521), SITE(174180))))))); }) + (sway2_110525 * 0.8)); (t266544 + (8.0 * num(get(get(self, NM(4118), SITE(174181)), NM(144), SITE(174182))))); })), Value(({ double t266551 = ({ Value t266548 = get(e_110521, NM(490), SITE(174183)); f5458(Value(d_110523), t266548, ({ Value t266547 = ({ Value t266545 = G.HUMID_5386; element(t266545, get(self, NM(104), SITE(174184))); }); add(t266547, Value((20.0 * num(({ const Value t266546[] = {Value((num(get(self, NM(489), SITE(174185))) * 2.0))}; call(G.lim5_5375, undefined, t266546, uint32_t(1)); }))))); })); }); (t266551 * num(({ const Value t266549 = self; ({ const Value t266550[] = {Value(d_110523), get(p_110520, NM(492), SITE(174186))}; invoke(t266549, NM(4147), SITE(174187), t266550, uint32_t(2)); }); }))); })), ({ const Value t266552 = self; ({ const Value t266553[] = {Value(d_110523), get(get(p_110520, NM(81), SITE(174188)), NM(140), SITE(174189))}; invoke(t266552, NM(640), SITE(174190), t266553, uint32_t(2)); }); }), Value(({ Value t266555 = add(get(({ Value t266554 = G.ECHO_5367; element(t266554, get(e_110521, NM(4088), SITE(174191))); }), NM(754), SITE(174192)), Value((7.0 * std::log10((d_110523 / 300.0))))); (num(t266555) - (truthy(get(e_110521, NM(4087), SITE(174193))) ? 9.0 : 0.0)); })), (truthy(get(p_110520, NM(2876), SITE(174197))) ? Value(({ double t266558 = ({ Value t266556 = get(p_110520, NM(1720), SITE(174194)); (num(t266556) * G.SOUND_5378); }); (t266558 / ({ double t266557 = G.SOUND_5378; (t266557 + ((dx_110522 * num(get(p_110520, NM(2876), SITE(174195)))) / d_110523)); })); })) : get(p_110520, NM(1720), SITE(174196)))});
}
// add11 161814
Value f19181(Value from4_110558, double len3_110559, Value k2_110560, double tau_110561, double rise_110562, Value R6_110550, double n3_110551, Value G23_110552) { 
double q2_110563 = std::exp(((-1.0) / (num(R6_110550) * tau_110561)));
Value v_110564 = k2_110560;
{ double i_110565 = std::ceil((num(from4_110558) * num(R6_110550))); double j_110566 = 0.0; double m3_110567 = Jmin(n3_110551, (i_110565 + len3_110559));
for (; (i_110565 < m3_110567); (i_110565 = (i_110565 + 1.0)), (j_110566 = (j_110566 + 1.0))) {
{
(void)({ const Value t266735 = G23_110552; const Value t266736 = Value(i_110565); const Value t266737 = element(t266735, t266736); const Value t266738 = add(t266737, ((j_110566 < rise_110562) ? Value((({ Value t266739 = v_110564; (num(t266739) * j_110566); }) / rise_110562)) : v_110564)); put(t266735, t266736, t266738); t266738; });
(void)(v_110564 = Value((num(v_110564) * q2_110563)));
}
} }
return undefined;
}
// say 162623
Value w19300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_110992 = c[0]; Value what_110993 = restArgs(c, 1); 
if (truthy(({ const Value t267944 = ({ const Value t267939 = ({ const Value t267938 = ({ const bool t267937 = !truthy(get(self, NM(2112), SITE(175378))); !t267937 ? Value(t267937) : rank_110992; }); !truthy(t267938) ? t267938 : get(self, NM(1310), SITE(175379)); }); !truthy(t267939) ? t267939 : get(get(self, NM(76), SITE(175380)), NM(2514), SITE(175381)); }); !truthy(t267944) ? t267944 : Value(!truthy(({ Value t267941; t267941 = ({ const Value t267942 = self; const Value t267943 = get(t267942, NM(1576), SITE(175382)); if (t267943.none()) goto L267940; call(t267943, t267942, nullptr, uint32_t(0)); }); L267940: t267941; }))); }))) {
(void)({ const Value t267946 = listed({({ const Value t267945 = global(NM(218), SITE(175383)); invoke(t267945, NM(219), SITE(175384), nullptr, uint32_t(0)); }), rank_110992, what_110993}); set(self, NM(1768), t267946, SITE(175385)); t267946; });
}
if (truthy(({ const bool t267951 = (!truthy(get(self, NM(2112), SITE(175386))) || !truthy(get(get(self, NM(76), SITE(175387)), NM(2514), SITE(175388)))); t267951 ? Value(t267951) : ({ Value t267948; t267948 = ({ const Value t267949 = self; const Value t267950 = get(t267949, NM(1576), SITE(175389)); if (t267950.none()) goto L267947; call(t267950, t267949, nullptr, uint32_t(0)); }); L267947: t267948; }); }))) {
return Value(false);
}
Value now4_110994 = ({ const Value t267952 = global(NM(218), SITE(175390)); invoke(t267952, NM(219), SITE(175391), nullptr, uint32_t(0)); }); Value lone3_110995 = ({ const Value t267953 = what_110993; invoke(t267953, NM(212), SITE(175392), nullptr, uint32_t(0)); }); Value g_110996 = ({ const Value t267954 = lone3_110995; ({ const Value t267955[] = {Value(function(w19301, "", 1, {}, 2))}; invoke(t267954, NM(208), SITE(175393), t267955, uint32_t(1)); }); }); Value fig_110997 = ({ const Value t267956 = lone3_110995; ({ const Value t267957[] = {Value(function(w19302, "", 1, {}, 2))}; invoke(t267956, NM(208), SITE(175394), t267957, uint32_t(1)); }); });
if ((!truthy(g_110996) && !truthy(fig_110997))) {
return Value(false);
}
if (({ Value t267960 = ({ const Value t267958 = self; invoke(t267958, NM(1387), SITE(175395), nullptr, uint32_t(0)); }); less(t267960, element(({ Value t267959 = G.CHANCE_5405; element(t267959, get(get(self, NM(76), SITE(175396)), NM(2514), SITE(175397))); }), rank_110992), 1); })) {
return Value(false);
}
if (truthy(({ const bool t267965 = equal(rank_110992, Value(0.0)); !t267965 ? Value(t267965) : ({ const Value t267964 = ({ const Value t267961 = self; invoke(t267961, NM(1136), SITE(175398), nullptr, uint32_t(0)); }); truthy(t267964) ? t267964 : Value(({ double t267963 = (num(now4_110994) - num(get(self, NM(2348), SITE(175399)))); (t267963 < (num(({ Value t267962 = G.REST5_5406; element(t267962, get(get(self, NM(76), SITE(175400)), NM(2514), SITE(175401))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t267966 = get(self, NM(876), SITE(175402)); !truthy(t267966) ? t267966 : Value(!truthy(get(get(self, NM(876), SITE(175403)), NM(484), SITE(175404)))); }))) {
{
Value i_111006 = ({ const Value t267967 = lone3_110995; ({ const Value t267968[] = {Value(function(w19303, "", 1, {self}, 2))}; invoke(t267967, NM(711), SITE(175405), t267968, uint32_t(1)); }); }); Value c2_111007 = ({ const bool t267971 = less(i_111006, Value(0.0), 3); !t267971 ? Value(t267971) : ({ const Value t267969 = self; ({ const Value t267970[] = {element(lone3_110995, i_111006)}; invoke(t267969, NM(3576), SITE(175406), t267970, uint32_t(1)); }); }); });
if (truthy(c2_111007)) {
{
(void)({ const Value t267972 = self; ({ const Value t267973[] = {listed({c2_111007}), Value(equal(rank_110992, Value(2.0))), get(get(self, NM(876), SITE(175407)), NM(80), SITE(175408))}; invoke(t267972, NM(1107), SITE(175409), t267973, uint32_t(3)); }); });
(void)({ const Value t267974 = lone3_110995; ({ const Value t267975[] = {i_111006, Value(1.0)}; invoke(t267974, NM(526), SITE(175410), t267975, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_110995, 0.0))), TX(1960))) {
(void)({ const Value t267976 = lone3_110995; invoke(t267976, NM(224), SITE(175411), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_110995, SITE(175412)))) {
(void)({ const Value t267977 = self; ({ Arr* t267978 = array(2); t267978->push(Value(1.0)); spread(t267978, lone3_110995); const Value t267978r = invoke(t267977, NM(1177), SITE(175413), t267978->a, uint32_t(t267978->n)); keep(t267978); t267978r; }); });
}
return Value(true);
}
}
}
}
Box* who3_110998 = box(({ const Value t267979 = self; ({ const Value t267980[] = {g_110996}; invoke(t267979, NM(4167), SITE(175414), t267980, uint32_t(1)); }); }));
if (!truthy(who3_110998->v)) {
return Value(false);
}
if (truthy(({ const Value t267983 = fig_110997; !truthy(t267983) ? t267983 : Value(!truthy(lengthOf(({ const Value t267981 = self; ({ const Value t267982[] = {who3_110998->v, fig_110997}; invoke(t267981, NM(474), SITE(175415), t267982, uint32_t(2)); }); }), SITE(175416)))); }))) {
(void)(who3_110998->v = ({ const Value t267988 = ({ const Value t267986 = ({ const Value t267984 = global(NM(50), SITE(175417)); ({ const Value t267985[] = {get(self, NM(219), SITE(175418))}; invoke(t267984, NM(112), SITE(175419), t267985, uint32_t(1)); }); }); ({ const Value t267987[] = {Value(function(w19304, "", 1, {fig_110997, self}, 2))}; invoke(t267986, NM(208), SITE(175420), t267987, uint32_t(1)); }); }); truthy(t267988) ? t267988 : who3_110998->v; }));
}
Value car3_110999 = ({ const Value t267989 = lone3_110995; ({ const Value t267990[] = {Value(function(w19305, "", 1, {}, 2))}; invoke(t267989, NM(70), SITE(175421), t267990, uint32_t(1)); }); });
Value N8_111000 = get(self, NM(219), SITE(175422));
if (truthy(({ const Value t267991 = car3_110999; ({ const Value t267992[] = {Value(function(w19306, "", 1, {N8_111000, Value(reinterpret_cast<uint64_t>(who3_110998), 0)}, 2))}; invoke(t267991, NM(73), SITE(175423), t267992, uint32_t(1)); }); }))) {
(void)(who3_110998->v = ({ const Value t267997 = ({ const Value t267995 = ({ const Value t267993 = global(NM(50), SITE(175424)); ({ const Value t267994[] = {N8_111000}; invoke(t267993, NM(112), SITE(175425), t267994, uint32_t(1)); }); }); ({ const Value t267996[] = {Value(function(w19307, "", 1, {car3_110999, N8_111000}, 2))}; invoke(t267995, NM(208), SITE(175426), t267996, uint32_t(1)); }); }); truthy(t267997) ? t267997 : who3_110998->v; }));
}
{ Value i_111014 = lengthOf(lone3_110995, SITE(175427));
for (; truthy(({ const double t267999 = num(i_111014); i_111014 = Value((t267999 - 1.0)); t267999; })); ) {
if (truthy(({ const Value t268003 = ({ const Value t268000 = regex(TX(14552), ""); ({ const Value t268001[] = {element(lone3_110995, i_111014)}; invoke(t268000, NM(72), SITE(175428), t268001, uint32_t(1)); }); }); !truthy(t268003) ? t268003 : Value(!truthy(({ Value t268002 = element(N8_111000, who3_110998->v); element(t268002, element(lone3_110995, i_111014)); }))); }))) {
{
Value k_111015 = (truthy(({ const Value t268009 = ({ const Value t268004 = regex(TX(14553), ""); ({ const Value t268005[] = {element(lone3_110995, (num(i_111014) - 1.0))}; invoke(t268004, NM(72), SITE(175429), t268005, uint32_t(1)); }); }); !truthy(t268009) ? t268009 : Value(!truthy(({ Value t268007; t268007 = ({ const Value t268008 = get(self, NM(876), SITE(175430)); if (t268008.none()) goto L268006; get(t268008, NM(484), SITE(175431)); }); L268006: t268007; }))); })) ? Value((num(i_111014) - 1.0)) : i_111014);
(void)({ const Value t268010 = lone3_110995; ({ const Value t268011[] = {k_111015, Value(((num(i_111014) - num(k_111015)) + 1.0))}; invoke(t268010, NM(526), SITE(175432), t268011, uint32_t(2)); }); });
}
}
} }
Value rec_111001 = ({ const Value t268012 = lone3_110995; ({ const Value t268013[] = {TX(3551)}; invoke(t268012, NM(443), SITE(175433), t268013, uint32_t(1)); }); }); Value swap4_111002 = ({ const Value t268017 = rec_111001; !truthy(t268017) ? t268017 : Value(({ Value t268016 = ({ const Value t268014 = self; invoke(t268014, NM(1387), SITE(175434), nullptr, uint32_t(0)); }); less(t268016, Value((0.4 * num(element(({ Value t268015 = G.CHANCE_5405; element(t268015, get(get(self, NM(76), SITE(175435)), NM(2514), SITE(175436))); }), 0.0)))), 0); })); });
if (truthy(swap4_111002)) {
(void)({ const Value t268018 = lone3_110995; ({ const Value t268019[] = {({ const Value t268020 = lone3_110995; ({ const Value t268021[] = {TX(3551)}; invoke(t268020, NM(229), SITE(175437), t268021, uint32_t(1)); }); }), Value(1.0)}; invoke(t268018, NM(526), SITE(175438), t268019, uint32_t(2)); }); });
}
Value l_111003 = ({ const Value t268024 = ({ const Value t268022 = lone3_110995; ({ const Value t268023[] = {Value(function(w19309, "", 1, {Value(reinterpret_cast<uint64_t>(who3_110998), 0), self}, 2))}; invoke(t268022, NM(206), SITE(175439), t268023, uint32_t(1)); }); }); ({ const Value t268025[] = {global(NM(332), SITE(175440))}; invoke(t268024, NM(70), SITE(175441), t268025, uint32_t(1)); }); });
if (!truthy(({ const Value t268026 = l_111003; ({ const Value t268027[] = {Value(function(w19310, "", 1, {}, 2))}; invoke(t268026, NM(73), SITE(175442), t268027, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t268028 = self; ({ const Value t268029[] = {l_111003, Value(equal(rank_110992, Value(2.0))), who3_110998->v}; invoke(t268028, NM(1107), SITE(175443), t268029, uint32_t(3)); }); });
if (truthy(swap4_111002)) {
{
Value c2_111018 = ({ const bool t268034 = !truthy(({ const Value t268030 = self; ({ const Value t268031[] = {TX(3551)}; invoke(t268030, NM(4168), SITE(175444), t268031, uint32_t(1)); }); })); !t268034 ? Value(t268034) : ({ const Value t268032 = self; ({ const Value t268033[] = {who3_110998->v, TX(3551)}; invoke(t268032, NM(1132), SITE(175445), t268033, uint32_t(2)); }); }); });
if (truthy(c2_111018)) {
(void)({ const Value t268035 = self; ({ const Value t268036[] = {listed({Value(0.2), c2_111018}), Value(false), who3_110998->v}; invoke(t268035, NM(1107), SITE(175446), t268036, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_111001)) {
{
Value m3_111019 = ({ const Value t268037 = lone3_110995; ({ const Value t268038[] = {Value(function(w19311, "", 1, {}, 2))}; invoke(t268037, NM(208), SITE(175447), t268038, uint32_t(1)); }); });
if (truthy(m3_111019)) {
(void)({ const Value t268039 = self; ({ const Value t268040[] = {m3_111019, Value((0.4 * num(element(({ Value t268041 = G.CHANCE_5405; element(t268041, get(get(self, NM(76), SITE(175448)), NM(2514), SITE(175449))); }), 0.0))))}; invoke(t268039, NM(4168), SITE(175450), t268040, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 163079
Value w19371(const Call& c) { (void)c;     Value v_111210 = c[0]; 
return Value(!equal(v_111210, ({ 0.0; undefined; })));
}
// plan 163087
Value w19375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111218 = c[0]; Value h4_111219 = c[1]; 
Value A3_111220 = ({ Value t268618 = G.ART2_708; element(t268618, get(self, NM(495), SITE(176060))); }); Value v_111221 = get(self, NM(296), SITE(176061)); Value len3_111222 = lengthOf(A3_111220, SITE(176062)); double k_111223 = ({ double t268621 = (num(w_111218) / num(({ Value t268619 = add(len3_111222, Value(G.LEFT2_5422)); add(t268619, Value(G.RIGHT2_5423)); }))); double t268622 = ({ double t268620 = (num(h4_111219) * 0.43); (t268620 / num(get(A3_111220, NM(42), SITE(176063)))); }); Jmin(Jmin(t268621, t268622), (num(h4_111219) * 0.3)); }); double g_111224 = Jround((num(h4_111219) - num(({ const Value t268623[] = {Value((0.96 * k_111223)), Value((num(h4_111219) * 0.15)), Value((num(h4_111219) * 0.27))}; call(G.clamp27_5418, undefined, t268623, uint32_t(3)); })))); double rest5_111225 = (num(w_111218) - (k_111223 * num(({ Value t268624 = add(len3_111222, Value(G.LEFT2_5422)); add(t268624, Value(G.RIGHT2_5423)); }))));
(void)({ const double t268625 = k_111223; set(v_111221, NM(152), Value(t268625), SITE(176064)); t268625; });
(void)({ const double t268626 = g_111224; set(v_111221, NM(8), Value(t268626), SITE(176065)); t268626; });
(void)({ const Value t268627 = w_111218; set(v_111221, NM(4), t268627, SITE(176066)); t268627; });
(void)({ const Value t268628 = h4_111219; set(v_111221, NM(140), t268628, SITE(176067)); t268628; });
(void)({ const double t268630 = ({ double t268629 = ((G.LEFT2_5422 * k_111223) + (rest5_111225 * 0.47)); (t268629 - (num(get(A3_111220, NM(394), SITE(176068))) * k_111223)); }); set(self, NM(331), Value(t268630), SITE(176069)); t268630; });
(void)({ const double t268631 = (rest5_111225 / k_111223); set(self, NM(2256), Value(t268631), SITE(176070)); t268631; });
(void)({ const double t268632 = (g_111224 - (0.3 * k_111223)); set(self, NM(158), Value(t268632), SITE(176071)); t268632; });
(void)({ const double t268633 = (g_111224 - (0.2 * k_111223)); set(self, NM(481), Value(t268633), SITE(176072)); t268633; });
Value sw_111226 = ({ const Value t268634[] = {Value((num(w_111218) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp27_5418, undefined, t268634, uint32_t(3)); });
double y02_111227 = Jmax(15.0, (num(h4_111219) * 0.1)); Value sh4_111228 = ({ const Value t268635[] = {Value((((g_111224 - (num(get(A3_111220, NM(42), SITE(176073))) * k_111223)) - 7.0) - y02_111227)), Value(38.0), Value((num(sw_111226) * 0.46))}; call(G.clamp27_5418, undefined, t268635, uint32_t(3)); });
Value E2_111229 = ({ Value t268637; t268637 = ({ const Value t268638 = get(A3_111220, NM(313), SITE(176074)); if (t268638.none()) goto L268636; element(t268638, 0.0); }); L268636: t268637; }); double hose2_111230 = (truthy(({ const Value t268647 = ({ const Value t268645 = ({ const Value t268644 = ({ const Value t268643 = E2_111229; !truthy(t268643) ? t268643 : Value(!truthy(({ const Value t268642[] = {get(self, NM(495), SITE(176079))}; call(G.stubs_2511, undefined, t268642, uint32_t(1)); }))); }); !truthy(t268644) ? t268644 : Value(!equal(get(get(self, NM(2216), SITE(176080)), NM(83), SITE(176081)), TX(558))); }); !truthy(t268645) ? t268645 : Value(less(get(E2_111229, NM(8), SITE(176082)), Value(1.6), 2)); }); !truthy(t268647) ? t268647 : Value(({ Value t268646 = get(E2_111229, NM(7), SITE(176083)); less(t268646, add(get(A3_111220, NM(394), SITE(176084)), Value(0.5)), 2); })); })) ? (num(({ const Value t268639 = get(self, NM(296), SITE(176075)); ({ const Value t268640[] = {Value(({ Value t268641 = get(E2_111229, NM(7), SITE(176076)); Jmin(num(t268641), num(get(A3_111220, NM(394), SITE(176077)))); }))}; invoke(t268639, NM(477), SITE(176078), t268640, uint32_t(1)); }); })) - (0.7 * k_111223)) : 0.0);
if (truthy(hose2_111230)) {
(void)(sw_111226 = ({ const Value t268648[] = {Value((num(add(({ const Value t268649 = get(self, NM(296), SITE(176085)); ({ const Value t268650[] = {get(A3_111220, NM(166), SITE(176086))}; invoke(t268649, NM(477), SITE(176087), t268650, uint32_t(1)); }); }), Value((1.95 * k_111223)))) - hose2_111230)), Value(Jmin(130.0, num(sw_111226))), sw_111226}; call(G.clamp27_5418, undefined, t268648, uint32_t(3)); }));
}
(void)({ const Value t268656 = listed({({ const Value t268651[] = {Value(Jmax(({ Value t268655 = ({ const Value t268652 = get(self, NM(296), SITE(176088)); ({ const Value t268653[] = {Value((num(({ Value t268654 = get(A3_111220, NM(394), SITE(176089)); add(t268654, get(A3_111220, NM(166), SITE(176090))); })) / 2.0))}; invoke(t268652, NM(477), SITE(176091), t268653, uint32_t(1)); }); }); (num(t268655) - (num(sw_111226) / 2.0)); }), hose2_111230)), Value(8.0), Value(((num(w_111218) - num(sw_111226)) - 8.0))}; call(G.clamp27_5418, undefined, t268651, uint32_t(3)); }), Value(y02_111227), sw_111226, sh4_111228}); set(self, NM(621), t268656, SITE(176092)); t268656; });
if (truthy(({ const Value t268658 = get(self, NM(103), SITE(176093)); !truthy(t268658) ? t268658 : ({ const Value t268657[] = {get(self, NM(495), SITE(176094))}; call(G.stubs_2511, undefined, t268657, uint32_t(1)); }); }))) {
{
double a2_111231 = (num(({ const Value t268659 = get(self, NM(296), SITE(176095)); ({ const Value t268660[] = {get(element(({ const Value t268661[] = {get(self, NM(495), SITE(176096))}; call(G.pipesOf2_2510, undefined, t268661, uint32_t(1)); }), 0.0), NM(7), SITE(176097))}; invoke(t268659, NM(477), SITE(176098), t268660, uint32_t(1)); }); })) - 8.0);
if (((a2_111231 - num(sw_111226)) < 8.0)) {
(void)(sw_111226 = Value(Jmax(100.0, (a2_111231 - 8.0))));
}
(void)({ const Value t268663 = listed({Value(Jmax(8.0, ({ Value t268662 = element(get(self, NM(621), SITE(176099)), 0.0); Jmin(num(t268662), (a2_111231 - num(sw_111226))); }))), Value(y02_111227), sw_111226, sh4_111228}); set(self, NM(621), t268663, SITE(176100)); t268663; });
}
}
return undefined;
}
// function 163430
Value w19389(const Call& c) { (void)c;     Value q2_111374 = c[0]; Value n3_111375 = c[1]; 
return listed({Value((num(n3_111375) * 100.0)), q2_111374});
}
// fresh 167147
Value w19718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274045 = Value(object()); set(self, NM(2252), t274045, SITE(180898)); t274045; });
return undefined;
}
// slope 167484
Value w19745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113207 = c[0]; 
Value q2_113208 = get(self, NM(989), SITE(181431)); double dt_113209 = (truthy(q2_113208) ? ({ Value t274492 = get(self, NM(502), SITE(181432)); (num(t274492) - num(get(q2_113208, NM(174), SITE(181433)))); }) : 9.0);
if ((((!truthy(q2_113208) || (dt_113209 < 0.0)) || (dt_113209 > 2.0)) || (std::fabs((num(g_113207) - num(get(q2_113208, NM(127), SITE(181434))))) > 6.0))) {
return get(({ const Value t274493 = made(SHAPE(2744), {g_113207, get(self, NM(502), SITE(181435)), g_113207, get(self, NM(502), SITE(181436))}); set(self, NM(989), t274493, SITE(181437)); t274493; }), NM(610), SITE(181438));
}
(void)({ const Value t274494 = q2_113208; const Value t274496 = get(t274494, NM(127), SITE(181439)); const Value t274497 = add(t274496, Value(((num(g_113207) - num(get(q2_113208, NM(127), SITE(181440)))) * (1.0 - std::exp(((-dt_113209) / 0.5)))))); set(t274494, NM(127), t274497, SITE(181441)); t274497; });
(void)({ const Value t274498 = get(self, NM(502), SITE(181442)); set(q2_113208, NM(174), t274498, SITE(181443)); t274498; });
if ((({ Value t274499 = get(self, NM(502), SITE(181444)); (num(t274499) - num(get(q2_113208, NM(81), SITE(181445)))); }) > 0.5)) {
{
(void)({ const Value t274500 = get(self, NM(502), SITE(181446)); set(q2_113208, NM(81), t274500, SITE(181447)); t274500; });
if ((std::fabs(({ Value t274501 = get(q2_113208, NM(127), SITE(181448)); (num(t274501) - num(get(q2_113208, NM(610), SITE(181449)))); })) > 0.07)) {
(void)({ const Value t274502 = get(q2_113208, NM(127), SITE(181450)); set(q2_113208, NM(610), t274502, SITE(181451)); t274502; });
}
}
}
return get(q2_113208, NM(610), SITE(181452));
}
// draw 168254
Value w19817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113513 = c[0]; 
if (!truthy(get(self, NM(2539), SITE(182953)))) {
(void)({ const Value t275718 = null; set(G.HUD_71, NM(2539), t275718, SITE(182954)); t275718; });
}
(void)({ const Value t275719 = get(self, NM(103), SITE(182955)); ({ const Value t275720[] = {Value(!truthy(({ const Value t275724 = get(self, NM(1850), SITE(182956)); !truthy(t275724) ? t275724 : ({ Value t275722; t275722 = ({ const Value t275723 = get(self, NM(1600), SITE(182957)); if (t275723.none()) goto L275721; get(t275723, NM(280), SITE(182958)); }); L275721: t275722; }); })))}; invoke(t275719, NM(2648), SITE(182959), t275720, uint32_t(1)); }); });
{ Finally fin_275725([&] {
(void)({ const Value t275726 = get(self, NM(103), SITE(182960)); invoke(t275726, NM(101), SITE(182961), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t275727 = self; ({ const Value t275728[] = {t_113513}; invoke(t275727, NM(193), SITE(182962), t275728, uint32_t(1)); }); });
}
}
return undefined;
}
// flat12 168297
Value w19823(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_113515 = c.fn->held_()[0]; const Value box11_113531 = c.fn->held_()[1]; const Value st6_113530 = c.fn->held_()[2];   
return f2277(x_113515, box11_113531, get(self, NM(500), SITE(183870)), st6_113530);
}
// turn 169165
Value w19925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113998 = c[0]; 
if (less(add(get(self, NM(2139), SITE(184407)), d_113998), Value(0.0), 0)) {
return undefined;
}
if (({ Value t277109 = add(get(self, NM(2139), SITE(184408)), d_113998); less(t277109, Value(G.PAGES_5591), 3); })) {
return undefined;
}
(void)({ const Value t277110 = self; ({ const Value t277111[] = {add(get(self, NM(2139), SITE(184409)), d_113998)}; invoke(t277110, NM(1131), SITE(184410), t277111, uint32_t(1)); }); });
return undefined;
}
// menu 169859
Value w19997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114290 = c[0]; Value dt_114291 = c[1]; Value first4_114292 = c[2]; 
Value x_114294 = ({ const Value t277958 = element(get(p_114290, NM(4293), SITE(185179)), 0.0); !t277958.none() ? t277958 : Value(0.0); }); Value y_114295 = ({ const Value t277959 = element(get(p_114290, NM(4293), SITE(185180)), 1.0); !t277959.none() ? t277959 : Value(0.0); }); Value dir_114296 = ((f19998(Value(12.0), p_114290) || less(y_114295, Value((-0.6)), 0)) ? TX(286) : ((f19998(Value(13.0), p_114290) || less(y_114295, Value(0.6), 1)) ? TX(3002) : ((f19998(Value(14.0), p_114290) || less(x_114294, Value((-0.6)), 0)) ? TX(13) : ((f19998(Value(15.0), p_114290) || less(x_114294, Value(0.6), 1)) ? TX(9) : null)))); Value m3_114297 = ({ const Value t277960 = get(self, NM(302), SITE(185181)); truthy(t277960) ? t277960 : Value(object()); }); Value n3_114298 = made(SHAPE(2780), {Value(f19998(({ const Value t277961 = self; invoke(t277961, NM(2175), SITE(185182), nullptr, uint32_t(0)); }), p_114290)), Value(f19998(({ const Value t277962 = self; invoke(t277962, NM(1287), SITE(185183), nullptr, uint32_t(0)); }), p_114290)), Value(f19998(Value(4.0), p_114290)), Value(f19998(Value(5.0), p_114290)), Value((f19998(Value(9.0), p_114290) || f19998(Value(8.0), p_114290))), dir_114296});
if (truthy(first4_114292)) {
{
(void)({ const Value t277963 = made(SHAPE(2780), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_114296}); set(self, NM(302), t277963, SITE(185184)); t277963; });
(void)({ const double t277964 = 0.38; set(self, NM(4286), Value(t277964), SITE(185185)); t277964; });
return undefined;
}
}
if (truthy(({ const Value t277965 = dir_114296; !truthy(t277965) ? t277965 : Value(!equal(dir_114296, get(m3_114297, NM(370), SITE(185186)))); }))) {
{
(void)({ const Value t277966 = get(self, NM(140), SITE(185187)); ({ const Value t277967[] = {dir_114296}; invoke(t277966, NM(4299), SITE(185188), t277967, uint32_t(1)); }); });
(void)({ const double t277968 = 0.38; set(self, NM(4286), Value(t277968), SITE(185189)); t277968; });
}
} else {
if (truthy(({ const Value t277973 = dir_114296; !truthy(t277973) ? t277973 : Value((({ const Value t277969 = self; const Value t277971 = get(t277969, NM(4286), SITE(185190)); const double t277972 = (num(t277971) - num(dt_114291)); set(t277969, NM(4286), Value(t277972), SITE(185191)); t277972; }) < 0.0)); }))) {
{
(void)({ const Value t277974 = get(self, NM(140), SITE(185192)); ({ const Value t277975[] = {dir_114296}; invoke(t277974, NM(4299), SITE(185193), t277975, uint32_t(1)); }); });
(void)({ const double t277976 = 0.09; set(self, NM(4286), Value(t277976), SITE(185194)); t277976; });
}
}
}
if (truthy(({ const Value t277977 = get(n3_114298, NM(2175), SITE(185195)); !truthy(t277977) ? t277977 : Value(!truthy(get(m3_114297, NM(2175), SITE(185196)))); }))) {
(void)({ const Value t277978 = get(self, NM(140), SITE(185197)); invoke(t277978, NM(2064), SITE(185198), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t277979 = get(n3_114298, NM(1287), SITE(185199)); !truthy(t277979) ? t277979 : Value(!truthy(get(m3_114297, NM(1287), SITE(185200)))); }))) {
(void)({ const Value t277980 = get(self, NM(140), SITE(185201)); invoke(t277980, NM(158), SITE(185202), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t277981 = get(n3_114298, NM(117), SITE(185203)); !truthy(t277981) ? t277981 : Value(!truthy(get(m3_114297, NM(117), SITE(185204)))); }))) {
(void)({ const Value t277982 = get(self, NM(140), SITE(185205)); ({ const Value t277983[] = {Value((-1.0))}; invoke(t277982, NM(2139), SITE(185206), t277983, uint32_t(1)); }); });
}
if (truthy(({ const Value t277984 = get(n3_114298, NM(61), SITE(185207)); !truthy(t277984) ? t277984 : Value(!truthy(get(m3_114297, NM(61), SITE(185208)))); }))) {
(void)({ const Value t277985 = get(self, NM(140), SITE(185209)); ({ const Value t277986[] = {Value(1.0)}; invoke(t277985, NM(2139), SITE(185210), t277986, uint32_t(1)); }); });
}
if (truthy(({ const Value t277987 = get(n3_114298, NM(76), SITE(185211)); !truthy(t277987) ? t277987 : Value(!truthy(get(m3_114297, NM(76), SITE(185212)))); }))) {
(void)({ const Value t277988 = get(self, NM(140), SITE(185213)); invoke(t277988, NM(1143), SITE(185214), nullptr, uint32_t(0)); });
}
Value s2_114299 = ({ const Value t277989 = element(get(p_114290, NM(4293), SITE(185215)), 3.0); !t277989.none() ? t277989 : Value(0.0); });
if ((std::fabs(num(s2_114299)) > 0.2)) {
(void)({ Value t277991; t277991 = ({ const Value t277992 = get(self, NM(140), SITE(185216)); const Value t277993 = get(t277992, NM(4300), SITE(185217)); if (t277993.none()) goto L277990; ({ const Value t277994[] = {Value((((num(s2_114299) * std::fabs(num(s2_114299))) * num(dt_114291)) * 1100.0))}; call(t277993, t277992, t277994, uint32_t(1)); }); }); L277990: t277991; });
}
(void)({ const Value t277995 = n3_114298; set(self, NM(302), t277995, SITE(185218)); t277995; });
return undefined;
}
// cap2 171731
Value w20097(const Call& c) { (void)c;     Value t_114753 = c[0]; 
return ({ Value t279531 = ({ const Value t279528 = element(t_114753, 0.0); invoke(t279528, NM(1694), SITE(186904), nullptr, uint32_t(0)); }); add(t279531, ({ const Value t279529 = t_114753; ({ const Value t279530[] = {Value(1.0)}; invoke(t279529, NM(74), SITE(186905), t279530, uint32_t(1)); }); })); });
}
// then 172118
Value w20215(const Call& c) { (void)c;     Value x_114859 = c[0]; Value k_114860 = c[1]; 
return (equal(k_114860, TX(14029)) ? listed({listed({TX(2649), TX(15394), TX(117)})}) : listed({listed({TX(2649), TX(15395), TX(15396)})}));
}
// only 172172
Value w20235(const Call& c) { Globals& G = *now_; (void)c;     Value x_114876 = c[0]; 
return Value(!truthy(({ const Value t279598[] = {x_114876}; call(G.know_5688, undefined, t279598, uint32_t(1)); })));
}
// ask 172381
Value w20286(const Call& c) { (void)c;      
return listed({TX(15664), listed({listed({TX(2385), TX(15665), TX(15666)}), listed({TX(5041), TX(15667), TX(15668)})})});
}
// with 172530
Value w20333(const Call& c) { (void)c;      
return made(SHAPE(2810), {TX(15853)});
}
// wearOf 173418
Value w20450(const Call& c) { (void)c;     Value car3_115144 = c[0]; Value part3_115145 = c[1]; 
return ({ const Value t279887 = get(car3_115144, NM(2146), SITE(187378)); ({ const Value t279888[] = {Value(function(w20451, "", 2, {part3_115145}, 2)), Value(1.0)}; invoke(t279887, NM(132), SITE(187379), t279888, uint32_t(2)); }); });
}
// function 173504
Value w20482(const Call& c) { (void)c;   const Value dist_115217 = c.fn->held_()[0];  Value l2_115223 = c[0]; 
return Value(equal(get(l2_115223, NM(550), SITE(187485)), dist_115217));
}
// function 173636
Value w20524(const Call& c) { (void)c;   const Value s2_115288 = c.fn->held_()[0]; const Value car3_115289 = c.fn->held_()[1]; const Value x_115290 = c.fn->held_()[2];  Value h4_115294 = c[0]; 
return f5857(s2_115288, car3_115289, get(x_115290, NM(116), SITE(187577)), h4_115294);
}
// asked5 173675
Value w20532(const Call& c) { (void)c;     Value s2_115308 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t280212 = get(s2_115308, NM(2325), SITE(187597)); truthy(t280212) ? t280212 : Value(0.0); }))))));
}
// ok 174065
Value w20609(const Call& c) { (void)c;      
return Value(true);
}
// title 174067
Value w20619(const Call& c) { (void)c;      
return TX(15986);
}
// rescue 174586
Value w20709(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115602 = c[0]; 
(void)({ const Value t281080[] = {s2_115602}; call(G.free2_5916, undefined, t281080, uint32_t(1)); });
(void)({ const Value t281081[] = {Value(less(get(s2_115602, NM(2120), SITE(188233)), Value(0.0), 0)), TX(16100)}; call(G.need2_5915, undefined, t281081, uint32_t(2)); });
double v_115603 = ((-num(get(s2_115602, NM(2120), SITE(188234)))) + 500.0);
(void)({ const Value t281087 = ({ Obj* t281082 = object(3); copyInto(t281082, get(s2_115602, NM(2189), SITE(188235))); t281082->put(NM(12), add(({ const Value t281086 = ({ Value t281084; t281084 = ({ const Value t281085 = get(s2_115602, NM(2189), SITE(188236)); if (t281085.none()) goto L281083; get(t281085, NM(12), SITE(188237)); }); L281083: t281084; }); truthy(t281086) ? t281086 : Value(0.0); }), Value(Jround((v_115603 * 1.12))))); t281082->put(NM(1309), Value(v_115603)); Value{t281082}; }); set(s2_115602, NM(2189), t281087, SITE(188238)); t281087; });
(void)f5772(s2_115602, Value(v_115603), TX(3353));
(void)({ const Value t281088[] = {s2_115602, glue({({ const Value t281089[] = {Value(v_115603)}; call(G.money_5728, undefined, t281089, uint32_t(1)); }), TX(16101)}), TX(3030)}; call(G.note_5805, undefined, t281088, uint32_t(3)); });
return undefined;
}
// gapText 175675
Value w20799(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115801 = c[0]; Value t_115802 = c[1]; Value e_115803 = c[2]; 
double v_115804 = (truthy(get(t_115802, NM(2023), SITE(188822))) ? (num(get(t_115802, NM(2023), SITE(188818))) / 3.6) : (truthy(get(t_115802, NM(2104), SITE(188821))) ? ({ double t281769 = (1.45 * num(({ Value t281768 = G.DISTM_5959; element(t281768, get(e_115803, NM(1454), SITE(188819))); }))); (t281769 / num(get(t_115802, NM(2104), SITE(188820)))); }) : 40.0)); double cm_115805 = Jround(((num(m3_115801) * v_115804) * 100.0));
return ((cm_115805 < 6.0) ? TX(16240) : ((cm_115805 < 100.0) ? glue({Value(cm_115805), TX(16241)}) : ({ const Value t281770[] = {get(e_115803, NM(495), SITE(188823)), TX(16242), TX(16243)}; call(G.by2_5756, undefined, t281770, uint32_t(3)); })));
}
// out 176398
Value w20986(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116163 = c[0]; Value id_116164 = c[1]; Value w_116165 = c[2]; 
Value m3_116166 = element(get(s2_116163, NM(2180), SITE(190406)), id_116164);
if (truthy(m3_116166)) {
(void)({ const double t283304 = ({ Value t283303 = get(m3_116166, NM(143), SITE(190407)); Jmax(num(t283303), num((truthy(w_116165) ? add(add(({ const Value t283301[] = {s2_116163}; call(G.stamp2_5842, undefined, t283301, uint32_t(1)); }), Value(1.0)), w_116165) : Value((({ Value t283302 = get(s2_116163, NM(678), SITE(190408)); (num(t283302) * G.WEEKS_5722); }) + 1.0))))); }); set(m3_116166, NM(143), Value(t283304), SITE(190409)); t283304; });
}
return undefined;
}
// function 176476
Value w21016(const Call& c) { (void)c;   const Value n3_116227 = c.fn->held_()[0];  Value x_116228 = c[0]; 
return Value(equal(element(x_116228, 0.0), n3_116227));
}
// wait 176726
Value w21049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116320 = c[0]; 
return Value(({ Value t283810 = get(get(run9_116320, NM(1074), SITE(191050)), NM(2210), SITE(191051)); (num(t283810) - num(get(get(run9_116320, NM(1074), SITE(191052)), NM(2310), SITE(191053)))); }));
}
// function 176796
Value w21062(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host5_116378 = c.fn->held_()[0]; const Value S44_116377 = c.fn->held_()[1]; const Value car3_116374 = c.fn->held_()[2]; const Value broke_116375 = c.fn->held_()[3];   
Value t2_116381 = get(host5_116378, NM(219), SITE(191272));
if ((({ Value t283956 = get(S44_116377, NM(2541), SITE(191273)); equal(t283956, get(car3_116374, NM(495), SITE(191274))); }) && (less(get(t2_116381, NM(2001), SITE(191275)), Value(0.0), 2) || less(get(t2_116381, NM(2008), SITE(191276)), Value(0.0), 2)))) {
{
(void)({ const Value t283957[] = {get(self, NM(221), SITE(191278))}; call(global(NM(2555), SITE(191277)), undefined, t283957, uint32_t(1)); });
(void)({ const Value t283958[] = {Value(function(w21063, "", 0, {S44_116377, broke_116375}, 2)), Value(2600.0)}; call(global(NM(223), SITE(191279)), undefined, t283958, uint32_t(2)); });
}
}
return undefined;
}
// function 177077
Value w21080(const Call& c) { (void)c;   Box* s2_116391 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116391->v = Value(Jmod((num(s2_116391->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 177896
Value w21170(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116634 = c.fn->held_()[0]; const double dir_116642 = num(c.fn->held_()[1]);  Value p_116644 = c[0]; 
return ({ const Value t284629[] = {p_116644, made(SHAPE(2930), {get(c2_116634, NM(174), SITE(191960)), Value(dir_116642)})}; call(G.robot_2471, undefined, t284629, uint32_t(2)); });
}
// function 178394
Value w21264(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116798 = c.fn->held_()[0]; const Value f3_116800 = c.fn->held_()[1]; const Value d_116801 = c.fn->held_()[2]; const double ear_116803 = num(c.fn->held_()[3]);  Value p2_116804 = c[0]; 
return ({ const Value t285030[] = {p2_116804, t_116798, f3_116800, d_116801, Value(1.0), Value(ear_116803)}; call(G.face6_6104, undefined, t285030, uint32_t(6)); });
}
// dim15 180371
Value f21517(Value c2_117366, Value d_117362) { Globals& G = *now_; 
return ({ const Value t286548[] = {({ const Value t286549 = c2_117366; ({ const Value t286550[] = {Value(function(w21518, "", 1, {d_117362}, 2))}; invoke(t286549, NM(16), SITE(193344), t286550, uint32_t(1)); }); })}; call(G.css11_6150, undefined, t286548, uint32_t(1)); });
}
// function 180657
Value w21572(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117492 = c.fn->held_()[0]; const Value run9_117494 = c.fn->held_()[1];  Value p2_117497 = c[0]; 
(void)({ const Value t286888[] = {p2_117497, t_117492, run9_117494}; call(G.mowed_6192, undefined, t286888, uint32_t(3)); });
if (truthy(run9_117494)) {
{ double n3_117498 = 0.0;
for (; (n3_117498 < 3.0); (n3_117498 = (n3_117498 + 1.0))) {
{
Value u_117499 = f417(t_117492, 1.2, n3_117498, Value(3.0), undefined);
(void)({ const Value t286890 = p2_117497; ({ const Value t286891[] = {Value((0.2 + (num(u_117499) * 0.3))), Value((0.4 + (num(u_117499) * 0.4))), Value((0.05 + (num(u_117499) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_117499))))}; invoke(t286890, NM(524), SITE(193631), t286891, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 180726
Value w21593(const Call& c) { Globals& G = *now_; (void)c;     Value __117551 = c[0]; Value n3_117552 = c[1]; 
return listed({Value((std::cos(((num(n3_117552) * num(G.TAU75_6160)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_117552) * num(G.TAU75_6160)) / 6.0)) * 0.026))});
}
// function 180784
Value w21617(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181441
Value w21729(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_117900 = c.fn->held_()[0]; const Value t_117901 = c.fn->held_()[1]; const Value run9_117902 = c.fn->held_()[2];  Value p_117903 = c[0]; 
return ({ const Value t288015[] = {p_117903, Value((num(get(G23_117900, NM(394), SITE(194307))) - 0.3)), made(SHAPE(1022), {t_117901, run9_117902})}; call(G.dropped_6241, undefined, t288015, uint32_t(3)); });
}
// fumes2 181621
Value w21740(const Call& c) { (void)c;     Value x_117934 = c[0]; Value V5_117935 = c[1]; Value G23_117936 = c[2]; Value t_117937 = c[3]; Value a2_117938 = c[4]; Value t288085 = c[5]; if (t288085.undef()) t288085 = Value(0.0); Value dx_117939 = t288085; 
{ double q2_117940 = 0.0;
for (; (q2_117940 < 9.0); (q2_117940 = (q2_117940 + 1.0))) {
{
Value f3_117941 = f417(t_117937, 0.42, q2_117940, Value(9.0), undefined);
(void)({ Value t288095 = ({ const Value t288087 = V5_117935; ({ const Value t288088[] = {Value(({ Value t288090 = ({ Value t288089 = add(Value((num(get(G23_117936, NM(166), SITE(194339))) - 0.1)), dx_117939); add(t288089, Value((0.14 * std::sin((q2_117940 * 5.0))))); }); (num(t288090) - (num(f3_117941) * 0.3)); }))}; invoke(t288087, NM(477), SITE(194340), t288088, uint32_t(1)); }); }); double t288096 = ({ Value t288093 = get(V5_117935, NM(8), SITE(194341)); (num(t288093) - ({ double t288092 = ({ double t288091 = (0.5 + (Jmod(q2_117940, 4.0) * 0.24)); (t288091 + (num(f3_117941) * 0.9)); }); (t288092 * num(get(V5_117935, NM(152), SITE(194342)))); })); }); double t288097 = ({ double t288094 = (0.07 + (num(f3_117941) * 0.3)); (t288094 * num(get(V5_117935, NM(152), SITE(194343)))); }); Value t288098 = (truthy(double(i32(q2_117940) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t288099 = (num(a2_117938) * (1.0 - num(f3_117941))); f425(x_117934, t288095, Value(t288096), t288097, t288098, Value(t288099), Value(q2_117940)); });
}
} }
return undefined;
}
// eased 181697
Value w21744(const Call& c) { (void)c;     Value d_117950 = c[0]; 
return Value((equal(get(d_117950, NM(152), SITE(194349)), TX(766)) || equal(get(d_117950, NM(152), SITE(194350)), TX(4699))));
}
// function 182838
Value w21794(const Call& c) { (void)c;     Value p2_118084 = c[0]; 
return ({ const Value t288269 = p2_118084; ({ const Value t288270[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(12220), Value(1.0), Value(0.004)}; invoke(t288269, NM(61), SITE(194465), t288270, uint32_t(7)); }); });
}
// at 182861
Value w21797(const Call& c) { (void)c;   const Value w_118089 = c.fn->held_()[0]; const double way4_118088 = num(c.fn->held_()[1]); const Value t1_118090 = c.fn->held_()[2]; const Value P15_118087 = c.fn->held_()[3]; const Value c2_118086 = c.fn->held_()[4];  Value t_118091 = c[0]; 
Value m3_118092 = ({ const Value t288309 = w_118089; ({ const Value t288310[] = {t_118091}; invoke(t288309, NM(81), SITE(194495), t288310, uint32_t(1)); }); }); bool got_118093 = ((way4_118088 == 0.0) ? less(t_118091, add(t1_118090, Value(4.4)), 1) : ((way4_118088 == 1.0) ? less(t_118091, ({ Value t288312 = add(t1_118090, Value(5.4)); add(t288312, Value((({ Value t288311 = add(get(P15_118087, NM(61), SITE(194496)), Value(0.52)); (num(t288311) - num(get(P15_118087, NM(715), SITE(194497)))); }) / 1.15))); }), 1) : less(t_118091, ({ Value t288314 = add(t1_118090, Value(4.0)); add(t288314, Value((({ double t288313 = (num(get(P15_118087, NM(186), SITE(194498))) - 0.4); (t288313 - num(get(P15_118087, NM(715), SITE(194499)))); }) / 1.15))); }), 1)));
if (got_118093) {
(void)({ const Value t288315 = TX(1579); set(m3_118092, NM(84), t288315, SITE(194500)); t288315; });
}
return made(SHAPE(2939), {m3_118092, ({ Obj* t288316 = object(3); t288316->put(NM(4370), Value(((way4_118088 == 1.0) && less(t_118091, Value(5.0), 1)))); t288316->put(NM(4372), Value((((way4_118088 == 1.0) && less(t_118091, add(t1_118090, Value(5.0)), 1)) && less(t_118091, add(t1_118090, Value(12.0)), 0)))); copyInto(t288316, (((way4_118088 == 1.0) && !got_118093) ? made(SHAPE(996), {TX(966)}) : Value(0.0))); Value{t288316}; }), (((way4_118088 == 2.0) && !got_118093) ? listed({Value(function(w21798, "", 1, {P15_118087, c2_118086}, 2))}) : Value(array()))});
}
// function 183045
Value w21857(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118256 = c.fn->held_()[0];  Value p2_118261 = c[0]; 
return ({ const Value t288721[] = {p2_118261, made(SHAPE(2930), {t_118256, Value((less(t_118256, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_2471, undefined, t288721, uint32_t(2)); });
}
// function 183897
Value w21987(const Call& c) { (void)c;      
return Value(0.22);
}
// job 184640
Value w22123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_118984 = c[0]; Value was_118985 = c[1]; Value next3_118986 = c[2]; 
Value gone2_118987 = ({ const Value t291199 = get(was_118985, NM(1512), SITE(197207)); ({ const Value t291200[] = {Value(function(w22124, "", 1, {next3_118986}, 2))}; invoke(t291199, NM(208), SITE(197208), t291200, uint32_t(1)); }); }); Value m3_118988 = get(get(self, NM(636), SITE(197209)), NM(2854), SITE(197210));
if (truthy(({ const Value t291201 = gone2_118987; !truthy(t291201) ? t291201 : Value(!truthy(get(m3_118988, NM(177), SITE(197211)))); }))) {
{
(void)({ const Value t291203 = made(SHAPE(1201), {get(gone2_118987, NM(495), SITE(197212)), ({ const Value t291202[] = {gone2_118987}; call(G.coatOf2_5818, undefined, t291202, uint32_t(1)); })}); set(m3_118988, NM(177), t291203, SITE(197213)); t291203; });
(void)({ const Value t291204 = get(self, NM(636), SITE(197214)); invoke(t291204, NM(35), SITE(197215), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t291211 = ({ const Value t291206 = ({ const bool t291205 = equal(element(a2_118984, 0.0), TX(2612)); !t291205 ? Value(t291205) : get(was_118985, NM(2221), SITE(197216)); }); !truthy(t291206) ? t291206 : Value(!truthy(get(get(was_118985, NM(2221), SITE(197217)), NM(695), SITE(197218)))); }); !truthy(t291211) ? t291211 : ({ Value t291208; t291208 = ({ const Value t291209 = get(get(was_118985, NM(2221), SITE(197219)), NM(2103), SITE(197220)); if (t291209.none()) goto L291207; ({ const Value t291210[] = {Value(function(w22126, "", 1, {}, 2))}; invoke(t291209, NM(73), SITE(197221), t291210, uint32_t(1)); }); }); L291207: t291208; }); }))) {
{
(void)({ const Value t291212 = (truthy(get(get(was_118985, NM(2221), SITE(197228)), NM(2265), SITE(197229))) ? TX(17329) : (truthy(get(get(was_118985, NM(2221), SITE(197226)), NM(2234), SITE(197227))) ? glue({get(get(was_118985, NM(2221), SITE(197222)), NM(2234), SITE(197223)), TX(17330), (less(get(get(was_118985, NM(2221), SITE(197224)), NM(2234), SITE(197225)), Value(1.0), 1) ? TX(12980) : TX(2))}) : TX(17331))); set(m3_118988, NM(1290), t291212, SITE(197230)); t291212; });
(void)({ const Value t291213 = get(self, NM(636), SITE(197231)); invoke(t291213, NM(35), SITE(197232), nullptr, uint32_t(0)); });
}
}
Value own9_118989 = ({ const Value t291214 = self; ({ const Value t291215[] = {a2_118984, was_118985, next3_118986}; invoke(t291214, NM(1997), SITE(197233), t291215, uint32_t(3)); }); });
if (!equal(own9_118989, ({ 0.0; undefined; }))) {
return own9_118989;
}
Value id_118990 = (equal(element(a2_118984, 0.0), TX(2784)) ? element(a2_118984, 2.0) : element(a2_118984, 1.0)); Value b_118991 = ({ const Value t291216 = get(was_118985, NM(1512), SITE(197234)); ({ const Value t291217[] = {Value(function(w22127, "", 1, {id_118990}, 2))}; invoke(t291216, NM(208), SITE(197235), t291217, uint32_t(1)); }); }); Value c2_118992 = ({ const Value t291218 = get(next3_118986, NM(1512), SITE(197236)); ({ const Value t291219[] = {Value(function(w22128, "", 1, {id_118990}, 2))}; invoke(t291218, NM(208), SITE(197237), t291219, uint32_t(1)); }); }); Value spare4_118993 = ({ const bool t291223 = equal(element(a2_118984, 0.0), TX(3139)); !t291223 ? Value(t291223) : ({ Value t291221; t291221 = ({ const Value t291222 = b_118991; if (t291222.none()) goto L291220; get(t291222, NM(2147), SITE(197238)); }); L291220: t291221; }); }); Value act5_118994 = (truthy(spare4_118993) ? f6652(listed({TX(1076), id_118990, get(get(b_118991, NM(2147), SITE(197239)), NM(478), SITE(197240))})) : f6652(a2_118984));
if ((!truthy(act5_118994) || !truthy(c2_118992))) {
return null;
}
Value who3_118995 = (truthy(spare4_118993) ? TX(3154) : ({ const Value t291225 = ({ const Value t291224[] = {a2_118984}; call(G.whoFor_6291, undefined, t291224, uint32_t(1)); }); truthy(t291225) ? t291225 : null; })); Value room9_118996 = ({ const Value t291226 = self; ({ const Value t291227[] = {who3_118995}; invoke(t291226, NM(81), SITE(197241), t291227, uint32_t(1)); }); });
return ({ const Value t291228 = self; ({ const Value t291229[] = {next3_118986, id_118990, room9_118996, act5_118994, made(SHAPE(3039), {(equal(element(a2_118984, 0.0), TX(2784)) ? element(a2_118984, 1.0) : element(a2_118984, 2.0)), (equal(element(a2_118984, 0.0), TX(1213)) ? ({ const Value t291230[] = {b_118991}; call(G.coatOf2_5818, undefined, t291230, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_118984, 0.0), TX(4838)) ? Value(num(element(a2_118984, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_118995, TX(3154)) && !equal(({ const Value t291231[] = {room9_118996}; call(G.HOST_6345, undefined, t291231, uint32_t(1)); }), who3_118995)) ? who3_118995 : null), Value((equal(who3_118995, TX(3158)) && ({ Value t291234 = ({ const Value t291232[] = {c2_118992}; call(G.loose2_6351, undefined, t291232, uint32_t(1)); }); less(t291234, ({ const Value t291233[] = {b_118991}; call(G.loose2_6351, undefined, t291233, uint32_t(1)); }), 1); }))), Value(function(w22129, "engine", 1, {next3_118986, c2_118992, self}, 2))})}; invoke(t291228, NM(1107), SITE(197242), t291229, uint32_t(5)); }); });
}
// lamps 186161
Value w22352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119761 = c[0]; 
Value G23_119762 = ({ const Value t293069 = G.bank6_6460; ({ const Value t293070[] = {c2_119761}; invoke(t293069, NM(292), SITE(198474), t293070, uint32_t(1)); }); }); Value w_119763 = (({ Value t293073 = get(c2_119761, NM(174), SITE(198476)); less(t293073, Value(G.COME_6453), 1); }) ? ({ const Value t293071 = G.bank6_6460; ({ const Value t293072[] = {c2_119761}; invoke(t293071, NM(474), SITE(198475), t293072, uint32_t(1)); }); }) : null); Value l_119764 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6419, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6419, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6419, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6419, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G23_119762)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G23_119762)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G23_119762)))})});
if (truthy(({ Value t293075; t293075 = ({ const Value t293076 = w_119763; if (t293076.none()) goto L293074; get(t293076, NM(446), SITE(198477)); }); L293074: t293075; }))) {
(void)({ const Value t293077 = l_119764; ({ const Value t293078[] = {listed({add(get(w_119763, NM(477), SITE(198478)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_6420, Value(0.7)}), listed({add(get(w_119763, NM(477), SITE(198479)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_6420, Value(0.35)}), listed({Value((num(get(w_119763, NM(477), SITE(198480))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t293077, NM(2), SITE(198481), t293078, uint32_t(3)); }); });
}
return l_119764;
}
// put 186300
Value w22376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119823 = c[0]; 
(void)({ const Value t293229 = made(SHAPE(3067), {get(d_119823, NM(2281), SITE(198576)), get(d_119823, NM(1314), SITE(198577)), get(d_119823, NM(2189), SITE(198578)), get(d_119823, NM(3755), SITE(198579))}); set(self, NM(550), t293229, SITE(198580)); t293229; });
(void)({ const Value t293230 = get(d_119823, NM(2393), SITE(198581)); set(self, NM(2393), t293230, SITE(198582)); t293230; });
for (Walk t293231(get(d_119823, NM(2393), SITE(198583))); t293231.next();) { Value s2_119824 = t293231.now();
(void)({ Value t293234 = ({ Value t293232 = get(self, NM(4440), SITE(198586)); element(t293232, get(s2_119824, NM(80), SITE(198587))); }); ({ const Value t293233 = glue({TX(14160), get(s2_119824, NM(91), SITE(198584)), TX(17596), get(s2_119824, NM(167), SITE(198585)), TX(17597)}); set(t293234, NM(108), t293233, SITE(198588)); t293233; }); });
}
(void)({ const Value t293236 = ({ const Value t293235 = null; set(self, NM(1290), t293235, SITE(198589)); t293235; }); set(self, NM(220), t293236, SITE(198590)); t293236; });
(void)({ const Value t293237 = null; set(self, NM(1431), t293237, SITE(198591)); t293237; });
(void)({ const double t293238 = 0.0; set(self, NM(174), Value(t293238), SITE(198592)); t293238; });
(void)({ const Value t293239 = Value(object()); set(self, NM(4006), t293239, SITE(198593)); t293239; });
(void)({ const bool t293240 = false; set(self, NM(617), Value(t293240), SITE(198594)); t293240; });
(void)({ const Value t293241 = null; set(self, NM(4446), t293241, SITE(198595)); t293241; });
(void)({ const Value t293242 = made(SHAPE(3066), {TX(17589), null, Value(1.0)}); set(self, NM(446), t293242, SITE(198596)); t293242; });
(void)({ const Value t293243 = made(SHAPE(3065), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1460), t293243, SITE(198597)); t293243; });
(void)({ const Value t293244 = Value(object()); set(self, NM(4447), t293244, SITE(198598)); t293244; });
(void)({ const Value t293245 = null; set(self, NM(1141), t293245, SITE(198599)); t293245; });
(void)({ const bool t293246 = true; set(self, NM(1394), Value(t293246), SITE(198600)); t293246; });
(void)({ const Value t293247 = self; invoke(t293247, NM(2183), SITE(198601), nullptr, uint32_t(0)); });
return undefined;
}
// j 187771
double f22556(double i_120581, Value n3_120572, Value W9_120576) { Globals& G = *now_; 
return (((num(({ const Value t295316[] = {Value(i_120581), n3_120572, Value(7.0)}; call(G.hash_268, undefined, t295316, uint32_t(3)); })) - 0.5) * num(W9_120576)) * 0.12);
}
// live 188791
Value w22709(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121158 = c.fn->held_()[0];  Value p_121159 = c[0]; Value t_121160 = c[1]; 
double a2_121161 = 3.9;
bool up6_121162 = (less(t_121160, Value(3.8), 1) && less(t_121160, Value(7.4), 0)); bool big4_121163 = less(({ const Value t296656[] = {get(q2_121158, NM(1062), SITE(200952))}; call(G.long3_6551, undefined, t296656, uint32_t(1)); }), Value(6.0), 1);
if (big4_121163) {
(void)f22710(q2_121158, p_121159, a2_121161);
}
(void)({ const Value t296657 = p_121159; ({ const Value t296658[] = {Value((big4_121163 ? 4.7 : ({ double t296661 = (a2_121161 + (num(({ const Value t296659[] = {get(q2_121158, NM(1062), SITE(200953))}; call(G.long3_6551, undefined, t296659, uint32_t(1)); })) / 2.0)); (t296661 - (less(({ const Value t296660[] = {get(q2_121158, NM(1062), SITE(200954))}; call(G.long3_6551, undefined, t296660, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22711, "", 1, {t_121160, Value(up6_121162)}, 2))}; invoke(t296657, NM(664), SITE(200955), t296658, uint32_t(3)); }); });
if (!big4_121163) {
(void)f22710(q2_121158, p_121159, a2_121161);
}
return undefined;
}
// function 188995
Value w22746(const Call& c) { (void)c;   const double u_121246 = num(c.fn->held_()[0]); const Value k_121245 = c.fn->held_()[1];  Value x_121247 = c[0]; Value m3_121248 = c[1]; 
{ double i_121249 = 0.0;
for (; (i_121249 < 5.0); (i_121249 = (i_121249 + 1.0))) {
{
double v_121250 = (u_121246 - (i_121249 * 0.05));
if ((v_121250 > 0.0)) {
(void)({ double t296960 = ((-(0.12 + ((v_121250 * 1.0) * num(k_121245)))) * num(m3_121248)); double t296961 = ((-((0.1 * i_121249) + ((0.7 * v_121250) * v_121250))) * num(m3_121248)); double t296962 = (((0.06 + (0.24 * v_121250)) * num(k_121245)) * num(m3_121248)); Value t296963 = listed({Value(222.0), Value(224.0), Value(222.0)}); f425(x_121247, Value(t296960), Value(t296961), t296962, t296963, Value(((0.7 * (1.0 - u_121246)) * Jmin(1.0, (v_121250 * 9.0)))), Value(i_121249)); });
}
}
} }
return undefined;
}
// live 189262
Value w22789(const Call& c) { Globals& G = *now_; (void)c;     Value p_121359 = c[0]; Value t_121360 = c[1]; 
double X_121361 = 0.74; double Y_121362 = 0.022; double W9_121363 = 0.52; double H7_121364 = 0.375; Value u_121365 = ({ const Value t297307[] = {t_121360, Value(1.1), Value(2.3)}; call(G.st5_6496, undefined, t297307, uint32_t(3)); }); double c2_121366 = std::cos((M_PI * num(u_121365)));
(void)({ const Value t297308 = p_121359; ({ const Value t297309[] = {listed({listed({Value(((X_121361 - W9_121363) + 0.01)), Value((Y_121362 - 0.008))}), listed({Value(((X_121361 + W9_121363) + 0.01)), Value((Y_121362 - 0.008))}), listed({Value(((X_121361 + W9_121363) + 0.01)), Value(((Y_121362 + H7_121364) - 0.01))}), listed({Value(((X_121361 - W9_121363) + 0.01)), Value(((Y_121362 + H7_121364) - 0.01))})}), TX(17931), Value(0.0)}; invoke(t297308, NM(124), SITE(201176), t297309, uint32_t(3)); }); });
Value left_121367 = Value(function(w22790, "left", 1, {Value(W9_121363), Value(H7_121364)}, 2)); Value eleven_121368 = Value(function(w22792, "eleven", 1, {Value(W9_121363), Value(H7_121364)}, 2));
Value front7_121369 = Value(function(w22795, "front7", 1, {Value(W9_121363), Value(H7_121364)}, 2));

if (less(u_121365, Value(1.0), 3)) {
(void)({ const Value t297310 = p_121359; ({ const Value t297311[] = {Value((X_121361 - W9_121363)), Value(Y_121362), left_121367}; invoke(t297310, NM(664), SITE(201177), t297311, uint32_t(3)); }); });
} else {
(void)({ const Value t297312 = p_121359; ({ const Value t297313[] = {Value((X_121361 - W9_121363)), Value(Y_121362), Value(function(w22798, "", 1, {Value(W9_121363), Value(H7_121364), Value(Y_121362)}, 2))}; invoke(t297312, NM(664), SITE(201178), t297313, uint32_t(3)); }); });
}
(void)f22797(1.0, eleven_121368, p_121359, X_121361, Y_121362);
if (less(u_121365, Value(1.0), 0)) {
{
if ((c2_121366 > 0.0)) {
(void)f22797(Jmax(0.01, c2_121366), front7_121369, p_121359, X_121361, Y_121362);
} else {
(void)({ const Value t297314 = p_121359; ({ const Value t297315[] = {Value((X_121361 + (c2_121366 * W9_121363))), Value(Y_121362), left_121367, Value(0.0), Value(Jmax(0.01, (-c2_121366))), Value(1.0)}; invoke(t297314, NM(664), SITE(201179), t297315, uint32_t(6)); }); });
}
(void)({ const Value t297316 = p_121359; ({ const Value t297317[] = {Value(Jmin(X_121361, (X_121361 + (c2_121366 * W9_121363)))), Value(Y_121362), Value((std::fabs(c2_121366) * W9_121363)), Value(H7_121364), glue({TX(18046), Value((0.28 * (1.0 - std::fabs(c2_121366)))), TX(22)}), Value(0.0)}; invoke(t297316, NM(61), SITE(201180), t297317, uint32_t(6)); }); });
}
}
Value n3_121371 = ({ const Value t297318[] = {Value(((num(t_121360) - 4.1) / 1.1))}; call(G.clamp62_6540, undefined, t297318, uint32_t(1)); });
if (less(n3_121371, Value(0.0), 1)) {
{
Value P15_121386 = Value(array());
{ double i_121387 = 0.0;
for (; ({ double t297320 = i_121387; (t297320 <= (40.0 * num(n3_121371))); }); (i_121387 = (i_121387 + 1.0))) {
{
double a2_121388 = (0.75 - ((i_121387 / 40.0) * 6.7));
(void)({ const Value t297321 = P15_121386; ({ const Value t297322[] = {listed({Value((((X_121361 + 0.285) + (0.136 * std::cos(a2_121388))) + (0.003 * num(({ const Value t297323[] = {Value(i_121387)}; call(G.sin10_6544, undefined, t297323, uint32_t(1)); }))))), Value((((Y_121362 + 0.199) + (0.113 * std::sin(a2_121388))) + ((0.004 * i_121387) / 40.0)))})}; invoke(t297321, NM(2), SITE(201181), t297322, uint32_t(1)); }); });
}
} }
(void)({ const Value t297324 = p_121359; ({ const Value t297325[] = {P15_121386, TX(17414), Value(0.006)}; invoke(t297324, NM(117), SITE(201182), t297325, uint32_t(3)); }); });
}
}
return undefined;
}
// there 190717
Value w23010(const Call& c) { (void)c;      
return f6796(2.0);
}
// link 191006
Value w23046(const Call& c) { (void)c;     Value p_122123 = c[0]; Value w_122124 = c[1]; Value h4_122125 = c[2]; Value t299363 = c[3]; if (t299363.undef()) t299363 = TX(18397); Value c2_122126 = t299363; 
(void)({ const Value t299364 = c2_122126; set(get(p_122123, NM(7), SITE(202185)), NM(289), t299364, SITE(202186)); t299364; });
(void)({ Value t299368 = get(p_122123, NM(7), SITE(202188)); ({ const Value t299367 = ({ const Value t299365 = p_122123; ({ const Value t299366[] = {Value(0.006)}; invoke(t299365, NM(4), SITE(202187), t299366, uint32_t(1)); }); }); set(t299368, NM(290), t299367, SITE(202189)); t299367; }); });
(void)({ const Value t299369 = get(p_122123, NM(7), SITE(202190)); invoke(t299369, NM(119), SITE(202191), nullptr, uint32_t(0)); });
{ double a2_122127 = (-num(h4_122125));
for (; ({ double t299371 = a2_122127; less(Value(t299371), add(w_122124, h4_122125), 0); }); (void)(a2_122127 = (a2_122127 + 0.135))) {
{
(void)({ const Value t299372 = get(p_122123, NM(7), SITE(202192)); ({ const Value t299373[] = {Value(a2_122127), Value(0.0)}; invoke(t299372, NM(326), SITE(202193), t299373, uint32_t(2)); }); });
(void)({ const Value t299374 = get(p_122123, NM(7), SITE(202194)); ({ const Value t299375[] = {add(Value(a2_122127), h4_122125), h4_122125}; invoke(t299374, NM(276), SITE(202195), t299375, uint32_t(2)); }); });
(void)({ const Value t299376 = get(p_122123, NM(7), SITE(202196)); ({ const Value t299377[] = {add(Value(a2_122127), h4_122125), Value(0.0)}; invoke(t299376, NM(326), SITE(202197), t299377, uint32_t(2)); }); });
(void)({ const Value t299378 = get(p_122123, NM(7), SITE(202198)); ({ const Value t299379[] = {Value(a2_122127), h4_122125}; invoke(t299378, NM(276), SITE(202199), t299379, uint32_t(2)); }); });
}
} }
(void)({ const Value t299380 = get(p_122123, NM(7), SITE(202200)); invoke(t299380, NM(291), SITE(202201), nullptr, uint32_t(0)); });
return undefined;
}
// function 191340
Value w23123(const Call& c) { (void)c;   const double spin_122372 = num(c.fn->held_()[0]);  Value p2_122373 = c[0]; 
return ({ const Value t299970 = p2_122373; ({ const Value t299971[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3198), {Value(1.0), Value(1.0), Value(false), Value(spin_122372), Value(0.0)})}; invoke(t299970, NM(1141), SITE(202466), t299971, uint32_t(5)); }); });
}
// over 191772
Value w23216(const Call& c) { Globals& G = *now_; (void)c;     Value p_122658 = c[0]; Value t_122659 = c[1]; Value q3_122660 = c[2]; 
for (Walk t300624(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t300624.next();) { const Value t300625 = listOf(t300624.now()); Value a2_122661 = element(t300625, 0.0); Value b_122662 = element(t300625, 1.0);
(void)({ const Value t300626 = p_122658; ({ const Value t300627[] = {a2_122661, Value((num(get(q3_122660, NM(542), SITE(202783))) * num(b_122662))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t300628[] = {Value((num(t_122659) * 13.0))}; call(G.sin12_6597, undefined, t300628, uint32_t(1)); })))))}; invoke(t300626, NM(524), SITE(202784), t300627, uint32_t(5)); }); });
}
return undefined;
}
// live 191816
Value w23228(const Call& c) { Globals& G = *now_; (void)c;     Value p_122692 = c[0]; Value t_122693 = c[1]; Value q3_122694 = c[2]; 
Value y_122695 = get(q3_122694, NM(542), SITE(202814));
(void)({ Value t300693 = ({ const Value t300690[] = {q3_122694, Value(1.25)}; call(G.pit2_6642, undefined, t300690, uint32_t(2)); }); f6776(p_122692, TX(3051), 0.62, t300693, 1.25, made(SHAPE(3217), {t_122693, TX(4997), ({ const Value t300691 = q3_122694; ({ const Value t300692[] = {TX(3051), t_122693}; invoke(t300691, NM(2514), SITE(202815), t300692, uint32_t(2)); }); }), ((Jmod(num(t_122693), 6.0) < 3.4) ? TX(3002) : TX(2)), Value((-0.8)), (less(t_122693, Value(5.0), 1) ? TX(4957) : TX(2))})); });
{ double i_122696 = 0.0;
for (; (i_122696 < 14.0); (i_122696 = (i_122696 + 1.0))) {
{
double u_122697 = Jmod(num(({ double t300696 = (num(t_122693) * 0.04); add(Value(t300696), ({ const Value t300695[] = {Value(i_122696), Value(5.0)}; call(G.hash_268, undefined, t300695, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300697 = p_122692; ({ const Value t300698[] = {Value(({ double t300702 = (0.5 + (0.9 * num(({ const Value t300699[] = {Value(i_122696), Value(1.0)}; call(G.hash_268, undefined, t300699, uint32_t(2)); })))); (t300702 + (0.05 * num(({ const Value t300700[] = {Value(({ double t300701 = (num(t_122693) * 0.5); (t300701 + i_122696); }))}; call(G.sin12_6597, undefined, t300700, uint32_t(1)); })))); })), Value((num(y_122695) * u_122697)), Value(0.004), TX(18614), Value(0.0)}; invoke(t300697, NM(171), SITE(202816), t300698, uint32_t(5)); }); });
}
} }
return undefined;
}
// LINE5 192257
Value w23283(const Call& c) { (void)c;     Value l_122832 = c[0]; Value w_122833 = c[1]; Value h4_122834 = c[2]; Value pad3_122835 = c[3]; Value flat12_122836 = c[4]; 
Value xs_122837 = ({ const Value t301273 = l_122832; ({ const Value t301274[] = {Value(function(w23284, "", 1, {}, 2))}; invoke(t301273, NM(16), SITE(203421), t301274, uint32_t(1)); }); }); Value ys_122838 = ({ const Value t301275 = l_122832; ({ const Value t301276[] = {Value(function(w23285, "", 1, {}, 2))}; invoke(t301275, NM(16), SITE(203422), t301276, uint32_t(1)); }); }); double x02_122839 = num(({ const Value t301277 = global(NM(14), SITE(203423)); ({ Arr* t301278 = array(1); spread(t301278, xs_122837); const Value t301278r = invoke(t301277, NM(134), SITE(203424), t301278->a, uint32_t(t301278->n)); keep(t301278); t301278r; }); })); double y02_122840 = num(({ const Value t301279 = global(NM(14), SITE(203425)); ({ Arr* t301280 = array(1); spread(t301280, ys_122838); const Value t301280r = invoke(t301279, NM(134), SITE(203426), t301280->a, uint32_t(t301280->n)); keep(t301280); t301280r; }); })); double k_122841 = (truthy(flat12_122836) ? 1.0 : ({ double t301287 = ({ double t301283 = (num(w_122833) - (2.0 * num(pad3_122835))); (t301283 / Jmax(0.000001, (num(({ const Value t301281 = global(NM(14), SITE(203427)); ({ Arr* t301282 = array(1); spread(t301282, xs_122837); const Value t301282r = invoke(t301281, NM(130), SITE(203428), t301282->a, uint32_t(t301282->n)); keep(t301282); t301282r; }); })) - x02_122839))); }); Jmin(t301287, ({ double t301286 = (num(h4_122834) - (2.0 * num(pad3_122835))); (t301286 / Jmax(0.000001, (num(({ const Value t301284 = global(NM(14), SITE(203429)); ({ Arr* t301285 = array(1); spread(t301285, ys_122838); const Value t301285r = invoke(t301284, NM(130), SITE(203430), t301285->a, uint32_t(t301285->n)); keep(t301285); t301285r; }); })) - y02_122840))); })); }));
return ({ const Value t301288 = l_122832; ({ const Value t301289[] = {Value(function(w23286, "", 1, {pad3_122835, Value(x02_122839), Value(k_122841), Value(y02_122840)}, 2))}; invoke(t301288, NM(16), SITE(203431), t301289, uint32_t(1)); }); });
}
// card 192319
Value w23311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_122914 = c[0]; 
double n3_122915 = (num(({ const Value t301452 = get(get(self, NM(296), SITE(203577)), NM(100), SITE(203578)); ({ const Value t301453[] = {made(SHAPE(3227), {listed({TX(3297)})})}; invoke(t301452, NM(2), SITE(203579), t301453, uint32_t(1)); }); })) - 1.0); Value h4_122916 = get(self, NM(140), SITE(203580));
return glue({TX(18667), ({ const Value t301454 = get(g_122914, NM(4472), SITE(203581)); truthy(t301454) ? t301454 : TX(2); }), TX(18668), Value(n3_122915), TX(18624), ({ const Value t301455[] = {get(g_122914, NM(107), SITE(203582))}; call(h4_122916, undefined, t301455, uint32_t(1)); }), TX(17596), (truthy(get(g_122914, NM(2247), SITE(203584))) ? glue({TX(16109), ({ const Value t301456[] = {get(g_122914, NM(2247), SITE(203583))}; call(G.___6668, undefined, t301456, uint32_t(1)); })}) : TX(2)), TX(18669), ({ const Value t301457[] = {get(g_122914, NM(39), SITE(203585))}; call(h4_122916, undefined, t301457, uint32_t(1)); }), TX(67), ({ const Value t301458[] = {get(g_122914, NM(680), SITE(203586))}; call(h4_122916, undefined, t301458, uint32_t(1)); }), TX(18670), get(g_122914, NM(576), SITE(203587)), TX(18671)});
}
// pack 192635
Value w23362(const Call& c) { (void)c;     Value p_123157 = c[0]; Value a2_123158 = c[1]; Value y_123159 = c[2]; 
return ({ const Value t302016 = p_123157; ({ const Value t302017[] = {a2_123158, y_123159, Value(function(w23363, "", 1, {}, 2)), Value(0.1)}; invoke(t302016, NM(664), SITE(203939), t302017, uint32_t(4)); }); });
}
// done 193457
Value w23513(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123487 = c[0]; 
Value was_123488 = get(self, NM(103), SITE(204747));
(void)({ const Value t303069 = ({ const Value t303067 = G.way2_5996; ({ const Value t303068[] = {get(self, NM(103), SITE(204748)), r4_123487}; invoke(t303067, NM(2244), SITE(204749), t303068, uint32_t(2)); }); }); set(self, NM(103), t303069, SITE(204750)); t303069; });
(void)({ const Value t303070 = self; ({ const Value t303071[] = {was_123488}; invoke(t303070, NM(2355), SITE(204751), t303071, uint32_t(1)); }); });
(void)({ const Value t303072 = self; invoke(t303072, NM(35), SITE(204752), nullptr, uint32_t(0)); });
return undefined;
}
// function 193580
Value w23540(const Call& c) { (void)c;   const Value pts3_123540 = c.fn->held_()[0];  Value p_123551 = c[0]; Value n3_123552 = c[1]; 
return Value(((Jmod(num(n3_123552), std::ceil((num(lengthOf(pts3_123540, SITE(205109))) / 90.0))) == 0.0) || equal(n3_123552, Value((num(lengthOf(pts3_123540, SITE(205110))) - 1.0)))));
}
// thumbs 193748
Value w23617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_123723 = c[0]; Value c2_123724 = c[1]; Value shift_123725 = c[2]; 
double L5_123726 = (truthy(get(c2_123724, NM(12), SITE(205640))) ? 47.0 : 3.0); double R6_123727 = (truthy(get(c2_123724, NM(12), SITE(205641))) ? 3.0 : 47.0); Value on14_123728 = element(made(SHAPE(3270), {({ Arr* t303903 = array(2); t303903->push(TX(1958)); spread(t303903, (equal(get(c2_123724, NM(476), SITE(205642)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t303903}; }), listed({TX(72)}), ({ Arr* t303904 = array(3); t303904->push(TX(199)); t303904->push(TX(74)); spread(t303904, (equal(get(c2_123724, NM(476), SITE(205643)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t303904}; }), ({ Arr* t303905 = array(3); t303905->push(TX(74)); t303905->push(TX(199)); spread(t303905, (equal(get(c2_123724, NM(476), SITE(205644)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t303905}; }), (equal(get(c2_123724, NM(476), SITE(205645)), Value(2.0)) ? listed({TX(199), TX(2686), TX(6147)}) : listed({TX(199), TX(2686)})), (truthy(shift_123725) ? listed({TX(74), TX(2583)}) : listed({TX(74)}))}), n3_123723); Value up6_123729 = (truthy(({ const Value t303906 = shift_123725; !truthy(t303906) ? t303906 : Value(!truthy(get(c2_123724, NM(450), SITE(205646)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_123730 = (truthy(shift_123725) ? (truthy(get(c2_123724, NM(450), SITE(205647))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_123731 = Value(function(w23618, "box11", 4, {on14_123728}, 2));
return glue({TX(19063), ({ const Value t303907[] = {Value(L5_123726), listed({Value(3.0), Value(10.0)}), TX(72), (equal(n3_123723, TX(14422)) ? TX(5265) : TX(2))}; call(box11_123731, undefined, t303907, uint32_t(4)); }), (truthy(shift_123725) ? ({ const Value t303908[] = {Value(L5_123726), up6_123729, TX(2583), TX(2973)}; call(box11_123731, undefined, t303908, uint32_t(4)); }) : TX(2)), ({ const Value t303909[] = {Value(L5_123726), br_123730, TX(74), TX(5468)}; call(box11_123731, undefined, t303909, uint32_t(4)); }), ({ const Value t303910[] = {Value(R6_123727), listed({Value(3.0), Value(10.0)}), TX(1958), (equal(n3_123723, TX(4878)) ? TX(2926) : TX(2))}; call(box11_123731, undefined, t303910, uint32_t(4)); }), ({ const Value t303911[] = {Value(R6_123727), listed({Value(16.0), Value(34.0)}), TX(199), TX(5467)}; call(box11_123731, undefined, t303911, uint32_t(4)); }), TX(5179)});
}
// function 193847
Value w23670(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123832 = c.fn->held_()[0];   
return ({ const Value t304309 = ({ const Value t304307 = l_123832; ({ const Value t304308[] = {Value(function(w23671, "", 1, {self}, 2))}; invoke(t304307, NM(16), SITE(206063), t304308, uint32_t(1)); }); }); ({ const Value t304310[] = {TX(2)}; invoke(t304309, NM(17), SITE(206064), t304310, uint32_t(1)); }); });
}
// set 193869
Value w23675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_123841 = c[0]; 
(void)({ const Value t304324 = get(self, NM(296), SITE(206072)); ({ const Value t304325[] = {o_123841}; invoke(t304324, NM(76), SITE(206073), t304325, uint32_t(1)); }); });
return undefined;
}
// fitted 194359
Value w23735(const Call& c) { Globals& G = *now_; (void)c;     Value p_123927 = c[0]; Value cls_123928 = c[1]; 
bool bad_123929 = equal(cls_123928, TX(3030));
Value k_123930 = ({ Value t304585 = add(get(G.SAY_39, NM(4), SITE(206345)), cls_123928); add(t304585, get(p_123927, NM(109), SITE(206346))); });
if (equal(get(p_123927, NM(152), SITE(206347)), k_123930)) {
return undefined;
}
(void)({ const Value t304586 = k_123930; set(p_123927, NM(152), t304586, SITE(206348)); t304586; });
double z_123931 = (bad_123929 ? 17.0 : 15.0);
if (truthy(get(G.SAY_39, NM(4), SITE(206349)))) {
{
(void)({ Value t304588 = G.ruler2_6818; ({ const Value t304587 = add((bad_123929 ? TX(19166) : TX(13624)), TX(19167)); set(t304588, NM(26), t304587, SITE(206350)); t304587; }); });
(void)(z_123931 = Jmax((bad_123929 ? 14.0 : 12.5), ({ double t304592 = z_123931; Jmin(t304592, (std::floor(({ double t304591 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(206351))) - (bad_123929 ? 28.0 : 4.0))); (t304591 / Jmax(1.0, num(get(({ const Value t304589 = G.ruler2_6818; ({ const Value t304590[] = {get(p_123927, NM(109), SITE(206352))}; invoke(t304589, NM(28), SITE(206353), t304590, uint32_t(1)); }); }), NM(29), SITE(206354))))); })) / 2.0)); })));
}
}
(void)({ const Value t304593 = get(p_123927, NM(22), SITE(206355)); ({ const Value t304594[] = {TX(19168), add(Value(z_123931), TX(8))}; invoke(t304593, NM(23), SITE(206356), t304594, uint32_t(2)); }); });
return undefined;
}
// function 194667
Value w23751(const Call& c) { Globals& G = *now_; (void)c;     Value e_123962 = c[0]; 
if ((({ Value t304871 = ({ const Value t304870 = global(NM(218), SITE(206581)); invoke(t304870, NM(219), SITE(206582), nullptr, uint32_t(0)); }); (num(t304871) - num(G.swallow_6832)); }) < 900.0)) {
{
(void)(G.swallow_6832 = Value((-9000000000.0)));
(void)({ const Value t304872 = e_123962; invoke(t304872, NM(3907), SITE(206583), nullptr, uint32_t(0)); });
(void)({ const Value t304873 = e_123962; invoke(t304873, NM(2573), SITE(206584), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// setHand 195095
Value w23796(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6884 = equal(get(G.S43_6782, NM(1225), SITE(206915)), TX(3062)));
(void)(G.heldIn_6901 = get(get(G.host4_6763, NM(219), SITE(206916)), NM(38), SITE(206917)));
(void)({ const Value t305185[] = {Value(true)}; call(G.hand6_6885, undefined, t305185, uint32_t(1)); });
(void)({ const Value t305186[] = {glue({call(G.handName_6880, undefined, nullptr, uint32_t(0)), TX(19239)}), (truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0))) ? TX(19240) : (G.handSelf_6884 ? TX(19241) : TX(19242))), Value(1800.0)}; call(G.say4_8482, undefined, t305186, uint32_t(3)); });
return undefined;
}
// isHand 195350
Value w23832(const Call& c) { Globals& G = *now_; (void)c;     Value t_124066 = c[0]; 
return ({ const bool t305411 = (less(get(t_124066, NM(1992), SITE(207103)), Value(4.0), 1) || (equal(get(G.S43_6782, NM(1225), SITE(207104)), TX(3062)) && (({ Value t305410 = ({ const Value t305409 = global(NM(218), SITE(207105)); invoke(t305409, NM(219), SITE(207106), nullptr, uint32_t(0)); }); (num(t305410) - num(G.handAt_6882)); }) < 2500.0))); t305411 ? Value(t305411) : ((equal(get(G.S43_6782, NM(1225), SITE(207107)), TX(3062)) && equal(get(t_124066, NM(38), SITE(207108)), Value(0.0))) ? Value((!truthy(G.handOn_6881) || G.pulled_6886)) : G.handOn_6881); });
}
// down4 195410
Value w23847(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t305464 = true; set(G.S43_6782, NM(1878), Value(t305464), SITE(207157)); t305464; });
if (truthy(({ const Value t305466 = ({ const Value t305465 = get(G.S43_6782, NM(1905), SITE(207158)); !truthy(t305465) ? t305465 : Value(equal(get(get(G.host4_6763, NM(219), SITE(207159)), NM(38), SITE(207160)), Value(0.0))); }); !truthy(t305466) ? t305466 : Value(!truthy(get(get(G.host4_6763, NM(219), SITE(207161)), NM(2606), SITE(207162)))); }))) {
return (truthy(({ const Value t305469[] = {get(G.host4_6763, NM(219), SITE(207165))}; call(G.noBack_6951, undefined, t305469, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host4_6763, NM(219), SITE(207163)), NM(1992), SITE(207164)), Value(5.0), 0) ? ({ const Value t305467[] = {Value(true)}; call(G.walk5_6949, undefined, t305467, uint32_t(1)); }) : ({ const Value t305468[] = {TX(19254), TX(5298), Value(1500.0)}; call(G.say4_8482, undefined, t305468, uint32_t(3)); })));
}
(void)({ const Value t305470 = G.host4_6763; ({ const Value t305471[] = {TX(5199), made(SHAPE(119), {Value((-1.0))})}; invoke(t305470, NM(2538), SITE(207166), t305471, uint32_t(2)); }); });
return undefined;
}
// gearAuto 195433
Value w23852(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t305480 = !less(get(get(G.host4_6763, NM(219), SITE(207177)), NM(38), SITE(207178)), Value(0.0), 1); !t305480 ? Value(t305480) : get(G.S43_6782, NM(1905), SITE(207179)); }))) {
return call(G.down4_6952, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t305481 = true; set(G.S43_6782, NM(1878), Value(t305481), SITE(207180)); t305481; });
(void)({ const Value t305482 = G.host4_6763; ({ const Value t305483[] = {TX(5199), made(SHAPE(119), {Value((less(get(get(G.host4_6763, NM(219), SITE(207181)), NM(38), SITE(207182)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t305482, NM(2538), SITE(207183), t305483, uint32_t(2)); }); });
return undefined;
}
// function 195869
Value w23909(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124127 = c[0]; 
return (truthy(G.hello_7003) ? ({ const Value t305763 = G.hello_7003; ({ const Value t305764[] = {side8_124127}; invoke(t305763, NM(2623), SITE(207462), t305764, uint32_t(1)); }); }) : ({ const Value t305765 = G.tour_7099; ({ const Value t305766[] = {side8_124127}; invoke(t305765, NM(2623), SITE(207463), t305766, uint32_t(1)); }); }));
}
// function 196047
Value w24006(const Call& c) { Globals& G = *now_; (void)c;     const Value t306358 = listOf(c[0]); Value w2_124294 = element(t306358, 0.0); Value q2_124295 = element(t306358, 1.0); 
return glue({TX(14812), element(({ const Value t306359 = q2_124295; ({ const Value t306360[] = {regex(TX(19568), "")}; invoke(t306359, NM(20), SITE(207969), t306360, uint32_t(1)); }); }), 0.0), TX(67), ({ const Value t306361[] = {w2_124294}; call(G.way3_7058, undefined, t306361, uint32_t(1)); }), TX(2848)});
}
// function 196188
Value w24055(const Call& c) { Globals& G = *now_; (void)c;     Value e_124340 = c[0]; 
Value t_124341 = G.downAt_7088;
(void)(G.downAt_7088 = made(SHAPE(33), {get(e_124340, NM(2569), SITE(208147)), get(e_124340, NM(2570), SITE(208148))}));
if (truthy(({ const Value t306586 = ({ const Value t306580 = ({ const Value t306576 = t_124341; !truthy(t306576) ? t306576 : Value((({ Value t306575 = ({ const Value t306574 = global(NM(218), SITE(208149)); invoke(t306574, NM(219), SITE(208150), nullptr, uint32_t(0)); }); (num(t306575) - num(G.shutAt_7087)); }) < 450.0)); }); !truthy(t306580) ? t306580 : Value((({ double t306579 = ({ Value t306577 = get(e_124340, NM(2569), SITE(208151)); (num(t306577) - num(get(t_124341, NM(7), SITE(208152)))); }); Jhypot(t306579, ({ Value t306578 = get(e_124340, NM(2570), SITE(208153)); (num(t306578) - num(get(t_124341, NM(8), SITE(208154)))); })); }) < 60.0)); }); !truthy(t306586) ? t306586 : ({ Value t306582; t306582 = ({ const Value t306583 = get(e_124340, NM(3885), SITE(208155)); const Value t306584 = get(t306583, NM(2613), SITE(208156)); if (t306584.none()) goto L306581; ({ const Value t306585[] = {TX(19700)}; call(t306584, t306583, t306585, uint32_t(1)); }); }); L306581: t306582; }); }))) {
(void)({ const bool t306587 = true; set(G.downAt_7088, NM(2168), Value(t306587), SITE(208157)); t306587; });
} else {
if (truthy(({ const Value t306593 = G.sheet9_7007; !truthy(t306593) ? t306593 : Value(!truthy(({ Value t306589; t306589 = ({ const Value t306590 = get(e_124340, NM(3885), SITE(208158)); const Value t306591 = get(t306590, NM(2613), SITE(208159)); if (t306591.none()) goto L306588; ({ const Value t306592[] = {TX(19701)}; call(t306591, t306590, t306592, uint32_t(1)); }); }); L306588: t306589; }))); }))) {
{
(void)call(G.shutNow_7090, undefined, nullptr, uint32_t(0));
if (!truthy(({ Value t306595; t306595 = ({ const Value t306596 = get(e_124340, NM(3885), SITE(208160)); const Value t306597 = get(t306596, NM(2613), SITE(208161)); if (t306597.none()) goto L306594; ({ const Value t306598[] = {TX(19702)}; call(t306597, t306596, t306598, uint32_t(1)); }); }); L306594: t306595; }))) {
(void)({ const bool t306599 = true; set(G.downAt_7088, NM(2168), Value(t306599), SITE(208162)); t306599; });
}
}
}
}
if (truthy(get(G.downAt_7088, NM(2168), SITE(208163)))) {
{
(void)({ const Value t306600 = e_124340; invoke(t306600, NM(4517), SITE(208164), nullptr, uint32_t(0)); });
(void)({ const Value t306601 = e_124340; invoke(t306601, NM(2573), SITE(208165), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 196218
Value w24059(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124346 = c.fn->held_()[0];   
if (truthy(({ const bool t306631 = !G.clicked_7089; !t306631 ? Value(t306631) : get(element(q2_124346, 0.0), NM(2017), SITE(208185)); }))) {
(void)({ const Value t306632 = element(q2_124346, 0.0); invoke(t306632, NM(4478), SITE(208186), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 196567
Value w24082(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306971 = TX(5139); set(G.pick6_7109, NM(478), t306971, SITE(208465)); t306971; });
(void)call(G.keepPick_7110, undefined, nullptr, uint32_t(0));
(void)f6867(TX(3026), undefined);
return undefined;
}
// drive 196812
Value w24124(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124410 = c[0]; Value o_124411 = c[1]; 
return ({ const Value t307053 = G.runs4_7107; ({ const Value t307054[] = {car3_124410, o_124411}; invoke(t307053, NM(2009), SITE(208558), t307054, uint32_t(2)); }); });
}
// raceBits 196864
Value w24149(const Call& c) { Globals& G = *now_; (void)c;      
Value two11_124437 = get(G.evening2_7018, NM(760), SITE(208642)); Value g_124438 = get(G.evening2_7018, NM(1123), SITE(208643)); Value w_124439 = (truthy(two11_124437) ? ({ const Value t307140 = G.evening2_7018; invoke(t307140, NM(554), SITE(208644), nullptr, uint32_t(0)); }) : null); Value on14_124440 = ({ const Value t307145 = ({ const Value t307143 = g_124438; !truthy(t307143) ? t307143 : ({ const Value t307141 = G.COURSES_5301; ({ const Value t307142[] = {Value(function(w24150, "", 1, {w_124439}, 2))}; invoke(t307141, NM(208), SITE(208645), t307142, uint32_t(1)); }); }); }); truthy(t307145) ? t307145 : ({ const Value t307144[] = {get(G.pick6_7109, NM(104), SITE(208646))}; call(G.chosenIn_7113, undefined, t307144, uint32_t(1)); }); }); Value more8_124441 = ({ const Value t307146 = G.evening2_7018; invoke(t307146, NM(2182), SITE(208647), nullptr, uint32_t(0)); });
return glue({TX(14347), ({ const Value t307147[] = {TX(2), (truthy(g_124438) ? ({ const Value t307148[] = {TX(19737), TX(19356), f24151(get(({ const Value t307149 = G.LANDS2_4141; ({ const Value t307150[] = {Value(function(w24152, "", 1, {on14_124440}, 2))}; invoke(t307149, NM(208), SITE(208648), t307150, uint32_t(1)); }); }), NM(91), SITE(208649)))}; call(G.line9_7027, undefined, t307148, uint32_t(3)); }) : ({ const Value t307151[] = {TX(19738), TX(19356), ({ const Value t307154 = ({ const Value t307152 = G.LANDS2_4141; ({ const Value t307153[] = {Value(function(w24153, "", 2, {}, 2))}; invoke(t307152, NM(16), SITE(208650), t307153, uint32_t(1)); }); }); ({ const Value t307155[] = {Value(function(w24154, "", 1, {}, 2))}; invoke(t307154, NM(70), SITE(208651), t307155, uint32_t(1)); }); }), get(G.pick6_7109, NM(104), SITE(208652))}; call(G.ask_7029, undefined, t307151, uint32_t(4)); })), (truthy(lengthOf(more8_124441, SITE(208654))) ? ({ const Value t307156[] = {TX(19002), TX(19739), ({ Arr* t307157 = array(2); t307157->push(listed({TX(305), TX(14360)})); spread(t307157, more8_124441); Value{t307157}; }), ({ const Value t307158 = get(G.evening2_7018, NM(2536), SITE(208653)); truthy(t307158) ? t307158 : TX(305); })}; call(G.ask_7029, undefined, t307156, uint32_t(4)); }) : TX(2)), (truthy(get(G.evening2_7018, NM(2536), SITE(208656))) ? ({ const Value t307159 = G.evening2_7018; invoke(t307159, NM(1563), SITE(208655), nullptr, uint32_t(0)); }) : TX(2)), (truthy(g_124438) ? ({ const Value t307160[] = {TX(19740), TX(3960), f24151(({ Value t307161 = listed({TX(14360), TX(19741), TX(2), TX(19742)}); element(t307161, get(w_124439, NM(2180), SITE(208657))); }))}; call(G.line9_7027, undefined, t307160, uint32_t(3)); }) : ({ const Value t307162[] = {TX(19707), TX(3960), ({ Arr* t307163 = array(3); spread(t307163, (truthy(two11_124437) ? listed({listed({Value(0.0), TX(14360)})}) : Value(array()))); t307163->push(listed({Value(1.0), TX(19741)})); t307163->push(listed({Value(3.0), TX(19742)})); Value{t307163}; }), (truthy(two11_124437) ? get(w_124439, NM(2180), SITE(208658)) : get(G.pick6_7109, NM(2180), SITE(208659)))}; call(G.ask_7029, undefined, t307162, uint32_t(4)); }))}; call(G.group7_7032, undefined, t307147, uint32_t(5)); }), (truthy(get(G.evening2_7018, NM(2536), SITE(208664))) ? ({ const Value t307164 = G.evening2_7018; invoke(t307164, NM(432), SITE(208660), nullptr, uint32_t(0)); }) : glue({TX(19743), get(on14_124440, NM(91), SITE(208661)), TX(14814), get(on14_124440, NM(2273), SITE(208662)), TX(19744), ({ const Value t307165 = G.U_21; ({ const Value t307166[] = {TX(5323), ({ const Value t307167[] = {on14_124440}; call(G.fuelTo_7120, undefined, t307167, uint32_t(1)); }), Value(0.0)}; invoke(t307165, NM(103), SITE(208663), t307166, uint32_t(3)); }); }), TX(19745)})), TX(14349), (truthy(g_124438) ? ({ const Value t307171 = ({ const Value t307169 = f5521(on14_124440, ({ const Value t307168[] = {on14_124440}; call(G.aboutOf_7116, undefined, t307168, uint32_t(1)); }), true); ({ const Value t307170[] = {regex(TX(19746), ""), TX(19747)}; invoke(t307169, NM(1659), SITE(208665), t307170, uint32_t(2)); }); }); ({ const Value t307172[] = {TX(5148), TX(2848)}; invoke(t307171, NM(1659), SITE(208666), t307172, uint32_t(2)); }); }) : ({ const Value t307176 = ({ const Value t307174 = ({ const Value t307173[] = {get(G.pick6_7109, NM(104), SITE(208667))}; call(G.coursesIn_7112, undefined, t307173, uint32_t(1)); }); ({ const Value t307175[] = {Value(function(w24155, "", 1, {on14_124440}, 2))}; invoke(t307174, NM(16), SITE(208668), t307175, uint32_t(1)); }); }); ({ const Value t307177[] = {TX(2)}; invoke(t307176, NM(17), SITE(208669), t307177, uint32_t(1)); }); })), TX(2848)});
}
// early2 196969
Value w24158(const Call& c) { Globals& G = *now_; (void)c;      
Value p_124452 = ({ Value t307196; t307196 = get(({ const Value t307197 = get(G.tour_7099, NM(2539), SITE(208696)); if (t307197.none()) goto L307195; get(t307197, NM(219), SITE(208697)); }), NM(1913), SITE(208698)); L307195: t307196; });
return Value((equal(p_124452, TX(2396)) || equal(p_124452, TX(644))));
}
// function 197246
Value w24197(const Call& c) { (void)c;     Value e_124506 = c[0]; 
return ({ const Value t307464 = e_124506; ({ const Value t307465[] = {TX(19785)}; invoke(t307464, NM(2578), SITE(208884), t307465, uint32_t(1)); }); });
}
// function 197313
Value w24228(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6956, undefined, nullptr, uint32_t(0));
}
// function 197405
Value w24260(const Call& c) { (void)c;   const Value c2_124544 = c.fn->held_()[0];   
return ({ const Value t307694 = c2_124544; invoke(t307694, NM(4478), SITE(209004), nullptr, uint32_t(0)); });
}
// send 198512
Value w24325(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_7219, SITE(209380)))) {
{
(void)({ const Value t308010[] = {G.buf_7219, G.move2_7220}; call(global(NM(2818), SITE(209381)), undefined, t308010, uint32_t(2)); });
(void)(G.buf_7219 = Value(array()));
(void)(G.move2_7220 = Value(array()));
}
}
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)f21, "leafwork.js:28 keep4"},
{(const void*)w54, "roadshape.js:67 function"},
{(const void*)w56, "roadshape.js:68 function"},
{(const void*)w101, "traffic.js:47 function"},
{(const void*)f551, "germanyview.js:113 at19"},
{(const void*)f573, "germanydom.js:38 r4"},
{(const void*)f594, "alpsview.js:112 ride"},
{(const void*)f644, "germanyland.js:141 heartIn"},
{(const void*)f681, "road.js:75 grade"},
{(const void*)f780, "road.js:52 owns"},
{(const void*)w878, "roadcars.js:173 function"},
{(const void*)f933, "figure.js:147 foot8"},
{(const void*)w977, "figure.js:207 bread"},
{(const void*)w1044, "figure.js:215 pan"},
{(const void*)w1057, "figure.js:215 headload"},
{(const void*)f1108, "fauna.js:287 wing4"},
{(const void*)w1155, "nature.js:22 function"},
{(const void*)w1256, "roadstop.js:36 poly"},
{(const void*)f1319, "restplace.js:57 restCard"},
{(const void*)w1367, "stationlocal.js:64 when"},
{(const void*)w1383, "stationlocal.js:71 function"},
{(const void*)w1474, "stationlocal.js:128 function"},
{(const void*)w1519, "stationlocal.js:161 function"},
{(const void*)g1640, "stationwild.js:55 function"}, {(const void*)w1640, "stationwild.js:55 function"},
{(const void*)g1806, "stationmoonrest.js:41 function"}, {(const void*)w1806, "stationmoonrest.js:41 function"},
{(const void*)g1854, "stationmoon.js:19 function"}, {(const void*)w1854, "stationmoon.js:19 function"},
{(const void*)f1922, "stationway.js:44 hit3"},
{(const void*)w1957, "africabeasts.js:107 function"},
{(const void*)w2134, "roadpaint.js:18 function"},
{(const void*)f2175, "roadpaint.js:66 max13"},
{(const void*)f2301, "roadview.js:374 wallOf"},
{(const void*)w2374, "roadview.js:491 function"},
{(const void*)f2460, "roadview.js:642 pt"},
{(const void*)f2501, "roadview.js:745 z"},
{(const void*)f2502, "roadview.js:745 w2"},
{(const void*)f2567, "roadview.js:876 verge5"},
{(const void*)f2635, "roadview.js:297 lampsOf"},
{(const void*)w2761, "alpsland.js:76 r"},
{(const void*)w2814, "nevadaview.js:136 function"},
{(const void*)f2862, "nevadaland.js:66 groves"},
{(const void*)w2921, "nevadaland.js:175 function"},
{(const void*)f2922, "nevadaland.js:180 suburbWall"},
{(const void*)f2940, "nevadacanyon.js:34 wall6"},
{(const void*)f3105, "asiaview.js:114 tint4"},
{(const void*)w3127, "asiaview.js:169 function"},
{(const void*)f3322, "floridaview.js:322 spread3"},
{(const void*)w3334, "floridaview.js:345 function"},
{(const void*)w3472, "mooncity.js:82 function"},
{(const void*)f3533, "mooncity.js:136 drill"}, {(const void*)w3533, "mooncity.js:136 drill"},
{(const void*)f3568, "mooncity.js:185 crane"},
{(const void*)w3591, "mooncity.js:211 function"},
{(const void*)f3624, "mooncity.js:251 frontRow"},
{(const void*)w3630, "moonsky.js:16 function"},
{(const void*)f3639, "moonsky.js:35 lightOn"},
{(const void*)f3782, "japankit.js:155 run9"},
{(const void*)w3840, "japantokyo.js:97 function"},
{(const void*)w3847, "japantokyo.js:119 function"},
{(const void*)w3903, "japantokyo.js:197 function"},
{(const void*)w3919, "japantokyo.js:222 function"},
{(const void*)f3950, "japantowns.js:32 r4"},
{(const void*)w4193, "earth.js:93 function"},
{(const void*)f4212, "earth.js:126 to2"},
{(const void*)w4243, "gorge.js:62 function"},
{(const void*)w4267, "stand.js:13 function"},
{(const void*)w4326, "craters.js:9 function"},
{(const void*)f4351, "roofs.js:106 bar4"},
{(const void*)f4449, "sites.js:300 layout2"},
{(const void*)f4452, "sites.js:312 each4"},
{(const void*)w4605, "form3.js:89 function"},
{(const void*)w4613, "form3.js:102 function"},
{(const void*)f4689, "form3.js:171 hold2"},
{(const void*)w4704, "form3.js:178 function"},
{(const void*)f4783, "lineup.js:20 at19"},
{(const void*)f4867, "meet.js:87 feet"}, {(const void*)w4867, "meet.js:87 feet"},
{(const void*)f4868, "meet.js:91 wall4"}, {(const void*)w4868, "meet.js:91 wall4"},
{(const void*)w4981, "wetland.js:24 function"},
{(const void*)w5133, "solid.js:69 function"},
{(const void*)f5257, "solid.js:155 see3"},
{(const void*)w5337, "rear.js:67 function"},
{(const void*)f5482, "board.js:27 gap3"},
{(const void*)w5645, "builder.js:56 dream"},
{(const void*)w5739, "careerroad.js:46 hold"},
{(const void*)f5818, "career.js:377 slow5"},
{(const void*)w5835, "career.js:424 function"},
{(const void*)f5852, "career.js:473 tell2"},
{(const void*)w5863, "career.js:536 function"},
{(const void*)f5869, "career.js:677 eventInfo"},
{(const void*)w5892, "career.js:723 function"},
{(const void*)f5926, "career.js:814 recordRun"},
{(const void*)w6065, "shoprudy.js:39 function"},
{(const void*)f6099, "shopmarta.js:15 still8"}, {(const void*)w6099, "shopmarta.js:15 still8"},
{(const void*)w6301, "shophome.js:59 function"},
{(const void*)f6439, "shopshed.js:223 x"},
{(const void*)w6455, "shopshed.js:238 at"},
{(const void*)w6470, "shopshed.js:254 fx"},
{(const void*)w6520, "shopshed.js:296 function"},
{(const void*)w6603, "shopacts.js:82 at"},
{(const void*)w6655, "shoplines.js:39 function"},
{(const void*)w6688, "shopdeal.js:74 at"},
{(const void*)f6822, "main.js:70 tempOf"},
{(const void*)w6865, "main.js:361 function"},
{(const void*)w7091, "draw.js:267 function"},
{(const void*)w7255, "dials2.js:245 back"},
{(const void*)w7303, "dials2.js:364 function"},
{(const void*)w7307, "dials2.js:374 function"},
{(const void*)w7312, "dials2.js:381 back"},
{(const void*)w7418, "dials.js:128 bright"},
{(const void*)w7424, "dials.js:136 text"},
{(const void*)w7428, "dials.js:139 line"},
{(const void*)w7498, "dials.js:289 live"},
{(const void*)w7524, "dials.js:344 back"},
{(const void*)w7596, "dials.js:438 Y"},
{(const void*)w7643, "dials.js:550 function"},
{(const void*)w7720, "clocks.js:162 on"},
{(const void*)w7883, "leafwork.js:11 inside"},
{(const void*)w7939, "motion.js:132 edges"},
{(const void*)w7943, "shelter.js:16 within"},
{(const void*)w8062, "threewheel.js:51 function"},
{(const void*)w8452, "traffic.js:672 function"},
{(const void*)w8478, "eight.js:143 dash"},
{(const void*)f8523, "eight.js:632 tube8"},
{(const void*)w8668, "carart.js:1486 mix4"},
{(const void*)w8673, "carart.js:1494 function"},
{(const void*)w8683, "carart.js:1498 vivid"},
{(const void*)w8786, "young.js:613 bonnet"},
{(const void*)w8821, "bikes.js:96 beside"},
{(const void*)w8831, "bikes.js:216 front"},
{(const void*)w8864, "street.js:73 front"},
{(const void*)w9129, "groupc.js:191 dash"},
{(const void*)w9152, "hoods.js:34 draw"},
{(const void*)w9257, "room.js:52 ln"},
{(const void*)w9273, "young.js:21 door"},
{(const void*)w9323, "icons.js:34 door"},
{(const void*)w9496, "townside.js:76 edge8"},
{(const void*)w9617, "germanyview.js:86 function"},
{(const void*)w9638, "germanyview.js:116 far3"},
{(const void*)w9758, "pumproofs.js:39 topAhead"},
{(const void*)w9777, "pumproofs.js:62 swept"},
{(const void*)w9933, "alpsview.js:150 oldtimers"},
{(const void*)w10266, "groves.js:16 function"},
{(const void*)f10295, "roadfine.js:40 at19"},
{(const void*)w10335, "roadcars.js:68 farm"},
{(const void*)w10382, "roadhorn.js:68 function"},
{(const void*)w10414, "roadfast.js:49 function"},
{(const void*)w10451, "roadclose.js:16 tail"},
{(const void*)w10457, "roadclose.js:44 roomy"},
{(const void*)w10492, "roadsolid.js:35 constructor"},
{(const void*)w10516, "roadroom.js:24 slip"},
{(const void*)w10554, "roadhand.js:38 stands"},
{(const void*)w10582, "roadhand.js:110 tell"},
{(const void*)w10614, "roadround.js:16 may"},
{(const void*)w10623, "roadpast.js:13 frame"},
{(const void*)w10645, "roadcount.js:7 kin2"},
{(const void*)w10768, "roadage.js:53 function"},
{(const void*)f10813, "roadage.js:105 tone3"},
{(const void*)w10932, "figure.js:71 cry"},
{(const void*)w10964, "figure.js:103 catch"},
{(const void*)w11042, "wildkin.js:137 macaqueWalk"},
{(const void*)w11064, "gallery.js:4 dim3"},
{(const void*)w11076, "roadside.js:34 ground"},
{(const void*)w11090, "roadside.js:59 on"},
{(const void*)w11112, "roadside.js:101 bay"},
{(const void*)f11197, "stationroom.js:46 N0"},
{(const void*)w11278, "roadstop.js:123 function"},
{(const void*)w11338, "stationlocal.js:16 roofBird"},
{(const void*)w11382, "stationrest.js:37 function"},
{(const void*)g11399, "stationplays.js:80 function"}, {(const void*)w11399, "stationplays.js:80 function"},
{(const void*)g11411, "stationplays.js:88 function"}, {(const void*)w11411, "stationplays.js:88 function"},
{(const void*)g11433, "stationplays.js:102 function"}, {(const void*)w11433, "stationplays.js:102 function"},
{(const void*)g11484, "stationplays.js:131 function"}, {(const void*)w11484, "stationplays.js:131 function"},
{(const void*)g11507, "stationlife.js:49 do"}, {(const void*)w11507, "stationlife.js:49 do"},
{(const void*)g11511, "stationlife.js:55 home"}, {(const void*)w11511, "stationlife.js:55 home"},
{(const void*)w11669, "stationlife.js:248 function"},
{(const void*)w11717, "stationlife.js:266 cart"},
{(const void*)w11773, "roadherd.js:22 function"},
{(const void*)w12051, "wild.js:47 P15"},
{(const void*)w12136, "weatherview.js:65 puff"},
{(const void*)w12182, "weatherview.js:195 litter"},
{(const void*)w12274, "shopthings.js:131 mouse"},
{(const void*)w12306, "shopwrecks.js:67 function"},
{(const void*)w12307, "shopwrecks.js:67 function"},
{(const void*)w12352, "crops.js:32 floorOf"},
{(const void*)w12411, "roadpaint.js:8 path2"},
{(const void*)w12461, "light.js:196 halfOf2"},
{(const void*)w12468, "stills.js:21 drop"},
{(const void*)w12471, "stills.js:32 fill"},
{(const void*)w12496, "roadview.js:112 row"},
{(const void*)w12522, "roadview.js:151 branches"},
{(const void*)w12569, "alpssights.js:35 lakeferry"},
{(const void*)w12903, "nevadaview.js:175 oldstation"},
{(const void*)f12912, "nevadaview.js:206 q2"},
{(const void*)w12942, "nevadaview.js:257 rider4"},
{(const void*)w13013, "nevadaland.js:6 function"},
{(const void*)w13062, "nevadaland.js:124 function"},
{(const void*)w13065, "nevadaland.js:142 function"},
{(const void*)w13069, "nevadaland.js:143 greatsOf"},
{(const void*)w13173, "nevadasights.js:47 natbridge"},
{(const void*)w13185, "nevadasights.js:57 function"},
{(const void*)w13207, "nevadasights.js:81 function"},
{(const void*)w13246, "nevadasights.js:130 blimphall"},
{(const void*)w13318, "nevadalittles.js:46 boulders"},
{(const void*)w13375, "nevadalittles.js:120 flyfisher"},
{(const void*)w13402, "nevadalittles.js:148 oldadit"},
{(const void*)w13403, "nevadalittles.js:149 prospector"},
{(const void*)w13406, "nevadalittles.js:154 digteam"},
{(const void*)w13493, "nevadacity.js:114 function"},
{(const void*)f13528, "africaplants.js:9 h4"},
{(const void*)w13558, "africaplants.js:35 umbrella"},
{(const void*)w13577, "africaplants.js:35 tuft"},
{(const void*)w13634, "africalittles.js:44 hyenas"},
{(const void*)w13688, "africalittles.js:84 barber"},
{(const void*)w13747, "africaview.js:46 sheepfold"},
{(const void*)w13930, "asiaview.js:40 frond"},
{(const void*)f13940, "asiaview.js:49 X"},
{(const void*)w13961, "asiaview.js:65 jungle"},
{(const void*)w14041, "asiaview.js:335 ledboards"},
{(const void*)w14119, "asiaplaces.js:27 plain5"},
{(const void*)w14125, "asiaplaces.js:140 function"},
{(const void*)w14232, "africaplaces.js:24 lakes"},
{(const void*)w14243, "africaplaces.js:120 capefarm"},
{(const void*)f14250, "africaplaces.js:128 u"},
{(const void*)w14267, "africaplaces.js:146 boma"},
{(const void*)w14290, "africaplaces.js:172 dhowyard"},
{(const void*)w14300, "africaplaces.js:182 function"},
{(const void*)w14316, "africaplaces.js:205 grapepickers"},
{(const void*)w14342, "africa.js:7 green3"},
{(const void*)w14365, "africa.js:32 byCape"},
{(const void*)w14517, "asia.js:64 species"},
{(const void*)w14550, "floridaview.js:23 baldcypress"},
{(const void*)w14559, "floridaview.js:30 sabal"},
{(const void*)w14647, "floridaview.js:222 parasol2"},
{(const void*)w14681, "floridaview.js:257 pelicanposts"},
{(const void*)f14799, "floridaplaces.js:181 f3"},
{(const void*)w14921, "floridacity.js:23 back3"},
{(const void*)w15048, "moonplace.js:42 feels"},
{(const void*)w15085, "moonstamp.js:62 twin"},
{(const void*)w15146, "moontown.js:61 ramp"},
{(const void*)w15194, "moontown.js:118 sketch"},
{(const void*)w15221, "mooncity.js:16 a"},
{(const void*)w15471, "dreamview.js:196 B7"},
{(const void*)w15502, "japankit.js:16 susuki"},
{(const void*)w15558, "japankit.js:105 sasa"},
{(const void*)w15569, "japankit.js:119 high2"},
{(const void*)w15625, "japantokyo.js:190 function"},
{(const void*)f15693, "japanplaces.js:43 y"},
{(const void*)w15705, "japanplaces.js:59 seatorii"},
{(const void*)w15708, "japanplaces.js:63 oysterrafts"},
{(const void*)f15899, "japancars.js:44 yen"},
{(const void*)w15914, "japan.js:4 eve4"},
{(const void*)w15945, "japan.js:65 species"},
{(const void*)w16096, "gorge.js:63 held3"},
{(const void*)w16251, "sites.js:26 side"},
{(const void*)w16279, "sites.js:65 speakers"},
{(const void*)w16330, "sites.js:137 function"},
{(const void*)f16430, "stop.js:14 up6"}, {(const void*)w16430, "stop.js:14 up6"},
{(const void*)w16496, "moon.js:26 function"},
{(const void*)w16524, "moon.js:62 q2"},
{(const void*)w16613, "moon.js:133 function"},
{(const void*)w16664, "moon.js:158 function"},
{(const void*)w16724, "moon.js:205 measure"},
{(const void*)w16802, "houses.js:8 function"},
{(const void*)w16910, "scene.js:13 function"},
{(const void*)w17043, "scene.js:209 function"},
{(const void*)f17045, "scene.js:210 U3"},
{(const void*)f17046, "scene.js:210 G23"},
{(const void*)w17102, "scene.js:264 signSpot"},
{(const void*)w17129, "scene.js:291 fence"},
{(const void*)f17141, "scene.js:296 up6"},
{(const void*)w17171, "scene.js:335 function"},
{(const void*)f17260, "scene.js:458 pt"},
{(const void*)g17279, "sky.js:14 making"}, {(const void*)w17279, "sky.js:14 making"},
{(const void*)w17285, "sky.js:36 got"},
{(const void*)w17515, "moonview.js:8 draw"},
{(const void*)f17553, "moonview.js:89 quad2"},
{(const void*)w17575, "yard.js:22 round"},
{(const void*)w17787, "view.js:174 function"},
{(const void*)f17812, "cab.js:14 cut3"},
{(const void*)w17921, "scene.js:87 function"},
{(const void*)w17935, "scene.js:131 dust"},
{(const void*)w18070, "scene.js:611 function"},
{(const void*)w18183, "strip.js:6 shape11"},
{(const void*)w18250, "profile.js:2 read5"},
{(const void*)w18349, "together.js:9 coatOf"},
{(const void*)w18393, "manual.js:14 fitting"},
{(const void*)w18407, "wheel.js:31 push"},
{(const void*)w18433, "rivals.js:41 taken"},
{(const void*)w18453, "rivals.js:124 clear"},
{(const void*)w18474, "eveningroad.js:12 them"},
{(const void*)w18516, "evening.js:62 function"},
{(const void*)w18538, "crowd.js:28 roar"},
{(const void*)w18566, "crowd.js:153 walking"},
{(const void*)w18742, "surroundlife.js:110 function"},
{(const void*)w18777, "surroundlife.js:147 function"},
{(const void*)w18801, "surroundlife.js:172 function"},
{(const void*)w18871, "surround.js:36 function"},
{(const void*)w18918, "surround.js:84 function"},
{(const void*)w18959, "surround.js:128 function"},
{(const void*)w19055, "surround.js:235 function"},
{(const void*)w19085, "surround.js:288 function"},
{(const void*)w19177, "station.js:178 whereabouts"},
{(const void*)f19181, "station.js:193 add11"},
{(const void*)w19300, "announcer.js:90 say"},
{(const void*)w19371, "stage.js:75 function"},
{(const void*)w19375, "stage.js:76 plan"},
{(const void*)w19389, "stage.js:119 function"},
{(const void*)w19718, "roadfeel.js:8 fresh"},
{(const void*)w19745, "tour.js:54 slope"},
{(const void*)w19817, "tour.js:235 draw"},
{(const void*)w19823, "tour.js:244 flat12"},
{(const void*)w19925, "hello.js:40 turn"},
{(const void*)w19997, "pad.js:77 menu"},
{(const void*)w20097, "story.js:22 cap2"},
{(const void*)w20215, "story.js:246 then"},
{(const void*)w20235, "story.js:275 only"},
{(const void*)w20286, "story.js:359 ask"},
{(const void*)w20333, "story.js:435 with"},
{(const void*)w20450, "career.js:204 wearOf"},
{(const void*)w20482, "career.js:247 function"},
{(const void*)w20524, "career.js:322 function"},
{(const void*)w20532, "career.js:350 asked5"},
{(const void*)w20609, "career.js:497 ok"},
{(const void*)w20619, "career.js:499 title"},
{(const void*)w20709, "career.js:591 rescue"},
{(const void*)w20799, "career.js:823 gapText"},
{(const void*)w20986, "career.js:1074 out"},
{(const void*)w21016, "careerrun.js:36 function"},
{(const void*)w21049, "careerrun.js:101 wait"},
{(const void*)w21062, "careerrun.js:128 function"},
{(const void*)w21080, "shoprudy.js:6 function"},
{(const void*)w21170, "shopmarta.js:41 function"},
{(const void*)w21264, "shopollie.js:42 function"},
{(const void*)f21517, "shophome.js:77 dim15"},
{(const void*)w21572, "shophome.js:130 function"},
{(const void*)w21593, "shophome.js:136 function"},
{(const void*)w21617, "shophome.js:146 function"},
{(const void*)w21729, "shopshed.js:161 function"},
{(const void*)w21740, "shopshed.js:211 fumes2"},
{(const void*)w21744, "shopshed.js:244 eased"},
{(const void*)w21794, "shoplife.js:20 function"},
{(const void*)w21797, "shoplife.js:21 at"},
{(const void*)w21857, "shoplife.js:37 function"},
{(const void*)w21987, "shopsound.js:66 function"},
{(const void*)w22123, "shopview.js:33 job"},
{(const void*)w22352, "firstplaces.js:160 lamps"},
{(const void*)w22376, "firstevening.js:43 put"},
{(const void*)f22556, "lastweek.js:48 j"},
{(const void*)w22709, "weekcard.js:138 live"},
{(const void*)w22746, "weekcard.js:161 function"},
{(const void*)w22789, "weekcard.js:190 live"},
{(const void*)w23010, "storyart.js:138 there"},
{(const void*)w23046, "storyart.js:165 link"},
{(const void*)w23123, "storyart.js:196 function"},
{(const void*)w23216, "storyart.js:229 over"},
{(const void*)w23228, "storyart.js:232 live"},
{(const void*)w23283, "roadpages.js:19 LINE5"},
{(const void*)w23311, "roadpages.js:39 card"},
{(const void*)w23362, "roadcards.js:56 pack"},
{(const void*)w23513, "careerview.js:126 done"},
{(const void*)w23540, "careerview.js:153 function"},
{(const void*)w23617, "careerview.js:240 thumbs"},
{(const void*)w23670, "careerview.js:283 function"},
{(const void*)w23675, "storyvoice.js:16 set"},
{(const void*)w23735, "main.js:125 fitted"},
{(const void*)w23751, "main.js:187 function"},
{(const void*)w23796, "main.js:273 setHand"},
{(const void*)w23832, "main.js:301 isHand"},
{(const void*)w23847, "main.js:306 down4"},
{(const void*)w23852, "main.js:310 gearAuto"},
{(const void*)w23909, "main.js:372 function"},
{(const void*)w24006, "main.js:447 function"},
{(const void*)w24055, "main.js:480 function"},
{(const void*)w24059, "main.js:483 function"},
{(const void*)w24082, "main.js:518 function"},
{(const void*)w24124, "main.js:552 drive"},
{(const void*)w24149, "main.js:558 raceBits"},
{(const void*)w24158, "main.js:571 early2"},
{(const void*)w24197, "main.js:620 function"},
{(const void*)w24228, "main.js:633 function"},
{(const void*)w24260, "main.js:641 function"},
{(const void*)w24325, "makerwork.js:3 send"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
