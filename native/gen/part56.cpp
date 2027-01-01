#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B14_8510 = c.fn->held_()[0];  Value v_8513 = c[0]; Value i_8514 = c[1]; 
return ({ const Value t41 = get(B14_8510, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8514), add(v_8513, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// function 19259
Value w167(const Call& c) { (void)c;     Value a2_9676 = c[0]; Value b_9677 = c[1]; 
return Value((num(a2_9676) - num(b_9677)));
}
// function 37954
Value w393(const Call& c) { (void)c;   const Value K2_11368 = c.fn->held_()[0]; const Value w_11371 = c.fn->held_()[1]; const Value q2_11373 = c.fn->held_()[2];  Value p_11374 = c[0]; 
return listed({get(p_11374, NM(493), SITE(3701)), Value(function(w394, "", 0, {K2_11368, p_11374, w_11371, q2_11373}, 2))});
}
// h4 37969
Value f397(double e_11392, Value w_11375, Value side8_11389, Box* i_11383) { Globals& G = *now_; 
return ({ const Value t6080[] = {get(w_11375, NM(492), SITE(3729)), Value(((5600.0 + e_11392) + (less(side8_11389, Value(0.0), 1) ? 40.0 : 0.0))), i_11383->v}; call(G.hash_268, undefined, t6080, uint32_t(3)); });
}
// function 39573
Value w475(const Call& c) { (void)c; Value self = c.self;  const Value only2_11735 = c.fn->held_()[0]; const Value was_11867 = c.fn->held_()[1]; const Value own__11868 = c.fn->held_()[2];   
return ({ const Value t6708 = (truthy(({ const Value t6707 = only2_11735; !truthy(t6707) ? t6707 : Value(!equal(self, only2_11735)); })) ? was_11867 : own__11868); ({ const Value t6709[] = {self, argumentsOf(c)}; invoke(t6708, NM(547), SITE(4193), t6709, uint32_t(2)); }); });
}
// skyAt2 40367
Value f532(double u_12395, double w_12354, Value f3_12332, Value L5_12327, double el2_12358, Value mixc18_12326, Value here3_12336) { Globals& G = *now_; 
double x_12396 = (((u_12395 - 0.5) * w_12354) / num(f3_12332)); Value q2_12397 = (truthy(get(L5_12327, NM(602), SITE(4852))) ? ({ const Value t7709 = L5_12327; ({ const Value t7710[] = {Value(x_12396), Value(el2_12358)}; invoke(t7709, NM(602), SITE(4850), t7710, uint32_t(2)); }); }) : ({ const Value t7711 = L5_12327; ({ const Value t7712[] = {Value(u_12395)}; invoke(t7711, NM(626), SITE(4851), t7712, uint32_t(1)); }); }));
return ({ const Value t7713[] = {q2_12397, ({ const Value t7714[] = {get(L5_12327, NM(579), SITE(4853)), get(L5_12327, NM(13), SITE(4854)), Value(0.4)}; call(mixc18_12326, undefined, t7714, uint32_t(3)); }), Value((0.75 * num(({ const Value t7715[] = {get(here3_12336, NM(533), SITE(4855)), Value(0.35), Value(0.95)}; call(G.ease_267, undefined, t7715, uint32_t(3)); }))))}; call(mixc18_12326, undefined, t7713, uint32_t(3)); });
}
// function 40957
Value w550(const Call& c) { (void)c;     Value R6_12552 = c[0]; 
return Value((truthy(get(R6_12552, NM(90), SITE(4991))) ? 1.0 : 0.0));
}
// ride 43448
Value f594(Value K2_12882, Value i_12883, Value T6_12884, double chair4_12885) { Globals& G = *now_; 
const Value t8781 = K2_12882; needObject(t8781); Value c2_12886 = get(t8781, NM(186), SITE(5479)); Value css12_12887 = get(t8781, NM(555), SITE(5480)); Value L5_12888 = get(t8781, NM(207), SITE(5481)); const Value t8782 = T6_12884; needObject(t8782); Value m3_12889 = get(t8782, NM(302), SITE(5482)); Value X_12890 = get(t8782, NM(477), SITE(5483)); Value y_12891 = get(t8782, NM(8), SITE(5484)); Value r4_12892 = get(t8782, NM(61), SITE(5485)); double d_12893 = (less(({ const Value t8783[] = {Value(1.0)}; call(r4_12892, undefined, t8783, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_12894 = 5.0; double W9_12895 = 430.0; double H7_12896 = (95.0 + (55.0 * num(({ const Value t8784[] = {Value(2.0)}; call(r4_12892, undefined, t8784, uint32_t(1)); })))); bool stop2_12898 = less(get(L5_12888, NM(630), SITE(5486)), Value((-4.0)), 0); Value ti_12899 = ({ const Value t8785 = K2_12882; ({ const Value t8786[] = {TX(566), Value((stop2_12898 ? 0.0 : 1.0))}; invoke(t8785, NM(639), SITE(5487), t8786, uint32_t(2)); }); });
Value base11_12902 = ({ const Value t8787 = K2_12882; ({ const Value t8788[] = {Value((num(({ const Value t8789 = get(K2_12882, NM(104), SITE(5488)); ({ const Value t8790[] = {get(i_12883, NM(103), SITE(5489)), get(i_12883, NM(493), SITE(5490))}; invoke(t8789, NM(81), SITE(5491), t8790, uint32_t(2)); }); })) - 14.0)), get(i_12883, NM(493), SITE(5492))}; invoke(t8787, NM(593), SITE(5493), t8788, uint32_t(2)); }); });
(void)({ const Value t8791 = c2_12886; invoke(t8791, NM(119), SITE(5494), nullptr, uint32_t(0)); });
(void)f597((-0.02), 2.5, Value(function(w598, "", 0, {}, 2)), c2_12886, X_12890, d_12893, W9_12895, m3_12889, y_12891, H7_12896, i_12883);
(void)({ const Value t8792 = c2_12886; ({ const Value t8793[] = {add(X_12890, Value((((d_12893 * W9_12895) * 2.5) * num(m3_12889)))), base11_12902}; invoke(t8792, NM(276), SITE(5495), t8793, uint32_t(2)); }); });
(void)({ const Value t8794 = c2_12886; ({ const Value t8795[] = {Value((num(X_12890) - (((d_12893 * W9_12895) * 0.02) * num(m3_12889)))), base11_12902}; invoke(t8794, NM(276), SITE(5496), t8795, uint32_t(2)); }); });
(void)({ const Value t8796 = c2_12886; invoke(t8796, NM(277), SITE(5497), nullptr, uint32_t(0)); });
(void)({ const Value t8800 = ({ const Value t8797[] = {({ const Value t8798 = K2_12882; ({ const Value t8799[] = {get(K2_12882, NM(640), SITE(5498)), get(L5_12888, NM(579), SITE(5499)), get(T6_12884, NM(641), SITE(5500))}; invoke(t8798, NM(556), SITE(5501), t8799, uint32_t(3)); }); })}; call(css12_12887, undefined, t8797, uint32_t(1)); }); set(c2_12886, NM(27), t8800, SITE(5502)); t8800; });
(void)({ const Value t8801 = c2_12886; invoke(t8801, NM(204), SITE(5503), nullptr, uint32_t(0)); });
(void)({ const Value t8802 = get(T6_12884, NM(49), SITE(5504)); set(c2_12886, NM(289), t8802, SITE(5505)); t8802; });
(void)({ const double t8803 = 0.7; set(c2_12886, NM(290), Value(t8803), SITE(5506)); t8803; });
(void)({ const Value t8804 = c2_12886; invoke(t8804, NM(291), SITE(5507), nullptr, uint32_t(0)); });
Value wood5_12903 = ({ const Value t8805 = T6_12884; ({ const Value t8806[] = {(less(get(K2_12882, NM(613), SITE(5508)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t8805, NM(559), SITE(5509), t8806, uint32_t(1)); }); });
(void)({ const Value t8807 = wood5_12903; set(c2_12886, NM(27), t8807, SITE(5510)); t8807; });
(void)({ const Value t8808 = c2_12886; invoke(t8808, NM(119), SITE(5511), nullptr, uint32_t(0)); });
{ double e_12914 = 0.0;
for (; (e_12914 < 70.0); (e_12914 = (e_12914 + 1.0))) {
{
double u_12915 = (0.1 + (2.1 * num(({ const Value t8810[] = {Value(31.0), Value(e_12914)}; call(r4_12892, undefined, t8810, uint32_t(2)); })))); double v_12916 = ((u_12915 < 1.04) ? (0.1 + (0.56 * num(({ const Value t8811[] = {Value(32.0), Value(e_12914)}; call(r4_12892, undefined, t8811, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t8812[] = {Value(32.0), Value(e_12914)}; call(r4_12892, undefined, t8812, uint32_t(2)); }))))); double hh_12917 = (11.0 + (8.0 * num(({ const Value t8813[] = {Value(33.0), Value(e_12914)}; call(r4_12892, undefined, t8813, uint32_t(2)); })))); Value x_12918 = add(X_12890, Value((((d_12893 * W9_12895) * u_12915) * num(m3_12889)))); double yy_12919 = (num(y_12891) - ((f596(u_12915, H7_12896, i_12883) * v_12916) * num(m3_12889)));
if ((((f596(u_12915, H7_12896, i_12883) * (1.0 - v_12916)) < 14.0) && (u_12915 < 1.05))) {
continue;
}
(void)({ const Value t8814 = c2_12886; ({ const Value t8815[] = {Value((num(x_12918) - ((hh_12917 * 0.2) * num(m3_12889)))), Value(yy_12919)}; invoke(t8814, NM(326), SITE(5512), t8815, uint32_t(2)); }); });
(void)({ const Value t8816 = c2_12886; ({ const Value t8817[] = {x_12918, Value((yy_12919 - (hh_12917 * num(m3_12889))))}; invoke(t8816, NM(276), SITE(5513), t8817, uint32_t(2)); }); });
(void)({ const Value t8818 = c2_12886; ({ const Value t8819[] = {add(x_12918, Value(((hh_12917 * 0.2) * num(m3_12889)))), Value(yy_12919)}; invoke(t8818, NM(276), SITE(5514), t8819, uint32_t(2)); }); });
}
} }
(void)({ const Value t8820 = c2_12886; invoke(t8820, NM(204), SITE(5515), nullptr, uint32_t(0)); });
(void)({ const Value t8821 = get(T6_12884, NM(49), SITE(5516)); set(c2_12886, NM(289), t8821, SITE(5517)); t8821; });
(void)({ const double t8822 = 0.7; set(c2_12886, NM(290), Value(t8822), SITE(5518)); t8822; });
(void)({ const Value t8823 = c2_12886; invoke(t8823, NM(119), SITE(5519), nullptr, uint32_t(0)); });
{ double e_12920 = 0.0;
for (; (e_12920 < n3_12894); (e_12920 = (e_12920 + 1.0))) {
{
Value a2_12921 = f595((e_12920 / n3_12894), X_12890, d_12893, W9_12895, m3_12889, y_12891, H7_12896); Value b_12922 = f595(((e_12920 + 1.0) / n3_12894), X_12890, d_12893, W9_12895, m3_12889, y_12891, H7_12896);
for (Walk t8825(listed({Value(0.0), Value((2.2 * num(m3_12889)))})); t8825.next();) { Value o_12923 = t8825.now();
{
(void)({ const Value t8826 = c2_12886; ({ const Value t8827[] = {element(a2_12921, 0.0), add(element(a2_12921, 1.0), o_12923)}; invoke(t8826, NM(326), SITE(5520), t8827, uint32_t(2)); }); });
(void)({ const Value t8828 = c2_12886; ({ const Value t8829[] = {Value((num(({ Value t8830 = element(a2_12921, 0.0); add(t8830, element(b_12922, 0.0)); })) / 2.0)), add(Value(({ double t8832 = (num(({ Value t8831 = element(a2_12921, 1.0); add(t8831, element(b_12922, 1.0)); })) / 2.0); (t8832 + (5.0 * num(m3_12889))); })), o_12923), element(b_12922, 0.0), add(element(b_12922, 1.0), o_12923)}; invoke(t8828, NM(327), SITE(5521), t8829, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t8833 = c2_12886; invoke(t8833, NM(291), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const double t8834 = Jmax(1.0, (0.8 * num(m3_12889))); set(c2_12886, NM(290), Value(t8834), SITE(5523)); t8834; });
(void)({ const Value t8835 = c2_12886; invoke(t8835, NM(119), SITE(5524), nullptr, uint32_t(0)); });
{ double e_12924 = 1.0;
for (; (e_12924 <= n3_12894); (e_12924 = (e_12924 + 1.0))) {
{
Value a2_12925 = f595((e_12924 / n3_12894), X_12890, d_12893, W9_12895, m3_12889, y_12891, H7_12896);
(void)({ const Value t8837 = c2_12886; ({ const Value t8838[] = {element(a2_12925, 0.0), ({ Value t8839 = element(a2_12925, 1.0); add(t8839, Value((12.5 * num(m3_12889)))); })}; invoke(t8837, NM(326), SITE(5525), t8838, uint32_t(2)); }); });
(void)({ const Value t8840 = c2_12886; ({ const Value t8841[] = {element(a2_12925, 0.0), Value((num(element(a2_12925, 1.0)) - num(m3_12889)))}; invoke(t8840, NM(276), SITE(5526), t8841, uint32_t(2)); }); });
(void)({ const Value t8842 = c2_12886; ({ const Value t8843[] = {Value(({ Value t8844 = element(a2_12925, 0.0); (num(t8844) - (2.2 * num(m3_12889))); })), Value(({ Value t8845 = element(a2_12925, 1.0); (num(t8845) - (0.6 * num(m3_12889))); }))}; invoke(t8842, NM(326), SITE(5527), t8843, uint32_t(2)); }); });
(void)({ const Value t8846 = c2_12886; ({ const Value t8847[] = {({ Value t8848 = element(a2_12925, 0.0); add(t8848, Value((2.2 * num(m3_12889)))); }), Value(({ Value t8849 = element(a2_12925, 1.0); (num(t8849) - (0.6 * num(m3_12889))); }))}; invoke(t8846, NM(276), SITE(5528), t8847, uint32_t(2)); }); });
}
} }
(void)({ const Value t8850 = c2_12886; invoke(t8850, NM(291), SITE(5529), nullptr, uint32_t(0)); });
Value col_12904 = ({ const Value t8851 = T6_12884; ({ const Value t8852[] = {({ Value t8855 = ({ const Value t8853 = listed({TX(567), TX(568), TX(569), TX(570)}); ({ const Value t8854[] = {G.hex3_1346}; invoke(t8853, NM(16), SITE(5530), t8854, uint32_t(1)); }); }); element(t8855, Jmod(num(get(i_12883, NM(492), SITE(5531))), 4.0)); })}; invoke(t8851, NM(559), SITE(5532), t8852, uint32_t(1)); }); }); double N8_12905 = 11.0;
{ double j_12926 = 0.0;
for (; (j_12926 < (N8_12905 * 2.0)); (j_12926 = (j_12926 + 1.0))) {
{
bool back6_12927 = (j_12926 >= N8_12905); double t_12928 = Jmod(({ double t8857 = ((num(ti_12899) * 5.0) / W9_12895); (t8857 + (Jmod(j_12926, N8_12905) / N8_12905)); }), 1.0); double q2_12929 = (back6_12927 ? (1.0 - t_12928) : t_12928); double e_12930 = Jmin((n3_12894 - 1.0), double(i32((q2_12929 * n3_12894)) | i32(0.0))); double g_12931 = ((q2_12929 * n3_12894) - e_12930); Value a2_12932 = f595((e_12930 / n3_12894), X_12890, d_12893, W9_12895, m3_12889, y_12891, H7_12896); Value b_12933 = f595(((e_12930 + 1.0) / n3_12894), X_12890, d_12893, W9_12895, m3_12889, y_12891, H7_12896); double x_12934 = ({ double t8860 = ({ double t8859 = (Jpow((1.0 - g_12931), 2.0) * num(element(a2_12932, 0.0))); (t8859 + ((((2.0 * g_12931) * (1.0 - g_12931)) * num(({ Value t8858 = element(a2_12932, 0.0); add(t8858, element(b_12933, 0.0)); }))) / 2.0)); }); (t8860 + ((g_12931 * g_12931) * num(element(b_12933, 0.0)))); }); double yy_12935 = ({ double t8865 = ({ double t8864 = ({ double t8863 = (Jpow((1.0 - g_12931), 2.0) * num(element(a2_12932, 1.0))); (t8863 + (((2.0 * g_12931) * (1.0 - g_12931)) * ({ double t8862 = (num(({ Value t8861 = element(a2_12932, 1.0); add(t8861, element(b_12933, 1.0)); })) / 2.0); (t8862 + (5.0 * num(m3_12889))); }))); }); (t8864 + ((g_12931 * g_12931) * num(element(b_12933, 1.0)))); }); (t8865 + (back6_12927 ? (2.2 * num(m3_12889)) : 0.0)); }); double k_12936 = Jmax(num(m3_12889), 0.8);
if (((x_12934 < (num(get(get(K2_12882, NM(476), SITE(5533)), NM(7), SITE(5534))) - 5.0)) || less(Value(x_12934), add(get(K2_12882, NM(595), SITE(5535)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t8866 = 0.7; set(c2_12886, NM(290), Value(t8866), SITE(5536)); t8866; });
(void)({ const Value t8867 = get(T6_12884, NM(49), SITE(5537)); set(c2_12886, NM(289), t8867, SITE(5538)); t8867; });
(void)({ const Value t8868 = c2_12886; invoke(t8868, NM(119), SITE(5539), nullptr, uint32_t(0)); });
(void)({ const Value t8869 = c2_12886; ({ const Value t8870[] = {Value(x_12934), Value(yy_12935)}; invoke(t8869, NM(326), SITE(5540), t8870, uint32_t(2)); }); });
(void)({ const Value t8871 = c2_12886; ({ const Value t8872[] = {Value(x_12934), Value((yy_12935 + (1.6 * k_12936)))}; invoke(t8871, NM(276), SITE(5541), t8872, uint32_t(2)); }); });
(void)({ const Value t8873 = c2_12886; invoke(t8873, NM(291), SITE(5542), nullptr, uint32_t(0)); });
if (truthy(chair4_12885)) {
{
(void)({ const Value t8874 = c2_12886; invoke(t8874, NM(119), SITE(5543), nullptr, uint32_t(0)); });
(void)({ const Value t8875 = c2_12886; ({ const Value t8876[] = {Value((x_12934 - (1.2 * k_12936))), Value((yy_12935 + (1.6 * k_12936)))}; invoke(t8875, NM(326), SITE(5544), t8876, uint32_t(2)); }); });
(void)({ const Value t8877 = c2_12886; ({ const Value t8878[] = {Value((x_12934 - (1.2 * k_12936))), Value((yy_12935 + (2.9 * k_12936)))}; invoke(t8877, NM(276), SITE(5545), t8878, uint32_t(2)); }); });
(void)({ const Value t8879 = c2_12886; ({ const Value t8880[] = {Value((x_12934 + (1.0 * k_12936))), Value((yy_12935 + (2.9 * k_12936)))}; invoke(t8879, NM(276), SITE(5546), t8880, uint32_t(2)); }); });
(void)({ const Value t8881 = c2_12886; invoke(t8881, NM(291), SITE(5547), nullptr, uint32_t(0)); });
if (((!back6_12927 && less(get(K2_12882, NM(613), SITE(5548)), Value(0.3), 1)) || less(({ const Value t8882[] = {Value(5.0), Value(j_12926)}; call(r4_12892, undefined, t8882, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t8883 = col_12904; set(c2_12886, NM(27), t8883, SITE(5549)); t8883; });
(void)({ const Value t8884 = c2_12886; ({ const Value t8885[] = {Value((x_12934 - (0.8 * k_12936))), Value((yy_12935 + (1.7 * k_12936))), Value((1.3 * k_12936)), Value((1.2 * k_12936))}; invoke(t8884, NM(46), SITE(5550), t8885, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t8886 = col_12904; set(c2_12886, NM(27), t8886, SITE(5551)); t8886; });
(void)({ const Value t8887 = c2_12886; invoke(t8887, NM(119), SITE(5552), nullptr, uint32_t(0)); });
(void)({ const Value t8888 = c2_12886; ({ const Value t8889[] = {Value((x_12934 - (1.1 * k_12936))), Value((yy_12935 + (1.6 * k_12936))), Value((2.2 * k_12936)), Value((2.1 * k_12936))}; invoke(t8888, NM(120), SITE(5553), t8889, uint32_t(4)); }); });
(void)({ const Value t8890 = c2_12886; invoke(t8890, NM(204), SITE(5554), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = c2_12886; invoke(t8891, NM(291), SITE(5555), nullptr, uint32_t(0)); });
(void)({ const Value t8896 = ({ const Value t8892[] = {({ const Value t8893[] = {K2_12882, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t8894 = L5_12888; ({ const Value t8895[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8894, NM(220), SITE(5556), t8895, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8893, uint32_t(3)); })}; call(css12_12887, undefined, t8892, uint32_t(1)); }); set(c2_12886, NM(27), t8896, SITE(5557)); t8896; });
(void)({ const Value t8897 = c2_12886; ({ const Value t8898[] = {Value((x_12934 - (0.8 * k_12936))), Value((yy_12935 + (1.9 * k_12936))), Value((1.6 * k_12936)), Value((0.8 * k_12936))}; invoke(t8897, NM(46), SITE(5558), t8898, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_12937 = f595(1.0, X_12890, d_12893, W9_12895, m3_12889, y_12891, H7_12896); Value at19_12938 = Value(function(w599, "at19", 2, {a2_12937, Value(d_12893), m3_12889}, 2));
(void)({ const Value t8899 = get(T6_12884, NM(49), SITE(5559)); set(c2_12886, NM(289), t8899, SITE(5560)); t8899; });
(void)({ const double t8900 = 0.8; set(c2_12886, NM(290), Value(t8900), SITE(5561)); t8900; });
(void)({ Value t8903 = listed({listed({Value((-3.0)), Value(f600((-3.0), a2_12937, y_12891, W9_12895, m3_12889, H7_12896, i_12883))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f600(19.0, a2_12937, y_12891, W9_12895, m3_12889, H7_12896, i_12883))}), listed({Value(8.0), Value(f600(8.0, a2_12937, y_12891, W9_12895, m3_12889, H7_12896, i_12883))})}); f601(t8903, ({ const Value t8901 = T6_12884; ({ const Value t8902[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8901, NM(559), SITE(5562), t8902, uint32_t(1)); }); }), c2_12886, at19_12938); });
(void)({ const Value t8904 = c2_12886; invoke(t8904, NM(291), SITE(5563), nullptr, uint32_t(0)); });
(void)({ Value t8907 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f601(t8907, ({ const Value t8905 = T6_12884; ({ const Value t8906[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t8905, NM(559), SITE(5564), t8906, uint32_t(1)); }); }), c2_12886, at19_12938); });
(void)({ Value t8910 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f601(t8910, ({ const Value t8908 = T6_12884; ({ const Value t8909[] = {(less(get(K2_12882, NM(613), SITE(5565)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t8908, NM(559), SITE(5566), t8909, uint32_t(1)); }); }), c2_12886, at19_12938); });
(void)({ const Value t8911 = c2_12886; invoke(t8911, NM(291), SITE(5567), nullptr, uint32_t(0)); });
(void)({ const Value t8916 = ({ const Value t8912[] = {({ const Value t8913[] = {K2_12882, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8914 = L5_12888; ({ const Value t8915[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8914, NM(220), SITE(5568), t8915, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8913, uint32_t(3)); })}; call(css12_12887, undefined, t8912, uint32_t(1)); }); set(c2_12886, NM(27), t8916, SITE(5569)); t8916; });
{ double e_12947 = 0.0;
for (; (e_12947 < 4.0); (e_12947 = (e_12947 + 1.0))) {
{
Value p_12948 = ({ const Value t8918[] = {Value(((d_12893 > 0.0) ? (4.4 + (e_12947 * 3.5)) : (6.9 + (e_12947 * 3.5)))), Value((-1.0))}; call(at19_12938, undefined, t8918, uint32_t(2)); });
(void)({ const Value t8919 = c2_12886; ({ const Value t8920[] = {element(p_12948, 0.0), element(p_12948, 1.0), Value((2.5 * num(m3_12889))), Value((2.2 * num(m3_12889)))}; invoke(t8919, NM(46), SITE(5570), t8920, uint32_t(4)); }); });
}
} }
}
double w_12906 = 15.0;
(void)({ const Value t8921 = get(T6_12884, NM(49), SITE(5571)); set(c2_12886, NM(289), t8921, SITE(5572)); t8921; });
(void)({ const double t8922 = 0.8; set(c2_12886, NM(290), Value(t8922), SITE(5573)); t8922; });
(void)({ const Value t8923 = c2_12886; invoke(t8923, NM(119), SITE(5574), nullptr, uint32_t(0)); });
(void)({ const Value t8924 = c2_12886; ({ const Value t8925[] = {Value((num(X_12890) - ((d_12893 * w_12906) * num(m3_12889)))), add(y_12891, Value(1.0))}; invoke(t8924, NM(326), SITE(5575), t8925, uint32_t(2)); }); });
(void)({ const Value t8926 = c2_12886; ({ const Value t8927[] = {Value((num(X_12890) - ((d_12893 * w_12906) * num(m3_12889)))), Value((num(y_12891) - (7.0 * num(m3_12889))))}; invoke(t8926, NM(276), SITE(5576), t8927, uint32_t(2)); }); });
(void)({ const Value t8928 = c2_12886; ({ const Value t8929[] = {add(X_12890, Value(((d_12893 * 4.0) * num(m3_12889)))), Value((num(y_12891) - (12.0 * num(m3_12889))))}; invoke(t8928, NM(276), SITE(5577), t8929, uint32_t(2)); }); });
(void)({ const Value t8930 = c2_12886; ({ const Value t8931[] = {add(X_12890, Value(((d_12893 * 4.0) * num(m3_12889)))), add(y_12891, Value(1.0))}; invoke(t8930, NM(276), SITE(5578), t8931, uint32_t(2)); }); });
(void)({ const Value t8932 = c2_12886; invoke(t8932, NM(277), SITE(5579), nullptr, uint32_t(0)); });
(void)({ const Value t8935 = ({ const Value t8933 = T6_12884; ({ const Value t8934[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t8933, NM(559), SITE(5580), t8934, uint32_t(1)); }); }); set(c2_12886, NM(27), t8935, SITE(5581)); t8935; });
(void)({ const Value t8936 = c2_12886; invoke(t8936, NM(204), SITE(5582), nullptr, uint32_t(0)); });
(void)({ const Value t8937 = c2_12886; invoke(t8937, NM(291), SITE(5583), nullptr, uint32_t(0)); });
(void)({ const Value t8942 = ({ const Value t8938[] = {({ const Value t8939[] = {K2_12882, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t8940 = L5_12888; ({ const Value t8941[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t8940, NM(220), SITE(5584), t8941, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t8939, uint32_t(3)); })}; call(css12_12887, undefined, t8938, uint32_t(1)); }); set(c2_12886, NM(27), t8942, SITE(5585)); t8942; });
(void)({ const Value t8943 = c2_12886; ({ const Value t8944[] = {Value(({ double t8945 = (num(X_12890) - ((d_12893 * (w_12906 - 2.0)) * num(m3_12889))); Jmin(t8945, (num(X_12890) - ((d_12893 * 2.0) * num(m3_12889)))); })), Value((num(y_12891) - (5.0 * num(m3_12889)))), Value(((w_12906 - 4.0) * num(m3_12889))), Value((2.6 * num(m3_12889)))}; invoke(t8943, NM(46), SITE(5586), t8944, uint32_t(4)); }); });
return undefined;
}
// crest3 43450
double f596(double u_12908, double H7_12896, Value i_12883) { Globals& G = *now_; 
return ((u_12908 < 1.0) ? (((H7_12896 * Jpow(Jmax(0.0, u_12908), 1.15)) - 3.0) + ((4.0 * num(({ const Value t8946[] = {get(i_12883, NM(492), SITE(5587)), Value(21.0), Value((u_12908 * 5.0))}; call(G.noise_269, undefined, t8946, uint32_t(3)); }))) * Jmin(1.0, (u_12908 * 4.0)))) : (((H7_12896 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_12908 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t8947[] = {get(i_12883, NM(492), SITE(5588)), Value(21.0), Value((u_12908 * 5.0))}; call(G.noise_269, undefined, t8947, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_12908 - 1.0) / 1.5))))));
}
// H7 44419
Value f605(Value X_12999, Value world_12985) { 
return ({ const Value t9092 = world_12985; ({ const Value t9093[] = {X_12999}; invoke(t9092, NM(42), SITE(5708), t9093, uint32_t(1)); }); });
}
// shopfront 46574
Value f643(Value K2_13295, Value P15_13296, double w_13297, double sign4_13298, Value r4_13299) { Globals& G = *now_; 
const Value t9713 = K2_13295; needObject(t9713); Value L5_13300 = get(t9713, NM(207), SITE(6031)); Value css12_13301 = get(t9713, NM(555), SITE(6032)); Value mixc18_13302 = get(t9713, NM(556), SITE(6033)); Value t_13303 = element(G.STREET_1418, Jmod((Jmod(sign4_13298, 15.0) + 15.0), 15.0)); double open__13304 = ({ Value t9719 = ({ const Value t9714 = L5_13300; ({ const Value t9715[] = {({ const Value t9716[] = {Value(14.0)}; call(r4_13299, undefined, t9716, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9714, NM(220), SITE(6034), t9715, uint32_t(4)); }); }); (num(t9719) * ((({ Value t9718 = get(K2_13295, NM(488), SITE(6035)); less(t9718, add(Value(21.0), ({ const Value t9717[] = {Value(15.0)}; call(r4_13299, undefined, t9717, uint32_t(1)); })), 1); }) || less(get(K2_13295, NM(488), SITE(6036)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_13305 = ({ Value t9721 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t9721, double(i32((num(({ const Value t9720[] = {Value(16.0)}; call(r4_13299, undefined, t9720, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9722 = P15_13296; ({ const Value t9723[] = {Value(0.3), Value(0.3), Value((w_13297 - 0.6)), Value(2.7), ({ const Value t9724[] = {({ const Value t9725[] = {({ const Value t9726 = L5_13300; ({ const Value t9727[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t9726, NM(193), SITE(6037), t9727, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__13304))}; call(mixc18_13302, undefined, t9725, uint32_t(3)); })}; call(css12_13301, undefined, t9724, uint32_t(1)); })}; invoke(t9722, NM(476), SITE(6038), t9723, uint32_t(5)); }); });
(void)({ const Value t9728[] = {K2_13295, P15_13296, Value(0.3), Value(0.3), Value(((w_13297 * 0.7) - 0.3)), Value(2.7), made(SHAPE(91), {t_13303, Value(((sign4_13298 * 13.0) + 5.0)), Value(open__13304)})}; call(G.goods_7359, undefined, t9728, uint32_t(7)); });
(void)({ const Value t9729[] = {K2_13295, P15_13296, Value(((w_13297 * 0.7) + 1.1)), Value(0.3), Value(((w_13297 * 0.3) - 1.4)), Value(2.7), made(SHAPE(91), {t_13303, Value(((sign4_13298 * 13.0) + 6.0)), Value(open__13304)})}; call(G.goods_7359, undefined, t9729, uint32_t(7)); });
(void)({ const Value t9730 = P15_13296; ({ const Value t9731[] = {listed({listed({listed({Value((w_13297 * 0.34)), Value(0.3)}), listed({Value((w_13297 * 0.34)), Value(3.0)})}), listed({listed({Value((w_13297 * 0.7)), Value(0.3)}), listed({Value((w_13297 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9730, NM(210), SITE(6039), t9731, uint32_t(3)); }); });
(void)({ const Value t9732 = P15_13296; ({ const Value t9733[] = {Value(((w_13297 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t9732, NM(476), SITE(6040), t9733, uint32_t(5)); }); });
(void)({ const Value t9734 = P15_13296; ({ const Value t9735[] = {Value((-0.1)), Value(3.0), Value((w_13297 + 0.2)), Value(1.25), q2_13305}; invoke(t9734, NM(476), SITE(6041), t9735, uint32_t(5)); }); });
(void)({ const Value t9736 = P15_13296; ({ const Value t9737[] = {t_13303, Value((w_13297 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_13297 * 0.9) / num(lengthOf(t_13303, SITE(6042)))) * 1.9))), (less(get(L5_13300, NM(65), SITE(6043)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t9736, NM(39), SITE(6044), t9737, uint32_t(5)); }); });
(void)({ const Value t9738 = P15_13296; ({ const Value t9739[] = {Value((w_13297 / 2.0)), Value(1.6), Value((w_13297 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__13304))}; invoke(t9738, NM(572), SITE(6045), t9739, uint32_t(5)); }); });
return undefined;
}
// massif 55592
Value f906(Value K2_14861, double n3_14862, Value z_14863, Value row9_14864, double i0_14865, double N8_14866, Value x02_14867, double SP_14868, Value Y_14869, Value bot_14870) { Globals& G = *now_; 
const Value t12696 = K2_14861; needObject(t12696); Value c2_14871 = get(t12696, NM(186), SITE(8266)); Value css12_14872 = get(t12696, NM(555), SITE(8267)); Value mixc18_14873 = get(t12696, NM(556), SITE(8268)); Value L5_14874 = get(t12696, NM(207), SITE(8269)); Value world_14875 = get(t12696, NM(500), SITE(8270)); Value M7_14876 = get(get(world_14875, NM(104), SITE(8271)), NM(854), SITE(8272)); Value R6_14877 = get(row9_14864, NM(329), SITE(8273)); double g_14878 = ({ double t12698 = ({ Value t12697 = get(R6_14877, NM(127), SITE(8274)); (num(t12697) * num(get(K2_14861, NM(116), SITE(8275)))); }); (t12698 / num(add(z_14863, get(K2_14861, NM(587), SITE(8276))))); }); Value sd_14879 = get(world_14875, NM(492), SITE(8277)); Value air_14882 = ({ const Value t12699[] = {Value(({ double t12707 = (num(({ const Value t12700 = K2_14861; ({ const Value t12701[] = {Value(({ double t12704 = (num(z_14863) * num(({ const Value t12702 = get(M7_14876, NM(530), SITE(8278)); truthy(t12702) ? t12702 : Value(0.5); }))); (t12704 * (1.0 - (0.55 * num(({ const Value t12703[] = {get(get(K2_14861, NM(501), SITE(8279)), NM(42), SITE(8280)), Value(1100.0), Value(2100.0)}; call(G.ease_267, undefined, t12703, uint32_t(3)); }))))); }))}; invoke(t12700, NM(589), SITE(8281), t12701, uint32_t(1)); }); })) * 0.9); (t12707 + ({ double t12706 = (0.08 + (0.1 * num(get(L5_14874, NM(576), SITE(8282))))); (t12706 * num(({ const Value t12705[] = {z_14863, Value(1000.0), Value(20000.0)}; call(G.ease_267, undefined, t12705, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t12699, uint32_t(1)); });
Value snow2_14885 = get(K2_14861, NM(561), SITE(8283)); double cap5_14886 = Jmin(num(snow2_14885), num(({ const Value t12708 = get(get(world_14875, NM(104), SITE(8284)), NM(858), SITE(8285)); truthy(t12708) ? t12708 : Value(9000000000.0); }))); Value rockc_14887 = (truthy(get(M7_14876, NM(619), SITE(8288))) ? ({ const Value t12709 = M7_14876; ({ const Value t12710[] = {({ const Value t12711[] = {sd_14879, Value(1300.0), Value(std::floor((num(get(K2_14861, NM(103), SITE(8286))) / 30000.0)))}; call(G.hash_268, undefined, t12711, uint32_t(3)); })}; invoke(t12709, NM(619), SITE(8287), t12710, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_14888 = ({ const Value t12712[] = {({ const Value t12713[] = {get(L5_14874, NM(104), SITE(8289)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t12714 = (0.22 + (0.16 * num(get(L5_14874, NM(606), SITE(8290))))); (t12714 + (0.62 * num(get(L5_14874, NM(576), SITE(8291))))); }))}; call(mixc18_14873, undefined, t12713, uint32_t(3)); }), get(L5_14874, NM(57), SITE(8292)), Value((num(air_14882) * 0.8))}; call(mixc18_14873, undefined, t12712, uint32_t(3)); }); double low9_14889 = (num(get(get(get(K2_14861, NM(602), SITE(8293)), NM(575), SITE(8294)), NM(605), SITE(8295))) / 0.01745); double glow4_14890 = ({ Value t12724 = get(L5_14874, NM(859), SITE(8296)); (num(t12724) * num(({ const Value t12715[] = {Value(0.64), Value(1.0), ({ const Value t12716[] = {Value(std::fabs(({ double t12723 = std::sin((({ Value t12719 = get(get(get(K2_14861, NM(602), SITE(8297)), NM(575), SITE(8298)), NM(608), SITE(8299)); (num(t12719) - num(({ const Value t12717 = world_14875; ({ const Value t12718[] = {get(K2_14861, NM(103), SITE(8300))}; invoke(t12717, NM(694), SITE(8301), t12718, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t12723, std::cos((({ Value t12722 = get(get(get(K2_14861, NM(602), SITE(8302)), NM(575), SITE(8303)), NM(608), SITE(8304)); (num(t12722) - num(({ const Value t12720 = world_14875; ({ const Value t12721[] = {get(K2_14861, NM(103), SITE(8305))}; invoke(t12720, NM(694), SITE(8306), t12721, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_267, undefined, t12716, uint32_t(3)); })}; call(G.mix3_265, undefined, t12715, uint32_t(3)); }))); }); double rimG_14891 = (num(get(L5_14874, NM(859), SITE(8307))) - glow4_14890); Value fire4_14892 = get(L5_14874, NM(860), SITE(8308)); Value line10_14893 = ({ const Value t12725[] = {Value((num(get(M7_14876, NM(574), SITE(8309))) - 900.0)), add(get(R6_14877, NM(227), SITE(8310)), Value(250.0)), ({ const Value t12726[] = {Value((-low9_14889)), Value((-4.5)), Value(4.4)}; call(G.ease_267, undefined, t12726, uint32_t(3)); })}; call(G.mix3_265, undefined, t12725, uint32_t(3)); });
(void)f910(c2_14871, Y_14869, N8_14866, bot_14870, x02_14867, SP_14868);
(void)({ const Value t12728 = ({ const Value t12727[] = {f909(rockc_14887, mixc18_14873, L5_14874, air_14882)}; call(css12_14872, undefined, t12727, uint32_t(1)); }); set(c2_14871, NM(27), t12728, SITE(8311)); t12728; });
(void)({ const Value t12729 = c2_14871; invoke(t12729, NM(204), SITE(8312), nullptr, uint32_t(0)); });

if (less(snow2_14885, Value(900.0), 1)) {
{
if (!equal(get(M7_14876, NM(861), SITE(8313)), Value(false))) {
(void)({ Value t12730 = add(get(M7_14876, NM(574), SITE(8314)), Value(420.0)); f912(t12730, 190.0, 1320.0, f909(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc18_14873, L5_14874, air_14882), MISSING, bot_14870, K2_14861, c2_14871, N8_14866, i0_14865, sd_14879, n3_14862, Y_14869, SP_14868, css12_14872, g_14878, x02_14867); });
}
(void)({ Value t12732 = add(get(M7_14876, NM(574), SITE(8315)), Value(190.0)); f912(t12732, 170.0, 1350.0, f909(({ const Value t12731 = get(M7_14876, NM(862), SITE(8316)); truthy(t12731) ? t12731 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc18_14873, L5_14874, air_14882), MISSING, bot_14870, K2_14861, c2_14871, N8_14866, i0_14865, sd_14879, n3_14862, Y_14869, SP_14868, css12_14872, g_14878, x02_14867); });
}
}
if (less(get(R6_14877, NM(227), SITE(8317)), Value((cap5_14886 - 200.0)), 1)) {
{
(void)({ const Value t12733 = c2_14871; invoke(t12733, NM(119), SITE(8318), nullptr, uint32_t(0)); });
(void)({ const Value t12734 = c2_14871; ({ const Value t12735[] = {f908(0.0, x02_14867, SP_14868), element(Y_14869, 0.0)}; invoke(t12734, NM(326), SITE(8319), t12735, uint32_t(2)); }); });
{ double i_14930 = 1.0;
for (; (i_14930 < N8_14866); (i_14930 = (i_14930 + 1.0))) {
(void)({ const Value t12737 = c2_14871; ({ const Value t12738[] = {f908(i_14930, x02_14867, SP_14868), element(Y_14869, i_14930)}; invoke(t12737, NM(276), SITE(8320), t12738, uint32_t(2)); }); });
} }
bool deep4_14929 = less(snow2_14885, Value(1700.0), 0);
{ double i_14931 = (N8_14866 - 1.0);
for (; (i_14931 >= 0.0); (i_14931 = (i_14931 - 1.0))) {
{
double j_14932 = (i0_14865 + i_14931); double l_14933 = f907(Value(({ double t12742 = (cap5_14886 + (170.0 * num(({ const Value t12740[] = {sd_14879, Value((1380.0 + n3_14862)), Value((j_14932 / 5.1))}; call(G.noise_269, undefined, t12740, uint32_t(3)); })))); (t12742 + ((num(({ const Value t12741[] = {sd_14879, Value((1400.0 + n3_14862)), Value(j_14932)}; call(G.hash_268, undefined, t12741, uint32_t(3)); })) - 0.55) * (deep4_14929 ? 160.0 : 420.0))); })), K2_14861, g_14878);
(void)({ const Value t12743 = c2_14871; ({ const Value t12744[] = {f908(i_14931, x02_14867, SP_14868), Value(({ Value t12745 = element(Y_14869, i_14931); Jmax(num(t12745), (deep4_14929 ? l_14933 : Jmin(l_14933, num(add(element(Y_14869, i_14931), Value(30.0)))))); }))}; invoke(t12743, NM(276), SITE(8321), t12744, uint32_t(2)); }); });
}
} }
(void)({ const Value t12746 = c2_14871; invoke(t12746, NM(277), SITE(8322), nullptr, uint32_t(0)); });
(void)({ const Value t12753 = ({ const Value t12747[] = {({ const Value t12748[] = {({ const Value t12749[] = {white2_14888, ({ const Value t12750[] = {({ const Value t12751 = L5_14874; ({ const Value t12752[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t12751, NM(239), SITE(8323), t12752, uint32_t(1)); }); }), get(L5_14874, NM(57), SITE(8324)), air_14882}; call(mixc18_14873, undefined, t12750, uint32_t(3)); }), Value((0.5 * num(get(L5_14874, NM(863), SITE(8325)))))}; call(mixc18_14873, undefined, t12749, uint32_t(3)); }), get(L5_14874, NM(579), SITE(8326)), Value((0.2 * num(get(L5_14874, NM(863), SITE(8327)))))}; call(mixc18_14873, undefined, t12748, uint32_t(3)); }), Value(0.96)}; call(css12_14872, undefined, t12747, uint32_t(2)); }); set(c2_14871, NM(27), t12753, SITE(8328)); t12753; });
(void)({ const Value t12754 = c2_14871; invoke(t12754, NM(204), SITE(8329), nullptr, uint32_t(0)); });
if ((glow4_14890 > 0.002)) {
{
(void)({ const Value t12755 = f911(((0.8 * glow4_14890) * (1.0 - (0.45 * num(air_14882)))), undefined, fire4_14892, line10_14893, c2_14871, css12_14872, K2_14861, g_14878); set(c2_14871, NM(27), t12755, SITE(8330)); t12755; });
(void)({ const Value t12756 = c2_14871; invoke(t12756, NM(204), SITE(8331), nullptr, uint32_t(0)); });
}
}
if ((rimG_14891 > 0.01)) {
{
Value q2_14934 = ({ const Value t12757 = c2_14871; ({ const Value t12758[] = {get(get(K2_14861, NM(476), SITE(8332)), NM(7), SITE(8333)), Value(0.0), get(K2_14861, NM(595), SITE(8334)), Value(0.0)}; invoke(t12757, NM(301), SITE(8335), t12758, uint32_t(4)); }); }); Value col_14935 = ({ const Value t12759[] = {({ const Value t12760 = L5_14874; ({ const Value t12761[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t12760, NM(239), SITE(8336), t12761, uint32_t(1)); }); }), get(L5_14874, NM(57), SITE(8337)), Value((0.25 + (0.5 * num(air_14882))))}; call(mixc18_14873, undefined, t12759, uint32_t(3)); });
{ double i_14936 = 0.0;
for (; (i_14936 <= 8.0); (i_14936 = (i_14936 + 1.0))) {
{
double d2_14937 = (({ double t12766 = ({ Value t12764 = ({ const Value t12763[] = {get(get(K2_14861, NM(476), SITE(8338)), NM(7), SITE(8339)), get(K2_14861, NM(595), SITE(8340)), Value((i_14936 / 8.0))}; call(G.mix3_265, undefined, t12763, uint32_t(3)); }); (num(t12764) - num(get(K2_14861, NM(864), SITE(8341)))); }); (t12766 / ({ Value t12765 = get(K2_14861, NM(595), SITE(8342)); (num(t12765) - num(get(get(K2_14861, NM(476), SITE(8343)), NM(7), SITE(8344)))); })); }) / 0.26);
(void)({ const Value t12767 = q2_14934; ({ const Value t12768[] = {Value((i_14936 / 8.0)), ({ const Value t12769[] = {col_14935, Value((Jmin(0.62, (1.9 * rimG_14891)) * std::exp(((-d2_14937) * d2_14937))))}; call(css12_14872, undefined, t12769, uint32_t(2)); })}; invoke(t12767, NM(45), SITE(8345), t12768, uint32_t(2)); }); });
}
} }
(void)({ const Value t12770 = q2_14934; set(c2_14871, NM(27), t12770, SITE(8346)); t12770; });
(void)({ const Value t12771 = c2_14871; invoke(t12771, NM(204), SITE(8347), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_14890 > 0.002)) {
{
(void)f910(c2_14871, Y_14869, N8_14866, bot_14870, x02_14867, SP_14868);
(void)({ const Value t12772 = f911(((glow4_14890 * 0.27) * (1.0 - (0.5 * num(air_14882)))), undefined, fire4_14892, line10_14893, c2_14871, css12_14872, K2_14861, g_14878); set(c2_14871, NM(27), t12772, SITE(8348)); t12772; });
(void)({ const Value t12773 = c2_14871; invoke(t12773, NM(204), SITE(8349), nullptr, uint32_t(0)); });
}
}
double d_14896 = ({ Value t12776 = get(get(get(K2_14861, NM(602), SITE(8350)), NM(575), SITE(8351)), NM(608), SITE(8352)); (num(t12776) - (num(({ const Value t12774 = world_14875; ({ const Value t12775[] = {get(K2_14861, NM(103), SITE(8353))}; invoke(t12774, NM(694), SITE(8354), t12775, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double hard_14897 = ({ double t12778 = ({ double t12777 = (0.22 + ((0.78 * num(get(L5_14874, NM(575), SITE(8355)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_14896)))))); (t12777 * (0.25 + (0.75 * num(get(L5_14874, NM(576), SITE(8356)))))); }); Jmax(t12778, (0.95 * num(get(L5_14874, NM(859), SITE(8357))))); }); Value dark5_14898 = ({ const Value t12779[] = {({ const Value t12780[] = {get(L5_14874, NM(104), SITE(8358)), get(L5_14874, NM(13), SITE(8359)), Value(0.35)}; call(mixc18_14873, undefined, t12780, uint32_t(3)); }), get(L5_14874, NM(57), SITE(8360)), air_14882}; call(mixc18_14873, undefined, t12779, uint32_t(3)); }); Value S110_14899 = Value(array()); Value G22_14900 = get(R6_14877, NM(359), SITE(8361)); double a2_14901 = (std::floor(((i0_14865 * num(get(row9_14864, NM(557), SITE(8362)))) / num(G22_14900))) - 1.0); double b_14902 = (std::ceil((((i0_14865 + N8_14866) * num(get(row9_14864, NM(557), SITE(8363)))) / num(G22_14900))) + 1.0);
{ double e_14938 = a2_14901;
for (; (e_14938 <= b_14902); (e_14938 = (e_14938 + 1.0))) {
{
Value p_14939 = ({ const Value t12782 = row9_14864; ({ const Value t12783[] = {Value(e_14938)}; invoke(t12782, NM(298), SITE(8364), t12783, uint32_t(1)); }); }); double j_14940 = (Jround(({ Value t12784 = get(p_14939, NM(477), SITE(8365)); (num(t12784) / num(get(row9_14864, NM(557), SITE(8366)))); })) - i0_14865);
if (((j_14940 < (-14.0)) || (j_14940 > (N8_14866 + 14.0)))) {
continue;
}
double py2_14941 = ({ Value t12788 = get(K2_14861, NM(856), SITE(8367)); (num(t12788) - (({ Value t12787 = ({ const Value t12785 = row9_14864; ({ const Value t12786[] = {Value((i0_14865 + j_14940))}; invoke(t12785, NM(81), SITE(8368), t12786, uint32_t(1)); }); }); (num(t12787) - num(get(K2_14861, NM(857), SITE(8369)))); }) * g_14878)); });
(void)({ const Value t12789 = S110_14899; ({ const Value t12790[] = {made(SHAPE(156), {Value(e_14938), Value(j_14940), p_14939, f908(j_14940, x02_14867, SP_14868), Value(py2_14941), Value(Jmax(9.0, ({ double t12792 = ((({ Value t12791 = get(p_14939, NM(140), SITE(8370)); (num(t12791) - num(get(R6_14877, NM(191), SITE(8371)))); }) * g_14878) * 0.8); Jmin(t12792, (num(bot_14870) - py2_14941)); })))})}; invoke(t12789, NM(2), SITE(8372), t12790, uint32_t(1)); }); });
}
} }
(void)({ const Value t12793[] = {Value((-num(({ const Value t12794[] = {K2_14861}; call(G.sunSide_1153, undefined, t12794, uint32_t(1)); })))), Value(function(w913, "", 2, {row9_14864, Value(SP_14868), c2_14871, S110_14899, K2_14861, Value(i0_14865), Value(g_14878), sd_14879, Value(n3_14862), css12_14872, dark5_14898, Value(hard_14897), z_14863, x02_14867, Value(N8_14866), Y_14869}, 2))}; call(G.halves_1154, undefined, t12793, uint32_t(2)); });
if ((less(snow2_14885, Value(2400.0), 0) && less(z_14863, Value(20000.0), 0))) {
{
(void)({ const Value t12795 = c2_14871; invoke(t12795, NM(119), SITE(8373), nullptr, uint32_t(0)); });
for (Walk t12796(S110_14899); t12796.next();) { const Value t12797 = t12796.now(); needObject(t12797); Value e_14973 = get(t12797, NM(549), SITE(8374)); Value p_14974 = get(t12797, NM(124), SITE(8375)); Value px3_14975 = get(t12797, NM(185), SITE(8376)); Value py2_14976 = get(t12797, NM(865), SITE(8377)); Value len3_14977 = get(t12797, NM(85), SITE(8378));
{
double side8_14978 = (less(get(p_14974, NM(621), SITE(8379)), Value(0.5), 0) ? (-1.0) : 1.0); double w_14979 = (({ Value t12798 = ((side8_14978 < 0.0) ? get(p_14974, NM(117), SITE(8380)) : get(p_14974, NM(61), SITE(8381))); (num(t12798) / num(get(row9_14864, NM(557), SITE(8382)))); }) * SP_14868);
{ double q2_14980 = 0.0;
for (; (q2_14980 < 7.0); (q2_14980 = (q2_14980 + 1.0))) {
{
Value r4_14981 = ({ const Value t12800[] = {sd_14879, Value((1460.0 + q2_14980)), e_14973, Value(n3_14862)}; call(G.hash_268, undefined, t12800, uint32_t(4)); }); double o_14982 = ({ double t12801 = ((((num(r4_14981) - 0.42) * w_14979) * 0.5) * side8_14978); (t12801 + (((q2_14980 - 3.0) * w_14979) * 0.1)); }); double k_14983 = Jround(((num(add(px3_14975, Value(o_14982))) - num(x02_14867)) / SP_14868));
if (((k_14983 < 1.0) || (k_14983 > (N8_14866 - 2.0)))) {
continue;
}
Value h22_14984 = ({ const Value t12802[] = {sd_14879, Value((1470.0 + q2_14980)), e_14973, Value(n3_14862)}; call(G.hash_268, undefined, t12802, uint32_t(4)); }); double Y0_14985 = ({ double t12803 = Jmax(num(element(Y_14869, k_14983)), num(py2_14976)); (t12803 + (num(len3_14977) * (0.05 + (0.3 * num(h22_14984))))); }); double l_14986 = (num(len3_14977) * (0.16 + (0.26 * num(r4_14981)))); double a3_14987 = (Jsign((o_14982 + 0.01)) * (0.25 + (0.5 * num(h22_14984)))); double b2_14988 = (0.8 + (1.5 * num(({ const Value t12804[] = {sd_14879, Value((1475.0 + q2_14980)), e_14973, Value(n3_14862)}; call(G.hash_268, undefined, t12804, uint32_t(4)); })))); Value x_14989 = add(px3_14975, Value(o_14982));
(void)({ const Value t12805 = c2_14871; ({ const Value t12806[] = {x_14989, Value(Y0_14985)}; invoke(t12805, NM(326), SITE(8383), t12806, uint32_t(2)); }); });
(void)({ const Value t12807 = c2_14871; ({ const Value t12808[] = {add(add(x_14989, Value(((a3_14987 * l_14986) * 0.45))), Value(b2_14988)), Value((Y0_14985 + (l_14986 * 0.4)))}; invoke(t12807, NM(276), SITE(8384), t12808, uint32_t(2)); }); });
(void)({ const Value t12809 = c2_14871; ({ const Value t12810[] = {add(add(x_14989, Value(((a3_14987 * l_14986) * 0.5))), Value((b2_14988 * 0.3))), Value((Y0_14985 + (l_14986 * 0.62)))}; invoke(t12809, NM(276), SITE(8385), t12810, uint32_t(2)); }); });
(void)({ const Value t12811 = c2_14871; ({ const Value t12812[] = {add(add(x_14989, Value(((a3_14987 * l_14986) * 0.95))), Value((b2_14988 * 0.6))), Value((Y0_14985 + l_14986))}; invoke(t12811, NM(276), SITE(8386), t12812, uint32_t(2)); }); });
(void)({ const Value t12813 = c2_14871; ({ const Value t12814[] = {Value((num(add(x_14989, Value(((a3_14987 * l_14986) * 0.42)))) - (b2_14988 * 0.5))), Value((Y0_14985 + (l_14986 * 0.72)))}; invoke(t12813, NM(276), SITE(8387), t12814, uint32_t(2)); }); });
(void)({ const Value t12815 = c2_14871; ({ const Value t12816[] = {Value((num(add(x_14989, Value(((a3_14987 * l_14986) * 0.2)))) - (b2_14988 * 0.4))), Value((Y0_14985 + (l_14986 * 0.35)))}; invoke(t12815, NM(276), SITE(8388), t12816, uint32_t(2)); }); });
(void)({ const Value t12817 = c2_14871; invoke(t12817, NM(277), SITE(8389), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t12819 = ({ const Value t12818[] = {f909(rockc_14887, mixc18_14873, L5_14874, air_14882), Value(0.8)}; call(css12_14872, undefined, t12818, uint32_t(2)); }); set(c2_14871, NM(27), t12819, SITE(8390)); t12819; });
(void)({ const Value t12820 = c2_14871; invoke(t12820, NM(204), SITE(8391), nullptr, uint32_t(0)); });
}
}
if (less(z_14863, Value(12000.0), 0)) {
{
Value w_14990 = ({ const Value t12821 = get(M7_14876, NM(53), SITE(8392)); truthy(t12821) ? t12821 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t12823 = get(M7_14876, NM(574), SITE(8393)); f912(t12823, 150.0, 1500.0, f909((less(snow2_14885, Value(1500.0), 0) ? ({ const Value t12822[] = {w_14990, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc18_14873, undefined, t12822, uint32_t(3)); }) : w_14990), mixc18_14873, L5_14874, air_14882), 0.42, bot_14870, K2_14861, c2_14871, N8_14866, i0_14865, sd_14879, n3_14862, Y_14869, SP_14868, css12_14872, g_14878, x02_14867); });
}
}
(void)({ const Value t12824 = c2_14871; invoke(t12824, NM(119), SITE(8394), nullptr, uint32_t(0)); });
(void)({ const Value t12825 = c2_14871; ({ const Value t12826[] = {f908(0.0, x02_14867, SP_14868), element(Y_14869, 0.0)}; invoke(t12825, NM(326), SITE(8395), t12826, uint32_t(2)); }); });
{ double i_14991 = 1.0;
for (; (i_14991 < N8_14866); (i_14991 = (i_14991 + 1.0))) {
(void)({ const Value t12828 = c2_14871; ({ const Value t12829[] = {f908(i_14991, x02_14867, SP_14868), element(Y_14869, i_14991)}; invoke(t12828, NM(276), SITE(8396), t12829, uint32_t(2)); }); });
} }
(void)({ const Value t12832 = ({ const Value t12830[] = {({ const Value t12831[] = {get(K2_14861, NM(49), SITE(8397)), get(L5_14874, NM(57), SITE(8398)), Value(Jmin(0.9, num(add(air_14882, Value(0.08)))))}; call(mixc18_14873, undefined, t12831, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L5_14874, NM(65), SITE(8399))))))}; call(css12_14872, undefined, t12830, uint32_t(2)); }); set(c2_14871, NM(289), t12832, SITE(8400)); t12832; });
(void)({ const double t12833 = 0.8; set(c2_14871, NM(290), Value(t12833), SITE(8401)); t12833; });
(void)({ const Value t12834 = c2_14871; invoke(t12834, NM(291), SITE(8402), nullptr, uint32_t(0)); });
if (((rimG_14891 > 0.01) && less(get(R6_14877, NM(227), SITE(8403)), Value((cap5_14886 - 200.0)), 1))) {
{
Value q2_14992 = ({ const Value t12835 = c2_14871; ({ const Value t12836[] = {get(get(K2_14861, NM(476), SITE(8404)), NM(7), SITE(8405)), Value(0.0), get(K2_14861, NM(595), SITE(8406)), Value(0.0)}; invoke(t12835, NM(301), SITE(8407), t12836, uint32_t(4)); }); });
{ double i_14993 = 0.0;
for (; (i_14993 <= 6.0); (i_14993 = (i_14993 + 1.0))) {
{
double d2_14994 = (({ double t12841 = ({ Value t12839 = ({ const Value t12838[] = {get(get(K2_14861, NM(476), SITE(8408)), NM(7), SITE(8409)), get(K2_14861, NM(595), SITE(8410)), Value((i_14993 / 6.0))}; call(G.mix3_265, undefined, t12838, uint32_t(3)); }); (num(t12839) - num(get(K2_14861, NM(864), SITE(8411)))); }); (t12841 / ({ Value t12840 = get(K2_14861, NM(595), SITE(8412)); (num(t12840) - num(get(get(K2_14861, NM(476), SITE(8413)), NM(7), SITE(8414)))); })); }) / 0.38);
(void)({ const Value t12842 = q2_14992; ({ const Value t12843[] = {Value((i_14993 / 6.0)), ({ const Value t12844[] = {({ const Value t12845[] = {fire4_14892, get(L5_14874, NM(349), SITE(8415)), Value(0.6)}; call(mixc18_14873, undefined, t12845, uint32_t(3)); }), Value((((2.0 * rimG_14891) * (1.0 - (0.4 * num(air_14882)))) * (0.12 + (0.88 * std::exp(((-d2_14994) * d2_14994))))))}; call(css12_14872, undefined, t12844, uint32_t(2)); })}; invoke(t12842, NM(45), SITE(8416), t12843, uint32_t(2)); }); });
}
} }
(void)({ const Value t12846 = q2_14992; set(c2_14871, NM(289), t12846, SITE(8417)); t12846; });
(void)({ const double t12847 = 1.2; set(c2_14871, NM(290), Value(t12847), SITE(8418)); t12847; });
(void)({ const Value t12848 = c2_14871; invoke(t12848, NM(291), SITE(8419), nullptr, uint32_t(0)); });
}
}
{
double y02_14995 = Jmin(num(bot_14870), ({ double t12849 = f907(Value((num(get(M7_14876, NM(574), SITE(8420))) - 300.0)), K2_14861, g_14878); Jmax(t12849, (num(get(K2_14861, NM(856), SITE(8421))) - 14.0)); })); double y12_14996 = Jmax((y02_14995 + 10.0), num(add(get(K2_14861, NM(856), SITE(8422)), Value(6.0)))); Value q2_14997 = ({ const Value t12850 = c2_14871; ({ const Value t12851[] = {Value(0.0), Value(y02_14995), Value(0.0), Value(y12_14996)}; invoke(t12850, NM(301), SITE(8423), t12851, uint32_t(4)); }); }); double a3_14998 = ({ Value t12854 = ({ const Value t12852[] = {Value(({ double t12853 = (0.1 + (0.5 * num(air_14882))); (t12853 + (0.4 * num(get(get(K2_14861, NM(501), SITE(8424)), NM(641), SITE(8425))))); }))}; call(G.clamp4_264, undefined, t12852, uint32_t(1)); }); (num(t12854) * (less(z_14863, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t12855 = q2_14997; ({ const Value t12856[] = {Value(0.0), ({ const Value t12857[] = {get(L5_14874, NM(57), SITE(8426)), Value(0.0)}; call(css12_14872, undefined, t12857, uint32_t(2)); })}; invoke(t12855, NM(45), SITE(8427), t12856, uint32_t(2)); }); });
(void)({ const Value t12858 = q2_14997; ({ const Value t12859[] = {Value(1.0), ({ const Value t12860[] = {get(L5_14874, NM(57), SITE(8428)), Value(a3_14998)}; call(css12_14872, undefined, t12860, uint32_t(2)); })}; invoke(t12858, NM(45), SITE(8429), t12859, uint32_t(2)); }); });
(void)f910(c2_14871, Y_14869, N8_14866, bot_14870, x02_14867, SP_14868);
(void)({ const Value t12861 = q2_14997; set(c2_14871, NM(27), t12861, SITE(8430)); t12861; });
(void)({ const Value t12862 = c2_14871; invoke(t12862, NM(204), SITE(8431), nullptr, uint32_t(0)); });
}
double day17_14903 = std::floor(num(({ Value t12863 = get(world_14875, NM(629), SITE(8432)); add(t12863, Value((num(get(get(K2_14861, NM(268), SITE(8433)), NM(174), SITE(8434))) / 24.0))); }))); bool calm2_14904 = (({ Value t12865 = ({ const Value t12864[] = {sd_14879, Value(1520.0), Value(day17_14903)}; call(G.hash_268, undefined, t12864, uint32_t(3)); }); less(t12865, Value((less(snow2_14885, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K2_14861, NM(501), SITE(8435)), NM(533), SITE(8436)), Value(0.55), 0));
if (((calm2_14904 && less(get(get(K2_14861, NM(501), SITE(8437)), NM(42), SITE(8438)), Value(1500.0), 1)) && less(z_14863, Value(20000.0), 0))) {
{
double l_14999 = f907(Value(1180.0), K2_14861, g_14878); Value f3_15000 = ({ const Value t12866[] = {get(get(K2_14861, NM(501), SITE(8439)), NM(42), SITE(8440)), Value(1500.0), Value(1720.0)}; call(G.ease_267, undefined, t12866, uint32_t(3)); });
if (less(Value(l_14999), bot_14870, 0)) {
{
(void)({ const Value t12867 = c2_14871; invoke(t12867, NM(119), SITE(8441), nullptr, uint32_t(0)); });
(void)({ const Value t12868 = c2_14871; ({ const Value t12869[] = {f908(0.0, x02_14867, SP_14868), bot_14870}; invoke(t12868, NM(326), SITE(8442), t12869, uint32_t(2)); }); });
{ double i_15001 = 0.0;
for (; (i_15001 < N8_14866); (i_15001 = (i_15001 + 1.0))) {
{
double j_15002 = (i0_14865 + i_15001);
(void)({ const Value t12871 = c2_14871; ({ const Value t12872[] = {f908(i_15001, x02_14867, SP_14868), Value(({ double t12875 = (l_14999 - (1.6 * num(({ const Value t12873[] = {sd_14879, Value((1530.0 + n3_14862)), Value((j_15002 / 3.7))}; call(G.noise_269, undefined, t12873, uint32_t(3)); })))); (t12875 - (2.4 * num(({ const Value t12874[] = {sd_14879, Value((1534.0 + n3_14862)), Value((j_15002 / 13.0))}; call(G.noise_269, undefined, t12874, uint32_t(3)); })))); }))}; invoke(t12871, NM(276), SITE(8443), t12872, uint32_t(2)); }); });
}
} }
(void)({ const Value t12876 = c2_14871; ({ const Value t12877[] = {f908((N8_14866 - 1.0), x02_14867, SP_14868), bot_14870}; invoke(t12876, NM(276), SITE(8444), t12877, uint32_t(2)); }); });
(void)({ const Value t12878 = c2_14871; invoke(t12878, NM(277), SITE(8445), nullptr, uint32_t(0)); });
(void)({ const Value t12882 = ({ const Value t12879[] = {({ const Value t12880[] = {get(L5_14874, NM(57), SITE(8446)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t12881 = (0.18 + (0.5 * num(get(L5_14874, NM(576), SITE(8447))))); (t12881 + (0.1 * num(get(L5_14874, NM(606), SITE(8448))))); }))}; call(mixc18_14873, undefined, t12880, uint32_t(3)); }), Value((0.8 * num(f3_15000)))}; call(css12_14872, undefined, t12879, uint32_t(2)); }); set(c2_14871, NM(27), t12882, SITE(8449)); t12882; });
(void)({ const Value t12883 = c2_14871; invoke(t12883, NM(204), SITE(8450), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L5_14874, NM(630), SITE(8451)), Value(1.0), 0) && less(z_14863, Value(12000.0), 0))) {
{
{ double e_15003 = a2_14901;
for (; (e_15003 <= b_14902); (e_15003 = (e_15003 + 1.0))) {
if (less(({ const Value t12885[] = {sd_14879, Value((1540.0 + n3_14862)), Value(e_15003)}; call(G.hash_268, undefined, t12885, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_15004 = (std::floor(({ double t12889 = ({ double t12887 = (num(({ const Value t12886[] = {sd_14879, Value((1541.0 + n3_14862)), Value(e_15003)}; call(G.hash_268, undefined, t12886, uint32_t(3)); })) * num(G22_14900)); (t12887 / num(get(row9_14864, NM(557), SITE(8452)))); }); (t12889 + ({ double t12888 = (e_15003 * num(G22_14900)); (t12888 / num(get(row9_14864, NM(557), SITE(8453)))); })); })) - i0_14865);
if (((j_15004 < 1.0) || (j_15004 > (N8_14866 - 2.0)))) {
continue;
}
Value q2_15005 = ({ Value t12891 = add(element(Y_14869, j_15004), Value(4.0)); add(t12891, Value((9.0 * num(({ const Value t12890[] = {sd_14879, Value((1542.0 + n3_14862)), Value(e_15003)}; call(G.hash_268, undefined, t12890, uint32_t(3)); }))))); });
if (less(q2_15005, add(get(K2_14861, NM(856), SITE(8454)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t12896 = ({ const Value t12892[] = {get(K2_14861, NM(866), SITE(8455)), Value((0.8 * num(({ const Value t12893 = L5_14874; ({ const Value t12894[] = {({ const Value t12895[] = {sd_14879, Value((1545.0 + n3_14862)), Value(e_15003)}; call(G.hash_268, undefined, t12895, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t12893, NM(220), SITE(8456), t12894, uint32_t(4)); }); }))))}; call(css12_14872, undefined, t12892, uint32_t(2)); }); set(c2_14871, NM(27), t12896, SITE(8457)); t12896; });
(void)({ const Value t12897 = c2_14871; ({ const Value t12898[] = {f908(j_15004, x02_14867, SP_14868), q2_15005, Value(1.3), Value(1.3)}; invoke(t12897, NM(46), SITE(8458), t12898, uint32_t(4)); }); });
if ((less(snow2_14885, Value(1500.0), 0) && less(({ const Value t12899[] = {sd_14879, Value(1543.0), Value(e_15003), Value(n3_14862)}; call(G.hash_268, undefined, t12899, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_15006 = Jmod(num(({ double t12901 = (num(get(K2_14861, NM(502), SITE(8459))) * 0.012); add(Value(t12901), ({ const Value t12900[] = {sd_14879, Value(1544.0), Value(e_15003)}; call(G.hash_268, undefined, t12900, uint32_t(3)); })); })), 1.0); double v_15007 = ((u_15006 < 0.5) ? (u_15006 * 2.0) : (2.0 - (u_15006 * 2.0)));
(void)({ const Value t12903 = ({ const Value t12902[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L5_14874, NM(607), SITE(8460)))))}; call(css12_14872, undefined, t12902, uint32_t(2)); }); set(c2_14871, NM(27), t12903, SITE(8461)); t12903; });
(void)({ const Value t12904 = c2_14871; ({ const Value t12905[] = {add(add(f908(j_15004, x02_14867, SP_14868), Value(12.0)), Value((16.0 * v_15007))), Value((num(add(q2_15005, Value(8.0))) - (9.0 * v_15007))), Value(1.8), Value(1.3)}; invoke(t12904, NM(46), SITE(8462), t12905, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// reach2 55942
Value f928(Value B14_15128) { 
double len3_15129 = 0.0; double wide4_15130 = 0.0;
{ double j_15131 = 0.0;
for (; (j_15131 < 16.0); (void)(j_15131 = (j_15131 + 4.0))) {
{
(void)(len3_15129 = ({ double t13160 = len3_15129; Jmax(t13160, (({ double t13159 = std::fabs(num(element(B14_15128, (j_15131 + 1.0)))); (t13159 + (num(element(B14_15128, (j_15131 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_15130 = ({ double t13162 = wide4_15130; Jmax(t13162, (({ double t13161 = std::fabs(num(element(B14_15128, j_15131))); (t13161 + (num(element(B14_15128, (j_15131 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len3_15129), Value(wide4_15130)});
}
// squeegee 57433
Value w995(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14008 = listed({listed({Value((num(x_15328) - 0.22)), Value((num(y_15329) - 0.16))}), listed({add(x_15328, Value(0.06)), add(y_15329, Value(0.05))})}); f964(t14008, 0.025, ({ const Value t14007[] = {TX(828)}; call(tint4_15320, undefined, t14007, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14010 = listed({listed({add(x_15328, Value(0.04)), add(y_15329, Value(0.13))}), listed({add(x_15328, Value(0.1)), Value((num(y_15329) - 0.06))})}); f964(t14010, 0.05, ({ const Value t14009[] = {TX(829)}; call(tint4_15320, undefined, t14009, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// disc 62555
Value w1244(const Call& c) { (void)c; Value self = c.self;  const Value c2_16864 = c.fn->held_()[0]; const double m3_16876 = num(c.fn->held_()[1]); const Value css12_16866 = c.fn->held_()[2];  Value x_16904 = c[0]; Value y_16905 = c[1]; Value r4_16906 = c[2]; Value fill_16907 = c[3]; 
(void)({ const Value t19197 = c2_16864; invoke(t19197, NM(119), SITE(12177), nullptr, uint32_t(0)); });
(void)({ const Value t19198 = c2_16864; ({ const Value t19199[] = {({ const Value t19200 = self; ({ const Value t19201[] = {x_16904}; invoke(t19200, NM(477), SITE(12178), t19201, uint32_t(1)); }); }), ({ const Value t19202 = self; ({ const Value t19203[] = {y_16905, x_16904}; invoke(t19202, NM(560), SITE(12179), t19203, uint32_t(2)); }); }), Value((num(r4_16906) * m3_16876)), Value(0.0), Value(7.0)}; invoke(t19198, NM(275), SITE(12180), t19199, uint32_t(5)); }); });
(void)({ const Value t19205 = (equal(Value(kindOf(fill_16907)), TX(523)) ? fill_16907 : ({ const Value t19204[] = {fill_16907, Value(1.0)}; call(css12_16866, undefined, t19204, uint32_t(2)); })); set(c2_16864, NM(27), t19205, SITE(12181)); t19205; });
(void)({ const Value t19206 = c2_16864; invoke(t19206, NM(204), SITE(12182), nullptr, uint32_t(0)); });
return undefined;
}
// function 63332
Value w1282(const Call& c) { (void)c;   const Value draw5_17119 = c.fn->held_()[0];  Value K3_17124 = c[0]; Value B15_17125 = c[1]; 
return ({ const Value t19696[] = {K3_17124, B15_17125}; call(draw5_17119, undefined, t19696, uint32_t(2)); });
}
// function 63503
Value w1312(const Call& c) { (void)c;     Value v_17253 = c[0]; 
return Value((num(v_17253) * 0.82));
}
// function 65578
Value w1602(const Call& c) { (void)c;   const Value a2_17913 = c.fn->held_()[0];  Value q2_17918 = c[0]; 
return Value(!equal(q2_17918, a2_17913));
}
// function 67237
static Sleeper g1781(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18407 = c[0]; 
Value l_18408 = ({ const Value t27656[] = {S44_18407, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group4_2147, undefined, t27656, uint32_t(3)); });
(void)(co_await Each{({ const Value t27657 = S44_18407; ({ Arr* t27658 = array(1); spread(t27658, ({ const Value t27659 = l_18408; ({ const Value t27660[] = {Value(function(w1782, "", 2, {S44_18407}, 2))}; invoke(t27659, NM(16), SITE(17708), t27660, uint32_t(1)); }); })); const Value t27658r = invoke(t27657, NM(292), SITE(17709), t27658->a, uint32_t(t27658->n)); keep(t27658); t27658r; }); })});
{ double r4_18412 = 0.0;
for (; (r4_18412 < 4.0); (r4_18412 = (r4_18412 + 1.0))) {
{
Value at19_18413 = ({ Value t27664 = get(S44_18407, NM(7), SITE(17710)); add(t27664, ({ const Value t27662 = S44_18407; ({ const Value t27663[] = {Value((-2.2)), Value(2.2)}; invoke(t27662, NM(126), SITE(17711), t27663, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t27665 = S44_18407; ({ Arr* t27666 = array(1); spread(t27666, ({ const Value t27667 = l_18408; ({ const Value t27668[] = {Value(function(w1783, "", 2, {S44_18407, at19_18413}, 2))}; invoke(t27667, NM(16), SITE(17712), t27668, uint32_t(1)); }); })); const Value t27666r = invoke(t27665, NM(292), SITE(17713), t27666->a, uint32_t(t27666->n)); keep(t27666); t27666r; }); })});
if (truthy(({ const Value t27669 = S44_18407; ({ const Value t27670[] = {Value(0.5)}; invoke(t27669, NM(124), SITE(17714), t27670, uint32_t(1)); }); }))) {
(void)({ const Value t27671 = S44_18407; ({ const Value t27672[] = {TX(1412), Value((-21.0)), element(l_18408, Jmod(r4_18412, 3.0))}; invoke(t27671, NM(1113), SITE(17715), t27672, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t27673 = S44_18407; ({ const Value t27674[] = {({ const Value t27675 = element(l_18408, Jmod(r4_18412, 3.0)); ({ const Value t27676[] = {TX(1236), Value(1.4)}; invoke(t27675, NM(1131), SITE(17716), t27676, uint32_t(2)); }); }), ({ const Value t27677 = element(l_18408, Jmod((r4_18412 + 1.0), 3.0)); ({ const Value t27678[] = {TX(1179), Value(1.4)}; invoke(t27677, NM(1131), SITE(17717), t27678, uint32_t(2)); }); })}; invoke(t27673, NM(292), SITE(17718), t27674, uint32_t(2)); }); })});
}
} }
Value m3_18409 = ({ const Value t27679 = S44_18407; ({ const Value t27680[] = {TX(1342), TX(13)}; invoke(t27679, NM(1129), SITE(17719), t27680, uint32_t(2)); }); });
(void)({ const Value t27681 = ({ 0.0; undefined; }); set(m3_18409, NM(84), t27681, SITE(17720)); t27681; });
(void)(co_await Each{({ const Value t27682 = m3_18409; ({ const Value t27683[] = {Value((num(get(S44_18407, NM(7), SITE(17721))) - 4.0)), get(S44_18407, NM(493), SITE(17722)), G.slow2_2145}; invoke(t27682, NM(1127), SITE(17723), t27683, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27684 = m3_18409; ({ const Value t27685[] = {TX(1413), Value(1.8)}; invoke(t27684, NM(1131), SITE(17724), t27685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27686 = S44_18407; ({ Arr* t27687 = array(2); t27687->push(({ const Value t27688 = m3_18409; ({ const Value t27689[] = {Value((-1.0)), G.slow2_2145}; invoke(t27688, NM(143), SITE(17725), t27689, uint32_t(2)); }); })); spread(t27687, ({ const Value t27690 = l_18408; ({ const Value t27691[] = {Value(function(w1784, "", 1, {}, 2))}; invoke(t27690, NM(16), SITE(17726), t27691, uint32_t(1)); }); })); const Value t27687r = invoke(t27686, NM(292), SITE(17727), t27687->a, uint32_t(t27687->n)); keep(t27687); t27687r; }); })});
co_return undefined;
}
Value w1781(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1781(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68983
static Sleeper g1857(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18654 = c[0]; 
Value r4_18655 = ({ const Value t29139 = S44_18654; ({ const Value t29140[] = {TX(1727), Value((num(element(get(S44_18654, NM(603), SITE(18685)), 0.0)) - 2.0)), get(S44_18654, NM(493), SITE(18686)), made(SHAPE(272), {Value(1.0)})}; invoke(t29139, NM(411), SITE(18687), t29140, uint32_t(4)); }); }); Value a2_18656 = ({ const Value t29141 = S44_18654; ({ const Value t29142[] = {TX(1131), TX(9)}; invoke(t29141, NM(1129), SITE(18688), t29142, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29143 = S44_18654; ({ const Value t29144[] = {({ const Value t29145 = S44_18654; ({ const Value t29146[] = {r4_18655, Value((num(get(S44_18654, NM(7), SITE(18689))) - 0.6)), Value(1.4)}; invoke(t29145, NM(1175), SITE(18690), t29146, uint32_t(3)); }); }), ({ const Value t29147 = a2_18656; ({ const Value t29148[] = {add(get(S44_18654, NM(7), SITE(18691)), Value(0.4)), get(S44_18654, NM(493), SITE(18692))}; invoke(t29147, NM(1127), SITE(18693), t29148, uint32_t(2)); }); })}; invoke(t29143, NM(292), SITE(18694), t29144, uint32_t(2)); }); })});
(void)({ const double t29149 = (-1.0); set(a2_18656, NM(370), Value(t29149), SITE(18695)); t29149; });
(void)(co_await Each{({ const Value t29150 = a2_18656; ({ const Value t29151[] = {TX(1234), Value(1.6)}; invoke(t29150, NM(1131), SITE(18696), t29151, uint32_t(2)); }); })});
(void)({ const Value t29152 = TX(178); set(a2_18656, NM(84), t29152, SITE(18697)); t29152; });
(void)(co_await Each{({ const Value t29153 = a2_18656; ({ const Value t29154[] = {TX(117), Value(2.4)}; invoke(t29153, NM(1131), SITE(18698), t29154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29155 = a2_18656; ({ const Value t29156[] = {({ const Value t29157 = S44_18654; ({ const Value t29158[] = {TX(1261), TX(1413), TX(1364)}; invoke(t29157, NM(1128), SITE(18699), t29158, uint32_t(3)); }); }), Value(1.6)}; invoke(t29155, NM(1131), SITE(18700), t29156, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29159 = S44_18654; ({ const Value t29160[] = {({ const Value t29161 = S44_18654; ({ const Value t29162[] = {r4_18655, Value((num(element(get(S44_18654, NM(603), SITE(18701)), 0.0)) - 3.0)), Value(1.4)}; invoke(t29161, NM(1175), SITE(18702), t29162, uint32_t(3)); }); }), ({ const Value t29163 = a2_18656; ({ const Value t29164[] = {Value(1.0), made(SHAPE(277), {Value(true)})}; invoke(t29163, NM(143), SITE(18703), t29164, uint32_t(2)); }); })}; invoke(t29159, NM(292), SITE(18704), t29160, uint32_t(2)); }); })});
(void)({ const bool t29165 = true; set(r4_18655, NM(1135), Value(t29165), SITE(18705)); t29165; });
co_return undefined;
}
Value w1857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drawOut 78755
Value f2055(Value x_20470, Value place9_20471, Value X_20472, Value Y_20473, Value k_20474, Value o_20475) { Globals& G = *now_; if (missing(o_20475)) o_20475 = Value(object()); 
Value q2_20476 = element(G.OUT2_2492, place9_20471);
if (!truthy(q2_20476)) {
return undefined;
}
if (!truthy(G.W3_2494)) {
{
(void)call(G.fetchOut_2496, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_20477 = element(G.ART2_708, place9_20471);
(void)({ const Value t33119 = x_20470; invoke(t33119, NM(35), SITE(21353), nullptr, uint32_t(0)); });
if (less(get(o_20475, NM(370), SITE(21354)), Value(0.0), 0)) {
{
(void)({ const Value t33120 = x_20470; ({ const Value t33121[] = {X_20472, Value(0.0)}; invoke(t33120, NM(187), SITE(21355), t33121, uint32_t(2)); }); });
(void)({ const Value t33122 = x_20470; ({ const Value t33123[] = {Value((-1.0)), Value(1.0)}; invoke(t33122, NM(188), SITE(21356), t33123, uint32_t(2)); }); });
(void)({ const Value t33124 = x_20470; ({ const Value t33125[] = {Value((-num(X_20472))), Value(0.0)}; invoke(t33124, NM(187), SITE(21357), t33125, uint32_t(2)); }); });
}
}
(void)({ const Value t33128 = ({ const Value t33126 = G.W3_2494; ({ const Value t33127[] = {x_20470, k_20474}; invoke(t33126, NM(1393), SITE(21358), t33127, uint32_t(2)); }); }); ({ const Value t33129[] = {X_20472, Y_20473, Value(function(w2056, "", 1, {q2_20476, A3_20477, o_20475}, 2))}; invoke(t33128, NM(81), SITE(21359), t33129, uint32_t(3)); }); });
(void)({ const Value t33130 = x_20470; invoke(t33130, NM(40), SITE(21360), nullptr, uint32_t(0)); });
return undefined;
}
// bare6 79237
Value f2101(Value p_20850, Value x_20851, Value y_20852, Value k_20853, double d_20854, double g_20855, Value c2_20763) { 
double w_20856 = (((0.8 + (1.7 * num(get(p_20850, NM(632), SITE(21676))))) * num(k_20853)) * g_20855); double h4_20857 = (w_20856 * 0.2);
(void)({ const Value t33767 = c2_20763; ({ const Value t33768[] = {Value((num(x_20851) - w_20856)), add(y_20852, Value(d_20854))}; invoke(t33767, NM(326), SITE(21677), t33768, uint32_t(2)); }); });
(void)({ const Value t33769 = c2_20763; ({ const Value t33770[] = {Value((num(x_20851) - (w_20856 * 0.5))), Value((num(add(y_20852, Value(d_20854))) - h4_20857))}; invoke(t33769, NM(276), SITE(21678), t33770, uint32_t(2)); }); });
(void)({ const Value t33771 = c2_20763; ({ const Value t33772[] = {add(x_20851, Value((w_20856 * 0.2))), Value((num(add(y_20852, Value(d_20854))) - (h4_20857 * 0.8)))}; invoke(t33771, NM(276), SITE(21679), t33772, uint32_t(2)); }); });
(void)({ const Value t33773 = c2_20763; ({ const Value t33774[] = {add(x_20851, Value((w_20856 * 0.95))), Value((num(add(y_20852, Value(d_20854))) - (h4_20857 * 0.1)))}; invoke(t33773, NM(276), SITE(21680), t33774, uint32_t(2)); }); });
(void)({ const Value t33775 = c2_20763; ({ const Value t33776[] = {add(x_20851, Value((w_20856 * 0.5))), add(add(y_20852, Value(d_20854)), Value((h4_20857 * 0.8)))}; invoke(t33775, NM(276), SITE(21681), t33776, uint32_t(2)); }); });
(void)({ const Value t33777 = c2_20763; ({ const Value t33778[] = {Value((num(x_20851) - (w_20856 * 0.35))), add(add(y_20852, Value(d_20854)), Value(h4_20857))}; invoke(t33777, NM(276), SITE(21682), t33778, uint32_t(2)); }); });
(void)({ const Value t33779 = c2_20763; invoke(t33779, NM(277), SITE(21683), nullptr, uint32_t(0)); });
return undefined;
}
// function 79692
Value w2123(const Call& c) { (void)c;   const Value q2_20970 = c.fn->held_()[0];  Value v_20973 = c[0]; Value i_20974 = c[1]; 
return Value((num(v_20973) * num(element(get(q2_20970, NM(116), SITE(21970)), i_20974))));
}
// run9 80049
Value f2197(Value f3_21311, Value z0_21312, Value z1_21313, double a2_21314, double b_21315, Value c2_21139, Value Q6_21151, Value PX_21140, Value X0_21153, Value dX_21155, Value PY_21141, Value P15_21156, Value M7_21152) { 
(void)({ const Value t34503 = c2_21139; invoke(t34503, NM(119), SITE(22220), nullptr, uint32_t(0)); });
Box* l_21316 = box(Value(array()));

{ double i_21323 = 0.0;
for (; less(Value(i_21323), M7_21152, 2); (i_21323 = (i_21323 + 1.0))) {
if (truthy(({ const Value t34505[] = {element(Q6_21151, i_21323)}; call(f3_21311, undefined, t34505, uint32_t(1)); }))) {
(void)({ const Value t34506 = l_21316->v; ({ const Value t34507[] = {Value(i_21323)}; invoke(t34506, NM(2), SITE(22221), t34507, uint32_t(1)); }); });
} else {
(void)f2198(l_21316, z0_21312, Q6_21151, c2_21139, PX_21140, X0_21153, dX_21155, PY_21141, P15_21156, a2_21314, z1_21313, b_21315);
}
} }
(void)f2198(l_21316, z0_21312, Q6_21151, c2_21139, PX_21140, X0_21153, dX_21155, PY_21141, P15_21156, a2_21314, z1_21313, b_21315);
return undefined;
}
// function 82910
Value w2292(const Call& c) { (void)c;   const double lit8_22517 = num(c.fn->held_()[0]);  Value v2_22550 = c[0]; 
return Value((num(v2_22550) * lit8_22517));
}
// shimmer 83472
Value f2342(double n3_22973, Value z_22974, double N8_22975, Value x02_22976, Box* here3_22040, Box* sunEl_22052, Box* L5_22070, Box* c2_22012, Box* s2_22035, Value world_22014, Box* PX_22048, Box* SP_22115, Box* Y_22180, Box* time_22027, Box* yh_22045, Box* carX_22043, Box* f3_22033, Box* dz_22025) { Globals& G = *now_; 
double hot4_22977 = ({ double t38630 = ({ Value t38629 = ({ const Value t38627[] = {get(here3_22040->v, NM(490), SITE(24591)), Value(17.0), Value(27.0)}; call(G.ease_267, undefined, t38627, uint32_t(3)); }); (num(t38629) * num(({ const Value t38628[] = {sunEl_22052->v, Value(12.0), Value(30.0)}; call(G.ease_267, undefined, t38628, uint32_t(3)); }))); }); (t38630 * (1.0 - num(get(here3_22040->v, NM(533), SITE(24592))))); });
if ((hot4_22977 < 0.05)) {
return undefined;
}
(void)({ Value t38634 = c2_22012->v; ({ const Value t38633 = ({ const Value t38631[] = {({ const Value t38632[] = {get(L5_22070->v, NM(579), SITE(24593)), G.WHITE10_2631, Value(0.15)}; call(G.mixc3_2555, undefined, t38632, uint32_t(3)); }), Value((0.75 * hot4_22977))}; call(G.css2_2554, undefined, t38631, uint32_t(2)); }); set(t38634, NM(27), t38633, SITE(24594)); t38633; }); });
(void)({ const Value t38635 = c2_22012->v; invoke(t38635, NM(119), SITE(24595), nullptr, uint32_t(0)); });
{ double i_22978 = 0.0;
for (; (i_22978 < 9.0); (i_22978 = (i_22978 + 1.0))) {
{
double gap3_22979 = ((330.0 * num(z_22974)) / 1800.0); double j_22980 = (({ double t38637 = std::floor((num(s2_22035->v) / gap3_22979)); (t38637 + i_22978); }) - 4.0);
if (less(({ const Value t38638[] = {get(world_22014, NM(492), SITE(24596)), Value(875.0), Value(j_22980), Value(n3_22973)}; call(G.hash_268, undefined, t38638, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_22981 = f2571(Value((num(add(Value(j_22980), ({ const Value t38639[] = {get(world_22014, NM(492), SITE(24597)), Value(876.0), Value(j_22980), Value(n3_22973)}; call(G.hash_268, undefined, t38639, uint32_t(4)); }))) * gap3_22979)), z_22974, carX_22043, s2_22035, f3_22033, dz_22025); double q2_22982 = Jround(({ double t38640 = (num(x_22981) - num(x02_22976)); (t38640 / num(SP_22115->v)); }));
if (((q2_22982 < 1.0) || (q2_22982 > (N8_22975 - 2.0)))) {
continue;
}
double W9_22983 = (26.0 + (50.0 * num(({ const Value t38641[] = {get(world_22014, NM(492), SITE(24598)), Value(877.0), Value(j_22980)}; call(G.hash_268, undefined, t38641, uint32_t(3)); })))); Value y_22984 = add(element(Y_22180->v, q2_22982), Value(2.2)); double u_22985 = ((num(time_22027->v) * 5.0) + j_22980);
if (less(y_22984, Value((num(yh_22045->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t38642 = c2_22012->v; ({ const Value t38643[] = {Value((num(x_22981) - W9_22983)), y_22984}; invoke(t38642, NM(326), SITE(24599), t38643, uint32_t(2)); }); });
{ double e_22986 = 1.0;
for (; (e_22986 <= 12.0); (e_22986 = (e_22986 + 1.0))) {
(void)({ const Value t38645 = c2_22012->v; ({ const Value t38646[] = {Value(({ double t38647 = (num(x_22981) - W9_22983); (t38647 + ((W9_22983 * e_22986) / 6.0)); })), Value((num(y_22984) - ({ double t38648 = std::sin(((e_22986 / 12.0) * M_PI)); (t38648 * (1.3 + (0.5 * std::sin((u_22985 + (e_22986 * 1.9)))))); })))}; invoke(t38645, NM(276), SITE(24600), t38646, uint32_t(2)); }); });
} }
{ double e_22987 = 11.0;
for (; (e_22987 >= 0.0); (e_22987 = (e_22987 - 1.0))) {
(void)({ const Value t38650 = c2_22012->v; ({ const Value t38651[] = {Value(({ double t38652 = (num(x_22981) - W9_22983); (t38652 + ((W9_22983 * e_22987) / 6.0)); })), add(y_22984, Value(({ double t38653 = std::sin(((e_22987 / 12.0) * M_PI)); (t38653 * (0.9 + (0.4 * std::sin(((u_22985 * 1.3) + (e_22987 * 2.3)))))); })))}; invoke(t38650, NM(276), SITE(24601), t38651, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t38654 = c2_22012->v; invoke(t38654, NM(204), SITE(24602), nullptr, uint32_t(0)); });
return undefined;
}
// end2 83502
Value f2346(Value q2_23021, double mid6_22996, Box* land2_22030, Value b_22994, Box* PX_22048, Box* PY_22049, Value world_22014, Value FRONT4_22162, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
Value z_23022 = f2343(q2_23021, FRONT4_22162); Value lz_23023 = (less(q2_23021, lengthOf(G.Z3_2624, SITE(24649)), 0) ? z_23022 : Value(30.0)); Value X_23024 = add(Value(mid6_22996), ({ const Value t38755 = land2_22030->v; ({ const Value t38756[] = {b_22994, lz_23023, Value(0.0)}; invoke(t38755, NM(245), SITE(24650), t38756, uint32_t(3)); }); }));
return (({ Value t38766 = ({ const Value t38764 = land2_22030->v; ({ const Value t38765[] = {X_23024, lz_23023}; invoke(t38764, NM(599), SITE(24654), t38765, uint32_t(2)); }); }); less(t38766, Value((num(get(b_22994, NM(718), SITE(24655))) * 0.45)), 0); }) ? null : listed({f2571(X_23024, z_23022, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(add((equal(lz_23023, z_23022) ? element(({ const Value t38757 = land2_22030->v; ({ const Value t38758[] = {X_23024, z_23022, add(Value(700.0), q2_23021)}; invoke(t38757, NM(42), SITE(24651), t38758, uint32_t(3)); }); }), 0.0) : Value(({ Value t38763 = ({ const Value t38759 = world_22014; ({ const Value t38760[] = {X_23024}; invoke(t38759, NM(42), SITE(24652), t38760, uint32_t(1)); }); }); (num(t38763) - num(({ const Value t38761 = land2_22030->v; ({ const Value t38762[] = {X_23024, Value(30.0)}; invoke(t38761, NM(599), SITE(24653), t38762, uint32_t(2)); }); }))); }))), Value(0.5)), z_23022, yh_22045, H0_22042, f3_22033, dz_22025))}));
}
// function 86181
Value w2549(const Call& c) { Globals& G = *now_; (void)c;   Box* X_24423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24432 = c[0]; 
return Value(((((equal(get(i_24432, NM(83), SITE(26972)), TX(61)) || equal(get(i_24432, NM(83), SITE(26973)), TX(495))) && ({ Value t42634 = X_24423->v; less(t42634, Value((num(get(i_24432, NM(103), SITE(26974))) - 5.0)), 1); })) && ({ Value t42635 = X_24423->v; less(t42635, add(get(i_24432, NM(101), SITE(26975)), Value(5.0)), 0); })) || (equal(get(i_24432, NM(83), SITE(26976)), TX(54)) && ({ double t42637 = std::fabs(({ Value t42636 = X_24423->v; (num(t42636) - num(get(i_24432, NM(103), SITE(26977)))); })); less(Value(t42637), add(get(G.STOP_1480, NM(123), SITE(26978)), Value(8.0)), 0); }))));
}
// function 81933
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24654 = c[0]; Value i_24655 = c[1]; 
return Value(Jmax(num(q2_24654), num(({ const Value t43090[] = {Value((num(get(i_24655, NM(101), SITE(27211))) - num(own9_22020->v))), Value(6.0), Value(60.0)}; call(G.ease_267, undefined, t43090, uint32_t(3)); }))));
}
// function 85301
Value w2673(const Call& c) { (void)c;   const double M7_22150 = num(c.fn->held_()[0]); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22147 = num(c.fn->held_()[2]); const Value A3_22153 = c.fn->held_()[3]; Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22151 = c.fn->held_()[6]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22013 = c.fn->held_()[10]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_25059 = 0.0;
for (; (i_25059 <= M7_22150); (i_25059 = (i_25059 + 1.0))) {
{
double X_25060 = num(add(X0_22148->v, Value((i_25059 * dX_22147)))); Value z_25061 = add(element(A3_22153, i_25059), Value(4.6)); Value x_25062 = f2571(Value(X_25060), z_25061, carX_22043, s2_22035, f3_22033, dz_22025); double y_25063 = f2572(element(P15_22151, i_25059), z_25061, yh_22045, H0_22042, f3_22033, dz_22025);
if (truthy(i_25059)) { (void)({ const Value t43506 = c2_22012->v; ({ const Value t43507[] = {x_25062, Value(y_25063)}; invoke(t43506, NM(276), SITE(27473), t43507, uint32_t(2)); }); });
 } else { (void)({ const Value t43508 = c2_22012->v; ({ const Value t43509[] = {x_25062, Value(y_25063)}; invoke(t43508, NM(326), SITE(27474), t43509, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t43510 = c2_22012->v; ({ const Value t43511[] = {add(right2_22047->v, Value(20.0)), add(bot_22046->v, Value(2.0))}; invoke(t43510, NM(276), SITE(27475), t43511, uint32_t(2)); }); });
(void)({ const Value t43512 = c2_22012->v; ({ const Value t43513[] = {Value((num(get(box11_22013, NM(7), SITE(27476))) - 20.0)), add(bot_22046->v, Value(2.0))}; invoke(t43512, NM(276), SITE(27477), t43513, uint32_t(2)); }); });
(void)({ const Value t43514 = c2_22012->v; invoke(t43514, NM(277), SITE(27478), nullptr, uint32_t(0)); });
return undefined;
}
// X 86061
double f2682(Value x_25085, Box* s2_22035, Box* carX_22043, Box* dz_22025, Box* f3_22033, Value at19_25081) { 
return ({ Value t43540 = add(s2_22035->v, Value((({ double t43535 = (num(x_25085) - num(carX_22043->v)); (t43535 * num(add(Value(21.5), dz_22025->v))); }) / num(f3_22033->v)))); (num(t43540) - num(({ const Value t43539 = ({ Value t43537; t43537 = ({ const Value t43538 = at19_25081; if (t43538.none()) goto L43536; get(t43538, NM(103), SITE(27490)); }); L43536: t43537; }); truthy(t43539) ? t43539 : Value(0.0); }))); });
}
// r 88331
Value w2742(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25425 = c.fn->held_()[0]; const Value q2_25427 = c.fn->held_()[1];  Value n3_25430 = c[0]; 
return ({ const Value t44289[] = {get(get(K2_25425, NM(500), SITE(28089)), NM(492), SITE(28090)), add(Value(1750.0), n3_25430), ({ const Value t44290 = get(q2_25427, NM(127), SITE(28091)); truthy(t44290) ? t44290 : Value(0.0); })}; call(G.hash_268, undefined, t44289, uint32_t(3)); });
}
// function 88348
Value w2749(const Call& c) { Globals& G = *now_; (void)c;   const double X_25461 = num(c.fn->held_()[0]);  Value q2_25462 = c[0]; 
return ({ const Value t44384 = ({ const bool t44381 = equal(get(q2_25462, NM(83), SITE(28155)), TX(616)); !t44381 ? Value(t44381) : ({ Value t44380 = G.ROOM3_2725; element(t44380, get(q2_25462, NM(478), SITE(28156))); }); }); !truthy(t44384) ? t44384 : Value(({ double t44383 = std::fabs((X_25461 - num(get(q2_25462, NM(103), SITE(28157))))); less(Value(t44383), add(({ Value t44382 = G.ROOM3_2725; element(t44382, get(q2_25462, NM(478), SITE(28158))); }), Value(8.0)), 0); })); });
}
// function 92302
Value w2905(const Call& c) { (void)c;   const double X_26485 = num(c.fn->held_()[0]); const double G22_26479 = num(c.fn->held_()[1]);  Value q2_26489 = c[0]; 
return Value((((equal(get(q2_26489, NM(83), SITE(29431)), TX(616)) && less(get(q2_26489, NM(493), SITE(29432)), Value(210.0), 0)) && ((X_26485 + G22_26479) > (num(get(q2_26489, NM(103), SITE(29433))) - 46.0))) && less(Value(X_26485), add(get(q2_26489, NM(103), SITE(29434)), Value(60.0)), 0)));
}
// function 99366
Value w3009(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_27179 = c.fn->held_()[0]; const Value P15_27201 = c.fn->held_()[1]; const double X_27198 = num(c.fn->held_()[2]); const double z_27190 = num(c.fn->held_()[3]); Box* i_27197 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t48102 = get(K2_27179, NM(186), SITE(30365)); invoke(t48102, NM(35), SITE(30366), nullptr, uint32_t(0)); });
(void)({ const Value t48103 = get(K2_27179, NM(186), SITE(30367)); ({ const Value t48104[] = {Value(0.0), Value(({ Value t48108 = ({ const Value t48105 = P15_27201; ({ const Value t48106[] = {Value(0.0)}; invoke(t48105, NM(560), SITE(30368), t48106, uint32_t(1)); }); }); (num(t48108) - num(({ const Value t48107[] = {K2_27179, Value((X_27198 + 6.0)), Value((z_27190 - 1.0))}; call(G.floor5_3090, undefined, t48107, uint32_t(3)); }))); }))}; invoke(t48103, NM(187), SITE(30369), t48104, uint32_t(2)); }); });
{ double j_27204 = 0.0;
for (; (j_27204 < 3.0); (j_27204 = (j_27204 + 1.0))) {
(void)({ const Value t48110 = K2_27179; ({ const Value t48111[] = {Value(((X_27198 + 4.0) + (j_27204 * 1.7))), Value((z_27190 - 1.0)), ({ Obj* t48112 = object(4); copyInto(t48112, ({ const Value t48113 = K2_27179; ({ const Value t48114[] = {({ Value t48115 = i_27197->v; add(t48115, Value(j_27204)); })}; invoke(t48113, NM(631), SITE(30370), t48114, uint32_t(1)); }); })); t48112->put(NM(361), TX(1320)); t48112->put(NM(801), TX(1384)); t48112->put(NM(370), Value((truthy(j_27204) ? (-1.0) : 1.0))); Value{t48112}; })}; invoke(t48110, NM(505), SITE(30371), t48111, uint32_t(3)); }); });
} }
(void)({ const Value t48116 = get(K2_27179, NM(186), SITE(30372)); invoke(t48116, NM(40), SITE(30373), nullptr, uint32_t(0)); });
return undefined;
}
// function 105478
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29283 = c.fn->held_()[0]; const Value y_29284 = c.fn->held_()[1]; const double m3_29274 = num(c.fn->held_()[2]); const Value ink2_29278 = c.fn->held_()[3];  Value K3_29289 = c[0]; 
return ({ const Value t52505[] = {K3_29289, x_29283, y_29284, Value(m3_29274), ink2_29278}; call(G.pen5_3174, undefined, t52505, uint32_t(5)); });
}
// oldbridge 109453
Value f3267(Value K2_29483) { Globals& G = *now_; 
const Value t52930 = K2_29483; needObject(t52930); Value c2_29484 = get(t52930, NM(186), SITE(33105)); Value css12_29485 = get(t52930, NM(555), SITE(33106)); Value mixc18_29486 = get(t52930, NM(556), SITE(33107)); Value L5_29487 = get(t52930, NM(207), SITE(33108)); Value PX_29488 = get(t52930, NM(592), SITE(33109)); Value PY_29489 = get(t52930, NM(593), SITE(33110)); Value f3_29490 = get(t52930, NM(116), SITE(33111)); Value dz_29491 = get(t52930, NM(587), SITE(33112)); Value box11_29492 = get(t52930, NM(476), SITE(33113)); Value right2_29493 = get(t52930, NM(595), SITE(33114)); double z_29494 = 104.0; double m3_29495 = (num(f3_29490) / num(add(Value(z_29494), dz_29491))); double deck4_29496 = 4.6; double G22_29497 = 13.0; Value near__29498 = ({ const Value t52931 = get(K2_29483, NM(450), SITE(33115)); ({ const Value t52932[] = {Value(function(w3268, "", 1, {}, 2))}; invoke(t52931, NM(70), SITE(33116), t52932, uint32_t(1)); }); });
if (!truthy(lengthOf(near__29498, SITE(33117)))) {
return undefined;
}
for (Walk t52933(near__29498); t52933.next();) { Value b_29500 = t52933.now();
{
double a0_29501 = ({ Value t52937 = add(get(b_29500, NM(103), SITE(33118)), Value(40.0)); Jmax(num(t52937), (num(({ Value t52936 = get(K2_29483, NM(103), SITE(33119)); add(t52936, Value((({ Value t52935 = get(box11_29492, NM(7), SITE(33120)); (num(t52935) - num(({ const Value t52934[] = {get(K2_29483, NM(103), SITE(33121)), Value(z_29494)}; call(PX_29488, undefined, t52934, uint32_t(2)); }))); }) / m3_29495))); })) - 20.0)); }); double b0_29502 = ({ double t52940 = (num(get(b_29500, NM(101), SITE(33122))) - 40.0); Jmin(t52940, num(add(({ Value t52939 = get(K2_29483, NM(103), SITE(33123)); add(t52939, Value(((num(right2_29493) - num(({ const Value t52938[] = {get(K2_29483, NM(103), SITE(33124)), Value(z_29494)}; call(PX_29488, undefined, t52938, uint32_t(2)); }))) / m3_29495))); }), Value(20.0)))); });
if ((b0_29502 <= a0_29501)) {
continue;
}
Value gone2_29503 = ({ Value t52943 = get(b_29500, NM(103), SITE(33125)); add(t52943, Value(({ Value t52942 = get(b_29500, NM(85), SITE(33126)); (num(t52942) * (0.38 + (0.24 * num(({ const Value t52941[] = {Value(double(i32(num(get(b_29500, NM(103), SITE(33127)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t52941, uint32_t(2)); }))))); }))); }); Value col_29505 = ({ const Value t52944 = K2_29483; ({ const Value t52945[] = {Value(z_29494), ({ const Value t52946 = L5_29487; ({ const Value t52947[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t52946, NM(193), SITE(33128), t52947, uint32_t(1)); }); })}; invoke(t52944, NM(372), SITE(33129), t52945, uint32_t(2)); }); }); Value y_29506 = ({ const Value t52948[] = {Value(deck4_29496), Value(z_29494)}; call(PY_29489, undefined, t52948, uint32_t(2)); }); Value y02_29507 = ({ const Value t52949[] = {Value(0.0), Value(z_29494)}; call(PY_29489, undefined, t52949, uint32_t(2)); });
(void)({ const Value t52950 = c2_29484; invoke(t52950, NM(119), SITE(33130), nullptr, uint32_t(0)); });
{ double i_29509 = std::floor((a0_29501 / G22_29497));
for (; (i_29509 <= (b0_29502 / G22_29497)); (i_29509 = (i_29509 + 1.0))) {
{
double X_29510 = (i_29509 * G22_29497);
if ((less(Value(X_29510), add(get(b_29500, NM(103), SITE(33131)), Value(40.0)), 0) || (X_29510 > (num(get(b_29500, NM(101), SITE(33132))) - 40.0)))) {
continue;
}
Value x_29511 = ({ const Value t52952[] = {Value(X_29510), Value(z_29494)}; call(PX_29488, undefined, t52952, uint32_t(2)); }); double w_29512 = (1.5 * m3_29495);
if (!f3269(X_29510, gone2_29503, G22_29497)) {
(void)({ const Value t52953 = c2_29484; ({ const Value t52954[] = {Value((num(x_29511) - (w_29512 / 2.0))), add(y_29506, Value((0.9 * m3_29495))), Value(w_29512), Value(((num(y02_29507) - num(y_29506)) - (0.9 * m3_29495)))}; invoke(t52953, NM(120), SITE(33133), t52954, uint32_t(4)); }); });
} else {
(void)({ const Value t52955 = c2_29484; ({ const Value t52956[] = {Value((num(x_29511) - (w_29512 / 2.0))), add(y_29506, Value((2.6 * m3_29495))), Value(w_29512), Value(((num(y02_29507) - num(y_29506)) - (2.6 * m3_29495)))}; invoke(t52955, NM(120), SITE(33134), t52956, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t52959 = ({ const Value t52957[] = {({ const Value t52958[] = {col_29505, G.BLACK15_3412, Value(0.22)}; call(mixc18_29486, undefined, t52958, uint32_t(3)); })}; call(css12_29485, undefined, t52957, uint32_t(1)); }); set(c2_29484, NM(27), t52959, SITE(33135)); t52959; });
(void)({ const Value t52960 = c2_29484; invoke(t52960, NM(204), SITE(33136), nullptr, uint32_t(0)); });
(void)({ const Value t52962 = ({ const Value t52961[] = {get(K2_29483, NM(49), SITE(33137)), Value(0.5)}; call(css12_29485, undefined, t52961, uint32_t(2)); }); set(c2_29484, NM(289), t52962, SITE(33138)); t52962; });
(void)({ const double t52963 = 0.8; set(c2_29484, NM(290), Value(t52963), SITE(33139)); t52963; });
(void)({ const Value t52964 = c2_29484; invoke(t52964, NM(291), SITE(33140), nullptr, uint32_t(0)); });
(void)({ const Value t52965 = c2_29484; invoke(t52965, NM(119), SITE(33141), nullptr, uint32_t(0)); });
for (Walk t52966(listed({listed({Value(a0_29501), Value(Jmin(b0_29502, (num(gone2_29503) - (G22_29497 * 1.5))))}), listed({Value(Jmax(a0_29501, num(add(gone2_29503, Value((G22_29497 * 1.5)))))), Value(b0_29502)})})); t52966.next();) { const Value t52967 = listOf(t52966.now()); Value p_29513 = element(t52967, 0.0); Value q2_29514 = element(t52967, 1.0);
if (less(q2_29514, p_29513, 1)) {
(void)({ const Value t52968 = c2_29484; ({ const Value t52969[] = {({ const Value t52970[] = {p_29513, Value(z_29494)}; call(PX_29488, undefined, t52970, uint32_t(2)); }), y_29506, Value(((num(q2_29514) - num(p_29513)) * m3_29495)), Value((1.0 * m3_29495))}; invoke(t52968, NM(120), SITE(33142), t52969, uint32_t(4)); }); });
}
}
(void)({ const Value t52972 = ({ const Value t52971[] = {col_29505}; call(css12_29485, undefined, t52971, uint32_t(1)); }); set(c2_29484, NM(27), t52972, SITE(33143)); t52972; });
(void)({ const Value t52973 = c2_29484; invoke(t52973, NM(204), SITE(33144), nullptr, uint32_t(0)); });
(void)({ const Value t52974 = c2_29484; invoke(t52974, NM(291), SITE(33145), nullptr, uint32_t(0)); });
(void)({ const Value t52975 = c2_29484; invoke(t52975, NM(119), SITE(33146), nullptr, uint32_t(0)); });
{ double i_29515 = std::floor((a0_29501 / 6.5));
for (; (i_29515 <= (b0_29502 / 6.5)); (i_29515 = (i_29515 + 1.0))) {
{
double X_29516 = (i_29515 * 6.5);
if ((((f3269(X_29516, gone2_29503, G22_29497) || f3269((X_29516 + 6.5), gone2_29503, G22_29497)) || less(Value(X_29516), add(get(b_29500, NM(103), SITE(33147)), Value(40.0)), 0)) || (X_29516 > (num(get(b_29500, NM(101), SITE(33148))) - 46.0)))) {
continue;
}
Value x_29517 = ({ const Value t52977[] = {Value(X_29516), Value(z_29494)}; call(PX_29488, undefined, t52977, uint32_t(2)); }); Value x2_29518 = ({ const Value t52978[] = {Value((X_29516 + 6.5)), Value(z_29494)}; call(PX_29488, undefined, t52978, uint32_t(2)); });
(void)({ const Value t52979 = c2_29484; ({ const Value t52980[] = {x_29517, y_29506}; invoke(t52979, NM(326), SITE(33149), t52980, uint32_t(2)); }); });
(void)({ const Value t52981 = c2_29484; ({ const Value t52982[] = {x_29517, Value((num(y_29506) - (1.1 * m3_29495)))}; invoke(t52981, NM(276), SITE(33150), t52982, uint32_t(2)); }); });
(void)({ const Value t52983 = c2_29484; ({ const Value t52984[] = {x_29517, Value((num(y_29506) - (1.0 * m3_29495)))}; invoke(t52983, NM(326), SITE(33151), t52984, uint32_t(2)); }); });
(void)({ const Value t52985 = c2_29484; ({ const Value t52986[] = {x2_29518, Value((num(y_29506) - (1.0 * m3_29495)))}; invoke(t52985, NM(276), SITE(33152), t52986, uint32_t(2)); }); });
(void)({ const Value t52987 = c2_29484; ({ const Value t52988[] = {x_29517, Value((num(y_29506) - (0.55 * m3_29495)))}; invoke(t52987, NM(326), SITE(33153), t52988, uint32_t(2)); }); });
(void)({ const Value t52989 = c2_29484; ({ const Value t52990[] = {x2_29518, Value((num(y_29506) - (0.55 * m3_29495)))}; invoke(t52989, NM(276), SITE(33154), t52990, uint32_t(2)); }); });
}
} }
(void)({ const Value t52995 = ({ const Value t52991[] = {({ const Value t52992[] = {({ const Value t52993 = L5_29487; ({ const Value t52994[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t52993, NM(193), SITE(33155), t52994, uint32_t(1)); }); }), get(L5_29487, NM(49), SITE(33156)), Value(0.3)}; call(mixc18_29486, undefined, t52992, uint32_t(3)); }), Value(0.75)}; call(css12_29485, undefined, t52991, uint32_t(2)); }); set(c2_29484, NM(289), t52995, SITE(33157)); t52995; });
(void)({ const double t52996 = 0.9; set(c2_29484, NM(290), Value(t52996), SITE(33158)); t52996; });
(void)({ const Value t52997 = c2_29484; invoke(t52997, NM(291), SITE(33159), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 110533
Value w3286(const Call& c) { (void)c;   const Value c2_29722 = c.fn->held_()[0]; const Value P15_29714 = c.fn->held_()[1]; const Value a2_29715 = c.fn->held_()[2]; const Value h4_29716 = c.fn->held_()[3];  const Value t53364 = listOf(c[0]); Value x_29731 = element(t53364, 0.0); Value y_29732 = element(t53364, 1.0); Value i_29733 = c[1]; 
return ({ const Value t53365 = c2_29722; const Value t53366 = element(t53365, (truthy(i_29733) ? TX(257) : TX(258))); ({ const Value t53367[] = {({ const Value t53368 = P15_29714; ({ const Value t53369[] = {add(a2_29715, Value((num(x_29731) * num(h4_29716))))}; invoke(t53368, NM(477), SITE(33417), t53369, uint32_t(1)); }); }), ({ const Value t53370 = P15_29714; ({ const Value t53371[] = {Value((num(y_29732) * num(h4_29716)))}; invoke(t53370, NM(560), SITE(33418), t53371, uint32_t(1)); }); })}; call(t53366, t53365, t53367, uint32_t(2)); }); });
}
// function 111949
Value w3338(const Call& c) { (void)c;   const double a2_30190 = num(c.fn->held_()[0]); const double b_30191 = num(c.fn->held_()[1]);  const Value t54383 = listOf(c[0]); Value x_30196 = element(t54383, 0.0); Value y_30197 = element(t54383, 1.0); 
return listed({Value(Jmin(num(x_30196), (a2_30190 + b_30191))), y_30197});
}
// fly2 114928
Value w3366(const Call& c) { Globals& G = *now_; (void)c;     Value world_30446 = c[0]; Value who3_30447 = c[1]; Value X_30448 = c[2]; Value v_30449 = c[3]; Value t_30450 = c[4]; const Value t55096 = c[5]; needObject(t55096); Value t55097 = get(t55096, NM(3), SITE(34267)); if (t55097.undef()) t55097 = Value(90.0); Value most2_30451 = t55097; Value t55098 = get(t55096, NM(551), SITE(34268)); if (t55098.undef()) t55098 = Value(function(w3367, "much2", 0, {}, 2)); Value much2_30452 = t55098; Value t55099 = get(t55096, NM(158), SITE(34269)); if (t55099.undef()) t55099 = Value(40.0); Value back6_30453 = t55099; Value r4_30454 = get(t55096, NM(61), SITE(34270)); 
Value all6_30455 = ({ const Value t55100 = G.flights_3575; ({ const Value t55101[] = {world_30446}; invoke(t55100, NM(75), SITE(34271), t55101, uint32_t(1)); }); });
if (!truthy(all6_30455)) {
(void)({ const Value t55102 = G.flights_3575; ({ const Value t55103[] = {world_30446, (all6_30455 = construct(global(NM(679), SITE(34272)), nullptr, uint32_t(0)))}; invoke(t55102, NM(76), SITE(34273), t55103, uint32_t(2)); }); });
}
if (less(get(all6_30455, NM(111), SITE(34274)), Value(60.0), 1)) {
{
for (Walk t55104(all6_30455); t55104.next();) { const Value t55105 = listOf(t55104.now()); Value k_30459 = element(t55105, 0.0); Value q2_30460 = element(t55105, 1.0);
if ((std::fabs((num(t_30450) - num(get(q2_30460, NM(174), SITE(34275))))) > 4.0)) {
(void)({ const Value t55106 = all6_30455; ({ const Value t55107[] = {k_30459}; invoke(t55106, NM(115), SITE(34276), t55107, uint32_t(1)); }); });
}
}
}
}
Value f3_30456 = ({ const Value t55108 = all6_30455; ({ const Value t55109[] = {who3_30447}; invoke(t55108, NM(75), SITE(34277), t55109, uint32_t(1)); }); });
double dt_30457 = (truthy(f3_30456) ? (num(t_30450) - num(get(f3_30456, NM(174), SITE(34278)))) : 0.0); double run9_30458 = (truthy(f3_30456) ? (num(X_30448) - num(get(f3_30456, NM(477), SITE(34279)))) : 0.0);
if ((((!truthy(f3_30456) || (dt_30457 < 0.0)) || (dt_30457 > 0.5)) || (std::fabs(run9_30458) > (40.0 + std::fabs(num(v_30449)))))) {
{
(void)({ const Value t55110 = all6_30455; ({ const Value t55111[] = {who3_30447, (f3_30456 = ({ const Value t55112[] = {X_30448, t_30450}; call(G.fresh_3576, undefined, t55112, uint32_t(2)); }))}; invoke(t55110, NM(76), SITE(34280), t55111, uint32_t(2)); }); });
return get(f3_30456, NM(117), SITE(34281));
}
}
if ((dt_30457 > 0.0)) {
{
if ((std::fabs(num(v_30449)) > 3.0)) {
{
double s2_30461 = ({ const double t55113 = Jsign(run9_30458); truthy(t55113) ? t55113 : 1.0; }); double n0_30462 = std::floor(({ double t55114 = (num(get(f3_30456, NM(477), SITE(34282))) * s2_30461); (t55114 / G.STEP8_3578); })); double n12_30463 = std::floor(({ double t55115 = (num(X_30448) * s2_30461); (t55115 / G.STEP8_3578); })); double first4_30464 = Jmax((n0_30462 + 1.0), (n12_30463 - num(most2_30451)));
{ double i_30465 = first4_30464;
for (; (i_30465 <= n12_30463); (i_30465 = (i_30465 + 1.0))) {
{
double at19_30466 = (({ double t55117 = i_30465; (t55117 * G.STEP8_3578); }) * s2_30461); double u_30467 = Jmin(1.0, Jmax(0.0, ({ double t55119 = (at19_30466 - num(get(f3_30456, NM(477), SITE(34283)))); (t55119 / ({ const double t55118 = run9_30458; truthy(t55118) ? t55118 : 1.0; })); }))); double id_30468 = ({ const Value t55120 = f3_30456; const double t55122 = num(get(t55120, NM(126), SITE(34284))); const double t55123 = (t55122 + 1.0); set(t55120, NM(126), Value(t55123), SITE(34285)); t55122; });
if (({ Value t55126 = ({ const Value t55124[] = {Value(id_30468), Value(1.0)}; call(r4_30454, undefined, t55124, uint32_t(2)); }); less(t55126, ({ const Value t55125[] = {Value(at19_30466)}; call(much2_30452, undefined, t55125, uint32_t(1)); }), 1); })) {
continue;
}
double a2_30469 = (0.04 + (0.32 * Jpow(num(({ const Value t55127[] = {Value(id_30468), Value(2.0)}; call(r4_30454, undefined, t55127, uint32_t(2)); })), 2.0))); double k_30470 = (std::fabs(num(v_30449)) * (0.45 + (0.55 * num(({ const Value t55128[] = {Value(id_30468), Value(3.0)}; call(r4_30454, undefined, t55128, uint32_t(2)); })))));
(void)({ const Value t55129 = get(f3_30456, NM(117), SITE(34286)); ({ const Value t55130[] = {made(SHAPE(540), {Value(at19_30466), add(get(f3_30456, NM(174), SITE(34287)), Value((u_30467 * dt_30457))), Value(((s2_30461 * k_30470) * (1.0 - std::cos(a2_30469)))), Value((k_30470 * std::sin(a2_30469))), ({ const Value t55131[] = {Value(id_30468), Value(4.0)}; call(r4_30454, undefined, t55131, uint32_t(2)); }), Value(id_30468)})}; invoke(t55129, NM(2), SITE(34288), t55130, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t55132 = X_30448; set(f3_30456, NM(477), t55132, SITE(34289)); t55132; });
(void)({ const Value t55133 = t_30450; set(f3_30456, NM(174), t55133, SITE(34290)); t55133; });
(void)({ Value t55137 = f3_30456; ({ const Value t55136 = ({ const Value t55134 = get(f3_30456, NM(117), SITE(34291)); ({ const Value t55135[] = {Value(function(w3368, "", 1, {t_30450, X_30448, back6_30453}, 2))}; invoke(t55134, NM(70), SITE(34292), t55135, uint32_t(1)); }); }); set(t55137, NM(117), t55136, SITE(34293)); t55136; }); });
if (less(lengthOf(get(f3_30456, NM(117), SITE(34294)), SITE(34295)), most2_30451, 1)) {
(void)({ const Value t55138 = get(f3_30456, NM(117), SITE(34296)); ({ const Value t55139[] = {Value(0.0), Value((num(lengthOf(get(f3_30456, NM(117), SITE(34297)), SITE(34298))) - num(most2_30451)))}; invoke(t55138, NM(526), SITE(34299), t55139, uint32_t(2)); }); });
}
}
}
return get(f3_30456, NM(117), SITE(34300));
}
// r4 116763
Value f3417(double n3_30814, Value Q6_30799, Value z_30800, Box* i_30808) { Globals& G = *now_; 
return ({ const Value t55924[] = {get(Q6_30799, NM(492), SITE(34898)), Value((7120.0 + n3_30814)), Value(double(i32(num(z_30800)) | i32(0.0))), i_30808->v}; call(G.hash_268, undefined, t55924, uint32_t(4)); });
}
// function 117346
Value w3482(const Call& c) { (void)c;   const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; const Value st6_31114 = c.fn->held_()[2];   
return f3496(K2_31112, Q6_31113, 40.4, get(st6_31114, NM(1738), SITE(35502)));
}
// function 117364
Value w3491(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31228 = c.fn->held_()[0]; const double n3_31242 = num(c.fn->held_()[1]);  Value q2_31245 = c[0]; 
Value h4_31246 = ({ const Value t56903[] = {q2_31245}; call(G.hx5_3680, undefined, t56903, uint32_t(1)); });
return ({ const Value t56904 = K2_31228; ({ const Value t56905[] = {({ const Value t56906 = K2_31228; ({ const Value t56907[] = {({ const Value t56908 = K2_31228; ({ const Value t56909[] = {({ const Value t56910 = get(K2_31228, NM(207), SITE(35521)); ({ const Value t56911[] = {h4_31246}; invoke(t56910, NM(193), SITE(35522), t56911, uint32_t(1)); }); }), listed({Value(((num(element(h4_31246, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_31246, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_31246, 2.0)) * 0.68) + 3.0))}), Value(n3_31242)}; invoke(t56908, NM(556), SITE(35523), t56909, uint32_t(3)); }); }), get(get(K2_31228, NM(207), SITE(35524)), NM(104), SITE(35525)), Value(0.06)}; invoke(t56906, NM(556), SITE(35526), t56907, uint32_t(3)); }); })}; invoke(t56904, NM(555), SITE(35527), t56905, uint32_t(1)); }); });
}
// litAt 117644
Value f3524(double u_31454, Value mixc18_31436, Value day17_31443) { 
return ({ const Value t57550[] = {({ const Value t57551[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_31454)}; call(mixc18_31436, undefined, t57551, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_31443))))}; call(mixc18_31436, undefined, t57550, uint32_t(3)); });
}
// water4 117775
Value f3534(Value K2_31498, Value Q6_31499, Value day17_31500, Value fog_31501) { Globals& G = *now_; 
const Value t57580 = K2_31498; needObject(t57580); Value c2_31502 = get(t57580, NM(186), SITE(35873)); Value css12_31503 = get(t57580, NM(555), SITE(35874)); Value mixc18_31504 = get(t57580, NM(556), SITE(35875)); double z0_31505 = 498.0; double z1_31506 = 62.0; Value y02_31507 = ({ const Value t57581 = K2_31498; ({ const Value t57582[] = {Value(({ Value t57585 = ({ const Value t57583 = Q6_31499; ({ const Value t57584[] = {get(K2_31498, NM(103), SITE(35876))}; invoke(t57583, NM(640), SITE(35877), t57584, uint32_t(1)); }); }); (num(t57585) - G.DEEP2_3717); })), Value(z0_31505)}; invoke(t57581, NM(593), SITE(35878), t57582, uint32_t(2)); }); }); Value y12_31508 = ({ const Value t57586 = K2_31498; ({ const Value t57587[] = {Value(({ Value t57590 = ({ const Value t57588 = Q6_31499; ({ const Value t57589[] = {get(K2_31498, NM(103), SITE(35879))}; invoke(t57588, NM(640), SITE(35880), t57589, uint32_t(1)); }); }); (num(t57590) - G.DEEP2_3717); })), Value(z1_31506)}; invoke(t57586, NM(593), SITE(35881), t57587, uint32_t(2)); }); }); Value g_31509 = ({ const Value t57591 = c2_31502; ({ const Value t57592[] = {Value(0.0), y02_31507, Value(0.0), y12_31508}; invoke(t57591, NM(301), SITE(35882), t57592, uint32_t(4)); }); }); Value dark5_31510 = ({ const Value t57593[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_31500}; call(mixc18_31504, undefined, t57593, uint32_t(3)); });
(void)({ const Value t57594 = g_31509; ({ const Value t57595[] = {Value(0.0), ({ const Value t57596[] = {({ const Value t57597[] = {dark5_31510, fog_31501, Value(0.75)}; call(mixc18_31504, undefined, t57597, uint32_t(3)); })}; call(css12_31503, undefined, t57596, uint32_t(1)); })}; invoke(t57594, NM(45), SITE(35883), t57595, uint32_t(2)); }); });
(void)({ const Value t57598 = g_31509; ({ const Value t57599[] = {Value(0.25), ({ const Value t57600[] = {({ const Value t57601[] = {dark5_31510, fog_31501, Value(0.4)}; call(mixc18_31504, undefined, t57601, uint32_t(3)); })}; call(css12_31503, undefined, t57600, uint32_t(1)); })}; invoke(t57598, NM(45), SITE(35884), t57599, uint32_t(2)); }); });
(void)({ const Value t57602 = g_31509; ({ const Value t57603[] = {Value(1.0), ({ const Value t57604[] = {dark5_31510}; call(css12_31503, undefined, t57604, uint32_t(1)); })}; invoke(t57602, NM(45), SITE(35885), t57603, uint32_t(2)); }); });
(void)({ const Value t57605 = c2_31502; invoke(t57605, NM(35), SITE(35886), nullptr, uint32_t(0)); });
(void)({ const Value t57606 = c2_31502; invoke(t57606, NM(119), SITE(35887), nullptr, uint32_t(0)); });
(void)({ const Value t57607 = c2_31502; ({ const Value t57608[] = {get(get(K2_31498, NM(476), SITE(35888)), NM(7), SITE(35889)), y02_31507, Value(({ Value t57609 = get(K2_31498, NM(595), SITE(35890)); (num(t57609) - num(get(get(K2_31498, NM(476), SITE(35891)), NM(7), SITE(35892)))); })), Value(((num(y12_31508) - num(y02_31507)) + 9.0))}; invoke(t57607, NM(120), SITE(35893), t57608, uint32_t(4)); }); });
(void)({ const Value t57610 = g_31509; set(c2_31502, NM(27), t57610, SITE(35894)); t57610; });
(void)({ const Value t57611 = c2_31502; invoke(t57611, NM(204), SITE(35895), nullptr, uint32_t(0)); });
(void)({ const Value t57612 = c2_31502; invoke(t57612, NM(121), SITE(35896), nullptr, uint32_t(0)); });
double cell3_31511 = 52.0; double z_31512 = 585.0; const Value t57614 = listOf(({ const Value t57613[] = {K2_31498, Value(z_31512), Value(46.0)}; call(G.span3_3681, undefined, t57613, uint32_t(3)); })); Value x02_31513 = element(t57614, 0.0); Value x12_31514 = element(t57614, 1.0);
{ Box* i_31515 = box(Value(std::floor((num(x02_31513) / cell3_31511))));
for (bool t57615 = false;; t57615 = true) { if (t57615) { i_31515 = box(i_31515->v); (i_31515->v = Value((num(i_31515->v) + 1.0)));
 } if (!({ Value t57616 = i_31515->v; less(t57616, Value(std::ceil((num(x12_31514) / cell3_31511))), 2); })) break;
{

if (less(f3535(0.0, Q6_31499, z_31512, i_31515), Value(0.7), 1)) {
continue;
}
double X_31517 = (num(({ Value t57617 = add(i_31515->v, Value(0.5)); add(t57617, Value((0.3 * (num(f3535(1.0, Q6_31499, z_31512, i_31515)) - 0.5)))); })) * cell3_31511); Value D11_31518 = ({ double t57618 = double(i32((num(f3535(2.0, Q6_31499, z_31512, i_31515)) * 9.0)) | i32(0.0)); f3412(Q6_31499, Value(z_31512), t57618, made(SHAPE(574), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t57621 = (X_31517 - (num(get(D11_31518, NM(4), SITE(35897))) / 2.0)); less(Value(t57621), add(({ const Value t57619 = Q6_31499; ({ const Value t57620[] = {Value(z_31512)}; invoke(t57619, NM(60), SITE(35898), t57620, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t57624 = (X_31517 + (num(get(D11_31518, NM(4), SITE(35899))) / 2.0)); (t57624 > (num(({ const Value t57622 = Q6_31499; ({ const Value t57623[] = {Value(z_31512)}; invoke(t57622, NM(129), SITE(35900), t57623, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t57627 = get(D11_31518, NM(140), SITE(35901)); less(t57627, ({ const Value t57625 = Q6_31499; ({ const Value t57626[] = {Value(X_31517), Value(z_31512)}; invoke(t57625, NM(1306), SITE(35902), t57626, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3419(K2_31498, Q6_31499, D11_31518, X_31517, Value(z_31512), made(SHAPE(575), {Value(G.DEEP2_3717)}));
}
} }
{
double cell4_31520 = 200.0; double z2_31521 = 520.0;
{ double i_31522 = std::floor((num(element(({ const Value t57629[] = {K2_31498, Value(z2_31521), Value(cell4_31520)}; call(G.span3_3681, undefined, t57629, uint32_t(3)); }), 0.0)) / cell4_31520));
for (; ({ double t57631 = i_31522; (t57631 <= std::ceil((num(element(({ const Value t57630[] = {K2_31498, Value(z2_31521), Value(cell4_31520)}; call(G.span3_3681, undefined, t57630, uint32_t(3)); }), 1.0)) / cell4_31520))); }); (i_31522 = (i_31522 + 1.0))) {
{
double X_31523 = (i_31522 * cell4_31520); Value R6_31524 = ({ const Value t57632 = Q6_31499; ({ const Value t57633[] = {Value((X_31523 + 50.0)), Value(z2_31521)}; invoke(t57632, NM(565), SITE(35903), t57633, uint32_t(2)); }); });
if (less(R6_31524, Value(30.0), 0)) {
continue;
}
Value xa_31525 = ({ const Value t57634 = K2_31498; ({ const Value t57635[] = {Value(X_31523), Value(z2_31521)}; invoke(t57634, NM(592), SITE(35904), t57635, uint32_t(2)); }); }); Value xb_31526 = ({ const Value t57636 = K2_31498; ({ const Value t57637[] = {Value((X_31523 + 112.0)), Value(z2_31521)}; invoke(t57636, NM(592), SITE(35905), t57637, uint32_t(2)); }); }); Value y_31527 = ({ const Value t57638 = K2_31498; ({ const Value t57639[] = {Value(((({ Value t57642 = ({ const Value t57640 = Q6_31499; ({ const Value t57641[] = {Value(X_31523)}; invoke(t57640, NM(640), SITE(35906), t57641, uint32_t(1)); }); }); (num(t57642) - (2.0 * G.DEEP2_3717)); }) - num(R6_31524)) + 5.0)), Value(z2_31521)}; invoke(t57638, NM(593), SITE(35907), t57639, uint32_t(2)); }); });
(void)({ const Value t57645 = ({ const Value t57643[] = {({ const Value t57644[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31500}; call(mixc18_31504, undefined, t57644, uint32_t(3)); }), Value(0.3)}; call(css12_31503, undefined, t57643, uint32_t(2)); }); set(c2_31502, NM(27), t57645, SITE(35908)); t57645; });
{ double e_31528 = 0.0;
for (; (e_31528 < 7.0); (e_31528 = (e_31528 + 1.0))) {
(void)({ const Value t57647 = c2_31502; ({ const Value t57648[] = {Value(({ double t57650 = (num(xa_31525) - (3.0 * e_31528)); (t57650 + (5.0 * num(({ const Value t57649[] = {Value(4.0), Value(e_31528), Value((num(get(K2_31498, NM(502), SITE(35909))) * 0.3))}; call(G.noise_269, undefined, t57649, uint32_t(3)); })))); })), Value(({ double t57651 = (num(y_31527) - 9.0); (t57651 + (e_31528 * 3.4)); })), Value(({ double t57652 = (num(xb_31526) - num(xa_31525)); (t57652 + (5.0 * e_31528)); })), Value(1.5)}; invoke(t57647, NM(46), SITE(35910), t57648, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t57653 = c2_31502; invoke(t57653, NM(40), SITE(35911), nullptr, uint32_t(0)); });
return undefined;
}
// function 118055
Value w3560(const Call& c) { (void)c;   const Value c2_31697 = c.fn->held_()[0];  Value q2_31722 = c[0]; Value i_31723 = c[1]; 
return ({ const Value t58190 = c2_31697; const Value t58191 = element(t58190, (truthy(i_31723) ? TX(257) : TX(258))); ({ const Value t58192[] = {element(q2_31722, 0.0), element(q2_31722, 1.0)}; call(t58191, t58190, t58192, uint32_t(2)); }); });
}
// nebula 118591
Value f3624(Value sd_32093) { Globals& G = *now_; 
if (!equal(({ Value t58939; t58939 = ({ const Value t58940 = G.cloudy2_3739; if (t58940.none()) goto L58938; get(t58940, NM(1723), SITE(36770)); }); L58938: t58939; }), sd_32093)) {
{
(void)(G.cloudy2_3739 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_32097 = ({ const Value t58941 = global(NM(5), SITE(36771)); ({ const Value t58942[] = {TX(19)}; invoke(t58941, NM(41), SITE(36772), t58942, uint32_t(1)); }); });
(void)({ const double t58943 = G.NW_3740; set(el2_32097, NM(29), Value(t58943), SITE(36773)); t58943; });
(void)({ const double t58944 = G.NT_3742; set(el2_32097, NM(42), Value(t58944), SITE(36774)); t58944; });
Value g_32098 = ({ const Value t58945 = el2_32097; ({ const Value t58946[] = {TX(20)}; invoke(t58945, NM(43), SITE(36775), t58946, uint32_t(1)); }); }); Value im2_32099 = ({ Value t58948; t58948 = ({ const Value t58949 = g_32098; if (t58949.none()) goto L58947; const Value t58950 = get(t58949, NM(871), SITE(36776)); if (t58950.none()) goto L58947; ({ const Value t58951[] = {Value(G.NW_3740), Value(G.NT_3742)}; call(t58950, t58949, t58951, uint32_t(2)); }); }); L58947: t58948; });
if (!truthy(({ Value t58953; t58953 = ({ const Value t58954 = im2_32099; if (t58954.none()) goto L58952; get(t58954, NM(235), SITE(36777)); }); L58952: t58953; }))) {
return null;
}
(void)(G.cloudy2_3739 = made(SHAPE(584), {sd_32093, el2_32097, g_32098, im2_32099, Value(0.0)}));
}
}
Value q2_32094 = G.cloudy2_3739;
if (({ Value t58955 = get(q2_32094, NM(632), SITE(36778)); less(t58955, Value(G.NT_3742), 3); })) {
return get(q2_32094, NM(605), SITE(36779));
}
Value im_32096 = get(q2_32094, NM(1748), SITE(36780));
{ double n3_32109 = 0.0;
for (; ((n3_32109 < 6.0) && ({ Value t58961 = get(q2_32094, NM(632), SITE(36783)); less(t58961, Value(G.NT_3742), 0); })); (n3_32109 = (n3_32109 + 1.0)), ({ const Value t58956 = q2_32094; const Value t58958 = get(t58956, NM(632), SITE(36781)); const double t58959 = (num(t58958) + 1.0); set(t58956, NM(632), Value(t58959), SITE(36782)); t58959; })) {
{ double i_32110 = 0.0;
for (; ({ double t58963 = i_32110; (t58963 < G.NW_3740); }); (i_32110 = (i_32110 + 1.0))) {
{
Value j_32111 = get(q2_32094, NM(632), SITE(36784)); double x_32112 = ({ double t58965 = ({ double t58964 = i_32110; (t58964 / G.NW_3740); }); (t58965 * G.TAU50_3726); }); double y_32113 = (((num(j_32111) / G.NH_3741) - 0.5) * 2.0); double line10_32114 = ((y_32113 + 0.42) - (0.52 * std::sin((x_32112 + 1.0)))); double o_32115 = (({ double t58966 = (num(j_32111) * G.NW_3740); (t58966 + i_32110); }) * 4.0);
if ((std::fabs(line10_32114) > 0.75)) {
{
(void)({ const double t58967 = 0.0; put(get(im_32096, NM(235), SITE(36785)), Value((o_32115 + 3.0)), Value(t58967)); t58967; });
continue;
}
}
double f1_32116 = f3625(3300.0, (x_32112 * 1.4), (y_32113 * 2.4), sd_32093); double f22_32117 = f3625(3330.0, ((x_32112 * 2.0) + 2.0), (y_32113 * 3.0), sd_32093); double w_32118 = (line10_32114 + (0.07 * f1_32116)); double band7_32119 = ((0.62 * std::exp((-Jpow((w_32118 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_32114 / 0.3), 2.0))))); double core2_32120 = (std::exp((-Jpow((w_32118 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_32112 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_32121 = (num(({ const Value t58968[] = {Value((f22_32117 + (0.3 * f1_32116))), Value((-0.2)), Value(0.35)}; call(G.ease_267, undefined, t58968, uint32_t(3)); })) * std::exp((-Jpow(((line10_32114 - (0.06 * f22_32117)) / 0.07), 2.0)))); double k_32122 = (((band7_32119 + (0.45 * core2_32120)) * ({ double t58971 = (0.22 + (0.55 * num(({ const Value t58969[] = {Value(f1_32116), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t58969, uint32_t(3)); })))); (t58971 + (0.5 * num(({ const Value t58970[] = {Value(f22_32117), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t58970, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_32121)));
(void)({ const double t58972 = 150.0; put(get(im_32096, NM(235), SITE(36786)), Value(o_32115), Value(t58972)); t58972; });
(void)({ const double t58973 = (152.0 - (6.0 * core2_32120)); put(get(im_32096, NM(235), SITE(36787)), Value((o_32115 + 1.0)), Value(t58973)); t58973; });
(void)({ const double t58974 = (170.0 - (40.0 * core2_32120)); put(get(im_32096, NM(235), SITE(36788)), Value((o_32115 + 2.0)), Value(t58974)); t58974; });
(void)({ const double t58975 = (215.0 * (1.0 - std::exp(((-1.3) * k_32122)))); put(get(im_32096, NM(235), SITE(36789)), Value((o_32115 + 3.0)), Value(t58975)); t58975; });
}
} }
} }
if (({ Value t58976 = get(q2_32094, NM(632), SITE(36790)); less(t58976, Value(G.NT_3742), 3); })) {
(void)({ const Value t58977 = get(q2_32094, NM(127), SITE(36791)); ({ const Value t58978[] = {im_32096, Value(0.0), Value(0.0)}; invoke(t58977, NM(243), SITE(36792), t58978, uint32_t(3)); }); });
}
return null;
}
// function 120319
Value w3682(const Call& c) { (void)c;   const Value a2_32624 = c.fn->held_()[0]; const Value b_32625 = c.fn->held_()[1]; const double H7_32629 = num(c.fn->held_()[2]);  Value u_32632 = c[0]; 
return listed({listed({add(a2_32624, Value(((num(b_32625) - num(a2_32624)) * num(u_32632)))), Value(0.3)}), listed({add(a2_32624, Value(((num(b_32625) - num(a2_32624)) * num(u_32632)))), Value((H7_32629 - 0.12))})});
}
// function 122240
Value w3752(const Call& c) { (void)c;   const Value c2_33090 = c.fn->held_()[0]; const Value x_33101 = c.fn->held_()[1]; const double u_33102 = num(c.fn->held_()[2]); const Value base11_33105 = c.fn->held_()[3]; const Value css12_33092 = c.fn->held_()[4]; const Value mixc18_33093 = c.fn->held_()[5]; const Value rock3_33110 = c.fn->held_()[6]; const Value L5_33091 = c.fn->held_()[7]; const Value far8_33097 = c.fn->held_()[8];  Value sun_33144 = c[0]; Value share9_33145 = c[1]; 
(void)({ const Value t61197 = c2_33090; invoke(t61197, NM(119), SITE(38144), nullptr, uint32_t(0)); });
{ double i_33146 = 0.0;
for (; (i_33146 <= 30.0); (i_33146 = (i_33146 + 1.0))) {
{
double r4_33147 = ((i_33146 / 30.0) * 9.0);
(void)({ const Value t61199 = c2_33090; const Value t61200 = element(t61199, (truthy(i_33146) ? TX(257) : TX(258))); ({ const Value t61201[] = {Value((num(x_33101) - ((num(sun_33144) * r4_33147) * u_33102))), Value(f3747((f3748(Value(((-num(sun_33144)) * r4_33147)), far8_33097) - 380.0), base11_33105, u_33102))}; call(t61200, t61199, t61201, uint32_t(2)); }); });
}
} }
(void)({ const Value t61202 = c2_33090; ({ const Value t61203[] = {Value((num(x_33101) - ((num(sun_33144) * 3.2) * u_33102))), base11_33105}; invoke(t61202, NM(276), SITE(38145), t61203, uint32_t(2)); }); });
(void)({ const Value t61204 = c2_33090; ({ const Value t61205[] = {add(x_33101, Value(((num(sun_33144) * 0.5) * u_33102))), base11_33105}; invoke(t61204, NM(276), SITE(38146), t61205, uint32_t(2)); }); });
(void)({ const Value t61206 = c2_33090; ({ const Value t61207[] = {Value((num(x_33101) - ((num(sun_33144) * 0.5) * u_33102))), Value(f3747(1700.0, base11_33105, u_33102))}; invoke(t61206, NM(276), SITE(38147), t61207, uint32_t(2)); }); });
(void)({ const Value t61208 = c2_33090; ({ const Value t61209[] = {add(x_33101, Value(((num(sun_33144) * 0.12) * u_33102))), Value(f3747(2700.0, base11_33105, u_33102))}; invoke(t61208, NM(276), SITE(38148), t61209, uint32_t(2)); }); });
(void)({ const Value t61210 = c2_33090; invoke(t61210, NM(277), SITE(38149), nullptr, uint32_t(0)); });
(void)({ const Value t61214 = ({ const Value t61211[] = {({ const Value t61212[] = {rock3_33110, ({ const Value t61213[] = {get(L5_33091, NM(13), SITE(38150)), get(L5_33091, NM(104), SITE(38151)), Value(0.4)}; call(mixc18_33093, undefined, t61213, uint32_t(3)); }), Value(0.5)}; call(mixc18_33093, undefined, t61212, uint32_t(3)); }), Value((((0.3 * num(get(L5_33091, NM(575), SITE(38152)))) + 0.1) * num(share9_33145)))}; call(css12_33092, undefined, t61211, uint32_t(2)); }); set(c2_33090, NM(27), t61214, SITE(38153)); t61214; });
(void)({ const Value t61215 = c2_33090; invoke(t61215, NM(204), SITE(38154), nullptr, uint32_t(0)); });
return undefined;
}
// baybridge 122954
Value f3813(Value K2_33680, Value X_33681, double D11_33682) { Globals& G = *now_; if (missing(D11_33682)) D11_33682 = 960.0; 
const Value t62248 = K2_33680; needObject(t62248); Value L5_33683 = get(t62248, NM(207), SITE(38802)); Value mixc18_33684 = get(t62248, NM(556), SITE(38803)); Value css12_33685 = get(t62248, NM(555), SITE(38804)); Value tone3_33686 = get(t62248, NM(372), SITE(38805)); double m3_33687 = ({ Value t62249 = get(K2_33680, NM(116), SITE(38806)); (num(t62249) / num(add(Value(D11_33682), get(K2_33680, NM(587), SITE(38807))))); }); Value x_33688 = ({ const Value t62250 = K2_33680; ({ const Value t62251[] = {X_33681, Value(D11_33682)}; invoke(t62250, NM(592), SITE(38808), t62251, uint32_t(2)); }); }); double W9_33689 = 760.0;
if ((less(x_33688, Value((num(get(get(K2_33680, NM(476), SITE(38809)), NM(7), SITE(38810))) - (W9_33689 * m3_33687))), 0) || less(x_33688, add(get(K2_33680, NM(595), SITE(38811)), Value((W9_33689 * m3_33687))), 1))) {
return undefined;
}
Value n3_33690 = ({ const Value t62252[] = {K2_33680}; call(G.eve3_3904, undefined, t62252, uint32_t(1)); }); double dim15_33691 = (0.3 * (1.0 - num(get(L5_33683, NM(576), SITE(38812))))); Value pale2_33692 = ({ const Value t62253[] = {({ const Value t62254[] = {({ const Value t62255[] = {({ const Value t62256[] = {Value(D11_33682), ({ const Value t62257 = L5_33683; ({ const Value t62258[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t62257, NM(193), SITE(38813), t62258, uint32_t(1)); }); })}; call(tone3_33686, undefined, t62256, uint32_t(2)); }), get(L5_33683, NM(104), SITE(38814)), Value(dim15_33691)}; call(mixc18_33684, undefined, t62255, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33690)))}; call(mixc18_33684, undefined, t62254, uint32_t(3)); })}; call(css12_33685, undefined, t62253, uint32_t(1)); }); Value steel_33693 = ({ const Value t62259[] = {({ const Value t62260[] = {({ const Value t62261[] = {({ const Value t62262[] = {Value(D11_33682), ({ const Value t62263 = L5_33683; ({ const Value t62264[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t62263, NM(193), SITE(38815), t62264, uint32_t(1)); }); })}; call(tone3_33686, undefined, t62262, uint32_t(2)); }), get(L5_33683, NM(104), SITE(38816)), Value(dim15_33691)}; call(mixc18_33684, undefined, t62261, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33690)))}; call(mixc18_33684, undefined, t62260, uint32_t(3)); })}; call(css12_33685, undefined, t62259, uint32_t(1)); }); Value P15_33694 = ({ const Value t62265[] = {K2_33680, x_33688, ({ const Value t62266 = K2_33680; ({ const Value t62267[] = {Value(0.0), Value(D11_33682)}; invoke(t62266, NM(593), SITE(38817), t62267, uint32_t(2)); }); }), Value(m3_33687), TX(308)}; call(G.pen6_3895, undefined, t62265, uint32_t(5)); }); double T6_33695 = 285.0; Value cab3_33696 = Value(array()); Value han_33697 = Value(array()); Value beads_33698 = Value(array());
{ double a2_33703 = (-399.0);
for (; (a2_33703 <= 399.0); (void)(a2_33703 = (a2_33703 + 14.25))) {
{
(void)({ const Value t62269 = cab3_33696; ({ const Value t62270[] = {listed({Value(a2_33703), f3814(a2_33703, T6_33695)})}; invoke(t62269, NM(2), SITE(38818), t62270, uint32_t(1)); }); });
if ((std::fabs(a2_33703) < 392.0)) {
{
(void)({ const Value t62271 = han_33697; ({ const Value t62272[] = {listed({listed({Value(a2_33703), f3814(a2_33703, T6_33695)}), listed({Value(a2_33703), Value(55.0)})})}; invoke(t62271, NM(2), SITE(38819), t62272, uint32_t(1)); }); });
(void)({ const Value t62273 = beads_33698; ({ const Value t62274[] = {listed({Value(a2_33703), f3814(a2_33703, T6_33695)})}; invoke(t62273, NM(2), SITE(38820), t62274, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t62275 = P15_33694; ({ const Value t62276[] = {listed({listed({Value((-W9_33689)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33689), Value(4.0)}), listed({Value(W9_33689), Value(0.0)}), listed({Value((W9_33689 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33689) + 40.0)), Value(0.0)}), listed({Value((-W9_33689)), Value(0.0)})}), steel_33693, Value(false)}; invoke(t62275, NM(562), SITE(38821), t62276, uint32_t(3)); }); });
(void)({ const Value t62277 = P15_33694; ({ const Value t62278[] = {listed({listed({listed({Value((-W9_33689)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33689), Value(8.0)})})}), pale2_33692, Value(Jmax(1.0, (3.0 * m3_33687)))}; invoke(t62277, NM(210), SITE(38822), t62278, uint32_t(3)); }); });
{ double a2_33704 = ((-W9_33689) + 90.0);
for (; (a2_33704 < W9_33689); (void)(a2_33704 = (a2_33704 + 60.0))) {
if ((std::fabs(a2_33704) > 405.0)) {
(void)({ const Value t62280 = P15_33694; ({ const Value t62281[] = {Value((a2_33704 - 3.0)), Value(0.0), Value(6.0), ({ const Value t62282[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33704) - 399.0) / (W9_33689 - 399.0)))}; call(G.mix3_265, undefined, t62282, uint32_t(3)); }), steel_33693, Value(false)}; invoke(t62280, NM(476), SITE(38823), t62281, uint32_t(6)); }); });
}
} }
Value tr_33700 = Value(array());
{ double a2_33705 = (-399.0);
for (; (a2_33705 < 399.0); (void)(a2_33705 = (a2_33705 + 14.25))) {
(void)({ const Value t62284 = tr_33700; ({ const Value t62285[] = {listed({listed({Value(a2_33705), Value(44.0)}), listed({Value((a2_33705 + 7.0)), Value(52.0)}), listed({Value((a2_33705 + 14.25)), Value(44.0)})})}; invoke(t62284, NM(2), SITE(38824), t62285, uint32_t(1)); }); });
} }
(void)({ const Value t62286 = P15_33694; ({ const Value t62287[] = {tr_33700, ({ const Value t62288[] = {({ const Value t62289[] = {get(L5_33683, NM(104), SITE(38825)), get(L5_33683, NM(579), SITE(38826)), Value(0.4)}; call(mixc18_33684, undefined, t62289, uint32_t(3)); }), Value(0.5)}; call(css12_33685, undefined, t62288, uint32_t(2)); }), Value(0.5)}; invoke(t62286, NM(210), SITE(38827), t62287, uint32_t(3)); }); });
(void)({ const Value t62290 = P15_33694; ({ const Value t62291[] = {han_33697, pale2_33692, Value(0.45)}; invoke(t62290, NM(210), SITE(38828), t62291, uint32_t(3)); }); });
(void)({ const Value t62292 = P15_33694; ({ const Value t62293[] = {listed({cab3_33696}), pale2_33692, Value(Jmax(1.0, (2.2 * m3_33687)))}; invoke(t62292, NM(210), SITE(38829), t62293, uint32_t(3)); }); });
for (Walk t62294(listed({Value((-1.0)), Value(1.0)})); t62294.next();) { Value d_33706 = t62294.now();
{
(void)({ const Value t62295 = P15_33694; ({ const Value t62296[] = {listed({listed({Value(((num(d_33706) * T6_33695) - 9.0)), Value(0.0)}), listed({Value(((num(d_33706) * T6_33695) - 5.0)), Value(126.0)}), listed({Value(((num(d_33706) * T6_33695) - 1.6)), Value(126.0)}), listed({Value(((num(d_33706) * T6_33695) - 3.6)), Value(0.0)})}), pale2_33692, Value(false)}; invoke(t62295, NM(562), SITE(38830), t62296, uint32_t(3)); }); });
(void)({ const Value t62297 = P15_33694; ({ const Value t62298[] = {listed({listed({Value(((num(d_33706) * T6_33695) + 9.0)), Value(0.0)}), listed({Value(((num(d_33706) * T6_33695) + 5.0)), Value(126.0)}), listed({Value(((num(d_33706) * T6_33695) + 1.6)), Value(126.0)}), listed({Value(((num(d_33706) * T6_33695) + 3.6)), Value(0.0)})}), pale2_33692, Value(false)}; invoke(t62297, NM(562), SITE(38831), t62298, uint32_t(3)); }); });
for (Walk t62299(listed({Value(62.0), Value(96.0), Value(118.0)})); t62299.next();) { Value h4_33707 = t62299.now();
(void)({ const Value t62300 = P15_33694; ({ const Value t62301[] = {Value(((num(d_33706) * T6_33695) - 6.0)), h4_33707, Value(12.0), Value(4.0), pale2_33692, Value(false)}; invoke(t62300, NM(476), SITE(38832), t62301, uint32_t(6)); }); });
}
(void)({ const Value t62302 = P15_33694; ({ const Value t62303[] = {Value(((num(d_33706) * T6_33695) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33693, Value(false)}; invoke(t62302, NM(476), SITE(38833), t62303, uint32_t(6)); }); });
}
}
if (less(n3_33690, Value(0.03), 1)) {
{
Value d_33708 = ({ const Value t62304[] = {K2_33680}; call(G.dayOf2_3892, undefined, t62304, uint32_t(1)); }); Value q2_33709 = ((less(d_33708, Value(80.0), 1) && less(d_33708, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33710 = ({ Value t62306 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t62306, Jmod(std::floor((num(({ const Value t62305[] = {K2_33680}; call(G.hourOf_3893, undefined, t62305, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t62307[] = {K2_33680, P15_33694, ({ const Value t62308 = beads_33698; ({ const Value t62309[] = {Value(function(w3815, "", 2, {}, 2))}; invoke(t62308, NM(70), SITE(38834), t62309, uint32_t(1)); }); }), ((less(d_33708, Value(334.0), 1) || less(d_33708, Value(6.0), 0)) ? q22_33710 : q2_33709), n3_33690, Value(1.1)}; call(G.lampRow_3234, undefined, t62307, uint32_t(6)); });
const Value t62310 = K2_33680; needObject(t62310); Value c2_33711 = get(t62310, NM(186), SITE(38835));
(void)({ const Value t62312 = ({ const Value t62311[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33690)))}; call(css12_33685, undefined, t62311, uint32_t(2)); }); set(c2_33711, NM(27), t62312, SITE(38836)); t62312; });
{ double e_33714 = 0.0;
for (; (e_33714 < 26.0); (e_33714 = (e_33714 + 1.0))) {
{
double u_33715 = (Jmod((Jmod(({ double t62317 = ({ double t62315 = ({ Value t62314 = get(K2_33680, NM(502), SITE(38837)); (num(t62314) * (truthy(double(i32(e_33714) & i32(1.0))) ? 17.0 : (-15.0))); }); (t62315 + (e_33714 * 61.0)); }); (t62317 + (9.0 * num(({ const Value t62316[] = {Value(4.0), Value(e_33714)}; call(G.hash_268, undefined, t62316, uint32_t(2)); })))); }), (2.0 * W9_33689)) + (2.0 * W9_33689)), (2.0 * W9_33689)) - W9_33689);
(void)({ const Value t62321 = ({ const Value t62318[] = {(truthy(double(i32(e_33714) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t62320 = (0.85 * num(n3_33690)); (t62320 * num(({ const Value t62319[] = {Value(((W9_33689 - std::fabs(u_33715)) / 80.0))}; call(G.clamp4_264, undefined, t62319, uint32_t(1)); }))); }))}; call(css12_33685, undefined, t62318, uint32_t(2)); }); set(c2_33711, NM(27), t62321, SITE(38838)); t62321; });
(void)({ const Value t62322 = c2_33711; ({ const Value t62323[] = {({ const Value t62324 = P15_33694; ({ const Value t62325[] = {Value(u_33715)}; invoke(t62324, NM(477), SITE(38839), t62325, uint32_t(1)); }); }), Value((num(({ const Value t62326 = P15_33694; ({ const Value t62327[] = {({ const Value t62328[] = {Value(54.0), Value(10.0), ({ const Value t62329[] = {Value(std::fabs(u_33715)), Value(399.0), Value(W9_33689)}; call(G.ease_267, undefined, t62329, uint32_t(3)); })}; call(G.mix3_265, undefined, t62328, uint32_t(3)); })}; invoke(t62326, NM(560), SITE(38840), t62327, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t62322, NM(46), SITE(38841), t62323, uint32_t(4)); }); });
}
} }
for (Walk t62330(listed({Value((-1.0)), Value(1.0)})); t62330.next();) { Value e_33716 = t62330.now();
{
(void)({ const Value t62331[] = {K2_33680, ({ const Value t62332 = P15_33694; ({ const Value t62333[] = {Value((num(e_33716) * T6_33695))}; invoke(t62332, NM(477), SITE(38842), t62333, uint32_t(1)); }); }), ({ const Value t62334 = P15_33694; ({ const Value t62335[] = {Value(90.0)}; invoke(t62334, NM(560), SITE(38843), t62335, uint32_t(1)); }); }), Value((60.0 * m3_33687)), G.WHITE25_3884, Value((0.3 * num(n3_33690)))}; call(G.glow3_3175, undefined, t62331, uint32_t(6)); });
(void)({ const Value t62336[] = {K2_33680, ({ const Value t62337 = P15_33694; ({ const Value t62338[] = {Value((num(e_33716) * T6_33695))}; invoke(t62337, NM(477), SITE(38844), t62338, uint32_t(1)); }); }), ({ const Value t62339 = K2_33680; ({ const Value t62340[] = {Value(0.0), Value(D11_33682)}; invoke(t62339, NM(593), SITE(38845), t62340, uint32_t(2)); }); }), Value((12.0 * m3_33687)), Value(26.0), G.WHITE25_3884, Value((0.3 * num(n3_33690)))}; call(G.mirror8_3979, undefined, t62336, uint32_t(7)); });
}
}
}
}
return undefined;
}
// shrine2 123968
Value f3924(Value K2_34394, Value P15_34395, double x_34396, double w_34397, Value o_34398) { Globals& G = *now_; if (missing(o_34398)) o_34398 = Value(object()); 
Value f3_34399 = ({ const Value t64127[] = {K2_34394}; call(G.near6_3171, undefined, t64127, uint32_t(1)); }); Value s2_34400 = ({ const Value t64128 = get(o_34398, NM(103), SITE(39675)); truthy(t64128) ? t64128 : Value(1.0); }); Value red_34401 = get(o_34398, NM(24), SITE(39676)); Value wood5_34402 = ({ const Value t64129[] = {(truthy(red_34401) ? G.VERM_3889 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_34399, undefined, t64129, uint32_t(1)); }); Value top3_34403 = ({ const Value t64130[] = {({ const Value t64133 = get(o_34398, NM(565), SITE(39677)); truthy(t64133) ? t64133 : ({ Value t64132 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_4003, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t64132, ({ const Value t64131[] = {s2_34400, Value(3.0)}; call(G.mod2_3958, undefined, t64131, uint32_t(2)); })); }); })}; call(f3_34399, undefined, t64130, uint32_t(1)); }); double h4_34404 = (w_34397 * 0.3);
(void)({ const Value t64134 = P15_34395; ({ const Value t64135[] = {Value(((x_34396 - (w_34397 / 2.0)) - 0.6)), Value(0.0), Value((w_34397 + 1.2)), Value(0.8), ({ const Value t64136[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34399, undefined, t64136, uint32_t(1)); })}; invoke(t64134, NM(476), SITE(39678), t64135, uint32_t(5)); }); });
(void)({ const Value t64137 = P15_34395; ({ const Value t64138[] = {listed({listed({Value((x_34396 - (w_34397 * 0.18))), Value(0.0)}), listed({Value((x_34396 - (w_34397 * 0.16))), Value(0.8)}), listed({Value((x_34396 + (w_34397 * 0.16))), Value(0.8)}), listed({Value((x_34396 + (w_34397 * 0.18))), Value(0.0)})}), ({ const Value t64139[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_34399, undefined, t64139, uint32_t(1)); })}; invoke(t64137, NM(562), SITE(39679), t64138, uint32_t(2)); }); });
(void)({ const Value t64140[] = {K2_34394, P15_34395, Value(x_34396), Value(w_34397), Value(0.8), Value(h4_34404), Value(5.0), red_34401, s2_34400}; call(G.bays_4008, undefined, t64140, uint32_t(9)); });
(void)({ const Value t64141[] = {K2_34394, P15_34395, Value(x_34396), Value(w_34397), Value((h4_34404 + 0.8)), Value((w_34397 * 0.32)), top3_34403, made(SHAPE(631), {TX(603), Value((w_34397 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof4_3913, undefined, t64141, uint32_t(8)); });
(void)({ const Value t64142[] = {K2_34394, P15_34395, Value(x_34396), Value((w_34397 * 0.52)), Value(((h4_34404 + 0.8) + (w_34397 * 0.32))), wood5_34402, Value((w_34397 * 0.07))}; call(G.chigi_3914, undefined, t64142, uint32_t(7)); });
(void)({ const Value t64143 = P15_34395; ({ const Value t64144[] = {listed({listed({Value((x_34396 - (w_34397 * 0.24))), Value((h4_34404 + 1.0))}), listed({Value((x_34396 - (w_34397 * 0.02))), Value(((h4_34404 + 1.0) + (w_34397 * 0.12)))}), listed({Value(x_34396), Value(((h4_34404 + 1.1) + (w_34397 * 0.13)))}), listed({Value((x_34396 + (w_34397 * 0.02))), Value(((h4_34404 + 1.0) + (w_34397 * 0.12)))}), listed({Value((x_34396 + (w_34397 * 0.24))), Value((h4_34404 + 1.0))})}), top3_34403}; invoke(t64143, NM(562), SITE(39680), t64144, uint32_t(2)); }); });
(void)({ const Value t64145[] = {K2_34394, P15_34395, Value((x_34396 - (w_34397 * 0.2))), Value((x_34396 + (w_34397 * 0.2))), Value((h4_34404 + 0.9)), Value(0.5)}; call(G.rope_3916, undefined, t64145, uint32_t(6)); });
(void)({ const Value t64146 = P15_34395; ({ const Value t64147[] = {Value((x_34396 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t64148[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_34399, undefined, t64148, uint32_t(1)); })}; invoke(t64146, NM(476), SITE(39681), t64147, uint32_t(5)); }); });
(void)({ const Value t64149 = P15_34395; ({ const Value t64150[] = {listed({listed({listed({Value(x_34396), Value((h4_34404 + 0.8))}), listed({Value((x_34396 + (0.04 * std::sin(num(get(K2_34394, NM(502), SITE(39682))))))), Value(1.8)})})}), ({ const Value t64151[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_34399, undefined, t64151, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_34395, NM(302), SITE(39683))))))}; invoke(t64149, NM(210), SITE(39684), t64150, uint32_t(3)); }); });
if (!equal(get(o_34398, NM(1729), SITE(39685)), Value(false))) {
{
(void)({ const Value t64152[] = {K2_34394, P15_34395, Value((x_34396 - (w_34397 * 0.62))), Value(1.0)}; call(G.komainu_4007, undefined, t64152, uint32_t(4)); });
(void)({ const Value t64153[] = {K2_34394, P15_34395, Value((x_34396 + (w_34397 * 0.62))), Value((-1.0))}; call(G.komainu_4007, undefined, t64153, uint32_t(4)); });
}
}
return undefined;
}
// function 124774
Value w3979(const Call& c) { (void)c;   const Value a2_34915 = c.fn->held_()[0];  Value __34916 = c[0]; Value e_34917 = c[1]; 
return listed({listed({Value(({ double t65811 = (num(a2_34915) - 15.0); (t65811 + (num(e_34917) * 5.0)); })), Value(0.7)}), listed({Value(({ double t65812 = (num(a2_34915) - 15.0); (t65812 + (num(e_34917) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_34917) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 129127
Value w4050(const Call& c) { (void)c;     Value q2_35478 = c[0]; 
return Value((truthy(get(q2_35478, NM(1786), SITE(40970))) ? 1.0 : 0.0));
}
// function 130231
Value w4246(const Call& c) { (void)c;   const double X_36803 = num(c.fn->held_()[0]);  Value q2_36821 = c[0]; 
return Value((std::fabs((X_36803 - num(get(q2_36821, NM(103), SITE(42637))))) < 170.0));
}
// rod3 130960
Value f4326(Value L5_37397, Value a2_37398, Value s2_37399, double o_37400, double r0_37401, double y02_37402, double y12_37403, Value c2_37404, double k_37405, Value lid6_37406, double r12_37407) { Globals& G = *now_; if (missing(r12_37407)) r12_37407 = r0_37401; 

{ double e_37412 = 0.0;
for (; (e_37412 < 8.0); (e_37412 = (e_37412 + 1.0))) {
(void)({ const Value t69999 = L5_37397; ({ const Value t70000[] = {f4327(Value((e_37412 + 1.0)), y02_37402, y02_37402, r12_37407, r0_37401, a2_37398, s2_37399, o_37400), f4327(Value(e_37412), y02_37402, y02_37402, r12_37407, r0_37401, a2_37398, s2_37399, o_37400), f4327(Value(e_37412), y12_37403, y02_37402, r12_37407, r0_37401, a2_37398, s2_37399, o_37400), f4327(Value((e_37412 + 1.0)), y12_37403, y02_37402, r12_37407, r0_37401, a2_37398, s2_37399, o_37400), ((k_37405 == G.UNDER3_4273) ? c2_37404 : ({ const Value t70001[] = {c2_37404, ({ Value t70002 = listed({Value(0.8), Value(0.88), Value(0.96), Value(1.0), Value(0.94), Value(0.86), Value(0.78), Value(0.74)}); element(t70002, e_37412); })}; call(G.dim6_4271, undefined, t70001, uint32_t(2)); })), Value(k_37405)}; invoke(t69999, NM(1749), SITE(43287), t70000, uint32_t(6)); }); });
} }
if (truthy(lid6_37406)) {
for (Walk t70003(listed({Value(0.0), Value(2.0), Value(4.0)})); t70003.next();) { Value e_37413 = t70003.now();
(void)({ const Value t70004 = L5_37397; ({ const Value t70005[] = {f4327(Value(7.0), y12_37403, y02_37402, r12_37407, r0_37401, a2_37398, s2_37399, o_37400), f4327(add(e_37413, Value(2.0)), y12_37403, y02_37402, r12_37407, r0_37401, a2_37398, s2_37399, o_37400), f4327(add(e_37413, Value(1.0)), y12_37403, y02_37402, r12_37407, r0_37401, a2_37398, s2_37399, o_37400), f4327(e_37413, y12_37403, y02_37402, r12_37407, r0_37401, a2_37398, s2_37399, o_37400), ((k_37405 == G.UNDER3_4273) ? c2_37404 : ({ const Value t70006[] = {c2_37404, Value(1.05)}; call(G.dim6_4271, undefined, t70006, uint32_t(2)); })), Value(k_37405)}; invoke(t70004, NM(1749), SITE(43288), t70005, uint32_t(6)); }); });
}
}
return undefined;
}
// wall6 131995
Value f4387(Value p_37922, Value e_37923) { 
return (less(e_37923, Value(0.0), 0) ? Value(((-num(get(p_37922, NM(1784), SITE(43899)))) - 1.0)) : add(get(p_37922, NM(1785), SITE(43900)), Value(1.0)));
}
// function 132131
Value w4408(const Call& c) { (void)c;     Value u_38068 = c[0]; 
return Value((1.0 - num(u_38068)));
}
// function 132164
Value w4410(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38104 = c.fn->held_()[0]; const Value s2_38102 = c.fn->held_()[1];  Value h4_38106 = c[0]; 
return Value((equal(get(h4_38106, NM(271), SITE(43922)), e_38104) && ({ double t71294 = std::fabs((num(get(h4_38106, NM(477), SITE(43923))) - num(s2_38102))); less(Value(t71294), add(get(({ const Value t71293[] = {h4_38106}; call(G.niche_1019, undefined, t71293, uint32_t(1)); }), NM(295), SITE(43924)), Value(0.7)), 0); })));
}
// mine7 135215
bool f4542(Value s2_39142, Value S03_39130, Value S110_39131) { 
return (less(s2_39142, S03_39130, 3) && less(s2_39142, S110_39131, 0));
}
// function 135239
Value w4545(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39123 = c.fn->held_()[0]; const bool fuel2_39132 = truthy(c.fn->held_()[1]); const Value sc_39121 = c.fn->held_()[2]; const Value out10_39125 = c.fn->held_()[3];  Value s2_39169 = c[0]; 
double d_39170 = (num(s2_39169) - num(get(i_39123, NM(103), SITE(44536)))); double z_39171 = (30.0 - num(({ const Value t72671[] = {Value(d_39170)}; call(G.tarmac_2010, undefined, t72671, uint32_t(1)); })));
return ((less(Value(z_39171), add(f4541(s2_39169, sc_39121, out10_39125), Value(0.3)), 0) || (fuel2_39132 && less(({ const Value t72672[] = {Value(d_39170)}; call(G.abs9_4444, undefined, t72672, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_39171 - 0.35)));
}
// ears2 137481
Value f4600(Value p_39585) { 
(void)(p_39585 = ({ const Value t73713 = p_39585; invoke(t73713, NM(74), SITE(45525), nullptr, uint32_t(0)); }));
Value out10_39586 = Value(array());
double guard2_39587 = 200.0;
while (truthy(({ const bool t73715 = less(lengthOf(p_39585, SITE(45526)), Value(3.0), 1); !t73715 ? Value(t73715) : Value(({ const double t73714 = guard2_39587; guard2_39587 = (t73714 - 1.0); t73714; })); }))) {
{
bool hit3_39588 = false;
{ double i_39589 = 0.0;
for (; ({ double t73717 = i_39589; less(Value(t73717), lengthOf(p_39585, SITE(45527)), 0); }); (i_39589 = (i_39589 + 1.0))) {
{
Value a2_39590 = ({ Value t73720 = p_39585; element(t73720, ({ double t73719 = (num(({ double t73718 = i_39589; add(Value(t73718), lengthOf(p_39585, SITE(45528))); })) - 1.0); Jmod(t73719, num(lengthOf(p_39585, SITE(45529)))); })); }); Value b_39591 = ({ Value t73721 = p_39585; element(t73721, i_39589); }); Value c2_39592 = ({ Value t73723 = p_39585; element(t73723, ({ double t73722 = (i_39589 + 1.0); Jmod(t73722, num(lengthOf(p_39585, SITE(45530)))); })); }); double k_39593 = ({ double t73730 = ({ double t73726 = ({ Value t73724 = element(b_39591, 0.0); (num(t73724) - num(element(a2_39590, 0.0))); }); (t73726 * ({ Value t73725 = element(c2_39592, 1.0); (num(t73725) - num(element(b_39591, 1.0))); })); }); (t73730 - ({ double t73729 = ({ Value t73727 = element(b_39591, 1.0); (num(t73727) - num(element(a2_39590, 1.0))); }); (t73729 * ({ Value t73728 = element(c2_39592, 0.0); (num(t73728) - num(element(b_39591, 0.0))); })); })); });
if ((k_39593 < 1e-7)) {
{
if ((k_39593 > (-1e-7))) {
{
(void)({ const Value t73731 = p_39585; ({ const Value t73732[] = {Value(i_39589), Value(1.0)}; invoke(t73731, NM(526), SITE(45531), t73732, uint32_t(2)); }); });
(void)(hit3_39588 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t73733 = p_39585; ({ const Value t73734[] = {Value(function(w4601, "", 1, {a2_39590, b_39591, c2_39592}, 2))}; invoke(t73733, NM(73), SITE(45532), t73734, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t73735 = out10_39586; ({ const Value t73736[] = {listed({a2_39590, b_39591, c2_39592})}; invoke(t73735, NM(2), SITE(45533), t73736, uint32_t(1)); }); });
(void)({ const Value t73737 = p_39585; ({ const Value t73738[] = {Value(i_39589), Value(1.0)}; invoke(t73737, NM(526), SITE(45534), t73738, uint32_t(2)); }); });
(void)(hit3_39588 = true);
break;
}
} }
if (!hit3_39588) {
break;
}
}
}
if (equal(lengthOf(p_39585, SITE(45535)), Value(3.0))) {
(void)({ const Value t73739 = out10_39586; ({ const Value t73740[] = {p_39585}; invoke(t73739, NM(2), SITE(45536), t73740, uint32_t(1)); }); });
}
return out10_39586;
}
// put42 137817
Value f4676(Value b0_39956, Value b1_39957, Value h0_39958, Value h1_39959, Value c2_39960, double up6_39961, Value x_39940, Value sx_39941, Value n3_39942, Value f3_39627, Value V5_39631, Box* at19_39655) { Globals& G = *now_; if (missing(up6_39961)) up6_39961 = 0.0; 
Value o_39962 = add(x_39940, Value((num(sx_39941) * (0.03 + (0.025 * up6_39961)))));
if (!truthy(({ double t74256 = (num(add(b0_39956, b1_39957)) / 2.0); f4674(t74256, (num(add(h0_39958, h1_39959)) / 2.0), f3_39627, x_39940); }))) {
(void)({ Value t74257 = listed({listed({o_39962, h0_39958, b0_39956}), listed({o_39962, h0_39958, b1_39957}), listed({o_39962, h1_39959, b1_39957}), listed({o_39962, h1_39959, b0_39956})}); f4653(t74257, G.PLAIN6_4526, c2_39960, n3_39942, undefined, undefined, V5_39631, at19_39655); });
}
return undefined;
}
// y 138507
Value f4775(Value i_40564, Value Y_40550, double s2_40554) { 
return add(Y_40550, Value((s2_40554 * num(add(i_40564, Value(0.65))))));
}
// turn4 139096
Value f4791(Value K2_40684, Value i0_40685, Value X_40686, Value d_40687, double a2_40688) { 
double u_40689 = std::cos(a2_40688); double v_40690 = std::sin(a2_40688);
{ Value i_40691 = i0_40685;
for (; ({ Value t75441 = i_40691; less(t75441, lengthOf(get(K2_40684, NM(116), SITE(46919)), SITE(46920)), 0); }); (i_40691 = Value((num(i_40691) + 1.0)))) {
{
Value f3_40692 = ({ Value t75442 = get(K2_40684, NM(116), SITE(46921)); element(t75442, i_40691); });
(void)({ const Value t75445 = ({ const Value t75443 = get(f3_40692, NM(124), SITE(46922)); ({ const Value t75444[] = {Value(function(w4792, "", 1, {X_40686, Value(u_40689), d_40687, Value(v_40690)}, 2))}; invoke(t75443, NM(16), SITE(46923), t75444, uint32_t(1)); }); }); set(f3_40692, NM(124), t75445, SITE(46924)); t75445; });
(void)({ const double t75449 = ({ Value t75446 = element(element(get(f3_40692, NM(124), SITE(46925)), 0.0), 2.0); Value t75447 = element(element(get(f3_40692, NM(124), SITE(46926)), 1.0), 2.0); Value t75448 = element(element(get(f3_40692, NM(124), SITE(46927)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t75446), num(t75447)), num(t75448)), num(element(element(get(f3_40692, NM(124), SITE(46928)), 3.0), 2.0))); }); set(f3_40692, NM(550), Value(t75449), SITE(46929)); t75449; });
}
} }
return undefined;
}
// w 139171
Value f4799(double a2_40736, double b_40737, double y02_40738, double y12_40739, Value c2_40740, double z_40741, Value K2_40730, Value X_40731, Value e_40733) { if (missing(z_40741)) z_40741 = 0.0; 
return ({ const Value t75582 = K2_40730; ({ const Value t75583[] = {add(X_40731, Value(a2_40736)), add(X_40731, Value(b_40737)), Value(y02_40738), Value(y12_40739), Value((num(e_40733) - z_40741)), c2_40740}; invoke(t75582, NM(621), SITE(47024), t75583, uint32_t(6)); }); });
}
// F6 140387
double f4934(Value p_41637) { Globals& G = *now_; 
return ({ double t77213 = (-num(get(p_41637, NM(1784), SITE(48025)))); (t77213 - G.ARCH_4657); });
}
Value w4934(const Call& c) { (void)c;  return Value(f4934(c[0])); }
// thin4 144347
double f5101(double z_42607, Value E2_42415) { 
return (truthy(({ const Value t79211 = get(E2_42415, NM(1081), SITE(49197)); !truthy(t79211) ? t79211 : Value(less(Value(z_42607), get(E2_42415, NM(1081), SITE(49198)), 1)); })) ? 0.5 : 1.0);
}
// function 144460
Value w5124(const Call& c) { (void)c;   const double g_42764 = num(c.fn->held_()[0]);  Value t_42765 = c[0]; 
return Value(((-num(t_42765)) / g_42764));
}
// function 144830
Value w5206(const Call& c) { (void)c;   const Value a2_43214 = c.fn->held_()[0];  Value v_43220 = c[0]; Value i_43221 = c[1]; 
return Value((num(v_43220) - num(element(a2_43214, i_43221))));
}
// tube8 144922
Value f5235(Value S45_43387, Value k_43388, Value n3_43389, Value m3_43390, Value end2_43391, Value at__43348, Value V32_43349, Value N36_43350, Value put7_42472, Value names6_43344, Value c2_42437, double S44_42424, double TT_42426, Value V5_42471, Value len3_42430) { 
return f200(S45_43387, k_43388, f5229(Value(object()), Value(0.0), at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, S44_42424, TT_42426, V5_42471, len3_42430), n3_43389, m3_43390, end2_43391);
}
Value w5235(const Call& c) { (void)c; const Value at__43348 = c.fn->held_()[0]; const Value V32_43349 = c.fn->held_()[1]; const Value N36_43350 = c.fn->held_()[2]; const Value put7_42472 = c.fn->held_()[3]; const Value names6_43344 = c.fn->held_()[4]; const Value c2_42437 = c.fn->held_()[5]; const double S44_42424 = num(c.fn->held_()[6]); const double TT_42426 = num(c.fn->held_()[7]); const Value V5_42471 = c.fn->held_()[8]; const Value len3_42430 = c.fn->held_()[9]; return Value(f5235(c[0], c[1], c[2], c[3], c[4], at__43348, V32_43349, N36_43350, put7_42472, names6_43344, c2_42437, S44_42424, TT_42426, V5_42471, len3_42430)); }
// P15 154356
Value f5372(Value X_44415, Value Y_44416, Value cx_44404, Value k_44403, Value cy_44405) { 
return listed({add(cx_44404, Value((num(X_44415) * num(k_44403)))), Value((num(cy_44405) - (num(Y_44416) * num(k_44403))))});
}
// sheet8 155547
Value f5382(Value i_44493) { Globals& G = *now_; 
Value b_44494 = element(G.BOOK_5117, i_44493);
if (!truthy(b_44494)) {
return TX(2);
}
Value table11_44496 = Value(function(w5384, "table11", 1, {}, 2));
bool mph_44498 = less(get(G.U_21, NM(152), SITE(50875)), Value(1.0), 0); Value sprint_44499 = (truthy(({ const bool t81900 = mph_44498; !t81900 ? Value(t81900) : get(b_44494, NM(1994), SITE(50881)); })) ? listed({TX(2796), get(b_44494, NM(1994), SITE(50876))}) : (truthy(get(b_44494, NM(1995), SITE(50880))) ? listed({(mph_44498 ? TX(2797) : TX(2798)), get(b_44494, NM(1995), SITE(50877))}) : (truthy(get(b_44494, NM(1994), SITE(50879))) ? listed({(mph_44498 ? TX(2796) : TX(2799)), get(b_44494, NM(1994), SITE(50878))}) : null)));
return ({ Value t81961 = ({ Value t81959 = ({ Value t81952 = ({ Value t81935 = ({ Value t81922 = glue({TX(2800), ({ const Value t81901[] = {get(b_44494, NM(91), SITE(50882))}; call(G.esc_5119, undefined, t81901, uint32_t(1)); }), TX(2801), (truthy(get(b_44494, NM(1996), SITE(50884))) ? glue({TX(2802), ({ const Value t81902[] = {get(b_44494, NM(1996), SITE(50883))}; call(G.esc_5119, undefined, t81902, uint32_t(1)); }), TX(2803)}) : TX(2)), ({ const Value t81906 = ({ const Value t81904 = ({ const Value t81903 = get(b_44494, NM(1997), SITE(50885)); truthy(t81903) ? t81903 : Value(array()); }); ({ const Value t81905[] = {Value(function(w5386, "", 1, {}, 2))}; invoke(t81904, NM(16), SITE(50886), t81905, uint32_t(1)); }); }); ({ const Value t81907[] = {TX(2)}; invoke(t81906, NM(17), SITE(50887), t81907, uint32_t(1)); }); }), TX(2804)}); add(t81922, ({ const Value t81908[] = {TX(2805), f5383(TX(2806), get(b_44494, NM(123), SITE(50888))), f5383(TX(2807), get(b_44494, NM(1998), SITE(50889))), f5383(TX(2808), (truthy(get(b_44494, NM(177), SITE(50894))) ? ({ Value t81912 = ({ const Value t81909 = element(get(b_44494, NM(177), SITE(50890)), 0.0); invoke(t81909, NM(1689), SITE(50891), nullptr, uint32_t(0)); }); add(t81912, ({ const Value t81910 = get(b_44494, NM(177), SITE(50892)); ({ const Value t81911[] = {Value(1.0)}; invoke(t81910, NM(74), SITE(50893), t81911, uint32_t(1)); }); })); }) : TX(2))), f5383(TX(2809), (equal(Value(kindOf(get(b_44494, NM(1951), SITE(50900)))), TX(523)) ? ({ Value t81916 = ({ const Value t81913 = element(get(b_44494, NM(1951), SITE(50895)), 0.0); invoke(t81913, NM(1689), SITE(50896), nullptr, uint32_t(0)); }); add(t81916, ({ const Value t81914 = get(b_44494, NM(1951), SITE(50897)); ({ const Value t81915[] = {Value(1.0)}; invoke(t81914, NM(74), SITE(50898), t81915, uint32_t(1)); }); })); }) : ({ const Value t81917[] = {get(b_44494, NM(1951), SITE(50899))}; call(G.th_5120, undefined, t81917, uint32_t(1)); }))), f5383(TX(2810), get(b_44494, NM(1999), SITE(50901))), f5383(TX(2811), (truthy(get(b_44494, NM(1134), SITE(50906))) ? ({ Value t81921 = ({ const Value t81918 = element(get(b_44494, NM(1134), SITE(50902)), 0.0); invoke(t81918, NM(1689), SITE(50903), nullptr, uint32_t(0)); }); add(t81921, ({ const Value t81919 = get(b_44494, NM(1134), SITE(50904)); ({ const Value t81920[] = {Value(1.0)}; invoke(t81919, NM(74), SITE(50905), t81920, uint32_t(1)); }); })); }) : TX(2))), f5383(TX(2812), get(b_44494, NM(743), SITE(50907)))}; call(table11_44496, undefined, t81908, uint32_t(8)); })); }); add(t81935, ({ const Value t81923[] = {TX(2813), f5383(TX(2814), get(b_44494, NM(2000), SITE(50908))), f5383(TX(2815), get(b_44494, NM(1371), SITE(50909))), f5383(TX(2816), (truthy(({ const Value t81924 = get(b_44494, NM(1987), SITE(50912)); !truthy(t81924) ? t81924 : get(b_44494, NM(291), SITE(50913)); })) ? glue({get(b_44494, NM(1987), SITE(50910)), TX(2817), get(b_44494, NM(291), SITE(50911)), TX(2818)}) : TX(2))), f5383(TX(2819), (truthy(get(b_44494, NM(1761), SITE(50915))) ? glue({get(b_44494, NM(1761), SITE(50914)), TX(2820)}) : TX(2))), ({ Value t81928 = (truthy(get(b_44494, NM(2001), SITE(50916))) ? TX(2821) : TX(2822)); f5383(t81928, (truthy(get(b_44494, NM(2002), SITE(50920))) ? ({ Value t81927 = ({ const Value t81925 = G.U_21; ({ const Value t81926[] = {TX(2823), get(b_44494, NM(2002), SITE(50917))}; invoke(t81925, NM(103), SITE(50918), t81926, uint32_t(2)); }); }); add(t81927, f5385(get(b_44494, NM(2003), SITE(50919)))); }) : TX(2))); }), ({ Value t81932 = (truthy(get(b_44494, NM(2001), SITE(50921))) ? TX(2824) : TX(2825)); f5383(t81932, (truthy(get(b_44494, NM(1), SITE(50925))) ? ({ Value t81931 = ({ const Value t81929 = G.U_21; ({ const Value t81930[] = {TX(2826), get(b_44494, NM(1), SITE(50922))}; invoke(t81929, NM(103), SITE(50923), t81930, uint32_t(2)); }); }); add(t81931, f5385(get(b_44494, NM(2004), SITE(50924)))); }) : TX(2))); }), f5383(TX(2827), (truthy(get(b_44494, NM(2005), SITE(50929))) ? glue({({ const Value t81933[] = {get(b_44494, NM(2005), SITE(50926))}; call(G.th_5120, undefined, t81933, uint32_t(1)); }), TX(2828), (truthy(get(b_44494, NM(2006), SITE(50928))) ? glue({TX(2829), ({ const Value t81934[] = {get(b_44494, NM(2006), SITE(50927))}; call(G.th_5120, undefined, t81934, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_44496, undefined, t81923, uint32_t(8)); })); }); add(t81952, ({ const Value t81936[] = {TX(2830), f5383(TX(2831), get(b_44494, NM(2007), SITE(50930))), f5383(TX(2832), (truthy(get(b_44494, NM(2008), SITE(50935))) ? ({ Value t81940 = ({ const Value t81937 = element(get(b_44494, NM(2008), SITE(50931)), 0.0); invoke(t81937, NM(1689), SITE(50932), nullptr, uint32_t(0)); }); add(t81940, ({ const Value t81938 = get(b_44494, NM(2008), SITE(50933)); ({ const Value t81939[] = {Value(1.0)}; invoke(t81938, NM(74), SITE(50934), t81939, uint32_t(1)); }); })); }) : TX(2))), ({ Value t81943 = glue({TX(2833), (truthy(get(b_44494, NM(2009), SITE(50937))) ? add(TX(2834), get(b_44494, NM(2009), SITE(50936))) : TX(2))}); f5383(t81943, (truthy(get(b_44494, NM(2010), SITE(50940))) ? ({ const Value t81941 = G.U_21; ({ const Value t81942[] = {TX(2835), get(b_44494, NM(2010), SITE(50938))}; invoke(t81941, NM(103), SITE(50939), t81942, uint32_t(2)); }); }) : TX(2))); }), f5383(TX(2836), (truthy(get(b_44494, NM(2011), SITE(50944))) ? glue({({ const Value t81944 = G.U_21; ({ const Value t81945[] = {get(b_44494, NM(2011), SITE(50941))}; invoke(t81944, NM(296), SITE(50942), t81945, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(50943))}) : TX(2))), (truthy(sprint_44499) ? ({ Value t81948 = element(sprint_44499, 0.0); f5383(t81948, add(({ const Value t81946 = element(sprint_44499, 1.0); ({ const Value t81947[] = {Value(1.0)}; invoke(t81946, NM(437), SITE(50945), t81947, uint32_t(1)); }); }), TX(2837))); }) : TX(2)), (truthy(get(b_44494, NM(2012), SITE(50948))) ? f5383(TX(2838), add(({ const Value t81949 = get(b_44494, NM(2012), SITE(50946)); ({ const Value t81950[] = {Value(1.0)}; invoke(t81949, NM(437), SITE(50947), t81950, uint32_t(1)); }); }), TX(2837))) : TX(2)), (truthy(({ const Value t81951 = get(b_44494, NM(2012), SITE(50950)); !truthy(t81951) ? t81951 : get(b_44494, NM(2013), SITE(50951)); })) ? f5383(TX(2839), get(b_44494, NM(2013), SITE(50949))) : TX(2))}; call(table11_44496, undefined, t81936, uint32_t(8)); })); }); add(t81959, ({ const Value t81953[] = {TX(2840), f5383(TX(2841), (truthy(get(b_44494, NM(282), SITE(50953))) ? ({ const Value t81954[] = {get(b_44494, NM(282), SITE(50952))}; call(G.len2_5121, undefined, t81954, uint32_t(1)); }) : TX(2))), f5383(TX(2842), (truthy(get(b_44494, NM(62), SITE(50955))) ? ({ const Value t81955[] = {get(b_44494, NM(62), SITE(50954))}; call(G.len2_5121, undefined, t81955, uint32_t(1)); }) : TX(2))), f5383(TX(2843), (truthy(get(b_44494, NM(227), SITE(50957))) ? ({ const Value t81956[] = {get(b_44494, NM(227), SITE(50956))}; call(G.len2_5121, undefined, t81956, uint32_t(1)); }) : TX(2))), f5383(TX(2844), (truthy(get(b_44494, NM(481), SITE(50959))) ? ({ const Value t81957[] = {get(b_44494, NM(481), SITE(50958))}; call(G.len2_5121, undefined, t81957, uint32_t(1)); }) : TX(2))), ({ Value t81958 = (truthy(get(b_44494, NM(2014), SITE(50960))) ? TX(2845) : TX(2846)); f5383(t81958, get(b_44494, NM(1844), SITE(50961))); }), f5383(TX(2847), get(b_44494, NM(2014), SITE(50962)))}; call(table11_44496, undefined, t81953, uint32_t(7)); })); }); add(t81961, glue({TX(2848), (equal(i_44493, Value(1.0)) ? TX(2) : glue({TX(2849), (truthy(get(b_44494, NM(2001), SITE(50963))) ? TX(2850) : TX(2)), (truthy(({ const bool t81960 = less(i_44493, Value(0.0), 0); !t81960 ? Value(t81960) : get(b_44494, NM(1996), SITE(50964)); })) ? TX(2851) : TX(2852)), TX(2803)})), TX(2853)})); });
}
// rename 155685
Value f5399(Value c2_44529, Value v_44530) { Globals& G = *now_; 
Value n3_44531 = call(G.all5_5148, undefined, nullptr, uint32_t(0)); Value t_44532 = ({ const Value t82011[] = {v_44530}; call(G.clean2_5149, undefined, t82011, uint32_t(1)); });
if ((!truthy(t_44532) || equal(t_44532, get(get(c2_44529, NM(1266), SITE(50993)), NM(91), SITE(50994))))) {
(void)eraseAt(n3_44531, get(c2_44529, NM(495), SITE(50995)));
} else {
(void)({ const Value t82012 = t_44532; put(n3_44531, get(c2_44529, NM(495), SITE(50996)), t82012); t82012; });
}
(void)({ const Value t82013 = G.store4_5144; ({ const Value t82014[] = {TX(2865), n3_44531}; invoke(t82013, NM(76), SITE(50997), t82014, uint32_t(2)); }); });
return ({ const Value t82015[] = {c2_44529}; call(G.called_5151, undefined, t82015, uint32_t(1)); });
}
// function 164901
Value w5509(const Call& c) { (void)c;   const double flip4_45247 = num(c.fn->held_()[0]); const Value b_45246 = c.fn->held_()[1];  const Value t83307 = listOf(c[0]); Value p_45266 = element(t83307, 0.0); Value q2_45267 = element(t83307, 1.0); 
return listed({Value((50.0 + ({ double t83309 = (flip4_45247 * ({ double t83308 = (num(p_45266) - num(get(b_45246, NM(117), SITE(52019)))); (t83308 - (num(get(b_45246, NM(4), SITE(52020))) / 2.0)); })); (t83309 * num(get(b_45246, NM(116), SITE(52021)))); }))), Value((24.0 + ({ double t83311 = (flip4_45247 * ({ double t83310 = (num(q2_45267) - num(get(b_45246, NM(174), SITE(52022)))); (t83310 - (num(get(b_45246, NM(140), SITE(52023))) / 2.0)); })); (t83311 * num(get(b_45246, NM(116), SITE(52024)))); })))});
}
// function 164928
Value w5514(const Call& c) { (void)c;   const double n3_45282 = num(c.fn->held_()[0]); const double lo_45279 = num(c.fn->held_()[1]); const double span7_45281 = num(c.fn->held_()[2]);  Value v_45294 = c[0]; Value i_45295 = c[1]; 
return listed({Value((2.0 + ((num(i_45295) / n3_45282) * 96.0))), Value((25.0 - (((num(v_45294) - lo_45279) / span7_45281) * 20.0)))});
}
// coats2 169954
Value f5529(Value cars6_45390, Value mine7_45391, Value r4_45392, Value more8_45393) { if (missing(more8_45393)) more8_45393 = null; 
Value has10_45394 = listed({get(mine7_45391, NM(186), SITE(52237))});
if (truthy(more8_45393)) {
for (Walk t83590(more8_45393); t83590.next();) { Value q2_45395 = t83590.now();
(void)({ const Value t83591 = has10_45394; ({ const Value t83592[] = {get(q2_45395, NM(186), SITE(52238))}; invoke(t83591, NM(2), SITE(52239), t83592, uint32_t(1)); }); });
}
}
return ({ const Value t83593 = cars6_45390; ({ const Value t83594[] = {Value(function(w5530, "", 1, {has10_45394, r4_45392}, 2))}; invoke(t83593, NM(16), SITE(52240), t83594, uint32_t(1)); }); });
}
// bodily 170525
bool f5607(Value x_45711, Box* FAULTS2_45431) { 
return equal(get(element(FAULTS2_45431->v, get(x_45711, NM(116), SITE(52982))), NM(1945), SITE(52983)), TX(120));
}
Value w5607(const Call& c) { (void)c; Box* FAULTS2_45431 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5607(c[0], FAULTS2_45431)); }
// function 170892
Value w5652(const Call& c) { (void)c;   Box* GEAR2_45432 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_45826 = c[0]; 
return ({ const Value t84589 = get(element(GEAR2_45432->v, k_45826), NM(91), SITE(53291)); invoke(t84589, NM(2192), SITE(53292), nullptr, uint32_t(0)); });
}
// function 174584
Value w5898(const Call& c) { (void)c;     Value x_46695 = c[0]; 
return get(x_46695, NM(116), SITE(55691));
}
// function 175294
Value w5954(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46925 = c[0]; 
return (equal(n3_46925, TX(3153)) ? n3_46925 : add(TX(3639), ({ const Value t88300[] = {Value(23.0)}; call(G.carName_5722, undefined, t88300, uint32_t(1)); })));
}
// function 175371
Value w5990(const Call& c) { Globals& G = *now_; (void)c;     Value k_46995 = c[0]; 
return get(element(G.GEAR_5821, k_46995), NM(743), SITE(57143));
}
// wreck 176324
Value w6020(const Call& c) { Globals& G = *now_; (void)c;     Value p_47146 = c[0]; Value x_47147 = c[1]; Value y_47148 = c[2]; Value k_47149 = c[3]; const Value t88973 = listOf(c[4]); Value i_47150 = element(t88973, 0.0); Value coat3_47151 = element(t88973, 1.0); Value u_47152 = element(t88973, 2.0); Value hollow_47153 = c[5]; 
Value A3_47154 = element(G.ART2_708, i_47150); Value n3_47155 = lengthOf(get(A3_47154, NM(236), SITE(57421)), SITE(57422)); Value off3_47156 = (less(u_47152, Value(0.25), 1) ? (less(u_47152, Value(0.5), 1) ? ({ const Value t88974 = get(A3_47154, NM(236), SITE(57423)); ({ const Value t88975[] = {Value(function(w6021, "", 2, {}, 2))}; invoke(t88974, NM(16), SITE(57424), t88975, uint32_t(1)); }); }) : listed({Value((num(n3_47155) - 1.0))})) : null);
(void)({ const Value t88976 = p_47146; ({ const Value t88977[] = {i_47150, x_47147, y_47148, k_47149, made(SHAPE(991), {coat3_47151, Value(1.0), off3_47156, hollow_47153})}; invoke(t88976, NM(1137), SITE(57425), t88977, uint32_t(5)); }); });
if (truthy(off3_47156)) {
for (Walk t88978(off3_47156); t88978.next();) { Value q2_47159 = t88978.now();
(void)({ const Value t88979 = p_47146; ({ const Value t88980[] = {Value((num(add(x_47147, Value((num(get(element(get(A3_47154, NM(236), SITE(57426)), q2_47159), NM(7), SITE(57427))) * num(k_47149))))) - 0.02)), y_47148, Value(0.04), Value(((num(get(element(get(A3_47154, NM(236), SITE(57428)), q2_47159), NM(8), SITE(57429))) * num(k_47149)) * 0.8)), TX(4087), Value(0.0)}; invoke(t88979, NM(61), SITE(57430), t88980, uint32_t(6)); }); });
}
}
if (less(u_47152, Value(0.75), 1)) {
(void)({ const Value t88981 = p_47146; ({ const Value t88982[] = {add(x_47147, Value((0.1 * num(k_47149)))), add(y_47148, Value((0.3 * num(k_47149)))), Value((0.5 * num(k_47149))), Value((0.5 * num(k_47149))), TX(376), Value(0.0)}; invoke(t88981, NM(61), SITE(57431), t88982, uint32_t(6)); }); });
}
return undefined;
}
// hang3 177780
Value f6155(Value id_47637, Value f3_47638, Value p_47588, Value X_47583, Value B14_47587, Value k_47582, Value P15_47580) { 
Value q3_47639 = f6154(id_47637, P15_47580);
if (truthy(q3_47639)) {
(void)({ const Value t89974 = p_47588; ({ const Value t89975[] = {({ const Value t89976[] = {get(q3_47639, NM(7), SITE(58050))}; call(X_47583, undefined, t89976, uint32_t(1)); }), Value((num(B14_47587) - (num(get(q3_47639, NM(8), SITE(58051))) * num(k_47582)))), f3_47638}; invoke(t89974, NM(81), SITE(58052), t89975, uint32_t(3)); }); });
}
return undefined;
}
// put7 178580
Value f6218(Value id_47848, double x_47849, double y_47850, Value on14_47851, Value more8_47852, Value W9_47845) { if (missing(more8_47852)) more8_47852 = Value(object()); 
return ({ const Value t90476 = W9_47845; ({ const Value t90477[] = {({ Obj* t90478 = object(7); t90478->put(NM(80), id_47848); t90478->put(NM(7), Value(x_47849)); t90478->put(NM(8), Value(y_47850)); t90478->put(NM(4), element(get(more8_47852, NM(111), SITE(58308)), 0.0)); t90478->put(NM(140), element(get(more8_47852, NM(111), SITE(58309)), 1.0)); t90478->put(NM(220), on14_47851); copyInto(t90478, more8_47852); Value{t90478}; })}; invoke(t90476, NM(2), SITE(58310), t90477, uint32_t(1)); }); });
}
// function 180839
Value w6405(const Call& c) { (void)c;   const double j_48397 = num(c.fn->held_()[0]);  Value p2_48401 = c[0]; 
{ double n3_48402 = 0.0;
for (; (n3_48402 < 3.0); (n3_48402 = (n3_48402 + 1.0))) {
(void)({ const Value t92272 = p2_48401; ({ const Value t92273[] = {Value(0.0), Value(((0.1 + (n3_48402 * 0.08)) + j_48397)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4710), Value((0.3 - (n3_48402 * 0.08))), TX(22)}), Value(0.012)}; invoke(t92272, NM(275), SITE(59259), t92273, uint32_t(7)); }); });
} }
return undefined;
}
// painter 181191
Value f6519(Value who3_48744, Value q2_48745, Value t_48746, double v_48747, Value more8_48748) { Globals& G = *now_; 
Value m3_48749 = ({ Obj* t92875 = object(9); t92875->put(NM(425), who3_48744); t92875->put(NM(7), Value(((({ Value t92876 = get(q2_48745, NM(7), SITE(59696)); (num(t92876) - G.GAP5_6239); }) - 0.115) - 0.42))); t92875->put(NM(370), Value(1.0)); t92875->put(NM(361), TX(1213)); t92875->put(NM(174), t_48746); t92875->put(NM(84), TX(4765)); t92875->put(NM(496), Value((num(get(q2_48745, NM(7), SITE(59697))) / 0.42))); t92875->put(NM(877), Value((truthy(get(q2_48745, NM(145), SITE(59698))) ? 0.0 : 0.58))); copyInto(t92875, more8_48748); Value{t92875}; });
(void)({ const Value t92877 = made(SHAPE(1097), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_48745, NM(145), SITE(59699))) ? 0.06 : 1.15)), Value((truthy(get(q2_48745, NM(145), SITE(59700))) ? 0.0 : (-0.35)))}); set(m3_48749, NM(876), t92877, SITE(59701)); t92877; });
double h4_48750 = ((truthy(get(q2_48745, NM(145), SITE(59702))) ? 0.9 : 0.58) - 0.01); double a2_48751 = ((num(get(get(m3_48749, NM(876), SITE(59703)), NM(245), SITE(59704))) * 0.6) + 0.04); Value k_48752 = ({ const Value t92881 = ({ Value t92879; t92879 = ({ const Value t92880 = more8_48748; if (t92880.none()) goto L92878; get(t92880, NM(152), SITE(59705)); }); L92878: t92879; }); truthy(t92881) ? t92881 : Value(1.0); }); double sx_48753 = (std::sin(a2_48751) * 0.52); double sy_48754 = (h4_48750 + (std::cos(a2_48751) * 0.52));
(void)({ Value t92885 = get(m3_48749, NM(876), SITE(59709)); ({ const Value t92884 = listed({Value(((({ double t92883 = (({ Value t92882 = get(q2_48745, NM(7), SITE(59706)); (num(t92882) - G.GAP5_6239); }) - 0.115); (t92883 - num(get(m3_48749, NM(7), SITE(59707)))); }) / num(k_48752)) - sx_48753)), Value((((num(get(q2_48745, NM(8), SITE(59708))) - 0.03) / num(k_48752)) - sy_48754))}); set(t92885, NM(329), t92884, SITE(59710)); t92884; }); });
return m3_48749;
}
// function 181446
Value w6559(const Call& c) { Globals& G = *now_; (void)c;   const double R6_48942 = num(c.fn->held_()[0]);  Value p2_48956 = c[0]; 
return ({ const Value t93259[] = {p2_48956, made(SHAPE(1122), {Value(R6_48942), null, Value(1.0)})}; call(G.hub_2417, undefined, t93259, uint32_t(2)); });
}
// function 181526
Value w6581(const Call& c) { (void)c;   const Value i_49021 = c.fn->held_()[0]; const Value s2_49022 = c.fn->held_()[1];  Value p2_49026 = c[0]; 
return f2035(p2_49026, i_49021, ({ Obj* t93370 = object(2); t93370->put(NM(239), Value(0.0)); copyInto(t93370, s2_49022); Value{t93370}; }));
}
// go4 186444
Value w6761(const Call& c) { (void)c;   Box* t_49768 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H7_49760 = c.fn->held_()[1];  Value x_49771 = c[0]; Value y_49772 = c[1]; Value hold4_49773 = c[2]; Value t94686 = c[3]; if (t94686.undef()) t94686 = Value(0.4); Value s2_49774 = t94686; 
(void)(t_49768->v = add(t_49768->v, s2_49774));
(void)({ const Value t94687 = H7_49760; ({ const Value t94688[] = {listed({t_49768->v, x_49771, y_49772, hold4_49773})}; invoke(t94687, NM(2), SITE(60939), t94688, uint32_t(1)); }); });
return undefined;
}
// function 193401
Value w6814(const Call& c) { Globals& G = *now_; (void)c;     const Value t95272 = listOf(c[0]); Value k_49986 = element(t95272, 0.0); Value v_49987 = element(t95272, 1.0); 
return ({ const Value t95273 = G.host4_6740; ({ const Value t95274[] = {TX(3008), made(SHAPE(1209), {k_49986, v_49987})}; invoke(t95273, NM(2527), SITE(61439), t95274, uint32_t(2)); }); });
}
// restage 193978
Value f6838() { Globals& G = *now_; 
if (truthy(get(G.S43_6759, NM(680), SITE(61831)))) {
{
if (truthy(({ Value t95623; t95623 = ({ const Value t95624 = get(G.S43_6759, NM(617), SITE(61832)); if (t95624.none()) goto L95622; get(t95624, NM(610), SITE(61833)); }); L95622: t95623; }))) {
(void)f6865(TX(5098), undefined);
}
return undefined;
}
}
if (truthy(({ const bool t95625 = equal(get(G.S43_6759, NM(1221), SITE(61834)), TX(52)); !t95625 ? Value(t95625) : call(G.asked4_5180, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t95628 = G.S43_6759; ({ const double t95627 = ({ const double t95626 = 0.0; set(G.S43_6759, NM(2026), Value(t95626), SITE(61835)); t95626; }); set(t95628, NM(392), Value(t95627), SITE(61836)); t95627; }); });
(void)call(G.pedals_6814, undefined, nullptr, uint32_t(0));
Value t_50074 = get(G.host4_6740, NM(219), SITE(61837)); bool dead2_50075 = less(get(t_50074, NM(2000), SITE(61838)), Value(0.0), 2);
(void)({ const Value t95629 = G.host4_6740; ({ const Value t95630[] = {TX(5099)}; invoke(t95629, NM(2527), SITE(61839), t95630, uint32_t(1)); }); });
if ((less(get(get(G.S43_6759, NM(2536), SITE(61840)), NM(2537), SITE(61841)), Value(2.0), 0) && (((less(get(t_50074, NM(2000), SITE(61842)), Value(100.0), 0) || less(get(t_50074, NM(2007), SITE(61843)), Value(100.0), 0)) || less(get(t_50074, NM(1844), SITE(61844)), Value(100.0), 0)) || less(get(t_50074, NM(2138), SITE(61845)), Value(0.0), 1)))) {
{
(void)f6818();
if ((equal(get(get(G.S43_6759, NM(2536), SITE(61846)), NM(2537), SITE(61847)), Value(0.0)) && dead2_50075)) {
(void)({ const Value t95631 = G.host4_6740; ({ const Value t95632[] = {TX(3501), made(SHAPE(1210), {Value(false)})}; invoke(t95631, NM(2527), SITE(61848), t95632, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S43_6759, NM(2536), SITE(61849)), NM(2537), SITE(61850)), Value(0.0)) && !dead2_50075) && equal(get(t_50074, NM(1912), SITE(61851)), Value(5.0))) && !less(get(t_50074, NM(449), SITE(61852)), Value(0.0), 1))) {
(void)({ const Value t95633 = G.host4_6740; ({ const Value t95634[] = {TX(3501), made(SHAPE(1210), {Value(false)})}; invoke(t95633, NM(2527), SITE(61853), t95634, uint32_t(2)); }); });
}
(void)f6827();
(void)call(G.back4_5181, undefined, nullptr, uint32_t(0));
if (({ ({ Value t95637 = G.S43_6759; ({ const Value t95636 = add(({ const Value t95635 = get(G.S43_6759, NM(293), SITE(61854)); truthy(t95635) ? t95635 : Value(0.0); }), Value(1.0)); set(t95637, NM(293), t95636, SITE(61855)); t95636; }); }); ((Jmod(num(get(G.S43_6759, NM(293), SITE(61856))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t95639; t95639 = ({ const Value t95640 = get(G.S43_6759, NM(2550), SITE(61857)); if (t95640.none()) goto L95638; get(t95640, NM(495), SITE(61858)); }); L95638: t95639; }), null) && ({ Value t95641 = get(get(G.S43_6759, NM(2550), SITE(61859)), NM(495), SITE(61860)); !equal(t95641, get(G.S43_6759, NM(495), SITE(61861))); }))) {
{
(void)({ const Value t95642 = G.pa_6741; ({ const Value t95643[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t95644[] = {get(G.S43_6759, NM(495), SITE(61862))}; call(G.engineOf_128, undefined, t95644, uint32_t(1)); }))}; invoke(t95642, NM(1173), SITE(61863), t95643, uint32_t(4)); }); });
(void)({ const Value t95645 = G.pa_6741; ({ const Value t95646[] = {Value(1.0), Value(0.3), TX(5100), add(TX(2743), ({ const Value t95647[] = {get(get(G.S43_6759, NM(2550), SITE(61864)), NM(495), SITE(61865))}; call(G.engineOf_128, undefined, t95647, uint32_t(1)); }))}; invoke(t95645, NM(1173), SITE(61866), t95646, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t95650 = Jmod(num(get(G.S43_6759, NM(293), SITE(61867))), 2.0); !truthy(t95650) ? Value(t95650) : ({ const Value t95648 = G.pa_6741; ({ const Value t95649[] = {add(TX(5101), get(G.S43_6759, NM(495), SITE(61868)))}; invoke(t95648, NM(84), SITE(61869), t95649, uint32_t(1)); }); }); }))) {
(void)({ const Value t95651 = G.pa_6741; ({ const Value t95652[] = {Value(1.0), Value(0.4), add(TX(5101), get(G.S43_6759, NM(495), SITE(61870)))}; invoke(t95651, NM(1173), SITE(61871), t95652, uint32_t(3)); }); });
} else {
(void)({ const Value t95653 = G.pa_6741; ({ const Value t95654[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t95655[] = {get(G.S43_6759, NM(495), SITE(61872))}; call(G.engineOf_128, undefined, t95655, uint32_t(1)); }))}; invoke(t95653, NM(1173), SITE(61873), t95654, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6838(const Call& c) { (void)c;  return Value(f6838()); }
// function 195079
Value w6854(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_50129 = c.fn->held_()[0];  Value k_50133 = c[0]; 
return Value((!equal(k_50133, TX(178)) || equal(n3_50129, get(G.S43_6759, NM(702), SITE(62112)))));
}
// function 952
Value w7064(const Call& c) { (void)c;   const Value car3_50765 = c.fn->held_()[0];  Value k_50770 = c[0]; 
return ((equal(k_50770, TX(5409)) && less(({ Value t98639; t98639 = ({ const Value t98640 = get(car3_50765, NM(2345), SITE(64965)); if (t98640.none()) goto L98638; get(t98640, NM(2288), SITE(64966)); }); L98638: t98639; }), Value(0.0), 1)) ? TX(1259) : (truthy(({ const bool t98637 = equal(k_50770, TX(199)); !t98637 ? Value(t98637) : get(car3_50765, NM(1565), SITE(64964)); })) ? TX(5383) : k_50770));
}
// function 1412
Value w7137(const Call& c) { (void)c;   const Value d_51122 = c.fn->held_()[0];  Value n22_51123 = c[0]; Value i_51124 = c[1]; 
return Value((((num(n22_51123) * num(element(get(d_51122, NM(0), SITE(65694)), i_51124))) * M_PI) / 30000.0));
}
// live 1600
Value w7162(const Call& c) { (void)c;   const Value fuel2_51174 = c.fn->held_()[0]; const Value oilP2_51171 = c.fn->held_()[1]; const Value water5_51173 = c.fn->held_()[2]; const Value num22_51177 = c.fn->held_()[3]; const Value clk2_51168 = c.fn->held_()[4]; const Value SOFT11_51186 = c.fn->held_()[5]; const Value TOP17_51190 = c.fn->held_()[6]; const Value bodyOf3_51180 = c.fn->held_()[7]; const Value clamp64_51170 = c.fn->held_()[8]; const Value U2_51179 = c.fn->held_()[9];  Value p_51296 = c[0]; Value S44_51297 = c[1]; Value D11_51298 = c[2]; Value v_51299 = c[3]; 
Value t_51300 = get(v_51299, NM(174), SITE(65826));
(void)({ const Value t99583 = listed({({ const Value t99580[] = {t_51300, D11_51298}; call(fuel2_51174, undefined, t99580, uint32_t(2)); }), ({ const Value t99581[] = {t_51300}; call(oilP2_51171, undefined, t99581, uint32_t(1)); }), ({ const Value t99582[] = {t_51300}; call(water5_51173, undefined, t99582, uint32_t(1)); })}); ({ const Value t99584[] = {Value(function(w7163, "", 2, {p_51296}, 2))}; invoke(t99583, NM(21), SITE(65827), t99584, uint32_t(1)); }); });
(void)({ const Value t99585[] = {p_51296, get(v_51299, NM(1110), SITE(65828)), Value(69.0), Value(63.0), Value(18.0), TX(5524), Value(40.0)}; call(num22_51177, undefined, t99585, uint32_t(7)); });
(void)({ Value t99588 = get(v_51299, NM(38), SITE(65829)); f7147(p_51296, t99588, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t99586 = v_51299; ({ const Value t99587[] = {TX(5524), TX(5532)}; invoke(t99586, NM(190), SITE(65830), t99587, uint32_t(2)); }); }), undefined, SOFT11_51186); });
(void)({ const Value t99589 = p_51296; ({ const Value t99590[] = {Value(69.0), Value(27.0), ({ const Value t99591[] = {Value(((-130.0) + (260.0 * num(f7152(v_51299, f7148(D11_51298, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t99591, uint32_t(1)); }), TX(5533), Value(56.0), Value(4.0), TX(5534), Value(10.0)}; invoke(t99589, NM(1512), SITE(65831), t99590, uint32_t(8)); }); });
(void)({ const Value t99592 = p_51296; ({ const Value t99593[] = {Value(69.0), Value(27.0), Value(9.0), TX(5535)}; invoke(t99592, NM(349), SITE(65832), t99593, uint32_t(4)); }); });
(void)({ const Value t99594 = p_51296; ({ const Value t99595[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5536)}; invoke(t99594, NM(48), SITE(65833), t99595, uint32_t(5)); }); });
(void)({ const Value t99596 = p_51296; ({ const Value t99597[] = {Value((-69.0)), Value(27.0), ({ const Value t99598 = p_51296; ({ const Value t99599[] = {S44_51297, get(v_51299, NM(0), SITE(65834))}; invoke(t99598, NM(1502), SITE(65835), t99599, uint32_t(2)); }); }), TX(5533), Value(56.0), Value(4.0), TX(5534), Value(10.0)}; invoke(t99596, NM(1512), SITE(65836), t99597, uint32_t(8)); }); });
(void)({ const Value t99600 = p_51296; ({ const Value t99601[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5535)}; invoke(t99600, NM(349), SITE(65837), t99601, uint32_t(4)); }); });
(void)({ const Value t99602 = p_51296; ({ const Value t99603[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5536)}; invoke(t99602, NM(48), SITE(65838), t99603, uint32_t(5)); }); });
return undefined;
}
// function 3052
Value w7276(const Call& c) { (void)c;   const Value p_52084 = c.fn->held_()[0];  const Value t101796 = listOf(c[0]); Value c2_52097 = element(t101796, 0.0); Value on14_52098 = element(t101796, 1.0); Value i_52099 = c[1]; 
Value X_52100 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_52099); Value y_52101 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_52099);
(void)({ const Value t101797 = p_52084; ({ const Value t101798[] = {X_52100, y_52101, Value(4.0), (truthy(on14_52098) ? c2_52097 : TX(6015))}; invoke(t101797, NM(349), SITE(67117), t101798, uint32_t(4)); }); });
(void)({ const Value t101799 = p_52084; ({ const Value t101800[] = {X_52100, y_52101, Value(4.0), Value(0.7), TX(5922)}; invoke(t101799, NM(48), SITE(67118), t101800, uint32_t(5)); }); });
return undefined;
}
// function 3084
Value w7279(const Call& c) { (void)c;     Value q2_52110 = c[0]; 
return listed({element(q2_52110, 0.0), element(q2_52110, 1.0), add(element(q2_52110, 5.0), Value(2.0))});
}
// function 4970
Value w7423(const Call& c) { (void)c;   const Value X_53031 = c.fn->held_()[0]; const Value Y_53032 = c.fn->held_()[1];  const Value t103661 = listOf(c[0]); Value x_53033 = element(t103661, 0.0); Value y_53034 = element(t103661, 1.0); Value r4_53035 = element(t103661, 2.0); 
return Value(less(Value(({ double t103662 = (num(X_53031) - num(x_53033)); Jhypot(t103662, (num(Y_53032) - num(y_53034))); })), r4_53035, 0));
}
// press 5012
Value w7435(const Call& c) { (void)c;     Value t_53063 = c[0]; Value D11_53064 = c[1]; 
return Value((equal(get(get(D11_53064, NM(1137), SITE(68317)), NM(2058), SITE(68318)), TX(1326)) ? (num(({ const Value t103713 = get(t_53063, NM(16), SITE(68313)); truthy(t103713) ? t103713 : Value(0.0); })) / 1.1) : ({ Value t103715 = add(({ const Value t103714 = get(t_53063, NM(2054), SITE(68314)); truthy(t103714) ? t103714 : Value(0.0); }), Value(0.4)); (num(t103715) / ((num(get(get(D11_53064, NM(1137), SITE(68315)), NM(2054), SITE(68316))) * 1.6) + 0.4)); })));
}
// live 5454
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value p_53243 = c[0]; Value S44_53244 = c[1]; Value D11_53245 = c[2]; Value v_53246 = c[3]; 
(void)({ const Value t104382 = p_53243; ({ const Value t104383[] = {get(v_53246, NM(38), SITE(68733)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t104384 = v_53246; ({ const Value t104385[] = {TX(6310), TX(6311)}; invoke(t104384, NM(190), SITE(68734), t104385, uint32_t(2)); }); }), TX(6312), made(SHAPE(1299), {Value(18.0)})}; invoke(t104382, NM(2738), SITE(68735), t104383, uint32_t(7)); }); });
(void)({ const Value t104386 = p_53243; ({ const Value t104387[] = {get(v_53246, NM(1110), SITE(68736)), Value((-24.0)), Value(55.0), Value(13.0), TX(6310), TX(6312), made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t104386, NM(2738), SITE(68737), t104387, uint32_t(7)); }); });
(void)({ const Value t104388 = p_53243; ({ const Value t104389[] = {get(v_53246, NM(2739), SITE(68738)), Value((-24.0)), Value(68.6), Value(6.4), TX(6310), made(SHAPE(1352), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t104388, NM(39), SITE(68739), t104389, uint32_t(6)); }); });
(void)({ const Value t104390 = p_53243; ({ const Value t104391[] = {Value(75.0), Value((-12.0)), ({ const Value t104392[] = {Value((118.0 - (56.0 * num(({ const Value t104393[] = {({ const Value t104394[] = {get(v_53246, NM(174), SITE(68740))}; call(G.water_156, undefined, t104394, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104393, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104392, uint32_t(1)); }), TX(5533), Value(33.0), Value(4.4), TX(6305), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104390, NM(1512), SITE(68741), t104391, uint32_t(9)); }); });
(void)({ const Value t104395 = p_53243; ({ const Value t104396[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6306)}; invoke(t104395, NM(349), SITE(68742), t104396, uint32_t(4)); }); });
(void)({ const Value t104397 = p_53243; ({ const Value t104398[] = {Value(75.0), Value(45.0), ({ const Value t104399[] = {Value((118.0 - (56.0 * num(({ const Value t104400[] = {get(v_53246, NM(174), SITE(68743)), D11_53245}; call(G.fuel_157, undefined, t104400, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104399, uint32_t(1)); }), TX(5533), Value(33.0), Value(4.4), TX(6305), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104397, NM(1512), SITE(68744), t104398, uint32_t(9)); }); });
(void)({ const Value t104401 = p_53243; ({ const Value t104402[] = {Value(75.0), Value(45.0), Value(8.0), TX(6306)}; invoke(t104401, NM(349), SITE(68745), t104402, uint32_t(4)); }); });
(void)({ const Value t104403 = p_53243; ({ const Value t104404[] = {Value((-36.0)), Value(4.0), ({ const Value t104405 = p_53243; ({ const Value t104406[] = {S44_53244, get(v_53246, NM(0), SITE(68746))}; invoke(t104405, NM(1502), SITE(68747), t104406, uint32_t(2)); }); }), TX(5533), Value(82.0), Value(6.6), TX(6305), Value(14.0)}; invoke(t104403, NM(1512), SITE(68748), t104404, uint32_t(8)); }); });
(void)({ const Value t104407 = p_53243; ({ const Value t104408[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6306)}; invoke(t104407, NM(349), SITE(68749), t104408, uint32_t(4)); }); });
return undefined;
}
// function 6174
Value w7520(const Call& c) { (void)c;      
return TX(6513);
}
// back 6360
Value w7543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53633 = c[0]; Value S44_53634 = c[1]; Value D11_53635 = c[2]; 
(void)({ const Value t105717 = p_53633; ({ const Value t105718[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1913), TX(5879), Value(1.2)}; invoke(t105717, NM(476), SITE(69580), t105718, uint32_t(8)); }); });
for (Walk t105719(listed({Value((-1.0)), Value(1.0)})); t105719.next();) { Value m3_53639 = t105719.now();
{
(void)({ const Value t105720 = p_53633; ({ const Value t105721[] = {Value((num(m3_53639) * 78.0)), Value(0.0), Value(81.0), TX(5879)}; invoke(t105720, NM(349), SITE(69581), t105721, uint32_t(4)); }); });
(void)({ const Value t105722 = p_53633; ({ const Value t105723[] = {Value((num(m3_53639) * 78.0)), Value(0.0), Value(79.6), ({ const Value t105724 = p_53633; ({ const Value t105725[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5547), TX(5981), TX(6548)}; invoke(t105724, NM(335), SITE(69582), t105725, uint32_t(7)); }); })}; invoke(t105722, NM(349), SITE(69583), t105723, uint32_t(4)); }); });
(void)({ const Value t105726 = p_53633; ({ const Value t105727[] = {Value((num(m3_53639) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6549)}; invoke(t105726, NM(48), SITE(69584), t105727, uint32_t(5)); }); });
(void)({ const Value t105728 = p_53633; ({ const Value t105729[] = {Value((num(m3_53639) * 78.0)), Value(0.0), Value(69.0), TX(5513)}; invoke(t105728, NM(349), SITE(69585), t105729, uint32_t(4)); }); });
(void)({ const Value t105730 = p_53633; ({ const Value t105731[] = {Value((num(m3_53639) * 78.0)), Value(0.0), Value(67.0), TX(6550), TX(5512)}; invoke(t105730, NM(914), SITE(69586), t105731, uint32_t(5)); }); });
}
}
(void)({ const Value t105732 = p_53633; ({ const Value t105733[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5513), TX(6551), Value(1.2)}; invoke(t105732, NM(476), SITE(69587), t105733, uint32_t(8)); }); });
(void)({ const Value t105734 = p_53633; ({ const Value t105735[] = {S44_53634, Value(65.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6552), TX(6552), Value(0.0)}), TX(6546)})}; invoke(t105734, NM(2732), SITE(69588), t105735, uint32_t(3)); }); });
(void)({ const Value t105736 = p_53633; ({ const Value t105737[] = {S44_53634, get(S44_53634, NM(24), SITE(69589)), get(S44_53634, NM(130), SITE(69590)), Value(64.0), Value(5.0), TX(6546)}; invoke(t105736, NM(1112), SITE(69591), t105737, uint32_t(6)); }); });
(void)({ const Value t105738 = p_53633; ({ const Value t105739[] = {S44_53634, Value(44.0), Value(13.0), TX(6552), made(SHAPE(1296), {G.TALL_164, TX(6553)})}; invoke(t105738, NM(2733), SITE(69592), t105739, uint32_t(5)); }); });
(void)({ const Value t105740 = p_53633; ({ const Value t105741[] = {add(TX(5646), get(S44_53634, NM(2734), SITE(69593))), Value((-78.0)), Value(26.0), Value(7.6), TX(6554)}; invoke(t105740, NM(440), SITE(69594), t105741, uint32_t(5)); }); });
double top3_53636 = ({ Value t105742 = get(get(D11_53635, NM(1137), SITE(69595)), NM(2524), SITE(69596)); (num(t105742) * num(get(G.U_21, NM(152), SITE(69597)))); }); Value st6_53637 = ({ const Value t105745 = ({ const Value t105743 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t105744[] = {Value(function(w7544, "", 1, {Value(top3_53636)}, 2))}; invoke(t105743, NM(208), SITE(69598), t105744, uint32_t(1)); }); }); truthy(t105745) ? t105745 : Value(200.0); }); Value V5_53638 = made(SHAPE(1366), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_53636 / num(st6_53637))) * num(st6_53637))), st6_53637, Value(1.0), Value(1000000000.0)});
(void)({ const Value t105746 = V5_53638; set(self, NM(789), t105746, SITE(69599)); t105746; });
(void)({ const Value t105747 = p_53633; ({ const Value t105748[] = {V5_53638, Value(65.0), made(SHAPE(1355), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6552), TX(6552), Value(0.0)})})}; invoke(t105747, NM(2732), SITE(69600), t105748, uint32_t(3)); }); });
(void)({ const Value t105749 = p_53633; ({ const Value t105750[] = {V5_53638, Value(45.0), Value(12.0), TX(6552), made(SHAPE(1311), {G.TALL_164})}; invoke(t105749, NM(2733), SITE(69601), t105750, uint32_t(5)); }); });
(void)({ const Value t105751 = p_53633; ({ const Value t105752[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5513), TX(6555)}; invoke(t105751, NM(476), SITE(69602), t105752, uint32_t(7)); }); });
return undefined;
}
// live 6635
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53774 = c[0]; Value S44_53775 = c[1]; Value D11_53776 = c[2]; Value v_53777 = c[3]; 
Value e_53778 = ({ const Value t106136 = self; ({ const Value t106137[] = {({ const Value t106138[] = {Value(({ Value t106139 = get(v_53777, NM(0), SITE(69868)); (num(t106139) / num(get(S44_53775, NM(130), SITE(69869)))); }))}; call(G.clamp2_136, undefined, t106138, uint32_t(1)); })}; invoke(t106136, NM(477), SITE(69870), t106137, uint32_t(1)); }); });
(void)({ const Value t106140 = p_53774; ({ const Value t106141[] = {Value((-139.0)), Value((-7.0)), add(e_53778, Value(139.0)), Value(20.0), ({ const Value t106142 = p_53774; ({ const Value t106143[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6626), TX(6200), TX(6627)}; invoke(t106142, NM(335), SITE(69871), t106143, uint32_t(7)); }); })}; invoke(t106140, NM(120), SITE(69872), t106141, uint32_t(5)); }); });
(void)({ const Value t106144 = p_53774; ({ const Value t106145[] = {TX(6628), Value(1.4), e_53778, Value((-7.0)), e_53778, Value(13.0)}; invoke(t106144, NM(49), SITE(69873), t106145, uint32_t(6)); }); });
(void)({ const Value t106146 = p_53774; ({ const Value t106147[] = {get(v_53777, NM(38), SITE(69874)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t106148 = v_53777; ({ const Value t106149[] = {TX(6622), TX(6629)}; invoke(t106148, NM(190), SITE(69875), t106149, uint32_t(2)); }); }), ({ Obj* t106150 = object(2); copyInto(t106150, G.SANS_166); t106150->put(NM(1960), Value(20.0)); Value{t106150}; })}; invoke(t106146, NM(2731), SITE(69876), t106147, uint32_t(6)); }); });
(void)({ const Value t106151 = p_53774; ({ const Value t106152[] = {get(v_53777, NM(1110), SITE(69877)), Value(15.5), Value(41.0), Value(17.0), TX(6622), ({ Obj* t106153 = object(2); copyInto(t106153, G.SANS_166); t106153->put(NM(1960), Value(52.0)); Value{t106153}; })}; invoke(t106151, NM(2731), SITE(69878), t106152, uint32_t(6)); }); });
(void)({ const Value t106154 = p_53774; ({ const Value t106155[] = {get(v_53777, NM(2739), SITE(69879)), Value(64.0), Value(47.0), Value(9.0), TX(6624), made(SHAPE(1299), {Value(34.0)})}; invoke(t106154, NM(39), SITE(69880), t106155, uint32_t(6)); }); });
return undefined;
}
// function 6903
Value w7610(const Call& c) { (void)c;   const Value p_53889 = c.fn->held_()[0]; const Value x_53895 = c.fn->held_()[1]; const Value v_53892 = c.fn->held_()[2]; const Value f3_53896 = c.fn->held_()[3];  Value i_53897 = c[0]; Value q2_53898 = c[1]; 
return ({ const Value t106534 = p_53889; ({ const Value t106535[] = {add(x_53895, Value((num(i_53897) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t106537 = get(v_53892, NM(72), SITE(70137)); truthy(t106537) ? t106537 : ({ const Value t106536 = get(v_53892, NM(220), SITE(70138)); !truthy(t106536) ? t106536 : Value(less(q2_53898, f3_53896, 0)); }); })) ? TX(6678) : TX(6682))}; invoke(t106534, NM(120), SITE(70139), t106535, uint32_t(5)); }); });
}
// function 8644
Value w7805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54861 = c[0]; 
return ({ const Value t108742 = self; ({ const Value t108743[] = {TX(6809), ({ const Value t108747 = ({ Value t108745; t108745 = ({ const Value t108746 = get(e_54861, NM(2818), SITE(72360)); if (t108746.none()) goto L108744; get(t108746, NM(1612), SITE(72361)); }); L108744: t108745; }); truthy(t108747) ? t108747 : glue({get(e_54861, NM(2816), SITE(72362)), TX(67), get(e_54861, NM(2819), SITE(72363)), TX(115), get(e_54861, NM(2820), SITE(72364))}); })}; invoke(t108742, NM(2817), SITE(72365), t108743, uint32_t(2)); }); });
}
// clamp4 9031
Value w7861(const Call& c) { (void)c;     Value x_55027 = c[0]; Value t109277 = c[1]; if (t109277.undef()) t109277 = Value(0.0); Value a2_55028 = t109277; Value t109278 = c[2]; if (t109278.undef()) t109278 = Value(1.0); Value b_55029 = t109278; 
return (less(x_55027, a2_55028, 0) ? a2_55028 : (less(x_55027, b_55029, 1) ? b_55029 : x_55027));
}
// usual 9579
Value w7889(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55140 = c[0]; Value R6_55141 = c[1]; Value road7_55142 = c[2]; 
Value q2_55143 = ({ const Value t109422[] = {land2_55140, R6_55141, road7_55142}; call(G.wantOf_306, undefined, t109422, uint32_t(3)); });
for (Keys t109423(q2_55143); t109423.next();) { Value k_55144 = t109423.now();
if (truthy(({ const bool t109424 = less(element(q2_55143, k_55144), Value(1.0), 3); !t109424 ? Value(t109424) : element(G.SHAPES_292, k_55144); }))) {
return ((equal(road7_55142, TX(492)) && equal(k_55144, TX(6824))) ? TX(2301) : k_55144);
}
}
return ((equal(road7_55142, TX(492)) && equal(get(land2_55140, NM(80), SITE(72891)), TX(191))) ? TX(763) : ({ const Value t109425 = element(G.USUAL_302, road7_55142); truthy(t109425) ? t109425 : TX(763); }));
}
// place 9697
Value w7900(const Call& c) { (void)c;     Value g_55169 = c[0]; 
double a2_55170 = (num(g_55169) * num(g_55169));
return Value((((0.21 * Jsign(num(g_55169))) * a2_55170) / (a2_55170 + 1.35)));
}
// function 10461
Value w7954(const Call& c) { (void)c;   const Value g_55631 = c.fn->held_()[0];  const Value t110384 = listOf(c[0]); Value c2_55632 = element(t110384, 0.0); Value p_55633 = element(t110384, 1.0); 
return ({ const Value t110385 = g_55631; ({ const Value t110386[] = {p_55633, c2_55632}; invoke(t110385, NM(45), SITE(73652), t110386, uint32_t(2)); }); });
}
// cardboard 10672
Value w7988(const Call& c) { (void)c;     Value q2_55761 = c[0]; Value brand_55762 = c[1]; 
return Value(function(w7989, "", 3, {q2_55761, brand_55762}, 2));
}
// pan 11331
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value y02_56080 = c[0]; Value w0_56081 = c[1]; Value y12_56082 = c[2]; Value w1_56083 = c[3]; Value t111170 = c[4]; if (t111170.undef()) t111170 = Value(4.0); Value r4_56084 = t111170; Value t111171 = c[5]; if (t111171.undef()) t111171 = Value(0.0); Value b0_56085 = t111171; Value t111172 = c[6]; if (t111172.undef()) t111172 = Value(0.0); Value b1_56086 = t111172; 
double l_56087 = ({ double t111173 = (num(w1_56083) - num(w0_56081)); Jhypot(t111173, (num(y12_56082) - num(y02_56080))); }); double k_56088 = (Jmin(num(r4_56084), (l_56087 / 2.0)) / l_56087); Value X_56090 = f8072(w0_56081, w1_56083, k_56088); Value Y_56091 = f8072(y02_56080, y12_56082, k_56088); Value U2_56092 = f8072(w1_56083, w0_56081, k_56088); Value V5_56093 = f8072(y12_56082, y02_56080, k_56088); Value p_56094 = ({ const Value t111174[] = {Value((num(w0_56081) - num(r4_56084)))}; call(G.N2_442, undefined, t111174, uint32_t(1)); }); Value q2_56095 = ({ const Value t111175[] = {Value((num(w1_56083) - num(r4_56084)))}; call(G.N2_442, undefined, t111175, uint32_t(1)); });
return glue({TX(89), Value((-num(p_56094))), TX(1), y02_56080, TX(125), ({ const Value t111176[] = {add(y02_56080, Value((2.0 * num(b0_56085))))}; call(G.N2_442, undefined, t111176, uint32_t(1)); }), TX(67), p_56094, TX(1), y02_56080, TX(90), w0_56081, TX(1), y02_56080, TX(67), X_56090, TX(1), Y_56091, TX(69), U2_56092, TX(1), V5_56093, TX(90), w1_56083, TX(1), y12_56082, TX(67), q2_56095, TX(1), y12_56082, TX(125), ({ const Value t111177[] = {add(y12_56082, Value((2.0 * num(b1_56086))))}; call(G.N2_442, undefined, t111177, uint32_t(1)); }), TX(67), Value((-num(q2_56095))), TX(1), y12_56082, TX(90), Value((-num(w1_56083))), TX(1), y12_56082, TX(67), Value((-num(U2_56092))), TX(1), V5_56093, TX(69), Value((-num(X_56090))), TX(1), Y_56091, TX(90), Value((-num(w0_56081))), TX(1), y02_56080, TX(67), Value((-num(p_56094))), TX(1), y02_56080, TX(91)});
}
// nose 11839
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56202 = c[0]; 
(void)({ const Value t111572 = P15_56202; ({ const Value t111573[] = {TX(6967), Value(2.6), TX(70), Value(1.0)}; invoke(t111572, NM(128), SITE(74033), t111573, uint32_t(4)); }); });
(void)f97(P15_56202, TX(6968), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111574 = P15_56202; ({ const Value t111575[] = {TX(143), ({ const Value t111576[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov3_446, undefined, t111576, uint32_t(4)); })}; invoke(t111574, NM(133), SITE(74034), t111575, uint32_t(2)); }); });
(void)({ const Value t111577[] = {P15_56202, ({ const Value t111578[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_447, undefined, t111578, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole_470, undefined, t111577, uint32_t(4)); });
(void)({ const Value t111579 = P15_56202; ({ const Value t111580[] = {({ const Value t111581[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov3_446, undefined, t111581, uint32_t(4)); }), TX(70)}; invoke(t111579, NM(129), SITE(74035), t111580, uint32_t(2)); }); });
(void)f107(P15_56202, 62.0, 32.0, 3.4);
return undefined;
}
// nose 13645
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56525 = c[0]; 
(void)({ const Value t113548 = P15_56525; ({ const Value t113549[] = {({ const Value t113550[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113550, uint32_t(4)); }), TX(119)}; invoke(t113548, NM(129), SITE(74596), t113549, uint32_t(2)); }); });
{ double x_56526 = 8.0;
for (; (x_56526 < 112.0); (void)(x_56526 = (x_56526 + 15.0))) {
(void)({ const Value t113552 = P15_56525; ({ const Value t113553[] = {({ const Value t113554[] = {Value(x_56526), Value(146.0), Value((x_56526 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_445, undefined, t113554, uint32_t(5)); }), TX(70), Value(0.18)}; invoke(t113552, NM(129), SITE(74597), t113553, uint32_t(3)); }); });
} }
(void)({ const Value t113555 = P15_56525; ({ const Value t113556[] = {({ const Value t113557[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113557, uint32_t(4)); }), TX(70)}; invoke(t113555, NM(129), SITE(74598), t113556, uint32_t(2)); }); });
(void)({ const Value t113558 = P15_56525; ({ const Value t113559[] = {({ const Value t113560[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113560, uint32_t(4)); }), TX(70)}; invoke(t113558, NM(129), SITE(74599), t113559, uint32_t(2)); }); });
return undefined;
}
// regolith 15715
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56933 = c[0]; Value w_56934 = c[1]; Value y_56935 = c[2]; Value h4_56936 = c[3]; 
Value d_56937 = glue({TX(89), Value((-num(w_56934))), TX(1), y_56935, TX(124), Value(((-num(w_56934)) * 0.8)), TX(1), add(y_56935, Value((num(h4_56936) * 0.62))), TX(67), Value(((-num(w_56934)) * 0.42)), TX(1), add(y_56935, Value((num(h4_56936) * 0.8))), TX(67), Value(((-num(w_56934)) * 0.12)), TX(1), add(y_56935, h4_56936), TX(124), Value((num(w_56934) * 0.2)), TX(1), add(y_56935, Value((num(h4_56936) * 1.02))), TX(67), Value((num(w_56934) * 0.52)), TX(1), add(y_56935, Value((num(h4_56936) * 0.78))), TX(67), Value((num(w_56934) * 0.7)), TX(1), add(y_56935, Value((num(h4_56936) * 0.52))), TX(124), Value((num(w_56934) * 0.84)), TX(1), add(y_56935, Value((num(h4_56936) * 0.36))), TX(67), Value((num(w_56934) * 0.94)), TX(1), add(y_56935, Value((num(h4_56936) * 0.2))), TX(67), w_56934, TX(1), y_56935, TX(91)});
(void)({ const Value t115817 = P15_56933; ({ const Value t115818[] = {d_56937, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t115817, NM(116), SITE(75385), t115818, uint32_t(2)); }); });
(void)({ const Value t115819[] = {P15_56933, d_56937, Value(function(w8397, "", 0, {w_56934, y_56935, h4_56936, P15_56933}, 2))}; call(G.inside3_452, undefined, t115819, uint32_t(3)); });
(void)({ const Value t115820 = P15_56933; ({ const Value t115821[] = {d_56937, y_56935, add(y_56935, h4_56936), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t115820, NM(127), SITE(75386), t115821, uint32_t(4)); }); });
return undefined;
}
// function 16238
Value w8446(const Call& c) { (void)c;     Value q2_57030 = c[0]; 
Value hard_57031 = ({ const Value t116351 = q2_57030; ({ const Value t116352[] = {TX(253)}; invoke(t116351, NM(202), SITE(75540), t116352, uint32_t(1)); }); }); const Value t116359 = listOf(({ const Value t116357 = ({ const Value t116355 = ({ const Value t116353 = q2_57030; ({ const Value t116354[] = {TX(253), TX(2)}; invoke(t116353, NM(1654), SITE(75541), t116354, uint32_t(2)); }); }); ({ const Value t116356[] = {TX(1)}; invoke(t116355, NM(20), SITE(75542), t116356, uint32_t(1)); }); }); ({ const Value t116358[] = {global(NM(305), SITE(75543))}; invoke(t116357, NM(16), SITE(75544), t116358, uint32_t(1)); }); })); Value x_57032 = element(t116359, 0.0); Value y_57033 = element(t116359, 1.0);
return made(SHAPE(1436), {x_57032, y_57033, hard_57031});
}
// rear 16642
Value w8469(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57133 = c[0]; 
Value B14_57134 = ({ const Value t117155[] = {G.S6_585, TX(7437)}; call(G.hull_578, undefined, t117155, uint32_t(2)); });
(void)({ const Value t117156 = P15_57133; ({ const Value t117157[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t117156, NM(150), SITE(75816), t117157, uint32_t(3)); }); });
(void)({ const Value t117158 = P15_57133; ({ const Value t117159[] = {({ const Value t117160[] = {TX(7438)}; call(G.m_577, undefined, t117160, uint32_t(1)); }), TX(70)}; invoke(t117158, NM(116), SITE(75817), t117159, uint32_t(2)); }); });
(void)({ const Value t117161 = P15_57133; ({ const Value t117162[] = {B14_57134}; invoke(t117161, NM(116), SITE(75818), t117162, uint32_t(1)); }); });
(void)({ const Value t117163[] = {P15_57133, B14_57134, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round3_581, undefined, t117163, uint32_t(6)); });
if (!truthy(get(get(P15_57133, NM(171), SITE(75819)), NM(1185), SITE(75820)))) {
(void)({ const Value t117164 = P15_57133; ({ const Value t117165[] = {({ const Value t117166[] = {TX(7439)}; call(G.s_576, undefined, t117166, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t117164, NM(135), SITE(75821), t117165, uint32_t(4)); }); });
}
Value G22_57135 = ({ const Value t117167[] = {TX(7440)}; call(G.m_577, undefined, t117167, uint32_t(1)); });
(void)({ const Value t117168 = P15_57133; ({ const Value t117169[] = {G22_57135, TX(70)}; invoke(t117168, NM(116), SITE(75822), t117169, uint32_t(2)); }); });
(void)({ const Value t117170 = P15_57133; ({ const Value t117171[] = {({ const Value t117172[] = {TX(7441)}; call(G.m_577, undefined, t117172, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117170, NM(127), SITE(75823), t117171, uint32_t(4)); }); });
(void)({ const Value t117173 = P15_57133; ({ const Value t117174[] = {G22_57135, Value(0.4), TX(123), Value(0.6)}; invoke(t117173, NM(117), SITE(75824), t117174, uint32_t(4)); }); });
(void)({ const Value t117175 = P15_57133; ({ const Value t117176[] = {({ const Value t117177[] = {TX(7442)}; call(G.s_576, undefined, t117177, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117175, NM(117), SITE(75825), t117176, uint32_t(4)); }); });
(void)({ const Value t117178 = P15_57133; ({ const Value t117179[] = {({ const Value t117180[] = {TX(7443)}; call(G.s_576, undefined, t117180, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.22)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117178, NM(135), SITE(75826), t117179, uint32_t(4)); }); });
(void)({ const Value t117181 = P15_57133; ({ const Value t117182[] = {({ const Value t117183[] = {TX(7444)}; call(G.s_576, undefined, t117183, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117181, NM(128), SITE(75827), t117182, uint32_t(4)); }); });
(void)({ const Value t117184 = P15_57133; ({ const Value t117185[] = {({ const Value t117186[] = {TX(7445)}; call(G.m_577, undefined, t117186, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.28)}), listed({Value(0.4), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117184, NM(127), SITE(75828), t117185, uint32_t(4)); }); });
(void)({ const Value t117187 = P15_57133; ({ const Value t117188[] = {({ const Value t117189[] = {TX(7446)}; call(G.m_577, undefined, t117189, uint32_t(1)); }), TX(281), Value(0.22)}; invoke(t117187, NM(116), SITE(75829), t117188, uint32_t(3)); }); });
(void)({ const Value t117190 = P15_57133; ({ const Value t117191[] = {({ const Value t117192[] = {TX(7446)}; call(G.m_577, undefined, t117192, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117190, NM(117), SITE(75830), t117191, uint32_t(4)); }); });
(void)({ const Value t117193 = P15_57133; ({ const Value t117194[] = {({ const Value t117195[] = {TX(7447)}; call(G.m_577, undefined, t117195, uint32_t(1)); }), TX(70)}; invoke(t117193, NM(116), SITE(75831), t117194, uint32_t(2)); }); });
{ double i_57137 = 0.0;
for (; (i_57137 < 8.0); (i_57137 = (i_57137 + 1.0))) {
(void)({ const Value t117197 = P15_57133; ({ const Value t117198[] = {({ const Value t117199[] = {glue({TX(7448), Value((77.6 + (i_57137 * 1.34))), TX(160), Value((78.8 + (i_57137 * 1.4))), TX(7449), Value((77.6 + (i_57137 * 1.34)))})}; call(G.s_576, undefined, t117199, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t117197, NM(117), SITE(75832), t117198, uint32_t(4)); }); });
} }
(void)({ const Value t117200 = P15_57133; ({ const Value t117201[] = {TX(287), ({ const Value t117202[] = {TX(7450)}; call(G.m_577, undefined, t117202, uint32_t(1)); }), TX(6943)}; invoke(t117200, NM(133), SITE(75833), t117201, uint32_t(3)); }); });
Value L5_57136 = ({ const Value t117203[] = {TX(7451)}; call(G.m_577, undefined, t117203, uint32_t(1)); });
(void)({ const Value t117204 = P15_57133; ({ const Value t117205[] = {L5_57136, listed({Value(58.0), Value(12.0), Value(14.0)})}; invoke(t117204, NM(116), SITE(75834), t117205, uint32_t(2)); }); });
(void)({ const Value t117206 = P15_57133; ({ const Value t117207[] = {TX(143), ({ const Value t117208[] = {TX(7452)}; call(G.s_576, undefined, t117208, uint32_t(1)); }), listed({Value(255.0), Value(74.0), Value(58.0)})}; invoke(t117206, NM(133), SITE(75835), t117207, uint32_t(3)); }); });
(void)({ const Value t117209 = P15_57133; ({ const Value t117210[] = {TX(60), ({ const Value t117211[] = {TX(7453)}; call(G.s_576, undefined, t117211, uint32_t(1)); }), listed({Value(255.0), Value(48.0), Value(50.0)})}; invoke(t117209, NM(133), SITE(75836), t117210, uint32_t(3)); }); });
(void)({ const Value t117212 = P15_57133; ({ const Value t117213[] = {TX(279), ({ const Value t117214[] = {TX(7454)}; call(G.s_576, undefined, t117214, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117212, NM(133), SITE(75837), t117213, uint32_t(3)); }); });
(void)({ const Value t117215 = P15_57133; ({ const Value t117216[] = {TX(279), ({ const Value t117217[] = {TX(7455)}; call(G.s_576, undefined, t117217, uint32_t(1)); }), listed({Value(236.0), Value(40.0), Value(44.0)})}; invoke(t117215, NM(133), SITE(75838), t117216, uint32_t(3)); }); });
(void)({ const Value t117218 = P15_57133; ({ const Value t117219[] = {({ const Value t117220[] = {Value(38.6), Value(59.2), Value(9.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t117220, uint32_t(5)); }), listed({Value(92.0), Value(14.0), Value(16.0)})}; invoke(t117218, NM(129), SITE(75839), t117219, uint32_t(2)); }); });
(void)({ const Value t117221 = P15_57133; ({ const Value t117222[] = {TX(144), ({ const Value t117223[] = {Value(38.6), Value(59.2), Value(8.2), Value(3.8), Value(0.4)}; call(G.box3_580, undefined, t117223, uint32_t(5)); }), listed({Value(168.0), Value(150.0), Value(148.0)})}; invoke(t117221, NM(133), SITE(75840), t117222, uint32_t(3)); }); });
(void)({ const Value t117224 = P15_57133; ({ const Value t117225[] = {L5_57136, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t117224, NM(127), SITE(75841), t117225, uint32_t(4)); }); });
{ double y_57138 = 55.4;
for (; (y_57138 < 63.0); (void)(y_57138 = (y_57138 + 1.9))) {
(void)({ const Value t117227 = P15_57133; ({ const Value t117228[] = {glue({TX(7456), Value(y_57138), TX(7457)}), Value(0.16), TX(70), Value(0.22)}; invoke(t117227, NM(117), SITE(75842), t117228, uint32_t(4)); }); });
} }
(void)({ const Value t117229 = P15_57133; ({ const Value t117230[] = {TX(7458), Value(0.5), TX(70), Value(0.7)}; invoke(t117229, NM(128), SITE(75843), t117230, uint32_t(4)); }); });
(void)({ const Value t117231 = P15_57133; ({ const Value t117232[] = {L5_57136, Value(0.4), TX(123), Value(0.7)}; invoke(t117231, NM(117), SITE(75844), t117232, uint32_t(4)); }); });
(void)({ const Value t117233 = P15_57133; ({ const Value t117234[] = {({ const Value t117235[] = {TX(7459)}; call(G.s_576, undefined, t117235, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117233, NM(128), SITE(75845), t117234, uint32_t(4)); }); });
(void)({ const Value t117236[] = {P15_57133, B14_57134, Value(45.0), Value(55.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t117236, uint32_t(6)); });
(void)({ const Value t117237 = P15_57133; ({ const Value t117238[] = {({ const Value t117239[] = {TX(7460)}; call(G.m_577, undefined, t117239, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t117237, NM(127), SITE(75846), t117238, uint32_t(4)); }); });
(void)({ const Value t117240 = P15_57133; ({ const Value t117241[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t117240, NM(136), SITE(75847), t117241, uint32_t(4)); }); });
(void)({ const Value t117242 = P15_57133; ({ const Value t117243[] = {TX(7461), Value(0.35), TX(123), Value(0.45)}; invoke(t117242, NM(117), SITE(75848), t117243, uint32_t(4)); }); });
(void)({ const Value t117244 = P15_57133; ({ const Value t117245[] = {({ const Value t117246[] = {TX(7462)}; call(G.s_576, undefined, t117246, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117244, NM(128), SITE(75849), t117245, uint32_t(4)); }); });
(void)({ const Value t117247 = P15_57133; ({ const Value t117248[] = {({ const Value t117249[] = {TX(7463)}; call(G.m_577, undefined, t117249, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117247, NM(127), SITE(75850), t117248, uint32_t(4)); }); });
(void)({ const Value t117250 = P15_57133; ({ const Value t117251[] = {({ const Value t117252[] = {TX(7464)}; call(G.s_576, undefined, t117252, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117250, NM(129), SITE(75851), t117251, uint32_t(2)); }); });
(void)({ const Value t117253 = P15_57133; ({ const Value t117254[] = {Value(52.4), Value(24.4), Value(6.4), Value(3.6)}; invoke(t117253, NM(153), SITE(75852), t117254, uint32_t(4)); }); });
(void)({ const Value t117255 = P15_57133; ({ const Value t117256[] = {({ const Value t117257[] = {Value(52.4), Value(24.4), Value(6.0), Value(3.2)}; call(G.ring_579, undefined, t117257, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t117255, NM(128), SITE(75853), t117256, uint32_t(4)); }); });
return undefined;
}
// tailAt 24010
Value w8665(const Call& c) { Globals& G = *now_; (void)c;     Value i_58016 = c[0]; 
if (truthy(element(G.TAILS_715, i_58016))) {
return element(G.TAILS_715, i_58016);
}
Value best2_58017 = null;
for (Walk t121659(({ const Value t121660 = get(element(G.D_685, i_58016), NM(394), SITE(77596)); ({ const Value t121661[] = {TX(243)}; invoke(t121660, NM(20), SITE(77597), t121661, uint32_t(1)); }); })); t121659.next();) { Value part3_58018 = t121659.now();
{
Value b_58019 = ({ const Value t121668 = ({ const Value t121662 = regex(TX(8170), ""); ({ const Value t121663[] = {part3_58018}; invoke(t121662, NM(72), SITE(77598), t121663, uint32_t(1)); }); }); !truthy(t121668) ? t121668 : ({ const Value t121666 = ({ const Value t121664 = part3_58018; ({ const Value t121665[] = {regex(TX(8171), "g")}; invoke(t121664, NM(309), SITE(77599), t121665, uint32_t(1)); }); }); ({ const Value t121667[] = {global(NM(305), SITE(77600))}; invoke(t121666, NM(16), SITE(77601), t121667, uint32_t(1)); }); }); });
if (truthy(b_58019)) {
{
Value q2_58023 = listed({({ Value t121669 = element(b_58019, 0.0); add(t121669, Value((num(element(b_58019, 2.0)) / 2.0))); }), ({ Value t121670 = element(b_58019, 1.0); add(t121670, Value((num(element(b_58019, 3.0)) / 2.0))); })});
if ((!truthy(best2_58017) || ({ Value t121671 = element(q2_58023, 0.0); less(t121671, element(best2_58017, 0.0), 0); }))) {
(void)(best2_58017 = q2_58023);
}
continue;
}
}
Value n3_58020 = ({ const Value t121675 = ({ const Value t121674 = ({ const Value t121672 = part3_58018; ({ const Value t121673[] = {regex(TX(256), "g")}; invoke(t121672, NM(309), SITE(77602), t121673, uint32_t(1)); }); }); truthy(t121674) ? t121674 : Value(array()); }); ({ const Value t121676[] = {Value(function(w8666, "", 1, {}, 2))}; invoke(t121675, NM(16), SITE(77603), t121676, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58020, SITE(77604)))) {
continue;
}
double x_58021 = ({ Value t121679 = ({ const Value t121677 = n3_58020; ({ const Value t121678[] = {Value(function(w8667, "", 2, {}, 2)), Value(0.0)}; invoke(t121677, NM(132), SITE(77605), t121678, uint32_t(2)); }); }); (num(t121679) / num(lengthOf(n3_58020, SITE(77606)))); }); double y_58022 = ({ Value t121682 = ({ const Value t121680 = n3_58020; ({ const Value t121681[] = {Value(function(w8668, "", 2, {}, 2)), Value(0.0)}; invoke(t121680, NM(132), SITE(77607), t121681, uint32_t(2)); }); }); (num(t121682) / num(lengthOf(n3_58020, SITE(77608)))); });
if ((!truthy(best2_58017) || less(Value(x_58021), element(best2_58017, 0.0), 0))) {
(void)(best2_58017 = listed({Value(x_58021), Value(y_58022)}));
}
}
}
return ({ Value t121684 = G.TAILS_715; ({ const Value t121683 = best2_58017; put(t121684, i_58016, t121683); t121683; }); });
}
// rear 25535
Value w8722(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58214 = c[0]; 
(void)({ const Value t121994 = P15_58214; ({ const Value t121995[] = {({ const Value t121996[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box4_742, undefined, t121996, uint32_t(4)); }), TX(70)}; invoke(t121994, NM(116), SITE(77718), t121995, uint32_t(2)); }); });
(void)({ const Value t121997 = P15_58214; ({ const Value t121998[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t121997, NM(150), SITE(77719), t121998, uint32_t(3)); }); });
(void)({ const Value t121999[] = {P15_58214, ({ const Value t122000[] = {G.E41r_757}; call(G.half_737, undefined, t122000, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t121999, uint32_t(6)); });
(void)({ const Value t122001 = P15_58214; ({ const Value t122002[] = {({ const Value t122003[] = {TX(8180)}; call(G.run2_740, undefined, t122003, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122001, NM(128), SITE(77720), t122002, uint32_t(4)); }); });
(void)({ const Value t122004 = P15_58214; ({ const Value t122005[] = {({ const Value t122006[] = {TX(8181)}; call(G.half_737, undefined, t122006, uint32_t(1)); }), TX(70)}; invoke(t122004, NM(116), SITE(77721), t122005, uint32_t(2)); }); });
(void)({ const Value t122007 = P15_58214; ({ const Value t122008[] = {({ const Value t122009[] = {TX(8182)}; call(G.half_737, undefined, t122009, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t122007, NM(127), SITE(77722), t122008, uint32_t(4)); }); });
Value S44_58215 = ({ const Value t122010[] = {TX(8183)}; call(G.half_737, undefined, t122010, uint32_t(1)); });
(void)({ const Value t122011 = P15_58214; ({ const Value t122012[] = {({ const Value t122013[] = {TX(8184)}; call(G.half_737, undefined, t122013, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t122011, NM(116), SITE(77723), t122012, uint32_t(3)); }); });
(void)({ const Value t122014 = P15_58214; ({ const Value t122015[] = {S44_58215}; invoke(t122014, NM(116), SITE(77724), t122015, uint32_t(1)); }); });
(void)({ const Value t122016 = P15_58214; ({ const Value t122017[] = {S44_58215, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.3), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122016, NM(127), SITE(77725), t122017, uint32_t(4)); }); });
(void)({ const Value t122018 = P15_58214; ({ const Value t122019[] = {({ const Value t122020[] = {TX(8185)}; call(G.arch_738, undefined, t122020, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t122018, NM(117), SITE(77726), t122019, uint32_t(4)); }); });
(void)({ const Value t122021 = P15_58214; ({ const Value t122022[] = {({ const Value t122023[] = {TX(8186)}; call(G.run2_740, undefined, t122023, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t122021, NM(128), SITE(77727), t122022, uint32_t(4)); }); });
(void)({ const Value t122024 = P15_58214; ({ const Value t122025[] = {({ const Value t122026[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t122026, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t122024, NM(116), SITE(77728), t122025, uint32_t(3)); }); });
(void)({ const Value t122027 = P15_58214; ({ const Value t122028[] = {TX(287), ({ const Value t122029[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box4_742, undefined, t122029, uint32_t(5)); }), TX(6943)}; invoke(t122027, NM(133), SITE(77729), t122028, uint32_t(3)); }); });
(void)({ const Value t122030 = P15_58214; ({ const Value t122031[] = {({ const Value t122032[] = {TX(8187)}; call(G.half_737, undefined, t122032, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t122030, NM(127), SITE(77730), t122031, uint32_t(4)); }); });
(void)({ const Value t122033 = P15_58214; ({ const Value t122034[] = {({ const Value t122035[] = {TX(8188)}; call(G.arch_738, undefined, t122035, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122033, NM(117), SITE(77731), t122034, uint32_t(4)); }); });
(void)({ const Value t122036 = P15_58214; ({ const Value t122037[] = {({ const Value t122038[] = {TX(8189)}; call(G.run2_740, undefined, t122038, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122036, NM(128), SITE(77732), t122037, uint32_t(4)); }); });
(void)({ const Value t122039 = P15_58214; ({ const Value t122040[] = {({ const Value t122041[] = {TX(8190)}; call(G.run2_740, undefined, t122041, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122039, NM(128), SITE(77733), t122040, uint32_t(4)); }); });
Value H7_58216 = ({ const Value t122042[] = {TX(8191)}; call(G.half_737, undefined, t122042, uint32_t(1)); });
(void)({ const Value t122043 = P15_58214; ({ const Value t122044[] = {H7_58216, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t122043, NM(127), SITE(77734), t122044, uint32_t(4)); }); });
(void)({ const Value t122045 = P15_58214; ({ const Value t122046[] = {H7_58216, Value(0.35), TX(123), Value(0.35)}; invoke(t122045, NM(117), SITE(77735), t122046, uint32_t(4)); }); });
(void)({ const Value t122047 = P15_58214; ({ const Value t122048[] = {({ const Value t122049[] = {TX(8192)}; call(G.arch_738, undefined, t122049, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122047, NM(117), SITE(77736), t122048, uint32_t(4)); }); });
(void)({ const Value t122050 = P15_58214; ({ const Value t122051[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t122050, NM(136), SITE(77737), t122051, uint32_t(4)); }); });
Value G22_58217 = ({ const Value t122052[] = {TX(8193)}; call(G.half_737, undefined, t122052, uint32_t(1)); });
(void)({ const Value t122053 = P15_58214; ({ const Value t122054[] = {G22_58217}; invoke(t122053, NM(116), SITE(77738), t122054, uint32_t(1)); }); });
(void)({ const Value t122055 = P15_58214; ({ const Value t122056[] = {G22_58217, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122055, NM(127), SITE(77739), t122056, uint32_t(4)); }); });
(void)({ const Value t122057 = P15_58214; ({ const Value t122058[] = {({ const Value t122059[] = {TX(8194)}; call(G.arch_738, undefined, t122059, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t122057, NM(117), SITE(77740), t122058, uint32_t(4)); }); });
Value L5_58218 = TX(8195);
(void)({ const Value t122060 = P15_58214; ({ const Value t122061[] = {({ const Value t122062[] = {TX(8196)}; call(G.shut_739, undefined, t122062, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122060, NM(129), SITE(77741), t122061, uint32_t(2)); }); });
(void)({ const Value t122063 = P15_58214; ({ const Value t122064[] = {({ const Value t122065[] = {L5_58218}; call(G.shut_739, undefined, t122065, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t122063, NM(129), SITE(77742), t122064, uint32_t(2)); }); });
(void)({ const Value t122066 = P15_58214; ({ const Value t122067[] = {({ const Value t122068[] = {L5_58218}; call(G.shut_739, undefined, t122068, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t122066, NM(135), SITE(77743), t122067, uint32_t(4)); }); });
for (Walk t122069(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t122069.next();) { Value y_58221 = t122069.now();
(void)({ const Value t122070 = P15_58214; ({ const Value t122071[] = {glue({TX(8197), y_58221, TX(8198)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t122070, NM(128), SITE(77744), t122071, uint32_t(4)); }); });
}
(void)({ const Value t122072 = P15_58214; ({ const Value t122073[] = {TX(60), ({ const Value t122074[] = {TX(8199)}; call(G.shut_739, undefined, t122074, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t122072, NM(133), SITE(77745), t122073, uint32_t(3)); }); });
(void)({ const Value t122075 = P15_58214; ({ const Value t122076[] = {TX(143), ({ const Value t122077[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122077, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t122075, NM(133), SITE(77746), t122076, uint32_t(3)); }); });
(void)({ const Value t122078 = P15_58214; ({ const Value t122079[] = {({ const Value t122080[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122080, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t122078, NM(128), SITE(77747), t122079, uint32_t(4)); }); });
(void)({ const Value t122081 = P15_58214; ({ const Value t122082[] = {({ const Value t122083[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov4_741, undefined, t122083, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t122081, NM(128), SITE(77748), t122082, uint32_t(4)); }); });
(void)({ const Value t122084 = P15_58214; ({ const Value t122085[] = {({ const Value t122086[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov4_741, undefined, t122086, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t122084, NM(128), SITE(77749), t122085, uint32_t(4)); }); });
(void)({ const Value t122087 = P15_58214; ({ const Value t122088[] = {({ const Value t122089[] = {TX(8200)}; call(G.shut_739, undefined, t122089, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t122087, NM(129), SITE(77750), t122088, uint32_t(2)); }); });
(void)({ const Value t122090 = P15_58214; ({ const Value t122091[] = {({ const Value t122092[] = {L5_58218}; call(G.shut_739, undefined, t122092, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t122090, NM(135), SITE(77751), t122091, uint32_t(4)); }); });
(void)({ const Value t122093 = P15_58214; ({ const Value t122094[] = {({ const Value t122095[] = {TX(8201)}; call(G.run2_740, undefined, t122095, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t122093, NM(128), SITE(77752), t122094, uint32_t(4)); }); });
(void)({ const Value t122096 = P15_58214; ({ const Value t122097[] = {({ const Value t122098[] = {TX(8202)}; call(G.half_737, undefined, t122098, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122096, NM(127), SITE(77753), t122097, uint32_t(4)); }); });
(void)({ const Value t122099 = P15_58214; ({ const Value t122100[] = {({ const Value t122101[] = {TX(8203)}; call(G.half_737, undefined, t122101, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.36)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t122099, NM(127), SITE(77754), t122100, uint32_t(4)); }); });
(void)({ const Value t122102 = P15_58214; ({ const Value t122103[] = {({ const Value t122104[] = {TX(8204)}; call(G.shut_739, undefined, t122104, uint32_t(1)); }), TX(70)}; invoke(t122102, NM(129), SITE(77755), t122103, uint32_t(2)); }); });
(void)({ const Value t122105 = P15_58214; ({ const Value t122106[] = {({ const Value t122107[] = {TX(8204)}; call(G.shut_739, undefined, t122107, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122105, NM(135), SITE(77756), t122106, uint32_t(4)); }); });
(void)({ const Value t122108 = P15_58214; ({ const Value t122109[] = {({ const Value t122110[] = {TX(8205)}; call(G.run2_740, undefined, t122110, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122108, NM(128), SITE(77757), t122109, uint32_t(4)); }); });
Value D11_58219 = ({ const Value t122111[] = {TX(8206)}; call(G.half_737, undefined, t122111, uint32_t(1)); });
(void)({ const Value t122112 = P15_58214; ({ const Value t122113[] = {D11_58219, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t122112, NM(116), SITE(77758), t122113, uint32_t(2)); }); });
(void)({ const Value t122114 = P15_58214; ({ const Value t122115[] = {D11_58219, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t122114, NM(127), SITE(77759), t122115, uint32_t(4)); }); });
(void)({ const Value t122116 = P15_58214; ({ const Value t122117[] = {({ const Value t122118[] = {TX(8207)}; call(G.arch_738, undefined, t122118, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t122116, NM(117), SITE(77760), t122117, uint32_t(4)); }); });
(void)({ const Value t122119 = P15_58214; ({ const Value t122120[] = {({ const Value t122121[] = {TX(8208)}; call(G.half_737, undefined, t122121, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122119, NM(116), SITE(77761), t122120, uint32_t(2)); }); });
(void)({ const Value t122122 = P15_58214; ({ const Value t122123[] = {({ const Value t122124[] = {TX(8209)}; call(G.arch_738, undefined, t122124, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t122122, NM(117), SITE(77762), t122123, uint32_t(4)); }); });
(void)({ const Value t122125 = P15_58214; ({ const Value t122126[] = {({ const Value t122127[] = {TX(8210)}; call(G.half_737, undefined, t122127, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t122125, NM(127), SITE(77763), t122126, uint32_t(4)); }); });
Value T6_58220 = ({ const Value t122128[] = {TX(8211)}; call(G.half_737, undefined, t122128, uint32_t(1)); });
(void)({ const Value t122129 = P15_58214; ({ const Value t122130[] = {T6_58220, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122129, NM(116), SITE(77764), t122130, uint32_t(2)); }); });
(void)({ const Value t122131 = P15_58214; ({ const Value t122132[] = {T6_58220, Value(0.4), TX(70), Value(0.8)}; invoke(t122131, NM(117), SITE(77765), t122132, uint32_t(4)); }); });
(void)({ const Value t122133 = P15_58214; ({ const Value t122134[] = {({ const Value t122135[] = {TX(8212)}; call(G.half_737, undefined, t122135, uint32_t(1)); }), TX(70)}; invoke(t122133, NM(116), SITE(77766), t122134, uint32_t(2)); }); });
{ double y_58222 = 20.0;
for (; (y_58222 < 31.0); (void)(y_58222 = (y_58222 + 1.5))) {
(void)({ const Value t122137 = P15_58214; ({ const Value t122138[] = {glue({TX(89), ({ const Value t122139[] = {Value(((-16.4) - ((y_58222 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122139, uint32_t(1)); }), TX(1), Value(y_58222), TX(7337), ({ const Value t122140[] = {Value((16.4 + ((y_58222 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122140, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t122137, NM(117), SITE(77767), t122138, uint32_t(4)); }); });
} }
{ double x_58223 = (-15.0);
for (; (x_58223 <= 15.0); (void)(x_58223 = (x_58223 + 1.9))) {
(void)({ const Value t122142 = P15_58214; ({ const Value t122143[] = {glue({TX(89), Value(x_58223), TX(8213)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t122142, NM(117), SITE(77768), t122143, uint32_t(4)); }); });
} }
(void)({ const Value t122144 = P15_58214; ({ const Value t122145[] = {({ const Value t122146[] = {TX(8214)}; call(G.shut_739, undefined, t122146, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t122144, NM(129), SITE(77769), t122145, uint32_t(2)); }); });
for (Walk t122147(listed({Value((-1.0)), Value(1.0)})); t122147.next();) { Value s2_58224 = t122147.now();
{
(void)({ const Value t122148 = P15_58214; ({ const Value t122149[] = {({ const Value t122150[] = {Value((num(s2_58224) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov4_741, undefined, t122150, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t122148, NM(116), SITE(77770), t122149, uint32_t(3)); }); });
(void)({ const Value t122151 = P15_58214; ({ const Value t122152[] = {Value((num(s2_58224) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t122151, NM(153), SITE(77771), t122152, uint32_t(5)); }); });
(void)({ const Value t122153 = P15_58214; ({ const Value t122154[] = {({ const Value t122155[] = {Value((num(s2_58224) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov4_741, undefined, t122155, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t122153, NM(117), SITE(77772), t122154, uint32_t(4)); }); });
}
}
(void)({ const Value t122156 = P15_58214; ({ const Value t122157[] = {({ const Value t122158[] = {TX(8215)}; call(G.run2_740, undefined, t122158, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122156, NM(128), SITE(77773), t122157, uint32_t(4)); }); });
return undefined;
}
// function 26632
Value w8756(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58400 = c.fn->held_()[0];   
Value b_58401 = ({ const Value t124385[] = {G.U60r_771}; call(G.half_737, undefined, t124385, uint32_t(1)); });
(void)({ const Value t124386[] = {P15_58400, b_58401, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124386, uint32_t(6)); });
(void)({ const Value t124387[] = {P15_58400, ({ const Value t124388[] = {TX(8654)}; call(G.half_737, undefined, t124388, uint32_t(1)); }), ({ const Value t124389[] = {TX(8655)}; call(G.half_737, undefined, t124389, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane2_746, undefined, t124387, uint32_t(5)); });
for (Walk t124390(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t124390.next();) { Value y_58402 = t124390.now();
(void)({ const Value t124391 = P15_58400; ({ const Value t124392[] = {({ const Value t124393[] = {glue({TX(8481), add(y_58402, Value(0.4)), TX(67), Value((66.0 - ((num(y_58402) - 93.0) * 0.6))), TX(1), y_58402})}; call(G.arch_738, undefined, t124393, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t124391, NM(117), SITE(78503), t124392, uint32_t(4)); }); });
}
(void)({ const Value t124394 = P15_58400; ({ const Value t124395[] = {({ const Value t124396[] = {TX(8656)}; call(G.half_737, undefined, t124396, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124394, NM(127), SITE(78504), t124395, uint32_t(4)); }); });
(void)({ const Value t124397 = P15_58400; ({ const Value t124398[] = {({ const Value t124399[] = {TX(8657)}; call(G.arch_738, undefined, t124399, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124397, NM(117), SITE(78505), t124398, uint32_t(4)); }); });
(void)({ const Value t124400 = P15_58400; ({ const Value t124401[] = {({ const Value t124402[] = {TX(8658)}; call(G.run2_740, undefined, t124402, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t124400, NM(128), SITE(78506), t124401, uint32_t(4)); }); });
(void)({ const Value t124403 = P15_58400; ({ const Value t124404[] = {({ const Value t124405[] = {TX(8659)}; call(G.half_737, undefined, t124405, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t124403, NM(127), SITE(78507), t124404, uint32_t(4)); }); });
(void)({ const Value t124406 = P15_58400; ({ const Value t124407[] = {({ const Value t124408[] = {TX(8660)}; call(G.shut_739, undefined, t124408, uint32_t(1)); }), TX(70)}; invoke(t124406, NM(129), SITE(78508), t124407, uint32_t(2)); }); });
(void)({ const Value t124409 = P15_58400; ({ const Value t124410[] = {({ const Value t124411[] = {TX(8661)}; call(G.shut_739, undefined, t124411, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t124409, NM(129), SITE(78509), t124410, uint32_t(2)); }); });
(void)({ const Value t124412 = P15_58400; ({ const Value t124413[] = {TX(60), ({ const Value t124414[] = {TX(8662)}; call(G.shut_739, undefined, t124414, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t124412, NM(133), SITE(78510), t124413, uint32_t(3)); }); });
(void)({ const Value t124415 = P15_58400; ({ const Value t124416[] = {TX(143), ({ const Value t124417[] = {TX(8663)}; call(G.shut_739, undefined, t124417, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t124415, NM(133), SITE(78511), t124416, uint32_t(3)); }); });
(void)({ const Value t124418 = P15_58400; ({ const Value t124419[] = {TX(144), ({ const Value t124420[] = {TX(8664)}; call(G.shut_739, undefined, t124420, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t124418, NM(133), SITE(78512), t124419, uint32_t(3)); }); });
for (Walk t124421(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t124421.next();) { Value y_58403 = t124421.now();
(void)({ const Value t124422 = P15_58400; ({ const Value t124423[] = {glue({TX(8665), y_58403, TX(8666)}), Value(0.22), TX(70), Value(0.45)}; invoke(t124422, NM(128), SITE(78513), t124423, uint32_t(4)); }); });
}
(void)({ const Value t124424 = P15_58400; ({ const Value t124425[] = {({ const Value t124426[] = {TX(8667)}; call(G.shut_739, undefined, t124426, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124424, NM(135), SITE(78514), t124425, uint32_t(4)); }); });
(void)({ const Value t124427 = P15_58400; ({ const Value t124428[] = {({ const Value t124429[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov4_741, undefined, t124429, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t124427, NM(116), SITE(78515), t124428, uint32_t(3)); }); });
(void)({ const Value t124430 = P15_58400; ({ const Value t124431[] = {({ const Value t124432[] = {TX(8668)}; call(G.arch_738, undefined, t124432, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124430, NM(117), SITE(78516), t124431, uint32_t(4)); }); });
(void)({ const Value t124433 = P15_58400; ({ const Value t124434[] = {({ const Value t124435[] = {TX(8669)}; call(G.half_737, undefined, t124435, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124433, NM(127), SITE(78517), t124434, uint32_t(4)); }); });
(void)({ const Value t124436 = P15_58400; ({ const Value t124437[] = {({ const Value t124438[] = {TX(8670)}; call(G.arch_738, undefined, t124438, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124436, NM(117), SITE(78518), t124437, uint32_t(4)); }); });
(void)({ const Value t124439 = P15_58400; ({ const Value t124440[] = {({ const Value t124441[] = {TX(8671)}; call(G.arch_738, undefined, t124441, uint32_t(1)); }), Value(0.4), TX(123), Value(0.45)}; invoke(t124439, NM(117), SITE(78519), t124440, uint32_t(4)); }); });
return undefined;
}
// draw 27334
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58527 = c[0]; 
(void)({ const Value t125720 = P15_58527; ({ const Value t125721[] = {TX(8879), Value(1.6), TX(70), Value(1.0)}; invoke(t125720, NM(128), SITE(78954), t125721, uint32_t(4)); }); });
(void)({ const Value t125722 = P15_58527; ({ const Value t125723[] = {({ const Value t125724[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov4_741, undefined, t125724, uint32_t(4)); }), TX(70)}; invoke(t125722, NM(129), SITE(78955), t125723, uint32_t(2)); }); });
(void)({ const Value t125725 = P15_58527; ({ const Value t125726[] = {({ const Value t125727[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov4_741, undefined, t125727, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t125725, NM(148), SITE(78956), t125726, uint32_t(4)); }); });
(void)({ const Value t125728[] = {P15_58527, ({ const Value t125729[] = {TX(8880)}; call(G.run2_740, undefined, t125729, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube4_756, undefined, t125728, uint32_t(5)); });
(void)({ const Value t125730[] = {P15_58527, ({ const Value t125731[] = {TX(8881)}; call(G.run2_740, undefined, t125731, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t125730, uint32_t(5)); });
(void)({ const Value t125732 = P15_58527; ({ const Value t125733[] = {({ const Value t125734[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box4_742, undefined, t125734, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t125732, NM(129), SITE(78957), t125733, uint32_t(2)); }); });
(void)({ const Value t125735 = P15_58527; ({ const Value t125736[] = {({ const Value t125737[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov4_741, undefined, t125737, uint32_t(3)); }), TX(59), Value(0.8)}; invoke(t125735, NM(129), SITE(78958), t125736, uint32_t(3)); }); });
(void)({ const Value t125738 = P15_58527; ({ const Value t125739[] = {({ const Value t125740[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t125740, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t125738, NM(129), SITE(78959), t125739, uint32_t(2)); }); });
(void)({ const Value t125741[] = {P15_58527, TX(8882), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125741, uint32_t(5)); });
return undefined;
}
// rim2 29830
Value w8925(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59209 = c[0]; Value r4_59210 = c[1]; Value t_59211 = c[2]; Value t129153 = c[3]; if (t129153.undef()) t129153 = TX(9535); Value col_59212 = t129153; Value t129154 = c[4]; if (t129154.undef()) t129154 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_59213 = t129154; 
Value e_59214 = ({ const Value t129155[] = {Value(0.0), Value(0.0), r4_59210}; call(G.el_838, undefined, t129155, uint32_t(3)); });
(void)({ const Value t129156 = P15_59209; ({ const Value t129157[] = {e_59214, t_59211, col_59212, Value(1.0)}; invoke(t129156, NM(117), SITE(80318), t129157, uint32_t(4)); }); });
(void)({ const Value t129158 = P15_59209; ({ const Value t129159[] = {({ const Value t129160[] = {Value(0.0), Value(0.0), Value((num(r4_59210) - (num(t_59211) * 0.32)))}; call(G.el_838, undefined, t129160, uint32_t(3)); }), Value((num(t_59211) * 0.3)), TX(70), Value(0.5)}; invoke(t129158, NM(117), SITE(80319), t129159, uint32_t(4)); }); });
(void)({ const Value t129161 = P15_59209; ({ const Value t129162[] = {glue({TX(89), Value(((-num(r4_59210)) * 0.82)), TX(1), Value(({ double t129163 = (num(r4_59210) * 0.57); (t129163 + (num(t_59211) * 0.2)); })), TX(6898), add(r4_59210, Value((num(t_59211) * 0.2))), TX(1), add(r4_59210, Value((num(t_59211) * 0.2))), TX(8176), Value((num(r4_59210) * 0.82)), TX(1), Value(({ double t129164 = (num(r4_59210) * 0.57); (t129164 + (num(t_59211) * 0.2)); }))}), Value((num(t_59211) * 0.22)), lit8_59213, Value(0.55)}; invoke(t129161, NM(117), SITE(80320), t129162, uint32_t(4)); }); });
return undefined;
}
// box11 30581
Value f8955(double x02_59354, double x12_59355, double y02_59356, double y12_59357, Value P15_59349) { Globals& G = *now_; 
return ({ const Value t130529 = P15_59349; ({ const Value t130530[] = {({ const Value t130531[] = {Value(x02_59354), Value(y02_59356), Value((x12_59355 - x02_59354)), Value((y12_59357 - y02_59356)), Value(0.6)}; call(G.rr_837, undefined, t130531, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130529, NM(117), SITE(80835), t130530, uint32_t(4)); }); });
}
// front 34927
Value w9116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60468 = c[0]; 
(void)({ const Value t138245 = P15_60468; ({ const Value t138246[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138245, NM(150), SITE(83725), t138246, uint32_t(3)); }); });
if (!truthy(get(get(P15_60468, NM(171), SITE(83726)), NM(1185), SITE(83727)))) {
{
(void)({ const Value t138247 = P15_60468; ({ const Value t138248[] = {({ const Value t138249[] = {TX(11268)}; call(G.run2_740, undefined, t138249, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138247, NM(117), SITE(83728), t138248, uint32_t(4)); }); });
(void)({ const Value t138250 = P15_60468; ({ const Value t138251[] = {({ const Value t138252[] = {TX(11269)}; call(G.run2_740, undefined, t138252, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138250, NM(117), SITE(83729), t138251, uint32_t(4)); }); });
}
}
Value B14_60469 = ({ const Value t138253[] = {G.E44_915}; call(G.half_737, undefined, t138253, uint32_t(1)); });
(void)({ const Value t138254 = P15_60468; ({ const Value t138255[] = {B14_60469, TX(120)}; invoke(t138254, NM(116), SITE(83730), t138255, uint32_t(2)); }); });
(void)({ const Value t138256 = P15_60468; ({ const Value t138257[] = {B14_60469, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138256, NM(127), SITE(83731), t138257, uint32_t(4)); }); });
(void)({ const Value t138258 = P15_60468; ({ const Value t138259[] = {B14_60469, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138258, NM(131), SITE(83732), t138259, uint32_t(4)); }); });
(void)({ const Value t138260 = P15_60468; ({ const Value t138261[] = {({ const Value t138262[] = {TX(11287)}; call(G.half_737, undefined, t138262, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t138260, NM(116), SITE(83733), t138261, uint32_t(2)); }); });
if (!truthy(get(get(P15_60468, NM(171), SITE(83734)), NM(172), SITE(83735)))) {
{
(void)({ const Value t138263 = P15_60468; ({ const Value t138264[] = {({ const Value t138265[] = {TX(11288)}; call(G.half_737, undefined, t138265, uint32_t(1)); }), ({ const Value t138266[] = {P15_60468}; call(G.CLOTH_920, undefined, t138266, uint32_t(1)); })}; invoke(t138263, NM(116), SITE(83736), t138264, uint32_t(2)); }); });
Value H7_60474 = ({ const Value t138267[] = {TX(11289)}; call(G.half_737, undefined, t138267, uint32_t(1)); });
(void)({ const Value t138268 = P15_60468; ({ const Value t138269[] = {H7_60474, G.HELM2_919}; invoke(t138268, NM(116), SITE(83737), t138269, uint32_t(2)); }); });
(void)({ const Value t138270 = P15_60468; ({ const Value t138271[] = {H7_60474, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138270, NM(127), SITE(83738), t138271, uint32_t(4)); }); });
(void)({ const Value t138272 = P15_60468; ({ const Value t138273[] = {({ const Value t138274[] = {TX(11290)}; call(G.half_737, undefined, t138274, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t138272, NM(116), SITE(83739), t138273, uint32_t(2)); }); });
(void)({ const Value t138275 = P15_60468; ({ const Value t138276[] = {({ const Value t138277[] = {TX(11291)}; call(G.half_737, undefined, t138277, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t138275, NM(116), SITE(83740), t138276, uint32_t(2)); }); });
(void)({ const Value t138278 = P15_60468; ({ const Value t138279[] = {({ const Value t138280[] = {TX(11291)}; call(G.half_737, undefined, t138280, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138278, NM(127), SITE(83741), t138279, uint32_t(4)); }); });
(void)({ const Value t138281 = P15_60468; ({ const Value t138282[] = {({ const Value t138283[] = {TX(11292)}; call(G.half_737, undefined, t138283, uint32_t(1)); }), G.HELM2_919}; invoke(t138281, NM(116), SITE(83742), t138282, uint32_t(2)); }); });
(void)({ const Value t138284 = P15_60468; ({ const Value t138285[] = {({ const Value t138286[] = {TX(11292)}; call(G.half_737, undefined, t138286, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138284, NM(127), SITE(83743), t138285, uint32_t(4)); }); });
}
}
Value W9_60470 = ({ const Value t138287[] = {TX(11293)}; call(G.half_737, undefined, t138287, uint32_t(1)); });
(void)({ const Value t138288 = P15_60468; ({ const Value t138289[] = {W9_60470, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t138288, NM(116), SITE(83744), t138289, uint32_t(3)); }); });
(void)({ const Value t138290 = P15_60468; ({ const Value t138291[] = {W9_60470, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138290, NM(127), SITE(83745), t138291, uint32_t(4)); }); });
(void)({ const Value t138292 = P15_60468; ({ const Value t138293[] = {({ const Value t138294[] = {TX(11294)}; call(G.run2_740, undefined, t138294, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t138292, NM(117), SITE(83746), t138293, uint32_t(4)); }); });
for (Walk t138295(listed({Value(1.0), Value((-1.0))})); t138295.next();) { Value s2_60475 = t138295.now();
{
(void)({ const Value t138296 = P15_60468; ({ const Value t138297[] = {glue({TX(89), Value((num(s2_60475) * 27.0)), TX(7041), Value((num(s2_60475) * 31.0)), TX(9884)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138296, NM(117), SITE(83747), t138297, uint32_t(4)); }); });
(void)({ const Value t138298 = P15_60468; ({ const Value t138299[] = {({ const Value t138300[] = {Value((num(s2_60475) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138300, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t138298, NM(116), SITE(83748), t138299, uint32_t(2)); }); });
(void)({ const Value t138301 = P15_60468; ({ const Value t138302[] = {({ const Value t138303[] = {Value((num(s2_60475) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138303, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t138301, NM(127), SITE(83749), t138302, uint32_t(4)); }); });
(void)({ const Value t138304 = P15_60468; ({ const Value t138305[] = {({ const Value t138306[] = {Value((num(s2_60475) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138306, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t138304, NM(117), SITE(83750), t138305, uint32_t(4)); }); });
}
}
for (Walk t138307(listed({Value(1.0), Value((-1.0))})); t138307.next();) { Value s2_60476 = t138307.now();
{
(void)({ const Value t138308[] = {P15_60468, Value((num(s2_60476) * 24.0)), Value(45.0), Value((num(s2_60476) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_917, undefined, t138308, uint32_t(6)); });
(void)({ const Value t138309[] = {P15_60468, Value((num(s2_60476) * 22.0)), Value(18.0), Value((num(s2_60476) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_917, undefined, t138309, uint32_t(6)); });
(void)({ const Value t138310[] = {P15_60468, Value((num(s2_60476) * 24.0)), Value(27.0), Value((num(s2_60476) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_917, undefined, t138310, uint32_t(6)); });
(void)({ const Value t138311[] = {P15_60468, Value((num(s2_60476) * 24.0)), Value(34.0), Value((num(s2_60476) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_917, undefined, t138311, uint32_t(6)); });
}
}
Value N8_60471 = ({ const Value t138312[] = {TX(11295)}; call(G.half_737, undefined, t138312, uint32_t(1)); });
(void)({ const Value t138313 = P15_60468; ({ const Value t138314[] = {N8_60471, TX(120)}; invoke(t138313, NM(116), SITE(83751), t138314, uint32_t(2)); }); });
(void)({ const Value t138315 = P15_60468; ({ const Value t138316[] = {N8_60471, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.08)}), listed({Value(0.7), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138315, NM(127), SITE(83752), t138316, uint32_t(4)); }); });
(void)({ const Value t138317 = P15_60468; ({ const Value t138318[] = {N8_60471, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.32), TX(92), Value(0.14)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.68), TX(92), Value(0.14)}), listed({Value(0.84), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138317, NM(131), SITE(83753), t138318, uint32_t(4)); }); });
(void)({ const Value t138319 = P15_60468; ({ const Value t138320[] = {N8_60471, Value(0.3), TX(70), Value(0.5)}; invoke(t138319, NM(117), SITE(83754), t138320, uint32_t(4)); }); });
(void)({ const Value t138321 = P15_60468; ({ const Value t138322[] = {({ const Value t138323[] = {TX(11296)}; call(G.half_737, undefined, t138323, uint32_t(1)); }), ({ const Value t138324[] = {P15_60468}; call(G.T44_916, undefined, t138324, uint32_t(1)); })}; invoke(t138321, NM(116), SITE(83755), t138322, uint32_t(2)); }); });
(void)({ const Value t138325 = P15_60468; ({ const Value t138326[] = {({ const Value t138327[] = {TX(11297)}; call(G.half_737, undefined, t138327, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t138325, NM(116), SITE(83756), t138326, uint32_t(2)); }); });
Value L5_60472 = ({ const Value t138328[] = {TX(11298)}; call(G.half_737, undefined, t138328, uint32_t(1)); });
(void)({ const Value t138329 = P15_60468; ({ const Value t138330[] = {L5_60472, ({ const Value t138331[] = {P15_60468}; call(G.T44_916, undefined, t138331, uint32_t(1)); })}; invoke(t138329, NM(116), SITE(83757), t138330, uint32_t(2)); }); });
(void)({ const Value t138332 = P15_60468; ({ const Value t138333[] = {L5_60472, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138332, NM(127), SITE(83758), t138333, uint32_t(4)); }); });
(void)({ const Value t138334 = P15_60468; ({ const Value t138335[] = {L5_60472, Value(0.3), TX(70), Value(0.5)}; invoke(t138334, NM(117), SITE(83759), t138335, uint32_t(4)); }); });
Value M7_60473 = ({ const Value t138336[] = {TX(11299)}; call(G.half_737, undefined, t138336, uint32_t(1)); });
(void)({ const Value t138337 = P15_60468; ({ const Value t138338[] = {M7_60473, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t138337, NM(116), SITE(83760), t138338, uint32_t(2)); }); });
(void)({ const Value t138339 = P15_60468; ({ const Value t138340[] = {M7_60473, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t138339, NM(127), SITE(83761), t138340, uint32_t(4)); }); });
{ double x_60477 = (-18.0);
for (; (x_60477 <= 18.0); (void)(x_60477 = (x_60477 + 3.0))) {
(void)({ const Value t138342 = P15_60468; ({ const Value t138343[] = {glue({TX(89), Value(x_60477), TX(11300)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t138342, NM(117), SITE(83762), t138343, uint32_t(4)); }); });
} }
(void)({ const Value t138344 = P15_60468; ({ const Value t138345[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t138344, NM(150), SITE(83763), t138345, uint32_t(3)); }); });
(void)({ const Value t138346 = P15_60468; ({ const Value t138347[] = {({ const Value t138348[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box4_742, undefined, t138348, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138346, NM(135), SITE(83764), t138347, uint32_t(4)); }); });
{ double y_60478 = 5.0;
for (; (y_60478 < 58.0); (void)(y_60478 = (y_60478 + 4.2))) {
for (Walk t138350(listed({Value(67.6), Value(76.0)})); t138350.next();) { Value x_60479 = t138350.now();
(void)({ const Value t138351 = P15_60468; ({ const Value t138352[] = {glue({TX(89), x_60479, TX(1), Value(y_60478), TX(11286)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138351, NM(128), SITE(83765), t138352, uint32_t(4)); }); });
}
} }
return undefined;
}
// hole3 35083
Value w9128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60548 = c[0]; Value pts3_60549 = c[1]; Value t138547 = c[2]; if (t138547.undef()) t138547 = Value(object()); Value o_60550 = t138547; 
Value d_60551 = glue({TX(89), ({ const Value t138550 = ({ const Value t138548 = pts3_60549; ({ const Value t138549[] = {Value(function(w9129, "", 1, {}, 2))}; invoke(t138548, NM(16), SITE(83841), t138549, uint32_t(1)); }); }); ({ const Value t138551[] = {TX(69)}; invoke(t138550, NM(17), SITE(83842), t138551, uint32_t(1)); }); }), TX(91)}); Value ys_60552 = ({ const Value t138552 = pts3_60549; ({ const Value t138553[] = {Value(function(w9130, "", 1, {}, 2))}; invoke(t138552, NM(16), SITE(83843), t138553, uint32_t(1)); }); }); double y02_60553 = num(({ const Value t138554 = global(NM(14), SITE(83844)); ({ Arr* t138555 = array(1); spread(t138555, ys_60552); const Value t138555r = invoke(t138554, NM(134), SITE(83845), t138555->a, uint32_t(t138555->n)); keep(t138555); t138555r; }); })); double y12_60554 = num(({ const Value t138556 = global(NM(14), SITE(83846)); ({ Arr* t138557 = array(1); spread(t138557, ys_60552); const Value t138557r = invoke(t138556, NM(130), SITE(83847), t138557->a, uint32_t(t138557->n)); keep(t138557); t138557r; }); })); bool both2_60555 = !truthy(get(o_60550, NM(844), SITE(83848))); Value rim4_60556 = (truthy(({ const Value t138558[] = {P15_60548}; call(G.pale_927, undefined, t138558, uint32_t(1)); })) ? listed({TX(70), Value(0.2)}) : listed({TX(92), Value(0.19)})); Value L5_60557 = (both2_60555 ? TX(7377) : TX(2562));
(void)({ const Value t138559 = P15_60548; const Value t138560 = element(t138559, L5_60557); ({ Arr* t138561 = array(3); t138561->push(d_60551); t138561->push(({ const Value t138562 = get(o_60550, NM(2882), SITE(83849)); !t138562.none() ? t138562 : Value(1.7); })); spread(t138561, rim4_60556); const Value t138561r = call(t138560, t138559, t138561->a, uint32_t(t138561->n)); keep(t138561); t138561r; }); });
(void)({ const Value t138563 = P15_60548; const Value t138564 = element(t138563, (both2_60555 ? TX(8887) : TX(199))); ({ const Value t138565[] = {d_60551, Value(y02_60553), Value(y12_60554), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t138566 = get(o_60550, NM(621), SITE(83850)); !t138566.none() ? t138566 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1971), Value(1.0)})})}; call(t138564, t138563, t138565, uint32_t(4)); }); });
(void)({ const Value t138567 = P15_60548; const Value t138568 = element(t138567, L5_60557); ({ const Value t138569[] = {d_60551, Value(0.3), TX(123), Value(0.7)}; call(t138568, t138567, t138569, uint32_t(4)); }); });


if (truthy(get(o_60550, NM(1055), SITE(83851)))) {
{
double w_60575 = (((y12_60554 - y02_60553) / num(get(o_60550, NM(1055), SITE(83852)))) * 0.46);
(void)f9132(get(o_60550, NM(1055), SITE(83853)), w_60575, TX(281), 1.0, 0.0, y02_60553, y12_60554, P15_60548, L5_60557, pts3_60549);
(void)f9132(get(o_60550, NM(1055), SITE(83854)), (w_60575 * 0.34), TX(113), 0.8, (w_60575 * 0.3), y02_60553, y12_60554, P15_60548, L5_60557, pts3_60549);
}
}
if (truthy(get(o_60550, NM(1392), SITE(83855)))) {
{
(void)f9132(Value(Jround(((y12_60554 - y02_60553) / num(get(o_60550, NM(1392), SITE(83856)))))), 0.3, TX(128), 0.34, 0.0, y02_60553, y12_60554, P15_60548, L5_60557, pts3_60549);
Value xs_60576 = ({ const Value t138570 = pts3_60549; ({ const Value t138571[] = {Value(function(w9133, "", 1, {}, 2))}; invoke(t138570, NM(16), SITE(83857), t138571, uint32_t(1)); }); }); double x02_60577 = num(({ const Value t138572 = global(NM(14), SITE(83858)); ({ Arr* t138573 = array(1); spread(t138573, xs_60576); const Value t138573r = invoke(t138572, NM(134), SITE(83859), t138573->a, uint32_t(t138573->n)); keep(t138573); t138573r; }); })); double n3_60578 = Jround(({ double t138576 = (num(({ const Value t138574 = global(NM(14), SITE(83860)); ({ Arr* t138575 = array(1); spread(t138575, xs_60576); const Value t138575r = invoke(t138574, NM(130), SITE(83861), t138575->a, uint32_t(t138575->n)); keep(t138575); t138575r; }); })) - x02_60577); (t138576 / num(get(o_60550, NM(1392), SITE(83862)))); }));
{ double i_60580 = 1.0;
for (; (i_60580 < n3_60578); (i_60580 = (i_60580 + 1.0))) {
{
double x_60581 = (x02_60577 + ({ double t138578 = i_60580; (t138578 * num(get(o_60550, NM(1392), SITE(83863)))); }));
Value a2_60582 = null; Value b_60583 = null;
{ double y_60584 = (y02_60553 + 0.3);
for (; (y_60584 < y12_60554); (void)(y_60584 = (y_60584 + 0.6))) {
{
Value c2_60585 = f9131(y_60584, pts3_60549);
if (truthy(({ const Value t138581 = ({ const Value t138580 = c2_60585; !truthy(t138580) ? t138580 : Value(less(element(c2_60585, 0.0), Value(x_60581), 0)); }); !truthy(t138581) ? t138581 : Value(less(element(c2_60585, 1.0), Value(x_60581), 1)); }))) {
{
(void)({ Value t138582 = a2_60582; if (t138582.none()) { t138582 = Value(y_60584); a2_60582 = t138582; } t138582; });
(void)(b_60583 = Value(y_60584));
}
}
}
} }
if ((!equal(a2_60582, null) && ({ Value t138583 = b_60583; less(t138583, a2_60582, 1); }))) {
(void)({ const Value t138584 = P15_60548; const Value t138585 = element(t138584, L5_60557); ({ const Value t138586[] = {glue({TX(89), ({ const Value t138587[] = {Value(x_60581)}; call(G.N3_922, undefined, t138587, uint32_t(1)); }), TX(1), ({ const Value t138588[] = {a2_60582}; call(G.N3_922, undefined, t138588, uint32_t(1)); }), TX(69), ({ const Value t138589[] = {Value(x_60581)}; call(G.N3_922, undefined, t138589, uint32_t(1)); }), TX(1), ({ const Value t138590[] = {b_60583}; call(G.N3_922, undefined, t138590, uint32_t(1)); })}), Value(0.3), TX(128), Value(0.34)}; call(t138585, t138584, t138586, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// top 35655
Value w9213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_60995 = c[0]; 
const Value t139516 = listOf(get(self, NM(49), SITE(84012))); Value a2_60996 = element(t139516, 0.0); Value b_60997 = element(t139516, 1.0); Value c2_60998 = element(t139516, 2.0);
if ((({ Value t139517 = element(b_60997, 0.0); (num(t139517) - num(element(a2_60996, 0.0))); }) < 1.0)) {
return ({ const Value t139518[] = {element(b_60997, 1.0), element(c2_60998, 1.0), Value(({ double t139520 = (num(u_60995) - num(element(b_60997, 0.0))); (t139520 / ({ Value t139519 = element(c2_60998, 0.0); (num(t139519) - num(element(b_60997, 0.0))); })); }))}; call(G.mix5_947, undefined, t139518, uint32_t(3)); });
}
return (less(u_60995, element(b_60997, 0.0), 0) ? ({ const Value t139521[] = {element(a2_60996, 1.0), element(b_60997, 1.0), Value(({ double t139523 = (num(u_60995) - num(element(a2_60996, 0.0))); (t139523 / ({ Value t139522 = element(b_60997, 0.0); (num(t139522) - num(element(a2_60996, 0.0))); })); }))}; call(G.mix5_947, undefined, t139521, uint32_t(3)); }) : ({ const Value t139524[] = {element(b_60997, 1.0), element(c2_60998, 1.0), Value(({ double t139526 = (num(u_60995) - num(element(b_60997, 0.0))); (t139526 / ({ Value t139525 = element(c2_60998, 0.0); (num(t139525) - num(element(b_60997, 0.0))); })); }))}; call(G.mix5_947, undefined, t139524, uint32_t(3)); }));
}
// side8 35752
Value w9241(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H7_61121 = num(c.fn->held_()[0]); const Value base11_61123 = c.fn->held_()[1]; const Value vf_61118 = c.fn->held_()[2];  Value k_61131 = c[0]; Value t139766 = c[1]; if (t139766.undef()) t139766 = Value(0.0); Value o_61132 = t139766; Value t139767 = c[2]; if (t139767.undef()) t139767 = Value(0.0); Value g_61133 = t139767; 
return ({ const Value t139768 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H7_61121 * 0.25)), Value(0.0)}), listed({Value((H7_61121 * 0.5)), Value(0.0)}), listed({Value((H7_61121 * 0.75)), Value(0.0)}), listed({Value(H7_61121), Value(0.0)}), listed({Value((H7_61121 * 1.35)), Value(0.0)})}); ({ const Value t139769[] = {Value(function(w9242, "", 1, {Value(H7_61121), k_61131, base11_61123, g_61133, vf_61118, o_61132, self}, 2))}; invoke(t139768, NM(16), SITE(84132), t139769, uint32_t(1)); }); });
}
// door 36508
Value w9293(const Call& c) { (void)c;     Value D11_61327 = c[0]; Value P15_61328 = c[1]; Value far8_61329 = c[2]; 
if (truthy(far8_61329)) {
return undefined;
}
(void)({ const Value t140701 = D11_61327; ({ const Value t140702[] = {TX(11370), Value(0.5), TX(70), Value(0.75)}; invoke(t140701, NM(117), SITE(84609), t140702, uint32_t(4)); }); });
(void)({ const Value t140703 = D11_61327; ({ const Value t140704[] = {({ const Value t140705 = D11_61327; ({ const Value t140706[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t140705, NM(15), SITE(84610), t140706, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t140703, NM(116), SITE(84611), t140704, uint32_t(2)); }); });
(void)({ const Value t140707 = D11_61327; ({ const Value t140708[] = {({ const Value t140709 = D11_61327; ({ const Value t140710[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t140709, NM(15), SITE(84612), t140710, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t140707, NM(48), SITE(84613), t140708, uint32_t(4)); }); });
(void)({ const Value t140711 = D11_61327; ({ const Value t140712[] = {({ const Value t140713 = D11_61327; ({ const Value t140714[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t140713, NM(15), SITE(84614), t140714, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140711, NM(48), SITE(84615), t140712, uint32_t(4)); }); });
(void)({ const Value t140715 = D11_61327; ({ const Value t140716[] = {({ const Value t140717 = D11_61327; ({ const Value t140718[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t140717, NM(476), SITE(84616), t140718, uint32_t(5)); }); }), TX(70)}; invoke(t140715, NM(116), SITE(84617), t140716, uint32_t(2)); }); });
(void)({ const Value t140719 = D11_61327; ({ const Value t140720[] = {({ const Value t140721 = D11_61327; ({ const Value t140722[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t140721, NM(476), SITE(84618), t140722, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t140719, NM(116), SITE(84619), t140720, uint32_t(4)); }); });
(void)({ const Value t140723 = D11_61327; ({ const Value t140724[] = {TX(11457), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t140723, NM(116), SITE(84620), t140724, uint32_t(4)); }); });
(void)({ const Value t140725 = D11_61327; ({ const Value t140726[] = {TX(11458), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t140725, NM(117), SITE(84621), t140726, uint32_t(5)); }); });
return undefined;
}
// door 36884
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61421 = c[0]; 
(void)({ const Value t141208 = D11_61421; ({ const Value t141209[] = {TX(11512), Value(0.8), TX(116), Value(0.9)}; invoke(t141208, NM(117), SITE(84850), t141209, uint32_t(4)); }); });
(void)({ const Value t141210 = D11_61421; ({ const Value t141211[] = {TX(11513), Value(0.3), TX(70), Value(0.7)}; invoke(t141210, NM(117), SITE(84851), t141211, uint32_t(4)); }); });
(void)({ const Value t141212 = D11_61421; ({ const Value t141213[] = {({ const Value t141214 = D11_61421; ({ const Value t141215[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t141214, NM(15), SITE(84852), t141215, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141212, NM(116), SITE(84853), t141213, uint32_t(4)); }); });
(void)({ const Value t141216 = D11_61421; ({ const Value t141217[] = {TX(11514), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t141216, NM(117), SITE(84854), t141217, uint32_t(5)); }); });
(void)({ const Value t141218 = D11_61421; ({ const Value t141219[] = {TX(11515), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141218, NM(117), SITE(84855), t141219, uint32_t(5)); }); });
(void)({ const Value t141220[] = {D11_61421, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(116)}; call(G.crank4_966, undefined, t141220, uint32_t(6)); });
(void)({ const Value t141221 = D11_61421; ({ const Value t141222[] = {TX(11516), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t141221, NM(116), SITE(84856), t141222, uint32_t(4)); }); });
(void)({ const Value t141223 = D11_61421; ({ const Value t141224[] = {TX(11517), Value(0.7), TX(116), Value(0.8), Value(5.0)}; invoke(t141223, NM(117), SITE(84857), t141224, uint32_t(5)); }); });
{ double i_61422 = 0.0;
for (; (i_61422 < 5.0); (i_61422 = (i_61422 + 1.0))) {
(void)({ const Value t141226 = D11_61421; ({ const Value t141227[] = {listed({listed({Value(5.0), Value((31.0 + (i_61422 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_61422 * 2.0)))})}), Value(0.35), TX(70), Value(0.45)}; invoke(t141226, NM(117), SITE(84858), t141227, uint32_t(4)); }); });
} }
(void)({ const Value t141228 = D11_61421; ({ const Value t141229[] = {TX(11518), Value(0.5), TX(152), Value(0.6)}; invoke(t141228, NM(117), SITE(84859), t141229, uint32_t(4)); }); });
return undefined;
}
// glowOf2 37874
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value w_61700 = c[0]; Value s2_61701 = c[1]; 
Value c2_61702 = ({ const Value t142051 = w_61700; ({ const Value t142052[] = {s2_61701}; invoke(t142051, NM(480), SITE(85326), t142052, uint32_t(1)); }); });
return Value((!truthy(({ Value t142058; t142058 = ({ const Value t142059 = get(c2_61702, NM(329), SITE(85330)); if (t142059.none()) goto L142057; get(t142059, NM(487), SITE(85331)); }); L142057: t142058; })) ? 0.0 : (truthy(({ const Value t142055 = G.LATE3_1037; ({ const Value t142056[] = {get(c2_61702, NM(199), SITE(85328))}; invoke(t142055, NM(84), SITE(85329), t142056, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t142054 = ({ Value t142053 = G.MANY2_1036; element(t142053, get(c2_61702, NM(199), SITE(85327))); }); !t142054.none() ? t142054 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// n 38942
Value w9506(const Call& c) { (void)c;     Value r4_62159 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t142823[] = {Value(4.0)}; call(r4_62159, undefined, t142823, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// mirrorPx 39990
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62297 = c[0]; Value x02_62298 = c[1]; Value x12_62299 = c[2]; Value y02_62300 = c[3]; Value H7_62301 = c[4]; Value t142989 = c[5]; if (t142989.undef()) t142989 = Value(1.0); Value m3_62302 = t142989; 
const Value t142990 = K2_62297; needObject(t142990); Value c2_62303 = get(t142990, NM(186), SITE(86031)); Value css12_62304 = get(t142990, NM(555), SITE(86032)); Value mixc18_62305 = get(t142990, NM(556), SITE(86033)); Value L5_62306 = get(t142990, NM(207), SITE(86034)); Value q2_62307 = ({ const Value t142991[] = {get(L5_62306, NM(104), SITE(86035)), G.BLACK3_1158, Value(0.3)}; call(mixc18_62305, undefined, t142991, uint32_t(3)); }); double n3_62308 = 9.0;
(void)({ const Value t142992 = c2_62303; invoke(t142992, NM(119), SITE(86036), nullptr, uint32_t(0)); });
(void)({ const Value t142993 = c2_62303; ({ const Value t142994[] = {x02_62298, y02_62300}; invoke(t142993, NM(326), SITE(86037), t142994, uint32_t(2)); }); });
(void)({ const Value t142995 = c2_62303; ({ const Value t142996[] = {x12_62299, y02_62300}; invoke(t142995, NM(276), SITE(86038), t142996, uint32_t(2)); }); });
if (less(H7_62301, Value(4.0), 0)) {
{
(void)({ const Value t142997 = c2_62303; ({ const Value t142998[] = {x12_62299, add(y02_62300, H7_62301)}; invoke(t142997, NM(276), SITE(86039), t142998, uint32_t(2)); }); });
(void)({ const Value t142999 = c2_62303; ({ const Value t143000[] = {x02_62298, add(y02_62300, H7_62301)}; invoke(t142999, NM(276), SITE(86040), t143000, uint32_t(2)); }); });
}
} else {
{
{ double e_62310 = 0.0;
for (; (e_62310 <= n3_62308); (e_62310 = (e_62310 + 1.0))) {
{
double v_62311 = (e_62310 / n3_62308); double d_62312 = (((truthy(double(i32(e_62310) & i32(1.0))) ? 0.8 : 2.6) * v_62311) * num(m3_62302));
(void)({ const Value t143002 = c2_62303; ({ const Value t143003[] = {Value((num(x12_62299) - d_62312)), add(y02_62300, Value((num(H7_62301) * v_62311)))}; invoke(t143002, NM(276), SITE(86041), t143003, uint32_t(2)); }); });
}
} }
{ double e_62313 = n3_62308;
for (; (e_62313 >= 0.0); (e_62313 = (e_62313 - 1.0))) {
{
double v_62314 = (e_62313 / n3_62308); double d_62315 = (((truthy(double(i32(e_62313) & i32(1.0))) ? 0.8 : 2.6) * v_62314) * num(m3_62302));
(void)({ const Value t143005 = c2_62303; ({ const Value t143006[] = {add(x02_62298, Value(d_62315)), add(y02_62300, Value((num(H7_62301) * v_62314)))}; invoke(t143005, NM(276), SITE(86042), t143006, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t143007 = c2_62303; invoke(t143007, NM(277), SITE(86043), nullptr, uint32_t(0)); });
Value G22_62309 = ({ const Value t143008 = c2_62303; ({ const Value t143009[] = {Value(0.0), y02_62300, Value(0.0), add(y02_62300, H7_62301)}; invoke(t143008, NM(301), SITE(86044), t143009, uint32_t(4)); }); });
(void)({ const Value t143010 = G22_62309; ({ const Value t143011[] = {Value(0.0), ({ const Value t143012[] = {q2_62307, Value(0.34)}; call(css12_62304, undefined, t143012, uint32_t(2)); })}; invoke(t143010, NM(45), SITE(86045), t143011, uint32_t(2)); }); });
(void)({ const Value t143013 = G22_62309; ({ const Value t143014[] = {Value(1.0), ({ const Value t143015[] = {q2_62307, Value((less(H7_62301, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_62304, undefined, t143015, uint32_t(2)); })}; invoke(t143013, NM(45), SITE(86046), t143014, uint32_t(2)); }); });
(void)({ const Value t143016 = G22_62309; set(c2_62303, NM(27), t143016, SITE(86047)); t143016; });
(void)({ const Value t143017 = c2_62303; invoke(t143017, NM(204), SITE(86048), nullptr, uint32_t(0)); });
return undefined;
}
// function 42160
Value w9752(const Call& c) { (void)c;      
return Value(5.75);
}
// roof 42343
Value w9786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63545 = c[0]; Value i_63546 = c[1]; Value B14_63547 = c[2]; Value T6_63548 = c[3]; Value box11_63549 = c[4]; 
Value W9_63550 = G.FLYING_1288; Value P15_63551 = get(T6_63548, NM(876), SITE(88094)); Value l_63552 = ({ const Value t146091 = ({ Arr* t146086 = array(2); spread(t146086, ({ const Value t146089 = ({ const Value t146088 = ({ const Value t146087 = get(W9_63550, NM(68), SITE(88095)); invoke(t146087, NM(74), SITE(88096), nullptr, uint32_t(0)); }); invoke(t146088, NM(59), SITE(88097), nullptr, uint32_t(0)); }); ({ const Value t146090[] = {Value(function(w9787, "", 1, {}, 2))}; invoke(t146089, NM(16), SITE(88098), t146090, uint32_t(1)); }); })); spread(t146086, get(W9_63550, NM(68), SITE(88099))); Value{t146086}; }); ({ const Value t146092[] = {Value(function(w9788, "", 1, {box11_63549, W9_63550}, 2))}; invoke(t146091, NM(16), SITE(88100), t146092, uint32_t(1)); }); }); Value N8_63553 = lengthOf(l_63552, SITE(88101)); const Value t146093 = K2_63545; needObject(t146093); Value c2_63554 = get(t146093, NM(186), SITE(88102));

(void)f9789(1.0, ({ const Value t146094[] = {K2_63545, P15_63551, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below2_1332, undefined, t146094, uint32_t(3)); }), c2_63554, l_63552);
if (({ Value t146095 = element(element(l_63552, 5.0), 2.0); less(t146095, element(element(l_63552, 0.0), 2.0), 1); })) {
(void)f9789(2.0, ({ const Value t146096 = K2_63545; ({ const Value t146097[] = {({ const Value t146098[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_63551, undefined, t146098, uint32_t(1)); })}; invoke(t146096, NM(555), SITE(88103), t146097, uint32_t(1)); }); }), c2_63554, l_63552);
}
(void)f9791(1.0, 2.0, ({ const Value t146099 = K2_63545; ({ const Value t146100[] = {({ const Value t146101[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_63551, undefined, t146101, uint32_t(1)); })}; invoke(t146099, NM(555), SITE(88104), t146100, uint32_t(1)); }); }), c2_63554, N8_63553, l_63552);
(void)f9791(3.0, 4.0, ({ const Value t146102[] = {K2_63545, T6_63548, get(T6_63548, NM(1079), SITE(88105)), Value(0.95)}; call(G.glow_1330, undefined, t146102, uint32_t(4)); }), c2_63554, N8_63553, l_63552);
Value y02_63557 = ({ const Value t146103 = W9_63550; ({ const Value t146104[] = {Value(7.2)}; invoke(t146103, NM(140), SITE(88106), t146104, uint32_t(1)); }); });
if (less(get(get(K2_63545, NM(207), SITE(88107)), NM(65), SITE(88108)), Value(0.3), 0)) {
(void)({ const Value t146105[] = {B14_63547, TX(553), Value(0.0), add(add(y02_63557, get(W9_63550, NM(174), SITE(88109))), Value(0.06)), Value(0.78), ({ const Value t146106 = K2_63545; ({ const Value t146107[] = {({ const Value t146108[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_63551, undefined, t146108, uint32_t(1)); })}; invoke(t146106, NM(555), SITE(88110), t146107, uint32_t(1)); }); })}; call(G.edged_1321, undefined, t146105, uint32_t(6)); });
}
(void)({ const Value t146109[] = {K2_63545, B14_63547, T6_63548, TX(553), Value(0.0), add(add(y02_63557, get(W9_63550, NM(174), SITE(88111))), Value(0.06)), Value(0.78), ({ const Value t146110 = get(T6_63548, NM(1079), SITE(88112)); ({ const Value t146111[] = {Value(function(w9792, "", 1, {}, 2))}; invoke(t146110, NM(16), SITE(88113), t146111, uint32_t(1)); }); })}; call(G.word_1329, undefined, t146109, uint32_t(8)); });
for (Walk t146112(listed({Value((-2.4)), Value(2.4)})); t146112.next();) { Value x_63574 = t146112.now();
(void)({ const Value t146113 = B14_63547; ({ const Value t146114[] = {x_63574, add(y02_63557, get(W9_63550, NM(174), SITE(88114))), Value(0.05), Value(0.3), ({ const Value t146115[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63551, undefined, t146115, uint32_t(1)); }), Value(false)}; invoke(t146113, NM(120), SITE(88115), t146114, uint32_t(6)); }); });
}
return undefined;
}
// function 42416
Value w9800(const Call& c) { (void)c;     Value y_63612 = c[0]; 
return listed({listed({Value((-5.4)), y_63612}), listed({Value(5.4), y_63612})});
}
// function 42500
Value w9813(const Call& c) { (void)c;     Value __63671 = c[0]; Value e_63672 = c[1]; 
return listed({listed({add(Value((-8.8)), e_63672), Value(3.2)}), listed({add(Value((-8.8)), e_63672), Value(5.2)})});
}
// cattledrive 43943
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64330 = c[0]; Value q2_64331 = c[1]; Value T6_64332 = c[2]; 
double a2_64333 = (Jmod(({ double t148333 = (num(get(K2_64330, NM(502), SITE(89636))) * 1.05); (t148333 + (num(({ const Value t148331 = T6_64332; ({ const Value t148332[] = {Value(1.0)}; invoke(t148331, NM(61), SITE(89637), t148332, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t148334 = K2_64330; needObject(t148334); Value c2_64334 = get(t148334, NM(186), SITE(89638)); const Value t148335 = T6_64332; needObject(t148335); Value m3_64335 = get(t148335, NM(302), SITE(89639));
(void)({ const Value t148336 = c2_64334; const Value t148338 = get(t148336, NM(30), SITE(89640)); const double t148339 = (num(t148338) * num(({ const Value t148340[] = {Value(((119.0 - std::fabs(a2_64333)) / 9.0))}; call(G.clamp4_264, undefined, t148340, uint32_t(1)); }))); set(t148336, NM(30), Value(t148339), SITE(89641)); t148339; });
{ double j_64336 = 0.0;
for (; (j_64336 < 8.0); (j_64336 = (j_64336 + 1.0))) {
{
double X_64337 = ({ double t148343 = ({ Value t148342 = add(get(q2_64331, NM(103), SITE(89642)), Value(a2_64333)); (num(t148342) - (j_64336 * 3.1)); }); (t148343 - (truthy(j_64336) ? 2.0 : 0.0)); }); const Value t148346 = listOf(({ const Value t148344 = T6_64332; ({ const Value t148345[] = {Value(X_64337)}; invoke(t148344, NM(81), SITE(89643), t148345, uint32_t(1)); }); })); Value x_64338 = element(t148346, 0.0); Value y_64339 = element(t148346, 1.0);
if (!truthy(j_64336)) {
{
(void)({ const Value t148347 = K2_64330; ({ const Value t148348[] = {Value((X_64337 + 1.8)), get(q2_64331, NM(493), SITE(89644)), made(SHAPE(1550), {TX(820), TX(378), Value(2.0), TX(11699), Value((num(get(K2_64330, NM(502), SITE(89645))) * 4.6)), TX(1389), Value(1.0)})}; invoke(t148347, NM(505), SITE(89646), t148348, uint32_t(3)); }); });
}
}
(void)({ const Value t148349 = K2_64330; ({ const Value t148350[] = {TX(906), Value(X_64337), get(q2_64331, NM(493), SITE(89647)), made(SHAPE(1551), {Value(1.0), Value(({ double t148351 = (num(get(K2_64330, NM(502), SITE(89648))) * 3.4); (t148351 + (j_64336 * 1.3)); })), ({ Value t148352 = listed({TX(11682), TX(11683), TX(11685)}); element(t148352, Jmod(j_64336, 3.0)); }), ((Jmod(j_64336, 3.0) == 2.0) ? TX(11686) : null), Value(true), ({ Value t148353 = get(K2_64330, NM(502), SITE(89649)); add(t148353, Value(j_64336)); })})}; invoke(t148349, NM(1152), SITE(89650), t148350, uint32_t(4)); }); });
{ double e_64340 = 0.0;
for (; (e_64340 < 7.0); (e_64340 = (e_64340 + 1.0))) {
{
(void)({ const Value t148359 = ({ const Value t148355 = T6_64332; ({ const Value t148356[] = {({ Value t148358 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t148358, Jmod(({ double t148357 = e_64340; (t148357 + j_64336); }), 4.0)); })}; invoke(t148355, NM(204), SITE(89651), t148356, uint32_t(1)); }); }); set(c2_64334, NM(27), t148359, SITE(89652)); t148359; });
(void)({ const Value t148360 = c2_64334; invoke(t148360, NM(119), SITE(89653), nullptr, uint32_t(0)); });
(void)({ const Value t148361 = c2_64334; ({ const Value t148362[] = {add(x_64338, Value(((1.12 + (Jmod(e_64340, 4.0) * 0.14)) * num(m3_64335)))), Value((num(y_64339) - (({ double t148363 = (1.7 + ((e_64340 > 3.0) ? 0.2 : 0.0)); (t148363 + (truthy(j_64336) ? 0.0 : 0.12)); }) * num(m3_64335)))), Value((0.1 * num(m3_64335))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148361, NM(275), SITE(89654), t148362, uint32_t(5)); }); });
(void)({ const Value t148364 = c2_64334; invoke(t148364, NM(204), SITE(89655), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t148365 = K2_64330; ({ const Value t148366[] = {({ Obj* t148367 = object(2); copyInto(t148367, q2_64331); t148367->put(NM(103), Value(((num(add(get(q2_64331, NM(103), SITE(89656)), Value(a2_64333))) - 28.0) + 0.0))); Value{t148367}; }), Value(0.01), Value(9.0), ({ Obj* t148368 = object(4); copyInto(t148368, ({ const Value t148369 = K2_64330; ({ const Value t148370[] = {get(q2_64331, NM(495), SITE(89657))}; invoke(t148369, NM(631), SITE(89658), t148370, uint32_t(1)); }); })); t148368->put(NM(84), TX(1389)); t148368->put(NM(297), Value(2.0)); t148368->put(NM(469), TX(11699)); Value{t148368}; }), null}; invoke(t148365, NM(1598), SITE(89659), t148366, uint32_t(5)); }); });
return undefined;
}
// function 45691
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65184 = c[0]; Value i_65185 = c[1]; Value T6_65186 = c[2]; 
if (less(({ const Value t151054 = get(K2_65184, NM(104), SITE(91408)); ({ const Value t151055[] = {get(i_65185, NM(103), SITE(91409)), get(i_65185, NM(493), SITE(91410))}; invoke(t151054, NM(81), SITE(91411), t151055, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_65187 = f477(K2_65184, T6_65186, made(SHAPE(963), {({ const Value t151056 = K2_65184; ({ const Value t151057[] = {Value(0.8), get(T6_65186, NM(302), SITE(91412))}; invoke(t151056, NM(34), SITE(91413), t151057, uint32_t(2)); }); })})); Value w_65188 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on14_65189 = ({ const Value t151058 = get(K2_65184, NM(207), SITE(91414)); ({ const Value t151059[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t151058, NM(220), SITE(91415), t151059, uint32_t(4)); }); });
(void)({ const Value t151060 = P15_65187; ({ const Value t151061[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t151060, NM(476), SITE(91416), t151061, uint32_t(5)); }); });
(void)({ const Value t151062 = P15_65187; ({ const Value t151063[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t151062, NM(476), SITE(91417), t151063, uint32_t(5)); }); });
(void)({ const Value t151064 = P15_65187; ({ const Value t151065[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t151064, NM(476), SITE(91418), t151065, uint32_t(5)); }); });
(void)({ const Value t151066 = P15_65187; ({ const Value t151067[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_65188, Value(5.4)}; invoke(t151066, NM(570), SITE(91419), t151067, uint32_t(6)); }); });
(void)({ const Value t151068 = P15_65187; ({ const Value t151069[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t151068, NM(476), SITE(91420), t151069, uint32_t(5)); }); });
(void)({ const Value t151070 = P15_65187; ({ const Value t151071[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t151072 = K2_65184; ({ const Value t151073[] = {({ const Value t151074 = K2_65184; ({ const Value t151075[] = {({ const Value t151076 = get(K2_65184, NM(207), SITE(91421)); ({ const Value t151077[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t151076, NM(193), SITE(91422), t151077, uint32_t(1)); }); }), G.WARM4_1157, on14_65189}; invoke(t151074, NM(556), SITE(91423), t151075, uint32_t(3)); }); })}; invoke(t151072, NM(555), SITE(91424), t151073, uint32_t(1)); }); })}; invoke(t151070, NM(476), SITE(91425), t151071, uint32_t(5)); }); });
(void)({ const Value t151078 = P15_65187; ({ const Value t151079[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t151078, NM(562), SITE(91426), t151079, uint32_t(2)); }); });
(void)({ const Value t151080 = P15_65187; ({ const Value t151081[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_1161, Value(1.0)}; invoke(t151080, NM(282), SITE(91427), t151081, uint32_t(8)); }); });
(void)({ const Value t151082 = P15_65187; ({ const Value t151083[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_65185, NM(492), SITE(91428))}; invoke(t151082, NM(569), SITE(91429), t151083, uint32_t(9)); }); });
if (less(on14_65189, Value(0.02), 1)) {
{
Value a2_65190 = ({ double t151085 = (({ Value t151084 = get(K2_65184, NM(502), SITE(91430)); (num(t151084) * G.TAU8_1155); }) / 12.0); add(Value(t151085), get(i_65185, NM(492), SITE(91431))); });
for (Walk t151086(listed({Value(0.0), Value(M_PI)})); t151086.next();) { Value q2_65191 = t151086.now();
{
double u_65192 = std::cos(num(add(a2_65190, q2_65191))); double len3_65193 = ((150.0 * std::fabs(u_65192)) + 6.0); Value x_65194 = ({ const Value t151087 = P15_65187; ({ const Value t151088[] = {Value(7.7)}; invoke(t151087, NM(477), SITE(91432), t151088, uint32_t(1)); }); }); Value y_65195 = ({ const Value t151089 = P15_65187; ({ const Value t151090[] = {Value(29.4)}; invoke(t151089, NM(560), SITE(91433), t151090, uint32_t(1)); }); }); Value g_65196 = ({ const Value t151091 = get(K2_65184, NM(186), SITE(91434)); ({ const Value t151092[] = {x_65194, Value(0.0), add(x_65194, Value((Jsign(u_65192) * len3_65193))), Value(0.0)}; invoke(t151091, NM(301), SITE(91435), t151092, uint32_t(4)); }); });
(void)({ const Value t151093 = g_65196; ({ const Value t151094[] = {Value(0.0), ({ const Value t151095 = K2_65184; ({ const Value t151096[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on14_65189)))}; invoke(t151095, NM(555), SITE(91436), t151096, uint32_t(2)); }); })}; invoke(t151093, NM(45), SITE(91437), t151094, uint32_t(2)); }); });
(void)({ const Value t151097 = g_65196; ({ const Value t151098[] = {Value(1.0), ({ const Value t151099 = K2_65184; ({ const Value t151100[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t151099, NM(555), SITE(91438), t151100, uint32_t(2)); }); })}; invoke(t151097, NM(45), SITE(91439), t151098, uint32_t(2)); }); });
(void)({ const Value t151101 = g_65196; set(get(K2_65184, NM(186), SITE(91440)), NM(27), t151101, SITE(91441)); t151101; });
(void)({ const Value t151102 = get(K2_65184, NM(186), SITE(91442)); invoke(t151102, NM(119), SITE(91443), nullptr, uint32_t(0)); });
(void)({ const Value t151103 = get(K2_65184, NM(186), SITE(91444)); ({ const Value t151104[] = {x_65194, y_65195}; invoke(t151103, NM(326), SITE(91445), t151104, uint32_t(2)); }); });
(void)({ const Value t151105 = get(K2_65184, NM(186), SITE(91446)); ({ const Value t151106[] = {add(x_65194, Value((Jsign(u_65192) * len3_65193))), Value((num(y_65195) - 5.0))}; invoke(t151105, NM(276), SITE(91447), t151106, uint32_t(2)); }); });
(void)({ const Value t151107 = get(K2_65184, NM(186), SITE(91448)); ({ const Value t151108[] = {add(x_65194, Value((Jsign(u_65192) * len3_65193))), add(y_65195, Value(5.0))}; invoke(t151107, NM(276), SITE(91449), t151108, uint32_t(2)); }); });
(void)({ const Value t151109 = get(K2_65184, NM(186), SITE(91450)); invoke(t151109, NM(204), SITE(91451), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151110 = P15_65187; ({ const Value t151111[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t151110, NM(572), SITE(91452), t151111, uint32_t(6)); }); });
}
}
return undefined;
}
// house7 45751
Value w10023(const Call& c) { (void)c;   const Value K2_65207 = c.fn->held_()[0]; const Value T6_65209 = c.fn->held_()[1]; const double m3_65211 = num(c.fn->held_()[2]); const Value i_65208 = c.fn->held_()[3];  const Value t151183 = listOf(c[0]); Value a2_65223 = element(t151183, 0.0); Value up6_65224 = element(t151183, 1.0); Value e_65225 = element(t151183, 2.0); 
return ({ const Value t151184 = get(get(K2_65207, NM(500), SITE(91493)), NM(104), SITE(91494)); ({ const Value t151185[] = {K2_65207, ({ Value t151186 = get(T6_65209, NM(477), SITE(91495)); add(t151186, Value((num(a2_65223) * m3_65211))); }), Value((({ Value t151187 = get(T6_65209, NM(8), SITE(91496)); (num(t151187) - (num(up6_65224) * m3_65211)); }) + 1.0)), Value((m3_65211 * (0.94 + (0.12 * num(({ const Value t151188 = T6_65209; ({ const Value t151189[] = {Value(3.0), e_65225}; invoke(t151188, NM(61), SITE(91497), t151189, uint32_t(2)); }); })))))), made(SHAPE(466), {({ Value t151190 = get(i_65208, NM(492), SITE(91498)); add(t151190, Value((num(e_65225) * 7.0))); }), Value((21.0 + Jmod(num(e_65225), 3.0))), get(i_65208, NM(493), SITE(91499)), get(i_65208, NM(103), SITE(91500)), ({ const Value t151191 = get(K2_65207, NM(207), SITE(91501)); ({ const Value t151192[] = {({ const Value t151193 = T6_65209; ({ const Value t151194[] = {Value(4.0), e_65225}; invoke(t151193, NM(61), SITE(91502), t151194, uint32_t(2)); }); }), ({ const Value t151195 = T6_65209; ({ const Value t151196[] = {Value(5.0), e_65225}; invoke(t151195, NM(61), SITE(91503), t151196, uint32_t(2)); }); })}; invoke(t151191, NM(154), SITE(91504), t151192, uint32_t(2)); }); }), Value((less(({ const Value t151197 = T6_65209; ({ const Value t151198[] = {Value(6.0), e_65225}; invoke(t151197, NM(61), SITE(91505), t151198, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_65224)))})}; invoke(t151184, NM(1537), SITE(91506), t151185, uint32_t(5)); }); });
}
// species 46871
Value w10132(const Call& c) { (void)c;     Value r4_65788 = c[0]; 
return (less(r4_65788, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : (less(r4_65788, Value(0.7), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// function 46992
Value w10137(const Call& c) { (void)c;     Value e_65793 = c[0]; 
return Value((less(get(e_65793, NM(614), SITE(92279)), Value(250.0), 1) && less(get(e_65793, NM(614), SITE(92280)), Value(285.0), 0)));
}
// company 49777
Value w10292(const Call& c) { Globals& G = *now_; (void)c;     Value k_66511 = c[0]; Value rear2_66512 = c[1]; 
return (truthy(({ Value t154078 = G.BENCH_1561; element(t154078, ({ const Value t154077[] = {k_66511, rear2_66512}; call(G.sort_1564, undefined, t154077, uint32_t(2)); })); })) ? ({ Arr* t154064 = array(2); t154064->push(listed({get(({ const Value t154065[] = {({ const Value t154066[] = {k_66511, rear2_66512}; call(G.sort_1564, undefined, t154066, uint32_t(2)); })}; call(G.posed_1573, undefined, t154065, uint32_t(1)); }), NM(800), SITE(93228)), Value(0.0), Value(1.0), ({ 0.0; undefined; }), get(({ Value t154068 = G.RIDER_1570; element(t154068, ({ const Value t154067[] = {k_66511, rear2_66512}; call(G.sort_1564, undefined, t154067, uint32_t(2)); })); }), NM(281), SITE(93229))})); spread(t154064, ({ const Value t154071 = ({ const Value t154069[] = {({ const Value t154070[] = {k_66511, rear2_66512}; call(G.sort_1564, undefined, t154070, uint32_t(2)); })}; call(G.rows2_1563, undefined, t154069, uint32_t(1)); }); ({ const Value t154072[] = {Value(function(w10293, "", 2, {}, 2))}; invoke(t154071, NM(16), SITE(93230), t154072, uint32_t(1)); }); })); Value{t154064}; }) : ({ Value t154074; t154074 = ({ const Value t154075 = made(SHAPE(1606), {Value(function(w10294, "tuk", 0, {}, 2)), Value(function(w10295, "trike", 0, {}, 2)), Value(function(w10296, "safari", 0, {}, 2)), Value(function(w10297, "songthaew", 0, {}, 2)), Value(function(w10299, "buggy", 0, {}, 2))}); const Value t154076 = element(t154075, k_66511); if (t154076.none()) goto L154073; call(t154076, t154075, nullptr, uint32_t(0)); }); L154073: t154074; }));
}
// hashOf 49908
Value w10310(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66552 = c[0]; Value b_66553 = c[1]; 
return ({ const Value t154154[] = {Value(double(i32(num(a2_66552)) | i32(0.0))), Value(47.0), b_66553}; call(G.hash_268, undefined, t154154, uint32_t(3)); });
}
// function 50778
Value w10360(const Call& c) { (void)c;   const Value s2_66706 = c.fn->held_()[0]; const Value T6_66705 = c.fn->held_()[1]; const Value me_66707 = c.fn->held_()[2];  Value o2_66710 = c[0]; 
return Value(((((((less(get(o2_66710, NM(370), SITE(93622)), Value(0.0), 1) && !truthy(get(o2_66710, NM(780), SITE(93623)))) && !truthy(get(o2_66710, NM(822), SITE(93624)))) && !truthy(get(o2_66710, NM(2956), SITE(93625)))) && ({ Value t154591 = get(o2_66710, NM(103), SITE(93626)); less(t154591, add(s2_66706, Value(3.0)), 1); })) && ({ double t154592 = (num(get(o2_66710, NM(103), SITE(93627))) - num(s2_66706)); (t154592 < (70.0 + (Jmax(0.0, num(get(T6_66705, NM(296), SITE(93628)))) * 1.6))); })) && (std::fabs((num(get(o2_66710, NM(81), SITE(93629))) - num(me_66707))) < 0.6)));
}
// do 51972
Value w10463(const Call& c) { (void)c;   const Value T6_67175 = c.fn->held_()[0];  Value q2_67178 = c[0]; 
(void)({ const double t155814 = 1.0; set(q2_67178, NM(66), Value(t155814), SITE(94931)); t155814; });
(void)({ const Value t155815 = get(T6_67175, NM(1446), SITE(94932)); ({ const Value t155816[] = {q2_67178, ({ const Value t155817 = get(T6_67175, NM(1446), SITE(94933)); ({ const Value t155818[] = {Value(2.0)}; invoke(t155817, NM(1437), SITE(94934), t155818, uint32_t(1)); }); }), TX(11825)}; invoke(t155815, NM(2942), SITE(94935), t155816, uint32_t(3)); }); });
return undefined;
}
// way_ 53363
Value w10585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67897 = c[0]; Value t_67898 = c[1]; Value me_67899 = c[2]; Value W9_67900 = c[3]; Value ask2_67901 = c[4]; 
Value S44_67902 = get(self, NM(846), SITE(96707)); Value l_67903 = ({ const Value t157573 = S44_67902; ({ const Value t157574[] = {o_67897, t_67898, me_67899, W9_67900}; invoke(t157573, NM(100), SITE(96708), t157574, uint32_t(4)); }); }); Value a2_67904 = ({ const Value t157575 = S44_67902; ({ const Value t157576[] = {o_67897, t_67898, me_67899, W9_67900, l_67903}; invoke(t157575, NM(208), SITE(96709), t157576, uint32_t(5)); }); });
if (truthy(({ const Value t157577 = a2_67904; !truthy(t157577) ? t157577 : Value(!truthy(get(a2_67904, NM(3017), SITE(96710)))); }))) {
return a2_67904;
}
if (truthy(ask2_67901)) {
return ({ const Value t157580 = a2_67904; truthy(t157580) ? t157580 : ({ const Value t157578 = S44_67902; ({ const Value t157579[] = {o_67897, t_67898, me_67899, W9_67900, l_67903}; invoke(t157578, NM(86), SITE(96711), t157579, uint32_t(5)); }); }); });
}
Value c2_67905 = ({ const bool t157583 = less(t_67898, Value(1.6), 0); !t157583 ? Value(t157583) : ({ const Value t157581 = S44_67902; ({ const Value t157582[] = {o_67897, t_67898, me_67899, W9_67900}; invoke(t157581, NM(3043), SITE(96712), t157582, uint32_t(4)); }); }); });
return ({ const Value t157596 = ({ const Value t157595 = ({ const Value t157591 = ({ const Value t157588 = ({ const Value t157584 = c2_67905; truthy(t157584) ? t157584 : a2_67904; }); truthy(t157588) ? t157588 : ({ const bool t157587 = less(t_67898, Value(1.6), 0); !t157587 ? Value(t157587) : ({ const Value t157585 = S44_67902; ({ const Value t157586[] = {o_67897, t_67898, me_67899, W9_67900}; invoke(t157585, NM(245), SITE(96713), t157586, uint32_t(4)); }); }); }); }); truthy(t157591) ? t157591 : ({ const Value t157589 = S44_67902; ({ const Value t157590[] = {o_67897, t_67898, me_67899, W9_67900, l_67903}; invoke(t157589, NM(86), SITE(96714), t157590, uint32_t(5)); }); }); }); truthy(t157595) ? t157595 : ({ const bool t157594 = less(t_67898, Value(1.6), 0); !t157594 ? Value(t157594) : ({ const Value t157592 = S44_67902; ({ const Value t157593[] = {o_67897, t_67898, me_67899, W9_67900, Value(true)}; invoke(t157592, NM(245), SITE(96715), t157593, uint32_t(5)); }); }); }); }); truthy(t157596) ? t157596 : null; });
}
// room 54294
Value w10657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68273 = c[0]; 
Value E2_68274 = get(self, NM(588), SITE(98068));
if (!truthy(E2_68274)) {
return Value((-9.0));
}
bool me_68275 = equal(o_68273, self); Value X_68276 = (me_68275 ? get(self, NM(103), SITE(98069)) : get(o_68273, NM(103), SITE(98070))); Value dir_68277 = (me_68275 ? Value(1.0) : get(o_68273, NM(370), SITE(98071))); double v_68278 = ((num(({ const Value t158868 = get(o_68273, NM(296), SITE(98072)); truthy(t158868) ? t158868 : Value(0.0); })) * num(dir_68277)) * 0.6);
double free4_68279 = 9.0;
{ double k_68281 = 0.0;
for (; (k_68281 < (me_68275 ? 4.0 : 6.0)); (k_68281 = (k_68281 + 1.0))) {
(void)(free4_68279 = ({ double t158872 = free4_68279; Jmin(t158872, num(({ const Value t158870 = E2_68274; ({ const Value t158871[] = {add(X_68276, Value(((k_68281 * v_68278) * (me_68275 ? 1.0 : 0.8)))), dir_68277}; invoke(t158870, NM(1407), SITE(98073), t158871, uint32_t(2)); }); }))); }));
} }
{
double l_68282 = (num(({ const Value t158873 = get(o_68273, NM(85), SITE(98074)); truthy(t158873) ? t158873 : Value(4.6); })) / 2.0);
(void)(free4_68279 = ({ double t158878 = free4_68279; Value t158879 = ({ const Value t158874 = E2_68274; ({ const Value t158875[] = {Value((num(X_68276) - l_68282)), dir_68277}; invoke(t158874, NM(1407), SITE(98075), t158875, uint32_t(2)); }); }); Jmin(Jmin(t158878, num(t158879)), num(({ const Value t158876 = E2_68274; ({ const Value t158877[] = {add(X_68276, Value(l_68282)), dir_68277}; invoke(t158876, NM(1407), SITE(98076), t158877, uint32_t(2)); }); }))); }));
}
Value q2_68280 = ({ const Value t158880 = get(self, NM(4), SITE(98077)); ({ const Value t158881[] = {X_68276}; invoke(t158880, NM(497), SITE(98078), t158881, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t158883 = ({ Value t158882 = add(Value(1.9), (less(dir_68277, Value(0.0), 1) ? get(q2_68280, NM(203), SITE(98079)) : get(q2_68280, NM(57), SITE(98080)))); add(t158882, Value(free4_68279)); }); (num(t158883) - (equal(get(o_68273, NM(152), SITE(98082)), TX(2164)) ? 0.3 : (truthy(get(o_68273, NM(834), SITE(98081))) ? 1.27 : 0.95))); }))) / (me_68275 ? 2.4 : 3.7)));
}
// asks 54737
Value w10696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68496 = c[0]; 
Value H7_68497 = get(self, NM(1512), SITE(98895));
if (truthy(({ const bool t159569 = less(side8_68496, Value(0.0), 0); !t159569 ? Value(t159569) : get(self, NM(1930), SITE(98896)); }))) {
{
(void)({ const double t159570 = 0.0; set(self, NM(1930), Value(t159570), SITE(98897)); t159570; });
return Value(true);
}
}
Value waits_68498 = ({ const bool t159573 = (((less(side8_68496, Value(0.0), 1) && !truthy(get(H7_68497, NM(220), SITE(98898)))) && less(get(self, NM(1509), SITE(98899)), Value(2.0), 0)) && !less(get(self, NM(1123), SITE(98900)), Value(0.0), 1)); !t159573 ? Value(t159573) : ({ const Value t159571 = get(self, NM(117), SITE(98901)); ({ const Value t159572[] = {Value(function(w10697, "", 1, {self}, 2))}; invoke(t159571, NM(73), SITE(98902), t159572, uint32_t(1)); }); }); });
if (truthy(({ const Value t159577 = ({ const bool t159575 = (less(side8_68496, Value(0.0), 1) && !truthy(waits_68498)); !t159575 ? Value(t159575) : ({ const Value t159574 = get(H7_68497, NM(220), SITE(98903)); truthy(t159574) ? t159574 : Value((!truthy(get(self, NM(12), SITE(98904))) && !less(get(self, NM(1127), SITE(98905)), Value(0.0), 1))); }); }); !truthy(t159577) ? t159577 : ({ const Value t159576 = self; invoke(t159576, NM(2057), SITE(98906), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H7_68497, NM(220), SITE(98907)))) {
{
return ({ const Value t159578 = H7_68497; ({ const Value t159579[] = {side8_68496}; invoke(t159578, NM(774), SITE(98908), t159579, uint32_t(1)); }); });
}
}
if (less(side8_68496, Value(0.0), 0)) {
{
Value N8_68500 = get(self, NM(1509), SITE(98909)); Value out10_68501 = ({ const Value t159581 = ({ const Value t159580 = get(self, NM(12), SITE(98910)); truthy(t159580) ? t159580 : Value(less(get(self, NM(1127), SITE(98911)), Value(0.0), 1)); }); truthy(t159581) ? t159581 : Value(less(get(self, NM(143), SITE(98912)), Value(0.5), 1)); }); Value busy3_68502 = ({ const bool t159584 = less(N8_68500, Value(2.0), 0); !t159584 ? Value(t159584) : ({ const Value t159582 = get(self, NM(117), SITE(98913)); ({ const Value t159583[] = {Value(function(w10698, "", 1, {self}, 2))}; invoke(t159582, NM(73), SITE(98914), t159583, uint32_t(1)); }); }); });
if (truthy((less(N8_68500, Value(2.0), 0) ? ({ const Value t159585 = out10_68501; truthy(t159585) ? t159585 : Value(!truthy(busy3_68502)); }) : out10_68501))) {
{
(void)({ const Value t159586 = N8_68500; set(H7_68497, NM(126), t159586, SITE(98915)); t159586; });
(void)({ const double t159589 = (less(N8_68500, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t159588 = (num(N8_68500) - 1.0); Jmin(t159588, Jround(({ Value t159587 = get(self, NM(143), SITE(98916)); Jmax(num(t159587), num(get(self, NM(792), SITE(98917)))); }))); }))); set(H7_68497, NM(776), Value(t159589), SITE(98918)); t159589; });
Value ok2_68504 = ({ const Value t159590 = H7_68497; ({ const Value t159591[] = {Value((-1.0))}; invoke(t159590, NM(774), SITE(98919), t159591, uint32_t(1)); }); });
if (truthy(ok2_68504)) {
{
(void)({ const bool t159593 = ({ const bool t159592 = true; set(H7_68497, NM(220), Value(t159592), SITE(98920)); t159592; }); set(self, NM(1891), Value(t159593), SITE(98921)); t159593; });
(void)({ const bool t159594 = false; set(self, NM(12), Value(t159594), SITE(98922)); t159594; });
(void)({ const double t159595 = 0.0; set(self, NM(1127), Value(t159595), SITE(98923)); t159595; });
return Value(true);
}
}
if (less(N8_68500, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1509), SITE(98924)), Value(1.0), 1)) {
(void)({ const bool t159596 = less(side8_68496, Value(0.0), 0); set(self, NM(12), Value(t159596), SITE(98925)); t159596; });
} else {
{
(void)({ const bool t159597 = false; set(self, NM(12), Value(t159597), SITE(98926)); t159597; });
(void)({ const double t159598 = (less(side8_68496, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1127), Value(t159598), SITE(98927)); t159598; });
(void)({ const double t159599 = (less(side8_68496, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1123), Value(t159599), SITE(98928)); t159599; });
}
}
return Value(true);
}
// function 56052
Value w10746(const Call& c) { (void)c;     Value a2_68858 = c[0]; Value c2_68859 = c[1]; 
return Value(double(i32(num(({ double t160891 = (num(a2_68858) * 31.0); add(Value(t160891), ({ const Value t160889 = c2_68859; ({ const Value t160890[] = {Value(0.0)}; invoke(t160889, NM(513), SITE(100578), t160890, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 56404
Value w10823(const Call& c) { (void)c;   const Value b_69254 = c.fn->held_()[0]; const Value u_69255 = c.fn->held_()[1]; const Value c2_69246 = c.fn->held_()[2]; Box* i_69252 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_69248 = num(c.fn->held_()[4]);  Value v_69258 = c[0]; Value k_69259 = c[1]; 
return ({ Value t161612 = add(v_69258, Value(((num(element(b_69254, k_69259)) - num(v_69258)) * num(u_69255)))); add(t161612, Value((0.02 * ({ double t161611 = ({ Value t161610 = add(v_69258, element(b_69254, k_69259)); (num(t161610) - num(element(element(c2_69246, Jmod((num(add(i_69252->v, Value(n3_69248))) - 1.0), n3_69248)), k_69259))); }); (t161611 - num(element(element(c2_69246, Jmod(num(add(i_69252->v, Value(2.0))), n3_69248)), k_69259))); })))); });
}
// creep 56756
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value t_69555 = c[0]; 
return made(SHAPE(1736), {Value(0.2), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t162137[] = {Value((num(t_69555) * 5.0))}; call(G.sin3_1842, undefined, t162137, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// curveTo 59114
Value w11011(const Call& c) { (void)c;     Value c2_69706 = c[0]; Value a2_69707 = c[1]; Value b_69708 = c[2]; Value d_69709 = c[3]; 
return ({ const Value t162376 = c2_69706; ({ Arr* t162377 = array(3); t162377->push(a2_69707); t162377->push(b_69708); spread(t162377, d_69709); const Value t162377r = invoke(t162376, NM(327), SITE(101087), t162377->a, uint32_t(t162377->n)); keep(t162377); t162377r; }); });
}
// fullAt 60662
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value t162613 = c[0]; if (t162613.undef()) t162613 = TX(1119); Value name_69838 = t162613; Value t162614 = c[1]; if (t162614.undef()) t162614 = Value(1.0); Value k_69839 = t162614; 
Value q2_69840 = ({ Value t162616 = G.KIN2_1895; element(t162616, ({ const Value t162615 = element(G.SITS3_1911, name_69838); truthy(t162615) ? t162615 : name_69838; })); }); Value b_69841 = element(G.FOWL_1913, name_69838);
return Value(((truthy(q2_69840) ? (49.0 / num(get(q2_69840, NM(103), SITE(101216)))) : (truthy(b_69841) ? (35.0 / num(({ Value t162617 = element(get(b_69841, NM(140), SITE(101217)), 1.0); add(t162617, element(get(b_69841, NM(140), SITE(101218)), 2.0)); }))) : (truthy(({ const Value t162618 = element(G.WILD2_1944, name_69838); truthy(t162618) ? t162618 : Value(!truthy(element(G.BEASTS_1948, name_69838))); })) ? 76.0 : 17.0))) / num(k_69839)));
}
// drum 62147
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70457 = c[0]; Value i_70458 = c[1]; Value B14_70459 = c[2]; Value T6_70460 = c[3]; 
Value P15_70461 = get(T6_70460, NM(876), SITE(102368)); bool burma_70462 = equal(({ const Value t164272[] = {get(K2_70457, NM(500), SITE(102369)), get(i_70458, NM(103), SITE(102370)), TX(4111)}; call(G.wordAt_998, undefined, t164272, uint32_t(3)); }), TX(11900)); Value wood5_70463 = (burma_70462 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_70464 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t164273 = B14_70459; ({ const Value t164274[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t164275[] = {wood5_70463}; call(P15_70461, undefined, t164275, uint32_t(1)); })}; invoke(t164273, NM(120), SITE(102371), t164274, uint32_t(5)); }); });
if (less(get(B14_70459, NM(302), SITE(102372)), Value(6.0), 1)) {
(void)({ const Value t164276 = B14_70459; ({ const Value t164277[] = {({ const Value t164278[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_2068, undefined, t164278, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164276, NM(210), SITE(102373), t164277, uint32_t(3)); }); });
}
(void)({ const Value t164279 = B14_70459; ({ const Value t164280[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t164281[] = {leaf4_70464}; call(P15_70461, undefined, t164281, uint32_t(1)); })}; invoke(t164279, NM(581), SITE(102374), t164280, uint32_t(2)); }); });
if (less(get(B14_70459, NM(302), SITE(102375)), Value(5.0), 1)) {
(void)({ const Value t164282 = B14_70459; ({ const Value t164283[] = {({ Arr* t164284 = array(4); t164284->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t164284->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t164284->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t164284, ({ const Value t164285 = global(NM(122), SITE(102376)); ({ const Value t164286[] = {made(SHAPE(6), {Value(26.0)}), Value(function(w11198, "", 2, {}, 2))}; invoke(t164285, NM(123), SITE(102377), t164286, uint32_t(2)); }); })); Value{t164284}; }), Value(0.7), Value(0.32)}; invoke(t164282, NM(210), SITE(102378), t164283, uint32_t(3)); }); });
}
(void)({ const Value t164287 = B14_70459; ({ const Value t164288[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t164289[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_70461, undefined, t164289, uint32_t(1)); }), Value(false)}; invoke(t164287, NM(581), SITE(102379), t164288, uint32_t(3)); }); });
(void)({ const Value t164290 = B14_70459; ({ const Value t164291[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t164292[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_70461, undefined, t164292, uint32_t(1)); })}; invoke(t164290, NM(120), SITE(102380), t164291, uint32_t(5)); }); });
(void)({ const Value t164293 = T6_70460; ({ const Value t164294[] = {B14_70459}; invoke(t164293, NM(673), SITE(102381), t164294, uint32_t(1)); }); });
(void)({ const Value t164295 = B14_70459; ({ const Value t164296[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t164297[] = {({ const Value t164298 = wood5_70463; ({ const Value t164299[] = {Value(function(w11199, "", 1, {}, 2))}; invoke(t164298, NM(16), SITE(102382), t164299, uint32_t(1)); }); })}; call(P15_70461, undefined, t164297, uint32_t(1)); })}; invoke(t164295, NM(120), SITE(102383), t164296, uint32_t(5)); }); });
(void)({ const Value t164300 = B14_70459; ({ const Value t164301[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t164302[] = {({ const Value t164303 = wood5_70463; ({ const Value t164304[] = {Value(function(w11200, "", 1, {}, 2))}; invoke(t164303, NM(16), SITE(102384), t164304, uint32_t(1)); }); })}; call(P15_70461, undefined, t164302, uint32_t(1)); })}; invoke(t164300, NM(120), SITE(102385), t164301, uint32_t(5)); }); });
(void)({ const Value t164305 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t164306[] = {Value(function(w11201, "", 2, {B14_70459, P15_70461}, 2))}; invoke(t164305, NM(21), SITE(102386), t164306, uint32_t(1)); }); });
{ double e_70474 = 0.0;
for (; (e_70474 < 4.0); (e_70474 = (e_70474 + 1.0))) {
(void)({ const Value t164308 = B14_70459; ({ const Value t164309[] = {listed({listed({Value((5.1 + (e_70474 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_70474 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_70474 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_70474 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_70474 * 0.5))), Value(0.0)})}), ({ const Value t164310[] = {(truthy(double(i32(e_70474) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_70461, undefined, t164310, uint32_t(1)); })}; invoke(t164308, NM(581), SITE(102387), t164309, uint32_t(2)); }); });
} }
(void)({ const Value t164311 = B14_70459; ({ const Value t164312[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B14_70459, NM(302), SITE(102388)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164311, NM(210), SITE(102389), t164312, uint32_t(4)); }); });
if (!truthy(get(T6_70460, NM(682), SITE(102390)))) {
{
double s2_70475 = (0.16 * std::sin((num(get(K2_70457, NM(502), SITE(102391))) * 0.9)));
(void)({ const Value t164313 = B14_70459; ({ const Value t164314[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B14_70459, NM(302), SITE(102392)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164313, NM(210), SITE(102393), t164314, uint32_t(4)); }); });
(void)({ const Value t164315 = B14_70459; ({ const Value t164316[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_70475 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_70475 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t164317[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_70461, undefined, t164317, uint32_t(1)); })}; invoke(t164315, NM(581), SITE(102394), t164316, uint32_t(2)); }); });
(void)({ const Value t164318 = B14_70459; ({ const Value t164319[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t164320[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_70461, undefined, t164320, uint32_t(1)); })}; invoke(t164318, NM(581), SITE(102395), t164319, uint32_t(2)); }); });
(void)({ const Value t164321 = B14_70459; ({ const Value t164322[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t164323[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_70461, undefined, t164323, uint32_t(1)); })}; invoke(t164321, NM(349), SITE(102396), t164322, uint32_t(4)); }); });
for (Walk t164324(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t164324.next();) { const Value t164325 = listOf(t164324.now()); Value x_70476 = element(t164325, 0.0); Value h4_70477 = element(t164325, 1.0);
{
(void)({ const Value t164326 = B14_70459; ({ const Value t164327[] = {Value((num(x_70476) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_70477) * 0.5)), ({ const Value t164328[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_70461, undefined, t164328, uint32_t(1)); })}; invoke(t164326, NM(120), SITE(102397), t164327, uint32_t(5)); }); });
{ double e_70478 = 0.0;
for (; (e_70478 < 7.0); (e_70478 = (e_70478 + 1.0))) {
{
double a2_70479 = ({ double t164331 = ((-1.25) + (e_70478 * 0.42)); (t164331 + (0.03 * std::sin(num(({ Value t164330 = get(K2_70457, NM(502), SITE(102398)); add(t164330, Value(e_70478)); }))))); }); double l_70480 = (num(h4_70477) * 0.58);
(void)({ const Value t164332 = B14_70459; ({ const Value t164333[] = {listed({listed({x_70476, Value((num(h4_70477) * 0.48))}), listed({Value((num(add(x_70476, Value(((std::sin(a2_70479) * l_70480) * 0.5)))) - (0.26 * std::cos(a2_70479)))), Value(((num(h4_70477) * 0.48) + ((std::cos(a2_70479) * l_70480) * 0.5)))}), listed({add(x_70476, Value((std::sin(a2_70479) * l_70480))), Value(((num(h4_70477) * 0.48) + ((std::cos(a2_70479) * l_70480) * 0.74)))}), listed({add(add(x_70476, Value(((std::sin(a2_70479) * l_70480) * 0.5))), Value((0.26 * std::cos(a2_70479)))), Value(((num(h4_70477) * 0.48) + ((std::cos(a2_70479) * l_70480) * 0.5)))})}), ({ const Value t164334[] = {(truthy(double(i32(e_70478) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_70461, undefined, t164334, uint32_t(1)); })}; invoke(t164332, NM(581), SITE(102399), t164333, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 63784
Value w11330(const Call& c) { (void)c;   const Value S44_70983 = c.fn->held_()[0];  Value a2_71002 = c[0]; 
return ({ const Value t166295 = a2_71002; ({ const Value t166296[] = {({ const Value t166297 = S44_70983; ({ const Value t166298[] = {TX(1178), TX(1133), TX(499)}; invoke(t166297, NM(1128), SITE(103972), t166298, uint32_t(3)); }); }), Value(3.0)}; invoke(t166295, NM(1131), SITE(103973), t166296, uint32_t(2)); }); });
}
// leave 69903
Value w11524(const Call& c) { (void)c; Value self = c.self;  const Value g_71570 = c.fn->held_()[0]; const Value L5_71571 = c.fn->held_()[1];   
(void)({ const bool t169255 = false; set(g_71570, NM(761), Value(t169255), SITE(106175)); t169255; });
(void)({ const Value t169256 = get(g_71570, NM(174), SITE(106176)); set(g_71570, NM(101), t169256, SITE(106177)); t169256; });
(void)({ const Value t169257 = L5_71571; ({ const Value t169258[] = {TX(5029), Value((-16.0)), self, Value(0.8)}; invoke(t169257, NM(1113), SITE(106178), t169258, uint32_t(4)); }); });
return undefined;
}
// function 70271
Value w11575(const Call& c) { (void)c;   const Value H7_71734 = c.fn->held_()[0];  Value p_71746 = c[0]; 
return element(H7_71734, get(p_71746, NM(80), SITE(106826)));
}
// function 70273
Value w11582(const Call& c) { (void)c;   const Value late3_71740 = c.fn->held_()[0];  Value q2_71755 = c[0]; 
return Value(!truthy(({ const Value t169912 = late3_71740; ({ const Value t169913[] = {q2_71755}; invoke(t169912, NM(84), SITE(106838), t169913, uint32_t(1)); }); })));
}
// function 71059
Value w11710(const Call& c) { (void)c;     Value q2_72522 = c[0]; Value r4_72523 = c[1]; 
return add(q2_72522, element(r4_72523, 1.0));
}
// function 72190
Value w11743(const Call& c) { (void)c;   const Value e_72673 = c.fn->held_()[0];  Value q2_72685 = c[0]; 
return ({ const bool t171837 = !truthy(element(q2_72685, 2.0)); t171837 ? Value(t171837) : ({ const Value t171834 = q2_72685; const Value t171835 = element(t171834, Value(2.0)); ({ const Value t171836[] = {e_72673}; call(t171835, t171834, t171836, uint32_t(1)); }); }); });
}
// pen 72555
Value w11768(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_2485;
}
// hubclock 72600
Value w11808(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_2453;
}
// function 73264
Value w11891(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73347 = c.fn->held_()[0]; const Value s1_73348 = c.fn->held_()[1]; const Value ph_73346 = c.fn->held_()[2];  Value U2_73349 = c[0]; Value Z7_73350 = c[1]; Value lod_73351 = c[2]; 
Value m3_73352 = ({ const Value t172816[] = {add(Value((num(U2_73349) * 0.034)), s0_73347), ({ Value t172817 = add(Value((num(Z7_73350) * 0.05)), s1_73348); add(t172817, Value((num(ph_73346) * 0.004))); })}; call(G.fb_2264, undefined, t172816, uint32_t(2)); }); Value n3_73353 = ({ const Value t172818[] = {({ Value t172819 = add(Value((num(U2_73349) * 0.1)), s1_73348); add(t172819, Value((0.1 * num(m3_73352)))); }), Value((num(Z7_73350) * 0.15))}; call(G.fb_2264, undefined, t172818, uint32_t(2)); }); Value f3_73354 = ({ const Value t172820[] = {Value(({ double t172821 = (num(U2_73349) * 0.27); (t172821 + (0.1 * num(n3_73353))); })), add(Value((num(Z7_73350) * 0.4)), s0_73347)}; call(G.fb_2264, undefined, t172820, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172822[] = {Value((0.95 + (0.25 * num(m3_73352))))}; call(G.clamp4_264, undefined, t172822, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172823[] = {Value(({ double t172825 = (0.52 + (0.75 * num(m3_73352))); (t172825 + (({ double t172824 = (0.42 * num(n3_73353)); (t172824 + (0.26 * num(f3_73354))); }) * num(lod_73351))); }))}; call(G.clamp4_264, undefined, t172823, uint32_t(1)); }));
return undefined;
}
// function 74951
Value w11964(const Call& c) { (void)c;     Value e_73721 = c[0]; 
return Value(less(element(e_73721, 1.0), Value(0.0), 1));
}
// awning 75587
Value w12013(const Call& c) { (void)c;     Value c2_73963 = c[0]; Value r4_73964 = c[1]; Value h4_73965 = c[2]; 
(void)({ const Value t174733 = c2_73963; invoke(t174733, NM(119), SITE(110245), nullptr, uint32_t(0)); });
(void)({ const Value t174734 = c2_73963; ({ const Value t174735[] = {Value((-num(r4_73964))), Value(0.0)}; invoke(t174734, NM(326), SITE(110246), t174735, uint32_t(2)); }); });
(void)({ const Value t174736 = c2_73963; ({ const Value t174737[] = {Value(((-num(r4_73964)) * 0.8)), h4_73965, Value(0.0), h4_73965}; invoke(t174736, NM(327), SITE(110247), t174737, uint32_t(4)); }); });
(void)({ const Value t174738 = c2_73963; ({ const Value t174739[] = {Value((num(r4_73964) * 0.8)), h4_73965, r4_73964, Value(0.0)}; invoke(t174738, NM(327), SITE(110248), t174739, uint32_t(4)); }); });
{ double i_73966 = 3.0;
for (; (i_73966 >= 0.0); (i_73966 = (i_73966 - 1.0))) {
{
double x_73967 = ({ double t174741 = (-num(r4_73964)); (t174741 + ((i_73966 * num(r4_73964)) / 2.0)); });
(void)({ const Value t174742 = c2_73963; ({ const Value t174743[] = {Value((x_73967 + (num(r4_73964) / 4.0))), Value((num(h4_73965) * 0.22)), Value(x_73967), Value(0.0)}; invoke(t174742, NM(327), SITE(110249), t174743, uint32_t(4)); }); });
}
} }
(void)({ const Value t174744 = c2_73963; invoke(t174744, NM(277), SITE(110250), nullptr, uint32_t(0)); });
return undefined;
}
// from4 77239
double f12144(Value z_74985, Value K2_74964, Value box11_74965, Value c0_74974, Value dz_74967, Value f3_74966) { 
return (num(({ Value t177288 = get(K2_74964, NM(103), SITE(112400)); add(t177288, Value((({ double t177287 = (num(get(box11_74965, NM(7), SITE(112401))) - num(c0_74974)); (t177287 * num(add(z_74985, dz_74967))); }) / num(f3_74966)))); })) - 3.0);
}
// wheel4 77709
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value p_75413 = c[0]; Value i_75414 = c[1]; Value n3_75415 = c[2]; Value t177908 = c[3]; if (t177908.undef()) t177908 = Value(0.0); Value roll5_75416 = t177908; Value t177909 = c[4]; if (t177909.undef()) t177909 = Value(0.0); Value coat3_75417 = t177909; 
Value w_75418 = element(get(element(G.ART2_708, i_75414), NM(236), SITE(112850)), n3_75415);
(void)({ const Value t177910 = p_75413; ({ const Value t177911[] = {i_75414, Value((-num(get(w_75418, NM(7), SITE(112851))))), Value((-num(get(w_75418, NM(61), SITE(112852))))), Value(1.0), made(SHAPE(1870), {coat3_75417, roll5_75416, roll5_75416, n3_75415})}; invoke(t177910, NM(1137), SITE(112853), t177911, uint32_t(5)); }); });
return undefined;
}
// bolts 78353
Value w12266(const Call& c) { (void)c;     Value p_75673 = c[0]; Value l_75674 = c[1]; Value r4_75675 = c[2]; 
return ({ const Value t178791 = l_75674; ({ const Value t178792[] = {Value(function(w12267, "", 2, {p_75673, r4_75675}, 2))}; invoke(t178791, NM(21), SITE(113329), t178792, uint32_t(1)); }); });
}
// step 79473
Value w12364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76057 = c[0]; Value T6_76058 = c[1]; Value o_76059 = c[2]; 
(void)({ const Value t179454 = self; ({ const Value t179455[] = {K2_76057, T6_76058, o_76059}; invoke(t179454, NM(3241), SITE(113663), t179455, uint32_t(3)); }); });
(void)({ const Value t179456 = self; ({ const Value t179457[] = {K2_76057, T6_76058, o_76059}; invoke(t179456, NM(66), SITE(113664), t179457, uint32_t(3)); }); });
return undefined;
}
// driver2 80730
Value w12418(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76383 = c[0]; Value r4_76384 = c[1]; Value t180072 = c[2]; if (t180072.undef()) t180072 = Value(0.0); Value need3_76385 = t180072; 
return Value(({ Value t180075 = ({ const Value t180073[] = {get(L5_76383, NM(630), SITE(114084)), Value((num(r4_76384) * num(r4_76384))), Value(3.6), Value((-2.6))}; call(G.lampAt_2590, undefined, t180073, uint32_t(4)); }); Jmax(num(t180075), num(({ const Value t180074[] = {need3_76385}; call(G.clamp4_264, undefined, t180074, uint32_t(1)); }))); }));
}
// function 80887
Value w12429(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_76421 = c.fn->held_()[0];  Value p_76422 = c[0]; 
return ({ Obj* t180189 = object(2); copyInto(t180189, p_76422); t180189->put(NM(608), add(view10_76421, ({ const Value t180190[] = {Value((num(get(p_76422, NM(608), SITE(114149))) - num(view10_76421)))}; call(G.squeeze_2604, undefined, t180190, uint32_t(1)); }))); Value{t180189}; });
}
// drop 80928
Value w12438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76445 = c[0]; Value e_76446 = c[1]; 
(void)({ const Value t180234 = get(self, NM(302), SITE(114197)); ({ const Value t180235[] = {k_76445}; invoke(t180234, NM(115), SITE(114198), t180235, uint32_t(1)); }); });
(void)({ const Value t180236 = self; const Value t180238 = get(t180236, NM(3245), SITE(114199)); const double t180239 = (num(t180238) - (({ Value t180240 = get(e_76446, NM(997), SITE(114200)); (num(t180240) * num(get(e_76446, NM(542), SITE(114201)))); }) * 4.0)); set(t180236, NM(3245), Value(t180239), SITE(114202)); t180239; });
(void)({ Value t180243 = get(e_76446, NM(605), SITE(114205)); ({ const double t180242 = ({ const double t180241 = 0.0; set(get(e_76446, NM(605), SITE(114203)), NM(42), Value(t180241), SITE(114204)); t180241; }); set(t180243, NM(29), Value(t180242), SITE(114206)); t180242; }); });
return undefined;
}
// function 81766
Value w12501(const Call& c) { (void)c;   const Value f3_76894 = c.fn->held_()[0];  Value __76895 = c[0]; Value i_76896 = c[1]; 
return ({ const Value t181134[] = {add(i_76896, Value(1.0))}; call(f3_76894, undefined, t181134, uint32_t(1)); });
}
// cypress 86796
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76990 = c[0]; Value a2_76991 = c[1]; Value b_76992 = c[2]; Value h4_76993 = c[3]; Value t181366 = c[4]; if (t181366.undef()) t181366 = Value(0.0); Value n3_76994 = t181366; 
double w_76995 = (num(h4_76993) * (0.085 + (0.02 * double(i32(num(n3_76994)) & i32(1.0))))); double N8_76996 = (((num(h4_76993) * num(get(P15_76990, NM(302), SITE(114918)))) > 40.0) ? 14.0 : 6.0); Value L__76998 = Value(array()); Value R_2_76999 = Value(array());
{ double e_77001 = 0.0;
for (; (e_77001 <= N8_76996); (e_77001 = (e_77001 + 1.0))) {
{
double u_77002 = (e_77001 / N8_76996);
(void)({ const Value t181368 = L__76998; ({ const Value t181369[] = {listed({Value((num(a2_76991) - f12525(u_77002, w_76995, n3_76994))), add(b_76992, Value((num(h4_76993) * u_77002)))})}; invoke(t181368, NM(2), SITE(114919), t181369, uint32_t(1)); }); });
(void)({ const Value t181370 = R_2_76999; ({ const Value t181371[] = {listed({add(a2_76991, Value((f12525(u_77002, w_76995, n3_76994) * 0.97))), add(b_76992, Value((num(h4_76993) * u_77002)))})}; invoke(t181370, NM(1181), SITE(114920), t181371, uint32_t(1)); }); });
}
} }
(void)({ const Value t181372 = P15_76990; ({ const Value t181373[] = {Value((num(a2_76991) - 0.16)), Value((num(b_76992) - 0.2)), Value(0.32), Value((num(h4_76993) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t181372, NM(476), SITE(114921), t181373, uint32_t(6)); }); });
(void)({ const Value t181374 = P15_76990; ({ const Value t181375[] = {({ Arr* t181376 = array(2); spread(t181376, L__76998); spread(t181376, R_2_76999); Value{t181376}; }), ({ const Value t181377 = get(P15_76990, NM(1195), SITE(114922)); ({ const Value t181378[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t181377, NM(584), SITE(114923), t181378, uint32_t(2)); }); })}; invoke(t181374, NM(562), SITE(114924), t181375, uint32_t(2)); }); });
(void)({ const Value t181379 = P15_76990; ({ const Value t181380[] = {({ Arr* t181381 = array(3); t181381->push(listed({add(a2_76991, Value((w_76995 * 0.1))), add(b_76992, Value((num(h4_76993) * 0.97)))})); spread(t181381, R_2_76999); t181381->push(listed({add(a2_76991, Value((w_76995 * 0.1))), b_76992})); Value{t181381}; }), Value(0.16)}; invoke(t181379, NM(215), SITE(114925), t181380, uint32_t(2)); }); });
if (truthy(({ const Value t181382 = get(P15_76990, NM(561), SITE(114926)); !truthy(t181382) ? t181382 : Value(((num(h4_76993) * num(get(P15_76990, NM(302), SITE(114927)))) > 20.0)); }))) {
{ double e_77003 = 0.0;
for (; (e_77003 < 6.0); (e_77003 = (e_77003 + 1.0))) {
{
double u_77004 = ({ double t181385 = (0.28 + (0.125 * e_77003)); (t181385 + (0.05 * num(({ const Value t181384[] = {n3_76994, Value(e_77003), Value(7.0)}; call(G.hash_268, undefined, t181384, uint32_t(3)); })))); }); double q2_77005 = f12525(u_77004, w_76995, n3_76994); double d_77006 = (less(({ const Value t181386[] = {n3_76994, Value(e_77003), Value(8.0)}; call(G.hash_268, undefined, t181386, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t181387 = P15_76990; ({ const Value t181388[] = {listed({listed({Value((num(a2_76991) - (q2_77005 * d_77006))), add(b_76992, Value((num(h4_76993) * (u_77004 - 0.035))))}), listed({Value((num(a2_76991) - ((q2_77005 * 0.7) * d_77006))), add(b_76992, Value((num(h4_76993) * (u_77004 + 0.02))))}), listed({add(a2_76991, Value(((q2_77005 * 0.5) * d_77006))), add(b_76992, Value((num(h4_76993) * (u_77004 + 0.035))))}), listed({add(a2_76991, Value(((q2_77005 * 0.1) * d_77006))), add(b_76992, Value((num(h4_76993) * u_77004)))})}), get(P15_76990, NM(561), SITE(114928)), Value(false)}; invoke(t181387, NM(562), SITE(114929), t181388, uint32_t(3)); }); });
}
} }
}
if ((N8_76996 > 6.0)) {
{
Value l_77007 = Value(array()); Value d_77008 = Value(array());
{ double e_77009 = 0.0;
for (; (e_77009 < 26.0); (e_77009 = (e_77009 + 1.0))) {
{
double u_77010 = (0.05 + ((0.84 * num(({ double t181391 = e_77009; add(Value(t181391), ({ const Value t181390[] = {n3_76994, Value(e_77009), Value(6.0)}; call(G.hash_268, undefined, t181390, uint32_t(3)); })); }))) / 26.0)); Value x_77011 = add(a2_76991, Value(({ double t181393 = (f12525(u_77010, w_76995, n3_76994) * 1.5); (t181393 * (num(({ const Value t181392[] = {n3_76994, Value(e_77009), Value(7.0)}; call(G.hash_268, undefined, t181392, uint32_t(3)); })) - 0.5)); }))); double s2_77012 = (w_76995 * (0.16 + (0.14 * num(({ const Value t181394[] = {n3_76994, Value(e_77009), Value(8.0)}; call(G.hash_268, undefined, t181394, uint32_t(3)); })))));
(void)({ const Value t181395 = (truthy(double(i32(e_77009) & i32(1.0))) ? l_77007 : d_77008); ({ const Value t181396[] = {listed({listed({Value((num(x_77011) - s2_77012)), add(b_76992, Value((num(h4_76993) * u_77010)))}), listed({x_77011, add(add(b_76992, Value((num(h4_76993) * u_77010))), Value((s2_77012 * 1.1)))}), listed({add(x_77011, Value(s2_77012)), Value((num(add(b_76992, Value((num(h4_76993) * u_77010)))) - (s2_77012 * 0.2)))})})}; invoke(t181395, NM(2), SITE(114930), t181396, uint32_t(1)); }); });
}
} }
(void)({ const Value t181397 = P15_76990; ({ const Value t181398[] = {d_77008, ({ const Value t181399 = get(P15_76990, NM(1195), SITE(114931)); ({ const Value t181400[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t181399, NM(555), SITE(114932), t181400, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_76990, NM(302), SITE(114933))))))}; invoke(t181397, NM(210), SITE(114934), t181398, uint32_t(3)); }); });
(void)({ const Value t181401 = P15_76990; ({ const Value t181402[] = {l_77007, ({ const Value t181403 = get(P15_76990, NM(1195), SITE(114935)); ({ const Value t181404[] = {({ const Value t181405 = get(get(P15_76990, NM(1195), SITE(114936)), NM(207), SITE(114937)); ({ const Value t181406[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t181405, NM(193), SITE(114938), t181406, uint32_t(1)); }); }), Value(0.4)}; invoke(t181403, NM(555), SITE(114939), t181404, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_76990, NM(302), SITE(114940))))))}; invoke(t181401, NM(210), SITE(114941), t181402, uint32_t(3)); }); });
}
}
return undefined;
}
// casa 86841
Value w12530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77045 = c[0]; Value a2_77046 = c[1]; Value b_77047 = c[2]; Value w_77048 = c[3]; Value f3_77049 = c[4]; Value s2_77050 = c[5]; Value t181445 = c[6]; if (t181445.undef()) t181445 = Value(object()); Value o_77051 = t181445; 
double h4_77052 = ((num(f3_77049) * 3.0) + 0.8); Value q2_77053 = ({ Value t181447 = G.SKIN4_2694; element(t181447, double(i32((num(({ const Value t181446[] = {s2_77050, Value(1.0)}; call(G.hash_268, undefined, t181446, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t181448 = P15_77045; ({ const Value t181449[] = {a2_77046, b_77047, w_77048, Value(h4_77052), q2_77053}; invoke(t181448, NM(476), SITE(114958), t181449, uint32_t(5)); }); });
(void)({ const Value t181450 = P15_77045; ({ const Value t181451[] = {listed({listed({Value((num(a2_77046) - 0.6)), Value((num(add(b_77047, Value(h4_77052))) - 0.1))}), listed({add(a2_77046, Value(1.6)), add(add(b_77047, Value(h4_77052)), Value(1.7))}), listed({Value((num(add(a2_77046, w_77048)) - 1.6)), add(add(b_77047, Value(h4_77052)), Value(1.7))}), listed({add(add(a2_77046, w_77048), Value(0.6)), Value((num(add(b_77047, Value(h4_77052))) - 0.1))})}), ({ const Value t181452 = P15_77045; ({ const Value t181453[] = {G.TERRA_2695}; invoke(t181452, NM(565), SITE(114959), t181453, uint32_t(1)); }); })}; invoke(t181450, NM(562), SITE(114960), t181451, uint32_t(2)); }); });
double n3_77054 = Jmax(2.0, Jround((num(w_77048) / 3.0))); double d_77055 = (num(w_77048) / n3_77054);
if (less(get(P15_77045, NM(302), SITE(114961)), Value(1.6), 1)) {
{
Value sh4_77056 = ({ Value t181455 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t181455, double(i32((num(({ const Value t181454[] = {s2_77050, Value(2.0)}; call(G.hash_268, undefined, t181454, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_77057 = 0.0;
for (; (e_77057 < n3_77054); (e_77057 = (e_77057 + 1.0))) {
{ double g_77058 = 0.0;
for (; less(Value(g_77058), f3_77049, 0); (g_77058 = (g_77058 + 1.0))) {
(void)({ const Value t181458 = P15_77045; ({ const Value t181459[] = {Value((num(add(a2_77046, Value((d_77055 * (e_77057 + 0.5))))) - 1.0)), add(add(b_77047, Value((g_77058 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh4_77056, Value(false)}; invoke(t181458, NM(476), SITE(114962), t181459, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t181460 = P15_77045; ({ const Value t181461[] = {Value((num(add(a2_77046, Value((d_77055 * 0.5)))) - 0.5)), add(b_77047, Value(1.0)), Value(n3_77054), f3_77049, Value(d_77055), Value(3.0), Value(1.0), Value(1.6), s2_77050}; invoke(t181460, NM(569), SITE(114963), t181461, uint32_t(9)); }); });
if (truthy(get(o_77051, NM(275), SITE(114964)))) {
{ double e_77059 = 0.0;
for (; (e_77059 < n3_77054); (e_77059 = (e_77059 + 1.0))) {
{
Value x_77060 = add(a2_77046, Value((d_77055 * (e_77059 + 0.5))));
(void)({ const Value t181463 = P15_77045; ({ const Value t181464[] = {listed({listed({Value((num(x_77060) - 0.9)), b_77047}), listed({Value((num(x_77060) - 0.9)), add(b_77047, Value(1.8))}), listed({x_77060, add(b_77047, Value(2.6))}), listed({add(x_77060, Value(0.9)), add(b_77047, Value(1.8))}), listed({add(x_77060, Value(0.9)), b_77047})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t181463, NM(562), SITE(114965), t181464, uint32_t(3)); }); });
}
} }
}
return Value(h4_77052);
}
// has 87667
Value w12601(const Call& c) { (void)c;     Value R6_77591 = c[0]; 
return get(R6_77591, NM(1628), SITE(115895));
}
// overlift 87888
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77693 = c[0]; Value i_77694 = c[1]; 
(void)({ const Value t183319[] = {K2_77693, i_77694, Value(100.0), Value(940.0)}; call(G.lift_2729, undefined, t183319, uint32_t(4)); });
return undefined;
}
// function 87919
Value w12630(const Call& c) { (void)c;   const Value c2_77697 = c.fn->held_()[0]; const Value x_77719 = c.fn->held_()[1]; const double d_77698 = num(c.fn->held_()[2]); const double m3_77721 = num(c.fn->held_()[3]); const Value y_77720 = c.fn->held_()[4];  const Value t183414 = listOf(c[0]); Value a2_77725 = element(t183414, 0.0); Value b_77726 = element(t183414, 1.0); Value e_77727 = c[1]; 
return ({ const Value t183415 = c2_77697; const Value t183416 = element(t183415, (truthy(e_77727) ? TX(257) : TX(258))); ({ const Value t183417[] = {add(x_77719, Value(((d_77698 * num(a2_77725)) * m3_77721))), Value((num(y_77720) - (num(b_77726) * m3_77721)))}; call(t183416, t183415, t183417, uint32_t(2)); }); });
}
// flock 89074
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78311 = c[0]; Value q2_78312 = c[1]; Value T6_78313 = c[2]; 
if (!truthy(({ const Value t184504[] = {K2_78311}; call(G.out4_2789, undefined, t184504, uint32_t(1)); }))) {
return undefined;
}
Value g_78314 = ({ const Value t184505[] = {K2_78311, Value(40.0), Value(0.35), Value((num(({ const Value t184506 = T6_78313; ({ const Value t184507[] = {Value(1.0)}; invoke(t184506, NM(61), SITE(116836), t184507, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184505, uint32_t(4)); });
{ double e_78315 = 0.0;
for (; (e_78315 < 16.0); (e_78315 = (e_78315 + 1.0))) {
(void)({ const Value t184509 = K2_78311; ({ const Value t184510[] = {TX(1685), Value(({ Value t184515 = ({ Value t184511 = get(q2_78312, NM(103), SITE(116837)); add(t184511, get(g_78314, NM(7), SITE(116838))); }); (num(t184515) - ({ Value t184514 = get(g_78314, NM(370), SITE(116839)); (num(t184514) * ({ double t184513 = (2.0 + (e_78315 * 0.95)); (t184513 + (0.5 * num(({ const Value t184512[] = {get(q2_78312, NM(495), SITE(116840)), Value(e_78315)}; call(G.hash_268, undefined, t184512, uint32_t(2)); })))); })); })); })), get(q2_78312, NM(493), SITE(116841)), made(SHAPE(1914), {get(g_78314, NM(370), SITE(116842)), Value(({ double t184516 = (num(get(g_78314, NM(474), SITE(116843))) * 3.0); (t184516 + (e_78315 * 1.7)); })), ((Jmod(e_78315, 5.0) == 0.0) ? TX(2233) : TX(1487))})}; invoke(t184509, NM(1152), SITE(116844), t184510, uint32_t(4)); }); });
} }
(void)({ const Value t184517[] = {K2_78311, q2_78312, ({ Value t184518 = get(g_78314, NM(7), SITE(116845)); add(t184518, Value((num(get(g_78314, NM(370), SITE(116846))) * 1.6))); }), made(SHAPE(1915), {Value((num(get(g_78314, NM(474), SITE(116847))) * 4.4)), get(g_78314, NM(370), SITE(116848)), TX(1389), Value(2.0), TX(1594)})}; call(G.one6_2792, undefined, t184517, uint32_t(4)); });
(void)({ const Value t184519 = K2_78311; ({ const Value t184520[] = {TX(966), Value(({ Value t184522 = ({ Value t184521 = get(q2_78312, NM(103), SITE(116849)); add(t184521, get(g_78314, NM(7), SITE(116850))); }); (num(t184522) - (num(get(g_78314, NM(370), SITE(116851))) * 19.5)); })), get(q2_78312, NM(493), SITE(116852)), made(SHAPE(481), {get(g_78314, NM(370), SITE(116853)), Value((num(get(g_78314, NM(474), SITE(116854))) * 5.0)), TX(2022), Value((num(get(K2_78311, NM(502), SITE(116855))) * 5.0))})}; invoke(t184519, NM(1152), SITE(116856), t184520, uint32_t(4)); }); });
return undefined;
}
// saguaro 89706
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78563 = c[0]; 
Value m3_78564 = listed({({ const Value t185059[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk2_2834, undefined, t185059, uint32_t(4)); })}); double n3_78565 = (1.0 + double(i32((num(({ const Value t185060[] = {s2_78563, Value(1.0)}; call(G.hash_268, undefined, t185060, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_78566 = 0.0;
for (; (i_78566 < n3_78565); (i_78566 = (i_78566 + 1.0))) {
{
double d_78567 = (truthy(double(i32(i_78566) & i32(1.0))) ? 1.0 : (-1.0)); double y_78568 = (0.3 + (0.26 * num(({ const Value t185062[] = {s2_78563, Value(i_78566), Value(2.0)}; call(G.hash_268, undefined, t185062, uint32_t(3)); })))); double r4_78569 = (0.1 + (0.05 * num(({ const Value t185063[] = {s2_78563, Value(i_78566), Value(3.0)}; call(G.hash_268, undefined, t185063, uint32_t(3)); })))); double top3_78570 = Jmin(0.94, ((y_78568 + 0.22) + (0.3 * num(({ const Value t185064[] = {s2_78563, Value(i_78566), Value(4.0)}; call(G.hash_268, undefined, t185064, uint32_t(3)); }))))); double w_78571 = 0.031;
(void)({ const Value t185065 = m3_78564; ({ const Value t185066[] = {listed({listed({Value(0.0), Value((y_78568 - w_78571))}), listed({Value(((d_78567 * r4_78569) * 0.7)), Value((y_78568 - w_78571))}), listed({Value((d_78567 * (r4_78569 + w_78571))), Value((y_78568 + 0.06))}), listed({Value((d_78567 * (r4_78569 + w_78571))), Value((top3_78570 - w_78571))}), listed({Value((d_78567 * (r4_78569 + (w_78571 * 0.6)))), Value(top3_78570)}), listed({Value((d_78567 * (r4_78569 - (w_78571 * 0.6)))), Value(top3_78570)}), listed({Value((d_78567 * (r4_78569 - w_78571))), Value((top3_78570 - w_78571))}), listed({Value((d_78567 * (r4_78569 - w_78571))), Value((y_78568 + 0.07))}), listed({Value(((d_78567 * r4_78569) * 0.5)), Value((y_78568 + w_78571))}), listed({Value(0.0), Value((y_78568 + w_78571))})})}; invoke(t185065, NM(2), SITE(117185), t185066, uint32_t(1)); }); });
}
} }
return ({ const Value t185067[] = {m3_78564}; call(G.many_2831, undefined, t185067, uint32_t(1)); });
}
// X 90850
Value f12916(double b_79088, Value a2_79076) { 
return add(a2_79076, Value(b_79088));
}
// function 91439
Value w12983(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_79418 = c.fn->held_()[0]; const Value off3_79417 = c.fn->held_()[1]; const Value b_79414 = c.fn->held_()[2]; const double on14_79416 = num(c.fn->held_()[3]);  Value q2_79421 = c[0]; Value i_79422 = c[1]; 
return ({ const Value t187636[] = {({ const Value t187637[] = {q2_79421, element(dry6_79418, i_79422), ({ const Value t187638[] = {off3_79417}; call(G.clamp4_264, undefined, t187638, uint32_t(1)); })}; call(G.mix3_265, undefined, t187637, uint32_t(3)); }), element(b_79414, i_79422), Value(on14_79416)}; call(G.mix3_265, undefined, t187636, uint32_t(3)); });
}
// mesa2 91459
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79456 = c[0]; Value X_79457 = c[1]; Value z_79458 = c[2]; 
return ({ const Value t187658[] = {({ Value t187661 = ({ const Value t187659[] = {sd_79456, Value((1760.0 + double(i32((num(z_79458) / 700.0)) | i32(0.0)))), Value((num(X_79457) / ((num(z_79458) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t187659, uint32_t(3)); }); add(t187661, Value((0.1 * num(({ const Value t187660[] = {sd_79456, Value(1761.0), Value((num(X_79457) / ((num(z_79458) * 0.07) + 40.0)))}; call(G.noise_269, undefined, t187660, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_267, undefined, t187658, uint32_t(3)); });
}
// function 91495
Value w12996(const Call& c) { (void)c;   const Value K2_79502 = c.fn->held_()[0]; const Value k_79503 = c.fn->held_()[1];  Value X_79504 = c[0]; 
return ({ const Value t187698 = get(K2_79502, NM(500), SITE(118793)); ({ const Value t187699[] = {X_79504, Value(function(w12997, "", 1, {k_79503}, 2))}; invoke(t187698, NM(267), SITE(118794), t187699, uint32_t(2)); }); });
}
// fall 92325
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value e_79710 = c[0]; 
return ({ const bool t188027 = (less(get(e_79710, NM(614), SITE(118991)), Value(255.0), 1) && less(get(e_79710, NM(614), SITE(118992)), Value(300.0), 0)); !t188027 ? Value(t188027) : ({ const Value t188026[] = {e_79710}; call(G.day4_2936, undefined, t188026, uint32_t(1)); }); });
}
// species 92538
Value w13068(const Call& c) { (void)c;     Value r4_79730 = c[0]; 
return (less(r4_79730, Value(0.7), 0) ? listed({TX(12628), Value(0.8), Value(2.0)}) : (less(r4_79730, Value(0.84), 0) ? listed({TX(12808), Value(2.4), Value(4.4)}) : listed({TX(542), Value(0.6), Value(2.6)})));
}
// species 93169
Value w13094(const Call& c) { (void)c;     Value r4_79801 = c[0]; 
return (less(r4_79801, Value(0.55), 0) ? listed({TX(12628), Value(0.8), Value(2.0)}) : (less(r4_79801, Value(0.8), 0) ? listed({TX(12807), Value(7.0), Value(12.0)}) : listed({TX(12629), Value(0.8), Value(1.8)})));
}
// function 93404
Value w13116(const Call& c) { (void)c;     Value p_79909 = c[0]; 
return element(p_79909, 0.0);
}
// function 93496
Value w13129(const Call& c) { (void)c;   const double x_79975 = num(c.fn->held_()[0]); const double d_79974 = num(c.fn->held_()[1]);  const Value t188476 = listOf(c[0]); Value a2_79981 = element(t188476, 0.0); Value b_79982 = element(t188476, 1.0); 
return listed({Value((x_79975 + (num(a2_79981) * d_79974))), Value((num(b_79982) - 0.4))});
}
// function 93661
Value w13145(const Call& c) { (void)c;   const Value c2_80089 = c.fn->held_()[0]; const Value P15_80088 = c.fn->held_()[1];  Value p_80095 = c[0]; 
return ({ const Value t188787 = c2_80089; ({ const Value t188788[] = {({ const Value t188789 = P15_80088; ({ const Value t188790[] = {element(p_80095, 0.0)}; invoke(t188789, NM(477), SITE(119402), t188790, uint32_t(1)); }); }), ({ const Value t188791 = P15_80088; ({ const Value t188792[] = {element(p_80095, 1.0)}; invoke(t188791, NM(560), SITE(119403), t188792, uint32_t(1)); }); })}; invoke(t188787, NM(276), SITE(119404), t188788, uint32_t(2)); }); });
}
// sternwheeler 94300
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80449 = c[0]; Value i_80450 = c[1]; Value T6_80451 = c[2]; 
Value o_80452 = ({ const Value t189867[] = {K2_80449, i_80450, T6_80451, Value(2.6), Value(900.0)}; call(G.afloat2_2700, undefined, t189867, uint32_t(5)); });
if (!truthy(o_80452)) {
return undefined;
}
Value P15_80453 = ({ const Value t189868[] = {K2_80449, get(o_80452, NM(790), SITE(120092)), made(SHAPE(1889), {get(o_80452, NM(370), SITE(120093)), Value(Jmax(1.0, (1.5 / num(get(o_80452, NM(302), SITE(120094))))))})}; call(G.kit3_2978, undefined, t189868, uint32_t(3)); }); Value W9_80454 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t189869 = P15_80453; ({ const Value t189870[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_80454}; invoke(t189869, NM(562), SITE(120095), t189870, uint32_t(2)); }); });
(void)({ const Value t189871 = P15_80453; ({ const Value t189872[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_80454}; invoke(t189871, NM(476), SITE(120096), t189872, uint32_t(5)); }); });
(void)({ const Value t189873 = P15_80453; ({ const Value t189874[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_80454}; invoke(t189873, NM(476), SITE(120097), t189874, uint32_t(5)); }); });
(void)({ const Value t189875 = P15_80453; ({ const Value t189876[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_80454}; invoke(t189875, NM(476), SITE(120098), t189876, uint32_t(5)); }); });
for (Walk t189877(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t189877.next();) { const Value t189878 = listOf(t189877.now()); Value a2_80456 = element(t189878, 0.0); Value b_80457 = element(t189878, 1.0); Value n3_80458 = element(t189878, 2.0);
(void)({ const Value t189879 = P15_80453; ({ const Value t189880[] = {a2_80456, b_80457, n3_80458, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_80450, NM(492), SITE(120099)), n3_80458), made(SHAPE(518), {Value(0.95)})}; invoke(t189879, NM(569), SITE(120100), t189880, uint32_t(10)); }); });
}
for (Walk t189881(listed({Value(4.1), Value(6.5)})); t189881.next();) { Value b_80459 = t189881.now();
(void)({ const Value t189882 = P15_80453; ({ const Value t189883[] = {({ Arr* t189884 = array(3); t189884->push(listed({listed({Value((-16.0)), b_80459}), listed({Value(14.0), b_80459})})); t189884->push(listed({listed({Value((-16.0)), add(b_80459, Value(0.9))}), listed({Value(14.0), add(b_80459, Value(0.9))})})); spread(t189884, ({ const Value t189885 = global(NM(122), SITE(120101)); ({ const Value t189886[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13201, "", 2, {b_80459}, 2))}; invoke(t189885, NM(123), SITE(120102), t189886, uint32_t(2)); }); })); Value{t189884}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t189882, NM(210), SITE(120103), t189883, uint32_t(3)); }); });
}
for (Walk t189887(listed({Value(1.0), Value(5.0)})); t189887.next();) { Value a2_80462 = t189887.now();
{
(void)({ const Value t189888 = P15_80453; ({ const Value t189889[] = {a2_80462, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t189888, NM(570), SITE(120104), t189889, uint32_t(5)); }); });
(void)({ const Value t189890 = P15_80453; ({ const Value t189891[] = {listed({listed({Value((num(a2_80462) - 0.4)), Value(14.1)}), listed({Value((num(a2_80462) - 0.1)), Value(14.8)}), listed({add(a2_80462, Value(1.2)), Value(14.8)}), listed({add(a2_80462, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t189890, NM(562), SITE(120105), t189891, uint32_t(2)); }); });
}
}
if (less(get(get(K2_80449, NM(501), SITE(120106)), NM(489), SITE(120107)), Value(0.5), 0)) {
(void)({ const Value t189892 = P15_80453; ({ const Value t189893[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t189892, NM(573), SITE(120108), t189893, uint32_t(7)); }); });
}
double w_80455 = (num(get(K2_80449, NM(502), SITE(120109))) * 1.3);
(void)({ const Value t189894 = P15_80453; ({ const Value t189895[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t189894, NM(349), SITE(120110), t189895, uint32_t(4)); }); });
(void)({ const Value t189896 = P15_80453; ({ const Value t189897[] = {({ const Value t189898 = global(NM(122), SITE(120111)); ({ const Value t189899[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13202, "", 2, {Value(w_80455)}, 2))}; invoke(t189898, NM(123), SITE(120112), t189899, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t189896, NM(210), SITE(120113), t189897, uint32_t(3)); }); });
{ double e_80465 = 0.0;
for (; (e_80465 < 9.0); (e_80465 = (e_80465 + 1.0))) {
(void)({ const Value t189901 = P15_80453; ({ const Value t189902[] = {Value(((-14.0) + (e_80465 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t189901, NM(133), SITE(120114), t189902, uint32_t(4)); }); });
} }
(void)({ const Value t189903[] = {K2_80449, P15_80453, Value((-22.0)), Value(26.0)}; call(G.wake3_2701, undefined, t189903, uint32_t(4)); });
(void)({ const Value t189904[] = {K2_80449, P15_80453, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror3_1168, undefined, t189904, uint32_t(5)); });
(void)({ const double t189905 = 1.0; set(get(K2_80449, NM(186), SITE(120115)), NM(30), Value(t189905), SITE(120116)); t189905; });
return undefined;
}
// hangars 94393
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80512 = c[0]; Value i_80513 = c[1]; Value T6_80514 = c[2]; 
Value P15_80515 = ({ const Value t190017[] = {K2_80512, T6_80514, made(SHAPE(1565), {({ const Value t190018 = K2_80512; ({ const Value t190019[] = {Value(0.9), get(T6_80514, NM(302), SITE(120180))}; invoke(t190018, NM(34), SITE(120181), t190019, uint32_t(2)); }); }), Value((less(({ const Value t190020 = T6_80514; ({ const Value t190021[] = {Value(1.0)}; invoke(t190020, NM(61), SITE(120182), t190021, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190017, uint32_t(3)); });
{ double e_80516 = 0.0;
for (; (e_80516 < 3.0); (e_80516 = (e_80516 + 1.0))) {
{
double a2_80517 = ((-78.0) + (e_80516 * 50.0)); Value q2_80518 = ({ Value t190023 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t190023, e_80516); }); Value l_80519 = listed({listed({Value(a2_80517), Value((-3.0))}), listed({Value(a2_80517), Value(7.0)})});
{ double k_80520 = 0.0;
for (; (k_80520 <= 10.0); (k_80520 = (k_80520 + 1.0))) {
(void)({ const Value t190025 = l_80519; ({ const Value t190026[] = {listed({Value((a2_80517 + ((44.0 * k_80520) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_80520) / 10.0)))))})}; invoke(t190025, NM(2), SITE(120183), t190026, uint32_t(1)); }); });
} }
(void)({ const Value t190027 = l_80519; ({ const Value t190028[] = {listed({Value((a2_80517 + 44.0)), Value((-3.0))})}; invoke(t190027, NM(2), SITE(120184), t190028, uint32_t(1)); }); });
(void)({ const Value t190029 = P15_80515; ({ const Value t190030[] = {l_80519, q2_80518}; invoke(t190029, NM(562), SITE(120185), t190030, uint32_t(2)); }); });
(void)({ const Value t190031 = P15_80515; ({ const Value t190032[] = {Value((a2_80517 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t190033 = e_80516; (t190033 == Jmod(num(get(i_80513, NM(492), SITE(120186))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t190031, NM(476), SITE(120187), t190032, uint32_t(5)); }); });
if (({ double t190034 = e_80516; !(t190034 == Jmod(num(get(i_80513, NM(492), SITE(120188))), 3.0)); })) {
(void)({ const Value t190035 = P15_80515; ({ const Value t190036[] = {({ const Value t190037 = global(NM(122), SITE(120189)); ({ const Value t190038[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13210, "", 2, {Value(a2_80517)}, 2))}; invoke(t190037, NM(123), SITE(120190), t190038, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t190035, NM(210), SITE(120191), t190036, uint32_t(3)); }); });
} else {
{
(void)({ const Value t190039[] = {P15_80515, Value((a2_80517 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2993, undefined, t190039, uint32_t(4)); });
(void)({ const Value t190040 = P15_80515; ({ const Value t190041[] = {Value((a2_80517 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t190040, NM(572), SITE(120192), t190041, uint32_t(5)); }); });
}
}
(void)({ const Value t190042 = P15_80515; ({ const Value t190043[] = {({ Value t190044 = listed({TX(4903), TX(5968), TX(6769)}); element(t190044, e_80516); }), Value((a2_80517 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t190042, NM(39), SITE(120193), t190043, uint32_t(5)); }); });
(void)({ const Value t190045 = P15_80515; ({ const Value t190046[] = {Value((a2_80517 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t190045, NM(133), SITE(120194), t190046, uint32_t(4)); }); });
}
} }
(void)({ const Value t190047 = P15_80515; ({ const Value t190048[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t190047, NM(476), SITE(120195), t190048, uint32_t(5)); }); });
(void)({ const Value t190049 = P15_80515; ({ const Value t190050[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_80513, NM(492), SITE(120196))}; invoke(t190049, NM(569), SITE(120197), t190050, uint32_t(9)); }); });
return undefined;
}
// bale 94701
Value f13239(double a2_80716, double b_80717, double w_80718, double H7_80719, Value P15_80713) { 
(void)({ const Value t190603 = P15_80713; ({ const Value t190604[] = {Value(a2_80716), Value(b_80717), Value(w_80718), Value(H7_80719), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t190603, NM(476), SITE(120496), t190604, uint32_t(5)); }); });
Value l_80720 = Value(array());
{ double y_80721 = (b_80717 + 1.2);
for (; (y_80721 < (b_80717 + H7_80719)); (void)(y_80721 = (y_80721 + 1.2))) {
(void)({ const Value t190606 = l_80720; ({ const Value t190607[] = {listed({listed({Value(a2_80716), Value(y_80721)}), listed({Value((a2_80716 + w_80718)), Value(y_80721)})})}; invoke(t190606, NM(2), SITE(120497), t190607, uint32_t(1)); }); });
} }
{ double x_80722 = (a2_80716 + 2.4);
for (; (x_80722 < (a2_80716 + w_80718)); (void)(x_80722 = (x_80722 + 2.4))) {
(void)({ const Value t190609 = l_80720; ({ const Value t190610[] = {listed({listed({Value(x_80722), Value(b_80717)}), listed({Value(x_80722), Value((b_80717 + H7_80719))})})}; invoke(t190609, NM(2), SITE(120498), t190610, uint32_t(1)); }); });
} }
(void)({ const Value t190611 = P15_80713; ({ const Value t190612[] = {l_80720, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t190611, NM(210), SITE(120499), t190612, uint32_t(3)); }); });
return undefined;
}
// limo 95254
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81098 = c[0]; Value q2_81099 = c[1]; Value T6_81100 = c[2]; 
Value P15_81101 = f477(K2_81098, T6_81100, made(SHAPE(272), {Value((less(({ const Value t191474 = T6_81100; ({ const Value t191475[] = {Value(1.0)}; invoke(t191474, NM(61), SITE(121092), t191475, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191476 = T6_81100; ({ const Value t191477[] = {get(T6_81100, NM(7), SITE(121093)), get(T6_81100, NM(8), SITE(121094)), Value(4.6)}; invoke(t191476, NM(239), SITE(121095), t191477, uint32_t(3)); }); });
(void)({ const Value t191478[] = {P15_81101, Value(0.0), Value(9.2), (less(({ const Value t191479 = T6_81100; ({ const Value t191480[] = {Value(2.0)}; invoke(t191479, NM(61), SITE(121096), t191480, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(913), {Value(0.28)})}; call(G.car2_3017, undefined, t191478, uint32_t(6)); });
(void)({ const Value t191481 = P15_81101; ({ const Value t191482[] = {({ const Value t191483 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t191484[] = {Value(function(w13312, "", 1, {}, 2))}; invoke(t191483, NM(16), SITE(121097), t191484, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t191481, NM(210), SITE(121098), t191482, uint32_t(3)); }); });
(void)({ const Value t191485[] = {K2_81098, q2_81099, Value((5.8 * num(get(P15_81101, NM(370), SITE(121099))))), made(SHAPE(1973), {Value((-num(get(P15_81101, NM(370), SITE(121100))))), TX(12894), TX(12894), Value(1.0), TX(12894)})}; call(G.one7_3004, undefined, t191485, uint32_t(4)); });
if ((less(get(get(K2_81098, NM(501), SITE(121101)), NM(489), SITE(121102)), Value(0.4), 0) && less(({ const Value t191486 = T6_81100; ({ const Value t191487[] = {Value(4.0)}; invoke(t191486, NM(61), SITE(121103), t191487, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t191488[] = {K2_81098, q2_81099, Value(((-5.8) * num(get(P15_81101, NM(370), SITE(121104))))), made(SHAPE(1579), {get(P15_81101, NM(370), SITE(121105)), TX(1413)}), Value(1.0)}; call(G.one7_3004, undefined, t191488, uint32_t(5)); });
(void)({ const Value t191489[] = {K2_81098, q2_81099, Value(((-6.8) * num(get(P15_81101, NM(370), SITE(121106))))), made(SHAPE(276), {get(P15_81101, NM(370), SITE(121107)), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t191489, uint32_t(5)); });
}
}
return undefined;
}
// boatramp 95448
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81207 = c[0]; Value q2_81208 = c[1]; Value T6_81209 = c[2]; 
if (!truthy(({ const Value t191781[] = {K2_81207, q2_81208}; call(G.byWater_2999, undefined, t191781, uint32_t(2)); }))) {
return undefined;
}
Value P15_81210 = f477(K2_81207, T6_81209, undefined);
(void)({ const Value t191782[] = {K2_81207, q2_81208, Value((-4.6)), TX(1735), Value(5.4), ({ Value t191783 = G.PAINT2_3008; element(t191783, Jmod(std::fabs(num(get(q2_81208, NM(495), SITE(121275)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191782, uint32_t(7)); });
(void)({ const Value t191784 = P15_81210; ({ const Value t191785[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_81210, NM(190), SITE(121276)), Value(1.4)}; invoke(t191784, NM(210), SITE(121277), t191785, uint32_t(3)); }); });
(void)({ const Value t191786 = P15_81210; ({ const Value t191787[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191786, NM(349), SITE(121278), t191787, uint32_t(4)); }); });
(void)({ const Value t191788 = P15_81210; ({ const Value t191789[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191788, NM(349), SITE(121279), t191789, uint32_t(4)); }); });
(void)({ const Value t191790 = P15_81210; ({ const Value t191791[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t191790, NM(562), SITE(121280), t191791, uint32_t(2)); }); });
(void)({ const Value t191792 = P15_81210; ({ const Value t191793[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t191794 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t191794, double(i32(num(get(q2_81208, NM(495), SITE(121281)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T6_81209, NM(302), SITE(121282))))))}; invoke(t191792, NM(210), SITE(121283), t191793, uint32_t(3)); }); });
(void)({ const Value t191795 = P15_81210; ({ const Value t191796[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t191795, NM(562), SITE(121284), t191796, uint32_t(2)); }); });
(void)({ const Value t191797 = P15_81210; ({ const Value t191798[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t191797, NM(476), SITE(121285), t191798, uint32_t(5)); }); });
(void)({ const Value t191799[] = {K2_81207, q2_81208, Value(7.2), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}; call(G.one7_3004, undefined, t191799, uint32_t(4)); });
(void)({ const Value t191800[] = {K2_81207, q2_81208, Value((-8.0)), made(SHAPE(1950), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191800, uint32_t(5)); });
return undefined;
}
// oldadit 95793
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81411 = c[0]; Value q2_81412 = c[1]; Value T6_81413 = c[2]; 
Value P15_81414 = f477(K2_81411, T6_81413, undefined);
(void)({ const Value t192289 = P15_81414; ({ const Value t192290[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t192291 = K2_81411; ({ const Value t192292[] = {({ const Value t192293 = get(K2_81411, NM(207), SITE(121575)); ({ const Value t192294[] = {({ const Value t192299 = ({ Value t192296; t192296 = ({ const Value t192298 = ({ Value t192297 = get(K2_81411, NM(646), SITE(121576)); element(t192297, get(get(K2_81411, NM(501), SITE(121577)), NM(650), SITE(121578))); }); if (t192298.none()) goto L192295; get(t192298, NM(619), SITE(121579)); }); L192295: t192296; }); truthy(t192299) ? t192299 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t192293, NM(193), SITE(121580), t192294, uint32_t(1)); }); }), Value(0.3)}; invoke(t192291, NM(584), SITE(121581), t192292, uint32_t(2)); }); })}; invoke(t192289, NM(562), SITE(121582), t192290, uint32_t(2)); }); });
(void)({ const Value t192300 = P15_81414; ({ const Value t192301[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t192300, NM(562), SITE(121583), t192301, uint32_t(2)); }); });
(void)({ const Value t192302 = P15_81414; ({ const Value t192303[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81413, NM(302), SITE(121584))))))}; invoke(t192302, NM(210), SITE(121585), t192303, uint32_t(3)); }); });
(void)({ const Value t192304 = P15_81414; ({ const Value t192305[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T6_81413, NM(302), SITE(121586))))))}; invoke(t192304, NM(210), SITE(121587), t192305, uint32_t(3)); }); });
(void)({ const Value t192306[] = {P15_81414, TX(12948), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_3010, undefined, t192306, uint32_t(6)); });
(void)({ const Value t192307 = P15_81414; ({ const Value t192308[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t192307, NM(562), SITE(121588), t192308, uint32_t(2)); }); });
if (((less(({ const Value t192309 = T6_81413; ({ const Value t192310[] = {Value(3.0)}; invoke(t192309, NM(61), SITE(121589), t192310, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K2_81411, NM(207), SITE(121590)), NM(630), SITE(121591)), Value(2.0), 0)) && less(get(get(K2_81411, NM(207), SITE(121592)), NM(630), SITE(121593)), Value((-7.0)), 1))) {
{ double e_81415 = 0.0;
for (; (e_81415 < 5.0); (e_81415 = (e_81415 + 1.0))) {
{
double t_81416 = ({ double t192312 = (num(get(K2_81411, NM(502), SITE(121594))) * 1.4); (t192312 + (e_81415 * 1.3)); }); double a2_81417 = (2.6 * std::sin(((t_81416 * 0.7) + e_81415))); double b_81418 = ((3.0 + (1.6 * std::sin(t_81416))) + (e_81415 * 0.5)); double f3_81419 = (0.2 * std::sin(({ double t192313 = (num(get(K2_81411, NM(502), SITE(121595))) * 16.0); (t192313 + e_81415); })));
(void)({ const Value t192314 = P15_81414; ({ const Value t192315[] = {listed({listed({Value((a2_81417 - 0.32)), Value((b_81418 + f3_81419))}), listed({Value(a2_81417), Value(b_81418)}), listed({Value((a2_81417 + 0.32)), Value((b_81418 + f3_81419))}), listed({Value(a2_81417), Value((b_81418 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t192314, NM(562), SITE(121596), t192315, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// bulbs 96124
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81641 = c[0]; Value P15_81642 = c[1]; Value a2_81643 = c[2]; Value b_81644 = c[3]; Value d_81645 = c[4]; Value e_81646 = c[5]; Value n3_81647 = c[6]; Value t192857 = c[7]; if (t192857.undef()) t192857 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_81648 = t192857; Value t192858 = c[8]; if (t192858.undef()) t192858 = Value(1.6); Value r4_81649 = t192858; Value t192859 = c[9]; if (t192859.undef()) t192859 = Value(2.4); Value v_81650 = t192859; 
if (less(get(get(K2_81641, NM(207), SITE(121956)), NM(65), SITE(121957)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t192860[] = {K2_81641, P15_81642, Value(function(w13414, "", 2, {n3_81647, a2_81643, d_81645, b_81644, e_81646, v_81650, r4_81649, q2_81648}, 2))}; call(G.alive_2608, undefined, t192860, uint32_t(3)); });
return undefined;
}
// raftcamp 96697
Value w13461(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82012 = c[0]; Value i_82013 = c[1]; Value T6_82014 = c[2]; 
Value P15_82015 = ({ const Value t193915[] = {K2_82012, ({ const Value t193916[] = {K2_82012, i_82013, T6_82014}; call(G.atRoad_3022, undefined, t193916, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193915, uint32_t(2)); });
{
Value G22_82020 = get(({ Value t193919 = get(K2_82012, NM(646), SITE(122568)); element(t193919, get(({ const Value t193917 = get(K2_82012, NM(500), SITE(122569)); ({ const Value t193918[] = {get(i_82013, NM(103), SITE(122570)), Value(12.0)}; invoke(t193917, NM(81), SITE(122571), t193918, uint32_t(2)); }); }), NM(650), SITE(122572))); }), NM(640), SITE(122573));
(void)({ const Value t193920 = P15_82015; ({ const Value t193921[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t193922 = K2_82012; ({ const Value t193923[] = {({ const Value t193924 = K2_82012; ({ const Value t193925[] = {Value(0.0), ({ const Value t193926 = get(K2_82012, NM(207), SITE(122574)); ({ const Value t193927[] = {(truthy(({ const Value t193928 = global(NM(122), SITE(122575)); ({ const Value t193929[] = {G22_82020}; invoke(t193928, NM(785), SITE(122576), t193929, uint32_t(1)); }); })) ? G22_82020 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t193926, NM(193), SITE(122577), t193927, uint32_t(1)); }); })}; invoke(t193924, NM(372), SITE(122578), t193925, uint32_t(2)); }); })}; invoke(t193922, NM(555), SITE(122579), t193923, uint32_t(1)); }); }), Value(false)}; invoke(t193920, NM(562), SITE(122580), t193921, uint32_t(3)); }); });
}
(void)f13462((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_82015);
(void)f13462((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_82015);
for (Walk t193930(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t193930.next();) { const Value t193931 = listOf(t193930.now()); Value a2_82021 = element(t193931, 0.0); Value q2_82022 = element(t193931, 1.0);
{
(void)({ const Value t193932 = P15_82015; ({ const Value t193933[] = {listed({listed({Value((num(a2_82021) - 1.7)), Value(0.0)}), listed({Value((num(a2_82021) - 0.3)), Value(1.3)}), listed({add(a2_82021, Value(0.4)), Value(1.3)}), listed({add(a2_82021, Value(1.7)), Value(0.0)})}), q2_82022}; invoke(t193932, NM(562), SITE(122581), t193933, uint32_t(2)); }); });
(void)({ const Value t193934 = P15_82015; ({ const Value t193935[] = {listed({listed({add(a2_82021, Value(0.4)), Value(1.3)}), listed({add(a2_82021, Value(1.7)), Value(0.0)}), listed({add(a2_82021, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t193934, NM(215), SITE(122582), t193935, uint32_t(2)); }); });
if (less(get(get(K2_82012, NM(207), SITE(122583)), NM(65), SITE(122584)), Value(0.3), 1)) {
(void)({ const Value t193936 = P15_82015; ({ const Value t193937[] = {a2_82021, Value(0.5), Value(2.0), G.WARM4_1157, Value(0.5)}; invoke(t193936, NM(572), SITE(122585), t193937, uint32_t(5)); }); });
}
}
}
(void)({ const Value t193938 = P15_82015; ({ const Value t193939[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t193938, NM(476), SITE(122586), t193939, uint32_t(5)); }); });
(void)({ const Value t193940 = P15_82015; ({ const Value t193941[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_82015, NM(190), SITE(122587)), Value(1.0)}; invoke(t193940, NM(210), SITE(122588), t193941, uint32_t(3)); }); });
(void)({ const Value t193942 = P15_82015; ({ const Value t193943[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t193942, NM(476), SITE(122589), t193943, uint32_t(5)); }); });
(void)({ const Value t193944 = P15_82015; ({ const Value t193945[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t193944, NM(573), SITE(122590), t193945, uint32_t(7)); }); });
if (less(get(get(K2_82012, NM(207), SITE(122591)), NM(65), SITE(122592)), Value(0.3), 1)) {
(void)({ const Value t193946 = P15_82015; ({ const Value t193947[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t193946, NM(572), SITE(122593), t193947, uint32_t(5)); }); });
}
if (less(get(get(K2_82012, NM(501), SITE(122594)), NM(489), SITE(122595)), Value(0.3), 0)) {
(void)({ const Value t193948 = listed({listed({Value((-8.0)), made(SHAPE(1962), {Value((-1.0)), TX(1076), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1579), {Value(1.0), TX(1076)})}), listed({Value(4.4), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}), listed({Value(5.4), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}), listed({Value(9.6), made(SHAPE(276), {Value((-1.0)), TX(1074)})})}); ({ const Value t193949[] = {Value(function(w13464, "", 2, {K2_82012, i_82013}, 2))}; invoke(t193948, NM(21), SITE(122596), t193949, uint32_t(1)); }); });
}
return undefined;
}
// species 97203
Value w13483(const Call& c) { (void)c;     Value r4_82089 = c[0]; 
return (less(r4_82089, Value(0.3), 0) ? listed({TX(11890), Value(4.0), Value(11.0)}) : (less(r4_82089, Value(0.46), 0) ? listed({TX(12989), Value(2.4), Value(4.6)}) : (less(r4_82089, Value(0.66), 0) ? listed({TX(12808), Value(3.0), Value(6.5)}) : (less(r4_82089, Value(0.82), 0) ? listed({TX(12630), Value(0.7), Value(1.6)}) : listed({TX(12628), Value(1.0), Value(2.2)})))));
}
// thorn 97633
Value w13529(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194349[] = {Value(6.0), G.thorn_3063}; call(G.set6_3053, undefined, t194349, uint32_t(2)); });
}
// function 98476
Value w13670(const Call& c) { (void)c;   const Value T6_82938 = c.fn->held_()[0];  Value o_82941 = c[0]; 
return ({ const Value t195736 = T6_82938; ({ const Value t195737[] = {o_82941}; invoke(t195736, NM(204), SITE(123566), t195737, uint32_t(1)); }); });
}
// domes 98845
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83164 = c[0]; Value i_83165 = c[1]; Value T6_83166 = c[2]; 
Value P15_83167 = ({ const Value t196409[] = {K2_83164, i_83165, T6_83166}; call(G.at9_3117, undefined, t196409, uint32_t(3)); }); double n3_83168 = (3.0 + double(i32((num(({ const Value t196410 = T6_83166; ({ const Value t196411[] = {Value(1.0)}; invoke(t196410, NM(61), SITE(124041), t196411, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_83169 = 1.5;
{ double e_83170 = 0.0;
for (; (e_83170 < n3_83168); (e_83170 = (e_83170 + 1.0))) {
{
double x_83171 = ({ double t196415 = ((e_83170 - (n3_83168 / 2.0)) * 34.0); (t196415 + (10.0 * num(({ const Value t196413 = T6_83166; ({ const Value t196414[] = {Value((e_83170 + 4.0))}; invoke(t196413, NM(61), SITE(124042), t196414, uint32_t(1)); }); })))); }); double R6_83172 = ((6.0 + (5.0 * num(({ const Value t196416 = T6_83166; ({ const Value t196417[] = {Value((e_83170 + 9.0))}; invoke(t196416, NM(61), SITE(124043), t196417, uint32_t(1)); }); })))) * k_83169); Value l_83173 = Value(array());
{ double q2_83174 = 0.0;
for (; (q2_83174 <= 10.0); (q2_83174 = (q2_83174 + 1.0))) {
{
double a2_83175 = (M_PI * (1.0 - (q2_83174 / 10.0)));
(void)({ const Value t196419 = l_83173; ({ const Value t196420[] = {listed({Value((x_83171 + (std::cos(a2_83175) * R6_83172))), Value(((R6_83172 * 0.7) + (std::sin(a2_83175) * R6_83172)))})}; invoke(t196419, NM(2), SITE(124044), t196420, uint32_t(1)); }); });
}
} }
(void)({ const Value t196421 = P15_83167; ({ const Value t196422[] = {Value((x_83171 - (R6_83172 * 0.96))), Value((-4.0)), Value((R6_83172 * 1.92)), Value(((R6_83172 * 0.7) + 4.0)), ({ const Value t196423 = T6_83166; ({ const Value t196424[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t196423, NM(559), SITE(124045), t196424, uint32_t(1)); }); }), Value(false)}; invoke(t196421, NM(476), SITE(124046), t196422, uint32_t(6)); }); });
(void)({ const Value t196425 = P15_83167; ({ const Value t196426[] = {l_83173, ({ const Value t196427 = T6_83166; ({ const Value t196428[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t196427, NM(559), SITE(124047), t196428, uint32_t(1)); }); }), Value(false)}; invoke(t196425, NM(562), SITE(124048), t196426, uint32_t(3)); }); });
(void)({ const Value t196429 = P15_83167; ({ const Value t196430[] = {({ Arr* t196431 = array(4); t196431->push(listed({Value((x_83171 + (R6_83172 * 0.3))), Value((-4.0))})); t196431->push(listed({Value((x_83171 + (R6_83172 * 0.3))), Value((R6_83172 * 0.7))})); spread(t196431, ({ const Value t196432 = l_83173; ({ const Value t196433[] = {Value(function(w13715, "", 1, {Value(x_83171), Value(R6_83172)}, 2))}; invoke(t196432, NM(70), SITE(124049), t196433, uint32_t(1)); }); })); t196431->push(listed({Value((x_83171 + (R6_83172 * 0.96))), Value((-4.0))})); Value{t196431}; }), ({ const Value t196434[] = {K2_83164}; call(G.SKIRT_3114, undefined, t196434, uint32_t(1)); }), Value(false)}; invoke(t196429, NM(562), SITE(124050), t196430, uint32_t(3)); }); });
(void)({ const Value t196435 = P15_83167; ({ const Value t196436[] = {listed({listed({listed({Value(x_83171), Value((R6_83172 * 0.75))}), listed({Value(x_83171), Value((R6_83172 * 1.7))})})}), ({ const Value t196437[] = {K2_83164}; call(G.SKIRT_3114, undefined, t196437, uint32_t(1)); }), Value(0.8)}; invoke(t196435, NM(210), SITE(124051), t196436, uint32_t(3)); }); });
(void)({ const Value t196438[] = {K2_83164, ({ const Value t196439 = get(K2_83164, NM(207), SITE(124052)); ({ const Value t196440[] = {({ const Value t196441 = T6_83166; ({ const Value t196442[] = {Value((e_83170 + 30.0))}; invoke(t196441, NM(61), SITE(124053), t196442, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t196439, NM(220), SITE(124054), t196440, uint32_t(4)); }); }), Value(function(w13716, "", 0, {P15_83167, Value(x_83171), Value(R6_83172), K2_83164}, 2))}; call(G.show_3082, undefined, t196438, uint32_t(3)); });
}
} }
return undefined;
}
// top3 99071
double f13738(double a2_83326, double h4_83318, Value i_83309) { Globals& G = *now_; 
return ((h4_83318 * (1.0 - (0.28 * Jpow(std::fabs(a2_83326), 1.6)))) + (6.0 * num(({ const Value t197002[] = {get(i_83309, NM(492), SITE(124486)), Value(3.0), Value((a2_83326 * 5.0))}; call(G.noise_269, undefined, t197002, uint32_t(3)); }))));
}
// X 99794
double f13774(Value e_83555, Value i_83545, Value w_83547, double n3_83550) { 
return ({ double t197712 = (num(get(i_83545, NM(103), SITE(124914))) - num(w_83547)); (t197712 + (((2.0 * num(w_83547)) * num(e_83555)) / n3_83550)); });
}
// seller 99978
Value w13802(const Call& c) { (void)c;     Value S44_83634 = c[0]; Value t197862 = c[1]; if (t197862.undef()) t197862 = Value(0.0); Value x_83635 = t197862; Value t197863 = c[2]; if (t197863.undef()) t197863 = Value(0.0); Value e_83636 = t197863; 
return ({ const Value t197864 = S44_83634; ({ const Value t197865[] = {Value(function(w13803, "", 0, {S44_83634, x_83635, e_83636}, 2))}; invoke(t197864, NM(233), SITE(125014), t197865, uint32_t(1)); }); });
}
// function 99978
Value w13803(const Call& c) { (void)c;   const Value S44_83634 = c.fn->held_()[0]; const Value x_83635 = c.fn->held_()[1]; const Value e_83636 = c.fn->held_()[2];   
const Value t197866 = S44_83634; needObject(t197866); Value K2_83637 = get(t197866, NM(1195), SITE(125015)); Value r4_83638 = get(t197866, NM(61), SITE(125016));
if (less(({ const Value t197867[] = {Value(70.0)}; call(r4_83638, undefined, t197867, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t197870 = add(get(S44_83634, NM(477), SITE(125017)), x_83635); Value t197871 = add(get(S44_83634, NM(493), SITE(125018)), Value(0.4)); Value t197872 = add(get(S44_83634, NM(495), SITE(125019)), e_83636); f2983(K2_83637, t197870, t197871, t197872, made(SHAPE(56), {(less(({ const Value t197868[] = {Value(71.0)}; call(r4_83638, undefined, t197868, uint32_t(1)); }), Value(0.3), 0) ? TX(1076) : TX(500)), Value((less(({ const Value t197869[] = {Value(72.0)}; call(r4_83638, undefined, t197869, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t197873 = S44_83634; ({ const Value t197874[] = {x_83635, made(SHAPE(2066), {Value((-0.4)), Value((less(({ const Value t197875[] = {Value(72.0)}; call(r4_83638, undefined, t197875, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t197876[] = {Value(71.0)}; call(r4_83638, undefined, t197876, uint32_t(1)); }), Value(0.4), 0) ? TX(1076) : TX(500))}), e_83636}; invoke(t197873, NM(505), SITE(125020), t197874, uint32_t(3)); }); });
}
return undefined;
}
// function 100037
Value w13816(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83668 = c.fn->held_()[0]; const Value P15_83669 = c.fn->held_()[1]; const Value mat5_83670 = c.fn->held_()[2];   
{ double e_83671 = 0.0;
for (; (e_83671 < 6.0); (e_83671 = (e_83671 + 1.0))) {
(void)({ double t197978 = ((-1.7) + (e_83671 * 0.68)); Value t197979 = ({ Value t197977 = G.GRAIN2_3149; element(t197977, Jmod(double(i32(num(({ double t197976 = e_83671; add(Value(t197976), get(S44_83668, NM(495), SITE(125071))); }))) & i32(7.0)), 5.0)); }); f3047(S44_83668, t197978, t197979, 0.62, (0.5 + (0.14 * double(i32(e_83671) & i32(1.0))))); });
} }
(void)({ const Value t197980 = P15_83669; ({ const Value t197981[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t197982[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_83670, undefined, t197982, uint32_t(1)); })}; invoke(t197980, NM(476), SITE(125072), t197981, uint32_t(5)); }); });
return undefined;
}
// function 100167
Value w13836(const Call& c) { (void)c;   const Value P15_83732 = c.fn->held_()[0]; const Value K2_83734 = c.fn->held_()[1]; const Value S44_83731 = c.fn->held_()[2]; const Value mat5_83733 = c.fn->held_()[3];   
(void)({ const Value t198198 = P15_83732; ({ const Value t198199[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t198200 = K2_83734; ({ const Value t198201[] = {({ const Value t198202 = K2_83734; ({ const Value t198203[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t198204 = (num(get(K2_83734, NM(502), SITE(125217))) * 5.0); add(Value(t198204), get(S44_83731, NM(495), SITE(125218))); }))))))}; invoke(t198202, NM(556), SITE(125219), t198203, uint32_t(3)); }); }), Value(0.9)}; invoke(t198200, NM(555), SITE(125220), t198201, uint32_t(2)); }); }), Value(false)}; invoke(t198198, NM(476), SITE(125221), t198199, uint32_t(6)); }); });
{ double e_83735 = 0.0;
for (; (e_83735 < 6.0); (e_83735 = (e_83735 + 1.0))) {
(void)({ const Value t198206 = P15_83732; ({ const Value t198207[] = {listed({listed({Value(((-0.75) + (e_83735 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_83735 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83735 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83735 * 0.26))), Value(0.84)})}), ({ const Value t198208[] = {(truthy(double(i32(num(get(S44_83731, NM(495), SITE(125222)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_83733, undefined, t198208, uint32_t(1)); }), get(S44_83731, NM(34), SITE(125223))}; invoke(t198206, NM(562), SITE(125224), t198207, uint32_t(3)); }); });
} }
return undefined;
}
// fish 100226
Value w13844(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83763 = c[0]; 
const Value t198283 = S44_83763; needObject(t198283); Value P15_83764 = get(t198283, NM(876), SITE(125260)); Value mat5_83765 = get(t198283, NM(559), SITE(125261)); Value K2_83766 = get(t198283, NM(1195), SITE(125262));
(void)({ const Value t198284[] = {S44_83763, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7667, undefined, t198284, uint32_t(5)); });
(void)({ const Value t198285[] = {S44_83763, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_3143, undefined, t198285, uint32_t(4)); });
(void)({ const Value t198286 = S44_83763; ({ const Value t198287[] = {Value(function(w13845, "", 0, {P15_83764, mat5_83765, S44_83763}, 2))}; invoke(t198286, NM(233), SITE(125263), t198287, uint32_t(1)); }); });
(void)({ const Value t198288[] = {S44_83763, Value(0.3)}; call(G.seller_3152, undefined, t198288, uint32_t(2)); });
(void)({ const Value t198289[] = {S44_83763, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_3153, undefined, t198289, uint32_t(2)); });
(void)({ const Value t198290 = S44_83763; ({ const Value t198291[] = {Value(0.0), Value(1.95)}; invoke(t198290, NM(1664), SITE(125264), t198291, uint32_t(2)); }); });
(void)get(K2_83766, NM(501), SITE(125265));
return undefined;
}
// function 100313
Value w13855(const Call& c) { (void)c;   const Value P15_83796 = c.fn->held_()[0]; const Value mat5_83797 = c.fn->held_()[1]; const Value S44_83795 = c.fn->held_()[2];   
(void)({ const Value t198414 = P15_83796; ({ const Value t198415[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t198416[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_83797, undefined, t198416, uint32_t(1)); })}; invoke(t198414, NM(562), SITE(125331), t198415, uint32_t(2)); }); });
if (truthy(get(S44_83795, NM(34), SITE(125332)))) {
(void)({ const Value t198417 = P15_83796; ({ const Value t198418[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t198419[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_83797, undefined, t198419, uint32_t(1)); }), Value(1.1)}; invoke(t198417, NM(210), SITE(125333), t198418, uint32_t(3)); }); });
}
return undefined;
}
// waterfall 101638
Value w13967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84303 = c[0]; Value i_84304 = c[1]; Value T6_84305 = c[2]; 
const Value t199362 = T6_84305; needObject(t199362); Value r4_84306 = get(t199362, NM(61), SITE(125818)); Value P15_84307 = ({ const Value t199363[] = {K2_84303, get(T6_84305, NM(477), SITE(125819)), add(get(T6_84305, NM(8), SITE(125820)), Value(1.0)), get(T6_84305, NM(302), SITE(125821)), get(T6_84305, NM(49), SITE(125822))}; call(G.pen5_3174, undefined, t199363, uint32_t(5)); }); const Value t199364 = K2_84303; needObject(t199364); Value c2_84308 = get(t199364, NM(186), SITE(125823)); Value css12_84309 = get(t199364, NM(555), SITE(125824)); Value L5_84310 = get(t199364, NM(207), SITE(125825)); Value time_84311 = get(t199364, NM(502), SITE(125826)); double H7_84312 = (26.0 + (14.0 * num(({ const Value t199365[] = {Value(1.0)}; call(r4_84306, undefined, t199365, uint32_t(1)); })))); double W9_84313 = (118.0 + (46.0 * num(({ const Value t199366[] = {Value(4.0)}; call(r4_84306, undefined, t199366, uint32_t(1)); })))); double full_84314 = (0.6 + (0.4 * num(get(get(K2_84303, NM(501), SITE(125827)), NM(754), SITE(125828))))); double n3_84316 = (truthy(G.FINE2_3185) ? 44.0 : 24.0); Value wood5_84317 = ({ const Value t199367 = T6_84305; ({ const Value t199368[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t199367, NM(559), SITE(125829), t199368, uint32_t(1)); }); }); Value wood22_84318 = ({ const Value t199369 = T6_84305; ({ const Value t199370[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t199369, NM(559), SITE(125830), t199370, uint32_t(1)); }); }); Value deep4_84319 = ({ const Value t199371 = T6_84305; ({ const Value t199372[] = {listed({Value(58.0), Value(72.0), Value(46.0)})}; invoke(t199371, NM(559), SITE(125831), t199372, uint32_t(1)); }); }); Value face7_84320 = ({ const Value t199373 = T6_84305; ({ const Value t199374[] = {listed({Value(118.0), Value(110.0), Value(96.0)})}; invoke(t199373, NM(559), SITE(125832), t199374, uint32_t(1)); }); }); Value white2_84321 = ({ const Value t199375[] = {({ const Value t199376 = K2_84303; ({ const Value t199377[] = {get(L5_84310, NM(579), SITE(125833)), G.WHITE14_3164, Value((0.3 + (0.5 * num(get(L5_84310, NM(576), SITE(125834))))))}; invoke(t199376, NM(556), SITE(125835), t199377, uint32_t(3)); }); }), Value(0.94)}; call(css12_84309, undefined, t199375, uint32_t(2)); });
double side8_84322 = (less(({ const Value t199378[] = {Value(5.0)}; call(r4_84306, undefined, t199378, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value hill2_84324 = Value(array());
{ double e_84336 = 0.0;
for (; (e_84336 <= n3_84316); (e_84336 = (e_84336 + 1.0))) {
{
double u_84337 = (((e_84336 / n3_84316) * 2.0) - 1.0); Value k_84338 = ({ const Value t199380[] = {Value((1.0 - std::fabs(u_84337))), Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t199380, uint32_t(3)); });
(void)({ const Value t199381 = hill2_84324; ({ const Value t199382[] = {listed({Value(((u_84337 * W9_84313) + ((num(({ const Value t199383[] = {Value((100.0 + e_84336))}; call(r4_84306, undefined, t199383, uint32_t(1)); })) - 0.5) * 1.6))), Value(({ double t199387 = ({ double t199384 = f13968((u_84337 * W9_84313), K2_84303, i_84304); (t199384 + f13969(u_84337, H7_84312, side8_84322, i_84304)); }); (t199387 + (num(k_84338) * (2.4 + ({ double t199386 = (truthy(double(i32(e_84336) & i32(1.0))) ? 2.6 : 0.4); (t199386 * num(({ const Value t199385[] = {Value((140.0 + e_84336))}; call(r4_84306, undefined, t199385, uint32_t(1)); }))); })))); }))})}; invoke(t199381, NM(2), SITE(125836), t199382, uint32_t(1)); }); });
}
} }
{ double e_84339 = n3_84316;
for (; (e_84339 >= 0.0); (void)(e_84339 = (e_84339 - 3.0))) {
{
double a2_84340 = ((((e_84339 / n3_84316) * 2.0) - 1.0) * W9_84313);
(void)({ const Value t199389 = hill2_84324; ({ const Value t199390[] = {listed({Value(a2_84340), Value((f13968(a2_84340, K2_84303, i_84304) - 1.0))})}; invoke(t199389, NM(2), SITE(125837), t199390, uint32_t(1)); }); });
}
} }
(void)({ const double t199391 = 0.8; set(get(K2_84303, NM(186), SITE(125838)), NM(290), Value(t199391), SITE(125839)); t199391; });
(void)({ const Value t199392 = P15_84307; ({ const Value t199393[] = {hill2_84324, wood5_84317}; invoke(t199392, NM(562), SITE(125840), t199393, uint32_t(2)); }); });
{ double e_84341 = 0.0;
for (; (e_84341 < 18.0); (e_84341 = (e_84341 + 1.0))) {
{
double u_84342 = (((num(({ double t199396 = e_84341; add(Value(t199396), ({ const Value t199395[] = {Value((200.0 + e_84341))}; call(r4_84306, undefined, t199395, uint32_t(1)); })); })) / 18.0) * 1.3) - 0.65); double a2_84343 = (u_84342 * W9_84313);
if ((std::fabs(a2_84343) < 15.0)) {
continue;
}
(void)({ const Value t199397 = P15_84307; ({ const Value t199398[] = {({ const Value t199399[] = {({ Value t199400 = get(i_84304, NM(492), SITE(125841)); add(t199400, Value(e_84341)); }), Value(a2_84343), Value((({ double t199403 = f13968(a2_84343, K2_84303, i_84304); (t199403 + ({ double t199402 = f13969(u_84342, H7_84312, side8_84322, i_84304); (t199402 * (0.12 + (0.74 * num(({ const Value t199401[] = {Value((220.0 + e_84341))}; call(r4_84306, undefined, t199401, uint32_t(1)); }))))); })); }) + 1.0)), Value((4.0 + (4.0 * num(({ const Value t199404[] = {Value((240.0 + e_84341))}; call(r4_84306, undefined, t199404, uint32_t(1)); }))))), Value((2.0 + (1.6 * num(({ const Value t199405[] = {Value((260.0 + e_84341))}; call(r4_84306, undefined, t199405, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199399, uint32_t(7)); }), (truthy(Jmod(e_84341, 3.0)) ? wood22_84318 : deep4_84319), Value(false)}; invoke(t199397, NM(562), SITE(125842), t199398, uint32_t(3)); }); });
}
} }
double top3_84325 = f13969(0.0, H7_84312, side8_84322, i_84304); Value rock3_84327 = Value(array()); double R6_84328 = (8.0 + (5.0 * num(({ const Value t199406[] = {Value(6.0)}; call(r4_84306, undefined, t199406, uint32_t(1)); }))));
{ double e_84345 = 0.0;
for (; (e_84345 <= 7.0); (e_84345 = (e_84345 + 1.0))) {
{
double v_84346 = (e_84345 / 7.0);
(void)({ const Value t199408 = rock3_84327; ({ const Value t199409[] = {listed({Value((-((R6_84328 * (0.62 + (0.8 * v_84346))) + (2.4 * (num(({ const Value t199410[] = {Value((20.0 + e_84345))}; call(r4_84306, undefined, t199410, uint32_t(1)); })) - 0.5))))), Value(((top3_84325 * (1.0 - v_84346)) - 0.4))})}; invoke(t199408, NM(2), SITE(125843), t199409, uint32_t(1)); }); });
}
} }
{ double e_84347 = 7.0;
for (; (e_84347 >= 0.0); (e_84347 = (e_84347 - 1.0))) {
{
double v_84348 = (e_84347 / 7.0);
(void)({ const Value t199412 = rock3_84327; ({ const Value t199413[] = {listed({Value(((R6_84328 * (0.56 + (0.9 * v_84348))) + (2.4 * (num(({ const Value t199414[] = {Value((30.0 + e_84347))}; call(r4_84306, undefined, t199414, uint32_t(1)); })) - 0.5)))), Value(((top3_84325 * (1.0 - v_84348)) - 0.4))})}; invoke(t199412, NM(2), SITE(125844), t199413, uint32_t(1)); }); });
}
} }
(void)({ const Value t199415 = P15_84307; ({ const Value t199416[] = {rock3_84327, face7_84320}; invoke(t199415, NM(562), SITE(125845), t199416, uint32_t(2)); }); });
Value l_84329 = Value(array());
{ double e_84349 = 0.0;
for (; (e_84349 < 10.0); (e_84349 = (e_84349 + 1.0))) {
{
double v_84350 = (0.1 + (0.085 * e_84349)); double d_84351 = (truthy(double(i32(e_84349) & i32(1.0))) ? 1.0 : (-1.0)); double a2_84352 = (d_84351 * (3.0 + ((R6_84328 - 3.0) * num(({ const Value t199418[] = {Value((40.0 + e_84349))}; call(r4_84306, undefined, t199418, uint32_t(1)); }))))); double b_84353 = (top3_84325 * (1.0 - v_84350));
(void)({ const Value t199419 = l_84329; ({ const Value t199420[] = {(truthy(Jmod(e_84349, 3.0)) ? listed({listed({Value(a2_84352), Value(b_84353)}), listed({Value((a2_84352 + (d_84351 * (3.0 + (3.0 * num(({ const Value t199421[] = {Value((50.0 + e_84349))}; call(r4_84306, undefined, t199421, uint32_t(1)); }))))))), Value((b_84353 - (0.7 * num(({ const Value t199422[] = {Value((60.0 + e_84349))}; call(r4_84306, undefined, t199422, uint32_t(1)); })))))})}) : listed({listed({Value(a2_84352), Value(b_84353)}), listed({Value((a2_84352 + (1.4 * (num(({ const Value t199423[] = {Value((50.0 + e_84349))}; call(r4_84306, undefined, t199423, uint32_t(1)); })) - 0.5)))), Value((b_84353 - (top3_84325 * 0.2)))})}))}; invoke(t199419, NM(2), SITE(125846), t199420, uint32_t(1)); }); });
}
} }
(void)({ const Value t199424 = P15_84307; ({ const Value t199425[] = {l_84329, ({ const Value t199426[] = {G.BLACK12_3166, Value(0.3)}; call(css12_84309, undefined, t199426, uint32_t(2)); }), Value(1.0)}; invoke(t199424, NM(210), SITE(125847), t199425, uint32_t(3)); }); });
Value L__84331 = Value(array()); Value R_2_84332 = Value(array());
for (Walk t199427(row({0.0, 0.12, 0.35, 0.38, 0.55, 0.69, 0.72, 0.88, 1.0})); t199427.next();) { Value v_84355 = t199427.now();
{
(void)({ const Value t199428 = L__84331; ({ const Value t199429[] = {listed({Value(({ double t199430 = f13970(v_84355, i_84304); (t199430 - f13971(v_84355, full_84314)); })), Value(((top3_84325 * (1.0 - num(v_84355))) + 0.2))})}; invoke(t199428, NM(2), SITE(125848), t199429, uint32_t(1)); }); });
(void)({ const Value t199431 = R_2_84332; ({ const Value t199432[] = {listed({Value(({ double t199433 = f13970(v_84355, i_84304); (t199433 + (f13971(v_84355, full_84314) * 1.08)); })), Value(((top3_84325 * (1.0 - num(v_84355))) + 0.2))})}; invoke(t199431, NM(1181), SITE(125849), t199432, uint32_t(1)); }); });
}
}
(void)({ const Value t199434 = P15_84307; ({ const Value t199435[] = {({ const Value t199436 = L__84331; ({ const Value t199437[] = {R_2_84332}; invoke(t199436, NM(358), SITE(125850), t199437, uint32_t(1)); }); }), white2_84321, Value(false)}; invoke(t199434, NM(562), SITE(125851), t199435, uint32_t(3)); }); });
Value s2_84333 = Value(array());
{ double g_84356 = 0.0;
for (; (g_84356 < 9.0); (g_84356 = (g_84356 + 1.0))) {
{
double u_84357 = ((((g_84356 + 0.5) / 9.0) * 2.0) - 1.0); double v_84358 = Jmod(num(({ double t199440 = (num(time_84311) * 0.3); add(Value(t199440), ({ const Value t199439[] = {Value(g_84356), Value(3.0)}; call(G.hash_268, undefined, t199439, uint32_t(2)); })); })), 1.0); double z_84359 = Jmin(1.0, (v_84358 + 0.1));
(void)({ const Value t199441 = s2_84333; ({ const Value t199442[] = {listed({listed({Value(({ double t199443 = f13970(Value(v_84358), i_84304); (t199443 + ((u_84357 * f13971(Value(v_84358), full_84314)) * 0.85)); })), Value((top3_84325 * (1.0 - v_84358)))}), listed({Value(({ double t199444 = f13970(Value(z_84359), i_84304); (t199444 + ((u_84357 * f13971(Value(z_84359), full_84314)) * 0.85)); })), Value((top3_84325 * (1.0 - z_84359)))})})}; invoke(t199441, NM(2), SITE(125852), t199442, uint32_t(1)); }); });
}
} }
(void)({ const Value t199445 = P15_84307; ({ const Value t199446[] = {s2_84333, ({ const Value t199447[] = {({ const Value t199448 = K2_84303; ({ const Value t199449[] = {get(L5_84310, NM(579), SITE(125853)), get(L5_84310, NM(104), SITE(125854)), Value(0.3)}; invoke(t199448, NM(556), SITE(125855), t199449, uint32_t(3)); }); }), Value(0.4)}; call(css12_84309, undefined, t199447, uint32_t(2)); }), Value(0.8)}; invoke(t199445, NM(210), SITE(125856), t199446, uint32_t(3)); }); });
(void)({ const Value t199450 = P15_84307; ({ const Value t199451[] = {({ const Value t199452[] = {get(i_84304, NM(492), SITE(125857)), Value(0.6), Value(0.2), Value((7.0 * full_84314)), Value(0.9), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t199452, uint32_t(7)); }), white2_84321, Value(false)}; invoke(t199450, NM(562), SITE(125858), t199451, uint32_t(3)); }); });
{ double e_84360 = 0.0;
for (; (e_84360 < 4.0); (e_84360 = (e_84360 + 1.0))) {
{
Value u_84361 = f417(time_84311, 0.07, e_84360, Value(4.0), undefined);
(void)({ const Value t199457 = ({ const Value t199454[] = {({ const Value t199455 = K2_84303; ({ const Value t199456[] = {get(L5_84310, NM(579), SITE(125859)), G.WHITE14_3164, Value((0.5 * num(get(L5_84310, NM(576), SITE(125860)))))}; invoke(t199455, NM(556), SITE(125861), t199456, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_84361) * M_PI))))}; call(css12_84309, undefined, t199454, uint32_t(2)); }); set(c2_84308, NM(27), t199457, SITE(125862)); t199457; });
(void)({ const Value t199458 = c2_84308; invoke(t199458, NM(119), SITE(125863), nullptr, uint32_t(0)); });
(void)({ const Value t199459 = c2_84308; ({ const Value t199460[] = {({ const Value t199461 = P15_84307; ({ const Value t199462[] = {Value(({ double t199463 = ((e_84360 - 1.5) * 3.4); (t199463 + (num(u_84361) * 3.0)); }))}; invoke(t199461, NM(477), SITE(125864), t199462, uint32_t(1)); }); }), ({ const Value t199464 = P15_84307; ({ const Value t199465[] = {Value((1.2 + (num(u_84361) * 5.0)))}; invoke(t199464, NM(560), SITE(125865), t199465, uint32_t(1)); }); }), Value(({ double t199466 = (3.0 + (num(u_84361) * 5.0)); (t199466 * num(get(T6_84305, NM(302), SITE(125866)))); })), Value(({ double t199467 = (1.4 + (num(u_84361) * 2.4)); (t199467 * num(get(T6_84305, NM(302), SITE(125867)))); })), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t199459, NM(324), SITE(125868), t199460, uint32_t(7)); }); });
(void)({ const Value t199468 = c2_84308; invoke(t199468, NM(204), SITE(125869), nullptr, uint32_t(0)); });
}
} }
{ double e_84362 = 0.0;
for (; (e_84362 < 8.0); (e_84362 = (e_84362 + 1.0))) {
{
double d_84363 = (truthy(double(i32(e_84362) & i32(1.0))) ? 1.0 : (-1.0)); double v_84364 = (double(i32(e_84362) >> (u32(1.0) & 31)) / 3.0);
(void)({ const Value t199470 = P15_84307; ({ const Value t199471[] = {({ const Value t199472[] = {({ Value t199473 = add(get(i_84304, NM(492), SITE(125870)), Value(40.0)); add(t199473, Value(e_84362)); }), Value((d_84363 * ((R6_84328 * (0.7 + (0.85 * v_84364))) + 2.0))), Value((((top3_84325 * (1.0 - v_84364)) * 0.96) + 1.0)), Value((3.4 + (1.8 * num(({ const Value t199474[] = {Value((80.0 + e_84362))}; call(r4_84306, undefined, t199474, uint32_t(1)); }))))), add(Value(2.0), ({ const Value t199475[] = {Value((90.0 + e_84362))}; call(r4_84306, undefined, t199475, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t199472, uint32_t(7)); }), (truthy(Jmod(e_84362, 3.0)) ? wood22_84318 : wood5_84317), Value(false)}; invoke(t199470, NM(562), SITE(125871), t199471, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 105061
Value w14204(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86245 = c.fn->held_()[0]; const double G22_86247 = num(c.fn->held_()[1]);  Value j_86250 = c[0]; 
return listed({Value((num(({ Value t205039 = add(j_86250, Value(0.5)); add(t205039, Value((0.3 * (num(({ const Value t205038[] = {sd_86245, Value(2511.0), j_86250}; call(G.hash_268, undefined, t205038, uint32_t(3)); })) - 0.5)))); })) * G22_86247)), Value((2500.0 + (1300.0 * num(({ const Value t205040[] = {sd_86245, Value(2512.0), j_86250}; call(G.hash_268, undefined, t205040, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t205041[] = {sd_86245, Value(2513.0), j_86250}; call(G.hash_268, undefined, t205041, uint32_t(3)); })))))});
}
// atlas 105069
Value w14206(const Call& c) { Globals& G = *now_; (void)c;     Value X_86263 = c[0]; Value z_86264 = c[1]; Value base11_86265 = c[2]; Value k_86266 = c[3]; Value sd_86267 = c[4]; 
Value n3_86268 = ({ const Value t205060[] = {sd_86267, k_86266, X_86263, z_86264}; call(G.roll2_3297, undefined, t205060, uint32_t(4)); }); double off3_86269 = Jmax(0.0, (num(z_86264) - 45.0)); double low9_86270 = (({ double t205066 = (num(base11_86265) - ({ double t205063 = (5.0 * num(({ const Value t205061[] = {z_86264, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t205061, uint32_t(3)); }))); (t205063 * (1.0 - num(({ const Value t205062[] = {z_86264, Value(260.0), Value(420.0)}; call(G.ease_267, undefined, t205062, uint32_t(3)); })))); })); (t205066 + ({ Value t205065 = ({ const Value t205064[] = {z_86264, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t205064, uint32_t(3)); }); (num(t205065) * (34.0 + (30.0 * num(n3_86268)))); })); }) + (Jmin(off3_86269, 4000.0) * 0.02));
if (less(z_86264, Value(3000.0), 0)) {
return Value((low9_86270 + (less(z_86264, Value(1000.0), 1) ? (60.0 * num(({ const Value t205067[] = {({ const Value t205068[] = {sd_86267, add(k_86266, Value(300.0)), Value((num(X_86263) / ((num(z_86264) * 0.1) + 200.0)))}; call(G.noise_269, undefined, t205068, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_267, undefined, t205067, uint32_t(3)); }))) : 0.0)));
}
Value a2_86271 = ({ const Value t205069[] = {sd_86267, k_86266, Value((num(X_86263) / ((num(z_86264) * 0.13) + 900.0)))}; call(G.ridge4_3298, undefined, t205069, uint32_t(3)); }); Value b_86272 = ({ const Value t205070[] = {sd_86267, add(k_86266, Value(40.0)), Value((num(X_86263) / ((num(z_86264) * 0.04) + 260.0)))}; call(G.ridge4_3298, undefined, t205070, uint32_t(3)); });
return Value((low9_86270 + ({ double t205072 = (less(z_86264, Value(7000.0), 0) ? 300.0 : (less(z_86264, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t205072 * ({ double t205071 = (0.3 + (0.55 * Jpow(num(a2_86271), 1.5))); (t205071 + ((0.2 * num(b_86272)) * num(b_86272))); })); })));
}
// function 106484
Value w14325(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_87043 = c.fn->held_()[0]; const Value lift6_87044 = c.fn->held_()[1]; const Value low9_87042 = c.fn->held_()[2];  Value X_87045 = c[0]; Value z_87046 = c[1]; Value base11_87047 = c[2]; Value k_87048 = c[3]; Value sd_87049 = c[4]; 
Value n3_87050 = ({ const Value t207342[] = {sd_87049, k_87048, X_87045, z_87046}; call(G.roll3_3333, undefined, t207342, uint32_t(4)); }); double off3_87051 = Jmax(0.0, (num(z_87046) - 45.0));
double h4_87052 = (num(({ Value t207346 = add(base11_87047, Value(({ double t207344 = (num(({ const Value t207343[] = {Value(off3_87051), Value(10.0), Value(160.0)}; call(G.ease_267, undefined, t207343, uint32_t(3)); })) * num(bumps_87043)); (t207344 * ((num(n3_87050) * 1.6) - 0.2)); }))); add(t207346, Value(({ double t207345 = (off3_87051 * num(lift6_87044)); (t207345 * (0.5 + (0.8 * num(n3_87050)))); }))); })) - (Jmin(num(z_87046), 2600.0) * 0.0008));
if (less(z_87046, Value(9000.0), 1)) {
{
double r4_87053 = (1.0 - std::fabs(num(({ const Value t207347[] = {sd_87049, add(k_87048, Value(100.0)), Value((num(X_87045) / ((num(z_87046) * 0.16) + 900.0)))}; call(G.noise_269, undefined, t207347, uint32_t(3)); })))); Value on14_87054 = ({ const Value t207348[] = {({ const Value t207349[] = {sd_87049, add(k_87048, Value(160.0)), Value((num(X_87045) / 21000.0))}; call(G.noise_269, undefined, t207349, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_267, undefined, t207348, uint32_t(3)); });
(void)(h4_87052 = ({ double t207351 = h4_87052; (t207351 + ({ double t207350 = ((num(low9_87042) * (less(z_87046, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on14_87054)); (t207350 * ((0.22 + (0.78 * Jpow(r4_87053, 3.0))) + (0.14 * num(n3_87050)))); })); }));
}
}
return Value(h4_87052);
}
// species 106666
Value w14342(const Call& c) { (void)c;     Value r4_87144 = c[0]; Value d_87145 = c[1]; 
return (less(r4_87144, Value(0.3), 0) ? listed({TX(512), Value(5.0), Value(10.0)}) : (less(r4_87144, Value(0.5), 0) ? listed({TX(2228), Value(3.0), Value(6.5)}) : (less(r4_87144, Value(0.56), 0) ? listed({TX(13072), Value(6.0), Value(11.0)}) : (less(r4_87144, Value((0.6 + (num(d_87145) * 0.02))), 0) ? listed({TX(13205), Value(6.0), Value(10.0)}) : (less(r4_87144, Value(0.84), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2569), Value(1.6), Value(3.6)}))))));
}
// ground 108392
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value d_87535 = c[0]; 
return ({ const Value t208345[] = {d_87535}; call(G.rice_3180, undefined, t208345, uint32_t(1)); });
}
// species 108545
Value w14486(const Call& c) { (void)c;     Value r4_87542 = c[0]; 
return (less(r4_87542, Value(0.3), 0) ? listed({TX(2564), Value(6.0), Value(12.0)}) : (less(r4_87542, Value(0.5), 0) ? listed({TX(1490), Value(2.4), Value(4.4)}) : (less(r4_87542, Value(0.9), 0) ? listed({TX(34), Value(7.0), Value(14.0)}) : listed({TX(13310), Value(1.0), Value(2.0)}))));
}
// species 108869
Value w14494(const Call& c) { (void)c;     Value r4_87550 = c[0]; 
return (less(r4_87550, Value(0.4), 0) ? listed({TX(13311), Value(10.0), Value(20.0)}) : (less(r4_87550, Value(0.6), 0) ? listed({TX(13312), Value(2.4), Value(4.6)}) : (less(r4_87550, Value(0.8), 0) ? listed({TX(34), Value(6.0), Value(11.0)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// function 109070
Value w14499(const Call& c) { Globals& G = *now_; (void)c;     Value k_87555 = c[0]; 
return listed({k_87555, ({ const Value t208349 = G.TOWNS3_3405; const Value t208350 = element(t208349, ({ const Value t208351[] = {TX(509), k_87555}; call(G.peopleOf_986, undefined, t208351, uint32_t(2)); })); ({ const Value t208352[] = {k_87555}; call(t208350, t208349, t208352, uint32_t(1)); }); })});
}
// begin 109157
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87582 = c[0]; Value i_87583 = c[1]; Value T6_87584 = c[2]; 
(void)({ const double t208413 = 0.9; set(get(K2_87582, NM(186), SITE(131363)), NM(290), Value(t208413), SITE(131364)); t208413; });
return ({ const Value t208414[] = {K2_87582, get(T6_87584, NM(477), SITE(131365)), add(get(T6_87584, NM(8), SITE(131366)), Value(1.0)), get(T6_87584, NM(302), SITE(131367)), get(T6_87584, NM(49), SITE(131368))}; call(G.pen5_3174, undefined, t208414, uint32_t(5)); });
}
// stilthouse 110091
Value w14581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88044 = c[0]; Value i_88045 = c[1]; Value T6_88046 = c[2]; 
const Value t209595 = T6_88046; needObject(t209595); Value r4_88047 = get(t209595, NM(61), SITE(132022)); Value P15_88048 = ({ const Value t209596[] = {K2_88044, i_88045, T6_88046}; call(G.float_3423, undefined, t209596, uint32_t(3)); }); double w_88049 = (9.0 + (3.0 * num(({ const Value t209597[] = {Value(1.0)}; call(r4_88047, undefined, t209597, uint32_t(1)); })))); Value q2_88050 = ({ const Value t209598 = T6_88046; ({ const Value t209599[] = {({ Value t209600 = G.CONCH_3420; element(t209600, Jmod(num(get(i_88045, NM(492), SITE(132023))), 6.0)); })}; invoke(t209598, NM(559), SITE(132024), t209599, uint32_t(1)); }); }); Value wood5_88051 = ({ const Value t209601 = T6_88046; ({ const Value t209602[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t209601, NM(559), SITE(132025), t209602, uint32_t(1)); }); });
(void)({ const Value t209603 = P15_88048; ({ const Value t209604[] = {({ const Value t209607 = ({ const Value t209605 = global(NM(122), SITE(132026)); ({ const Value t209606[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14582, "", 2, {Value(w_88049)}, 2))}; invoke(t209605, NM(123), SITE(132027), t209606, uint32_t(2)); }); }); ({ const Value t209608[] = {listed({listed({listed({Value((((-w_88049) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_88049 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t209607, NM(358), SITE(132028), t209608, uint32_t(1)); }); }), wood5_88051, Value(Jmax(1.1, (0.22 * num(get(P15_88048, NM(302), SITE(132029))))))}; invoke(t209603, NM(210), SITE(132030), t209604, uint32_t(3)); }); });
(void)({ const Value t209609 = P15_88048; ({ const Value t209610[] = {Value((((-w_88049) / 2.0) - 2.6)), Value(3.3), Value((w_88049 + 5.2)), Value(0.4), wood5_88051}; invoke(t209609, NM(476), SITE(132031), t209610, uint32_t(5)); }); });
(void)({ const Value t209611 = P15_88048; ({ const Value t209612[] = {listed({listed({listed({Value((((-w_88049) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_88049) / 2.0)), Value(4.7)})}), listed({listed({Value((w_88049 / 2.0)), Value(4.7)}), listed({Value(((w_88049 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_88049) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_88049) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_88049 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_88049 / 2.0) + 2.6)), Value(4.7)})})}), wood5_88051}; invoke(t209611, NM(210), SITE(132032), t209612, uint32_t(2)); }); });
(void)({ const Value t209613 = P15_88048; ({ const Value t209614[] = {Value(((-w_88049) / 2.0)), Value(3.7), Value(w_88049), Value(3.2), q2_88050}; invoke(t209613, NM(476), SITE(132033), t209614, uint32_t(5)); }); });
(void)({ const Value t209615 = P15_88048; ({ const Value t209616[] = {listed({listed({Value((((-w_88049) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_88049) * 0.3)), Value(9.2)}), listed({Value((w_88049 * 0.3)), Value(9.2)}), listed({Value(((w_88049 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t209617 = T6_88046; ({ const Value t209618[] = {({ Value t209619 = G.TIN4_3419; element(t209619, Jmod(num(get(i_88045, NM(492), SITE(132034))), 3.0)); })}; invoke(t209617, NM(559), SITE(132035), t209618, uint32_t(1)); }); })}; invoke(t209615, NM(562), SITE(132036), t209616, uint32_t(2)); }); });
(void)({ const Value t209620 = P15_88048; ({ const Value t209621[] = {Value(((-w_88049) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t209622[] = {K2_88044, ({ const Value t209623[] = {Value(2.0)}; call(r4_88047, undefined, t209623, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209622, uint32_t(2)); })}; invoke(t209620, NM(476), SITE(132037), t209621, uint32_t(5)); }); });
(void)({ const Value t209624 = P15_88048; ({ const Value t209625[] = {Value((w_88049 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t209626[] = {K2_88044, ({ const Value t209627[] = {Value(3.0)}; call(r4_88047, undefined, t209627, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209626, uint32_t(2)); })}; invoke(t209624, NM(476), SITE(132038), t209625, uint32_t(5)); }); });
(void)({ const Value t209628 = P15_88048; ({ const Value t209629[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t209630 = T6_88046; ({ const Value t209631[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t209630, NM(559), SITE(132039), t209631, uint32_t(1)); }); })}; invoke(t209628, NM(476), SITE(132040), t209629, uint32_t(5)); }); });
(void)({ const Value t209632[] = {K2_88044, P15_88048, Value(((w_88049 / 2.0) + 6.0)), Value(5.0), ({ const Value t209633 = T6_88046; ({ const Value t209634[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t209633, NM(559), SITE(132041), t209634, uint32_t(1)); }); }), made(SHAPE(574), {Value(0.7)})}; call(G.boat2_3408, undefined, t209632, uint32_t(6)); });
{ double e_88054 = 0.0;
for (; (e_88054 < 5.0); (e_88054 = (e_88054 + 1.0))) {
{
(void)({ Value t209641 = get(K2_88044, NM(186), SITE(132046)); ({ const Value t209640 = ({ const Value t209636 = K2_88044; ({ const Value t209637[] = {({ const Value t209638 = K2_88044; ({ const Value t209639[] = {get(get(K2_88044, NM(207), SITE(132042)), NM(104), SITE(132043)), G.BLACK15_3412, Value(0.2)}; invoke(t209638, NM(556), SITE(132044), t209639, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_88054)))}; invoke(t209636, NM(555), SITE(132045), t209637, uint32_t(2)); }); }); set(t209641, NM(27), t209640, SITE(132047)); t209640; }); });
double d_88055 = ({ double t209644 = ((num(({ const Value t209642[] = {Value((30.0 + e_88054))}; call(r4_88047, undefined, t209642, uint32_t(1)); })) - 0.5) * 1.6); (t209644 + (0.25 * std::sin(({ double t209643 = (num(get(K2_88044, NM(502), SITE(132048))) * 0.7); (t209643 + (e_88054 * 1.9)); })))); }); double g_88056 = ((w_88049 + 3.0) - (e_88054 * 1.1));
(void)({ const Value t209645 = get(K2_88044, NM(186), SITE(132049)); ({ const Value t209646[] = {({ const Value t209647 = P15_88048; ({ const Value t209648[] = {Value((d_88055 - (g_88056 / 2.0)))}; invoke(t209647, NM(477), SITE(132050), t209648, uint32_t(1)); }); }), ({ const Value t209649 = P15_88048; ({ const Value t209650[] = {Value(((-0.1) - (e_88054 * 0.42)))}; invoke(t209649, NM(560), SITE(132051), t209650, uint32_t(1)); }); }), Value((g_88056 * num(get(P15_88048, NM(302), SITE(132052))))), Value((0.26 * num(get(P15_88048, NM(302), SITE(132053)))))}; invoke(t209645, NM(46), SITE(132054), t209646, uint32_t(4)); }); });
}
} }
return undefined;
}
// ends2 111576
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value land2_88937 = c[0]; Value X_88938 = c[1]; Value end2_88939 = c[2]; Value more8_88940 = c[3]; 
for (Walk t212392(get(land2_88937, NM(530), SITE(133834))); t212392.next();) { Value i_88941 = t212392.now();
{
double d_88942 = std::fabs((num(X_88938) - num(get(i_88941, NM(103), SITE(133835)))));
if ((less(get(i_88941, NM(493), SITE(133836)), Value(95.0), 0) && (d_88942 < 110.0))) {
(void)(end2_88939 = ({ const Value t212393[] = {end2_88939, (truthy(({ Value t212397 = G.DOCKS_3496; element(t212397, get(i_88941, NM(478), SITE(133839))); })) ? Value(({ Value t212395 = end2_88939; Jmin(num(t212395), num(({ Value t212394 = G.DOCKS_3496; element(t212394, get(i_88941, NM(478), SITE(133837))); }))); })) : (truthy(more8_88940) ? Value(({ Value t212396 = end2_88939; Jmax(num(t212396), num(add(get(i_88941, NM(493), SITE(133838)), more8_88940))); })) : end2_88939)), Value((1.0 - num(({ const Value t212398[] = {Value(d_88942), Value(46.0), Value(110.0)}; call(G.ease_267, undefined, t212398, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t212393, uint32_t(3)); }));
}
}
}
return end2_88939;
}
// function 112367
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value __89178 = c[0]; Value e_89179 = c[1]; 
double a2_89180 = ({ double t213016 = (num(e_89179) / 10.0); (t213016 * G.TAU45_3475); });
return listed({listed({Value(((-14.0) + (std::cos(a2_89180) * 1.3))), Value((2.0 + (std::sin(a2_89180) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_89180) * 1.65))), Value((2.0 + (std::sin(a2_89180) * 1.65)))})});
}
// function 112729
Value w14776(const Call& c) { (void)c;   const Value d_89396 = c.fn->held_()[0];  Value __89397 = c[0]; Value e_89398 = c[1]; 
return listed({listed({Value((num(d_89396) * (1.3 + (num(e_89398) * 0.5)))), Value(0.4)}), listed({Value((num(d_89396) * (1.3 + (num(e_89398) * 0.5)))), Value((2.94 - (num(e_89398) * 0.06)))})});
}
// dryport 112899
Value w14803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89549 = c[0]; Value i_89550 = c[1]; Value T6_89551 = c[2]; 
Value P15_89552 = ({ const Value t214194[] = {K2_89549, i_89550, T6_89551}; call(G.float_3423, undefined, t214194, uint32_t(3)); }); const Value t214195 = T6_89551; needObject(t214195); Value mat5_89553 = get(t214195, NM(559), SITE(134774)); Value m3_89554 = get(t214195, NM(302), SITE(134775)); Value con_89555 = ({ const Value t214196[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_89553, undefined, t214196, uint32_t(1)); });
(void)({ const Value t214197 = P15_89552; ({ const Value t214198[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t214199[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_89553, undefined, t214199, uint32_t(1)); })}; invoke(t214197, NM(476), SITE(134776), t214198, uint32_t(5)); }); });
for (Walk t214200(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t214200.next();) { const Value t214201 = listOf(t214200.now()); Value x_89558 = element(t214201, 0.0); Value w_89559 = element(t214201, 1.0);
{
(void)({ const Value t214202 = P15_89552; ({ const Value t214203[] = {listed({listed({Value((num(x_89558) - num(w_89559))), Value(3.2)}), listed({Value(((num(x_89558) - num(w_89559)) + 1.0)), Value(24.0), x_89558, Value(25.0)}), listed({Value((num(add(x_89558, w_89559)) - 1.0)), Value(24.0), add(x_89558, w_89559), Value(3.2)})}), con_89555}; invoke(t214202, NM(747), SITE(134777), t214203, uint32_t(2)); }); });
(void)({ const Value t214204 = P15_89552; ({ const Value t214205[] = {listed({listed({add(x_89558, Value((num(w_89559) * 0.3))), Value(3.2)}), listed({add(x_89558, Value((num(w_89559) * 0.55))), Value(23.0), x_89558, Value(25.0)}), listed({Value((num(add(x_89558, w_89559)) - 1.0)), Value(24.0), add(x_89558, w_89559), Value(3.2)})}), ({ const Value t214206[] = {K2_89549, Value(0.1)}; call(G.dark3_3486, undefined, t214206, uint32_t(2)); }), Value(false)}; invoke(t214204, NM(747), SITE(134778), t214205, uint32_t(3)); }); });
(void)({ const Value t214207 = P15_89552; ({ const Value t214208[] = {Value((num(x_89558) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_89555}; invoke(t214207, NM(476), SITE(134779), t214208, uint32_t(5)); }); });
}
}
Value st6_89556 = ({ const Value t214209[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_89553, undefined, t214209, uint32_t(1)); });
(void)({ const Value t214210 = P15_89552; ({ const Value t214211[] = {({ Arr* t214212 = array(6); t214212->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t214212->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t214212->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t214212, ({ const Value t214213 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t214214[] = {Value(function(w14804, "", 1, {}, 2))}; invoke(t214213, NM(16), SITE(134780), t214214, uint32_t(1)); }); })); t214212->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t214212->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t214212}; }), st6_89556, Value(Jmax(1.4, (1.8 * num(m3_89554))))}; invoke(t214210, NM(210), SITE(134781), t214211, uint32_t(3)); }); });
Value S44_89557 = ({ const Value t214215[] = {K2_89549, ({ const Value t214216 = K2_89549; ({ const Value t214217[] = {add(get(i_89550, NM(103), SITE(134782)), Value(118.0)), Value((num(get(i_89550, NM(493), SITE(134783))) - 16.0))}; invoke(t214216, NM(592), SITE(134784), t214217, uint32_t(2)); }); }), ({ const Value t214218 = K2_89549; ({ const Value t214219[] = {Value(0.0), Value((num(get(i_89550, NM(493), SITE(134785))) - 16.0))}; invoke(t214218, NM(593), SITE(134786), t214219, uint32_t(2)); }); }), Value(({ Value t214221 = get(K2_89549, NM(116), SITE(134787)); (num(t214221) / num(({ double t214220 = (num(get(i_89550, NM(493), SITE(134788))) - 16.0); add(Value(t214220), get(K2_89549, NM(587), SITE(134789))); }))); })), get(P15_89552, NM(190), SITE(134790))}; call(G.pen5_3174, undefined, t214215, uint32_t(5)); });
(void)({ const Value t214222 = S44_89557; ({ const Value t214223[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t214224[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_89553, undefined, t214224, uint32_t(1)); })}; invoke(t214222, NM(747), SITE(134791), t214223, uint32_t(2)); }); });
(void)({ const Value t214225 = S44_89557; ({ const Value t214226[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t214227[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_89553, undefined, t214227, uint32_t(1)); })}; invoke(t214225, NM(476), SITE(134792), t214226, uint32_t(5)); }); });
{ double e_89561 = 0.0;
for (; (e_89561 < 4.0); (e_89561 = (e_89561 + 1.0))) {
(void)({ const Value t214229 = S44_89557; ({ const Value t214230[] = {Value(((-40.0) + (e_89561 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t214231[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_89553, undefined, t214231, uint32_t(1)); })}; invoke(t214229, NM(476), SITE(134793), t214230, uint32_t(5)); }); });
} }
(void)({ const Value t214232[] = {K2_89549, P15_89552, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214232, uint32_t(6)); });
if (truthy(({ const Value t214233[] = {K2_89549}; call(G.day13_3489, undefined, t214233, uint32_t(1)); }))) {
{ double e_89562 = 0.0;
for (; (e_89562 < 3.0); (e_89562 = (e_89562 + 1.0))) {
(void)({ Value t214241 = get(K2_89549, NM(186), SITE(134794)); Value t214242 = ({ const Value t214235 = P15_89552; ({ const Value t214236[] = {Value((112.0 + (e_89562 * 2.0)))}; invoke(t214235, NM(477), SITE(134795), t214236, uint32_t(1)); }); }); Value t214243 = ({ const Value t214237 = P15_89552; ({ const Value t214238[] = {Value((17.0 - (e_89562 * 4.0)))}; invoke(t214237, NM(560), SITE(134796), t214238, uint32_t(1)); }); }); double t214244 = ((3.0 + e_89562) * num(m3_89554)); Value t214245 = ({ const Value t214239 = K2_89549; ({ const Value t214240[] = {get(get(K2_89549, NM(207), SITE(134797)), NM(579), SITE(134798)), G.WHITE18_3476, Value((0.5 * num(get(get(K2_89549, NM(207), SITE(134799)), NM(576), SITE(134800)))))}; invoke(t214239, NM(556), SITE(134801), t214240, uint32_t(3)); }); }); f425(t214241, t214242, t214243, t214244, t214245, Value(0.22), Value(e_89562)); });
} }
}
return undefined;
}
// r4 113931
Value f14908(double n3_90204, Value i_90188, Box* e_90195) { Globals& G = *now_; 
return ({ const Value t216219[] = {get(i_90188, NM(492), SITE(135876)), e_90195->v, Value(n3_90204)}; call(G.hash_268, undefined, t216219, uint32_t(3)); });
}
// tank 115741
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90722 = c[0]; Value w_90723 = c[1]; Value h4_90724 = c[2]; Value sd_90725 = c[3]; 
double n3_90726 = (2.0 + Jmod(num(sd_90725), 2.0)); double W9_90727 = (num(w_90723) / n3_90726);
{ double i_90728 = 0.0;
for (; (i_90728 < n3_90726); (i_90728 = (i_90728 + 1.0))) {
{
double x_90729 = ({ double t217045 = ((-num(w_90723)) / 2.0); (t217045 + (W9_90727 * (i_90728 + 0.5))); }); double H7_90730 = (num(h4_90724) * (0.7 + (0.3 * num(({ const Value t217046[] = {sd_90725, Value(i_90728)}; call(G.hash_268, undefined, t217046, uint32_t(2)); }))))); Value q2_90731 = ({ Value t217047 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t217047, Jmod(num(add(sd_90725, Value(i_90728))), 3.0)); }); double R6_90732 = (W9_90727 * 0.44);
(void)({ const Value t217048 = B14_90722; ({ const Value t217049[] = {listed({listed({Value((x_90729 - R6_90732)), Value(0.0)}), listed({Value((x_90729 - R6_90732)), Value((H7_90730 - (R6_90732 * 0.5)))}), listed({Value((x_90729 - R6_90732)), Value(H7_90730), Value(x_90729), Value(H7_90730)}), listed({Value((x_90729 + R6_90732)), Value(H7_90730), Value((x_90729 + R6_90732)), Value((H7_90730 - (R6_90732 * 0.5)))}), listed({Value((x_90729 + R6_90732)), Value(0.0)})}), q2_90731}; invoke(t217048, NM(562), SITE(136413), t217049, uint32_t(2)); }); });
(void)({ const Value t217050 = B14_90722; ({ const Value t217051[] = {Value((x_90729 - R6_90732)), Value(0.0), Value((2.0 * R6_90732)), Value((H7_90730 - (R6_90732 * 0.3))), Value(0.4)}; invoke(t217050, NM(15), SITE(136414), t217051, uint32_t(5)); }); });
{ double y_90733 = (H7_90730 * 0.2);
for (; (y_90733 < (H7_90730 * 0.9)); (void)(y_90733 = (y_90733 + (H7_90730 * 0.22)))) {
(void)({ const Value t217053 = B14_90722; ({ const Value t217054[] = {listed({listed({Value((x_90729 - R6_90732)), Value(y_90733)}), listed({Value((x_90729 + R6_90732)), Value(y_90733)})}), null, Value(0.0), Value(0.5)}; invoke(t217053, NM(49), SITE(136415), t217054, uint32_t(4)); }); });
} }
(void)({ const Value t217055 = B14_90722; ({ const Value t217056[] = {listed({listed({Value(((x_90729 + R6_90732) + 0.6)), Value(0.0)}), listed({Value(((x_90729 + R6_90732) + 0.6)), Value((H7_90730 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t217055, NM(49), SITE(136416), t217056, uint32_t(3)); }); });
(void)({ const Value t217057 = B14_90722; ({ const Value t217058[] = {Value((x_90729 - (R6_90732 * 0.7))), Value((H7_90730 * 0.52)), Value((R6_90732 * 1.4)), Value((H7_90730 * 0.07)), (truthy(Jmod(num(sd_90725), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t217057, NM(476), SITE(136417), t217058, uint32_t(6)); }); });
}
} }
(void)({ const Value t217059 = B14_90722; ({ const Value t217060[] = {listed({listed({Value(((-num(w_90723)) / 2.0)), Value((num(h4_90724) * 0.3))}), listed({Value((num(w_90723) / 2.0)), Value((num(h4_90724) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t217059, NM(49), SITE(136418), t217060, uint32_t(3)); }); });
return undefined;
}
// tiles2 115885
Value w15084(const Call& c) { (void)c;     Value B14_90845 = c[0]; Value l_90846 = c[1]; Value q2_90847 = c[2]; 
(void)({ const Value t217271 = B14_90845; ({ const Value t217272[] = {l_90846, q2_90847, Value(0.5)}; invoke(t217271, NM(562), SITE(136500), t217272, uint32_t(3)); }); });
const Value t217273 = B14_90845; needObject(t217273); Value c2_90848 = get(t217273, NM(186), SITE(136501)); Value xs_90849 = ({ const Value t217274 = l_90846; ({ const Value t217275[] = {Value(function(w15085, "", 1, {}, 2))}; invoke(t217274, NM(16), SITE(136502), t217275, uint32_t(1)); }); }); Value ys_90850 = ({ const Value t217276 = l_90846; ({ const Value t217277[] = {Value(function(w15086, "", 1, {}, 2))}; invoke(t217276, NM(16), SITE(136503), t217277, uint32_t(1)); }); }); double x02_90851 = num(({ const Value t217278 = global(NM(14), SITE(136504)); ({ Arr* t217279 = array(1); spread(t217279, xs_90849); const Value t217279r = invoke(t217278, NM(134), SITE(136505), t217279->a, uint32_t(t217279->n)); keep(t217279); t217279r; }); })); double x12_90852 = num(({ const Value t217280 = global(NM(14), SITE(136506)); ({ Arr* t217281 = array(1); spread(t217281, xs_90849); const Value t217281r = invoke(t217280, NM(130), SITE(136507), t217281->a, uint32_t(t217281->n)); keep(t217281); t217281r; }); })); double y02_90853 = num(({ const Value t217282 = global(NM(14), SITE(136508)); ({ Arr* t217283 = array(1); spread(t217283, ys_90850); const Value t217283r = invoke(t217282, NM(134), SITE(136509), t217283->a, uint32_t(t217283->n)); keep(t217283); t217283r; }); })); double y12_90854 = num(({ const Value t217284 = global(NM(14), SITE(136510)); ({ Arr* t217285 = array(1); spread(t217285, ys_90850); const Value t217285r = invoke(t217284, NM(130), SITE(136511), t217285->a, uint32_t(t217285->n)); keep(t217285); t217285r; }); }));
(void)({ const Value t217286 = c2_90848; invoke(t217286, NM(35), SITE(136512), nullptr, uint32_t(0)); });
(void)({ const Value t217287 = B14_90845; ({ const Value t217288[] = {l_90846}; invoke(t217287, NM(314), SITE(136513), t217288, uint32_t(1)); }); });
(void)({ const Value t217289 = c2_90848; invoke(t217289, NM(277), SITE(136514), nullptr, uint32_t(0)); });
(void)({ const Value t217290 = c2_90848; invoke(t217290, NM(121), SITE(136515), nullptr, uint32_t(0)); });
{ double y_90857 = (y02_90853 + 0.34);
for (; (y_90857 < y12_90854); (void)(y_90857 = (y_90857 + 0.34))) {
(void)({ const Value t217292 = B14_90845; ({ const Value t217293[] = {listed({listed({Value(x02_90851), Value(y_90857)}), listed({Value(x12_90852), Value(y_90857)})}), null, Value(0.0), Value(0.22)}; invoke(t217292, NM(49), SITE(136516), t217293, uint32_t(4)); }); });
} }
(void)({ const Value t217294 = c2_90848; invoke(t217294, NM(40), SITE(136517), nullptr, uint32_t(0)); });
return undefined;
}
// crates 116221
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91038 = c[0]; Value w_91039 = c[1]; Value h4_91040 = c[2]; Value sd_91041 = c[3]; 
{ double i_91042 = 0.0;
for (; (i_91042 < 5.0); (i_91042 = (i_91042 + 1.0))) {
{
double x_91043 = ({ double t217768 = ((-1.4) + (Jmod(i_91042, 3.0) * 0.95)); (t217768 + ((i_91042 > 2.0) ? 0.45 : 0.0)); }); double y_91044 = ((i_91042 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t217769 = B14_91038; ({ const Value t217770[] = {Value(x_91043), Value(y_91044), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t217769, NM(476), SITE(136695), t217770, uint32_t(5)); }); });
{ double k_91045 = 0.0;
for (; (k_91045 < 4.0); (k_91045 = (k_91045 + 1.0))) {
(void)({ const Value t217772 = B14_91038; ({ const Value t217773[] = {Value(((x_91043 + 0.14) + (k_91045 * 0.2))), Value((y_91044 + 0.52)), Value(0.12), ({ const Value t217774[] = {B14_91038, ({ Value t217775 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t217775, double(i32(num(add(Value(i_91042), sd_91041))) & i32(3.0))); }), Value(0.8)}; call(G.dim3_3650, undefined, t217774, uint32_t(3)); })}; invoke(t217772, NM(349), SITE(136696), t217773, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// hives 116285
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91097 = c[0]; 
(void)({ const Value t217864 = E2_91097; ({ const Value t217865[] = {TX(13592), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t217864, NM(716), SITE(136747), t217865, uint32_t(5)); }); });
(void)({ const Value t217866 = E2_91097; ({ const Value t217867[] = {Value(1.0), Value(2.7), made(SHAPE(2147), {TX(117), Value((-1.0)), Value(2.0), TX(13593), TX(13593), TX(13593), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t217866, NM(425), SITE(136748), t217867, uint32_t(3)); }); });
(void)({ Value t217871 = get(get(E2_91097, NM(1195), SITE(136750)), NM(186), SITE(136751)); ({ const Value t217870 = ({ const Value t217868 = E2_91097; ({ const Value t217869[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t217868, NM(178), SITE(136749), t217869, uint32_t(1)); }); }); set(t217871, NM(27), t217870, SITE(136752)); t217870; }); });
{ double i_91098 = 0.0;
for (; (i_91098 < 9.0); (i_91098 = (i_91098 + 1.0))) {
{
double a2_91099 = ({ double t217875 = ({ Value t217874 = get(E2_91097, NM(174), SITE(136753)); (num(t217874) * num(add(Value(1.2), ({ const Value t217873[] = {Value(i_91098), Value(3.0)}; call(G.hash_268, undefined, t217873, uint32_t(2)); })))); }); (t217875 + (i_91098 * 2.0)); });
(void)({ const Value t217876 = get(get(E2_91097, NM(1195), SITE(136754)), NM(186), SITE(136755)); ({ const Value t217877[] = {({ const Value t217878 = get(E2_91097, NM(876), SITE(136756)); ({ const Value t217879[] = {Value((std::sin(a2_91099) * num(add(Value(1.0), ({ const Value t217880[] = {Value(i_91098), Value(4.0)}; call(G.hash_268, undefined, t217880, uint32_t(2)); })))))}; invoke(t217878, NM(477), SITE(136757), t217879, uint32_t(1)); }); }), ({ const Value t217881 = get(E2_91097, NM(876), SITE(136758)); ({ const Value t217882[] = {Value((1.1 + (0.7 * std::sin(((a2_91099 * 1.7) + i_91098)))))}; invoke(t217881, NM(560), SITE(136759), t217882, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t217876, NM(46), SITE(136760), t217877, uint32_t(4)); }); });
}
} }
return undefined;
}
// chess 116355
Value w15141(const Call& c) { (void)c;     Value E2_91132 = c[0]; 
(void)({ const Value t217976 = E2_91132; ({ const Value t217977[] = {TX(13596), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t217976, NM(716), SITE(136834), t217977, uint32_t(5)); }); });
if (less(get(E2_91132, NM(1132), SITE(136835)), Value(0.2), 1)) {
{
(void)({ const Value t217978 = E2_91132; ({ const Value t217979[] = {Value(1.0), Value((-0.95)), made(SHAPE(2151), {TX(1320), Value(1.0), TX(13597), Value(0.0), Value(0.0)})}; invoke(t217978, NM(425), SITE(136836), t217979, uint32_t(3)); }); });
(void)({ const Value t217980 = E2_91132; ({ const Value t217981[] = {Value(2.0), Value(0.95), made(SHAPE(2152), {(truthy(double(i32(num(get(E2_91132, NM(495), SITE(136837)))) & i32(1.0))) ? TX(1464) : TX(1320)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t217980, NM(425), SITE(136838), t217981, uint32_t(3)); }); });
if (less(({ const Value t217982 = E2_91132; ({ const Value t217983[] = {Value(3.0)}; invoke(t217982, NM(61), SITE(136839), t217983, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t217984 = E2_91132; ({ const Value t217985[] = {Value(3.0), Value(1.9), made(SHAPE(56), {TX(1396), Value((-1.0))})}; invoke(t217984, NM(425), SITE(136840), t217985, uint32_t(3)); }); });
}
}
}
return undefined;
}
// statue 116371
Value w15143(const Call& c) { (void)c;     Value E2_91137 = c[0]; 
(void)({ const Value t218001 = E2_91137; ({ const Value t218002[] = {TX(1527), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t218001, NM(716), SITE(136850), t218002, uint32_t(5)); }); });
if (less(get(E2_91137, NM(1132), SITE(136851)), Value(0.4), 1)) {
{
(void)({ const Value t218003 = E2_91137; ({ const Value t218004[] = {Value(1.0), Value(2.4), made(SHAPE(56), {TX(1445), Value(1.0)})}; invoke(t218003, NM(425), SITE(136852), t218004, uint32_t(3)); }); });
if (less(({ const Value t218005 = E2_91137; ({ const Value t218006[] = {Value(4.0)}; invoke(t218005, NM(61), SITE(136853), t218006, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218007 = E2_91137; ({ const Value t218008[] = {Value(2.0), Value((-2.2)), made(SHAPE(56), {TX(1381), Value(1.0)})}; invoke(t218007, NM(425), SITE(136854), t218008, uint32_t(3)); }); });
}
}
}
return undefined;
}
// juggler 116428
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91160 = c[0]; 
if (less(get(E2_91160, NM(1132), SITE(136911)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t218078 = E2_91160; ({ const Value t218079[] = {Value(1.0), Value(0.0), made(SHAPE(2159), {TX(1572), Value(1.0), Value(2.0), TX(13601), TX(13602), Value(0.0)})}; invoke(t218078, NM(425), SITE(136912), t218079, uint32_t(3)); }); });
{ double k_91161 = 0.0;
for (; (k_91161 < 7.0); (k_91161 = (k_91161 + 1.0))) {
{
Value b_91162 = ({ const Value t218081[] = {({ Value t218082 = get(E2_91160, NM(174), SITE(136913)); add(t218082, Value((k_91161 * 0.52))); }), Value(3.64)}; call(G.flight2_3666, undefined, t218081, uint32_t(2)); });
(void)({ const Value t218083[] = {E2_91160, Value(({ double t218085 = (truthy(double(i32(num(get(b_91162, NM(126), SITE(136914)))) & i32(1.0))) ? 1.0 : (-1.0)); (t218085 * num(({ const Value t218084[] = {Value((-0.35)), Value(0.35), get(b_91162, NM(125), SITE(136915))}; call(G.mix3_265, undefined, t218084, uint32_t(3)); }))); })), add(Value(1.1), get(b_91162, NM(140), SITE(136916))), ({ Value t218086 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t218086, Jmod(k_91161, 3.0)); }), Value(0.07)}; call(G.ball3_3669, undefined, t218083, uint32_t(5)); });
}
} }
for (Walk t218087(({ const Value t218089 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t218089, NM(71), SITE(136917), nullptr, uint32_t(0)); })); t218087.next();) { const Value t218088 = listOf(t218087.now()); Value i_91163 = element(t218088, 0.0); Value x_91164 = element(t218088, 1.0);
(void)({ const Value t218090[] = {E2_91160, add(Value(2.0), i_91163), x_91164, made(SHAPE(56), {element(listed({TX(1236), TX(1428), TX(499)}), i_91163), Value((less(x_91164, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3670, undefined, t218090, uint32_t(4)); });
}
return undefined;
}
// H7 120216
double f15350(Value u_92019) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_92019) * M_PI) / 2.0)), 0.8)));
}
Value w15350(const Call& c) { (void)c;  return Value(f15350(c[0])); }
// solar 120878
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92188 = c[0]; Value i_92189 = c[1]; Value T6_92190 = c[2]; 
Value P15_92191 = ({ const Value t220643[] = {K2_92188, i_92189, T6_92190}; call(G.begin2_3838, undefined, t220643, uint32_t(3)); }); Value mat5_92192 = ({ const Value t220644[] = {K2_92188, T6_92190}; call(G.matOf_3855, undefined, t220644, uint32_t(2)); }); const Value t220645 = K2_92188; needObject(t220645); Value L5_92193 = get(t220645, NM(207), SITE(138468)); Value c2_92194 = get(t220645, NM(186), SITE(138469)); Value a2_92195 = ({ const Value t220646[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_92188, NM(602), SITE(138470)), NM(575), SITE(138471)), NM(605), SITE(138472))))))), Value(0.35), Value(1.2)}; call(G.clamp4_264, undefined, t220646, uint32_t(3)); });
{ double row9_92196 = 1.0;
for (; (row9_92196 >= 0.0); (row9_92196 = (row9_92196 - 1.0))) {
{ double e_92197 = (-4.0);
for (; (e_92197 <= 4.0); (e_92197 = (e_92197 + 1.0))) {
{
double x_92198 = ({ double t220649 = (e_92197 * 9.0); (t220649 + (row9_92196 * 4.0)); }); double y_92199 = (3.4 + (row9_92196 * 2.2)); double w_92200 = 3.8; double h4_92201 = ((2.4 * std::sin(num(a2_92195))) + 0.5); double k_92202 = (num(get(L5_92193, NM(271), SITE(138473))) * 0.9);
(void)({ const Value t220650 = P15_92191; ({ const Value t220651[] = {listed({listed({listed({Value(x_92198), Value((row9_92196 * 1.2))}), listed({Value(x_92198), Value(y_92199)})})}), null, Value(1.2)}; invoke(t220650, NM(210), SITE(138474), t220651, uint32_t(3)); }); });
(void)({ const Value t220652 = P15_92191; ({ const Value t220653[] = {listed({listed({Value((x_92198 - w_92200)), Value(((y_92199 - h4_92201) + (k_92202 * 0.5)))}), listed({Value((x_92198 - w_92200)), Value(((y_92199 + h4_92201) + (k_92202 * 0.5)))}), listed({Value((x_92198 + w_92200)), Value(((y_92199 + h4_92201) - (k_92202 * 0.5)))}), listed({Value((x_92198 + w_92200)), Value(((y_92199 - h4_92201) - (k_92202 * 0.5)))})}), ({ const Value t220654[] = {G.SOLAR_3837}; call(mat5_92192, undefined, t220654, uint32_t(1)); })}; invoke(t220652, NM(562), SITE(138475), t220653, uint32_t(2)); }); });
(void)({ const Value t220655 = c2_92194; const Value t220657 = get(t220655, NM(30), SITE(138476)); const double t220658 = (num(t220657) * 0.55); set(t220655, NM(30), Value(t220658), SITE(138477)); t220658; });
(void)({ const Value t220659 = P15_92191; ({ const Value t220660[] = {({ Arr* t220661 = array(2); t220661->push(listed({listed({Value((x_92198 - w_92200)), Value((y_92199 + (k_92202 * 0.5)))}), listed({Value((x_92198 + w_92200)), Value((y_92199 - (k_92202 * 0.5)))})})); spread(t220661, ({ const Value t220662 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t220663[] = {Value(function(w15394, "", 1, {Value(x_92198), Value(w_92200), Value(y_92199), Value(h4_92201), Value(k_92202)}, 2))}; invoke(t220662, NM(16), SITE(138478), t220663, uint32_t(1)); }); })); Value{t220661}; }), ({ const Value t220664 = T6_92190; ({ const Value t220665[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t220664, NM(559), SITE(138479), t220665, uint32_t(1)); }); }), Value(0.7)}; invoke(t220659, NM(210), SITE(138480), t220660, uint32_t(3)); }); });
(void)({ const Value t220666 = c2_92194; const Value t220668 = get(t220666, NM(30), SITE(138481)); const double t220669 = (num(t220668) / 0.55); set(t220666, NM(30), Value(t220669), SITE(138482)); t220669; });
if (less(get(L5_92193, NM(585), SITE(138483)), Value(0.1), 1)) {
{
(void)({ const Value t220672 = ({ const Value t220670 = K2_92188; ({ const Value t220671[] = {G.WHITE24_3828, Value((0.22 * num(get(L5_92193, NM(585), SITE(138484)))))}; invoke(t220670, NM(555), SITE(138485), t220671, uint32_t(2)); }); }); set(c2_92194, NM(27), t220672, SITE(138486)); t220672; });
(void)({ const Value t220673 = c2_92194; invoke(t220673, NM(119), SITE(138487), nullptr, uint32_t(0)); });
(void)({ const Value t220674 = c2_92194; ({ const Value t220675[] = {({ const Value t220676 = P15_92191; ({ const Value t220677[] = {Value((x_92198 - w_92200))}; invoke(t220676, NM(477), SITE(138488), t220677, uint32_t(1)); }); }), ({ const Value t220678 = P15_92191; ({ const Value t220679[] = {Value(((y_92199 + h4_92201) + (k_92202 * 0.5)))}; invoke(t220678, NM(560), SITE(138489), t220679, uint32_t(1)); }); })}; invoke(t220674, NM(326), SITE(138490), t220675, uint32_t(2)); }); });
(void)({ const Value t220680 = c2_92194; ({ const Value t220681[] = {({ const Value t220682 = P15_92191; ({ const Value t220683[] = {Value((x_92198 - (w_92200 * 0.2)))}; invoke(t220682, NM(477), SITE(138491), t220683, uint32_t(1)); }); }), ({ const Value t220684 = P15_92191; ({ const Value t220685[] = {Value((y_92199 + h4_92201))}; invoke(t220684, NM(560), SITE(138492), t220685, uint32_t(1)); }); })}; invoke(t220680, NM(276), SITE(138493), t220681, uint32_t(2)); }); });
(void)({ const Value t220686 = c2_92194; ({ const Value t220687[] = {({ const Value t220688 = P15_92191; ({ const Value t220689[] = {Value((x_92198 - (w_92200 * 0.7)))}; invoke(t220688, NM(477), SITE(138494), t220689, uint32_t(1)); }); }), ({ const Value t220690 = P15_92191; ({ const Value t220691[] = {Value((y_92199 - h4_92201))}; invoke(t220690, NM(560), SITE(138495), t220691, uint32_t(1)); }); })}; invoke(t220686, NM(276), SITE(138496), t220687, uint32_t(2)); }); });
(void)({ const Value t220692 = c2_92194; ({ const Value t220693[] = {({ const Value t220694 = P15_92191; ({ const Value t220695[] = {Value((x_92198 - w_92200))}; invoke(t220694, NM(477), SITE(138497), t220695, uint32_t(1)); }); }), ({ const Value t220696 = P15_92191; ({ const Value t220697[] = {Value(((y_92199 - h4_92201) + (k_92202 * 0.5)))}; invoke(t220696, NM(560), SITE(138498), t220697, uint32_t(1)); }); })}; invoke(t220692, NM(276), SITE(138499), t220693, uint32_t(2)); }); });
(void)({ const Value t220698 = c2_92194; invoke(t220698, NM(204), SITE(138500), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t220699 = P15_92191; ({ const Value t220700[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t220701[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_92192, undefined, t220701, uint32_t(1)); })}; invoke(t220699, NM(476), SITE(138501), t220700, uint32_t(5)); }); });
(void)({ const Value t220702[] = {K2_92188, P15_92191, Value((-43.0)), Value(3.5), G.MINT2_3834, Value(0.8)}; call(G.c4_3857, undefined, t220702, uint32_t(6)); });
return undefined;
}
// nightly 122742
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93175 = c[0]; Value x_93176 = c[1]; Value y_93177 = c[2]; Value w_93178 = c[3]; Value h4_93179 = c[4]; Value cw_93180 = c[5]; Value ch2_93181 = c[6]; Value seed2_93182 = c[7]; Value t222629 = c[8]; if (t222629.undef()) t222629 = Value(1.0); Value al_93183 = t222629; 
double n3_93184 = (num(({ const Value t222630[] = {K2_93175}; call(G.eve3_3904, undefined, t222630, uint32_t(1)); })) * num(al_93183));
if ((((n3_93184 < 0.03) || less(w_93178, Value(1.0), 0)) || less(h4_93179, Value(1.0), 0))) {
return undefined;
}
double u_93185 = ((double(i32((num(({ const Value t222631[] = {seed2_93182, Value(71.0)}; call(G.hash_268, undefined, t222631, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_93186 = ((double(i32((num(({ const Value t222632[] = {seed2_93182, Value(72.0)}; call(G.hash_268, undefined, t222632, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_93189 = (num(cw_93180) * 2.2); double px3_93190 = ((want_93189 > 10.0) ? 14.0 : ((want_93189 > 5.0) ? 7.0 : 4.0)); Value t_93191 = ({ const Value t222633[] = {K2_93175, Value(px3_93190), Value(f15569(({ double t222635 = (0.45 * num(({ const Value t222634[] = {K2_93175}; call(G.eve3_3904, undefined, t222634, uint32_t(1)); }))); Jmax(t222635, num(f15568(u_93185, 0.75, K2_93175))); }))), Value(f15569((num(f15568(v_93186, 0.35, K2_93175)) * 0.95))), Value(((u_93185 < 0.5) ? f15569((num(f15568(v_93186, 0.55, K2_93175)) * 0.8)) : 0.0))}; call(G.nightTex_3972, undefined, t222633, uint32_t(5)); });
if (!truthy(t_93191)) {
return undefined;
}
const Value t222636 = K2_93175; needObject(t222636); Value c2_93192 = get(t222636, NM(186), SITE(139515)); double sx_93193 = (num(cw_93180) / px3_93190); double sy_93194 = (num(ch2_93181) / px3_93190); double ox_93195 = (num(({ const Value t222637[] = {Value((num(seed2_93182) * 5.0)), Value(16.0)}; call(G.mod2_3958, undefined, t222637, uint32_t(2)); })) * px3_93190); double oy_93196 = (num(({ const Value t222638[] = {Value((num(seed2_93182) * 11.0)), Value(32.0)}; call(G.mod2_3958, undefined, t222638, uint32_t(2)); })) * px3_93190);
(void)({ const Value t222639 = c2_93192; invoke(t222639, NM(35), SITE(139516), nullptr, uint32_t(0)); });
(void)({ const Value t222640 = c2_93192; const Value t222642 = get(t222640, NM(30), SITE(139517)); const double t222643 = (num(t222642) * n3_93184); set(t222640, NM(30), Value(t222643), SITE(139518)); t222643; });
(void)({ const Value t222644 = c2_93192; ({ const Value t222645[] = {x_93176, y_93177}; invoke(t222644, NM(187), SITE(139519), t222645, uint32_t(2)); }); });
(void)({ const Value t222646 = c2_93192; ({ const Value t222647[] = {Value(sx_93193), Value(sy_93194)}; invoke(t222646, NM(188), SITE(139520), t222647, uint32_t(2)); }); });
(void)({ const Value t222648 = c2_93192; ({ const Value t222649[] = {Value((-ox_93195)), Value((-oy_93196))}; invoke(t222648, NM(187), SITE(139521), t222649, uint32_t(2)); }); });
(void)({ const Value t222650 = t_93191; set(c2_93192, NM(27), t222650, SITE(139522)); t222650; });
(void)({ const Value t222651 = c2_93192; ({ const Value t222652[] = {Value(ox_93195), Value(oy_93196), Value((num(w_93178) / sx_93193)), Value((num(h4_93179) / sy_93194))}; invoke(t222651, NM(46), SITE(139523), t222652, uint32_t(4)); }); });
(void)({ const Value t222653 = c2_93192; invoke(t222653, NM(40), SITE(139524), nullptr, uint32_t(0)); });
return undefined;
}
// shine3 123743
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93278 = c[0]; Value X_93279 = c[1]; Value q2_93280 = c[2]; Value k_93281 = c[3]; 
return ({ const Value t222732[] = {K2_93278, null, Value(function(w15599, "", 1, {X_93279, q2_93280, k_93281}, 2))}; call(G.alive_2608, undefined, t222732, uint32_t(3)); });
}
// function 124062
Value w15612(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93358 = c.fn->held_()[0]; const Value K2_93357 = c.fn->held_()[1];  Value X_93359 = c[0]; 
return ({ const Value t222855 = l_93358; ({ const Value t222856[] = {({ Value t222858; t222858 = ({ const Value t222860 = ({ const Value t222859[] = {K2_93357, X_93359}; call(G.lookAt2_3961, undefined, t222859, uint32_t(2)); }); if (t222860.none()) goto L222857; get(t222860, NM(256), SITE(139611)); }); L222857: t222858; })}; invoke(t222855, NM(443), SITE(139612), t222856, uint32_t(1)); }); });
}
// shinkansen 124906
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93527 = c[0]; Value i_93528 = c[1]; Value T6_93529 = c[2]; 
Value w_93530 = ({ const Value t223227 = G.SLOPES_4029; ({ const Value t223228[] = {get(K2_93527, NM(500), SITE(139791))}; invoke(t223227, NM(75), SITE(139792), t223228, uint32_t(1)); }); });
if (!truthy(w_93530)) {
(void)({ const Value t223229 = G.SLOPES_4029; ({ const Value t223230[] = {get(K2_93527, NM(500), SITE(139793)), (w_93530 = construct(global(NM(679), SITE(139794)), nullptr, uint32_t(0)))}; invoke(t223229, NM(76), SITE(139795), t223230, uint32_t(2)); }); });
}
Box* l_93531 = box(({ const Value t223231 = w_93530; ({ const Value t223232[] = {get(i_93528, NM(103), SITE(139796))}; invoke(t223231, NM(75), SITE(139797), t223232, uint32_t(1)); }); }));
if (!truthy(l_93531->v)) {
{
Value g_93534 = Value(array());
{ double e_93536 = (-15.0);
for (; (e_93536 <= 15.0); (e_93536 = (e_93536 + 1.0))) {
(void)({ const Value t223234 = g_93534; ({ const Value t223235[] = {Value(({ Value t223241 = ({ const Value t223236 = get(K2_93527, NM(104), SITE(139798)); ({ const Value t223237[] = {({ Value t223238 = get(i_93528, NM(103), SITE(139799)); add(t223238, Value((e_93536 * 100.0))); }), get(i_93528, NM(493), SITE(139800))}; invoke(t223236, NM(81), SITE(139801), t223237, uint32_t(2)); }); }); (num(t223241) - num(({ const Value t223239 = get(K2_93527, NM(104), SITE(139802)); ({ const Value t223240[] = {get(i_93528, NM(103), SITE(139803)), get(i_93528, NM(493), SITE(139804))}; invoke(t223239, NM(81), SITE(139805), t223240, uint32_t(2)); }); }))); }))}; invoke(t223234, NM(2), SITE(139806), t223235, uint32_t(1)); }); });
} }
Value k_93535 = ({ const Value t223242[] = {Value((({ Value t223243 = element(g_93534, 30.0); (num(t223243) - num(element(g_93534, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_264, undefined, t223242, uint32_t(3)); });
(void)({ const Value t223244 = w_93530; ({ const Value t223245[] = {get(i_93528, NM(103), SITE(139807)), (l_93531->v = made(SHAPE(2212), {g_93534, k_93535, ({ const Value t223246 = global(NM(14), SITE(139808)); ({ Arr* t223247 = array(2); t223247->push(Value(0.0)); spread(t223247, ({ const Value t223248 = g_93534; ({ const Value t223249[] = {Value(function(w15635, "", 2, {k_93535}, 2))}; invoke(t223248, NM(16), SITE(139809), t223249, uint32_t(1)); }); })); const Value t223247r = invoke(t223246, NM(130), SITE(139810), t223247->a, uint32_t(t223247->n)); keep(t223247); t223247r; }); })}))}; invoke(t223244, NM(76), SITE(139811), t223245, uint32_t(2)); }); });
}
}
Value low9_93532 = Value(function(w15636, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_93531), 0)}, 2)); Value c0_93533 = get(K2_93527, NM(186), SITE(139812));
(void)({ const Value t223250 = c0_93533; invoke(t223250, NM(35), SITE(139813), nullptr, uint32_t(0)); });
(void)({ const Value t223251 = c0_93533; ({ const Value t223252[] = {Value(1.0), Value((-num(get(l_93531->v, NM(152), SITE(139814))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t223255 = ({ Value t223253 = get(l_93531->v, NM(152), SITE(139815)); (num(t223253) * num(get(T6_93529, NM(477), SITE(139816)))); }); (t223255 - ({ Value t223254 = get(l_93531->v, NM(145), SITE(139817)); (num(t223254) * num(get(T6_93529, NM(302), SITE(139818)))); })); }))}; invoke(t223251, NM(1528), SITE(139819), t223252, uint32_t(6)); }); });
(void)({ const Value t223256[] = {K2_93527, i_93528, T6_93529, low9_93532}; call(G.line5_4030, undefined, t223256, uint32_t(4)); });
(void)({ const Value t223257 = c0_93533; invoke(t223257, NM(40), SITE(139820), nullptr, uint32_t(0)); });
return undefined;
}
// function 125508
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value __93976 = c[0]; Value e_93977 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_93977) * G.TAU54_3883) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_93977) * G.TAU54_3883) / 28.0)))))});
}
// fieldshrine 126353
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94476 = c[0]; Value q2_94477 = c[1]; Value T6_94478 = c[2]; 
Value P15_94479 = ({ const Value t226014[] = {K2_94476, T6_94478}; call(G.at11_4051, undefined, t226014, uint32_t(2)); }); Value f3_94480 = ({ const Value t226015[] = {K2_94476}; call(G.near6_3171, undefined, t226015, uint32_t(1)); });
(void)({ const Value t226016[] = {K2_94476, P15_94479, Value((-1.6)), Value(8.0), TX(2445), ({ const Value t226017[] = {get(q2_94477, NM(495), SITE(141262)), Value(6.0)}; call(G.mod2_3958, undefined, t226017, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226016, uint32_t(6)); });
(void)({ const Value t226018[] = {K2_94476, P15_94479, Value(2.4), Value(6.0), TX(2388), ({ const Value t226019[] = {add(get(q2_94477, NM(495), SITE(141263)), Value(1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t226019, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226018, uint32_t(6)); });
(void)({ const Value t226020[] = {K2_94476, P15_94479, Value((-0.6)), Value(2.4), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t226020, uint32_t(6)); });
(void)({ const Value t226021 = P15_94479; ({ const Value t226022[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t226023[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_94480, undefined, t226023, uint32_t(1)); })}; invoke(t226021, NM(476), SITE(141264), t226022, uint32_t(5)); }); });
(void)({ const Value t226024 = P15_94479; ({ const Value t226025[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t226026[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_94480, undefined, t226026, uint32_t(1)); })}; invoke(t226024, NM(476), SITE(141265), t226025, uint32_t(5)); }); });
(void)({ const Value t226027 = P15_94479; ({ const Value t226028[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t226029[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_94480, undefined, t226029, uint32_t(1)); })}; invoke(t226027, NM(562), SITE(141266), t226028, uint32_t(2)); }); });
return undefined;
}
// lark 127186
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value i_95041 = c[0]; Value T6_95042 = c[1]; 
bool on14_95043 = equal(({ const Value t227629[] = {TX(560), i_95041}; call(G.kindOf2_1303, undefined, t227629, uint32_t(2)); }), TX(561));
if (on14_95043) {
(void)({ const Value t227630 = G.LARK_1276; set(T6_95042, NM(1079), t227630, SITE(142186)); t227630; });
}
return Value(on14_95043);
}
// dim4 129304
Value w16031(const Call& c) { (void)c;     Value c2_95748 = c[0]; Value k_95749 = c[1]; 
return listed({Value((num(element(c2_95748, 0.0)) * num(k_95749))), Value((num(element(c2_95748, 1.0)) * num(k_95749))), Value((num(element(c2_95748, 2.0)) * num(k_95749)))});
}
// function 130803
Value w16099(const Call& c) { (void)c;   const Value U2_96101 = c.fn->held_()[0];  Value e_96107 = c[0]; 
return element(U2_96101, e_96107);
}
// at19 130847
Value f16108(Value x_96177, Value o2_96178, Value d_96179, Value a2_96159, Value m3_96161, Value S44_96162) { if (missing(d_96179)) d_96179 = Value(0.0); 
return ({ const Value t229539[] = {add(m3_96161, x_96177), o2_96178, add(({ const Value t229540 = S44_96162; ({ const Value t229541[] = {x_96177, o2_96178}; invoke(t229540, NM(140), SITE(143426), t229541, uint32_t(2)); }); }), d_96179)}; call(a2_96159, undefined, t229539, uint32_t(3)); });
}
// endWindow 130969
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value l_96283 = c[0]; Value s2_96284 = c[1]; Value o_96285 = c[2]; Value y_96286 = c[3]; Value w_96287 = c[4]; Value h4_96288 = c[5]; Value shut3_96289 = c[6]; 
(void)({ const Value t229684[] = {l_96283, s2_96284, o_96285, y_96286, w_96287, h4_96288, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_4286, undefined, t229684, uint32_t(7)); });
(void)({ const Value t229685[] = {l_96283, s2_96284, Value((num(add(o_96285, Value((num(w_96287) / 2.0)))) - 0.025)), y_96286, Value(0.05), h4_96288, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_4286, undefined, t229685, uint32_t(8)); });
for (Walk t229686(listed({Value((-0.46)), w_96287})); t229686.next();) { Value u_96290 = t229686.now();
(void)({ const Value t229687[] = {l_96283, s2_96284, add(o_96285, u_96290), y_96286, Value(0.46), h4_96288, shut3_96289}; call(G.onEnd_4286, undefined, t229687, uint32_t(7)); });
}
return undefined;
}
// function 132612
Value w16214(const Call& c) { (void)c;     Value l_96774 = c[0]; 
return ({ const Value t230296 = ({ const Value t230294 = l_96774; ({ const Value t230295[] = {regex(TX(13826), "g")}; invoke(t230294, NM(309), SITE(143886), t230295, uint32_t(1)); }); }); ({ const Value t230297[] = {Value(function(w16215, "", 1, {}, 2))}; invoke(t230296, NM(16), SITE(143887), t230297, uint32_t(1)); }); });
}
// function 136247
Value w16555(const Call& c) { (void)c;     Value f3_98704 = c[0]; 
return add(get(f3_98704, NM(1788), SITE(146159)), Value(0.5));
}
// lp 136382
Value f16586(Value a3_98890, Value b2_98891, Value t_98892) { Globals& G = *now_; 
return listed({({ const Value t234721[] = {element(a3_98890, 0.0), element(b2_98891, 0.0), t_98892}; call(G.mix3_265, undefined, t234721, uint32_t(3)); }), ({ const Value t234722[] = {element(a3_98890, 1.0), element(b2_98891, 1.0), t_98892}; call(G.mix3_265, undefined, t234722, uint32_t(3)); }), ({ const Value t234723[] = {element(a3_98890, 2.0), element(b2_98891, 2.0), t_98892}; call(G.mix3_265, undefined, t234723, uint32_t(3)); })});
}
// isle 136634
Value w16675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99292 = c[0]; Value h4_99293 = c[1]; Value Q6_99294 = c[2]; Value l_99295 = c[3]; const Value t235185 = c[4]; needObject(t235185); Value X_99296 = get(t235185, NM(477), SITE(146589)); Value z_99297 = get(t235185, NM(493), SITE(146590)); Value wd_99298 = get(t235185, NM(4), SITE(146591)); Value a2_99299 = c[5]; Value b_99300 = c[6]; 
Value s2_99301 = ({ const Value t235186 = Q6_99294; ({ const Value t235187[] = {X_99296}; invoke(t235186, NM(103), SITE(146592), t235187, uint32_t(1)); }); }); const Value t235188 = k_99292; needObject(t235188); Value L5_99302 = get(t235188, NM(207), SITE(146593)); Value F6_99303 = get(t235188, NM(586), SITE(146594)); Value pt_99304 = get(t235188, NM(3427), SITE(146595));
if ((less(s2_99301, a2_99299, 0) || less(s2_99301, b_99300, 3))) {
return undefined;
}
Value f3_99305 = ({ const Value t235189[] = {s2_99301}; call(F6_99303, undefined, t235189, uint32_t(1)); }); Value o_99306 = ({ const Value t235190 = self; ({ const Value t235191[] = {get(Q6_99294, NM(271), SITE(146596)), f3_99305, z_99297}; invoke(t235190, NM(677), SITE(146597), t235191, uint32_t(3)); }); }); double g_99308 = ({ Value t235194 = ({ const Value t235192 = Q6_99294; ({ const Value t235193[] = {X_99296}; invoke(t235192, NM(640), SITE(146598), t235193, uint32_t(1)); }); }); (num(t235194) - num(get(f3_99305, NM(542), SITE(146599)))); });
{ double e_99314 = 0.0;
for (; (e_99314 < 20.0); (e_99314 = (e_99314 + 1.0))) {
{
double p_99315 = ((e_99314 / 20.0) * 6.2832); double q2_99316 = (((e_99314 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t235196 = L5_99302; ({ const Value t235197[] = {f16676(p_99315, 1.0, (g_99308 - 2.8), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), f16676(q2_99316, 1.0, (g_99308 - 2.8), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), f16676(q2_99316, 0.93, (g_99308 + 0.2), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), f16676(p_99315, 0.93, (g_99308 + 0.2), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3432), SITE(146600))}; invoke(t235196, NM(1749), SITE(146601), t235197, uint32_t(6)); }); });
(void)({ const Value t235198 = L5_99302; ({ const Value t235199[] = {f16676(p_99315, 0.93, (g_99308 + 0.2), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), f16676(q2_99316, 0.93, (g_99308 + 0.2), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), f16676(q2_99316, 0.86, (g_99308 + 0.4), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), f16676(p_99315, 0.86, (g_99308 + 0.4), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3432), SITE(146602))}; invoke(t235198, NM(1749), SITE(146603), t235199, uint32_t(6)); }); });
(void)({ const Value t235200 = L5_99302; ({ const Value t235201[] = {f16676(p_99315, 0.86, (g_99308 + 0.4), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), f16676(q2_99316, 0.86, (g_99308 + 0.4), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), f16676(0.0, 0.0, (g_99308 + 0.4), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), f16676(0.0, 0.0, (g_99308 + 0.4), pt_99304, f3_99305, o_99306, Q6_99294, wd_99298), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t235200, NM(1749), SITE(146604), t235201, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 136688
Value w16683(const Call& c) { (void)c;   Box* d_99335 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_99336 = c[0]; 
(void)(d_99335->v = get(get(K2_99336, NM(207), SITE(146660)), NM(65), SITE(146661)));
return Value(1.0);
}
// u 137035
Value w16732(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99598 = c.fn->held_()[0];  Value m3_99608 = c[0]; 
return Value(({ Value t235687 = ({ Value t235686 = get(d_99598, NM(7), SITE(147121)); add(t235686, Value(({ double t235685 = (num(m3_99608) - num(element(get(d_99598, NM(476), SITE(147122)), 0.0))); (t235685 * num(get(d_99598, NM(806), SITE(147123)))); }))); }); (num(t235687) / num(get(self, NM(3436), SITE(147124)))); }));
}
// near 138479
Value w16800(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_4615;
}
// blow 138804
Value w16824(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_99833 = c[0]; Value kind3_99834 = c[1]; 
double v_99835 = (num(kmh_99833) / 3.6); Value hard_99836 = ({ const Value t236068[] = {Value((num(kmh_99833) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_4560, undefined, t236068, uint32_t(3)); }); Value fold2_99837 = ({ const Value t236069[] = {Value((((num(kmh_99833) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t236070 = element(G.MOST13_4576, kind3_99834); !t236070.none() ? t236070 : Value(1.0); })}; call(G.clamp13_4560, undefined, t236069, uint32_t(3)); }); double mean_99838 = ({ double t236072 = G.G14_4559; (t236072 * num(({ const Value t236071[] = {Value((16.0 + ((num(kmh_99833) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_4560, undefined, t236071, uint32_t(3)); }))); }); double all6_99839 = Jmax(num(add(fold2_99837, Value(0.06))), ((v_99835 * v_99835) / (2.0 * mean_99838))); double give2_99840 = (all6_99839 - num(fold2_99837)); Value e_99841 = ({ const Value t236073[] = {Value((0.33 - (num(fold2_99837) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_4560, undefined, t236073, uint32_t(3)); });
return made(SHAPE(2300), {Value(0.0), Value(v_99835), kmh_99833, hard_99836, fold2_99837, Value(give2_99840), Value(all6_99839), Value(((M_PI * all6_99839) / (2.0 * v_99835))), Value(Jmin(1.6, ({ double t236074 = Jpow((v_99835 * num(e_99841)), 2.0); (t236074 / ((2.0 * 0.55) * G.G14_4559)); }))), e_99841, Value(0.0), Value(0.0), Value(0.0), Value((give2_99840 * ((give2_99840 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_99833, Value(25.0), 0) ? 0.0 : (less(kmh_99833, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_99836))))});
}
// a2 140922
double f16911(Value q2_100163, Value l_100160, Value X_100157, Value H7_100161) { 
return ({ Value t237014 = ({ const Value t237011 = l_100160; ({ const Value t237012[] = {X_100157, q2_100163}; invoke(t237011, NM(81), SITE(148102), t237012, uint32_t(2)); }); }); Jmin(num(t237014), num(({ Value t237013 = add(H7_100161, Value(5.0)); add(t237013, Value(((num(q2_100163) - 45.0) * 1.05))); }))); });
}
// lot 141419
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100613 = c[0]; Value z_100614 = c[1]; Value side8_100615 = c[2]; 
Value w_100616 = get(self, NM(4), SITE(148721)); Value sd_100617 = add(get(w_100616, NM(492), SITE(148722)), side8_100615); double i_100618 = std::floor((num(X_100613) / 64.0)); Value n3_100619 = ({ const Value t237862[] = {z_100614}; call(G.rowOf2_4165, undefined, t237862, uint32_t(1)); }); Value r4_100620 = ({ const Value t237863[] = {sd_100617, Value(91.0), Value(i_100618), n3_100619}; call(G.hash_268, undefined, t237863, uint32_t(4)); }); double k_100621 = (0.96 + (0.08 * num(({ const Value t237864[] = {sd_100617, Value(92.0), Value(i_100618), n3_100619}; call(G.hash_268, undefined, t237864, uint32_t(4)); })))); Value M7_100622 = ({ const Value t237866 = self; Value t237865 = get(t237866, NM(1951), SITE(148723)); if (t237865.none()) { t237865 = construct(global(NM(679), SITE(148725)), nullptr, uint32_t(0)); set(t237866, NM(1951), t237865, SITE(148724)); } t237865; }); double q2_100623 = std::floor((num(X_100613) / 100.0));
Value on14_100624 = ({ const Value t237867 = M7_100622; ({ const Value t237868[] = {Value(q2_100623)}; invoke(t237867, NM(75), SITE(148726), t237868, uint32_t(1)); }); });
if (({ Value t237869 = on14_100624; equal(t237869, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100622, NM(111), SITE(148727)), Value(900.0), 1)) {
(void)({ const Value t237870 = M7_100622; invoke(t237870, NM(530), SITE(148728), nullptr, uint32_t(0)); });
}
(void)({ const Value t237871 = M7_100622; ({ const Value t237872[] = {Value(q2_100623), (on14_100624 = Value(less(lengthOf(({ const Value t237873 = w_100616; ({ const Value t237874[] = {Value(((q2_100623 * 100.0) - 250.0)), Value(((q2_100623 * 100.0) + 350.0)), TX(492)}; invoke(t237873, NM(100), SITE(148729), t237874, uint32_t(3)); }); }), SITE(148730)), Value(0.0), 1)))}; invoke(t237871, NM(76), SITE(148731), t237872, uint32_t(2)); }); });
}
}

if (!truthy(on14_100624)) {
return ((((less(r4_100620, Value(0.12), 0) && less(z_100614, Value(95.0), 1)) && less(X_100613, Value(((i_100618 * 64.0) + 8.0)), 1)) && less(X_100613, Value(((i_100618 * 64.0) + 50.0)), 0)) ? f16974(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_100618 * 64.0) + 8.0), ((i_100618 * 64.0) + 50.0), 0.0, k_100621, i_100618, n3_100619) : null);
}
return (((num(X_100613) - (i_100618 * 64.0)) < 11.0) ? f16974(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_100618 * 64.0), ((i_100618 * 64.0) + 11.0), 1.0, k_100621, i_100618, n3_100619) : f16974(((less(r4_100620, Value(0.16), 0) && less(z_100614, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r4_100620, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r4_100620, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_100618 * 64.0) + 11.0), ((i_100618 * 64.0) + 64.0), 0.0, k_100621, i_100618, n3_100619));
}
// W 141589
Value w17007(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100728 = c.fn->held_()[0];  Value e_100798 = c[0]; 
return listed({({ Value t238537 = ({ const Value t238536[] = {get(e_100798, NM(103), SITE(149369))}; call(G.toFro3_4719, undefined, t238536, uint32_t(1)); }); add(t238537, Value((0.6 * num(get(e_100798, NM(140), SITE(149370)))))); }), Value(({ double t238539 = (num(side8_100728) * num(({ const Value t238538 = get(e_100798, NM(617), SITE(149371)); !t238538.none() ? t238538 : get(e_100798, NM(493), SITE(149372)); }))); (t238539 + (0.8 * num(get(e_100798, NM(140), SITE(149373))))); }))});
}
// function 141954
Value w17077(const Call& c) { Globals& G = *now_; (void)c;   const Value X_101052 = c.fn->held_()[0];  Value i_101060 = c[0]; 
return Value(((equal(get(i_101060, NM(83), SITE(149673)), TX(54)) || (equal(get(i_101060, NM(83), SITE(149674)), TX(55)) && ({ Value t238824 = get(i_101060, NM(492), SITE(149675)); !equal(t238824, ({ 0.0; undefined; })); }))) && ({ double t238825 = std::fabs((num(X_101052) - num(get(i_101060, NM(103), SITE(149676))))); less(Value(t238825), add(get(G.STOP_1480, NM(123), SITE(149677)), Value(40.0)), 0); })));
}
// m3 141992
Value f17087(Value q2_101119, Value e_101117) { Globals& G = *now_; 
return add(add(Value((((-({ double t239078 = ({ double t239077 = G.LANE_288; (t239077 * num(get(get(q2_101119, NM(806), SITE(149818)), NM(126), SITE(149819)))); }); (t239078 + (num(get(get(q2_101119, NM(806), SITE(149820)), NM(1422), SITE(149821))) / 2.0)); })) + 1.85) - 0.0)), e_101117), Value(0.0));
}
// function 142060
Value w17094(const Call& c) { (void)c;   const Value X_101187 = c.fn->held_()[0];  Value t_101190 = c[0]; 
return Value((less(X_101187, get(t_101190, NM(103), SITE(149831)), 1) && less(X_101187, get(t_101190, NM(101), SITE(149832)), 0)));
}
// quad2 142841
Value f17209(Value a2_101941, Value b_101942, Value d_101943, Value e_101944, double k_101945, Value L5_101914, Value pt_101923, Value C7_101920, Value W9_101924) { 
return ({ const Value t240642 = L5_101914; ({ const Value t240643[] = {({ Arr* t240644 = array(1); spread(t240644, a2_101941); const Value t240644r = call(pt_101923, undefined, t240644->a, uint32_t(t240644->n)); keep(t240644); t240644r; }), ({ Arr* t240645 = array(1); spread(t240645, b_101942); const Value t240645r = call(pt_101923, undefined, t240645->a, uint32_t(t240645->n)); keep(t240645); t240645r; }), ({ Arr* t240646 = array(1); spread(t240646, d_101943); const Value t240646r = call(pt_101923, undefined, t240646->a, uint32_t(t240646->n)); keep(t240646); t240646r; }), ({ Arr* t240647 = array(1); spread(t240647, e_101944); const Value t240647r = call(pt_101923, undefined, t240647->a, uint32_t(t240647->n)); keep(t240647); t240647r; }), ({ const Value t240648 = C7_101920; ({ const Value t240649[] = {Value(function(w17210, "", 1, {Value(k_101945)}, 2))}; invoke(t240648, NM(16), SITE(151542), t240649, uint32_t(1)); }); }), Value(0.0), ({ Arr* t240650 = array(1); spread(t240650, a2_101941); const Value t240650r = call(W9_101924, undefined, t240650->a, uint32_t(t240650->n)); keep(t240650); t240650r; }), ({ Arr* t240651 = array(1); spread(t240651, b_101942); const Value t240651r = call(W9_101924, undefined, t240651->a, uint32_t(t240651->n)); keep(t240651); t240651r; }), ({ Arr* t240652 = array(1); spread(t240652, d_101943); const Value t240652r = call(W9_101924, undefined, t240652->a, uint32_t(t240652->n)); keep(t240652); t240652r; }), ({ Arr* t240653 = array(1); spread(t240653, e_101944); const Value t240653r = call(W9_101924, undefined, t240653->a, uint32_t(t240653->n)); keep(t240653); t240653r; })}; invoke(t240642, NM(1749), SITE(151543), t240643, uint32_t(10)); }); });
}
// draw 143499
Value w17268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102341 = c[0]; const Value t241689 = c[1]; needObject(t241689); Value yaw_102342 = get(t241689, NM(847), SITE(152625)); Value f3_102343 = get(t241689, NM(116), SITE(152626)); Value w_102344 = get(t241689, NM(4), SITE(152627)); Value h4_102345 = get(t241689, NM(140), SITE(152628)); Value yh_102346 = get(t241689, NM(856), SITE(152629)); Value t241690 = get(t241689, NM(374), SITE(152630)); if (t241690.undef()) t241690 = Value(0.0); Value roll5_102347 = t241690; Value t241691 = get(t241689, NM(58), SITE(152631)); if (t241691.undef()) t241691 = Value(0.0); Value mid6_102348 = t241691; Value hor_102349 = get(t241689, NM(579), SITE(152632)); Value t241692 = get(t241689, NM(1442), SITE(152633)); if (t241692.undef()) t241692 = Value(0.0); Value mist5_102350 = t241692; Value t241693 = get(t241689, NM(502), SITE(152634)); if (t241693.undef()) t241693 = Value(0.0); Value time_102351 = t241693; Value t241694 = get(t241689, NM(65), SITE(152635)); if (t241694.undef()) t241694 = Value(0.0); Value dark5_102352 = t241694; Value t241695 = get(t241689, NM(530), SITE(152636)); if (t241695.undef()) t241695 = Value(1.0); Value clear2_102353 = t241695; 
(void)({ const double t241696 = std::atan(((num(w_102344) / 2.0) / num(f3_102343))); set(self, NM(295), Value(t241696), SITE(152637)); t241696; });
const Value t241697 = listOf(get(self, NM(152), SITE(152638))); Value p_102354 = element(t241697, 0.0); Value q2_102355 = element(t241697, 1.0);
Value A3_102358 = ({ Value t241699; t241699 = ({ const Value t241700 = p_102354; if (t241700.none()) goto L241698; get(t241700, NM(174), SITE(152639)); }); L241698: t241699; }); Value B14_102359 = ({ Value t241702; t241702 = ({ const Value t241703 = q2_102355; if (t241703.none()) goto L241701; get(t241703, NM(174), SITE(152640)); }); L241701: t241702; });
if (!truthy(A3_102358)) {
return Value(false);
}
Value g_102360 = get(gl_102341, NM(127), SITE(152641)); Value lean6_102361 = listed({Value(std::sin(num(roll5_102347))), Value(std::cos(num(roll5_102347))), Value((num(w_102344) / num(h4_102345))), mid6_102348});
(void)({ const Value t241704 = g_102360; ({ const Value t241705[] = {get(g_102360, NM(3529), SITE(152642))}; invoke(t241704, NM(1983), SITE(152643), t241705, uint32_t(1)); }); });
(void)({ const Value t241706 = g_102360; ({ const Value t241707[] = {get(g_102360, NM(1825), SITE(152644))}; invoke(t241706, NM(1983), SITE(152645), t241707, uint32_t(1)); }); });
(void)({ const Value t241708 = gl_102341; ({ const Value t241709[] = {A3_102358, Value(0.0)}; invoke(t241708, NM(1128), SITE(152646), t241709, uint32_t(2)); }); });
(void)({ const Value t241710 = gl_102341; ({ const Value t241711[] = {({ const Value t241712 = B14_102359; truthy(t241712) ? t241712 : A3_102358; }), Value(1.0)}; invoke(t241710, NM(1128), SITE(152647), t241711, uint32_t(2)); }); });
(void)({ const Value t241713 = gl_102341; ({ const Value t241714[] = {TX(1718), made(SHAPE(2360), {Value(0.0), Value(1.0), (truthy(B14_102359) ? get(self, NM(174), SITE(152648)) : Value(0.0)), f17269(p_102354, yaw_102342), f17269((truthy(B14_102359) ? q2_102355 : p_102354), yaw_102342), listed({Value(f17270(p_102354)), Value(f17270((truthy(B14_102359) ? q2_102355 : p_102354)))}), listed({Value(((num(w_102344) / 2.0) / num(f3_102343))), Value(((num(h4_102345) / 2.0) / num(f3_102343))), Value((1.0 - ((2.0 * num(yh_102346)) / num(h4_102345))))}), hor_102349, listed({Value((1.0 - ((2.0 * num(yh_102346)) / num(h4_102345)))), mist5_102350}), lean6_102361})}; invoke(t241713, NM(839), SITE(152649), t241714, uint32_t(2)); }); });
(void)({ const Value t241715 = g_102360; ({ const Value t241716[] = {get(get(gl_102341, NM(1749), SITE(152650)), NM(296), SITE(152651))}; invoke(t241715, NM(3530), SITE(152652), t241716, uint32_t(1)); }); });
(void)({ const Value t241717 = g_102360; ({ const Value t241718[] = {get(g_102360, NM(3531), SITE(152653)), Value(0.0), Value(4.0)}; invoke(t241717, NM(3532), SITE(152654), t241718, uint32_t(3)); }); });
(void)({ const Value t241719 = g_102360; ({ const Value t241720[] = {get(g_102360, NM(1825), SITE(152655))}; invoke(t241719, NM(1826), SITE(152656), t241720, uint32_t(1)); }); });
(void)({ const Value t241721 = g_102360; ({ const Value t241722[] = {get(g_102360, NM(3541), SITE(152657)), get(g_102360, NM(3542), SITE(152658)), get(g_102360, NM(3543), SITE(152659)), get(g_102360, NM(3541), SITE(152660))}; invoke(t241721, NM(3544), SITE(152661), t241722, uint32_t(4)); }); });
Value see3_102362 = made(SHAPE(2361), {listed({Value(((num(w_102344) / 2.0) / num(f3_102343))), Value(((num(h4_102345) / 2.0) / num(f3_102343))), Value((1.0 - ((2.0 * num(yh_102346)) / num(h4_102345))))}), hor_102349, listed({Value((1.0 - ((2.0 * num(yh_102346)) / num(h4_102345)))), mist5_102350}), lean6_102361});
if (truthy(({ Value t241724; t241724 = ({ const Value t241725 = get(self, NM(3522), SITE(152662)); if (t241725.none()) goto L241723; get(t241725, NM(111), SITE(152663)); }); L241723: t241724; }))) {
{
Value net5_102365 = ({ const Value t241727 = self; Value t241726 = get(t241727, NM(1392), SITE(152664)); if (!truthy(t241726)) { t241726 = ({ const Value t241728 = Value(function(w17271, "", 0, {gl_102341}, 2)); call(t241728, undefined, nullptr, uint32_t(0)); }); set(t241727, NM(1392), t241726, SITE(152665)); } t241726; });
(void)({ const Value t241729 = gl_102341; ({ const Value t241730[] = {TX(12052), ({ Obj* t241731 = object(3); copyInto(t241731, see3_102362); t241731->put(NM(60), Value(0.0)); t241731->put(NM(129), Value(1.0)); Value{t241731}; })}; invoke(t241729, NM(839), SITE(152666), t241730, uint32_t(2)); }); });
for (Walk t241732(({ const Value t241735 = ({ Arr* t241733 = array(1); spread(t241733, ({ const Value t241734 = get(self, NM(3522), SITE(152667)); invoke(t241734, NM(1411), SITE(152668), nullptr, uint32_t(0)); })); Value{t241733}; }); ({ const Value t241736[] = {Value(function(w17272, "", 2, {}, 2))}; invoke(t241735, NM(78), SITE(152669), t241736, uint32_t(1)); }); })); t241732.next();) { Value e_102371 = t241732.now();
{
Value d_102372 = ({ const Value t241737[] = {Value((num(get(e_102371, NM(1502), SITE(152670))) - num(yaw_102342)))}; call(G.wrap_4723, undefined, t241737, uint32_t(1)); }); double g1_102373 = (0.8 + (0.2 * num(get(e_102371, NM(1083), SITE(152671))))); double wide4_102374 = (({ Value t241738 = get(e_102371, NM(4), SITE(152672)); (num(t241738) / num(get(e_102371, NM(493), SITE(152673)))); }) * g1_102373); double o_102375 = (({ Value t241739 = get(e_102371, NM(171), SITE(152674)); (num(t241739) * num(get(e_102371, NM(1083), SITE(152675)))); }) * num(clear2_102353));
if (((o_102375 < 0.004) || less(Value((std::fabs(num(d_102372)) - (wide4_102374 / 2.0))), add(get(self, NM(295), SITE(152676)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t241740 = gl_102341; ({ const Value t241741[] = {get(e_102371, NM(174), SITE(152677)), Value(0.0)}; invoke(t241740, NM(1128), SITE(152678), t241741, uint32_t(2)); }); });
(void)({ const Value t241742 = gl_102341; ({ const Value t241743[] = {({ const Value t241744 = get(e_102371, NM(2063), SITE(152679)); truthy(t241744) ? t241744 : get(e_102371, NM(174), SITE(152680)); }), Value(1.0)}; invoke(t241742, NM(1128), SITE(152681), t241743, uint32_t(2)); }); });
(void)({ const Value t241745 = gl_102341; ({ const Value t241746[] = {TX(12052), made(SHAPE(2362), {listed({d_102372, Value(({ Value t241747 = get(e_102371, NM(1297), SITE(152682)); (num(t241747) / num(get(e_102371, NM(493), SITE(152683)))); })), Value(wide4_102374), Value((({ Value t241748 = get(e_102371, NM(140), SITE(152684)); (num(t241748) / num(get(e_102371, NM(493), SITE(152685)))); }) * g1_102373))}), get(e_102371, NM(302), SITE(152686)), Value(o_102375), (truthy(get(e_102371, NM(1272), SITE(152688))) ? ({ const Value t241749 = self; ({ const Value t241750[] = {e_102371, time_102351, dark5_102352}; invoke(t241749, NM(3449), SITE(152687), t241750, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t241745, NM(839), SITE(152689), t241746, uint32_t(2)); }); });
(void)({ const Value t241751 = gl_102341; ({ const Value t241752[] = {net5_102365}; invoke(t241751, NM(451), SITE(152690), t241752, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t241753 = get(p_102354, NM(140), SITE(152691)); !truthy(t241753) ? t241753 : Value(less(clear2_102353, Value(0.01), 1)); }))) {
{
Value q22_102378 = (truthy(({ Value t241755; t241755 = ({ const Value t241756 = q2_102355; if (t241756.none()) goto L241754; get(t241756, NM(140), SITE(152692)); }); L241754: t241755; })) ? q2_102355 : p_102354);
(void)({ const Value t241757 = gl_102341; ({ const Value t241758[] = {get(p_102354, NM(140), SITE(152693)), Value(0.0)}; invoke(t241757, NM(1128), SITE(152694), t241758, uint32_t(2)); }); });
(void)({ const Value t241759 = gl_102341; ({ const Value t241760[] = {get(q22_102378, NM(140), SITE(152695)), Value(1.0)}; invoke(t241759, NM(1128), SITE(152696), t241760, uint32_t(2)); }); });
(void)({ const Value t241761 = gl_102341; ({ const Value t241762[] = {TX(13070), ({ Obj* t241763 = object(8); copyInto(t241763, see3_102362); t241763->put(NM(60), Value(0.0)); t241763->put(NM(129), Value(1.0)); t241763->put(NM(174), (truthy(q2_102355) ? get(self, NM(174), SITE(152697)) : Value(0.0))); t241763->put(NM(2542), f17273(p_102354, yaw_102342)); t241763->put(NM(3539), f17273(q22_102378, yaw_102342)); t241763->put(NM(3540), listed({Value(f17274(p_102354)), Value(f17274(q22_102378))})); t241763->put(NM(530), clear2_102353); Value{t241763}; })}; invoke(t241761, NM(839), SITE(152698), t241762, uint32_t(2)); }); });
(void)({ const Value t241764 = g_102360; ({ const Value t241765[] = {get(get(gl_102341, NM(1749), SITE(152699)), NM(296), SITE(152700))}; invoke(t241764, NM(3530), SITE(152701), t241765, uint32_t(1)); }); });
(void)({ const Value t241766 = g_102360; ({ const Value t241767[] = {get(g_102360, NM(3531), SITE(152702)), Value(0.0), Value(4.0)}; invoke(t241766, NM(3532), SITE(152703), t241767, uint32_t(3)); }); });
}
}
return Value(true);
}
// function 144004
Value w17319(const Call& c) { (void)c;     Value v_102552 = c[0]; 
return Value(Jround(num(v_102552)));
}
// function 144005
Value w17321(const Call& c) { (void)c;   const Value s2_102553 = c.fn->held_()[0];  Value i_102554 = c[0]; 
return ({ const Value t242104[] = {({ const Value t242105 = s2_102553; ({ const Value t242106[] = {i_102554, add(i_102554, Value(2.0))}; invoke(t242105, NM(74), SITE(152947), t242106, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(152946)), undefined, t242104, uint32_t(2)); });
}
// e 145071
Value f17348(Value l_102646) { 
return ({ const Value t242234 = l_102646; !truthy(t242234) ? t242234 : listed({element(l_102646, 0.0), element(l_102646, 2.0), element(l_102646, 3.0)}); });
}
// function 145528
Value w17422(const Call& c) { (void)c;   const Value n3_102924 = c.fn->held_()[0]; Box* on14_102927 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_102926 = c.fn->held_()[2]; const Value q2_102925 = c.fn->held_()[3];  Value e_102928 = c[0]; 
for (Walk t242790(get(e_102928, NM(235), SITE(153516))); t242790.next();) { Value m3_102929 = t242790.now();
{
if (equal(element(m3_102929, 0.0), TX(265))) {
(void)(on14_102927->v = Value(equal(element(m3_102929, 1.0), n3_102924)));
} else {
if (truthy(on14_102927->v)) {
{
if (truthy(up6_102926)) {
(void)({ const bool t242791 = true; set(m3_102929, NM(145), Value(t242791), SITE(153517)); t242791; });
}
(void)({ const Value t242792 = q2_102925; ({ const Value t242793[] = {m3_102929}; invoke(t242792, NM(2), SITE(153518), t242793, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// P15 146092
Value f17489(Value u_103180, Value T6_103151, Value side8_103159, Value z_103165, Value w_103144, Value off3_103170, Value E2_103152, Value H7_103166) { Globals& G = *now_; 
Value p_103181 = ({ const Value t243516 = T6_103151; ({ const Value t243517[] = {u_103180, Value(object())}; invoke(t243516, NM(81), SITE(154198), t243517, uint32_t(2)); }); }); Value o_103182 = ({ const Value t243518 = T6_103151; ({ const Value t243519[] = {p_103181, u_103180, add(Value((less(side8_103159, Value(0.0), 0) ? (30.0 - num(z_103165)) : (num(add(Value((30.0 - num(({ const Value t243520[] = {({ const Value t243521 = w_103144; ({ const Value t243522[] = {u_103180}; invoke(t243521, NM(497), SITE(154199), t243522, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t243520, uint32_t(1)); })))), z_103165)) - 35.6))), off3_103170)}; invoke(t243518, NM(2453), SITE(154200), t243519, uint32_t(3)); }); });
return listed({Value(({ Value t243524 = ({ Value t243523 = get(p_103181, NM(7), SITE(154201)); add(t243523, element(o_103182, 0.0)); }); (num(t243524) - num(element(E2_103152, 0.0))); })), Value(({ Value t243527 = add(({ const Value t243525 = w_103144; ({ const Value t243526[] = {u_103180}; invoke(t243525, NM(42), SITE(154202), t243526, uint32_t(1)); }); }), H7_103166); (num(t243527) - num(element(E2_103152, 1.0))); })), Value(({ Value t243529 = ({ Value t243528 = get(p_103181, NM(493), SITE(154203)); add(t243528, element(o_103182, 1.0)); }); (num(t243529) - num(element(E2_103152, 2.0))); }))});
}
// one11 146251
Value f17509(Value q2_103298, Value i_103299, Box* was_103296, Value gl_103294, Value O2_103293) { 
if (({ Value t243713 = was_103296->v; !equal(t243713, get(i_103299, NM(174), SITE(154345))); })) {
(void)({ const Value t243714 = gl_103294; ({ const Value t243715[] = {(was_103296->v = get(i_103299, NM(174), SITE(154346)))}; invoke(t243714, NM(1128), SITE(154347), t243715, uint32_t(1)); }); });
}
(void)({ const Value t243716 = gl_103294; ({ const Value t243717[] = {TX(759), ({ const Value t243718[] = {q2_103298}; call(O2_103293, undefined, t243718, uint32_t(1)); })}; invoke(t243716, NM(76), SITE(154348), t243717, uint32_t(2)); }); });
(void)({ const Value t243719 = gl_103294; ({ const Value t243720[] = {get(i_103299, NM(302), SITE(154349))}; invoke(t243719, NM(451), SITE(154350), t243720, uint32_t(1)); }); });
return undefined;
}
// axle 147279
Value w17570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103781 = c[0]; Value s2_103782 = c[1]; Value o_103783 = c[2]; Value want_103784 = c[3]; Value dt_103785 = c[4]; 
Value P15_103786 = get(self, NM(876), SITE(155382));
Value i_103787 = element(get(self, NM(220), SITE(155383)), a2_103781);
if ((less(i_103787, Value(0.0), 3) && (std::fabs(({ Value t244979 = add(s2_103782, Value(G.FOOT3_4853)); (num(t244979) - num(element(P15_103786, (({ Value t244978 = i_103787; (num(t244978) * G.RP_4852); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_103787 = Value(({ const double t244980 = (-1.0); put(get(self, NM(220), SITE(155384)), a2_103781, Value(t244980)); t244980; })));
(void)({ const double t244981 = 0.0; put(get(self, NM(550), SITE(155385)), a2_103781, Value(t244981)); t244981; });
}
}
if (less(i_103787, Value(0.0), 0)) {
{
if (less(want_103784, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t244982 = 0.0; put(get(self, NM(550), SITE(155386)), a2_103781, Value(t244982)); t244982; });
(void)(i_103787 = ({ Value t244986 = get(self, NM(220), SITE(155388)); ({ const Value t244985 = ({ const Value t244983 = self; ({ const Value t244984[] = {a2_103781, Value((num(s2_103782) - G.FOOT3_4853)), o_103783, Value(0.0)}; invoke(t244983, NM(716), SITE(155387), t244984, uint32_t(4)); }); }); put(t244986, a2_103781, t244985); t244985; }); }));
}
}
double j_103788 = ({ Value t244987 = i_103787; (num(t244987) * G.RP_4852); }); Value at19_103789 = add(s2_103782, Value(G.FOOT3_4853)); double way4_103790 = std::fabs((num(at19_103789) - num(element(P15_103786, (j_103788 + 3.0)))));
if ((less(want_103784, Value(0.05), 0) && (way4_103790 < 0.0001))) {
{
(void)({ const double t244988 = (-1.0); put(get(self, NM(220), SITE(155389)), a2_103781, Value(t244988)); t244988; });
return undefined;
}
}
Value d_103791 = element(get(self, NM(550), SITE(155390)), a2_103781);
(void)(d_103791 = ({ Value t244990 = d_103791; add(t244990, Value(({ double t244989 = (num(want_103784) - num(d_103791)); (t244989 * (1.0 - std::exp((((-way4_103790) * 2.2) - (less(want_103784, d_103791, 1) ? (num(dt_103785) * 1.8) : 0.0))))); }))); }));
(void)({ Value t244992 = get(self, NM(550), SITE(155391)); ({ const Value t244991 = d_103791; put(t244992, a2_103781, t244991); t244991; }); });
bool back6_103792 = ((({ double t244994 = (num(at19_103789) - num(element(P15_103786, (j_103788 + 3.0)))); (t244994 * ({ Value t244993 = element(P15_103786, (j_103788 + 3.0)); (num(t244993) - num(element(P15_103786, j_103788))); })); }) < (-0.000001)) && (way4_103790 > 0.02));
Value k_103793 = i_103787;
if (back6_103792) {
(void)(k_103793 = ({ Value t244998 = get(self, NM(220), SITE(155393)); ({ const Value t244997 = ({ const Value t244995 = self; ({ const Value t244996[] = {a2_103781, i_103787}; invoke(t244995, NM(113), SITE(155392), t244996, uint32_t(2)); }); }); put(t244998, a2_103781, t244997); t244997; }); }));
}
{
double q2_103794 = ({ Value t244999 = k_103793; (num(t244999) * G.RP_4852); });
(void)({ const Value t245000 = at19_103789; put(P15_103786, Value((q2_103794 + 3.0)), t245000); t245000; });
(void)({ const Value t245001 = o_103783; put(P15_103786, Value((q2_103794 + 4.0)), t245001); t245001; });
(void)({ const Value t245002 = d_103791; put(P15_103786, Value((q2_103794 + 5.0)), t245002); t245002; });
(void)({ const Value t245003 = get(self, NM(502), SITE(155394)); put(P15_103786, Value((q2_103794 + 7.0)), t245003); t245003; });
(void)({ Value t245009 = get(self, NM(789), SITE(155397)); Value t245010 = k_103793; ({ const double t245008 = ({ const Value t245004 = self; const Value t245006 = get(t245004, NM(1455), SITE(155395)); const double t245007 = (num(t245006) + 1.0); set(t245004, NM(1455), Value(t245007), SITE(155396)); t245007; }); put(t245009, t245010, Value(t245008)); t245008; }); });
(void)({ const double t245011 = Jmax(num(get(self, NM(1286), SITE(155398))), num(at19_103789)); set(self, NM(1286), Value(t245011), SITE(155399)); t245011; });
double len3_103795 = std::fabs((num(at19_103789) - num(element(P15_103786, q2_103794))));
if ((less(want_103784, Value(0.05), 0) && less(d_103791, Value(0.02), 0))) {
{
(void)({ const double t245012 = (-1.0); put(get(self, NM(220), SITE(155400)), a2_103781, Value(t245012)); t245012; });
return undefined;
}
}
if ((((len3_103795 > 3.0) || ((len3_103795 > 0.3) && (std::fabs(({ Value t245013 = d_103791; (num(t245013) - num(element(P15_103786, (q2_103794 + 2.0)))); })) > 0.12))) || ((len3_103795 > 0.6) && (std::fabs((num(o_103783) - num(element(P15_103786, (q2_103794 + 1.0))))) > 0.1)))) {
(void)({ Value t245017 = get(self, NM(220), SITE(155402)); ({ const Value t245016 = ({ const Value t245014 = self; ({ const Value t245015[] = {a2_103781, k_103793}; invoke(t245014, NM(113), SITE(155401), t245015, uint32_t(2)); }); }); put(t245017, a2_103781, t245016); t245016; }); });
}
}
return undefined;
}
// unit4 148556
Value w17654(const Call& c) { (void)c;     Value c2_104269 = c[0]; 
return listed({Value((num(element(c2_104269, 0.0)) / 255.0)), Value((num(element(c2_104269, 1.0)) / 255.0)), Value((num(element(c2_104269, 2.0)) / 255.0))});
}
// P15 149280
Value f17735(Value p_104689, Value O2_104686) { 
return listed({({ Value t247798 = element(p_104689, 0.0); add(t247798, element(O2_104686, 0.0)); }), ({ Value t247799 = element(p_104689, 1.0); add(t247799, element(O2_104686, 1.0)); }), ({ Value t247800 = element(p_104689, 2.0); add(t247800, element(O2_104686, 2.0)); })});
}
// add11 149578
Value f17763(double e_104951, Value col_104952, Value c2_104937) { 
{ double i_104953 = 0.0;
for (; (i_104953 < 3.0); (i_104953 = (i_104953 + 1.0))) {
(void)({ const Value t248316 = c2_104937; const Value t248317 = Value(i_104953); const Value t248318 = element(t248316, t248317); const Value t248319 = add(t248318, Value((e_104951 * num(element(col_104952, i_104953))))); put(t248316, t248317, t248319); t248319; });
} }
return undefined;
}
// function 150048
Value w17815(const Call& c) { (void)c;   const Value cx_105214 = c.fn->held_()[0]; const Value D11_105181 = c.fn->held_()[1]; Box* q2_105178 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105215 = num(c.fn->held_()[3]);  const Value t249075 = listOf(c[0]); Value X_105236 = element(t249075, 0.0); Value Y_105237 = element(t249075, 1.0); Value R7_105238 = element(t249075, 2.0); 
return listed({add(cx_105214, Value(({ double t249076 = (num(X_105236) - num(get(D11_105181, NM(7), SITE(159116)))); (t249076 * num(get(q2_105178->v, NM(152), SITE(159117)))); }))), Value((cy_105215 - ({ double t249077 = (num(Y_105237) - num(get(D11_105181, NM(8), SITE(159118)))); (t249077 * num(get(q2_105178->v, NM(152), SITE(159119)))); }))), Value((num(R7_105238) * num(get(q2_105178->v, NM(152), SITE(159120)))))});
}
// mix12 151061
Value w17880(const Call& c) { (void)c;     Value a2_105762 = c[0]; Value b_105763 = c[1]; Value f3_105764 = c[2]; 
return add(a2_105762, Value(((num(b_105763) - num(a2_105762)) * num(f3_105764))));
}
// one 153407
Value w18042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106733 = c[0]; Value v_106734 = c[1]; Value a2_106735 = c[2]; 
Value T6_106736 = get(self, NM(372), SITE(162356)); Value B14_106737 = get(a2_106735, NM(481), SITE(162357));
(void)({ const Value t253090 = (truthy(({ const Value t253089 = T6_106736; truthy(t253089) ? t253089 : get(self, NM(2768), SITE(162363)); })) ? ({ Obj* t253083 = object(3); copyInto(t253083, B14_106737); t253083->put(NM(49), ({ const Value t253084 = get(self, NM(2768), SITE(162358)); truthy(t253084) ? t253084 : get(B14_106737, NM(49), SITE(162359)); })); copyInto(t253083, (truthy(T6_106736) ? ({ const Value t253085 = global(NM(50), SITE(162360)); ({ const Value t253086[] = {({ const Value t253087 = listed({TX(530), TX(2688), TX(88), TX(14059), TX(208), TX(209)}); ({ const Value t253088[] = {Value(function(w18043, "", 1, {T6_106736, B14_106737}, 2))}; invoke(t253087, NM(16), SITE(162361), t253088, uint32_t(1)); }); })}; invoke(t253085, NM(1380), SITE(162362), t253086, uint32_t(1)); }); }) : Value(0.0))); Value{t253083}; }) : B14_106737); set(a2_106735, NM(256), t253090, SITE(162364)); t253090; });
Value X_106738 = ({ const Value t253091 = v_106734; ({ const Value t253092[] = {get(a2_106735, NM(7), SITE(162365))}; invoke(t253091, NM(477), SITE(162366), t253092, uint32_t(1)); }); }); Value k_106739 = get(v_106734, NM(152), SITE(162367)); double late3_106740 = ({ Value t253094 = get(a2_106735, NM(1236), SITE(162368)); (num(t253094) - num(({ const Value t253093 = get(a2_106735, NM(1069), SITE(162369)); truthy(t253093) ? t253093 : Value(0.0); }))); });
if (((less(X_106738, Value((-40.0)), 0) || less(X_106738, add(get(v_106734, NM(4), SITE(162370)), Value(40.0)), 1)) || (late3_106740 < 0.0))) {
return undefined;
}
if (truthy(get(a2_106735, NM(3730), SITE(162371)))) {
(void)({ const Value t253096 = ({ const Value t253095[] = {Value((late3_106740 / num(get(a2_106735, NM(3730), SITE(162372)))))}; call(G.clamp19_5013, undefined, t253095, uint32_t(1)); }); set(a2_106735, NM(375), t253096, SITE(162373)); t253096; });
}
if (truthy(({ const Value t253099 = ({ const Value t253098 = get(a2_106735, NM(1188), SITE(162374)); !truthy(t253098) ? t253098 : Value(({ Value t253097 = get(a2_106735, NM(1236), SITE(162375)); less(t253097, get(a2_106735, NM(1188), SITE(162376)), 0); })); }); !truthy(t253099) ? t253099 : Value(!truthy(get(a2_106735, NM(1963), SITE(162377)))); }))) {
return undefined;
}
(void)({ const Value t253100 = x_106733; invoke(t253100, NM(35), SITE(162378), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253102 = get(a2_106735, NM(1188), SITE(162379)); !truthy(t253102) ? t253102 : Value(({ Value t253101 = get(a2_106735, NM(1236), SITE(162380)); less(t253101, get(a2_106735, NM(1188), SITE(162381)), 0); })); }))) {
{
Value d_106742 = get(self, NM(1073), SITE(162382)); Value ox_106743 = ({ const Value t253103 = v_106734; ({ const Value t253104[] = {get(self, NM(321), SITE(162383))}; invoke(t253103, NM(477), SITE(162384), t253104, uint32_t(1)); }); });
(void)({ const Value t253105 = x_106733; invoke(t253105, NM(119), SITE(162385), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253106 = get(self, NM(1067), SITE(162386)); !truthy(t253106) ? t253106 : get(a2_106735, NM(1963), SITE(162387)); }))) {
{
(void)({ const Value t253107 = self; ({ const Value t253108[] = {x_106733, ox_106743, get(v_106734, NM(8), SITE(162388)), k_106739}; invoke(t253107, NM(360), SITE(162389), t253108, uint32_t(4)); }); });
if (({ Value t253109 = get(a2_106735, NM(1236), SITE(162390)); less(t253109, Value((num(get(a2_106735, NM(1188), SITE(162391))) * 0.7)), 1); })) {
(void)({ const Value t253110 = x_106733; ({ const Value t253111[] = {add(ox_106743, Value((num(element(d_106742, 0.0)) * num(k_106739)))), Value(({ Value t253112 = get(v_106734, NM(8), SITE(162392)); (num(t253112) - (num(add(element(d_106742, 2.0), Value(0.02))) * num(k_106739))); })), Value((({ Value t253113 = element(d_106742, 1.0); (num(t253113) - num(element(d_106742, 0.0))); }) * num(k_106739))), Value((num(element(d_106742, 2.0)) * num(k_106739)))}; invoke(t253110, NM(120), SITE(162393), t253111, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t253114 = x_106733; ({ const Value t253115[] = {add(ox_106743, Value((num(element(d_106742, 0.0)) * num(k_106739)))), Value(({ Value t253116 = get(v_106734, NM(8), SITE(162394)); (num(t253116) - (num(element(d_106742, 3.0)) * num(k_106739))); })), Value((({ Value t253117 = element(d_106742, 1.0); (num(t253117) - num(element(d_106742, 0.0))); }) * num(k_106739))), Value((({ Value t253119 = element(d_106742, 3.0); (num(t253119) - num((({ Value t253118 = get(a2_106735, NM(1236), SITE(162395)); less(t253118, Value((num(get(a2_106735, NM(1188), SITE(162396))) * 0.75)), 1); }) ? Value(0.0) : element(d_106742, 2.0)))); }) * num(k_106739)))}; invoke(t253114, NM(120), SITE(162397), t253115, uint32_t(4)); }); });
}
(void)({ const Value t253120 = x_106733; invoke(t253120, NM(121), SITE(162398), nullptr, uint32_t(0)); });
}
}
(void)f5355(x_106733, X_106738, get(v_106734, NM(8), SITE(162399)), k_106739, a2_106735);
(void)({ const Value t253121 = x_106733; invoke(t253121, NM(40), SITE(162400), nullptr, uint32_t(0)); });
return undefined;
}
// card 154256
Value w18095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107256 = c[0]; Value key7_107257 = c[1]; Value W9_107258 = c[2]; Value H7_107259 = c[3]; Value m3_107260 = c[4]; Value draw5_107261 = c[5]; Value p_107262 = c[6]; Value lit8_107263 = c[7]; Value over25_107264 = c[8]; 
Value gl_107265 = get(A3_107256, NM(522), SITE(163524)); Value g_107266 = get(gl_107265, NM(127), SITE(163525)); Value o_107267 = ({ const Value t254437 = ({ const Value t254440 = A3_107256; Value t254439 = get(t254440, NM(2795), SITE(163526)); if (!truthy(t254439)) { t254439 = Value(object()); set(t254440, NM(2795), t254439, SITE(163527)); } t254439; }); const Value t254438 = key7_107257; Value t254436 = element(t254437, t254438); if (!truthy(t254436)) { t254436 = made(SHAPE(2484), {({ const Value t254441 = gl_107265; ({ const Value t254442[] = {W9_107258, H7_107259}; invoke(t254441, NM(1434), SITE(163528), t254442, uint32_t(2)); }); }), ({ const Value t254447 = ({ const Value t254443 = global(NM(50), SITE(163529)); ({ const Value t254444[] = {({ const Value t254445 = global(NM(5), SITE(163530)); ({ const Value t254446[] = {TX(19)}; invoke(t254445, NM(41), SITE(163531), t254446, uint32_t(1)); }); }), made(SHAPE(726), {W9_107258, H7_107259})}; invoke(t254443, NM(55), SITE(163532), t254444, uint32_t(2)); }); }); ({ const Value t254448[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t254447, NM(43), SITE(163533), t254448, uint32_t(2)); }); }), Value(0.0)}); put(t254437, t254438, t254436); } t254436; });
if ((Jmod(({ const Value t254449 = o_107267; const double t254451 = num(get(t254449, NM(126), SITE(163534))); const double t254452 = (t254451 + 1.0); set(t254449, NM(126), Value(t254452), SITE(163535)); t254451; }), 2.0) == 0.0)) {
{
(void)({ const Value t254453 = get(o_107267, NM(186), SITE(163536)); ({ const Value t254454[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254453, NM(118), SITE(163537), t254454, uint32_t(6)); }); });
(void)({ const Value t254455 = get(o_107267, NM(186), SITE(163538)); ({ const Value t254456[] = {Value(0.0), Value(0.0), W9_107258, H7_107259}; invoke(t254455, NM(1927), SITE(163539), t254456, uint32_t(4)); }); });
(void)({ const Value t254457[] = {get(o_107267, NM(186), SITE(163540))}; call(draw5_107261, undefined, t254457, uint32_t(1)); });
(void)({ const Value t254458 = gl_107265; ({ const Value t254459[] = {get(o_107267, NM(174), SITE(163541)), get(get(o_107267, NM(186), SITE(163542)), NM(1618), SITE(163543))}; invoke(t254458, NM(204), SITE(163544), t254459, uint32_t(2)); }); });
}
}
Value e_107268 = get(A3_107256, NM(287), SITE(163545)); double x_107269 = ({ Value t254460 = element(p_107262, 0.0); (num(t254460) - num(element(e_107268, 0.0))); }); double y_107270 = ({ Value t254461 = element(p_107262, 1.0); (num(t254461) - num(element(e_107268, 1.0))); }); double z_107271 = ({ Value t254462 = element(p_107262, 2.0); (num(t254462) - num(element(e_107268, 2.0))); }); double deep4_107272 = ({ double t254463 = (x_107269 * num(element(get(A3_107256, NM(1822), SITE(163546)), 0.0))); (t254463 + (z_107271 * num(element(get(A3_107256, NM(1822), SITE(163547)), 2.0)))); });
if ((deep4_107272 < 0.3)) {
return undefined;
}
double far8_107273 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_107272))); Value X_107274 = get(A3_107256, NM(1591), SITE(163548)); double w_107275 = ((num(W9_107258) / num(m3_107260)) / 2.0); double h4_107276 = (num(H7_107259) / num(m3_107260)); Value l_107277 = ({ const Value t254465 = self; Value t254464 = get(t254465, NM(3825), SITE(163549)); if (!truthy(t254464)) { t254464 = ({ const Value t254466[] = {Value(30.0)}; construct(global(NM(205), SITE(163551)), t254466, uint32_t(1)); }); set(t254465, NM(3825), t254464, SITE(163550)); } t254464; });
double j_107278 = 0.0;
for (Walk t254467(G.CORN3_5095); t254467.next();) { const Value t254468 = listOf(t254467.now()); Value u_107279 = element(t254468, 0.0); Value v_107280 = element(t254468, 1.0);
{
double s2_107281 = (less(v_107280, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t254471 = ({ const double t254469 = j_107278; j_107278 = (t254469 + 1.0); t254469; }); ({ const double t254470 = ((x_107269 + ((num(element(X_107274, 0.0)) * num(u_107279)) * w_107275)) * far8_107273); put(l_107277, Value(t254471), Value(t254470)); t254470; }); });
(void)({ const double t254473 = ((y_107270 + (s2_107281 * h4_107276)) * far8_107273); put(l_107277, Value(({ const double t254472 = j_107278; j_107278 = (t254472 + 1.0); t254472; })), Value(t254473)); t254473; });
(void)({ double t254476 = ({ const double t254474 = j_107278; j_107278 = (t254474 + 1.0); t254474; }); ({ const double t254475 = ((z_107271 + ((num(element(X_107274, 2.0)) * num(u_107279)) * w_107275)) * far8_107273); put(l_107277, Value(t254476), Value(t254475)); t254475; }); });
(void)({ double t254479 = ({ const double t254477 = j_107278; j_107278 = (t254477 + 1.0); t254477; }); ({ const double t254478 = (0.5 + (num(u_107279) * 0.5)); put(l_107277, Value(t254479), Value(t254478)); t254478; }); });
(void)({ const double t254481 = (1.0 - s2_107281); put(l_107277, Value(({ const double t254480 = j_107278; j_107278 = (t254480 + 1.0); t254480; })), Value(t254481)); t254481; });
}
}
(void)({ const Value t254482 = g_107266; ({ const Value t254483[] = {get(g_107266, NM(1825), SITE(163552))}; invoke(t254482, NM(1826), SITE(163553), t254483, uint32_t(1)); }); });
(void)({ const Value t254484 = g_107266; ({ const Value t254485[] = {Value(false)}; invoke(t254484, NM(1827), SITE(163554), t254485, uint32_t(1)); }); });
if (truthy(over25_107264)) {
(void)({ const Value t254486 = g_107266; ({ const Value t254487[] = {get(g_107266, NM(3529), SITE(163555))}; invoke(t254486, NM(1983), SITE(163556), t254487, uint32_t(1)); }); });
}
(void)({ const Value t254488 = gl_107265; ({ const Value t254489[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value((truthy(lit8_107263) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t254490 = lit8_107263; truthy(t254490) ? t254490 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t254488, NM(839), SITE(163557), t254489, uint32_t(2)); }); });
(void)({ const Value t254491 = g_107266; ({ const Value t254492[] = {element(get(get(get(get(gl_107265, NM(124), SITE(163558)), NM(1820), SITE(163559)), NM(125), SITE(163560)), NM(169), SITE(163561)), 0.0), Value(0.0), Value(0.0)}; invoke(t254491, NM(3826), SITE(163562), t254492, uint32_t(3)); }); });
(void)({ const Value t254493 = g_107266; ({ const Value t254494[] = {element(get(get(get(get(gl_107265, NM(124), SITE(163563)), NM(1820), SITE(163564)), NM(125), SITE(163565)), NM(81), SITE(163566)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t254493, NM(1828), SITE(163567), t254494, uint32_t(4)); }); });
(void)({ const Value t254495 = gl_107265; ({ const Value t254496[] = {get(o_107267, NM(174), SITE(163568))}; invoke(t254495, NM(1128), SITE(163569), t254496, uint32_t(1)); }); });
(void)({ const Value t254497 = gl_107265; ({ const Value t254498[] = {TX(2617), l_107277, Value(30.0)}; invoke(t254497, NM(1015), SITE(163570), t254498, uint32_t(3)); }); });
(void)({ const Value t254499 = g_107266; ({ const Value t254500[] = {Value(true)}; invoke(t254499, NM(1827), SITE(163571), t254500, uint32_t(1)); }); });
if (truthy(over25_107264)) {
(void)({ const Value t254501 = g_107266; ({ const Value t254502[] = {get(g_107266, NM(3529), SITE(163572))}; invoke(t254501, NM(1826), SITE(163573), t254502, uint32_t(1)); }); });
}
return undefined;
}
// function 154953
Value w18171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_107549 = c.fn->held_()[0]; const double e_107621 = num(c.fn->held_()[1]); const Value M7_107618 = c.fn->held_()[2]; const double cw_107620 = num(c.fn->held_()[3]); const Value side8_107565 = c.fn->held_()[4]; const Value h4_107551 = c.fn->held_()[5]; const Value f3_107556 = c.fn->held_()[6]; const double y_107617 = num(c.fn->held_()[7]); const Value own9_107615 = c.fn->held_()[8];  Value q2_107626 = c[0]; Value i_107627 = c[1]; 
return ({ const Value t255788[] = {x_107549, q2_107626, Value(((e_107621 + 10.0) - ((num(lengthOf(M7_107618, SITE(164953))) - num(i_107627)) * cw_107620))), Value((truthy(side8_107565) ? ((num(h4_107551) - num(get(f3_107556, NM(3853), SITE(164954)))) + 30.0) : (y_107617 + (truthy(({ const Value t255789 = own9_107615; !truthy(t255789) ? t255789 : Value(equal(get(self, NM(83), SITE(164955)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(211), SITE(164956))}; call(G.figure_105, undefined, t255788, uint32_t(6)); });
}
// get 155606
Value w18221(const Call& c) { Globals& G = *now_; (void)c;     Value k_107848 = c[0]; Value d_107849 = c[1]; 
return ({ const Value t256417[] = {add(({ const Value t256418[] = {get(G.D8_5143, NM(219), SITE(165546))}; call(G.pre_5139, undefined, t256418, uint32_t(1)); }), k_107848), d_107849}; call(G.read5_5136, undefined, t256417, uint32_t(2)); });
}
// spell2 156590
Value w18324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108099 = c[0]; 
Value l_108100 = Value(array());
for (Walk t257189(Value(toStr(({ const Value t257190 = s2_108099; !t257190.none() ? t257190 : TX(2); })))); t257189.next();) { Value c2_108101 = t257189.now();
{
Value k_108102 = ({ const Value t257191 = G.ABC_5215; ({ const Value t257192[] = {c2_108101}; invoke(t257191, NM(229), SITE(166315), t257192, uint32_t(1)); }); });
if (less(k_108102, Value(0.0), 3)) {
(void)({ const Value t257193 = l_108100; ({ const Value t257194[] = {k_108102}; invoke(t257193, NM(2), SITE(166316), t257194, uint32_t(1)); }); });
}
}
}
return l_108100;
}
// ease13 156963
Value w18353(const Call& c) { Globals& G = *now_; (void)c;     Value x_108224 = c[0]; Value a2_108225 = c[1]; Value b_108226 = c[2]; 
(void)(x_108224 = ({ const Value t257654[] = {Value(({ double t257655 = (num(x_108224) - num(a2_108225)); (t257655 / (num(b_108226) - num(a2_108225))); }))}; call(G.clamp24_5223, undefined, t257654, uint32_t(1)); }));
return Value(({ double t257657 = ({ Value t257656 = x_108224; (num(t257656) * num(x_108224)); }); (t257657 * (3.0 - (2.0 * num(x_108224)))); }));
}
// tell 157841
Value w18422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108657 = c[0]; 
(void)({ const Value t258699 = get(self, NM(126), SITE(167747)); ({ const Value t258700[] = {l_108657}; invoke(t258699, NM(2342), SITE(167748), t258700, uint32_t(1)); }); });
return undefined;
}
// function 159204
Value w18568(const Call& c) { (void)c;      
return null;
}
// function 159331
Value w18584(const Call& c) { (void)c;   Box* end2_109147 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_109142 = c.fn->held_()[1]; const Value f3_109141 = c.fn->held_()[2]; const Value s2_109140 = c.fn->held_()[3];   
{ try {
(void)({ const Value t260753 = end2_109147->v; invoke(t260753, NM(3881), SITE(169932), nullptr, uint32_t(0)); });
(void)({ const Value t260754 = g_109142; invoke(t260754, NM(3881), SITE(169933), nullptr, uint32_t(0)); });
(void)({ const Value t260755 = f3_109141; invoke(t260755, NM(3881), SITE(169934), nullptr, uint32_t(0)); });
(void)({ const Value t260756 = s2_109140; invoke(t260756, NM(3881), SITE(169935), nullptr, uint32_t(0)); });
}
 catch (Thrown& t260752) { (void)t260752; 
} }
return undefined;
}
// function 159500
Value w18625(const Call& c) { (void)c;     Value e_109228 = c[0]; 
return Value((({ double t261166 = ({ Value t261163 = ({ const Value t261159 = e_109228; ({ const Value t261160[] = {TX(265), TX(179), TX(14430)}; invoke(t261159, NM(81), SITE(170226), t261160, uint32_t(3)); }); }); (num(t261163) * num(({ Value t261162 = ({ Value t261161 = get(e_109228, NM(4061), SITE(170227)); add(t261161, get(e_109228, NM(426), SITE(170228))); }); add(t261162, Value((0.2 * num(get(e_109228, NM(576), SITE(170229)))))); }))); }); (t261166 * num(({ const Value t261164 = e_109228; ({ const Value t261165[] = {Value(60.0), Value(185.0)}; invoke(t261164, NM(678), SITE(170230), t261165, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159543
Value w18665(const Call& c) { (void)c;     Value e_109268 = c[0]; 
return Value((({ Value t261462 = ({ const Value t261458 = e_109268; ({ const Value t261459[] = {TX(646)}; invoke(t261458, NM(81), SITE(170373), t261459, uint32_t(1)); }); }); (num(t261462) * num(({ const Value t261460 = e_109268; ({ const Value t261461[] = {Value((-1.0)), Value(4.0)}; invoke(t261460, NM(651), SITE(170374), t261461, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159578
Value w18697(const Call& c) { (void)c;     Value e_109300 = c[0]; 
return Value((({ Value t261656 = ({ Value t261653 = ({ const Value t261649 = e_109300; ({ const Value t261650[] = {TX(628), TX(492)}; invoke(t261649, NM(81), SITE(170466), t261650, uint32_t(2)); }); }); add(t261653, Value((0.5 * num(({ const Value t261651 = e_109300; ({ const Value t261652[] = {Value(500.0)}; invoke(t261651, NM(450), SITE(170467), t261652, uint32_t(1)); }); }))))); }); (num(t261656) * num(({ Value t261655 = ({ Value t261654 = get(e_109300, NM(607), SITE(170468)); add(t261654, get(e_109300, NM(426), SITE(170469))); }); add(t261655, Value((0.1 * num(get(e_109300, NM(576), SITE(170470)))))); }))); }) * 1.1));
}
// function 159594
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value e_109315 = c[0]; 
return Value((({ double t261750 = ({ double t261748 = ({ Value t261745 = ({ const Value t261742 = e_109315; ({ const Value t261743[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t261742, NM(678), SITE(170513), t261743, uint32_t(3)); }); }); (num(t261745) * num(({ Value t261744 = get(e_109315, NM(607), SITE(170514)); add(t261744, Value((0.8 * num(get(e_109315, NM(426), SITE(170515)))))); }))); }); (t261748 * num(({ const Value t261746 = e_109315; ({ const Value t261747[] = {TX(3652), TX(628), TX(492)}; invoke(t261746, NM(81), SITE(170516), t261747, uint32_t(3)); }); }))); }); (t261750 * num(({ const Value t261749[] = {get(e_109315, NM(490), SITE(170517)), Value(9.0), Value(14.0)}; call(G.up3_5320, undefined, t261749, uint32_t(3)); }))); }) * 1.3));
}
// function 159644
Value w18759(const Call& c) { Globals& G = *now_; (void)c;     Value e_109362 = c[0]; 
return Value((({ double t262170 = ({ Value t262168 = ({ Value t262164 = ({ const Value t262158[] = {e_109362, TX(2103), TX(492), TX(1948), TX(14439)}; call(G.at16_5322, undefined, t262158, uint32_t(5)); }); add(t262164, ({ const Value t262163 = ({ const Value t262159 = e_109362; ({ const Value t262160[] = {TX(12678), Value(700.0)}; invoke(t262159, NM(2415), SITE(170687), t262160, uint32_t(2)); }); }); truthy(t262163) ? t262163 : ({ const Value t262161 = e_109362; ({ const Value t262162[] = {TX(1468), Value(700.0)}; invoke(t262161, NM(2415), SITE(170688), t262162, uint32_t(2)); }); }); })); }); (num(t262168) * num(({ Value t262167 = ({ const Value t262165[] = {e_109362, Value(4.8), Value(8.2)}; call(G.hours_5323, undefined, t262165, uint32_t(3)); }); add(t262167, ({ const Value t262166[] = {e_109362, Value(19.0), Value(22.0)}; call(G.hours_5323, undefined, t262166, uint32_t(3)); })); }))); }); (t262170 * num(({ const Value t262169[] = {get(e_109362, NM(490), SITE(170689)), Value(10.0), Value(15.0)}; call(G.up3_5320, undefined, t262169, uint32_t(3)); }))); }) * 0.6));
}
// set 160637
Value w19060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264701 = c[0]; if (t264701.undef()) t264701 = Value(object()); const Value t264702 = t264701; needObject(t264702); Value music_109921 = get(t264702, NM(2540), SITE(172575)); Value world_109922 = get(t264702, NM(500), SITE(172576)); Value mic_109923 = get(t264702, NM(956), SITE(172577)); Value volume_109924 = get(t264702, NM(2538), SITE(172578)); 
if (!looseEqual(music_109921, null)) {
(void)({ const Value t264704 = ({ const Value t264703[] = {Value(num(music_109921)), Value(0.0), Value(2.0)}; call(G.lim5_5354, undefined, t264703, uint32_t(3)); }); set(self, NM(2540), t264704, SITE(172579)); t264704; });
}
if (!looseEqual(world_109922, null)) {
(void)({ const Value t264706 = ({ const Value t264705[] = {Value(num(world_109922)), Value(0.0), Value(1.6)}; call(G.lim5_5354, undefined, t264705, uint32_t(3)); }); set(self, NM(500), t264706, SITE(172580)); t264706; });
}
if (!looseEqual(volume_109924, null)) {
(void)({ const Value t264708 = ({ const Value t264707[] = {Value(num(volume_109924)), Value(0.0), Value(1.6)}; call(G.lim5_5354, undefined, t264707, uint32_t(3)); }); set(self, NM(2538), t264708, SITE(172581)); t264708; });
}
if (!looseEqual(mic_109923, null)) {
(void)({ const double t264709 = double(i32(num(mic_109923)) | i32(0.0)); set(self, NM(956), Value(t264709), SITE(172582)); t264709; });
}
if (!truthy(get(self, NM(2540), SITE(172583)))) {
(void)({ const Value t264710 = self; ({ const Value t264711[] = {Value(0.2)}; invoke(t264710, NM(4104), SITE(172584), t264711, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(500), SITE(172585)))) {
{
for (Walk t264712(({ Arr* t264713 = array(1); spread(t264713, get(self, NM(1474), SITE(172586))); Value{t264713}; })); t264712.next();) { Value v_109925 = t264712.now();
(void)({ const Value t264714 = self; ({ const Value t264715[] = {v_109925, Value(0.15)}; invoke(t264714, NM(1122), SITE(172587), t264715, uint32_t(2)); }); });
}
(void)({ const Value t264716 = Value(array()); set(self, NM(142), t264716, SITE(172588)); t264716; });
}
}
return undefined;
}
// at19 162041
Value f19213(Value f3_110533) { 
return ({ const Value t266871[] = {add(TX(14547), f3_110533), TX(13943)}; construct(global(NM(3558), SITE(174634)), t266871, uint32_t(2)); });
}
// function 162045
Value w19215(const Call& c) { (void)c;   const Value file2_110535 = c.fn->held_()[0];  Value r4_110541 = c[0]; 
if (!truthy(get(r4_110541, NM(1328), SITE(174645)))) {
throw Thrown{({ Value t266899 = add(file2_110535, TX(67)); add(t266899, get(r4_110541, NM(2850), SITE(174646))); })};
}
return ({ const Value t266900 = r4_110541; invoke(t266900, NM(4028), SITE(174647), nullptr, uint32_t(0)); });
}
// function 162284
Value w19288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110738 = c[0]; 
return ({ const Value t267423 = ({ const Value t267421 = global(NM(50), SITE(175019)); ({ const Value t267422[] = {get(self, NM(219), SITE(175020))}; invoke(t267421, NM(1411), SITE(175021), t267422, uint32_t(1)); }); }); ({ const Value t267424[] = {Value(function(w19289, "", 2, {k2_110738, self}, 2)), Value(0.5)}; invoke(t267423, NM(132), SITE(175022), t267424, uint32_t(2)); }); });
}
// function 162579
Value w19317(const Call& c) { (void)c;     Value a2_110832 = c[0]; 
return listed({a2_110832, get(a2_110832, NM(7), SITE(175402))});
}
// screen 162948
Value w19338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110993 = c[0]; Value t_110994 = c[1]; Value X0_110995 = c[2]; Value Y0_110996 = c[3]; Value w_110997 = c[4]; Value h4_110998 = c[5]; 
(void)({ const Value t268222 = TX(14574); set(x_110993, NM(27), t268222, SITE(175720)); t268222; });
(void)({ const Value t268223 = G.INK8_5400; set(x_110993, NM(289), t268223, SITE(175721)); t268223; });
(void)({ const double t268224 = 2.0; set(x_110993, NM(290), Value(t268224), SITE(175722)); t268224; });
(void)({ const Value t268225 = x_110993; invoke(t268225, NM(119), SITE(175723), nullptr, uint32_t(0)); });
(void)({ const Value t268226 = x_110993; ({ const Value t268227[] = {X0_110995, Y0_110996, w_110997, h4_110998}; invoke(t268226, NM(120), SITE(175724), t268227, uint32_t(4)); }); });
(void)({ const Value t268228 = x_110993; invoke(t268228, NM(204), SITE(175725), nullptr, uint32_t(0)); });
(void)({ const Value t268229 = x_110993; invoke(t268229, NM(291), SITE(175726), nullptr, uint32_t(0)); });
(void)({ const Value t268230 = TX(14579); set(x_110993, NM(289), t268230, SITE(175727)); t268230; });
(void)({ const double t268231 = 0.8; set(x_110993, NM(290), Value(t268231), SITE(175728)); t268231; });
(void)({ const Value t268232 = x_110993; ({ const Value t268233[] = {add(X0_110995, Value(1.5)), add(Y0_110996, Value(1.5)), Value((num(w_110997) - 3.0)), Value((num(h4_110998) - 3.0))}; invoke(t268232, NM(637), SITE(175729), t268233, uint32_t(4)); }); });
if (!truthy(get(self, NM(2236), SITE(175730)))) {
return undefined;
}
Value a2_110999 = ({ const Value t268234 = G.U_21; ({ const Value t268235[] = {TX(2823), element(get(self, NM(13), SITE(175731)), 0.0)}; invoke(t268234, NM(267), SITE(175732), t268235, uint32_t(2)); }); }); Value b_111000 = ({ const Value t268236 = G.U_21; ({ const Value t268237[] = {TX(2826), element(get(self, NM(13), SITE(175733)), 1.0)}; invoke(t268236, NM(267), SITE(175734), t268237, uint32_t(2)); }); }); double one11_111001 = Jmax(num(a2_110999), num(b_111000)); Value tops2_111002 = (((one11_111001 / Jmin(num(a2_110999), num(b_111000))) < 2.2) ? listed({Value(one11_111001), Value(one11_111001)}) : listed({a2_110999, b_111000})); double max13_111003 = ({ Value t268241 = ({ const Value t268238 = get(get(self, NM(2236), SITE(175735)), NM(0), SITE(175736)); ({ const Value t268239[] = {Value((-1.0))}; invoke(t268238, NM(81), SITE(175737), t268239, uint32_t(1)); }); }); Jmax(num(t268241), num(({ const Value t268240 = get(get(self, NM(1137), SITE(175738)), NM(2005), SITE(175739)); truthy(t268240) ? t268240 : Value(0.0); }))); }); double axis_111004 = (less(h4_110998, Value(56.0), 1) ? 13.0 : 3.0); Value x02_111005 = add(X0_110995, Value(6.0)); double y12_111006 = (num(add(Y0_110996, h4_110998)) - axis_111004); double H7_111007 = ((num(h4_110998) - (less(h4_110998, Value(56.0), 1) ? 29.0 : 23.0)) - axis_111004); Value P15_111008 = Value(function(w19339, "P15", 3, {x02_111005, w_110997, Value(max13_111003), Value(y12_111006), Value(H7_111007), tops2_111002}, 2));
double step5_111010 = ((max13_111003 > 9000.0) ? 3000.0 : ((max13_111003 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t268242 = TX(11); set(x_110993, NM(31), t268242, SITE(175740)); t268242; });
(void)({ const Value t268244 = ({ const Value t268243[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t268243, uint32_t(2)); }); set(x_110993, NM(26), t268244, SITE(175741)); t268244; });
{ double r4_111023 = step5_111010;
for (; (r4_111023 < (max13_111003 * 0.97)); (void)(r4_111023 = (r4_111023 + step5_111010))) {
{
Value q2_111024 = element(({ const Value t268246[] = {Value(r4_111023), Value(0.0), Value(0.0)}; call(P15_111008, undefined, t268246, uint32_t(3)); }), 0.0);
(void)({ const Value t268247 = TX(14580); set(x_110993, NM(27), t268247, SITE(175742)); t268247; });
(void)({ const Value t268248 = x_110993; ({ const Value t268249[] = {q2_111024, Value((y12_111006 - H7_111007)), Value(1.0), Value(H7_111007)}; invoke(t268248, NM(46), SITE(175743), t268249, uint32_t(4)); }); });
if ((axis_111004 > 5.0)) {
{
(void)({ const Value t268250 = get(G.C_30, NM(215), SITE(175744)); set(x_110993, NM(27), t268250, SITE(175745)); t268250; });
(void)({ const Value t268251 = x_110993; ({ const Value t268252[] = {add(Value((r4_111023 / 1000.0)), TX(2580)), q2_111024, Value((y12_111006 + 9.0))}; invoke(t268251, NM(33), SITE(175746), t268252, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t268253 = TX(14581); set(x_110993, NM(27), t268253, SITE(175747)); t268253; });
(void)({ const Value t268254 = x_110993; ({ const Value t268255[] = {x02_111005, Value(y12_111006), Value((num(w_110997) - 12.0)), Value(1.0)}; invoke(t268254, NM(46), SITE(175748), t268255, uint32_t(4)); }); });
Value now4_111013 = f19342(get(self, NM(2057), SITE(175749))); Value was_111014 = (truthy(lengthOf(get(self, NM(1286), SITE(175751)), SITE(175752))) ? f19342(get(self, NM(1286), SITE(175750))) : Value(array()));
for (Walk t268256(listed({Value(1.0), Value(0.0)})); t268256.next();) { Value n3_111037 = t268256.now();
{
(void)f19341(({ const Value t268259 = ({ const Value t268257 = get(get(self, NM(2236), SITE(175753)), NM(0), SITE(175754)); ({ const Value t268258[] = {Value(function(w19345, "", 2, {self}, 2))}; invoke(t268257, NM(16), SITE(175755), t268258, uint32_t(1)); }); }); ({ const Value t268260[] = {Value(function(w19346, "", 1, {}, 2))}; invoke(t268259, NM(70), SITE(175756), t268260, uint32_t(1)); }); }), n3_111037, TX(14582), 1.0, x_110993, P15_111008);
if (truthy(lengthOf(was_111014, SITE(175757)))) {
(void)f19341(was_111014, n3_111037, (truthy(n3_111037) ? TX(14583) : TX(14584)), 1.0, x_110993, P15_111008);
}
(void)f19341(now4_111013, n3_111037, (truthy(n3_111037) ? get(G.C_30, NM(1110), SITE(175758)) : get(G.C_30, NM(1627), SITE(175759))), 1.8, x_110993, P15_111008);
}
}
Value live3_111015 = ({ const Value t268261 = get(self, NM(280), SITE(175760)); truthy(t268261) ? t268261 : Value(less(lengthOf(now4_111013, SITE(175761)), Value(4.0), 0)); }); Value best2_111016 = ({ const Value t268265 = ({ const bool t268262 = !truthy(live3_111015); !t268262 ? Value(t268262) : get(self, NM(2070), SITE(175762)); }); truthy(t268265) ? t268265 : ({ const Value t268263 = listed({Value(0.0), Value(1.0)}); ({ const Value t268264[] = {Value(function(w19347, "", 1, {now4_111013}, 2))}; invoke(t268263, NM(16), SITE(175763), t268264, uint32_t(1)); }); }); }); Value say6_111017 = Value(function(w19349, "say6", 2, {live3_111015, t_110994, tops2_111002, best2_111016, x_110993, Y0_110996, self}, 2));
(void)({ const Value t268266[] = {Value(1.0), add(({ const Value t268267[] = {Value(0.0), add(X0_110995, Value(7.0))}; call(say6_111017, undefined, t268267, uint32_t(2)); }), Value(7.0))}; call(say6_111017, undefined, t268266, uint32_t(2)); });
(void)({ const Value t268268 = TX(9); set(x_110993, NM(31), t268268, SITE(175764)); t268268; });
(void)({ const Value t268269 = get(G.C_30, NM(215), SITE(175765)); set(x_110993, NM(27), t268269, SITE(175766)); t268269; });
(void)({ const Value t268271 = ({ const Value t268270[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t268270, uint32_t(2)); }); set(x_110993, NM(26), t268271, SITE(175767)); t268271; });
(void)({ const Value t268272 = x_110993; ({ const Value t268273[] = {(!truthy(live3_111015) ? TX(8167) : (equal(get(get(self, NM(2201), SITE(175770)), NM(83), SITE(175771)), TX(558)) ? TX(2) : (less(get(t_110994, NM(38), SITE(175769)), Value(0.0), 1) ? glue({TX(14585), get(t_110994, NM(38), SITE(175768))}) : TX(14420)))), Value((num(add(X0_110995, w_110997)) - 7.0)), add(Y0_110996, Value(15.0))}; invoke(t268272, NM(33), SITE(175772), t268273, uint32_t(3)); }); });
if (!truthy(live3_111015)) {
for (Walk t268274(listed({Value(1.0), Value(0.0)})); t268274.next();) { Value n3_111051 = t268274.now();
{
Value p_111052 = ({ Arr* t268275 = array(2); spread(t268275, element(best2_111016, n3_111051)); t268275->push(n3_111051); const Value t268275r = call(P15_111008, undefined, t268275->a, uint32_t(t268275->n)); keep(t268275); t268275r; });
(void)({ const Value t268276 = get(G.C_30, NM(39), SITE(175773)); set(x_110993, NM(27), t268276, SITE(175774)); t268276; });
(void)({ const Value t268277 = x_110993; invoke(t268277, NM(119), SITE(175775), nullptr, uint32_t(0)); });
(void)({ const Value t268278 = x_110993; ({ Arr* t268279 = array(4); spread(t268279, p_111052); t268279->push(Value(2.1)); t268279->push(Value(0.0)); t268279->push(Value(G.TAU66_5398)); const Value t268279r = invoke(t268278, NM(275), SITE(175776), t268279->a, uint32_t(t268279->n)); keep(t268279); t268279r; }); });
(void)({ const Value t268280 = x_110993; invoke(t268280, NM(204), SITE(175777), nullptr, uint32_t(0)); });
if ((H7_111007 > 26.0)) {
{
(void)({ const Value t268282 = ({ const Value t268281[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t268281, uint32_t(2)); }); set(x_110993, NM(26), t268282, SITE(175778)); t268282; });
(void)({ const Value t268283 = TX(11); set(x_110993, NM(31), t268283, SITE(175779)); t268283; });
(void)({ const Value t268284 = x_110993; ({ const Value t268285[] = {Value(toStr(element(element(best2_111016, n3_111051), 0.0))), Value(({ Value t268286 = element(p_111052, 0.0); Jmin(num(t268286), (num(add(X0_110995, w_110997)) - 16.0)); })), ({ Value t268291 = element(p_111052, 1.0); add(t268291, Value(((({ Value t268288 = element(p_111052, 1.0); less(t268288, element(({ Arr* t268287 = array(2); spread(t268287, element(best2_111016, (1.0 - num(n3_111051)))); t268287->push(Value((1.0 - num(n3_111051)))); const Value t268287r = call(P15_111008, undefined, t268287->a, uint32_t(t268287->n)); keep(t268287); t268287r; }), 1.0), 1); }) || (!truthy(n3_111051) && ({ Value t268290 = element(p_111052, 1.0); equal(t268290, element(({ Arr* t268289 = array(2); spread(t268289, element(best2_111016, 1.0)); t268289->push(Value(1.0)); const Value t268289r = call(P15_111008, undefined, t268289->a, uint32_t(t268289->n)); keep(t268289); t268289r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t268284, NM(33), SITE(175780), t268285, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_110994, NM(0), SITE(175781)), Value(200.0), 1) && less(get(t_110994, NM(2002), SITE(175782)), Value(0.0), 1))) {
{
(void)({ const Value t268292 = get(G.C_30, NM(39), SITE(175783)); set(x_110993, NM(27), t268292, SITE(175784)); t268292; });
for (Walk t268293(listed({Value(1.0), Value(0.0)})); t268293.next();) { Value n3_111053 = t268293.now();
{
(void)({ const Value t268294 = x_110993; invoke(t268294, NM(119), SITE(175785), nullptr, uint32_t(0)); });
(void)({ const Value t268295 = x_110993; ({ Arr* t268296 = array(4); spread(t268296, ({ const Value t268297[] = {get(t_110994, NM(0), SITE(175786)), (truthy(n3_111053) ? get(t_110994, NM(1), SITE(175787)) : get(t_110994, NM(2002), SITE(175788))), n3_111053}; call(P15_111008, undefined, t268297, uint32_t(3)); })); t268296->push(Value(2.0)); t268296->push(Value(0.0)); t268296->push(Value(G.TAU66_5398)); const Value t268296r = invoke(t268295, NM(275), SITE(175789), t268296->a, uint32_t(t268296->n)); keep(t268296); t268296r; }); });
(void)({ const Value t268298 = x_110993; invoke(t268298, NM(204), SITE(175790), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t268299 = TX(13); set(x_110993, NM(31), t268299, SITE(175791)); t268299; });
return undefined;
}
// drums 163037
Value w19350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111054 = c[0]; 
const Value t268359 = get(self, NM(296), SITE(175829)); needObject(t268359); Value k_111055 = get(t268359, NM(152), SITE(175830)); Value X_111056 = get(t268359, NM(477), SITE(175831)); Value g_111057 = get(get(self, NM(296), SITE(175832)), NM(8), SITE(175833)); double R6_111058 = (G.DRUM_5399 * num(k_111055)); Value blur3_111059 = ({ const Value t268360[] = {Value(((num(({ const Value t268361 = get(self, NM(1110), SITE(175834)); truthy(t268361) ? t268361 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp26_5397, undefined, t268360, uint32_t(1)); }); double a0_111060 = ({ double t268363 = (-num(({ const Value t268362 = get(self, NM(474), SITE(175835)); truthy(t268362) ? t268362 : Value(0.0); }))); (t268363 / G.DRUM_5399); });
for (Walk t268364(get(self, NM(1177), SITE(175836))); t268364.next();) { Value a2_111061 = t268364.now();
{
Value c2_111062 = ({ const Value t268365[] = {get(a2_111061, NM(7), SITE(175837))}; call(X_111056, undefined, t268365, uint32_t(1)); }); Value y_111063 = add(add(g_111057, Value(R6_111058)), Value(0.6));
(void)({ const Value t268366 = x_111054; invoke(t268366, NM(35), SITE(175838), nullptr, uint32_t(0)); });
(void)({ const Value t268367 = x_111054; invoke(t268367, NM(119), SITE(175839), nullptr, uint32_t(0)); });
(void)({ const Value t268368 = x_111054; ({ const Value t268369[] = {c2_111062, y_111063, Value(R6_111058), Value(0.0), Value(G.TAU66_5398)}; invoke(t268368, NM(275), SITE(175840), t268369, uint32_t(5)); }); });
Value G22_111064 = ({ const Value t268370 = x_111054; ({ const Value t268371[] = {Value((num(c2_111062) - R6_111058)), Value((num(y_111063) - R6_111058)), add(c2_111062, Value(R6_111058)), add(y_111063, Value(R6_111058))}; invoke(t268370, NM(301), SITE(175841), t268371, uint32_t(4)); }); });
(void)({ const Value t268372 = G22_111064; ({ const Value t268373[] = {Value(0.0), TX(12152)}; invoke(t268372, NM(45), SITE(175842), t268373, uint32_t(2)); }); });
(void)({ const Value t268374 = G22_111064; ({ const Value t268375[] = {Value(0.5), TX(4319)}; invoke(t268374, NM(45), SITE(175843), t268375, uint32_t(2)); }); });
(void)({ const Value t268376 = G22_111064; ({ const Value t268377[] = {Value(1.0), TX(4198)}; invoke(t268376, NM(45), SITE(175844), t268377, uint32_t(2)); }); });
(void)({ const Value t268378 = G22_111064; set(x_111054, NM(27), t268378, SITE(175845)); t268378; });
(void)({ const Value t268379 = x_111054; invoke(t268379, NM(204), SITE(175846), nullptr, uint32_t(0)); });
(void)({ const Value t268380 = G.INK8_5400; set(x_111054, NM(289), t268380, SITE(175847)); t268380; });
(void)({ const double t268381 = 1.0; set(x_111054, NM(290), Value(t268381), SITE(175848)); t268381; });
(void)({ const Value t268382 = x_111054; invoke(t268382, NM(291), SITE(175849), nullptr, uint32_t(0)); });
(void)({ const Value t268383 = x_111054; invoke(t268383, NM(119), SITE(175850), nullptr, uint32_t(0)); });
(void)({ const Value t268384 = x_111054; ({ const Value t268385[] = {c2_111062, y_111063, Value((R6_111058 * 0.86)), Value(0.0), Value(G.TAU66_5398)}; invoke(t268384, NM(275), SITE(175851), t268385, uint32_t(5)); }); });
(void)({ const Value t268386 = TX(23); set(x_111054, NM(27), t268386, SITE(175852)); t268386; });
(void)({ const Value t268387 = x_111054; invoke(t268387, NM(204), SITE(175853), nullptr, uint32_t(0)); });
(void)({ const Value t268388 = glue({TX(14587), Value((0.75 * (1.0 - num(blur3_111059)))), TX(22)}); set(x_111054, NM(27), t268388, SITE(175854)); t268388; });
{ double n3_111065 = 0.0;
for (; (n3_111065 < 5.0); (n3_111065 = (n3_111065 + 1.0))) {
{
double u_111066 = (a0_111060 + (({ double t268390 = n3_111065; (t268390 * G.TAU66_5398); }) / 5.0));
(void)({ const Value t268391 = x_111054; invoke(t268391, NM(119), SITE(175855), nullptr, uint32_t(0)); });
(void)({ const Value t268392 = x_111054; ({ const Value t268393[] = {c2_111062, y_111063, Value((R6_111058 * 0.84)), Value(u_111066), Value((u_111066 + 0.42))}; invoke(t268392, NM(275), SITE(175856), t268393, uint32_t(5)); }); });
(void)({ const Value t268394 = x_111054; ({ const Value t268395[] = {c2_111062, y_111063, Value((R6_111058 * 0.5)), Value((u_111066 + 0.36)), Value((u_111066 + 0.06)), Value(true)}; invoke(t268394, NM(275), SITE(175857), t268395, uint32_t(6)); }); });
(void)({ const Value t268396 = x_111054; invoke(t268396, NM(277), SITE(175858), nullptr, uint32_t(0)); });
(void)({ const Value t268397 = x_111054; invoke(t268397, NM(204), SITE(175859), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_111059)) {
{
(void)({ const Value t268398 = x_111054; invoke(t268398, NM(119), SITE(175860), nullptr, uint32_t(0)); });
(void)({ const Value t268399 = x_111054; ({ const Value t268400[] = {c2_111062, y_111063, Value((R6_111058 * 0.84)), Value(0.0), Value(G.TAU66_5398)}; invoke(t268399, NM(275), SITE(175861), t268400, uint32_t(5)); }); });
(void)({ const Value t268401 = glue({TX(14587), Value((0.3 * num(blur3_111059))), TX(22)}); set(x_111054, NM(27), t268401, SITE(175862)); t268401; });
(void)({ const Value t268402 = x_111054; invoke(t268402, NM(204), SITE(175863), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t268403 = glue({TX(14588), Value((1.0 - (0.8 * num(blur3_111059)))), TX(22)}); set(x_111054, NM(289), t268403, SITE(175864)); t268403; });
(void)({ const double t268404 = Jmax(1.4, (0.035 * num(k_111055))); set(x_111054, NM(290), Value(t268404), SITE(175865)); t268404; });
(void)({ const Value t268405 = x_111054; invoke(t268405, NM(119), SITE(175866), nullptr, uint32_t(0)); });
(void)({ const Value t268406 = x_111054; ({ const Value t268407[] = {c2_111062, y_111063, Value((R6_111058 * 0.93)), Value((a0_111060 - 0.13)), Value((a0_111060 + 0.13))}; invoke(t268406, NM(275), SITE(175867), t268407, uint32_t(5)); }); });
(void)({ const Value t268408 = x_111054; invoke(t268408, NM(291), SITE(175868), nullptr, uint32_t(0)); });
(void)({ const Value t268409 = x_111054; invoke(t268409, NM(119), SITE(175869), nullptr, uint32_t(0)); });
(void)({ const Value t268410 = x_111054; ({ const Value t268411[] = {c2_111062, y_111063, Value((R6_111058 * 0.5)), Value(0.0), Value(G.TAU66_5398)}; invoke(t268410, NM(275), SITE(175870), t268411, uint32_t(5)); }); });
(void)({ const Value t268412 = TX(2783); set(x_111054, NM(27), t268412, SITE(175871)); t268412; });
(void)({ const Value t268413 = x_111054; invoke(t268413, NM(204), SITE(175872), nullptr, uint32_t(0)); });
if (less(get(self, NM(524), SITE(175873)), Value(0.04), 1)) {
{
(void)({ const Value t268414 = glue({TX(218), Value(double(i32((200.0 + (55.0 * num(get(self, NM(524), SITE(175874)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(524), SITE(175875)))))) | i32(0.0))), TX(14589), Value((0.85 * num(get(self, NM(524), SITE(175876))))), TX(22)}); set(x_111054, NM(27), t268414, SITE(175877)); t268414; });
(void)({ const Value t268415 = x_111054; invoke(t268415, NM(119), SITE(175878), nullptr, uint32_t(0)); });
(void)({ const Value t268416 = x_111054; ({ const Value t268417[] = {c2_111062, y_111063, Value((R6_111058 * 0.46)), Value(0.0), Value(G.TAU66_5398)}; invoke(t268416, NM(275), SITE(175879), t268417, uint32_t(5)); }); });
(void)({ const Value t268418 = x_111054; invoke(t268418, NM(204), SITE(175880), nullptr, uint32_t(0)); });
}
}
{ double n3_111067 = 0.0;
for (; (n3_111067 < 8.0); (n3_111067 = (n3_111067 + 1.0))) {
{
double u_111068 = (({ double t268420 = n3_111067; (t268420 * G.TAU66_5398); }) / 8.0);
(void)({ const Value t268421 = TX(14590); set(x_111054, NM(27), t268421, SITE(175881)); t268421; });
(void)({ const Value t268422 = x_111054; invoke(t268422, NM(119), SITE(175882), nullptr, uint32_t(0)); });
(void)({ const Value t268423 = x_111054; ({ const Value t268424[] = {add(c2_111062, Value(((std::cos(u_111068) * R6_111058) * 0.34))), add(y_111063, Value(((std::sin(u_111068) * R6_111058) * 0.34))), Value((R6_111058 * 0.09)), Value(0.0), Value(G.TAU66_5398)}; invoke(t268423, NM(275), SITE(175883), t268424, uint32_t(5)); }); });
(void)({ const Value t268425 = x_111054; invoke(t268425, NM(204), SITE(175884), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t268426 = x_111054; invoke(t268426, NM(119), SITE(175885), nullptr, uint32_t(0)); });
(void)({ const Value t268427 = x_111054; ({ const Value t268428[] = {c2_111062, y_111063, Value((R6_111058 * 0.13)), Value(0.0), Value(G.TAU66_5398)}; invoke(t268427, NM(275), SITE(175886), t268428, uint32_t(5)); }); });
(void)({ const Value t268429 = TX(2781); set(x_111054, NM(27), t268429, SITE(175887)); t268429; });
(void)({ const Value t268430 = x_111054; invoke(t268430, NM(204), SITE(175888), nullptr, uint32_t(0)); });
(void)({ const Value t268431 = G.INK8_5400; set(x_111054, NM(289), t268431, SITE(175889)); t268431; });
(void)({ const double t268432 = 0.8; set(x_111054, NM(290), Value(t268432), SITE(175890)); t268432; });
(void)({ const Value t268433 = x_111054; invoke(t268433, NM(291), SITE(175891), nullptr, uint32_t(0)); });
(void)({ const Value t268434 = x_111054; invoke(t268434, NM(40), SITE(175892), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hand7 163407
Value f19366(double u_111204, double l_111205, double w_111206, Value c2_111207, Value x_111196, Value a2_111197, Value b_111198, Value r4_111199) { Globals& G = *now_; if (missing(c2_111207)) c2_111207 = G.INK8_5400; 
(void)({ const Value t268839 = c2_111207; set(x_111196, NM(289), t268839, SITE(176194)); t268839; });
(void)({ const double t268840 = w_111206; set(x_111196, NM(290), Value(t268840), SITE(176195)); t268840; });
(void)({ const Value t268841 = x_111196; invoke(t268841, NM(119), SITE(176196), nullptr, uint32_t(0)); });
(void)({ const Value t268842 = x_111196; ({ const Value t268843[] = {a2_111197, b_111198}; invoke(t268842, NM(326), SITE(176197), t268843, uint32_t(2)); }); });
(void)({ const Value t268844 = x_111196; ({ const Value t268845[] = {add(a2_111197, Value(((std::sin((u_111204 * G.TAU66_5398)) * l_111205) * num(r4_111199)))), Value((num(b_111198) - ((std::cos((u_111204 * G.TAU66_5398)) * l_111205) * num(r4_111199))))}; invoke(t268844, NM(276), SITE(176198), t268845, uint32_t(2)); }); });
(void)({ const Value t268846 = x_111196; invoke(t268846, NM(291), SITE(176199), nullptr, uint32_t(0)); });
return undefined;
}
// ground 163657
Value w19386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_111287 = ({ const Value t269211 = ({ const Value t269210 = get(self, NM(4166), SITE(176536)); truthy(t269210) ? t269210 : ({ Value t269209 = G.LANDS3_4394; element(t269209, ({ const Value t269208 = get(get(self, NM(3843), SITE(176537)), NM(80), SITE(176538)); !t269208.none() ? t269208 : ({ Value t269205; t269205 = ({ const Value t269207 = ({ const Value t269206 = get(get(self, NM(3843), SITE(176539)), NM(500), SITE(176540)); if (t269206.none()) goto L269204; get(t269206, NM(104), SITE(176541)); }); if (t269207.none()) goto L269204; get(t269207, NM(80), SITE(176542)); }); L269204: t269205; }); })); }); }); truthy(t269211) ? t269211 : TX(3334); });
return ({ const Value t269214 = ({ Value t269213 = G.GROUNDS_5157; element(t269213, ({ const Value t269212 = get(element(G.SITES_4393, q2_111287), NM(749), SITE(176543)); truthy(t269212) ? t269212 : TX(52); })); }); truthy(t269214) ? t269214 : get(G.GROUNDS_5157, NM(1266), SITE(176544)); });
}
// function 164006
Value w19435(const Call& c) { (void)c;     Value f3_111557 = c[0]; Value i_111558 = c[1]; 
return ({ const Value t269845 = i_111558; set(f3_111557, NM(495), t269845, SITE(177097)); t269845; });
}
// well 164461
Value w19506(const Call& c) { Globals& G = *now_; (void)c;     Value n3_111936 = c[0]; 
return (less(n3_111936, Value(60.0), 1) ? G.GREEN8_5426 : (less(n3_111936, Value(30.0), 1) ? get(G.C_30, NM(32), SITE(177661)) : get(G.C_30, NM(24), SITE(177662))));
}
// drop 165997
Value w19622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272115 = self; invoke(t272115, NM(1140), SITE(179261), nullptr, uint32_t(0)); });
(void)({ const Value t272116 = get(self, NM(2115), SITE(179262)); invoke(t272116, NM(1140), SITE(179263), nullptr, uint32_t(0)); });
for (Walk t272117(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t272117.next();) { Value k_112469 = t272117.now();
(void)({ const Value t272118 = self; ({ const Value t272119[] = {k_112469, Value(0.0)}; invoke(t272118, NM(1173), SITE(179264), t272119, uint32_t(2)); }); });
}
(void)({ const Value t272120 = Value(object()); set(self, NM(2237), t272120, SITE(179265)); t272120; });
(void)({ const Value t272121 = self; invoke(t272121, NM(4187), SITE(179266), nullptr, uint32_t(0)); });
(void)({ const Value t272123 = ({ const Value t272122 = null; set(self, NM(653), t272122, SITE(179267)); t272122; }); set(self, NM(1574), t272123, SITE(179268)); t272123; });
(void)({ const Value t272124 = null; set(self, NM(1137), t272124, SITE(179269)); t272124; });
(void)({ const Value t272125 = null; set(self, NM(1305), t272125, SITE(179270)); t272125; });
return undefined;
}
// room 166028
Value w19626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112476 = c[0]; Value v_112477 = c[1]; Value q2_112478 = c[2]; Value T6_112479 = c[3]; Value h4_112480 = c[4]; 
Value C7_112481 = ({ Value t272146; t272146 = ({ const Value t272147 = get(get(self, NM(3843), SITE(179302)), NM(2528), SITE(179303)); if (t272147.none()) goto L272145; get(t272147, NM(1830), SITE(179304)); }); L272145: t272146; }); Value y_112482 = get(get(self, NM(150), SITE(179305)), NM(8), SITE(179306)); double half6_112483 = ({ double t272149 = ({ double t272148 = G.LANE_288; (t272148 * (num(get(q2_112478, NM(126), SITE(179307))) - 1.0)); }); (t272149 + G.HALF_290); }); bool shut3_112484 = less(get(q2_112478, NM(763), SITE(179308)), Value(0.02), 1); bool apart4_112485 = (!shut3_112484 && less(get(q2_112478, NM(1422), SITE(179309)), Value(1.0), 1));
Value r4_112486 = add(Value((-({ double t272151 = G.OURS_289; (t272151 - num(({ const Value t272150[] = {q2_112478}; call(G.nearOf_298, undefined, t272150, uint32_t(1)); }))); }))), h4_112480); double l_112487 = (({ Value t272153 = ({ const Value t272152[] = {q2_112478}; call(G.farOf_299, undefined, t272152, uint32_t(1)); }); (num(t272153) - G.OURS_289); }) - num(h4_112480));
if (shut3_112484) {
(void)(l_112487 = (half6_112483 - num(h4_112480)));
} else {
if (apart4_112485) {
{
if (less(y_112482, Value((half6_112483 + (num(get(q2_112478, NM(1422), SITE(179310))) / 2.0))), 0)) {
(void)(l_112487 = ((half6_112483 - num(h4_112480)) + 0.2));
} else {
(void)(r4_112486 = Value((num(add(add(Value(half6_112483), get(q2_112478, NM(1422), SITE(179311))), h4_112480)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t272157 = ({ Value t272155; t272155 = ({ const Value t272156 = C7_112481; if (t272156.none()) goto L272154; get(t272156, NM(81), SITE(179312)); }); L272154: t272155; }); !truthy(t272157) ? t272157 : Value(!apart4_112485); }))) {
{
Value m3_112492 = get(({ const Value t272158 = C7_112481; ({ const Value t272159[] = {s2_112476}; invoke(t272158, NM(81), SITE(179313), t272159, uint32_t(1)); }); }), NM(673), SITE(179314));
if (truthy(m3_112492)) {
{
(void)(r4_112486 = add(Value((-num(element(m3_112492, 0.0)))), h4_112480));
(void)(l_112487 = ({ double t272160 = l_112487; Jmax(t272160, (num(element(m3_112492, 1.0)) - num(h4_112480))); }));
}
}
}
}
Value w_112488 = ({ const Value t272161 = T6_112479; ({ const Value t272162[] = {s2_112476, v_112477, q2_112478}; invoke(t272161, NM(1985), SITE(179315), t272162, uint32_t(3)); }); });
double wr_112489 = (2.4 * num(({ const Value t272163 = T6_112479; ({ const Value t272164[] = {s2_112476, v_112477}; invoke(t272163, NM(640), SITE(179316), t272164, uint32_t(2)); }); }))); Value wl_112490 = Value((shut3_112484 ? ((half6_112483 - num(h4_112480)) - 0.08) : ({ double t272168 = l_112487; Jmax(t272168, ({ double t272167 = G.LANE_288; (t272167 * num(({ const Value t272165 = get(T6_112479, NM(1512), SITE(179317)); ({ const Value t272166[] = {s2_112476, v_112477}; invoke(t272165, NM(640), SITE(179318), t272166, uint32_t(2)); }); }))); })); })));
Value ends4_112491 = listed({Value(false), Value(shut3_112484)});
if (((!shut3_112484 && !equal(({ const Value t272169 = get(T6_112479, NM(1512), SITE(179319)); ({ const Value t272170[] = {s2_112476, Value((4.0 * std::fabs(num(v_112477))))}; invoke(t272169, NM(763), SITE(179320), t272170, uint32_t(2)); }); }), null)) && ({ double t272171 = ((half6_112483 - num(h4_112480)) - 0.08); less(Value(t272171), wl_112490, 2); }))) {
{
(void)(wl_112490 = Value(((half6_112483 - num(h4_112480)) - 0.08)));
(void)({ const bool t272172 = true; put(ends4_112491, Value(1.0), Value(t272172)); t272172; });
}
}
if (truthy(w_112488)) {
{
double a2_112493 = (2.4 * num(element(w_112488, 0.0))); Value b_112494 = ({ const Value t272173[] = {q2_112478, element(w_112488, 1.0)}; call(G.oursAt_297, undefined, t272173, uint32_t(2)); });
if ((a2_112493 >= wr_112489)) {
{
(void)(wr_112489 = a2_112493);
(void)({ const bool t272174 = true; put(ends4_112491, Value(0.0), Value(t272174)); t272174; });
}
}
if (less(b_112494, wl_112490, 2)) {
{
(void)(wl_112490 = b_112494);
(void)({ const bool t272175 = true; put(ends4_112491, Value(1.0), Value(t272175)); t272175; });
}
}
}
}
{
Value b_112495 = ({ const Value t272176 = self; ({ const Value t272177[] = {s2_112476, Value(1.0), T6_112479}; invoke(t272176, NM(1147), SITE(179321), t272177, uint32_t(3)); }); }); Value c2_112496 = ({ const Value t272178 = self; ({ const Value t272179[] = {s2_112476, Value((-1.0)), T6_112479}; invoke(t272178, NM(1147), SITE(179322), t272179, uint32_t(3)); }); });
if (truthy(b_112495)) {
{
double a2_112497 = ({ Value t272180 = r4_112486; (num(t272180) - num(get(b_112495, NM(8), SITE(179323)))); });
if ((wr_112489 <= (a2_112497 + 0.6))) {
{
(void)(wr_112489 = Jmax(wr_112489, a2_112497));
(void)({ const bool t272181 = true; put(ends4_112491, Value(0.0), Value(t272181)); t272181; });
}
}
}
}
if (truthy(({ const Value t272183 = ({ const Value t272182 = c2_112496; !truthy(t272182) ? t272182 : Value(!shut3_112484); }); !truthy(t272183) ? t272183 : Value(!apart4_112485); }))) {
{
Value a2_112498 = ({ double t272186 = (({ Value t272185 = ({ const Value t272184[] = {q2_112478}; call(G.farOf_299, undefined, t272184, uint32_t(1)); }); (num(t272185) - G.OURS_289); }) - num(h4_112480)); add(Value(t272186), get(c2_112496, NM(8), SITE(179324))); });
if (({ Value t272187 = wl_112490; less(t272187, Value((num(a2_112498) - 0.6)), 3); })) {
{
(void)(wl_112490 = Value(Jmin(num(wl_112490), num(a2_112498))));
(void)({ const bool t272188 = true; put(ends4_112491, Value(1.0), Value(t272188)); t272188; });
}
}
}
}
}
(void)(wr_112489 = ({ double t272189 = wr_112489; Jmin(Jmin(t272189, 0.0), num(add(r4_112486, Value(0.3)))); }));
return made(SHAPE(2709), {listed({r4_112486, Value(l_112487)}), listed({Value(wr_112489), wl_112490}), ends4_112491});
}
// strike 166373
Value w19649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112627 = c[0]; Value side8_112628 = c[1]; const Value t272792 = c[2]; needObject(t272792); Value v_112629 = get(t272792, NM(296), SITE(179862)); Value t272793 = get(t272792, NM(2689), SITE(179863)); if (t272793.undef()) t272793 = Value(1.7); Value hz_112630 = t272793; Value t272794 = get(t272792, NM(435), SITE(179864)); if (t272794.undef()) t272794 = Value(2.6); Value wb_112631 = t272794; Value t272795 = get(t272792, NM(2893), SITE(179865)); if (t272795.undef()) t272795 = Value(true); Value felt_112632 = t272795; 
Value soft9_112633 = ({ const Value t272796[] = {hz_112630, Value(0.9), Value(5.0)}; call(G.clamp33_5513, undefined, t272796, uint32_t(3)); }); double g_112634 = (less(get(self, NM(2516), SITE(179866)), Value(1.0), 0) ? 0.5 : 1.0); double a2_112635 = (({ double t272801 = ({ double t272799 = ({ double t272797 = G.SINK2_5528; (t272797 * Jpow((1.7 / num(soft9_112633)), 0.45)); }); (t272799 * num(({ const Value t272798[] = {d_112627}; call(G.clamp33_5513, undefined, t272798, uint32_t(1)); }))); }); (t272801 * num(({ const Value t272800[] = {Value(std::fabs(num(v_112629)))}; call(G.force_5531, undefined, t272800, uint32_t(1)); }))); }) * g_112634);
(void)({ const double t272802 = 0.0; set(self, NM(2516), Value(t272802), SITE(179867)); t272802; });
(void)({ const Value t272804 = ({ const Value t272803[] = {Value(1.2), wb_112631}; call(G.max12_5519, undefined, t272803, uint32_t(2)); }); set(self, NM(435), t272804, SITE(179868)); t272804; });
(void)({ const double t272808 = ({ double t272807 = ({ double t272805 = ((2.0 * num(G.PI10_5523)) * 2.6); (t272805 * Jpow((num(soft9_112633) / 1.7), 0.55)); }); (t272807 * (1.0 + (0.8 * num(({ const Value t272806[] = {Value(std::fabs(num(v_112629))), Value(25.0), Value(41.7)}; call(G.ease15_5514, undefined, t272806, uint32_t(3)); }))))); }); set(self, NM(4), Value(t272808), SITE(179869)); t272808; });
(void)({ const Value t272809 = get(self, NM(113), SITE(179870)); ({ const Value t272810[] = {made(SHAPE(2720), {Value(0.0), Value(a2_112635), side8_112628, get(self, NM(116), SITE(179871)), Value((truthy(felt_112632) ? ((0.35 + (0.45 * num(({ const Value t272811[] = {d_112627}; call(G.clamp33_5513, undefined, t272811, uint32_t(1)); })))) * (0.6 + (0.4 * g_112634))) : 0.0))}), made(SHAPE(2720), {get(self, NM(435), SITE(179872)), Value((a2_112635 * 0.85)), side8_112628, get(self, NM(61), SITE(179873)), Value((truthy(felt_112632) ? (((0.35 + (0.45 * num(({ const Value t272812[] = {d_112627}; call(G.clamp33_5513, undefined, t272812, uint32_t(1)); })))) * (0.6 + (0.4 * g_112634))) * 0.75) : 0.0))})}; invoke(t272809, NM(2), SITE(179874), t272810, uint32_t(2)); }); });
if (less(lengthOf(get(self, NM(113), SITE(179875)), SITE(179876)), Value(24.0), 1)) {
(void)({ const Value t272813 = get(self, NM(113), SITE(179877)); ({ const Value t272814[] = {Value(0.0), Value(2.0)}; invoke(t272813, NM(526), SITE(179878), t272814, uint32_t(2)); }); });
}
return undefined;
}
// function 166868
Value w19695(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value race2_112766 = c.fn->held_()[0];  Value m3_112767 = c[0]; 
return ({ const Value t273404 = ({ const Value t273400 = m3_112767; invoke(t273400, NM(3844), SITE(180571), nullptr, uint32_t(0)); }); !truthy(t273404) ? t273404 : ({ const Value t273401 = m3_112767; ({ const Value t273402[] = {Value(!!truthy(({ const Value t273403 = race2_112766; truthy(t273403) ? t273403 : get(get(self, NM(76), SITE(180572)), NM(1849), SITE(180573)); })))}; invoke(t273401, NM(766), SITE(180574), t273402, uint32_t(1)); }); }); });
}
// way 167224
Value w19724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112887 = c[0]; Value v_112888 = c[1]; Value was_112889 = c[2]; 
Value D11_112890 = get(self, NM(1098), SITE(181273)); Value f3_112891 = get(self, NM(710), SITE(181274)); Value note2_112892 = Value(function(w19725, "note2", 2, {self}, 2));
if (truthy(({ const Value t273996 = get(was_112889, NM(433), SITE(181275)); !truthy(t273996) ? t273996 : get(D11_112890, NM(639), SITE(181276)); }))) {
(void)({ const Value t273997[] = {TX(117), Value(5.0)}; call(note2_112892, undefined, t273997, uint32_t(2)); });
} else {
if (truthy(({ const Value t273998 = get(D11_112890, NM(3157), SITE(181277)); !truthy(t273998) ? t273998 : Value(!truthy(get(was_112889, NM(3915), SITE(181278)))); }))) {
{
(void)({ const Value t273999[] = {TX(14681), Value(4.5)}; call(note2_112892, undefined, t273999, uint32_t(2)); });
(void)({ Value t274005 = get(self, NM(473), SITE(181281)); ({ const Value t274004 = ({ const Value t274003 = ({ Value t274001; t274001 = ({ const Value t274002 = get(f3_112891, NM(779), SITE(181279)); if (t274002.none()) goto L274000; get(t274002, NM(83), SITE(181280)); }); L274000: t274001; }); truthy(t274003) ? t274003 : TX(54); }); set(t274005, NM(83), t274004, SITE(181282)); t274004; }); });
(void)({ Value t274011 = get(self, NM(473), SITE(181286)); ({ const Value t274010 = ({ const Value t274009 = ({ Value t274007; t274007 = ({ const Value t274008 = get(f3_112891, NM(779), SITE(181283)); if (t274008.none()) goto L274006; get(t274008, NM(103), SITE(181284)); }); L274006: t274007; }); !t274009.none() ? t274009 : get(self, NM(1911), SITE(181285)); }); set(t274011, NM(123), t274010, SITE(181287)); t274010; }); });
}
} else {
if (truthy(({ const Value t274013 = ({ const Value t274012 = get(was_112889, NM(3024), SITE(181288)); !truthy(t274012) ? t274012 : Value(!truthy(get(was_112889, NM(1188), SITE(181289)))); }); !truthy(t274013) ? t274013 : Value(!truthy(get(self, NM(143), SITE(181290)))); }))) {
{
if (!truthy(get(f3_112891, NM(779), SITE(181291)))) {
(void)({ const Value t274014[] = {TX(305), Value(3.5)}; call(note2_112892, undefined, t274014, uint32_t(2)); });
} else {
if (({ Value t274015 = get(D11_112890, NM(639), SITE(181292)); !equal(t274015, get(was_112889, NM(4217), SITE(181293))); })) {
(void)({ const Value t274016[] = {(truthy(get(D11_112890, NM(639), SITE(181294))) ? TX(2612) : TX(3559)), Value((truthy(get(D11_112890, NM(639), SITE(181295))) ? 2.3 : 2.0))}; call(note2_112892, undefined, t274016, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t274018 = ({ const Value t274017 = get(D11_112890, NM(664), SITE(181296)); !truthy(t274017) ? t274017 : Value(!truthy(get(was_112889, NM(1188), SITE(181297)))); }); !truthy(t274018) ? t274018 : Value(less(v_112888, Value(0.0), 1)); }))) {
(void)({ const Value t274019[] = {TX(1293), Value(3.0)}; call(note2_112892, undefined, t274019, uint32_t(2)); });
}
return undefined;
}
// function 167807
Value w19792(const Call& c) { (void)c;   const Value x_113044 = c.fn->held_()[0];  Value s2_113264 = c[0]; Value q3_113265 = c[1]; 
return add(s2_113264, f19786(q3_113265, x_113044));
}
// function 168343
Value w19839(const Call& c) { Globals& G = *now_; (void)c;     const Value t275798 = listOf(c[0]); Value w_113498 = element(t275798, 0.0); Value s2_113499 = element(t275798, 1.0); Value i_113500 = c[1]; 
return glue({TX(2861), ({ const Value t275799[] = {i_113500}; call(G.bars5_5577, undefined, t275799, uint32_t(1)); }), TX(14157), w_113498, TX(14810), s2_113499, TX(14812)});
}
// read 168520
Value w19869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113546 = c[0]; 
Value l_113547 = get(self, NM(3377), SITE(183465));
if (!truthy(lengthOf(l_113547, SITE(183466)))) {
return undefined;
}
Value i_113548 = ({ const Value t275972 = l_113547; ({ const Value t275973[] = {Value(function(w19870, "", 1, {}, 2))}; invoke(t275972, NM(711), SITE(183467), t275973, uint32_t(1)); }); });
if (less(i_113548, Value(0.0), 0)) {
(void)(i_113548 = ({ const Value t275974 = l_113547; ({ const Value t275975[] = {Value(function(w19871, "", 1, {self}, 2))}; invoke(t275974, NM(711), SITE(183468), t275975, uint32_t(1)); }); }));
}
if (less(i_113548, Value(0.0), 0)) {
(void)(i_113548 = Value(0.0));
}
const Value t275976 = listOf(element(l_113547, i_113548)); Value n3_113549 = element(t275976, 0.0); Value j_113550 = element(t275976, 1.0);
if (!truthy(({ const Value t275977 = j_113550; ({ const Value t275978[] = {ms_113546}; invoke(t275977, NM(681), SITE(183469), t275978, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t275979 = l_113547; ({ const Value t275980[] = {i_113548, Value(1.0)}; invoke(t275979, NM(526), SITE(183470), t275980, uint32_t(2)); }); });
if (equal(n3_113549, TX(2743))) {
(void)({ const Value t275981 = f5524(j_113550); set(self, NM(1137), t275981, SITE(183471)); t275981; });
} else {
(void)({ const Value t275982 = j_113550; put(get(self, NM(4253), SITE(183472)), n3_113549, t275982); t275982; });
}
(void)({ const Value t275983 = self; ({ const Value t275984[] = {n3_113549, j_113550}; invoke(t275983, NM(716), SITE(183473), t275984, uint32_t(2)); }); });
return undefined;
}
// function 168871
Value w19891(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_113723 = c.fn->held_()[0]; const Value c2_113726 = c.fn->held_()[1];  Value a2_113727 = c[0]; 
return ({ const Value t276389 = ({ const Value t276382 = G.LONG11_5584; ({ const Value t276383[] = {a2_113727}; invoke(t276382, NM(84), SITE(183821), t276383, uint32_t(1)); }); }); !truthy(t276389) ? t276389 : ({ const Value t276385 = ({ const Value t276384[] = {element(m3_113723, a2_113727)}; call(G.codes_5582, undefined, t276384, uint32_t(1)); }); ({ const Value t276386[] = {({ const Value t276387 = c2_113726; ({ const Value t276388[] = {Value(0.0), Value((-1.0))}; invoke(t276387, NM(74), SITE(183822), t276388, uint32_t(2)); }); })}; invoke(t276385, NM(443), SITE(183823), t276386, uint32_t(1)); }); }); });
}
// layout3 168881
Value w19894(const Call& c) { Globals& G = *now_; (void)c;     Value t276390 = c[0]; if (t276390.undef()) t276390 = Value(0.0); Value steer3_113730 = t276390; Value t276391 = c[1]; if (t276391.undef()) t276391 = Value(1.0); Value feet4_113731 = t276391; 
Value m3_113732 = element(G.STEERS_5590, steer3_113730); Value x_113733 = (equal(steer3_113730, Value(2.0)) ? TX(14880) : TX(14881));
return (equal(feet4_113731, Value(2.0)) ? ({ Obj* t276392 = object(10); copyInto(t276392, m3_113732); t276392->put(NM(2136), TX(14882)); t276392->put(NM(392), TX(14883)); t276392->put(NM(1512), TX(14884)); t276392->put(NM(2760), TX(11803)); t276392->put(NM(98), add(x_113733, TX(114))); t276392->put(NM(1756), add(x_113733, TX(2972))); t276392->put(NM(551), TX(5243)); t276392->put(NM(1012), TX(5239)); t276392->put(NM(1849), TX(5240)); Value{t276392}; }) : (equal(feet4_113731, Value(3.0)) ? ({ Obj* t276393 = object(9); copyInto(t276393, m3_113732); t276393->put(NM(2026), TX(5243)); t276393->put(NM(392), TX(14883)); t276393->put(NM(2136), TX(14882)); t276393->put(NM(1512), TX(14885)); t276393->put(NM(551), TX(11803)); t276393->put(NM(98), TX(14886)); t276393->put(NM(1012), TX(5239)); t276393->put(NM(1849), TX(5240)); Value{t276393}; }) : m3_113732));
}
// take 169829
Value w19969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value age2_114046 = c[0]; Value q2_114047 = c[1]; 
(void)f5527(self, age2_114046, q2_114047);
(void)({ const Value t277485 = get(q2_114047, NM(0), SITE(184850)); set(self, NM(4288), t277485, SITE(184851)); t277485; });
(void)({ const Value t277486 = get(q2_114047, NM(847), SITE(184852)); set(self, NM(4289), t277486, SITE(184853)); t277486; });
(void)({ Value t277488 = get(self, NM(302), SITE(184855)); ({ const Value t277487 = get(q2_114047, NM(38), SITE(184854)); set(t277488, NM(38), t277487, SITE(184856)); t277487; }); });
(void)({ const Value t277489 = get(q2_114047, NM(2026), SITE(184857)); set(self, NM(2026), t277489, SITE(184858)); t277489; });
(void)({ const Value t277490 = get(q2_114047, NM(392), SITE(184859)); set(self, NM(392), t277490, SITE(184860)); t277490; });
(void)({ const Value t277491 = get(q2_114047, NM(2033), SITE(184861)); set(self, NM(2033), t277491, SITE(184862)); t277491; });
return undefined;
}
// function 170005
Value w19985(const Call& c) { (void)c;     Value b_114114 = c[0]; 
return get(b_114114, NM(85), SITE(185178));
}
// tick 170222
Value w20004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114181 = c[0]; Value me_114182 = c[1]; 
Value W9_114183 = get(self, NM(219), SITE(185488)); Value m3_114184 = get(self, NM(1062), SITE(185489)); Value X_114185 = get(self, NM(1556), SITE(185490)); Value R6_114186 = get(self, NM(2165), SITE(185491));
if (truthy(({ const Value t277998 = get(self, NM(2596), SITE(185492)); !truthy(t277998) ? t277998 : Value((equal(get(W9_114183, NM(1912), SITE(185493)), TX(2396)) || equal(get(W9_114183, NM(1912), SITE(185494)), TX(644)))); }))) {
(void)({ const Value t277999 = self; ({ const Value t278000[] = {dt_114181}; invoke(t277999, NM(4296), SITE(185495), t278000, uint32_t(1)); }); });
} else {
if (equal(get(W9_114183, NM(1912), SITE(185496)), TX(2396))) {
{
(void)({ const Value t278001 = ((!truthy(get(W9_114183, NM(1567), SITE(185498))) && (std::fabs(num(get(m3_114184, NM(296), SITE(185499)))) < 0.3)) ? add(get(self, NM(780), SITE(185497)), dt_114181) : Value(0.0)); set(self, NM(780), t278001, SITE(185500)); t278001; });
if (({ Value t278002 = get(self, NM(780), SITE(185501)); less(t278002, Value(G.SHOWN2_5636), 1); })) {
(void)({ const Value t278003 = self; invoke(t278003, NM(2097), SITE(185502), nullptr, uint32_t(0)); });
}
}
} else {
if (equal(get(W9_114183, NM(1912), SITE(185503)), TX(644))) {
{
(void)({ const Value t278004 = self; const Value t278006 = get(t278004, NM(2211), SITE(185504)); const Value t278007 = add(t278006, dt_114181); set(t278004, NM(2211), t278007, SITE(185505)); t278007; });
(void)({ const double t278009 = ({ double t278008 = G.LAMPS8_5634; Jmin(t278008, double(i32((num(get(self, NM(2211), SITE(185506))) / 0.9)) | i32(0.0))); }); set(W9_114183, NM(197), Value(t278009), SITE(185507)); t278009; });
if ((!truthy(get(W9_114183, NM(2252), SITE(185508))) && (({ Value t278010 = get(m3_114184, NM(103), SITE(185509)); (num(t278010) - num(get(self, NM(123), SITE(185510)))); }) > 0.4))) {
(void)({ const bool t278011 = true; set(W9_114183, NM(2252), Value(t278011), SITE(185511)); t278011; });
}
if (({ Value t278013 = get(self, NM(2211), SITE(185512)); less(t278013, ({ double t278012 = (G.LAMPS8_5634 * 0.9); add(Value(t278012), get(self, NM(761), SITE(185513))); }), 1); })) {
{
(void)({ const Value t278014 = TX(2896); set(W9_114183, NM(1912), t278014, SITE(185514)); t278014; });
(void)({ const double t278015 = 0.0; set(W9_114183, NM(197), Value(t278015), SITE(185515)); t278015; });
(void)({ const double t278016 = 0.0; set(W9_114183, NM(174), Value(t278016), SITE(185516)); t278016; });
(void)({ const bool t278017 = true; set(self, NM(1127), Value(t278017), SITE(185517)); t278017; });
}
}
}
} else {
(void)({ const Value t278018 = W9_114183; const Value t278020 = get(t278018, NM(174), SITE(185518)); const Value t278021 = add(t278020, dt_114181); set(t278018, NM(174), t278021, SITE(185519)); t278021; });
}
}
}
for (Walk t278022(get(self, NM(3900), SITE(185520))); t278022.next();) { Value b_114192 = t278022.now();
{
(void)({ const Value t278023 = b_114192; const Value t278025 = get(t278023, NM(1154), SITE(185521)); const Value t278026 = add(t278025, Value(({ double t278030 = ({ Value t278029 = ({ const Value t278027[] = {Value((({ Value t278028 = get(b_114192, NM(1305), SITE(185522)); (num(t278028) - num(get(b_114192, NM(296), SITE(185523)))); }) / num(dt_114181))), Value(0.0), Value(25.0)}; call(G.clamp4_264, undefined, t278027, uint32_t(3)); }); (num(t278029) - num(get(b_114192, NM(1154), SITE(185524)))); }); (t278030 * Jmin(1.0, (num(dt_114181) * 12.0))); }))); set(t278023, NM(1154), t278026, SITE(185525)); t278026; });
double up6_114193 = (({ Value t278031 = get(b_114192, NM(296), SITE(185526)); (num(t278031) - num(get(b_114192, NM(1305), SITE(185527)))); }) / num(dt_114181));
(void)({ const Value t278032 = get(b_114192, NM(296), SITE(185528)); set(b_114192, NM(1305), t278032, SITE(185529)); t278032; });
(void)({ const Value t278039 = ({ Value t278038 = ({ const Value t278033 = get(b_114192, NM(654), SITE(185530)); truthy(t278033) ? t278033 : Value(0.0); }); add(t278038, Value(({ double t278037 = ({ Value t278036 = ({ const Value t278034[] = {Value(up6_114193), Value((-5.0)), Value(10.0)}; call(G.clamp4_264, undefined, t278034, uint32_t(3)); }); (num(t278036) - num(({ const Value t278035 = get(b_114192, NM(654), SITE(185531)); truthy(t278035) ? t278035 : Value(0.0); }))); }); (t278037 * Jmin(1.0, (num(dt_114181) * 4.0))); }))); }); set(b_114192, NM(654), t278039, SITE(185532)); t278039; });
(void)({ const Value t278047 = (truthy(({ const Value t278046 = ({ const Value t278045 = get(self, NM(1127), SITE(185534)); !truthy(t278045) ? t278045 : Value(({ Value t278044 = get(b_114192, NM(296), SITE(185535)); less(t278044, Value((0.5 * Jmin(26.0, num((truthy(get(b_114192, NM(142), SITE(185540))) ? ({ const Value t278041 = X_114185; ({ const Value t278042[] = {get(b_114192, NM(142), SITE(185536)), Value(({ Value t278043 = get(b_114192, NM(103), SITE(185537)); (num(t278043) - num(get(X_114185, NM(486), SITE(185538)))); }))}; invoke(t278041, NM(267), SITE(185539), t278042, uint32_t(2)); }); }) : Value(26.0)))))), 0); })); }); !truthy(t278046) ? t278046 : Value(less(get(b_114192, NM(654), SITE(185541)), Value(1.0), 0)); })) ? add(({ const Value t278040 = get(b_114192, NM(2024), SITE(185533)); truthy(t278040) ? t278040 : Value(0.0); }), dt_114181) : Value(0.0)); set(b_114192, NM(2024), t278047, SITE(185542)); t278047; });
}
}
Value A3_114187 = get(self, NM(292), SITE(185543));
double n3_114188 = 0.0; double front7_114189 = (-1000000000000.0); double back6_114190 = 1000000000000.0;
for (Walk t278048(get(self, NM(3900), SITE(185544))); t278048.next();) { Value b_114194 = t278048.now();
{
if (!truthy(get(b_114194, NM(1062), SITE(185545)))) {
{
(void)({ const Value t278049 = get(b_114194, NM(103), SITE(185546)); set(b_114194, NM(2039), t278049, SITE(185547)); t278049; });
(void)({ const Value t278050 = get(b_114194, NM(8), SITE(185548)); set(b_114194, NM(865), t278050, SITE(185549)); t278050; });
}
}
if ((equal(get(b_114194, NM(502), SITE(185550)), null) && !truthy(get(b_114194, NM(143), SITE(185551))))) {
{
(void)(front7_114189 = ({ double t278051 = front7_114189; Jmax(t278051, num(get(b_114194, NM(103), SITE(185552)))); }));
(void)(back6_114190 = ({ double t278052 = back6_114190; Jmin(t278052, num(get(b_114194, NM(103), SITE(185553)))); }));
}
}
}
}
(void)(back6_114190 = ({ double t278053 = back6_114190; Jmin(t278053, num(get(m3_114184, NM(103), SITE(185554)))); }));
if (({ double t278054 = front7_114189; (t278054 < back6_114190); })) {
(void)(front7_114189 = back6_114190);
}
if (truthy(({ const Value t278055 = get(m3_114184, NM(143), SITE(185555)); truthy(t278055) ? t278055 : Value(!equal(get(m3_114184, NM(502), SITE(185556)), null)); }))) {
(void)(front7_114189 = ({ double t278056 = front7_114189; Jmax(t278056, num(get(m3_114184, NM(103), SITE(185557)))); }));
}
Value L5_114191 = get(get(self, NM(1186), SITE(185558)), NM(117), SITE(185559));
for (Walk t278057(get(self, NM(3900), SITE(185560))); t278057.next();) { Value b_114195 = t278057.now();
(void)({ const Value t278059 = b_114195; put(A3_114187, Value(({ const double t278058 = n3_114188; n3_114188 = (t278058 + 1.0); t278058; })), t278059); t278059; });
}
for (Walk t278060(L5_114191); t278060.next();) { Value o_114196 = t278060.now();
{
(void)({ const Value t278061 = get(o_114196, NM(103), SITE(185561)); set(o_114196, NM(2039), t278061, SITE(185562)); t278061; });
(void)({ const Value t278062 = get(o_114196, NM(8), SITE(185563)); set(o_114196, NM(865), t278062, SITE(185564)); t278062; });
(void)({ const Value t278064 = o_114196; put(A3_114187, Value(({ const double t278063 = n3_114188; n3_114188 = (t278063 + 1.0); t278063; })), t278064); t278064; });
}
}
(void)({ const double t278065 = n3_114188; set(self, NM(126), Value(t278065), SITE(185565)); t278065; });
{ double i_114197 = 1.0;
for (; ({ double t278067 = i_114197; (t278067 < n3_114188); }); (i_114197 = (i_114197 + 1.0))) {
{
Value o_114198 = element(A3_114187, i_114197);
double j_114199 = (i_114197 - 1.0);
while (((j_114199 >= 0.0) && ({ Value t278068 = get(element(A3_114187, j_114199), NM(103), SITE(185566)); less(t278068, get(o_114198, NM(103), SITE(185567)), 1); }))) {
{
(void)({ double t278070 = (j_114199 + 1.0); ({ const Value t278069 = element(A3_114187, j_114199); put(A3_114187, Value(t278070), t278069); t278069; }); });
(j_114199 = (j_114199 - 1.0));
}
}
(void)({ const Value t278071 = o_114198; put(A3_114187, Value((j_114199 + 1.0)), t278071); t278071; });
}
} }
for (Walk t278072(get(self, NM(200), SITE(185568))); t278072.next();) { Value b_114200 = t278072.now();
(void)({ const Value t278073 = b_114200; ({ const Value t278074[] = {dt_114181, self}; invoke(t278073, NM(681), SITE(185569), t278074, uint32_t(2)); }); });
}
for (Walk t278075(R6_114186); t278075.next();) { Value b_114201 = t278075.now();
(void)({ const Value t278076 = b_114201; ({ const Value t278077[] = {dt_114181, self}; invoke(t278076, NM(681), SITE(185570), t278077, uint32_t(2)); }); });
}
(void)({ const Value t278078 = get(self, NM(1186), SITE(185571)); ({ const Value t278079[] = {dt_114181, self, Value(front7_114189), Value(back6_114190)}; invoke(t278078, NM(681), SITE(185572), t278079, uint32_t(4)); }); });
(void)(n3_114188 = 0.0);
for (Walk t278080(get(self, NM(3900), SITE(185573))); t278080.next();) { Value b_114202 = t278080.now();
(void)({ const Value t278082 = b_114202; put(A3_114187, Value(({ const double t278081 = n3_114188; n3_114188 = (t278081 + 1.0); t278081; })), t278082); t278082; });
}
for (Walk t278083(L5_114191); t278083.next();) { Value o_114203 = t278083.now();
{
if (({ Value t278084 = get(o_114203, NM(2039), SITE(185574)); equal(t278084, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t278085 = get(o_114203, NM(103), SITE(185575)); set(o_114203, NM(2039), t278085, SITE(185576)); t278085; });
(void)({ const Value t278086 = get(o_114203, NM(8), SITE(185577)); set(o_114203, NM(865), t278086, SITE(185578)); t278086; });
}
}
(void)({ const Value t278088 = o_114203; put(A3_114187, Value(({ const double t278087 = n3_114188; n3_114188 = (t278087 + 1.0); t278087; })), t278088); t278088; });
}
}
(void)({ const double t278090 = ({ const double t278089 = n3_114188; set(self, NM(126), Value(t278089), SITE(185579)); t278089; }); set(A3_114187, NM(82), Value(t278090), SITE(185580)); t278090; });
(void)({ const Value t278091 = self; const Value t278093 = get(t278091, NM(1164), SITE(185581)); const Value t278094 = add(t278093, Value(({ Value t278097 = ({ const Value t278095[] = {Value(({ Value t278096 = get(m3_114184, NM(8), SITE(185582)); (num(t278096) - num(get(self, NM(1164), SITE(185583)))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t278095, uint32_t(3)); }); (num(t278097) * Jmin(1.0, (num(dt_114181) * 1.1))); }))); set(t278091, NM(1164), t278094, SITE(185584)); t278094; });
(void)({ double t278099 = n3_114188; Value t278100 = (truthy(get(self, NM(1127), SITE(185586))) ? get(self, NM(3877), SITE(185585)) : Value(0.0)); Value t278101 = get(self, NM(4292), SITE(185587)); f5430(A3_114187, t278099, dt_114181, X_114185, t278100, t278101, ({ const double t278098 = (less(get(get(self, NM(219), SITE(185588)), NM(174), SITE(185589)), Value(3.0), 0) ? G.START4_5639 : G.NUDGE_5638); set(self, NM(735), Value(t278098), SITE(185590)); t278098; })); });
(void)({ const Value t278102 = self; ({ const Value t278103[] = {m3_114184}; invoke(t278102, NM(2057), SITE(185591), t278103, uint32_t(1)); }); });
if (truthy(get(self, NM(1127), SITE(185592)))) {
{
Value T6_114204 = get(self, NM(1579), SITE(185593)); Value F6_114205 = get(self, NM(3900), SITE(185594));
{ double i_114206 = 0.0;
for (; ({ double t278105 = i_114206; less(Value(t278105), lengthOf(F6_114205, SITE(185595)), 0); }); (i_114206 = (i_114206 + 1.0))) {
while ((({ Value t278106 = get(self, NM(986), SITE(185596)); less(t278106, lengthOf(T6_114204, SITE(185597)), 0); }) && ({ double t278110 = ({ Value t278107 = get(element(F6_114205, i_114206), NM(103), SITE(185598)); (num(t278107) - num(get(X_114185, NM(486), SITE(185599)))); }); (t278110 >= ({ double t278109 = ({ Value t278108 = get(self, NM(986), SITE(185600)); (num(t278108) * G.MARK3_5635); }); Jmin(t278109, num(get(X_114185, NM(85), SITE(185601)))); })); }))) {
(void)({ double t278116 = ({ const Value t278111 = self; const double t278113 = num(get(t278111, NM(986), SITE(185603))); const double t278114 = (t278113 + 1.0); set(t278111, NM(986), Value(t278114), SITE(185604)); t278113; }); ({ const Value t278115 = get(W9_114183, NM(174), SITE(185602)); put(T6_114204, Value(t278116), t278115); t278115; }); });
}
} }
}
}
if (truthy(get(self, NM(1127), SITE(185605)))) {
for (Walk t278117(get(self, NM(3900), SITE(185606))); t278117.next();) { Value b_114207 = t278117.now();
{
double v_114208 = (num(get(b_114207, NM(296), SITE(185607))) * 3.6);
if ((equal(get(b_114207, NM(502), SITE(185608)), null) && !truthy(get(b_114207, NM(143), SITE(185609))))) {
{
if (!less(get(b_114207, NM(13), SITE(185610)), Value(v_114208), 1)) {
(void)({ const double t278118 = v_114208; set(b_114207, NM(13), Value(t278118), SITE(185611)); t278118; });
}
if (truthy(get(b_114207, NM(2038), SITE(185612)))) {
continue;
}
double x_114209 = ({ Value t278119 = get(b_114207, NM(103), SITE(185613)); (num(t278119) - num(get(X_114185, NM(486), SITE(185614)))); }); double x02_114210 = ({ Value t278120 = get(b_114207, NM(2039), SITE(185615)); (num(t278120) - num(get(X_114185, NM(486), SITE(185616)))); });
if (less(Value(x_114209), get(X_114185, NM(85), SITE(185617)), 3)) {
{
(void)({ const double t278124 = ({ double t278123 = ({ Value t278121 = get(W9_114183, NM(174), SITE(185618)); (num(t278121) - (((x_114209 - num(get(X_114185, NM(85), SITE(185619)))) / Jmax(1.0, (x_114209 - x02_114210))) * num(dt_114181))); }); (t278123 + (truthy(({ const Value t278122 = get(b_114207, NM(1062), SITE(185620)); !truthy(t278122) ? t278122 : get(W9_114183, NM(2252), SITE(185621)); })) ? G.PENALTY_5637 : 0.0)); }); set(b_114207, NM(502), Value(t278124), SITE(185622)); t278124; });
(void)({ const Value t278125 = get(W9_114183, NM(174), SITE(185623)); set(b_114207, NM(732), t278125, SITE(185624)); t278125; });
if (truthy(get(self, NM(2596), SITE(185625)))) {
(void)({ const double t278126 = (Jround((num(get(b_114207, NM(502), SITE(185626))) * 10000.0)) / 10000.0); set(b_114207, NM(502), Value(t278126), SITE(185627)); t278126; });
}
}
} else {
if (less(get(b_114207, NM(2033), SITE(185628)), Value(0.0), 2)) {
{
(void)({ const Value t278128 = ((less(get(b_114207, NM(1286), SITE(185629)), Value(11.0), 1) || less(({ const Value t278127 = self; invoke(t278127, NM(61), SITE(185630), nullptr, uint32_t(0)); }), Value(0.3), 0)) ? TX(2934) : TX(1210)); set(b_114207, NM(143), t278128, SITE(185631)); t278128; });
(void)({ const Value t278129 = get(W9_114183, NM(174), SITE(185632)); set(b_114207, NM(3750), t278129, SITE(185633)); t278129; });
}
}
}
}
}
}
}
}
return undefined;
}
// tease 171060
Value w20048(const Call& c) { (void)c;      
return TX(14972);
}
// act 171438
Value w20171(const Call& c) { (void)c;     Value x_114405 = c[0]; Value k_114406 = c[1]; 
if (equal(k_114406, TX(15427))) {
(void)({ Value t278359 = get(x_114405, NM(116), SITE(185974)); ({ const double t278358 = ({ Value t278357 = get(x_114405, NM(116), SITE(185972)); ({ const double t278356 = ({ const double t278355 = 1.0; set(get(x_114405, NM(116), SITE(185970)), NM(2214), Value(t278355), SITE(185971)); t278355; }); set(t278357, NM(4299), Value(t278356), SITE(185973)); t278356; }); }); set(t278359, NM(2213), Value(t278358), SITE(185975)); t278358; }); });
}
return undefined;
}
// log 171468
Value w20180(const Call& c) { Globals& G = *now_; (void)c;     Value x_114414 = c[0]; Value k_114415 = c[1]; 
return glue({TX(15479), (equal(k_114415, TX(3990)) ? TX(15480) : (equal(k_114415, TX(15461)) ? glue({TX(15481), G.FOOT4_5659, TX(15482)}) : TX(15483)))});
}
// courseIn 172153
Value w20322(const Call& c) { Globals& G = *now_; (void)c;     Value id_114562 = c[0]; 
return ({ const Value t278492 = G.COURSES_5280; ({ const Value t278493[] = {Value(function(w20323, "", 1, {id_114562}, 2))}; invoke(t278492, NM(208), SITE(186246), t278493, uint32_t(1)); }); });
}
// sum3 172372
Value w20327(const Call& c) { (void)c;     Value a2_114569 = c[0]; 
return ({ const Value t278496 = a2_114569; ({ const Value t278497[] = {Value(function(w20328, "", 2, {}, 2)), Value(0.0)}; invoke(t278496, NM(132), SITE(186248), t278497, uint32_t(2)); }); });
}
// an 172376
Value w20332(const Call& c) { Globals& G = *now_; (void)c;     Value v_114576 = c[0]; 
return (looseEqual(v_114576, null) ? TX(3935) : ({ Value t278509 = (truthy(({ const Value t278505 = regex(TX(15905), ""); ({ const Value t278506[] = {({ const Value t278507[] = {v_114576}; call(G.sec5_5707, undefined, t278507, uint32_t(1)); })}; invoke(t278505, NM(72), SITE(186252), t278506, uint32_t(1)); }); })) ? TX(15903) : TX(15904)); add(t278509, ({ const Value t278508[] = {v_114576}; call(G.sec5_5707, undefined, t278508, uint32_t(1)); })); }));
}
// grown5 172533
Value w20356(const Call& c) { (void)c;     Value x_114631 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t278569 = get(x_114631, NM(127), SITE(186270)); !t278569.none() ? t278569 : Value(1.0); })))));
}
// function 173139
Value w20470(const Call& c) { (void)c;     Value q2_114842 = c[0]; 
return Value(!equal(get(q2_114842, NM(152), SITE(186557)), TX(766)));
}
// show3 173375
Value w20582(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114941 = c[0]; Value place9_114942 = c[1]; Value i_114943 = c[2]; Value what_114944 = c[3]; Value parts5_114945 = c[4]; Value hours2_114946 = c[5]; Value t279155 = c[6]; if (t279155.undef()) t279155 = null; Value botched_114947 = t279155; 
(void)({ const Value t279157 = made(SHAPE(2822), {place9_114942, i_114943, what_114944, parts5_114945, Value(Jround(num(({ const Value t279156[] = {Value((3.0 + (num(hours2_114946) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp40_5701, undefined, t279156, uint32_t(3)); })))), botched_114947}); set(s2_114941, NM(233), t279157, SITE(186715)); t279157; });
return undefined;
}
// broke 173865
Value w20642(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115132 = c[0]; 
(void)({ const Value t279856[] = {s2_115132}; call(G.free2_5893, undefined, t279856, uint32_t(1)); });
(void)({ const Value t279857[] = {({ const Value t279858[] = {s2_115132}; call(G.hopeless_5903, undefined, t279858, uint32_t(1)); }), TX(16097)}; call(G.need2_5892, undefined, t279857, uint32_t(2)); });
Value keep4_115133 = element(({ const Value t279861 = ({ const Value t279859 = get(s2_115132, NM(1508), SITE(187190)); ({ const Value t279860[] = {Value(function(w20643, "", 1, {}, 2))}; invoke(t279859, NM(70), SITE(187191), t279860, uint32_t(1)); }); }); ({ const Value t279862[] = {Value(function(w20644, "", 2, {}, 2))}; invoke(t279861, NM(78), SITE(187192), t279862, uint32_t(1)); }); }), 0.0);
(void)({ const Value t279865 = ({ const Value t279863 = get(s2_115132, NM(1508), SITE(187193)); ({ const Value t279864[] = {Value(function(w20645, "", 1, {keep4_115133}, 2))}; invoke(t279863, NM(70), SITE(187194), t279864, uint32_t(1)); }); }); set(s2_115132, NM(1508), t279865, SITE(187195)); t279865; });
(void)({ const Value t279866 = null; set(s2_115132, NM(2174), t279866, SITE(187196)); t279866; });
if (truthy(get(s2_115132, NM(364), SITE(187197)))) {
(void)({ Value t279868 = get(s2_115132, NM(364), SITE(187198)); ({ const Value t279867 = Value(array()); set(t279868, NM(2183), t279867, SITE(187199)); t279867; }); });
}
if (less(get(s2_115132, NM(2105), SITE(187200)), Value(0.0), 0)) {
(void)f5762(s2_115132, Value((-num(get(s2_115132, NM(2105), SITE(187201))))), TX(3352));
}
(void)({ const Value t279869[] = {s2_115132, Value((-20.0))}; call(G.known3_5786, undefined, t279869, uint32_t(2)); });
(void)({ Value t279872 = get(s2_115132, NM(2142), SITE(187202)); ({ const Value t279871 = add(({ const Value t279870[] = {s2_115132}; call(G.stamp2_5819, undefined, t279870, uint32_t(1)); }), Value(40.0)); set(t279872, NM(4326), t279871, SITE(187203)); t279871; }); });
(void)({ Value t279875 = get(s2_115132, NM(2142), SITE(187206)); ({ const Value t279874 = add(({ const Value t279873 = get(get(s2_115132, NM(2142), SITE(187204)), NM(2146), SITE(187205)); truthy(t279873) ? t279873 : Value(0.0); }), Value(1.0)); set(t279875, NM(2146), t279874, SITE(187207)); t279874; }); });
(void)({ const Value t279876[] = {s2_115132, TX(16098), TX(3029)}; call(G.note_5782, undefined, t279876, uint32_t(3)); });
return undefined;
}
// function 173869
Value w20645(const Call& c) { (void)c;   const Value keep4_115133 = c.fn->held_()[0];  Value c2_115137 = c[0]; 
return ({ const Value t279878 = get(c2_115137, NM(2321), SITE(187209)); truthy(t279878) ? t279878 : Value((equal(c2_115137, keep4_115133) && (f5766(keep4_115133) < 1500.0))); });
}
// buildPrice 175189
Value w20736(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115341 = c[0]; 
return ({ const Value t280549[] = {Value(({ double t280554 = ({ double t280552 = (num(get(({ Value t280550 = G.CARS6_5716; element(t280550, get(c2_115341, NM(495), SITE(187782))); }), NM(2133), SITE(187783))) * 0.18); (t280552 + (num(get(({ Value t280551 = G.CARS6_5716; element(t280551, get(c2_115341, NM(495), SITE(187784))); }), NM(476), SITE(187785))) * 0.1)); }); (t280554 + (num(get(({ Value t280553 = G.CARS6_5716; element(t280553, get(c2_115341, NM(495), SITE(187786))); }), NM(2263), SITE(187787))) * 0.25)); }))}; call(G.round52_5706, undefined, t280549, uint32_t(1)); });
}
// function 175420
Value w20772(const Call& c) { (void)c;     Value x_115417 = c[0]; 
return get(x_115417, NM(806), SITE(188076));
}
// function 175542
Value w20850(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115541 = c.fn->held_()[0]; const Value c2_115544 = c.fn->held_()[1]; const Value off3_115576 = c.fn->held_()[2];  Value h4_115580 = c[0]; 
Value have3_115581 = ({ const Value t281704 = ({ const Value t281703 = get(s2_115541, NM(3406), SITE(188964)); truthy(t281703) ? t281703 : Value(array()); }); ({ const Value t281705[] = {get(h4_115580, NM(126), SITE(188965))}; invoke(t281704, NM(443), SITE(188966), t281705, uint32_t(1)); }); });
return ({ const Value t281706[] = {get(h4_115580, NM(91), SITE(188967)), listed({TX(774), get(c2_115544, NM(80), SITE(188968)), get(h4_115580, NM(126), SITE(188969))}), made(SHAPE(2882), {get(h4_115580, NM(126), SITE(188970)), (truthy(have3_115581) ? Value(0.0) : get(h4_115580, NM(743), SITE(188971))), ({ const Value t281708 = glue({({ const Value t281707 = get(h4_115580, NM(742), SITE(188972)); truthy(t281707) ? t281707 : TX(2); }), (truthy(have3_115581) ? TX(16577) : TX(2))}); invoke(t281708, NM(328), SITE(188973), nullptr, uint32_t(0)); }), off3_115576})}; call(G.ch_5962, undefined, t281706, uint32_t(3)); });
}
// function 175596
Value w20888(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115634 = c.fn->held_()[0];  Value k2_115645 = c[0]; 
return (equal(k2_115645, TX(280)) ? ({ const Value t281936[] = {get(c2_115634, NM(495), SITE(189233)), TX(16652), get(G.SAW_5887, NM(390), SITE(189234))}; call(G.by2_5733, undefined, t281936, uint32_t(3)); }) : element(G.SAW_5887, k2_115645));
}
// function 175612
Value w20900(const Call& c) { (void)c;     Value x_115664 = c[0]; 
return element(x_115664, 1.0);
}
// par 175644
Value w20911(const Call& c) { Globals& G = *now_; (void)c;     Value i_115679 = c[0]; 
return element(get(element(G.T5_5721, i_115679), NM(2021), SITE(189341)), 2.0);
}
// function 175663
Value w20920(const Call& c) { (void)c;   const Value n3_115697 = c.fn->held_()[0];  Value x_115698 = c[0]; 
return Value(!equal(get(x_115698, NM(126), SITE(189361)), n3_115697));
}
// leave 175800
Value w20958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_115721 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t282289 = get(self, NM(3849), SITE(189636)); needObject(t282289); Value S44_115781 = get(t282289, NM(846), SITE(189637)); Value host5_115782 = get(t282289, NM(2414), SITE(189638)); Value r4_115783 = get(S44_115781, NM(680), SITE(189639)); Value t_115784 = get(host5_115782, NM(219), SITE(189640));
if (truthy(({ const bool t282290 = !truthy(r4_115783); t282290 ? Value(t282290) : get(r4_115783, NM(143), SITE(189641)); }))) {
return undefined;
}
if (truthy(get(r4_115783, NM(474), SITE(189642)))) {
{
Value q2_115785 = ({ const Value t282291 = self; ({ const Value t282292[] = {r4_115783, t_115784}; invoke(t282291, NM(4335), SITE(189643), t282292, uint32_t(2)); }); });
(void)({ const bool t282293 = true; set(r4_115783, NM(143), Value(t282293), SITE(189644)); t282293; });
if (truthy(q2_115785)) {
(void)({ const Value t282294 = self; ({ const Value t282295[] = {r4_115783, q2_115785}; invoke(t282294, NM(699), SITE(189645), t282295, uint32_t(2)); }); });
}
(void)({ const Value t282296 = get(self, NM(3849), SITE(189646)); invoke(t282296, NM(4337), SITE(189647), nullptr, uint32_t(0)); });
return ({ const Value t282297 = self; invoke(t282297, NM(40), SITE(189648), nullptr, uint32_t(0)); });
}
}
if (truthy(get(r4_115783, NM(695), SITE(189649)))) {
{
(void)({ const Value t282298 = self; ({ const Value t282299[] = {r4_115783, t_115784}; invoke(t282298, NM(1972), SITE(189650), t282299, uint32_t(2)); }); });
Value km_115786 = ({ const Value t282300 = self; ({ const Value t282301[] = {r4_115783}; invoke(t282300, NM(57), SITE(189651), t282301, uint32_t(1)); }); });
if (truthy(({ const bool t282308 = ((less(km_115786, Value(0.3), 1) || less(get(r4_115783, NM(2305), SITE(189652)), Value(0.2), 1)) || (({ Value t282302 = get(r4_115783, NM(4338), SITE(189653)); !equal(t282302, ({ 0.0; undefined; })); }) && ({ Value t282303 = get(t_115784, NM(2000), SITE(189654)); less(t282303, Value((num(get(get(r4_115783, NM(1137), SITE(189655)), NM(2000), SITE(189656))) - 1.0)), 0); }))); t282308 ? Value(t282308) : ({ const Value t282307 = ({ const Value t282306 = ({ const Value t282304[] = {get(get(r4_115783, NM(1137), SITE(189657)), NM(495), SITE(189658))}; call(G.doomOf_133, undefined, t282304, uint32_t(1)); }); !truthy(t282306) ? t282306 : ({ const Value t282305[] = {get(get(self, NM(3849), SITE(189659)), NM(846), SITE(189660)), r4_115783}; call(G.settled_5983, undefined, t282305, uint32_t(2)); }); }); !truthy(t282307) ? t282307 : Value(less(get(t_115784, NM(2007), SITE(189661)), Value(0.0), 2)); }); }))) {
(void)({ const Value t282309 = self; ({ const Value t282310[] = {r4_115783, made(SHAPE(2909), {km_115786, get(r4_115783, NM(2305), SITE(189662)), get(r4_115783, NM(2247), SITE(189663)), get(r4_115783, NM(4338), SITE(189664)), Value((truthy(get(r4_115783, NM(126), SITE(189667))) ? ({ Value t282311 = get(r4_115783, NM(203), SITE(189665)); (num(t282311) / num(get(r4_115783, NM(126), SITE(189666)))); }) : 0.0)), get(t_115784, NM(2000), SITE(189668)), get(t_115784, NM(2007), SITE(189669)), get(t_115784, NM(1844), SITE(189670)), Value((less(get(t_115784, NM(2138), SITE(189671)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115784, NM(2244), SITE(189672)), Value(0.0), 1)), ({ Arr* t282312 = array(1); spread(t282312, get(r4_115783, NM(2122), SITE(189673))); Value{t282312}; }), get(self, NM(104), SITE(189674))})}; invoke(t282309, NM(699), SITE(189675), t282310, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t282316 = !truthy(get(r4_115783, NM(2235), SITE(189676))); !t282316 ? Value(t282316) : ({ const bool t282315 = less(get(t_115784, NM(1912), SITE(189677)), Value(1.0), 3); t282315 ? Value(t282315) : ({ const Value t282313 = self; ({ const Value t282314[] = {r4_115783, t_115784}; invoke(t282313, NM(159), SITE(189678), t282314, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t282317 = self; ({ const Value t282318[] = {r4_115783, ({ const Value t282319 = self; ({ const Value t282320[] = {t_115784}; invoke(t282319, NM(2071), SITE(189679), t282320, uint32_t(1)); }); })}; invoke(t282317, NM(699), SITE(189680), t282318, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t282325 = ({ const Value t282321 = get(r4_115783, NM(695), SITE(189681)); !truthy(t282321) ? t282321 : Value(!truthy(get(r4_115783, NM(2235), SITE(189682)))); }); !truthy(t282325) ? t282325 : ({ Value t282323; t282323 = ({ const Value t282324 = get(r4_115783, NM(147), SITE(189683)); if (t282324.none()) goto L282322; get(t282324, NM(1620), SITE(189684)); }); L282322: t282323; }); }))) {
(void)({ const Value t282326 = (truthy(get(get(r4_115783, NM(147), SITE(189685)), NM(104), SITE(189686))) ? TX(16711) : TX(16712)); set(_Runs_115721->v, NM(1634), t282326, SITE(189687)); t282326; });
}
(void)({ const bool t282327 = true; set(r4_115783, NM(143), Value(t282327), SITE(189688)); t282327; });
(void)({ const Value t282328 = self; invoke(t282328, NM(40), SITE(189689), nullptr, uint32_t(0)); });
return undefined;
}
// blow2 177246
Value w21116(const Call& c) { (void)c;     Value t_116205 = c[0]; Value hits2_116206 = c[1]; Value a2_116207 = c[2]; 
return Value((num(a2_116207) * num(({ const Value t283452 = global(NM(14), SITE(190959)); ({ Arr* t283453 = array(2); t283453->push(Value(1.0)); spread(t283453, ({ const Value t283454 = hits2_116206; ({ const Value t283455[] = {Value(function(w21117, "", 1, {t_116205}, 2))}; invoke(t283454, NM(16), SITE(190960), t283455, uint32_t(1)); }); })); const Value t283453r = invoke(t283452, NM(134), SITE(190961), t283453->a, uint32_t(t283453->n)); keep(t283453); t283453r; }); }))));
}
// lift 177317
Value w21151(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_6090;
}
// function 178094
Value w21229(const Call& c) { (void)c;     Value c2_116436 = c[0]; 
return ({ const Value t284066 = c2_116436; ({ const Value t284067[] = {TX(4255), Value(function(w21230, "", 1, {c2_116436}, 2))}; invoke(t284066, NM(2431), SITE(191341), t284067, uint32_t(2)); }); });
}
// function 178277
Value w21264(const Call& c) { (void)c;     const Value t284285 = listOf(c[0]); Value t_116544 = element(t284285, 0.0); Value w_116545 = element(t284285, 1.0); Value q2_116546 = element(t284285, 2.0); 
return listed({t_116544, (equal(w_116545, TX(3159)) ? TX(3158) : (equal(w_116545, TX(1399)) ? TX(3635) : w_116545)), q2_116546});
}
// function 178309
Value w21270(const Call& c) { (void)c;   const Value i_116552 = c.fn->held_()[0]; const Value s2_116558 = c.fn->held_()[1];  Value p2_116565 = c[0]; 
return f2035(p2_116565, i_116552, ({ Obj* t284307 = object(2); t284307->put(NM(239), Value(0.0)); copyInto(t284307, s2_116558); Value{t284307}; }));
}
// function 178378
Value w21279(const Call& c) { (void)c;   const Value x_116582 = c.fn->held_()[0]; const Value t_116584 = c.fn->held_()[1];  Value p_116585 = c[0]; 
(void)({ const Value t284341 = p_116585; ({ const Value t284342[] = {add(x_116582, Value(0.3)), Value(1.36), Value(function(w21280, "", 1, {t_116584}, 2)), Value((-0.5)), Value(0.95)}; invoke(t284341, NM(664), SITE(191588), t284342, uint32_t(5)); }); });
(void)({ const Value t284343 = p_116585; ({ const Value t284344[] = {add(x_116582, Value(0.52)), Value(1.02), Value(function(w21281, "", 1, {}, 2))}; invoke(t284343, NM(664), SITE(191589), t284344, uint32_t(3)); }); });
(void)({ const Value t284345 = p_116585; ({ const Value t284346[] = {listed({listed({add(x_116582, Value(0.54)), Value(1.36)}), listed({add(x_116582, Value(0.54)), Value(1.12)})}), TX(16924), Value(0.012)}; invoke(t284345, NM(117), SITE(191590), t284346, uint32_t(3)); }); });
return undefined;
}
// function 179084
Value w21413(const Call& c) { (void)c;   Box* s2_116800 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116800->v = Value(Jmod((num(s2_116800->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179138
Value w21422(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116810 = c.fn->held_()[0]; const Value s2_116811 = c.fn->held_()[1];  Value p2_116813 = c[0]; 
(void)({ const Value t284973 = p2_116813; ({ const Value t284974[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t284975 = p2_116813; ({ const Value t284976[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2715)}), listed({Value(0.3), TX(16975)}), listed({Value(1.0), TX(5805)})}; invoke(t284975, NM(127), SITE(192107), t284976, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t284973, NM(61), SITE(192108), t284974, uint32_t(7)); }); });
(void)({ const Value t284977 = p2_116813; ({ const Value t284978[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16976), TX(16977), Value(0.01)}; invoke(t284977, NM(61), SITE(192109), t284978, uint32_t(7)); }); });
(void)({ const Value t284979 = p2_116813; ({ const Value t284980[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16978), TX(4459), Value(0.008)}; invoke(t284979, NM(61), SITE(192110), t284980, uint32_t(7)); }); });
(void)({ const Value t284981 = p2_116813; ({ const Value t284982[] = {Value(0.49), Value(0.765), Value(0.033), TX(16978)}; invoke(t284981, NM(171), SITE(192111), t284982, uint32_t(4)); }); });
(void)({ const Value t284983 = p2_116813; ({ const Value t284984[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_116810) * (truthy(get(s2_116811, NM(1717), SITE(192112))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_116810) * (truthy(get(s2_116811, NM(1717), SITE(192113))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_6141, Value(0.008)}; invoke(t284983, NM(117), SITE(192114), t284984, uint32_t(3)); }); });
(void)({ const Value t284985 = p2_116813; ({ const Value t284986[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_116811, NM(1717), SITE(192115))) ? TX(12224) : TX(16979)), Value(0.0)}; invoke(t284985, NM(171), SITE(192116), t284986, uint32_t(5)); }); });
(void)({ const Value t284987 = p2_116813; ({ const Value t284988[] = {Value(0.3), Value(0.38), Value(0.22), TX(1864)}; invoke(t284987, NM(171), SITE(192117), t284988, uint32_t(4)); }); });
(void)({ const Value t284989 = p2_116813; ({ const Value t284990[] = {Value(0.3), Value(0.38), Value(0.175), TX(16980)}; invoke(t284989, NM(171), SITE(192118), t284990, uint32_t(4)); }); });
(void)({ const Value t284991 = get(p2_116813, NM(7), SITE(192119)); invoke(t284991, NM(35), SITE(192120), nullptr, uint32_t(0)); });
(void)({ const Value t284992 = get(p2_116813, NM(7), SITE(192121)); invoke(t284992, NM(119), SITE(192122), nullptr, uint32_t(0)); });
(void)({ const Value t284993 = get(p2_116813, NM(7), SITE(192123)); ({ const Value t284994[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU75_6137}; invoke(t284993, NM(275), SITE(192124), t284994, uint32_t(5)); }); });
(void)({ const Value t284995 = get(p2_116813, NM(7), SITE(192125)); invoke(t284995, NM(121), SITE(192126), nullptr, uint32_t(0)); });
if (truthy(get(s2_116811, NM(1717), SITE(192127)))) {
(void)({ const Value t284996 = p2_116813; ({ const Value t284997[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_116810) * 5.0))))), TX(16981), Value(0.0)}; invoke(t284996, NM(61), SITE(192128), t284997, uint32_t(6)); }); });
}
double a2_116814 = (truthy(get(s2_116811, NM(1717), SITE(192129))) ? (num(t_116810) * 5.4) : 0.6);
for (Walk t284998(listed({listed({Value(0.0), TX(4141)}), listed({Value(1.0), TX(4525)}), listed({Value(2.0), TX(4577)}), listed({Value(3.0), TX(4523)})})); t284998.next();) { const Value t284999 = listOf(t284998.now()); Value n3_116815 = element(t284999, 0.0); Value c2_116816 = element(t284999, 1.0);
(void)({ const Value t285000 = p2_116813; ({ const Value t285001[] = {Value((0.3 + (0.1 * std::cos((a2_116814 + (num(n3_116815) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_116814 + (num(n3_116815) * 1.6)))))), Value(0.07), Value(0.045), c2_116816, Value(0.0)}; invoke(t285000, NM(549), SITE(192130), t285001, uint32_t(6)); }); });
}
if (truthy(get(s2_116811, NM(2396), SITE(192131)))) {
(void)({ const Value t285002 = p2_116813; ({ const Value t285003[] = {Value((0.3 + (0.1 * std::cos((a2_116814 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_116814 + 3.0))))), Value(function(w21423, "", 1, {}, 2)), Value(a2_116814)}; invoke(t285002, NM(664), SITE(192132), t285003, uint32_t(4)); }); });
}
(void)({ const Value t285004 = get(p2_116813, NM(7), SITE(192133)); invoke(t285004, NM(40), SITE(192134), nullptr, uint32_t(0)); });
(void)({ const Value t285005 = p2_116813; ({ const Value t285006[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1910), Value(0.016)}; invoke(t285005, NM(275), SITE(192135), t285006, uint32_t(7)); }); });
(void)({ const Value t285007 = p2_116813; ({ const Value t285008[] = {TX(16982), Value(0.3), Value(0.06), Value(0.035), TX(4430)}; invoke(t285007, NM(174), SITE(192136), t285008, uint32_t(5)); }); });
return undefined;
}
// dim15 179630
Value f21448(Value c2_116892, Value d_116888) { Globals& G = *now_; 
return ({ const Value t285304[] = {({ const Value t285305 = c2_116892; ({ const Value t285306[] = {Value(function(w21449, "", 1, {d_116888}, 2))}; invoke(t285305, NM(16), SITE(192286), t285306, uint32_t(1)); }); })}; call(G.css11_6127, undefined, t285304, uint32_t(1)); });
}
// function 180291
Value w21576(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117194 = c[0]; 
(void)({ const Value t286227 = p3_117194; ({ const Value t286228[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t286227, NM(239), SITE(192913), t286228, uint32_t(3)); }); });
{ double n3_117195 = 0.0;
for (; (n3_117195 < 3.0); (n3_117195 = (n3_117195 + 1.0))) {
{
(void)({ const Value t286230 = p3_117194; ({ const Value t286231[] = {Value((-0.3)), Value((n3_117195 * 0.22)), Value(0.6), Value(0.21), TX(1913), G.INK14_6190, Value(0.08)}; invoke(t286230, NM(61), SITE(192914), t286231, uint32_t(7)); }); });
(void)({ const Value t286232 = p3_117194; ({ const Value t286233[] = {Value((-0.3)), Value(((n3_117195 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_117195) & i32(1.0))) ? TX(5814) : TX(4747)), Value(0.0)}; invoke(t286232, NM(61), SITE(192915), t286233, uint32_t(6)); }); });
(void)({ const Value t286234 = p3_117194; ({ const Value t286235[] = {Value((-0.13)), Value(((n3_117195 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_117195) & i32(1.0))) ? TX(4747) : TX(5814)), Value(0.0)}; invoke(t286234, NM(61), SITE(192916), t286235, uint32_t(6)); }); });
}
} }
(void)({ const Value t286236 = p3_117194; ({ const Value t286237[] = {TX(17150), Value(0.0), TX(1913), Value(0.05)}; invoke(t286236, NM(550), SITE(192917), t286237, uint32_t(4)); }); });
return undefined;
}
// at 180587
Value w21632(const Call& c) { (void)c;   const Value out10_117376 = c.fn->held_()[0]; const Value z_117374 = c.fn->held_()[1];  Value t_117381 = c[0]; 
return made(SHAPE(1184), {listed({({ const Value t286688 = out10_117376; ({ const Value t286689[] = {t_117381}; invoke(t286688, NM(81), SITE(193192), t286689, uint32_t(1)); }); }), ({ const Value t286690 = z_117374; ({ const Value t286691[] = {t_117381}; invoke(t286690, NM(81), SITE(193193), t286691, uint32_t(1)); }); })})});
}
// at 182094
Value w21723(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_117600 = num(c.fn->held_()[0]); const Value a2_117599 = c.fn->held_()[1];  Value t_117605 = c[0]; 
Value pose4_117606 = (less(t_117605, Value(4.0), 0) ? ({ const Value t287016[] = {Value((num(t_117605) / 4.0))}; call(G.clamp52_6272, undefined, t287016, uint32_t(1)); }) : Value((less(t_117605, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t287017[] = {Value(((num(t_117605) - 7.0) / 5.0))}; call(G.clamp52_6272, undefined, t287017, uint32_t(1)); })))))); Value x_117607 = ({ const Value t287018[] = {Value(hole5_117600), a2_117599, pose4_117606}; call(G.mix27_6273, undefined, t287018, uint32_t(3)); }); bool run9_117608 = ((less(t_117605, Value(4.0), 0) && (Jmod(num(t_117605), 1.4) < 1.0)) || less(t_117605, Value(7.0), 1));
return made(SHAPE(2971), {made(SHAPE(2972), {({ const Value t287019[] = {t_117605, Value(3.4), Value(10.0)}; call(G.on10_6277, undefined, t287019, uint32_t(3)); }), ({ const Value t287020[] = {t_117605, Value(6.4), Value(7.6)}; call(G.on10_6277, undefined, t287020, uint32_t(3)); })}), listed({Value(function(w21724, "", 1, {t_117605, a2_117599, x_117607, Value(run9_117608)}, 2))})});
}
// function 182291
Value w21781(const Call& c) { (void)c;   const Value m3_117772 = c.fn->held_()[0]; const Value r4_117762 = c.fn->held_()[1]; const Value G22_117761 = c.fn->held_()[2]; const Value c2_117759 = c.fn->held_()[3];  Value p_117774 = c[0]; 
Value x_117775 = ({ Value t287449 = get(m3_117772, NM(7), SITE(193755)); add(t287449, Value(({ Value t287448 = ({ const Value t287447 = get(m3_117772, NM(370), SITE(193756)); truthy(t287447) ? t287447 : Value(1.0); }); (num(t287448) * num(add(r4_117762, Value(0.24)))); }))); });
(void)({ const Value t287450 = p_117774; ({ const Value t287451[] = {x_117775, Value(0.0), Value(function(w21782, "", 1, {}, 2))}; invoke(t287450, NM(664), SITE(193757), t287451, uint32_t(3)); }); });
(void)({ const Value t287452 = p_117774; ({ const Value t287453[] = {x_117775, r4_117762, Value(function(w21783, "", 1, {G22_117761, x_117775, r4_117762, c2_117759}, 2))}; invoke(t287452, NM(664), SITE(193758), t287453, uint32_t(3)); }); });
return undefined;
}
// up6 182419
double f21819(Value t_117888, double b_117881, double UP3_117882, Value t3_117885, double DOWN4_117886) { Globals& G = *now_; 
return ({ double t287746 = (0.62 * num(({ const Value t287744[] = {Value(((num(t_117888) - b_117881) / UP3_117882))}; call(G.clamp52_6272, undefined, t287744, uint32_t(1)); }))); (t287746 * (1.0 - num(({ const Value t287745[] = {t_117888, add(t3_117885, Value(0.05)), add(t3_117885, Value(DOWN4_117886))}; call(G.S40_6276, undefined, t287745, uint32_t(3)); })))); });
}
// wetOf 182465
Value w21847(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_117914 = c[0]; Value w_117915 = c[1]; 
double r4_117916 = Jmod(std::fabs((std::sin(((num(stamp3_117914) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_117917 = ({ const Value t287781[] = {w_117915}; call(G.season4_6284, undefined, t287781, uint32_t(1)); });
return Value((equal(z_117917, TX(4370)) ? ((r4_117916 < 0.3) ? 2.0 : ((r4_117916 < 0.45) ? 1.0 : ((r4_117916 < 0.55) ? 3.0 : 0.0))) : (equal(z_117917, TX(4372)) ? ((r4_117916 < 0.14) ? 1.0 : 0.0) : ((r4_117916 < 0.34) ? 1.0 : ((r4_117916 < 0.44) ? 3.0 : 0.0)))));
}
// smoke 183752
Value w22015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118431 = c[0]; Value V5_118432 = c[1]; Value q2_118433 = c[2]; 
Value k_118434 = get(V5_118432, NM(152), SITE(195910)); Value G22_118435 = get(self, NM(703), SITE(195911)); Value all6_118436 = ({ const Value t289695[] = {get(get(self, NM(806), SITE(195912)), NM(495), SITE(195913))}; call(G.pipesOf2_2498, undefined, t289695, uint32_t(1)); }); Value up6_118437 = ({ const Value t289696[] = {get(get(self, NM(806), SITE(195914)), NM(495), SITE(195915))}; call(G.stubs_2499, undefined, t289696, uint32_t(1)); });
{ double n3_118438 = 0.0;
for (; ({ double t289698 = n3_118438; (t289698 < (truthy(up6_118437) ? 18.0 : 9.0)); }); (n3_118438 = (n3_118438 + 1.0))) {
{
Value E2_118439 = (truthy(up6_118437) ? element(all6_118436, ({ double t289699 = n3_118438; Jmod(t289699, num(lengthOf(all6_118436, SITE(195916)))); })) : ({ Value t289701; t289701 = ({ const Value t289702 = all6_118436; if (t289702.none()) goto L289700; element(t289702, 0.0); }); L289700: t289701; })); Value ex_118440 = (truthy(E2_118439) ? get(E2_118439, NM(7), SITE(195917)) : get(G22_118435, NM(394), SITE(195918))); Value ey_118441 = (truthy(E2_118439) ? get(E2_118439, NM(8), SITE(195919)) : Value(0.3));
double f3_118442 = ({ double t289703 = (num(get(q2_118433, NM(174), SITE(195920))) * 0.55); (t289703 - ((truthy(up6_118437) ? double(i32(n3_118438) >> (u32(1.0) & 31)) : n3_118438) * 0.09)); });
if (((f3_118442 < 0.0) || (f3_118442 > 1.4))) {
continue;
}
(void)({ double t289708 = ({ Value t289706 = ({ const Value t289704 = V5_118432; ({ const Value t289705[] = {ex_118440}; invoke(t289704, NM(477), SITE(195921), t289705, uint32_t(1)); }); }); (num(t289706) - ((0.15 + (f3_118442 * 1.1)) * num(k_118434))); }); double t289709 = ({ Value t289707 = get(V5_118432, NM(8), SITE(195922)); (num(t289707) - (num(add(ey_118441, Value((f3_118442 * 0.55)))) * num(k_118434))); }); double t289710 = ((0.1 + (f3_118442 * 0.42)) * num(k_118434)); Value t289711 = listed({Value(190.0), Value(192.0), Value(190.0)}); f425(x_118431, Value(t289708), Value(t289709), t289710, t289711, Value((0.5 * (1.0 - (f3_118442 / 1.4)))), Value(n3_118438)); });
}
} }
return undefined;
}
// function 185205
Value w22254(const Call& c) { (void)c;     Value q2_119173 = c[0]; 
return ({ Value t291463 = get(q2_119173, NM(302), SITE(197180)); add(t291463, Value((num(lengthOf(get(q2_119173, NM(1502), SITE(197181)), SITE(197182))) * 0.28))); });
}
// canvas 185829
Value w22333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119435 = c[0]; Value h4_119436 = c[1]; 
Value c2_119437 = ({ const Value t292345 = global(NM(5), SITE(197918)); ({ const Value t292346[] = {TX(19)}; invoke(t292345, NM(41), SITE(197919), t292346, uint32_t(1)); }); });
(void)({ const double t292347 = Jmax(1.0, Jround(num(w_119435))); set(c2_119437, NM(29), Value(t292347), SITE(197920)); t292347; });
(void)({ const double t292348 = Jmax(1.0, Jround(num(h4_119436))); set(c2_119437, NM(42), Value(t292348), SITE(197921)); t292348; });
return c2_119437;
}
// heap 186280
Value w22375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119728 = c[0]; 
const Value t293103 = self; needObject(t293103); Value L5_119729 = get(t293103, NM(207), SITE(198595)); Value w_119730 = get(t293103, NM(4), SITE(198596)); Value low9_119731 = get(t293103, NM(433), SITE(198597)); Value k_119732 = get(L5_119729, NM(152), SITE(198598));
if (truthy(low9_119731)) {
return listed({({ Value t293104 = element(get(L5_119729, NM(331), SITE(198599)), 1.0); add(t293104, Value((((num(s2_119728) - 2.0) * 0.168) * num(k_119732)))); }), add(({ Value t293110 = ({ Value t293106 = get(L5_119729, NM(790), SITE(198600)); add(t293106, Value(({ double t293105 = (0.036 * num(k_119732)); (t293105 * G.F5_6448); }))); }); add(t293110, Value((0.5 * ({ double t293109 = ({ Value t293107 = get(L5_119729, NM(13), SITE(198601)); (num(t293107) - num(get(L5_119729, NM(790), SITE(198602)))); }); (t293109 - ({ double t293108 = (0.066 * num(k_119732)); (t293108 * G.F5_6448); })); })))); }), Value(4.0))});
}
bool back6_119733 = less(s2_119728, Value(3.0), 0);
return (back6_119733 ? listed({Value(({ double t293111 = (num(w_119730) * 0.585); (t293111 + (((num(s2_119728) - 1.0) * 0.16) * num(k_119732))); })), add(({ Value t293113 = get(L5_119729, NM(790), SITE(198603)); add(t293113, Value(({ double t293112 = (0.045 * num(k_119732)); (t293112 * G.F5_6448); }))); }), Value(6.0))}) : listed({Value(({ double t293114 = (num(w_119730) * 0.585); (t293114 + (((num(s2_119728) - 3.5) * 0.16) * num(k_119732))); })), ({ Value t293118 = add(({ Value t293116 = get(L5_119729, NM(790), SITE(198604)); add(t293116, Value(({ double t293115 = (0.045 * num(k_119732)); (t293115 * G.F5_6448); }))); }), Value(8.0)); add(t293118, Value(({ double t293117 = (0.078 * num(k_119732)); (t293117 * G.F5_6448); }))); })}));
}
// function 186581
Value w22429(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_119891 = c.fn->held_()[0];   
return Value((num(at19_119891) - num(get(self, NM(174), SITE(198803)))));
}
// put 186959
Value w22479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120069 = c[0]; 
(void)({ const Value t293938 = get(self, NM(476), SITE(199183)); ({ const Value t293939[] = {TX(64), get(d_120069, NM(39), SITE(199184))}; invoke(t293938, NM(106), SITE(199185), t293939, uint32_t(2)); }); });
if (({ Value t293943 = ({ Value t293941; t293941 = ({ const Value t293942 = get(self, NM(550), SITE(199186)); if (t293942.none()) goto L293940; get(t293942, NM(221), SITE(199187)); }); L293940: t293941; }); equal(t293943, get(d_120069, NM(221), SITE(199188))); })) {
{
(void)({ const Value t293944 = d_120069; set(self, NM(550), t293944, SITE(199189)); t293944; });
return undefined;
}
}
(void)({ const Value t293945 = self; ({ const Value t293946[] = {d_120069, ({ Value t293947 = lengthOf(get(d_120069, NM(2493), SITE(199190)), SITE(199191)); f6763(t293947, get(d_120069, NM(3446), SITE(199192))); }), Value(true)}; invoke(t293945, NM(1285), SITE(199193), t293946, uint32_t(3)); }); });
return undefined;
}
// boy 187347
Value w22535(const Call& c) { Globals& G = *now_; (void)c;     Value p_120373 = c[0]; Value a2_120374 = c[1]; Value t_120375 = c[2]; Value gone2_120376 = c[3]; 
for (Walk t294552(listed({Value((num(a2_120374) - 0.42)), add(a2_120374, Value(0.42))})); t294552.next();) { Value x_120377 = t294552.now();
{
(void)({ const Value t294553 = p_120373; ({ const Value t294554[] = {x_120377, Value(0.3), Value(0.27), Value(0.0), TX(2710), Value(0.035)}; invoke(t294553, NM(171), SITE(199535), t294554, uint32_t(6)); }); });
(void)({ const Value t294555 = p_120373; ({ const Value t294556[] = {x_120377, Value(0.3), Value(0.03), TX(4469), Value(0.0)}; invoke(t294555, NM(171), SITE(199536), t294556, uint32_t(5)); }); });
}
}
(void)({ const Value t294557 = p_120373; ({ const Value t294558[] = {listed({listed({Value((num(a2_120374) - 0.42)), Value(0.3)}), listed({Value((num(a2_120374) - 0.1)), Value(0.3)}), listed({Value((num(a2_120374) - 0.2)), Value(0.68)}), listed({Value((num(a2_120374) - 0.42)), Value(0.3)})}), TX(17823), Value(0.035)}; invoke(t294557, NM(570), SITE(199537), t294558, uint32_t(3)); }); });
(void)({ const Value t294559 = p_120373; ({ const Value t294560[] = {listed({listed({Value((num(a2_120374) - 0.1)), Value(0.3)}), listed({add(a2_120374, Value(0.3)), Value(0.66)}), listed({Value((num(a2_120374) - 0.19)), Value(0.64)})}), TX(17823), Value(0.035)}; invoke(t294559, NM(570), SITE(199538), t294560, uint32_t(3)); }); });
(void)({ const Value t294561 = p_120373; ({ const Value t294562[] = {listed({listed({add(a2_120374, Value(0.42)), Value(0.3)}), listed({add(a2_120374, Value(0.3)), Value(0.78)}), listed({add(a2_120374, Value(0.36)), Value(0.86)})}), TX(17823), Value(0.03)}; invoke(t294561, NM(570), SITE(199539), t294562, uint32_t(3)); }); });
(void)({ const Value t294563 = p_120373; ({ const Value t294564[] = {Value((num(a2_120374) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4784), G.INK21_6516, Value(0.02)}; invoke(t294563, NM(61), SITE(199540), t294564, uint32_t(7)); }); });
(void)({ const Value t294565[] = {p_120373, Value((num(a2_120374) - 0.2)), TX(3635), made(SHAPE(3071), {t_120375, Value(0.8), Value(1.0), Value(0.0), TX(17096), Value((-1.0)), (truthy(gone2_120376) ? TX(1236) : TX(1320)), (truthy(gone2_120376) ? ({ 0.0; undefined; }) : made(SHAPE(1731), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_6526, undefined, t294565, uint32_t(5)); });
return undefined;
}
// planks3 187408
Value w22542(const Call& c) { Globals& G = *now_; (void)c;     Value p_120405 = c[0]; Value a2_120406 = c[1]; Value w_120407 = c[2]; Value h4_120408 = c[3]; Value c2_120409 = c[4]; Value t294665 = c[5]; if (t294665.undef()) t294665 = Value(0.24); Value n3_120410 = t294665; Value t294666 = c[6]; if (t294666.undef()) t294666 = Value(0.0); Value b_120411 = t294666; 
{ Value q2_120412 = a2_120406;
for (; ({ Value t294668 = q2_120412; less(t294668, Value((num(add(a2_120406, w_120407)) - 0.01)), 0); }); (void)(q2_120412 = add(q2_120412, n3_120410))) {
{
(void)({ const Value t294669 = p_120405; ({ const Value t294670[] = {q2_120412, b_120411, Value(Jmin(num(n3_120410), ({ Value t294671 = add(a2_120406, w_120407); (num(t294671) - num(q2_120412)); }))), h4_120408, c2_120409, Value(0.0)}; invoke(t294669, NM(61), SITE(199579), t294670, uint32_t(6)); }); });
if (less(({ const Value t294672[] = {Value(double(i32((num(q2_120412) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_268, undefined, t294672, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t294673 = p_120405; ({ const Value t294674[] = {q2_120412, b_120411, Value(Jmin(num(n3_120410), ({ Value t294675 = add(a2_120406, w_120407); (num(t294675) - num(q2_120412)); }))), h4_120408, TX(5640), Value(0.0)}; invoke(t294673, NM(61), SITE(199580), t294674, uint32_t(6)); }); });
}
(void)({ const Value t294676 = p_120405; ({ const Value t294677[] = {listed({listed({q2_120412, b_120411}), listed({q2_120412, add(b_120411, h4_120408)})}), TX(4077), Value(0.012)}; invoke(t294676, NM(117), SITE(199581), t294677, uint32_t(3)); }); });
}
} }
(void)({ const Value t294678 = p_120405; ({ const Value t294679[] = {a2_120406, b_120411, w_120407, h4_120408, Value(0.0), G.INK21_6516}; invoke(t294678, NM(61), SITE(199582), t294679, uint32_t(6)); }); });
return undefined;
}
// page3 187426
Value w22544(const Call& c) { Globals& G = *now_; (void)c;     Value p_120421 = c[0]; Value W9_120422 = c[1]; Value h4_120423 = c[2]; Value no_120424 = c[3]; Value f3_120425 = c[4]; 
(void)({ const Value t294694 = p_120421; ({ const Value t294695[] = {Value(0.0), Value(0.0), W9_120422, h4_120423, TX(17855), G.INK21_6516, Value(0.003), Value(0.0025)}; invoke(t294694, NM(61), SITE(199586), t294695, uint32_t(8)); }); });
(void)({ const Value t294696 = p_120421; ({ const Value t294697[] = {Value(0.012), Value((num(h4_120423) - 0.02)), Value((num(W9_120422) - 0.024)), Value(0.0016), TX(17856), Value(0.0)}; invoke(t294696, NM(61), SITE(199587), t294697, uint32_t(6)); }); });
(void)({ const Value t294698 = p_120421; ({ const Value t294699[] = {Value(toStr(no_120424)), Value((num(W9_120422) / 2.0)), Value((num(h4_120423) - 0.0165)), Value(0.011), TX(17857), TX(11), Value(600.0)}; invoke(t294698, NM(174), SITE(199588), t294699, uint32_t(7)); }); });
(void)({ const Value t294700[] = {p_120421}; call(f3_120425, undefined, t294700, uint32_t(1)); });
return undefined;
}
// at19 188645
Value w22745(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_120963 = c.fn->held_()[0];  Value f3_120965 = c[0]; 
return ({ const Value t296255 = p_120963; ({ const Value t296256[] = {Value(0.0), get(self, NM(368), SITE(200290)), f3_120965}; invoke(t296255, NM(81), SITE(200291), t296256, uint32_t(3)); }); });
}
// curve7 188681
Value w22750(const Call& c) { (void)c;     Value p_120974 = c[0]; Value a2_120975 = c[1]; Value b_120976 = c[2]; Value c2_120977 = c[3]; Value d_120978 = c[4]; Value u_120979 = c[5]; Value v_120980 = c[6]; Value col_120981 = c[7]; Value w_120982 = c[8]; 
Value x_120983 = get(p_120974, NM(7), SITE(200297));
(void)({ const Value t296266 = x_120983; invoke(t296266, NM(119), SITE(200298), nullptr, uint32_t(0)); });
(void)({ const Value t296267 = x_120983; ({ const Value t296268[] = {a2_120975, b_120976}; invoke(t296267, NM(326), SITE(200299), t296268, uint32_t(2)); }); });
(void)({ const Value t296269 = x_120983; ({ const Value t296270[] = {c2_120977, d_120978, u_120979, v_120980}; invoke(t296269, NM(327), SITE(200300), t296270, uint32_t(4)); }); });
(void)({ const Value t296271 = col_120981; set(x_120983, NM(289), t296271, SITE(200301)); t296271; });
(void)({ const Value t296274 = ({ const Value t296272 = p_120974; ({ const Value t296273[] = {w_120982}; invoke(t296272, NM(4), SITE(200302), t296273, uint32_t(1)); }); }); set(x_120983, NM(290), t296274, SITE(200303)); t296274; });
(void)({ const Value t296275 = x_120983; invoke(t296275, NM(291), SITE(200304), nullptr, uint32_t(0)); });
return undefined;
}
// over 189201
Value w22804(const Call& c) { (void)c;     Value p_121219 = c[0]; 
(void)({ const Value t296751 = p_121219; ({ const Value t296752[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4784), Value(0.02)}; invoke(t296751, NM(117), SITE(200513), t296752, uint32_t(3)); }); });
(void)({ const Value t296753 = p_121219; ({ const Value t296754[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1840)}; invoke(t296753, NM(124), SITE(200514), t296754, uint32_t(2)); }); });
(void)({ const Value t296755 = p_121219; ({ const Value t296756[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t296755, NM(524), SITE(200515), t296756, uint32_t(5)); }); });
return undefined;
}
// towerin 189580
Value w22871(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_6610;
}
// function 189603
Value w22876(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121385 = c[0]; 
(void)({ const Value t297306 = p2_121385; ({ const Value t297307[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1840), G.INK22_6571, Value(0.03)}; invoke(t297306, NM(61), SITE(200781), t297307, uint32_t(7)); }); });
(void)({ const Value t297308 = p2_121385; ({ const Value t297309[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4784), G.INK22_6571, Value(0.03)}; invoke(t297308, NM(61), SITE(200782), t297309, uint32_t(7)); }); });
(void)({ const Value t297310 = p2_121385; ({ const Value t297311[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(18183), G.INK22_6571, Value(0.01)}; invoke(t297310, NM(61), SITE(200783), t297311, uint32_t(7)); }); });
(void)({ const Value t297312 = p2_121385; ({ const Value t297313[] = {TX(18264), Value(0.06), Value(1.13), Value(0.16), TX(17902), TX(11), Value(600.0)}; invoke(t297312, NM(174), SITE(200784), t297313, uint32_t(7)); }); });
{ double i_121386 = 0.0;
for (; (i_121386 < 4.0); (i_121386 = (i_121386 + 1.0))) {
(void)({ const Value t297315 = p2_121385; ({ const Value t297316[] = {Value(((-0.18) + (i_121386 * 0.14))), Value(0.82), Value(0.035), ({ Value t297317 = listed({TX(17408), TX(4540), TX(18119), TX(1864)}); element(t297317, i_121386); }), G.INK22_6571, Value(0.006)}; invoke(t297315, NM(171), SITE(200785), t297316, uint32_t(6)); }); });
} }
return undefined;
}
// hushed 190345
Value w23000(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121722 = c[0]; 
return ({ const Value t298259[] = {Value(1.7), Value(0.0), Value(function(w23001, "", 3, {}, 2)), made(SHAPE(3175), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18265), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4245), Value((-22.0)), Value(0.4)})}), Value(function(w23002, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298259, uint32_t(4)); });
}
// pic 191110
Value w23163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122228 = c[0]; Value t299479 = c[1]; if (t299479.undef()) t299479 = TX(2); Value here3_122229 = t299479; 
(void)({ const Value t299480 = name_122228; set(self, NM(91), t299480, SITE(201783)); t299480; });
(void)({ const Value t299481 = Value(object()); set(self, NM(177), t299481, SITE(201784)); t299481; });
(void)({ const Value t299485 = ({ const Value t299482[] = {({ const Value t299483 = here3_122229; ({ const Value t299484[] = {TX(67)}; invoke(t299483, NM(20), SITE(201785), t299484, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201786)), t299482, uint32_t(1)); }); set(self, NM(501), t299485, SITE(201787)); t299485; });
(void)({ const Value t299486 = Value(object()); set(self, NM(4443), t299486, SITE(201788)); t299486; });
for (Walk t299487(get(self, NM(501), SITE(201789))); t299487.next();) { Value q2_122230 = t299487.now();
if (({ Value t299489 = ({ const Value t299488[] = {q2_122230}; call(G.LOOK9_6578, undefined, t299488, uint32_t(1)); }); !equal(t299489, get(G.LOOKS6_6278, NM(1119), SITE(201790))); })) {
(void)({ Value t299491; t299491 = ({ const Value t299492 = get(self, NM(234), SITE(201791)); if (t299492.none()) goto L299490; ({ const Value t299493[] = {q2_122230}; invoke(t299492, NM(307), SITE(201792), t299493, uint32_t(1)); }); }); L299490: t299491; });
}
}
(void)({ const Value t299494 = null; set(self, NM(425), t299494, SITE(201793)); t299494; });
(void)({ const Value t299495 = ({ 0.0; undefined; }); set(self, NM(2334), t299495, SITE(201794)); t299495; });
(void)({ const Value t299499 = ({ const Value t299497 = ({ const Value t299496 = element(G.PLACES9_6618, name_122228); truthy(t299496) ? t299496 : get(G.PLACES9_6618, NM(4446), SITE(201795)); }); ({ const Value t299498[] = {made(SHAPE(3211), {get(self, NM(267), SITE(201796)), get(self, NM(1128), SITE(201797))})}; call(t299497, undefined, t299498, uint32_t(1)); }); }); set(self, NM(704), t299499, SITE(201798)); t299499; });
(void)({ const double t299501 = (truthy(({ const Value t299500 = get(self, NM(1820), SITE(201799)); truthy(t299500) ? t299500 : get(self, NM(780), SITE(201800)); })) ? 30.0 : 0.0); set(self, NM(174), Value(t299501), SITE(201801)); t299501; });
(void)({ const double t299502 = 0.0; set(self, NM(2024), Value(t299502), SITE(201802)); t299502; });
(void)({ const double t299503 = 0.0; set(self, NM(4020), Value(t299503), SITE(201803)); t299503; });
(void)({ const Value t299508 = made(SHAPE(3210), {Value(0.0), ({ const Value t299506 = ({ const Value t299505 = ({ const Value t299504 = get(get(self, NM(704), SITE(201804)), NM(2344), SITE(201805)); truthy(t299504) ? t299504 : Value(array()); }); invoke(t299505, NM(74), SITE(201806), nullptr, uint32_t(0)); }); ({ const Value t299507[] = {Value(function(w23164, "", 2, {}, 2))}; invoke(t299506, NM(78), SITE(201807), t299507, uint32_t(1)); }); })}); set(self, NM(876), t299508, SITE(201808)); t299508; });
(void)({ const Value t299513 = ({ Arr* t299509 = array(1); spread(t299509, ({ const Value t299510[] = {({ const Value t299511 = get(get(self, NM(876), SITE(201809)), NM(2344), SITE(201810)); ({ const Value t299512[] = {Value(function(w23165, "", 1, {}, 2))}; invoke(t299511, NM(16), SITE(201811), t299512, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201812)), t299510, uint32_t(1)); })); Value{t299509}; }); set(self, NM(2115), t299513, SITE(201813)); t299513; });
(void)({ const Value t299514 = null; set(self, NM(481), t299514, SITE(201814)); t299514; });
(void)({ const bool t299515 = true; set(self, NM(1390), Value(t299515), SITE(201815)); t299515; });
return undefined;
}
// keys 191413
Value w23202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_122341 = get(self, NM(140), SITE(202247)); Value f3_122342 = get(self, NM(191), SITE(202248)); Value more8_122343 = lengthOf(get(self, NM(210), SITE(202249)), SITE(202250));
(void)({ const Value t299932 = get(f3_122342, NM(18), SITE(202251)); ({ const Value t299933[] = {TX(18631), Value(((!truthy(more8_122343) && !truthy(get(self, NM(2235), SITE(202252)))) && less(({ const Value t299937 = ({ Value t299935; t299935 = lengthOf(({ const Value t299936 = get(self, NM(774), SITE(202253)); if (t299936.none()) goto L299934; get(t299936, NM(2167), SITE(202254)); }), SITE(202255)); L299934: t299935; }); truthy(t299937) ? t299937 : Value(0.0); }), Value(2.0), 1)))}; invoke(t299932, NM(19), SITE(202256), t299933, uint32_t(2)); }); });
if (truthy(more8_122343)) {
{
if (!equal(get(get(f3_122342, NM(105), SITE(202257)), NM(4441), SITE(202258)), TX(18632))) {
(void)({ const Value t299938 = glue({TX(18633), get(self, NM(80), SITE(202259)), TX(18634)}); set(f3_122342, NM(108), t299938, SITE(202260)); t299938; });
}
(void)({ const Value t299939 = TX(18632); set(get(f3_122342, NM(105), SITE(202261)), NM(4441), t299939, SITE(202262)); t299939; });
return undefined;
}
}
(void)({ const Value t299940 = TX(2); set(get(f3_122342, NM(105), SITE(202263)), NM(4441), t299940, SITE(202264)); t299940; });
(void)({ const Value t299942 = ({ const Value t299941 = global(NM(218), SITE(202265)); invoke(t299941, NM(219), SITE(202266), nullptr, uint32_t(0)); }); set(self, NM(2177), t299942, SITE(202267)); t299942; });
if (truthy(get(self, NM(2235), SITE(202268)))) {
(void)({ const Value t299943 = TX(18635); set(f3_122342, NM(108), t299943, SITE(202269)); t299943; });
} else {
(void)({ const Value t299949 = glue({(truthy(get(get(self, NM(774), SITE(202272)), NM(39), SITE(202273))) ? glue({TX(2861), ({ const Value t299944[] = {get(get(self, NM(774), SITE(202270)), NM(39), SITE(202271))}; call(h4_122341, undefined, t299944, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(14808), ({ const Value t299947 = ({ const Value t299945 = get(get(self, NM(774), SITE(202274)), NM(2167), SITE(202275)); ({ const Value t299946[] = {Value(function(w23203, "", 1, {h4_122341}, 2))}; invoke(t299945, NM(16), SITE(202276), t299946, uint32_t(1)); }); }); ({ const Value t299948[] = {TX(2)}; invoke(t299947, NM(17), SITE(202277), t299948, uint32_t(1)); }); }), TX(2848)}); set(f3_122342, NM(108), t299949, SITE(202278)); t299949; });
}
(void)({ Value t299951 = get(self, NM(2322), SITE(202281)); ({ const Value t299950 = get(get(self, NM(2322), SITE(202279)), NM(4448), SITE(202280)); set(t299951, NM(2575), t299950, SITE(202282)); t299950; }); });
(void)({ const Value t299952 = self; invoke(t299952, NM(2737), SITE(202283), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 192385
Value w23396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_122941 = c[0]; Value app_122942 = c[1]; 
(void)({ const Value t301338 = el2_122941; set(self, NM(605), t301338, SITE(203177)); t301338; });
(void)({ const Value t301339 = app_122942; set(self, NM(3849), t301339, SITE(203178)); t301339; });
(void)({ Value t301341 = ({ const Value t301340 = get(app_122942, NM(292), SITE(203179)); truthy(t301340) ? t301340 : get(app_122942, NM(1508), SITE(203180)); }); f5751(t301341, get(app_122942, NM(4420), SITE(203181))); });
(void)({ const Value t301342[] = {G.own7_5150}; call(G.useNames_5724, undefined, t301342, uint32_t(1)); });
(void)({ const Value t301349 = ({ const Value t301347 = ({ const Value t301345 = ({ const Value t301343[] = {({ const Value t301344[] = {TX(18873), TX(13943)}; construct(global(NM(3558), SITE(203183)), t301344, uint32_t(2)); })}; call(global(NM(1321), SITE(203182)), undefined, t301343, uint32_t(1)); }); ({ const Value t301346[] = {Value(function(w23397, "", 1, {}, 2))}; invoke(t301345, NM(1332), SITE(203184), t301346, uint32_t(1)); }); }); ({ const Value t301348[] = {Value(function(w23398, "", 1, {}, 2))}; invoke(t301347, NM(1332), SITE(203185), t301348, uint32_t(1)); }); }); ({ const Value t301350[] = {Value(function(w23399, "", 0, {}, 2))}; invoke(t301349, NM(2815), SITE(203186), t301350, uint32_t(1)); }); });
(void)({ const Value t301351 = listed({TX(3165)}); set(self, NM(81), t301351, SITE(203187)); t301351; });
(void)({ const Value t301352 = Value(object()); set(self, NM(1990), t301352, SITE(203188)); t301352; });
if (!truthy(({ const Value t301353 = global(NM(5), SITE(203189)); ({ const Value t301354[] = {TX(18874)}; invoke(t301353, NM(4454), SITE(203190), t301354, uint32_t(1)); }); }))) {
{
Value s2_122945 = ({ const Value t301355 = global(NM(5), SITE(203191)); ({ const Value t301356[] = {TX(18875)}; invoke(t301355, NM(41), SITE(203192), t301356, uint32_t(1)); }); });
(void)({ const Value t301357 = TX(18874); set(s2_122945, NM(80), t301357, SITE(203193)); t301357; });
(void)({ const Value t301367 = ({ Value t301366 = ({ Value t301365 = ({ Value t301364 = ({ Value t301363 = ({ Value t301362 = ({ Value t301361 = ({ Value t301360 = ({ Value t301359 = ({ Value t301358 = G.CSS10_6720; add(t301358, G.CSS_6327); }); add(t301359, G.CSS2_6378); }); add(t301360, G.CSS3_6452); }); add(t301361, G.CSS4_6484); }); add(t301362, G.CSS5_6509); }); add(t301363, G.CSS6_6523); }); add(t301364, G.CSS7_6638); }); add(t301365, G.CSS8_6648); }); add(t301366, G.CSS9_6677); }); set(s2_122945, NM(109), t301367, SITE(203194)); t301367; });
(void)({ const Value t301368 = get(global(NM(5), SITE(203195)), NM(255), SITE(203196)); ({ const Value t301369[] = {s2_122945}; invoke(t301368, NM(2553), SITE(203197), t301369, uint32_t(1)); }); });
}
}
(void)({ const Value t301370 = G.h3_6718; set(self, NM(554), t301370, SITE(203198)); t301370; });
(void)({ const Value t301371 = G.bars6_6724; set(self, NM(4452), t301371, SITE(203199)); t301371; });
(void)({ const Value t301373 = ({ const Value t301372[] = {self}; construct(G.RoadPages_6651, t301372, uint32_t(1)); }); set(self, NM(695), t301373, SITE(203200)); t301373; });
(void)({ const Value t301375 = ({ const Value t301374[] = {app_122942}; construct(G.ShopView_6329, t301374, uint32_t(1)); }); set(self, NM(636), t301375, SITE(203201)); t301375; });
(void)({ const Value t301377 = ({ const Value t301376[] = {app_122942, el2_122941, get(get(self, NM(636), SITE(203202)), NM(1113), SITE(203203))}; construct(G.FilmView_6381, t301376, uint32_t(3)); }); set(self, NM(767), t301377, SITE(203204)); t301377; });
(void)({ const Value t301380 = ({ const Value t301378[] = {({ Obj* t301379 = object(3); copyInto(t301379, app_122942); t301379->put(NM(554), G.h3_6718); t301379->put(NM(1113), get(get(self, NM(636), SITE(203205)), NM(1113), SITE(203206))); Value{t301379}; }), Value(function(w23400, "", 1, {self}, 2))}; construct(G.FirstEvening_6466, t301378, uint32_t(2)); }); set(self, NM(4455), t301380, SITE(203207)); t301380; });
(void)({ const Value t301383 = ({ const Value t301381[] = {({ Obj* t301382 = object(2); copyInto(t301382, app_122942); t301382->put(NM(1113), get(get(self, NM(636), SITE(203208)), NM(1113), SITE(203209))); Value{t301382}; })}; construct(G.LastWeek_6513, t301381, uint32_t(1)); }); set(self, NM(101), t301383, SITE(203210)); t301383; });
(void)({ const Value t301386 = ({ const Value t301384[] = {({ Obj* t301385 = object(2); copyInto(t301385, app_122942); t301385->put(NM(1113), get(get(self, NM(636), SITE(203211)), NM(1113), SITE(203212))); Value{t301385}; })}; construct(G.WeekCard_6555, t301384, uint32_t(1)); }); set(self, NM(219), t301386, SITE(203213)); t301386; });
(void)({ const Value t301389 = ({ const Value t301387[] = {({ Obj* t301388 = object(2); copyInto(t301388, app_122942); t301388->put(NM(1113), get(get(self, NM(636), SITE(203214)), NM(1113), SITE(203215))); Value{t301388}; })}; construct(G.RoadCard_6710, t301387, uint32_t(1)); }); set(self, NM(1820), t301389, SITE(203216)); t301389; });
(void)({ const Value t301392 = ({ const Value t301390[] = {({ Obj* t301391 = object(3); copyInto(t301391, app_122942); t301391->put(NM(1113), get(get(self, NM(636), SITE(203217)), NM(1113), SITE(203218))); t301391->put(NM(1972), Value(function(w23401, "count", 1, {el2_122941}, 2))); Value{t301391}; })}; construct(G.Tin_6491, t301390, uint32_t(1)); }); set(self, NM(1898), t301392, SITE(203219)); t301392; });
(void)({ const Value t301395 = ({ const Value t301393[] = {el2_122941, ({ Obj* t301394 = object(9); copyInto(t301394, app_122942); t301394->put(NM(554), G.h3_6718); t301394->put(NM(1113), get(get(self, NM(636), SITE(203220)), NM(1113), SITE(203221))); t301394->put(NM(2204), Value(function(w23402, "ctx", 0, {self}, 2))); t301394->put(NM(1062), Value(function(w23403, "me", 0, {self}, 2))); t301394->put(NM(2201), Value(function(w23404, "scene", 1, {self}, 2))); t301394->put(NM(1441), Value(function(w23405, "after", 2, {self}, 2))); t301394->put(NM(1072), Value(function(w23406, "done", 2, {self}, 2))); t301394->put(NM(1815), Value(function(w23407, "closed", 0, {self}, 2))); Value{t301394}; })}; construct(G.StoryView_6640, t301393, uint32_t(2)); }); set(self, NM(2235), t301395, SITE(203222)); t301395; });
(void)({ const Value t301396 = get(el2_122941, NM(18), SITE(203223)); ({ const Value t301397[] = {TX(4834)}; invoke(t301396, NM(307), SITE(203224), t301397, uint32_t(1)); }); });
(void)({ const Value t301398 = el2_122941; ({ const Value t301399[] = {TX(4712), Value(function(w23408, "", 1, {self}, 2))}; invoke(t301398, NM(2560), SITE(203225), t301399, uint32_t(2)); }); });
(void)({ const Value t301400[] = {TX(18876), Value(function(w23409, "", 0, {el2_122941, self}, 2))}; call(global(NM(2560), SITE(203226)), undefined, t301400, uint32_t(2)); });
for (Walk t301401(listed({TX(5106), TX(5108), TX(5109), TX(18877)})); t301401.next();) { Value n3_122957 = t301401.now();
(void)({ const Value t301402 = el2_122941; ({ const Value t301403[] = {n3_122957, Value(function(w23410, "", 1, {n3_122957, app_122942}, 2)), Value(true)}; invoke(t301402, NM(2560), SITE(203227), t301403, uint32_t(3)); }); });
}
return self;
}
// function 192939
Value w23521(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123186 = c[0]; 
return ({ const Value t302462 = self; ({ const Value t302463[] = {c2_123186}; invoke(t302462, NM(1494), SITE(204394), t302463, uint32_t(1)); }); });
}
// function 192944
Value w23525(const Call& c) { (void)c;     Value c2_123196 = c[0]; 
return get(c2_123196, NM(2175), SITE(204494));
}
// steps 192995
Value w23544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_123236 = c[0]; 
Value c2_123237 = ({ const Value t302635 = ({ Value t302632; t302632 = ({ const Value t302633 = get(self, NM(3849), SITE(204562)); const Value t302634 = get(t302633, NM(4429), SITE(204563)); if (t302634.none()) goto L302631; call(t302634, t302633, nullptr, uint32_t(0)); }); L302631: t302632; }); truthy(t302635) ? t302635 : Value(object()); }); Value it_123238 = ({ const Value t302636[] = {get(get(r4_123236, NM(1137), SITE(204564)), NM(495), SITE(204565))}; call(G.ride5_5731, undefined, t302636, uint32_t(1)); }); bool foot8_123239 = equal(get(c2_123237, NM(476), SITE(204566)), Value(2.0)); Value keys4_123240 = get(c2_123237, NM(112), SITE(204567)); Value k_123241 = (truthy(keys4_123240) ? Value(function(w23545, "", 1, {keys4_123240}, 2)) : Value(function(w23546, "", 0, {}, 2))); bool pro2_123242 = equal(get(r4_123236, NM(574), SITE(204568)), TX(3653)); bool shift_123243 = less(get(c2_123237, NM(476), SITE(204569)), Value(0.0), 1); Value live3_123244 = ({ Value t302638; t302638 = get(({ const Value t302640 = ({ Value t302639 = G.LEVELS3_4795; element(t302639, get(r4_123236, NM(702), SITE(204570))); }); if (t302640.none()) goto L302637; get(t302640, NM(76), SITE(204571)); }), NM(1015), SITE(204572)); L302637: t302638; }); Value l_123245 = ({ Arr* t302641 = array(6); spread(t302641, (truthy(live3_123244) ? listed({listed({TX(4877), glue({TX(19022), (equal(get(c2_123237, NM(476), SITE(204573)), Value(2.0)) ? glue({TX(19023), ({ const Value t302642[] = {TX(286)}; call(k_123241, undefined, t302642, uint32_t(1)); }), TX(19024)}) : TX(2))})})}) : Value(array()))); t302641->push(listed({TX(14419), glue({TX(19025), ({ const Value t302643[] = {TX(14419)}; call(k_123241, undefined, t302643, uint32_t(1)); }), TX(19026)})})); spread(t302641, (truthy(get(c2_123237, NM(49), SITE(204575))) ? listed({listed({TX(2004), glue({TX(19027), (foot8_123239 ? glue({TX(19028), ({ const Value t302644[] = {TX(286)}; call(k_123241, undefined, t302644, uint32_t(1)); }), TX(19029)}) : glue({TX(19030), ({ const Value t302645[] = {TX(5113)}; call(k_123241, undefined, t302645, uint32_t(1)); }), TX(19031)})), (equal(get(c2_123237, NM(1574), SITE(204574)), Value(2.0)) ? glue({TX(19032), it_123238, TX(19033)}) : glue({TX(19034), (equal(it_123238, TX(772)) ? TX(13896) : TX(11810)), TX(2883)}))})})}) : Value(array()))); t302641->push(listed({TX(60), glue({TX(19035), ({ const Value t302646[] = {TX(5215)}; call(k_123241, undefined, t302646, uint32_t(1)); }), TX(19036), ({ const Value t302647[] = {TX(5113)}; call(k_123241, undefined, t302647, uint32_t(1)); }), TX(19037), it_123238, TX(67), (truthy(get(c2_123237, NM(49), SITE(204576))) ? TX(19038) : TX(19039)), TX(19040), (foot8_123239 ? (truthy(get(c2_123237, NM(49), SITE(204577))) ? TX(19041) : glue({TX(19042), ({ const Value t302648[] = {TX(286)}; call(k_123241, undefined, t302648, uint32_t(1)); }), TX(19043)})) : TX(2))})})); t302641->push(listed({TX(2896), glue({TX(19044), (pro2_123242 ? TX(19045) : TX(19046)), TX(19047), (foot8_123239 ? glue({TX(19048)}) : TX(2))})})); t302641->push(listed({TX(2645), glue({(shift_123243 ? glue({TX(19049), ({ const Value t302649[] = {TX(286)}; call(k_123241, undefined, t302649, uint32_t(1)); }), TX(19050), (foot8_123239 ? TX(19051) : TX(2)), TX(3037)}) : TX(2)), TX(19052), (!truthy(({ const Value t302650[] = {get(r4_123236, NM(702), SITE(204578))}; call(G.stopsFor_4798, undefined, t302650, uint32_t(1)); })) ? TX(2) : glue({TX(19053), it_123238, TX(19054)})), TX(2883)})})); Value{t302641}; });
return glue({TX(19055), ({ const Value t302653 = ({ const Value t302651 = l_123245; ({ const Value t302652[] = {Value(function(w23547, "", 1, {keys4_123240, c2_123237, Value(shift_123243), self}, 2))}; invoke(t302651, NM(16), SITE(204579), t302652, uint32_t(1)); }); }); ({ const Value t302654[] = {TX(2)}; invoke(t302653, NM(17), SITE(204580), t302654, uint32_t(1)); }); }), TX(2848)});
}
// function 193021
Value w23554(const Call& c) { (void)c;   const Value own9_123273 = c.fn->held_()[0];  Value f3_123275 = c[0]; 
return Value((!truthy(({ const Value t302706 = own9_123273; ({ const Value t302707[] = {({ const Value t302708 = element(f3_123275, 0.0); invoke(t302708, NM(2192), SITE(204637), nullptr, uint32_t(0)); })}; invoke(t302706, NM(84), SITE(204638), t302707, uint32_t(1)); }); })) || !truthy(({ const Value t302709 = regex(TX(19077), ""); ({ const Value t302710[] = {element(f3_123275, 1.0)}; invoke(t302709, NM(72), SITE(204639), t302710, uint32_t(1)); }); }))));
}
// plain 193074
Value w23594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123348 = c[0]; 
Value s2_123349 = get(self, NM(103), SITE(204872)); Value out10_123350 = listed({({ const Value t302930 = self; invoke(t302930, NM(2307), SITE(204873), nullptr, uint32_t(0)); })}); Value main_123351 = ({ const Value t302933 = ({ const Value t302931 = get(v_123348, NM(2170), SITE(204874)); ({ const Value t302932[] = {Value(function(w23595, "", 1, {}, 2))}; invoke(t302931, NM(206), SITE(204875), t302932, uint32_t(1)); }); }); ({ const Value t302934[] = {Value(function(w23596, "", 1, {}, 2))}; invoke(t302933, NM(208), SITE(204876), t302934, uint32_t(1)); }); });
Value shop2_123352 = ({ const Value t302939 = ({ const Value t302935 = G.ShopView_6329; ({ const Value t302936[] = {v_123348}; invoke(t302935, NM(4475), SITE(204877), t302936, uint32_t(1)); }); }); !truthy(t302939) ? t302939 : ({ const Value t302937 = get(self, NM(636), SITE(204878)); ({ const Value t302938[] = {s2_123349, element(get(self, NM(81), SITE(204879)), 1.0), get(get(get(self, NM(636), SITE(204880)), NM(476), SITE(204881)), NM(2016), SITE(204882))}; invoke(t302937, NM(716), SITE(204883), t302938, uint32_t(3)); }); }); });
if (truthy(shop2_123352)) {
{
(void)({ const Value t302940 = out10_123350; ({ const Value t302941[] = {({ const Value t302942 = get(self, NM(636), SITE(204884)); invoke(t302942, NM(1711), SITE(204885), nullptr, uint32_t(0)); })}; invoke(t302940, NM(2), SITE(204886), t302941, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(636), SITE(204887)), NM(1184), SITE(204888)))) {
(void)({ const Value t302943 = out10_123350; ({ const Value t302944[] = {({ const Value t302945 = self; ({ const Value t302946[] = {v_123348}; invoke(t302945, NM(501), SITE(204889), t302946, uint32_t(1)); }); })}; invoke(t302943, NM(2), SITE(204890), t302944, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_123348, NM(495), SITE(204891)), null)) {
(void)({ const Value t302947 = out10_123350; ({ const Value t302948[] = {glue({TX(19127), ({ const Value t302949[] = {v_123348}; call(G.pic3_6711, undefined, t302949, uint32_t(1)); }), TX(2848)})}; invoke(t302947, NM(2), SITE(204892), t302948, uint32_t(1)); }); });
}
}
if (equal(get(v_123348, NM(2169), SITE(204893)), TX(3352))) {
(void)({ const Value t302950 = out10_123350; ({ const Value t302951[] = {({ const Value t302952 = self; ({ const Value t302953[] = {glue({TX(19128), get(s2_123349, NM(2105), SITE(204894)), TX(67), ({ Value t302955; t302955 = ({ const Value t302956 = get(s2_123349, NM(2174), SITE(204895)); if (t302956.none()) goto L302954; get(t302956, NM(12), SITE(204896)); }); L302954: t302955; })}), Value(array())}; invoke(t302952, NM(1080), SITE(204897), t302953, uint32_t(2)); }); })}; invoke(t302950, NM(2), SITE(204898), t302951, uint32_t(1)); }); });
}
if (truthy(({ const Value t302957 = get(v_123348, NM(39), SITE(204899)); !truthy(t302957) ? t302957 : Value(!equal(get(v_123348, NM(2169), SITE(204900)), TX(3061))); }))) {
(void)({ const Value t302958 = out10_123350; ({ const Value t302959[] = {glue({TX(18667), ({ const Value t302960[] = {get(v_123348, NM(39), SITE(204901))}; call(G.h3_6718, undefined, t302960, uint32_t(1)); }), TX(2803)})}; invoke(t302958, NM(2), SITE(204902), t302959, uint32_t(1)); }); });
}
if (truthy(({ const Value t302961 = get(v_123348, NM(2185), SITE(204903)); !truthy(t302961) ? t302961 : Value(equal(get(v_123348, NM(2169), SITE(204904)), TX(3061))); }))) {
(void)({ const Value t302962 = out10_123350; ({ const Value t302963[] = {({ const Value t302964 = self; ({ const Value t302965[] = {get(v_123348, NM(2185), SITE(204905))}; invoke(t302964, NM(2185), SITE(204906), t302965, uint32_t(1)); }); })}; invoke(t302962, NM(2), SITE(204907), t302963, uint32_t(1)); }); });
}
if (truthy(({ const Value t302969 = ({ Value t302967; t302967 = ({ const Value t302968 = get(v_123348, NM(1997), SITE(204908)); if (t302968.none()) goto L302966; lengthOf(t302968, SITE(204909)); }); L302966: t302967; }); !truthy(t302969) ? t302969 : Value(!truthy(get(v_123348, NM(4330), SITE(204910)))); }))) {
(void)({ const Value t302970 = out10_123350; ({ const Value t302971[] = {({ const Value t302972 = self; ({ const Value t302973[] = {({ const Value t302974 = get(v_123348, NM(1997), SITE(204911)); ({ const Value t302975[] = {Value(function(w23597, "", 1, {}, 2))}; invoke(t302974, NM(70), SITE(204912), t302975, uint32_t(1)); }); })}; invoke(t302972, NM(1997), SITE(204913), t302973, uint32_t(1)); }); })}; invoke(t302970, NM(2), SITE(204914), t302971, uint32_t(1)); }); });
}
if (truthy(({ const Value t302976 = get(v_123348, NM(2178), SITE(204915)); !truthy(t302976) ? t302976 : Value(!looseEqual(get(v_123348, NM(2179), SITE(204916)), null)); }))) {
(void)({ const Value t302977 = out10_123350; ({ const Value t302978[] = {(({ Value t302983 = get(self, NM(220), SITE(204922)); equal(t302983, get(v_123348, NM(2179), SITE(204923))); }) ? glue({TX(19129), ({ const Value t302979 = global(NM(2603), SITE(204917)); ({ const Value t302980[] = {get(self, NM(81), SITE(204918))}; invoke(t302979, NM(2604), SITE(204919), t302980, uint32_t(1)); }); }), TX(19130)}) : glue({TX(19131), get(v_123348, NM(2179), SITE(204920)), TX(19132), ({ const Value t302981[] = {({ const Value t302982 = get(v_123348, NM(2180), SITE(204921)); truthy(t302982) ? t302982 : TX(2); })}; call(G.h3_6718, undefined, t302981, uint32_t(1)); }), TX(19133)}))}; invoke(t302977, NM(2), SITE(204924), t302978, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_123348, NM(2179), SITE(204925)), null) && !equal(({ Value t302985; t302985 = ({ const Value t302986 = get(self, NM(3849), SITE(204926)); const Value t302987 = get(t302986, NM(2572), SITE(204927)); if (t302987.none()) goto L302984; call(t302987, t302986, nullptr, uint32_t(0)); }); L302984: t302985; }), Value(0.0)))) {
(void)({ const Value t302988 = out10_123350; ({ const Value t302989[] = {TX(19134)}; invoke(t302988, NM(2), SITE(204928), t302989, uint32_t(1)); }); });
}
(void)({ const Value t302990 = get(v_123348, NM(2170), SITE(204929)); ({ const Value t302991[] = {Value(function(w23598, "", 2, {out10_123350, main_123351, v_123348, self}, 2))}; invoke(t302990, NM(21), SITE(204930), t302991, uint32_t(1)); }); });
if (truthy(({ const bool t302992 = equal(get(v_123348, NM(2169), SITE(204931)), TX(3061)); !t302992 ? Value(t302992) : lengthOf(get(v_123348, NM(2122), SITE(204932)), SITE(204933)); }))) {
(void)({ const Value t302993 = out10_123350; ({ const Value t302994[] = {glue({TX(19135), ({ const Value t302995 = self; ({ const Value t302996[] = {get(v_123348, NM(2122), SITE(204934))}; invoke(t302995, NM(2803), SITE(204935), t302996, uint32_t(1)); }); })})}; invoke(t302993, NM(2), SITE(204936), t302994, uint32_t(1)); }); });
}
if (equal(get(v_123348, NM(2169), SITE(204937)), TX(3352))) {
(void)({ const Value t302997 = out10_123350; ({ const Value t302998[] = {glue({TX(19136), (equal(get(self, NM(596), SITE(204938)), TX(5255)) ? TX(15033) : TX(2)), TX(19137), (equal(get(self, NM(596), SITE(204939)), TX(5255)) ? TX(18931) : TX(19138)), TX(19139)})}; invoke(t302997, NM(2), SITE(204940), t302998, uint32_t(1)); }); });
}
return made(SHAPE(3266), {get(v_123348, NM(107), SITE(204941)), get(v_123348, NM(1635), SITE(204942)), get(v_123348, NM(1451), SITE(204943)), ({ const Value t302999 = get(v_123348, NM(158), SITE(204944)); truthy(t302999) ? t302999 : listed({TX(3165)}); }), ({ const Value t303000 = out10_123350; ({ const Value t303001[] = {TX(2)}; invoke(t303000, NM(17), SITE(204945), t303001, uint32_t(1)); }); }), shop2_123352, (truthy(main_123351) ? ({ const Value t303002 = self; ({ const Value t303003[] = {main_123351, get(main_123351, NM(742), SITE(204946))}; invoke(t303002, NM(2175), SITE(204947), t303003, uint32_t(2)); }); }) : TX(2))});
}
// pedals 194007
Value w23684(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6811 = ({ const Value t303639 = global(NM(218), SITE(205534)); invoke(t303639, NM(219), SITE(205535), nullptr, uint32_t(0)); }));
Value G22_123491 = G.onGrid2_6813;
if (truthy(get(G22_123491, NM(1567), SITE(205536)))) {
return ({ const Value t303640 = G.host4_6740; ({ const Value t303641[] = {TX(5052), made(SHAPE(1215), {(truthy(get(G22_123491, NM(735), SITE(205538))) ? get(G.S43_6759, NM(2026), SITE(205537)) : Value(0.0)), Value(0.24), Value(1.0)})}; invoke(t303640, NM(2527), SITE(205539), t303641, uint32_t(2)); }); });
}
(void)({ const Value t303642 = G.host4_6740; ({ const Value t303643[] = {TX(5052), made(SHAPE(1215), {(truthy(G.reined_6812) ? Value(0.0) : (truthy(({ Value t303645; t303645 = ({ const Value t303646 = G.aided_6810; if (t303646.none()) goto L303644; get(t303646, NM(485), SITE(205542)); }); L303644: t303645; })) ? get(G.aided_6810, NM(2026), SITE(205540)) : get(G.S43_6759, NM(2026), SITE(205541)))), Value(({ Value t303651 = get(G.S43_6759, NM(392), SITE(205543)); Value t303652 = ({ const Value t303650 = ({ Value t303648; t303648 = ({ const Value t303649 = G.aided_6810; if (t303649.none()) goto L303647; get(t303649, NM(392), SITE(205544)); }); L303647: t303648; }); truthy(t303650) ? t303650 : Value(0.0); }); Jmax(Jmax(num(t303651), num(t303652)), num(G.reined_6812)); })), get(G.S43_6759, NM(2136), SITE(205545))})}; invoke(t303642, NM(2527), SITE(205546), t303643, uint32_t(2)); }); });
return undefined;
}
// wipeStep 194490
Value w23747(const Call& c) { Globals& G = *now_; (void)c;     Value t_123577 = c[0]; Value dt_123578 = c[1]; 
Value A3_123579 = (equal(get(G.S43_6759, NM(1221), SITE(205960)), TX(3061)) ? ({ Value t304071; t304071 = ({ const Value t304072 = get(G.tour_7077, NM(2461), SITE(205956)); if (t304072.none()) goto L304070; get(t304072, NM(1286), SITE(205957)); }); L304070: t304071; }) : (equal(get(G.S43_6759, NM(1221), SITE(205959)), TX(52)) ? get(G.venue_7078, NM(501), SITE(205958)) : null)); Value r4_123580 = (truthy(({ const Value t304075 = ({ const bool t304074 = !truthy(A3_123579); t304074 ? Value(t304074) : get(A3_123579, NM(720), SITE(205962)); }); truthy(t304075) ? t304075 : get(A3_123579, NM(565), SITE(205963)); })) ? Value(0.0) : ({ const Value t304073 = get(A3_123579, NM(489), SITE(205961)); truthy(t304073) ? t304073 : Value(0.0); })); Value sn_123581 = ({ const Value t304079 = ({ Value t304077; t304077 = ({ const Value t304078 = A3_123579; if (t304078.none()) goto L304076; get(t304078, NM(1102), SITE(205964)); }); L304076: t304077; }); truthy(t304079) ? t304079 : Value(0.0); });
(void)({ const Value t304080 = G.wipers_6889; ({ const Value t304081[] = {call(G.byHand_6890, undefined, nullptr, uint32_t(0))}; invoke(t304080, NM(484), SITE(205965), t304081, uint32_t(1)); }); });
(void)({ Value t304085 = G.wipers_6889; ({ const double t304084 = Jmax(0.0, Jmin(1.0, ((num(({ const Value t304083 = ({ const Value t304082 = get(t_123577, NM(2693), SITE(205966)); !t304082.none() ? t304082 : get(t_123577, NM(2532), SITE(205967)); }); !t304083.none() ? t304083 : Value(90.0); })) - 30.0) / 45.0))); set(t304085, NM(2528), Value(t304084), SITE(205968)); t304084; }); });
(void)({ const Value t304086 = G.wipers_6889; ({ const Value t304087[] = {dt_123578, made(SHAPE(3277), {Value((num(r4_123580) * (1.0 - num(sn_123581)))), Value((num(r4_123580) * num(sn_123581))), Value(less(get(t_123577, NM(449), SITE(205969)), Value(0.0), 1)), ({ const Value t304089 = get(t_123577, NM(1519), SITE(205970)); !t304089.none() ? t304089 : Value((num(({ const Value t304088 = get(t_123577, NM(1991), SITE(205971)); truthy(t304088) ? t304088 : Value(0.0); })) / 3.6)); })}), Value(function(w23748, "", 2, {}, 2))}; invoke(t304086, NM(681), SITE(205972), t304087, uint32_t(3)); }); });
(void)call(G.wipeKey_6894, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t304093 = ({ const Value t304092 = ({ const Value t304090 = get(G.wipers_6889, NM(1891), SITE(205973)); !truthy(t304090) ? t304090 : Value(less(get(G.wipers_6889, NM(754), SITE(205974)), Value(0.2), 1)); }); !truthy(t304092) ? t304092 : Value(({ Value t304091 = get(G.wipers_6889, NM(1221), SITE(205975)); equal(t304091, Value(G.OFF_357)); })); }); !truthy(t304093) ? t304093 : Value(!truthy(get(G.WIPE_6893, NM(1158), SITE(205976)))); }))) {
(void)({ const Value t304094[] = {TX(1138), TX(19243), TX(1138)}; call(G.nudge_6892, undefined, t304094, uint32_t(3)); });
}
return undefined;
}
// no3D 194781
Value w23813(const Call& c) { Globals& G = *now_; (void)c;     Value why_123621 = c[0]; Value out10_123622 = c[1]; 
if ((!truthy(call(G.early2_7103, undefined, nullptr, uint32_t(0))) && !truthy(out10_123622))) {
{
if ((({ Value t304350 = ({ const Value t304349 = global(NM(218), SITE(206217)); invoke(t304349, NM(219), SITE(206218), nullptr, uint32_t(0)); }); (num(t304350) - num(G.anewAt_6948)); }) > 2000.0)) {
{
(void)(G.anewAt_6948 = ({ const Value t304351 = global(NM(218), SITE(206219)); invoke(t304351, NM(219), SITE(206220), nullptr, uint32_t(0)); }));
(void)({ const Value t304352 = G.tour_7077; invoke(t304352, NM(2592), SITE(206221), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value words2_123623 = (equal(why_123621, G.CANNOT_255) ? TX(19258) : TX(19259));
(void)({ const Value t304353 = G.tour_7077; invoke(t304353, NM(2592), SITE(206222), nullptr, uint32_t(0)); });
if (truthy(({ Value t304355; t304355 = ({ const Value t304356 = get(G.S43_6759, NM(680), SITE(206223)); if (t304356.none()) goto L304354; get(t304356, NM(474), SITE(206224)); }); L304354: t304355; }))) {
{
(void)({ const Value t304357 = words2_123623; set(G.Runs_5984, NM(1634), t304357, SITE(206225)); t304357; });
(void)f6865(TX(5098), Value(true));
}
} else {
{
(void)f6879();
(void)({ const Value t304358 = TX(3354); set(G.pick6_7087, NM(478), t304358, SITE(206226)); t304358; });
(void)f6857(TX(3025), undefined);
(void)({ const Value t304359[] = {words2_123623, TX(5299), Value(6000.0)}; call(G.say4_8449, undefined, t304359, uint32_t(3)); });
}
}
return undefined;
}
// function 195309
Value w23950(const Call& c) { Globals& G = *now_; (void)c;     const Value t305160 = listOf(c[0]); Value k_123840 = element(t305160, 0.0); Value n3_123841 = element(t305160, 1.0); 
return glue({TX(19685), k_123840, TX(5153), (equal(G.asking_7022, k_123840) ? TX(2612) : TX(2)), TX(14155), n3_123841, TX(17594), (equal(G.asking_7022, k_123840) ? TX(19686) : ({ const Value t305163 = ({ const Value t305161 = G.pad2_7148; ({ const Value t305162[] = {element(get(G.pad2_7148, NM(16), SITE(206936)), k_123840)}; invoke(t305161, NM(91), SITE(206937), t305162, uint32_t(1)); }); }); truthy(t305163) ? t305163 : TX(14357); })), TX(19004)});
}
// sound 195434
Value w23985(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305332 = ({ const bool t305327 = (equal(get(G.S43_6759, NM(2539), SITE(207056)), Value(0.9)) && !truthy(get(G.S43_6759, NM(2545), SITE(207057)))); !t305327 ? Value(t305327) : ({ const Value t305325 = ({ const Value t305323 = global(NM(50), SITE(207058)); ({ const Value t305324[] = {G.TALKS_6758}; invoke(t305323, NM(112), SITE(207059), t305324, uint32_t(1)); }); }); ({ const Value t305326[] = {Value(function(w23986, "", 1, {}, 2))}; invoke(t305325, NM(597), SITE(207060), t305326, uint32_t(1)); }); }); }); !truthy(t305332) ? t305332 : ({ const Value t305330 = ({ const Value t305328 = global(NM(50), SITE(207061)); ({ const Value t305329[] = {G.MIX3_6755}; invoke(t305328, NM(112), SITE(207062), t305329, uint32_t(1)); }); }); ({ const Value t305331[] = {Value(function(w23987, "", 1, {}, 2))}; invoke(t305330, NM(597), SITE(207063), t305331, uint32_t(1)); }); }); });
}
// function 195434
Value w23986(const Call& c) { Globals& G = *now_; (void)c;     Value k_123876 = c[0]; 
return Value(({ Value t305333 = element(get(G.S43_6759, NM(2502), SITE(207064)), k_123876); equal(t305333, element(G.TALKS_6758, k_123876)); }));
}
// menuNow 195439
Value w23995(const Call& c) { Globals& G = *now_; (void)c;      
return f6857((truthy(({ const Value t305366 = G.sheet9_6983; !truthy(t305366) ? t305366 : Value(!equal(G.sheet9_6983, TX(3247))); })) ? G.sheet9_6983 : (truthy(call(G.rolling_7062, undefined, nullptr, uint32_t(0))) ? TX(3501) : TX(5090))), undefined);
}
// function 195533
Value w24007(const Call& c) { Globals& G = *now_; (void)c;     Value e_123896 = c[0]; 
{
Value q2_123902 = ({ Value t305471; t305471 = ({ const Value t305474 = ({ const Value t305472 = get(e_123896, NM(3868), SITE(207198)); ({ const Value t305473[] = {TX(19698)}; invoke(t305472, NM(2602), SITE(207199), t305473, uint32_t(1)); }); }); if (t305474.none()) goto L305470; get(t305474, NM(105), SITE(207200)); }); L305470: t305471; });
if (equal(({ Value t305476; t305476 = ({ const Value t305477 = q2_123902; if (t305477.none()) goto L305475; get(t305477, NM(124), SITE(207201)); }); L305475: t305476; }), TX(3025))) {
return call(G.toStart_7097, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const Value t305494 = ({ const bool t305490 = (equal(({ Value t305479; t305479 = ({ const Value t305480 = q2_123902; if (t305480.none()) goto L305478; get(t305480, NM(124), SITE(207202)); }); L305478: t305479; }), TX(12305)) || equal(({ Value t305482; t305482 = ({ const Value t305483 = q2_123902; if (t305483.none()) goto L305481; get(t305483, NM(124), SITE(207203)); }); L305481: t305482; }), TX(278))); t305490 ? Value(t305490) : ({ const bool t305489 = equal(({ Value t305485; t305485 = ({ const Value t305486 = q2_123902; if (t305486.none()) goto L305484; get(t305486, NM(124), SITE(207204)); }); L305484: t305485; }), TX(3075)); !t305489 ? Value(t305489) : ({ const Value t305487 = G.evening2_6994; ({ const Value t305488[] = {get(q2_123902, NM(296), SITE(207205))}; invoke(t305487, NM(4392), SITE(207206), t305488, uint32_t(1)); }); }); }); }); truthy(t305494) ? t305494 : Value(equal(({ Value t305492; t305492 = ({ const Value t305493 = q2_123902; if (t305493.none()) goto L305491; get(t305493, NM(124), SITE(207207)); }); L305491: t305492; }), TX(18997))); }))) {
{
if (equal(get(q2_123902, NM(124), SITE(207208)), TX(18997))) {
(void)({ const Value t305495 = G.evening2_6994; ({ const Value t305496[] = {get(q2_123902, NM(296), SITE(207209))}; invoke(t305495, NM(4392), SITE(207210), t305496, uint32_t(1)); }); });
}
if (equal(get(q2_123902, NM(124), SITE(207211)), TX(12305))) {
(void)({ const Value t305497 = G.evening2_6994; ({ const Value t305498[] = {get(q2_123902, NM(296), SITE(207212))}; invoke(t305497, NM(4262), SITE(207213), t305498, uint32_t(1)); }); });
}
if (equal(get(q2_123902, NM(124), SITE(207214)), TX(278))) {
(void)({ Value t305500 = G.evening2_6994; ({ const double t305499 = num(get(q2_123902, NM(296), SITE(207215))); set(t305500, NM(255), Value(t305499), SITE(207216)); t305499; }); });
}
(void)(G.openK_6988 = TX(2));
(void)f6857(TX(3025), Value(true));
return f6861();
}
}
if (truthy(({ const bool t305504 = equal(({ Value t305502; t305502 = ({ const Value t305503 = q2_123902; if (t305503.none()) goto L305501; get(t305503, NM(124), SITE(207217)); }); L305501: t305502; }), TX(13888)); !t305504 ? Value(t305504) : get(G.evening2_6994, NM(1119), SITE(207218)); }))) {
return ({ const Value t305505[] = {glue({get(G.evening2_6994, NM(424), SITE(207219)), TX(19699)}), TX(2), Value(2500.0)}; call(G.say4_8449, undefined, t305505, uint32_t(3)); });
}
if (truthy(({ const bool t305509 = equal(({ Value t305507; t305507 = ({ const Value t305508 = q2_123902; if (t305508.none()) goto L305506; get(t305508, NM(124), SITE(207220)); }); L305506: t305507; }), TX(19700)); !t305509 ? Value(t305509) : get(G.evening2_6994, NM(760), SITE(207221)); }))) {
{
(void)({ Value t305511 = G.evening2_6994; ({ const double t305510 = num(get(q2_123902, NM(296), SITE(207222))); set(t305511, NM(2165), Value(t305510), SITE(207223)); t305510; }); });
(void)(G.openK_6988 = TX(2));
return f6857(TX(3025), Value(true));
}
}
if ((equal(({ Value t305513; t305513 = ({ const Value t305514 = q2_123902; if (t305514.none()) goto L305512; get(t305514, NM(124), SITE(207224)); }); L305512: t305513; }), TX(13888)) || equal(({ Value t305516; t305516 = ({ const Value t305517 = q2_123902; if (t305517.none()) goto L305515; get(t305517, NM(124), SITE(207225)); }); L305515: t305516; }), TX(14304)))) {
{
if (equal(get(q2_123902, NM(124), SITE(207226)), TX(13888))) {
(void)({ Value t305519 = G.pick6_7087; ({ const Value t305518 = get(q2_123902, NM(296), SITE(207227)); set(t305519, NM(478), t305518, SITE(207228)); t305518; }); });
} else {
(void)({ Value t305521 = get(G.pick6_7087, NM(1830), SITE(207230)); Value t305522 = get(G.pick6_7087, NM(104), SITE(207231)); ({ const Value t305520 = get(q2_123902, NM(296), SITE(207229)); put(t305521, t305522, t305520); t305520; }); });
}
(void)(G.openK_6988 = TX(2));
(void)call(G.keepPick_7088, undefined, nullptr, uint32_t(0));
return f6857(TX(3025), Value(true));
}
}
if (truthy(({ Value t305524; t305524 = ({ const Value t305526 = ({ const Value t305525 = q2_123902; if (t305525.none()) goto L305523; get(t305525, NM(124), SITE(207232)); }); ({ const Value t305527[] = {TX(19701)}; invoke(t305526, NM(201), SITE(207233), t305527, uint32_t(1)); }); }); L305523: t305524; }))) {
{
(void)({ Value t305531 = G.pick6_7087; Value t305532 = ({ const Value t305528 = get(q2_123902, NM(124), SITE(207235)); ({ const Value t305529[] = {Value(5.0)}; invoke(t305528, NM(74), SITE(207236), t305529, uint32_t(1)); }); }); ({ const double t305530 = num(get(q2_123902, NM(296), SITE(207234))); put(t305531, t305532, Value(t305530)); t305530; }); });
(void)(G.openK_6988 = TX(2));
(void)call(G.keepPick_7088, undefined, nullptr, uint32_t(0));
return f6857(TX(3025), Value(true));
}
}
if (equal(({ Value t305534; t305534 = ({ const Value t305535 = q2_123902; if (t305535.none()) goto L305533; get(t305535, NM(124), SITE(207237)); }); L305533: t305534; }), TX(3925))) {
{
if (({ double t305536 = num(get(G.tour_7077, NM(1849), SITE(207238))); !(t305536 == num(get(q2_123902, NM(296), SITE(207239)))); })) {
(void)call(G.togThree_6962, undefined, nullptr, uint32_t(0));
}
return f6857(G.sheet9_6983, Value(true));
}
}
}
if (truthy(({ const Value t305540 = ({ const Value t305537 = G.openK_6988; !truthy(t305537) ? t305537 : Value(!equal(G.sheet9_6983, TX(3501))); }); !truthy(t305540) ? t305540 : Value(!truthy(({ const Value t305538 = get(e_123896, NM(3868), SITE(207240)); ({ const Value t305539[] = {TX(5132)}; invoke(t305538, NM(2602), SITE(207241), t305539, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_6988 = TX(2));
return f6857(G.sheet9_6983, Value(true));
}
}
Value b_123897 = ({ const Value t305541 = get(e_123896, NM(3868), SITE(207242)); ({ const Value t305542[] = {TX(19698)}; invoke(t305541, NM(2602), SITE(207243), t305542, uint32_t(1)); }); });
if (!truthy(b_123897)) {
return undefined;
}
const Value t305543 = get(b_123897, NM(105), SITE(207244)); needObject(t305543); Value p_123898 = get(t305543, NM(124), SITE(207245)); Value v_123899 = get(t305543, NM(296), SITE(207246)); const Value t305546 = listOf(({ const Value t305544 = p_123898; ({ const Value t305545[] = {TX(2883)}; invoke(t305544, NM(20), SITE(207247), t305545, uint32_t(1)); }); })); Value g_123900 = element(t305546, 0.0); Value k_123901 = element(t305546, 1.0);
if (equal(p_123898, TX(265))) {
{
if ((equal(G.sheet9_6983, TX(3501)) && equal(G.openK_6988, v_123899))) {
{
(void)(G.openK_6988 = TX(2));
return f6857(G.sheet9_6983, Value(true));
}
}
(void)(G.openK_6988 = v_123899);
(void)(G.openG_6989 = ({ const Value t305547[] = {v_123899, get(element(G.OPT_6990, v_123899), NM(220), SITE(207248))}; call(G.groupOf_7012, undefined, t305547, uint32_t(2)); }));
return f6857(G.sheet9_6983, Value(true));
}
}
if (equal(p_123898, TX(2397))) {
{
(void)(G.openG_6989 = (equal(G.openG_6989, v_123899) ? TX(2) : v_123899));
return f6857(G.sheet9_6983, Value(true));
}
}
if (equal(p_123898, TX(18632))) {
{
(void)({ const Value t305548 = G.more7_6991; ({ const Value t305549[] = {v_123899}; invoke(t305548, NM(307), SITE(207249), t305549, uint32_t(1)); }); });
return f6857(G.sheet9_6983, Value(true));
}
}
if ((!equal(p_123898, TX(79)) && !(equal(p_123898, TX(1448)) && equal(G.sheet9_6983, TX(3501))))) {
(void)(G.openK_6988 = TX(2));
}
if (equal(p_123898, TX(5326))) {
{
(void)(G.asking_7022 = (G.chosen_7023 = null));
(void)({ const Value t305550 = null; set(G.pad2_7148, NM(1069), t305550, SITE(207250)); t305550; });
return f6857(G.sheet9_6983, undefined);
}
}
if (equal(p_123898, TX(19702))) {
{
(void)(G.asking_7022 = (equal(G.asking_7022, v_123899) ? null : v_123899));
(void)({ const Value t305551 = null; set(G.pad2_7148, NM(1069), t305551, SITE(207251)); t305551; });
if (truthy(G.asking_7022)) {
(void)({ const Value t305552 = G.pad2_7148; ({ const Value t305553[] = {Value(function(w24008, "", 1, {}, 2)), Value(equal(G.asking_7022, TX(5253)))}; invoke(t305552, NM(2096), SITE(207252), t305553, uint32_t(2)); }); });
}
}
}
if (equal(p_123898, TX(19703))) {
{
(void)({ Value t305557 = G.rum_7147; ({ const Value t305556 = ({ const Value t305555 = ({ Value t305554 = G.POWER3_5597; element(t305554, get(get(G.S43_6759, NM(2565), SITE(207253)), NM(3605), SITE(207254))); }); truthy(t305555) ? t305555 : Value(1.0); }); set(t305557, NM(449), t305556, SITE(207255)); t305556; }); });
(void)({ const Value t305558 = G.rum_7147; invoke(t305558, NM(72), SITE(207256), nullptr, uint32_t(0)); });
(void)({ const bool t305559 = true; set(G.rum_7147, NM(2316), Value(t305559), SITE(207257)); t305559; });
}
}
if (equal(p_123898, TX(19704))) {
{
Value c2_123908 = ({ const Value t305560 = G.store4_5144; ({ const Value t305561[] = {TX(31), Value(object())}; invoke(t305560, NM(75), SITE(207258), t305561, uint32_t(2)); }); });
(void)eraseName(c2_123908, NM(16));
(void)({ const Value t305562 = G.store4_5144; ({ const Value t305563[] = {TX(31), c2_123908}; invoke(t305562, NM(76), SITE(207259), t305563, uint32_t(2)); }); });
(void)f6891();
}
}
if (equal(p_123898, TX(2687))) {
(void)(G.chosen_7023 = (equal(G.chosen_7023, v_123899) ? null : v_123899));
}
if (equal(p_123898, TX(19705))) {
{
Value m3_123909 = ({ const Value t305564 = global(NM(50), SITE(207260)); ({ const Value t305565[] = {({ const Value t305568 = ({ const Value t305566 = global(NM(50), SITE(207261)); ({ const Value t305567[] = {get(G.pad2_7148, NM(16), SITE(207262))}; invoke(t305566, NM(71), SITE(207263), t305567, uint32_t(1)); }); }); ({ const Value t305569[] = {Value(function(w24011, "", 1, {}, 2))}; invoke(t305568, NM(16), SITE(207264), t305569, uint32_t(1)); }); })}; invoke(t305564, NM(1380), SITE(207265), t305565, uint32_t(1)); }); });
if (truthy(v_123899)) {
(void)({ const Value t305573 = ({ const Value t305572 = ({ Arr* t305570 = array(2); spread(t305570, ({ const Value t305571[] = {element(m3_123909, v_123899)}; call(G.codes_5582, undefined, t305571, uint32_t(1)); })); t305570->push(G.chosen_7023); Value{t305570}; }); invoke(t305572, NM(17), SITE(207266), nullptr, uint32_t(0)); }); put(m3_123909, v_123899, t305573); t305573; });
}
(void)({ const Value t305574[] = {made(SHAPE(3285), {m3_123909})}; call(G.padPut_7049, undefined, t305574, uint32_t(1)); });
}
}
if (equal(g_123900, TX(31))) {
{
if ((equal(k_123901, TX(19706)) || equal(k_123901, TX(19707)))) {
(void)({ const Value t305575[] = {({ Obj* t305576 = object(2); { const Name k_ = nameOf(k_123901); t305576->put(k_, Value(num(v_123899))); } t305576->put(NM(16), Value(object())); Value{t305576}; })}; call(G.padPut_7049, undefined, t305575, uint32_t(1)); });
} else {
(void)({ const Value t305577[] = {({ Obj* t305578 = object(1); { const Name k_ = nameOf(k_123901); t305578->put(k_, (equal(k_123901, TX(2865)) ? v_123899 : Value(num(v_123899)))); } Value{t305578}; })}; call(G.padPut_7049, undefined, t305577, uint32_t(1)); });
}
}
}
if (equal(p_123898, TX(3248))) {
return ({ const Value t305582 = f6857(v_123899, Value(true)); truthy(t305582) ? t305582 : Value(({ const double t305581 = 0.0; set(({ const Value t305579 = G.shEl_6985; ({ const Value t305580[] = {TX(5133)}; invoke(t305579, NM(2574), SITE(207267), t305580, uint32_t(1)); }); }), NM(2575), Value(t305581), SITE(207268)); t305581; })); });
}
if (equal(p_123898, TX(19708))) {
{
if (truthy(({ const Value t305583 = G.shown2_6987; ({ const Value t305584[] = {v_123899}; invoke(t305583, NM(84), SITE(207269), t305584, uint32_t(1)); }); }))) { (void)({ const Value t305585 = G.shown2_6987; ({ const Value t305586[] = {v_123899}; invoke(t305585, NM(115), SITE(207270), t305586, uint32_t(1)); }); });
 } else { (void)({ const Value t305587 = G.shown2_6987; ({ const Value t305588[] = {v_123899}; invoke(t305587, NM(307), SITE(207271), t305588, uint32_t(1)); }); });
 }
Value n3_123913 = ({ const Value t305589 = G.shEl_6985; ({ const Value t305590[] = {glue({TX(19709), v_123899, TX(14268)})}; invoke(t305589, NM(2574), SITE(207272), t305590, uint32_t(1)); }); });
(void)({ const bool t305593 = !truthy(({ const Value t305591 = G.shown2_6987; ({ const Value t305592[] = {v_123899}; invoke(t305591, NM(84), SITE(207273), t305592, uint32_t(1)); }); })); set(n3_123913, NM(1158), Value(t305593), SITE(207274)); t305593; });
(void)({ const Value t305594 = b_123897; ({ const Value t305595[] = {TX(19710), ({ const Value t305596 = G.shown2_6987; ({ const Value t305597[] = {v_123899}; invoke(t305596, NM(84), SITE(207275), t305597, uint32_t(1)); }); })}; invoke(t305594, NM(106), SITE(207276), t305595, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_123900, TX(497))) {
{
(void)({ Value t305599 = get(G.S43_6759, NM(2502), SITE(207277)); ({ const double t305598 = num(v_123899); put(t305599, k_123901, Value(t305598)); t305598; }); });
(void)({ const Value t305600 = G.store4_5144; ({ const Value t305601[] = {TX(497), get(G.S43_6759, NM(2502), SITE(207278))}; invoke(t305600, NM(76), SITE(207279), t305601, uint32_t(2)); }); });
(void)({ const Value t305602 = G.pa_6741; ({ const Value t305603[] = {get(G.S43_6759, NM(2502), SITE(207280))}; invoke(t305602, NM(2573), SITE(207281), t305603, uint32_t(1)); }); });
(void)f6819();
if (!equal(k_123901, TX(4896))) {
(void)({ const Value t305604[] = {Value(function(w24013, "", 0, {}, 2)), Value(250.0)}; call(global(NM(223), SITE(207282)), undefined, t305604, uint32_t(2)); });
}
}
}
if ((equal(p_123898, TX(19711)) && !truthy(({ const Value t305605 = get(b_123897, NM(18), SITE(207283)); ({ const Value t305606[] = {TX(2612)}; invoke(t305605, NM(2081), SITE(207284), t305606, uint32_t(1)); }); })))) {
{
(void)f6817();
(void)({ const Value t305607 = G.drivers_5146; ({ const Value t305608[] = {Value(num(v_123899))}; invoke(t305607, NM(839), SITE(207285), t305608, uint32_t(1)); }); });
return ({ const Value t305609 = global(NM(2800), SITE(207286)); invoke(t305609, NM(4477), SITE(207287), nullptr, uint32_t(0)); });
}
}
if (equal(p_123898, TX(19712))) {
{
(void)f6817();
(void)({ const Value t305610 = G.drivers_5146; ({ const Value t305611[] = {TX(2)}; invoke(t305610, NM(307), SITE(207288), t305611, uint32_t(1)); }); });
return ({ const Value t305612 = global(NM(2800), SITE(207289)); invoke(t305612, NM(4477), SITE(207290), nullptr, uint32_t(0)); });
}
}
if (equal(p_123898, TX(19713))) {
{
if (!truthy(G.sureD_7060)) {
(void)(G.sureD_7060 = ({ const Value t305613[] = {Value(function(w24014, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(207291)), undefined, t305613, uint32_t(2)); }));
} else {
{
(void)({ const Value t305614[] = {G.sureD_7060}; call(global(NM(1327), SITE(207292)), undefined, t305614, uint32_t(1)); });
(void)(G.sureD_7060 = Value(0.0));
(void)({ Value t305616 = G.S43_6759; ({ const Value t305615 = ({ 0.0; undefined; }); set(t305616, NM(2530), t305615, SITE(207293)); t305615; }); });
(void)({ const Value t305617 = G.drivers_5146; ({ const Value t305618[] = {get(get(G.drivers_5146, NM(219), SITE(207294)), NM(80), SITE(207295))}; invoke(t305617, NM(2581), SITE(207296), t305618, uint32_t(1)); }); });
return ({ const Value t305619 = global(NM(2800), SITE(207297)); invoke(t305619, NM(4477), SITE(207298), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_123898, TX(2615))) {
{
(void)({ const Value t305620[] = {glue({TX(19714), get(get(G.drivers_5146, NM(219), SITE(207300)), NM(91), SITE(207301)), TX(14548)}), ({ const Value t305621 = G.drivers_5146; invoke(t305621, NM(3664), SITE(207302), nullptr, uint32_t(0)); })}; call(global(NM(4497), SITE(207299)), undefined, t305620, uint32_t(2)); });
}
}
if (equal(p_123898, TX(19715))) {
{
(void)({ const Value t305622[] = {Value(function(w24015, "", 1, {b_123897}, 2))}; call(global(NM(4498), SITE(207303)), undefined, t305622, uint32_t(1)); });
return undefined;
}
}
if (equal(p_123898, TX(19482))) {
{
(void)({ Value t305624 = G.S43_6759; ({ const double t305623 = num(v_123899); set(t305624, NM(2545), Value(t305623), SITE(207304)); t305623; }); });
(void)({ const Value t305625 = G.store4_5144; ({ const Value t305626[] = {TX(19482), get(G.S43_6759, NM(2545), SITE(207305))}; invoke(t305625, NM(76), SITE(207306), t305626, uint32_t(2)); }); });
if (!truthy(get(G.S43_6759, NM(2545), SITE(207307)))) {
(void)f6823(Value(true));
}
(void)f6819();
}
}
if (equal(p_123898, TX(3247))) {
(void)f6853(Value(num(v_123899)), undefined);
}
if (equal(g_123900, TX(19716))) {
(void)f6852(k_123901, Value(num(v_123899)));
}
if (truthy(({ const Value t305632 = ({ const Value t305631 = ({ const Value t305630 = ({ const Value t305629 = get(G.S43_6759, NM(680), SITE(207308)); !truthy(t305629) ? t305629 : ({ const Value t305627 = listed({TX(2638), TX(3075), TX(19284), TX(3653), TX(5099), TX(19717)}); ({ const Value t305628[] = {p_123898}; invoke(t305627, NM(443), SITE(207309), t305628, uint32_t(1)); }); }); }); !truthy(t305630) ? t305630 : Value(!equal(v_123899, TX(4929))); }); !truthy(t305631) ? t305631 : Value(!equal(v_123899, TX(19272))); }); !truthy(t305632) ? t305632 : Value(!equal(v_123899, TX(19367))); }))) {
return undefined;
}
if ((equal(p_123898, TX(5042)) && !truthy(get(G.S43_6759, NM(680), SITE(207310))))) {
(void)f6806(v_123899, undefined);
}
if (equal(p_123898, TX(2638))) {
{
(void)({ Value t305636 = G.S43_6759; ({ const double t305635 = ({ Value t305634 = G.S43_6759; ({ const double t305633 = num(v_123899); set(t305634, NM(1450), Value(t305633), SITE(207311)); t305633; }); }); set(t305636, NM(57), Value(t305635), SITE(207312)); t305635; }); });
(void)({ const Value t305637 = G.store4_5144; ({ const Value t305638[] = {TX(2638), get(G.S43_6759, NM(57), SITE(207313))}; invoke(t305637, NM(76), SITE(207314), t305638, uint32_t(2)); }); });
(void)f6811(undefined);
if (equal(get(G.S43_6759, NM(603), SITE(207315)), TX(637))) {
(void)({ const Value t305639 = G.garage2_7083; ({ const Value t305640[] = {call(G.mineNow_6776, undefined, nullptr, uint32_t(0))}; invoke(t305639, NM(137), SITE(207316), t305640, uint32_t(1)); }); });
}
}
}
if (equal(p_123898, TX(3075))) {
{
(void)({ const Value t305641 = v_123899; set(G.S43_6759, NM(1913), t305641, SITE(207317)); t305641; });
(void)({ const Value t305642 = G.store4_5144; ({ const Value t305643[] = {TX(3075), v_123899}; invoke(t305642, NM(76), SITE(207318), t305643, uint32_t(2)); }); });
(void)f6828();
}
}
if (equal(p_123898, TX(19284))) {
{
(void)({ Value t305645 = G.S43_6759; ({ const double t305644 = num(v_123899); set(t305645, NM(2552), Value(t305644), SITE(207319)); t305644; }); });
(void)({ const Value t305646 = G.store4_5144; ({ const Value t305647[] = {TX(19284), Value(num(v_123899))}; invoke(t305646, NM(76), SITE(207320), t305647, uint32_t(2)); }); });
(void)f6828();
}
}
if (equal(p_123898, TX(3653))) {
{
(void)({ Value t305649 = G.S43_6759; ({ const double t305648 = num(v_123899); set(t305649, NM(1894), Value(t305648), SITE(207321)); t305648; }); });
(void)({ const Value t305650 = G.store4_5144; ({ const Value t305651[] = {TX(3653), Value(num(v_123899))}; invoke(t305650, NM(76), SITE(207322), t305651, uint32_t(2)); }); });
(void)f6819();
(void)({ Value t305653 = G.strip5_6751; ({ const Value t305652 = get(G.S43_6759, NM(1894), SITE(207323)); set(t305653, NM(1894), t305652, SITE(207324)); t305652; }); });
}
}
if (equal(p_123898, TX(1448))) {
{
(void)({ Value t305655 = G.S43_6759; ({ const double t305654 = num(v_123899); set(t305655, NM(956), Value(t305654), SITE(207325)); t305654; }); });
(void)({ const Value t305656 = G.store4_5144; ({ const Value t305657[] = {TX(1448), get(G.S43_6759, NM(956), SITE(207326))}; invoke(t305656, NM(76), SITE(207327), t305657, uint32_t(2)); }); });
(void)f6819();
}
}
if (equal(g_123900, TX(14667))) {
{
(void)({ const Value t305658 = G.tour_7077; ({ const Value t305659[] = {k_123901, Value(num(v_123899))}; invoke(t305658, NM(716), SITE(207328), t305659, uint32_t(2)); }); });
(void)({ const Value t305660 = G.tour_7077; invoke(t305660, NM(137), SITE(207329), nullptr, uint32_t(0)); });
if (equal(k_123901, TX(1968))) {
(void)call(G.homeland_6940, undefined, nullptr, uint32_t(0));
}
if ((equal(k_123901, TX(14670)) && ({ double t305661 = num(v_123899); (t305661 == G.MINE_2340); }))) {
return ({ f6857(TX(1718), Value(true)); (f6861()); });
}
}
}
if ((equal(p_123898, TX(19315)) && !truthy(get(G.S43_6759, NM(680), SITE(207330))))) {
{
Value n3_123915 = ({ const Value t305662 = G.tour_7077; ({ const Value t305663[] = {v_123899}; invoke(t305662, NM(4499), SITE(207331), t305663, uint32_t(1)); }); });
if (truthy(n3_123915)) {
{
(void)({ const Value t305664 = G.tour_7077; invoke(t305664, NM(137), SITE(207332), nullptr, uint32_t(0)); });
if (equal(get(G.S43_6759, NM(1221), SITE(207333)), TX(3061))) {
{
(void)({ const Value t305665 = G.host4_6740; ({ const Value t305666[] = {TX(5099)}; invoke(t305665, NM(2527), SITE(207334), t305666, uint32_t(1)); }); });
(void)({ const Value t305667[] = {add(n3_123915, TX(19718)), TX(2), Value(4000.0)}; call(G.say4_8449, undefined, t305667, uint32_t(3)); });
}
}
(void)f6857(G.sheet9_6983, undefined);
if (!equal(get(G.S43_6759, NM(603), SITE(207335)), TX(3061))) {
(void)f6865(TX(3061), undefined);
}
return undefined;
}
}
}
}
if (equal(p_123898, TX(19719))) {
{
(void)({ const Value t305668 = G.tour_7077; invoke(t305668, NM(1390), SITE(207336), nullptr, uint32_t(0)); });
(void)({ const Value t305669 = G.tour_7077; invoke(t305669, NM(137), SITE(207337), nullptr, uint32_t(0)); });
}
}
if (equal(g_123900, TX(3009))) {
(void)({ const Value t305670[] = {v_123899}; call(G.toTab_7072, undefined, t305670, uint32_t(1)); });
}
if (equal(p_123898, TX(5049))) {
{
Value q2_123916 = G.came_7075;
(void)f6865(TX(637), undefined);
(void)({ const Value t305671 = G.garage2_7083; ({ const Value t305672[] = {TX(2385)}; invoke(t305671, NM(4483), SITE(207338), t305672, uint32_t(1)); }); });
(void)(G.came_7075 = made(SHAPE(3286), {TX(2385), q2_123916}));
if (truthy(get(G.pad2_7148, NM(220), SITE(207339)))) {
(void)(G.aim2_7136 = ({ const Value t305673[] = {TX(19720)}; call(G.__6732, undefined, t305673, uint32_t(1)); }));
}
return undefined;
}
}
if (equal(g_123900, TX(767))) {
{
(void)({ Value t305675 = get(G.S43_6759, NM(233), SITE(207340)); ({ const double t305674 = num(v_123899); put(t305675, k_123901, Value(t305674)); t305674; }); });
(void)({ const Value t305676 = G.store4_5144; ({ const Value t305677[] = {TX(767), get(G.S43_6759, NM(233), SITE(207341))}; invoke(t305676, NM(76), SITE(207342), t305677, uint32_t(2)); }); });
if (equal(k_123901, TX(19721))) {
(void)({ const Value t305678 = G.report_247; ({ const Value t305679[] = {Value(num(v_123899))}; invoke(t305678, NM(639), SITE(207343), t305679, uint32_t(1)); }); });
}
(void)f6856();
if (equal(get(G.S43_6759, NM(603), SITE(207344)), TX(637))) {
(void)({ const Value t305680 = G.garage2_7083; ({ const Value t305681[] = {call(G.mineNow_6776, undefined, nullptr, uint32_t(0))}; invoke(t305680, NM(137), SITE(207345), t305681, uint32_t(1)); }); });
}
}
}
if (equal(g_123900, TX(19722))) {
{
(void)({ Value t305683 = get(G.S43_6759, NM(2565), SITE(207346)); ({ const double t305682 = num(v_123899); put(t305683, k_123901, Value(t305682)); t305682; }); });
(void)({ const Value t305684 = G.store4_5144; ({ const Value t305685[] = {TX(19722), get(G.S43_6759, NM(2565), SITE(207347))}; invoke(t305684, NM(76), SITE(207348), t305685, uint32_t(2)); }); });
(void)f6856();
if (equal(k_123901, TX(5351))) {
{
(void)({ const Value t305686 = TX(2); set(G.tilt_6981, NM(777), t305686, SITE(207349)); t305686; });
(void)call(G.tiltNow_6982, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_123898, TX(79))) {
{
Value l_123917 = ({ Arr* t305687 = array(1); spread(t305687, ({ const Value t305688 = get(get(G.S43_6759, NM(233), SITE(207350)), NM(271), SITE(207351)); truthy(t305688) ? t305688 : G.SIDE_STD_117; })); Value{t305687}; });
if (!truthy(v_123899)) {
(void)(l_123917 = null);
} else {
if (truthy(({ const Value t305689 = l_123917; ({ const Value t305690[] = {v_123899}; invoke(t305689, NM(443), SITE(207352), t305690, uint32_t(1)); }); }))) {
(void)(l_123917 = ({ const Value t305691 = l_123917; ({ const Value t305692[] = {Value(function(w24016, "", 1, {v_123899}, 2))}; invoke(t305691, NM(70), SITE(207353), t305692, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_123917, SITE(207354)), Value(8.0), 0)) {
(void)({ const Value t305693 = l_123917; ({ const Value t305694[] = {v_123899}; invoke(t305693, NM(2), SITE(207355), t305694, uint32_t(1)); }); });
}
}
}
(void)({ Value t305696 = get(G.S43_6759, NM(233), SITE(207356)); ({ const Value t305695 = l_123917; set(t305696, NM(271), t305695, SITE(207357)); t305695; }); });
(void)({ const Value t305697 = G.store4_5144; ({ const Value t305698[] = {TX(767), get(G.S43_6759, NM(233), SITE(207358))}; invoke(t305697, NM(76), SITE(207359), t305698, uint32_t(2)); }); });
(void)f6856();
}
}
if (equal(p_123898, TX(4843))) {
return f6909(Value(true));
}
if (equal(p_123898, TX(5099))) {
(void)({ const Value t305699 = G.RESET_7057; const Value t305700 = element(t305699, v_123899); call(t305700, t305699, nullptr, uint32_t(0)); });
}
if (equal(p_123898, TX(19717))) {
{
if (!truthy(G.sure2_7059)) {
{
(void)(G.sure2_7059 = ({ const Value t305701[] = {Value(function(w24017, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(207360)), undefined, t305701, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t305702[] = {G.sure2_7059}; call(global(NM(1327), SITE(207361)), undefined, t305702, uint32_t(1)); });
(void)(G.sure2_7059 = Value(0.0));
(void)({ const double t305703 = 0.0; set(G.S43_6759, NM(702), Value(t305703), SITE(207362)); t305703; });
for (Walk t305704(({ const Value t305705 = global(NM(50), SITE(207363)); ({ const Value t305706[] = {G.RESET_7057}; invoke(t305705, NM(1411), SITE(207364), t305706, uint32_t(1)); }); })); t305704.next();) { Value f3_123919 = t305704.now();
(void)call(f3_123919, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6857(G.sheet9_6983, Value(true));
(void)f6861();
return undefined;
}
// function 196123
Value w24098(const Call& c) { Globals& G = *now_; (void)c;     const Value t305962 = listOf(c[0]); Value n3_123990 = element(t305962, 0.0); 
return lengthOf(({ const Value t305963[] = {n3_123990}; call(G.coursesIn_7090, undefined, t305963, uint32_t(1)); }), SITE(207622));
}
// function 196523
Value w24150(const Call& c) { (void)c;   const Value d_124059 = c.fn->held_()[0];  Value e_124063 = c[0]; 
return ({ const Value t306301 = ({ const Value t306294 = d_124059; !truthy(t306294) ? t306294 : lengthOf(({ const Value t306292 = global(NM(50), SITE(207857)); ({ const Value t306293[] = {d_124059}; invoke(t306292, NM(112), SITE(207858), t306293, uint32_t(1)); }); }), SITE(207859)); }); !truthy(t306301) ? t306301 : Value(({ Value t306300 = ({ const Value t306295 = global(NM(2603), SITE(207860)); ({ const Value t306296[] = {({ Obj* t306297 = object(1); copyInto(t306297, get(e_124063, NM(105), SITE(207861))); Value{t306297}; })}; invoke(t306295, NM(2604), SITE(207862), t306296, uint32_t(1)); }); }); equal(t306300, ({ const Value t306298 = global(NM(2603), SITE(207863)); ({ const Value t306299[] = {d_124059}; invoke(t306298, NM(2604), SITE(207864), t306299, uint32_t(1)); }); })); })); });
}
// function 196570
Value w24168(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306340 = G.tour_7077; ({ const Value t306341[] = {Value(1.0)}; invoke(t306340, NM(2612), SITE(207895), t306341, uint32_t(1)); }); });
}
// coat 197692
Value w24244(const Call& c) { Globals& G = *now_; (void)c;     Value i_124162 = c[0]; 
return ({ const Value t306728 = element(({ const Value t306725 = G.store4_5144; ({ const Value t306726[] = {TX(557), Value(object())}; invoke(t306725, NM(75), SITE(208250), t306726, uint32_t(2)); }); }), i_124162); !t306728.none() ? t306728 : ({ const Value t306727[] = {i_124162}; call(G.first_380, undefined, t306727, uint32_t(1)); }); });
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)w167, "carforms.js:385 function"},
{(const void*)w393, "townfolk.js:46 function"},
{(const void*)f397, "townfolk.js:50 h4"},
{(const void*)w475, "mould.js:44 function"},
{(const void*)f532, "waterface.js:40 skyAt2"},
{(const void*)w550, "germanyview.js:113 function"},
{(const void*)f594, "alpsview.js:112 ride"},
{(const void*)f596, "alpsview.js:115 crest3"},
{(const void*)f605, "alpsview.js:184 H7"},
{(const void*)f643, "germanyland.js:136 shopfront"},
{(const void*)f906, "massif.js:21 massif"},
{(const void*)f928, "blobs.js:8 reach2"},
{(const void*)w995, "figure.js:210 squeegee"},
{(const void*)w1244, "roadstop.js:38 disc"},
{(const void*)w1282, "restplace.js:41 function"},
{(const void*)w1312, "restplace.js:76 function"},
{(const void*)w1602, "stationwild.js:47 function"},
{(const void*)g1781, "stationmoonrest.js:38 function"}, {(const void*)w1781, "stationmoonrest.js:38 function"},
{(const void*)g1857, "stationmoon.js:27 function"}, {(const void*)w1857, "stationmoon.js:27 function"},
{(const void*)f2055, "outside.js:15 drawOut"},
{(const void*)f2101, "groundwork.js:18 bare6"},
{(const void*)w2123, "roadpaint.js:22 function"},
{(const void*)f2197, "roadpaint.js:87 run9"},
{(const void*)w2292, "roadview.js:382 function"},
{(const void*)f2342, "roadview.js:471 shimmer"},
{(const void*)f2346, "roadview.js:476 end2"},
{(const void*)w2549, "roadview.js:871 function"},
{(const void*)w2580, "roadview.js:204 function"},
{(const void*)w2673, "roadview.js:720 function"},
{(const void*)f2682, "roadview.js:836 X"},
{(const void*)w2742, "alpsland.js:76 r"},
{(const void*)w2749, "alpsland.js:81 function"},
{(const void*)w2905, "nevadaland.js:180 function"},
{(const void*)w3009, "africaview.js:97 function"},
{(const void*)w3246, "africaplaces.js:108 function"},
{(const void*)f3267, "floridaview.js:83 oldbridge"},
{(const void*)w3286, "floridaview.js:216 function"},
{(const void*)w3338, "floridaplaces.js:96 function"},
{(const void*)w3366, "grains.js:7 fly2"},
{(const void*)f3417, "mooncity.js:31 r4"},
{(const void*)w3482, "mooncity.js:110 function"},
{(const void*)w3491, "mooncity.js:115 function"},
{(const void*)f3524, "mooncity.js:147 litAt"},
{(const void*)f3534, "mooncity.js:175 water4"},
{(const void*)w3560, "mooncity.js:193 function"},
{(const void*)f3624, "moonsky.js:54 nebula"},
{(const void*)w3682, "moonrest.js:16 function"},
{(const void*)w3752, "japankit.js:132 function"},
{(const void*)f3813, "japantokyo.js:81 baybridge"},
{(const void*)f3924, "japantowns.js:25 shrine2"},
{(const void*)w3979, "japansights.js:90 function"},
{(const void*)w4050, "coarse.js:59 function"},
{(const void*)w4246, "stand.js:13 function"},
{(const void*)f4326, "roofs.js:95 rod3"},
{(const void*)f4387, "borewall.js:7 wall6"},
{(const void*)w4408, "borewall.js:39 function"},
{(const void*)w4410, "borewall.js:45 function"},
{(const void*)f4542, "stop.js:18 mine7"},
{(const void*)w4545, "stop.js:23 function"},
{(const void*)f4600, "form3.js:89 ears2"},
{(const void*)f4676, "form3.js:136 put42"},
{(const void*)f4775, "lineup.js:11 y"},
{(const void*)f4791, "storypeople.js:13 turn4"},
{(const void*)f4799, "storypeople.js:29 w"},
{(const void*)f4934, "tokyo.js:15 F6"}, {(const void*)w4934, "tokyo.js:15 F6"},
{(const void*)f5101, "solid.js:55 thin4"},
{(const void*)w5124, "solid.js:69 function"},
{(const void*)w5206, "solid.js:134 function"},
{(const void*)f5235, "solid.js:147 tube8"}, {(const void*)w5235, "solid.js:147 tube8"},
{(const void*)f5372, "crash.js:136 P15"},
{(const void*)f5382, "carbook.js:17 sheet8"},
{(const void*)f5399, "names.js:8 rename"},
{(const void*)w5509, "board.js:129 function"},
{(const void*)w5514, "board.js:137 function"},
{(const void*)f5529, "heat.js:27 coats2"},
{(const void*)f5607, "builder.js:20 bodily"}, {(const void*)w5607, "builder.js:20 bodily"},
{(const void*)w5652, "builder.js:99 function"},
{(const void*)w5898, "career.js:752 function"},
{(const void*)w5954, "career.js:906 function"},
{(const void*)w5990, "career.js:942 function"},
{(const void*)w6020, "shopyard.js:29 wreck"},
{(const void*)f6155, "shopollie.js:64 hang3"},
{(const void*)f6218, "shopdrive.js:18 put7"},
{(const void*)w6405, "shopshed.js:193 function"},
{(const void*)f6519, "shoppaint.js:18 painter"},
{(const void*)w6559, "shopacts.js:39 function"},
{(const void*)w6581, "shopacts.js:62 function"},
{(const void*)w6761, "tin.js:23 go4"},
{(const void*)w6814, "main.js:73 function"},
{(const void*)f6838, "main.js:203 restage"}, {(const void*)w6838, "main.js:203 restage"},
{(const void*)w6854, "main.js:361 function"},
{(const void*)w7064, "draw.js:253 function"},
{(const void*)w7137, "draw.js:363 function"},
{(const void*)w7162, "dials2.js:29 live"},
{(const void*)w7276, "dials2.js:329 function"},
{(const void*)w7279, "dials2.js:335 function"},
{(const void*)w7423, "dials.js:144 function"},
{(const void*)w7435, "dials.js:151 press"},
{(const void*)w7470, "dials.js:245 live"},
{(const void*)w7520, "dials.js:366 function"},
{(const void*)w7543, "dials.js:398 back"},
{(const void*)w7583, "dials.js:434 live"},
{(const void*)w7610, "dials.js:464 function"},
{(const void*)w7805, "report.js:17 function"},
{(const void*)w7861, "noise.js:2 clamp4"},
{(const void*)w7889, "roadshape.js:41 usual"},
{(const void*)w7900, "motion.js:27 place"},
{(const void*)w7954, "paint.js:80 function"},
{(const void*)w7988, "loads.js:22 cardboard"},
{(const void*)w8071, "traffic.js:13 pan"},
{(const void*)w8110, "traffic.js:106 nose"},
{(const void*)w8248, "traffic.js:363 nose"},
{(const void*)w8396, "traffic.js:629 regolith"},
{(const void*)w8446, "eight.js:4 function"},
{(const void*)w8469, "eight.js:168 rear"},
{(const void*)w8665, "carart.js:1495 tailAt"},
{(const void*)w8722, "young.js:52 rear"},
{(const void*)w8756, "young.js:447 function"},
{(const void*)w8786, "young.js:665 draw"},
{(const void*)w8925, "icons.js:27 rim2"},
{(const void*)f8955, "icons.js:364 box11"},
{(const void*)w9116, "groupc.js:168 front"},
{(const void*)w9128, "hoods.js:16 hole3"},
{(const void*)w9213, "room.js:22 top"},
{(const void*)w9241, "room.js:51 side8"},
{(const void*)w9293, "eight.js:66 door"},
{(const void*)w9321, "cars3.js:8 door"},
{(const void*)w9402, "townfolk.js:14 glowOf2"},
{(const void*)w9506, "trains.js:6 n"},
{(const void*)w9547, "germanykit.js:68 mirrorPx"},
{(const void*)w9752, "pumproofs.js:39 function"},
{(const void*)w9786, "germanystation.js:36 roof"},
{(const void*)w9800, "germanystation.js:59 function"},
{(const void*)w9813, "germanystation.js:77 function"},
{(const void*)w9920, "alpsview.js:148 cattledrive"},
{(const void*)w10018, "germanysights.js:139 function"},
{(const void*)w10023, "germanysights.js:151 house7"},
{(const void*)w10132, "germanyregions.js:18 species"},
{(const void*)w10137, "germanyregions.js:34 function"},
{(const void*)w10292, "roadfine.js:47 company"},
{(const void*)w10310, "roadcars.js:5 hashOf"},
{(const void*)w10360, "roadhorn.js:56 function"},
{(const void*)w10463, "roadclose.js:80 do"},
{(const void*)w10585, "roadhand.js:141 way_"},
{(const void*)w10657, "traffic.js:37 room"},
{(const void*)w10696, "traffic.js:138 asks"},
{(const void*)w10746, "roadage.js:49 function"},
{(const void*)w10823, "roadage.js:146 function"},
{(const void*)w10976, "figure.js:130 creep"},
{(const void*)w11011, "fauna.js:272 curveTo"},
{(const void*)w11043, "roadbeasts.js:59 fullAt"},
{(const void*)w11197, "stationkinds.js:87 drum"},
{(const void*)w11330, "stationlocal.js:38 function"},
{(const void*)w11524, "stationlife.js:106 leave"},
{(const void*)w11575, "stationlife.js:177 function"},
{(const void*)w11582, "stationlife.js:178 function"},
{(const void*)w11710, "roadsky.js:42 function"},
{(const void*)w11743, "roadherd.js:22 function"},
{(const void*)w11768, "shopwrecks.js:1 pen"},
{(const void*)w11808, "shopthings.js:1 hubclock"},
{(const void*)w11891, "cloudpaint.js:192 function"},
{(const void*)w11964, "weather.js:88 function"},
{(const void*)w12013, "wild.js:24 awning"},
{(const void*)f12144, "weatherview.js:153 from4"},
{(const void*)w12181, "shopthings.js:44 wheel4"},
{(const void*)w12266, "shopwrecks.js:8 bolts"},
{(const void*)w12364, "roaddust.js:55 step"},
{(const void*)w12418, "light.js:152 driver2"},
{(const void*)w12429, "light.js:194 function"},
{(const void*)w12438, "stills.js:21 drop"},
{(const void*)w12501, "roadview.js:158 function"},
{(const void*)w12524, "alpssights.js:10 cypress"},
{(const void*)w12530, "alpssights.js:21 casa"},
{(const void*)w12601, "alpsvillage.js:16 has"},
{(const void*)w12623, "alpsvillage.js:65 overlift"},
{(const void*)w12630, "alpsvillage.js:69 function"},
{(const void*)w12766, "alpslittles.js:72 flock"},
{(const void*)w12832, "nevadaview.js:31 saguaro"},
{(const void*)f12916, "nevadaview.js:260 X"},
{(const void*)w12983, "nevadaland.js:6 function"},
{(const void*)w12989, "nevadaland.js:11 mesa2"},
{(const void*)w12996, "nevadaland.js:23 function"},
{(const void*)w13057, "nevadaregions.js:6 fall"},
{(const void*)w13068, "nevadaregions.js:35 species"},
{(const void*)w13094, "nevadathird.js:10 species"},
{(const void*)w13116, "nevadasights.js:17 function"},
{(const void*)w13129, "nevadasights.js:29 function"},
{(const void*)w13145, "nevadasights.js:47 function"},
{(const void*)w13200, "nevadasights.js:112 sternwheeler"},
{(const void*)w13209, "nevadasights.js:123 hangars"},
{(const void*)f13239, "nevadasights.js:155 bale"},
{(const void*)w13311, "nevadalittles.js:80 limo"},
{(const void*)w13331, "nevadalittles.js:103 boatramp"},
{(const void*)w13372, "nevadalittles.js:148 oldadit"},
{(const void*)w13413, "nevadacity.js:11 bulbs"},
{(const void*)w13461, "nevadacity.js:113 raftcamp"},
{(const void*)w13483, "nevada.js:42 species"},
{(const void*)w13529, "africaplants.js:35 thorn"},
{(const void*)w13670, "africalittles.js:98 function"},
{(const void*)w13714, "africaview.js:45 domes"},
{(const void*)f13738, "africaview.js:64 top3"},
{(const void*)f13774, "stalls.js:9 X"},
{(const void*)w13802, "africamarket.js:5 seller"},
{(const void*)w13803, "africamarket.js:5 function"},
{(const void*)w13816, "africamarket.js:15 function"},
{(const void*)w13836, "africamarket.js:30 function"},
{(const void*)w13844, "africamarket.js:37 fish"},
{(const void*)w13855, "africamarket.js:44 function"},
{(const void*)w13967, "asiaview.js:240 waterfall"},
{(const void*)w14204, "africaplaces.js:24 function"},
{(const void*)w14206, "africaplaces.js:27 atlas"},
{(const void*)w14325, "africa.js:14 function"},
{(const void*)w14342, "africa.js:55 species"},
{(const void*)w14480, "asia.js:43 ground"},
{(const void*)w14486, "asia.js:59 species"},
{(const void*)w14494, "asia.js:94 species"},
{(const void*)w14499, "asia.js:128 function"},
{(const void*)w14508, "floridaview.js:12 begin"},
{(const void*)w14581, "floridaview.js:177 stilthouse"},
{(const void*)w14713, "floridaplaces.js:23 ends2"},
{(const void*)w14749, "floridaplaces.js:161 function"},
{(const void*)w14776, "floridaplaces.js:192 function"},
{(const void*)w14803, "floridaplaces.js:211 dryport"},
{(const void*)f14908, "floridacity.js:48 r4"},
{(const void*)w15065, "moonstamp.js:72 tank"},
{(const void*)w15084, "moontown.js:16 tiles2"},
{(const void*)w15121, "moontown.js:65 crates"},
{(const void*)w15133, "moontown.js:80 hives"},
{(const void*)w15141, "moontown.js:90 chess"},
{(const void*)w15143, "moontown.js:92 statue"},
{(const void*)w15151, "moontown.js:102 juggler"},
{(const void*)f15350, "moonstation.js:66 H7"}, {(const void*)w15350, "moonstation.js:66 H7"},
{(const void*)w15393, "dreamview.js:109 solar"},
{(const void*)w15567, "japantokyo.js:35 nightly"},
{(const void*)w15598, "japantokyo.js:224 shine3"},
{(const void*)w15612, "japantowns.js:37 function"},
{(const void*)w15634, "japanplaces.js:20 shinkansen"},
{(const void*)w15689, "japanplaces.js:74 function"},
{(const void*)w15770, "japanlittles.js:72 fieldshrine"},
{(const void*)w15856, "japancars.js:33 lark"},
{(const void*)w16031, "bridges.js:5 dim4"},
{(const void*)w16099, "roofs.js:47 function"},
{(const void*)f16108, "roofs.js:65 at19"},
{(const void*)w16126, "roofs.js:98 endWindow"},
{(const void*)w16214, "sites.js:15 function"},
{(const void*)w16555, "moon.js:112 function"},
{(const void*)f16586, "moon.js:133 lp"},
{(const void*)w16675, "moon.js:170 isle"},
{(const void*)w16683, "moon.js:180 function"},
{(const void*)w16732, "moon.js:244 u"},
{(const void*)w16800, "meet.js:1 near"},
{(const void*)w16824, "loose.js:26 blow"},
{(const void*)f16911, "scene.js:52 a2"},
{(const void*)w16973, "scene.js:170 lot"},
{(const void*)w17007, "scene.js:199 W"},
{(const void*)w17077, "scene.js:259 function"},
{(const void*)f17087, "scene.js:269 m3"},
{(const void*)w17094, "scene.js:278 function"},
{(const void*)f17209, "scene.js:419 quad2"},
{(const void*)w17268, "sky.js:68 draw"},
{(const void*)w17319, "solid.js:4 function"},
{(const void*)w17321, "solid.js:4 function"},
{(const void*)f17348, "out.js:18 e"},
{(const void*)w17422, "mirror.js:5 function"},
{(const void*)f17489, "moonview.js:11 P15"},
{(const void*)f17509, "moonview.js:60 one11"},
{(const void*)w17570, "rubber.js:12 axle"},
{(const void*)w17654, "view.js:5 unit4"},
{(const void*)f17735, "view.js:120 P15"},
{(const void*)f17763, "view.js:189 add11"},
{(const void*)w17815, "cab.js:77 function"},
{(const void*)w17880, "scene.js:15 mix12"},
{(const void*)w18042, "scene.js:620 one"},
{(const void*)w18095, "crash.js:116 card"},
{(const void*)w18171, "strip.js:43 function"},
{(const void*)w18221, "profile.js:8 get"},
{(const void*)w18324, "link.js:11 spell2"},
{(const void*)w18353, "wheel.js:7 ease13"},
{(const void*)w18422, "eveningroad.js:5 tell"},
{(const void*)w18568, "crowd.js:260 function"},
{(const void*)w18584, "crowd.js:285 function"},
{(const void*)w18625, "surroundlife.js:35 function"},
{(const void*)w18665, "surroundlife.js:77 function"},
{(const void*)w18697, "surroundlife.js:111 function"},
{(const void*)w18712, "surroundlife.js:127 function"},
{(const void*)w18759, "surroundlife.js:176 function"},
{(const void*)w19060, "station.js:40 set"},
{(const void*)f19213, "announcer.js:55 at19"},
{(const void*)w19215, "announcer.js:57 function"},
{(const void*)w19288, "announcer.js:117 function"},
{(const void*)w19317, "stage.js:60 function"},
{(const void*)w19338, "stage.js:114 screen"},
{(const void*)w19350, "stage.js:126 drums"},
{(const void*)f19366, "stage.js:164 hand7"},
{(const void*)w19386, "venue.js:41 ground"},
{(const void*)w19435, "venue.js:119 function"},
{(const void*)w19506, "board.js:23 well"},
{(const void*)w19622, "reins.js:21 drop"},
{(const void*)w19626, "reins.js:27 room"},
{(const void*)w19649, "jolt.js:18 strike"},
{(const void*)w19695, "tour.js:74 function"},
{(const void*)w19724, "tour.js:141 way"},
{(const void*)w19792, "tour.js:292 function"},
{(const void*)w19839, "hello.js:28 function"},
{(const void*)w19869, "hello.js:54 read"},
{(const void*)w19891, "pad.js:16 function"},
{(const void*)w19894, "pad.js:25 layout3"},
{(const void*)w19969, "fed.js:23 take"},
{(const void*)w19985, "heat.js:37 function"},
{(const void*)w20004, "heat.js:70 tick"},
{(const void*)w20048, "story.js:61 tease"},
{(const void*)w20171, "story.js:279 act"},
{(const void*)w20180, "story.js:295 log"},
{(const void*)w20322, "careerroad.js:16 courseIn"},
{(const void*)w20327, "career.js:14 sum3"},
{(const void*)w20332, "career.js:17 an"},
{(const void*)w20356, "career.js:115 grown5"},
{(const void*)w20470, "career.js:408 function"},
{(const void*)w20582, "career.js:532 show3"},
{(const void*)w20642, "career.js:593 broke"},
{(const void*)w20645, "career.js:593 function"},
{(const void*)w20736, "career.js:887 buildPrice"},
{(const void*)w20772, "career.js:970 function"},
{(const void*)w20850, "career.js:1026 function"},
{(const void*)w20888, "career.js:1052 function"},
{(const void*)w20900, "career.js:1056 function"},
{(const void*)w20911, "career.js:1072 par"},
{(const void*)w20920, "career.js:1074 function"},
{(const void*)w20958, "careerrun.js:55 leave"},
{(const void*)w21116, "shopway.js:17 blow2"},
{(const void*)w21151, "shopollie.js:1 lift"},
{(const void*)w21229, "shopollie.js:104 function"},
{(const void*)w21264, "shopollie.js:137 function"},
{(const void*)w21270, "shopollie.js:148 function"},
{(const void*)w21279, "shopollie.js:177 function"},
{(const void*)w21413, "shophome.js:5 function"},
{(const void*)w21422, "shophome.js:25 function"},
{(const void*)f21448, "shophome.js:77 dim15"},
{(const void*)w21576, "shopshed.js:52 function"},
{(const void*)w21632, "shopshed.js:109 at"},
{(const void*)w21723, "shoplife.js:20 at"},
{(const void*)w21781, "shoplife.js:36 function"},
{(const void*)f21819, "shoplife.js:48 up6"},
{(const void*)w21847, "shoplife.js:68 wetOf"},
{(const void*)w22015, "shop.js:108 smoke"},
{(const void*)w22254, "firstplaces.js:117 function"},
{(const void*)w22333, "firstevening.js:93 canvas"},
{(const void*)w22375, "firstevening.js:172 heap"},
{(const void*)w22429, "tin.js:51 function"},
{(const void*)w22479, "lastweek.js:25 put"},
{(const void*)w22535, "weekcard.js:40 boy"},
{(const void*)w22542, "weekcard.js:53 planks3"},
{(const void*)w22544, "weekcard.js:55 page3"},
{(const void*)w22745, "weekcard.js:214 at19"},
{(const void*)w22750, "storynear.js:23 curve7"},
{(const void*)w22804, "storyart.js:63 over"},
{(const void*)w22871, "storyart.js:106 towerin"},
{(const void*)w22876, "storyart.js:109 function"},
{(const void*)w23000, "storyart.js:178 hushed"},
{(const void*)w23163, "storyart.js:247 pic"},
{(const void*)w23202, "storyview.js:56 keys"},
{(const void*)w23396, "careerview.js:69 constructor"},
{(const void*)w23521, "careerview.js:206 function"},
{(const void*)w23525, "careerview.js:210 function"},
{(const void*)w23544, "careerview.js:229 steps"},
{(const void*)w23554, "careerview.js:250 function"},
{(const void*)w23594, "careerview.js:275 plain"},
{(const void*)w23684, "main.js:210 pedals"},
{(const void*)w23747, "main.js:286 wipeStep"},
{(const void*)w23813, "main.js:323 no3D"},
{(const void*)w23950, "main.js:453 function"},
{(const void*)w23985, "main.js:477 sound"},
{(const void*)w23986, "main.js:477 function"},
{(const void*)w23995, "main.js:480 menuNow"},
{(const void*)w24007, "main.js:498 function"},
{(const void*)w24098, "main.js:563 function"},
{(const void*)w24150, "main.js:630 function"},
{(const void*)w24168, "main.js:638 function"},
{(const void*)w24244, "main.js:831 coat"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
