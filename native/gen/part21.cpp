#include "game.hpp"
// at19 16239
Value f150(double i_9611, Value shut3_9605, Value p_9604, Value n3_9606) { 
return (truthy(shut3_9605) ? element(p_9604, Jmod(num(add(Value(i_9611), n3_9606)), num(n3_9606))) : element(p_9604, i_9611));
}
// function 19247
Value w165(const Call& c) { (void)c;     Value p_9709 = c[0]; 
return element(p_9709, 0.0);
}
// of4 23930
Value f295(Value k_10743, Value F6_10741) { 
return ({ const Value t4000 = ({ const Value t3998 = F6_10741; ({ const Value t3999[] = {Value(function(w296, "", 1, {k_10743}, 2))}; invoke(t3998, NM(70), SITE(2087), t3999, uint32_t(1)); }); }); ({ const Value t4001[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4000, NM(16), SITE(2088), t4001, uint32_t(1)); }); });
}
// lorry 24912
Value f346(bool deep4_11078, double l_11079, double turn8_11080, Value blur3_11081, Value ctx_10757, Value tone3_10775, Value base11_10785) { 

(void)({ const Value t5383 = base11_10785; set(ctx_10757, NM(30), t5383, SITE(3215)); t5383; });
(void)({ const Value t5384 = TX(430); set(ctx_10757, NM(289), t5384, SITE(3216)); t5384; });
(void)({ const double t5385 = (0.8 * l_11079); set(ctx_10757, NM(290), Value(t5385), SITE(3217)); t5385; });
Value C7_11084 = listed({TX(431), TX(432), TX(433), TX(434), TX(435)});
(void)f347(1.0, C7_11084, ctx_10757, turn8_11080, tone3_10775);
if (deep4_11078) {
{
(void)f347(0.88, listed({TX(362), TX(395), TX(421), TX(435)}), ctx_10757, turn8_11080, tone3_10775);
(void)f349(10.0, 0.68, 0.1, TX(404), MISSING, ctx_10757, tone3_10775, base11_10785, blur3_11081);
(void)f347(0.63, listed({TX(418), TX(419), TX(435)}), ctx_10757, turn8_11080, tone3_10775);
(void)f349(8.0, 0.5, 0.06, TX(436), MISSING, ctx_10757, tone3_10775, base11_10785, blur3_11081);
(void)f347(0.33, listed({TX(437), TX(435), TX(421)}), ctx_10757, turn8_11080, tone3_10775);
(void)f347(0.2, C7_11084, ctx_10757, turn8_11080, tone3_10775);
}
} else {
{
(void)f347(0.9, listed({TX(435), TX(438), TX(423), TX(439), TX(432)}), ctx_10757, turn8_11080, tone3_10775);
(void)f349(10.0, 0.7, 0.095, TX(362), MISSING, ctx_10757, tone3_10775, base11_10785, blur3_11081);
(void)f347(0.54, listed({TX(432), TX(435), TX(440)}), ctx_10757, turn8_11080, tone3_10775);
(void)f349(10.0, 0.42, 0.055, TX(441), 0.5, ctx_10757, tone3_10775, base11_10785, blur3_11081);
(void)f347(0.29, C7_11084, ctx_10757, turn8_11080, tone3_10775);
}
}
return undefined;
}
// function 37309
Value w371(const Call& c) { (void)c;   const double s2_11251 = num(c.fn->held_()[0]);  const Value t5783 = listOf(c[0]); Value u_11260 = element(t5783, 0.0); Value v_11261 = element(t5783, 1.0); 
return listed({Value(((-num(u_11260)) * s2_11251)), v_11261});
}
// plant 37827
Value w395(const Call& c) { (void)c;   Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11353 = c.fn->held_()[1]; const Value out10_11354 = c.fn->held_()[2]; const Value X_11351 = c.fn->held_()[3]; const Value Y_11352 = c.fn->held_()[4];  Value c2_11375 = c[0]; Value a2_11376 = c[1]; Value b_11377 = c[2]; Value d_11378 = c[3]; Value e_11379 = c[4]; 
(void)(M7_11356->v = null);
Value p_11380 = f393(c2_11375, a2_11376, b_11377, M7_11356); Value q2_11381 = f393(c2_11375, d_11378, e_11379, M7_11356);
if ((!truthy(only2_11353) || equal(c2_11375, only2_11353))) {
(void)({ const Value t5920 = ({ const Value t5919 = out10_11354; Value t5918 = get(t5919, NM(475), SITE(3583)); if (!truthy(t5918)) { t5918 = Value(array()); set(t5919, NM(475), t5918, SITE(3584)); } t5918; }); ({ const Value t5921[] = {listed({({ const Value t5922[] = {element(p_11380, 0.0)}; call(X_11351, undefined, t5922, uint32_t(1)); }), ({ const Value t5923[] = {element(q2_11381, 0.0)}; call(X_11351, undefined, t5923, uint32_t(1)); }), ({ const Value t5924[] = {element(q2_11381, 1.0)}; call(Y_11352, undefined, t5924, uint32_t(1)); }), ({ const Value t5925[] = {element(p_11380, 1.0)}; call(Y_11352, undefined, t5925, uint32_t(1)); })})}; invoke(t5920, NM(2), SITE(3585), t5921, uint32_t(1)); }); });
}
return undefined;
}
// flood 38162
Value w434(const Call& c) { (void)c;   const Value L5_11511 = c.fn->held_()[0]; Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_11508 = c.fn->held_()[2]; const Value Y_11520 = c.fn->held_()[3]; const Value css12_11509 = c.fn->held_()[4]; const double y_11516 = num(c.fn->held_()[5]); const double m3_11513 = num(c.fn->held_()[6]);  Value l_11576 = c[0]; Value t6176 = c[1]; if (t6176.undef()) t6176 = Value(0.4); Value a2_11577 = t6176; Value t6177 = c[2]; if (t6177.undef()) t6177 = Value(0.0); Value p_11578 = t6177; 
double v_11579 = (num(({ const Value t6178 = L5_11511; ({ const Value t6179[] = {p_11578}; invoke(t6178, NM(503), SITE(3728), t6179, uint32_t(1)); }); })) * num(a2_11577));
if ((v_11579 < 0.01)) {
return undefined;
}
(void)({ const Value t6180 = P15_11526->v; ({ const Value t6181[] = {l_11576}; invoke(t6180, NM(314), SITE(3729), t6181, uint32_t(1)); }); });
double a0_11580 = 1000000000.0; double a1_11581 = (-1000000000.0);
for (Walk t6182(l_11576); t6182.next();) { const Value t6183 = listOf(t6182.now()); Value b_11583 = element(t6183, 1.0);
{
(void)(a0_11580 = Jmin(a0_11580, num(b_11583)));
(void)(a1_11581 = Jmax(a1_11581, num(b_11583)));
}
}
Value G23_11582 = ({ const Value t6184 = c2_11508; ({ const Value t6185[] = {Value(0.0), Value(f421(Value(a0_11580), y_11516, m3_11513)), Value(0.0), Value(f421(Value(a1_11581), y_11516, m3_11513))}; invoke(t6184, NM(301), SITE(3730), t6185, uint32_t(4)); }); });
(void)({ const Value t6186 = G23_11582; ({ const Value t6187[] = {Value(0.0), ({ const Value t6188[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_11579)))}; call(css12_11509, undefined, t6188, uint32_t(2)); })}; invoke(t6186, NM(45), SITE(3731), t6187, uint32_t(2)); }); });
(void)({ const Value t6189 = G23_11582; ({ const Value t6190[] = {Value(0.45), ({ const Value t6191[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_11579))}; call(css12_11509, undefined, t6191, uint32_t(2)); })}; invoke(t6189, NM(45), SITE(3732), t6190, uint32_t(2)); }); });
(void)({ const Value t6192 = G23_11582; ({ const Value t6193[] = {Value(1.0), ({ const Value t6194[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_11509, undefined, t6194, uint32_t(2)); })}; invoke(t6192, NM(45), SITE(3733), t6193, uint32_t(2)); }); });
(void)({ const Value t6195 = G23_11582; set(c2_11508, NM(27), t6195, SITE(3734)); t6195; });
(void)({ const Value t6196 = c2_11508; invoke(t6196, NM(204), SITE(3735), nullptr, uint32_t(0)); });
return undefined;
}
// put7 39107
Value f470(Value l_11950, Value col_11951, double al_11952, Value c2_11897, Value css12_11898) { 
if ((!truthy(lengthOf(l_11950, SITE(4189))) || (al_11952 < 0.01))) {
return undefined;
}
(void)({ const Value t6906 = c2_11897; invoke(t6906, NM(119), SITE(4190), nullptr, uint32_t(0)); });
for (Walk t6907(l_11950); t6907.next();) { const Value t6908 = listOf(t6907.now()); Value x_11953 = element(t6908, 0.0); Value y_11954 = element(t6908, 1.0); Value w_11955 = element(t6908, 2.0); Value h4_11956 = element(t6908, 3.0);
{
(void)({ const Value t6909 = c2_11897; ({ const Value t6910[] = {x_11953, y_11954}; invoke(t6909, NM(326), SITE(4191), t6910, uint32_t(2)); }); });
(void)({ const Value t6911 = c2_11897; ({ const Value t6912[] = {add(x_11953, Value((num(w_11955) * 0.3))), Value((num(y_11954) - (num(h4_11956) * 0.5)))}; invoke(t6911, NM(276), SITE(4192), t6912, uint32_t(2)); }); });
(void)({ const Value t6913 = c2_11897; ({ const Value t6914[] = {add(x_11953, Value((num(w_11955) * 0.72))), Value((num(y_11954) - (num(h4_11956) * 0.4)))}; invoke(t6913, NM(276), SITE(4193), t6914, uint32_t(2)); }); });
(void)({ const Value t6915 = c2_11897; ({ const Value t6916[] = {add(x_11953, w_11955), y_11954}; invoke(t6915, NM(276), SITE(4194), t6916, uint32_t(2)); }); });
(void)({ const Value t6917 = c2_11897; ({ const Value t6918[] = {add(x_11953, Value((num(w_11955) * 0.5))), add(y_11954, Value((num(h4_11956) * 0.5)))}; invoke(t6917, NM(276), SITE(4195), t6918, uint32_t(2)); }); });
}
}
(void)({ const Value t6920 = ({ const Value t6919[] = {col_11951, Value(al_11952)}; call(css12_11898, undefined, t6919, uint32_t(2)); }); set(c2_11897, NM(27), t6920, SITE(4196)); t6920; });
(void)({ const Value t6921 = c2_11897; invoke(t6921, NM(204), SITE(4197), nullptr, uint32_t(0)); });
return undefined;
}
// function 39795
Value w498(const Call& c) { (void)c;     Value R6_12225 = c[0]; 
return Value((truthy(get(R6_12225, NM(90), SITE(4539))) ? 1.0 : 0.0));
}
// function 40176
Value w511(const Call& c) { (void)c;   const Value z_12293 = c.fn->held_()[0]; const Value G23_12295 = c.fn->held_()[1]; const Value g_12294 = c.fn->held_()[2];  Value q2_12317 = c[0]; 
return Value((equal(get(q2_12317, NM(522), SITE(4632)), z_12293) && equal(Value(std::floor((num(get(q2_12317, NM(103), SITE(4633))) / num(G23_12295)))), g_12294)));
}
// hall 43636
Value f568(Value K2_12819, Value P15_12820, Value a2_12821, double b_12822, double w_12823, double h4_12824, Value s2_12825, Value on14_12826) { Globals& G = *now_; 
if (less(get(P15_12820, NM(302), SITE(5389)), Value(2.0), 0)) {
return undefined;
}
const Value t8818 = K2_12819; needObject(t8818); Value L5_12827 = get(t8818, NM(207), SITE(5390)); Value c2_12828 = get(t8818, NM(186), SITE(5391)); Value G23_12830 = ({ const Value t8819 = c2_12828; ({ const Value t8820[] = {Value(0.0), ({ const Value t8821 = P15_12820; ({ const Value t8822[] = {Value((b_12822 + h4_12824))}; invoke(t8821, NM(485), SITE(5392), t8822, uint32_t(1)); }); }), Value(0.0), ({ const Value t8823 = P15_12820; ({ const Value t8824[] = {Value(b_12822)}; invoke(t8823, NM(485), SITE(5393), t8824, uint32_t(1)); }); })}; invoke(t8819, NM(301), SITE(5394), t8820, uint32_t(4)); }); });
(void)({ const Value t8825 = G23_12830; ({ const Value t8826[] = {Value(0.0), ({ const Value t8827 = K2_12819; ({ const Value t8828[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on14_12826)))}; invoke(t8827, NM(479), SITE(5395), t8828, uint32_t(2)); }); })}; invoke(t8825, NM(45), SITE(5396), t8826, uint32_t(2)); }); });
(void)({ const Value t8829 = G23_12830; ({ const Value t8830[] = {Value(0.35), ({ const Value t8831 = K2_12819; ({ const Value t8832[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on14_12826)))}; invoke(t8831, NM(479), SITE(5397), t8832, uint32_t(2)); }); })}; invoke(t8829, NM(45), SITE(5398), t8830, uint32_t(2)); }); });
(void)({ const Value t8833 = G23_12830; ({ const Value t8834[] = {Value(1.0), ({ const Value t8835 = K2_12819; ({ const Value t8836[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on14_12826)) + 0.06))}; invoke(t8835, NM(479), SITE(5399), t8836, uint32_t(2)); }); })}; invoke(t8833, NM(45), SITE(5400), t8834, uint32_t(2)); }); });
(void)({ const Value t8837 = G23_12830; set(c2_12828, NM(27), t8837, SITE(5401)); t8837; });
(void)({ const Value t8838 = c2_12828; invoke(t8838, NM(119), SITE(5402), nullptr, uint32_t(0)); });
(void)({ const Value t8839 = c2_12828; ({ const Value t8840[] = {({ const Value t8841 = P15_12820; ({ const Value t8842[] = {a2_12821}; invoke(t8841, NM(481), SITE(5403), t8842, uint32_t(1)); }); }), ({ const Value t8843 = P15_12820; ({ const Value t8844[] = {Value((b_12822 + h4_12824))}; invoke(t8843, NM(485), SITE(5404), t8844, uint32_t(1)); }); })}; invoke(t8839, NM(326), SITE(5405), t8840, uint32_t(2)); }); });
(void)({ const Value t8845 = c2_12828; ({ const Value t8846[] = {({ const Value t8847 = P15_12820; ({ const Value t8848[] = {add(a2_12821, Value(w_12823))}; invoke(t8847, NM(481), SITE(5406), t8848, uint32_t(1)); }); }), ({ const Value t8849 = P15_12820; ({ const Value t8850[] = {Value((b_12822 + h4_12824))}; invoke(t8849, NM(485), SITE(5407), t8850, uint32_t(1)); }); })}; invoke(t8845, NM(276), SITE(5408), t8846, uint32_t(2)); }); });
(void)({ const Value t8851 = c2_12828; ({ const Value t8852[] = {({ const Value t8853 = P15_12820; ({ const Value t8854[] = {add(a2_12821, Value(w_12823))}; invoke(t8853, NM(481), SITE(5409), t8854, uint32_t(1)); }); }), ({ const Value t8855 = P15_12820; ({ const Value t8856[] = {Value(b_12822)}; invoke(t8855, NM(485), SITE(5410), t8856, uint32_t(1)); }); })}; invoke(t8851, NM(276), SITE(5411), t8852, uint32_t(2)); }); });
(void)({ const Value t8857 = c2_12828; ({ const Value t8858[] = {({ const Value t8859 = P15_12820; ({ const Value t8860[] = {a2_12821}; invoke(t8859, NM(481), SITE(5412), t8860, uint32_t(1)); }); }), ({ const Value t8861 = P15_12820; ({ const Value t8862[] = {Value(b_12822)}; invoke(t8861, NM(485), SITE(5413), t8862, uint32_t(1)); }); })}; invoke(t8857, NM(276), SITE(5414), t8858, uint32_t(2)); }); });
(void)({ const Value t8863 = c2_12828; invoke(t8863, NM(277), SITE(5415), nullptr, uint32_t(0)); });
(void)({ const Value t8864 = c2_12828; invoke(t8864, NM(204), SITE(5416), nullptr, uint32_t(0)); });

{ Box* x_12847 = box(Value(1.4)); double e_12848 = 0.0;
for (bool t8865 = false;; t8865 = true) { if (t8865) { x_12847 = box(x_12847->v); (e_12848 = (e_12848 + 1.0));
(void)(x_12847->v = add(x_12847->v, Value(3.1)));
 } if (!less(x_12847->v, Value((w_12823 - 1.0)), 0)) break;
{
(void)({ double t8866 = (num(x_12847->v) - 0.5); f572(t8866, (h4_12824 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_12820, a2_12821, b_12822, K2_12819, L5_12827, on14_12826); });
Value k_12849 = ({ const Value t8867[] = {s2_12825, Value(e_12848), Value(81.0)}; call(G.hash_268, undefined, t8867, uint32_t(3)); });
if (less(k_12849, Value(0.3), 0)) {
{
(void)({ double t8868 = (num(x_12847->v) - 0.55); f572(t8868, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_12820, a2_12821, b_12822, K2_12819, L5_12827, on14_12826); });
(void)({ const Value t8869 = P15_12820; ({ const Value t8870[] = {listed({listed({listed({add(a2_12821, x_12847->v), Value(b_12822)}), listed({add(a2_12821, x_12847->v), Value((b_12822 + 2.3))})})}), f569(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K2_12819, L5_12827, on14_12826), Value(0.8)}; invoke(t8869, NM(210), SITE(5417), t8870, uint32_t(3)); }); });
}
} else {
if (less(k_12849, Value(0.52), 0)) {
{
(void)({ double t8871 = (num(x_12847->v) - 0.3); f572(t8871, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_12820, a2_12821, b_12822, K2_12819, L5_12827, on14_12826); });
(void)({ const Value t8872 = P15_12820; ({ const Value t8873[] = {({ const Value t8874 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t8875[] = {Value(function(w574, "", 1, {a2_12821, Value(reinterpret_cast<uint64_t>(x_12847), 0), Value(b_12822)}, 2))}; invoke(t8874, NM(16), SITE(5418), t8875, uint32_t(1)); }); }), f569(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K2_12819, L5_12827, on14_12826), Value(false)}; invoke(t8872, NM(487), SITE(5419), t8873, uint32_t(3)); }); });
}
} else {
if (less(k_12849, Value(0.74), 0)) {
{
(void)({ const Value t8876 = P15_12820; ({ const Value t8877[] = {add(add(a2_12821, x_12847->v), Value(0.1)), Value((b_12822 + 1.36)), Value(0.13), f569(G.SKIN_1309, MISSING, K2_12819, L5_12827, on14_12826), Value(false)}; invoke(t8876, NM(349), SITE(5420), t8877, uint32_t(5)); }); });
(void)({ double t8878 = (num(x_12847->v) - 0.12); f572(t8878, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_12820, a2_12821, b_12822, K2_12819, L5_12827, on14_12826); });
(void)({ double t8879 = (num(x_12847->v) - 1.0); f572(t8879, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_12820, a2_12821, b_12822, K2_12819, L5_12827, on14_12826); });
}
} else {
if (less(k_12849, Value(0.88), 0)) {
(void)({ Value t8880 = x_12847->v; f573(num(t8880), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_12820, a2_12821, b_12822, K2_12819, L5_12827, on14_12826); });
}
}
}
}
}
} }
return undefined;
}
// function 43638
Value w570(const Call& c) { Globals& G = *now_; (void)c;     Value v_12835 = c[0]; Value i_12836 = c[1]; 
return ({ const Value t8891[] = {v_12835, element(G.GLASS4_1303, i_12836), Value(0.56)}; call(G.mix3_265, undefined, t8891, uint32_t(3)); });
}
// function 48011
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_13504 = c.fn->held_()[0]; const Value z0_13501 = c.fn->held_()[1]; const Value z1_13502 = c.fn->held_()[2]; Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_13498 = c.fn->held_()[4]; const Value was_13506 = c.fn->held_()[5]; const Value what_13500 = c.fn->held_()[6]; const Value put7_13499 = c.fn->held_()[7];  Value q2_13520 = c[0]; Value i_13521 = c[1]; 
Value x_13522 = ({ Value t10225 = get(q2_13520, NM(7), SITE(6254)); add(t10225, Value(({ double t10224 = (less(f683(0.0, i_13521, seed2_13132, out10_13498), Value(0.5), 0) ? (-1.0) : 1.0); (t10224 * (44.0 + (24.0 * num(f683(1.0, i_13521, seed2_13132, out10_13498))))); }))); });
if (truthy(({ const bool t10226 = less(f683(2.0, i_13521, seed2_13132, out10_13498), by3_13504, 0); !t10226 ? Value(t10226) : f684(x_13522, 40.0, out10_13498, was_13506, what_13500); }))) {
(void)f687(x_13522, ({ const Value t10227[] = {Value(({ double t10228 = (num(get(q2_13520, NM(522), SITE(6255))) - 12.0); (t10228 - (24.0 * num(f683(3.0, i_13521, seed2_13132, out10_13498)))); })), z0_13501, z1_13502}; call(G.clamp4_264, undefined, t10227, uint32_t(3)); }), 4.0, i_13521, was_13506, put7_13499, what_13500, seed2_13132, out10_13498);
}
return undefined;
}
// order3 47589
Value f695(double b_13559, Box* JOURNEYS_13136, Box* seed2_13132) { Globals& G = *now_; 
Value l_13560 = ({ const Value t10280 = JOURNEYS_13136->v; ({ const Value t10281[] = {Value(function(w696, "", 2, {}, 2))}; invoke(t10280, NM(16), SITE(6320), t10281, uint32_t(1)); }); });
{ double i_13563 = (num(lengthOf(l_13560, SITE(6321))) - 1.0);
for (; (i_13563 > 0.0); (i_13563 = (i_13563 - 1.0))) {
{
double k_13564 = std::floor(({ Value t10284 = ({ const Value t10283[] = {seed2_13132->v, Value(11.0), Value(b_13559), Value(i_13563)}; call(G.hash_268, undefined, t10283, uint32_t(4)); }); (num(t10284) * (i_13563 + 1.0)); }));
(void)({ const Value t10285 = listed({element(l_13560, k_13564), element(l_13560, i_13563)}); const Value t10286 = listOf(t10285); ({ const Value t10287 = element(t10286, 0.0); put(l_13560, Value(i_13563), t10287); t10287; }); ({ const Value t10288 = element(t10286, 1.0); put(l_13560, Value(k_13564), t10288); t10288; }); t10285; });
}
} }
return l_13560;
}
// bank2 48548
Value f797(Value w_13953, Value X_13954, Value z_13955, Value h4_13956) { Globals& G = *now_; 
for (Walk t10748(({ const Value t10749[] = {w_13953, X_13954}; call(G.near3_1483, undefined, t10749, uint32_t(2)); })); t10748.next();) { Value g_13957 = t10748.now();
{
if ((less(X_13954, Value(({ Value t10750 = get(g_13957, NM(103), SITE(6696)); (num(t10750) - G.REACH2_1475); })), 0) || less(X_13954, ({ Value t10751 = get(g_13957, NM(101), SITE(6697)); add(t10751, Value(G.REACH2_1475)); }), 1))) {
continue;
}
double d_13958 = (num(z_13955) - num(({ const Value t10752[] = {({ const Value t10753 = w_13953; ({ const Value t10754[] = {X_13954}; invoke(t10753, NM(661), SITE(6698), t10754, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t10752, uint32_t(1)); })));
if (((d_13958 <= 0.6) || (d_13958 > 170.0))) {
continue;
}
bool inn_13959 = (less(X_13954, get(g_13957, NM(103), SITE(6699)), 3) && less(X_13954, get(g_13957, NM(101), SITE(6700)), 2)); Value H7_13960 = ({ const Value t10755 = w_13953; ({ const Value t10756[] = {X_13954}; invoke(t10755, NM(42), SITE(6701), t10756, uint32_t(1)); }); }); double n3_13961 = ({ double t10759 = (1.6 * num(({ const Value t10757[] = {get(w_13953, NM(516), SITE(6702)), Value(850.0), Value((num(X_13954) / 60.0))}; call(G.noise_269, undefined, t10757, uint32_t(3)); }))); (t10759 + (0.7 * num(({ const Value t10758[] = {get(w_13953, NM(516), SITE(6703)), Value(851.0), Value((num(X_13954) / 13.0))}; call(G.noise_269, undefined, t10758, uint32_t(3)); })))); }); double up6_13962 = ((17.0 * (1.0 - std::exp(((-d_13958) / 24.0)))) + (n3_13961 * num(({ const Value t10760[] = {Value(d_13958), Value(3.0), Value(14.0)}; call(G.ease_267, undefined, t10760, uint32_t(3)); }))));
Value y_13963 = undefined;
if (inn_13959) {
(void)(y_13963 = Value(((num(add(H7_13960, Value(G.TOP_1477))) - 0.1) + up6_13962)));
} else {
{
Value k_13964 = (less(X_13954, get(g_13957, NM(103), SITE(6708)), 0) ? ({ const Value t10761[] = {X_13954, Value(({ Value t10762 = get(g_13957, NM(103), SITE(6704)); (num(t10762) - G.REACH2_1475); })), get(g_13957, NM(103), SITE(6705))}; call(G.ease_267, undefined, t10761, uint32_t(3)); }) : Value((1.0 - num(({ const Value t10763[] = {X_13954, get(g_13957, NM(101), SITE(6706)), ({ Value t10764 = get(g_13957, NM(101), SITE(6707)); add(t10764, Value(G.REACH2_1475)); })}; call(G.ease_267, undefined, t10763, uint32_t(3)); })))));
(void)(y_13963 = add(H7_13960, Value((num(k_13964) * (({ double t10766 = G.TOP_1477; (t10766 * num(({ const Value t10765[] = {Value(d_13958), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_13964)))))}; call(G.ease_267, undefined, t10765, uint32_t(3)); }))); }) + up6_13962)))));
if (less(k_13964, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_13956 = Value(({ Value t10770 = h4_13956; Jmax(num(t10770), num(({ const Value t10767[] = {y_13963, Value(({ Value t10768 = y_13963; Jmin(num(t10768), num(h4_13956)); })), ({ const Value t10769[] = {Value(d_13958), Value(55.0), Value(160.0)}; call(G.ease_267, undefined, t10769, uint32_t(3)); })}; call(G.mix3_265, undefined, t10767, uint32_t(3)); }))); })));
}
}
return h4_13956;
}
// function 48582
Value w806(const Call& c) { (void)c;   const Value ro_13981 = c.fn->held_()[0];  Value p2_14005 = c[0]; 
return add(f802(p2_14005), Value(0.4));
}
// sticks 58096
Value w1026(const Call& c) { (void)c;   const Value L5_15484 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
const Value t14245 = listOf(L5_15484); Value a2_15535 = element(t14245, 0.0); Value b_15536 = element(t14245, 1.0);
(void)({ Value t14247 = listed({listed({Value((num(x_15496) - 0.02)), add(y_15497, Value(0.06))}), listed({add(x_15496, Value(0.1)), Value(0.02)})}); f984(t14247, 0.024, ({ const Value t14246[] = {TX(840)}; call(tint4_15488, undefined, t14246, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14249 = listed({listed({Value((num(a2_15535) - 0.02)), add(b_15536, Value(0.06))}), listed({add(a2_15535, Value(0.08)), Value(0.02)})}); f984(t14249, 0.024, ({ const Value t14248[] = {TX(840)}; call(tint4_15488, undefined, t14248, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// trumpet 58208
Value w1054(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value tint4_15488 = c.fn->held_()[1]; const Value area6_15491 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14381 = listed({listed({add(element(S44_15493, 0.0), Value(0.14)), add(element(S44_15493, 1.0), Value(0.16))}), listed({add(element(S44_15493, 0.0), Value(0.55)), add(element(S44_15493, 1.0), Value(0.14))})}); f984(t14381, 0.035, ({ const Value t14380[] = {TX(876)}; call(tint4_15488, undefined, t14380, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14382[] = {listed({listed({add(element(S44_15493, 0.0), Value(0.52)), add(element(S44_15493, 1.0), Value(0.15))}), listed({add(element(S44_15493, 0.0), Value(0.66)), add(element(S44_15493, 1.0), Value(0.23))}), listed({add(element(S44_15493, 0.0), Value(0.66)), add(element(S44_15493, 1.0), Value(0.05))})}), ({ const Value t14383[] = {TX(876)}; call(tint4_15488, undefined, t14383, uint32_t(1)); })}; call(area6_15491, undefined, t14382, uint32_t(2)); });
return undefined;
}
// poly 62861
Value w1258(const Call& c) { (void)c; Value self = c.self;  const Value c2_17010 = c.fn->held_()[0]; const Value css12_17012 = c.fn->held_()[1]; const Value ink2_17008 = c.fn->held_()[2];  Value p_17035 = c[0]; Value fill_17036 = c[1]; Value t19313 = c[2]; if (t19313.undef()) t19313 = Value(true); Value stroke_17037 = t19313; Value t19314 = c[3]; if (t19314.undef()) t19314 = Value(1.0); Value al_17038 = t19314; 
(void)({ const Value t19315 = c2_17010; invoke(t19315, NM(119), SITE(12260), nullptr, uint32_t(0)); });
(void)({ const Value t19316 = p_17035; ({ const Value t19317[] = {Value(function(w1259, "", 2, {c2_17010, self}, 2))}; invoke(t19316, NM(21), SITE(12261), t19317, uint32_t(1)); }); });
(void)({ const Value t19318 = c2_17010; invoke(t19318, NM(277), SITE(12262), nullptr, uint32_t(0)); });
if (truthy(fill_17036)) {
{
(void)({ const Value t19320 = ({ const Value t19319[] = {fill_17036, al_17038}; call(css12_17012, undefined, t19319, uint32_t(2)); }); set(c2_17010, NM(27), t19320, SITE(12263)); t19320; });
(void)({ const Value t19321 = c2_17010; invoke(t19321, NM(204), SITE(12264), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_17037)) {
{
(void)({ const Value t19322 = ink2_17008; set(c2_17010, NM(289), t19322, SITE(12265)); t19322; });
(void)({ const double t19323 = 1.0; set(c2_17010, NM(290), Value(t19323), SITE(12266)); t19323; });
(void)({ const Value t19324 = c2_17010; invoke(t19324, NM(291), SITE(12267), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64373
Value w1379(const Call& c) { (void)c;     Value a2_17555 = c[0]; 
return Value(({ const double t20995 = (-1.0); set(a2_17555, NM(370), Value(t20995), SITE(13260)); t20995; }));
}
// function 64990
static Sleeper g1489(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17772 = c[0]; 
Value l_17773 = ({ const Value t22290[] = {S44_17772, Value(function(w1490, "", 1, {}, 2)), Value(4.0), TX(13), Value(0.8)}; call(G.group2_2155, undefined, t22290, uint32_t(5)); }); Value d_17774 = ({ const Value t22291 = S44_17772; ({ const Value t22292[] = {({ Obj* t22293 = object(2); copyInto(t22293, ({ const Value t22294 = S44_17772; ({ const Value t22295[] = {TX(1122)}; invoke(t22294, NM(425), SITE(14169), t22295, uint32_t(1)); }); })); t22293->put(NM(588), TX(1163)); Value{t22293}; }), TX(9)}; invoke(t22291, NM(1138), SITE(14170), t22292, uint32_t(2)); }); });
(void)({ const Value t22296 = TX(1108); set(d_17774, NM(84), t22296, SITE(14171)); t22296; });
(void)(co_await Each{({ const Value t22297 = S44_17772; ({ Arr* t22298 = array(2); t22298->push(({ const Value t22299 = d_17774; ({ const Value t22300[] = {add(get(S44_17772, NM(7), SITE(14172)), Value(2.6)), get(S44_17772, NM(522), SITE(14173))}; invoke(t22299, NM(1136), SITE(14174), t22300, uint32_t(2)); }); })); spread(t22298, ({ const Value t22301 = l_17773; ({ const Value t22302[] = {Value(function(w1491, "", 2, {S44_17772}, 2))}; invoke(t22301, NM(16), SITE(14175), t22302, uint32_t(1)); }); })); const Value t22298r = invoke(t22297, NM(292), SITE(14176), t22298->a, uint32_t(t22298->n)); keep(t22298); t22298r; }); })});
Value t_17775 = ({ const Value t22303 = S44_17772; ({ const Value t22304[] = {TX(1500), get(d_17774, NM(7), SITE(14177)), add(get(d_17774, NM(522), SITE(14178)), Value(0.05))}; invoke(t22303, NM(411), SITE(14179), t22304, uint32_t(3)); }); });
(void)({ const double t22305 = (-1.0); set(d_17774, NM(370), Value(t22305), SITE(14180)); t22305; });
(void)({ const Value t22307 = ({ const Value t22306 = TX(1108); set(d_17774, NM(361), t22306, SITE(14181)); t22306; }); set(d_17774, NM(698), t22307, SITE(14182)); t22307; });
Value o_17776 = ({ const Value t22308 = S44_17772; ({ const Value t22309[] = {TX(1319), d_17774, Value((-12.0))}; invoke(t22308, NM(1153), SITE(14183), t22309, uint32_t(3)); }); });
{ Box* i_17780 = box(Value(0.0));
for (bool t22310 = false;; t22310 = true) { if (t22310) { i_17780 = box(i_17780->v); (i_17780->v = Value((num(i_17780->v) + 1.0)));
 } if (!less(i_17780->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t22311 = S44_17772; ({ Arr* t22312 = array(1); spread(t22312, ({ const Value t22313 = l_17773; ({ const Value t22314[] = {Value(function(w1492, "", 1, {Value(reinterpret_cast<uint64_t>(i_17780), 0)}, 2))}; invoke(t22313, NM(16), SITE(14184), t22314, uint32_t(1)); }); })); const Value t22312r = invoke(t22311, NM(292), SITE(14185), t22312->a, uint32_t(t22312->n)); keep(t22312); t22312r; }); })});
} }
(void)call(o_17776, undefined, nullptr, uint32_t(0));
(void)({ const double t22315 = 0.0; set(d_17774, NM(698), Value(t22315), SITE(14186)); t22315; });
(void)({ const Value t22316 = TX(509); set(d_17774, NM(361), t22316, SITE(14187)); t22316; });
(void)({ const bool t22317 = true; set(t_17775, NM(1144), Value(t22317), SITE(14188)); t22317; });
(void)({ const Value t22318 = S44_17772; ({ const Value t22319[] = {TX(1239), Value((-16.0)), element(l_17773, 1.0)}; invoke(t22318, NM(1122), SITE(14189), t22319, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22320 = S44_17772; ({ Arr* t22321 = array(1); spread(t22321, ({ const Value t22322 = l_17773; ({ const Value t22323[] = {Value(function(w1493, "", 1, {}, 2))}; invoke(t22322, NM(16), SITE(14190), t22323, uint32_t(1)); }); })); const Value t22321r = invoke(t22320, NM(292), SITE(14191), t22321->a, uint32_t(t22321->n)); keep(t22321); t22321r; }); })});
(void)(co_await Each{({ const Value t22324 = S44_17772; ({ Arr* t22325 = array(2); t22325->push(({ const Value t22326 = d_17774; ({ const Value t22327[] = {Value(1.0)}; invoke(t22326, NM(143), SITE(14192), t22327, uint32_t(1)); }); })); spread(t22325, ({ const Value t22328 = l_17773; ({ const Value t22329[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t22328, NM(16), SITE(14193), t22329, uint32_t(1)); }); })); const Value t22325r = invoke(t22324, NM(292), SITE(14194), t22325->a, uint32_t(t22325->n)); keep(t22325); t22325r; }); })});
co_return undefined;
}
Value w1489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65426
Value w1564(const Call& c) { (void)c;     Value b_17927 = c[0]; 
return ({ const Value t23334 = b_17927; ({ const Value t23335[] = {Value(1.0)}; invoke(t23334, NM(143), SITE(14818), t23335, uint32_t(1)); }); });
}
// function 65531
Value w1574(const Call& c) { (void)c;     Value b_17958 = c[0]; 
return ({ const Value t23578 = b_17958; invoke(t23578, NM(143), SITE(14984), nullptr, uint32_t(0)); });
}
// function 65794
Value w1609(const Call& c) { (void)c;   const Value S44_18020 = c.fn->held_()[0]; const Value D11_18022 = c.fn->held_()[1];  Value a2_18044 = c[0]; Value i_18045 = c[1]; 
return ({ const Value t24240 = Value(function(w1610, "", 0, {S44_18020, i_18045, a2_18044, D11_18022}, 0)); call(t24240, undefined, nullptr, uint32_t(0)); });
}
// function 65975
static Sleeper g1623(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18074 = c[0]; 
Value v_18075 = (co_await Each{({ const Value t24455 = S44_18074; ({ const Value t24456[] = {made(SHAPE(319), {TX(1564)})}; invoke(t24455, NM(1146), SITE(15616), t24456, uint32_t(1)); }); })});
if (!truthy(v_18075)) {
co_return undefined;
}
Value a2_18076 = ({ const Value t24457 = v_18075; ({ const Value t24458[] = {({ const Value t24459 = S44_18074; ({ const Value t24460[] = {TX(1168), TX(1122), TX(1593)}; invoke(t24459, NM(1137), SITE(15617), t24460, uint32_t(3)); }); })}; invoke(t24457, NM(143), SITE(15618), t24458, uint32_t(1)); }); });
(void)({ const double t24461 = 0.0; set(a2_18076, NM(907), Value(t24461), SITE(15619)); t24461; });
(void)(co_await Each{({ const Value t24462 = a2_18076; ({ const Value t24463[] = {add(get(v_18075, NM(158), SITE(15620)), Value(0.5)), get(v_18075, NM(271), SITE(15621))}; invoke(t24462, NM(1136), SITE(15622), t24463, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24464 = a2_18076; ({ const Value t24465[] = {TX(490), Value(13.0), made(SHAPE(299), {TX(1538), Value((-1.0))})}; invoke(t24464, NM(1140), SITE(15623), t24465, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24466 = a2_18076; ({ const Value t24467[] = {TX(636), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24466, NM(1140), SITE(15624), t24467, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24468 = a2_18076; ({ const Value t24469[] = {TX(636), Value(1.4), made(SHAPE(273), {Value((-1.0))})}; invoke(t24468, NM(1140), SITE(15625), t24469, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24470 = v_18075; ({ const Value t24471[] = {a2_18076}; invoke(t24470, NM(1147), SITE(15626), t24471, uint32_t(1)); }); })});
(void)({ const Value t24472 = v_18075; invoke(t24472, NM(1148), SITE(15627), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24473 = S44_18074; ({ const Value t24474[] = {Value(1.0)}; invoke(t24473, NM(1079), SITE(15628), t24474, uint32_t(1)); }); })});
(void)({ const Value t24475 = v_18075; invoke(t24475, NM(1170), SITE(15629), nullptr, uint32_t(0)); });
Value b_18077 = ({ const Value t24476 = S44_18074; ({ const Value t24477[] = {TX(1366), TX(78)}; invoke(t24476, NM(1138), SITE(15630), t24477, uint32_t(2)); }); });
(void)({ const Value t24478 = S44_18074; ({ const Value t24479[] = {TX(1509), Value((-8.0)), b_18077}; invoke(t24478, NM(1122), SITE(15631), t24479, uint32_t(3)); }); });
(void)({ const Value t24480 = TX(1080); set(b_18077, NM(84), t24480, SITE(15632)); t24480; });
(void)(co_await Each{({ const Value t24481 = b_18077; ({ const Value t24482[] = {add(({ const Value t24483[] = {S44_18074}; call(G.door_2157, undefined, t24483, uint32_t(1)); }), Value(6.0)), get(G.Z_2173, NM(1171), SITE(15633)), made(SHAPE(282), {Value(true)})}; invoke(t24481, NM(1136), SITE(15634), t24482, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24484 = b_18077; ({ const Value t24485[] = {TX(1382), Value(3.4)}; invoke(t24484, NM(1140), SITE(15635), t24485, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24486 = b_18077; ({ const Value t24487[] = {TX(1497), Value(3.0)}; invoke(t24486, NM(1140), SITE(15636), t24487, uint32_t(2)); }); })});
if (truthy(({ const Value t24488 = S44_18074; ({ const Value t24489[] = {Value(0.5)}; invoke(t24488, NM(124), SITE(15637), t24489, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24490 = b_18077; ({ const Value t24491[] = {TX(1379), Value(4.0), made(SHAPE(182), {TX(1142)})}; invoke(t24490, NM(1140), SITE(15638), t24491, uint32_t(3)); }); })});
Value c2_18078 = (co_await Each{({ const Value t24492[] = {S44_18074, Value((num(({ const Value t24493[] = {S44_18074}; call(G.door_2157, undefined, t24493, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7523, undefined, t24492, uint32_t(3)); })});
if (truthy(c2_18078)) {
{
(void)({ const double t24494 = (-1.0); set(b_18077, NM(370), Value(t24494), SITE(15639)); t24494; });
(void)(co_await Each{({ const Value t24495 = b_18077; ({ const Value t24496[] = {TX(928), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24495, NM(1140), SITE(15640), t24496, uint32_t(3)); }); })});
(void)({ const Value t24497 = S44_18074; ({ const Value t24498[] = {TX(1188), Value((-10.0)), c2_18078}; invoke(t24497, NM(1122), SITE(15641), t24498, uint32_t(3)); }); });
(void)({ const Value t24499 = c2_18078; invoke(t24499, NM(1170), SITE(15642), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24500 = b_18077; ({ const Value t24501[] = {TX(1264), Value(2.0)}; invoke(t24500, NM(1140), SITE(15643), t24501, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t24502 = b_18077; invoke(t24502, NM(690), SITE(15644), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1623(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1623(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66415
Value w1665(const Call& c) { (void)c;     Value m3_18169 = c[0]; 
(void)({ const double t25407 = 0.0; set(m3_18169, NM(145), Value(t25407), SITE(16296)); t25407; });
(void)({ const double t25408 = 0.0; set(m3_18169, NM(1001), Value(t25408), SITE(16297)); t25408; });
(void)({ const Value t25409 = TX(1494); set(m3_18169, NM(1161), t25409, SITE(16298)); t25409; });
return undefined;
}
// function 67594
Value w1805(const Call& c) { (void)c;     Value a2_18569 = c[0]; 
return ({ const Value t27907 = a2_18569; ({ const Value t27908[] = {TX(1182), Value(2.4)}; invoke(t27907, NM(1140), SITE(17864), t27908, uint32_t(2)); }); });
}
// function 70810
Value w1933(const Call& c) { (void)c;   const Value K2_19040 = c.fn->held_()[0];  Value a2_19044 = c[0]; 
return ({ const Value t29991 = K2_19040; ({ const Value t29992[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_19044}; invoke(t29991, NM(479), SITE(19273), t29992, uint32_t(2)); }); });
}
// function 75766
Value w2030(const Call& c) { (void)c;   const Value stop2_20375 = c.fn->held_()[0];   
return ({ const Value t32654 = stop2_20375; invoke(t32654, NM(1338), SITE(21138), nullptr, uint32_t(0)); });
}
// put7 75867
Value f2044(Value kind3_20462, double n3_20463, Value hues_20464, Value o_20465, Value l_20438) { 
if ((n3_20463 >= 0.6)) {
(void)({ const Value t32795 = l_20438; ({ const Value t32796[] = {({ Obj* t32797 = object(10); t32797->put(NM(83), kind3_20462); t32797->put(NM(126), Value(n3_20463)); t32797->put(NM(1396), hues_20464); t32797->put(NM(111), Value(0.035)); t32797->put(NM(227), Value(2.4)); t32797->put(NM(319), Value(0.28)); t32797->put(NM(320), Value(0.62)); t32797->put(NM(87), Value(0.0)); t32797->put(NM(757), Value(false)); copyInto(t32797, o_20465); Value{t32797}; })}; invoke(t32795, NM(2), SITE(21229), t32796, uint32_t(1)); }); });
}
return undefined;
}
// function 84385
Value w2416(const Call& c) { (void)c;   const Value l_23499 = c.fn->held_()[0];  Value a2_23524 = c[0]; Value __23525 = c[1]; Value i_23526 = c[2]; 
return ((Jmod(num(i_23526), 5.0) == 3.0) ? Value(Jmax(num(a2_23524), num(element(l_23499, i_23526)))) : a2_23524);
}
// lives 85089
Value f2454(Value q2_23840, Box* note2_22264, Box* rests_22162, Box* f3_22179, Box* dz_22171, Box* PX_22194, Box* PY_22195, Value world_22160, Box* land2_22176, Box* line10_22255, Box* airy2_22257, Box* tone3_22259, Box* L5_22216, Box* c2_22158, Box* SOFT11_22219, Box* herd_22387, Box* time_22173, Box* here3_22186, Box* dust2_22388, Box* veh_22431, Box* turn8_22175, Box* white2_22210, Box* blinkOn_22389, Box* folk4_22383, Box* looks_22382, Box* RG_22172, Box* v_22168, Box* s2_22181, Box* frost_22249, Box* LEAFS2_22244, Box* stroll2_22384, Value st6_22161, Box* carX_22189, Box* yh_22191, Box* H0_22188, Box* keep4_22270, Box* big4_22263, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Value box11_22159, Box* right2_22193, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* lives_22379, Box* animal_22385, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266, Box* WX_22217, Box* gone__22174, Box* snowy7_22248, Box* mo_22165, Box* need3_22224, Box* LIT6_22301, Box* facing_22203, Box* w_22163) { 
Value l_23841 = (note2_22264->v = Value(array()));
{ Finally fin_40793([&] {
(void)(note2_22264->v = null);
});
{
(void)f2455(q2_23840, rests_22162, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, land2_22176, line10_22255, airy2_22257, tone3_22259, L5_22216, c2_22158, SOFT11_22219, herd_22387, time_22173, here3_22186, dust2_22388, veh_22431, turn8_22175, white2_22210, blinkOn_22389, folk4_22383, looks_22382, RG_22172, v_22168, s2_22181, frost_22249, LEAFS2_22244, stroll2_22384, st6_22161, carX_22189, yh_22191, H0_22188, keep4_22270, big4_22263, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, lives_22379, animal_22385, headlamp_22433, near14_22310, clearOf_22317, kit__22266, WX_22217, note2_22264, gone__22174, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
}
}
return l_23841;
}
Value w2454(const Call& c) { (void)c; Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_22162 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22160 = c.fn->held_()[6]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT11_22219 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_22244 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_22161 = c.fn->held_()[30]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_22159 = c.fn->held_()[40]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22174 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22248 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22224 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22301 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22203 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[91].b); return Value(f2454(c[0], note2_22264, rests_22162, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, land2_22176, line10_22255, airy2_22257, tone3_22259, L5_22216, c2_22158, SOFT11_22219, herd_22387, time_22173, here3_22186, dust2_22388, veh_22431, turn8_22175, white2_22210, blinkOn_22389, folk4_22383, looks_22382, RG_22172, v_22168, s2_22181, frost_22249, LEAFS2_22244, stroll2_22384, st6_22161, carX_22189, yh_22191, H0_22188, keep4_22270, big4_22263, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, lives_22379, animal_22385, headlamp_22433, near14_22310, clearOf_22317, kit__22266, WX_22217, gone__22174, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163)); }
// rope3 86722
Value f2582(Value u_24733, double W9_24734, Value col_24735, double al_24736, Box* c2_22158, double n3_24731, Value xa_24727, Value xb_24728, Box* PX_22194, double z_24608, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Value world_22160, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
(void)({ const Value t43201 = c2_22158->v; invoke(t43201, NM(119), SITE(27311), nullptr, uint32_t(0)); });
{ double i_24737 = 0.0;
for (; (i_24737 <= n3_24731); (i_24737 = (i_24737 + 1.0))) {
{
Value X_24738 = add(xa_24727, Value((({ double t43203 = (num(xb_24728) - num(xa_24727)); (t43203 * i_24737); }) / n3_24731)));
(void)({ const Value t43204 = c2_22158->v; const Value t43205 = element(t43204, (truthy(i_24737) ? TX(257) : TX(258))); ({ const Value t43206[] = {f2590(X_24738, Value(z_24608), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(add(Value(f2581(X_24738, world_22160)), u_24733), Value(z_24608), yh_22191, H0_22188, f3_22179, dz_22171))}; call(t43205, t43204, t43206, uint32_t(2)); }); });
}
} }
(void)({ Value t43209 = c2_22158->v; ({ const Value t43208 = ({ const Value t43207[] = {col_24735, Value(al_24736)}; call(G.css2_2576, undefined, t43207, uint32_t(2)); }); set(t43209, NM(289), t43208, SITE(27312)); t43208; }); });
(void)({ const double t43210 = W9_24734; set(c2_22158->v, NM(290), Value(t43210), SITE(27313)); t43210; });
(void)({ const Value t43211 = c2_22158->v; invoke(t43211, NM(291), SITE(27314), nullptr, uint32_t(0)); });
return undefined;
}
// hot3 86019
double f2695(Value X_25222, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* own9_22166, Box* highK_22227) { Globals& G = *now_; 
return (truthy(lamps4_22229->v) ? ({ double t43703 = Jmin(1.3, ({ double t43701 = ({ double t43699 = (num(lampK_22226->v) * (0.25 + (0.75 * num(glare2_22233->v)))); (t43699 * std::exp(((-Jmax(0.0, ((num(X_25222) - num(own9_22166->v)) - 3.0))) / 70.0))); }); (t43701 + ({ double t43700 = (0.6 * num(highK_22227->v)); (t43700 * std::exp(((-Jmax(0.0, ((num(X_25222) - num(own9_22166->v)) - 3.0))) / 130.0))); })); })); (t43703 * num(({ const Value t43702[] = {Value((num(X_25222) - num(own9_22166->v))), Value(2.2), Value(7.0)}; call(G.ease_267, undefined, t43702, uint32_t(3)); }))); }) : 0.0);
}
Value w2695(const Call& c) { (void)c; Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_22227 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2695(c[0], lamps4_22229, lampK_22226, glare2_22233, own9_22166, highK_22227)); }
// function 86975
Value w2734(const Call& c) { (void)c;   const Value q2_25426 = c.fn->held_()[0]; const double own9_25378 = num(c.fn->held_()[1]); const double past_25379 = num(c.fn->held_()[2]); const double per_25367 = num(c.fn->held_()[3]);  Value o_25427 = c[0]; 
return Value(((equal(o_25427, q2_25426) || !truthy(({ Value t44138; t44138 = ({ const Value t44139 = get(o_25427, NM(174), SITE(27992)); if (t44139.none()) goto L44137; get(t44139, NM(220), SITE(27993)); }); L44137: t44138; }))) || !(({ Value t44140 = get(o_25427, NM(103), SITE(27994)); less(t44140, get(q2_25426, NM(103), SITE(27995)), 0); }) ? f2731(o_25427, q2_25426, own9_25378, past_25379, per_25367) : f2731(q2_25426, o_25427, own9_25378, past_25379, per_25367))));
}
// block2 91536
Value f2825(Value sd_25973, double b_25974) { Globals& G = *now_; 
Value key7_25975 = add(add(sd_25973, TX(67)), Value(b_25974));
if (truthy(({ const Value t45235 = G.blocks2_2898; ({ const Value t45236[] = {key7_25975}; invoke(t45235, NM(84), SITE(28721), t45236, uint32_t(1)); }); }))) {
return ({ const Value t45237 = G.blocks2_2898; ({ const Value t45238[] = {key7_25975}; invoke(t45237, NM(75), SITE(28722), t45238, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2898, NM(111), SITE(28723)), Value(60.0), 1)) {
(void)({ const Value t45239 = G.blocks2_2898; invoke(t45239, NM(478), SITE(28724), nullptr, uint32_t(0)); });
}
Value l_25977 = Value(array()); double e_25978 = double(i32((num(f2826(17.0, sd_25973, b_25974)) * 3.0)) | i32(0.0));
(void)({ const double t45240 = (less(f2826(16.0, sd_25973, b_25974), Value(0.5), 0) ? 0.0 : 1.0); put(l_25977, Value(0.0), Value(t45240)); t45240; });
(void)({ const double t45241 = (1.0 - num(element(l_25977, 0.0))); put(l_25977, Value(1.0), Value(t45241)); t45241; });
(void)({ const double t45242 = (2.0 + e_25978); put(l_25977, Value(14.0), Value(t45242)); t45242; });
(void)({ const double t45243 = (2.0 + Jmod(((e_25978 + 1.0) + double(i32((num(f2826(18.0, sd_25973, b_25974)) * 2.0)) | i32(0.0))), 3.0)); put(l_25977, Value(15.0), Value(t45243)); t45243; });
{ Box* i_25980 = box(Value(2.0));
for (bool t45244 = false;; t45244 = true) { if (t45244) { i_25980 = box(i_25980->v); (i_25980->v = Value((num(i_25980->v) + 1.0)));
 } if (!less(i_25980->v, Value(14.0), 0)) break;
{
Value k_25981 = Value(0.0);
{ double n3_25982 = 0.0;
for (; (n3_25982 < 12.0); (n3_25982 = (n3_25982 + 1.0))) {
{
(void)(k_25981 = ({ Value t45247 = G.SHARE_2897; element(t45247, double(i32((num(f2826(({ double t45246 = (num(i_25980->v) * 1.0); (t45246 + (n3_25982 * 3.1)); }), sd_25973, b_25974)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t45248 = k_25981; !equal(t45248, element(l_25977, (num(i_25980->v) - 1.0))); }) && ({ Value t45249 = k_25981; !equal(t45249, element(l_25977, (num(i_25980->v) - 2.0))); })) && ({ Value t45250 = k_25981; !equal(t45250, element(l_25977, add(i_25980->v, Value(1.0)))); })) && ({ Value t45251 = k_25981; !equal(t45251, element(l_25977, add(i_25980->v, Value(2.0)))); }))) {
break;
}
(void)(k_25981 = ({ const Value t45254 = ({ const Value t45252 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t45253[] = {Value(function(w2827, "", 1, {l_25977, Value(reinterpret_cast<uint64_t>(i_25980), 0)}, 2))}; invoke(t45252, NM(208), SITE(28725), t45253, uint32_t(1)); }); }); !t45254.none() ? t45254 : Value(6.0); }));
}
} }
(void)({ Value t45256 = i_25980->v; ({ const Value t45255 = k_25981; put(l_25977, t45256, t45255); t45255; }); });
}
} }
(void)({ const Value t45257 = G.blocks2_2898; ({ const Value t45258[] = {key7_25975, l_25977}; invoke(t45257, NM(76), SITE(28726), t45258, uint32_t(2)); }); });
return l_25977;
}
// function 92386
Value w2891(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26462 = c.fn->held_()[0];  Value t_26472 = c[0]; 
return ({ const Value t46237[] = {K2_26462, t_26472}; call(G.greats_2941, undefined, t46237, uint32_t(2)); });
}
// function 100758
Value w3083(const Call& c) { (void)c;   const Value w_27793 = c.fn->held_()[0];  Value __27821 = c[0]; Value e_27822 = c[1]; 
return listed({listed({Value(((num(w_27793) * num(e_27822)) / 15.0)), Value(3.4)}), listed({Value(((num(w_27793) * num(e_27822)) / 15.0)), Value(4.5)})});
}
// function 100783
Value w3086(const Call& c) { (void)c;   const Value w_27793 = c.fn->held_()[0]; const double H7_27830 = num(c.fn->held_()[1]);  Value __27831 = c[0]; Value e_27832 = c[1]; 
return listed({listed({Value((num(w_27793) * (0.04 + (0.185 * num(e_27832))))), Value((H7_27830 + 0.3))}), listed({Value((num(w_27793) * (0.04 + (0.185 * num(e_27832))))), Value((H7_27830 + (truthy(Jmod(num(e_27832), 2.0)) ? 1.9 : 1.6)))})});
}
// h4 101289
Value f3098(double q2_27920, Value sd_27889, Box* i_27902, Value n3_27870) { Globals& G = *now_; 
return ({ const Value t49400[] = {sd_27889, Value((1400.0 + q2_27920)), i_27902->v, n3_27870}; call(G.hash_268, undefined, t49400, uint32_t(4)); });
}
// downs 115523
Value f3407(Box* S44_30679) { 
return ({ const Value t55771 = get(S44_30679->v, NM(171), SITE(34769)); ({ const Value t55772[] = {Value(function(w3408, "", 3, {Value(reinterpret_cast<uint64_t>(S44_30679), 0)}, 2)), Value(0.0)}; invoke(t55771, NM(132), SITE(34770), t55772, uint32_t(2)); }); });
}
// y 117185
Value f3448(double X_31050, Value K2_31037, Value Q6_31038, double drop4_31041, Value z_31039) { 
return ({ const Value t56251 = K2_31037; ({ const Value t56252[] = {Value((num(({ const Value t56253 = Q6_31038; ({ const Value t56254[] = {Value(X_31050)}; invoke(t56253, NM(611), SITE(35109), t56254, uint32_t(1)); }); })) - drop4_31041)), z_31039}; invoke(t56251, NM(524), SITE(35110), t56252, uint32_t(2)); }); });
}
// q2 117374
Value f3462(Value l_31194, double i_31195, Value id_31187) { 
return element(l_31194, double(i32(({ Value t56583 = f3461(i_31195, id_31187); (num(t56583) * num(lengthOf(l_31194, SITE(35325)))); })) | i32(0.0)));
}
// dog2 117407
Value f3465(Value K2_31208, double X_31209, double z_31210, double dir_31211, double walk6_31212, Value r4_31213) { Globals& G = *now_; 
Value k_31214 = ({ Value t56619 = G.dogs_3723; element(t56619, double(i32((num(r4_31213) * num(lengthOf(G.dogs_3723, SITE(35368))))) | i32(0.0))); });
if (!truthy(k_31214)) {
return undefined;
}
Value x_31215 = ({ const Value t56620 = K2_31208; ({ const Value t56621[] = {Value(X_31209), Value(z_31210)}; invoke(t56620, NM(523), SITE(35369), t56621, uint32_t(2)); }); }); double m3_31216 = ({ Value t56622 = get(K2_31208, NM(116), SITE(35370)); (num(t56622) / num(add(Value(z_31210), get(K2_31208, NM(517), SITE(35371))))); }); Value B14_31218 = element(G.BEASTS_1993, k_31214); Value o_31219 = made(SHAPE(558), {Value(dir_31211), Value((walk6_31212 * 1.8)), Value((num(get(K2_31208, NM(507), SITE(35372))) * 6.0)), Value(0.75), ({ const Value t56623 = K2_31208; ({ const Value t56624[] = {get(K2_31208, NM(49), SITE(35373)), Value(0.6)}; invoke(t56623, NM(479), SITE(35374), t56624, uint32_t(2)); }); }), get(K2_31208, NM(507), SITE(35375))});
if (truthy(get(B14_31218, NM(451), SITE(35376)))) {
(void)({ const Value t56625 = B14_31218; ({ const Value t56626[] = {get(K2_31208, NM(186), SITE(35377)), x_31215, ({ const Value t56627 = K2_31208; ({ const Value t56628[] = {({ const Value t56629 = get(K2_31208, NM(515), SITE(35378)); ({ const Value t56630[] = {Value(X_31209)}; invoke(t56629, NM(42), SITE(35379), t56630, uint32_t(1)); }); }), Value(z_31210)}; invoke(t56627, NM(524), SITE(35380), t56628, uint32_t(2)); }); }), Value(m3_31216), ({ Obj* t56631 = object(2); copyInto(t56631, o_31219); t56631->put(NM(372), Value(function(w3467, "tone", 1, {K2_31208}, 2))); Value{t56631}; })}; invoke(t56625, NM(451), SITE(35381), t56626, uint32_t(5)); }); });
} else {
(void)({ Value t56637 = get(K2_31208, NM(186), SITE(35382)); Value t56638 = ({ const Value t56632 = K2_31208; ({ const Value t56633[] = {({ const Value t56634 = get(K2_31208, NM(515), SITE(35383)); ({ const Value t56635[] = {Value(X_31209)}; invoke(t56634, NM(42), SITE(35384), t56635, uint32_t(1)); }); }), Value(z_31210)}; invoke(t56632, NM(524), SITE(35385), t56633, uint32_t(2)); }); }); f1165(t56637, k_31214, x_31215, t56638, Value(m3_31216), ({ Obj* t56636 = object(4); copyInto(t56636, o_31219); t56636->put(NM(204), f3466(listed({Value(138.0), Value(106.0), Value(72.0)}), K2_31208)); t56636->put(NM(239), f3466(listed({Value(90.0), Value(70.0), Value(50.0)}), K2_31208)); t56636->put(NM(1023), f3466(listed({Value(200.0), Value(188.0), Value(164.0)}), K2_31208)); Value{t56636}; })); });
}
return undefined;
}
// walkers2 117417
Value f3469(Value K2_31227, Value Q6_31228, double z_31229, double v_31230, double G23_31231, double share9_31232, double key7_31233, Value o_31234) { Globals& G = *now_; if (missing(o_31234)) o_31234 = Value(object()); 
if (truthy(get(K2_31227, NM(1728), SITE(35397)))) {
return undefined;
}
const Value t56650 = K2_31227; needObject(t56650); Value time_31235 = get(t56650, NM(507), SITE(35398)); const Value t56652 = listOf(({ const Value t56651[] = {K2_31227, Value(z_31229), Value(3.0)}; call(G.span3_3703, undefined, t56651, uint32_t(3)); })); Value x02_31236 = element(t56652, 0.0); Value x12_31237 = element(t56652, 1.0); double off3_31238 = (v_31230 * num(time_31235)); double dir_31239 = Jsign(v_31230);
{ Box* i_31240 = box(Value((std::floor(((num(x02_31236) - off3_31238) / G23_31231)) - 1.0)));
for (bool t56653 = false;; t56653 = true) { if (t56653) { i_31240 = box(i_31240->v); (i_31240->v = Value((num(i_31240->v) + 1.0)));
 } if (!({ Value t56654 = i_31240->v; less(t56654, Value((std::ceil(((num(x12_31237) - off3_31238) / G23_31231)) + 1.0)), 2); })) break;
{
Value r4_31241 = Value(function(w3470, "r4", 1, {Q6_31228, Value(key7_31233), Value(reinterpret_cast<uint64_t>(i_31240), 0)}, 2));
if (less(f3470(Value(0.0), Q6_31228, key7_31233, i_31240), Value(share9_31232), 1)) {
continue;
}
double X_31242 = ((num(({ Value t56655 = i_31240->v; add(t56655, Value((0.8 * num(f3470(Value(1.0), Q6_31228, key7_31233, i_31240))))); })) * G23_31231) + off3_31238); double end2_31243 = ({ double t56660 = (X_31242 - num(({ const Value t56656 = Q6_31228; ({ const Value t56657[] = {Value(z_31229)}; invoke(t56656, NM(60), SITE(35399), t56657, uint32_t(1)); }); }))); Jmin(t56660, (num(({ const Value t56658 = Q6_31228; ({ const Value t56659[] = {Value(z_31229)}; invoke(t56658, NM(129), SITE(35400), t56659, uint32_t(1)); }); })) - X_31242)); }); Value a2_31244 = ({ const Value t56661[] = {Value(end2_31243), Value(8.0), Value(18.0)}; call(G.ease_267, undefined, t56661, uint32_t(3)); });
if (less(a2_31244, Value(0.0), 2)) {
continue;
}
double id_31245 = std::floor((num(f3470(Value(2.0), Q6_31228, key7_31233, i_31240)) * 1000000.0)); Value L5_31246 = (truthy(get(o_31234, NM(256), SITE(35402))) ? ({ const Value t56662 = o_31234; ({ const Value t56663[] = {Value(id_31245), r4_31241}; invoke(t56662, NM(256), SITE(35401), t56663, uint32_t(2)); }); }) : f3460(Value(id_31245))); double w_31247 = ({ double t56666 = ((({ double t56664 = (num(time_31235) * std::fabs(v_31230)); (t56664 + (40.0 * num(f3470(Value(3.0), Q6_31228, key7_31233, i_31240)))); }) / 0.72) * M_PI); (t56666 / num(({ const Value t56665 = get(L5_31246, NM(152), SITE(35403)); truthy(t56665) ? t56665 : Value(1.0); }))); }); Value was_31248 = get(get(K2_31227, NM(186), SITE(35404)), NM(30), SITE(35405));
(void)({ Value t56668 = get(K2_31227, NM(186), SITE(35406)); ({ const double t56667 = (num(was_31248) * num(a2_31244)); set(t56668, NM(30), Value(t56667), SITE(35407)); t56667; }); });
if (({ Value t56670 = f3470(Value(4.0), Q6_31228, key7_31233, i_31240); less(t56670, ({ const Value t56669 = get(o_31234, NM(1736), SITE(35408)); !t56669.none() ? t56669 : Value(0.3); }), 0); })) {
{
Value M7_31250 = (truthy(get(o_31234, NM(256), SITE(35410))) ? ({ const Value t56671 = o_31234; ({ const Value t56672[] = {Value((id_31245 + 7.0)), r4_31241}; invoke(t56671, NM(256), SITE(35409), t56672, uint32_t(2)); }); }) : f3460(Value((id_31245 + 7.0))));
(void)({ double t56674 = (X_31242 - (dir_31239 * (0.8 + (0.3 * num(f3470(Value(5.0), Q6_31228, key7_31233, i_31240)))))); f3463(K2_31227, Value(t56674), Value((z_31229 + 0.35)), ({ Obj* t56673 = object(4); copyInto(t56673, M7_31250); t56673->put(NM(784), Value(((w_31247 / 0.97) + 1.0))); t56673->put(NM(370), Value(dir_31239)); t56673->put(NM(80), Value(id_31245)); Value{t56673}; }), MISSING); });
}
}
(void)f3463(K2_31227, Value(X_31242), Value(z_31229), ({ Obj* t56675 = object(5); copyInto(t56675, L5_31246); t56675->put(NM(784), Value(w_31247)); t56675->put(NM(370), Value(dir_31239)); t56675->put(NM(80), Value(id_31245)); t56675->put(NM(563), get(o_31234, NM(563), SITE(35411))); Value{t56675}; }), MISSING);
if (({ Value t56677 = f3470(Value(6.0), Q6_31228, key7_31233, i_31240); less(t56677, ({ const Value t56676 = get(o_31234, NM(1737), SITE(35412)); !t56676.none() ? t56676 : Value(0.12); }), 0); })) {
(void)f3465(K2_31227, (X_31242 + (dir_31239 * 1.3)), (z_31229 - 0.1), dir_31239, w_31247, f3470(Value(7.0), Q6_31228, key7_31233, i_31240));
}
(void)({ const Value t56678 = was_31248; set(get(K2_31227, NM(186), SITE(35413)), NM(30), t56678, SITE(35414)); t56678; });
}
} }
return undefined;
}
// robots 117768
Value f3518(Value K2_31441, Value Q6_31442, double z_31443, Value share9_31444) { Globals& G = *now_; 
if (truthy(get(K2_31441, NM(1728), SITE(35695)))) {
return undefined;
}
const Value t57176 = K2_31441; needObject(t57176); Value time_31445 = get(t57176, NM(507), SITE(35696)); double v_31446 = 1.9; double G23_31447 = 36.0; const Value t57178 = listOf(({ const Value t57177[] = {K2_31441, Value(z_31443), Value(3.0)}; call(G.span3_3703, undefined, t57177, uint32_t(3)); })); Value x02_31448 = element(t57178, 0.0); Value x12_31449 = element(t57178, 1.0); double off3_31450 = (v_31446 * num(time_31445));
{ double i_31451 = (std::floor(((num(x02_31448) - off3_31450) / G23_31447)) - 1.0);
for (; ({ double t57180 = i_31451; (t57180 <= std::ceil(((num(x12_31449) - off3_31450) / G23_31447))); }); (i_31451 = (i_31451 + 1.0))) {
{
if (less(({ const Value t57181[] = {get(Q6_31442, NM(516), SITE(35697)), Value(7390.0), Value(i_31451)}; call(G.hash_268, undefined, t57181, uint32_t(3)); }), share9_31444, 1)) {
continue;
}
double X_31452 = ((i_31451 * G23_31447) + off3_31450);
if ((less(Value(X_31452), add(({ const Value t57182 = Q6_31442; ({ const Value t57183[] = {Value(z_31443)}; invoke(t57182, NM(60), SITE(35698), t57183, uint32_t(1)); }); }), Value(10.0)), 0) || (X_31452 > (num(({ const Value t57184 = Q6_31442; ({ const Value t57185[] = {Value(z_31443)}; invoke(t57184, NM(129), SITE(35699), t57185, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t57186 = K2_31441; ({ const Value t57187[] = {made(SHAPE(564), {TX(2325), Value(double(i32(i_31451) & i32(7.0))), Value(X_31452), Value(1.0), Value(v_31446), Value(1.24), ({ Value t57188 = listed({TX(2326), TX(1771), TX(1777)}); element(t57188, Jmod(std::fabs(i_31451), 3.0)); }), Value(X_31452), Value(0.0)}), Value(z_31443), Value(function(w3519, "", 1, {K2_31441}, 2))}; invoke(t57186, NM(1604), SITE(35700), t57187, uint32_t(3)); }); });
}
} }
return undefined;
}
// cave 118404
Value f3578(Value K2_31870, Value t_31871) { Globals& G = *now_; 
const Value t58351 = K2_31870; needObject(t58351); Value c2_31872 = get(t58351, NM(186), SITE(36336)); Value PX_31873 = get(t58351, NM(523), SITE(36337)); Value PY_31874 = get(t58351, NM(524), SITE(36338)); Value world_31875 = get(t58351, NM(515), SITE(36339)); Value box11_31876 = get(t58351, NM(488), SITE(36340)); Value right2_31877 = get(t58351, NM(526), SITE(36341)); Value bot_31878 = get(t58351, NM(521), SITE(36342)); Value X0_31879 = get(t58351, NM(613), SITE(36343)); Value X1_31880 = get(t58351, NM(614), SITE(36344)); double TZ2_31881 = 29.0;
(void)f3584(K2_31870, t_31871);
for (Walk t58352(get(t_31871, NM(102), SITE(36345))); t58352.next();) { Value h4_31882 = t58352.now();
{
if ((({ Value t58353 = get(h4_31882, NM(129), SITE(36346)); less(t58353, Value((num(X0_31879) - 40.0)), 0); }) || ({ Value t58354 = get(h4_31882, NM(60), SITE(36347)); less(t58354, add(X1_31880, Value(40.0)), 1); }))) {
{
if (((({ Value t58355 = get(h4_31882, NM(60), SITE(36348)); (num(t58355) - num(get(K2_31870, NM(103), SITE(36349)))); }) > 0.0) && (({ Value t58356 = get(h4_31882, NM(60), SITE(36350)); (num(t58356) - num(get(K2_31870, NM(103), SITE(36351)))); }) < 900.0))) {
(void)(void)(({ const Value t58357[] = {world_31875, h4_31882}; call(G.hallPlace_3710, undefined, t58357, uint32_t(2)); })), f3583();
}
continue;
}
}
Value Q6_31883 = ({ const Value t58358[] = {world_31875, h4_31882}; call(G.hallPlace_3710, undefined, t58358, uint32_t(2)); });
Value l_31885 = Value(array());
(void)f3580(get(h4_31882, NM(60), SITE(36352)), 1.0, 0.0, l_31885, h4_31882, world_31875);
Value n3_31887 = lengthOf(l_31885, SITE(36353));
(void)f3580(get(h4_31882, NM(129), SITE(36354)), (-1.0), 1.0, l_31885, h4_31882, world_31875);
Value p_31888 = ({ const Value t58365 = ({ Arr* t58359 = array(2); spread(t58359, ({ const Value t58360 = l_31885; ({ const Value t58361[] = {Value(0.0), n3_31887}; invoke(t58360, NM(74), SITE(36355), t58361, uint32_t(2)); }); })); spread(t58359, ({ const Value t58364 = ({ const Value t58362 = l_31885; ({ const Value t58363[] = {n3_31887}; invoke(t58362, NM(74), SITE(36356), t58363, uint32_t(1)); }); }); invoke(t58364, NM(59), SITE(36357), nullptr, uint32_t(0)); })); Value{t58359}; }); ({ const Value t58366[] = {Value(function(w3581, "", 1, {PX_31873, Value(TZ2_31881), PY_31874}, 2))}; invoke(t58365, NM(16), SITE(36358), t58366, uint32_t(1)); }); });
(void)({ const Value t58367 = c2_31872; invoke(t58367, NM(35), SITE(36359), nullptr, uint32_t(0)); });
(void)({ const Value t58368 = c2_31872; invoke(t58368, NM(119), SITE(36360), nullptr, uint32_t(0)); });
(void)({ const Value t58369 = p_31888; ({ const Value t58370[] = {Value(function(w3582, "", 2, {c2_31872}, 2))}; invoke(t58369, NM(21), SITE(36361), t58370, uint32_t(1)); }); });
(void)({ const Value t58371 = c2_31872; invoke(t58371, NM(277), SITE(36362), nullptr, uint32_t(0)); });
(void)({ const Value t58372 = c2_31872; invoke(t58372, NM(121), SITE(36363), nullptr, uint32_t(0)); });
(void)f3544(K2_31870, Q6_31883);
(void)({ const Value t58373 = c2_31872; invoke(t58373, NM(40), SITE(36364), nullptr, uint32_t(0)); });
for (Walk t58374(listed({listed({Value(1.0), n3_31887}), listed({n3_31887, Value((num(lengthOf(p_31888, SITE(36365))) - 1.0))})})); t58374.next();) { const Value t58375 = listOf(t58374.now()); Value a2_31899 = element(t58375, 0.0); Value b_31900 = element(t58375, 1.0);
{
(void)({ const Value t58376 = c2_31872; invoke(t58376, NM(119), SITE(36366), nullptr, uint32_t(0)); });
{ Value i_31901 = a2_31899;
for (; less(i_31901, b_31900, 0); (i_31901 = Value((num(i_31901) + 1.0)))) {
(void)({ const Value t58378 = c2_31872; ({ const Value t58379[] = {element(element(p_31888, i_31901), 0.0), element(element(p_31888, i_31901), 1.0)}; invoke(t58378, NM(276), SITE(36367), t58379, uint32_t(2)); }); });
} }
(void)({ const Value t58386 = ({ const Value t58380 = K2_31870; ({ const Value t58381[] = {({ const Value t58382 = K2_31870; ({ const Value t58383[] = {({ const Value t58384 = get(K2_31870, NM(207), SITE(36368)); ({ const Value t58385[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t58384, NM(193), SITE(36369), t58385, uint32_t(1)); }); }), get(get(K2_31870, NM(207), SITE(36370)), NM(104), SITE(36371)), Value(0.1)}; invoke(t58382, NM(480), SITE(36372), t58383, uint32_t(3)); }); }), Value(0.9)}; invoke(t58380, NM(479), SITE(36373), t58381, uint32_t(2)); }); }); set(c2_31872, NM(289), t58386, SITE(36374)); t58386; });
(void)({ const double t58387 = 2.4; set(c2_31872, NM(290), Value(t58387), SITE(36375)); t58387; });
(void)({ const Value t58388 = c2_31872; invoke(t58388, NM(291), SITE(36376), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box11_31876; undefined; });
(void)({ right2_31877; undefined; });
(void)({ bot_31878; undefined; });
return undefined;
}
Value w3578(const Call& c) { (void)c;  return Value(f3578(c[0], c[1])); }
// clear2 118453
bool f3586(double X_31920, Value t_31903) { 
return !truthy(({ const Value t58487 = get(t_31903, NM(102), SITE(36429)); ({ const Value t58488[] = {Value(function(w3587, "", 1, {Value(X_31920)}, 2))}; invoke(t58487, NM(73), SITE(36430), t58488, uint32_t(1)); }); }));
}
// Y 118583
Value f3596(Value p_32001, Value K2_31970, Value G23_31980) { 
return ({ const Value t58754 = K2_31970; ({ const Value t58755[] = {add(G23_31980, element(p_32001, 2.0)), element(p_32001, 1.0)}; invoke(t58754, NM(524), SITE(36617), t58755, uint32_t(2)); }); });
}
// function 118740
Value w3625(const Call& c) { (void)c;     Value q2_32130 = c[0]; 
return q2_32130;
}
// function 119132
Value w3654(const Call& c) { Globals& G = *now_; (void)c;   const double q2_32396 = num(c.fn->held_()[0]); const double d_32383 = num(c.fn->held_()[1]); const Value m3_32394 = c.fn->held_()[2]; const double R6_32395 = num(c.fn->held_()[3]);  Value i_32398 = c[0]; 
double a2_32399 = ((q2_32396 + ((d_32383 > 0.0) ? 0.0 : M_PI)) + ((num(i_32398) * G.TAU50_3748) / 3.0));
return listed({add(element(m3_32394, 0.0), Value(((std::cos(a2_32399) * R6_32395) * 1.25))), add(element(m3_32394, 1.0), Value(((std::sin(a2_32399) * R6_32395) * 0.52)))});
}
// function 119137
Value w3655(const Call& c) { (void)c;   const Value c2_32351 = c.fn->held_()[0];  Value p_32400 = c[0]; Value i_32401 = c[1]; 
return ({ const Value t59387 = c2_32351; const Value t59388 = element(t59387, (truthy(i_32401) ? TX(257) : TX(258))); ({ const Value t59389[] = {element(p_32400, 0.0), element(p_32400, 1.0)}; call(t59388, t59387, t59389, uint32_t(2)); }); });
}
// function 123723
Value w3877(const Call& c) { (void)c;     Value v_34129 = c[0]; 
return Value((num(v_34129) * 0.94));
}
// cardealer 124898
Value f3986(Value K2_34905, Value i_34906, Value T6_34907) { Globals& G = *now_; 
Value P15_34908 = ({ const Value t65375[] = {K2_34905, T6_34907}; call(G.at10_4034, undefined, t65375, uint32_t(2)); }); const Value t65376 = K2_34905; needObject(t65376); Value L5_34909 = get(t65376, NM(207), SITE(40209)); Value f3_34910 = ({ const Value t65377[] = {K2_34905}; call(G.near6_3193, undefined, t65377, uint32_t(1)); }); Value s2_34911 = get(i_34906, NM(516), SITE(40210)); Value q2_34912 = ({ Value t65379 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t65379, ({ const Value t65378[] = {s2_34911, Value(3.0)}; call(G.mod2_3980, undefined, t65378, uint32_t(2)); })); });
(void)({ const Value t65380 = P15_34908; ({ const Value t65381[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t65382[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34910, undefined, t65382, uint32_t(1)); })}; invoke(t65380, NM(488), SITE(40211), t65381, uint32_t(5)); }); });
(void)({ const Value t65383 = P15_34908; ({ const Value t65384[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t65385 = K2_34905; ({ const Value t65386[] = {({ const Value t65387 = K2_34905; ({ const Value t65388[] = {({ const Value t65389 = K2_34905; ({ const Value t65390[] = {({ const Value t65391 = L5_34909; ({ const Value t65392[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t65391, NM(193), SITE(40212), t65392, uint32_t(1)); }); }), get(L5_34909, NM(506), SITE(40213)), Value(0.3)}; invoke(t65389, NM(480), SITE(40214), t65390, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t65393[] = {K2_34905}; call(G.eve3_3926, undefined, t65393, uint32_t(1)); })))))}; invoke(t65387, NM(480), SITE(40215), t65388, uint32_t(3)); }); })}; invoke(t65385, NM(479), SITE(40216), t65386, uint32_t(1)); }); })}; invoke(t65383, NM(488), SITE(40217), t65384, uint32_t(5)); }); });
(void)({ const Value t65394 = P15_34908; ({ const Value t65395[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t65396[] = {K2_34905, q2_34912, Value(0.8)}; call(G.lit6_3928, undefined, t65396, uint32_t(3)); })}; invoke(t65394, NM(488), SITE(40218), t65395, uint32_t(5)); }); });
(void)({ const Value t65397 = P15_34908; ({ const Value t65398[] = {TX(2528), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t65399 = K2_34905; ({ const Value t65400[] = {G.WHITE25_3906, Value(0.97)}; invoke(t65399, NM(479), SITE(40219), t65400, uint32_t(2)); }); })}; invoke(t65397, NM(39), SITE(40220), t65398, uint32_t(5)); }); });
Value l_34913 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t65401(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t65401.next();) { Value a2_34914 = t65401.now();
(void)({ const Value t65402 = P15_34908; ({ const Value t65403[] = {listed({listed({listed({a2_34914, Value(0.0)}), listed({a2_34914, Value(7.0)})})}), ({ const Value t65404[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34910, undefined, t65404, uint32_t(1)); }), Value(1.4)}; invoke(t65402, NM(210), SITE(40221), t65403, uint32_t(3)); }); });
}
{ double e_34915 = 0.0;
for (; (e_34915 < 22.0); (e_34915 = (e_34915 + 1.0))) {
{
double u_34916 = (e_34915 / 21.0); Value x_34917 = ({ const Value t65406[] = {element(element(l_34913, 0.0), 0.0), element(element(l_34913, 1.0), 0.0), Value(u_34916)}; call(G.mix3_265, undefined, t65406, uint32_t(3)); }); double y_34918 = (6.9 - (0.8 * std::fabs(std::sin(((u_34916 * M_PI) * 2.0))))); double d_34919 = (0.14 * std::sin(({ double t65407 = (num(get(K2_34905, NM(507), SITE(40222))) * 3.0); (t65407 + e_34915); })));
(void)({ const Value t65408 = P15_34908; ({ const Value t65409[] = {listed({listed({Value((num(x_34917) - 0.3)), Value(y_34918)}), listed({add(x_34917, Value(0.3)), Value(y_34918)}), listed({add(x_34917, Value(d_34919)), Value((y_34918 - 0.7))})}), ({ const Value t65410[] = {({ Value t65411 = G.BAND_3913; element(t65411, Jmod(e_34915, 6.0)); })}; call(f3_34910, undefined, t65410, uint32_t(1)); }), Value(false)}; invoke(t65408, NM(487), SITE(40223), t65409, uint32_t(3)); }); });
}
} }
(void)({ const Value t65412[] = {K2_34905, i_34906, Value((-13.0)), Value(14.0), Value((num(get(i_34906, NM(522), SITE(40224))) - 0.6)), Value((num(get(i_34906, NM(522), SITE(40225))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_4035, undefined, t65412, uint32_t(7)); });
{ double e_34920 = 0.0;
for (; (e_34920 < 4.0); (e_34920 = (e_34920 + 1.0))) {
{
(void)({ const Value t65414[] = {K2_34905, Value(({ double t65415 = (num(get(i_34906, NM(103), SITE(40226))) - 9.0); (t65415 + (e_34920 * 6.4)); })), Value((num(get(i_34906, NM(522), SITE(40227))) - 3.6)), ({ Value t65417 = listed({TX(2438), TX(2439), TX(137), TX(2441), TX(2529)}); element(t65417, ({ const Value t65416[] = {add(s2_34911, Value(e_34920)), Value(5.0)}; call(G.mod2_3980, undefined, t65416, uint32_t(2)); })); }), Value(1.0), add(s2_34911, Value((e_34920 * 3.0)))}; call(G.park3_4037, undefined, t65414, uint32_t(6)); });
}
} }
{ double e_34921 = 0.0;
for (; (e_34921 < 3.0); (e_34921 = (e_34921 + 1.0))) {
(void)({ double t65420 = (8.0 + (e_34921 * 1.4)); f3987(K2_34905, P15_34908, t65420, 3.0, q2_34912, ({ Value t65419 = listed({TX(2530), TX(2531), TX(2532)}); element(t65419, e_34921); }), undefined); });
} }
return undefined;
}
Value w3986(const Call& c) { (void)c;  return Value(f3986(c[0], c[1], c[2])); }
// function 130323
Value w4218(const Call& c) { (void)c;     Value l_36530 = c[0]; 
return element(l_36530, (num(lengthOf(l_36530, SITE(42289))) - 2.0));
}
// blocks3 130551
Value w4248(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36865 = c[0]; Value out10_36866 = c[1]; Value S03_36867 = c[2]; Value S110_36868 = c[3]; const Value t69030 = c[4]; needObject(t69030); Value tun_36869 = get(t69030, NM(1797), SITE(42607)); Value bri_36870 = get(t69030, NM(1813), SITE(42608)); Value town2_36871 = get(t69030, NM(462), SITE(42609)); Value stops2_36872 = get(t69030, NM(1814), SITE(42610)); Value rl2_36873 = c[5]; 
Value w_36874 = get(sc_36865, NM(4), SITE(42611)); Value sd_36875 = get(w_36874, NM(516), SITE(42612)); Value keep4_36876 = f4243(sc_36865, S03_36867, S110_36868);
for (Walk t69031(listed({Value((-1.0)), Value(1.0)})); t69031.next();) { Value side8_36877 = t69031.now();
{ Box* s2_36878 = box(Value(std::ceil(num(S03_36867))));
for (bool t69032 = false;; t69032 = true) { if (t69032) { s2_36878 = box(s2_36878->v); (s2_36878->v = Value((num(s2_36878->v) + 1.0)));
 } if (!less(s2_36878->v, S110_36868, 0)) break;
{
const Value t69035 = listOf(({ const Value t69033 = w_36874; ({ const Value t69034[] = {s2_36878->v}; invoke(t69033, NM(658), SITE(42613), t69034, uint32_t(1)); }); })); Value a2_36880 = element(t69035, 0.0); Value b_36881 = element(t69035, 1.0); Value t_36882 = element(t69035, 2.0); Value l_36883 = ({ Value t69037; t69037 = ({ const Value t69040 = ({ const Value t69039 = ({ Value t69038 = get(get(sc_36865, NM(104), SITE(42614)), NM(619), SITE(42615)); element(t69038, (less(f4249(Value(0.0), sd_36875, s2_36878, side8_36877), t_36882, 0) ? b_36881 : a2_36880)); }); if (t69039.none()) goto L69036; get(t69039, NM(450), SITE(42616)); }); if (t69040.none()) goto L69036; ({ const Value t69041[] = {Value(function(w4250, "", 1, {}, 2))}; invoke(t69040, NM(208), SITE(42617), t69041, uint32_t(1)); }); }); L69036: t69037; });
if ((!truthy(l_36883) || ({ Value t69044 = f4249(Value(1.0), sd_36875, s2_36878, side8_36877); less(t69044, Value(({ double t69043 = (num(element(l_36883, 3.0)) * 0.42); (t69043 * (0.65 + (1.3 * num(({ const Value t69042[] = {sd_36875, Value(758.0), Value(((num(s2_36878->v) / 9.0) + 6.6))}; call(G.noise_269, undefined, t69042, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_36884 = ({ const Value t69045[] = {element(l_36883, 1.0), element(l_36883, 2.0), Value(Jpow(num(f4249(Value(2.0), sd_36875, s2_36878, side8_36877)), 2.0))}; call(G.mix3_265, undefined, t69045, uint32_t(3)); }); double D11_36885 = ({ double t69046 = (1.6 + (2.0 * num(high4_36884))); (t69046 + (15.0 * Jpow(num(f4249(Value(3.0), sd_36875, s2_36878, side8_36877)), 1.3))); });
if (truthy(({ const Value t69066 = ({ const Value t69064 = ({ const Value t69058 = ({ const Value t69055 = ({ const Value t69051 = ({ const Value t69047 = tun_36869; ({ const Value t69048[] = {Value(function(w4251, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36878), 0)}, 2))}; invoke(t69047, NM(73), SITE(42618), t69048, uint32_t(1)); }); }); truthy(t69051) ? t69051 : ({ const Value t69049 = bri_36870; ({ const Value t69050[] = {Value(function(w4252, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36878), 0)}, 2))}; invoke(t69049, NM(73), SITE(42619), t69050, uint32_t(1)); }); }); }); truthy(t69055) ? t69055 : ({ const bool t69054 = less(side8_36877, Value(0.0), 1); !t69054 ? Value(t69054) : ({ const Value t69052 = stops2_36872; ({ const Value t69053[] = {Value(function(w4253, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36878), 0)}, 2))}; invoke(t69052, NM(73), SITE(42620), t69053, uint32_t(1)); }); }); }); }); truthy(t69058) ? t69058 : ({ const Value t69056 = town2_36871; ({ const Value t69057[] = {Value(function(w4254, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36878), 0)}, 2))}; invoke(t69056, NM(73), SITE(42621), t69057, uint32_t(1)); }); }); }); truthy(t69064) ? t69064 : Value(less(({ const Value t69063 = ({ Value t69060; t69060 = ({ const Value t69061 = get(sc_36865, NM(271), SITE(42622)); if (t69061.none()) goto L69059; ({ const Value t69062[] = {s2_36878->v, side8_36877}; invoke(t69061, NM(1508), SITE(42623), t69062, uint32_t(2)); }); }); L69059: t69060; }); truthy(t69063) ? t69063 : Value(0.0); }), Value(0.0), 1)); }); truthy(t69066) ? t69066 : ({ const Value t69065[] = {keep4_36876, s2_36878->v, Value(D11_36885), side8_36877}; call(G.held3_4264, undefined, t69065, uint32_t(4)); }); }))) {
continue;
}
Value p_36886 = ({ const Value t69067 = sc_36865; ({ const Value t69068[] = {s2_36878->v, out10_36866}; invoke(t69067, NM(178), SITE(42624), t69068, uint32_t(2)); }); }); Value o_36887 = add((less(side8_36877, Value(0.0), 0) ? get(p_36886, NM(768), SITE(42625)) : get(p_36886, NM(774), SITE(42626))), Value(D11_36885)); Value h4_36888 = ({ const Value t69069 = sc_36865; ({ const Value t69070[] = {p_36886, side8_36877, o_36887, s2_36878->v}; invoke(t69069, NM(775), SITE(42627), t69070, uint32_t(4)); }); }); double hx7_36889 = (num(({ const Value t69071 = sc_36865; ({ const Value t69072[] = {({ const Value t69073 = sc_36865; ({ const Value t69074[] = {add(s2_36878->v, Value(2.0)), out10_36866}; invoke(t69073, NM(178), SITE(42628), t69074, uint32_t(2)); }); }), side8_36877, o_36887, add(s2_36878->v, Value(2.0))}; invoke(t69071, NM(775), SITE(42629), t69072, uint32_t(4)); }); })) - num(h4_36888)); double hd_36890 = (num(({ const Value t69075 = sc_36865; ({ const Value t69076[] = {p_36886, side8_36877, add(o_36887, Value(2.0)), s2_36878->v}; invoke(t69075, NM(775), SITE(42630), t69076, uint32_t(4)); }); })) - num(h4_36888)); double z_36891 = ((less(side8_36877, Value(0.0), 0) ? 36.0 : 49.0) + D11_36885);
if (truthy(({ const Value t69088 = ({ const bool t69085 = ((Jhypot(hx7_36889, hd_36890) > 1.6) || !equal(({ const Value t69077 = sc_36865; ({ const Value t69078[] = {s2_36878->v, ({ const Value t69079 = sc_36865; ({ const Value t69080[] = {p_36886, Value((num(side8_36877) * num(o_36887)))}; invoke(t69079, NM(776), SITE(42631), t69080, uint32_t(2)); }); }), h4_36888}; invoke(t69077, NM(777), SITE(42632), t69078, uint32_t(3)); }); }), null)); t69085 ? Value(t69085) : ({ const Value t69084 = ({ const bool t69081 = less(side8_36877, Value(0.0), 0); !t69081 ? Value(t69081) : lengthOf(rl2_36873, SITE(42633)); }); !truthy(t69084) ? t69084 : Value(less(({ const Value t69082 = get(sc_36865, NM(342), SITE(42634)); ({ const Value t69083[] = {rl2_36873, s2_36878->v, add(Value(30.0), o_36887)}; invoke(t69082, NM(478), SITE(42635), t69083, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69088) ? t69088 : get(({ const Value t69086 = sc_36865; ({ const Value t69087[] = {s2_36878->v, Value(z_36891), h4_36888, side8_36877}; invoke(t69086, NM(1792), SITE(42636), t69087, uint32_t(4)); }); }), NM(514), SITE(42637)); }))) {
continue;
}
{ Box* m3_36898 = box(Value(0.0)); double M7_36899 = (1.0 + double(i32((num(f4249(Value(4.0), sd_36875, s2_36878, side8_36877)) * 2.4)) | i32(0.0)));
for (bool t69089 = false;; t69089 = true) { if (t69089) { m3_36898 = box(m3_36898->v); (m3_36898->v = Value((num(m3_36898->v) + 1.0)));
 } if (!less(m3_36898->v, Value(M7_36899), 0)) break;
(void)({ Value t69090 = s2_36878->v; double t69091 = (num(high4_36884) * (truthy(m3_36898->v) ? 0.45 : 1.0)); Value t69092 = Value(function(w4255, "", 1, {Value(reinterpret_cast<uint64_t>(m3_36898), 0), sd_36875, Value(reinterpret_cast<uint64_t>(s2_36878), 0), side8_36877}, 2)); f4220(sc_36865, out10_36866, p_36886, side8_36877, o_36887, num(t69090), z_36891, h4_36888, Value((hx7_36889 / 2.0)), Value((hd_36890 / 2.0)), t69091, null, t69092, num(m3_36898->v)); });
} }
}
} }
}
return undefined;
}
// function 131454
Value w4355(const Call& c) { (void)c;   const Value T6_37634 = c.fn->held_()[0]; const Value sc_37635 = c.fn->held_()[1]; const Value L5_37636 = c.fn->held_()[2]; const Value i_37637 = c.fn->held_()[3]; const Value S44_37641 = c.fn->held_()[4];   
return f4341(T6_37634, sc_37635, L5_37636, i_37637, S44_37641);
}
// function 132413
Value w4412(const Call& c) { (void)c;     Value u_38155 = c[0]; 
return Value((1.0 - num(u_38155)));
}
// h4 132641
Value f4432(double e_38376, double n3_38328) { Globals& G = *now_; 
return ({ const Value t71544[] = {Value(411.0), Value(n3_38328), Value(e_38376)}; call(G.hash_268, undefined, t71544, uint32_t(3)); });
}
// stroke 134866
Value f4465(Value a3_38596, Value b2_38597, double w_38598, Value c2_38599, double z_38600, double v_38601, Value out10_38527) { if (missing(v_38601)) v_38601 = w_38598; 
return f4464(listed({listed({element(a3_38596, 0.0), Value((num(element(a3_38596, 1.0)) - (w_38598 / 2.0)))}), listed({element(b2_38597, 0.0), Value((num(element(b2_38597, 1.0)) - (v_38601 / 2.0)))}), listed({element(b2_38597, 0.0), add(element(b2_38597, 1.0), Value((v_38601 / 2.0)))}), listed({element(a3_38596, 0.0), add(element(a3_38596, 1.0), Value((w_38598 / 2.0)))})}), c2_38599, z_38600, undefined, out10_38527);
}
// free4 135071
bool f4495(Value s3_38799, Value w_38794) { 
{ double a2_38800 = (-500.0);
for (; (a2_38800 <= 2100.0); (void)(a2_38800 = (a2_38800 + 260.0))) {
{
Value q2_38801 = ({ const Value t72136 = w_38794; ({ const Value t72137[] = {add(s3_38799, Value(a2_38800)), Value(12.0)}; invoke(t72136, NM(81), SITE(44261), t72137, uint32_t(2)); }); });
if (truthy(({ const Value t72138 = get(q2_38801, NM(695), SITE(44262)); truthy(t72138) ? t72138 : get(q2_38801, NM(726), SITE(44263)); }))) {
return false;
}
}
} }
return true;
}
// function 139509
Value w4808(const Call& c) { (void)c;     Value a2_40851 = c[0]; Value b_40852 = c[1]; 
return Value(({ const double t75740 = ({ Value t75738 = get(b_40852, NM(473), SITE(47147)); (num(t75738) - num(get(a2_40851, NM(473), SITE(47148)))); }); truthy(t75740) ? t75740 : ({ Value t75739 = get(a2_40851, NM(532), SITE(47149)); (num(t75739) - num(get(b_40852, NM(532), SITE(47150)))); }); }));
}
// blind 139815
Value w4829(const Call& c) { (void)c;      
return Value(false);
}
// disc2 140439
Value f4912(double X_41508, Value o_41509, double y_41510, double r4_41511, Value c2_41512, Value L5_41443, Value out10_41444, Value cache2_41449, Value sc_41442) { 
{ double i_41513 = 0.0;
for (; (i_41513 < 3.0); (i_41513 = (i_41513 + 1.0))) {
{

(void)({ const Value t77058 = L5_41443; ({ const Value t77059[] = {f4913(i_41513, X_41508, o_41509, r4_41511, y_41510, out10_41444, cache2_41449, sc_41442), f4913((i_41513 + 1.0), X_41508, o_41509, r4_41511, y_41510, out10_41444, cache2_41449, sc_41442), f4913((i_41513 + 3.0), X_41508, o_41509, r4_41511, y_41510, out10_41444, cache2_41449, sc_41442), f4913((i_41513 + 3.0), X_41508, o_41509, r4_41511, y_41510, out10_41444, cache2_41449, sc_41442), c2_41512, Value(2.0)}; invoke(t77058, NM(767), SITE(47922), t77059, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 140870
Value w4966(const Call& c) { (void)c;   const Value name_41884 = c.fn->held_()[0];  Value R6_41888 = c[0]; 
return Value((truthy(element(R6_41888, name_41884)) ? 1.0 : 0.0));
}
// function 144132
Value w5018(const Call& c) { (void)c;     Value q2_42173 = c[0]; 
return Value(less(q2_42173, Value(0.0), 2));
}
// function 144180
Value w5032(const Call& c) { (void)c;     Value v_42260 = c[0]; Value i_42261 = c[1]; 
return (truthy(v_42260) ? i_42261 : Value((-1.0)));
}
// function 144269
Value w5045(const Call& c) { (void)c;     Value l2_42352 = c[0]; 
return ({ const Value t78083 = l2_42352; ({ const Value t78084[] = {Value(function(w5046, "", 1, {}, 2))}; invoke(t78083, NM(16), SITE(48496), t78084, uint32_t(1)); }); });
}
// function 144365
Value w5064(const Call& c) { (void)c;   const double k_42445 = num(c.fn->held_()[0]);  Value v_42446 = c[0]; 
return Value((num(v_42446) * k_42445));
}
// at 144414
Value w5075(const Call& c) { Globals& G = *now_; (void)c;   const double k_42468 = num(c.fn->held_()[0]); const double W9_42469 = num(c.fn->held_()[1]); const Value top3_42473 = c.fn->held_()[2]; const Value low9_42474 = c.fn->held_()[3];  Value x_42490 = c[0]; 
Value i_42491 = ({ const Value t78256[] = {Value(Jround(((num(x_42490) * k_42468) + 4.0))), Value(4.0), Value((W9_42469 - 5.0))}; call(G.clamp4_264, undefined, t78256, uint32_t(3)); });
Value t_42492 = element(top3_42473, i_42491);
for (Walk t78257(listed({Value((num(i_42491) - 1.0)), add(i_42491, Value(1.0))})); t78257.next();) { Value e_42493 = t78257.now();
(void)(t_42492 = Value(({ Value t78259 = t_42492; Jmax(num(t78259), num(({ const Value t78258 = element(top3_42473, e_42493); !t78258.none() ? t78258 : Value(0.0); }))); })));
}
return listed({t_42492, element(low9_42474, i_42491)});
}
// function 144897
Value w5164(const Call& c) { (void)c;   const Value tub_42790 = c.fn->held_()[0];  Value v_42977 = c[0]; 
return Value((std::fabs(({ Value t79640 = element(get(v_42977, NM(124), SITE(49433)), 1.0); (num(t79640) - num(get(tub_42790, NM(8), SITE(49434)))); })) < 0.1));
}
// sit2 145298
Value f5261(double x02_43551, double y02_43552, double dir_43553, Value kind3_43554, Value V5_42582, Value len3_42541, Value E2_42526) { 
{ double s2_43555 = 0.0;
for (; (s2_43555 < 26.0); (s2_43555 = (s2_43555 + 1.0))) {
for (Walk t79923(listed({Value(0.0), Value(0.02), Value((-0.02))})); t79923.next();) { Value dy_43556 = t79923.now();
{
double x_43557 = Jmax(0.0, (std::fabs(x02_43551) - (s2_43555 * 0.015))); double y_43558 = (y02_43552 + (num(dy_43556) * ((s2_43555 > 3.0) ? 2.0 : 1.0)));
Value z_43559 = null;
{ double i_43560 = 0.0;
for (; ({ double t79925 = i_43560; less(Value(t79925), lengthOf(V5_42582, SITE(49537)), 0); }); (void)(i_43560 = (i_43560 + 30.0))) {
{
Value ax2_43561 = element(V5_42582, i_43560); Value ay2_43562 = element(V5_42582, (i_43560 + 1.0)); Value bx4_43563 = element(V5_42582, (i_43560 + 10.0)); Value by3_43564 = element(V5_42582, (i_43560 + 11.0)); Value cx_43565 = element(V5_42582, (i_43560 + 20.0)); Value cy_43566 = element(V5_42582, (i_43560 + 21.0));
if (((((Jmax(Jmax(num(ax2_43561), num(bx4_43563)), num(cx_43565)) < x_43557) || (Jmin(Jmin(num(ax2_43561), num(bx4_43563)), num(cx_43565)) > x_43557)) || (Jmax(Jmax(num(ay2_43562), num(by3_43564)), num(cy_43566)) < y_43558)) || (Jmin(Jmin(num(ay2_43562), num(by3_43564)), num(cy_43566)) > y_43558))) {
continue;
}
double D11_43567 = ({ double t79928 = ({ double t79926 = (num(by3_43564) - num(cy_43566)); (t79926 * (num(ax2_43561) - num(cx_43565))); }); (t79928 + ({ double t79927 = (num(cx_43565) - num(bx4_43563)); (t79927 * (num(ay2_43562) - num(cy_43566))); })); });
if ((std::fabs(D11_43567) < 1e-7)) {
continue;
}
double u_43568 = (({ double t79931 = ({ double t79929 = (num(by3_43564) - num(cy_43566)); (t79929 * (x_43557 - num(cx_43565))); }); (t79931 + ({ double t79930 = (num(cx_43565) - num(bx4_43563)); (t79930 * (y_43558 - num(cy_43566))); })); }) / D11_43567); double v_43569 = (({ double t79934 = ({ double t79932 = (num(cy_43566) - num(ay2_43562)); (t79932 * (x_43557 - num(cx_43565))); }); (t79934 + ({ double t79933 = (num(ax2_43561) - num(cx_43565)); (t79933 * (y_43558 - num(cy_43566))); })); }) / D11_43567);
if ((((u_43568 < 0.0) || (v_43569 < 0.0)) || ((u_43568 + v_43569) > 1.0))) {
continue;
}
double Z7_43570 = ({ double t79936 = ({ double t79935 = (u_43568 * num(element(V5_42582, (i_43560 + 2.0)))); (t79935 + (v_43569 * num(element(V5_42582, (i_43560 + 12.0))))); }); (t79936 + (((1.0 - u_43568) - v_43569) * num(element(V5_42582, (i_43560 + 22.0))))); });
if ((equal(z_43559, null) || (((Z7_43570 - num(z_43559)) * dir_43553) > 0.0))) {
(void)(z_43559 = Value(Z7_43570));
}
}
} }
if ((!equal(z_43559, null) && ({ double t79937 = (num(z_43559) * dir_43553); (t79937 > (equal(kind3_43554, TX(287)) ? ((-num(len3_42541)) / 200.0) : ((num(len3_42541) / 200.0) - 1.2))); }))) {
return listed({Value(x_43557), Value(y_43558), z_43559});
}
if (truthy(({ const bool t79939 = (!truthy(s2_43555) && equal(dy_43556, Value(0.0))); !t79939 ? Value(t79939) : ({ const Value t79938 = get(E2_42526, NM(212), SITE(49538)); truthy(t79938) ? t79938 : get(E2_42526, NM(1952), SITE(49539)); }); }))) {
return listed({Value(x_43557), Value(y_43558), Value(((dir_43553 * num(len3_42541)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_43551)), Value(y02_43552), Value(((dir_43553 * num(len3_42541)) / 200.0))});
}
// function 146160
Value w5286(const Call& c) { Globals& G = *now_; (void)c;     const Value t80111 = listOf(c[0]); Value t_43680 = element(t80111, 1.0); 
return ({ const Value t80112[] = {Value(toStr(t_43680))}; call(G.widthOf_4801, undefined, t80112, uint32_t(1)); });
}
// put7 147878
Value f5316(Value p_43908, Value o_43909, Value y_43910, double x_43911, double along4_43912, Value a2_43913, Value b_43914, Value c2_43915, Value d_43916, Value q2_43917, Value E2_43903, Box* n3_43904) { Globals& G = *now_; 
(void)({ Value t80527 = G.B13_4900; double t80528 = ({ const double t80525 = num(n3_43904->v); n3_43904->v = Value((t80525 + 1.0)); t80525; }); ({ const double t80526 = ({ Value t80524 = ({ Value t80523 = get(p_43908, NM(7), SITE(49918)); add(t80523, Value((std::cos(num(get(p_43908, NM(60), SITE(49919)))) * num(o_43909)))); }); (num(t80524) - num(element(E2_43903, 0.0))); }); put(t80527, Value(t80528), Value(t80526)); t80526; }); });
(void)({ Value t80531 = G.B13_4900; double t80532 = ({ const double t80529 = num(n3_43904->v); n3_43904->v = Value((t80529 + 1.0)); t80529; }); ({ const double t80530 = (num(y_43910) - num(element(E2_43903, 1.0))); put(t80531, Value(t80532), Value(t80530)); t80530; }); });
(void)({ Value t80537 = G.B13_4900; double t80538 = ({ const double t80535 = num(n3_43904->v); n3_43904->v = Value((t80535 + 1.0)); t80535; }); ({ const double t80536 = ({ Value t80534 = ({ Value t80533 = get(p_43908, NM(522), SITE(49920)); add(t80533, Value((std::sin(num(get(p_43908, NM(60), SITE(49921)))) * num(o_43909)))); }); (num(t80534) - num(element(E2_43903, 2.0))); }); put(t80537, Value(t80538), Value(t80536)); t80536; }); });
(void)({ Value t80541 = G.B13_4900; ({ const double t80540 = x_43911; put(t80541, Value(({ const double t80539 = num(n3_43904->v); n3_43904->v = Value((t80539 + 1.0)); t80539; })), Value(t80540)); t80540; }); });
(void)({ Value t80544 = G.B13_4900; ({ const double t80543 = along4_43912; put(t80544, Value(({ const double t80542 = num(n3_43904->v); n3_43904->v = Value((t80542 + 1.0)); t80542; })), Value(t80543)); t80543; }); });
(void)({ Value t80547 = G.B13_4900; ({ const Value t80546 = a2_43913; put(t80547, Value(({ const double t80545 = num(n3_43904->v); n3_43904->v = Value((t80545 + 1.0)); t80545; })), t80546); t80546; }); });
(void)({ Value t80550 = G.B13_4900; ({ const Value t80549 = b_43914; put(t80550, Value(({ const double t80548 = num(n3_43904->v); n3_43904->v = Value((t80548 + 1.0)); t80548; })), t80549); t80549; }); });
(void)({ Value t80553 = G.B13_4900; ({ const Value t80552 = c2_43915; put(t80553, Value(({ const double t80551 = num(n3_43904->v); n3_43904->v = Value((t80551 + 1.0)); t80551; })), t80552); t80552; }); });
(void)({ Value t80556 = G.B13_4900; ({ const Value t80555 = d_43916; put(t80556, Value(({ const double t80554 = num(n3_43904->v); n3_43904->v = Value((t80554 + 1.0)); t80554; })), t80555); t80555; }); });
{ double i_43918 = 0.0;
for (; (i_43918 < 16.0); (i_43918 = (i_43918 + 1.0))) {
(void)({ Value t80560 = G.B13_4900; double t80561 = ({ const double t80558 = num(n3_43904->v); n3_43904->v = Value((t80558 + 1.0)); t80558; }); ({ const Value t80559 = element(q2_43917, i_43918); put(t80560, Value(t80561), t80559); t80559; }); });
} }
return undefined;
}
// function 148525
Value w5323(const Call& c) { (void)c;     Value a2_44027 = c[0]; Value b2_44028 = c[1]; 
return Value(({ double t80799 = ({ Value t80797 = get(b2_44028, NM(61), SITE(50161)); (num(t80797) * num(get(b2_44028, NM(60), SITE(50162)))); }); (t80799 - ({ Value t80798 = get(a2_44027, NM(61), SITE(50163)); (num(t80798) * num(get(a2_44027, NM(60), SITE(50164)))); })); }));
}
// rolled 151599
Value f5359(double x_44316, double t_44317) { Globals& G = *now_; 
double q2_44318 = ((t_44317 > 0.0) ? G.HEEL2_5047 : G.BALL_5051); double C1_44319 = std::cos(t_44317); double S110_44320 = std::sin(t_44317);
(void)({ Value t81403 = G._f_5061; ({ const double t81402 = (((x_44316 + q2_44318) - (q2_44318 * C1_44319)) - (G.AN_5042 * S110_44320)); put(t81403, Value(0.0), Value(t81402)); t81402; }); });
(void)({ Value t81405 = G._f_5061; ({ const double t81404 = ((G.AN_5042 * C1_44319) - (q2_44318 * S110_44320)); put(t81405, Value(1.0), Value(t81404)); t81404; }); });
(void)({ const double t81406 = t_44317; put(G._f_5061, Value(2.0), Value(t81406)); t81406; });
return undefined;
}
// function 154725
Value w5375(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_44475 = c.fn->held_()[0]; const Value s2_44478 = c.fn->held_()[1]; const double y02_44480 = num(c.fn->held_()[2]);  const Value t81822 = listOf(c[0]); Value X_44494 = element(t81822, 0.0); Value Y_44495 = element(t81822, 1.0); Value i_44496 = c[1]; 
return listed({Value(({ double t81826 = ({ double t81823 = (num(X_44494) * 0.98); (t81823 + (num(mid6_44475) * 0.02)); }); (t81826 + ((num(({ const Value t81824[] = {Value(({ double t81825 = (num(i_44496) * 3.0); (t81825 + (num(element(s2_44478, 4.0)) * 40.0)); }))}; call(G.rand_5106, undefined, t81824, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t81827[] = {Value(y02_44480), Y_44495, Value((0.45 + (0.22 * num(({ const Value t81828[] = {Value(({ double t81829 = (num(i_44496) * 5.0); (t81829 + (num(element(s2_44478, 3.0)) * 30.0)); }))}; call(G.rand_5106, undefined, t81828, uint32_t(1)); })))))}; call(G.mix13_5101, undefined, t81827, uint32_t(3)); })});
}
// function 165057
Value w5478(const Call& c) { (void)c;   Box* m3_45213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_45222 = c[0]; 
return Value(({ Value t83260 = get(m3_45213->v, NM(2074), SITE(51874)); less(t83260, element(q2_45222, 0.0), 0); }));
}
// function 171422
Value w5547(const Call& c) { (void)c;     Value l_45623 = c[0]; 
return get(l_45623, NM(1146), SITE(52589));
}
// put8 171825
Value f5575(Value t2_45804, Value R6_45798, Box* he2_45665, Box* his2_45666) { 
return (truthy(R6_45798) ? ({ const Value t84332 = ({ const Value t84329 = ({ const Value t84327 = t2_45804; ({ const Value t84328[] = {TX(3083), get(R6_45798, NM(126), SITE(52948))}; invoke(t84327, NM(1662), SITE(52949), t84328, uint32_t(2)); }); }); ({ const Value t84330[] = {TX(3084), ({ const Value t84331[] = {R6_45798}; call(he2_45665->v, undefined, t84331, uint32_t(1)); })}; invoke(t84329, NM(1662), SITE(52950), t84330, uint32_t(2)); }); }); ({ const Value t84333[] = {TX(3085), ({ const Value t84334[] = {R6_45798}; call(his2_45666->v, undefined, t84334, uint32_t(1)); })}; invoke(t84332, NM(1662), SITE(52951), t84333, uint32_t(2)); }); }) : t2_45804);
}
// function 171879
Value w5587(const Call& c) { (void)c;   const Value k_45838 = c.fn->held_()[0];  Value e_45845 = c[0]; 
return Value(equal(get(e_45845, NM(152), SITE(53061)), k_45838));
}
// under13 171885
Value f5592(Value s2_45850, Value c2_45851, Value base11_45852, Box* stamp3_45649, Box* ch2_45656, Box* low9_45668, Box* HANDS3_45638, Box* sec7_45672, Box* par_45673, Box* round53_45670, Box* money2_45669, Box* clamp66_45671) { Globals& G = *now_; 
Value b_45853 = get(c2_45851, NM(692), SITE(53100)); Value x_45854 = f5603(c2_45851); Value q2_45855 = ({ Value t84490 = G.KITS_130; element(t84490, get(b_45853, NM(152), SITE(53101))); }); bool away3_45856 = ({ Value t84492 = get(c2_45851, NM(143), SITE(53102)); less(t84492, ({ const Value t84491[] = {s2_45850}; call(stamp3_45649->v, undefined, t84491, uint32_t(1)); }), 1); }); Value left_45857 = ({ const Value t84493 = get(q2_45855, NM(880), SITE(53103)); ({ const Value t84494[] = {Value(function(w5593, "", 1, {b_45853}, 2))}; invoke(t84493, NM(70), SITE(53104), t84494, uint32_t(1)); }); }); Value r4_45858 = ({ const Value t84495 = x_45854; !truthy(t84495) ? t84495 : f5649(c2_45851, round53_45670, HANDS3_45638); }); Value g_45859 = get(base11_45852, NM(2186), SITE(53105));
(void)({ const Value t84496 = listed({TX(609)}); set(base11_45852, NM(158), t84496, SITE(53106)); t84496; });
if (less(get(get(c2_45851, NM(2148), SITE(53107)), NM(12), SITE(53108)), Value(0.0), 1)) {
(void)({ const Value t84497 = g_45859; ({ const Value t84498[] = {made(SHAPE(850), {(equal(get(get(c2_45851, NM(2148), SITE(53114)), NM(655), SITE(53115)), TX(272)) ? TX(3137) : (truthy(({ const Value t84499 = get(b_45853, NM(400), SITE(53112)); !truthy(t84499) ? t84499 : get(x_45854, NM(400), SITE(53113)); })) ? get(get(x_45854, NM(400), SITE(53109)), NM(91), SITE(53110)) : get(x_45854, NM(91), SITE(53111)))), glue({f5660(get(get(c2_45851, NM(2148), SITE(53116)), NM(12), SITE(53117))), TX(3138), (equal(get(get(c2_45851, NM(2148), SITE(53123)), NM(655), SITE(53124)), TX(272)) ? TX(2) : glue({TX(67), (truthy(({ const Value t84500 = get(b_45853, NM(400), SITE(53121)); !truthy(t84500) ? t84500 : get(x_45854, NM(400), SITE(53122)); })) ? get(get(x_45854, NM(400), SITE(53118)), NM(717), SITE(53119)) : get(x_45854, NM(39), SITE(53120)))}))}), listed({({ const Value t84501[] = {TX(3139), listed({TX(3140), get(c2_45851, NM(80), SITE(53125))}), made(SHAPE(857), {Value(1.0), Value(true)})}; call(ch2_45656->v, undefined, t84501, uint32_t(3)); })})})}; invoke(t84497, NM(2), SITE(53126), t84498, uint32_t(1)); }); });
} else {
if (truthy(x_45854)) {
{
Value off3_45861 = (away3_45856 ? TX(3141) : TX(2));
(void)({ const Value t84502 = g_45859; ({ const Value t84503[] = {made(SHAPE(850), {glue({TX(3142), ({ const Value t84504[] = {get(x_45854, NM(91), SITE(53127))}; call(low9_45668->v, undefined, t84504, uint32_t(1)); })}), get(x_45854, NM(39), SITE(53128)), ({ Arr* t84505 = array(2); spread(t84505, ({ const Value t84506 = f5618(x_45854); ({ const Value t84507[] = {Value(function(w5594, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45656), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45638), 0), c2_45851, x_45854, off3_45861, s2_45850, Value(reinterpret_cast<uint64_t>(round53_45670), 0), Value(reinterpret_cast<uint64_t>(clamp66_45671), 0)}, 2))}; invoke(t84506, NM(16), SITE(53129), t84507, uint32_t(1)); }); })); spread(t84505, (truthy(get(x_45854, NM(400), SITE(53140))) ? listed({({ const Value t84508[] = {get(get(x_45854, NM(400), SITE(53130)), NM(91), SITE(53131)), listed({TX(575), get(c2_45851, NM(80), SITE(53132)), get(x_45854, NM(80), SITE(53133)), TX(3143)}), made(SHAPE(858), {({ const Value t84509 = get(get(x_45854, NM(400), SITE(53134)), NM(718), SITE(53135)); truthy(t84509) ? t84509 : Value(0.0); }), ({ const Value t84510 = get(get(x_45854, NM(400), SITE(53136)), NM(2188), SITE(53137)); truthy(t84510) ? t84510 : Value(0.0); }), get(get(x_45854, NM(400), SITE(53138)), NM(717), SITE(53139)), off3_45861})}; call(ch2_45656->v, undefined, t84508, uint32_t(3)); })}) : Value(array()))); Value{t84505}; })})}; invoke(t84502, NM(2), SITE(53141), t84503, uint32_t(1)); }); });
(void)({ const Value t84511 = g_45859; ({ const Value t84512[] = {made(SHAPE(847), {TX(2), listed({({ const Value t84513[] = {TX(3144), listed({TX(55), get(c2_45851, NM(80), SITE(53142))}), made(SHAPE(855), {get(r4_45858, NM(718), SITE(53143)), glue({TX(3145), get(r4_45858, NM(2192), SITE(53144)), TX(3146)}), off3_45861})}; call(ch2_45656->v, undefined, t84513, uint32_t(3)); }), ({ const Value t84514[] = {TX(3096), listed({TX(3097), get(c2_45851, NM(80), SITE(53145))}), made(SHAPE(856), {Value(1.0), TX(3147), ({ const Value t84515 = off3_45861; truthy(t84515) ? t84515 : (less(lengthOf(f5598(s2_45850), SITE(53146)), Value(1.0), 1) ? TX(3100) : TX(2)); })})}; call(ch2_45656->v, undefined, t84514, uint32_t(3)); })})})}; invoke(t84511, NM(2), SITE(53147), t84512, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84516 = g_45859; ({ const Value t84517[] = {({ Value t84521 = get(b_45853, NM(152), SITE(53148)); Value t84522 = get(b_45853, NM(1082), SITE(53149)); Value t84523 = ({ Value t84519; t84519 = ({ const Value t84520 = x_45854; if (t84520.none()) goto L84518; get(t84520, NM(80), SITE(53150)); }); L84518: t84519; }); f5661(t84521, t84522, t84523, get(b_45853, NM(400), SITE(53151)), money2_45669); })}; invoke(t84516, NM(2), SITE(53152), t84517, uint32_t(1)); }); });
return ({ Obj* t84524 = object(4); copyInto(t84524, base11_45852); t84524->put(NM(107), TX(3148)); t84524->put(NM(1998), listed({listed({TX(3149), glue({lengthOf(get(b_45853, NM(1082), SITE(53153)), SITE(53154)), TX(2938), lengthOf(get(q2_45855, NM(880), SITE(53155)), SITE(53156))})}), listed({TX(3124), glue({({ const Value t84525[] = {({ const Value t84526[] = {({ Value t84527 = get(b_45853, NM(152), SITE(53157)); f5607(t84527, get(b_45853, NM(400), SITE(53158))); })}; call(par_45673->v, undefined, t84526, uint32_t(1)); })}; call(sec7_45672->v, undefined, t84525, uint32_t(1)); }), TX(2838)})})})); t84524->put(NM(39), (away3_45856 ? TX(3150) : (less(lengthOf(left_45857, SITE(53161)), Value(1.0), 1) ? glue({lengthOf(left_45857, SITE(53159)), TX(3151), f5660(({ const Value t84528 = left_45857; ({ const Value t84529[] = {Value(function(w5595, "", 2, {}, 2)), Value(0.0)}; invoke(t84528, NM(132), SITE(53160), t84529, uint32_t(2)); }); })), TX(3152)}) : TX(3153)))); Value{t84524}; });
}
// rest 171656
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45675 = c.fn->held_()[0]; Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45646 = c.fn->held_()[2]; Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45644 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45643 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_45700 = c.fn->held_()[6]; const Value hit3_45652 = c.fn->held_()[7]; Box* HANDS3_45638 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45678 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_45642 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_45659 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_45669 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_45670 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_45661 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_45677 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_45697 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_45647 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_45679 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_45696 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_45978 = c[0]; Value id_45979 = c[1]; 
(void)({ const Value t84827[] = {s2_45978}; call(free4_45675, undefined, t84827, uint32_t(1)); });
Value c2_45980 = ({ const Value t84828[] = {s2_45978, id_45979}; call(own9_45650->v, undefined, t84828, uint32_t(2)); }); Value x_45981 = ({ const Value t84832 = ({ Value t84830; t84830 = ({ const Value t84831 = c2_45980; if (t84831.none()) goto L84829; get(t84831, NM(692), SITE(53442)); }); L84829: t84830; }); !truthy(t84832) ? t84832 : f5603(c2_45980); });
(void)({ const Value t84833[] = {({ const Value t84840 = ({ const Value t84836 = x_45981; !truthy(t84836) ? t84836 : Value(({ Value t84835 = get(c2_45980, NM(143), SITE(53443)); less(t84835, ({ const Value t84834[] = {s2_45978}; call(stamp3_45649->v, undefined, t84834, uint32_t(1)); }), 2); })); }); !truthy(t84840) ? t84840 : Value(!truthy(({ Value t84838; t84838 = ({ const Value t84839 = get(c2_45980, NM(2148), SITE(53444)); if (t84839.none()) goto L84837; get(t84839, NM(12), SITE(53445)); }); L84837: t84838; }))); }), TX(3086)}; call(need3_45646, undefined, t84833, uint32_t(2)); });
Value l_45982 = ({ const Value t84842 = get(({ Value t84841 = G.KITS_130; element(t84841, get(get(c2_45980, NM(692), SITE(53446)), NM(152), SITE(53447))); }), NM(880), SITE(53448)); ({ const Value t84843[] = {Value(function(w5640, "", 1, {c2_45980}, 2))}; invoke(t84842, NM(70), SITE(53449), t84843, uint32_t(1)); }); }); Value p_45983 = f5649(c2_45980, round53_45670, HANDS3_45638);
(void)({ const Value t84844[] = {s2_45978, get(p_45983, NM(718), SITE(53450))}; call(cash3_45644->v, undefined, t84844, uint32_t(2)); });
(void)({ const Value t84845[] = {s2_45978, Value((-num(get(p_45983, NM(718), SITE(53451))))), TX(3206)}; call(pay3_45643->v, undefined, t84845, uint32_t(3)); });
Value t_45984 = TX(2);
for (Walk t84846(l_45982); t84846.next();) { Value x2_45986 = t84846.now();
(void)(t_45984 = ({ Value t84848 = get(x2_45986, NM(80), SITE(53452)); f5554(s2_45978, c2_45980, t84848, ({ const Value t84847[] = {s2_45978, get(get(HANDS3_45638->v, NM(2207), SITE(53453)), NM(2202), SITE(53454))}; call(hit3_45652, undefined, t84847, uint32_t(2)); }), TX(3161), FAULTS2_45639, cap5_45667, the2_45661, canHave2_45677, bodily_45697, known5_45647, stamp3_45649, sponsorOffers2_45679, OWNED2_45696); }));
}
(void)({ const Value t84851 = ({ Value t84850 = ({ const Value t84849[] = {s2_45978}; call(stamp3_45649->v, undefined, t84849, uint32_t(1)); }); add(t84850, get(p_45983, NM(2192), SITE(53455))); }); set(c2_45980, NM(143), t84851, SITE(53456)); t84851; });
(void)({ const Value t84852 = listed({TX(3161), get(c2_45980, NM(143), SITE(53457))}); set(c2_45980, NM(81), t84852, SITE(53458)); t84852; });
(void)({ const Value t84853 = glue({TX(3208), t_45984}); set(c2_45980, NM(2113), t84853, SITE(53459)); t84853; });
(void)({ const Value t84854[] = {s2_45978, TX(3161), get(({ Value t84855 = G.KITS_130; element(t84855, get(get(c2_45980, NM(692), SITE(53460)), NM(152), SITE(53461))); }), NM(6), SITE(53462)), TX(3209), ({ const Value t84858 = ({ const Value t84856 = l_45982; ({ const Value t84857[] = {Value(function(w5641, "", 1, {}, 2))}; invoke(t84856, NM(206), SITE(53463), t84857, uint32_t(1)); }); }); ({ const Value t84859[] = {Value(0.0), Value(8.0)}; invoke(t84858, NM(74), SITE(53464), t84859, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_45678->v, undefined, t84854, uint32_t(7)); });
(void)({ const Value t84860[] = {s2_45978, glue({TX(3210), ({ const Value t84861[] = {get(({ Value t84862 = G.KITS_130; element(t84862, get(get(c2_45980, NM(692), SITE(53465)), NM(152), SITE(53466))); }), NM(6), SITE(53467))}; call(carName2_45659->v, undefined, t84861, uint32_t(1)); }), TX(3211), ({ const Value t84863[] = {get(p_45983, NM(718), SITE(53468))}; call(money2_45669->v, undefined, t84863, uint32_t(1)); }), TX(3039), get(p_45983, NM(2192), SITE(53469)), TX(3212)})}; call(note2_45642->v, undefined, t84860, uint32_t(2)); });
return undefined;
}
// function 173011
Value w5688(const Call& c) { (void)c;   const Value l_46126 = c.fn->held_()[0]; const Value x_46128 = c.fn->held_()[1];  Value k2_46136 = c[0]; 
return ({ const bool t85197 = !truthy(element(element(l_46126, k2_46136), 1.0)); t85197 ? Value(t85197) : ({ const Value t85194 = element(l_46126, k2_46136); const Value t85195 = element(t85194, Value(1.0)); ({ const Value t85196[] = {x_46128}; call(t85195, t85194, t85196, uint32_t(1)); }); }); });
}
// shareOf 173114
Value f5723(Value s2_46247, Value c2_46248, Value wrecks_46224, Value round53_46207, Value worth3_46208) { Globals& G = *now_; 
double k_46249 = (less(f5721(s2_46247), Value(2.0), 3) ? 1.0 : 0.0);
return ({ const Value t85338[] = {({ const Value t85339[] = {Value(({ Value t85341 = ({ const Value t85340[] = {c2_46248}; call(worth3_46208, undefined, t85340, uint32_t(1)); }); (num(t85341) * num(element(G.SHARE6_5722, k_46249))); })), Value((60.0 * (1.0 + k_46249))), Value((1200.0 * (1.0 + k_46249)))}; call(G.clamp41_5727, undefined, t85339, uint32_t(3)); })}; call(round53_46207, undefined, t85338, uint32_t(1)); });
}
// function 173283
Value w5753(const Call& c) { (void)c;   const Value speedOf_46220 = c.fn->held_()[0]; const Value D11_46197 = c.fn->held_()[1];  Value x_46364 = c[0]; Value y_46365 = c[1]; 
return Value(({ Value t85708 = f5716(y_46365, D11_46197); (num(t85708) - num(f5716(x_46364, D11_46197))); }));
}
// standings 173788
Value f5790(Value s2_46505, Value cls_46506) { 
Value l_46507 = ({ const Value t86113 = ({ const Value t86111 = global(NM(50), SITE(54652)); ({ const Value t86112[] = {element(get(s2_46505, NM(2289), SITE(54653)), cls_46506)}; invoke(t86111, NM(71), SITE(54654), t86112, uint32_t(1)); }); }); ({ const Value t86114[] = {Value(function(w5791, "", 1, {s2_46505}, 2))}; invoke(t86113, NM(16), SITE(54655), t86114, uint32_t(1)); }); });
return ({ const Value t86115 = l_46507; ({ const Value t86116[] = {Value(function(w5792, "", 2, {}, 2))}; invoke(t86115, NM(78), SITE(54656), t86116, uint32_t(1)); }); });
}
// function 175439
Value w5892(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46823 = c.fn->held_()[0]; const Value s2_46818 = c.fn->held_()[1];  Value id_46847 = c[0]; 
return ({ const Value t87392 = ({ const Value t87388 = get(q2_46823, NM(1516), SITE(55787)); ({ const Value t87389[] = {get(element(G.RIVALS_5802, id_46847), NM(532), SITE(55788))}; invoke(t87388, NM(443), SITE(55789), t87389, uint32_t(1)); }); }); !truthy(t87392) ? t87392 : Value(({ Value t87391 = get(element(get(s2_46818, NM(2181), SITE(55790)), id_46847), NM(143), SITE(55791)); less(t87391, ({ const Value t87390[] = {s2_46818}; call(G.stamp2_5852, undefined, t87390, uint32_t(1)); }), 2); })); });
}
// south 176169
Value w5958(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47104 = c.fn->held_()[0];   
Value c2_47112 = element(({ const Value t88633 = get(s2_47104, NM(1516), SITE(57154)); ({ const Value t88634[] = {Value(function(w5959, "", 1, {s2_47104}, 2))}; invoke(t88633, NM(70), SITE(57155), t88634, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88635[] = {c2_47112, TX(3926)}; call(G.need2_5925, undefined, t88635, uint32_t(2)); });
(void)({ const Value t88636[] = {s2_47104, Value(G.SOUTH3_5800)}; call(G.cash_5928, undefined, t88636, uint32_t(2)); });
(void)f5774(s2_47104, Value((-G.SOUTH3_5800)), TX(54));
(void)({ const Value t88637[] = {s2_47104, Value(12.0)}; call(G.known3_5819, undefined, t88637, uint32_t(2)); });
Value q2_47113 = ({ const Value t88638[] = {s2_47104}; call(G.southern_5976, undefined, t88638, uint32_t(1)); });
double n3_47114 = 0.0; Value v_47115 = Value(0.0);
{ double k2_47117 = 0.0;
for (; (k2_47117 < 3.0); (k2_47117 = (k2_47117 + 1.0))) {
if (truthy(({ const Value t88640[] = {s2_47104, get(q2_47113, NM(124), SITE(57156))}; call(G.hit_5745, undefined, t88640, uint32_t(2)); }))) {
{
(n3_47114 = (n3_47114 + 1.0));
(void)(v_47115 = ({ Value t88644 = v_47115; add(t88644, ({ const Value t88641[] = {Value(({ Value t88643 = get(q2_47113, NM(1085), SITE(57157)); (num(t88643) * num(({ const Value t88642[] = {s2_47104, Value(0.75), Value(1.25)}; call(G.between5_5744, undefined, t88642, uint32_t(3)); }))); }))}; call(G.round52_5739, undefined, t88641, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_47115)) {
{
(void)f5775(s2_47104, v_47115, TX(3352), Value(false));
(void)({ const Value t88645[] = {s2_47104, glue({({ const Value t88646[] = {({ Value t88647 = listed({TX(2), TX(2594), TX(766), TX(3927)}); element(t88647, n3_47114); })}; call(G.cap3_5812, undefined, t88646, uint32_t(1)); }), TX(3928), ((n3_47114 > 1.0) ? TX(295) : TX(2)), TX(3929), ({ const Value t88648[] = {v_47115}; call(G.money_5738, undefined, t88648, uint32_t(1)); }), TX(3930)}), TX(3062)}; call(G.note_5815, undefined, t88645, uint32_t(3)); });
}
}
for (Walk t88649(get(c2_47112, NM(2147), SITE(57158))); t88649.next();) { Value x_47118 = t88649.now();
(void)({ const bool t88650 = true; set(x_47118, NM(2131), Value(t88650), SITE(57159)); t88650; });
}
(void)({ const Value t88651[] = {s2_47104, TX(3931)}; call(G.note_5815, undefined, t88651, uint32_t(2)); });
return undefined;
}
// floor9 177055
Value f6016(Value c2_47256, double h4_47257, Value p2_47245, double x02_47239, double y02_47240, double W9_47237) { if (missing(h4_47257)) h4_47257 = 0.062; 
return ({ const Value t89227 = p2_47245; ({ const Value t89228[] = {Value(x02_47239), Value(y02_47240), Value(W9_47237), Value(h4_47257), c2_47256, Value(0.0)}; invoke(t89227, NM(61), SITE(57641), t89228, uint32_t(6)); }); });
}
// function 177409
Value w6049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47435 = c[0]; 
(void)({ const Value t89528[] = {p2_47435, listed({listed({TX(4134), Value(0.295), Value(0.052), TX(4135)}), listed({TX(4136), Value(0.242), Value(0.052), TX(4135)}), listed({Value(toStr(({ const Value t89529 = get(s2_47389, NM(2074), SITE(57816)); !t89529.none() ? t89529 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3998)})}), made(SHAPE(997), {Value(0.62), Value(0.36), TX(4137), TX(4138)})}; call(G.plate4_2472, undefined, t89528, uint32_t(3)); });
(void)({ const Value t89530 = p2_47435; ({ const Value t89531[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4139)}; invoke(t89530, NM(124), SITE(57817), t89531, uint32_t(3)); }); });
return undefined;
}
// function 177460
Value w6068(const Call& c) { (void)c;     Value p2_47460 = c[0]; 
(void)({ const Value t89595 = p2_47460; ({ const Value t89596[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89595, NM(239), SITE(57851), t89596, uint32_t(3)); }); });
(void)({ const Value t89597 = p2_47460; ({ const Value t89598[] = {Value(0.32), Value(0.0), Value(function(w6069, "", 1, {}, 2))}; invoke(t89597, NM(638), SITE(57852), t89598, uint32_t(3)); }); });
return undefined;
}
// geo 177908
Value f6091(Value i_47522, Value sc_47523) { Globals& G = *now_; 
Value A3_47524 = element(G.ART2_708, i_47522); Value first4_47525 = element(get(A3_47524, NM(236), SITE(57917)), 0.0); Value end2_47526 = ({ const Value t89733 = get(A3_47524, NM(236), SITE(57918)); ({ const Value t89734[] = {Value((-1.0))}; invoke(t89733, NM(81), SITE(57919), t89734, uint32_t(1)); }); }); Value c2_47527 = get(sc_47523, NM(186), SITE(57920)); Value wb_47528 = get(sc_47523, NM(435), SITE(57921)); bool rear2_47529 = ({ Value t89735 = get(c2_47527, NM(2149), SITE(57922)); less(t89735, Value((num(wb_47528) * 0.45)), 0); }); const Value t89739 = listOf(({ const Value t89738 = ({ Value t89737 = G.ENGINES_2443; element(t89737, ({ const Value t89736[] = {i_47522}; call(G.engineOf_128, undefined, t89736, uint32_t(1)); })); }); truthy(t89738) ? t89738 : listed({Value(4.0), TX(1827)}); })); Value n3_47530 = element(t89739, 0.0); Value kind3_47531 = element(t89739, 1.0); Value across4_47532 = element(t89739, 2.0); const Value t89741 = listOf(({ const Value t89740[] = {i_47522}; call(G.engineSize_2447, undefined, t89740, uint32_t(1)); })); Value W9_47533 = element(t89741, 0.0); Value H7_47534 = element(t89741, 1.0); Value D11_47535 = ({ Value t89743 = G.DOORS_5011; element(t89743, ({ const Value t89742[] = {i_47522}; call(G.bodyOf_127, undefined, t89742, uint32_t(1)); })); }); Value sill3_47536 = ({ const Value t89744[] = {({ const Value t89749 = ({ const Value t89748 = ({ Value t89746; t89746 = ({ const Value t89747 = get(sc_47523, NM(1077), SITE(57923)); if (t89747.none()) goto L89745; get(t89747, NM(813), SITE(57924)); }); L89745: t89746; }); !t89748.none() ? t89748 : get(c2_47527, NM(813), SITE(57925)); }); !t89749.none() ? t89749 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp44_6040, undefined, t89744, uint32_t(3)); }); bool side8_47537 = ((!!truthy(across4_47532) && equal(kind3_47531, TX(1827))) || !!truthy(across4_47532));
Value D22_47538 = ({ const Value t89750 = D11_47535; !truthy(t89750) ? t89750 : (rear2_47529 ? get(D11_47535, NM(408), SITE(57926)) : get(D11_47535, NM(164), SITE(57927))); }); Value L5_47539 = (truthy(D22_47538) ? ({ const Value t89753 = ({ const Value t89751 = D22_47538; ({ const Value t89752[] = {TX(67)}; invoke(t89751, NM(20), SITE(57928), t89752, uint32_t(1)); }); }); ({ const Value t89754[] = {Value(function(w6092, "", 1, {}, 2))}; invoke(t89753, NM(16), SITE(57929), t89754, uint32_t(1)); }); }) : null); Value lid6_47540 = (truthy(({ const Value t89759 = L5_47539; !truthy(t89759) ? t89759 : Value(less(lengthOf(L5_47539, SITE(57934)), Value(2.0), 1)); })) ? listed({({ const Value t89755 = global(NM(14), SITE(57930)); ({ Arr* t89756 = array(1); spread(t89756, L5_47539); const Value t89756r = invoke(t89755, NM(134), SITE(57931), t89756->a, uint32_t(t89756->n)); keep(t89756); t89756r; }); }), ({ const Value t89757 = global(NM(14), SITE(57932)); ({ Arr* t89758 = array(1); spread(t89758, L5_47539); const Value t89758r = invoke(t89757, NM(130), SITE(57933), t89758->a, uint32_t(t89758->n)); keep(t89758); t89758r; }); })}) : null);
Value box11_47541 = (side8_47537 ? Value((num(get(c2_47527, NM(2149), SITE(57935))) - 0.02)) : (rear2_47529 ? (less(get(c2_47527, NM(2149), SITE(57938)), Value(0.0), 0) ? add(({ Value t89760 = get(c2_47527, NM(2149), SITE(57936)); add(t89760, Value((num(W9_47533) / 2.0))); }), Value(0.36)) : Value((({ Value t89761 = get(c2_47527, NM(2149), SITE(57937)); (num(t89761) - (num(W9_47533) / 2.0)); }) - 0.36))) : Value((({ Value t89762 = get(c2_47527, NM(2149), SITE(57939)); (num(t89762) - (num(W9_47533) / 2.0)); }) - 0.36))));
return made(SHAPE(1001), {i_47522, get(c2_47527, NM(2149), SITE(57940)), Value(rear2_47529), Value(side8_47537), W9_47533, H7_47534, ({ const Value t89770 = ({ const Value t89768 = ({ const Value t89766 = ({ const Value t89763 = G.BELOW_6042; ({ const Value t89764[] = {({ const Value t89765[] = {i_47522}; call(G.bodyOf_127, undefined, t89765, uint32_t(1)); })}; invoke(t89763, NM(84), SITE(57941), t89764, uint32_t(1)); }); }); truthy(t89766) ? t89766 : Value(!truthy(lid6_47540)); }); truthy(t89768) ? t89768 : Value(({ Value t89767 = get(c2_47527, NM(2149), SITE(57942)); less(t89767, Value((num(element(lid6_47540, 0.0)) - 0.12)), 0); })); }); truthy(t89770) ? t89770 : Value(({ Value t89769 = get(c2_47527, NM(2149), SITE(57943)); less(t89769, add(element(lid6_47540, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_47523, NM(83), SITE(57944)), TX(775)) || equal(get(sc_47523, NM(83), SITE(57945)), TX(4198))) || equal(get(sc_47523, NM(83), SITE(57946)), TX(1616)))), get(c2_47527, NM(83), SITE(57947)), Value((equal(get(sc_47523, NM(83), SITE(57948)), TX(2744)) || equal(get(sc_47523, NM(83), SITE(57949)), TX(772)))), Value((num(({ Value t89771 = get(A3_47524, NM(394), SITE(57950)); add(t89771, get(A3_47524, NM(166), SITE(57951))); })) / 2.0)), get(A3_47524, NM(394), SITE(57952)), get(A3_47524, NM(166), SITE(57953)), lengthOf(A3_47524, SITE(57954)), get(A3_47524, NM(42), SITE(57955)), wb_47528, sill3_47536, box11_47541, Value(((rear2_47529 && less(get(c2_47527, NM(2149), SITE(57956)), Value(0.0), 0)) ? (-1.0) : 1.0)), end2_47526, first4_47525, Value((num(lengthOf(get(A3_47524, NM(236), SITE(57957)), SITE(57958))) - 1.0)), listed({add(({ Value t89772 = get(first4_47525, NM(7), SITE(57959)); add(t89772, get(first4_47525, NM(61), SITE(57960))); }), Value(0.22)), Value((({ Value t89773 = get(end2_47526, NM(7), SITE(57961)); (num(t89773) - num(get(end2_47526, NM(61), SITE(57962)))); }) - 0.2))}), Value(less(get(c2_47527, NM(2151), SITE(57963)), Value(0.0), 1)), (truthy(({ const Value t89780 = D11_47535; !truthy(t89780) ? t89780 : (rear2_47529 ? get(D11_47535, NM(408), SITE(57971)) : get(D11_47535, NM(164), SITE(57972))); })) ? ({ const Value t89774 = global(NM(14), SITE(57964)); ({ Arr* t89775 = array(1); spread(t89775, ({ const Value t89778 = ({ const Value t89776 = (rear2_47529 ? get(D11_47535, NM(408), SITE(57965)) : get(D11_47535, NM(164), SITE(57966))); ({ const Value t89777[] = {TX(67)}; invoke(t89776, NM(20), SITE(57967), t89777, uint32_t(1)); }); }); ({ const Value t89779[] = {Value(function(w6093, "", 1, {}, 2))}; invoke(t89778, NM(16), SITE(57968), t89779, uint32_t(1)); }); })); const Value t89775r = invoke(t89774, NM(130), SITE(57969), t89775->a, uint32_t(t89775->n)); keep(t89775); t89775r; }); }) : Value((num(get(A3_47524, NM(42), SITE(57970))) * 0.7))), (truthy(get(sc_47523, NM(1077), SITE(57977))) ? listed({get(get(sc_47523, NM(1077), SITE(57973)), NM(321), SITE(57974)), get(get(sc_47523, NM(1077), SITE(57975)), NM(322), SITE(57976))}) : null), ({ const Value t89781 = get(sc_47523, NM(1077), SITE(57978)); truthy(t89781) ? t89781 : null; })});
}
// function 178318
Value w6120(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47661 = c.fn->held_()[0]; const Value y_47670 = c.fn->held_()[1]; const double v_47669 = num(c.fn->held_()[2]); const double d_47662 = num(c.fn->held_()[3]); const Value G23_47659 = c.fn->held_()[4]; const Value show4_47671 = c.fn->held_()[5]; const Value x_47665 = c.fn->held_()[6]; const bool clu_47666 = truthy(c.fn->held_()[7]); const Value t_47668 = c.fn->held_()[8];  Value p_47675 = c[0]; 
(void)({ const Value t90032 = p_47675; ({ const Value t90033[] = {X_47661, Value(0.0), Value(function(w6121, "", 1, {y_47670, Value(v_47669)}, 2)), Value(0.0), Value((-d_47662)), Value(1.0)}; invoke(t90032, NM(638), SITE(58161), t90033, uint32_t(6)); }); });
(void)({ const Value t90034 = p_47675; ({ const Value t90035[] = {X_47661, y_47670, Value(function(w6122, "", 1, {G23_47659, Value(v_47669)}, 2)), Value(0.0), get(G23_47659, NM(2418), SITE(58162)), Value(1.0)}; invoke(t90034, NM(638), SITE(58163), t90035, uint32_t(6)); }); });
if (truthy(show4_47671)) {
(void)({ const Value t90036 = p_47675; ({ const Value t90037[] = {Value((num(x_47665) - (d_47662 * 0.5))), Value((G.LIE_6073 + 0.36)), Value(function(w6123, "", 1, {Value(clu_47666), t_47668}, 2)), Value((clu_47666 ? 0.0 : (0.1 * std::sin((num(t_47668) * 2.0))))), Value((clu_47666 ? 1.1 : 0.9))}; invoke(t90036, NM(638), SITE(58164), t90037, uint32_t(5)); }); });
}
return undefined;
}
// function 178828
Value w6181(const Call& c) { (void)c;   const Value p2_47881 = c.fn->held_()[0];  const Value t90527 = listOf(c[0]); Value n3_47882 = element(t90527, 0.0); Value z_47883 = element(t90527, 1.0); Value i_47884 = c[1]; 
double a2_47885 = (0.1 + (num(i_47884) * 0.2));
(void)({ const Value t90528 = p2_47881; ({ const Value t90529[] = {Value(a2_47885), Value(0.4), Value(function(w6182, "", 1, {}, 2)), Value(0.0), Value((num(z_47883) * 0.8))}; invoke(t90528, NM(638), SITE(58414), t90529, uint32_t(5)); }); });
(void)({ const Value t90530 = p2_47881; ({ const Value t90531[] = {Value((a2_47885 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4308), TX(4309), Value(0.005)}; invoke(t90530, NM(61), SITE(58415), t90531, uint32_t(7)); }); });
(void)({ const Value t90532 = p2_47881; ({ const Value t90533[] = {n3_47882, Value(a2_47885), Value(0.03), Value(0.034), TX(4310)}; invoke(t90532, NM(174), SITE(58416), t90533, uint32_t(5)); }); });
return undefined;
}
// still10 179566
Value f6232(Value x_48062, Value V5_48063, Value P15_48064, Value s2_48065) { Globals& G = *now_; 
const Value t90883 = V5_48063; needObject(t90883); Value k_48066 = get(t90883, NM(152), SITE(58605)); Value X_48067 = get(t90883, NM(481), SITE(58606)); Value g_48068 = get(t90883, NM(8), SITE(58607)); Value w_48069 = get(t90883, NM(4), SITE(58608)); Value h4_48070 = get(t90883, NM(140), SITE(58609)); Value B14_48071 = get(V5_48063, NM(456), SITE(58610)); Value p_48072 = ({ const Value t90884[] = {x_48062, k_48066}; construct(G.Pen2_2427, t90884, uint32_t(2)); }); Value R6_48073 = ({ const Value t90885[] = {Value(17.0)}; call(G.rng4_6154, undefined, t90885, uint32_t(1)); }); Value D11_48074 = ({ Value t90886 = G.PLACES7_6162; element(t90886, get(P15_48064, NM(1145), SITE(58611))); }); const Value t90888 = ({ const Value t90887[] = {s2_48065, Value((equal(get(P15_48064, NM(1145), SITE(58612)), TX(3638)) ? 0.56 : 0.0))}; call(G.light4_6164, undefined, t90887, uint32_t(2)); }); needObject(t90888); Value d_48075 = get(t90888, NM(473), SITE(58613)); Value dim15_48076 = get(t90888, NM(215), SITE(58614)); Value up6_48077 = get(t90888, NM(145), SITE(58615)); Value lo_48078 = get(t90888, NM(319), SITE(58616)); double L5_48079 = (num(w_48069) / num(k_48066)); bool sn_48080 = equal(get(s2_48065, NM(729), SITE(58617)), Value(2.0)); Value hz_48081 = get(s2_48065, NM(1468), SITE(58618));
Value G23_48082 = undefined;
(void)(G23_48082 = ({ const Value t90889 = x_48062; ({ const Value t90890[] = {Value(0.0), Value(0.0), Value(0.0), B14_48071}; invoke(t90889, NM(301), SITE(58619), t90890, uint32_t(4)); }); }));
(void)({ const Value t90891 = G23_48082; ({ const Value t90892[] = {Value(0.0), ({ const Value t90893[] = {up6_48077}; call(G.css11_6160, undefined, t90893, uint32_t(1)); })}; invoke(t90891, NM(45), SITE(58620), t90892, uint32_t(2)); }); });
(void)({ const Value t90894 = G23_48082; ({ const Value t90895[] = {Value(1.0), ({ const Value t90896[] = {lo_48078}; call(G.css11_6160, undefined, t90896, uint32_t(1)); })}; invoke(t90894, NM(45), SITE(58621), t90895, uint32_t(2)); }); });
(void)({ const Value t90897 = G23_48082; set(x_48062, NM(27), t90897, SITE(58622)); t90897; });
(void)({ const Value t90898 = x_48062; ({ const Value t90899[] = {Value(0.0), Value(0.0), w_48069, B14_48071}; invoke(t90898, NM(46), SITE(58623), t90899, uint32_t(4)); }); });
if ((less(d_48075, Value(0.35), 0) && !truthy(get(s2_48065, NM(729), SITE(58624))))) {
{ double n3_48089 = 0.0;
for (; (n3_48089 < 40.0); (n3_48089 = (n3_48089 + 1.0))) {
{
(void)({ const Value t90902 = glue({TX(4084), Value(({ double t90901 = ((0.35 - num(d_48075)) * 2.0); (t90901 * num(call(R6_48073, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_48062, NM(27), t90902, SITE(58625)); t90902; });
(void)({ const Value t90903 = x_48062; ({ const Value t90904[] = {Value((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * num(w_48069))), Value(((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * num(B14_48071)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t90903, NM(46), SITE(58626), t90904, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_48065, NM(729), SITE(58627))) && less(d_48075, Value(0.3), 0))) {
(void)({ const Value t90905 = p_48072; ({ const Value t90906[] = {({ const Value t90907[] = {Value((num(get(P15_48064, NM(117), SITE(58628))) - 0.9))}; call(X_48067, undefined, t90907, uint32_t(1)); }), Value(Jmax(18.0, (num(B14_48071) - (3.5 * num(k_48066))))), Value(function(w6233, "", 1, {up6_48077}, 2))}; invoke(t90905, NM(81), SITE(58629), t90906, uint32_t(3)); }); });
}
if (!equal(get(D11_48074, NM(83), SITE(58630)), TX(3638))) {
(void)({ const Value t90908 = p_48072; ({ const Value t90909[] = {Value(0.0), B14_48071, Value(function(w6234, "", 1, {Value(L5_48079), dim15_48076, Value(sn_48080), d_48075, R6_48073, hz_48081}, 2))}; invoke(t90908, NM(81), SITE(58631), t90909, uint32_t(3)); }); });
}
const Value t90910 = listOf(get(P15_48064, NM(688), SITE(58632))); Value a0_48085 = element(t90910, 0.0); Value a1_48086 = element(t90910, 1.0); double W9_48088 = (num(a1_48086) - num(a0_48085));
if (equal(get(D11_48074, NM(83), SITE(58633)), TX(1110))) {
{
(void)f6240(Value(function(w6241, "", 1, {Value(W9_48088), dim15_48076, D11_48074, R6_48073, Value(sn_48080), d_48075}, 2)), p_48072, X_48067, a0_48085, B14_48071);
(void)f6239(TX(4396), Value(function(w6245, "", 1, {dim15_48076, D11_48074}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(4397), Value(function(w6246, "", 1, {dim15_48076, D11_48074, d_48075}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(4398), Value(function(w6247, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(1962), Value(function(w6248, "", 1, {dim15_48076, D11_48074}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(4399), Value(function(w6249, "", 1, {d_48075, dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
}
} else {
if (equal(get(D11_48074, NM(83), SITE(58634)), TX(4401))) {
{
(void)f6240(Value(function(w6250, "", 1, {Value(W9_48088), R6_48073, dim15_48076, D11_48074}, 2)), p_48072, X_48067, a0_48085, B14_48071);
(void)f6239(TX(4402), Value(function(w6251, "", 1, {dim15_48076, D11_48074}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(4403), Value(function(w6252, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(4404), Value(function(w6253, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(2019), Value(function(w6254, "", 1, {dim15_48076, R6_48073}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
}
} else {
if (equal(get(D11_48074, NM(83), SITE(58635)), TX(628))) {
{
(void)f6240(Value(function(w6255, "", 1, {Value(W9_48088), dim15_48076, D11_48074}, 2)), p_48072, X_48067, a0_48085, B14_48071);
(void)f6239(TX(1962), Value(function(w6256, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(2348), Value(function(w6257, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(4405), Value(function(w6259, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
}
}
}
}
if (equal(get(D11_48074, NM(83), SITE(58636)), TX(3638))) {
(void)({ const Value t90911 = p_48072; ({ const Value t90912[] = {Value(0.0), B14_48071, Value(function(w6261, "", 1, {Value(L5_48079), dim15_48076, R6_48073, d_48075}, 2))}; invoke(t90911, NM(81), SITE(58637), t90912, uint32_t(3)); }); });
}
(void)f6239(TX(1111), Value(function(w6262, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(4406), Value(function(w6263, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(4407), Value(function(w6267, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
if (equal(get(D11_48074, NM(83), SITE(58638)), TX(1110))) {
{
(void)f6239(TX(1736), Value(function(w6268, "", 1, {dim15_48076, D11_48074, s2_48065}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
(void)f6239(TX(4400), Value(function(w6269, "", 1, {dim15_48076}, 2)), p_48072, X_48067, B14_48071, k_48066, P15_48064);
}
}
if (equal(get(D11_48074, NM(83), SITE(58639)), TX(1110))) {
(void)({ const Value t90913 = p_48072; ({ const Value t90914[] = {({ const Value t90915[] = {get(P15_48064, NM(2343), SITE(58640))}; call(X_48067, undefined, t90915, uint32_t(1)); }), B14_48071, Value(function(w6271, "", 1, {Value(L5_48079), X_48067, P15_48064, k_48066, dim15_48076, D11_48074, Value(sn_48080), d_48075}, 2))}; invoke(t90913, NM(81), SITE(58641), t90914, uint32_t(3)); }); });
}
(void)(G23_48082 = ({ const Value t90916 = x_48062; ({ const Value t90917[] = {Value(0.0), B14_48071, Value(0.0), g_48068}; invoke(t90916, NM(301), SITE(58642), t90917, uint32_t(4)); }); }));
(void)({ const Value t90918 = G23_48082; ({ const Value t90919[] = {Value(0.0), ({ const Value t90920[] = {({ const Value t90921[] = {({ const Value t90922[] = {get(D11_48074, NM(611), SITE(58643))}; call(G.hex13_6161, undefined, t90922, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc17_6159, undefined, t90921, uint32_t(3)); })}; call(dim15_48076, undefined, t90920, uint32_t(1)); })}; invoke(t90918, NM(45), SITE(58644), t90919, uint32_t(2)); }); });
(void)({ const Value t90923 = G23_48082; ({ const Value t90924[] = {Value(1.0), ({ const Value t90925[] = {get(D11_48074, NM(611), SITE(58645))}; call(dim15_48076, undefined, t90925, uint32_t(1)); })}; invoke(t90923, NM(45), SITE(58646), t90924, uint32_t(2)); }); });
(void)({ const Value t90926 = G23_48082; set(x_48062, NM(27), t90926, SITE(58647)); t90926; });
(void)({ const Value t90927 = x_48062; ({ const Value t90928[] = {Value(0.0), B14_48071, w_48069, Value((num(g_48068) - num(B14_48071)))}; invoke(t90927, NM(46), SITE(58648), t90928, uint32_t(4)); }); });
{ double n3_48191 = 0.0;
for (; (n3_48191 < (L5_48079 * 26.0)); (n3_48191 = (n3_48191 + 1.0))) {
{
(void)({ const Value t90933 = ({ const Value t90930[] = {({ const Value t90931[] = {({ const Value t90932[] = {get(D11_48074, NM(611), SITE(58649))}; call(G.hex13_6161, undefined, t90932, uint32_t(1)); }), (less(call(R6_48073, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc17_6159, undefined, t90931, uint32_t(3)); }), Value(0.7)}; call(dim15_48076, undefined, t90930, uint32_t(2)); }); set(x_48062, NM(27), t90933, SITE(58650)); t90933; });
(void)({ const Value t90934 = x_48062; ({ const Value t90935[] = {Value((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * num(w_48069))), add(B14_48071, Value(({ Value t90936 = call(R6_48073, undefined, nullptr, uint32_t(0)); (num(t90936) * (num(g_48068) - num(B14_48071))); }))), Value(1.6), Value(1.1)}; invoke(t90934, NM(46), SITE(58651), t90935, uint32_t(4)); }); });
}
} }
(void)({ const Value t90937 = TX(4408); set(x_48062, NM(27), t90937, SITE(58652)); t90937; });
(void)({ const Value t90938 = x_48062; invoke(t90938, NM(119), SITE(58653), nullptr, uint32_t(0)); });
(void)({ const Value t90939 = x_48062; ({ const Value t90940[] = {({ const Value t90941[] = {add(get(P15_48064, NM(186), SITE(58654)), Value(0.8))}; call(X_48067, undefined, t90941, uint32_t(1)); }), Value((num(g_48068) - (0.17 * num(k_48066)))), Value((0.3 * num(k_48066))), Value((0.05 * num(k_48066))), Value(0.0), Value(0.0), G.TAU74_6150}; invoke(t90939, NM(324), SITE(58655), t90940, uint32_t(7)); }); });
(void)({ const Value t90942 = x_48062; ({ const Value t90943[] = {({ const Value t90944[] = {add(get(P15_48064, NM(186), SITE(58656)), Value(1.1))}; call(X_48067, undefined, t90944, uint32_t(1)); }), Value((num(g_48068) - (0.13 * num(k_48066)))), Value((0.12 * num(k_48066))), Value((0.03 * num(k_48066))), Value(0.0), Value(0.0), G.TAU74_6150}; invoke(t90942, NM(324), SITE(58657), t90943, uint32_t(7)); }); });
(void)({ const Value t90945 = x_48062; invoke(t90945, NM(204), SITE(58658), nullptr, uint32_t(0)); });
(void)({ const Value t90946 = p_48072; ({ const Value t90947[] = {Value(0.0), B14_48071, Value(function(w6272, "", 1, {Value(L5_48079), R6_48073, dim15_48076, Value(sn_48080)}, 2))}; invoke(t90946, NM(81), SITE(58659), t90947, uint32_t(3)); }); });
if (equal(get(s2_48065, NM(729), SITE(58660)), Value(1.0))) {
for (Walk t90948(listed({listed({Value((num(get(P15_48064, NM(186), SITE(58661))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_48064, NM(117), SITE(58662))) - 0.8)), Value(0.3)}), listed({add(get(P15_48064, NM(61), SITE(58663)), Value(0.7)), Value(0.35)})})); t90948.next();) { const Value t90949 = listOf(t90948.now()); Value a2_48194 = element(t90949, 0.0); Value r4_48195 = element(t90949, 1.0);
{
(void)({ const Value t90952 = ({ const Value t90950[] = {({ const Value t90951[] = {lo_48078, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc17_6159, undefined, t90951, uint32_t(3)); }), Value(0.5)}; call(G.css11_6160, undefined, t90950, uint32_t(2)); }); set(x_48062, NM(27), t90952, SITE(58664)); t90952; });
(void)({ const Value t90953 = x_48062; invoke(t90953, NM(119), SITE(58665), nullptr, uint32_t(0)); });
(void)({ const Value t90954 = x_48062; ({ const Value t90955[] = {({ const Value t90956[] = {a2_48194}; call(X_48067, undefined, t90956, uint32_t(1)); }), Value((num(g_48068) - (0.12 * num(k_48066)))), Value((num(r4_48195) * num(k_48066))), Value((0.05 * num(k_48066))), Value(0.0), Value(0.0), G.TAU74_6150}; invoke(t90954, NM(324), SITE(58666), t90955, uint32_t(7)); }); });
(void)({ const Value t90957 = x_48062; invoke(t90957, NM(204), SITE(58667), nullptr, uint32_t(0)); });
}
}
}
if (sn_48080) {
{
(void)({ const Value t90959 = ({ const Value t90958[] = {TX(4409), Value(0.82)}; call(dim15_48076, undefined, t90958, uint32_t(2)); }); set(x_48062, NM(27), t90959, SITE(58668)); t90959; });
(void)({ const Value t90960 = x_48062; ({ const Value t90961[] = {Value(0.0), B14_48071, w_48069, Value(((num(g_48068) - num(B14_48071)) * 0.42))}; invoke(t90960, NM(46), SITE(58669), t90961, uint32_t(4)); }); });
}
}
(void)(G23_48082 = ({ const Value t90962 = x_48062; ({ const Value t90963[] = {Value(0.0), g_48068, Value(0.0), h4_48070}; invoke(t90962, NM(301), SITE(58670), t90963, uint32_t(4)); }); }));
(void)({ const Value t90964 = G23_48082; ({ const Value t90965[] = {Value(0.0), ({ const Value t90966[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_48076, undefined, t90966, uint32_t(1)); })}; invoke(t90964, NM(45), SITE(58671), t90965, uint32_t(2)); }); });
(void)({ const Value t90967 = G23_48082; ({ const Value t90968[] = {Value(1.0), ({ const Value t90969[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_48076, undefined, t90969, uint32_t(1)); })}; invoke(t90967, NM(45), SITE(58672), t90968, uint32_t(2)); }); });
(void)({ const Value t90970 = G23_48082; set(x_48062, NM(27), t90970, SITE(58673)); t90970; });
(void)({ const Value t90971 = x_48062; ({ const Value t90972[] = {Value(0.0), g_48068, w_48069, Value((num(h4_48070) - num(g_48068)))}; invoke(t90971, NM(46), SITE(58674), t90972, uint32_t(4)); }); });
(void)({ const Value t90974 = ({ const Value t90973[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_48076, undefined, t90973, uint32_t(1)); }); set(x_48062, NM(27), t90974, SITE(58675)); t90974; });
(void)({ const Value t90975 = x_48062; ({ const Value t90976[] = {Value(0.0), g_48068, w_48069, Value((0.08 * num(k_48066)))}; invoke(t90975, NM(46), SITE(58676), t90976, uint32_t(4)); }); });
{ double n3_48196 = 0.0;
for (; (n3_48196 < (L5_48079 * 9.0)); (n3_48196 = (n3_48196 + 1.0))) {
{
(void)({ const Value t90979 = ({ const Value t90978[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_48076, undefined, t90978, uint32_t(2)); }); set(x_48062, NM(27), t90979, SITE(58677)); t90979; });
(void)({ const Value t90980 = x_48062; invoke(t90980, NM(119), SITE(58678), nullptr, uint32_t(0)); });
(void)({ const Value t90981 = x_48062; ({ const Value t90982[] = {Value((num(call(R6_48073, undefined, nullptr, uint32_t(0))) * num(w_48069))), add(g_48068, Value(((0.12 + (num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_48066)))), Value(((0.02 + (num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_48066))), Value((0.02 * num(k_48066))), Value(0.0), Value(0.0), G.TAU74_6150}; invoke(t90981, NM(324), SITE(58679), t90982, uint32_t(7)); }); });
(void)({ const Value t90983 = x_48062; invoke(t90983, NM(204), SITE(58680), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t90985 = ({ const Value t90984[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_48076, undefined, t90984, uint32_t(2)); }); set(x_48062, NM(27), t90985, SITE(58681)); t90985; });
(void)({ const Value t90986 = x_48062; ({ const Value t90987[] = {Value(0.0), g_48068, w_48069, Value(1.0)}; invoke(t90986, NM(46), SITE(58682), t90987, uint32_t(4)); }); });
return undefined;
}
Value w6232(const Call& c) { (void)c;  return Value(f6232(c[0], c[1], c[2], c[3])); }
// function 180396
Value w6285(const Call& c) { (void)c;     Value p2_48272 = c[0]; 
(void)({ const Value t91743 = p2_48272; ({ const Value t91744[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4541), Value(0.02)}; invoke(t91743, NM(496), SITE(59049), t91744, uint32_t(3)); }); });
(void)({ const Value t91745 = p2_48272; ({ const Value t91746[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4542)}; invoke(t91745, NM(171), SITE(59050), t91746, uint32_t(4)); }); });
(void)({ const Value t91747 = p2_48272; ({ const Value t91748[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4543), Value(0.005)}; invoke(t91747, NM(117), SITE(59051), t91748, uint32_t(3)); }); });
return undefined;
}
// function 180544
Value w6322(const Call& c) { (void)c;   const Value e_48325 = c.fn->held_()[0];  Value p3_48330 = c[0]; 
return f2053(p3_48330, e_48325, made(SHAPE(1040), {Value(0.0), Value(1.0)}));
}
// function 181704
Value w6404(const Call& c) { Globals& G = *now_; (void)c;   const Value l_48550 = c.fn->held_()[0];  Value p2_48557 = c[0]; 
(void)({ const Value t92609 = p2_48557; ({ const Value t92610[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4701), G.INK14_6223, Value(0.004)}; invoke(t92609, NM(61), SITE(59510), t92610, uint32_t(7)); }); });
(void)({ const Value t92611 = l_48550; ({ const Value t92612[] = {Value(function(w6405, "", 2, {p2_48557}, 2))}; invoke(t92611, NM(21), SITE(59511), t92612, uint32_t(1)); }); });
(void)({ const Value t92613 = p2_48557; ({ const Value t92614[] = {Value(0.095), Value(0.05), Value(0.02), TX(4450), G.INK14_6223, Value(0.004)}; invoke(t92613, NM(171), SITE(59512), t92614, uint32_t(6)); }); });
return undefined;
}
// at 181846
Value w6433(const Call& c) { Globals& G = *now_; (void)c;   const double dies_48654 = num(c.fn->held_()[0]); const Value X_48653 = c.fn->held_()[1]; const Value G23_48652 = c.fn->held_()[2]; const Value d_48650 = c.fn->held_()[3]; const Value pitch_48658 = c.fn->held_()[4]; const double len3_48655 = num(c.fn->held_()[5]);  Value t_48661 = c[0]; 
Value run9_48662 = ({ const Value t92728[] = {t_48661, Value(0.6), Value(dies_48654)}; call(G.on7_6225, undefined, t92728, uint32_t(3)); }); Value bad_48663 = ({ const Value t92729[] = {t_48661, Value((dies_48654 - 1.6)), Value(dies_48654)}; call(G.on7_6225, undefined, t92729, uint32_t(3)); }); double hop2_48664 = Jmax(0.0, (1.0 - (std::fabs((num(t_48661) - dies_48654)) * 7.0))); double j_48665 = (truthy(run9_48662) ? ({ double t92730 = (truthy(bad_48663) ? 0.016 : 0.007); (t92730 * std::sin((num(t_48661) * (truthy(bad_48663) ? 47.0 : 83.0)))); }) : 0.0); Value y_48666 = ({ Value t92731 = listed({listed({Value(0.0), X_48653, TX(1212)}), listed({Value(3.4), X_48653, TX(4715)}), listed({Value((dies_48654 + 0.4)), X_48653, TX(509)}), listed({Value(10.6), Value((num(X_48653) - 0.3)), TX(4392)}), listed({Value(12.0), Value((num(X_48653) - 0.3)), TX(1125)}), listed({Value(14.4), Value((num(X_48653) - 0.3)), TX(1378)})}); f6115(t_48661, TX(3155), t92731, made(SHAPE(273), {Value((-1.0))})); }); Value z_48667 = ({ Value t92732 = listed({listed({Value(0.0), add(X_48653, Value(0.85)), TX(1239)}), listed({Value(3.4), add(X_48653, Value(0.85)), TX(1264)}), listed({Value((dies_48654 - 0.5)), add(X_48653, Value(0.85)), TX(509)}), listed({Value((dies_48654 + 0.4)), add(X_48653, Value(0.85)), TX(1385)}), listed({Value(11.4), add(X_48653, Value(0.85)), TX(1445)})}); f6115(t_48661, TX(3071), t92732, made(SHAPE(273), {Value((-1.0))})); });
if (equal(get(y_48666, NM(361), SITE(59607)), TX(4715))) {
{
(void)({ const Value t92733 = TX(509); set(y_48666, NM(361), t92733, SITE(59608)); t92733; });
(void)({ const Value t92734 = made(SHAPE(1065), {Value(((-0.18) + (0.05 * std::sin((num(t_48661) * 9.0)))))}); set(y_48666, NM(887), t92734, SITE(59609)); t92734; });
}
}
if (truthy(({ const Value t92735[] = {t_48661, Value(10.7), Value(12.0)}; call(G.on7_6225, undefined, t92735, uint32_t(3)); }))) {
(void)({ double t92738 = (num(get(G23_48652, NM(166), SITE(59610))) - 0.02); f6116(y_48666, Value(t92738), ({ const Value t92736[] = {Value(0.3), Value(1.1), ({ const Value t92737[] = {t_48661, Value(11.3), Value(12.0)}; call(G.S37_6224, undefined, t92737, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92736, uint32_t(3)); }), undefined); });
}
return made(SHAPE(1067), {({ Obj* t92739 = object(4); copyInto(t92739, ({ const Value t92740[] = {d_48650}; call(G.low7_6246, undefined, t92740, uint32_t(1)); })); t92739->put(NM(98), run9_48662); t92739->put(NM(2450), Value(j_48665)); t92739->put(NM(380), Value((num(pitch_48658) - (0.02 * hop2_48664)))); Value{t92739}; }), listed({z_48667, y_48666}), listed({({ const Value t92741[] = {d_48650, G23_48652, Value((num(pitch_48658) - (0.02 * hop2_48664))), Value(0.0), Value(j_48665), made(SHAPE(1068), {Value(f6431(t_48661, dies_48654))})}; call(G.ghost_6249, undefined, t92741, uint32_t(6)); })}), ({ const Value t92744 = ({ const Value t92742 = listed({Value(9.2), Value(9.9)}); ({ const Value t92743[] = {Value(function(w6434, "", 1, {t_48661}, 2))}; invoke(t92742, NM(70), SITE(59611), t92743, uint32_t(1)); }); }); ({ const Value t92745[] = {Value(function(w6435, "", 1, {G23_48652}, 2))}; invoke(t92744, NM(16), SITE(59612), t92745, uint32_t(1)); }); }), made(SHAPE(1055), {Value(({ Value t92748 = ({ const Value t92746[] = {t_48661, Value(1.6), Value(3.0)}; call(G.S37_6224, undefined, t92746, uint32_t(3)); }); (num(t92748) * (1.0 - num(({ const Value t92747[] = {t_48661, Value(12.0), Value(13.5)}; call(G.S37_6224, undefined, t92747, uint32_t(3)); })))); }))}), Value(function(w6438, "fx", 2, {t_48661, Value(dies_48654), G23_48652, d_48650, Value(len3_48655)}, 2)), listed({Value(function(w6439, "", 1, {t_48661, X_48653}, 2))})});
}
// function 181883
Value w6451(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48708 = truthy(c.fn->held_()[0]); const Value t_48707 = c.fn->held_()[1];  Value p2_48717 = c[0]; 
return ({ const Value t92802[] = {p2_48717, made(SHAPE(1071), {Value(run9_48708), t_48707, Value(1.0)})}; call(G.hung_2503, undefined, t92802, uint32_t(2)); });
}
// at 181897
Value w6457(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48724 = c.fn->held_()[0]; const Value P15_48723 = c.fn->held_()[1]; const double t0_48726 = num(c.fn->held_()[2]); const Value d_48722 = c.fn->held_()[3]; const double x02_48727 = num(c.fn->held_()[4]);  Value t_48734 = c[0]; 
double dx_48735 = f6454(t_48734); Value m3_48736 = ({ Value t92825 = listed({listed({Value(0.0), get(G23_48724, NM(186), SITE(59663)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G23_48724, NM(186), SITE(59664))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G23_48724, NM(394), SITE(59665))) - 0.3)), TX(1385), made(SHAPE(1075), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G23_48724, NM(394), SITE(59666))) - 0.3)), TX(1445), made(SHAPE(1075), {Value(1.0), Value((-1.0))})})}); f6115(t_48734, TX(3155), t92825, Value(object())); }); Value h4_48737 = ({ Value t92826 = listed({listed({Value(0.0), add(get(P15_48723, NM(526), SITE(59667)), Value(0.5)), TX(509)}), listed({Value(4.6), add(get(P15_48723, NM(526), SITE(59668)), Value(0.5)), TX(509)}), listed({Value(7.6), add(get(G23_48724, NM(166), SITE(59669)), Value(0.5)), TX(1212)})}); f6115(t_48734, TX(4645), t92826, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1076), {made(SHAPE(1077), {Value(dx_48735), Value(less(t_48734, Value(5.0), 0)), Value((dx_48735 / num(get(get(G23_48724, NM(149), SITE(59670)), NM(61), SITE(59671))))), Value((dx_48735 / num(get(get(G23_48724, NM(149), SITE(59672)), NM(61), SITE(59673))))), Value(0.0), Value(true), ({ const Value t92827[] = {Value(0.035), Value(G.UP_6248), ({ const Value t92828[] = {t_48734, Value(t0_48726), Value((t0_48726 + 0.25))}; call(G.S37_6224, undefined, t92828, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92827, uint32_t(3)); }), Value((less(t_48734, Value(t0_48726), 0) ? (0.012 * std::sin((num(t_48734) * 40.0))) : 0.0))}), ({ const Value t92829 = listed({(truthy(get(m3_48736, NM(1144), SITE(59674))) ? null : m3_48736), h4_48737}); ({ const Value t92830[] = {global(NM(332), SITE(59675))}; invoke(t92829, NM(70), SITE(59676), t92830, uint32_t(1)); }); }), (less(t_48734, Value(t0_48726), 0) ? listed({({ const Value t92831[] = {d_48722, G23_48724, Value(0.035), Value(dx_48735), Value(0.0), made(SHAPE(1073), {Value(1.0), t_48734})}; call(G.ghost_6249, undefined, t92831, uint32_t(6)); })}) : listed({({ const Value t92832[] = {d_48722, G23_48724, Value(G.UP_6248), Value(dx_48735), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6249, undefined, t92832, uint32_t(6)); })})), (less(t_48734, Value(t0_48726), 0) ? Value(array()) : listed({Value(function(w6458, "", 1, {t_48734, Value(t0_48726), Value(x02_48727), G23_48724}, 2))})), Value(function(w6460, "fx", 2, {t_48734, Value(t0_48726), Value(x02_48727), G23_48724}, 2))});
}
// rub2 182601
Value f6626(Value c2_49346) { 
const Value t93961 = c2_49346; needObject(t93961); Value G23_49347 = get(t93961, NM(678), SITE(60376)); Value bike3_49348 = get(G23_49347, NM(589), SITE(60377)); Value X_49349 = (truthy(bike3_49348) ? add(get(G23_49347, NM(2149), SITE(60378)), Value(0.12)) : Value((({ Value t93962 = get(get(G23_49347, NM(149), SITE(60379)), NM(7), SITE(60380)); (num(t93962) - num(get(get(G23_49347, NM(149), SITE(60381)), NM(61), SITE(60382)))); }) - 0.3))); double y_49350 = (truthy(bike3_49348) ? (num(get(G23_49347, NM(227), SITE(60383))) * 0.62) : Jmax(0.42, num(add(get(G23_49347, NM(813), SITE(60384)), Value(0.3))))); double mx_49351 = (num(X_49349) - 0.62);
return made(SHAPE(1005), {TX(916), listed({X_49349, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_49346, NM(425), SITE(60385)), TX(4246)})}), listed({listed({Value(0.0), TX(4825), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6627, "at", 1, {c2_49346, Value(mx_49351), X_49349, Value(y_49350)}, 0))});
}
// function 182706
Value w6648(const Call& c) { (void)c;     Value l_49445 = c[0]; 
return Value(!equal(element(l_49445, 1.0), TX(3155)));
}
// talk2 183707
Value f6669(Value ctx_49552, Value st6_49553, Value id_49554) { Globals& G = *now_; 
Value q2_49555 = get(st6_49553, NM(2253), SITE(60566));
(void)({ const Value t94293[] = {G.soon_6332}; call(global(NM(1335), SITE(60567)), undefined, t94293, uint32_t(1)); });
if ((!truthy(q2_49555) || !truthy(ctx_49552))) {
return undefined;
}
(void)({ const Value t94294 = G.voice2_6330; ({ const Value t94295[] = {ctx_49552, get(st6_49553, NM(647), SITE(60568))}; invoke(t94294, NM(834), SITE(60569), t94295, uint32_t(2)); }); });
Value now4_49556 = call(G.clock4_6333, undefined, nullptr, uint32_t(0)); double rest5_49557 = (num(G.until_6331) - num(now4_49556)); double first4_49558 = Jmax(0.0, (-num(get(q2_49555, NM(174), SITE(60570)))));
if ((((rest5_49557 <= 0.0) || (rest5_49557 > 1.6)) || !truthy(get(get(G.voice2_6330, NM(220), SITE(60571)), NM(111), SITE(60572))))) {
(void)({ const Value t94296 = G.voice2_6330; invoke(t94296, NM(1159), SITE(60573), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t94297 = ((rest5_49557 > first4_49558) && (rest5_49557 <= 1.6)); !t94297 ? Value(t94297) : get(get(G.voice2_6330, NM(220), SITE(60574)), NM(111), SITE(60575)); }))) {
{
(void)({ const double t94298 = Jmin(num(get(q2_49555, NM(174), SITE(60576))), ((-rest5_49557) - 0.12)); set(q2_49555, NM(174), Value(t94298), SITE(60577)); t94298; });
(void)(G.soon_6332 = ({ const Value t94299[] = {Value(function(w6671, "", 0, {st6_49553, q2_49555, id_49554}, 2)), Value(((rest5_49557 + 0.12) * 1000.0))}; call(global(NM(223), SITE(60578)), undefined, t94299, uint32_t(2)); }));
}
} else {
(void)f6670(first4_49558, id_49554, st6_49553, q2_49555);
}
return undefined;
}
// function 185259
Value w6714(const Call& c) { (void)c;   const Value q2_49755 = c.fn->held_()[0];  Value o2_49759 = c[0]; 
return Value(({ Value t94738 = get(o2_49759, NM(80), SITE(60948)); equal(t94738, get(q2_49755, NM(80), SITE(60949))); }));
}
// function 185477
Value w6761(const Call& c) { (void)c;   const Value c2_49923 = c.fn->held_()[0];  Value q2_49926 = c[0]; 
return Value(({ Value t94987 = get(q2_49926, NM(80), SITE(61155)); equal(t94987, ({ Value t94985; t94985 = ({ const Value t94986 = c2_49923; if (t94986.none()) goto L94984; get(t94986, NM(80), SITE(61156)); }); L94984: t94985; })); }));
}
// rulesChanged 195989
Value f6862(Value tuning_50332) { Globals& G = *now_; 
if (truthy(get(G.S43_6792, NM(654), SITE(62325)))) {
{
(void)({ Value t96225 = get(G.runs4_7117, NM(1316), SITE(62337)); ({ const Value t96224 = ({ Obj* t96219 = object(5); copyInto(t96219, get(get(G.runs4_7117, NM(1316), SITE(62326)), NM(2548), SITE(62327))); t96219->put(NM(488), get(get(G.S43_6792, NM(2548), SITE(62328)), NM(488), SITE(62329))); t96219->put(NM(189), get(get(G.S43_6792, NM(2548), SITE(62330)), NM(189), SITE(62331))); t96219->put(NM(63), get(get(G.S43_6792, NM(2548), SITE(62332)), NM(63), SITE(62333))); copyInto(t96219, ({ const Value t96220 = global(NM(50), SITE(62334)); ({ const Value t96221[] = {({ const Value t96222 = G.TASTE_4805; ({ const Value t96223[] = {Value(function(w6863, "", 1, {}, 2))}; invoke(t96222, NM(16), SITE(62335), t96223, uint32_t(1)); }); })}; invoke(t96220, NM(1388), SITE(62336), t96221, uint32_t(1)); }); })); Value{t96219}; }); set(t96225, NM(2548), t96224, SITE(62338)); t96224; }); });
(void)({ const Value t96226 = G.store4_5158; ({ const Value t96227[] = {TX(5128), get(get(G.runs4_7117, NM(1316), SITE(62339)), NM(2548), SITE(62340))}; invoke(t96226, NM(76), SITE(62341), t96227, uint32_t(2)); }); });
(void)f6831();
(void)f6873();
return undefined;
}
}
(void)({ const Value t96228 = G.store4_5158; ({ const Value t96229[] = {TX(3249), get(G.S43_6792, NM(677), SITE(62342))}; invoke(t96228, NM(76), SITE(62343), t96229, uint32_t(2)); }); });
(void)({ const Value t96230 = G.store4_5158; ({ const Value t96231[] = {TX(5128), get(G.S43_6792, NM(2548), SITE(62344))}; invoke(t96230, NM(76), SITE(62345), t96231, uint32_t(2)); }); });
if (truthy(({ const bool t96234 = less(get(get(G.S43_6792, NM(2548), SITE(62346)), NM(2549), SITE(62347)), Value(2.0), 0); !t96234 ? Value(t96234) : lengthOf(({ const Value t96232 = global(NM(50), SITE(62348)); ({ const Value t96233[] = {get(G.S43_6792, NM(785), SITE(62349))}; invoke(t96232, NM(112), SITE(62350), t96233, uint32_t(1)); }); }), SITE(62351)); }))) {
{
(void)({ Value t96236 = G.S43_6792; ({ const Value t96235 = Value(object()); set(t96236, NM(785), t96235, SITE(62352)); t96235; }); });
(void)({ const Value t96237 = G.store4_5158; ({ const Value t96238[] = {TX(5053), Value(object())}; invoke(t96237, NM(76), SITE(62353), t96238, uint32_t(2)); }); });
}
}
(void)f6831();
if (equal(get(G.S43_6792, NM(1230), SITE(62354)), TX(52))) {
{
(void)({ const Value t96239 = G.host4_6773; ({ const Value t96240[] = {TX(5102)}; invoke(t96239, NM(2539), SITE(62355), t96240, uint32_t(1)); }); });
if (less(get(get(G.S43_6792, NM(2548), SITE(62356)), NM(2549), SITE(62357)), Value(2.0), 0)) {
(void)({ const Value t96241 = G.host4_6773; ({ const Value t96242[] = {TX(3519)}; invoke(t96241, NM(2539), SITE(62358), t96242, uint32_t(1)); }); });
}
}
}
(void)f6823(Value(false));
if (truthy(({ const bool t96243 = !equal(get(G.S43_6792, NM(1230), SITE(62359)), TX(3063)); t96243 ? Value(t96243) : get(G.S43_6792, NM(654), SITE(62360)); }))) {
(void)({ const Value t96244 = G.host4_6773; ({ const Value t96245[] = {TX(3010), made(SHAPE(1211), {Value(13.0), get(get(get(G.S43_6792, NM(1146), SITE(62361)), NM(2359), SITE(62362)), NM(685), SITE(62363))})}; invoke(t96244, NM(2539), SITE(62364), t96245, uint32_t(2)); }); });
}
if (equal(get(G.S43_6792, NM(545), SITE(62365)), TX(609))) {
(void)({ const Value t96246 = G.garage2_7115; ({ const Value t96247[] = {call(G.mineNow_6809, undefined, nullptr, uint32_t(0))}; invoke(t96246, NM(137), SITE(62366), t96247, uint32_t(1)); }); });
}
return undefined;
}
// setRule 196013
Value f6864(Value k_50334, Value v_50335) { Globals& G = *now_; 
if (truthy(({ const Value t96250 = get(G.S43_6792, NM(654), SITE(62368)); !truthy(t96250) ? t96250 : Value(!truthy(({ const Value t96248 = G.OURS4_7005; ({ const Value t96249[] = {k_50334}; invoke(t96248, NM(443), SITE(62369), t96249, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_50334, TX(178)) && equal(get(G.S43_6792, NM(1230), SITE(62370)), TX(52)))) {
{
if ((!truthy(v_50335) || equal(v_50335, call(G.boxNow_6875, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t96251 = v_50335; set(G.S43_6792, NM(2583), t96251, SITE(62371)); t96251; });
(void)({ const Value t96252 = G.store4_5158; ({ const Value t96253[] = {TX(5129), v_50335}; invoke(t96252, NM(76), SITE(62372), t96253, uint32_t(2)); }); });
if (truthy(get(G.S43_6792, NM(654), SITE(62373)))) {
{
(void)f6831();
(void)f6873();
}
} else {
(void)f6862(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S43_6792, NM(2548), SITE(62374)), k_50334), v_50335)) {
return undefined;
}
(void)({ const Value t96254 = v_50335; put(get(G.S43_6792, NM(2548), SITE(62375)), k_50334, t96254); t96254; });
if (truthy(({ const Value t96257 = ({ const Value t96255 = G.TASTE_4805; ({ const Value t96256[] = {k_50334}; invoke(t96255, NM(443), SITE(62376), t96256, uint32_t(1)); }); }); !truthy(t96257) ? t96257 : Value(!equal(k_50334, TX(968))); }))) {
{
(void)({ const Value t96258 = G.store4_5158; ({ const Value t96259[] = {TX(5128), (truthy(get(G.S43_6792, NM(654), SITE(62382))) ? ({ Value t96262 = get(G.runs4_7117, NM(1316), SITE(62379)); ({ const Value t96261 = ({ Obj* t96260 = object(2); copyInto(t96260, get(get(G.runs4_7117, NM(1316), SITE(62377)), NM(2548), SITE(62378))); { const Name k_ = nameOf(k_50334); t96260->put(k_, v_50335); } Value{t96260}; }); set(t96262, NM(2548), t96261, SITE(62380)); t96261; }); }) : get(G.S43_6792, NM(2548), SITE(62381)))}; invoke(t96258, NM(76), SITE(62383), t96259, uint32_t(2)); }); });
if ((!truthy(v_50335) && equal(k_50334, TX(5130)))) {
(void)({ const Value t96263[] = {Value(false)}; call(G.hand6_6895, undefined, t96263, uint32_t(1)); });
}
(void)f6831();
(void)f6873();
return undefined;
}
}
(void)f6862(undefined);
return undefined;
}
Value w6864(const Call& c) { (void)c;  return Value(f6864(c[0], c[1])); }
// function 327
Value w6979(const Call& c) { (void)c;   const Value F6_50633 = c.fn->held_()[0];  Value id_50637 = c[0]; 
return ({ const Value t98235 = get(F6_50633, NM(883), SITE(64520)); ({ const Value t98236[] = {id_50637}; invoke(t98235, NM(2576), SITE(64521), t98236, uint32_t(1)); }); });
}
// told 985
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51003 = c[0]; Value n3_51004 = c[1]; Value l_51005 = c[2]; Value y_51006 = c[3]; Value v_51007 = c[4]; Value grey2_51008 = c[5]; Value close3_51009 = c[6]; 
(void)({ const Value t99062[] = {x_51003, n3_51004, l_51005, y_51006, Value(11.5), grey2_51008}; call(G.label_60, undefined, t99062, uint32_t(6)); });
(void)({ Value t99064 = add(l_51005, Value((truthy(close3_51009) ? 19.0 : 25.0))); Value t99065 = ({ const Value t99063[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99063, uint32_t(2)); }); f4(x_51003, Value(std::ceil(num(v_51007))), t99064, y_51006, t99065, (less(v_51007, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(65257)) : (less(v_51007, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65258)) : get(G.C_30, NM(24), SITE(65259)))), TX(13)); });
return undefined;
}
// max 3310
Value w7313(const Call& c) { (void)c;     Value r4_52475 = c[0]; 
return Value((std::ceil(((num(r4_52475) * 1.1) / 1000.0)) * 1000.0));
}
// function 3329
Value w7315(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value p_52476 = c.fn->held_()[1]; const Value W9_52479 = c.fn->held_()[2]; const Value st6_52480 = c.fn->held_()[3];  const Value t102609 = listOf(c[0]); Value X_52483 = element(t102609, 0.0); Value y_52484 = element(t102609, 1.0); Value a2_52485 = element(t102609, 2.0); Value b_52486 = element(t102609, 3.0); Value i_52487 = c[1]; 
{ double k_52488 = 0.0;
for (; (k_52488 <= 4.0); (k_52488 = (k_52488 + 1.0))) {
{
Value w_52489 = ({ const Value t102611[] = {Value(((-56.0) + (k_52488 * 28.0)))}; call(clk2_51378, undefined, t102611, uint32_t(1)); }); double c2_52490 = std::cos(num(w_52489)); double s2_52491 = std::sin(num(w_52489));
(void)({ const Value t102612 = p_52476; ({ const Value t102613[] = {W9_52479, Value((truthy(Jmod(k_52488, 2.0)) ? 1.0 : 2.2)), add(X_52483, Value((c2_52490 * 22.0))), add(y_52484, Value((s2_52491 * 22.0))), add(X_52483, Value((c2_52490 * 17.0))), add(y_52484, Value((s2_52491 * 17.0)))}; invoke(t102612, NM(49), SITE(67623), t102613, uint32_t(6)); }); });
}
} }
(void)({ const Value t102614 = p_52476; ({ const Value t102615[] = {a2_52485, Value((num(X_52483) - 15.0)), Value((num(y_52484) - 3.0)), Value(6.4), W9_52479, st6_52480}; invoke(t102614, NM(2747), SITE(67624), t102615, uint32_t(6)); }); });
(void)({ const Value t102616 = p_52476; ({ const Value t102617[] = {b_52486, add(X_52483, Value(15.0)), Value((num(y_52484) - 3.0)), Value(6.4), W9_52479, st6_52480}; invoke(t102616, NM(2747), SITE(67625), t102617, uint32_t(6)); }); });
(void)({ const Value t102618 = p_52476; ({ const Value t102619[] = {element(listed({TX(5491), TX(5492), TX(4147)}), i_52487), X_52483, add(y_52484, Value(13.0)), Value(5.8), TX(6067), made(SHAPE(1301), {Value(26.0)})}; invoke(t102618, NM(440), SITE(67626), t102619, uint32_t(6)); }); });
return undefined;
}
// back 3688
Value w7348(const Call& c) { (void)c;     Value p_52713 = c[0]; Value S44_52714 = c[1]; Value D11_52715 = c[2]; 
Value W9_52716 = TX(6134);
(void)({ const Value t103143 = p_52713; ({ const Value t103144[] = {row({-132.0, 74.0, -130.0, 24.0, -84.0, -60.0, -40.0, -98.0, 40.0, -98.0, 84.0, -60.0, 130.0, 24.0, 132.0, 74.0, 96.0, 99.0, -96.0, 99.0}), row({20.0, 46.0, 60.0, 40.0, 40.0, 60.0, 46.0, 20.0, 24.0, 24.0}), ({ const Value t103145 = p_52713; ({ const Value t103146[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(99.0), TX(5694), TX(5725), TX(5522)}; invoke(t103145, NM(335), SITE(67940), t103146, uint32_t(7)); }); }), TX(5517), Value(1.4)}; invoke(t103143, NM(509), SITE(67941), t103144, uint32_t(5)); }); });
for (Walk t103147(listed({listed({Value((-88.0)), Value((-42.0))}), listed({Value(88.0), Value((-42.0))}), listed({Value((-107.0)), Value((-12.0))}), listed({Value(107.0), Value((-12.0))})})); t103147.next();) { const Value t103148 = listOf(t103147.now()); Value X_52720 = element(t103148, 0.0); Value Y_52721 = element(t103148, 1.0);
{
(void)({ const Value t103149 = p_52713; ({ const Value t103150[] = {X_52720, Y_52721, Value(3.6), TX(5544)}; invoke(t103149, NM(349), SITE(67942), t103150, uint32_t(4)); }); });
(void)({ const Value t103151 = p_52713; ({ const Value t103152[] = {X_52720, Y_52721, Value(2.8), TX(6135)}; invoke(t103151, NM(349), SITE(67943), t103152, uint32_t(4)); }); });
}
}
for (Walk t103153(listed({Value((-1.0)), Value(1.0)})); t103153.next();) { Value m3_52722 = t103153.now();
{
(void)({ const Value t103154 = p_52713; ({ const Value t103155[] = {Value((num(m3_52722) * 103.0)), Value(30.0), Value(17.0), TX(5527)}; invoke(t103154, NM(349), SITE(67944), t103155, uint32_t(4)); }); });
(void)({ const Value t103156 = p_52713; ({ const Value t103157[] = {Value((num(m3_52722) * 103.0)), Value(30.0), Value(15.6), TX(6136)}; invoke(t103156, NM(349), SITE(67945), t103157, uint32_t(4)); }); });
(void)({ const Value t103158 = p_52713; ({ const Value t103159[] = {Value((num(m3_52722) * 106.0)), Value(30.0), Value(8.4), ({ const Value t103160 = p_52713; ({ const Value t103161[] = {Value(0.0), Value(21.0), Value(0.0), Value(39.0), TX(6137), TX(667)}; invoke(t103160, NM(335), SITE(67946), t103161, uint32_t(6)); }); })}; invoke(t103158, NM(349), SITE(67947), t103159, uint32_t(4)); }); });
(void)({ const Value t103162 = p_52713; ({ const Value t103163[] = {TX(5686), Value(1.8), Value(((num(m3_52722) * 106.0) - 5.0)), Value(32.0), Value(((num(m3_52722) * 106.0) + 5.0)), Value(28.0)}; invoke(t103162, NM(49), SITE(67948), t103163, uint32_t(6)); }); });
}
}
(void)({ const Value t103164 = p_52713; ({ const Value t103165[] = {Value(0.0), Value(2.0), Value(97.0), TX(5544)}; invoke(t103164, NM(349), SITE(67949), t103165, uint32_t(4)); }); });
(void)({ const Value t103166 = p_52713; ({ const Value t103167[] = {Value(0.0), Value(2.0), Value(95.4), ({ const Value t103168 = p_52713; ({ const Value t103169[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(97.0), TX(6083), TX(5996), TX(6138)}; invoke(t103168, NM(335), SITE(67950), t103169, uint32_t(7)); }); })}; invoke(t103166, NM(349), SITE(67951), t103167, uint32_t(4)); }); });
(void)({ const Value t103170 = p_52713; ({ const Value t103171[] = {Value(0.0), Value(2.0), Value(88.0), Value(1.2), TX(4832)}; invoke(t103170, NM(48), SITE(67952), t103171, uint32_t(5)); }); });
(void)({ const Value t103172 = p_52713; ({ const Value t103173[] = {Value(0.0), Value(2.0), Value(85.0), TX(5517)}; invoke(t103172, NM(349), SITE(67953), t103173, uint32_t(4)); }); });
(void)({ const Value t103174 = p_52713; ({ const Value t103175[] = {Value(0.0), Value(2.0), Value(83.0), TX(5985), TX(5544)}; invoke(t103174, NM(925), SITE(67954), t103175, uint32_t(5)); }); });
(void)({ const Value t103176 = p_52713; ({ const Value t103177[] = {S44_52714, Value(80.0), made(SHAPE(1339), {Value(4.0), listed({Value(12.0), Value(7.5), Value(4.5)}), listed({Value(3.0), Value(1.8), Value(0.9)}), listed({W9_52716, W9_52716, TX(6139)}), TX(5795)})}; invoke(t103176, NM(2748), SITE(67955), t103177, uint32_t(3)); }); });
(void)({ const Value t103178 = p_52713; ({ const Value t103179[] = {S44_52714, Value(57.0), Value(13.5), W9_52716, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.56), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t103178, NM(2749), SITE(67956), t103179, uint32_t(5)); }); });
(void)({ const Value t103180 = p_52713; ({ const Value t103181[] = {S44_52714, get(S44_52714, NM(24), SITE(67957)), get(S44_52714, NM(130), SITE(67958)), Value(69.0), Value(3.4), TX(6066)}; invoke(t103180, NM(1121), SITE(67959), t103181, uint32_t(6)); }); });
Value a2_52717 = ({ const Value t103182 = p_52713; ({ const Value t103183[] = {S44_52714, Value((num(get(S44_52714, NM(24), SITE(67960))) - 1000.0))}; invoke(t103182, NM(1510), SITE(67961), t103183, uint32_t(2)); }); }); double c2_52718 = std::cos(num(a2_52717)); double s2_52719 = std::sin(num(a2_52717));
(void)({ const Value t103184 = p_52713; ({ const Value t103185[] = {TX(6140), Value(4.4), Value((c2_52718 * 72.0)), Value((2.0 + (s2_52719 * 72.0))), Value((c2_52718 * 81.0)), Value((2.0 + (s2_52719 * 81.0)))}; invoke(t103184, NM(49), SITE(67962), t103185, uint32_t(6)); }); });
(void)({ const Value t103186 = p_52713; ({ const Value t103187[] = {add(TX(5781), get(S44_52714, NM(2750), SITE(67963))), Value(0.0), Value((-24.0)), Value(7.4), TX(6141), made(SHAPE(1301), {Value(52.0)})}; invoke(t103186, NM(440), SITE(67964), t103187, uint32_t(6)); }); });
return undefined;
}
// back 5667
Value w7496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53528 = c[0]; Value S44_53529 = c[1]; 
Value x_53530 = get(p_53528, NM(7), SITE(69236));
(void)({ const Value t105130 = p_53528; ({ const Value t105131[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t105132 = p_53528; ({ const Value t105133[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6374), TX(6375), TX(6376)}; invoke(t105132, NM(335), SITE(69237), t105133, uint32_t(7)); }); })}; invoke(t105130, NM(488), SITE(69238), t105131, uint32_t(6)); }); });
for (Walk t105134(listed({Value((-1.0)), Value(1.0)})); t105134.next();) { Value m3_53533 = t105134.now();
{
(void)({ const Value t105135 = p_53528; ({ const Value t105136[] = {Value(((num(m3_53533) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5985), TX(5883)}; invoke(t105135, NM(488), SITE(69239), t105136, uint32_t(7)); }); });
(void)({ const Value t105137 = p_53528; ({ const Value t105138[] = {Value((num(m3_53533) * 74.0)), Value((-84.0)), Value(4.6), m3_53533}; invoke(t105137, NM(2759), SITE(69240), t105138, uint32_t(4)); }); });
}
}
(void)({ const Value t105139 = p_53528; ({ const Value t105140[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6377)}; invoke(t105139, NM(509), SITE(69241), t105140, uint32_t(3)); }); });
(void)({ const Value t105141 = p_53528; ({ const Value t105142[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6378), TX(5516), Value(1.4)}; invoke(t105141, NM(509), SITE(69242), t105142, uint32_t(5)); }); });
(void)({ const Value t105143 = p_53528; ({ const Value t105144[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4326)}; invoke(t105143, NM(2757), SITE(69243), t105144, uint32_t(5)); }); });
for (Walk t105145(listed({listed({Value((-88.0)), TX(6379)}), listed({Value(88.0), TX(6380)})})); t105145.next();) { const Value t105146 = listOf(t105145.now()); Value px3_53534 = element(t105146, 0.0); Value n4_53535 = element(t105146, 1.0);
{
(void)({ const Value t105147 = p_53528; ({ const Value t105148[] = {px3_53534, Value((-36.0)), Value(11.5), TX(5516)}; invoke(t105147, NM(349), SITE(69244), t105148, uint32_t(4)); }); });
{ double i_53536 = 0.0;
for (; (i_53536 < 14.0); (i_53536 = (i_53536 + 1.0))) {
{
double a2_53537 = (({ double t105150 = i_53536; (t105150 * G.TAU2_135); }) / 14.0);
(void)({ const Value t105151 = p_53528; ({ const Value t105152[] = {TX(5576), Value(1.6), add(px3_53534, Value((std::cos(a2_53537) * 7.0))), Value(((-36.0) + (std::sin(a2_53537) * 7.0))), add(px3_53534, Value((std::cos(a2_53537) * 10.8))), Value(((-36.0) + (std::sin(a2_53537) * 10.8)))}; invoke(t105151, NM(49), SITE(69245), t105152, uint32_t(6)); }); });
}
} }
(void)({ const Value t105153 = p_53528; ({ const Value t105154[] = {px3_53534, Value((-36.0)), Value(7.0), TX(5866)}; invoke(t105153, NM(349), SITE(69246), t105154, uint32_t(4)); }); });
(void)({ const Value t105155 = p_53528; ({ const Value t105156[] = {n4_53535, px3_53534, Value((-15.0)), Value(8.0), TX(6381), made(SHAPE(186), {Value(6.8)})}; invoke(t105155, NM(440), SITE(69247), t105156, uint32_t(6)); }); });
}
}
if (!truthy(get(p_53528, NM(1891), SITE(69248)))) {
{
(void)({ const Value t105157 = p_53528; ({ const Value t105158[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t105157, NM(488), SITE(69249), t105158, uint32_t(8)); }); });
(void)({ const Value t105159 = p_53528; ({ const Value t105160[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t105161 = p_53528; ({ const Value t105162[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6382), TX(6383)}; invoke(t105161, NM(335), SITE(69250), t105162, uint32_t(6)); }); })}; invoke(t105159, NM(488), SITE(69251), t105160, uint32_t(6)); }); });
}
}
(void)({ const Value t105163 = p_53528; ({ const Value t105164[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t105163, NM(488), SITE(69252), t105164, uint32_t(8)); }); });
(void)({ const Value t105165 = p_53528; ({ const Value t105166[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t105167 = p_53528; ({ const Value t105168[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6382), TX(6383)}; invoke(t105167, NM(335), SITE(69253), t105168, uint32_t(6)); }); })}; invoke(t105165, NM(488), SITE(69254), t105166, uint32_t(6)); }); });
{ double i_53538 = 0.0;
for (; (i_53538 < 40.0); (i_53538 = (i_53538 + 1.0))) {
(void)({ const Value t105170 = p_53528; ({ const Value t105171[] = {({ const Value t105172 = self; ({ const Value t105173[] = {Value((i_53538 / 40.0))}; invoke(t105172, NM(481), SITE(69255), t105173, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t105174 = self; ({ const Value t105175[] = {Value((i_53538 / 40.0))}; invoke(t105174, NM(145), SITE(69256), t105175, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t105176 = self; ({ const Value t105177[] = {Value((i_53538 / 40.0))}; invoke(t105176, NM(145), SITE(69257), t105177, uint32_t(1)); }); })))), TX(6383)}; invoke(t105170, NM(120), SITE(69258), t105171, uint32_t(5)); }); });
} }
double n3_53531 = ({ Value t105178 = get(S44_53529, NM(130), SITE(69259)); (num(t105178) / num(get(S44_53529, NM(2770), SITE(69260)))); }); Value e_53532 = ({ const Value t105179 = p_53528; ({ const Value t105180[] = {S44_53529, Value((196.0 / n3_53531)), Value(9.6), Value(1.0)}; invoke(t105179, NM(529), SITE(69261), t105180, uint32_t(4)); }); });
{ Value i_53539 = Value(0.0);
for (; less(i_53539, Value(n3_53531), 2); (void)(i_53539 = add(i_53539, e_53532))) {
(void)({ const Value t105182 = p_53528; ({ const Value t105183[] = {Value(toStr(Value(({ double t105185 = ({ Value t105184 = i_53539; (num(t105184) * num(get(S44_53529, NM(2770), SITE(69262)))); }); (t105185 / num(get(S44_53529, NM(2750), SITE(69263)))); })))), ({ const Value t105186[] = {({ const Value t105187 = self; ({ const Value t105188[] = {Value((num(i_53539) / n3_53531))}; invoke(t105187, NM(481), SITE(69264), t105188, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_136, undefined, t105186, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6384), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105182, NM(39), SITE(69265), t105183, uint32_t(6)); }); });
} }
if (({ Value t105189 = get(p_53528, NM(152), SITE(69266)); less(t105189, Value(G.SMALL_184), 3); })) {
{ Value q2_53540 = ({ const Value t105191 = self; ({ const Value t105192[] = {Value(({ Value t105193 = get(S44_53529, NM(24), SITE(69267)); (num(t105193) / num(get(S44_53529, NM(130), SITE(69268)))); }))}; invoke(t105191, NM(481), SITE(69269), t105192, uint32_t(1)); }); });
for (; less(q2_53540, Value(97.0), 0); (void)(q2_53540 = add(q2_53540, Value(5.0)))) {
(void)({ const Value t105194 = p_53528; ({ const Value t105195[] = {q2_53540, Value(47.4), Value(3.0), Value(2.4), TX(6384)}; invoke(t105194, NM(120), SITE(69270), t105195, uint32_t(5)); }); });
} }
}
(void)({ const Value t105196 = p_53528; ({ const Value t105197[] = {add(add(TX(5534), get(S44_53529, NM(2750), SITE(69271))), TX(6297)), Value(0.0), Value(69.6), Value(7.4), TX(6384), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105196, NM(440), SITE(69272), t105197, uint32_t(6)); }); });
if (!truthy(get(p_53528, NM(2349), SITE(69273)))) {
(void)({ const Value t105198 = p_53528; ({ const Value t105199[] = {get(G.U_21, NM(126), SITE(69274)), Value(53.0), Value((-21.4)), Value(7.0), TX(6384), made(SHAPE(1305), {TX(9), Value(700.0), Value(21.0)})}; invoke(t105198, NM(39), SITE(69275), t105199, uint32_t(6)); }); });
}
return undefined;
}
// live 6287
Value w7551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53819 = c[0]; Value S44_53820 = c[1]; Value D11_53821 = c[2]; Value v_53822 = c[3]; 
Value t_53823 = get(v_53822, NM(174), SITE(69804)); Value q2_53824 = Value(function(w7552, "q2", 2, {p_53819, self}, 2));
(void)({ const Value t106023[] = {Value(0.0), ({ const Value t106024[] = {t_53823}; call(G.oilP_154, undefined, t106024, uint32_t(1)); })}; call(q2_53824, undefined, t106023, uint32_t(2)); });
(void)({ const Value t106025[] = {Value(1.0), ({ const Value t106026[] = {t_53823}; call(G.water_156, undefined, t106026, uint32_t(1)); })}; call(q2_53824, undefined, t106025, uint32_t(2)); });
(void)({ const Value t106027[] = {Value(5.0), ({ const Value t106028[] = {t_53823, D11_53821}; call(G.fuel_157, undefined, t106028, uint32_t(2)); })}; call(q2_53824, undefined, t106027, uint32_t(2)); });
if (truthy(get(v_53822, NM(220), SITE(69805)))) {
(void)({ const Value t106029 = p_53819; ({ const Value t106030[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_53823, NM(2543), SITE(69806))) ? TX(6544) : TX(6537))}; invoke(t106029, NM(349), SITE(69807), t106030, uint32_t(4)); }); });
}
(void)({ const Value t106031 = p_53819; ({ const Value t106032[] = {get(v_53822, NM(38), SITE(69808)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t106033 = v_53822; ({ const Value t106034[] = {TX(6535), TX(5634)}; invoke(t106033, NM(190), SITE(69809), t106034, uint32_t(2)); }); }), ({ Obj* t106035 = object(2); copyInto(t106035, G.SANS_166); t106035->put(NM(1961), Value(28.0)); Value{t106035}; })}; invoke(t106031, NM(2747), SITE(69810), t106032, uint32_t(6)); }); });
(void)({ const Value t106036 = p_53819; ({ const Value t106037[] = {get(v_53822, NM(1119), SITE(69811)), Value(102.0), Value(40.0), Value(22.0), TX(6535), ({ Obj* t106038 = object(2); copyInto(t106038, G.SANS_166); t106038->put(NM(1961), Value(54.0)); Value{t106038}; })}; invoke(t106036, NM(2747), SITE(69812), t106037, uint32_t(6)); }); });
(void)({ const Value t106039 = p_53819; ({ const Value t106040[] = {get(v_53822, NM(2755), SITE(69813)), Value(102.0), Value(61.0), Value(8.6), TX(6538), made(SHAPE(1301), {Value(44.0)})}; invoke(t106039, NM(39), SITE(69814), t106040, uint32_t(6)); }); });
(void)({ const Value t106041 = p_53819; ({ const Value t106042[] = {Value((-62.0)), Value(4.0), ({ const Value t106043 = p_53819; ({ const Value t106044[] = {S44_53820, get(v_53822, NM(0), SITE(69815))}; invoke(t106043, NM(1510), SITE(69816), t106044, uint32_t(2)); }); }), TX(5537), Value(67.0), Value(6.0), TX(5984), Value(13.0)}; invoke(t106041, NM(1520), SITE(69817), t106042, uint32_t(8)); }); });
(void)({ const Value t106045 = p_53819; ({ const Value t106046[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6545)}; invoke(t106045, NM(349), SITE(69818), t106046, uint32_t(4)); }); });
(void)({ const Value t106047 = p_53819; ({ const Value t106048[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6540)}; invoke(t106047, NM(48), SITE(69819), t106048, uint32_t(5)); }); });
return undefined;
}
// function 6370
Value w7557(const Call& c) { (void)c;   const double top3_53846 = num(c.fn->held_()[0]);  Value q2_53850 = c[0]; 
return Value(((top3_53846 / num(q2_53850)) <= 6.5));
}
// wear 7314
Value w7655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54333 = c[0]; Value a2_54334 = restArgs(c, 1); 
(void)({ const Value t107509 = x_54333; invoke(t107509, NM(35), SITE(71068), nullptr, uint32_t(0)); });
(void)({ const Value t107510 = TX(2072); set(x_54333, NM(37), t107510, SITE(71069)); t107510; });
(void)({ const double t107511 = (4.0 * num(get(get(self, NM(103), SITE(71070)), NM(473), SITE(71071)))); set(x_54333, NM(25), Value(t107511), SITE(71072)); t107511; });
(void)({ Arr* t107512 = array(2); t107512->push(x_54333); spread(t107512, a2_54334); const Value t107512r = call(G.wear_112, undefined, t107512->a, uint32_t(t107512->n)); keep(t107512); t107512r; });
(void)({ const Value t107513 = x_54333; invoke(t107513, NM(40), SITE(71073), nullptr, uint32_t(0)); });
return undefined;
}
// function 8799
Value w7842(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t109385 = listOf(c[0]); Value k_55133 = element(t109385, 0.0); Value v_55134 = element(t109385, 1.0); 
return listed({k_55133, listed({({ const Value t109386[] = {Value(({ Value t109387 = element(v_55134, 0.0); (num(t109387) / Jmax(1.0, num(lengthOf(get(self, NM(459), SITE(72881)), SITE(72882))))); }))}; call(G.r1_244, undefined, t109386, uint32_t(1)); }), Value(Jround(num(element(v_55134, 1.0))))})});
}
// oursAt 9537
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55335 = c[0]; Value out10_55336 = c[1]; 
return Value((less(out10_55336, Value(0.0), 0) ? (2.4 * num(out10_55336)) : ({ double t109793 = (G.LANE_288 * num(out10_55336)); (t109793 + ({ Value t109792 = get(q2_55335, NM(1430), SITE(73142)); (num(t109792) * Jmax(0.0, Jmin(1.0, ((num(out10_55336) - num(get(q2_55335, NM(126), SITE(73143)))) + 1.0)))); })); })));
}
// loadOf 10639
Value w7991(const Call& c) { Globals& G = *now_; (void)c;     Value id_55949 = c[0]; 
Value k_55950 = ({ const Value t110978[] = {id_55949, Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110978, uint32_t(3)); });
return (less(k_55950, Value(0.16), 0) ? TX(93) : (less(k_55950, Value(0.28), 0) ? TX(71) : (less(k_55950, Value(0.35), 0) ? TX(77) : (less(k_55950, Value(0.43), 0) ? TX(81) : (less(k_55950, Value(0.436), 0) ? TX(87) : (less(k_55950, Value(0.49), 0) ? null : (less(k_55950, Value(0.58), 0) ? TX(84) : null)))))));
}
// side 10714
Value w8011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56018 = c[0]; Value w_56019 = c[1]; Value h4_56020 = c[2]; 
(void)({ const Value t111075 = P15_56018; ({ const Value t111076[] = {({ const Value t111077[] = {Value((-4.0)), Value((-4.0)), add(w_56019, Value(4.0)), add(h4_56020, Value(4.0))}; call(G.bx_400, undefined, t111077, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t111075, NM(116), SITE(74046), t111076, uint32_t(2)); }); });
(void)({ const Value t111078 = P15_56018; ({ const Value t111079[] = {({ const Value t111080[] = {Value((-4.0)), Value((-4.0)), add(w_56019, Value(4.0)), add(h4_56020, Value(4.0))}; call(G.bx_400, undefined, t111080, uint32_t(4)); }), Value(0.0), h4_56020, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t111078, NM(127), SITE(74047), t111079, uint32_t(4)); }); });
(void)({ const Value t111081 = P15_56018; ({ const Value t111082[] = {({ const Value t111083[] = {Value((-4.0)), Value((-4.0)), add(w_56019, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t111083, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t111081, NM(116), SITE(74048), t111082, uint32_t(2)); }); });
(void)({ const Value t111084 = P15_56018; ({ const Value t111085[] = {glue({TX(6908), w_56019, TX(6909)}), Value(1.4), TX(70), Value(0.4)}; invoke(t111084, NM(117), SITE(74049), t111085, uint32_t(4)); }); });
(void)({ const Value t111086 = P15_56018; ({ const Value t111087[] = {({ const Value t111088[] = {Value(1.0), Value(1.0), Value((num(w_56019) - 1.0)), Value((num(h4_56020) - 1.0))}; call(G.bx_400, undefined, t111088, uint32_t(4)); }), Value(1.2), TX(70), Value(0.35)}; invoke(t111086, NM(117), SITE(74050), t111087, uint32_t(4)); }); });
(void)f64(P15_56018, w_56019);
return undefined;
}
// roof 11060
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56167 = c[0]; Value x02_56168 = c[1]; Value x12_56169 = c[2]; Value y_56170 = c[3]; Value w_56171 = c[4]; Value up6_56172 = c[5]; Value k_56173 = c[6]; Value drop4_56174 = c[7]; Value k2_56175 = c[8]; 
double N8_56176 = 6.0; Value l_56178 = ({ const Value t111241 = global(NM(122), SITE(74103)); ({ const Value t111242[] = {made(SHAPE(6), {Value((N8_56176 + 1.0))}), Value(function(w8043, "", 2, {Value(N8_56176), w_56171, y_56170, up6_56172}, 2))}; invoke(t111241, NM(123), SITE(74104), t111242, uint32_t(2)); }); }); double mid6_56179 = (num(add(x02_56168, x12_56169)) / 2.0); double rise_56180 = 3.0;
(void)({ const Value t111243[] = {K2_56167, listed({listed({x02_56168, l_56178}), listed({Value(mid6_56179), ({ const Value t111244 = l_56178; ({ const Value t111245[] = {Value(function(w8044, "", 1, {Value(rise_56180)}, 2))}; invoke(t111244, NM(16), SITE(74105), t111245, uint32_t(1)); }); })}), listed({x12_56169, l_56178})}), k_56173, listed({Value(mid6_56179), Value((num(y_56170) - 60.0))})}; call(G.skin_436, undefined, t111243, uint32_t(4)); });
(void)({ const Value t111246[] = {Value(function(w8045, "", 1, {K2_56167, x02_56168, y_56170, drop4_56174, w_56171, x12_56169, Value(mid6_56179), Value(rise_56180), k2_56175}, 2))}; call(G.both_434, undefined, t111246, uint32_t(1)); });
for (Walk t111247(listed({listed({x02_56168, Value((-1.0))}), listed({x12_56169, Value(1.0)})})); t111247.next();) { const Value t111248 = listOf(t111247.now()); Value x_56187 = element(t111248, 0.0); Value n3_56188 = element(t111248, 1.0);
{ double i_56189 = 0.0;
for (; (i_56189 < N8_56176); (i_56189 = (i_56189 + 1.0))) {
(void)({ const Value t111250[] = {K2_56167, listed({listed({x_56187, Value((num(y_56170) - num(drop4_56174))), element(element(l_56178, i_56189), 0.0)}), listed({x_56187, Value((num(y_56170) - num(drop4_56174))), element(element(l_56178, (i_56189 + 1.0)), 0.0)}), listed({x_56187, element(element(l_56178, (i_56189 + 1.0)), 1.0), element(element(l_56178, (i_56189 + 1.0)), 0.0)}), listed({x_56187, element(element(l_56178, i_56189), 1.0), element(element(l_56178, i_56189), 0.0)})}), k2_56175, listed({n3_56188, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111250, uint32_t(4)); });
} }
}
return undefined;
}
// lamps 11069
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56190 = c[0]; Value x_56191 = c[1]; Value y_56192 = c[2]; Value w_56193 = c[3]; Value h4_56194 = c[4]; 
(void)({ const Value t111254 = P15_56190; ({ const Value t111255[] = {({ const Value t111256[] = {Value((num(x_56191) - 1.4)), Value((num(y_56192) - 1.4)), add(add(x_56191, w_56193), Value(1.4)), add(add(y_56192, h4_56194), Value(1.4))}; call(G.bx2_415, undefined, t111256, uint32_t(4)); }), TX(116)}; invoke(t111254, NM(129), SITE(74106), t111255, uint32_t(2)); }); });
(void)({ const Value t111257 = P15_56190; ({ const Value t111258[] = {TX(60), ({ const Value t111259[] = {x_56191, add(y_56192, Value((num(h4_56194) * 0.34))), add(x_56191, w_56193), add(y_56192, h4_56194)}; call(G.bx2_415, undefined, t111259, uint32_t(4)); })}; invoke(t111257, NM(133), SITE(74107), t111258, uint32_t(2)); }); });
(void)({ const Value t111260 = P15_56190; ({ const Value t111261[] = {TX(143), ({ const Value t111262[] = {x_56191, y_56192, add(x_56191, w_56193), add(y_56192, Value((num(h4_56194) * 0.3)))}; call(G.bx2_415, undefined, t111262, uint32_t(4)); })}; invoke(t111260, NM(133), SITE(74108), t111261, uint32_t(2)); }); });
return undefined;
}
// nose 13973
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56779 = c[0]; 
(void)({ const Value t114173 = P15_56779; ({ const Value t114174[] = {({ const Value t114175[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx3_445, undefined, t114175, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t114173, NM(116), SITE(74942), t114174, uint32_t(3)); }); });
(void)f130(P15_56779, made(SHAPE(1425), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t114176[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114176, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t114177[] = {P15_56779, Value(92.0), Value(284.0), TX(149)}; call(G.tops_524, undefined, t114177, uint32_t(4)); });
return undefined;
}
// first 13992
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56780 = c[0]; Value back6_56781 = c[1]; 
if (truthy(back6_56781)) {
{
Value c2_56782 = ({ const Value t114178[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_445, undefined, t114178, uint32_t(5)); });
(void)({ const Value t114179 = P15_56780; ({ const Value t114180[] = {c2_56782, TX(165)}; invoke(t114179, NM(116), SITE(74943), t114180, uint32_t(2)); }); });
(void)({ const Value t114181 = P15_56780; ({ const Value t114182[] = {c2_56782, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114181, NM(127), SITE(74944), t114182, uint32_t(4)); }); });
(void)({ const Value t114183[] = {P15_56780, ({ const Value t114184[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_445, undefined, t114184, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one_488, undefined, t114183, uint32_t(5)); });
Value b_56783 = ({ const Value t114185[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_445, undefined, t114185, uint32_t(5)); });
(void)({ const Value t114186 = P15_56780; ({ const Value t114187[] = {b_56783, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t114186, NM(116), SITE(74945), t114187, uint32_t(2)); }); });
(void)({ const Value t114188 = P15_56780; ({ const Value t114189[] = {b_56783, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114188, NM(127), SITE(74946), t114189, uint32_t(4)); }); });
}
}
for (Walk t114190(listed({Value(60.0)})); t114190.next();) { Value x_56784 = t114190.now();
{
(void)({ const Value t114191 = P15_56780; ({ const Value t114192[] = {({ const Value t114193[] = {Value((num(x_56784) - 7.0)), Value(296.0), add(x_56784, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_445, undefined, t114193, uint32_t(5)); }), TX(119)}; invoke(t114191, NM(129), SITE(74947), t114192, uint32_t(2)); }); });
(void)({ const Value t114194 = P15_56780; ({ const Value t114195[] = {({ const Value t114196[] = {Value((num(x_56784) - 6.0)), Value(301.0), add(x_56784, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114196, uint32_t(5)); }), TX(149)}; invoke(t114194, NM(129), SITE(74948), t114195, uint32_t(2)); }); });
(void)({ const Value t114197 = P15_56780; ({ const Value t114198[] = {({ const Value t114199[] = {Value((num(x_56784) - 6.0)), Value(301.0), add(x_56784, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114199, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114197, NM(135), SITE(74949), t114198, uint32_t(4)); }); });
}
}
if (!truthy(back6_56781)) {
(void)({ const Value t114200 = P15_56780; ({ const Value t114201[] = {({ const Value t114202[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_445, undefined, t114202, uint32_t(4)); }), TX(120)}; invoke(t114200, NM(116), SITE(74950), t114201, uint32_t(2)); }); });
}
return undefined;
}
// crowd 15287
Value w8375(const Call& c) { (void)c;     Value P15_57058 = c[0]; Value l_57059 = c[1]; Value t115771 = c[2]; if (t115771.undef()) t115771 = Value(0.9); Value s2_57060 = t115771; 
return ({ const Value t115772 = l_57059; ({ const Value t115773[] = {Value(function(w8376, "", 1, {P15_57058, s2_57060}, 2))}; invoke(t115772, NM(21), SITE(75521), t115773, uint32_t(1)); }); });
}
// function 15714
Value w8410(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57144 = c.fn->held_()[0]; const Value y_57145 = c.fn->held_()[1]; const Value h4_57146 = c.fn->held_()[2]; const Value P15_57143 = c.fn->held_()[3];   
{ double i_57148 = 0.0;
for (; (i_57148 < 60.0); (i_57148 = (i_57148 + 1.0))) {
{
double x_57149 = (((Jmod((i_57148 * 73.0), 199.0) / 100.0) - 1.0) * num(w_57144)); Value q2_57150 = add(y_57145, Value(((Jmod((i_57148 * 47.0), 97.0) / 97.0) * num(h4_57146)))); double e_57151 = (4.0 + (Jmod(i_57148, 5.0) * 2.2));
(void)({ const Value t116224 = P15_57143; ({ const Value t116225[] = {({ const Value t116226[] = {listed({Value((x_57149 - e_57151)), Value((num(q2_57150) - (e_57151 * 0.5))), Value(1.0)}), listed({Value((x_57149 + (e_57151 * 0.8))), Value((num(q2_57150) - (e_57151 * 0.6))), Value(1.0)}), listed({Value((x_57149 + e_57151)), add(q2_57150, Value((e_57151 * 0.3))), Value(2.0)}), listed({Value(x_57149), add(q2_57150, Value((e_57151 * 0.7))), Value(2.0)}), listed({Value((x_57149 - (e_57151 * 0.9))), add(q2_57150, Value((e_57151 * 0.2))), Value(1.0)})}; call(G.pp_444, undefined, t116226, uint32_t(5)); }), (truthy(Jmod(i_57148, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t116224, NM(116), SITE(75663), t116225, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 15901
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57179 = c[0]; 
Value d_57180 = ({ const Value t116425[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t116425, uint32_t(7)); });
(void)({ const Value t116426 = P15_57179; ({ const Value t116427[] = {d_57180, Value(0.8), TX(123), Value(0.8)}; invoke(t116426, NM(117), SITE(75722), t116427, uint32_t(4)); }); });
(void)({ const Value t116428 = P15_57179; ({ const Value t116429[] = {d_57180, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116428, NM(127), SITE(75723), t116429, uint32_t(4)); }); });
for (Walk t116430(listed({Value(100.0), Value(136.0)})); t116430.next();) { Value y_57182 = t116430.now();
(void)({ const Value t116431 = P15_57179; ({ const Value t116432[] = {glue({TX(7237), y_57182, TX(7238), y_57182}), Value(1.2), TX(123), Value(0.7)}; invoke(t116431, NM(117), SITE(75724), t116432, uint32_t(4)); }); });
}
(void)({ const Value t116433 = P15_57179; ({ const Value t116434[] = {({ const Value t116435[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t116435, uint32_t(5)); }), TX(119)}; invoke(t116433, NM(116), SITE(75725), t116434, uint32_t(2)); }); });
(void)({ const Value t116436 = P15_57179; ({ const Value t116437[] = {({ const Value t116438[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx3_445, undefined, t116438, uint32_t(5)); }), TX(165)}; invoke(t116436, NM(129), SITE(75726), t116437, uint32_t(2)); }); });
Value h4_57181 = TX(7239);
(void)({ const Value t116439 = P15_57179; ({ const Value t116440[] = {h4_57181, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t116439, NM(117), SITE(75727), t116440, uint32_t(4)); }); });
(void)({ const Value t116441 = P15_57179; ({ const Value t116442[] = {h4_57181, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t116441, NM(117), SITE(75728), t116442, uint32_t(4)); }); });
(void)({ const Value t116443[] = {P15_57179, TX(60), ({ const Value t116444[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t116444, uint32_t(5)); })}; call(G.strip_564, undefined, t116443, uint32_t(3)); });
(void)({ const Value t116445[] = {P15_57179, TX(143), ({ const Value t116446[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx3_445, undefined, t116446, uint32_t(5)); })}; call(G.strip_564, undefined, t116445, uint32_t(3)); });
(void)({ const Value t116447[] = {P15_57179, ({ const Value t116448[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx3_445, undefined, t116448, uint32_t(4)); }), Value(function(w8426, "", 0, {P15_57179}, 2))}; call(G.inside3_452, undefined, t116447, uint32_t(3)); });
(void)({ const Value t116449 = P15_57179; ({ const Value t116450[] = {({ const Value t116451[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_447, undefined, t116451, uint32_t(5)); }), TX(119)}; invoke(t116449, NM(116), SITE(75729), t116450, uint32_t(2)); }); });
(void)({ const Value t116452[] = {P15_57179, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_508, undefined, t116452, uint32_t(6)); });
(void)f147(P15_57179);
return undefined;
}
// front 16344
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57286 = c[0]; 
Value B14_57287 = ({ const Value t116924[] = {G.S0_583, TX(7290)}; call(G.hull_578, undefined, t116924, uint32_t(2)); });
(void)({ const Value t116925 = P15_57286; ({ const Value t116926[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t116925, NM(150), SITE(75878), t116926, uint32_t(3)); }); });
(void)({ const Value t116927 = P15_57286; ({ const Value t116928[] = {({ const Value t116929[] = {TX(7291)}; call(G.m_577, undefined, t116929, uint32_t(1)); }), TX(70)}; invoke(t116927, NM(116), SITE(75879), t116928, uint32_t(2)); }); });
(void)({ const Value t116930 = P15_57286; ({ const Value t116931[] = {B14_57287}; invoke(t116930, NM(116), SITE(75880), t116931, uint32_t(1)); }); });
(void)({ const Value t116932[] = {P15_57286, B14_57287, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round3_581, undefined, t116932, uint32_t(6)); });
(void)({ const Value t116933 = P15_57286; ({ const Value t116934[] = {({ const Value t116935[] = {TX(7292)}; call(G.m_577, undefined, t116935, uint32_t(1)); }), TX(70)}; invoke(t116933, NM(116), SITE(75881), t116934, uint32_t(2)); }); });
(void)({ const Value t116936 = P15_57286; ({ const Value t116937[] = {({ const Value t116938[] = {TX(7293)}; call(G.m_577, undefined, t116938, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116936, NM(127), SITE(75882), t116937, uint32_t(4)); }); });
(void)({ const Value t116939 = P15_57286; ({ const Value t116940[] = {({ const Value t116941[] = {TX(7294)}; call(G.s_576, undefined, t116941, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116939, NM(128), SITE(75883), t116940, uint32_t(4)); }); });
(void)({ const Value t116942 = P15_57286; ({ const Value t116943[] = {({ const Value t116944[] = {TX(7295)}; call(G.s_576, undefined, t116944, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116942, NM(135), SITE(75884), t116943, uint32_t(4)); }); });
(void)({ const Value t116945 = P15_57286; ({ const Value t116946[] = {({ const Value t116947[] = {TX(7296)}; call(G.s_576, undefined, t116947, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t116945, NM(128), SITE(75885), t116946, uint32_t(4)); }); });
Value K2_57288 = ({ const Value t116948[] = {TX(7297)}; call(G.m_577, undefined, t116948, uint32_t(1)); });
(void)({ const Value t116949 = P15_57286; ({ const Value t116950[] = {K2_57288, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.25), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116949, NM(127), SITE(75886), t116950, uint32_t(4)); }); });
(void)({ const Value t116951 = P15_57286; ({ const Value t116952[] = {({ const Value t116953[] = {TX(7298)}; call(G.s_576, undefined, t116953, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116951, NM(128), SITE(75887), t116952, uint32_t(4)); }); });
Value T6_57289 = ({ const Value t116954[] = {TX(7299)}; call(G.m_577, undefined, t116954, uint32_t(1)); });
(void)({ const Value t116955 = P15_57286; ({ const Value t116956[] = {T6_57289}; invoke(t116955, NM(116), SITE(75888), t116956, uint32_t(1)); }); });
(void)({ const Value t116957 = P15_57286; ({ const Value t116958[] = {T6_57289, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.3), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116957, NM(127), SITE(75889), t116958, uint32_t(4)); }); });
(void)({ const Value t116959 = P15_57286; ({ const Value t116960[] = {({ const Value t116961[] = {TX(7300)}; call(G.s_576, undefined, t116961, uint32_t(1)); }), Value(0.35), TX(123), Value(0.42)}; invoke(t116959, NM(128), SITE(75890), t116960, uint32_t(4)); }); });
(void)({ const Value t116962 = P15_57286; ({ const Value t116963[] = {({ const Value t116964[] = {TX(7301)}; call(G.m_577, undefined, t116964, uint32_t(1)); }), TX(70)}; invoke(t116962, NM(116), SITE(75891), t116963, uint32_t(2)); }); });
(void)({ const Value t116965 = P15_57286; ({ const Value t116966[] = {({ const Value t116967[] = {TX(7302)}; call(G.m_577, undefined, t116967, uint32_t(1)); }), TX(113), Value(0.5)}; invoke(t116965, NM(116), SITE(75892), t116966, uint32_t(3)); }); });
Value G23_57290 = ({ const Value t116968[] = {TX(7303)}; call(G.m_577, undefined, t116968, uint32_t(1)); });
(void)({ const Value t116969 = P15_57286; ({ const Value t116970[] = {G23_57290, TX(70)}; invoke(t116969, NM(116), SITE(75893), t116970, uint32_t(2)); }); });
(void)({ const Value t116971 = P15_57286; ({ const Value t116972[] = {G23_57290, Value(0.5), TX(123), Value(0.8)}; invoke(t116971, NM(117), SITE(75894), t116972, uint32_t(4)); }); });
(void)({ const Value t116973 = P15_57286; ({ const Value t116974[] = {({ const Value t116975[] = {TX(7304)}; call(G.m_577, undefined, t116975, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116973, NM(116), SITE(75895), t116974, uint32_t(2)); }); });
for (Walk t116976(listed({Value(12.2), Value(24.4), Value(36.6)})); t116976.next();) { Value x_57292 = t116976.now();
(void)({ const Value t116977 = P15_57286; ({ const Value t116978[] = {({ const Value t116979[] = {glue({Value((num(x_57292) - 0.7)), TX(1), Value((60.2 + (num(x_57292) * 0.03))), TX(7305), add(x_57292, Value(0.7)), TX(1), Value((60.2 + (num(x_57292) * 0.03))), TX(7305), add(x_57292, Value(0.7)), TX(1), Value((75.0 + (num(x_57292) * 0.03))), TX(7305), Value((num(x_57292) - 0.7)), TX(1), Value((75.0 + (num(x_57292) * 0.03))), TX(7306)})}; call(G.s_576, undefined, t116979, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116977, NM(129), SITE(75896), t116978, uint32_t(2)); }); });
}
(void)({ const Value t116980 = P15_57286; ({ const Value t116981[] = {TX(7307), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t116980, NM(117), SITE(75897), t116981, uint32_t(4)); }); });
(void)({ const Value t116982 = P15_57286; ({ const Value t116983[] = {({ const Value t116984[] = {TX(7308)}; call(G.s_576, undefined, t116984, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t116982, NM(117), SITE(75898), t116983, uint32_t(4)); }); });
for (Walk t116985(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t116985.next();) { Value x_57293 = t116985.now();
for (Walk t116986(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t116986.next();) { Value y_57294 = t116986.now();
(void)({ const Value t116987 = P15_57286; ({ const Value t116988[] = {glue({TX(89), Value((num(x_57293) - 4.0)), TX(1), add(y_57294, Value((num(x_57293) * 0.03))), TX(69), add(x_57293, Value(4.0)), TX(1), add(y_57294, Value((num(x_57293) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t116987, NM(128), SITE(75899), t116988, uint32_t(4)); }); });
}
}
(void)({ const Value t116989 = P15_57286; ({ const Value t116990[] = {TX(143), TX(7309), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116989, NM(133), SITE(75900), t116990, uint32_t(3)); }); });
(void)({ const Value t116991 = P15_57286; ({ const Value t116992[] = {TX(143), TX(7310), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116991, NM(133), SITE(75901), t116992, uint32_t(3)); }); });
{ double x_57295 = 49.2;
for (; (x_57295 < 56.0); (void)(x_57295 = (x_57295 + 1.4))) {
(void)({ const Value t116994 = P15_57286; ({ const Value t116995[] = {glue({TX(89), Value(x_57295), TX(7311), Value(x_57295), TX(7312), Value(x_57295), TX(7313), Value(x_57295), TX(7314)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t116994, NM(128), SITE(75902), t116995, uint32_t(4)); }); });
} }
(void)({ const Value t116996 = P15_57286; ({ const Value t116997[] = {({ const Value t116998[] = {TX(7315)}; call(G.s_576, undefined, t116998, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t116996, NM(129), SITE(75903), t116997, uint32_t(2)); }); });
(void)({ const Value t116999 = P15_57286; ({ const Value t117000[] = {({ const Value t117001[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring_579, undefined, t117001, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t116999, NM(129), SITE(75904), t117000, uint32_t(2)); }); });
(void)({ const Value t117002 = P15_57286; ({ const Value t117003[] = {TX(117), ({ const Value t117004[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring_579, undefined, t117004, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t117002, NM(133), SITE(75905), t117003, uint32_t(3)); }); });
(void)({ const Value t117005 = P15_57286; ({ const Value t117006[] = {({ const Value t117007[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring_579, undefined, t117007, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t117005, NM(128), SITE(75906), t117006, uint32_t(4)); }); });
(void)({ const Value t117008 = P15_57286; ({ const Value t117009[] = {TX(7020), TX(7316)}; invoke(t117008, NM(133), SITE(75907), t117009, uint32_t(2)); }); });
(void)({ const Value t117010 = P15_57286; ({ const Value t117011[] = {({ const Value t117012[] = {TX(7317)}; call(G.s_576, undefined, t117012, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t117010, NM(128), SITE(75908), t117011, uint32_t(4)); }); });
(void)({ const Value t117013 = P15_57286; ({ const Value t117014[] = {({ const Value t117015[] = {TX(7318)}; call(G.s_576, undefined, t117015, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t117013, NM(135), SITE(75909), t117014, uint32_t(4)); }); });
(void)({ const Value t117016 = P15_57286; ({ const Value t117017[] = {({ const Value t117018[] = {TX(7319)}; call(G.s_576, undefined, t117018, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(149)})})}; invoke(t117016, NM(135), SITE(75910), t117017, uint32_t(4)); }); });
(void)({ const Value t117019 = P15_57286; ({ const Value t117020[] = {TX(143), ({ const Value t117021[] = {TX(7320)}; call(G.s_576, undefined, t117021, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t117019, NM(133), SITE(75911), t117020, uint32_t(3)); }); });
(void)({ const Value t117022 = P15_57286; ({ const Value t117023[] = {({ const Value t117024[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t117024, uint32_t(4)); }), TX(70)}; invoke(t117022, NM(129), SITE(75912), t117023, uint32_t(2)); }); });
(void)({ const Value t117025 = P15_57286; ({ const Value t117026[] = {({ const Value t117027[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t117027, uint32_t(4)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t117025, NM(128), SITE(75913), t117026, uint32_t(4)); }); });
(void)({ const Value t117028 = P15_57286; ({ const Value t117029[] = {TX(117), ({ const Value t117030[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring_579, undefined, t117030, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t117028, NM(133), SITE(75914), t117029, uint32_t(3)); }); });
(void)({ const Value t117031 = P15_57286; ({ const Value t117032[] = {({ const Value t117033[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring_579, undefined, t117033, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t117031, NM(128), SITE(75915), t117032, uint32_t(4)); }); });
(void)({ const Value t117034 = P15_57286; ({ const Value t117035[] = {TX(7321), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t117034, NM(128), SITE(75916), t117035, uint32_t(4)); }); });
Value L5_57291 = ({ const Value t117036[] = {TX(7322)}; call(G.m_577, undefined, t117036, uint32_t(1)); });
(void)({ const Value t117037 = P15_57286; ({ const Value t117038[] = {L5_57291, TX(70)}; invoke(t117037, NM(116), SITE(75917), t117038, uint32_t(2)); }); });
(void)({ const Value t117039 = P15_57286; ({ const Value t117040[] = {L5_57291, Value(0.5), TX(123), Value(0.8)}; invoke(t117039, NM(117), SITE(75918), t117040, uint32_t(4)); }); });
for (Walk t117041(listed({Value(31.8), Value(35.4), Value(39.0)})); t117041.next();) { Value y_57296 = t117041.now();
(void)({ const Value t117042 = P15_57286; ({ const Value t117043[] = {({ const Value t117044[] = {glue({Value(((-55.0) + ((num(y_57296) - 31.0) * 0.3))), TX(1), add(y_57296, Value(1.0)), TX(160), y_57296, TX(67), Value((55.0 - ((num(y_57296) - 31.0) * 0.3))), TX(1), add(y_57296, Value(1.0))})}; call(G.s_576, undefined, t117044, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117042, NM(117), SITE(75919), t117043, uint32_t(4)); }); });
}
{ double x_57297 = 0.0;
for (; (x_57297 < 55.0); (void)(x_57297 = (x_57297 + 9.3))) {
(void)({ const Value t117046 = P15_57286; ({ const Value t117047[] = {glue({TX(89), Value(x_57297), TX(7323), Value(x_57297), TX(7324)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t117046, NM(128), SITE(75920), t117047, uint32_t(4)); }); });
} }
(void)({ const Value t117048 = P15_57286; ({ const Value t117049[] = {({ const Value t117050[] = {TX(7325)}; call(G.m_577, undefined, t117050, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t117048, NM(127), SITE(75921), t117049, uint32_t(4)); }); });
(void)({ const Value t117051 = P15_57286; ({ const Value t117052[] = {({ const Value t117053[] = {TX(7326)}; call(G.s_576, undefined, t117053, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t117051, NM(117), SITE(75922), t117052, uint32_t(4)); }); });
(void)({ const Value t117054 = P15_57286; ({ const Value t117055[] = {({ const Value t117056[] = {TX(7327)}; call(G.m_577, undefined, t117056, uint32_t(1)); }), TX(119)}; invoke(t117054, NM(116), SITE(75923), t117055, uint32_t(2)); }); });
return undefined;
}
// rear 17277
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57508 = c[0]; 
(void)({ const Value t118926 = P15_57508; ({ const Value t118927[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t118926, NM(150), SITE(76560), t118927, uint32_t(3)); }); });
(void)({ const Value t118928 = P15_57508; ({ const Value t118929[] = {({ const Value t118930[] = {TX(7746)}; call(G.m_577, undefined, t118930, uint32_t(1)); }), TX(70)}; invoke(t118928, NM(116), SITE(76561), t118929, uint32_t(2)); }); });
Value Q6_57509 = ({ const Value t118931[] = {G.S7_587, TX(7747)}; call(G.hull_578, undefined, t118931, uint32_t(2)); });
(void)({ const Value t118932 = P15_57508; ({ const Value t118933[] = {Q6_57509}; invoke(t118932, NM(116), SITE(76562), t118933, uint32_t(1)); }); });
(void)({ const Value t118934[] = {P15_57508, Q6_57509, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round3_581, undefined, t118934, uint32_t(6)); });
(void)({ const Value t118935 = P15_57508; ({ const Value t118936[] = {({ const Value t118937[] = {TX(7748)}; call(G.m_577, undefined, t118937, uint32_t(1)); }), TX(70)}; invoke(t118935, NM(116), SITE(76563), t118936, uint32_t(2)); }); });
(void)({ const Value t118938 = P15_57508; ({ const Value t118939[] = {({ const Value t118940[] = {TX(7749)}; call(G.m_577, undefined, t118940, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t118938, NM(127), SITE(76564), t118939, uint32_t(4)); }); });
{ double y_57512 = 102.4;
for (; (y_57512 < 120.0); (void)(y_57512 = (y_57512 + 1.6))) {
(void)({ const Value t118942 = P15_57508; ({ const Value t118943[] = {glue({TX(89), Value((-(50.0 - ((y_57512 - 101.0) * 0.5)))), TX(1), Value(y_57512), TX(7341), Value((50.0 - ((y_57512 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t118942, NM(117), SITE(76565), t118943, uint32_t(4)); }); });
} }
(void)({ const Value t118944 = P15_57508; ({ const Value t118945[] = {({ const Value t118946[] = {TX(7750)}; call(G.s_576, undefined, t118946, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t118944, NM(135), SITE(76566), t118945, uint32_t(4)); }); });
(void)({ const Value t118947 = P15_57508; ({ const Value t118948[] = {({ const Value t118949[] = {TX(7751)}; call(G.s_576, undefined, t118949, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118947, NM(135), SITE(76567), t118948, uint32_t(4)); }); });
(void)({ const Value t118950 = P15_57508; ({ const Value t118951[] = {TX(7752), Value(1.5), TX(70)}; invoke(t118950, NM(117), SITE(76568), t118951, uint32_t(3)); }); });
(void)({ const Value t118952 = P15_57508; ({ const Value t118953[] = {TX(7753), Value(0.8), TX(70)}; invoke(t118952, NM(117), SITE(76569), t118953, uint32_t(3)); }); });
(void)({ const Value t118954 = P15_57508; ({ const Value t118955[] = {TX(7754), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t118954, NM(117), SITE(76570), t118955, uint32_t(3)); }); });
Value K2_57510 = ({ const Value t118956[] = {TX(7755)}; call(G.m_577, undefined, t118956, uint32_t(1)); });
(void)({ const Value t118957 = P15_57508; ({ const Value t118958[] = {K2_57510, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.5), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118957, NM(127), SITE(76571), t118958, uint32_t(4)); }); });
(void)({ const Value t118959 = P15_57508; ({ const Value t118960[] = {({ const Value t118961[] = {TX(7756)}; call(G.s_576, undefined, t118961, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t118959, NM(128), SITE(76572), t118960, uint32_t(4)); }); });
(void)({ const Value t118962 = P15_57508; ({ const Value t118963[] = {TX(7757), Value(0.5), TX(123), Value(0.85)}; invoke(t118962, NM(117), SITE(76573), t118963, uint32_t(4)); }); });
(void)({ const Value t118964 = P15_57508; ({ const Value t118965[] = {({ const Value t118966[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box3_580, undefined, t118966, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t118964, NM(116), SITE(76574), t118965, uint32_t(2)); }); });
(void)({ const Value t118967 = P15_57508; ({ const Value t118968[] = {TX(287), ({ const Value t118969[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box3_580, undefined, t118969, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t118967, NM(133), SITE(76575), t118968, uint32_t(3)); }); });
{ double x_57513 = (-18.0);
for (; (x_57513 < 19.0); (void)(x_57513 = (x_57513 + 1.8))) {
(void)({ const Value t118971 = P15_57508; ({ const Value t118972[] = {glue({TX(89), Value(x_57513), TX(7758)}), Value(0.18), TX(70), Value(0.3)}; invoke(t118971, NM(117), SITE(76576), t118972, uint32_t(4)); }); });
} }
Value L5_57511 = ({ const Value t118973[] = {TX(7759)}; call(G.s_576, undefined, t118973, uint32_t(1)); });
(void)({ const Value t118974 = P15_57508; ({ const Value t118975[] = {L5_57511, TX(70)}; invoke(t118974, NM(129), SITE(76577), t118975, uint32_t(2)); }); });
(void)({ const Value t118976 = P15_57508; ({ const Value t118977[] = {L5_57511, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t118976, NM(135), SITE(76578), t118977, uint32_t(4)); }); });
(void)({ const Value t118978 = P15_57508; ({ const Value t118979[] = {L5_57511, Value(0.7), TX(70), Value(0.95)}; invoke(t118978, NM(128), SITE(76579), t118979, uint32_t(4)); }); });
(void)({ const Value t118980 = P15_57508; ({ const Value t118981[] = {TX(143), ({ const Value t118982[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring_579, undefined, t118982, uint32_t(3)); })}; invoke(t118980, NM(133), SITE(76580), t118981, uint32_t(2)); }); });
(void)({ const Value t118983 = P15_57508; ({ const Value t118984[] = {TX(60), ({ const Value t118985[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring_579, undefined, t118985, uint32_t(3)); })}; invoke(t118983, NM(133), SITE(76581), t118984, uint32_t(2)); }); });
(void)({ const Value t118986 = P15_57508; ({ const Value t118987[] = {TX(60), ({ const Value t118988[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring_579, undefined, t118988, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t118986, NM(133), SITE(76582), t118987, uint32_t(3)); }); });
(void)({ const Value t118989 = P15_57508; ({ const Value t118990[] = {TX(144), ({ const Value t118991[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring_579, undefined, t118991, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t118989, NM(133), SITE(76583), t118990, uint32_t(3)); }); });
(void)({ const Value t118992 = P15_57508; ({ const Value t118993[] = {({ const Value t118994[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring_579, undefined, t118994, uint32_t(3)); }), Value(0.8), TX(6947), Value(0.8)}; invoke(t118992, NM(128), SITE(76584), t118993, uint32_t(4)); }); });
for (Walk t118995(listed({Value(57.2), Value(36.4), Value(25.8)})); t118995.next();) { Value x_57514 = t118995.now();
{ double i_57515 = (-3.0);
for (; (i_57515 < 4.0); (i_57515 = (i_57515 + 1.0))) {
{
double h4_57516 = std::sqrt((20.0 - (({ double t118997 = i_57515; (t118997 * i_57515); }) * 1.44)));
(void)({ const Value t118998 = P15_57508; ({ const Value t118999[] = {glue({TX(89), add(x_57514, Value((i_57515 * 1.2))), TX(1), Value((81.2 - (h4_57516 * 0.8))), TX(7684), Value((81.2 + (h4_57516 * 0.8)))}), Value(0.2), TX(70), Value(0.3)}; invoke(t118998, NM(128), SITE(76585), t118999, uint32_t(4)); }); });
}
} }
}
for (Walk t119000(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t119000.next();) { Value x_57517 = t119000.now();
(void)({ const Value t119001 = P15_57508; ({ const Value t119002[] = {({ const Value t119003[] = {x_57517, Value(81.2), Value(4.6)}; call(G.ring_579, undefined, t119003, uint32_t(3)); }), Value(0.3), TX(92), Value(0.16)}; invoke(t119001, NM(128), SITE(76586), t119002, uint32_t(4)); }); });
}
(void)({ const Value t119004 = P15_57508; ({ const Value t119005[] = {({ const Value t119006[] = {TX(7760)}; call(G.s_576, undefined, t119006, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t119004, NM(128), SITE(76587), t119005, uint32_t(4)); }); });
(void)({ const Value t119007 = P15_57508; ({ const Value t119008[] = {({ const Value t119009[] = {TX(7761)}; call(G.s_576, undefined, t119009, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119007, NM(135), SITE(76588), t119008, uint32_t(4)); }); });
(void)({ const Value t119010 = P15_57508; ({ const Value t119011[] = {({ const Value t119012[] = {TX(7762)}; call(G.s_576, undefined, t119012, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t119010, NM(128), SITE(76589), t119011, uint32_t(4)); }); });
(void)({ const Value t119013[] = {P15_57508, Q6_57509, Value(66.0), Value(74.6), TX(113), Value(0.42)}; call(G.band2_582, undefined, t119013, uint32_t(6)); });
(void)({ const Value t119014 = P15_57508; ({ const Value t119015[] = {({ const Value t119016[] = {TX(7763)}; call(G.m_577, undefined, t119016, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1973), Value(0.45)})})}; invoke(t119014, NM(127), SITE(76590), t119015, uint32_t(4)); }); });
(void)({ const Value t119017 = P15_57508; ({ const Value t119018[] = {({ const Value t119019[] = {TX(7764)}; call(G.s_576, undefined, t119019, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(1973), Value(0.4)})})}; invoke(t119017, NM(135), SITE(76591), t119018, uint32_t(4)); }); });
(void)({ const Value t119020 = P15_57508; ({ const Value t119021[] = {({ const Value t119022[] = {TX(7765)}; call(G.m_577, undefined, t119022, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119020, NM(127), SITE(76592), t119021, uint32_t(4)); }); });
(void)({ const Value t119023 = P15_57508; ({ const Value t119024[] = {({ const Value t119025[] = {TX(7766)}; call(G.s_576, undefined, t119025, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119023, NM(117), SITE(76593), t119024, uint32_t(4)); }); });
(void)({ const Value t119026 = P15_57508; ({ const Value t119027[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t119026, NM(136), SITE(76594), t119027, uint32_t(4)); }); });
(void)({ const Value t119028[] = {P15_57508, Q6_57509, Value(34.0), Value(42.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119028, uint32_t(6)); });
(void)({ const Value t119029 = P15_57508; ({ const Value t119030[] = {({ const Value t119031[] = {TX(7767)}; call(G.s_576, undefined, t119031, uint32_t(1)); }), TX(70)}; invoke(t119029, NM(116), SITE(76595), t119030, uint32_t(2)); }); });
(void)({ const Value t119032 = P15_57508; ({ const Value t119033[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t119032, NM(153), SITE(76596), t119033, uint32_t(5)); }); });
(void)({ const Value t119034 = P15_57508; ({ const Value t119035[] = {({ const Value t119036[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring_579, undefined, t119036, uint32_t(4)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119034, NM(117), SITE(76597), t119035, uint32_t(4)); }); });
if (!truthy(get(get(P15_57508, NM(171), SITE(76598)), NM(1194), SITE(76599)))) {
{
Value W9_57518 = ({ const Value t119037[] = {TX(7768)}; call(G.m_577, undefined, t119037, uint32_t(1)); });
(void)({ const Value t119038 = P15_57508; ({ const Value t119039[] = {W9_57518}; invoke(t119038, NM(116), SITE(76600), t119039, uint32_t(1)); }); });
(void)({ const Value t119040 = P15_57508; ({ const Value t119041[] = {W9_57518, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.24)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t119040, NM(127), SITE(76601), t119041, uint32_t(4)); }); });
(void)({ const Value t119042 = P15_57508; ({ const Value t119043[] = {W9_57518, Value(0.4), TX(123), Value(0.75)}; invoke(t119042, NM(117), SITE(76602), t119043, uint32_t(4)); }); });
(void)({ const Value t119044 = P15_57508; ({ const Value t119045[] = {({ const Value t119046[] = {TX(7769)}; call(G.s_576, undefined, t119046, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t119044, NM(128), SITE(76603), t119045, uint32_t(4)); }); });
(void)({ const Value t119047 = P15_57508; ({ const Value t119048[] = {TX(7770), Value(0.3), TX(123), Value(0.5)}; invoke(t119047, NM(128), SITE(76604), t119048, uint32_t(4)); }); });
}
}
return undefined;
}
// soft2 19334
Value w8550(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57847 = c[0]; Value b_57848 = c[1]; Value v_57849 = c[2]; 
(void)(v_57849 = ({ const Value t121288[] = {Value(({ double t121289 = (num(v_57849) - num(a2_57847)); (t121289 / (num(b_57848) - num(a2_57847))); }))}; call(G.clamp5_610, undefined, t121288, uint32_t(1)); }));
return Value(({ double t121291 = ({ Value t121290 = v_57849; (num(t121290) * num(v_57849)); }); (t121291 * (3.0 - (2.0 * num(v_57849)))); }));
}
// function 19772
Value w8582(const Call& c) { (void)c;     Value v_57960 = c[0]; 
return listed({element(v_57960, 0.0), element(v_57960, 1.0), element(v_57960, 2.0), add(element(v_57960, 3.0), Value(0.3)), element(v_57960, 4.0)});
}
// function 20031
Value w8618(const Call& c) { (void)c;     Value v_58046 = c[0]; 
return f191(v_58046, 1.0, 0.0, 0.0, Value(false), Value(3.0));
}
// function 20213
Value w8631(const Call& c) { (void)c;     Value q2_58084 = c[0]; 
return ({ const Value t121757 = q2_58084; invoke(t121757, NM(328), SITE(77685), nullptr, uint32_t(0)); });
}
// rear 26041
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58530 = c[0]; 
(void)({ const Value t123495 = P15_58530; ({ const Value t123496[] = {({ const Value t123497[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box4_742, undefined, t123497, uint32_t(4)); }), TX(70)}; invoke(t123495, NM(116), SITE(78353), t123496, uint32_t(2)); }); });
(void)({ const Value t123498 = P15_58530; ({ const Value t123499[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t123498, NM(150), SITE(78354), t123499, uint32_t(3)); }); });
(void)({ const Value t123500 = P15_58530; ({ const Value t123501[] = {({ const Value t123502[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123502, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t123500, NM(127), SITE(78355), t123501, uint32_t(4)); }); });
(void)({ const Value t123503 = P15_58530; ({ const Value t123504[] = {({ const Value t123505[] = {G.E56r_761}; call(G.half_737, undefined, t123505, uint32_t(1)); }), TX(119)}; invoke(t123503, NM(116), SITE(78356), t123504, uint32_t(2)); }); });
(void)({ const Value t123506 = P15_58530; ({ const Value t123507[] = {({ const Value t123508[] = {TX(8383)}; call(G.half_737, undefined, t123508, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t123506, NM(127), SITE(78357), t123507, uint32_t(4)); }); });
(void)({ const Value t123509 = P15_58530; ({ const Value t123510[] = {({ const Value t123511[] = {TX(8384)}; call(G.arch_738, undefined, t123511, uint32_t(1)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t123509, NM(117), SITE(78358), t123510, uint32_t(4)); }); });
(void)({ const Value t123512 = P15_58530; ({ const Value t123513[] = {({ const Value t123514[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t123514, uint32_t(5)); }), TX(70)}; invoke(t123512, NM(116), SITE(78359), t123513, uint32_t(2)); }); });
(void)({ const Value t123515 = P15_58530; ({ const Value t123516[] = {({ const Value t123517[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box4_742, undefined, t123517, uint32_t(5)); }), TX(70)}; invoke(t123515, NM(116), SITE(78360), t123516, uint32_t(2)); }); });
(void)({ const Value t123518 = P15_58530; ({ const Value t123519[] = {({ const Value t123520[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box4_742, undefined, t123520, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t123518, NM(127), SITE(78361), t123519, uint32_t(4)); }); });
(void)({ const Value t123521 = P15_58530; ({ const Value t123522[] = {({ const Value t123523[] = {TX(8385)}; call(G.shut_739, undefined, t123523, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t123521, NM(135), SITE(78362), t123522, uint32_t(4)); }); });
(void)({ const Value t123524 = P15_58530; ({ const Value t123525[] = {({ const Value t123526[] = {TX(8386)}; call(G.run2_740, undefined, t123526, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123524, NM(128), SITE(78363), t123525, uint32_t(4)); }); });
(void)({ const Value t123527 = P15_58530; ({ const Value t123528[] = {({ const Value t123529[] = {TX(8387)}; call(G.half_737, undefined, t123529, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t123527, NM(127), SITE(78364), t123528, uint32_t(4)); }); });
Value b_58531 = ({ const Value t123530[] = {TX(8388)}; call(G.half_737, undefined, t123530, uint32_t(1)); });
(void)({ const Value t123531 = P15_58530; ({ const Value t123532[] = {b_58531}; invoke(t123531, NM(116), SITE(78365), t123532, uint32_t(1)); }); });
(void)({ const Value t123533 = P15_58530; ({ const Value t123534[] = {b_58531, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(0.2), TX(1973), Value(0.4)}), listed({Value(0.42), TX(1973), Value(0.05)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.82), TX(113), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123533, NM(127), SITE(78366), t123534, uint32_t(4)); }); });
(void)({ const Value t123535 = P15_58530; ({ const Value t123536[] = {b_58531, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1973), Value(0.65)}), listed({Value(0.08), TX(1973), Value(0.25)}), listed({Value(0.2), TX(1973), Value(0.0)}), listed({Value(0.8), TX(1973), Value(0.0)}), listed({Value(0.92), TX(1973), Value(0.25)}), listed({Value(1.0), TX(1973), Value(0.65)})})}; invoke(t123535, NM(131), SITE(78367), t123536, uint32_t(4)); }); });
(void)({ const Value t123537 = P15_58530; ({ const Value t123538[] = {({ const Value t123539[] = {TX(8389)}; call(G.half_737, undefined, t123539, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.75), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123537, NM(127), SITE(78368), t123538, uint32_t(4)); }); });
(void)({ const Value t123540 = P15_58530; ({ const Value t123541[] = {({ const Value t123542[] = {TX(8390)}; call(G.arch_738, undefined, t123542, uint32_t(1)); }), Value(0.45), TX(123), Value(0.28)}; invoke(t123540, NM(117), SITE(78369), t123541, uint32_t(4)); }); });
(void)({ const Value t123543 = P15_58530; ({ const Value t123544[] = {({ const Value t123545[] = {TX(8391)}; call(G.run2_740, undefined, t123545, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123543, NM(128), SITE(78370), t123544, uint32_t(4)); }); });
(void)({ const Value t123546 = P15_58530; ({ const Value t123547[] = {({ const Value t123548[] = {TX(8392)}; call(G.run2_740, undefined, t123548, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123546, NM(128), SITE(78371), t123547, uint32_t(4)); }); });
(void)({ const Value t123549 = P15_58530; ({ const Value t123550[] = {({ const Value t123551[] = {TX(8393)}; call(G.half_737, undefined, t123551, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123549, NM(127), SITE(78372), t123550, uint32_t(4)); }); });
(void)({ const Value t123552 = P15_58530; ({ const Value t123553[] = {({ const Value t123554[] = {TX(8394)}; call(G.arch_738, undefined, t123554, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t123552, NM(117), SITE(78373), t123553, uint32_t(4)); }); });
(void)({ const Value t123555 = P15_58530; ({ const Value t123556[] = {({ const Value t123557[] = {TX(8395)}; call(G.arch_738, undefined, t123557, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123555, NM(117), SITE(78374), t123556, uint32_t(4)); }); });
(void)({ const Value t123558 = P15_58530; ({ const Value t123559[] = {({ const Value t123560[] = {TX(8396)}; call(G.arch_738, undefined, t123560, uint32_t(1)); }), Value(0.4), TX(123), Value(0.3)}; invoke(t123558, NM(117), SITE(78375), t123559, uint32_t(4)); }); });
(void)({ const Value t123561 = P15_58530; ({ const Value t123562[] = {({ const Value t123563[] = {TX(8397)}; call(G.half_737, undefined, t123563, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t123561, NM(127), SITE(78376), t123562, uint32_t(4)); }); });
(void)({ const Value t123564 = P15_58530; ({ const Value t123565[] = {({ const Value t123566[] = {TX(8398)}; call(G.half_737, undefined, t123566, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1973), Value(0.12)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t123564, NM(127), SITE(78377), t123565, uint32_t(4)); }); });
(void)({ const Value t123567 = P15_58530; ({ const Value t123568[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t123567, NM(136), SITE(78378), t123568, uint32_t(4)); }); });
(void)({ const Value t123569 = P15_58530; ({ const Value t123570[] = {({ const Value t123571[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_741, undefined, t123571, uint32_t(3)); }), TX(119)}; invoke(t123569, NM(116), SITE(78379), t123570, uint32_t(2)); }); });
(void)({ const Value t123572 = P15_58530; ({ const Value t123573[] = {({ const Value t123574[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box4_742, undefined, t123574, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t123572, NM(116), SITE(78380), t123573, uint32_t(3)); }); });
(void)({ const Value t123575 = P15_58530; ({ const Value t123576[] = {TX(287), ({ const Value t123577[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box4_742, undefined, t123577, uint32_t(5)); }), TX(6947)}; invoke(t123575, NM(133), SITE(78381), t123576, uint32_t(3)); }); });
Value L5_58532 = TX(8399);
(void)({ const Value t123578 = P15_58530; ({ const Value t123579[] = {({ const Value t123580[] = {TX(8400)}; call(G.shut_739, undefined, t123580, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123578, NM(129), SITE(78382), t123579, uint32_t(3)); }); });
(void)({ const Value t123581 = P15_58530; ({ const Value t123582[] = {TX(60), ({ const Value t123583[] = {L5_58532}; call(G.shut_739, undefined, t123583, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t123581, NM(133), SITE(78383), t123582, uint32_t(3)); }); });
(void)({ const Value t123584 = P15_58530; ({ const Value t123585[] = {TX(143), ({ const Value t123586[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_741, undefined, t123586, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123584, NM(133), SITE(78384), t123585, uint32_t(3)); }); });
(void)({ const Value t123587 = P15_58530; ({ const Value t123588[] = {TX(144), ({ const Value t123589[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_741, undefined, t123589, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t123587, NM(133), SITE(78385), t123588, uint32_t(3)); }); });
(void)({ const Value t123590 = P15_58530; ({ const Value t123591[] = {({ const Value t123592[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_741, undefined, t123592, uint32_t(4)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t123590, NM(128), SITE(78386), t123591, uint32_t(4)); }); });
(void)({ const Value t123593 = P15_58530; ({ const Value t123594[] = {({ const Value t123595[] = {L5_58532}; call(G.shut_739, undefined, t123595, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123593, NM(135), SITE(78387), t123594, uint32_t(4)); }); });
(void)({ const Value t123596 = P15_58530; ({ const Value t123597[] = {({ const Value t123598[] = {TX(8401)}; call(G.shut_739, undefined, t123598, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123596, NM(129), SITE(78388), t123597, uint32_t(2)); }); });
(void)({ const Value t123599 = P15_58530; ({ const Value t123600[] = {({ const Value t123601[] = {TX(8402)}; call(G.shut_739, undefined, t123601, uint32_t(1)); }), TX(70)}; invoke(t123599, NM(116), SITE(78389), t123600, uint32_t(2)); }); });
(void)({ const Value t123602 = P15_58530; ({ const Value t123603[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t123602, NM(153), SITE(78390), t123603, uint32_t(5)); }); });
(void)({ const Value t123604 = P15_58530; ({ const Value t123605[] = {({ const Value t123606[] = {TX(8403)}; call(G.run2_740, undefined, t123606, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123604, NM(128), SITE(78391), t123605, uint32_t(4)); }); });
(void)({ const Value t123607 = P15_58530; ({ const Value t123608[] = {({ const Value t123609[] = {TX(8404)}; call(G.run2_740, undefined, t123609, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123607, NM(128), SITE(78392), t123608, uint32_t(4)); }); });
return undefined;
}
// side1 27352
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58743 = c[0]; 
Value a2_58744 = ({ const Value t126154 = q2_58743; ({ const Value t126155[] = {TX(67)}; invoke(t126154, NM(20), SITE(79243), t126155, uint32_t(1)); }); });
(void)({ const Value t126157 = ({ const Value t126156[] = {element(a2_58744, 0.0)}; call(G.corner_783, undefined, t126156, uint32_t(1)); }); put(a2_58744, Value(0.0), t126157); t126157; });
(void)({ const Value t126158 = a2_58744; ({ const Value t126159[] = {({ const Value t126160[] = {({ const Value t126161 = a2_58744; invoke(t126161, NM(79), SITE(79244), nullptr, uint32_t(0)); })}; call(G.corner_783, undefined, t126160, uint32_t(1)); })}; invoke(t126158, NM(2), SITE(79245), t126159, uint32_t(1)); }); });
return ({ const Value t126162 = a2_58744; ({ const Value t126163[] = {TX(67)}; invoke(t126162, NM(17), SITE(79246), t126163, uint32_t(1)); }); });
}
// function 27539
Value w8824(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58844 = c.fn->held_()[0];  Value tube8_58845 = c[0]; Value wheel6_58846 = c[1]; Value x02_58847 = c[2]; Value pic4_58848 = c[3]; Value trim2_58849 = c[4]; 
for (Walk t126374(({ const Value t126375[] = {i_58844}; call(G.bodies_799, undefined, t126375, uint32_t(1)); })); t126374.next();) { Value q2_58850 = t126374.now();
{
if (truthy(get(q2_58850, NM(133), SITE(79354)))) {
{
const Value t126376 = listOf(get(q2_58850, NM(133), SITE(79355))); Value a2_58853 = element(t126376, 0.0); Value b_58854 = element(t126376, 1.0); const Value t126377 = listOf(get(q2_58850, NM(81), SITE(79356))); Value y_58855 = element(t126377, 0.0); Value z_58856 = element(t126377, 1.0); Value r4_58857 = get(q2_58850, NM(61), SITE(79357));
for (Walk t126378((truthy(z_58856) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t126378.next();) { Value m3_58858 = t126378.now();
{
double Z7_58859 = (num(z_58856) * num(m3_58858));
(void)({ const Value t126379[] = {listed({listed({a2_58853, y_58855, Value(Z7_58859), Value((num(r4_58857) * 0.55)), Value((num(r4_58857) * 0.55))}), listed({add(a2_58853, Value(((num(b_58854) - num(a2_58853)) * 0.3))), y_58855, Value(Z7_58859), Value((num(r4_58857) * 0.88)), Value((num(r4_58857) * 0.88))}), listed({b_58854, y_58855, Value(Z7_58859), r4_58857, r4_58857})}), get(q2_58850, NM(186), SITE(79358)), Value(12.0), Value(1.0), Value(0.02)}; call(tube8_58845, undefined, t126379, uint32_t(5)); });
(void)({ const Value t126380[] = {({ const Value t126381 = global(NM(122), SITE(79359)); ({ const Value t126382[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w8825, "", 2, {b_58854, y_58855, r4_58857, Value(Z7_58859)}, 2))}; invoke(t126381, NM(123), SITE(79360), t126382, uint32_t(2)); }); }), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; call(pic4_58848, undefined, t126380, uint32_t(3)); });
}
}
continue;
}
}
Value c2_58852 = (equal(get(q2_58850, NM(186), SITE(79362)), TX(165)) ? trim2_58849 : get(q2_58850, NM(186), SITE(79361)));
if (truthy(get(q2_58850, NM(764), SITE(79363)))) {
{
(void)({ const Value t126383[] = {({ Arr* t126384 = array(2); spread(t126384, ({ const Value t126388 = ({ const Value t126387 = ({ const Value t126385 = get(q2_58850, NM(117), SITE(79364)); ({ const Value t126386[] = {Value((truthy(element(element(get(q2_58850, NM(117), SITE(79365)), 0.0), 2.0)) ? 0.0 : 1.0))}; invoke(t126385, NM(74), SITE(79366), t126386, uint32_t(1)); }); }); invoke(t126387, NM(59), SITE(79367), nullptr, uint32_t(0)); }); ({ const Value t126389[] = {Value(function(w8827, "", 1, {q2_58850}, 2))}; invoke(t126388, NM(16), SITE(79368), t126389, uint32_t(1)); }); })); spread(t126384, ({ const Value t126390 = get(q2_58850, NM(117), SITE(79369)); ({ const Value t126391[] = {Value(function(w8828, "", 1, {q2_58850}, 2))}; invoke(t126390, NM(16), SITE(79370), t126391, uint32_t(1)); }); })); Value{t126384}; }), c2_58852, Value(6.0)}; call(tube8_58845, undefined, t126383, uint32_t(3)); });
continue;
}
}
for (Walk t126392(listed({Value(1.0), Value((-1.0))})); t126392.next();) { Value m3_58866 = t126392.now();
if (truthy(get(q2_58850, NM(228), SITE(79371)))) {
{
const Value t126393 = listOf(get(q2_58850, NM(228), SITE(79372))); Value x_58867 = element(t126393, 0.0); Value y_58868 = element(t126393, 1.0); Value z_58869 = element(t126393, 2.0); const Value t126394 = listOf(get(q2_58850, NM(61), SITE(79373))); Value w_58870 = element(t126394, 0.0); Value h4_58871 = element(t126394, 1.0);
(void)({ const Value t126395[] = {listed({listed({add(x_58867, Value(2.6)), y_58868, Value((num(z_58869) * num(m3_58866))), Value((num(h4_58871) * 0.6)), Value((num(w_58870) * 0.6))}), listed({x_58867, y_58868, Value((num(z_58869) * num(m3_58866))), h4_58871, w_58870})}), get(q2_58850, NM(186), SITE(79374)), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58845, undefined, t126395, uint32_t(5)); });
(void)({ const Value t126396[] = {listed({listed({Value((num(x_58867) - 0.1)), y_58868, Value((num(z_58869) * num(m3_58866))), Value((num(h4_58871) * 0.86)), Value((num(w_58870) * 0.88))}), listed({Value((num(x_58867) - 0.5)), y_58868, Value((num(z_58869) * num(m3_58866))), Value((num(h4_58871) * 0.84)), Value((num(w_58870) * 0.86))})}), TX(8895), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58845, undefined, t126396, uint32_t(5)); });
}
} else {
(void)({ const Value t126397[] = {({ const Value t126398 = get(q2_58850, NM(117), SITE(79375)); ({ const Value t126399[] = {Value(function(w8829, "", 1, {m3_58866, q2_58850}, 2))}; invoke(t126398, NM(16), SITE(79376), t126399, uint32_t(1)); }); }), c2_58852, Value(6.0)}; call(tube8_58845, undefined, t126397, uint32_t(3)); });
}
}
}
}
return undefined;
}
// p 31796
Value f9022(Value r4_59906, double t_59907, double c2_59902, double s2_59903) { 
return glue({({ const Value t132898 = Value(((num(r4_59906) * c2_59902) - (t_59907 * s2_59903))); ({ const Value t132899[] = {Value(2.0)}; invoke(t132898, NM(437), SITE(81886), t132899, uint32_t(1)); }); }), TX(1), ({ const Value t132900 = Value(((num(r4_59906) * s2_59903) + (t_59907 * c2_59902))); ({ const Value t132901[] = {Value(2.0)}; invoke(t132900, NM(437), SITE(81887), t132901, uint32_t(1)); }); })});
}
// H7 31923
Value f9025(double k_59938) { 
return glue({TX(89), Value(((-9.6) * k_59938)), TX(1), Value((65.4 + ((k_59938 - 1.0) * 4.0))), TX(124), Value(((-3.0) * k_59938)), TX(1), Value((66.4 + ((k_59938 - 1.0) * 4.0))), TX(67), Value((3.0 * k_59938)), TX(1), Value((66.4 + ((k_59938 - 1.0) * 4.0))), TX(67), Value((9.6 * k_59938)), TX(1), Value((65.4 + ((k_59938 - 1.0) * 4.0))), TX(124), Value((10.6 * k_59938)), TX(1), Value(64.6), TX(67), Value((9.8 * k_59938)), TX(10273), Value((8.4 * k_59938)), TX(10274), Value((6.0 * k_59938)), TX(10275), Value((3.0 * k_59938)), TX(1), Value((52.6 - ((k_59938 - 1.0) * 6.0))), TX(160), Value((50.4 - ((k_59938 - 1.0) * 12.0))), TX(124), Value(((-3.0) * k_59938)), TX(1), Value((52.6 - ((k_59938 - 1.0) * 6.0))), TX(67), Value(((-6.0) * k_59938)), TX(10275), Value(((-8.4) * k_59938)), TX(10274), Value(((-9.8) * k_59938)), TX(10273), Value(((-10.6) * k_59938)), TX(1), Value(64.6), TX(67), Value(((-9.6) * k_59938)), TX(1), Value((65.4 + ((k_59938 - 1.0) * 4.0))), TX(91)});
}
// front 33419
Value w9070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60333 = c[0]; 
(void)({ const Value t135738 = P15_60333; ({ const Value t135739[] = {({ const Value t135740[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135740, uint32_t(4)); }), TX(70)}; invoke(t135738, NM(116), SITE(82986), t135739, uint32_t(2)); }); });
(void)({ const Value t135741 = P15_60333; ({ const Value t135742[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135741, NM(150), SITE(82987), t135742, uint32_t(3)); }); });
(void)({ const Value t135743[] = {P15_60333, ({ const Value t135744[] = {G.E47f_893}; call(G.half_737, undefined, t135744, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135743, uint32_t(6)); });
(void)({ const Value t135745 = P15_60333; ({ const Value t135746[] = {({ const Value t135747[] = {TX(10765)}; call(G.half_737, undefined, t135747, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135745, NM(127), SITE(82988), t135746, uint32_t(4)); }); });
(void)({ const Value t135748[] = {P15_60333, ({ const Value t135749[] = {TX(10766)}; call(G.half_737, undefined, t135749, uint32_t(1)); }), ({ const Value t135750[] = {TX(10767)}; call(G.half_737, undefined, t135750, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane2_746, undefined, t135748, uint32_t(5)); });
(void)({ const Value t135751 = P15_60333; ({ const Value t135752[] = {({ const Value t135753[] = {TX(10768)}; call(G.run2_740, undefined, t135753, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t135751, NM(128), SITE(82989), t135752, uint32_t(4)); }); });
(void)({ const Value t135754 = P15_60333; ({ const Value t135755[] = {({ const Value t135756[] = {TX(10769)}; call(G.run2_740, undefined, t135756, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135754, NM(117), SITE(82990), t135755, uint32_t(4)); }); });
(void)({ const Value t135757 = P15_60333; ({ const Value t135758[] = {({ const Value t135759[] = {TX(10770)}; call(G.run2_740, undefined, t135759, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135757, NM(117), SITE(82991), t135758, uint32_t(4)); }); });
(void)({ const Value t135760 = P15_60333; ({ const Value t135761[] = {({ const Value t135762[] = {TX(10771)}; call(G.half_737, undefined, t135762, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.42)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t135760, NM(127), SITE(82992), t135761, uint32_t(4)); }); });
(void)({ const Value t135763 = P15_60333; ({ const Value t135764[] = {({ const Value t135765[] = {TX(10772)}; call(G.run2_740, undefined, t135765, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t135763, NM(128), SITE(82993), t135764, uint32_t(4)); }); });
(void)({ const Value t135766 = P15_60333; ({ const Value t135767[] = {({ const Value t135768[] = {TX(10773)}; call(G.shut_739, undefined, t135768, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135766, NM(135), SITE(82994), t135767, uint32_t(4)); }); });
if (truthy(({ const Value t135769[] = {P15_60333}; call(G.LIT2_752, undefined, t135769, uint32_t(1)); }))) {
{
(void)({ const Value t135770 = P15_60333; ({ const Value t135771[] = {({ const Value t135772[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box4_742, undefined, t135772, uint32_t(5)); }), TX(70)}; invoke(t135770, NM(129), SITE(82995), t135771, uint32_t(2)); }); });
(void)({ const Value t135773 = P15_60333; ({ const Value t135774[] = {({ const Value t135775[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box4_742, undefined, t135775, uint32_t(5)); }), TX(120)}; invoke(t135773, NM(129), SITE(82996), t135774, uint32_t(2)); }); });
(void)({ const Value t135776 = P15_60333; ({ const Value t135777[] = {TX(117), ({ const Value t135778[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_741, undefined, t135778, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135776, NM(133), SITE(82997), t135777, uint32_t(3)); }); });
(void)({ const Value t135779 = P15_60333; ({ const Value t135780[] = {({ const Value t135781[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_741, undefined, t135781, uint32_t(3)); }), Value(0.9), TX(116), Value(0.9)}; invoke(t135779, NM(128), SITE(82998), t135780, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135782 = P15_60333; ({ const Value t135783[] = {({ const Value t135784[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135784, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135782, NM(135), SITE(82999), t135783, uint32_t(4)); }); });
(void)({ const Value t135785 = P15_60333; ({ const Value t135786[] = {({ const Value t135787[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135787, uint32_t(5)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135785, NM(128), SITE(83000), t135786, uint32_t(4)); }); });
}
}
(void)({ const Value t135788 = P15_60333; ({ const Value t135789[] = {({ const Value t135790[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_741, undefined, t135790, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t135788, NM(129), SITE(83001), t135789, uint32_t(3)); }); });
(void)({ const Value t135791 = P15_60333; ({ const Value t135792[] = {TX(143), TX(10774), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t135791, NM(133), SITE(83002), t135792, uint32_t(3)); }); });
(void)({ const Value t135793 = P15_60333; ({ const Value t135794[] = {TX(7020), TX(10775), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t135793, NM(133), SITE(83003), t135794, uint32_t(3)); }); });
(void)({ const Value t135795 = P15_60333; ({ const Value t135796[] = {TX(10776), Value(0.4), TX(92), Value(0.25)}; invoke(t135795, NM(128), SITE(83004), t135796, uint32_t(4)); }); });
(void)({ const Value t135797 = P15_60333; ({ const Value t135798[] = {({ const Value t135799[] = {TX(10777)}; call(G.half_737, undefined, t135799, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135797, NM(127), SITE(83005), t135798, uint32_t(4)); }); });
(void)({ const Value t135800 = P15_60333; ({ const Value t135801[] = {({ const Value t135802[] = {TX(10778)}; call(G.half_737, undefined, t135802, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135800, NM(127), SITE(83006), t135801, uint32_t(4)); }); });
(void)({ const Value t135803 = P15_60333; ({ const Value t135804[] = {({ const Value t135805[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box4_742, undefined, t135805, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135803, NM(129), SITE(83007), t135804, uint32_t(2)); }); });
for (Walk t135806(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t135806.next();) { Value y_60334 = t135806.now();
(void)({ const Value t135807 = P15_60333; ({ const Value t135808[] = {glue({TX(10779), y_60334, TX(8344)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t135807, NM(128), SITE(83008), t135808, uint32_t(4)); }); });
}
(void)({ const Value t135809 = P15_60333; ({ const Value t135810[] = {({ const Value t135811[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_741, undefined, t135811, uint32_t(3)); }), TX(70)}; invoke(t135809, NM(129), SITE(83009), t135810, uint32_t(2)); }); });
(void)({ const Value t135812 = P15_60333; ({ const Value t135813[] = {({ const Value t135814[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135814, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135812, NM(129), SITE(83010), t135813, uint32_t(2)); }); });
(void)({ const Value t135815 = P15_60333; ({ const Value t135816[] = {({ const Value t135817[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135817, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135815, NM(135), SITE(83011), t135816, uint32_t(4)); }); });
(void)({ const Value t135818 = P15_60333; ({ const Value t135819[] = {({ const Value t135820[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135820, uint32_t(3)); }), Value(0.4), TX(116), Value(0.8)}; invoke(t135818, NM(128), SITE(83012), t135819, uint32_t(4)); }); });
(void)({ const Value t135821 = P15_60333; ({ const Value t135822[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t135821, NM(136), SITE(83013), t135822, uint32_t(4)); }); });
(void)({ const Value t135823 = P15_60333; ({ const Value t135824[] = {({ const Value t135825[] = {TX(10780)}; call(G.half_737, undefined, t135825, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135823, NM(127), SITE(83014), t135824, uint32_t(4)); }); });
(void)({ const Value t135826 = P15_60333; ({ const Value t135827[] = {({ const Value t135828[] = {TX(10781)}; call(G.arch_738, undefined, t135828, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135826, NM(117), SITE(83015), t135827, uint32_t(4)); }); });
(void)({ const Value t135829 = P15_60333; ({ const Value t135830[] = {({ const Value t135831[] = {TX(10782)}; call(G.run2_740, undefined, t135831, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135829, NM(128), SITE(83016), t135830, uint32_t(4)); }); });
return undefined;
}
// plain 35134
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60830 = c[0]; Value L5_60831 = c[1]; Value X_60832 = c[2]; Value t139080 = c[3]; if (t139080.undef()) t139080 = Value(object()); Value o_60833 = t139080; 
const Value t139082 = listOf(({ const Value t139081[] = {P15_60830, L5_60831, X_60832, o_60833}; call(G.gap_926, undefined, t139081, uint32_t(4)); })); Value x_60834 = element(t139082, 0.0); Value y_60835 = element(t139082, 1.0); double a2_60836 = (num(x_60834) * num(({ const Value t139083 = get(o_60833, NM(2745), SITE(84153)); !t139083.none() ? t139083 : Value(0.66); }))); double b_60837 = (num(x_60834) * num(({ const Value t139084 = get(o_60833, NM(1872), SITE(84154)); !t139084.none() ? t139084 : Value(0.46); }))); Value q2_60838 = ({ const Value t139085 = get(o_60833, NM(368), SITE(84155)); !t139085.none() ? t139085 : Value(0.0); });
if (truthy(({ const Value t139086 = get(o_60833, NM(13), SITE(84156)); truthy(t139086) ? t139086 : get(get(P15_60830, NM(171), SITE(84157)), NM(628), SITE(84158)); }))) {
(void)({ const Value t139087[] = {P15_60830, ({ const Value t139088[] = {Value(a2_60836), q2_60838, Value(b_60837), Value((num(y_60835) - 2.0)), ({ const Value t139089 = get(o_60833, NM(2898), SITE(84159)); truthy(t139089) ? t139089 : Value(0.0); })}; call(G.between_937, undefined, t139088, uint32_t(5)); }), q2_60838, y_60835, ({ const Value t139090 = get(o_60833, NM(13), SITE(84160)); truthy(t139090) ? t139090 : Value(0.05); })}; call(G.raise_929, undefined, t139087, uint32_t(5)); });
}
(void)({ const Value t139091[] = {P15_60830, ({ const Value t139092[] = {Value(a2_60836), q2_60838, Value(b_60837), Value((num(y_60835) - 2.0)), ({ const Value t139093 = get(o_60833, NM(2898), SITE(84161)); truthy(t139093) ? t139093 : Value(0.0); })}; call(G.two3_935, undefined, t139092, uint32_t(5)); }), ({ const Value t139094 = get(o_60833, NM(116), SITE(84162)); !t139094.none() ? t139094 : Value(0.3); })}; call(G.fold_928, undefined, t139091, uint32_t(3)); });
if (truthy(get(o_60833, NM(2899), SITE(84163)))) {
(void)({ const Value t139095[] = {P15_60830, Value((num(x_60834) * 0.42)), get(o_60833, NM(2899), SITE(84164))}; call(G.jets_934, undefined, t139095, uint32_t(3)); });
}
return listed({x_60834, y_60835});
}
// draw 35220
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60884 = c[0]; Value L5_60885 = c[1]; Value X_60886 = c[2]; 
const Value t139203 = listOf(({ const Value t139202[] = {P15_60884, L5_60885, X_60886, made(SHAPE(1487), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain_938, undefined, t139202, uint32_t(4)); })); Value x_60887 = element(t139203, 0.0); Value y_60888 = element(t139203, 1.0);
(void)({ const Value t139204[] = {P15_60884, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1488), {Value(44.0), Value(4.0)})}; call(G.swell_923, undefined, t139204, uint32_t(8)); });
if (!truthy(get(get(P15_60884, NM(171), SITE(84169)), NM(628), SITE(84170)))) {
(void)({ const Value t139205 = P15_60884; ({ const Value t139206[] = {({ const Value t139207[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box6_932, undefined, t139207, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.8), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t139205, NM(127), SITE(84171), t139206, uint32_t(4)); }); });
}
(void)({ x_60887; undefined; });
(void)({ y_60888; undefined; });
return undefined;
}
// crank2 36097
Value w9283(const Call& c) { (void)c;     Value D11_61466 = c[0]; Value b_61467 = c[1]; Value h4_61468 = c[2]; Value t140628 = c[3]; if (t140628.undef()) t140628 = Value(4.0); Value x_61469 = t140628; Value t140629 = c[4]; if (t140629.undef()) t140629 = Value(8.6); Value y_61470 = t140629; 
double l_61471 = Jhypot(num(x_61469), num(y_61470)); Value e_61472 = listed({add(b_61467, Value((num(x_61469) * (1.0 + (0.6 / l_61471))))), add(h4_61468, Value((num(y_61470) * (1.0 + (0.6 / l_61471)))))});
(void)({ const Value t140630 = D11_61466; ({ const Value t140631[] = {({ const Value t140632 = D11_61466; ({ const Value t140633[] = {b_61467, h4_61468, Value(2.4)}; invoke(t140632, NM(15), SITE(84665), t140633, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140630, NM(116), SITE(84666), t140631, uint32_t(4)); }); });
(void)({ const Value t140634 = D11_61466; ({ const Value t140635[] = {({ const Value t140636 = D11_61466; ({ const Value t140637[] = {b_61467, h4_61468, Value(2.4)}; invoke(t140636, NM(15), SITE(84667), t140637, uint32_t(3)); }); }), Value(0.35), TX(152), Value(0.8), Value(1.0)}; invoke(t140634, NM(48), SITE(84668), t140635, uint32_t(5)); }); });
(void)({ const Value t140638 = D11_61466; ({ const Value t140639[] = {listed({listed({b_61467, h4_61468}), listed({add(b_61467, x_61469), add(h4_61468, y_61470)})}), Value(1.7), TX(152), Value(0.95), Value(3.0)}; invoke(t140638, NM(117), SITE(84669), t140639, uint32_t(5)); }); });
(void)({ const Value t140640 = D11_61466; ({ const Value t140641[] = {listed({listed({Value((num(b_61467) - 0.3)), h4_61468}), listed({Value((num(add(b_61467, x_61469)) - 0.3)), add(h4_61468, y_61470)})}), Value(0.35), TX(92), Value(0.4), Value(3.0)}; invoke(t140640, NM(117), SITE(84670), t140641, uint32_t(5)); }); });
(void)({ const Value t140642 = D11_61466; ({ const Value t140643[] = {({ const Value t140644 = D11_61466; ({ Arr* t140645 = array(2); spread(t140645, e_61472); t140645->push(Value(2.0)); const Value t140645r = invoke(t140644, NM(15), SITE(84671), t140645->a, uint32_t(t140645->n)); keep(t140645); t140645r; }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140642, NM(116), SITE(84672), t140643, uint32_t(4)); }); });
(void)({ const Value t140646 = D11_61466; ({ const Value t140647[] = {({ const Value t140648 = D11_61466; ({ Arr* t140649 = array(2); spread(t140649, e_61472); t140649->push(Value(2.0)); const Value t140649r = invoke(t140648, NM(15), SITE(84673), t140649->a, uint32_t(t140649->n)); keep(t140649); t140649r; }); }), Value(0.3), TX(129), Value(0.8), Value(6.0)}; invoke(t140646, NM(48), SITE(84674), t140647, uint32_t(5)); }); });
return undefined;
}
// frac 37670
Value w9387(const Call& c) { (void)c;     Value x_61847 = c[0]; 
return Value((num(x_61847) - std::floor(num(x_61847))));
}
// scale 38740
Value w9438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62027 = c[0]; Value b_62028 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)(G.kx_1053 = Value((num(G.kx_1053) * num(a2_62027))));
(void)(G.ky_1054 = Value((num(G.ky_1054) * num(b_62028))));
(void)({ const Value t142656 = get(G.P2_1043, NM(188), SITE(85771)); ({ const Value t142657[] = {self, a2_62027, b_62028}; invoke(t142656, NM(467), SITE(85772), t142657, uint32_t(3)); }); });
return undefined;
}
// make 38915
Value w9448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62067 = c[0]; Value kind3_62068 = c[1]; Value name_62069 = c[2]; Value i_62070 = c[3]; Value t142706 = c[4]; if (t142706.undef()) t142706 = Value(0.0); Value t_62071 = t142706; 
Value w_62072 = get(self, NM(4), SITE(85819)); Value sd_62073 = get(w_62072, NM(516), SITE(85820)); Value k_62075 = element(G.KIND4_1081, kind3_62068); Value RG_62076 = get(get(w_62072, NM(104), SITE(85821)), NM(649), SITE(85822)); Value half6_62077 = ({ const Value t142707[] = {f9449(2.0, sd_62073, i_62070, t_62071), get(k_62075, NM(295), SITE(85823))}; call(G.pick_1084, undefined, t142707, uint32_t(2)); }); Value near14_62078 = ({ const Value t142708[] = {f9449(3.0, sd_62073, i_62070, t_62071), get(k_62075, NM(450), SITE(85824))}; call(G.pick_1084, undefined, t142708, uint32_t(2)); }); Value b_62079 = made(SHAPE(1512), {s2_62067, kind3_62068, k_62075, half6_62077, near14_62078, (truthy(get(k_62075, NM(563), SITE(85827))) ? add(near14_62078, ({ const Value t142709[] = {f9449(4.0, sd_62073, i_62070, t_62071), get(k_62075, NM(62), SITE(85825))}; call(G.pick_1084, undefined, t142709, uint32_t(2)); })) : Value((num(near14_62078) * num(({ const Value t142710[] = {f9449(4.0, sd_62073, i_62070, t_62071), get(k_62075, NM(57), SITE(85826))}; call(G.pick_1084, undefined, t142710, uint32_t(2)); }))))), add(Value((num(i_62070) * 7.0)), t_62071), name_62069});
for (Walk t142711(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t142711.next();) { Value u_62081 = t142711.now();
{
Value R6_62082 = ({ const Value t142712 = w_62072; ({ const Value t142713[] = {add(s2_62067, Value((num(u_62081) * num(half6_62077))))}; invoke(t142712, NM(658), SITE(85828), t142713, uint32_t(1)); }); });
for (Walk t142714(listed({element(R6_62082, 0.0), element(R6_62082, 1.0)})); t142714.next();) { Value q2_62083 = t142714.now();
if (truthy(({ const bool t142718 = !equal(q2_62083, name_62069); !t142718 ? Value(t142718) : ({ const Value t142717 = ({ const Value t142716 = ({ const Value t142715 = get(element(RG_62076, q2_62083), NM(699), SITE(85829)); truthy(t142715) ? t142715 : get(element(RG_62076, q2_62083), NM(676), SITE(85830)); }); truthy(t142716) ? t142716 : get(element(RG_62076, q2_62083), NM(462), SITE(85831)); }); truthy(t142717) ? t142717 : get(element(RG_62076, q2_62083), NM(64), SITE(85832)); }); }))) {
return null;
}
}
}
}
for (Walk t142719(({ const Value t142720 = w_62072; ({ const Value t142721[] = {Value(((num(s2_62067) - (num(half6_62077) * 1.2)) - 300.0)), add(add(s2_62067, Value((num(half6_62077) * 1.2))), Value(300.0))}; invoke(t142720, NM(100), SITE(85833), t142721, uint32_t(2)); }); })); t142719.next();) { Value o_62084 = t142719.now();
{
Value a2_62085 = get(o_62084, NM(103), SITE(85834)); Value e_62086 = ({ const Value t142722 = get(o_62084, NM(101), SITE(85835)); !t142722.none() ? t142722 : get(o_62084, NM(103), SITE(85836)); });
if (equal(get(o_62084, NM(83), SITE(85837)), TX(587))) {
{
if (((equal(get(o_62084, NM(603), SITE(85838)), TX(599)) && !equal(kind3_62068, TX(2346))) || ((({ Value t142723 = get(o_62084, NM(522), SITE(85839)); less(t142723, Value((num(near14_62078) * 0.62)), 1); }) && ({ Value t142724 = get(o_62084, NM(522), SITE(85840)); less(t142724, Value((num(get(b_62079, NM(57), SITE(85841))) * 1.12)), 0); })) && ({ double t142725 = std::fabs((num(a2_62085) - num(s2_62067))); less(Value(t142725), add(half6_62077, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_62084, NM(83), SITE(85842)), TX(592)) || equal(get(o_62084, NM(83), SITE(85843)), TX(61))) || equal(get(o_62084, NM(83), SITE(85844)), TX(54))) || equal(get(o_62084, NM(83), SITE(85845)), TX(55))) || equal(get(o_62084, NM(83), SITE(85846)), TX(486))) || equal(get(o_62084, NM(83), SITE(85847)), TX(62))) && less(e_62086, Value(((num(s2_62067) - num(half6_62077)) - 60.0)), 1)) && less(a2_62085, add(add(s2_62067, half6_62077), Value(60.0)), 0)) && !(less(near14_62078, Value(2000.0), 1) && !equal(get(o_62084, NM(83), SITE(85848)), TX(486))))) {
return null;
}
}
}
}
{ double q2_62087 = 0.0;
for (; (q2_62087 < 4.0); (q2_62087 = (q2_62087 + 1.0)), (void)({ const Value t142726 = b_62079; const Value t142728 = get(t142726, NM(295), SITE(85849)); const double t142729 = (num(t142728) * 0.7); set(t142726, NM(295), Value(t142729), SITE(85850)); t142729; })) {
if (truthy(({ const Value t142731 = self; ({ const Value t142732[] = {b_62079, ({ const Value t142733[] = {f9449(5.0, sd_62073, i_62070, t_62071), get(k_62075, NM(433), SITE(85851))}; call(G.pick_1084, undefined, t142733, uint32_t(2)); })}; invoke(t142731, NM(677), SITE(85852), t142732, uint32_t(2)); }); }))) {
return b_62079;
}
} }
return null;
}
// function 39710
Value w9517(const Call& c) { (void)c;     Value q2_62524 = c[0]; 
return element(q2_62524, 1.0);
}
// function 41171
Value w9670(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63181 = c.fn->held_()[0];   
return ({ const Value t145426[] = {element(G.SLABS_1177, k_63181), Value(15.7)}; call(G.slabTop_1180, undefined, t145426, uint32_t(2)); });
}
// function 41178
Value w9680(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_63189 = c.fn->held_()[0];   
return (truthy(get(S44_63189, NM(627), SITE(87624))) ? ({ const Value t145440[] = {S44_63189, Value((num(({ Value t145441 = get(S44_63189, NM(1095), SITE(87621)); add(t145441, get(S44_63189, NM(1096), SITE(87622))); })) / 2.0))}; call(G.slabTop_1180, undefined, t145440, uint32_t(2)); }) : ({ const Value t145442[] = {S44_63189, get(S44_63189, NM(1095), SITE(87623))}; call(G.slabTop_1180, undefined, t145442, uint32_t(2)); }));
}
// function 41492
Value w9732(const Call& c) { (void)c;     Value y_63447 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_63447) - 3.9) * 1.02))), y_63447}), listed({Value((14.9 - ((num(y_63447) - 3.9) * 1.02))), y_63447})});
}
// lorrymast 41548
Value w9740(const Call& c) { (void)c;     Value K2_63474 = c[0]; Value i_63475 = c[1]; Value T6_63476 = c[2]; 
if (!truthy(get(K2_63474, NM(757), SITE(88120)))) {
{
const Value t146278 = K2_63474; needObject(t146278); Value c2_63483 = get(t146278, NM(186), SITE(88121)); double a2_63484 = (num(get(i_63475, NM(103), SITE(88122))) - 25.0); Value b_63485 = add(get(i_63475, NM(103), SITE(88123)), Value(42.0)); Value l_63486 = ({ const Value t146279 = global(NM(122), SITE(88124)); ({ const Value t146280[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w9741, "", 2, {Value(a2_63484), b_63485}, 2))}; invoke(t146279, NM(123), SITE(88125), t146280, uint32_t(2)); }); });
(void)({ const Value t146281 = c2_63483; invoke(t146281, NM(119), SITE(88126), nullptr, uint32_t(0)); });
(void)({ const Value t146282 = l_63486; ({ const Value t146283[] = {Value(function(w9743, "", 2, {c2_63483, K2_63474}, 2))}; invoke(t146282, NM(21), SITE(88127), t146283, uint32_t(1)); }); });
for (Walk t146284(({ const Value t146285 = l_63486; invoke(t146285, NM(59), SITE(88128), nullptr, uint32_t(0)); })); t146284.next();) { Value X_63495 = t146284.now();
(void)({ const Value t146286 = c2_63483; ({ Arr* t146287 = array(1); spread(t146287, f9742(X_63495, 68.2, 0.0, K2_63474)); const Value t146287r = invoke(t146286, NM(276), SITE(88129), t146287->a, uint32_t(t146287->n)); keep(t146287); t146287r; }); });
}
(void)({ const Value t146288 = c2_63483; invoke(t146288, NM(277), SITE(88130), nullptr, uint32_t(0)); });
(void)({ const Value t146293 = ({ const Value t146289 = K2_63474; ({ const Value t146290[] = {({ const Value t146291 = get(K2_63474, NM(207), SITE(88131)); ({ const Value t146292[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t146291, NM(193), SITE(88132), t146292, uint32_t(1)); }); })}; invoke(t146289, NM(479), SITE(88133), t146290, uint32_t(1)); }); }); set(c2_63483, NM(27), t146293, SITE(88134)); t146293; });
(void)({ const Value t146294 = c2_63483; invoke(t146294, NM(204), SITE(88135), nullptr, uint32_t(0)); });
}
}
Value P15_63477 = f419(K2_63474, T6_63476, undefined); const Value t146295 = K2_63474; needObject(t146295); Value L5_63478 = get(t146295, NM(207), SITE(88136)); Value loud_63479 = (truthy(double(i32(num(get(i_63475, NM(516), SITE(88137)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t146296 = P15_63477; ({ const Value t146297[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t146296, NM(488), SITE(88138), t146297, uint32_t(5)); }); });
(void)({ const Value t146298 = P15_63477; ({ const Value t146299[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t146298, NM(488), SITE(88139), t146299, uint32_t(5)); }); });
(void)({ const Value t146300 = P15_63477; ({ const Value t146301[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_63479, Value(false)}; invoke(t146300, NM(488), SITE(88140), t146301, uint32_t(6)); }); });
for (Walk t146302(listed({Value(3.35), Value(6.35)})); t146302.next();) { Value y_63497 = t146302.now();
(void)({ const Value t146303 = P15_63477; ({ const Value t146304[] = {Value((-21.0)), y_63497, Value(13.0), Value(0.4), loud_63479, Value(false)}; invoke(t146303, NM(488), SITE(88141), t146304, uint32_t(6)); }); });
}
for (Walk t146305(listed({Value((-18.6)), Value((-10.4))})); t146305.next();) { Value x_63498 = t146305.now();
(void)({ const Value t146306 = P15_63477; ({ const Value t146307[] = {x_63498, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t146306, NM(488), SITE(88142), t146307, uint32_t(6)); }); });
}
(void)({ const Value t146308 = P15_63477; ({ const Value t146309[] = {TX(11673), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t146310 = loud_63479; ({ const Value t146311[] = {Value(function(w9745, "", 1, {L5_63478}, 2))}; invoke(t146310, NM(16), SITE(88143), t146311, uint32_t(1)); }); })}; invoke(t146308, NM(39), SITE(88144), t146309, uint32_t(5)); }); });
(void)({ const Value t146312 = P15_63477; ({ const Value t146313[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t146312, NM(488), SITE(88145), t146313, uint32_t(5)); }); });
(void)({ const Value t146314 = P15_63477; ({ const Value t146315[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_63479, Value(false)}; invoke(t146314, NM(488), SITE(88146), t146315, uint32_t(6)); }); });
{ double y_63500 = 0.0;
for (; (y_63500 < 3.0); (y_63500 = (y_63500 + 1.0))) {
{
(void)({ const Value t146317 = P15_63477; ({ const Value t146318[] = {Value((-20.0)), Value((1.3 + (y_63500 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t146319 = get(i_63475, NM(516), SITE(88147)); add(t146319, Value(y_63500)); })}; invoke(t146317, NM(495), SITE(88148), t146318, uint32_t(9)); }); });
if (less(get(P15_63477, NM(302), SITE(88149)), Value(3.0), 1)) {
{ double e_63501 = 0.0;
for (; (e_63501 < 6.0); (e_63501 = (e_63501 + 1.0))) {
{
double c2_63502 = Jmod(num(({ double t146322 = ({ double t146321 = (e_63501 * 5.0); (t146321 + (y_63500 * 3.0)); }); add(Value(t146322), get(i_63475, NM(516), SITE(88150))); })), 4.0);
if (truthy(({ const double t146323 = c2_63502; !truthy(t146323) ? Value(t146323) : Value(!((!truthy(y_63500) && (e_63501 > 1.0)) && (e_63501 < 5.0))); }))) {
(void)({ const Value t146324 = P15_63477; ({ const Value t146325[] = {Value((((-20.0) + (2.0 * e_63501)) + ((c2_63502 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_63500 * 3.0))), Value(((c2_63502 == 3.0) ? 1.1 : 0.4)), Value(((c2_63502 == 3.0) ? 0.5 : 1.4)), f9744((truthy(double(i32(c2_63502) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_63474, L5_63478), Value(false)}; invoke(t146324, NM(488), SITE(88151), t146325, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t146326(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t146326.next();) { Value x_63503 = t146326.now();
(void)({ const Value t146327 = P15_63477; ({ const Value t146328[] = {x_63503, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146327, NM(488), SITE(88152), t146328, uint32_t(5)); }); });
}

(void)f9746(30.2, 4.8, loud_63479, P15_63477, K2_63474, L5_63478);
(void)f9746(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_63477, K2_63474, L5_63478);
(void)f9746(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_63477, K2_63474, L5_63478);
(void)f9746(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_63477, K2_63474, L5_63478);
(void)({ const Value t146329 = P15_63477; ({ const Value t146330[] = {TX(519), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t146329, NM(39), SITE(88153), t146330, uint32_t(5)); }); });
(void)({ const Value t146331 = P15_63477; ({ const Value t146332[] = {TX(11674), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t146331, NM(39), SITE(88154), t146332, uint32_t(5)); }); });
(void)({ const Value t146333 = P15_63477; ({ const Value t146334[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t146333, NM(133), SITE(88155), t146334, uint32_t(6)); }); });
Value w_63482 = f9744(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_63474, L5_63478);
(void)({ const Value t146335 = P15_63477; ({ const Value t146336[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_63482, Value(false)}; invoke(t146335, NM(488), SITE(88156), t146336, uint32_t(6)); }); });
for (Walk t146337(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t146337.next();) { Value x_63507 = t146337.now();
(void)({ const Value t146338 = P15_63477; ({ const Value t146339[] = {x_63507, Value(24.9), Value(0.16), Value(0.9), w_63482, Value(false)}; invoke(t146338, NM(488), SITE(88157), t146339, uint32_t(6)); }); });
}
(void)({ const Value t146340 = P15_63477; ({ const Value t146341[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_63482, Value(false)}; invoke(t146340, NM(488), SITE(88158), t146341, uint32_t(6)); }); });
(void)({ const Value t146342 = P15_63477; ({ const Value t146343[] = {Value((-1.28)), Value(25.3), Value(0.3), w_63482, Value(false)}; invoke(t146342, NM(349), SITE(88159), t146343, uint32_t(5)); }); });
(void)({ const Value t146344 = P15_63477; ({ const Value t146345[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_63482, Value(false)}; invoke(t146344, NM(488), SITE(88160), t146345, uint32_t(6)); }); });
(void)({ const Value t146346 = P15_63477; ({ const Value t146347[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_63482, Value(false)}; invoke(t146346, NM(488), SITE(88161), t146347, uint32_t(6)); }); });
(void)({ const Value t146348 = P15_63477; ({ const Value t146349[] = {Value(1.15), Value(25.05), Value(0.24), w_63482, Value(false)}; invoke(t146348, NM(349), SITE(88162), t146349, uint32_t(5)); }); });
(void)({ const Value t146350 = P15_63477; ({ const Value t146351[] = {TX(2383), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t146350, NM(39), SITE(88163), t146351, uint32_t(5)); }); });
return undefined;
}
// X 41928
Value f9765(Value a2_63575, Value x_63564, Value m3_63566) { 
return add(x_63564, Value((num(a2_63575) * num(m3_63566))));
}
// solarfield 44356
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64763 = c[0]; Value i_64764 = c[1]; Value T6_64765 = c[2]; 
double n3_64766 = 5.0;
{ double e_64768 = (n3_64766 - 1.0);
for (; (e_64768 >= 0.0); (e_64768 = (e_64768 - 1.0))) {
{
Value z_64769 = ({ Value t150096 = get(i_64764, NM(522), SITE(90755)); add(t150096, Value((e_64768 * 9.0))); }); double m3_64770 = ({ Value t150097 = get(K2_64763, NM(116), SITE(90756)); (num(t150097) / num(add(z_64769, get(K2_64763, NM(517), SITE(90757))))); }); Value y_64771 = ({ const Value t150098 = K2_64763; ({ const Value t150099[] = {({ const Value t150100 = get(K2_64763, NM(104), SITE(90758)); ({ const Value t150101[] = {get(i_64764, NM(103), SITE(90759)), z_64769}; invoke(t150100, NM(81), SITE(90760), t150101, uint32_t(2)); }); }), z_64769}; invoke(t150098, NM(524), SITE(90761), t150099, uint32_t(2)); }); }); Value P16_64772 = f419(K2_64763, ({ Obj* t150102 = object(4); copyInto(t150102, T6_64765); t150102->put(NM(302), Value(m3_64770)); t150102->put(NM(481), ({ const Value t150103 = K2_64763; ({ const Value t150104[] = {get(i_64764, NM(103), SITE(90762)), z_64769}; invoke(t150103, NM(523), SITE(90763), t150104, uint32_t(2)); }); })); t150102->put(NM(8), y_64771); Value{t150102}; }), undefined); double W9_64773 = (66.0 + (12.0 * num(({ const Value t150105 = T6_64765; ({ const Value t150106[] = {Value(1.0)}; invoke(t150105, NM(61), SITE(90764), t150106, uint32_t(1)); }); }))));
(void)({ const Value t150107 = P16_64772; ({ const Value t150108[] = {({ const Value t150109 = global(NM(122), SITE(90765)); ({ const Value t150110[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9924, "", 2, {Value(W9_64773)}, 2))}; invoke(t150109, NM(123), SITE(90766), t150110, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t150107, NM(210), SITE(90767), t150108, uint32_t(3)); }); });
Value g_64774 = ({ const Value t150111 = K2_64763; ({ const Value t150112[] = {({ const Value t150113 = K2_64763; ({ const Value t150114[] = {({ const Value t150115 = K2_64763; ({ const Value t150116[] = {({ const Value t150117 = get(K2_64763, NM(207), SITE(90768)); ({ const Value t150118[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t150117, NM(193), SITE(90769), t150118, uint32_t(1)); }); }), get(get(K2_64763, NM(207), SITE(90770)), NM(506), SITE(90771)), Value((0.22 + (0.3 * num(get(get(K2_64763, NM(207), SITE(90772)), NM(513), SITE(90773))))))}; invoke(t150115, NM(480), SITE(90774), t150116, uint32_t(3)); }); }), get(get(K2_64763, NM(207), SITE(90775)), NM(104), SITE(90776)), Value((0.4 * num(get(get(K2_64763, NM(207), SITE(90777)), NM(65), SITE(90778)))))}; invoke(t150113, NM(480), SITE(90779), t150114, uint32_t(3)); }); })}; invoke(t150111, NM(479), SITE(90780), t150112, uint32_t(1)); }); });
(void)({ const Value t150119 = P16_64772; ({ const Value t150120[] = {listed({listed({Value((-W9_64773)), Value(0.7)}), listed({Value(((-W9_64773) + 0.8)), Value(2.7)}), listed({Value((W9_64773 + 0.8)), Value(2.7)}), listed({Value(W9_64773), Value(0.7)})}), (less(get(K2_64763, NM(559), SITE(90781)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_64774)}; invoke(t150119, NM(487), SITE(90782), t150120, uint32_t(2)); }); });
if ((m3_64770 > 1.2)) {
(void)({ const Value t150121 = P16_64772; ({ const Value t150122[] = {({ Arr* t150123 = array(2); spread(t150123, ({ const Value t150124 = global(NM(122), SITE(90783)); ({ const Value t150125[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w9925, "", 2, {Value(W9_64773)}, 2))}; invoke(t150124, NM(123), SITE(90784), t150125, uint32_t(2)); }); })); t150123->push(listed({listed({Value(((-W9_64773) + 0.4)), Value(1.7)}), listed({Value((W9_64773 + 0.4)), Value(1.7)})})); Value{t150123}; }), ({ const Value t150126 = K2_64763; ({ const Value t150127[] = {G.WHITE3_1030, Value(0.28)}; invoke(t150126, NM(479), SITE(90785), t150127, uint32_t(2)); }); }), Value(0.6)}; invoke(t150121, NM(210), SITE(90786), t150122, uint32_t(3)); }); });
}
}
} }
Value P15_64767 = f419(K2_64763, T6_64765, undefined);
(void)({ const Value t150128 = P15_64767; ({ const Value t150129[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t150128, NM(488), SITE(90787), t150129, uint32_t(5)); }); });
return undefined;
}
// avenue 45113
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65255 = c[0]; Value l_65256 = c[1]; Value T6_65257 = c[2]; 
const Value t151530 = K2_65255; needObject(t151530); Value c2_65258 = get(t151530, NM(186), SITE(91598)); Value css12_65259 = get(t151530, NM(479), SITE(91599)); Value mixc18_65260 = get(t151530, NM(480), SITE(91600)); Value L5_65261 = get(t151530, NM(207), SITE(91601)); const Value t151531 = T6_65257; needObject(t151531); Value m3_65262 = get(t151531, NM(302), SITE(91602)); bool naked_65263 = less(get(K2_65255, NM(294), SITE(91603)), Value(0.5), 1);
for (Walk t151532(l_65256); t151532.next();) { Value p_65264 = t151532.now();
{
double h4_65265 = ((13.0 + (4.0 * num(get(p_65264, NM(140), SITE(91604))))) * num(m3_65262)); Value sh4_65266 = ({ Value t151534 = get(get(K2_65255, NM(508), SITE(91605)), NM(15), SITE(91606)); element(t151534, double(i32(({ double t151533 = (num(get(p_65264, NM(532), SITE(91607))) * 5.0); (t151533 + double(i32((num(get(p_65264, NM(140), SITE(91608))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_65263) {
{
(void)({ const Value t151541 = ({ const Value t151535[] = {({ const Value t151536[] = {({ const Value t151537 = K2_65255; ({ const Value t151538[] = {get(T6_65257, NM(522), SITE(91609)), ({ const Value t151539 = L5_65261; ({ const Value t151540[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t151539, NM(193), SITE(91610), t151540, uint32_t(1)); }); })}; invoke(t151537, NM(372), SITE(91611), t151538, uint32_t(2)); }); }), get(L5_65261, NM(104), SITE(91612)), Value((0.4 * (1.0 - num(get(L5_65261, NM(502), SITE(91613))))))}; call(mixc18_65260, undefined, t151536, uint32_t(3)); })}; call(css12_65259, undefined, t151535, uint32_t(1)); }); set(c2_65258, NM(289), t151541, SITE(91614)); t151541; });
(void)({ const Value t151542 = TX(225); set(c2_65258, NM(325), t151542, SITE(91615)); t151542; });
for (Walk t151543(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t151543.next();) { const Value t151544 = listOf(t151543.now()); Value lo_65269 = element(t151544, 0.0); Value hi_65270 = element(t151544, 1.0); Value thick_65271 = element(t151544, 2.0);
{
(void)({ const Value t151545 = c2_65258; invoke(t151545, NM(119), SITE(91616), nullptr, uint32_t(0)); });
for (Walk t151546(({ Value t151548 = get(get(K2_65255, NM(508), SITE(91617)), NM(294), SITE(91618)); element(t151548, Jmod((Jmod(num(get(p_65264, NM(532), SITE(91619))), 6.0) + 6.0), 6.0)); })); t151546.next();) { const Value t151547 = listOf(t151546.now()); Value a2_65272 = element(t151547, 0.0); Value b_65273 = element(t151547, 1.0); Value e_65274 = element(t151547, 2.0); Value g_65275 = element(t151547, 3.0); Value deep4_65276 = element(t151547, 4.0);
if ((less(deep4_65276, lo_65269, 3) && less(deep4_65276, hi_65270, 2))) {
{
(void)({ const Value t151549 = c2_65258; ({ const Value t151550[] = {({ Value t151551 = get(p_65264, NM(7), SITE(91620)); add(t151551, Value((num(a2_65272) * h4_65265))); }), Value(({ Value t151552 = get(p_65264, NM(8), SITE(91621)); (num(t151552) - (num(b_65273) * h4_65265)); }))}; invoke(t151549, NM(326), SITE(91622), t151550, uint32_t(2)); }); });
(void)({ const Value t151553 = c2_65258; ({ const Value t151554[] = {({ Value t151555 = get(p_65264, NM(7), SITE(91623)); add(t151555, Value((num(e_65274) * h4_65265))); }), Value(({ Value t151556 = get(p_65264, NM(8), SITE(91624)); (num(t151556) - (num(g_65275) * h4_65265)); }))}; invoke(t151553, NM(276), SITE(91625), t151554, uint32_t(2)); }); });
}
}
}
(void)({ const double t151557 = Jmax(1.0, (num(thick_65271) * num(m3_65262))); set(c2_65258, NM(290), Value(t151557), SITE(91626)); t151557; });
(void)({ const Value t151558 = c2_65258; invoke(t151558, NM(291), SITE(91627), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151559 = TX(241); set(c2_65258, NM(325), t151559, SITE(91628)); t151559; });
}
} else {
{
(void)({ const Value t151560 = c2_65258; invoke(t151560, NM(119), SITE(91629), nullptr, uint32_t(0)); });
(void)({ const Value t151561 = K2_65255; ({ const Value t151562[] = {c2_65258, sh4_65266, get(p_65264, NM(7), SITE(91630)), get(p_65264, NM(8), SITE(91631)), Value(h4_65265)}; invoke(t151561, NM(509), SITE(91632), t151562, uint32_t(5)); }); });
(void)({ const Value t151571 = ({ const Value t151563[] = {({ const Value t151564[] = {({ const Value t151565 = K2_65255; ({ const Value t151566[] = {get(T6_65257, NM(522), SITE(91633)), ({ const Value t151567 = L5_65261; ({ const Value t151568[] = {({ const Value t151569[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t151570 = get(K2_65255, NM(511), SITE(91634)); (num(t151570) * (0.5 + (0.5 * num(get(p_65264, NM(140), SITE(91635)))))); }))}; call(mixc18_65260, undefined, t151569, uint32_t(3)); })}; invoke(t151567, NM(193), SITE(91636), t151568, uint32_t(1)); }); })}; invoke(t151565, NM(372), SITE(91637), t151566, uint32_t(2)); }); }), get(L5_65261, NM(104), SITE(91638)), Value((0.45 * (1.0 - num(get(L5_65261, NM(502), SITE(91639))))))}; call(mixc18_65260, undefined, t151564, uint32_t(3)); })}; call(css12_65259, undefined, t151563, uint32_t(1)); }); set(c2_65258, NM(27), t151571, SITE(91640)); t151571; });
(void)({ const Value t151572 = c2_65258; invoke(t151572, NM(204), SITE(91641), nullptr, uint32_t(0)); });
(void)({ const Value t151573 = get(T6_65257, NM(190), SITE(91642)); set(c2_65258, NM(289), t151573, SITE(91643)); t151573; });
(void)({ const double t151574 = 0.7; set(c2_65258, NM(290), Value(t151574), SITE(91644)); t151574; });
(void)({ const Value t151575 = c2_65258; invoke(t151575, NM(35), SITE(91645), nullptr, uint32_t(0)); });
(void)({ const Value t151576 = c2_65258; const Value t151578 = get(t151576, NM(30), SITE(91646)); const double t151579 = (num(t151578) * 0.45); set(t151576, NM(30), Value(t151579), SITE(91647)); t151579; });
(void)({ const Value t151580 = c2_65258; invoke(t151580, NM(291), SITE(91648), nullptr, uint32_t(0)); });
(void)({ const Value t151581 = c2_65258; invoke(t151581, NM(40), SITE(91649), nullptr, uint32_t(0)); });
(void)({ const Value t151582 = c2_65258; invoke(t151582, NM(119), SITE(91650), nullptr, uint32_t(0)); });
(void)({ const Value t151583 = K2_65255; ({ const Value t151584[] = {c2_65258, sh4_65266, Value((num(get(p_65264, NM(7), SITE(91651))) - (0.02 * h4_65265))), Value((num(get(p_65264, NM(8), SITE(91652))) - (0.26 * h4_65265))), Value((h4_65265 * 0.66))}; invoke(t151583, NM(509), SITE(91653), t151584, uint32_t(5)); }); });
(void)({ const Value t151586 = ({ const Value t151585[] = {G.WHITE3_1030, Value((0.055 * num(get(L5_65261, NM(502), SITE(91654)))))}; call(css12_65259, undefined, t151585, uint32_t(2)); }); set(c2_65258, NM(27), t151586, SITE(91655)); t151586; });
(void)({ const Value t151587 = c2_65258; invoke(t151587, NM(204), SITE(91656), nullptr, uint32_t(0)); });
}
}
double w_65267 = (0.34 * num(m3_65262));
(void)({ const Value t151590 = ({ const Value t151588 = T6_65257; ({ const Value t151589[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t151588, NM(204), SITE(91657), t151589, uint32_t(1)); }); }); set(c2_65258, NM(27), t151590, SITE(91658)); t151590; });

(void)f9987(0.0, 4.2, w_65267, c2_65258, p_65264, m3_65262);
(void)({ const Value t151593 = ({ const Value t151591 = T6_65257; ({ const Value t151592[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t151591, NM(204), SITE(91659), t151592, uint32_t(1)); }); }); set(c2_65258, NM(27), t151593, SITE(91660)); t151593; });
(void)f9987(0.4, 1.9, w_65267, c2_65258, p_65264, m3_65262);
}
}
return undefined;
}
// species 46074
Value w10068(const Call& c) { (void)c;     Value r4_65587 = c[0]; 
return (less(r4_65587, Value(0.62), 0) ? listed({TX(499), Value(11.0), Value(21.0)}) : (less(r4_65587, Value(0.82), 0) ? listed({TX(501), Value(10.0), Value(17.0)}) : (less(r4_65587, Value(0.94), 0) ? listed({TX(225), Value(8.0), Value(14.0)}) : listed({TX(24), Value(1.5), Value(3.0)}))));
}
// woodAt 48695
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value w_66235 = c[0]; Value X_66236 = c[1]; Value d_66237 = c[2]; Value side8_66238 = c[3]; 
Value e_66239 = f814(w_66235, X_66236, side8_66238);
return (less(e_66239, Value(900.0), 1) ? Value(0.0) : ({ const Value t153740[] = {d_66237, Value((num(e_66239) - 1.0)), add(e_66239, Value(3.5))}; call(G.ease_267, undefined, t153740, uint32_t(3)); }));
}
// reach 49020
Value w10260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66473 = c[0]; Value side8_66474 = c[1]; Value t154221 = c[2]; if (t154221.undef()) t154221 = Value(false); Value free4_66475 = t154221; 
return ({ const Value t154222[] = {(truthy(free4_66475) ? ({ const Value t154224 = self; Value t154223 = get(t154224, NM(678), SITE(93357)); if (!truthy(t154223)) { t154223 = construct(global(NM(653), SITE(93359)), nullptr, uint32_t(0)); set(t154224, NM(678), t154223, SITE(93358)); } t154223; }) : ({ const Value t154226 = self; Value t154225 = get(t154226, NM(514), SITE(93360)); if (!truthy(t154225)) { t154225 = construct(global(NM(653), SITE(93362)), nullptr, uint32_t(0)); set(t154226, NM(514), t154225, SITE(93361)); } t154225; })), Value(({ double t154227 = (std::floor((num(s2_66473) / 10.0)) * 2.0); (t154227 + (less(side8_66474, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w10261, "", 0, {s2_66473, side8_66474, free4_66475, self}, 2))}; call(G.keep_1522, undefined, t154222, uint32_t(3)); });
}
// function 49986
Value w10358(const Call& c) { (void)c;   const Value l_67026 = c.fn->held_()[0];  Value c2_67027 = c[0]; 
(void)({ const Value t155172 = c2_67027; invoke(t155172, NM(119), SITE(94029), nullptr, uint32_t(0)); });
for (Walk t155173(l_67026); t155173.next();) { Value p_67028 = t155173.now();
(void)({ const Value t155174 = p_67028; ({ const Value t155175[] = {Value(function(w10359, "", 2, {c2_67027}, 2))}; invoke(t155174, NM(21), SITE(94030), t155175, uint32_t(1)); }); });
}
return undefined;
}
// isCar 50808
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value k_67225 = c[0]; 
return Value((isIn(k_67225, G.CARS_1680) || isIn(k_67225, G.JOINT2_1683)));
}
// step 52328
Value w10539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67649 = c[0]; Value s2_67650 = c[1]; Value v_67651 = c[2]; Value q2_67652 = c[3]; Value N8_67653 = c[4]; Value st6_67654 = c[5]; Value here3_67655 = c[6]; 
Value T6_67656 = get(self, NM(807), SITE(95336)); Value l_67657 = get(T6_67656, NM(117), SITE(95337)); Value time_67658 = get(T6_67656, NM(507), SITE(95338));
(void)({ const Value t156651 = s2_67650; set(T6_67656, NM(103), t156651, SITE(95339)); t156651; });
(void)({ const Value t156652 = v_67651; set(T6_67656, NM(296), t156652, SITE(95340)); t156652; });
(void)({ const double t156653 = 1.0; set(T6_67656, NM(370), Value(t156653), SITE(95341)); t156653; });
(void)({ const Value t156654 = q2_67652; set(T6_67656, NM(780), t156654, SITE(95342)); t156654; });
(void)({ const Value t156655 = get(T6_67656, NM(143), SITE(95343)); set(T6_67656, NM(81), t156655, SITE(95344)); t156655; });
Value was_67659 = get(self, NM(3004), SITE(95345));
(void)({ const Value t156656 = null; set(self, NM(3004), t156656, SITE(95346)); t156656; });
for (Walk t156657(l_67657); t156657.next();) { Value o_67662 = t156657.now();
if (less(get(o_67662, NM(3005), SITE(95347)), Value(0.0), 1)) {
(void)({ const Value t156658 = o_67662; const Value t156660 = get(t156658, NM(3005), SITE(95348)); const double t156661 = (num(t156660) - num(dt_67649)); set(t156658, NM(3005), Value(t156661), SITE(95349)); t156661; });
} else {
if (({ Value t156662 = get(o_67662, NM(2222), SITE(95350)); !equal(t156662, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t156663 = ({ 0.0; undefined; }); set(o_67662, NM(2222), t156663, SITE(95351)); t156663; });
(void)({ const bool t156664 = false; set(o_67662, NM(1233), Value(t156664), SITE(95352)); t156664; });
}
}
}
}
bool open11_67660 = ((((((equal(N8_67653, Value(1.0)) && !truthy(get(here3_67655, NM(462), SITE(95353)))) && !truthy(get(here3_67655, NM(695), SITE(95354)))) && !truthy(get(st6_67654, NM(442), SITE(95355)))) && less(v_67651, Value(13.0), 1)) && !truthy(get(get(T6_67656, NM(765), SITE(95356)), NM(2992), SITE(95357)))) && !truthy(lengthOf(get(T6_67656, NM(3006), SITE(95358)), SITE(95359))));
if (equal(get(self, NM(113), SITE(95360)), null)) {
{
(void)({ const double t156669 = ({ Value t156668 = ({ const Value t156665 = self; ({ const Value t156666[] = {st6_67654}; invoke(t156665, NM(529), SITE(95361), t156666, uint32_t(1)); }); }); (num(t156668) * (0.3 + (0.7 * num(({ const Value t156667 = self; invoke(t156667, NM(1391), SITE(95362), nullptr, uint32_t(0)); }))))); }); set(self, NM(113), Value(t156669), SITE(95363)); t156669; });
(void)({ const Value t156672 = ({ const Value t156670 = self; ({ const Value t156671[] = {st6_67654, Value(2.2)}; invoke(t156670, NM(529), SITE(95364), t156671, uint32_t(2)); }); }); set(self, NM(1563), t156672, SITE(95365)); t156672; });
}
}
if ((open11_67660 && less(get(T6_67656, NM(1141), SITE(95366)), Value(0.02), 1))) {
{
(void)({ const Value t156673 = self; const Value t156675 = get(t156673, NM(113), SITE(95367)); const double t156676 = (num(t156675) - num(dt_67649)); set(t156673, NM(113), Value(t156676), SITE(95368)); t156676; });
(void)({ const Value t156677 = self; const Value t156679 = get(t156677, NM(1563), SITE(95369)); const double t156680 = (num(t156679) - num(dt_67649)); set(t156677, NM(1563), Value(t156680), SITE(95370)); t156680; });
}
}
if (((equal(N8_67653, Value(1.0)) && !truthy(get(st6_67654, NM(442), SITE(95371)))) && !truthy(get(get(T6_67656, NM(1520), SITE(95372)), NM(220), SITE(95373))))) {
(void)({ const Value t156681 = self; ({ const Value t156682[] = {dt_67649, s2_67650, v_67651, st6_67654, Value(open11_67660), time_67658}; invoke(t156681, NM(656), SITE(95374), t156682, uint32_t(6)); }); });
} else {
(void)({ const Value t156683 = null; set(self, NM(1254), t156683, SITE(95375)); t156683; });
}
if (((((equal(N8_67653, Value(1.0)) && !truthy(get(st6_67654, NM(442), SITE(95376)))) && !truthy(get(get(T6_67656, NM(1520), SITE(95377)), NM(220), SITE(95378)))) && less(v_67651, Value(3.0), 2)) && less(get(T6_67656, NM(143), SITE(95379)), Value(0.3), 1))) {
{
for (Walk t156684(l_67657); t156684.next();) { Value o_67663 = t156684.now();
if ((less(get(o_67663, NM(370), SITE(95380)), Value(0.0), 0) && !truthy(get(o_67663, NM(757), SITE(95381))))) {
{
double d_67664 = (num(get(o_67663, NM(103), SITE(95382))) - num(s2_67650));
if (((d_67664 > (((-num(({ Value t156685 = get(o_67663, NM(85), SITE(95383)); add(t156685, get(T6_67656, NM(85), SITE(95384))); }))) / 2.0) - 1.0)) && (d_67664 < (40.0 + (num(get(o_67663, NM(296), SITE(95385))) * 3.2))))) {
{
(void)({ const Value t156686 = self; ({ const Value t156687[] = {o_67663, Value((-0.72)), Value(0.5), Value(true)}; invoke(t156686, NM(2222), SITE(95386), t156687, uint32_t(4)); }); });
if ((less(get(o_67663, NM(296), SITE(95387)), Value(6.0), 1) && (d_67664 > 0.0))) {
(void)({ const double t156689 = Jmax(num(({ const Value t156688 = get(o_67663, NM(2153), SITE(95388)); truthy(t156688) ? t156688 : Value(0.0); })), 0.2); set(o_67663, NM(2153), Value(t156689), SITE(95389)); t156689; });
}
}
}
}
}
}
}
}
for (Walk t156690(l_67657); t156690.next();) { Value o_67665 = t156690.now();
if ((((((!truthy(get(o_67665, NM(757), SITE(95390))) && !less(get(o_67665, NM(3007), SITE(95391)), Value(0.0), 1)) && (({ Value t156691 = get(o_67665, NM(3008), SITE(95392)); equal(t156691, ({ 0.0; undefined; })); }) || (less(get(o_67665, NM(3009), SITE(95393)), time_67658, 1) && less(({ const Value t156692 = self; ({ const Value t156693[] = {o_67665}; invoke(t156692, NM(753), SITE(95394), t156693, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_67665, NM(296), SITE(95395)), Value(4.0), 1) || !truthy(get(get(get(T6_67656, NM(4), SITE(95396)), NM(104), SITE(95397)), NM(3010), SITE(95398))))) && less((less(get(o_67665, NM(370), SITE(95403)), Value(0.0), 1) ? get(get(o_67665, NM(780), SITE(95399)), NM(126), SITE(95400)) : get(get(o_67665, NM(780), SITE(95401)), NM(302), SITE(95402))), Value(1.5), 0)) && less(({ const Value t156694 = self; ({ const Value t156695[] = {o_67665}; invoke(t156694, NM(753), SITE(95404), t156695, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t156696 = self; ({ const Value t156697[] = {o_67665, dt_67649, st6_67654, s2_67650, v_67651}; invoke(t156696, NM(3011), SITE(95405), t156697, uint32_t(5)); }); });
}
}
if (((((equal(N8_67653, Value(1.0)) && !truthy(get(st6_67654, NM(442), SITE(95406)))) && !truthy(get(get(T6_67656, NM(1520), SITE(95407)), NM(220), SITE(95408)))) && less(v_67651, Value(3.0), 1)) && (less(get(T6_67656, NM(143), SITE(95409)), Value(0.15), 1) || less(get(T6_67656, NM(809), SITE(95410)), Value(0.3), 1)))) {
(void)({ const Value t156698 = self; ({ const Value t156699[] = {T6_67656, dt_67649, st6_67654, s2_67650, v_67651}; invoke(t156698, NM(3011), SITE(95411), t156699, uint32_t(5)); }); });
}
if (truthy(({ const Value t156701 = ({ const Value t156700 = was_67659; !truthy(t156700) ? t156700 : Value(!truthy(get(self, NM(3004), SITE(95412)))); }); !truthy(t156701) ? t156701 : Value(less(get(was_67659, NM(81), SITE(95413)), Value(0.0), 0)); }))) {
(void)({ const Value t156704 = ((({ const double t156703 = (num(({ const Value t156702 = get(was_67659, NM(12), SITE(95414)); !t156702.none() ? t156702 : Value(0.5); })) - num(dt_67649)); set(was_67659, NM(12), Value(t156703), SITE(95415)); t156703; }) > 0.0) ? was_67659 : null); set(self, NM(3004), t156704, SITE(95416)); t156704; });
}
if (truthy(({ const Value t156709 = get(self, NM(1850), SITE(95417)); !truthy(t156709) ? t156709 : Value((({ const Value t156705 = get(self, NM(1850), SITE(95418)); const Value t156707 = get(t156705, NM(174), SITE(95419)); const double t156708 = (num(t156707) - num(dt_67649)); set(t156705, NM(174), Value(t156708), SITE(95420)); t156708; }) < 0.0)); }))) {
(void)({ const Value t156710 = null; set(self, NM(1850), t156710, SITE(95421)); t156710; });
}
for (Walk t156711(get(self, NM(2251), SITE(95422))); t156711.next();) { const Value t156712 = listOf(t156711.now()); Value o_67666 = element(t156712, 0.0); Value e_67667 = element(t156712, 1.0);
if ((!truthy(({ const Value t156713 = l_67657; ({ const Value t156714[] = {o_67666}; invoke(t156713, NM(443), SITE(95423), t156714, uint32_t(1)); }); })) || ((num(time_67658) - num(get(e_67667, NM(174), SITE(95424)))) > 30.0))) {
(void)({ const Value t156715 = get(self, NM(2251), SITE(95425)); ({ const Value t156716[] = {o_67666}; invoke(t156715, NM(115), SITE(95426), t156716, uint32_t(1)); }); });
}
}
for (Walk t156717(l_67657); t156717.next();) { Value o_67668 = t156717.now();
if (!truthy(get(o_67668, NM(757), SITE(95427)))) {
{
Value z2_67669 = ({ const Value t156718 = get(T6_67656, NM(4), SITE(95428)); ({ const Value t156719[] = {get(o_67668, NM(103), SITE(95429)), get(o_67668, NM(81), SITE(95430)), get(o_67668, NM(370), SITE(95431))}; invoke(t156718, NM(522), SITE(95432), t156719, uint32_t(3)); }); });
(void)({ const Value t156726 = ({ const Value t156720[] = {Value((less(get(o_67668, NM(370), SITE(95437)), Value(0.0), 1) ? ((num(({ const Value t156721 = T6_67656; ({ const Value t156722[] = {get(o_67668, NM(780), SITE(95433))}; invoke(t156721, NM(3012), SITE(95434), t156722, uint32_t(1)); }); })) - num(z2_67669)) + 0.85) : ({ Value t156725 = add(z2_67669, Value(0.85)); (num(t156725) - num(({ const Value t156723 = T6_67656; ({ const Value t156724[] = {get(o_67668, NM(780), SITE(95435))}; invoke(t156723, NM(3013), SITE(95436), t156724, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t156720, uint32_t(3)); }); set(o_67668, NM(1415), t156726, SITE(95438)); t156726; });
}
}
}
Value z_67661 = add(Value(30.0), ({ const Value t156727[] = {q2_67652, get(T6_67656, NM(143), SITE(95439))}; call(G.oursAt_297, undefined, t156727, uint32_t(2)); }));
(void)({ const Value t156735 = (truthy(get(st6_67654, NM(442), SITE(95443))) ? Value((num(({ const Value t156728 = get(st6_67654, NM(1413), SITE(95440)); truthy(t156728) ? t156728 : Value(0.0); })) * 0.9)) : (less(v_67651, Value(2.0), 0) ? Value(0.0) : ({ const Value t156729[] = {Value((({ double t156734 = (num(({ const Value t156730 = T6_67656; ({ const Value t156731[] = {q2_67652}; invoke(t156730, NM(3012), SITE(95441), t156731, uint32_t(1)); }); })) - num(z_67661)); Jmax(t156734, (num(z_67661) - num(({ const Value t156732 = T6_67656; ({ const Value t156733[] = {q2_67652}; invoke(t156732, NM(3013), SITE(95442), t156733, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t156729, uint32_t(3)); }))); set(self, NM(1415), t156735, SITE(95444)); t156735; });
(void)({ const double t156741 = ((less(get(self, NM(1415), SITE(95447)), Value(0.0), 1) && !truthy(get(st6_67654, NM(442), SITE(95448)))) ? (({ double t156740 = (num(({ const Value t156736 = T6_67656; ({ const Value t156737[] = {q2_67652}; invoke(t156736, NM(3012), SITE(95445), t156737, uint32_t(1)); }); })) - num(z_67661)); Jmax(Jmax(0.0, t156740), (num(z_67661) - num(({ const Value t156738 = T6_67656; ({ const Value t156739[] = {q2_67652}; invoke(t156738, NM(3013), SITE(95446), t156739, uint32_t(1)); }); })))); }) + 0.85) : 0.0); set(self, NM(64), Value(t156741), SITE(95449)); t156741; });
return undefined;
}
// function 52440
Value w10548(const Call& c) { (void)c;     Value i_67724 = c[0]; 
return Value(((equal(get(i_67724, NM(83), SITE(95580)), TX(54)) || equal(get(i_67724, NM(83), SITE(95581)), TX(55))) || equal(get(i_67724, NM(83), SITE(95582)), TX(369))));
}
// horn 52577
Value w10559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67787 = c[0]; Value E2_67788 = c[1]; Value tm_67789 = c[2]; Value st6_67790 = c[3]; 
Value T6_67791 = get(self, NM(807), SITE(95740));
if (truthy(({ const bool t157024 = (equal(E2_67788, T6_67791) || !equal(M7_67787, T6_67791)); t157024 ? Value(t157024) : get(st6_67790, NM(442), SITE(95741)); }))) {
return undefined;
}
Value e_67792 = ({ const Value t157025 = get(self, NM(2251), SITE(95742)); ({ const Value t157026[] = {E2_67788}; invoke(t157025, NM(75), SITE(95743), t157026, uint32_t(1)); }); });
if (!truthy(e_67792)) {
(void)({ const Value t157027 = get(self, NM(2251), SITE(95744)); ({ const Value t157028[] = {E2_67788, (e_67792 = made(SHAPE(1642), {get(T6_67791, NM(507), SITE(95745)), Value(0.0)}))}; invoke(t157027, NM(76), SITE(95746), t157028, uint32_t(2)); }); });
}
if (((less(tm_67789, Value(1.55), 0) && !truthy(get(e_67792, NM(2253), SITE(95747)))) && less(get(T6_67791, NM(143), SITE(95748)), Value(0.3), 1))) {
{
(void)({ const double t157029 = 1.0; set(e_67792, NM(2253), Value(t157029), SITE(95749)); t157029; });
bool sc_67793 = equal(({ Value t157031; t157031 = ({ const Value t157032 = get(self, NM(1254), SITE(95750)); if (t157032.none()) goto L157030; get(t157032, NM(171), SITE(95751)); }); L157030: t157031; }), E2_67788);
if (((sc_67793 || less(({ const Value t157033 = self; invoke(t157033, NM(1391), SITE(95752), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t157035 = get(T6_67791, NM(507), SITE(95753)); less(t157035, ({ const Value t157034 = get(self, NM(2595), SITE(95754)); truthy(t157034) ? t157034 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t157036 = get(T6_67791, NM(1454), SITE(95755)); ({ const Value t157037[] = {E2_67788, ({ const Value t157038 = get(T6_67791, NM(1454), SITE(95756)); ({ const Value t157039[] = {Value((sc_67793 ? 2.0 : 1.0))}; invoke(t157038, NM(1445), SITE(95757), t157039, uint32_t(1)); }); }), TX(5328)}; invoke(t157036, NM(2965), SITE(95758), t157037, uint32_t(3)); }); });
(void)({ const Value t157040 = add(get(T6_67791, NM(507), SITE(95759)), Value(2.0)); set(self, NM(2595), t157040, SITE(95760)); t157040; });
if (less(({ const Value t157041 = self; invoke(t157041, NM(1391), SITE(95761), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t157042 = get(get(T6_67791, NM(1454), SITE(95762)), NM(2177), SITE(95763)); ({ const Value t157043[] = {made(SHAPE(1623), {E2_67788, Value((Jmax(0.2, num(tm_67789)) + 0.45)), Value(function(w10560, "do", 1, {T6_67791}, 2))})}; invoke(t157042, NM(2), SITE(95764), t157043, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// halt 53442
Value w10642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68253 = get(self, NM(807), SITE(96738)); double v_68254 = Jmax(0.0, num(get(T6_68253, NM(296), SITE(96739))));
if (truthy(({ const Value t158048 = ({ const Value t158047 = get(self, NM(459), SITE(96740)); truthy(t158047) ? t158047 : Value(!truthy(get(self, NM(220), SITE(96741)))); }); truthy(t158048) ? t158048 : Value(!less(get(T6_68253, NM(143), SITE(96742)), Value(0.0), 1)); }))) {
return null;
}
Value E2_68255 = ({ const Value t158049 = self; ({ const Value t158050[] = {get(T6_68253, NM(103), SITE(96743)), Value((12.0 + (v_68254 * 6.2)))}; invoke(t158049, NM(101), SITE(96744), t158050, uint32_t(2)); }); });
if (!truthy(E2_68255)) {
return null;
}
double m3_68256 = (({ Value t158051 = get(E2_68255, NM(64), SITE(96745)); (num(t158051) / G.LANE_288); }) + 0.1); double turn8_68257 = Jmax(10.0, (1.5 + (9.5 * m3_68256)));
if ((((!truthy(get(self, NM(3028), SITE(96746))) && !truthy(get(self, NM(2655), SITE(96747)))) && less(get(E2_68255, NM(473), SITE(96748)), Value(4.0), 1)) && ((v_68254 * ((m3_68256 / Jmax(0.2, Jmin(0.95, (v_68254 * 0.11)))) + 1.2)) < (num(add(get(E2_68255, NM(473), SITE(96749)), Value(10.0))) - turn8_68257)))) {
return null;
}
return made(SHAPE(1660), {Value(Jmax(1.1, (num(get(E2_68255, NM(473), SITE(96750))) - turn8_68257))), Value(0.0), get(E2_68255, NM(603), SITE(96751))});
}
// function 53945
Value w10678(const Call& c) { (void)c;   const Value o_68487 = c.fn->held_()[0]; const Value a2_68492 = c.fn->held_()[1]; const Value z_68493 = c.fn->held_()[2]; const Value h4_68491 = c.fn->held_()[3];  Value e2_68500 = c[0]; 
return Value(((({ Value t158813 = get(get(e2_68500, NM(780), SITE(97525)), NM(370), SITE(97526)); !equal(t158813, get(o_68487, NM(370), SITE(97527))); }) && !(({ double t158814 = (Jmin(num(a2_68492), num(z_68493)) - num(h4_68491)); less(Value(t158814), add(get(e2_68500, NM(129), SITE(97528)), Value(0.05)), 1); }) || ({ Value t158815 = add(Value(Jmax(num(a2_68492), num(z_68493))), h4_68491); less(t158815, Value((num(get(e2_68500, NM(60), SITE(97529))) - 0.05)), 0); }))) && !(({ double t158816 = (num(a2_68492) - num(h4_68491)); less(Value(t158816), get(e2_68500, NM(129), SITE(97530)), 1); }) || ({ Value t158817 = add(a2_68492, h4_68491); less(t158817, get(e2_68500, NM(60), SITE(97531)), 0); }))));
}
// step 54363
Value w10704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68694 = c[0]; Value dt_68695 = c[1]; Value lead_68696 = c[2]; Value who3_68697 = c[3]; Value want_68698 = c[4]; 
Value T6_68699 = get(self, NM(807), SITE(98210));
Value c2_68700 = get(o_68694, NM(15), SITE(98211));
if (truthy(c2_68700)) {
{
Value e_68701 = ({ const Value t159424 = self; ({ const Value t159425[] = {c2_68700, get(o_68694, NM(370), SITE(98212))}; invoke(t159424, NM(1294), SITE(98213), t159425, uint32_t(2)); }); });
if (truthy(({ const Value t159435 = ({ const Value t159433 = ({ const Value t159431 = ({ const bool t159430 = !truthy(({ const Value t159426 = get(T6_68699, NM(117), SITE(98214)); ({ const Value t159427[] = {c2_68700}; invoke(t159426, NM(443), SITE(98215), t159427, uint32_t(1)); }); })); t159430 ? Value(t159430) : ({ const Value t159428 = self; ({ const Value t159429[] = {o_68694, e_68701, Value((2.5 + (num(get(e_68701, NM(296), SITE(98216))) * 0.4)))}; invoke(t159428, NM(3034), SITE(98217), t159429, uint32_t(3)); }); }); }); truthy(t159431) ? t159431 : Value((less(get(get(o_68694, NM(780), SITE(98218)), NM(126), SITE(98219)), Value(1.5), 1) && less(get(o_68694, NM(370), SITE(98220)), Value(0.0), 1))); }); truthy(t159433) ? t159433 : Value(({ Value t159432 = get(o_68694, NM(3008), SITE(98221)); !equal(t159432, ({ 0.0; undefined; })); })); }); truthy(t159435) ? t159435 : Value(({ Value t159434 = get(T6_68699, NM(507), SITE(98222)); less(t159434, get(o_68694, NM(1177), SITE(98223)), 1); })); }))) {
(void)(c2_68700 = null);
} else {
if (truthy(({ const Value t159436 = self; ({ const Value t159437[] = {o_68694, c2_68700}; invoke(t159436, NM(2200), SITE(98224), t159437, uint32_t(2)); }); }))) {
{
(void)(c2_68700 = null);
(void)({ const Value t159438 = add(get(T6_68699, NM(507), SITE(98225)), Value(1.0)); set(o_68694, NM(3076), t159438, SITE(98226)); t159438; });
({ const Value t159439 = get(self, NM(1973), SITE(98227)); const Value t159441 = get(t159439, NM(2162), SITE(98228)); const double t159442 = (num(t159441) + 1.0); set(t159439, NM(2162), Value(t159442), SITE(98229)); t159442; });
}
}
}
if (!truthy(c2_68700)) {
{
(void)({ const Value t159443 = ({ 0.0; undefined; }); set(o_68694, NM(15), t159443, SITE(98230)); t159443; });
return null;
}
}
return ({ const Value t159446 = ({ const Value t159444 = self; ({ const Value t159445[] = {o_68694, c2_68700}; invoke(t159444, NM(271), SITE(98231), t159445, uint32_t(2)); }); }); set(o_68694, NM(432), t159446, SITE(98232)); t159446; });
}
}
if (truthy(({ const Value t159461 = ({ const Value t159459 = ({ const Value t159458 = ({ const Value t159456 = ({ const Value t159455 = ({ const Value t159453 = ({ const Value t159451 = ({ const bool t159450 = ((((!truthy(who3_68697) || equal(who3_68697, T6_68699)) || !truthy(({ const Value t159447[] = {who3_68697}; call(G.slow_1778, undefined, t159447, uint32_t(1)); }))) || ({ Value t159448 = get(who3_68697, NM(370), SITE(98233)); !equal(t159448, get(o_68694, NM(370), SITE(98234))); })) || less(lead_68696, Value((9.0 + (num(get(o_68694, NM(296), SITE(98235))) * 2.0))), 1)); t159450 ? Value(t159450) : ({ const Value t159449[] = {o_68694}; call(G.slow_1778, undefined, t159449, uint32_t(1)); }); }); truthy(t159451) ? t159451 : get(o_68694, NM(753), SITE(98236)); }); truthy(t159453) ? t159453 : Value(({ Value t159452 = get(o_68694, NM(2222), SITE(98237)); !equal(t159452, ({ 0.0; undefined; })); })); }); truthy(t159455) ? t159455 : Value(({ Value t159454 = get(o_68694, NM(3008), SITE(98238)); !equal(t159454, ({ 0.0; undefined; })); })); }); truthy(t159456) ? t159456 : get(o_68694, NM(1144), SITE(98239)); }); truthy(t159458) ? t159458 : Value(({ Value t159457 = get(o_68694, NM(2707), SITE(98240)); !equal(t159457, ({ 0.0; undefined; })); })); }); truthy(t159459) ? t159459 : Value(less(get(o_68694, NM(2467), SITE(98241)), Value(0.0), 1)); }); truthy(t159461) ? t159461 : Value(({ Value t159460 = get(o_68694, NM(3076), SITE(98242)); less(t159460, get(T6_68699, NM(507), SITE(98243)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t159462 = self; ({ const Value t159463[] = {o_68694, who3_68697, lead_68696, Value(({ double t159470 = (truthy(get(o_68694, NM(850), SITE(98244))) ? 0.9 : 1.6); Jmin(t159470, (0.8 * ({ Value t159469 = ({ const Value t159464[] = {o_68694}; call(G.drive_1725, undefined, t159464, uint32_t(1)); }); (num(t159469) - ({ double t159468 = ({ double t159467 = G.G4_1777; (t159467 * num(get(({ const Value t159465 = get(T6_68699, NM(762), SITE(98245)); ({ const Value t159466[] = {get(o_68694, NM(103), SITE(98246))}; invoke(t159465, NM(81), SITE(98247), t159466, uint32_t(1)); }); }), NM(648), SITE(98248)))); }); (t159468 * num(get(o_68694, NM(370), SITE(98249)))); })); }))); })), want_68698}; invoke(t159462, NM(1314), SITE(98250), t159463, uint32_t(5)); }); }))) {
{
(void)({ const Value t159471 = add(get(T6_68699, NM(507), SITE(98251)), Value(0.3)); set(o_68694, NM(3076), t159471, SITE(98252)); t159471; });
return null;
}
}
(void)({ const Value t159472 = who3_68697; set(o_68694, NM(15), t159472, SITE(98253)); t159472; });
(void)({ const Value t159473 = add(get(T6_68699, NM(507), SITE(98254)), Value(25.0)); set(o_68694, NM(1177), t159473, SITE(98255)); t159473; });
({ const Value t159474 = get(self, NM(1973), SITE(98256)); const Value t159476 = get(t159474, NM(3075), SITE(98257)); const double t159477 = (num(t159476) + 1.0); set(t159474, NM(3075), Value(t159477), SITE(98258)); t159477; });
return ({ const Value t159480 = ({ const Value t159478 = self; ({ const Value t159479[] = {o_68694, who3_68697}; invoke(t159478, NM(271), SITE(98259), t159479, uint32_t(2)); }); }); set(o_68694, NM(432), t159480, SITE(98260)); t159480; });
}
// fresh 54439
Value w10708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t159527 = G.GONE_1784; set(self, NM(12), Value(t159527), SITE(98299)); t159527; });
(void)({ const Value t159528 = null; set(self, NM(8), t159528, SITE(98300)); t159528; });
(void)({ const double t159529 = 0.0; set(self, NM(125), Value(t159529), SITE(98301)); t159529; });
(void)({ const bool t159530 = false; set(self, NM(1163), Value(t159530), SITE(98302)); t159530; });
return undefined;
}
// mid2 57171
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70033 = c[0]; Value b_70034 = c[1]; Value u_70035 = c[2]; 
return listed({({ const Value t163169[] = {element(a2_70033, 0.0), element(b_70034, 0.0), u_70035}; call(G.mix6_1896, undefined, t163169, uint32_t(3)); }), ({ const Value t163170[] = {element(a2_70033, 1.0), element(b_70034, 1.0), u_70035}; call(G.mix6_1896, undefined, t163170, uint32_t(3)); })});
}
// glow 62922
Value w11267(const Call& c) { (void)c;   const Value css12_70984 = c.fn->held_()[0]; const Value L5_70986 = c.fn->held_()[1];  Value t165467 = c[0]; if (t165467.undef()) t165467 = Value(1.0); Value al_70990 = t165467; 
return ({ const Value t165468[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L5_70986, NM(65), SITE(103085))))) * num(al_70990)))}; call(css12_70984, undefined, t165468, uint32_t(2)); });
}
// rear 63487
Value w11323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71239 = c[0]; Value i_71240 = c[1]; Value m3_71241 = c[2]; 
double x_71242 = ({ Value t166446 = get(g_71239, NM(103), SITE(104009)); (num(t166446) - (({ double t166445 = std::cos(num(get(g_71239, NM(858), SITE(104010)))); (t166445 * num(add(get(g_71239, NM(85), SITE(104011)), m3_71241))); }) / 2.0)); }); Value y_71243 = ({ const Value t166447[] = {Value((x_71242 - num(get(i_71240, NM(103), SITE(104012))))), Value(({ Value t166449 = get(g_71239, NM(442), SITE(104013)); (num(t166449) - (({ double t166448 = std::sin(num(get(g_71239, NM(858), SITE(104014)))); (t166448 * num(add(get(g_71239, NM(85), SITE(104015)), m3_71241))); }) / 2.0)); }))}; call(G.lat_2030, undefined, t166447, uint32_t(2)); });
return ({ const Value t166450[] = {Value(x_71242), y_71243, m3_71241, ({ const Value t166451[] = {g_71239}; call(G.width_2037, undefined, t166451, uint32_t(1)); }), get(g_71239, NM(858), SITE(104016))}; call(G.box8_2038, undefined, t166450, uint32_t(5)); });
}
// function 69039
static Sleeper g11497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71741 = c[0]; 
Value a2_71742 = ({ const Value t169325 = S44_71741; ({ const Value t169326[] = {TX(1134), ({ const Value t169327 = S44_71741; ({ const Value t169328[] = {TX(13), TX(9)}; invoke(t169327, NM(1137), SITE(106096), t169328, uint32_t(2)); }); })}; invoke(t169325, NM(1138), SITE(106097), t169326, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169329 = a2_71742; ({ const Value t169330[] = {Value((num(get(get(S44_71741, NM(1145), SITE(106098)), NM(1083), SITE(106099))) - 1.4)), get(G.Z_2173, NM(568), SITE(106100)), made(SHAPE(282), {Value(true)})}; invoke(t169329, NM(1136), SITE(106101), t169330, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169331 = a2_71742; ({ const Value t169332[] = {TX(1157), ({ const Value t169333 = S44_71741; ({ const Value t169334[] = {Value(2.0), Value(5.0)}; invoke(t169333, NM(126), SITE(106102), t169334, uint32_t(2)); }); })}; invoke(t169331, NM(1140), SITE(106103), t169332, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169335 = a2_71742; ({ const Value t169336[] = {({ const Value t169337 = S44_71741; ({ const Value t169338[] = {Value(18.0), Value(40.0)}; invoke(t169337, NM(126), SITE(106104), t169338, uint32_t(2)); }); }), made(SHAPE(1771), {Value(true), Value(true)})}; invoke(t169335, NM(606), SITE(106105), t169336, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169339 = a2_71742; ({ const Value t169340[] = {TX(1181), Value(3.0)}; invoke(t169339, NM(1140), SITE(106106), t169340, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169341 = a2_71742; ({ const Value t169342[] = {TX(636), Value(1.0)}; invoke(t169341, NM(1140), SITE(106107), t169342, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169343 = a2_71742; ({ const Value t169344[] = {Value(0.0), made(SHAPE(271), {Value(1.0)})}; invoke(t169343, NM(143), SITE(106108), t169344, uint32_t(2)); }); })});
co_return undefined;
}
Value w11497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 70020
Value w11528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_71890 = c[0]; Value play_71891 = c[1]; Value spot7_71892 = c[2]; 
(void)({ const Value t169757 = life_71890; set(self, NM(1093), t169757, SITE(106470)); t169757; });
(void)({ const Value t169758 = play_71891; set(self, NM(1112), t169758, SITE(106471)); t169758; });
(void)({ const Value t169759 = spot7_71892; set(self, NM(1054), t169759, SITE(106472)); t169759; });
(void)({ const Value t169764 = ({ const Value t169763 = ({ Value t169761; t169761 = ({ const Value t169762 = spot7_71892; if (t169762.none()) goto L169760; get(t169762, NM(7), SITE(106473)); }); L169760: t169761; }); !t169763.none() ? t169763 : Value(0.0); }); set(self, NM(7), t169764, SITE(106474)); t169764; });
(void)({ const Value t169769 = ({ const Value t169768 = ({ Value t169766; t169766 = ({ const Value t169767 = spot7_71892; if (t169767.none()) goto L169765; get(t169767, NM(522), SITE(106475)); }); L169765: t169766; }); !t169768.none() ? t169768 : get(G.Z2_2218, NM(784), SITE(106476)); }); set(self, NM(522), t169769, SITE(106477)); t169769; });
(void)({ const Value t169770 = Value(array()); set(self, NM(117), t169770, SITE(106478)); t169770; });
(void)({ const Value t169771 = Value(array()); set(self, NM(1623), t169771, SITE(106479)); t169771; });
(void)({ const double t169772 = 0.0; set(self, NM(174), Value(t169772), SITE(106480)); t169772; });
(void)({ const Value t169773 = Value(array()); set(self, NM(1516), t169773, SITE(106481)); t169773; });
return self;
}
// function 70654
Value w11633(const Call& c) { Globals& G = *now_; (void)c;   const Value x_72182 = c.fn->held_()[0]; const Value h4_72186 = c.fn->held_()[1]; const Value z_72183 = c.fn->held_()[2];  Value s2_72187 = c[0]; 
return Value(((!equal(get(s2_72187, NM(91), SITE(107464)), TX(1781)) && ({ Value t170804 = ({ const Value t170803[] = {Value((num(get(s2_72187, NM(7), SITE(107465))) - num(x_72182)))}; call(G.abs8_2212, undefined, t170803, uint32_t(1)); }); less(t170804, add(get(s2_72187, NM(4), SITE(107466)), h4_72186), 0); })) && ({ Value t170806 = ({ const Value t170805[] = {Value((num(get(s2_72187, NM(522), SITE(107467))) - num(z_72183)))}; call(G.abs8_2212, undefined, t170805, uint32_t(1)); }); less(t170806, add(get(s2_72187, NM(473), SITE(107468)), Value(0.22)), 0); })));
}
// function 70769
Value w11654(const Call& c) { (void)c;     Value a2_72292 = c[0]; 
return ({ const Value t171021 = ({ const Value t171020 = get(a2_72292, NM(638), SITE(107640)); !truthy(t171020) ? t171020 : Value(!truthy(get(a2_72292, NM(1167), SITE(107641)))); }); !truthy(t171021) ? t171021 : Value(!truthy(get(a2_72292, NM(1144), SITE(107642)))); });
}
// packet 70933
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72383 = c[0]; Value a2_72384 = c[1]; Value x_72385 = c[2]; Value y_72386 = c[3]; Value m3_72387 = c[4]; Value t_72388 = c[5]; Value line10_72389 = c[6]; 
Value P15_72390 = ({ const Value t171209[] = {K2_72383, a2_72384, x_72385, y_72386, m3_72387, line10_72389}; call(G.pen2_2234, undefined, t171209, uint32_t(6)); });
(void)({ const Value t171210 = P15_72390; ({ const Value t171211[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t171212[] = {({ const Value t171213 = get(a2_72384, NM(792), SITE(107794)); truthy(t171213) ? t171213 : TX(1724); })}; call(t_72388, undefined, t171212, uint32_t(1)); })}; invoke(t171210, NM(488), SITE(107795), t171211, uint32_t(5)); }); });
(void)({ const Value t171214 = P15_72390; ({ const Value t171215[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t171216[] = {TX(801)}; call(t_72388, undefined, t171216, uint32_t(1)); }), Value(false)}; invoke(t171214, NM(488), SITE(107796), t171215, uint32_t(6)); }); });
(void)({ const Value t171217 = P15_72390; ({ const Value t171218[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t171219[] = {TX(801)}; call(t_72388, undefined, t171219, uint32_t(1)); }), Value(0.014)}; invoke(t171217, NM(49), SITE(107797), t171218, uint32_t(3)); }); });
return undefined;
}
// bucket 71076
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72632 = c[0]; Value a2_72633 = c[1]; Value x_72634 = c[2]; Value y_72635 = c[3]; Value m3_72636 = c[4]; Value t_72637 = c[5]; Value line10_72638 = c[6]; 
return ({ const Value t171481 = ({ const Value t171480[] = {K2_72632, a2_72633, x_72634, y_72635, m3_72636, line10_72638}; call(G.pen2_2234, undefined, t171480, uint32_t(6)); }); ({ const Value t171482[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t171483[] = {({ const Value t171484 = get(a2_72633, NM(792), SITE(107898)); truthy(t171484) ? t171484 : TX(826); })}; call(t_72637, undefined, t171483, uint32_t(1)); })}; invoke(t171481, NM(509), SITE(107899), t171482, uint32_t(2)); }); });
}
// blown 72875
Value w11804(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7605;
}
// kept 74328
Value w11968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73934 = c[0]; 
Value q2_73935 = ({ const Value t173985 = get(self, NM(1317), SITE(109262)); ({ const Value t173986[] = {id_73934}; invoke(t173985, NM(75), SITE(109263), t173986, uint32_t(1)); }); });
return (truthy(({ const Value t173988 = q2_73935; !truthy(t173988) ? t173988 : Value(({ Value t173987 = get(q2_73935, NM(126), SITE(109264)); less(t173987, Value((num(get(self, NM(610), SITE(109265))) - 1.0)), 3); })); })) ? q2_73935 : null);
}
// great_ 74350
Value w11971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73944 = c[0]; Value kind3_73945 = c[1]; Value want_73946 = c[2]; Value in__73947 = c[3]; Value swift_73948 = c[4]; Value may_73949 = c[5]; Value t174012 = c[6]; if (t174012.undef()) t174012 = Value(false); Value kin5_73950 = t174012; 
Value T6_73951 = element(({ Value t174013 = G.PACE2_2350; element(t174013, (truthy(swift_73948) ? TX(760) : TX(5064))); }), kind3_73945); bool yes_73952 = less(want_73946, Value(((less(get(q2_73944, NM(296), SITE(109289)), Value(0.0), 1) && !truthy(get(q2_73944, NM(1306), SITE(109290)))) ? 0.08 : 0.2)), 1);
if (truthy(({ const Value t174018 = ({ const Value t174016 = get(self, NM(460), SITE(109291)); truthy(t174016) ? t174016 : Value((!truthy(in__73947) && !truthy(({ const Value t174015 = ({ const Value t174014 = kin5_73950; !truthy(t174014) ? t174014 : Value(less(get(q2_73944, NM(296), SITE(109292)), Value(0.0), 1)); }); !truthy(t174015) ? t174015 : Value(!yes_73952); })))); }); truthy(t174018) ? t174018 : ({ const bool t174017 = less(get(q2_73944, NM(296), SITE(109293)), Value(0.0), 0); !t174017 ? Value(t174017) : get(self, NM(3043), SITE(109294)); }); }))) {
{
(void)({ const double t174019 = (yes_73952 ? 1.0 : 0.0); set(q2_73944, NM(296), Value(t174019), SITE(109295)); t174019; });
(void)({ const double t174020 = 1.0; set(q2_73944, NM(116), Value(t174020), SITE(109296)); t174020; });
(void)({ const bool t174021 = false; set(q2_73944, NM(1306), Value(t174021), SITE(109297)); t174021; });
if (!yes_73952) {
(void)({ const double t174022 = 0.0; set(q2_73944, NM(442), Value(t174022), SITE(109298)); t174022; });
}
return Value(false);
}
}
if (less(get(q2_73944, NM(296), SITE(109299)), Value(0.0), 0)) {
(void)({ const double t174023 = 0.0; set(q2_73944, NM(296), Value(t174023), SITE(109300)); t174023; });
}
if (equal(get(q2_73944, NM(296), SITE(109301)), Value(0.0))) {
{
if (!yes_73952) {
return Value(false);
}
if (!truthy(may_73949)) {
return Value(true);
}
(void)({ const double t174024 = 0.0001; set(q2_73944, NM(296), Value(t174024), SITE(109302)); t174024; });
(void)({ const double t174025 = 1.0; set(q2_73944, NM(116), Value(t174025), SITE(109303)); t174025; });
(void)({ const bool t174026 = false; set(q2_73944, NM(1306), Value(t174026), SITE(109304)); t174026; });
}
}
if (!yes_73952) {
(void)({ const bool t174027 = true; set(q2_73944, NM(1306), Value(t174027), SITE(109305)); t174027; });
} else {
if (truthy(({ const Value t174028 = get(q2_73944, NM(1306), SITE(109306)); !truthy(t174028) ? t174028 : Value(less(get(q2_73944, NM(116), SITE(109307)), Value(0.85), 1)); }))) {
(void)({ const bool t174029 = false; set(q2_73944, NM(1306), Value(t174029), SITE(109308)); t174029; });
}
}
if (truthy(get(q2_73944, NM(1306), SITE(109309)))) {
{
(void)({ const Value t174030 = q2_73944; const Value t174032 = get(t174030, NM(116), SITE(109310)); const double t174033 = (num(t174032) - ({ Value t174034 = get(self, NM(1315), SITE(109311)); (num(t174034) / num(element(T6_73951, 1.0))); })); set(t174030, NM(116), Value(t174033), SITE(109312)); t174033; });
if (less(get(q2_73944, NM(116), SITE(109313)), Value(0.0), 2)) {
{
(void)({ const double t174035 = 0.0; set(q2_73944, NM(296), Value(t174035), SITE(109314)); t174035; });
(void)({ const double t174036 = 1.0; set(q2_73944, NM(116), Value(t174036), SITE(109315)); t174036; });
(void)({ const bool t174037 = false; set(q2_73944, NM(1306), Value(t174037), SITE(109316)); t174037; });
(void)({ const double t174038 = 0.0; set(q2_73944, NM(442), Value(t174038), SITE(109317)); t174038; });
}
}
}
} else {
{
(void)({ const double t174041 = Jmin(1.0, num(({ Value t174040 = get(q2_73944, NM(296), SITE(109318)); add(t174040, Value(({ Value t174039 = get(self, NM(1315), SITE(109319)); (num(t174039) / num(element(T6_73951, 0.0))); }))); }))); set(q2_73944, NM(296), Value(t174041), SITE(109320)); t174041; });
(void)({ const double t174044 = Jmin(1.0, num(({ Value t174043 = get(q2_73944, NM(116), SITE(109321)); add(t174043, Value(({ Value t174042 = get(self, NM(1315), SITE(109322)); (num(t174042) / num(element(T6_73951, 1.0))); }))); }))); set(q2_73944, NM(116), Value(t174044), SITE(109323)); t174044; });
}
}
return Value(false);
}
// function 75659
Value w12028(const Call& c) { (void)c;     Value q2_74260 = c[0]; 
return Value((equal(get(q2_74260, NM(152), SITE(110629)), Value(0.0)) && !truthy(get(q2_74260, NM(452), SITE(110630)))));
}
// puddles 77260
Value w12168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75066 = c[0]; Value R6_75067 = c[1]; 
const Value t177542 = K2_75066; needObject(t177542); Value c2_75068 = get(t177542, NM(186), SITE(112411)); Value css12_75069 = get(t177542, NM(479), SITE(112412)); Value mixc18_75070 = get(t177542, NM(480), SITE(112413)); Value L5_75071 = get(t177542, NM(207), SITE(112414)); Value here3_75072 = get(t177542, NM(504), SITE(112415)); Value PX_75073 = get(t177542, NM(523), SITE(112416)); Value PY_75074 = get(t177542, NM(524), SITE(112417)); Value world_75075 = get(t177542, NM(515), SITE(112418)); Value f3_75076 = get(t177542, NM(116), SITE(112419)); Value dz_75077 = get(t177542, NM(517), SITE(112420)); Value WHITE36_75078 = get(t177542, NM(1234), SITE(112421)); Value smear_75079 = get(t177542, NM(618), SITE(112422)); Value time_75080 = get(t177542, NM(507), SITE(112423)); Value W9_75081 = get(self, NM(1008), SITE(112424)); Value g_75082 = get(W9_75081, NM(611), SITE(112425));
Value l_75083 = ({ const Value t177543 = W9_75081; ({ const Value t177544[] = {Value((num(get(K2_75066, NM(613), SITE(112426))) - 6.0)), add(get(K2_75066, NM(614), SITE(112427)), Value(6.0))}; invoke(t177543, NM(1978), SITE(112428), t177544, uint32_t(2)); }); });
if ((less(get(g_75082, NM(769), SITE(112429)), Value(0.6), 0) || less(get(here3_75072, NM(1393), SITE(112430)), Value(0.7), 1))) {
return undefined;
}
Value sky3_75084 = ({ const Value t177545[] = {({ const Value t177546[] = {get(L5_75071, NM(506), SITE(112431)), get(L5_75071, NM(13), SITE(112432)), Value(0.25)}; call(mixc18_75070, undefined, t177546, uint32_t(3)); }), WHITE36_75078, Value((0.22 * num(get(L5_75071, NM(502), SITE(112433)))))}; call(mixc18_75070, undefined, t177545, uint32_t(3)); }); double i0_75085 = (std::floor((num(get(K2_75066, NM(613), SITE(112434))) / 26.0)) - 1.0); double i1_75086 = std::ceil((num(get(K2_75066, NM(614), SITE(112435))) / 26.0)); Value rim4_75087 = Value(array()); Value fill_75088 = Value(array()); Value land2_75089 = Value(array());
{ double i_75092 = i0_75085;
for (; (i_75092 <= i1_75086); (i_75092 = (i_75092 + 1.0))) {
{
double a2_75093 = ({ double t177549 = (i_75092 * 26.0); (t177549 + (20.0 * num(({ const Value t177548[] = {get(world_75075, NM(516), SITE(112436)), Value(2102.0), Value(i_75092)}; call(G.hash_268, undefined, t177548, uint32_t(3)); })))); });
if (less(get(g_75082, NM(769), SITE(112437)), Value(5.0), 1)) {
for (Walk t177550(listed({Value(0.0), Value(1.0)})); t177550.next();) { Value e_75094 = t177550.now();
{
double Z7_75095 = (38.0 + (46.0 * num(({ const Value t177551[] = {get(world_75075, NM(516), SITE(112438)), add(Value(2105.0), e_75094), Value(i_75092)}; call(G.hash_268, undefined, t177551, uint32_t(3)); })))); double X_75096 = (a2_75093 + (40.0 * num(({ const Value t177552[] = {get(world_75075, NM(516), SITE(112439)), add(Value(2107.0), e_75094), Value(i_75092)}; call(G.hash_268, undefined, t177552, uint32_t(3)); })))); double M7_75097 = (num(f3_75076) / num(add(Value(Z7_75095), dz_75077))); Value xx_75098 = ({ const Value t177553[] = {Value(X_75096), Value(Z7_75095)}; call(PX_75073, undefined, t177553, uint32_t(2)); }); Value yy_75099 = ((Z7_75095 < 52.0) ? add(({ const Value t177554[] = {({ const Value t177555 = world_75075; ({ const Value t177556[] = {Value(X_75096)}; invoke(t177555, NM(42), SITE(112440), t177556, uint32_t(1)); }); }), Value(Z7_75095)}; call(PY_75074, undefined, t177554, uint32_t(2)); }), Value(1.0)) : add(({ const Value t177557[] = {({ const Value t177558 = get(K2_75066, NM(104), SITE(112441)); ({ const Value t177559[] = {Value(X_75096), Value(Z7_75095)}; invoke(t177558, NM(81), SITE(112442), t177559, uint32_t(2)); }); }), Value(Z7_75095)}; call(PY_75074, undefined, t177557, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z7_75095), add(get(R6_75067, NM(1601), SITE(112443)), Value(2.0)), 1)) {
(void)({ const Value t177560 = land2_75089; ({ const Value t177561[] = {listed({xx_75098, yy_75099, Value(({ double t177564 = ((2.0 + (6.0 * num(({ const Value t177562[] = {get(world_75075, NM(516), SITE(112444)), Value(2109.0), Value(i_75092)}; call(G.hash_268, undefined, t177562, uint32_t(3)); })))) * M7_75097); (t177564 * num(({ const Value t177563[] = {get(g_75082, NM(769), SITE(112445)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t177563, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_75097) * M7_75097) / 14.0) * 0.1))), Value(0.0)})}; invoke(t177560, NM(2), SITE(112446), t177561, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t177565(l_75083); t177565.next();) { Value o_75100 = t177565.now();
{ double j_75101 = 0.0;
for (; (j_75101 < 16.0); (void)(j_75101 = (j_75101 + 4.0))) {
{
Value bx4_75102 = ({ Value t177567 = get(o_75100, NM(129), SITE(112447)); element(t177567, j_75101); }); Value by3_75103 = ({ Value t177568 = get(o_75100, NM(129), SITE(112448)); element(t177568, (j_75101 + 1.0)); }); Value rx_75104 = ({ Value t177569 = get(o_75100, NM(129), SITE(112449)); element(t177569, (j_75101 + 2.0)); }); Value ry_75105 = ({ Value t177570 = get(o_75100, NM(129), SITE(112450)); element(t177570, (j_75101 + 3.0)); }); double z_75106 = (({ double t177571 = G.OURS_289; (t177571 - num(get(o_75100, NM(7), SITE(112451)))); }) - num(bx4_75102)); double m3_75107 = (num(f3_75076) / num(add(Value(z_75106), dz_75077))); double a2_75108 = (num(add(get(o_75100, NM(103), SITE(112452)), by3_75103)) - num(ry_75105)); Value b_75109 = add(add(get(o_75100, NM(103), SITE(112453)), by3_75103), ry_75105); Value h4_75110 = ({ const Value t177572 = world_75075; ({ const Value t177573[] = {add(get(o_75100, NM(103), SITE(112454)), by3_75103)}; invoke(t177572, NM(42), SITE(112455), t177573, uint32_t(1)); }); });
if ((less(b_75109, get(K2_75066, NM(613), SITE(112456)), 0) || less(Value(a2_75108), get(K2_75066, NM(614), SITE(112457)), 1))) {
continue;
}
(void)({ const Value t177574 = fill_75088; ({ const Value t177575[] = {listed({({ const Value t177576[] = {add(get(o_75100, NM(103), SITE(112458)), by3_75103), Value(z_75106)}; call(PX_75073, undefined, t177576, uint32_t(2)); }), ({ const Value t177577[] = {h4_75110, Value(z_75106)}; call(PY_75074, undefined, t177577, uint32_t(2)); }), Value((num(ry_75105) * m3_75107)), Value(({ double t177581 = (truthy(j_75101) ? 0.8 : 1.5); Jmax(t177581, (0.5 * std::fabs(({ Value t177580 = ({ const Value t177578[] = {h4_75110, Value((z_75106 - num(rx_75104)))}; call(PY_75074, undefined, t177578, uint32_t(2)); }); (num(t177580) - num(({ const Value t177579[] = {h4_75110, add(Value(z_75106), rx_75104)}; call(PY_75074, undefined, t177579, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t177587 = ({ Value t177586 = ({ const Value t177582 = world_75075; ({ const Value t177583[] = {b_75109}; invoke(t177582, NM(42), SITE(112459), t177583, uint32_t(1)); }); }); (num(t177586) - num(({ const Value t177584 = world_75075; ({ const Value t177585[] = {Value(a2_75108)}; invoke(t177584, NM(42), SITE(112460), t177585, uint32_t(1)); }); }))); }); (t177587 / (num(b_75109) - a2_75108)); }))), Value(({ double t177588 = (num(get(o_75100, NM(532), SITE(112461))) * 4.0); (t177588 + (j_75101 / 4.0)); }))})}; invoke(t177574, NM(2), SITE(112462), t177575, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_75087; undefined; });
if (truthy(lengthOf(land2_75089, SITE(112463)))) {
{
(void)f12169(land2_75089, undefined, c2_75068);
(void)({ const Value t177591 = ({ const Value t177589[] = {({ const Value t177590[] = {sky3_75084, get(L5_75071, NM(104), SITE(112464)), Value(0.22)}; call(mixc18_75070, undefined, t177590, uint32_t(3)); }), Value(0.42)}; call(css12_75069, undefined, t177589, uint32_t(2)); }); set(c2_75068, NM(27), t177591, SITE(112465)); t177591; });
(void)({ const Value t177592 = c2_75068; invoke(t177592, NM(204), SITE(112466), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_75088, SITE(112467)))) {
return undefined;
}
double blur3_75091 = (1.0 / (1.0 + (num(smear_75079) * 0.25)));
(void)f12169(fill_75088, Value(true), c2_75068);
(void)({ const Value t177594 = ({ const Value t177593[] = {sky3_75084, Value((0.5 + (0.22 * blur3_75091)))}; call(css12_75069, undefined, t177593, uint32_t(2)); }); set(c2_75068, NM(27), t177594, SITE(112468)); t177594; });
(void)({ const Value t177595 = c2_75068; invoke(t177595, NM(204), SITE(112469), nullptr, uint32_t(0)); });
(void)({ const Value t177596 = c2_75068; invoke(t177596, NM(119), SITE(112470), nullptr, uint32_t(0)); });
for (Walk t177597(fill_75088); t177597.next();) { const Value t177598 = listOf(t177597.now()); Value x_75120 = element(t177598, 0.0); Value y_75121 = element(t177598, 1.0); Value rx_75122 = element(t177598, 2.0); Value ry_75123 = element(t177598, 3.0);
{
(void)({ const Value t177599 = c2_75068; ({ const Value t177600[] = {Value((num(x_75120) - (num(rx_75122) * 0.7))), Value((num(y_75121) - (num(ry_75123) * 0.35)))}; invoke(t177599, NM(326), SITE(112471), t177600, uint32_t(2)); }); });
(void)({ const Value t177601 = c2_75068; ({ const Value t177602[] = {x_75120, Value((num(y_75121) - (num(ry_75123) * 0.75))), add(x_75120, Value((num(rx_75122) * 0.55))), Value((num(y_75121) - (num(ry_75123) * 0.4)))}; invoke(t177601, NM(327), SITE(112472), t177602, uint32_t(4)); }); });
}
}
(void)({ const Value t177605 = ({ const Value t177603[] = {({ const Value t177604[] = {sky3_75084, WHITE36_75078, Value(0.5)}; call(mixc18_75070, undefined, t177604, uint32_t(3)); }), Value((0.45 * blur3_75091))}; call(css12_75069, undefined, t177603, uint32_t(2)); }); set(c2_75068, NM(289), t177605, SITE(112473)); t177605; });
(void)({ const double t177606 = 0.7; set(c2_75068, NM(290), Value(t177606), SITE(112474)); t177606; });
(void)({ const Value t177607 = c2_75068; invoke(t177607, NM(291), SITE(112475), nullptr, uint32_t(0)); });
if ((less(get(here3_75072, NM(542), SITE(112476)), Value(0.05), 1) && less(smear_75079, Value(1.6), 0))) {
{
(void)({ const Value t177608 = c2_75068; invoke(t177608, NM(119), SITE(112477), nullptr, uint32_t(0)); });
for (Walk t177609(fill_75088); t177609.next();) { const Value t177610 = listOf(t177609.now()); Value x_75124 = element(t177610, 0.0); Value y_75125 = element(t177610, 1.0); Value rx_75126 = element(t177610, 2.0); Value ry_75127 = element(t177610, 3.0); Value i_75128 = element(t177610, 5.0);
{ double e_75129 = 0.0;
for (; (e_75129 < 3.0); (e_75129 = (e_75129 + 1.0))) {
{
Value u_75130 = ({ double t177613 = (num(time_75080) * 1.7); add(Value(t177613), ({ const Value t177612[] = {i_75128, Value(e_75129)}; call(G.hash_268, undefined, t177612, uint32_t(2)); })); }); double n3_75131 = std::floor(num(u_75130)); double q2_75132 = (num(u_75130) - n3_75131); Value X_75133 = add(x_75124, Value(({ double t177615 = (num(rx_75126) * 1.4); (t177615 * (num(({ const Value t177614[] = {i_75128, Value(e_75129), Value(n3_75131)}; call(G.hash_268, undefined, t177614, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t177616 = c2_75068; ({ const Value t177617[] = {add(X_75133, Value(((num(ry_75127) * 1.8) * q2_75132))), y_75125}; invoke(t177616, NM(326), SITE(112478), t177617, uint32_t(2)); }); });
(void)({ const Value t177618 = c2_75068; ({ const Value t177619[] = {X_75133, y_75125, Value((((num(ry_75127) * 1.8) * q2_75132) + 0.3)), Value((((num(ry_75127) * 0.6) * q2_75132) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_2411)}; invoke(t177618, NM(324), SITE(112479), t177619, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t177621 = ({ const Value t177620[] = {WHITE36_75078, Value(0.35)}; call(css12_75069, undefined, t177620, uint32_t(2)); }); set(c2_75068, NM(289), t177621, SITE(112480)); t177621; });
(void)({ const double t177622 = 0.6; set(c2_75068, NM(290), Value(t177622), SITE(112481)); t177622; });
(void)({ const Value t177623 = c2_75068; invoke(t177623, NM(291), SITE(112482), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wide4 77565
double f12184(Value z_75376, Value box11_75361, double E2_75367, Value f3_75362) { 
return ((({ Value t178095 = get(box11_75361, NM(4), SITE(112937)); (num(t178095) * num(add(z_75376, Value(E2_75367)))); }) / num(f3_75362)) + 6.0);
}
// ink 77897
Value w12205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75707 = c[0]; Value lw_75708 = c[1]; 
if (!truthy(s2_75707)) {
return undefined;
}
Value x_75709 = get(self, NM(7), SITE(113295));
(void)({ const Value t178592 = (equal(s2_75707, Value(1.0)) ? G.INK4_2423 : s2_75707); set(x_75709, NM(289), t178592, SITE(113296)); t178592; });
(void)({ const Value t178595 = ({ const Value t178593 = self; ({ const Value t178594[] = {lw_75708}; invoke(t178593, NM(4), SITE(113297), t178594, uint32_t(1)); }); }); set(x_75709, NM(290), t178595, SITE(113298)); t178595; });
(void)({ const Value t178596 = x_75709; invoke(t178596, NM(291), SITE(113299), nullptr, uint32_t(0)); });
return undefined;
}
// car 78004
Value w12221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75792 = c[0]; Value a2_75793 = c[1]; Value b_75794 = c[2]; Value s2_75795 = c[3]; Value t178694 = c[4]; if (t178694.undef()) t178694 = Value(object()); Value o_75796 = t178694; 
Value x_75797 = get(self, NM(7), SITE(113368));
(void)({ const Value t178695 = x_75797; invoke(t178695, NM(35), SITE(113369), nullptr, uint32_t(0)); });
(void)({ const Value t178696 = x_75797; ({ const Value t178697[] = {a2_75793, b_75794}; invoke(t178696, NM(187), SITE(113370), t178697, uint32_t(2)); }); });
(void)({ const Value t178698 = x_75797; ({ const Value t178699[] = {Value((1.0 / num(get(self, NM(152), SITE(113371))))), Value(((-1.0) / num(get(self, NM(152), SITE(113372)))))}; invoke(t178698, NM(188), SITE(113373), t178699, uint32_t(2)); }); });
(void)({ double t178703 = (num(get(self, NM(152), SITE(113374))) * num(s2_75795)); f301(x_75797, i_75792, Value(0.0), Value(0.0), Value(t178703), ({ Obj* t178700 = object(3); t178700->put(NM(362), Value(false)); copyInto(t178700, o_75796); copyInto(t178700, (({ Value t178702 = get(o_75796, NM(1232), SITE(113376)); !equal(t178702, ({ 0.0; undefined; })); }) ? made(SHAPE(1871), {({ const Value t178701[] = {i_75792, get(o_75796, NM(1232), SITE(113375))}; call(G.paintOf_378, undefined, t178701, uint32_t(2)); })}) : Value(object()))); Value{t178700}; })); });
(void)({ const Value t178704 = x_75797; invoke(t178704, NM(40), SITE(113377), nullptr, uint32_t(0)); });
return undefined;
}
// function 80615
Value w12436(const Call& c) { (void)c;   const Value s2_76681 = c.fn->held_()[0];  Value i_76682 = c[0]; 
return ({ const Value t180737[] = {({ const Value t180738 = s2_76681; ({ const Value t180739[] = {i_76682, add(i_76682, Value(2.0))}; invoke(t180738, NM(74), SITE(114615), t180739, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(114614)), undefined, t180737, uint32_t(2)); });
}
// begin 81241
Value w12479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76837 = c[0]; Value sig_76838 = c[1]; 
if (!equal(d_76837, get(self, NM(473), SITE(114720)))) {
(void)({ const Value t181035 = self; invoke(t181035, NM(478), SITE(114721), nullptr, uint32_t(0)); });
}
(void)({ const Value t181036 = d_76837; set(self, NM(473), t181036, SITE(114722)); t181036; });
(void)({ const Value t181037 = sig_76838; set(self, NM(2715), t181037, SITE(114723)); t181037; });
({ const Value t181038 = self; const Value t181040 = get(t181038, NM(126), SITE(114724)); const double t181041 = (num(t181040) + 1.0); set(t181038, NM(126), Value(t181041), SITE(114725)); t181041; });
(void)({ const double t181042 = 320000.0; set(self, NM(12), Value(t181042), SITE(114726)); t181042; });
(void)({ const double t181044 = ({ const double t181043 = 0.0; set(self, NM(555), Value(t181043), SITE(114727)); t181043; }); set(self, NM(93), Value(t181044), SITE(114728)); t181044; });
if ((Jmod(num(get(self, NM(126), SITE(114729))), 40.0) == 0.0)) {
{
for (Walk t181045(get(self, NM(302), SITE(114730))); t181045.next();) { const Value t181046 = listOf(t181045.now()); Value k_76839 = element(t181046, 0.0); Value e_76840 = element(t181046, 1.0);
if (({ double t181049 = ({ Value t181047 = get(self, NM(126), SITE(114731)); (num(t181047) - num(get(e_76840, NM(3183), SITE(114732)))); }); (t181049 > (({ Value t181048 = get(self, NM(3263), SITE(114733)); less(t181048, Value((G.MOST9_2633 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t181050 = self; ({ const Value t181051[] = {k_76839, e_76840}; invoke(t181050, NM(1131), SITE(114734), t181051, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2254), SITE(114735)), NM(111), SITE(114736)), Value(4000.0), 1)) {
(void)({ const Value t181052 = get(self, NM(2254), SITE(114737)); invoke(t181052, NM(478), SITE(114738), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// between 81817
Value w12510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77079 = c[0]; Value f3_77080 = c[1]; Value u_77081 = c[2]; 
double i_77082 = std::floor(num(u_77081)); Value r4_77083 = element(get(self, NM(866), SITE(115131)), n3_77079); Value a2_77084 = ({ Value t181633 = get(r4_77083, NM(140), SITE(115132)); element(t181633, ({ const Value t181631 = self; ({ const Value t181632[] = {n3_77079, f3_77080, Value(i_77082)}; invoke(t181631, NM(1502), SITE(115133), t181632, uint32_t(3)); }); })); }); Value b_77085 = ({ Value t181636 = get(r4_77083, NM(140), SITE(115134)); element(t181636, ({ const Value t181634 = self; ({ const Value t181635[] = {n3_77079, f3_77080, Value((i_77082 + 1.0))}; invoke(t181634, NM(1502), SITE(115135), t181635, uint32_t(3)); }); })); });
return add(a2_77084, Value(({ double t181637 = (num(b_77085) - num(a2_77084)); (t181637 * (num(u_77081) - i_77082)); })));
}
// cuts 81891
Value w12518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_77124 = c[0]; Value b_77125 = c[1]; 
Value w_77126 = get(self, NM(4), SITE(115206)); double G23_77127 = 420.0; Value out10_77128 = Value(array());
{ double i_77129 = (std::floor((num(a2_77124) / G23_77127)) - 1.0);
for (; ({ double t181716 = i_77129; (t181716 <= (std::floor((num(b_77125) / G23_77127)) + 1.0)); }); (i_77129 = (i_77129 + 1.0))) {
{
Value q2_77130 = ({ const Value t181718 = self; Value t181717 = get(t181718, NM(460), SITE(115207)); if (!truthy(t181717)) { t181717 = construct(global(NM(653), SITE(115209)), nullptr, uint32_t(0)); set(t181718, NM(460), t181717, SITE(115208)); } t181717; });
Value c2_77131 = ({ const Value t181719 = q2_77130; ({ const Value t181720[] = {Value(i_77129)}; invoke(t181719, NM(75), SITE(115210), t181720, uint32_t(1)); }); });
if (({ Value t181721 = c2_77131; equal(t181721, ({ 0.0; undefined; })); })) {
{
double X_77132 = ((i_77129 + 0.5) * G23_77127); Value r4_77133 = ({ const Value t181722 = w_77126; ({ const Value t181723[] = {Value(X_77132), Value(12.0)}; invoke(t181722, NM(81), SITE(115211), t181723, uint32_t(2)); }); }); Value R6_77134 = ({ Value t181724 = get(self, NM(619), SITE(115212)); element(t181724, get(r4_77133, NM(623), SITE(115213))); }); Value p_77135 = ({ const Value t181725 = get(R6_77134, NM(1480), SITE(115214)); truthy(t181725) ? t181725 : Value(0.0); }); double half6_77136 = (60.0 + (135.0 * num(({ const Value t181726[] = {get(w_77126, NM(516), SITE(115215)), Value(981.0), Value(i_77129)}; call(G.hash_268, undefined, t181726, uint32_t(3)); }))));
(void)(c2_77131 = null);
if (less(({ const Value t181727[] = {get(w_77126, NM(516), SITE(115216)), Value(980.0), Value(i_77129)}; call(G.hash_268, undefined, t181727, uint32_t(3)); }), p_77135, 0)) {
{
(void)(c2_77131 = made(SHAPE(1886), {Value((X_77132 - half6_77136)), Value((X_77132 + half6_77136)), Value(({ double t181729 = (truthy(get(R6_77134, NM(3275), SITE(115217))) ? 4.5 : 3.5); (t181729 + (5.5 * Jpow(num(({ const Value t181728[] = {get(w_77126, NM(516), SITE(115218)), Value(982.0), Value(i_77129)}; call(G.hash_268, undefined, t181728, uint32_t(3)); })), 2.0))); })), get(r4_77133, NM(623), SITE(115219)), Value(((num(({ const Value t181730[] = {get(w_77126, NM(516), SITE(115220)), Value(983.0), Value(i_77129)}; call(G.hash_268, undefined, t181730, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t181731[] = {get(w_77126, NM(516), SITE(115221)), Value(984.0), Value(i_77129)}; call(G.hash_268, undefined, t181731, uint32_t(3)); }), Value(0.5), 0)), Value(i_77129)}));
for (Walk t181732(({ const Value t181733 = w_77126; ({ const Value t181734[] = {Value((num(get(c2_77131, NM(60), SITE(115222))) - 90.0)), add(get(c2_77131, NM(129), SITE(115223)), Value(90.0))}; invoke(t181733, NM(100), SITE(115224), t181734, uint32_t(2)); }); })); t181732.next();) { Value o_77137 = t181732.now();
if (truthy(({ const bool t181739 = ((((equal(get(o_77137, NM(83), SITE(115225)), TX(592)) || equal(get(o_77137, NM(83), SITE(115226)), TX(62))) || equal(get(o_77137, NM(83), SITE(115227)), TX(61))) || equal(get(o_77137, NM(83), SITE(115228)), TX(54))) || equal(get(o_77137, NM(83), SITE(115229)), TX(486))); t181739 ? Value(t181739) : ({ const Value t181738 = ({ const bool t181737 = equal(get(o_77137, NM(83), SITE(115230)), TX(587)); !t181737 ? Value(t181737) : ({ const Value t181736 = ({ const Value t181735 = get(R6_77134, NM(699), SITE(115231)); truthy(t181735) ? t181735 : get(R6_77134, NM(138), SITE(115232)); }); truthy(t181736) ? t181736 : Value(less(get(o_77137, NM(522), SITE(115233)), Value(260.0), 0)); }); }); !truthy(t181738) ? t181738 : Value((std::fabs((num(get(o_77137, NM(103), SITE(115234))) - X_77132)) < (half6_77136 + 60.0))); }); }))) {
(void)(c2_77131 = null);
}
}
}
}
if (truthy(({ const Value t181744 = c2_77131; !truthy(t181744) ? t181744 : ({ const Value t181742 = ({ const Value t181740 = get(self, NM(561), SITE(115235)); ({ const Value t181741[] = {Value((num(get(c2_77131, NM(60), SITE(115236))) - 200.0)), add(get(c2_77131, NM(129), SITE(115237)), Value(200.0))}; invoke(t181740, NM(100), SITE(115238), t181741, uint32_t(2)); }); }); ({ const Value t181743[] = {Value(function(w12519, "", 1, {Value(X_77132), Value(half6_77136)}, 2))}; invoke(t181742, NM(73), SITE(115239), t181743, uint32_t(1)); }); }); }))) {
(void)(c2_77131 = null);
}
if (less(get(q2_77130, NM(111), SITE(115240)), Value(60.0), 1)) {
(void)({ const Value t181745 = q2_77130; invoke(t181745, NM(478), SITE(115241), nullptr, uint32_t(0)); });
}
(void)({ const Value t181746 = q2_77130; ({ const Value t181747[] = {Value(i_77129), c2_77131}; invoke(t181746, NM(76), SITE(115242), t181747, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t181749 = ({ const Value t181748 = c2_77131; !truthy(t181748) ? t181748 : Value(less(get(c2_77131, NM(129), SITE(115243)), a2_77124, 1)); }); !truthy(t181749) ? t181749 : Value(less(get(c2_77131, NM(60), SITE(115244)), b_77125, 0)); }))) {
(void)({ const Value t181750 = out10_77128; ({ const Value t181751[] = {c2_77131}; invoke(t181750, NM(2), SITE(115245), t181751, uint32_t(1)); }); });
}
}
} }
return out10_77128;
}
// firBig 81946
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77170 = c[0]; 
Value l_77171 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R6_77172 = Value(array()); double n3_77173 = (8.0 + double(i32((num(({ const Value t181791[] = {s2_77170, Value(1.0)}; call(G.hash_268, undefined, t181791, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_77174 = (0.17 + (0.06 * num(({ const Value t181792[] = {s2_77170, Value(2.0)}; call(G.hash_268, undefined, t181792, uint32_t(2)); }))));
(void)({ const Value t181793 = Value(array()); set(l_77171, NM(486), t181793, SITE(115258)); t181793; });
{ double i_77180 = 0.0;
for (; (i_77180 < n3_77173); (i_77180 = (i_77180 + 1.0))) {
{
const Value t181795 = listOf(f12523(i_77180, 3.0, n3_77173, w_77174, s2_77170)); Value q2_77181 = element(t181795, 0.0); Value y_77182 = element(t181795, 1.0); double g_77183 = (0.93 / n3_77173);
(void)({ const Value t181796 = l_77171; ({ const Value t181797[] = {listed({Value(((-num(q2_77181)) * 0.9)), add(y_77182, Value(0.012))}), listed({Value((-num(q2_77181))), Value((num(y_77182) - 0.006))}), listed({Value(((-num(q2_77181)) * 0.62)), add(y_77182, Value((g_77183 * 0.34)))}), listed({Value(((-num(q2_77181)) * 0.44)), add(y_77182, Value((g_77183 * 0.62)))})}; invoke(t181796, NM(2), SITE(115259), t181797, uint32_t(4)); }); });
if (truthy(i_77180)) {
(void)({ const Value t181798 = get(l_77171, NM(486), SITE(115260)); ({ const Value t181799[] = {listed({listed({Value(((-num(q2_77181)) * 0.98)), add(y_77182, Value(0.002))}), listed({Value(((-num(q2_77181)) * 0.6)), add(y_77182, Value((g_77183 * 0.36)))}), listed({Value(((-num(q2_77181)) * 0.12)), add(y_77182, Value((g_77183 * 0.5)))}), listed({Value(((-num(q2_77181)) * 0.3)), add(y_77182, Value((g_77183 * 0.16)))})})}; invoke(t181798, NM(2), SITE(115261), t181799, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181800 = l_77171; ({ const Value t181801[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181800, NM(2), SITE(115262), t181801, uint32_t(1)); }); });
{ double i_77184 = (n3_77173 - 1.0);
for (; (i_77184 >= 0.0); (i_77184 = (i_77184 - 1.0))) {
{
const Value t181803 = listOf(f12523(i_77184, 4.0, n3_77173, w_77174, s2_77170)); Value q2_77185 = element(t181803, 0.0); Value y_77186 = element(t181803, 1.0); double g_77187 = (0.93 / n3_77173);
(void)({ const Value t181804 = l_77171; ({ const Value t181805[] = {listed({Value((num(q2_77185) * 0.44)), add(y_77186, Value((g_77187 * 0.62)))}), listed({Value((num(q2_77185) * 0.62)), add(y_77186, Value((g_77187 * 0.34)))}), listed({q2_77185, Value((num(y_77186) - 0.006))}), listed({Value((num(q2_77185) * 0.9)), add(y_77186, Value(0.012))})}; invoke(t181804, NM(2), SITE(115263), t181805, uint32_t(4)); }); });
if (truthy(i_77184)) {
(void)({ const Value t181806 = get(l_77171, NM(486), SITE(115264)); ({ const Value t181807[] = {listed({listed({Value((num(q2_77185) * 0.98)), add(y_77186, Value(0.002))}), listed({Value((num(q2_77185) * 0.6)), add(y_77186, Value((g_77187 * 0.36)))}), listed({Value((num(q2_77185) * 0.06)), add(y_77186, Value((g_77187 * 0.5)))}), listed({Value((num(q2_77185) * 0.34)), add(y_77186, Value((g_77187 * 0.16)))})})}; invoke(t181806, NM(2), SITE(115265), t181807, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181808 = l_77171; ({ const Value t181809[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t181808, NM(2), SITE(115266), t181809, uint32_t(2)); }); });
(void)({ const Value t181810 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_77171, NM(52), t181810, SITE(115267)); t181810; });
(void)({ R6_77172; undefined; });
return l_77171;
}
// scrub 82036
Value w12534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77247 = c[0]; 
Value l_77248 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_77249 = 0.0;
for (; (i_77249 <= 34.0); (i_77249 = (i_77249 + 1.0))) {
{
double a2_77250 = ({ double t181882 = ((-1.3) + ((2.6 * i_77249) / 34.0)); (t181882 + (0.05 * (num(({ const Value t181881[] = {s2_77247, Value(i_77249), Value(2.0)}; call(G.hash_268, undefined, t181881, uint32_t(3)); })) - 0.5))); }); double r4_77251 = (truthy(double(i32(i_77249) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t181883[] = {s2_77247, Value(i_77249)}; call(G.hash_268, undefined, t181883, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t181884[] = {s2_77247, Value(i_77249)}; call(G.hash_268, undefined, t181884, uint32_t(2)); })))));
(void)({ const Value t181885 = l_77248; ({ const Value t181886[] = {listed({Value(((std::sin(a2_77250) * r4_77251) * 1.05)), Value(Jmax(0.02, (std::cos(a2_77250) * r4_77251)))})}; invoke(t181885, NM(2), SITE(115292), t181886, uint32_t(1)); }); });
}
} }
(void)({ const Value t181887 = l_77248; ({ const Value t181888[] = {listed({Value(0.1), Value(0.0)})}; invoke(t181887, NM(2), SITE(115293), t181888, uint32_t(1)); }); });
return l_77248;
}
// function 82123
Value w12551(const Call& c) { (void)c;   Box* l_77316 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_77318 = c[0]; Value z_77319 = c[1]; 
return ({ const Value t182053 = get(get(l_77316->v, NM(843), SITE(115375)), NM(1454), SITE(115376)); ({ const Value t182054[] = {g_77318, z_77319}; invoke(t182053, NM(1533), SITE(115377), t182054, uint32_t(2)); }); });
}
// function 82128
Value w12553(const Call& c) { (void)c;   const Value w_77315 = c.fn->held_()[0];  Value a3_77322 = c[0]; Value b_77323 = c[1]; 
return ({ const Value t182057 = get(w_77315, NM(1515), SITE(115380)); ({ const Value t182058[] = {a3_77322, b_77323}; invoke(t182057, NM(3006), SITE(115381), t182058, uint32_t(2)); }); });
}
// flock 89425
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78709 = c[0]; Value q2_78710 = c[1]; Value T6_78711 = c[2]; 
if (!truthy(({ const Value t185327[] = {K2_78709}; call(G.out4_2811, undefined, t185327, uint32_t(1)); }))) {
return undefined;
}
Value g_78712 = ({ const Value t185328[] = {K2_78709, Value(40.0), Value(0.35), Value((num(({ const Value t185329 = T6_78711; ({ const Value t185330[] = {Value(1.0)}; invoke(t185329, NM(61), SITE(117380), t185330, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185328, uint32_t(4)); });
{ double e_78713 = 0.0;
for (; (e_78713 < 16.0); (e_78713 = (e_78713 + 1.0))) {
(void)({ const Value t185332 = K2_78709; ({ const Value t185333[] = {TX(1687), Value(({ Value t185338 = ({ Value t185334 = get(q2_78710, NM(103), SITE(117381)); add(t185334, get(g_78712, NM(7), SITE(117382))); }); (num(t185338) - ({ Value t185337 = get(g_78712, NM(370), SITE(117383)); (num(t185337) * ({ double t185336 = (2.0 + (e_78713 * 0.95)); (t185336 + (0.5 * num(({ const Value t185335[] = {get(q2_78710, NM(532), SITE(117384)), Value(e_78713)}; call(G.hash_268, undefined, t185335, uint32_t(2)); })))); })); })); })), get(q2_78710, NM(522), SITE(117385)), made(SHAPE(1916), {get(g_78712, NM(370), SITE(117386)), Value(({ double t185339 = (num(get(g_78712, NM(762), SITE(117387))) * 3.0); (t185339 + (e_78713 * 1.7)); })), ((Jmod(e_78713, 5.0) == 0.0) ? TX(2234) : TX(1490))})}; invoke(t185332, NM(1161), SITE(117388), t185333, uint32_t(4)); }); });
} }
(void)({ const Value t185340[] = {K2_78709, q2_78710, ({ Value t185341 = get(g_78712, NM(7), SITE(117389)); add(t185341, Value((num(get(g_78712, NM(370), SITE(117390))) * 1.6))); }), made(SHAPE(1917), {Value((num(get(g_78712, NM(762), SITE(117391))) * 4.4)), get(g_78712, NM(370), SITE(117392)), TX(1392), Value(2.0), TX(1597)})}; call(G.one6_2814, undefined, t185340, uint32_t(4)); });
(void)({ const Value t185342 = K2_78709; ({ const Value t185343[] = {TX(969), Value(({ Value t185345 = ({ Value t185344 = get(q2_78710, NM(103), SITE(117393)); add(t185344, get(g_78712, NM(7), SITE(117394))); }); (num(t185345) - (num(get(g_78712, NM(370), SITE(117395))) * 19.5)); })), get(q2_78710, NM(522), SITE(117396)), made(SHAPE(482), {get(g_78712, NM(370), SITE(117397)), Value((num(get(g_78712, NM(762), SITE(117398))) * 5.0)), TX(2024), Value((num(get(K2_78709, NM(507), SITE(117399))) * 5.0))})}; invoke(t185342, NM(1161), SITE(117400), t185343, uint32_t(4)); }); });
return undefined;
}
// headframe 90753
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79184 = c[0]; Value i_79185 = c[1]; Value T6_79186 = c[2]; 
const Value t186393 = T6_79186; needObject(t186393); Value r4_79187 = get(t186393, NM(61), SITE(117960)); Value P15_79188 = ({ const Value t186394[] = {K2_79184, get(T6_79186, NM(481), SITE(117961)), add(get(T6_79186, NM(8), SITE(117962)), Value(1.0)), get(T6_79186, NM(302), SITE(117963)), get(T6_79186, NM(49), SITE(117964)), Value((less(({ const Value t186395[] = {Value(1.0)}; call(r4_79187, undefined, t186395, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2847, undefined, t186394, uint32_t(6)); }); Value wood5_79189 = ({ const Value t186396 = T6_79186; ({ const Value t186397[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t186396, NM(484), SITE(117965), t186397, uint32_t(1)); }); }); Value rust2_79190 = ({ const Value t186398 = T6_79186; ({ const Value t186399[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t186398, NM(484), SITE(117966), t186399, uint32_t(1)); }); });
(void)({ const double t186400 = 0.9; set(get(K2_79184, NM(186), SITE(117967)), NM(290), Value(t186400), SITE(117968)); t186400; });
for (Walk t186401(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t186401.next();) { const Value t186402 = listOf(t186401.now()); Value a2_79191 = element(t186402, 0.0); Value w_79192 = element(t186402, 1.0); Value h4_79193 = element(t186402, 2.0);
(void)({ const Value t186403 = P15_79188; ({ const Value t186404[] = {listed({listed({Value((num(a2_79191) - (num(w_79192) / 2.0))), Value((-1.0))}), listed({Value((num(a2_79191) - (num(w_79192) * 0.1))), h4_79193}), listed({add(a2_79191, Value((num(w_79192) * 0.12))), Value((num(h4_79193) * 0.96))}), listed({add(a2_79191, Value((num(w_79192) / 2.0))), Value((-1.0))})}), ({ const Value t186405 = T6_79186; ({ const Value t186406[] = {(less(({ const Value t186407[] = {Value(2.0)}; call(r4_79187, undefined, t186407, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t186405, NM(484), SITE(117969), t186406, uint32_t(1)); }); })}; invoke(t186403, NM(487), SITE(117970), t186404, uint32_t(2)); }); });
}
(void)({ const Value t186408 = P15_79188; ({ const Value t186409[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t186410 = T6_79186; ({ const Value t186411[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t186410, NM(484), SITE(117971), t186411, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_79186, NM(302), SITE(117972))))))}; invoke(t186408, NM(210), SITE(117973), t186409, uint32_t(3)); }); });
(void)({ const Value t186412 = P15_79188; ({ const Value t186413[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t186412, NM(349), SITE(117974), t186413, uint32_t(5)); }); });
(void)({ const Value t186414 = P15_79188; ({ const Value t186415[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t186414, NM(210), SITE(117975), t186415, uint32_t(1)); }); });
(void)({ const Value t186416 = P15_79188; ({ const Value t186417[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_79189}; invoke(t186416, NM(488), SITE(117976), t186417, uint32_t(5)); }); });
(void)({ const Value t186418 = P15_79188; ({ const Value t186419[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_79190}; invoke(t186418, NM(487), SITE(117977), t186419, uint32_t(2)); }); });
(void)({ const Value t186420 = P15_79188; ({ const Value t186421[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t186420, NM(210), SITE(117978), t186421, uint32_t(1)); }); });
(void)({ const Value t186422 = P15_79188; ({ const Value t186423[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_79190}; invoke(t186422, NM(488), SITE(117979), t186423, uint32_t(5)); }); });
(void)({ const Value t186424 = P15_79188; ({ const Value t186425[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t186426 = T6_79186; ({ const Value t186427[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t186426, NM(484), SITE(117980), t186427, uint32_t(1)); }); })}; invoke(t186424, NM(487), SITE(117981), t186425, uint32_t(2)); }); });
(void)({ const Value t186428 = P15_79188; ({ const Value t186429[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t186430 = T6_79186; ({ const Value t186431[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t186430, NM(484), SITE(117982), t186431, uint32_t(1)); }); })}; invoke(t186428, NM(488), SITE(117983), t186429, uint32_t(5)); }); });
(void)({ const Value t186432 = T6_79186; ({ const Value t186433[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t186432, NM(24), SITE(117984), t186433, uint32_t(3)); }); });
return undefined;
}
// function 91790
Value w13026(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_79816 = c.fn->held_()[0]; const Value off3_79815 = c.fn->held_()[1]; const Value b_79812 = c.fn->held_()[2]; const double on14_79814 = num(c.fn->held_()[3]);  Value q2_79819 = c[0]; Value i_79820 = c[1]; 
return ({ const Value t188459[] = {({ const Value t188460[] = {q2_79819, element(dry6_79816, i_79820), ({ const Value t188461[] = {off3_79815}; call(G.clamp4_264, undefined, t188461, uint32_t(1)); })}; call(G.mix3_265, undefined, t188460, uint32_t(3)); }), element(b_79812, i_79820), Value(on14_79814)}; call(G.mix3_265, undefined, t188459, uint32_t(3)); });
}
// share4 93237
Value w13128(const Call& c) { (void)c;     Value K2_80182 = c[0]; Value k_80183 = c[1]; 
return Value(function(w13129, "", 1, {K2_80182, k_80183}, 2));
}
// mod 93689
Value w13140(const Call& c) { (void)c;     Value a2_80204 = c[0]; Value n3_80205 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_80204), num(n3_80205))), n3_80205)), num(n3_80205)));
}
// oldsawmill 94617
Value w13240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80817 = c[0]; Value i_80818 = c[1]; Value T6_80819 = c[2]; 
Value P15_80820 = ({ const Value t190602[] = {K2_80817, T6_80819, made(SHAPE(273), {Value((less(({ const Value t190603 = T6_80819; ({ const Value t190604[] = {Value(1.0)}; invoke(t190603, NM(61), SITE(120582), t190604, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190602, uint32_t(3)); });
(void)({ const Value t190605 = P15_80820; ({ const Value t190606[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t190605, NM(487), SITE(120583), t190606, uint32_t(2)); }); });
(void)({ const Value t190607 = P15_80820; ({ const Value t190608[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t190607, NM(215), SITE(120584), t190608, uint32_t(2)); }); });
(void)({ const Value t190609 = P15_80820; ({ const Value t190610[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t190609, NM(210), SITE(120585), t190610, uint32_t(3)); }); });
(void)({ const Value t190611 = P15_80820; ({ const Value t190612[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t190611, NM(488), SITE(120586), t190612, uint32_t(5)); }); });
(void)({ const Value t190613 = P15_80820; ({ const Value t190614[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t190613, NM(487), SITE(120587), t190614, uint32_t(2)); }); });
(void)({ const Value t190615 = P15_80820; ({ const Value t190616[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t190615, NM(488), SITE(120588), t190616, uint32_t(5)); }); });
(void)({ const Value t190617 = P15_80820; ({ const Value t190618[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t190617, NM(210), SITE(120589), t190618, uint32_t(3)); }); });
{ double e_80821 = 0.0;
for (; (e_80821 < 9.0); (e_80821 = (e_80821 + 1.0))) {
(void)({ const Value t190620 = P15_80820; ({ const Value t190621[] = {Value(({ double t190622 = ((-28.0) + (Jmod(e_80821, 5.0) * 1.5)); (t190622 + ((e_80821 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_80821 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t190620, NM(349), SITE(120590), t190621, uint32_t(4)); }); });
} }
return undefined;
}
// tent 95286
Value w13314(const Call& c) { (void)c;     Value P15_81271 = c[0]; Value a2_81272 = c[1]; Value w_81273 = c[2]; Value h4_81274 = c[3]; Value q2_81275 = c[4]; 
(void)({ const Value t191797 = P15_81271; ({ const Value t191798[] = {listed({listed({Value((num(a2_81272) - (num(w_81273) / 2.0))), Value(0.0)}), listed({Value((num(a2_81272) - (num(w_81273) * 0.14))), h4_81274}), listed({add(a2_81272, Value((num(w_81273) * 0.16))), h4_81274}), listed({add(a2_81272, Value((num(w_81273) / 2.0))), Value(0.0)})}), q2_81275}; invoke(t191797, NM(487), SITE(121305), t191798, uint32_t(2)); }); });
(void)({ const Value t191799 = P15_81271; ({ const Value t191800[] = {listed({listed({Value((num(a2_81272) - (num(w_81273) * 0.12))), Value(0.0)}), listed({a2_81272, Value((num(h4_81274) * 0.8))}), listed({add(a2_81272, Value((num(w_81273) * 0.14))), Value(0.0)})}), ({ const Value t191801 = q2_81275; ({ const Value t191802[] = {Value(function(w13315, "", 1, {}, 2))}; invoke(t191801, NM(16), SITE(121306), t191802, uint32_t(1)); }); }), Value(false)}; invoke(t191799, NM(487), SITE(121307), t191800, uint32_t(3)); }); });
return undefined;
}
// stargazers 95397
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81349 = c[0]; Value q2_81350 = c[1]; Value T6_81351 = c[2]; 
Value P15_81352 = f419(K2_81349, T6_81351, undefined);
if ((less(get(get(K2_81349, NM(504), SITE(121440)), NM(542), SITE(121441)), Value(0.1), 1) || less(get(get(K2_81349, NM(207), SITE(121442)), NM(577), SITE(121443)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t191983(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t191983.next();) { const Value t191984 = listOf(t191983.now()); Value a2_81353 = element(t191984, 0.0); Value d_81354 = element(t191984, 1.0);
{
(void)({ const Value t191985 = P15_81352; ({ const Value t191986[] = {listed({listed({listed({Value((num(a2_81353) - 0.5)), Value(0.0)}), listed({a2_81353, Value(1.1)}), listed({add(a2_81353, Value(0.5)), Value(0.0)})}), listed({listed({a2_81353, Value(1.1)}), listed({a2_81353, Value(0.1)})})}), get(P15_81352, NM(190), SITE(121444)), Value(1.0)}; invoke(t191985, NM(210), SITE(121445), t191986, uint32_t(3)); }); });
(void)({ const Value t191987 = P15_81352; ({ const Value t191988[] = {Value((num(a2_81353) - (0.5 * num(d_81354)))), Value(0.95), add(a2_81353, Value((0.7 * num(d_81354)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t191987, NM(489), SITE(121446), t191988, uint32_t(6)); }); });
(void)({ const Value t191989[] = {K2_81349, q2_81350, Value((num(a2_81353) - (1.1 * num(d_81354)))), made(SHAPE(1964), {d_81354, TX(1079), Value(3.0)}), Value((less(a2_81353, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one7_3026, undefined, t191989, uint32_t(5)); });
}
}
(void)({ const Value t191990 = P15_81352; ({ const Value t191991[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t191990, NM(133), SITE(121447), t191991, uint32_t(5)); }); });
(void)({ const Value t191992[] = {K2_81349, q2_81350, Value(0.4), made(SHAPE(1949), {TX(1323), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one7_3026, undefined, t191992, uint32_t(5)); });
(void)({ const Value t191993[] = {K2_81349, q2_81350, Value(7.6), TX(187), Value(4.8), ({ Value t191994 = G.PAINT2_3030; element(t191994, Jmod(std::fabs(num(get(q2_81350, NM(532), SITE(121448)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3031, undefined, t191993, uint32_t(7)); });
return undefined;
}
// parade 95699
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81530 = c[0]; Value q2_81531 = c[1]; Value T6_81532 = c[2]; 
if (less(get(get(K2_81530, NM(504), SITE(121688)), NM(542), SITE(121689)), Value(0.3), 1)) {
return undefined;
}
Value g_81533 = ({ const Value t192384[] = {K2_81530, Value(60.0), Value(0.9), Value((num(({ const Value t192385 = T6_81532; ({ const Value t192386[] = {Value(1.0)}; invoke(t192385, NM(61), SITE(121690), t192386, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192384, uint32_t(4)); }); Value P15_81534 = f419(K2_81530, T6_81532, undefined);
{ double e_81536 = 0.0;
for (; (e_81536 < 8.0); (e_81536 = (e_81536 + 1.0))) {
{
double X2_81537 = ({ Value t192389 = get(g_81533, NM(7), SITE(121691)); (num(t192389) - (({ Value t192388 = get(g_81533, NM(370), SITE(121692)); (num(t192388) * e_81536); }) * 1.7)); });
(void)({ const Value t192390 = K2_81530; ({ const Value t192391[] = {add(get(q2_81531, NM(103), SITE(121693)), Value(X2_81537)), get(q2_81531, NM(522), SITE(121694)), ({ Obj* t192392 = object(7); copyInto(t192392, ({ const Value t192393 = K2_81530; ({ const Value t192394[] = {({ Value t192395 = get(q2_81531, NM(532), SITE(121695)); add(t192395, Value(e_81536)); })}; invoke(t192393, NM(578), SITE(121696), t192394, uint32_t(1)); }); })); t192392->put(NM(370), get(g_81533, NM(370), SITE(121697))); t192392->put(NM(784), Value(({ double t192396 = (num(get(K2_81530, NM(507), SITE(121698))) * 5.0); (t192396 + (double(i32(e_81536) & i32(1.0)) * 0.2)); }))); t192392->put(NM(588), ({ Value t192397 = listed({TX(12903), TX(12904)}); element(t192397, double(i32(e_81536) & i32(1.0))); })); t192392->put(NM(258), TX(2286)); t192392->put(NM(297), Value(1.0)); t192392->put(NM(597), TX(12905)); Value{t192392}; })}; invoke(t192390, NM(579), SITE(121699), t192391, uint32_t(3)); }); });
if ((Jmod(e_81536, 3.0) == 0.0)) {
{
(void)({ const Value t192398 = P15_81534; ({ const Value t192399[] = {listed({listed({listed({Value((X2_81537 + 0.3)), Value(0.9)}), listed({Value((X2_81537 + 0.3)), Value(3.2)})})}), get(P15_81534, NM(190), SITE(121700)), Value(1.0)}; invoke(t192398, NM(210), SITE(121701), t192399, uint32_t(3)); }); });
(void)({ const Value t192400 = P15_81534; ({ const Value t192401[] = {listed({listed({Value((X2_81537 + 0.3)), Value(3.2)}), listed({Value((X2_81537 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t192402 = (num(get(K2_81530, NM(507), SITE(121702))) * 4.0); (t192402 + e_81536); })))))}), listed({Value((X2_81537 + 1.5)), Value(2.3)}), listed({Value((X2_81537 + 0.3)), Value(2.4)})}), ({ Value t192403 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t192403, double(i32((e_81536 / 3.0)) | i32(0.0))); })}; invoke(t192400, NM(487), SITE(121703), t192401, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_81536, 3.0) == 1.0)) {
(void)({ const Value t192404 = P15_81534; ({ const Value t192405[] = {Value(({ double t192406 = (X2_81537 + (0.1 * num(get(g_81533, NM(370), SITE(121704))))); (t192406 - (0.3 * double(less(get(g_81533, NM(370), SITE(121705)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t192404, NM(488), SITE(121706), t192405, uint32_t(5)); }); });
}
}
}
} }
Value X_81535 = ({ Value t192407 = get(g_81533, NM(7), SITE(121707)); add(t192407, Value((num(get(g_81533, NM(370), SITE(121708))) * 3.4))); });
{
double w_81538 = std::sin((num(get(K2_81530, NM(507), SITE(121709))) * 3.0)); double a2_81539 = (0.3 * w_81538);
(void)({ const Value t192408 = P15_81534; ({ const Value t192409[] = {listed({listed({Value((num(X_81535) - 0.12)), Value(1.75)}), listed({Value(((num(X_81535) - 0.12) - a2_81539)), Value(0.0)}), listed({Value((num(add(X_81535, Value(0.02))) - a2_81539)), Value(0.0)}), listed({add(X_81535, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t192408, NM(487), SITE(121710), t192409, uint32_t(2)); }); });
(void)({ const Value t192410 = P15_81534; ({ const Value t192411[] = {listed({listed({Value((num(X_81535) - 0.1)), Value(1.75)}), listed({Value(((num(X_81535) - 0.02) + a2_81539)), Value(0.0)}), listed({add(add(X_81535, Value(0.12)), Value(a2_81539)), Value(0.0)}), listed({add(X_81535, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t192410, NM(487), SITE(121711), t192411, uint32_t(2)); }); });
(void)({ const Value t192412[] = {K2_81530, get(q2_81531, NM(522), SITE(121712)), ({ const Value t192413 = P15_81534; ({ const Value t192414[] = {X_81535}; invoke(t192413, NM(481), SITE(121713), t192414, uint32_t(1)); }); }), ({ const Value t192415 = P15_81534; ({ const Value t192416[] = {Value(1.02)}; invoke(t192415, NM(485), SITE(121714), t192416, uint32_t(1)); }); }), add(get(q2_81531, NM(532), SITE(121715)), Value(21.0)), made(SHAPE(1982), {({ const Value t192417 = get(g_81533, NM(370), SITE(121716)); truthy(t192417) ? t192417 : Value(1.0); }), TX(1416), TX(12906), TX(12907), made(SHAPE(1983), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_81530, NM(507), SITE(121717))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_3027, undefined, t192412, uint32_t(6)); });
(void)({ const Value t192418 = P15_81534; ({ const Value t192419[] = {Value((num(X_81535) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192418, NM(488), SITE(121718), t192419, uint32_t(5)); }); });
(void)({ const Value t192420 = P15_81534; ({ const Value t192421[] = {Value((num(X_81535) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t192420, NM(488), SITE(121719), t192421, uint32_t(5)); }); });
}
return undefined;
}
// function 98005
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82765 = c[0]; 
return ({ const Value t195181[] = {add(s2_82765, Value(60.0)), made(SHAPE(2017), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round9_3084, undefined, t195181, uint32_t(2)); });
}
// function 98679
Value w13691(const Call& c) { (void)c;   const Value K2_83198 = c.fn->held_()[0]; const Value q2_83199 = c.fn->held_()[1];  Value X_83210 = c[0]; 
return ({ const Value t196143 = get(K2_83198, NM(104), SITE(123848)); ({ const Value t196144[] = {X_83210, get(q2_83199, NM(522), SITE(123849))}; invoke(t196143, NM(81), SITE(123850), t196144, uint32_t(2)); }); });
}
// function 98689
Value w13693(const Call& c) { (void)c;   const Value K2_83211 = c.fn->held_()[0]; const Value q2_83212 = c.fn->held_()[1];   
(void)({ const Value t196159 = K2_83211; ({ const Value t196160[] = {add(get(q2_83212, NM(103), SITE(123857)), Value(2.8)), get(q2_83212, NM(522), SITE(123858)), ({ Obj* t196161 = object(4); copyInto(t196161, ({ const Value t196162 = K2_83211; ({ const Value t196163[] = {get(q2_83212, NM(532), SITE(123859))}; invoke(t196162, NM(578), SITE(123860), t196163, uint32_t(1)); }); })); t196161->put(NM(361), TX(1323)); t196161->put(NM(818), TX(1387)); t196161->put(NM(370), Value((-1.0))); Value{t196161}; })}; invoke(t196159, NM(579), SITE(123861), t196160, uint32_t(3)); }); });
return undefined;
}
// green2 99676
Value w13800(const Call& c) { (void)c;     Value K2_83866 = c[0]; 
return ({ const Value t198225 = ({ Value t198219; t198219 = ({ const Value t198220 = get(get(K2_83866, NM(515), SITE(125258)), NM(104), SITE(125259)); const Value t198221 = get(t198220, NM(3329), SITE(125260)); if (t198221.none()) goto L198218; ({ const Value t198222[] = {Value(Jmod(num(({ Value t198224 = ({ const Value t198223 = get(get(K2_83866, NM(515), SITE(125261)), NM(576), SITE(125262)); !t198223.none() ? t198223 : Value(0.0); }); add(t198224, Value((num(get(get(K2_83866, NM(268), SITE(125263)), NM(174), SITE(125264))) / 24.0))); })), 365.0))}; call(t198221, t198220, t198222, uint32_t(1)); }); }); L198218: t198219; }); !t198225.none() ? t198225 : Value(0.5); });
}
// board5 100276
Value w13843(const Call& c) { (void)c;     Value S44_84024 = c[0]; Value x_84025 = c[1]; Value w_84026 = c[2]; Value t198675 = c[3]; if (t198675.undef()) t198675 = Value(0.68); Value h4_84027 = t198675; Value col_84028 = c[4]; 
const Value t198676 = S44_84024; needObject(t198676); Value P15_84029 = get(t198676, NM(887), SITE(125549));
(void)({ const Value t198677 = P15_84029; ({ const Value t198678[] = {Value((num(x_84025) - (num(w_84026) / 2.0))), Value((num(h4_84027) - 0.09)), w_84026, Value(0.11), (truthy(col_84028) ? ({ const Value t198679 = S44_84024; ({ const Value t198680[] = {col_84028}; invoke(t198679, NM(484), SITE(125550), t198680, uint32_t(1)); }); }) : get(S44_84024, NM(53), SITE(125551)))}; invoke(t198677, NM(488), SITE(125552), t198678, uint32_t(5)); }); });
(void)({ const Value t198681 = P15_84029; ({ const Value t198682[] = {listed({listed({listed({Value(((num(x_84025) - (num(w_84026) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_84025) - (num(w_84026) / 2.0)) + 0.12)), Value((num(h4_84027) - 0.08))})}), listed({listed({Value((num(add(x_84025, Value((num(w_84026) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_84025, Value((num(w_84026) / 2.0)))) - 0.12)), Value((num(h4_84027) - 0.08))})})}), get(S44_84024, NM(53), SITE(125553)), get(S44_84024, NM(407), SITE(125554))}; invoke(t198681, NM(210), SITE(125555), t198682, uint32_t(3)); }); });
return undefined;
}
// glow3 100942
Value w13929(const Call& c) { (void)c;     Value K2_84303 = c[0]; Value x_84304 = c[1]; Value y_84305 = c[2]; Value r4_84306 = c[3]; Value col_84307 = c[4]; Value a2_84308 = c[5]; 
if ((less(a2_84308, Value(0.02), 0) || less(r4_84306, Value(1.0), 0))) {
return undefined;
}
const Value t199499 = K2_84303; needObject(t199499); Value c2_84309 = get(t199499, NM(186), SITE(126045)); Value g_84310 = ({ const Value t199500 = c2_84309; ({ const Value t199501[] = {x_84304, y_84305, Value(0.0), x_84304, y_84305, r4_84306}; invoke(t199500, NM(44), SITE(126046), t199501, uint32_t(6)); }); });
(void)({ const Value t199502 = g_84310; ({ const Value t199503[] = {Value(0.0), ({ const Value t199504 = K2_84303; ({ const Value t199505[] = {col_84307, a2_84308}; invoke(t199504, NM(479), SITE(126047), t199505, uint32_t(2)); }); })}; invoke(t199502, NM(45), SITE(126048), t199503, uint32_t(2)); }); });
(void)({ const Value t199506 = g_84310; ({ const Value t199507[] = {Value(0.4), ({ const Value t199508 = K2_84303; ({ const Value t199509[] = {col_84307, Value((num(a2_84308) * 0.34))}; invoke(t199508, NM(479), SITE(126049), t199509, uint32_t(2)); }); })}; invoke(t199506, NM(45), SITE(126050), t199507, uint32_t(2)); }); });
(void)({ const Value t199510 = g_84310; ({ const Value t199511[] = {Value(1.0), ({ const Value t199512 = K2_84303; ({ const Value t199513[] = {col_84307, Value(0.0)}; invoke(t199512, NM(479), SITE(126051), t199513, uint32_t(2)); }); })}; invoke(t199510, NM(45), SITE(126052), t199511, uint32_t(2)); }); });
(void)({ const Value t199514 = g_84310; set(c2_84309, NM(27), t199514, SITE(126053)); t199514; });
(void)({ const Value t199515 = c2_84309; ({ const Value t199516[] = {Value((num(x_84304) - num(r4_84306))), Value((num(y_84305) - num(r4_84306))), Value((num(r4_84306) * 2.0)), Value((num(r4_84306) * 2.0))}; invoke(t199515, NM(46), SITE(126054), t199516, uint32_t(4)); }); });
return undefined;
}
// tusam 101241
Value w13980(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199948[] = {Value(6.0), ({ const Value t199949[] = {Value(function(w13981, "", 1, {}, 2))}; call(G.mid3_3226, undefined, t199949, uint32_t(1)); })}; call(G.set7_3203, undefined, t199948, uint32_t(2)); });
}
// elephant 103019
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85455 = c[0]; Value q2_85456 = c[1]; Value T6_85457 = c[2]; 
double dir_85458 = (less(({ const Value t202519 = T6_85457; ({ const Value t202520[] = {Value(1.0)}; invoke(t202519, NM(61), SITE(127892), t202520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85459 = (Jmod(({ double t202523 = (num(get(K2_85455, NM(507), SITE(127893))) * 0.9); (t202523 + (num(({ const Value t202521 = T6_85457; ({ const Value t202522[] = {Value(2.0)}; invoke(t202521, NM(61), SITE(127894), t202522, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_85460 = add(get(q2_85456, NM(103), SITE(127895)), Value((dir_85458 * u_85459))); const Value t202525 = listOf(({ const Value t202524[] = {K2_85455, X_85460, get(q2_85456, NM(522), SITE(127896))}; call(G.foot4_3247, undefined, t202524, uint32_t(3)); })); Value x_85461 = element(t202525, 0.0); Value y_85462 = element(t202525, 1.0); Value m3_85463 = element(t202525, 2.0); Value P15_85464 = ({ const Value t202526[] = {K2_85455, x_85461, y_85462, m3_85463, get(T6_85457, NM(190), SITE(127897)), Value(dir_85458)}; call(G.pen5_3196, undefined, t202526, uint32_t(6)); }); Value f3_85465 = get(T6_85457, NM(204), SITE(127898));
(void)({ const Value t202527 = K2_85455; ({ const Value t202528[] = {TX(1607), X_85460, get(q2_85456, NM(522), SITE(127899)), made(SHAPE(2086), {Value(dir_85458), Value((u_85459 * 1.1)), Value((0.1 * std::sin((num(get(K2_85455, NM(507), SITE(127900))) * 0.4)))), TX(13151), TX(13152), Value((num(get(K2_85455, NM(507), SITE(127901))) * 0.9)), TX(13153)})}; invoke(t202527, NM(1161), SITE(127902), t202528, uint32_t(4)); }); });
(void)({ const Value t202529 = P15_85464; ({ const Value t202530[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t202531[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_85465, undefined, t202531, uint32_t(1)); })}; invoke(t202529, NM(488), SITE(127903), t202530, uint32_t(5)); }); });
{ double e_85466 = 0.0;
for (; (e_85466 < 5.0); (e_85466 = (e_85466 + 1.0))) {
(void)({ const Value t202533 = P15_85464; ({ const Value t202534[] = {listed({listed({Value(((-1.1) + (e_85466 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_85466 * 0.26))), Value(3.5), Value(((-0.8) + (e_85466 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_85466 * 0.26))), Value(3.1)})}), ({ const Value t202535[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_85465, undefined, t202535, uint32_t(1)); })}; invoke(t202533, NM(722), SITE(127904), t202534, uint32_t(2)); }); });
} }
(void)({ const Value t202536 = P15_85464; ({ const Value t202537[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t202538[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_85465, undefined, t202538, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_85463))))}; invoke(t202536, NM(210), SITE(127905), t202537, uint32_t(3)); }); });
(void)({ const Value t202539 = P15_85464; ({ const Value t202540[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t202541[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85465, undefined, t202541, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_85463))))}; invoke(t202539, NM(210), SITE(127906), t202540, uint32_t(3)); }); });
(void)({ const Value t202542 = P15_85464; ({ const Value t202543[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t202544[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_85465, undefined, t202544, uint32_t(1)); })}; invoke(t202542, NM(487), SITE(127907), t202543, uint32_t(2)); }); });
(void)({ const Value t202545 = P15_85464; ({ const Value t202546[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t202547[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85465, undefined, t202547, uint32_t(1)); })}; invoke(t202545, NM(349), SITE(127908), t202546, uint32_t(4)); }); });
(void)({ const Value t202548[] = {K2_85455, ({ const Value t202549 = P15_85464; ({ const Value t202550[] = {Value(0.86)}; invoke(t202549, NM(481), SITE(127909), t202550, uint32_t(1)); }); }), y_85462, m3_85463, Value(3.44), Value(0.26)}; call(G.cone4_3245, undefined, t202548, uint32_t(6)); });
return undefined;
}
// PT 103632
Value w14119(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85701 = c[0]; Value i_85702 = c[1]; Value T6_85703 = c[2]; 
(void)({ const double t203201 = 0.9; set(get(K2_85701, NM(186), SITE(128399)), NM(290), Value(t203201), SITE(128400)); t203201; });
return ({ const Value t203202[] = {K2_85701, get(T6_85703, NM(481), SITE(128401)), add(({ const Value t203203 = K2_85701; ({ const Value t203204[] = {({ const Value t203205 = get(K2_85701, NM(515), SITE(128402)); ({ const Value t203206[] = {get(i_85702, NM(103), SITE(128403))}; invoke(t203205, NM(42), SITE(128404), t203206, uint32_t(1)); }); }), get(i_85702, NM(522), SITE(128405))}; invoke(t203203, NM(524), SITE(128406), t203204, uint32_t(2)); }); }), Value(2.0)), get(T6_85703, NM(302), SITE(128407)), get(T6_85703, NM(49), SITE(128408))}; call(G.pen5_3196, undefined, t203202, uint32_t(5)); });
}
// oilpalm 103637
Value w14121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85706 = c[0]; 
Value bark2_85707 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_85708 = listed({bark2_85707});
{ double i_85710 = 0.0;
for (; (i_85710 < 13.0); (i_85710 = (i_85710 + 1.0))) {
{
double u_85711 = (i_85710 / 12.0); Value a2_85712 = ({ Value t203212 = ({ const Value t203210[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_85711)}; call(G.mix3_265, undefined, t203210, uint32_t(3)); }); add(t203212, Value((0.1 * (num(({ const Value t203211[] = {s2_85706, Value(i_85710)}; call(G.hash_268, undefined, t203211, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t203213 = m3_85708; ({ const Value t203214[] = {({ const Value t203215[] = {Value(0.0), Value(0.48), a2_85712, Value((0.5 + (0.08 * num(({ const Value t203216[] = {s2_85706, Value(i_85710), Value(2.0)}; call(G.hash_268, undefined, t203216, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_85712)))))), Value(0.055), Value(4.0)}; call(G.frond_3210, undefined, t203215, uint32_t(7)); })}; invoke(t203213, NM(2), SITE(128412), t203214, uint32_t(1)); }); });
}
} }
Value g_85709 = ({ const Value t203217[] = {m3_85708}; call(G.many3_3205, undefined, t203217, uint32_t(1)); });
(void)({ const Value t203218 = bark2_85707; set(g_85709, NM(52), t203218, SITE(128413)); t203218; });
(void)({ const double t203219 = 14.0; set(g_85709, NM(56), Value(t203219), SITE(128414)); t203219; });
(void)({ const Value t203220 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_85709, NM(57), t203220, SITE(128415)); t203220; });
return g_85709;
}
// function 104365
Value w14143(const Call& c) { (void)c;   const Value r4_85842 = c.fn->held_()[0]; const double W9_85845 = num(c.fn->held_()[1]); const double H7_85846 = num(c.fn->held_()[2]);  Value __85861 = c[0]; Value e_85862 = c[1]; 
double a2_85863 = (((num(({ const Value t203618[] = {add(Value(60.0), e_85862)}; call(r4_85842, undefined, t203618, uint32_t(1)); })) - 0.5) * 1.8) * W9_85845); double b_85864 = (H7_85846 * (0.2 + (0.6 * num(({ const Value t203619[] = {add(Value(75.0), e_85862)}; call(r4_85842, undefined, t203619, uint32_t(1)); })))));
return listed({listed({Value(a2_85863), Value(b_85864)}), listed({Value((a2_85863 + 0.3)), Value(((b_85864 - 2.0) - (2.0 * num(({ const Value t203620[] = {add(Value(90.0), e_85862)}; call(r4_85842, undefined, t203620, uint32_t(1)); })))))})});
}
// greattemple 104684
Value w14174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86096 = c[0]; Value i_86097 = c[1]; Value T6_86098 = c[2]; 
const Value t204380 = T6_86098; needObject(t204380); Value r4_86099 = get(t204380, NM(61), SITE(129052)); Value P15_86100 = ({ const Value t204381[] = {K2_86096, T6_86098}; call(G.P0_3276, undefined, t204381, uint32_t(2)); }); const Value t204382 = K2_86096; needObject(t204382); Value L5_86101 = get(t204382, NM(207), SITE(129053)); Value w_86102 = ({ const Value t204383 = T6_86098; ({ const Value t204384[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t204383, NM(484), SITE(129054), t204384, uint32_t(1)); }); }); Value g_86103 = ({ const Value t204385 = T6_86098; ({ const Value t204386[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t204385, NM(484), SITE(129055), t204386, uint32_t(1)); }); }); Value dk_86104 = ({ const Value t204387[] = {K2_86096, Value(0.5)}; call(G.shade7_3277, undefined, t204387, uint32_t(2)); }); double H7_86105 = (44.0 + (10.0 * num(({ const Value t204388[] = {Value(1.0)}; call(r4_86099, undefined, t204388, uint32_t(1)); })))); double u_86106 = (H7_86105 / 52.0);
(void)({ const Value t204389 = P15_86100; ({ const Value t204390[] = {Value(((-46.0) * u_86106)), Value(0.0), Value((92.0 * u_86106)), Value(3.0), ({ const Value t204391 = T6_86098; ({ const Value t204392[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204391, NM(484), SITE(129056), t204392, uint32_t(1)); }); })}; invoke(t204389, NM(488), SITE(129057), t204390, uint32_t(5)); }); });
{ double e_86108 = 0.0;
for (; (e_86108 < 12.0); (e_86108 = (e_86108 + 1.0))) {
(void)({ const Value t204394 = P15_86100; ({ const Value t204395[] = {Value((((-45.0) + (e_86108 * 8.2)) * u_86106)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t204396 = T6_86098; ({ const Value t204397[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t204396, NM(484), SITE(129058), t204397, uint32_t(1)); }); }), Value(false)}; invoke(t204394, NM(488), SITE(129059), t204395, uint32_t(6)); }); });
} }
Value st6_86107 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t204398(st6_86107); t204398.next();) { const Value t204399 = listOf(t204398.now()); Value a2_86109 = element(t204399, 0.0); Value y_86110 = element(t204399, 1.0); Value h4_86111 = element(t204399, 2.0);
{
(void)({ const Value t204400 = P15_86100; ({ const Value t204401[] = {Value(((-num(a2_86109)) * u_86106)), Value((num(y_86110) * u_86106)), Value(((2.0 * num(a2_86109)) * u_86106)), Value((num(h4_86111) * u_86106)), w_86102}; invoke(t204400, NM(488), SITE(129060), t204401, uint32_t(5)); }); });
(void)({ const Value t204402 = P15_86100; ({ const Value t204403[] = {listed({listed({listed({Value(((-num(a2_86109)) * u_86106)), Value((num(add(y_86110, h4_86111)) * u_86106))}), listed({Value((num(a2_86109) * u_86106)), Value((num(add(y_86110, h4_86111)) * u_86106))})})}), g_86103, Value(Jmax(1.0, (0.3 * num(get(T6_86098, NM(302), SITE(129061))))))}; invoke(t204402, NM(210), SITE(129062), t204403, uint32_t(3)); }); });
for (Walk t204404(listed({Value((-1.0)), Value(1.0)})); t204404.next();) { Value d_86112 = t204404.now();
(void)({ const Value t204405 = P15_86100; ({ const Value t204406[] = {listed({listed({Value(((num(d_86112) * num(a2_86109)) * u_86106)), Value((num(add(y_86110, h4_86111)) * u_86106))}), listed({Value(((num(d_86112) * (num(a2_86109) - 1.1)) * u_86106)), Value((num(add(add(y_86110, h4_86111), Value(3.4))) * u_86106))}), listed({Value(((num(d_86112) * (num(a2_86109) - 2.2)) * u_86106)), Value((num(add(y_86110, h4_86111)) * u_86106))})}), w_86102}; invoke(t204405, NM(487), SITE(129063), t204406, uint32_t(2)); }); });
}
}
}
for (Walk t204407(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t204407.next();) { Value a2_86113 = t204407.now();
{
(void)({ const Value t204408 = P15_86100; ({ const Value t204409[] = {listed({listed({Value(((num(a2_86113) - 5.0) * u_86106)), Value(0.0)}), listed({Value(((num(a2_86113) - 5.0) * u_86106)), Value((8.0 * u_86106))}), listed({Value((num(a2_86113) * u_86106)), Value(((truthy(a2_86113) ? 13.0 : 16.0) * u_86106))}), listed({Value((num(add(a2_86113, Value(5.0))) * u_86106)), Value((8.0 * u_86106))}), listed({Value((num(add(a2_86113, Value(5.0))) * u_86106)), Value(0.0)})}), w_86102}; invoke(t204408, NM(487), SITE(129064), t204409, uint32_t(2)); }); });
(void)({ const Value t204410 = P15_86100; ({ const Value t204411[] = {listed({listed({Value(((num(a2_86113) - 1.8) * u_86106)), Value(0.0)}), listed({Value(((num(a2_86113) - 1.8) * u_86106)), Value((4.4 * u_86106))}), listed({Value(((num(a2_86113) - 1.6) * u_86106)), Value((6.6 * u_86106)), Value((num(a2_86113) * u_86106)), Value((6.8 * u_86106))}), listed({Value((num(add(a2_86113, Value(1.6))) * u_86106)), Value((6.6 * u_86106)), Value((num(add(a2_86113, Value(1.8))) * u_86106)), Value((4.4 * u_86106))}), listed({Value((num(add(a2_86113, Value(1.8))) * u_86106)), Value(0.0)})}), dk_86104}; invoke(t204410, NM(722), SITE(129065), t204411, uint32_t(2)); }); });
}
}
(void)({ const Value t204412 = P15_86100; ({ const Value t204413[] = {listed({listed({Value(((-9.0) * u_86106)), Value((25.6 * u_86106))}), listed({Value(((-9.0) * u_86106)), Value((36.0 * u_86106)), Value(((-3.0) * u_86106)), Value((42.0 * u_86106))}), listed({Value(((-0.7) * u_86106)), Value((47.0 * u_86106))}), listed({Value(0.0), Value(H7_86105)}), listed({Value((0.7 * u_86106)), Value((47.0 * u_86106))}), listed({Value((3.0 * u_86106)), Value((42.0 * u_86106))}), listed({Value((9.0 * u_86106)), Value((36.0 * u_86106)), Value((9.0 * u_86106)), Value((25.6 * u_86106))})}), g_86103}; invoke(t204412, NM(722), SITE(129066), t204413, uint32_t(2)); }); });
(void)({ const Value t204414 = P15_86100; ({ const Value t204415[] = {({ const Value t204416 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t204417[] = {Value(function(w14175, "", 1, {Value(u_86106)}, 2))}; invoke(t204416, NM(16), SITE(129067), t204417, uint32_t(1)); }); }), ({ const Value t204418[] = {K2_86096, Value(0.22)}; call(G.shade7_3277, undefined, t204418, uint32_t(2)); }), Value(0.8)}; invoke(t204414, NM(210), SITE(129068), t204415, uint32_t(3)); }); });
if (less(get(L5_86101, NM(65), SITE(129069)), Value(0.01), 1)) {
{
(void)({ const Value t204419[] = {K2_86096, ({ const Value t204420 = P15_86100; ({ const Value t204421[] = {Value(0.0)}; invoke(t204420, NM(481), SITE(129070), t204421, uint32_t(1)); }); }), ({ const Value t204422 = P15_86100; ({ const Value t204423[] = {Value((24.0 * u_86106))}; invoke(t204422, NM(485), SITE(129071), t204423, uint32_t(1)); }); }), Value(((46.0 * u_86106) * num(get(T6_86098, NM(302), SITE(129072))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_86101, NM(65), SITE(129073)))))}; call(G.glow3_3197, undefined, t204419, uint32_t(6)); });
(void)({ Value t204427 = get(K2_86096, NM(186), SITE(129076)); ({ const Value t204426 = ({ const Value t204424 = K2_86096; ({ const Value t204425[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_86101, NM(65), SITE(129074)))))}; invoke(t204424, NM(479), SITE(129075), t204425, uint32_t(2)); }); }); set(t204427, NM(27), t204426, SITE(129077)); t204426; }); });
(void)({ const Value t204428 = get(K2_86096, NM(186), SITE(129078)); ({ const Value t204429[] = {({ const Value t204430 = P15_86100; ({ const Value t204431[] = {Value(((-30.0) * u_86106))}; invoke(t204430, NM(481), SITE(129079), t204431, uint32_t(1)); }); }), ({ const Value t204432 = P15_86100; ({ const Value t204433[] = {Value((12.0 * u_86106))}; invoke(t204432, NM(485), SITE(129080), t204433, uint32_t(1)); }); }), Value(((60.0 * u_86106) * num(get(T6_86098, NM(302), SITE(129081))))), Value(((12.0 * u_86106) * num(get(T6_86098, NM(302), SITE(129082)))))}; invoke(t204428, NM(46), SITE(129083), t204429, uint32_t(4)); }); });
}
}
if (less(get(L5_86101, NM(501), SITE(129084)), Value(0.2), 1)) {
{
double d_86116 = (num(({ const Value t204434[] = {K2_86096}; call(G.sunSide_1027, undefined, t204434, uint32_t(1)); })) * u_86106);
(void)({ const Value t204435 = P15_86100; ({ const Value t204436[] = {listed({listed({Value((7.6 * d_86116)), Value((27.0 * u_86106))}), listed({Value((7.4 * d_86116)), Value((35.0 * u_86106)), Value((2.6 * d_86116)), Value((41.0 * u_86106))}), listed({Value((4.4 * d_86116)), Value((34.0 * u_86106)), Value((4.4 * d_86116)), Value((27.0 * u_86106))})}), ({ const Value t204437 = K2_86096; ({ const Value t204438[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_86101, NM(501), SITE(129085)))))}; invoke(t204437, NM(479), SITE(129086), t204438, uint32_t(2)); }); }), Value(false)}; invoke(t204435, NM(722), SITE(129087), t204436, uint32_t(3)); }); });
}
}
return undefined;
}
// foodcarts 105250
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86512 = c[0]; Value q2_86513 = c[1]; Value T6_86514 = c[2]; 
Value f3_86515 = get(T6_86514, NM(204), SITE(129811)); const Value t205581 = K2_86512; needObject(t205581); Value L5_86516 = get(t205581, NM(207), SITE(129812)); Value c2_86517 = get(t205581, NM(186), SITE(129813)); Value time_86518 = get(t205581, NM(507), SITE(129814));
{ double j_86519 = 0.0;
for (; (j_86519 < 2.0); (j_86519 = (j_86519 + 1.0))) {
{
Value P15_86520 = ({ const Value t205583[] = {K2_86512, ({ Value t205585 = get(T6_86514, NM(7), SITE(129815)); add(t205585, Value(({ double t205584 = (truthy(j_86519) ? 2.8 : (-2.4)); (t205584 * num(get(T6_86514, NM(302), SITE(129816)))); }))); }), get(T6_86514, NM(8), SITE(129817)), get(T6_86514, NM(302), SITE(129818)), get(T6_86514, NM(190), SITE(129819))}; call(G.pen5_3196, undefined, t205583, uint32_t(5)); });
(void)({ const double t205586 = 0.9; set(c2_86517, NM(290), Value(t205586), SITE(129820)); t205586; });
(void)({ const Value t205587 = P15_86520; ({ const Value t205588[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t205589[] = {(truthy(j_86519) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_86515, undefined, t205589, uint32_t(1)); })}; invoke(t205587, NM(488), SITE(129821), t205588, uint32_t(5)); }); });
(void)({ const Value t205590 = P15_86520; ({ const Value t205591[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t205592[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86515, undefined, t205592, uint32_t(1)); })}; invoke(t205590, NM(349), SITE(129822), t205591, uint32_t(4)); }); });
(void)({ const Value t205593 = P15_86520; ({ const Value t205594[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t205595[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86515, undefined, t205595, uint32_t(1)); })}; invoke(t205593, NM(349), SITE(129823), t205594, uint32_t(4)); }); });
(void)({ const Value t205596 = P15_86520; ({ const Value t205597[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t205596, NM(210), SITE(129824), t205597, uint32_t(1)); }); });
(void)({ const Value t205598 = P15_86520; ({ const Value t205599[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t205600[] = {(truthy(j_86519) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_86515, undefined, t205600, uint32_t(1)); })}; invoke(t205598, NM(487), SITE(129825), t205599, uint32_t(2)); }); });
if (truthy(j_86519)) {
{
(void)({ const Value t205601 = P15_86520; ({ const Value t205602[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t205603[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_86515, undefined, t205603, uint32_t(1)); })}; invoke(t205601, NM(349), SITE(129826), t205602, uint32_t(4)); }); });
(void)({ const Value t205604 = P15_86520; ({ const Value t205605[] = {({ const Value t205606 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t205607[] = {Value(function(w14223, "", 1, {}, 2))}; invoke(t205606, NM(16), SITE(129827), t205607, uint32_t(1)); }); }), ({ const Value t205608[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_86515, undefined, t205608, uint32_t(1)); }), Value(1.3)}; invoke(t205604, NM(210), SITE(129828), t205605, uint32_t(3)); }); });
}
} else {
{
{ double e_86522 = 0.0;
for (; (e_86522 < 6.0); (e_86522 = (e_86522 + 1.0))) {
(void)({ const Value t205610 = P15_86520; ({ const Value t205611[] = {listed({listed({listed({Value(((-0.8) + (e_86522 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_86522 * 0.28))), Value(1.42)})})}), ({ const Value t205612[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_86515, undefined, t205612, uint32_t(1)); }), Value(1.4)}; invoke(t205610, NM(210), SITE(129829), t205611, uint32_t(3)); }); });
} }
{ double e_86523 = 0.0;
for (; (e_86523 < 4.0); (e_86523 = (e_86523 + 1.0))) {
{
Value u_86524 = f379(time_86518, 0.26, e_86523, Value(4.0), undefined);
(void)({ Value t205621 = ({ const Value t205614 = P15_86520; ({ const Value t205615[] = {Value(((-0.2) + (num(u_86524) * 0.6)))}; invoke(t205614, NM(481), SITE(129830), t205615, uint32_t(1)); }); }); Value t205622 = ({ const Value t205616 = P15_86520; ({ const Value t205617[] = {Value((1.5 + (2.4 * num(u_86524))))}; invoke(t205616, NM(485), SITE(129831), t205617, uint32_t(1)); }); }); double t205623 = ({ double t205618 = (0.14 + (0.6 * num(u_86524))); (t205618 * num(get(T6_86514, NM(302), SITE(129832)))); }); Value t205624 = ({ const Value t205619 = K2_86512; ({ const Value t205620[] = {get(L5_86516, NM(506), SITE(129833)), G.WHITE15_3272, Value(0.25)}; invoke(t205619, NM(480), SITE(129834), t205620, uint32_t(3)); }); }); double t205625 = (0.36 * (1.0 - num(u_86524))); f417(c2_86517, t205621, t205622, t205623, t205624, Value(t205625), Value(e_86523)); });
}
} }
}
}
(void)({ const Value t205626 = K2_86512; ({ const Value t205627[] = {add(({ Value t205628 = get(q2_86513, NM(103), SITE(129835)); add(t205628, Value((truthy(j_86519) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_86513, NM(522), SITE(129836)), Value(0.3)), ({ Obj* t205629 = object(3); copyInto(t205629, ({ const Value t205630 = K2_86512; ({ const Value t205631[] = {({ Value t205632 = get(q2_86513, NM(532), SITE(129837)); add(t205632, Value(j_86519)); })}; invoke(t205630, NM(578), SITE(129838), t205631, uint32_t(1)); }); })); t205629->put(NM(370), Value((-1.0))); t205629->put(NM(361), TX(1079)); Value{t205629}; })}; invoke(t205626, NM(579), SITE(129839), t205627, uint32_t(3)); }); });
if (less(get(L5_86516, NM(65), SITE(129840)), Value(0.01), 1)) {
(void)({ const Value t205633[] = {K2_86512, P15_86520, listed({listed({Value(0.0), Value(2.1)})}), G.WARM16_3273, Value(1.0), Value(2.0)}; call(G.lampRow_3256, undefined, t205633, uint32_t(6)); });
}
}
} }
{ double e_86525 = 0.0;
for (; (e_86525 < 3.0); (e_86525 = (e_86525 + 1.0))) {
(void)({ const Value t205635 = K2_86512; ({ const Value t205636[] = {Value(({ double t205637 = (num(get(q2_86513, NM(103), SITE(129841))) - 5.0); (t205637 - (e_86525 * 0.8)); })), get(q2_86513, NM(522), SITE(129842)), ({ Obj* t205638 = object(3); copyInto(t205638, ({ const Value t205639 = K2_86512; ({ const Value t205640[] = {({ Value t205641 = add(get(q2_86513, NM(532), SITE(129843)), Value(5.0)); add(t205641, Value(e_86525)); })}; invoke(t205639, NM(578), SITE(129844), t205640, uint32_t(1)); }); })); t205638->put(NM(370), Value(1.0)); t205638->put(NM(361), ((e_86525 == 1.0) ? TX(635) : TX(509))); Value{t205638}; })}; invoke(t205635, NM(579), SITE(129845), t205636, uint32_t(3)); }); });
} }
return undefined;
}
// viewstalls 106105
Value w14278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86873 = c[0]; Value i_86874 = c[1]; Value T6_86875 = c[2]; 
const Value t206447 = T6_86875; needObject(t206447); Value r4_86876 = get(t206447, NM(61), SITE(130293)); Value P15_86877 = ({ const Value t206448[] = {K2_86873, T6_86875, ({ const Value t206449[] = {T6_86875}; call(G.flip2_3315, undefined, t206449, uint32_t(1)); })}; call(G.P02_3312, undefined, t206448, uint32_t(3)); }); Value wood5_86878 = ({ const Value t206450 = T6_86875; ({ const Value t206451[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t206450, NM(484), SITE(130294), t206451, uint32_t(1)); }); });
{ double e_86879 = 0.0;
for (; (e_86879 < 4.0); (e_86879 = (e_86879 + 1.0))) {
{
double a2_86880 = ((-20.0) + (e_86879 * 7.0)); Value q2_86881 = ({ const Value t206453 = T6_86875; ({ const Value t206454[] = {({ Value t206456 = G.STRONG_3110; element(t206456, Jmod(num(({ double t206455 = (e_86879 * 2.0); add(Value(t206455), get(i_86874, NM(516), SITE(130295))); })), 9.0)); })}; invoke(t206453, NM(484), SITE(130296), t206454, uint32_t(1)); }); });
(void)({ const Value t206457 = P15_86877; ({ const Value t206458[] = {listed({listed({listed({Value(a2_86880), Value(0.0)}), listed({Value(a2_86880), Value(2.7)})}), listed({listed({Value((a2_86880 + 5.4)), Value(0.0)}), listed({Value((a2_86880 + 5.4)), Value(2.5)})})}), wood5_86878, Value(Jmax(1.1, (0.14 * num(get(T6_86875, NM(302), SITE(130297))))))}; invoke(t206457, NM(210), SITE(130298), t206458, uint32_t(3)); }); });
(void)({ const Value t206459 = P15_86877; ({ const Value t206460[] = {listed({listed({Value((a2_86880 - 0.5)), Value(2.6)}), listed({Value((a2_86880 - 0.1)), Value(3.1)}), listed({Value((a2_86880 + 5.6)), Value(2.9)}), listed({Value((a2_86880 + 6.0)), Value(2.4)})}), ({ const Value t206461 = T6_86875; ({ const Value t206462[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t206461, NM(484), SITE(130299), t206462, uint32_t(1)); }); })}; invoke(t206459, NM(487), SITE(130300), t206460, uint32_t(2)); }); });
{ double k_86882 = 0.0;
for (; (k_86882 < 5.0); (k_86882 = (k_86882 + 1.0))) {
(void)({ const Value t206464 = P15_86877; ({ const Value t206465[] = {Value(((a2_86880 + 0.3) + k_86882)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t206466 = T6_86875; ({ const Value t206467[] = {({ Value t206470 = G.STRONG_3110; element(t206470, Jmod(num(({ double t206469 = ({ double t206468 = e_86879; (t206468 + k_86882); }); add(Value(t206469), get(i_86874, NM(516), SITE(130301))); })), 9.0)); })}; invoke(t206466, NM(484), SITE(130302), t206467, uint32_t(1)); }); }), Value(less(get(T6_86875, NM(302), SITE(130303)), Value(4.0), 1))}; invoke(t206464, NM(488), SITE(130304), t206465, uint32_t(6)); }); });
} }
(void)({ const Value t206471 = P15_86877; ({ const Value t206472[] = {Value((a2_86880 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_86878}; invoke(t206471, NM(488), SITE(130305), t206472, uint32_t(5)); }); });
{ double k_86883 = 0.0;
for (; (k_86883 < 6.0); (k_86883 = (k_86883 + 1.0))) {
(void)({ const Value t206474 = P15_86877; ({ const Value t206475[] = {listed({listed({Value(((a2_86880 + 0.4) + (k_86883 * 0.8))), Value(0.9)}), listed({Value(((a2_86880 + 0.5) + (k_86883 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t206476[] = {Value(({ double t206477 = k_86883; (t206477 + (e_86879 * 7.0)); }))}; call(r4_86876, undefined, t206476, uint32_t(1)); })))))}), listed({Value(((a2_86880 + 0.8) + (k_86883 * 0.8))), Value(0.9)})}), ({ const Value t206478 = T6_86875; ({ const Value t206479[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206478, NM(484), SITE(130306), t206479, uint32_t(1)); }); }), Value(false)}; invoke(t206474, NM(487), SITE(130307), t206475, uint32_t(3)); }); });
} }
if (less(({ const Value t206480[] = {K2_86873, ({ Value t206481 = get(i_86874, NM(516), SITE(130308)); add(t206481, Value(e_86879)); })}; call(G.day10_3102, undefined, t206480, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t206482 = K2_86873; ({ const Value t206483[] = {({ Value t206484 = get(i_86874, NM(103), SITE(130309)); add(t206484, Value((num(get(P15_86877, NM(370), SITE(130310))) * (a2_86880 + 2.6)))); }), Value((num(get(i_86874, NM(522), SITE(130311))) - 0.8)), ({ Obj* t206485 = object(3); copyInto(t206485, ({ const Value t206486 = K2_86873; ({ const Value t206487[] = {({ Value t206488 = get(i_86874, NM(516), SITE(130312)); add(t206488, Value(e_86879)); })}; invoke(t206486, NM(578), SITE(130313), t206487, uint32_t(1)); }); })); t206485->put(NM(361), (truthy(double(i32(e_86879) & i32(1.0))) ? TX(1416) : TX(509))); t206485->put(NM(370), Value((truthy(double(i32(e_86879) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206485}; })}; invoke(t206482, NM(579), SITE(130314), t206483, uint32_t(3)); }); });
}
(void)({ q2_86881; undefined; });
}
} }
(void)({ const Value t206489 = P15_86877; ({ const Value t206490[] = {({ Arr* t206491 = array(3); t206491->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t206491->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t206491, ({ const Value t206492 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t206493[] = {Value(function(w14279, "", 1, {}, 2))}; invoke(t206492, NM(16), SITE(130315), t206493, uint32_t(1)); }); })); Value{t206491}; }), ({ const Value t206494 = T6_86875; ({ const Value t206495[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t206494, NM(484), SITE(130316), t206495, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86875, NM(302), SITE(130317))))))}; invoke(t206489, NM(210), SITE(130318), t206490, uint32_t(3)); }); });
(void)({ const Value t206496 = P15_86877; ({ const Value t206497[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t206498 = T6_86875; ({ const Value t206499[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t206498, NM(484), SITE(130319), t206499, uint32_t(1)); }); })}; invoke(t206496, NM(488), SITE(130320), t206497, uint32_t(5)); }); });
(void)({ const Value t206500 = P15_86877; ({ const Value t206501[] = {TX(13189), Value(21.5), Value(2.3), Value(0.9), ({ const Value t206502 = K2_86873; ({ const Value t206503[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t206502, NM(479), SITE(130321), t206503, uint32_t(2)); }); })}; invoke(t206500, NM(39), SITE(130322), t206501, uint32_t(5)); }); });
(void)({ const Value t206504 = P15_86877; ({ const Value t206505[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_86878, Value(1.4)}; invoke(t206504, NM(210), SITE(130323), t206505, uint32_t(3)); }); });
if (less(({ const Value t206506[] = {K2_86873, get(i_86874, NM(516), SITE(130324))}; call(G.day10_3102, undefined, t206506, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t206507 = K2_86873; ({ const Value t206508[] = {({ Value t206509 = get(i_86874, NM(103), SITE(130325)); add(t206509, Value((num(get(P15_86877, NM(370), SITE(130326))) * 12.0))); }), Value((num(get(i_86874, NM(522), SITE(130327))) - 0.6)), ({ Obj* t206510 = object(3); copyInto(t206510, ({ const Value t206511 = K2_86873; ({ const Value t206512[] = {add(get(i_86874, NM(516), SITE(130328)), Value(11.0))}; invoke(t206511, NM(578), SITE(130329), t206512, uint32_t(1)); }); })); t206510->put(NM(84), TX(1078)); t206510->put(NM(370), get(P15_86877, NM(370), SITE(130330))); Value{t206510}; })}; invoke(t206507, NM(579), SITE(130331), t206508, uint32_t(3)); }); });
(void)({ const Value t206513 = K2_86873; ({ const Value t206514[] = {({ Value t206515 = get(i_86874, NM(103), SITE(130332)); add(t206515, Value((num(get(P15_86877, NM(370), SITE(130333))) * 13.4))); }), Value((num(get(i_86874, NM(522), SITE(130334))) - 0.6)), ({ Obj* t206516 = object(2); copyInto(t206516, ({ const Value t206517 = K2_86873; ({ const Value t206518[] = {add(get(i_86874, NM(516), SITE(130335)), Value(12.0))}; invoke(t206517, NM(578), SITE(130336), t206518, uint32_t(1)); }); })); t206516->put(NM(370), get(P15_86877, NM(370), SITE(130337))); Value{t206516}; })}; invoke(t206513, NM(579), SITE(130338), t206514, uint32_t(3)); }); });
}
}
return undefined;
}
// function 106625
Value w14330(const Call& c) { (void)c;   const Value q2_87244 = c.fn->held_()[0]; const Value K2_87243 = c.fn->held_()[1];  Value X_87250 = c[0]; 
return (less(get(q2_87244, NM(522), SITE(131027)), Value(52.0), 0) ? ({ const Value t207687 = get(K2_87243, NM(515), SITE(131022)); ({ const Value t207688[] = {X_87250}; invoke(t207687, NM(42), SITE(131023), t207688, uint32_t(1)); }); }) : ({ const Value t207689 = get(K2_87243, NM(104), SITE(131024)); ({ const Value t207690[] = {X_87250, get(q2_87244, NM(522), SITE(131025))}; invoke(t207689, NM(81), SITE(131026), t207690, uint32_t(2)); }); }));
}
// soup 108196
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87614 = c[0]; 
const Value t208368 = S44_87614; needObject(t208368); Value P15_87615 = get(t208368, NM(887), SITE(131424)); Value mat5_87616 = get(t208368, NM(484), SITE(131425)); Value K2_87617 = get(t208368, NM(1204), SITE(131426));
(void)({ const Value t208369[] = {S44_87614, Value((-1.2)), ({ const Value t208370 = S44_87614; ({ const Value t208371[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t208370, NM(1137), SITE(131427), t208371, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7712, undefined, t208369, uint32_t(4)); });
(void)({ const Value t208372[] = {S44_87614, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_3383, undefined, t208372, uint32_t(4)); });
(void)({ const Value t208373 = P15_87615; ({ const Value t208374[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t208375 = K2_87617; ({ const Value t208376[] = {({ const Value t208377 = K2_87617; ({ const Value t208378[] = {({ const Value t208379 = get(K2_87617, NM(207), SITE(131428)); ({ const Value t208380[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t208379, NM(193), SITE(131429), t208380, uint32_t(1)); }); }), G.WARM14_3156, Value(({ double t208381 = (0.7 * num(get(S44_87614, NM(66), SITE(131430)))); (t208381 * num(get(S44_87614, NM(143), SITE(131431)))); }))}; invoke(t208377, NM(480), SITE(131432), t208378, uint32_t(3)); }); }), Value(0.7)}; invoke(t208375, NM(479), SITE(131433), t208376, uint32_t(2)); }); })}; invoke(t208373, NM(488), SITE(131434), t208374, uint32_t(5)); }); });
(void)({ const Value t208382 = P15_87615; ({ const Value t208383[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t208384[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_87616, undefined, t208384, uint32_t(1)); })}; invoke(t208382, NM(487), SITE(131435), t208383, uint32_t(2)); }); });
(void)({ const Value t208385 = S44_87614; ({ const Value t208386[] = {Value(function(w14432, "", 0, {S44_87614}, 2))}; invoke(t208385, NM(233), SITE(131436), t208386, uint32_t(1)); }); });
(void)f3071(S44_87614, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t208387 = S44_87614; ({ const Value t208388[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t208387, NM(1672), SITE(131437), t208388, uint32_t(3)); }); });
return undefined;
}
// grid 111932
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89304 = c[0]; Value P15_89305 = c[1]; Value a2_89306 = c[2]; Value y_89307 = c[3]; Value w_89308 = c[4]; Value h4_89309 = c[5]; Value n3_89310 = c[6]; Value fl_89311 = c[7]; Value col_89312 = c[8]; Value s2_89313 = c[9]; Value t213169 = c[10]; if (t213169.undef()) t213169 = Value(0.68); Value u_89314 = t213169; Value t213170 = c[11]; if (t213170.undef()) t213170 = Value(0.56); Value v_89315 = t213170; 
Value g_89316 = Value(object()); const Value t213171 = K2_89304; needObject(t213171); Value L5_89317 = get(t213171, NM(207), SITE(134359)); Value c2_89318 = get(t213171, NM(186), SITE(134360));
{ double e_89319 = 0.0;
for (; less(Value(e_89319), fl_89311, 0); (e_89319 = (e_89319 + 1.0))) {
{ double k_89320 = 0.0;
for (; less(Value(k_89320), n3_89310, 0); (k_89320 = (k_89320 + 1.0))) {
(void)({ const Value t213178 = ({ const Value t213175 = g_89316; const Value t213176 = Value(std::floor((num(({ const Value t213177[] = {s2_89313, Value(e_89319), Value(k_89320)}; call(G.hash_268, undefined, t213177, uint32_t(3)); })) * 6.0))); Value t213174 = element(t213175, t213176); if (!truthy(t213174)) { t213174 = Value(array()); put(t213175, t213176, t213174); } t213174; }); ({ const Value t213179[] = {listed({add(a2_89306, Value(((({ double t213180 = k_89320; (t213180 + ((1.0 - num(u_89314)) / 2.0)); }) * num(w_89308)) / num(n3_89310)))), add(y_89307, Value((((e_89319 + 0.24) * num(h4_89309)) / num(fl_89311))))})}; invoke(t213178, NM(2), SITE(134361), t213179, uint32_t(1)); }); });
} }
} }
for (Keys t213181(g_89316); t213181.next();) { Value key7_89321 = t213181.now();
{
(void)({ const Value t213182 = c2_89318; invoke(t213182, NM(119), SITE(134362), nullptr, uint32_t(0)); });
for (Walk t213183(element(g_89316, key7_89321)); t213183.next();) { const Value t213184 = listOf(t213183.now()); Value x_89322 = element(t213184, 0.0); Value b_89323 = element(t213184, 1.0);
(void)({ const Value t213185 = c2_89318; ({ const Value t213186[] = {({ const Value t213187 = P15_89305; ({ const Value t213188[] = {x_89322}; invoke(t213187, NM(481), SITE(134363), t213188, uint32_t(1)); }); }), ({ const Value t213189 = P15_89305; ({ const Value t213190[] = {add(b_89323, Value(((num(h4_89309) / num(fl_89311)) * num(v_89315))))}; invoke(t213189, NM(485), SITE(134364), t213190, uint32_t(1)); }); }), Value(({ double t213191 = ((num(w_89308) / num(n3_89310)) * num(u_89314)); (t213191 * num(get(P15_89305, NM(302), SITE(134365)))); })), Value(({ double t213192 = ((num(h4_89309) / num(fl_89311)) * num(v_89315)); (t213192 * num(get(P15_89305, NM(302), SITE(134366)))); }))}; invoke(t213185, NM(120), SITE(134367), t213186, uint32_t(4)); }); });
}
(void)({ const Value t213203 = ({ const Value t213193 = K2_89304; ({ const Value t213194[] = {({ const Value t213195 = K2_89304; ({ const Value t213196[] = {({ const Value t213197 = K2_89304; ({ const Value t213198[] = {({ const Value t213199 = L5_89317; ({ const Value t213200[] = {col_89312}; invoke(t213199, NM(193), SITE(134368), t213200, uint32_t(1)); }); }), get(L5_89317, NM(506), SITE(134369)), Value((0.16 + (0.05 * num(key7_89321))))}; invoke(t213197, NM(480), SITE(134370), t213198, uint32_t(3)); }); }), ((Jmod(num(key7_89321), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM19_3499), Value((0.9 * num(({ const Value t213201 = L5_89317; ({ const Value t213202[] = {Value(((num(key7_89321) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_89321))))}; invoke(t213201, NM(154), SITE(134371), t213202, uint32_t(2)); }); }))))}; invoke(t213195, NM(480), SITE(134372), t213196, uint32_t(3)); }); })}; invoke(t213193, NM(479), SITE(134373), t213194, uint32_t(1)); }); }); set(c2_89318, NM(27), t213203, SITE(134374)); t213203; });
(void)({ const Value t213204 = c2_89318; invoke(t213204, NM(204), SITE(134375), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112713
Value w14787(const Call& c) { (void)c;     Value __89558 = c[0]; Value e_89559 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_89559) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_89559) * 3.4)))})});
}
// function 112717
Value w14788(const Call& c) { (void)c;   const double y_89561 = num(c.fn->held_()[0]);  Value x_89562 = c[0]; 
return listed({listed({x_89562, Value(y_89561)}), listed({x_89562, Value((y_89561 + 3.0))})});
}
// ring7 113129
Value f14826(double k_89841, Value c2_89814, Value at19_89824, Value sd_89822, Value i_89812, double zn_89821, double zf_89820) { 
(void)({ const Value t214763 = c2_89814; invoke(t214763, NM(119), SITE(135177), nullptr, uint32_t(0)); });
{ double e_89842 = 0.0;
for (; (e_89842 <= 48.0); (e_89842 = (e_89842 + 1.0))) {
(void)({ const Value t214765 = c2_89814; const Value t214766 = element(t214765, (truthy(e_89842) ? TX(257) : TX(258))); ({ Arr* t214767 = array(1); spread(t214767, ({ Arr* t214768 = array(1); spread(t214768, f14825(k_89841, e_89842, sd_89822, i_89812, zn_89821, zf_89820)); const Value t214768r = call(at19_89824, undefined, t214768->a, uint32_t(t214768->n)); keep(t214768); t214768r; })); const Value t214767r = call(t214766, t214765, t214767->a, uint32_t(t214767->n)); keep(t214767); t214767r; }); });
} }
(void)({ const Value t214769 = c2_89814; invoke(t214769, NM(277), SITE(135178), nullptr, uint32_t(0)); });
return undefined;
}
// function 113248
Value w14841(const Call& c) { (void)c;     const Value t215014 = listOf(c[0]); Value x_89931 = element(t215014, 0.0); Value y_89932 = element(t215014, 1.0); 
return listed({x_89931, add(y_89932, Value(2.0))});
}
// function 113523
Value w14864(const Call& c) { (void)c;     Value __90120 = c[0]; Value e_90121 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_90121)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_90121) * 8.0)))}), listed({Value((truthy(double(i32(num(e_90121)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_90121) * 8.0)))})});
}
// tubers 113746
Value w14891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90278 = c[0]; Value q2_90279 = c[1]; Value T6_90280 = c[2]; 
Value f3_90281 = get(T6_90280, NM(204), SITE(135910)); const Value t216160 = listOf(({ const Value t216159[] = {K2_90278, T6_90280, Value(0.5), Value(30.0)}; call(G.pace3_3549, undefined, t216159, uint32_t(4)); })); Value u_90282 = element(t216160, 0.0); Value a2_90283 = element(t216160, 1.0);
(void)({ const Value t216161[] = {K2_90278, a2_90283, Value(function(w14892, "", 0, {q2_90279, u_90282, K2_90278, T6_90280, f3_90281}, 2))}; call(G.faded2_3550, undefined, t216161, uint32_t(3)); });
return undefined;
}
// park4 114130
bool f14927(Value q2_90519, Value sd_90515) { Globals& G = *now_; 
return less(({ const Value t216837[] = {sd_90515, Value(2700.0), q2_90519}; call(G.hash_268, undefined, t216837, uint32_t(3)); }), Value(0.74), 1);
}
// text 115874
Value w15081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90991 = c[0]; Value x_90992 = c[1]; Value y_90993 = c[2]; Value h4_90994 = c[3]; Value v_90995 = c[4]; Value t217627 = c[5]; if (t217627.undef()) t217627 = Value(700.0); Value w_90996 = t217627; Value t217628 = c[6]; if (t217628.undef()) t217628 = TX(11); Value al_90997 = t217628; 
const Value t217629 = self; needObject(t217629); Value c2_90998 = get(t217629, NM(186), SITE(136851));
(void)({ const Value t217630 = c2_90998; invoke(t217630, NM(35), SITE(136852), nullptr, uint32_t(0)); });
(void)({ const Value t217631 = c2_90998; ({ const Value t217632[] = {x_90992, y_90993}; invoke(t217631, NM(187), SITE(136853), t217632, uint32_t(2)); }); });
(void)({ const Value t217633 = c2_90998; ({ const Value t217634[] = {Value(1.0), Value((-1.0))}; invoke(t217633, NM(188), SITE(136854), t217634, uint32_t(2)); }); });
(void)({ const Value t217635 = glue({w_90996, TX(67), h4_90994, TX(5375)}); set(c2_90998, NM(26), t217635, SITE(136855)); t217635; });
(void)({ const Value t217636 = al_90997; set(c2_90998, NM(31), t217636, SITE(136856)); t217636; });
if (truthy(get(self, NM(126), SITE(136857)))) {
{
(void)({ const Value t217638 = ({ const Value t217637[] = {v_90995, Value(0.8)}; call(G.css3_3644, undefined, t217637, uint32_t(2)); }); set(c2_90998, NM(37), t217638, SITE(136858)); t217638; });
(void)({ const double t217639 = 5.0; set(c2_90998, NM(25), Value(t217639), SITE(136859)); t217639; });
}
}
(void)({ const Value t217642 = ({ const Value t217640 = self; ({ const Value t217641[] = {v_90995, Value(1.0), Value(0.8)}; invoke(t217640, NM(220), SITE(136860), t217641, uint32_t(3)); }); }); set(c2_90998, NM(27), t217642, SITE(136861)); t217642; });
(void)({ const Value t217643 = c2_90998; ({ const Value t217644[] = {t_90991, Value(0.0), Value(0.0)}; invoke(t217643, NM(33), SITE(136862), t217644, uint32_t(3)); }); });
(void)({ const Value t217645 = c2_90998; invoke(t217645, NM(40), SITE(136863), nullptr, uint32_t(0)); });
return undefined;
}
// function 116238
Value w15119(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91216 = c.fn->held_()[0];  Value k_91218 = c[0]; Value i_91219 = c[1]; 
return listed({({ const Value t218059[] = {get(w_91216, NM(516), SITE(137025)), Value(7900.0), i_91219}; call(G.hash_268, undefined, t218059, uint32_t(3)); }), k_91218});
}
// look 117782
Value w15254(const Call& c) { (void)c;     Value id_91756 = c[0]; 
return (truthy(Jmod(num(id_91756), 9.0)) ? f3460(id_91756) : ({ Obj* t219306 = object(6); copyInto(t219306, f3460(id_91756)); t219306->put(NM(152), Value(1.0)); t219306->put(NM(901), TX(1779)); t219306->put(NM(297), Value(4.0)); t219306->put(NM(597), TX(12896)); t219306->put(NM(788), Value(0.0)); Value{t219306}; }));
}
// function 118444
Value w15273(const Call& c) { (void)c;   const Value K2_91802 = c.fn->held_()[0];  Value h4_91804 = c[0]; 
return Value((({ Value t219363 = get(K2_91802, NM(613), SITE(137794)); less(t219363, add(get(h4_91804, NM(60), SITE(137795)), Value(14.0)), 1); }) && ({ Value t219364 = get(K2_91802, NM(614), SITE(137796)); less(t219364, Value((num(get(h4_91804, NM(129), SITE(137797))) - 14.0)), 0); })));
}
// tone 119223
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value p_91860 = c[0]; 
return (less(p_91860, Value(0.5), 0) ? listed({({ const Value t219437[] = {element(G.RED16_3775, 0.0), element(G.AMBER_3650, 0.0), Value((num(p_91860) * 2.0))}; call(G.mix3_265, undefined, t219437, uint32_t(3)); }), ({ const Value t219438[] = {element(G.RED16_3775, 1.0), element(G.AMBER_3650, 1.0), Value((num(p_91860) * 2.0))}; call(G.mix3_265, undefined, t219438, uint32_t(3)); }), ({ const Value t219439[] = {element(G.RED16_3775, 2.0), element(G.AMBER_3650, 2.0), Value((num(p_91860) * 2.0))}; call(G.mix3_265, undefined, t219439, uint32_t(3)); })}) : listed({({ const Value t219440[] = {element(G.AMBER_3650, 0.0), Value(255.0), Value(((num(p_91860) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219440, uint32_t(3)); }), ({ const Value t219441[] = {element(G.AMBER_3650, 1.0), Value(240.0), Value(((num(p_91860) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219441, uint32_t(3)); }), ({ const Value t219442[] = {element(G.AMBER_3650, 2.0), Value(214.0), Value(((num(p_91860) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219442, uint32_t(3)); })}));
}
// paint 119891
Value w15342(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92035 = c.fn->held_()[0];  Value B14_92037 = c[0]; 
return ({ const Value t219860[] = {B14_92037, Value(function(w15343, "", 1, {w_92035}, 2))}; call(G.onto3_3800, undefined, t219860, uint32_t(2)); });
}
// function 119894
Value w15345(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92039 = c.fn->held_()[0]; const Value B14_92040 = c.fn->held_()[1];  Value c2_92041 = c[0]; 
Value K2_92042 = ({ const Value t219863[] = {c2_92041, null, add(Value(3.0), i_92039), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3799, undefined, t219863, uint32_t(6)); }); double k_92043 = (1.0 - (0.5 * num(get(B14_92040, NM(126), SITE(138046)))));
(void)({ Value t219865 = get(K2_92042, NM(207), SITE(138047)); ({ const Value t219864 = Value(function(w15346, "", 1, {Value(k_92043), B14_92040}, 2)); set(t219865, NM(193), t219864, SITE(138048)); t219864; }); });
(void)f3463(K2_92042, Value(0.0), Value(1.0), ({ Obj* t219866 = object(6); copyInto(t219866, f3460(Value(((311.0 * num(i_92039)) + 17.0)))); copyInto(t219866, ((Jmod(num(i_92039), 5.0) == 4.0) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t219866->put(NM(370), Value((truthy(double(i32(num(i_92039)) & i32(1.0))) ? 1.0 : (-1.0)))); t219866->put(NM(361), ({ Value t219867 = listed({TX(634), TX(636), TX(635), TX(634), TX(636), TX(1212)}); element(t219867, Jmod(num(i_92039), 6.0)); })); t219866->put(NM(80), Value(Jmod((num(i_92039) * 7.0), 97.0))); t219866->put(NM(323), Value((0.25 + (0.1 * num(get(B14_92040, NM(126), SITE(138049))))))); Value{t219866}; }), 0.0);
return undefined;
}
// crash 120089
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92161 = c[0]; Value i_92162 = c[1]; Value T6_92163 = c[2]; 
const Value t220181 = K2_92161; needObject(t220181); Value c2_92164 = get(t220181, NM(186), SITE(138249)); Value L5_92165 = get(t220181, NM(207), SITE(138250)); Value time_92166 = get(t220181, NM(507), SITE(138251)); Value P15_92167 = ({ const Value t220182[] = {K2_92161, i_92162, T6_92163}; call(G.begin2_3860, undefined, t220182, uint32_t(3)); }); Value mat5_92168 = ({ const Value t220183[] = {K2_92161, T6_92163}; call(G.matOf_3877, undefined, t220183, uint32_t(2)); }); Value n3_92169 = get(L5_92165, NM(65), SITE(138252)); double d_92170 = (truthy(double(i32(num(get(i_92162, NM(516), SITE(138253)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_92172 = ({ const Value t220184 = K2_92161; ({ const Value t220185[] = {get(i_92162, NM(522), SITE(138254)), get(K2_92161, NM(611), SITE(138255))}; invoke(t220184, NM(372), SITE(138256), t220185, uint32_t(2)); }); }); Value low9_92173 = ({ const Value t220186 = K2_92161; ({ const Value t220187[] = {({ const Value t220188 = K2_92161; ({ const Value t220189[] = {dust2_92172, G.BLACK19_3808, Value(0.42)}; invoke(t220188, NM(480), SITE(138257), t220189, uint32_t(3)); }); })}; invoke(t220186, NM(479), SITE(138258), t220187, uint32_t(1)); }); }); Value high4_92174 = ({ const Value t220190 = K2_92161; ({ const Value t220191[] = {({ const Value t220192 = K2_92161; ({ const Value t220193[] = {dust2_92172, G.WHITE22_3807, Value(0.12)}; invoke(t220192, NM(480), SITE(138259), t220193, uint32_t(3)); }); })}; invoke(t220190, NM(479), SITE(138260), t220191, uint32_t(1)); }); });
(void)({ const double t220194 = 0.9; set(c2_92164, NM(290), Value(t220194), SITE(138261)); t220194; });
(void)({ const Value t220195 = P15_92167; ({ const Value t220196[] = {listed({listed({Value(f15362((-150.0), d_92170)), Value(0.0)}), listed({Value(f15362((-96.0), d_92170)), Value(1.4), Value(f15362((-46.0), d_92170)), Value(8.0)}), listed({Value(f15362((-34.0), d_92170)), Value(4.0), Value(f15362((-30.0), d_92170)), Value(0.0)})}), high4_92174}; invoke(t220195, NM(722), SITE(138262), t220196, uint32_t(2)); }); });
(void)({ const Value t220197 = P15_92167; ({ const Value t220198[] = {listed({listed({Value(f15362((-138.0), d_92170)), Value(0.1)}), listed({Value(f15362((-90.0), d_92170)), Value(1.2), Value(f15362((-44.0), d_92170)), Value(5.4)}), listed({Value(f15362((-36.0), d_92170)), Value(2.0), Value(f15362((-32.0), d_92170)), Value(0.1)})}), low9_92173, Value(false)}; invoke(t220197, NM(722), SITE(138263), t220198, uint32_t(3)); }); });
(void)({ const Value t220199 = c2_92164; invoke(t220199, NM(35), SITE(138264), nullptr, uint32_t(0)); });
(void)({ const Value t220200 = c2_92164; invoke(t220200, NM(119), SITE(138265), nullptr, uint32_t(0)); });
(void)({ const Value t220201 = c2_92164; ({ const Value t220202[] = {({ const Value t220203 = P15_92167; ({ const Value t220204[] = {Value((-90.0))}; invoke(t220203, NM(481), SITE(138266), t220204, uint32_t(1)); }); }), ({ const Value t220205 = P15_92167; ({ const Value t220206[] = {Value(70.0)}; invoke(t220205, NM(485), SITE(138267), t220206, uint32_t(1)); }); }), Value((180.0 * num(get(P15_92167, NM(302), SITE(138268))))), Value((70.0 * num(get(P15_92167, NM(302), SITE(138269)))))}; invoke(t220201, NM(120), SITE(138270), t220202, uint32_t(4)); }); });
(void)({ const Value t220207 = c2_92164; invoke(t220207, NM(121), SITE(138271), nullptr, uint32_t(0)); });
(void)({ const Value t220208 = c2_92164; ({ const Value t220209[] = {({ const Value t220210 = P15_92167; ({ const Value t220211[] = {Value(f15362(4.0, d_92170))}; invoke(t220210, NM(481), SITE(138272), t220211, uint32_t(1)); }); }), ({ const Value t220212 = P15_92167; ({ const Value t220213[] = {Value(6.0)}; invoke(t220212, NM(485), SITE(138273), t220213, uint32_t(1)); }); })}; invoke(t220208, NM(187), SITE(138274), t220209, uint32_t(2)); }); });
(void)({ const Value t220214 = c2_92164; ({ const Value t220215[] = {Value(((-0.34) * d_92170))}; invoke(t220214, NM(279), SITE(138275), t220215, uint32_t(1)); }); });
double R6_92175 = (42.0 * num(get(P15_92167, NM(302), SITE(138276)))); Value g_92176 = ({ const Value t220216 = c2_92164; ({ const Value t220217[] = {Value(0.0), Value(((-R6_92175) * 0.32)), Value(0.0), Value((R6_92175 * 0.24))}; invoke(t220216, NM(301), SITE(138277), t220217, uint32_t(4)); }); });
(void)({ const Value t220218 = g_92176; ({ const Value t220219[] = {Value(0.0), ({ const Value t220220 = K2_92161; ({ const Value t220221[] = {({ const Value t220222 = K2_92161; ({ const Value t220223[] = {({ const Value t220224 = mat5_92168; ({ const Value t220225[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t220224, NM(1757), SITE(138278), t220225, uint32_t(1)); }); }), G.WHITE22_3807, Value((0.25 * num(get(L5_92165, NM(502), SITE(138279)))))}; invoke(t220222, NM(480), SITE(138280), t220223, uint32_t(3)); }); })}; invoke(t220220, NM(479), SITE(138281), t220221, uint32_t(1)); }); })}; invoke(t220218, NM(45), SITE(138282), t220219, uint32_t(2)); }); });
(void)({ const Value t220226 = g_92176; ({ const Value t220227[] = {Value(0.55), ({ const Value t220228 = K2_92161; ({ const Value t220229[] = {({ const Value t220230 = mat5_92168; ({ const Value t220231[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t220230, NM(1757), SITE(138283), t220231, uint32_t(1)); }); })}; invoke(t220228, NM(479), SITE(138284), t220229, uint32_t(1)); }); })}; invoke(t220226, NM(45), SITE(138285), t220227, uint32_t(2)); }); });
(void)({ const Value t220232 = g_92176; ({ const Value t220233[] = {Value(0.62), ({ const Value t220234 = K2_92161; ({ const Value t220235[] = {({ const Value t220236 = mat5_92168; ({ const Value t220237[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t220236, NM(1757), SITE(138286), t220237, uint32_t(1)); }); })}; invoke(t220234, NM(479), SITE(138287), t220235, uint32_t(1)); }); })}; invoke(t220232, NM(45), SITE(138288), t220233, uint32_t(2)); }); });
(void)({ const Value t220238 = g_92176; ({ const Value t220239[] = {Value(1.0), ({ const Value t220240 = K2_92161; ({ const Value t220241[] = {({ const Value t220242 = mat5_92168; ({ const Value t220243[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t220242, NM(1757), SITE(138289), t220243, uint32_t(1)); }); })}; invoke(t220240, NM(479), SITE(138290), t220241, uint32_t(1)); }); })}; invoke(t220238, NM(45), SITE(138291), t220239, uint32_t(2)); }); });
(void)({ const Value t220244 = c2_92164; invoke(t220244, NM(119), SITE(138292), nullptr, uint32_t(0)); });
(void)({ const Value t220245 = c2_92164; ({ const Value t220246[] = {Value((-R6_92175)), Value(0.0)}; invoke(t220245, NM(326), SITE(138293), t220246, uint32_t(2)); }); });
(void)({ const Value t220247 = c2_92164; ({ const Value t220248[] = {Value(((-R6_92175) * 0.7)), Value(((-R6_92175) * 0.13)), Value(((-R6_92175) * 0.5)), Value(((-R6_92175) * 0.2)), Value(((-R6_92175) * 0.3)), Value(((-R6_92175) * 0.22))}; invoke(t220247, NM(338), SITE(138294), t220248, uint32_t(6)); }); });
(void)({ const Value t220249 = c2_92164; ({ const Value t220250[] = {Value(((-R6_92175) * 0.22)), Value(((-R6_92175) * 0.38)), Value((R6_92175 * 0.22)), Value(((-R6_92175) * 0.38)), Value((R6_92175 * 0.3)), Value(((-R6_92175) * 0.22))}; invoke(t220249, NM(338), SITE(138295), t220250, uint32_t(6)); }); });
(void)({ const Value t220251 = c2_92164; ({ const Value t220252[] = {Value((R6_92175 * 0.5)), Value(((-R6_92175) * 0.2)), Value((R6_92175 * 0.7)), Value(((-R6_92175) * 0.13)), Value(R6_92175), Value(0.0)}; invoke(t220251, NM(338), SITE(138296), t220252, uint32_t(6)); }); });
(void)({ const Value t220253 = c2_92164; ({ const Value t220254[] = {Value((R6_92175 * 0.6)), Value((R6_92175 * 0.15)), Value((R6_92175 * 0.3)), Value((R6_92175 * 0.2)), Value(0.0), Value((R6_92175 * 0.2))}; invoke(t220253, NM(338), SITE(138297), t220254, uint32_t(6)); }); });
(void)({ const Value t220255 = c2_92164; ({ const Value t220256[] = {Value(((-R6_92175) * 0.3)), Value((R6_92175 * 0.2)), Value(((-R6_92175) * 0.6)), Value((R6_92175 * 0.15)), Value((-R6_92175)), Value(0.0)}; invoke(t220255, NM(338), SITE(138298), t220256, uint32_t(6)); }); });
(void)({ const Value t220257 = c2_92164; invoke(t220257, NM(277), SITE(138299), nullptr, uint32_t(0)); });
(void)({ const Value t220258 = g_92176; set(c2_92164, NM(27), t220258, SITE(138300)); t220258; });
(void)({ const Value t220259 = c2_92164; invoke(t220259, NM(204), SITE(138301), nullptr, uint32_t(0)); });
(void)({ const Value t220262 = ({ const Value t220260 = K2_92161; ({ const Value t220261[] = {get(K2_92161, NM(49), SITE(138302)), Value(0.85)}; invoke(t220260, NM(479), SITE(138303), t220261, uint32_t(2)); }); }); set(c2_92164, NM(289), t220262, SITE(138304)); t220262; });
(void)({ const Value t220263 = c2_92164; invoke(t220263, NM(291), SITE(138305), nullptr, uint32_t(0)); });
(void)({ const Value t220264 = c2_92164; invoke(t220264, NM(119), SITE(138306), nullptr, uint32_t(0)); });
(void)({ const Value t220265 = c2_92164; ({ const Value t220266[] = {Value(((-R6_92175) * 0.3)), Value(((-R6_92175) * 0.22))}; invoke(t220265, NM(326), SITE(138307), t220266, uint32_t(2)); }); });
(void)({ const Value t220267 = c2_92164; ({ const Value t220268[] = {Value(0.0), Value(((-R6_92175) * 0.15)), Value((R6_92175 * 0.3)), Value(((-R6_92175) * 0.22))}; invoke(t220267, NM(327), SITE(138308), t220268, uint32_t(4)); }); });
(void)({ const Value t220269 = c2_92164; ({ const Value t220270[] = {Value((-R6_92175)), Value(0.0)}; invoke(t220269, NM(326), SITE(138309), t220270, uint32_t(2)); }); });
(void)({ const Value t220271 = c2_92164; ({ const Value t220272[] = {Value(0.0), Value((R6_92175 * 0.1)), Value(R6_92175), Value(0.0)}; invoke(t220271, NM(327), SITE(138310), t220272, uint32_t(4)); }); });
{ double e_92180 = 0.0;
for (; (e_92180 < 9.0); (e_92180 = (e_92180 + 1.0))) {
{
double u_92181 = ((e_92180 - 4.0) / 4.6);
(void)({ const Value t220274 = c2_92164; ({ const Value t220275[] = {Value(((R6_92175 * u_92181) * 0.34)), Value((((-R6_92175) * 0.19) + ((R6_92175 * 0.04) * (1.0 - (u_92181 * u_92181)))))}; invoke(t220274, NM(326), SITE(138311), t220275, uint32_t(2)); }); });
(void)({ const Value t220276 = c2_92164; ({ const Value t220277[] = {Value(((R6_92175 * u_92181) * 0.86)), Value(((R6_92175 * 0.03) * (1.0 - (u_92181 * u_92181))))}; invoke(t220276, NM(276), SITE(138312), t220277, uint32_t(2)); }); });
}
} }
(void)({ const double t220278 = 0.7; set(c2_92164, NM(290), Value(t220278), SITE(138313)); t220278; });
(void)({ const Value t220283 = ({ const Value t220279 = K2_92161; ({ const Value t220280[] = {({ const Value t220281 = K2_92161; ({ const Value t220282[] = {get(K2_92161, NM(49), SITE(138314)), G.BLACK19_3808, Value(0.3)}; invoke(t220281, NM(480), SITE(138315), t220282, uint32_t(3)); }); }), Value(0.5)}; invoke(t220279, NM(479), SITE(138316), t220280, uint32_t(2)); }); }); set(c2_92164, NM(289), t220283, SITE(138317)); t220283; });
(void)({ const Value t220284 = c2_92164; invoke(t220284, NM(291), SITE(138318), nullptr, uint32_t(0)); });
(void)({ const Value t220285 = c2_92164; invoke(t220285, NM(119), SITE(138319), nullptr, uint32_t(0)); });
(void)({ const Value t220286 = c2_92164; ({ const Value t220287[] = {Value((R6_92175 * 0.34)), Value(((-R6_92175) * 0.12))}; invoke(t220286, NM(326), SITE(138320), t220287, uint32_t(2)); }); });
(void)({ const Value t220288 = c2_92164; ({ const Value t220289[] = {Value((R6_92175 * 0.5)), Value(((-R6_92175) * 0.15))}; invoke(t220288, NM(276), SITE(138321), t220289, uint32_t(2)); }); });
(void)({ const Value t220290 = c2_92164; ({ const Value t220291[] = {Value((R6_92175 * 0.58)), Value(((-R6_92175) * 0.05))}; invoke(t220290, NM(276), SITE(138322), t220291, uint32_t(2)); }); });
(void)({ const Value t220292 = c2_92164; ({ const Value t220293[] = {Value((R6_92175 * 0.47)), Value(((-R6_92175) * 0.01))}; invoke(t220292, NM(276), SITE(138323), t220293, uint32_t(2)); }); });
(void)({ const Value t220294 = c2_92164; ({ const Value t220295[] = {Value((R6_92175 * 0.4)), Value(((-R6_92175) * 0.05))}; invoke(t220294, NM(276), SITE(138324), t220295, uint32_t(2)); }); });
(void)({ const Value t220296 = c2_92164; invoke(t220296, NM(277), SITE(138325), nullptr, uint32_t(0)); });
(void)({ const Value t220299 = ({ const Value t220297 = K2_92161; ({ const Value t220298[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t220297, NM(479), SITE(138326), t220298, uint32_t(1)); }); }); set(c2_92164, NM(27), t220299, SITE(138327)); t220299; });
(void)({ const Value t220300 = c2_92164; invoke(t220300, NM(204), SITE(138328), nullptr, uint32_t(0)); });
double a2_92177 = (0.3 + ({ double t220301 = (0.22 * std::sin((num(time_92166) * 0.31))); (t220301 * std::sin((num(time_92166) * 0.083))); }));
{ double e_92182 = 0.0;
for (; (e_92182 < 7.0); (e_92182 = (e_92182 + 1.0))) {
{
double u_92183 = ((e_92182 - 3.0) / 3.4); Value q2_92184 = ({ const Value t220303[] = {Value((a2_92177 + (0.6 * ((std::sin(({ double t220304 = (num(time_92166) * 0.5); (t220304 - e_92182); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_264, undefined, t220303, uint32_t(1)); });
(void)({ const Value t220307 = ({ const Value t220305 = K2_92161; ({ const Value t220306[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_92184}; invoke(t220305, NM(479), SITE(138329), t220306, uint32_t(2)); }); }); set(c2_92164, NM(27), t220307, SITE(138330)); t220307; });
(void)({ const Value t220308 = c2_92164; ({ const Value t220309[] = {Value((((R6_92175 * u_92183) * 0.8) - 1.2)), Value((((R6_92175 * 0.035) * (1.0 - (u_92183 * u_92183))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t220308, NM(46), SITE(138331), t220309, uint32_t(4)); }); });
if (less(n3_92169, Value(0.1), 1)) {
(void)({ const Value t220310[] = {K2_92161, Value(((R6_92175 * u_92183) * 0.8)), Value((R6_92175 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_92184)) * num(n3_92169)))}; call(G.glow3_3197, undefined, t220310, uint32_t(6)); });
}
}
} }
(void)({ const Value t220311 = c2_92164; invoke(t220311, NM(40), SITE(138332), nullptr, uint32_t(0)); });
(void)({ const Value t220312 = P15_92167; ({ const Value t220313[] = {listed({listed({Value(f15362((-52.0), d_92170)), Value(0.0)}), listed({Value(f15362((-34.0), d_92170)), Value(11.0), Value(f15362((-8.0), d_92170)), Value(5.6)}), listed({Value(f15362(12.0, d_92170)), Value(2.2), Value(f15362(34.0, d_92170)), Value(7.4)}), listed({Value(f15362(52.0, d_92170)), Value(9.0), Value(f15362(70.0, d_92170)), Value(0.0)})}), ({ const Value t220314 = K2_92161; ({ const Value t220315[] = {dust2_92172}; invoke(t220314, NM(479), SITE(138333), t220315, uint32_t(1)); }); }), Value(false)}; invoke(t220312, NM(722), SITE(138334), t220313, uint32_t(3)); }); });
(void)({ const Value t220316 = P15_92167; ({ const Value t220317[] = {listed({listed({Value(f15362((-52.0), d_92170)), Value(0.0)}), listed({Value(f15362((-34.0), d_92170)), Value(11.0), Value(f15362((-8.0), d_92170)), Value(5.6)}), listed({Value(f15362(12.0, d_92170)), Value(2.2), Value(f15362(34.0, d_92170)), Value(7.4)}), listed({Value(f15362(52.0, d_92170)), Value(9.0), Value(f15362(70.0, d_92170)), Value(0.0)})}), null}; invoke(t220316, NM(722), SITE(138335), t220317, uint32_t(2)); }); });
Value posts3_92178 = Value(array());
{ double e_92185 = (-6.0);
for (; (e_92185 <= 6.0); (e_92185 = (e_92185 + 1.0))) {
(void)({ const Value t220319 = posts3_92178; ({ const Value t220320[] = {listed({listed({Value((e_92185 * 13.0)), Value(0.0)}), listed({Value((e_92185 * 13.0)), Value(1.7)})})}; invoke(t220319, NM(2), SITE(138336), t220320, uint32_t(1)); }); });
} }
(void)({ const Value t220321 = P15_92167; ({ const Value t220322[] = {posts3_92178, ({ const Value t220323[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_92168, undefined, t220323, uint32_t(1)); }), Value(1.4)}; invoke(t220321, NM(210), SITE(138337), t220322, uint32_t(3)); }); });
(void)({ const Value t220324 = P15_92167; ({ const Value t220325[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t220326[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_92168, undefined, t220326, uint32_t(1)); }), Value(0.9)}; invoke(t220324, NM(210), SITE(138338), t220325, uint32_t(3)); }); });
for (Walk t220327(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t220327.next();) { Value X_92186 = t220327.now();
{
(void)({ const Value t220328 = P15_92167; ({ const Value t220329[] = {listed({listed({listed({X_92186, Value(0.0)}), listed({X_92186, Value(10.0)})})}), null, Value(1.1)}; invoke(t220328, NM(210), SITE(138339), t220329, uint32_t(3)); }); });
(void)({ const Value t220330 = P15_92167; ({ const Value t220331[] = {Value((num(X_92186) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t220332[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_92168, undefined, t220332, uint32_t(1)); })}; invoke(t220330, NM(488), SITE(138340), t220331, uint32_t(5)); }); });
if (less(n3_92169, Value(0.02), 1)) {
{
(void)({ const Value t220333[] = {K2_92161, ({ const Value t220334 = P15_92167; ({ const Value t220335[] = {X_92186}; invoke(t220334, NM(481), SITE(138341), t220335, uint32_t(1)); }); }), ({ const Value t220336 = P15_92167; ({ const Value t220337[] = {Value(10.0)}; invoke(t220336, NM(485), SITE(138342), t220337, uint32_t(1)); }); }), Value((13.0 * num(get(P15_92167, NM(302), SITE(138343))))), G.COOL2_3647, Value((0.8 * num(n3_92169)))}; call(G.glow3_3197, undefined, t220333, uint32_t(6)); });
(void)({ const Value t220340 = ({ const Value t220338 = K2_92161; ({ const Value t220339[] = {G.COOL2_3647, Value((0.1 * num(n3_92169)))}; invoke(t220338, NM(479), SITE(138344), t220339, uint32_t(2)); }); }); set(c2_92164, NM(27), t220340, SITE(138345)); t220340; });
(void)({ const Value t220341 = c2_92164; invoke(t220341, NM(119), SITE(138346), nullptr, uint32_t(0)); });
(void)({ const Value t220342 = c2_92164; ({ const Value t220343[] = {({ const Value t220344 = P15_92167; ({ const Value t220345[] = {X_92186}; invoke(t220344, NM(481), SITE(138347), t220345, uint32_t(1)); }); }), ({ const Value t220346 = P15_92167; ({ const Value t220347[] = {Value(10.0)}; invoke(t220346, NM(485), SITE(138348), t220347, uint32_t(1)); }); })}; invoke(t220342, NM(326), SITE(138349), t220343, uint32_t(2)); }); });
(void)({ const Value t220348 = c2_92164; ({ const Value t220349[] = {({ const Value t220350 = P15_92167; ({ const Value t220351[] = {Value(((num(X_92186) * 0.4) - 18.0))}; invoke(t220350, NM(481), SITE(138350), t220351, uint32_t(1)); }); }), ({ const Value t220352 = P15_92167; ({ const Value t220353[] = {Value(0.0)}; invoke(t220352, NM(485), SITE(138351), t220353, uint32_t(1)); }); })}; invoke(t220348, NM(276), SITE(138352), t220349, uint32_t(2)); }); });
(void)({ const Value t220354 = c2_92164; ({ const Value t220355[] = {({ const Value t220356 = P15_92167; ({ const Value t220357[] = {Value(((num(X_92186) * 0.4) + 16.0))}; invoke(t220356, NM(481), SITE(138353), t220357, uint32_t(1)); }); }), ({ const Value t220358 = P15_92167; ({ const Value t220359[] = {Value(0.0)}; invoke(t220358, NM(485), SITE(138354), t220359, uint32_t(1)); }); })}; invoke(t220354, NM(276), SITE(138355), t220355, uint32_t(2)); }); });
(void)({ const Value t220360 = c2_92164; invoke(t220360, NM(204), SITE(138356), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t220361 = P15_92167; ({ const Value t220362[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t220363[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92168, undefined, t220363, uint32_t(1)); })}; invoke(t220361, NM(722), SITE(138357), t220362, uint32_t(2)); }); });
(void)({ const Value t220364 = P15_92167; ({ const Value t220365[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t220366 = K2_92161; ({ const Value t220367[] = {({ const Value t220368 = K2_92161; ({ const Value t220369[] = {({ const Value t220370 = mat5_92168; ({ const Value t220371[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t220370, NM(1757), SITE(138358), t220371, uint32_t(1)); }); }), G.WARM21_3646, Value((0.9 * num(n3_92169)))}; invoke(t220368, NM(480), SITE(138359), t220369, uint32_t(3)); }); })}; invoke(t220366, NM(479), SITE(138360), t220367, uint32_t(1)); }); })}; invoke(t220364, NM(488), SITE(138361), t220365, uint32_t(5)); }); });
for (Walk t220372(listed({listed({Value((-40.0)), TX(13644)}), listed({Value(44.0), TX(13644)}), listed({Value(84.0), TX(2385)})})); t220372.next();) { const Value t220373 = listOf(t220372.now()); Value X_92187 = element(t220373, 0.0); Value k_92188 = element(t220373, 1.0);
(void)({ const Value t220374 = K2_92161; ({ const Value t220375[] = {made(SHAPE(564), {k_92188, add(Value(Jmod(num(get(i_92162, NM(516), SITE(138362))), 90.0)), X_92187), add(get(i_92162, NM(103), SITE(138363)), X_92187), Value((less(X_92187, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(12867), Value(0.0), Value(1.0)}), Value((num(get(i_92162, NM(522), SITE(138364))) - 6.0)), Value(function(w15363, "", 1, {K2_92161, i_92162}, 2))}; invoke(t220374, NM(1604), SITE(138365), t220375, uint32_t(3)); }); });
}
{ double e_92190 = 0.0;
for (; (e_92190 < 6.0); (e_92190 = (e_92190 + 1.0))) {
(void)({ const Value t220377[] = {K2_92161, Value(({ double t220380 = ({ double t220378 = (num(get(i_92162, NM(103), SITE(138366))) - 22.0); (t220378 + (e_92190 * 9.4)); }); (t220380 + (1.5 * std::sin(({ double t220379 = (num(time_92166) * 0.1); (t220379 + e_92190); })))); })), Value((num(get(i_92162, NM(522), SITE(138367))) - 9.0)), made(SHAPE(2185), {Value((truthy(double(i32(e_92190) & i32(1.0))) ? (-1.0) : 1.0)), ((e_92190 == 2.0) ? TX(1079) : ({ 0.0; undefined; })), element(G.HUE2_3869, 2.0)})}; call(G.standing2_3809, undefined, t220377, uint32_t(4)); });
} }
return undefined;
}
// N34 121817
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value sd_92921 = c[0]; Value k_92922 = c[1]; Value X_92923 = c[2]; Value a2_92924 = c[3]; Value b_92925 = c[4]; Value c2_92926 = c[5]; 
return Value(({ double t222365 = ({ double t222363 = (num(({ const Value t222361[] = {sd_92921, k_92922, Value((num(X_92923) / num(a2_92924)))}; call(G.noise_269, undefined, t222361, uint32_t(3)); })) * 0.6); (t222363 + (num(({ const Value t222362[] = {sd_92921, add(k_92922, Value(40.0)), Value((num(X_92923) / num(b_92925)))}; call(G.noise_269, undefined, t222362, uint32_t(3)); })) * 0.27)); }); (t222365 + (num(({ const Value t222364[] = {sd_92921, add(k_92922, Value(80.0)), Value((num(X_92923) / num(c2_92926)))}; call(G.noise_269, undefined, t222364, uint32_t(3)); })) * 0.13)); }));
}
// noren 122320
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93220 = c[0]; Value P15_93221 = c[1]; Value o_93222 = restArgs(c, 2); 
return ({ const Value t222871[] = {K2_93220, P15_93221, Value(function(w15551, "", 2, {o_93222}, 2))}; call(G.alive_2630, undefined, t222871, uint32_t(3)); });
}
// function 127596
Value w15907(const Call& c) { (void)c;   const Value K2_95457 = c.fn->held_()[0];  Value __95475 = c[0]; Value e_95476 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_95457, NM(507), SITE(142793)), e_95476)))))), Value((0.3 + (num(e_95476) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_95476) * 0.28)))})});
}
// yen 127639
Value f15912(Value q2_95509) { 
return Value(toStr(Value(Jround((num(q2_95509) * 100.0)))));
}
// knot 128822
Value w15994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95802 = c[0]; 
Value q2_95803 = ({ const Value t229210 = get(self, NM(817), SITE(143142)); ({ const Value t229211[] = {i_95802}; invoke(t229210, NM(75), SITE(143143), t229211, uint32_t(1)); }); });
if (!truthy(q2_95803)) {
{
Value p_95804 = ({ const Value t229212 = self; ({ const Value t229213[] = {Value((num(i_95802) * G.KNOT_4156)), G.P11_4166}; invoke(t229212, NM(81), SITE(143144), t229213, uint32_t(2)); }); });
if (less(get(get(self, NM(817), SITE(143145)), NM(111), SITE(143146)), Value(2000.0), 1)) {
(void)({ const Value t229214 = get(self, NM(817), SITE(143147)); invoke(t229214, NM(478), SITE(143148), nullptr, uint32_t(0)); });
}
(void)({ const Value t229215 = get(self, NM(817), SITE(143149)); ({ const Value t229216[] = {i_95802, (q2_95803 = listed({get(p_95804, NM(7), SITE(143150)), get(p_95804, NM(522), SITE(143151))}))}; invoke(t229215, NM(76), SITE(143152), t229216, uint32_t(2)); }); });
}
}
return q2_95803;
}
// spot 128832
Value w15995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95805 = c[0]; Value o_95806 = c[1]; Value t229217 = c[2]; if (t229217.undef()) t229217 = Value(0.0); Value u_95807 = t229217; Value H7_95808 = c[3]; 
if (truthy(({ const Value t229218 = get(self, NM(1754), SITE(143153)); !truthy(t229218) ? t229218 : Value((std::fabs(num(o_95806)) > G.PLAIN4_4160)); }))) {
{
Value v_95811 = ({ const Value t229219 = self; ({ const Value t229220[] = {s2_95805, o_95806}; invoke(t229219, NM(3391), SITE(143154), t229220, uint32_t(2)); }); }); Value p2_95812 = ({ const Value t229221 = self; ({ const Value t229222[] = {s2_95805, G.P11_4166}; invoke(t229221, NM(81), SITE(143155), t229222, uint32_t(2)); }); });
return listed({({ Value t229223 = get(p2_95812, NM(7), SITE(143156)); add(t229223, element(v_95811, 0.0)); }), add(({ const Value t229224 = H7_95808; !t229224.none() ? t229224 : get(p2_95812, NM(8), SITE(143157)); }), u_95807), ({ Value t229225 = get(p2_95812, NM(522), SITE(143158)); add(t229225, element(v_95811, 1.0)); })});
}
}
Value p_95809 = ({ const Value t229226 = self; ({ const Value t229227[] = {s2_95805, G.P11_4166}; invoke(t229226, NM(81), SITE(143159), t229227, uint32_t(2)); }); }); Value a2_95810 = get(p_95809, NM(60), SITE(143160));
return listed({({ Value t229228 = get(p_95809, NM(7), SITE(143161)); add(t229228, Value((std::cos(num(a2_95810)) * num(o_95806)))); }), add(({ const Value t229229 = H7_95808; !t229229.none() ? t229229 : get(p_95809, NM(8), SITE(143162)); }), u_95807), ({ Value t229230 = get(p_95809, NM(522), SITE(143163)); add(t229230, Value((std::sin(num(a2_95810)) * num(o_95806)))); })});
}
// run9 129004
Value w16021(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95912 = c.fn->held_()[0]; Box* run__95927 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_95924 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_95957 = restArgs(c, 0); 
if (!truthy(get(at19_95912, NM(519), SITE(143315)))) {
return ({ Arr* t229417 = array(1); spread(t229417, a2_95957); const Value t229417r = call(run__95927->v, undefined, t229417->a, uint32_t(t229417->n)); keep(t229417); t229417r; });
}
Value l_95958 = Value(array()); Value was_95959 = ({ const Value t229418[] = {l_95958}; call(G.vent5_1023, undefined, t229418, uint32_t(1)); }); const Value t229419 = listOf(a2_95957); Value m4_95960 = element(t229419, 3.0); Value ox2_95961 = element(t229419, 4.0); Value oy2_95962 = element(t229419, 5.0); Value k2_95963 = element(t229419, 6.0); Value t229420 = element(t229419, 7.0); if (t229420.undef()) t229420 = k2_95963; Value k22_95964 = t229420;
{ Finally fin_229421([&] {
(void)({ const Value t229422[] = {was_95959}; call(G.vent5_1023, undefined, t229422, uint32_t(1)); });
});
{
(void)({ Arr* t229423 = array(1); spread(t229423, a2_95957); const Value t229423r = call(run__95927->v, undefined, t229423->a, uint32_t(t229423->n)); keep(t229423); t229423r; });
}
}
(void)(plumes_95924->v = ({ const Value t229426 = ({ const Value t229424 = l_95958; ({ const Value t229425[] = {Value(function(w16022, "", 1, {k2_95963, ox2_95961, m4_95960, oy2_95962, k22_95964}, 2))}; invoke(t229424, NM(16), SITE(143316), t229425, uint32_t(1)); }); }); ({ const Value t229427[] = {Value(function(w16023, "", 1, {}, 2))}; invoke(t229426, NM(70), SITE(143317), t229427, uint32_t(1)); }); }));
return undefined;
}
// near9 132087
Value w16241(const Call& c) { Globals& G = *now_; (void)c;     Value w_97132 = c[0]; Value X_97133 = c[1]; 
if (truthy(({ const Value t231065 = get(w_97132, NM(457), SITE(144381)); truthy(t231065) ? t231065 : get(get(w_97132, NM(104), SITE(144382)), NM(1074), SITE(144383)); }))) {
return G.NONE6_4349;
}
Value m3_97134 = ({ const Value t231066 = G.M5_4350; ({ const Value t231067[] = {w_97132}; invoke(t231066, NM(75), SITE(144384), t231067, uint32_t(1)); }); });
if (!truthy(m3_97134)) {
(void)({ const Value t231068 = G.M5_4350; ({ const Value t231069[] = {w_97132, (m3_97134 = construct(global(NM(653), SITE(144385)), nullptr, uint32_t(0)))}; invoke(t231068, NM(76), SITE(144386), t231069, uint32_t(2)); }); });
}
double k_97135 = std::floor((num(X_97133) / G.CELL13_4348));
Value l_97136 = ({ const Value t231070 = m3_97134; ({ const Value t231071[] = {Value(k_97135)}; invoke(t231070, NM(75), SITE(144387), t231071, uint32_t(1)); }); });
if (!truthy(l_97136)) {
{
if (less(get(m3_97134, NM(111), SITE(144388)), Value(400.0), 1)) {
(void)({ const Value t231072 = m3_97134; invoke(t231072, NM(478), SITE(144389), nullptr, uint32_t(0)); });
}
(void)({ const Value t231073 = m3_97134; ({ const Value t231074[] = {Value(k_97135), (l_97136 = ({ const Value t231075 = w_97132; ({ const Value t231076[] = {Value((({ double t231077 = (k_97135 * G.CELL13_4348); (t231077 - G.REACH8_4347); }) - 2.0)), Value((({ double t231078 = ((k_97135 + 1.0) * G.CELL13_4348); (t231078 + G.REACH8_4347); }) + 2.0)), TX(61)}; invoke(t231075, NM(100), SITE(144390), t231076, uint32_t(3)); }); }))}; invoke(t231073, NM(76), SITE(144391), t231074, uint32_t(2)); }); });
}
}
return l_97136;
}
// bar 132966
Value w16268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97223 = c[0]; Value y02_97224 = c[1]; Value d0_97225 = c[2]; Value X1_97226 = c[3]; Value y12_97227 = c[4]; Value d1_97228 = c[5]; Value w_97229 = c[6]; Value c2_97230 = c[7]; Value k_97231 = c[8]; 
(void)({ const Value t231178 = self; ({ const Value t231179[] = {listed({listed({X0_97223, y02_97224, d0_97225}), listed({X1_97226, y12_97227, d1_97228}), listed({X1_97226, add(y12_97227, w_97229), d1_97228}), listed({X0_97223, add(y02_97224, w_97229), d0_97225})}), c2_97230, k_97231}; invoke(t231178, NM(169), SITE(144464), t231179, uint32_t(3)); }); });
return undefined;
}
// lamp 132989
Value w16272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97256 = c[0]; Value d_97257 = c[1]; Value y_97258 = c[2]; Value t231218 = c[3]; if (t231218.undef()) t231218 = Value(object()); Value o_97259 = t231218; 
(void)({ const Value t231219 = get(self, NM(197), SITE(144482)); ({ const Value t231220[] = {({ Obj* t231221 = object(8); t231221->put(NM(481), X_97256); t231221->put(NM(473), d_97257); t231221->put(NM(8), y_97258); t231221->put(NM(61), Value(4.6)); t231221->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t231221->put(NM(60), Value(0.85)); t231221->put(NM(769), Value(4.4)); copyInto(t231221, o_97259); Value{t231221}; })}; invoke(t231219, NM(2), SITE(144483), t231220, uint32_t(1)); }); });
return undefined;
}
// tea 133509
Value w16321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97657 = c[0]; Value d_97658 = c[1]; Value c2_97659 = c[2]; 
(void)({ const Value t232059 = self; ({ const Value t232060[] = {X_97657, d_97658, Value(2.6), c2_97659, made(SHAPE(2256), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t232059, NM(1840), SITE(144877), t232060, uint32_t(5)); }); });
(void)({ const Value t232061 = self; ({ const Value t232062[] = {add(X_97657, Value(0.6)), Value(1.18), Value(0.2), add(d_97658, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t232061, NM(349), SITE(144878), t232062, uint32_t(5)); }); });
(void)({ const Value t232063 = self; ({ const Value t232064[] = {add(X_97657, Value(0.78)), Value(1.2), add(d_97658, Value(0.16)), add(X_97657, Value(0.98)), Value(1.32), add(d_97658, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t232063, NM(146), SITE(144879), t232064, uint32_t(8)); }); });
{ double i_97660 = 0.0;
for (; (i_97660 < 4.0); (i_97660 = (i_97660 + 1.0))) {
(void)({ const Value t232066 = self; ({ const Value t232067[] = {({ Value t232068 = add(X_97657, Value(1.4)); add(t232068, Value((i_97660 * 0.16))); }), ({ Value t232069 = add(X_97657, Value(1.5)); add(t232069, Value((i_97660 * 0.16))); }), Value(0.97), Value(1.1), add(d_97658, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t232066, NM(568), SITE(144880), t232067, uint32_t(6)); }); });
} }
(void)({ const Value t232070 = get(self, NM(1920), SITE(144881)); ({ const Value t232071[] = {made(SHAPE(2255), {add(X_97657, Value(0.62)), add(d_97658, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t232070, NM(2), SITE(144882), t232071, uint32_t(1)); }); });
return undefined;
}
// straw 133658
Value w16335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97765 = c[0]; Value a2_97766 = c[1]; Value b_97767 = c[2]; 
{ double X_97768 = (std::ceil((num(a2_97766) / 1.1)) * 1.1);
for (; less(Value(X_97768), b_97767, 0); (void)(X_97768 = (X_97768 + 1.1))) {
for (Walk t232291(listed({Value(0.0), Value(0.46)})); t232291.next();) { Value y_97769 = t232291.now();
{
double e_97770 = (truthy(y_97769) ? 0.5 : 0.0); Value c2_97771 = ({ const Value t232292[] = {get(G.C2_4390, NM(3411), SITE(144983)), Value((0.84 + (0.26 * num(({ const Value t232293[] = {Value(79.0), Value(Jround((X_97768 * 10.0))), add(get(K2_97765, NM(103), SITE(144984)), Value(2.0)), y_97769}; call(G.hash_268, undefined, t232293, uint32_t(4)); })))))}; call(G.dim10_4389, undefined, t232292, uint32_t(2)); });
(void)({ const Value t232294 = K2_97765; ({ const Value t232295[] = {Value((X_97768 + e_97770)), Value(((X_97768 + e_97770) + 1.06)), y_97769, add(y_97769, Value(0.44)), Value(0.06), ({ const Value t232296[] = {c2_97771, Value(0.9)}; call(G.dim10_4389, undefined, t232296, uint32_t(2)); })}; invoke(t232294, NM(568), SITE(144985), t232295, uint32_t(6)); }); });
(void)({ const Value t232297 = K2_97765; ({ const Value t232298[] = {Value((X_97768 + e_97770)), Value(((X_97768 + e_97770) + 1.06)), Value(0.06), Value(0.52), add(y_97769, Value(0.44)), add(y_97769, Value(0.44)), ({ const Value t232299[] = {c2_97771, Value(1.1)}; call(G.dim10_4389, undefined, t232299, uint32_t(2)); })}; invoke(t232297, NM(675), SITE(144986), t232298, uint32_t(7)); }); });
for (Walk t232300(listed({Value(0.12), Value(0.3)})); t232300.next();) { Value q2_97772 = t232300.now();
(void)({ const Value t232301 = K2_97765; ({ const Value t232302[] = {Value((X_97768 + e_97770)), Value(((X_97768 + e_97770) + 1.06)), add(y_97769, q2_97772), add(add(y_97769, q2_97772), Value(0.025)), Value(0.05), ({ const Value t232303[] = {c2_97771, Value(0.66)}; call(G.dim10_4389, undefined, t232303, uint32_t(2)); })}; invoke(t232301, NM(568), SITE(144987), t232302, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 133728
Value w16348(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97800 = c.fn->held_()[0];  Value X_97843 = c[0]; Value i_97844 = c[1]; Value h4_97845 = c[2]; 
double rows6_97846 = (less(({ const Value t232400[] = {Value(9.0)}; call(h4_97845, undefined, t232400, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t232399[] = {Value(9.0)}; call(h4_97845, undefined, t232399, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_97847 = 0.0;
for (; (y_97847 < rows6_97846); (y_97847 = (y_97847 + 1.0))) {
{
double e_97848 = (truthy(double(i32(y_97847) & i32(1.0))) ? 0.5 : 0.0); Value c2_97849 = ({ const Value t232402[] = {get(G.C2_4390, NM(3411), SITE(145035)), Value((0.82 + (0.3 * num(({ const Value t232403[] = {Value(y_97847)}; call(h4_97845, undefined, t232403, uint32_t(1)); })))))}; call(G.dim10_4389, undefined, t232402, uint32_t(2)); }); double k_97850 = (0.12 * (num(({ const Value t232404[] = {Value(y_97847), Value(1.0)}; call(h4_97845, undefined, t232404, uint32_t(2)); })) - 0.5));
(void)({ Value t232405 = add(X_97843, Value(e_97848)); Value t232406 = add(add(X_97843, Value(e_97848)), Value(1.05)); double t232407 = (y_97847 * 0.45); double t232408 = ((y_97847 * 0.45) + 0.43); f16344(t232405, t232406, (0.06 + k_97850), (0.54 + k_97850), t232407, t232408, c2_97849, Value((y_97847 == (rows6_97846 - 1.0))), K2_97800); });
for (Walk t232409(listed({Value(0.12), Value(0.3)})); t232409.next();) { Value q2_97851 = t232409.now();
(void)({ const Value t232410 = K2_97800; ({ const Value t232411[] = {add(X_97843, Value(e_97848)), add(add(X_97843, Value(e_97848)), Value(1.05)), add(Value((y_97847 * 0.45)), q2_97851), add(add(Value((y_97847 * 0.45)), q2_97851), Value(0.025)), Value((0.045 + k_97850)), ({ const Value t232412[] = {c2_97849, Value(0.66)}; call(G.dim10_4389, undefined, t232412, uint32_t(2)); })}; invoke(t232410, NM(568), SITE(145036), t232411, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// bamboo 133769
Value w16355(const Call& c) { (void)c;   const Value K2_97800 = c.fn->held_()[0]; const Value bam_97805 = c.fn->held_()[1]; const Value a2_97801 = c.fn->held_()[2]; const Value b_97802 = c.fn->held_()[3]; const Value g_97803 = c.fn->held_()[4]; const Value S44_97806 = c.fn->held_()[5];  Value A3_97883 = c[0]; Value B14_97884 = c[1]; 
return f16342(A3_97883, B14_97884, 2.3, Value(function(w16356, "", 3, {K2_97800, bam_97805}, 2)), a2_97801, b_97802, g_97803, S44_97806);
}
// cell 135861
Value w16464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98398 = c[0]; Value pick7_98399 = c[1]; Value draw5_98400 = c[2]; Value t234079 = c[3]; if (t234079.undef()) t234079 = Value(1.0); Value wide4_98401 = t234079; 
Value key7_98402 = add(name_98398, pick7_98399);
Value q2_98403 = ({ const Value t234080 = get(self, NM(1743), SITE(145939)); ({ const Value t234081[] = {key7_98402}; invoke(t234080, NM(75), SITE(145940), t234081, uint32_t(1)); }); });
if (truthy(q2_98403)) {
return q2_98403;
}
Value n3_98404 = get(get(self, NM(1743), SITE(145941)), NM(111), SITE(145942));
if (less(n3_98404, Value(({ double t234082 = G.ROW5_4478; (t234082 * G.ROW5_4478); })), 3)) {
return get(({ const Value t234084 = ({ const Value t234083 = get(self, NM(1743), SITE(145943)); invoke(t234083, NM(1419), SITE(145944), nullptr, uint32_t(0)); }); invoke(t234084, NM(113), SITE(145945), nullptr, uint32_t(0)); }), NM(114), SITE(145946));
}
Value c2_98405 = get(self, NM(186), SITE(145947)); double k_98406 = ((G.CELL16_4477 / Jmax(num(wide4_98401), 1.02)) * 0.97);
(void)({ const Value t234085 = c2_98405; ({ const Value t234086[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t234085, NM(118), SITE(145948), t234086, uint32_t(6)); }); });
(void)({ const Value t234087 = c2_98405; ({ const Value t234088[] = {Value(0.0), Value(0.0), Value(G.CELL16_4477), Value(G.CELL16_4477)}; invoke(t234087, NM(1928), SITE(145949), t234088, uint32_t(4)); }); });
(void)({ const Value t234089 = c2_98405; ({ const Value t234090[] = {Value(k_98406), Value(0.0), Value(0.0), Value((-k_98406)), Value((G.CELL16_4477 / 2.0)), Value((G.CELL16_4477 - 1.0))}; invoke(t234089, NM(118), SITE(145950), t234090, uint32_t(6)); }); });
(void)({ const Value t234092 = ({ const Value t234091 = TX(225); set(c2_98405, NM(325), t234091, SITE(145951)); t234091; }); set(c2_98405, NM(303), t234092, SITE(145952)); t234092; });
(void)({ const Value t234093[] = {c2_98405, pick7_98399}; call(draw5_98400, undefined, t234093, uint32_t(2)); });
(void)(q2_98403 = made(SHAPE(2278), {Value(({ double t234094 = Jmod(num(n3_98404), G.ROW5_4478); (t234094 / G.ROW5_4478); })), Value(({ double t234095 = double(i32((num(n3_98404) / G.ROW5_4478)) | i32(0.0)); (t234095 / G.ROW5_4478); })), Value((G.CELL16_4477 / k_98406)), Value((G.CELL16_4477 / k_98406))}));
(void)({ const Value t234096 = get(self, NM(1743), SITE(145953)); ({ const Value t234097[] = {key7_98402, q2_98403}; invoke(t234096, NM(76), SITE(145954), t234097, uint32_t(2)); }); });
(void)({ const Value t234098 = get(self, NM(537), SITE(145955)); ({ const Value t234099[] = {get(self, NM(1442), SITE(145956)), get(c2_98405, NM(1626), SITE(145957)), Value(({ double t234100 = Jmod(num(n3_98404), G.ROW5_4478); (t234100 * G.CELL16_4477); })), Value(({ double t234101 = double(i32((num(n3_98404) / G.ROW5_4478)) | i32(0.0)); (t234101 * G.CELL16_4477); })), Value(false)}; invoke(t234098, NM(204), SITE(145958), t234099, uint32_t(5)); }); });
(void)({ const bool t234102 = true; set(self, NM(1476), Value(t234102), SITE(145959)); t234102; });
return q2_98403;
}
// function 136023
Value w16485(const Call& c) { (void)c;   const Value s2_98506 = c.fn->held_()[0];  Value i_98508 = c[0]; 
return Value((less(s2_98506, Value((num(get(i_98508, NM(103), SITE(146192))) - 2.0)), 1) && less(s2_98506, add(get(i_98508, NM(101), SITE(146193)), Value(2.0)), 0)));
}
// hill 136209
Value w16513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98652 = c[0]; Value p_98653 = c[1]; Value z_98654 = c[2]; Value d_98655 = c[3]; Value h4_98656 = c[4]; 
Value t_98657 = get(M7_98652, NM(174), SITE(146335)); Value s2_98658 = get(p_98653, NM(103), SITE(146336));
if (!truthy(t_98657)) {
return Value(Jmax(num(h4_98656), num(add(get(p_98653, NM(552), SITE(146337)), Value(10.3)))));
}
double q2_98659 = Jmax(0.0, (({ double t234606 = (num(s2_98658) - num(get(t_98657, NM(103), SITE(146338)))); Jmin(t234606, (num(get(t_98657, NM(101), SITE(146339))) - num(s2_98658))); }) - 10.0)); Value n3_98660 = ({ const Value t234607[] = {get(get(self, NM(4), SITE(146340)), NM(516), SITE(146341)), Value(70.0), Value(({ double t234608 = (num(s2_98658) / 47.0); (t234608 + (num(d_98655) / 90.0)); }))}; call(G.noise_269, undefined, t234607, uint32_t(3)); }); double top3_98661 = Jmin(1.0, (({ Value t234609 = get(t_98657, NM(101), SITE(146342)); (num(t234609) - num(get(t_98657, NM(103), SITE(146343)))); }) / 900.0));
double up6_98662 = ({ double t234614 = ({ double t234612 = (10.3 + (((24.0 + (62.0 * top3_98661)) + (14.0 * num(n3_98660))) * (1.0 - std::exp(((-q2_98659) / 95.0))))); (t234612 + ({ double t234611 = Jmin(30.0, (num(d_98655) * 0.3)); (t234611 * num(({ const Value t234610[] = {Value(q2_98659), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t234610, uint32_t(3)); }))); })); }); (t234614 * (1.0 - num(({ const Value t234613[] = {d_98655, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t234613, uint32_t(3)); })))); });
if (less(d_98655, Value(14.0), 0)) {
(void)(up6_98662 = Jmax(up6_98662, 10.3));
}
for (Walk t234615(({ const Value t234617 = M7_98652; Value t234616 = get(t234617, NM(3440), SITE(146344)); if (!truthy(t234616)) { t234616 = get(t_98657, NM(102), SITE(146346)); set(t234617, NM(3440), t234616, SITE(146345)); } t234616; })); t234615.next();) { Value H7_98663 = t234615.now();
{
double k_98664 = ({ Value t234620 = ({ const Value t234618[] = {Value((num(s2_98658) - num(get(H7_98663, NM(60), SITE(146347))))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t234618, uint32_t(3)); }); (num(t234620) * num(({ const Value t234619[] = {Value((num(get(H7_98663, NM(129), SITE(146348))) - num(s2_98658))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t234619, uint32_t(3)); }))); });
if ((k_98664 > 0.0)) {
(void)(up6_98662 = ({ double t234630 = up6_98662; Jmax(t234630, ({ double t234629 = ({ double t234627 = (k_98664 * ({ double t234621 = ((num(get(H7_98663, NM(227), SITE(146349))) * 1.17) + 22.0); (t234621 + (16.0 * num(n3_98660))); })); (t234627 * ({ double t234626 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t234622[] = {get(get(self, NM(4), SITE(146350)), NM(516), SITE(146351)), Value(77.0), Value(({ double t234623 = (num(d_98655) / 210.0); (t234623 + (num(s2_98658) / 330.0)); }))}; call(G.noise_269, undefined, t234622, uint32_t(3)); }))))); (t234626 + (0.1 * num(add(Value(1.0), ({ const Value t234624[] = {get(get(self, NM(4), SITE(146352)), NM(516), SITE(146353)), Value(78.0), Value(({ double t234625 = (num(d_98655) / 74.0); (t234625 - (num(s2_98658) / 90.0)); }))}; call(G.noise_269, undefined, t234624, uint32_t(3)); }))))); })); }); (t234629 * (1.0 - num(({ const Value t234628[] = {z_98654, add(get(H7_98663, NM(64), SITE(146354)), Value(60.0)), add(get(H7_98663, NM(64), SITE(146355)), Value(1200.0))}; call(G.ease_267, undefined, t234628, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t234635 = ({ Value t234631 = get(p_98653, NM(552), SITE(146356)); add(t234631, Value(up6_98662)); }); Jmax(Jmax(num(h4_98656), num(t234635)), num(({ Value t234634 = get(p_98653, NM(552), SITE(146357)); add(t234634, ({ const Value t234632 = self; ({ const Value t234633[] = {M7_98652, s2_98658, z_98654}; invoke(t234632, NM(159), SITE(146358), t234633, uint32_t(3)); }); })); }))); }));
}
// function 136388
Value w16562(const Call& c) { (void)c;     Value f3_98866 = c[0]; 
return add(get(f3_98866, NM(770), SITE(146557)), Value(1.36));
}
// hoop 136406
Value f16565(double s2_98886, double wide4_98887, double d_98888, Value q2_98889, Value side8_98890, double kind3_98891, Value F6_98818, double N8_98831, Value L5_98817, Value pt_98819, Value A3_98829) { if (missing(kind3_98891)) kind3_98891 = 18.0; 
Value f3_98892 = ({ const Value t234956[] = {Value(s2_98886)}; call(F6_98818, undefined, t234956, uint32_t(1)); }); Value g_98893 = ({ const Value t234957[] = {Value((s2_98886 + wide4_98887))}; call(F6_98818, undefined, t234957, uint32_t(1)); }); Value h4_98894 = add(get(f3_98892, NM(770), SITE(146566)), Value(1.4));
{ double j_98895 = 0.0;
for (; (j_98895 < N8_98831); (j_98895 = (j_98895 + 1.0))) {
{
double u_98896 = (j_98895 / N8_98831); double v_98897 = ((j_98895 + 1.0) / N8_98831);
(void)({ const Value t234959 = L5_98817; ({ const Value t234960[] = {f16546(f3_98892, Value(u_98896), Value(d_98888), pt_98819, A3_98829), f16546(g_98893, Value(u_98896), Value(d_98888), pt_98819, A3_98829), f16546(g_98893, Value(v_98897), Value(d_98888), pt_98819, A3_98829), f16546(f3_98892, Value(v_98897), Value(d_98888), pt_98819, A3_98829), q2_98889, Value(kind3_98891)}; invoke(t234959, NM(767), SITE(146567), t234960, uint32_t(6)); }); });
if (truthy(side8_98890)) {
(void)({ const Value t234961 = L5_98817; ({ const Value t234962[] = {f16546(f3_98892, Value(u_98896), Value(0.0), pt_98819, A3_98829), f16546(f3_98892, Value(u_98896), Value(d_98888), pt_98819, A3_98829), f16546(f3_98892, Value(v_98897), Value(d_98888), pt_98819, A3_98829), f16546(f3_98892, Value(v_98897), Value(0.0), pt_98819, A3_98829), side8_98890, Value(kind3_98891)}; invoke(t234961, NM(767), SITE(146568), t234962, uint32_t(6)); }); });
}
}
} }
for (Walk t234963(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_98894, Value((-1.0))})})); t234963.next();) { const Value t234964 = listOf(t234963.now()); Value o_98898 = element(t234964, 0.0); Value i_98899 = element(t234964, 1.0);
{
(void)({ const Value t234965 = L5_98817; ({ const Value t234966[] = {({ const Value t234967[] = {f3_98892, add(o_98898, Value((num(i_98899) * d_98888))), Value(0.2)}; call(pt_98819, undefined, t234967, uint32_t(3)); }), ({ const Value t234968[] = {g_98893, add(o_98898, Value((num(i_98899) * d_98888))), Value(0.2)}; call(pt_98819, undefined, t234968, uint32_t(3)); }), ({ const Value t234969[] = {g_98893, add(o_98898, Value((num(i_98899) * d_98888))), Value(3.2)}; call(pt_98819, undefined, t234969, uint32_t(3)); }), ({ const Value t234970[] = {f3_98892, add(o_98898, Value((num(i_98899) * d_98888))), Value(3.2)}; call(pt_98819, undefined, t234970, uint32_t(3)); }), q2_98889, Value(kind3_98891)}; invoke(t234965, NM(767), SITE(146569), t234966, uint32_t(6)); }); });
if (truthy(side8_98890)) {
(void)({ const Value t234971 = L5_98817; ({ const Value t234972[] = {({ const Value t234973[] = {f3_98892, o_98898, Value(0.2)}; call(pt_98819, undefined, t234973, uint32_t(3)); }), ({ const Value t234974[] = {f3_98892, add(o_98898, Value((num(i_98899) * d_98888))), Value(0.2)}; call(pt_98819, undefined, t234974, uint32_t(3)); }), ({ const Value t234975[] = {f3_98892, add(o_98898, Value((num(i_98899) * d_98888))), Value(3.2)}; call(pt_98819, undefined, t234975, uint32_t(3)); }), ({ const Value t234976[] = {f3_98892, o_98898, Value(3.2)}; call(pt_98819, undefined, t234976, uint32_t(3)); }), side8_98890, Value(kind3_98891)}; invoke(t234971, NM(767), SITE(146570), t234972, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 136835
Value w16675(const Call& c) { (void)c;   const Value h4_99505 = c.fn->held_()[0];  Value s2_99515 = c[0]; 
return Value((less(s2_99515, add(get(h4_99505, NM(60), SITE(147024)), Value(12.0)), 1) && less(s2_99515, Value((num(get(h4_99505, NM(129), SITE(147025))) - 12.0)), 0)));
}
// function 136927
Value w16712(const Call& c) { (void)c;   const Value o_99668 = c.fn->held_()[0];  Value f3_99680 = c[0]; 
return Value((num(({ const Value t236015[] = {f3_99680}; call(o_99668, undefined, t236015, uint32_t(1)); })) - 3.4));
}
// r4 137111
Value f16735(double n4_99783, Value sd_99773, Value side8_99777, Box* i_99778) { Globals& G = *now_; 
return ({ const Value t236228[] = {sd_99773, add(Value(7801.0), side8_99777), i_99778->v, Value(n4_99783)}; call(G.hash_268, undefined, t236228, uint32_t(4)); });
}
// u 137345
Value w16771(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_99999 = c.fn->held_()[0];  Value m3_100009 = c[0]; 
return Value(({ Value t236519 = ({ Value t236518 = get(d_99999, NM(7), SITE(147673)); add(t236518, Value(({ double t236517 = (num(m3_100009) - num(element(get(d_99999, NM(488), SITE(147674)), 0.0))); (t236517 * num(get(d_99999, NM(780), SITE(147675)))); }))); }); (num(t236519) / num(get(self, NM(3452), SITE(147676)))); }));
}
// key2 138439
Value w16811(const Call& c) { (void)c;     Value q2_100161 = c[0]; 
return ({ const Value t236792 = ({ const Value t236790 = listed({get(q2_100161, NM(321), SITE(147863)), get(q2_100161, NM(368), SITE(147864)), get(q2_100161, NM(322), SITE(147865)), get(q2_100161, NM(369), SITE(147866))}); ({ const Value t236791[] = {Value(function(w16812, "", 1, {}, 2))}; invoke(t236790, NM(16), SITE(147867), t236791, uint32_t(1)); }); }); invoke(t236792, NM(17), SITE(147868), nullptr, uint32_t(0)); });
}
// constructor 139552
Value w16878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_100350 = c[0]; Value t237226 = c[1]; if (t237226.undef()) t237226 = Value(7.0); Value seed2_100351 = t237226; 
(void)({ const Value t237229 = ({ const Value t237228 = ({ Value t237227 = G.ACTS_4603; element(t237227, get(site_100350, NM(234), SITE(148106))); }); truthy(t237228) ? t237228 : null; }); set(self, NM(1915), t237229, SITE(148107)); t237229; });
(void)({ const Value t237230 = get(site_100350, NM(234), SITE(148108)); set(self, NM(1145), t237230, SITE(148109)); t237230; });
(void)({ const Value t237233 = ({ const Value t237232 = ({ Value t237231 = G.PLACE_4601; element(t237231, get(site_100350, NM(234), SITE(148110))); }); truthy(t237232) ? t237232 : Value(0.0); }); set(self, NM(81), t237233, SITE(148111)); t237233; });
(void)({ const Value t237234 = seed2_100351; set(self, NM(516), t237234, SITE(148112)); t237234; });
(void)({ const double t237235 = 0.0; set(self, NM(174), Value(t237235), SITE(148113)); t237235; });
(void)({ const double t237236 = 0.0; set(self, NM(126), Value(t237236), SITE(148114)); t237236; });
(void)({ const Value t237237 = Value(object()); set(self, NM(2792), t237237, SITE(148115)); t237237; });
(void)({ const Value t237238 = null; set(self, NM(2205), t237238, SITE(148116)); t237238; });
(void)({ const Value t237239 = Value(array()); set(self, NM(1339), t237239, SITE(148117)); t237239; });
(void)({ const double t237240 = 0.0; set(self, NM(1083), Value(t237240), SITE(148118)); t237240; });
(void)({ const double t237241 = 14.0; set(self, NM(113), Value(t237241), SITE(148119)); t237241; });
(void)({ const bool t237242 = false; set(self, NM(1141), Value(t237242), SITE(148120)); t237242; });
(void)({ const bool t237243 = false; set(self, NM(2138), Value(t237243), SITE(148121)); t237243; });
(void)({ const double t237244 = 200.0; set(self, NM(514), Value(t237244), SITE(148122)); t237244; });
return self;
}
// folkOf 140559
Value w16896(const Call& c) { Globals& G = *now_; (void)c;     Value w_100415 = c[0]; 
return ({ const Value t237472 = ({ Value t237469; t237469 = ({ const Value t237471 = ({ const Value t237470[] = {w_100415}; call(G.siteOf_4413, undefined, t237470, uint32_t(1)); }); if (t237471.none()) goto L237468; get(t237471, NM(579), SITE(148331)); }); L237468: t237469; }); truthy(t237472) ? t237472 : null; });
}
// function 140917
Value w16918(const Call& c) { (void)c;     Value q2_100468 = c[0]; 
return Value((truthy(get(q2_100468, NM(3473), SITE(148377))) ? 1.0 : 0.0));
}
// levelAt 141019
Value w16922(const Call& c) { Globals& G = *now_; (void)c;     Value d_100476 = c[0]; 
return Value((less(d_100476, element(element(G.LEVELS2_4702, 1.0), 0.0), 1) ? 0.0 : (less(d_100476, element(element(G.LEVELS2_4702, 2.0), 0.0), 1) ? 1.0 : (less(d_100476, element(element(G.LEVELS2_4702, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 141158
Value w16940(const Call& c) { (void)c;     Value q2_100530 = c[0]; 
return q2_100530;
}
// stake 141325
Value w16964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100637 = c[0]; Value side8_100638 = c[1]; Value o_100639 = c[2]; 
double O2_100640 = Jround(num(o_100639)); double k_100641 = (((num(i_100637) * 4096.0) + O2_100640) * num(side8_100638)); Value M7_100642 = ({ const Value t237973 = self; Value t237972 = get(t237973, NM(3483), SITE(148747)); if (t237972.none()) { t237972 = construct(global(NM(653), SITE(148749)), nullptr, uint32_t(0)); set(t237973, NM(3483), t237972, SITE(148748)); } t237972; });
Value v_100643 = ({ const Value t237974 = M7_100642; ({ const Value t237975[] = {Value(k_100641)}; invoke(t237974, NM(75), SITE(148750), t237975, uint32_t(1)); }); });
if (({ Value t237976 = v_100643; equal(t237976, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100642, NM(111), SITE(148751)), Value(6000.0), 1)) {
(void)({ const Value t237977 = M7_100642; invoke(t237977, NM(478), SITE(148752), nullptr, uint32_t(0)); });
}
Value p_100644 = ({ const Value t237978 = self; ({ const Value t237979[] = {i_100637}; invoke(t237978, NM(3484), SITE(148753), t237979, uint32_t(1)); }); }); Value c2_100645 = ({ const Value t237980 = get(self, NM(174), SITE(148754)); ({ const Value t237981[] = {Value((num(i_100637) * 40.0)), ({ const Value t237982[] = {p_100644, Value((num(side8_100638) * O2_100640))}; call(G.bow2_4173, undefined, t237982, uint32_t(2)); })}; invoke(t237980, NM(1054), SITE(148755), t237981, uint32_t(2)); }); });
(void)({ const Value t237983 = M7_100642; ({ const Value t237984[] = {Value(k_100641), (v_100643 = listed({({ const Value t237985 = self; ({ const Value t237986[] = {p_100644, side8_100638, Value(O2_100640), ({ const Value t237987 = self; ({ const Value t237988[] = {p_100644, Value((num(side8_100638) * O2_100640))}; invoke(t237987, NM(776), SITE(148756), t237988, uint32_t(2)); }); })}; invoke(t237985, NM(1469), SITE(148757), t237986, uint32_t(4)); }); }), element(c2_100645, 0.0), element(c2_100645, 2.0), null, null}))}; invoke(t237983, NM(76), SITE(148758), t237984, uint32_t(2)); }); });
}
}
return v_100643;
}
// rowAt 141500
Value w16986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100777 = c[0]; Value side8_100778 = c[1]; Value j_100779 = c[2]; 
double n3_100780 = (less(side8_100778, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_100781 = element(element(get(q2_100777, NM(140), SITE(148942)), n3_100780), j_100779);
if (!equal(h4_100781, ({ 0.0; undefined; }))) {
return h4_100781;
}
if (truthy(({ const Value t238243 = get(q2_100777, NM(319), SITE(148943)); !truthy(t238243) ? t238243 : Value(less(j_100779, get(q2_100777, NM(57), SITE(148944)), 3)); }))) {
{
Value y02_100789 = ({ const Value t238244 = self; ({ const Value t238245[] = {get(q2_100777, NM(319), SITE(148945)), side8_100778, j_100779}; invoke(t238244, NM(3491), SITE(148946), t238245, uint32_t(3)); }); }); Value y12_100790 = ({ const Value t238246 = self; ({ const Value t238247[] = {get(q2_100777, NM(320), SITE(148947)), side8_100778, j_100779}; invoke(t238246, NM(3491), SITE(148948), t238247, uint32_t(3)); }); });
(void)({ const Value t238249 = q2_100777; Value t238248 = get(t238249, NM(124), SITE(148949)); if (!truthy(t238248)) { t238248 = ({ const Value t238250 = self; ({ const Value t238251[] = {get(q2_100777, NM(103), SITE(148951)), get(q2_100777, NM(143), SITE(148952))}; invoke(t238250, NM(178), SITE(148953), t238251, uint32_t(2)); }); }); set(t238249, NM(124), t238248, SITE(148950)); } t238248; });
(void)({ Value t238254 = element(get(q2_100777, NM(61), SITE(148959)), n3_100780); ({ const Value t238253 = ({ const Value t238252[] = {element(element(get(get(q2_100777, NM(319), SITE(148954)), NM(61), SITE(148955)), n3_100780), j_100779), element(element(get(get(q2_100777, NM(320), SITE(148956)), NM(61), SITE(148957)), n3_100780), j_100779), get(q2_100777, NM(125), SITE(148958))}; call(G.mix3_265, undefined, t238252, uint32_t(3)); }); put(t238254, j_100779, t238253); t238253; }); });
return ({ Value t238257 = element(get(q2_100777, NM(140), SITE(148961)), n3_100780); ({ const Value t238256 = ({ const Value t238255[] = {y02_100789, y12_100790, get(q2_100777, NM(125), SITE(148960))}; call(G.mix3_265, undefined, t238255, uint32_t(3)); }); put(t238257, j_100779, t238256); t238256; }); });
}
}
if (truthy(({ const Value t238258 = get(q2_100777, NM(725), SITE(148962)); !truthy(t238258) ? t238258 : element(G.MORE_4708, j_100779); }))) {
{
const Value t238259 = listOf(element(G.MORE_4708, j_100779)); Value a2_100791 = element(t238259, 0.0); Value b_100792 = element(t238259, 1.0); Value u_100793 = element(t238259, 2.0); Value y02_100794 = ({ const Value t238260 = self; ({ const Value t238261[] = {q2_100777, side8_100778, a2_100791}; invoke(t238260, NM(3491), SITE(148963), t238261, uint32_t(3)); }); }); Value y12_100795 = ({ const Value t238262 = self; ({ const Value t238263[] = {q2_100777, side8_100778, b_100792}; invoke(t238262, NM(3491), SITE(148964), t238263, uint32_t(3)); }); });
(void)({ Value t238266 = element(get(q2_100777, NM(61), SITE(148967)), n3_100780); ({ const Value t238265 = ({ const Value t238264[] = {element(element(get(q2_100777, NM(61), SITE(148965)), n3_100780), a2_100791), element(element(get(q2_100777, NM(61), SITE(148966)), n3_100780), b_100792), u_100793}; call(G.mix3_265, undefined, t238264, uint32_t(3)); }); put(t238266, j_100779, t238265); t238265; }); });
return ({ Value t238269 = element(get(q2_100777, NM(140), SITE(148968)), n3_100780); ({ const Value t238268 = ({ const Value t238267[] = {y02_100794, y12_100795, u_100793}; call(G.mix3_265, undefined, t238267, uint32_t(3)); }); put(t238269, j_100779, t238268); t238268; }); });
}
}
Value p_100782 = ({ const Value t238271 = q2_100777; Value t238270 = get(t238271, NM(124), SITE(148969)); if (!truthy(t238270)) { t238270 = ({ const Value t238272 = self; ({ const Value t238273[] = {get(q2_100777, NM(103), SITE(148971)), get(q2_100777, NM(143), SITE(148972))}; invoke(t238272, NM(178), SITE(148973), t238273, uint32_t(2)); }); }); set(t238271, NM(124), t238270, SITE(148970)); } t238270; }); Value cut3_100783 = ((equal(j_100779, Value(2.0)) && !truthy(get(self, NM(548), SITE(148976)))) ? ({ const Value t238274[] = {get(self, NM(4), SITE(148974)), get(p_100782, NM(103), SITE(148975))}; call(G.front5_4355, undefined, t238274, uint32_t(2)); }) : null); Value d_100784 = (!equal(cut3_100783, null) ? ({ const Value t238275[] = {cut3_100783}; call(G.wing3_4354, undefined, t238275, uint32_t(1)); }) : element(get(q2_100777, NM(1084), SITE(148977)), j_100779)); Value e_100785 = (less(side8_100778, Value(0.0), 0) ? get(p_100782, NM(768), SITE(148978)) : get(p_100782, NM(774), SITE(148979)));
(void)({ Value t238278 = element(get(q2_100777, NM(61), SITE(148980)), n3_100780); ({ const double t238277 = std::fabs(num(({ const Value t238276[] = {p_100782, Value((num(side8_100778) * num(add(e_100785, d_100784))))}; call(G.bow2_4173, undefined, t238276, uint32_t(2)); }))); put(t238278, j_100779, Value(t238277)); t238277; }); });
Value M7_100786 = ({ const Value t238283 = get(self, NM(548), SITE(148981)); !truthy(t238283) ? t238283 : (({ Value t238282 = get(q2_100777, NM(1424), SITE(148988)); equal(t238282, ({ 0.0; undefined; })); }) ? ({ const Value t238281 = ({ const Value t238279 = get(self, NM(548), SITE(148982)); ({ const Value t238280[] = {get(p_100782, NM(103), SITE(148983)), get(p_100782, NM(103), SITE(148984))}; invoke(t238279, NM(450), SITE(148985), t238280, uint32_t(2)); }); }); set(q2_100777, NM(1424), t238281, SITE(148986)); t238281; }) : get(q2_100777, NM(1424), SITE(148987))); }); Value z_100787 = ({ const Value t238284 = self; ({ const Value t238285[] = {p_100782, Value((num(side8_100778) * num(add(e_100785, d_100784))))}; invoke(t238284, NM(776), SITE(148989), t238285, uint32_t(2)); }); });
Value y_100788 = (truthy(({ const bool t238290 = (less(j_100779, Value(2.0), 0) && !truthy(({ const Value t238288[] = {get(self, NM(4), SITE(148992)), get(p_100782, NM(103), SITE(148993))}; call(G.at12_4210, undefined, t238288, uint32_t(2)); }))); !t238290 ? Value(t238290) : ({ const Value t238289 = M7_100786; truthy(t238289) ? t238289 : Value(!truthy(get(p_100782, NM(1797), SITE(148994)))); }); })) ? Value((num(get(p_100782, NM(552), SITE(148990))) - 0.02)) : ({ const Value t238286 = self; ({ const Value t238287[] = {q2_100777, side8_100778, j_100779, p_100782, add(e_100785, d_100784), z_100787}; invoke(t238286, NM(423), SITE(148991), t238287, uint32_t(6)); }); }));
if (truthy(M7_100786)) {
(void)(y_100788 = (truthy(get(p_100782, NM(1797), SITE(148999))) ? ({ const Value t238291 = get(self, NM(548), SITE(148995)); ({ const Value t238292[] = {M7_100786, p_100782, z_100787, d_100784, y_100788}; invoke(t238291, NM(1469), SITE(148996), t238292, uint32_t(5)); }); }) : ({ const Value t238293 = get(self, NM(548), SITE(148997)); ({ const Value t238294[] = {M7_100786, p_100782, d_100784, y_100788}; invoke(t238293, NM(627), SITE(148998), t238294, uint32_t(4)); }); })));
}
if (truthy(({ const bool t238295 = less(get(q2_100777, NM(302), SITE(149000)), Value(0.0), 1); !t238295 ? Value(t238295) : element(G.MORE_4708, j_100779); }))) {
{
const Value t238296 = listOf(element(G.MORE_4708, j_100779)); Value a2_100796 = element(t238296, 0.0); Value b_100797 = element(t238296, 1.0); Value u_100798 = element(t238296, 2.0);
(void)(y_100788 = ({ const Value t238297[] = {y_100788, ({ const Value t238298[] = {({ const Value t238299 = self; ({ const Value t238300[] = {q2_100777, side8_100778, a2_100796}; invoke(t238299, NM(3491), SITE(149001), t238300, uint32_t(3)); }); }), ({ const Value t238301 = self; ({ const Value t238302[] = {q2_100777, side8_100778, b_100797}; invoke(t238301, NM(3491), SITE(149002), t238302, uint32_t(3)); }); }), u_100798}; call(G.mix3_265, undefined, t238298, uint32_t(3)); }), get(q2_100777, NM(302), SITE(149003))}; call(G.mix3_265, undefined, t238297, uint32_t(3)); }));
(void)({ Value t238306 = element(get(q2_100777, NM(61), SITE(149008)), n3_100780); ({ const Value t238305 = ({ const Value t238303[] = {element(element(get(q2_100777, NM(61), SITE(149004)), n3_100780), j_100779), ({ const Value t238304[] = {element(element(get(q2_100777, NM(61), SITE(149005)), n3_100780), a2_100796), element(element(get(q2_100777, NM(61), SITE(149006)), n3_100780), b_100797), u_100798}; call(G.mix3_265, undefined, t238304, uint32_t(3)); }), get(q2_100777, NM(302), SITE(149007))}; call(G.mix3_265, undefined, t238303, uint32_t(3)); }); put(t238306, j_100779, t238305); t238305; }); });
}
}
return ({ Value t238308 = element(get(q2_100777, NM(140), SITE(149009)), n3_100780); ({ const Value t238307 = y_100788; put(t238308, j_100779, t238307); t238307; }); });
}
// function 142062
Value w17069(const Call& c) { (void)c;     Value v_101323 = c[0]; 
return Value((num(v_101323) * 0.8));
}
// function 142353
Value w17129(const Call& c) { (void)c;   const Value L5_101501 = c.fn->held_()[0]; const Value R03_101513 = c.fn->held_()[1]; const Value p_101536 = c.fn->held_()[2]; const Value col_101539 = c.fn->held_()[3];  Value A3_101569 = c[0]; Value B14_101570 = c[1]; Value C7_101571 = c[2]; Value D11_101572 = c[3]; 
return ({ const Value t239944 = L5_101501; ({ const Value t239945[] = {({ Arr* t239946 = array(2); t239946->push(p_101536); spread(t239946, A3_101569); const Value t239946r = call(R03_101513, undefined, t239946->a, uint32_t(t239946->n)); keep(t239946); t239946r; }), ({ Arr* t239947 = array(2); t239947->push(p_101536); spread(t239947, B14_101570); const Value t239947r = call(R03_101513, undefined, t239947->a, uint32_t(t239947->n)); keep(t239947); t239947r; }), ({ Arr* t239948 = array(2); t239948->push(p_101536); spread(t239948, C7_101571); const Value t239948r = call(R03_101513, undefined, t239948->a, uint32_t(t239948->n)); keep(t239948); t239948r; }), ({ Arr* t239949 = array(2); t239949->push(p_101536); spread(t239949, D11_101572); const Value t239949r = call(R03_101513, undefined, t239949->a, uint32_t(t239949->n)); keep(t239949); t239949r; }), col_101539, Value(3.0)}; invoke(t239944, NM(767), SITE(150402), t239945, uint32_t(6)); }); });
}
// function 142441
Value w17153(const Call& c) { (void)c;     Value i_101670 = c[0]; 
return Value(equal(get(i_101670, NM(83), SITE(150559)), TX(592)));
}
// function 142545
Value w17172(const Call& c) { (void)c;   const Value X_101787 = c.fn->held_()[0];  Value q3_101811 = c[0]; 
return Value((less(X_101787, Value((num(get(q3_101811, NM(103), SITE(150746))) - 14.0)), 1) && less(X_101787, add(get(q3_101811, NM(101), SITE(150747)), Value(14.0)), 0)));
}
// function 142754
Value w17200(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102025 = c.fn->held_()[0]; const Value W9_102020 = c.fn->held_()[1];  Value e_102026 = c[0]; 
return Value(({ double t240720 = std::fabs((num(get(e_102026, NM(103), SITE(151093))) - num(m3_102025))); less(Value(t240720), ({ Value t240719 = get(G.STOP_1423, NM(123), SITE(151094)); add(t240719, Value((num(W9_102020) / 2.0))); }), 0); }));
}
// lat2 143287
Value f17266(Value e_102519, Value i_102506, Value off3_102513) { 
return (less(get(i_102506, NM(271), SITE(152356)), Value(0.0), 0) ? Value(((-num(get(e_102519, NM(768), SITE(152354)))) - num(off3_102513))) : add(get(e_102519, NM(774), SITE(152355)), off3_102513));
}
// span6 143912
Value w17323(const Call& c) { (void)c;     Value d_102819 = c[0]; 
Value n3_102820 = ({ const Value t242673 = ({ const Value t242671 = d_102819; ({ const Value t242672[] = {regex(TX(8175), "g")}; invoke(t242671, NM(309), SITE(153321), t242672, uint32_t(1)); }); }); ({ const Value t242674[] = {global(NM(305), SITE(153322))}; invoke(t242673, NM(16), SITE(153323), t242674, uint32_t(1)); }); });
if (truthy(({ const Value t242675 = regex(TX(72), ""); ({ const Value t242676[] = {d_102819}; invoke(t242675, NM(72), SITE(153324), t242676, uint32_t(1)); }); }))) {
return listed({element(n3_102820, 0.0), ({ Value t242677 = element(n3_102820, 0.0); add(t242677, Value((2.0 * num(element(n3_102820, 2.0))))); })});
}
Value l_102821 = Value(array());
{ double i_102822 = 0.0;
for (; ({ double t242679 = (i_102822 + 1.0); less(Value(t242679), lengthOf(n3_102820, SITE(153325)), 0); }); (void)(i_102822 = (i_102822 + 2.0))) {
(void)({ const Value t242680 = l_102821; ({ const Value t242681[] = {element(n3_102820, i_102822)}; invoke(t242680, NM(2), SITE(153326), t242681, uint32_t(1)); }); });
} }
return listed({({ const Value t242682 = global(NM(14), SITE(153327)); ({ Arr* t242683 = array(1); spread(t242683, l_102821); const Value t242683r = invoke(t242682, NM(134), SITE(153328), t242683->a, uint32_t(t242683->n)); keep(t242683); t242683r; }); }), ({ const Value t242684 = global(NM(14), SITE(153329)); ({ Arr* t242685 = array(1); spread(t242685, l_102821); const Value t242685r = invoke(t242684, NM(130), SITE(153330), t242685->a, uint32_t(t242685->n)); keep(t242685); t242685r; }); })});
}
// function 145447
Value w17404(const Call& c) { Globals& G = *now_; (void)c;   const Value e_103117 = c.fn->held_()[0];  Value i_103122 = c[0]; 
return ({ const Value t243202[] = {get(e_103117, NM(124), SITE(153665)), element(get(e_103117, NM(117), SITE(153666)), i_103122), get(e_103117, NM(780), SITE(153667))}; call(G.add10_4768, undefined, t243202, uint32_t(3)); });
}
// function 145539
Value w17428(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_103241 = c.fn->held_()[0]; const Value tail4_103242 = c.fn->held_()[1];  Value t_103243 = c[0]; 
return ({ const Value t243339 = G.SHAPES3_4777; const Value t243340 = element(t243339, element(element(G.OUT2_2514, place9_103241), 0.0)); ({ const Value t243341[] = {({ const Value t243342[] = {t_103243}; construct(G.Shape_4774, t243342, uint32_t(1)); }), t_103243, tail4_103242}; call(t243340, t243339, t243341, uint32_t(3)); }); });
}
// nobody 145632
Value w17433(const Call& c) { Globals& G = *now_; (void)c;     Value o_103250 = c[0]; 
return ({ const bool t243363 = !!truthy(get(o_103250, NM(172), SITE(153724))); !t243363 ? Value(t243363) : ({ const Value t243362 = ({ const bool t243360 = !!truthy(get(o_103250, NM(1518), SITE(153725))); t243360 ? Value(t243360) : ({ const Value t243359[] = {get(o_103250, NM(152), SITE(153726))}; call(G.manned_1657, undefined, t243359, uint32_t(1)); }); }); truthy(t243362) ? t243362 : Value(({ Value t243361 = get(o_103250, NM(152), SITE(153727)); isIn(t243361, G.CLOSED_652); })); }); });
}
// function 145915
Value w17468(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103349 = c[0]; 
(void)({ const Value t243724 = global(NM(2510), SITE(154177)); ({ const Value t243725[] = {TX(13949), get(e_103349, NM(2831), SITE(154178))}; invoke(t243724, NM(32), SITE(154179), t243725, uint32_t(2)); }); });
(void)({ const Value t243726 = self; invoke(t243726, NM(690), SITE(154180), nullptr, uint32_t(0)); });
return undefined;
}
// one11 146613
Value f17552(Value q2_103717, Value i_103718, Box* was_103715, Value gl_103713, Value O2_103712) { 
if (({ Value t244613 = was_103715->v; !equal(t244613, get(i_103718, NM(174), SITE(154964))); })) {
(void)({ const Value t244614 = gl_103713; ({ const Value t244615[] = {(was_103715->v = get(i_103718, NM(174), SITE(154965)))}; invoke(t244614, NM(1137), SITE(154966), t244615, uint32_t(1)); }); });
}
(void)({ const Value t244616 = gl_103713; ({ const Value t244617[] = {TX(624), ({ const Value t244618[] = {q2_103717}; call(O2_103712, undefined, t244618, uint32_t(1)); })}; invoke(t244616, NM(76), SITE(154967), t244617, uint32_t(2)); }); });
(void)({ const Value t244619 = gl_103713; ({ const Value t244620[] = {get(i_103718, NM(302), SITE(154968))}; invoke(t244619, NM(451), SITE(154969), t244620, uint32_t(1)); }); });
return undefined;
}
// outline 146921
Value w17578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103936 = c[0]; Value l_103937 = c[1]; 
Value S44_103938 = ({ const Value t245118 = self; Value t245117 = get(t245118, NM(103), SITE(155307)); if (!truthy(t245117)) { t245117 = ({ const Value t245119[] = {Value((54.0 * G.MOST14_4833))}; construct(global(NM(205), SITE(155309)), t245119, uint32_t(1)); }); set(t245118, NM(103), t245117, SITE(155308)); } t245117; });
double j_103939 = 0.0;
for (Walk t245120(l_103937); t245120.next();) { Value p_103940 = t245120.now();
{
if (((less(get(p_103940, NM(57), SITE(155310)), Value(160.0), 1) || less(get(p_103940, NM(57), SITE(155311)), Value(1.4), 0)) || ({ Value t245121 = get(p_103940, NM(116), SITE(155312)); equal(t245121, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_103941 = ({ Value t245122 = add(get(p_103940, NM(116), SITE(155313)), Value(0.02)); (num(t245122) / G.COLS5_4832); }); double u1_103942 = ({ Value t245123 = add(get(p_103940, NM(116), SITE(155314)), Value(0.98)); (num(t245123) / G.COLS5_4832); });
for (Walk t245124(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t245124.next();) { const Value t245125 = listOf(t245124.now()); Value u_103943 = element(t245125, 0.0); Value v_103944 = element(t245125, 1.0);
{
(void)({ double t245128 = ({ const double t245126 = j_103939; j_103939 = (t245126 + 1.0); t245126; }); ({ const Value t245127 = get(p_103940, NM(7), SITE(155315)); put(S44_103938, Value(t245128), t245127); t245127; }); });
(void)({ double t245131 = ({ const double t245129 = j_103939; j_103939 = (t245129 + 1.0); t245129; }); ({ const Value t245130 = get(p_103940, NM(8), SITE(155316)); put(S44_103938, Value(t245131), t245130); t245130; }); });
(void)({ double t245134 = ({ const double t245132 = j_103939; j_103939 = (t245132 + 1.0); t245132; }); ({ const Value t245133 = get(p_103940, NM(4), SITE(155317)); put(S44_103938, Value(t245134), t245133); t245133; }); });
(void)({ double t245138 = ({ const double t245136 = j_103939; j_103939 = (t245136 + 1.0); t245136; }); ({ const double t245137 = (({ double t245135 = (truthy(u_103943) ? 1.0 : 0.0); (t245135 == (less(get(p_103940, NM(1201), SITE(155318)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_103942 : u0_103941); put(S44_103938, Value(t245138), Value(t245137)); t245137; }); });
(void)({ double t245143 = ({ const double t245141 = j_103939; j_103939 = (t245141 + 1.0); t245141; }); ({ const double t245142 = ({ Value t245140 = ({ Value t245139 = get(p_103940, NM(126), SITE(155319)); add(t245139, Value((truthy(v_103944) ? 0.96 : 0.0))); }); (num(t245140) / G.KINDS3_1543); }); put(S44_103938, Value(t245143), Value(t245142)); t245142; }); });
(void)({ double t245147 = ({ const double t245145 = j_103939; j_103939 = (t245145 + 1.0); t245145; }); ({ const double t245146 = ({ double t245144 = (num(u_103943) - 0.5); (t245144 * G.WIDE14_4831); }); put(S44_103938, Value(t245147), Value(t245146)); t245146; }); });
(void)({ double t245151 = ({ const double t245149 = j_103939; j_103939 = (t245149 + 1.0); t245149; }); ({ const double t245150 = (truthy(v_103944) ? 0.0 : ({ double t245148 = G.HIGH4_4830; (t245148 * (1.0 - (5.0 / G.H6_4829))); })); put(S44_103938, Value(t245151), Value(t245150)); t245150; }); });
(void)({ const double t245153 = 0.0; put(S44_103938, Value(({ const double t245152 = j_103939; j_103939 = (t245152 + 1.0); t245152; })), Value(t245153)); t245153; });
(void)({ const double t245155 = 0.0; put(S44_103938, Value(({ const double t245154 = j_103939; j_103939 = (t245154 + 1.0); t245154; })), Value(t245155)); t245155; });
}
}
}
}
(void)({ const double t245156 = j_103939; set(self, NM(3598), Value(t245156), SITE(155320)); t245156; });
(void)({ const Value t245158 = ({ Arr* t245157 = array(1); spread(t245157, get(A3_103936, NM(287), SITE(155321))); Value{t245157}; }); set(self, NM(3599), t245158, SITE(155322)); t245158; });
return undefined;
}
// edge8 148555
Value f17683(Value side8_104637, Value R6_104628) { 
return (less(side8_104637, Value(0.0), 1) ? element(get(R6_104628, NM(762), SITE(157054)), 0.0) : element(get(R6_104628, NM(762), SITE(157055)), 1.0));
}
// function 148906
Value w17694(const Call& c) { Globals& G = *now_; (void)c;     Value o_104688 = c[0]; 
return ({ const Value t247143[] = {o_104688, Value(0.52)}; call(G.put5_4955, undefined, t247143, uint32_t(2)); });
}
// soil_ 148976
Value w17703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104699 = c[0]; Value s2_104700 = c[1]; 
const Value t247216 = listOf(({ const Value t247214 = get(self, NM(4), SITE(157184)); ({ const Value t247215[] = {s2_104700}; invoke(t247214, NM(658), SITE(157185), t247215, uint32_t(1)); }); })); Value a2_104701 = element(t247216, 0.0); Value b_104702 = element(t247216, 1.0); Value t_104703 = element(t247216, 2.0); Value RG_104704 = get(get(get(self, NM(4), SITE(157186)), NM(104), SITE(157187)), NM(649), SITE(157188));
return ({ const Value t247217 = K2_104699; ({ const Value t247218[] = {f17704(element(RG_104704, a2_104701), K2_104699), f17704(element(RG_104704, b_104702), K2_104699), t_104703}; invoke(t247217, NM(480), SITE(157189), t247218, uint32_t(3)); }); });
}
// function 149362
Value w17745(const Call& c) { Globals& G = *now_; (void)c;     Value v2_104973 = c[0]; 
return ({ const Value t248290[] = {v2_104973, Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248290, uint32_t(3)); });
}
// function 149540
Value w17771(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_105020 = c.fn->held_()[0]; const Value seen4_105024 = c.fn->held_()[1];  Value q2_105041 = c[0]; 
return ({ const bool t248442 = ({ double t248439 = ({ Value t248438 = ({ Value t248437 = get(q2_105041, NM(103), SITE(158280)); add(t248437, Value((G.PIECE_4690 * 1.5))); }); (num(t248438) - num(get(K2_105020, NM(103), SITE(158281)))); }); (t248439 > (num(seen4_105024) * 0.82)); }); !t248442 ? Value(t248442) : ({ const Value t248440 = get(q2_105041, NM(637), SITE(158282)); ({ const Value t248441[] = {Value(function(w17772, "", 1, {}, 2))}; invoke(t248440, NM(73), SITE(158283), t248441, uint32_t(1)); }); }); });
}
// cut3 150100
double f17825(Value m4_105509, Value L5_105504, Value half6_105499) { 
double n3_105510 = 0.0;
for (Walk t249458(L5_105504); t249458.next();) { Value q2_105511 = t249458.now();
for (Walk t249459(listed({Value(((num(m4_105509) - num(half6_105499)) - 0.8)), add(add(m4_105509, half6_105499), Value(0.8))})); t249459.next();) { Value e_105512 = t249459.now();
if ((({ Value t249460 = element(q2_105511, 0.0); less(t249460, Value((num(e_105512) - 0.15)), 0); }) && ({ Value t249461 = element(q2_105511, 1.0); less(t249461, add(e_105512, Value(0.15)), 1); }))) {
(n3_105510 = (n3_105510 + 1.0));
}
}
}
return n3_105510;
}
// draw 150337
Value w17856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_105552 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105631 = c[0]; Value box11_105632 = c[1]; Box* q2_105633 = box(c[2]); 
Value E2_105634 = ({ Value t249694 = G.ENDS_940; element(t249694, get(q2_105633->v, NM(1146), SITE(159368))); }); Value C7_105635 = ({ Value t249696; t249696 = ({ const Value t249697 = E2_105634; if (t249697.none()) goto L249695; get(t249697, NM(1582), SITE(159369)); }); L249695: t249696; });
if (!truthy(C7_105635)) {
return Value(false);
}
Value D11_105636 = ({ const Value t249698[] = {get(q2_105633->v, NM(1146), SITE(159370)), C7_105635}; call(G.chief_236, undefined, t249698, uint32_t(2)); });
(void)({ const double t249699 = 0.0; set(self, NM(434), Value(t249699), SITE(159371)); t249699; });
{
Value up6_105674 = ({ double t249719 = ({ Value t249711 = ({ const Value t249700 = get(C7_105635, NM(145), SITE(159372)); truthy(t249700) ? t249700 : Value(0.0); }); Value t249712 = (truthy(({ const Value t249706[] = {box11_105632}; call(G.upright3_4978, undefined, t249706, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249705 = ({ Value t249702; t249702 = ({ const Value t249704 = ({ Value t249703 = G.LIFT2_4989; element(t249703, get(q2_105633->v, NM(1146), SITE(159373))); }); if (t249704.none()) goto L249701; element(t249704, (truthy(get(q2_105633->v, NM(1447), SITE(159374))) ? 0.0 : 1.0)); }); L249701: t249702; }); truthy(t249705) ? t249705 : Value(0.0); })); Jmax(Jmax(num(t249711), num(t249712)), ((({ Value t249710 = get(q2_105633->v, NM(433), SITE(159379)); !equal(t249710, ({ 0.0; undefined; })); }) && !truthy(get(E2_105634, NM(212), SITE(159380)))) ? Jmin(8.0, ({ Value t249709 = ({ double t249708 = ({ Value t249707 = get(q2_105633->v, NM(863), SITE(159375)); (num(t249707) - num(get(box11_105632, NM(8), SITE(159376)))); }); add(Value(t249708), get(q2_105633->v, NM(433), SITE(159377))); }); (num(t249709) / num(get(q2_105633->v, NM(152), SITE(159378)))); })) : 0.0)); }); add(Value(t249719), (truthy(({ const Value t249718[] = {box11_105632}; call(G.upright3_4978, undefined, t249718, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249717 = ({ Value t249714; t249714 = ({ const Value t249716 = ({ Value t249715 = G.MORE4_4990; element(t249715, get(q2_105633->v, NM(1146), SITE(159381))); }); if (t249716.none()) goto L249713; element(t249716, (truthy(get(q2_105633->v, NM(1447), SITE(159382))) ? 0.0 : 1.0)); }); L249713: t249714; }); truthy(t249717) ? t249717 : Value(0.0); }))); });
if (less(up6_105674, Value(0.0), 1)) {
{
double u_105675 = ({ double t249720 = (Jround((num(up6_105674) * 4.0)) / 4.0); (t249720 * num(get(q2_105633->v, NM(152), SITE(159383)))); });
if (({ Value t249721 = get(C7_105635, NM(2917), SITE(159384)); !equal(t249721, ({ 0.0; undefined; })); })) {
(void)({ const double t249723 = Jmax(0.0, ({ double t249722 = (u_105675 / num(get(q2_105633->v, NM(152), SITE(159385)))); (t249722 - num(get(C7_105635, NM(2917), SITE(159386)))); })); set(self, NM(434), Value(t249723), SITE(159387)); t249723; });
}
(void)(q2_105633->v = ({ Obj* t249724 = object(3); copyInto(t249724, q2_105633->v); t249724->put(NM(863), Value((num(get(q2_105633->v, NM(863), SITE(159388))) - u_105675))); t249724->put(NM(604), ({ const Value t249727 = get(q2_105633->v, NM(604), SITE(159389)); !truthy(t249727) ? t249727 : ({ const Value t249725 = get(q2_105633->v, NM(604), SITE(159390)); ({ const Value t249726[] = {Value(function(w17857, "", 1, {Value(u_105675)}, 2))}; invoke(t249725, NM(16), SITE(159391), t249726, uint32_t(1)); }); }); })); Value{t249724}; }));
}
}
}
(void)({ const Value t249728 = get(q2_105633->v, NM(863), SITE(159392)); set(self, NM(863), t249728, SITE(159393)); t249728; });
double mid6_105637 = ({ double t249731 = (num(get(box11_105632, NM(4), SITE(159394))) / 2.0); (t249731 - ({ Value t249730 = ({ const Value t249729[] = {get(q2_105633->v, NM(1146), SITE(159395)), box11_105632, get(q2_105633->v, NM(152), SITE(159396))}; call(G.aside5_4979, undefined, t249729, uint32_t(3)); }); (num(t249730) * num(get(q2_105633->v, NM(152), SITE(159397)))); })); }); Value d_105638 = get(q2_105633->v, NM(2825), SITE(159398)); double W9_105639 = Jround((num(get(box11_105632, NM(4), SITE(159399))) * num(d_105638))); Value at19_105640 = (truthy(get(q2_105633->v, NM(604), SITE(159402))) ? element(get(q2_105633->v, NM(604), SITE(159400)), 1.0) : get(q2_105633->v, NM(863), SITE(159401))); Value tall2_105641 = (truthy(get(q2_105633->v, NM(604), SITE(159407))) ? Value(({ Value t249733 = ({ Value t249732 = get(box11_105632, NM(140), SITE(159403)); add(t249732, element(get(q2_105633->v, NM(604), SITE(159404)), 1.0)); }); (num(t249733) - num(element(get(q2_105633->v, NM(604), SITE(159405)), 0.0))); })) : get(box11_105632, NM(140), SITE(159406))); double H7_105642 = Jround((num(tall2_105641) * num(d_105638))); double k_105643 = (num(get(q2_105633->v, NM(152), SITE(159408))) * num(d_105638)); double hy2_105644 = (num(at19_105640) * num(d_105638)); Value l_105645 = ({ const Value t249734 = get(q2_105633->v, NM(189), SITE(159409)); ({ const Value t249735[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t249734, NM(193), SITE(159410), t249735, uint32_t(1)); }); }); Value now4_105646 = ({ const Value t249736 = global(NM(218), SITE(159411)); invoke(t249736, NM(219), SITE(159412), nullptr, uint32_t(0)); }); double glow4_105647 = ({ Value t249742 = ({ const Value t249739 = get(q2_105633->v, NM(197), SITE(159413)); truthy(t249739) ? t249739 : Value((truthy(({ const Value t249737 = G.SELF2_4993; ({ const Value t249738[] = {get(q2_105633->v, NM(1146), SITE(159414))}; invoke(t249737, NM(84), SITE(159415), t249738, uint32_t(1)); }); })) ? 1.0 : 0.0)); }); (num(t249742) * num(({ const Value t249740[] = {Value((num(({ const Value t249741 = get(get(q2_105633->v, NM(189), SITE(159416)), NM(65), SITE(159417)); truthy(t249741) ? t249741 : Value(0.0); })) * 1.5))}; call(G.clamp16_4973, undefined, t249740, uint32_t(1)); }))); }); double burn2_105648 = (truthy(get(q2_105633->v, NM(197), SITE(159418))) ? 1.0 : 0.0); double glow22_105649 = (truthy(({ const Value t249743 = get(q2_105633->v, NM(197), SITE(159419)); truthy(t249743) ? t249743 : get(get(G.SEEN_178, NM(133), SITE(159420)), NM(1495), SITE(159421)); })) ? 0.85 : 0.0); Value O2_105650 = get(self, NM(2371), SITE(159422));
(void)({ const Value t249744 = O2_105650; ({ const Value t249745[] = {get(q2_105633->v, NM(1146), SITE(159423)), get(q2_105633->v, NM(2444), SITE(159424)), ({ const Value t249746 = get(q2_105633->v, NM(2007), SITE(159425)); truthy(t249746) ? t249746 : Value(1.0); }), C7_105635}; invoke(t249744, NM(76), SITE(159426), t249745, uint32_t(4)); }); });
Value tight2_105651 = ({ const Value t249749 = ({ const Value t249748 = get(q2_105633->v, NM(1447), SITE(159427)); !truthy(t249748) ? t249748 : Value(!truthy(({ const Value t249747[] = {box11_105632}; call(G.upright3_4978, undefined, t249747, uint32_t(1)); }))); }); !truthy(t249749) ? t249749 : Value(!truthy(get(E2_105634, NM(212), SITE(159428)))); }); Value hid_105652 = (truthy(tight2_105651) ? Value(function(w17858, "", 1, {Value(reinterpret_cast<uint64_t>(q2_105633), 0), box11_105632, C7_105635, Value(mid6_105637)}, 2)) : null); Value base11_105653 = ({ const Value t249758 = listed({tight2_105651, get(self, NM(434), SITE(159429)), get(q2_105633->v, NM(1146), SITE(159430)), get(q2_105633->v, NM(1145), SITE(159431)), Value(W9_105639), Value(H7_105642), Value(Jround(hy2_105644)), ({ const Value t249750 = Value(k_105643); ({ const Value t249751[] = {Value(2.0)}; invoke(t249750, NM(437), SITE(159432), t249751, uint32_t(1)); }); }), get(get(q2_105633->v, NM(193), SITE(159433)), NM(186), SITE(159434)), ({ const Value t249753 = ({ const Value t249752 = get(get(q2_105633->v, NM(193), SITE(159435)), NM(13), SITE(159436)); truthy(t249752) ? t249752 : get(get(q2_105633->v, NM(193), SITE(159437)), NM(736), SITE(159438)); }); truthy(t249753) ? t249753 : TX(2); }), get(O2_105650, NM(221), SITE(159439)), ({ const Value t249754 = O2_105650; ({ const Value t249755[] = {get(q2_105633->v, NM(174), SITE(159440)), Value(0.0)}; invoke(t249754, NM(997), SITE(159441), t249755, uint32_t(2)); }); }), Value(({ const double t249757 = Jround((num(({ const Value t249756 = get(q2_105633->v, NM(559), SITE(159442)); truthy(t249756) ? t249756 : Value(0.0); })) * 3.0)); set(self, NM(559), Value(t249757), SITE(159443)); t249757; }))}); invoke(t249758, NM(17), SITE(159444), nullptr, uint32_t(0)); }); Value key7_105654 = add(base11_105653, Value(Jround((glow4_105647 * 8.0)))); Value key22_105655 = ({ Value t249763 = add(add(add(base11_105653, TX(254)), Value(glow22_105649)), TX(254)); add(t249763, ({ const Value t249762 = ({ Value t249760; t249760 = ({ const Value t249761 = get(q2_105633->v, NM(3724), SITE(159445)); if (t249761.none()) goto L249759; get(t249761, NM(2355), SITE(159446)); }); L249759: t249760; }); truthy(t249762) ? t249762 : Value(0.0); })); }); bool far8_105656 = (!truthy(get(self, NM(117), SITE(159447))) || (({ double t249768 = ({ double t249766 = std::fabs(({ Value t249764 = element(l_105645, 0.0); (num(t249764) - num(element(get(self, NM(117), SITE(159448)), 0.0))); })); (t249766 + std::fabs(({ Value t249765 = element(l_105645, 1.0); (num(t249765) - num(element(get(self, NM(117), SITE(159449)), 1.0))); }))); }); (t249768 + std::fabs(({ Value t249767 = element(l_105645, 2.0); (num(t249767) - num(element(get(self, NM(117), SITE(159450)), 2.0))); }))); }) > 5.0)); Value other2_105657 = ({ const Value t249772 = get(q2_105633->v, NM(1507), SITE(159451)); !truthy(t249772) ? t249772 : ({ const bool t249771 = !truthy(get(self, NM(3723), SITE(159452))); t249771 ? Value(t249771) : ({ const bool t249770 = ((((num(now4_105646) - num(get(self, NM(81), SITE(159453)))) > 1500.0) && less(get(self, NM(1200), SITE(159454)), Value(1.0), 3)) && !less(get(q2_105633->v, NM(176), SITE(159455)), Value(0.004), 1)); !t249770 ? Value(t249770) : ({ const Value t249769[] = {get(q2_105633->v, NM(1507), SITE(159456)), get(self, NM(3723), SITE(159457))}; call(G.unlike_4992, undefined, t249769, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t249775 = (!equal(get(self, NM(1439), SITE(159458)), Value(burn2_105648)) && equal(get(self, NM(456), SITE(159459)), base11_105653)); !t249775 ? Value(t249775) : ({ const bool t249774 = !equal(key7_105654, get(self, NM(1313), SITE(159460))); t249774 ? Value(t249774) : ({ const Value t249773 = get(self, NM(3720), SITE(159461)); !truthy(t249773) ? t249773 : Value(!equal(key22_105655, get(self, NM(3720), SITE(159462)))); }); }); }))) {
{
(void)({ const Value t249776 = self; ({ const Value t249777[] = {get(self, NM(584), SITE(159463)), get(self, NM(158), SITE(159464)), get(self, NM(3717), SITE(159465)), ({ const Value t249778[] = {({ const Value t249779 = get(q2_105633->v, NM(176), SITE(159466)); truthy(t249779) ? t249779 : Value(0.0); })}; call(G.clamp16_4973, undefined, t249778, uint32_t(1)); })}; invoke(t249776, NM(400), SITE(159467), t249777, uint32_t(4)); }); });
(void)({ const Value t249780 = self; ({ const Value t249781[] = {get(self, NM(3719), SITE(159468)), get(self, NM(68), SITE(159469)), get(self, NM(3718), SITE(159470)), ({ const Value t249782[] = {({ const Value t249783 = get(q2_105633->v, NM(176), SITE(159471)); truthy(t249783) ? t249783 : Value(0.0); })}; call(G.clamp16_4973, undefined, t249782, uint32_t(1)); })}; invoke(t249780, NM(400), SITE(159472), t249781, uint32_t(4)); }); });
(void)({ const double t249784 = 0.0; set(self, NM(1200), Value(t249784), SITE(159473)); t249784; });
(void)({ const Value t249786 = ({ const Value t249785 = O2_105650; invoke(t249785, NM(3725), SITE(159474), nullptr, uint32_t(0)); }); set(self, NM(3726), t249786, SITE(159475)); t249786; });
}
}
(void)({ const double t249787 = burn2_105648; set(self, NM(1439), Value(t249787), SITE(159476)); t249787; });
(void)({ const Value t249788 = base11_105653; set(self, NM(456), t249788, SITE(159477)); t249788; });
double fresh5_105658 = 0.0;
if (truthy(({ const Value t249790 = ({ const bool t249789 = !equal(key7_105654, get(self, NM(1313), SITE(159478))); t249789 ? Value(t249789) : other2_105657; }); truthy(t249790) ? t249790 : Value((far8_105656 && ((num(now4_105646) - num(get(self, NM(81), SITE(159479)))) > 90.0))); }))) {
{
(void)({ const Value t249791 = key7_105654; set(self, NM(1313), t249791, SITE(159480)); t249791; });
(void)({ const Value t249792 = get(q2_105633->v, NM(1507), SITE(159481)); set(self, NM(3723), t249792, SITE(159482)); t249792; });
(void)({ const Value t249793 = l_105645; set(self, NM(117), t249793, SITE(159483)); t249793; });
(void)({ const Value t249794 = now4_105646; set(self, NM(81), t249794, SITE(159484)); t249794; });
(void)(fresh5_105658 = 1.0);
(void)({ const Value t249795 = self; ({ const Value t249796[] = {Value(W9_105639), Value(H7_105642), Value(k_105643), Value(hy2_105644), get(q2_105633->v, NM(1146), SITE(159485)), get(q2_105633->v, NM(193), SITE(159486)), get(q2_105633->v, NM(189), SITE(159487)), made(SHAPE(2441), {get(q2_105633->v, NM(1145), SITE(159488)), Value(glow4_105647), Value(double((({ Value t249797 = get(get(q2_105633->v, NM(174), SITE(159489)), NM(449), SITE(159490)); equal(t249797, ({ 0.0; undefined; })); }) || less(get(get(q2_105633->v, NM(174), SITE(159491)), NM(449), SITE(159492)), Value(0.0), 1)))), get(q2_105633->v, NM(152), SITE(159493)), hid_105652}), Value((mid6_105637 * num(d_105638)))}; invoke(t249795, NM(3727), SITE(159494), t249796, uint32_t(9)); }); });
(void)({ const Value t249799 = ({ const Value t249798 = O2_105650; invoke(t249798, NM(3725), SITE(159495), nullptr, uint32_t(0)); }); set(self, NM(3728), t249799, SITE(159496)); t249799; });
}
}
Value under__105659 = (truthy(get(q2_105633->v, NM(1322), SITE(159498))) ? ({ const Value t249800[] = {({ const Value t249801 = get(q2_105633->v, NM(176), SITE(159497)); truthy(t249801) ? t249801 : Value(0.0); })}; call(G.clamp16_4973, undefined, t249800, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t249804 = ({ const Value t249802 = get(q2_105633->v, NM(1322), SITE(159499)); !truthy(t249802) ? t249802 : Value(!equal(get(self, NM(3720), SITE(159500)), key22_105655)); }); !truthy(t249804) ? t249804 : Value(!truthy(({ const double t249803 = fresh5_105658; !truthy(t249803) ? Value(t249803) : Value(less(get(self, NM(1200), SITE(159501)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t249805 = key22_105655; set(self, NM(3720), t249805, SITE(159502)); t249805; });
(void)({ const Value t249806 = self; ({ const Value t249807[] = {Value(W9_105639), Value(H7_105642), Value(k_105643), Value(hy2_105644), get(q2_105633->v, NM(1146), SITE(159503)), get(q2_105633->v, NM(193), SITE(159504)), get(q2_105633->v, NM(3724), SITE(159505)), made(SHAPE(2441), {get(q2_105633->v, NM(1145), SITE(159506)), Value(glow22_105649), Value(double((({ Value t249808 = get(get(q2_105633->v, NM(174), SITE(159507)), NM(449), SITE(159508)); equal(t249808, ({ 0.0; undefined; })); }) || less(get(get(q2_105633->v, NM(174), SITE(159509)), NM(449), SITE(159510)), Value(0.0), 1)))), get(q2_105633->v, NM(152), SITE(159511)), hid_105652}), Value((mid6_105637 * num(d_105638))), get(self, NM(3717), SITE(159512)), get(self, NM(3718), SITE(159513)), ({ const Value t249809 = get(q2_105633->v, NM(1507), SITE(159514)); !truthy(t249809) ? t249809 : G.UNDER4_4991; })}; invoke(t249806, NM(3727), SITE(159515), t249807, uint32_t(12)); }); });
(void)({ const Value t249811 = ({ const Value t249810 = O2_105650; invoke(t249810, NM(3725), SITE(159516), nullptr, uint32_t(0)); }); set(self, NM(3729), t249811, SITE(159517)); t249811; });
}
} else {
if (truthy(({ const bool t249812 = !truthy(get(q2_105633->v, NM(1322), SITE(159518))); !t249812 ? Value(t249812) : get(self, NM(3720), SITE(159519)); }))) {
{
(void)({ const Value t249813 = TX(2); set(self, NM(3720), t249813, SITE(159520)); t249813; });
(void)({ Value t249820 = get(self, NM(3717), SITE(159527)); ({ const double t249819 = ({ Value t249818 = get(self, NM(3717), SITE(159525)); ({ const double t249817 = ({ Value t249816 = get(self, NM(3718), SITE(159523)); ({ const double t249815 = ({ const double t249814 = 1.0; set(get(self, NM(3718), SITE(159521)), NM(42), Value(t249814), SITE(159522)); t249814; }); set(t249816, NM(29), Value(t249815), SITE(159524)); t249815; }); }); set(t249818, NM(42), Value(t249817), SITE(159526)); t249817; }); }); set(t249820, NM(29), Value(t249819), SITE(159528)); t249819; }); });
}
}
}
bool two11_105660 = (less(under__105659, Value(0.004), 1) && equal(get(self, NM(3720), SITE(159529)), key22_105655)); bool ready7_105661 = (!less(under__105659, Value(0.004), 1) || two11_105660);
if ((less(get(self, NM(1200), SITE(159530)), Value(1.0), 0) && ready7_105661)) {
{
(void)({ const double t249822 = Jmin(1.0, num(({ Value t249821 = get(self, NM(1200), SITE(159531)); add(t249821, Value((Jmax(num(get(q2_105633->v, NM(2648), SITE(159532))), 0.004) / 0.3))); }))); set(self, NM(1200), Value(t249822), SITE(159533)); t249822; });
if (less(get(self, NM(1200), SITE(159534)), Value(1.0), 3)) {
(void)({ Value t249829 = get(self, NM(584), SITE(159541)); ({ const double t249828 = ({ Value t249827 = get(self, NM(584), SITE(159539)); ({ const double t249826 = ({ Value t249825 = get(self, NM(3719), SITE(159537)); ({ const double t249824 = ({ const double t249823 = 1.0; set(get(self, NM(3719), SITE(159535)), NM(42), Value(t249823), SITE(159536)); t249823; }); set(t249825, NM(29), Value(t249824), SITE(159538)); t249824; }); }); set(t249827, NM(42), Value(t249826), SITE(159540)); t249826; }); }); set(t249829, NM(29), Value(t249828), SITE(159542)); t249828; }); });
}
}
}
Value f__105662 = get(self, NM(1200), SITE(159543)); Value all6_105663 = ({ const Value t249830 = get(q2_105633->v, NM(375), SITE(159544)); !t249830.none() ? t249830 : Value(1.0); });
if (truthy(get(self, NM(3728), SITE(159545)))) {
{
(void)({ const Value t249831 = O2_105650; ({ const Value t249832[] = {get(self, NM(3728), SITE(159546)), (two11_105660 ? get(self, NM(3729), SITE(159547)) : null), under__105659}; invoke(t249831, NM(168), SITE(159548), t249832, uint32_t(3)); }); });
if (truthy(({ const bool t249833 = less(f__105662, Value(1.0), 0); !t249833 ? Value(t249833) : get(self, NM(3726), SITE(159549)); }))) {
(void)({ const Value t249834 = O2_105650; ({ const Value t249835[] = {get(self, NM(3726), SITE(159550)), ({ const Value t249836 = O2_105650; invoke(t249836, NM(3725), SITE(159551), nullptr, uint32_t(0)); }), f__105662}; invoke(t249834, NM(168), SITE(159552), t249835, uint32_t(3)); }); });
}
}
}
Value K2_105664 = get(self, NM(2227), SITE(159553));
(void)({ const Value t249837 = get(D11_105636, NM(2185), SITE(159554)); set(K2_105664, NM(212), t249837, SITE(159555)); t249837; });
if (({ Value t249842 = get(self, NM(83), SITE(159556)); !equal(t249842, ({ Value t249841 = add(get(q2_105633->v, NM(1146), SITE(159557)), TX(254)); add(t249841, ({ Value t249839; t249839 = ({ const Value t249840 = get(q2_105633->v, NM(2444), SITE(159558)); if (t249840.none()) goto L249838; get(t249840, NM(2006), SITE(159559)); }); L249838: t249839; })); })); })) {
{
(void)({ const Value t249847 = ({ Value t249846 = add(get(q2_105633->v, NM(1146), SITE(159560)), TX(254)); add(t249846, ({ Value t249844; t249844 = ({ const Value t249845 = get(q2_105633->v, NM(2444), SITE(159561)); if (t249845.none()) goto L249843; get(t249845, NM(2006), SITE(159562)); }); L249843: t249844; })); }); set(self, NM(83), t249847, SITE(159563)); t249847; });
(void)({ const Value t249848 = K2_105664; ({ const Value t249849[] = {get(q2_105633->v, NM(2444), SITE(159564)), ({ const Value t249850 = get(q2_105633->v, NM(2007), SITE(159565)); truthy(t249850) ? t249850 : Value(1.0); })}; invoke(t249848, NM(2538), SITE(159566), t249849, uint32_t(2)); }); });
}
}
double wide4_105665 = ({ double t249851 = (num(get(D11_105636, NM(61), SITE(159567))) * 2.0); (t249851 * num(get(q2_105633->v, NM(152), SITE(159568)))); }); double over25_105666 = (equal(get(K2_105664, NM(15), SITE(159569)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t249852 = K2_105664; ({ const Value t249853[] = {Value(Jmin(520.0, ((wide4_105665 * over25_105666) * Jmin(3.0, (num(d_105638) * 1.25)))))}; invoke(t249852, NM(111), SITE(159570), t249853, uint32_t(1)); }); });
(void)({ const Value t249854 = get(G.SEEN_178, NM(830), SITE(159571)); set(K2_105664, NM(830), t249854, SITE(159572)); t249854; });
(void)({ const Value t249855 = get(G.SEEN_178, NM(424), SITE(159573)); set(K2_105664, NM(424), t249855, SITE(159574)); t249855; });
(void)({ const Value t249856 = null; set(K2_105664, NM(146), t249856, SITE(159575)); t249856; });
(void)({ const Value t249857 = K2_105664; ({ const Value t249858[] = {get(q2_105633->v, NM(174), SITE(159576)), G.SEEN_178, get(q2_105633->v, NM(2648), SITE(159577))}; invoke(t249857, NM(451), SITE(159578), t249858, uint32_t(3)); }); });
(void)({ const Value t249859 = x_105631; invoke(t249859, NM(35), SITE(159579), nullptr, uint32_t(0)); });
(void)({ const Value t249861 = ({ const Value t249860 = get(q2_105633->v, NM(375), SITE(159580)); !t249860.none() ? t249860 : Value(1.0); }); set(x_105631, NM(30), t249861, SITE(159581)); t249861; });
(void)({ const bool t249862 = true; set(x_105631, NM(1263), Value(t249862), SITE(159582)); t249862; });
(void)({ const Value t249863 = x_105631; invoke(t249863, NM(119), SITE(159583), nullptr, uint32_t(0)); });
(void)({ const Value t249864 = x_105631; ({ const Value t249865[] = {get(box11_105632, NM(7), SITE(159584)), get(box11_105632, NM(8), SITE(159585)), get(box11_105632, NM(4), SITE(159586)), get(box11_105632, NM(140), SITE(159587))}; invoke(t249864, NM(120), SITE(159588), t249865, uint32_t(4)); }); });
(void)({ const Value t249866 = x_105631; invoke(t249866, NM(121), SITE(159589), nullptr, uint32_t(0)); });

(void)({ Value t249868 = get(self, NM(158), SITE(159590)); Value t249869 = get(self, NM(3717), SITE(159591)); Value t249870 = get(self, NM(584), SITE(159592)); Value t249871 = get(box11_105632, NM(7), SITE(159593)); double t249872 = (num(({ Value t249867 = get(box11_105632, NM(8), SITE(159594)); add(t249867, get(q2_105633->v, NM(863), SITE(159595))); })) - num(at19_105640)); f17859(t249868, t249869, t249870, t249871, t249872, get(box11_105632, NM(4), SITE(159596)), tall2_105641, f__105662, x_105631, all6_105663, two11_105660, under__105659); });
if (((less(get(q2_105633->v, NM(1275), SITE(159597)), Value(0.03), 1) && !truthy(get(E2_105634, NM(212), SITE(159598)))) && equal(all6_105663, Value(1.0)))) {
{
(void)({ const Value t249873 = x_105631; invoke(t249873, NM(35), SITE(159599), nullptr, uint32_t(0)); });
(void)({ const Value t249874 = x_105631; ({ const Value t249875[] = {({ const Value t249876 = self; ({ const Value t249877[] = {q2_105633->v, D11_105636, Value(mid6_105637), box11_105632}; invoke(t249876, NM(284), SITE(159600), t249877, uint32_t(4)); }); }), TX(194)}; invoke(t249874, NM(121), SITE(159601), t249875, uint32_t(2)); }); });
(void)({ const Value t249878 = TX(750); set(x_105631, NM(468), t249878, SITE(159602)); t249878; });
(void)({ const double t249879 = Jmin(1.0, (1.1 * num(get(q2_105633->v, NM(1275), SITE(159603))))); set(x_105631, NM(30), Value(t249879), SITE(159604)); t249879; });
(void)({ const Value t249880 = x_105631; ({ const Value t249881[] = {get(self, NM(158), SITE(159605)), get(box11_105632, NM(7), SITE(159606)), Value((num(({ Value t249882 = get(box11_105632, NM(8), SITE(159607)); add(t249882, get(q2_105633->v, NM(863), SITE(159608))); })) - num(at19_105640))), get(box11_105632, NM(4), SITE(159609)), tall2_105641}; invoke(t249880, NM(47), SITE(159610), t249881, uint32_t(5)); }); });
(void)({ const Value t249883 = x_105631; invoke(t249883, NM(40), SITE(159611), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105633->v, NM(2961), SITE(159612)))) {
(void)({ const Value t249884 = get(q2_105633->v, NM(2961), SITE(159613)); ({ const Value t249885[] = {x_105631, made(SHAPE(2442), {add(get(box11_105632, NM(7), SITE(159614)), Value(mid6_105637)), ({ Value t249886 = get(box11_105632, NM(8), SITE(159615)); add(t249886, get(q2_105633->v, NM(863), SITE(159616))); }), get(q2_105633->v, NM(152), SITE(159617)), get(q2_105633->v, NM(189), SITE(159618))})}; invoke(t249884, NM(159), SITE(159619), t249885, uint32_t(2)); }); });
}
if (truthy(({ const Value t249894 = ({ const Value t249893 = ({ Value t249888; t249888 = ({ const Value t249889 = get(q2_105633->v, NM(1507), SITE(159620)); if (t249889.none()) goto L249887; get(t249889, NM(779), SITE(159621)); }); L249887: t249888; }); !truthy(t249893) ? t249893 : ({ Value t249891; t249891 = ({ const Value t249892 = get(self, NM(2517), SITE(159622)); if (t249892.none()) goto L249890; lengthOf(t249892, SITE(159623)); }); L249890: t249891; }); }); !truthy(t249894) ? t249894 : Value(equal(all6_105663, Value(1.0))); }))) {
{
double t_105685 = (truthy(get(C7_105635, NM(1312), SITE(159624))) ? (-1.0) : 1.0);
(void)({ const Value t249895 = x_105631; invoke(t249895, NM(35), SITE(159625), nullptr, uint32_t(0)); });
(void)({ const Value t249896 = x_105631; ({ const Value t249897[] = {add(get(box11_105632, NM(7), SITE(159626)), Value(mid6_105637)), ({ Value t249898 = get(box11_105632, NM(8), SITE(159627)); add(t249898, get(q2_105633->v, NM(863), SITE(159628))); })}; invoke(t249896, NM(187), SITE(159629), t249897, uint32_t(2)); }); });
(void)({ const Value t249899 = x_105631; ({ const Value t249900[] = {Value((num(get(q2_105633->v, NM(152), SITE(159630))) * t_105685)), Value((-num(get(q2_105633->v, NM(152), SITE(159631)))))}; invoke(t249899, NM(188), SITE(159632), t249900, uint32_t(2)); }); });
(void)({ const Value t249901 = x_105631; ({ const Value t249902[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159633)))))}; invoke(t249901, NM(187), SITE(159634), t249902, uint32_t(2)); }); });
(void)({ Value t249905 = ({ const Value t249903 = get(self, NM(2517), SITE(159635)); ({ const Value t249904[] = {Value(function(w17860, "", 1, {}, 2))}; invoke(t249903, NM(70), SITE(159636), t249904, uint32_t(1)); }); }); Value t249906 = get(get(q2_105633->v, NM(1507), SITE(159637)), NM(779), SITE(159638)); f5340(x_105631, t249905, t249906, (less(get(q2_105633->v, NM(176), SITE(159640)), Value(0.5), 1) ? G.UNDER4_4991 : get(q2_105633->v, NM(1507), SITE(159639))), t_105685); });
(void)({ const Value t249907 = x_105631; invoke(t249907, NM(40), SITE(159641), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C7_105635, NM(2356), SITE(159642)))) {
{
(void)({ const Value t249908 = x_105631; invoke(t249908, NM(35), SITE(159643), nullptr, uint32_t(0)); });
(void)({ const Value t249909 = x_105631; ({ const Value t249910[] = {add(get(box11_105632, NM(7), SITE(159644)), Value(mid6_105637)), ({ Value t249911 = get(box11_105632, NM(8), SITE(159645)); add(t249911, get(q2_105633->v, NM(863), SITE(159646))); })}; invoke(t249909, NM(187), SITE(159647), t249910, uint32_t(2)); }); });
(void)({ const Value t249912 = x_105631; ({ const Value t249913[] = {get(q2_105633->v, NM(152), SITE(159648)), get(q2_105633->v, NM(152), SITE(159649))}; invoke(t249912, NM(188), SITE(159650), t249913, uint32_t(2)); }); });
(void)({ Value t249914 = get(C7_105635, NM(2356), SITE(159651)); Value t249915 = get(q2_105633->v, NM(174), SITE(159652)); bool t249916 = less(get(K2_105664, NM(639), SITE(159653)), Value(0.3), 1); f364(x_105631, t249914, t249915, t249916, get(q2_105633->v, NM(197), SITE(159654))); });
(void)({ const Value t249917 = x_105631; invoke(t249917, NM(40), SITE(159655), nullptr, uint32_t(0)); });
}
}
Value own9_105668 = made(SHAPE(2443), {get(q2_105633->v, NM(633), SITE(159656)), get(q2_105633->v, NM(152), SITE(159657)), Value(k_105643), hid_105652});
(void)({ const Value t249918 = x_105631; invoke(t249918, NM(35), SITE(159658), nullptr, uint32_t(0)); });
(void)({ const Value t249919 = x_105631; ({ const Value t249920[] = {add(get(box11_105632, NM(7), SITE(159659)), Value(mid6_105637)), ({ Value t249921 = get(box11_105632, NM(8), SITE(159660)); add(t249921, get(q2_105633->v, NM(863), SITE(159661))); })}; invoke(t249919, NM(187), SITE(159662), t249920, uint32_t(2)); }); });
(void)({ const Value t249922 = x_105631; ({ const Value t249923[] = {get(q2_105633->v, NM(152), SITE(159663)), get(q2_105633->v, NM(152), SITE(159664))}; invoke(t249922, NM(188), SITE(159665), t249923, uint32_t(2)); }); });
(void)({ const Value t249924 = O2_105650; ({ const Value t249925[] = {x_105631, get(q2_105633->v, NM(174), SITE(159666)), get(q2_105633->v, NM(2648), SITE(159667)), own9_105668}; invoke(t249924, NM(779), SITE(159668), t249925, uint32_t(4)); }); });
(void)({ const Value t249926 = x_105631; invoke(t249926, NM(40), SITE(159669), nullptr, uint32_t(0)); });
Value cx_105669 = ({ Value t249928 = add(get(box11_105632, NM(7), SITE(159670)), Value(mid6_105637)); add(t249928, Value(({ Value t249927 = get(D11_105636, NM(7), SITE(159671)); (num(t249927) * num(get(q2_105633->v, NM(152), SITE(159672)))); }))); }); double cy_105670 = ({ Value t249931 = ({ Value t249929 = get(box11_105632, NM(8), SITE(159673)); add(t249929, get(q2_105633->v, NM(863), SITE(159674))); }); (num(t249931) - ({ Value t249930 = get(D11_105636, NM(8), SITE(159675)); (num(t249930) * num(get(q2_105633->v, NM(152), SITE(159676)))); })); }); double r4_105671 = (wide4_105665 / 2.0);
(void)({ const Value t249938 = ({ Arr* t249932 = array(2); spread(t249932, (equal(get(q2_105633->v, NM(1146), SITE(159678)), Value(13.0)) ? ({ const Value t249933 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t249934[] = {Value(function(w17861, "", 1, {cx_105669, Value(reinterpret_cast<uint64_t>(q2_105633), 0), Value(cy_105670)}, 2))}; invoke(t249933, NM(16), SITE(159677), t249934, uint32_t(1)); }); }) : listed({listed({cx_105669, Value(cy_105670), Value(r4_105671)})}))); spread(t249932, ({ const Value t249936 = ({ const Value t249935[] = {get(q2_105633->v, NM(1146), SITE(159679))}; call(G.large_227, undefined, t249935, uint32_t(1)); }); ({ const Value t249937[] = {Value(function(w17862, "", 1, {cx_105669, D11_105636, Value(reinterpret_cast<uint64_t>(q2_105633), 0), Value(cy_105670)}, 2))}; invoke(t249936, NM(16), SITE(159680), t249937, uint32_t(1)); }); })); Value{t249932}; }); set(self, NM(1032), t249938, SITE(159681)); t249938; });
(void)({ const Value t249944 = ({ const Value t249942 = (truthy(({ const Value t249941[] = {box11_105632}; call(G.upright3_4978, undefined, t249941, uint32_t(1)); })) ? Value(array()) : ({ const Value t249940 = ({ Value t249939 = G.KNOBS_4994; element(t249939, get(q2_105633->v, NM(1146), SITE(159682))); }); truthy(t249940) ? t249940 : Value(array()); })); ({ const Value t249943[] = {Value(function(w17863, "", 1, {cx_105669, D11_105636, Value(reinterpret_cast<uint64_t>(q2_105633), 0), Value(cy_105670)}, 2))}; invoke(t249942, NM(16), SITE(159683), t249943, uint32_t(1)); }); }); set(self, NM(3730), t249944, SITE(159684)); t249944; });
(void)({ const Value t249948 = ({ const Value t249946 = ({ const Value t249945[] = {get(q2_105633->v, NM(1146), SITE(159685)), C7_105635}; call(G.small_231, undefined, t249945, uint32_t(2)); }); ({ const Value t249947[] = {Value(function(w17864, "", 1, {box11_105632, Value(mid6_105637), Value(reinterpret_cast<uint64_t>(q2_105633), 0)}, 2))}; invoke(t249946, NM(16), SITE(159686), t249947, uint32_t(1)); }); }); set(self, NM(3731), t249948, SITE(159687)); t249948; });
{
Value f3_105697 = ({ const Value t249949[] = {get(q2_105633->v, NM(1146), SITE(159688)), C7_105635}; call(G.tank_233, undefined, t249949, uint32_t(2)); });
(void)({ const bool t249953 = ((!!truthy(f3_105697) && ((mid6_105637 + ({ Value t249950 = element(f3_105697, 0.0); (num(t249950) * num(get(q2_105633->v, NM(152), SITE(159689)))); })) > (-2.0))) && ({ double t249952 = (mid6_105637 + ({ Value t249951 = element(f3_105697, 1.0); (num(t249951) * num(get(q2_105633->v, NM(152), SITE(159690)))); })); less(Value(t249952), add(get(box11_105632, NM(4), SITE(159691)), Value(2.0)), 0); })); set(self, NM(685), Value(t249953), SITE(159692)); t249953; });
}
if (!truthy(get(D11_105636, NM(150), SITE(159693)))) {
(void)({ const Value t249954 = self; ({ const Value t249955[] = {x_105631, K2_105664, cx_105669, Value(cy_105670), Value(r4_105671), Value(over25_105666)}; invoke(t249954, NM(2306), SITE(159694), t249955, uint32_t(6)); }); });
}
if (truthy(({ const bool t249956 = equal(get(q2_105633->v, NM(1146), SITE(159695)), Value(1.0)); !t249956 ? Value(t249956) : get(D11_105636, NM(61), SITE(159696)); }))) {
{
double s2_105698 = (r4_105671 / 77.2);
(void)({ const Value t249957 = x_105631; invoke(t249957, NM(35), SITE(159697), nullptr, uint32_t(0)); });
(void)({ const Value t249958 = x_105631; ({ const Value t249959[] = {cx_105669, Value((cy_105670 + (20.0 * s2_105698)))}; invoke(t249958, NM(187), SITE(159698), t249959, uint32_t(2)); }); });
(void)({ const Value t249960 = x_105631; ({ const Value t249961[] = {Value(s2_105698), Value(s2_105698)}; invoke(t249960, NM(188), SITE(159699), t249961, uint32_t(2)); }); });
Value p_105699 = ({ const Value t249962[] = {x_105631, Value(s2_105698)}; construct(G.Pen_147, t249962, uint32_t(2)); });
(void)({ const Value t249966 = ({ const Value t249965 = get(G.SEEN_178, NM(133), SITE(159700)); !truthy(t249965) ? t249965 : Value(less(({ const Value t249963 = global(NM(14), SITE(159701)); ({ Arr* t249964 = array(1); spread(t249964, get(get(G.SEEN_178, NM(133), SITE(159702)), NM(732), SITE(159703))); const Value t249964r = invoke(t249963, NM(130), SITE(159704), t249964->a, uint32_t(t249964->n)); keep(t249964); t249964r; }); }), Value(0.5), 0)); }); set(p_105699, NM(549), t249966, SITE(159705)); t249966; });
(void)({ const Value t249967 = p_105699; ({ const Value t249968[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t249969 = p_105699; ({ const Value t249970[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t249969, NM(1848), SITE(159706), t249970, uint32_t(3)); }); }), TX(5519)}; invoke(t249967, NM(509), SITE(159707), t249968, uint32_t(4)); }); });
(void)({ const Value t249971 = p_105699; ({ const Value t249972[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(6197), get(K2_105664, NM(224), SITE(159708)), TX(5858)}; invoke(t249971, NM(133), SITE(159709), t249972, uint32_t(6)); }); });
(void)({ const Value t249973 = x_105631; invoke(t249973, NM(40), SITE(159710), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_105633->v, NM(1146), SITE(159711)), Value(12.0))) {
{
(void)({ const Value t249974 = x_105631; invoke(t249974, NM(35), SITE(159712), nullptr, uint32_t(0)); });
(void)({ const Value t249975 = x_105631; ({ const Value t249976[] = {cx_105669, Value(cy_105670)}; invoke(t249975, NM(187), SITE(159713), t249976, uint32_t(2)); }); });
double s2_105700 = (r4_105671 / 100.0); Value p_105701 = ({ const Value t249977[] = {x_105631, Value(s2_105700)}; construct(G.Pen_147, t249977, uint32_t(2)); }); Value t_105702 = ({ const Value t249978 = get(q2_105633->v, NM(174), SITE(159714)); truthy(t249978) ? t249978 : Value(object()); }); bool go4_105703 = !!truthy(get(t_105702, NM(449), SITE(159715))); bool all7_105704 = less(get(K2_105664, NM(639), SITE(159716)), Value(0.0), 1);
(void)({ const Value t249979 = x_105631; ({ const Value t249980[] = {Value(s2_105700), Value(s2_105700)}; invoke(t249979, NM(188), SITE(159717), t249980, uint32_t(2)); }); });
(void)({ const Value t249984 = ({ const Value t249983 = get(G.SEEN_178, NM(133), SITE(159718)); !truthy(t249983) ? t249983 : Value(less(({ const Value t249981 = global(NM(14), SITE(159719)); ({ Arr* t249982 = array(1); spread(t249982, get(get(G.SEEN_178, NM(133), SITE(159720)), NM(732), SITE(159721))); const Value t249982r = invoke(t249981, NM(130), SITE(159722), t249982->a, uint32_t(t249982->n)); keep(t249982); t249982r; }); }), Value(0.5), 0)); }); set(p_105701, NM(549), t249984, SITE(159723)); t249984; });
bool oil3_105705 = (go4_105703 && less(({ const Value t249985 = get(t_105702, NM(2711), SITE(159724)); truthy(t249985) ? t249985 : Value(0.0); }), Value(0.7), 0)); bool dry6_105706 = (go4_105703 && !!truthy(get(t_105702, NM(2712), SITE(159725))));
for (Walk t249986(listed({listed({Value((-89.0)), Value((-64.0)), TX(6130), Value(oil3_105705)}), listed({Value(105.0), Value(38.0), TX(5557), Value(dry6_105706)}), listed({Value(89.0), Value((-64.0)), TX(6131), Value((go4_105703 && !truthy(get(t_105702, NM(38), SITE(159726)))))})})); t249986.next();) { const Value t249987 = listOf(t249986.now()); Value X_105707 = element(t249987, 0.0); Value Y_105708 = element(t249987, 1.0); Value c2_105709 = element(t249987, 2.0); Value on14_105710 = element(t249987, 3.0);
if (truthy(({ const Value t249988 = on14_105710; truthy(t249988) ? t249988 : Value((go4_105703 && all7_105704)); }))) {
(void)({ const Value t249989 = p_105701; ({ const Value t249990[] = {Value((({ double t249991 = (num(X_105707) * 10.0); (t249991 * num(get(q2_105633->v, NM(152), SITE(159727)))); }) / r4_105671)), Value((({ double t249992 = (num(Y_105708) * 10.0); (t249992 * num(get(q2_105633->v, NM(152), SITE(159728)))); }) / r4_105671)), Value(((90.0 * num(get(q2_105633->v, NM(152), SITE(159729)))) / r4_105671)), c2_105709, ({ const bool t249993 = (go4_105703 && all7_105704); t249993 ? Value(t249993) : on14_105710; }), TX(4417)}; invoke(t249989, NM(133), SITE(159730), t249990, uint32_t(6)); }); });
}
}
(void)({ const Value t249994 = x_105631; invoke(t249994, NM(40), SITE(159731), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K2_105664, NM(146), SITE(159732)))) {
(void)({ const Value t249995 = get(get(G.Tach_186, NM(465), SITE(159733)), NM(98), SITE(159734)); ({ Arr* t249996 = array(4); t249996->push(K2_105664); t249996->push(x_105631); t249996->push(made(SHAPE(2444), {cx_105669, Value(0.0), Value((52.0 + (r4_105671 * 0.8))), Value((r4_105671 * 1.6)), Value(((cy_105670 - r4_105671) - 15.0))})); spread(t249996, get(K2_105664, NM(146), SITE(159735))); const Value t249996r = invoke(t249995, NM(467), SITE(159736), t249996->a, uint32_t(t249996->n)); keep(t249996); t249996r; }); });
}
Value w_105672 = get(C7_105635, NM(150), SITE(159737)); double R6_105673 = (num(get(self, NM(329), SITE(159738))) / num(d_105638));
(void)({ const Value t249997 = x_105631; invoke(t249997, NM(35), SITE(159739), nullptr, uint32_t(0)); });
(void)({ const Value t249998 = x_105631; ({ const Value t249999[] = {({ Value t250001 = add(get(box11_105632, NM(7), SITE(159740)), Value(mid6_105637)); add(t250001, Value(({ Value t250000 = get(w_105672, NM(7), SITE(159741)); (num(t250000) * num(get(q2_105633->v, NM(152), SITE(159742)))); }))); }), Value(({ Value t250006 = ({ Value t250002 = get(box11_105632, NM(8), SITE(159743)); add(t250002, get(q2_105633->v, NM(863), SITE(159744))); }); (num(t250006) - ({ Value t250005 = ({ const Value t250003 = _Cab_105552->v; ({ const Value t250004[] = {get(q2_105633->v, NM(1146), SITE(159745))}; invoke(t250003, NM(3711), SITE(159746), t250004, uint32_t(1)); }); }); (num(t250005) * num(get(q2_105633->v, NM(152), SITE(159747)))); })); }))}; invoke(t249998, NM(187), SITE(159748), t249999, uint32_t(2)); }); });
(void)({ const Value t250007 = x_105631; ({ const Value t250008[] = {Value(1.0), ({ const Value t250009 = get(w_105672, NM(1237), SITE(159749)); truthy(t250009) ? t250009 : Value(1.0); })}; invoke(t250007, NM(188), SITE(159750), t250008, uint32_t(2)); }); });
(void)({ const Value t250010 = x_105631; ({ const Value t250011[] = {(truthy(get(E2_105634, NM(212), SITE(159753))) ? ({ const Value t250012[] = {Value((num(get(q2_105633->v, NM(610), SITE(159751))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp16_4973, undefined, t250012, uint32_t(3)); }) : get(q2_105633->v, NM(610), SITE(159752)))}; invoke(t250010, NM(279), SITE(159754), t250011, uint32_t(1)); }); });
(void)({ Value t250013 = get(self, NM(68), SITE(159755)); Value t250014 = get(self, NM(3718), SITE(159756)); f17859(t250013, t250014, get(self, NM(3719), SITE(159757)), Value((-R6_105673)), (-R6_105673), Value((2.0 * R6_105673)), Value((2.0 * R6_105673)), f__105662, x_105631, all6_105663, two11_105660, under__105659); });
if (truthy(({ const Value t250023 = ({ const Value t250018 = ({ Value t250016; t250016 = ({ const Value t250017 = get(q2_105633->v, NM(1507), SITE(159758)); if (t250017.none()) goto L250015; get(t250017, NM(779), SITE(159759)); }); L250015: t250016; }); !truthy(t250018) ? t250018 : Value(equal(all6_105663, Value(1.0))); }); !truthy(t250023) ? t250023 : ({ Value t250020; t250020 = ({ const Value t250021 = get(self, NM(2517), SITE(159760)); if (t250021.none()) goto L250019; ({ const Value t250022[] = {Value(function(w17865, "", 1, {}, 2))}; invoke(t250021, NM(73), SITE(159761), t250022, uint32_t(1)); }); }); L250019: t250020; }); }))) {
{
(void)({ const Value t250024 = x_105631; invoke(t250024, NM(35), SITE(159762), nullptr, uint32_t(0)); });
(void)({ const Value t250025 = x_105631; ({ const Value t250026[] = {get(q2_105633->v, NM(152), SITE(159763)), Value((-num(get(q2_105633->v, NM(152), SITE(159764)))))}; invoke(t250025, NM(188), SITE(159765), t250026, uint32_t(2)); }); });
(void)({ Value t250029 = ({ const Value t250027 = get(self, NM(2517), SITE(159766)); ({ const Value t250028[] = {Value(function(w17866, "", 1, {}, 2))}; invoke(t250027, NM(70), SITE(159767), t250028, uint32_t(1)); }); }); Value t250030 = get(get(q2_105633->v, NM(1507), SITE(159768)), NM(779), SITE(159769)); f5340(x_105631, t250029, t250030, (less(get(q2_105633->v, NM(176), SITE(159771)), Value(0.5), 1) ? G.UNDER4_4991 : get(q2_105633->v, NM(1507), SITE(159770))), MISSING); });
(void)({ const Value t250031 = x_105631; invoke(t250031, NM(40), SITE(159772), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t250032 = get(O2_105650, NM(207), SITE(159773)); ({ const Value t250033[] = {Value(function(w17867, "", 1, {}, 2))}; invoke(t250032, NM(73), SITE(159774), t250033, uint32_t(1)); }); }))) {
{
(void)({ const Value t250034 = x_105631; ({ const Value t250035[] = {get(q2_105633->v, NM(152), SITE(159775)), get(q2_105633->v, NM(152), SITE(159776))}; invoke(t250034, NM(188), SITE(159777), t250035, uint32_t(2)); }); });
(void)({ const Value t250036 = O2_105650; ({ const Value t250037[] = {x_105631, get(q2_105633->v, NM(174), SITE(159778)), Value(0.0), ({ Obj* t250038 = object(2); copyInto(t250038, own9_105668); t250038->put(NM(382), Value(1.0)); Value{t250038}; })}; invoke(t250036, NM(779), SITE(159779), t250037, uint32_t(4)); }); });
}
}
(void)({ const Value t250039 = x_105631; invoke(t250039, NM(40), SITE(159780), nullptr, uint32_t(0)); });
if (truthy(get(D11_105636, NM(150), SITE(159781)))) {
(void)({ const Value t250040 = self; ({ const Value t250041[] = {x_105631, K2_105664, cx_105669, Value(cy_105670), Value(r4_105671), Value(over25_105666)}; invoke(t250040, NM(2306), SITE(159782), t250041, uint32_t(6)); }); });
}
(void)({ const Value t250042 = x_105631; invoke(t250042, NM(40), SITE(159783), nullptr, uint32_t(0)); });
return Value(true);
}
// lay5 150409
Value f17859(Value a2_105678, Value b_105679, Value o_105680, Value X_105681, double Y_105682, Value w2_105683, Value h4_105684, Value f__105662, Value x_105631, Value all6_105663, bool two11_105660, Value under__105659) { 
if (less(f__105662, Value(1.0), 0)) {
{
(void)({ const Value t250053 = x_105631; ({ const Value t250054[] = {o_105680, X_105681, Value(Y_105682), w2_105683, h4_105684}; invoke(t250053, NM(47), SITE(159799), t250054, uint32_t(5)); }); });
(void)({ const double t250055 = (num(all6_105663) * num(f__105662)); set(x_105631, NM(30), Value(t250055), SITE(159800)); t250055; });
}
}
if (less(f__105662, Value(0.0), 1)) {
(void)({ const Value t250056 = x_105631; ({ const Value t250057[] = {a2_105678, X_105681, Value(Y_105682), w2_105683, h4_105684}; invoke(t250056, NM(47), SITE(159801), t250057, uint32_t(5)); }); });
}
if ((two11_105660 && less(f__105662, Value(0.0), 1))) {
{
(void)({ const double t250058 = ((num(all6_105663) * num(under__105659)) * num(f__105662)); set(x_105631, NM(30), Value(t250058), SITE(159802)); t250058; });
(void)({ const Value t250059 = x_105631; ({ const Value t250060[] = {b_105679, X_105681, Value(Y_105682), w2_105683, h4_105684}; invoke(t250059, NM(47), SITE(159803), t250060, uint32_t(5)); }); });
}
}
(void)({ const Value t250061 = all6_105663; set(x_105631, NM(30), t250061, SITE(159804)); t250061; });
return undefined;
}
// m3 151542
Value f17932(Value s2_106238) { 
return (truthy(s2_106238) ? ({ const Value t251075 = ({ const Value t251073 = s2_106238; ({ const Value t251074[] = {TX(67)}; invoke(t251073, NM(20), SITE(160613), t251074, uint32_t(1)); }); }); ({ const Value t251076[] = {Value(function(w17933, "", 1, {}, 2))}; invoke(t251075, NM(16), SITE(160614), t251076, uint32_t(1)); }); }) : null);
}
// smooth2 151569
Value w17939(const Call& c) { (void)c;     Value T6_106246 = c[0]; Value i_106247 = c[1]; Value f3_106248 = c[2]; 
double n3_106249 = (num(lengthOf(T6_106246, SITE(160617))) - 1.0); Value b_106250 = element(T6_106246, i_106247); Value c2_106251 = element(T6_106246, Jmin(n3_106249, num(add(i_106247, Value(1.0))))); Value a2_106252 = (truthy(i_106247) ? element(T6_106246, (num(i_106247) - 1.0)) : b_106250); Value d_106253 = element(T6_106246, Jmin(n3_106249, num(add(i_106247, Value(2.0)))));
return add(b_106250, Value(({ double t251085 = (0.5 * num(f3_106248)); (t251085 * ({ double t251084 = (num(c2_106251) - num(a2_106252)); (t251084 + (num(f3_106248) * ({ double t251083 = (({ double t251082 = ({ double t251081 = (2.0 * num(a2_106252)); (t251081 - (5.0 * num(b_106250))); }); (t251082 + (4.0 * num(c2_106251))); }) - num(d_106253)); (t251083 + (num(f3_106248) * (num(add(Value((3.0 * (num(b_106250) - num(c2_106251)))), d_106253)) - num(a2_106252)))); }))); })); })));
}
// laid 153170
Value w18054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106840 = c[0]; Value at19_106841 = c[1]; Value tone3_106842 = c[2]; Value w_106843 = c[3]; 
if (!truthy(get(self, NM(677), SITE(162226)))) {
return undefined;
}
Value M7_106844 = get(self, NM(1424), SITE(162227)); Value A3_106845 = get(self, NM(1510), SITE(162228));
(void)({ const Value t253218 = x_106840; invoke(t253218, NM(35), SITE(162229), nullptr, uint32_t(0)); });
(void)({ const Value t253219 = TX(241); set(x_106840, NM(325), t253219, SITE(162230)); t253219; });
(void)({ const Value t253220 = TX(225); set(x_106840, NM(303), t253220, SITE(162231)); t253220; });
{ double i_106846 = 0.0;
for (; ({ double t253222 = i_106846; (t253222 < G.NM3_4581); }); (i_106846 = (i_106846 + 1.0))) {
{
Value k_106847 = element(M7_106844, ((i_106846 * 4.0) + 3.0));
if (!truthy(k_106847)) {
continue;
}
Value s0_106848 = element(M7_106844, (i_106846 * 4.0)); Value s1_106849 = element(M7_106844, ((i_106846 * 4.0) + 1.0)); Value z0_106850 = element(A3_106845, (i_106846 * 2.0)); Value z1_106851 = element(A3_106845, ((i_106846 * 2.0) + 1.0)); Value a2_106852 = ({ const Value t253223[] = {s0_106848, z0_106850}; call(at19_106841, undefined, t253223, uint32_t(2)); }); Value b_106853 = ({ const Value t253224[] = {s1_106849, z1_106851}; call(at19_106841, undefined, t253224, uint32_t(2)); });
if ((less(element(b_106853, 0.0), Value((-4.0)), 0) || ({ Value t253225 = element(a2_106852, 0.0); less(t253225, add(w_106843, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t253226 = element(M7_106844, ((i_106846 * 4.0) + 2.0)); set(x_106840, NM(30), t253226, SITE(162232)); t253226; });
(void)({ const Value t253229 = ({ const Value t253227[] = {({ Value t253228 = G.MARKR_5098; element(t253228, (num(k_106847) - 1.0)); })}; call(tone3_106842, undefined, t253227, uint32_t(1)); }); set(x_106840, NM(289), t253229, SITE(162233)); t253229; });
(void)({ const double t253230 = (equal(k_106847, Value(2.0)) ? 1.5 : 2.0); set(x_106840, NM(290), Value(t253230), SITE(162234)); t253230; });
(void)({ const Value t253231 = x_106840; invoke(t253231, NM(119), SITE(162235), nullptr, uint32_t(0)); });
(void)({ const Value t253232 = x_106840; ({ const Value t253233[] = {element(a2_106852, 0.0), add(element(a2_106852, 1.0), Value(1.0))}; invoke(t253232, NM(326), SITE(162236), t253233, uint32_t(2)); }); });
double n3_106854 = Jmin(60.0, std::ceil(((num(s1_106849) - num(s0_106848)) / 4.0)));
{ double j_106855 = 1.0;
for (; (j_106855 < n3_106854); (j_106855 = (j_106855 + 1.0))) {
{
Value q2_106856 = ({ const Value t253235[] = {add(s0_106848, Value((({ double t253236 = (num(s1_106849) - num(s0_106848)); (t253236 * j_106855); }) / n3_106854))), add(z0_106850, Value((({ double t253237 = (num(z1_106851) - num(z0_106850)); (t253237 * j_106855); }) / n3_106854)))}; call(at19_106841, undefined, t253235, uint32_t(2)); });
(void)({ const Value t253238 = x_106840; ({ const Value t253239[] = {element(q2_106856, 0.0), add(element(q2_106856, 1.0), Value(1.0))}; invoke(t253238, NM(276), SITE(162237), t253239, uint32_t(2)); }); });
}
} }
(void)({ const Value t253240 = x_106840; ({ const Value t253241[] = {Value(({ Value t253242 = element(b_106853, 0.0); Jmax(num(t253242), num(add(element(a2_106852, 0.0), Value(1.0)))); })), add(element(b_106853, 1.0), Value(1.0))}; invoke(t253240, NM(276), SITE(162238), t253241, uint32_t(2)); }); });
(void)({ const Value t253243 = x_106840; invoke(t253243, NM(291), SITE(162239), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253244 = x_106840; invoke(t253244, NM(40), SITE(162240), nullptr, uint32_t(0)); });
return undefined;
}
// flames 154114
Value w18103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107306 = c[0]; Value v_107307 = c[1]; 
(void)({ Value t254504 = ({ const Value t254497 = v_107307; ({ const Value t254498[] = {({ Value t254499 = get(self, NM(321), SITE(163378)); add(t254499, get(get(self, NM(186), SITE(163379)), NM(2149), SITE(163380))); })}; invoke(t254497, NM(481), SITE(163381), t254498, uint32_t(1)); }); }); double t254505 = ({ Value t254502 = get(v_107307, NM(8), SITE(163382)); (num(t254502) - ({ double t254501 = ({ double t254500 = (truthy(get(self, NM(2210), SITE(163385))) ? (0.55 - (0.3 * num(get(get(self, NM(2210), SITE(163383)), NM(2953), SITE(163384))))) : 0.62); (t254500 * num(get(get(self, NM(3463), SITE(163386)), NM(227), SITE(163387)))); }); (t254501 * num(get(v_107307, NM(152), SITE(163388)))); })); }); Value t254506 = get(v_107307, NM(152), SITE(163389)); Value t254507 = get(self, NM(1326), SITE(163390)); Value t254508 = get(self, NM(507), SITE(163391)); double t254509 = (num(get(self, NM(505), SITE(163392))) * 0.35); f4791(x_107306, t254504, t254505, t254506, t254507, t254508, t254509, 1.0, ({ const Value t254503 = get(self, NM(296), SITE(163393)); truthy(t254503) ? t254503 : Value(0.0); })); });
return undefined;
}
// th 155966
Value w18244(const Call& c) { (void)c;     Value n3_108284 = c[0]; 
return (!equal(Value(kindOf(n3_108284)), TX(1962)) ? n3_108284 : (less(n3_108284, Value(1000.0), 3) ? ({ const Value t257391 = Value(toStr(n3_108284)); ({ const Value t257392[] = {regex(TX(14122), "g"), TX(14123)}; invoke(t257391, NM(1662), SITE(166239), t257392, uint32_t(2)); }); }) : Value(toStr(n3_108284))));
}
// own7 156104
Value w18290(const Call& c) { Globals& G = *now_; (void)c;     Value i_108342 = c[0]; 
Value v_108343 = element(call(G.all5_5162, undefined, nullptr, uint32_t(0)), i_108342);
return (equal(Value(kindOf(v_108343)), TX(495)) ? ({ const Value t257574[] = {v_108343}; call(G.clean2_5163, undefined, t257574, uint32_t(1)); }) : TX(2));
}
// stretch2 156553
Value w18350(const Call& c) { Globals& G = *now_; (void)c;     Value h4_108507 = c[0]; 
return Value((1.0 + ({ double t258133 = (0.35 * num(({ const Value t258127[] = {({ const Value t258128 = get(h4_108507, NM(2018), SITE(166987)); truthy(t258128) ? t258128 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_267, undefined, t258127, uint32_t(3)); }))); double t258134 = (1.5 * num(({ const Value t258129[] = {({ const Value t258130 = get(h4_108507, NM(1393), SITE(166988)); truthy(t258130) ? t258130 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t258129, uint32_t(3)); }))); Jmax(Jmax(t258133, t258134), (1.3 * num(({ const Value t258131[] = {({ const Value t258132 = get(h4_108507, NM(3188), SITE(166989)); truthy(t258132) ? t258132 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t258131, uint32_t(3)); })))); })));
}
// friend 156721
Value w18360(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t258166 = ({ const Value t258165 = G.N7_5186; !truthy(t258165) ? t258165 : get(G.N7_5186, NM(220), SITE(167021)); }); !truthy(t258166) ? t258166 : Value(equal(get(G.N7_5186, NM(1145), SITE(167022)), Value(5.0))); })) ? G.N7_5186 : null);
}
// constructor 157031
Value w18378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t258244 = c[0]; needObject(t258244); Value pipe6_108582 = get(t258244, NM(153), SITE(167057)); Value host5_108583 = get(t258244, NM(2428), SITE(167058)); Value id_108584 = get(t258244, NM(80), SITE(167059)); Value no_108585 = get(t258244, NM(1291), SITE(167060)); 
(void)({ const Value t258245 = pipe6_108582; set(self, NM(153), t258245, SITE(167061)); t258245; });
(void)({ const bool t258246 = !!truthy(host5_108583); set(self, NM(2428), Value(t258246), SITE(167062)); t258246; });
(void)({ const Value t258247 = id_108584; set(self, NM(80), t258247, SITE(167063)); t258247; });
(void)({ const Value t258248 = no_108585; set(self, NM(1291), t258248, SITE(167064)); t258248; });
(void)({ const bool t258249 = true; set(self, NM(450), Value(t258249), SITE(167065)); t258249; });
(void)({ const Value t258250 = null; set(self, NM(3917), t258250, SITE(167066)); t258250; });
(void)({ const double t258251 = 0.0; set(self, NM(123), Value(t258251), SITE(167067)); t258251; });
(void)({ const Value t258252 = listed({Value(false), Value(false)}); set(self, NM(1851), t258252, SITE(167068)); t258252; });
(void)({ const bool t258253 = false; set(self, NM(2251), Value(t258253), SITE(167069)); t258253; });
(void)({ const bool t258254 = false; set(self, NM(3918), Value(t258254), SITE(167070)); t258254; });
(void)({ const Value t258256 = ({ const Value t258255 = get(pipe6_108582, NM(2227), SITE(167071)); set(self, NM(456), t258255, SITE(167072)); t258255; }); set(self, NM(3075), t258256, SITE(167073)); t258256; });
(void)({ const double t258258 = ({ const double t258257 = 0.0; set(self, NM(3919), Value(t258257), SITE(167074)); t258257; }); set(self, NM(3920), Value(t258258), SITE(167075)); t258258; });
(void)({ const double t258259 = 0.0; set(self, NM(295), Value(t258259), SITE(167076)); t258259; });
(void)({ const Value t258260 = construct(global(NM(306), SITE(167077)), nullptr, uint32_t(0)); set(self, NM(3568), t258260, SITE(167078)); t258260; });
(void)({ const double t258261 = 0.0; set(self, NM(3150), Value(t258261), SITE(167079)); t258261; });
(void)({ const Value t258262 = Value(array()); set(self, NM(2499), t258262, SITE(167080)); t258262; });
(void)({ const Value t258263 = listed({null, null, null}); set(self, NM(1398), t258263, SITE(167081)); t258263; });
(void)({ const Value t258264 = Value(array()); set(self, NM(2), t258264, SITE(167082)); t258264; });
(void)({ const Value t258265 = null; set(self, NM(2269), t258265, SITE(167083)); t258265; });
(void)({ const double t258267 = ({ const double t258266 = 0.0; set(self, NM(3921), Value(t258266), SITE(167084)); t258266; }); set(self, NM(2057), Value(t258267), SITE(167085)); t258267; });
(void)({ const Value t258268 = TX(2); set(self, NM(2307), t258268, SITE(167086)); t258268; });
(void)({ const bool t258269 = false; set(self, NM(1758), Value(t258269), SITE(167087)); t258269; });
return self;
}
// ease13 157388
Value w18403(const Call& c) { Globals& G = *now_; (void)c;     Value x_108691 = c[0]; Value a2_108692 = c[1]; Value b_108693 = c[2]; 
(void)(x_108691 = ({ const Value t258693[] = {Value(({ double t258694 = (num(x_108691) - num(a2_108692)); (t258694 / (num(b_108693) - num(a2_108692))); }))}; call(G.clamp25_5238, undefined, t258693, uint32_t(1)); }));
return Value(({ double t258696 = ({ Value t258695 = x_108691; (num(t258695) * num(x_108691)); }); (t258696 * (3.0 - (2.0 * num(x_108691)))); }));
}
// revs 158016
Value w18454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108898 = c[0]; Value H7_108899 = c[1]; 
Value q2_108900 = get(self, NM(780), SITE(167977)); Value D11_108901 = get(self, NM(425), SITE(167978)); Value W9_108902 = get(H7_108899, NM(219), SITE(167979)); Value t_108903 = ({ const Value t259278 = self; const Value t259280 = get(t259278, NM(1298), SITE(167980)); const Value t259281 = add(t259280, dt_108898); set(t259278, NM(1298), t259281, SITE(167981)); t259281; }); Value k_108904 = add(Value(1.0), get(self, NM(245), SITE(167982))); bool late3_108905 = ({ Value t259282 = get(H7_108899, NM(2227), SITE(167983)); less(t259282, Value((1.3 + (num(get(self, NM(3053), SITE(167984))) * 2.0))), 1); }); double want_108906 = (truthy(get(W9_108902, NM(1576), SITE(167993))) ? 0.0 : (truthy(({ const Value t259288 = get(H7_108899, NM(1136), SITE(167991)); truthy(t259288) ? t259288 : Value((equal(get(W9_108902, NM(1913), SITE(167992)), TX(616)) && late3_108905)); })) ? ({ double t259284 = ({ double t259283 = (0.26 + (0.2 * num(get(D11_108901, NM(2997), SITE(167985))))); (t259283 + (0.05 * num(get(self, NM(245), SITE(167986))))); }); (t259284 + (0.015 * std::sin((num(t_108903) * (5.0 + (3.0 * num(k_108904))))))); }) : (({ double t259287 = std::sin(num(({ double t259286 = ((num(t_108903) * num(add(Value(1.9), get(D11_108901, NM(2997), SITE(167988))))) * num(k_108904)); add(Value(t259286), ({ const Value t259285 = self; invoke(t259285, NM(3944), SITE(167989), nullptr, uint32_t(0)); })); }))); (t259287 > (0.8 - (0.25 * num(get(D11_108901, NM(2997), SITE(167990)))))); }) ? (0.2 + (0.3 * num(get(D11_108901, NM(2997), SITE(167987))))) : 0.0)));
Value to2_108907 = ({ Value t259290 = get(q2_108900, NM(2025), SITE(167994)); add(t259290, Value((want_108906 * ({ Value t259289 = get(q2_108900, NM(24), SITE(167995)); (num(t259289) - num(get(q2_108900, NM(2025), SITE(167996)))); })))); }); bool up6_108908 = less(to2_108907, get(self, NM(1162), SITE(167997)), 1);
(void)({ const double t259294 = ({ Value t259293 = get(q2_108900, NM(2025), SITE(167998)); Jmax(num(t259293), num(({ Value t259292 = get(self, NM(1162), SITE(167999)); add(t259292, Value(({ double t259291 = (num(to2_108907) - num(get(self, NM(1162), SITE(168000)))); (t259291 * Jmin(1.0, (num(dt_108898) * (up6_108908 ? 8.0 : 3.0)))); }))); }))); }); set(self, NM(1162), Value(t259294), SITE(168001)); t259294; });
(void)({ const double t259296 = (!truthy(want_108906) ? 0.0 : ((up6_108908 && ({ double t259295 = (num(to2_108907) - num(get(self, NM(1162), SITE(168002)))); (t259295 > (0.03 * num(get(q2_108900, NM(24), SITE(168003))))); })) ? 0.7 : 0.15)); set(self, NM(2027), Value(t259296), SITE(168004)); t259296; });
return undefined;
}
// on 158468
Value w18487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2608), SITE(168552))) && ({ Value t259850 = ({ Value t259847; t259847 = ({ const Value t259849 = ({ const Value t259848 = get(self, NM(60), SITE(168553)); invoke(t259848, NM(2540), SITE(168554), nullptr, uint32_t(0)); }); if (t259849.none()) goto L259846; get(t259849, NM(2608), SITE(168555)); }); L259846: t259847; }); equal(t259850, get(self, NM(2608), SITE(168556))); })));
}
// function 160101
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value e_109730 = c[0]; 
return Value((({ double t262286 = ({ Value t262283 = ({ Value t262280 = ({ const Value t262278[] = {e_109730, TX(2214), TX(11660)}; call(G.at16_5353, undefined, t262278, uint32_t(3)); }); add(t262280, Value((0.6 * num(({ const Value t262279[] = {e_109730, TX(581), TX(14437)}; call(G.at16_5353, undefined, t262279, uint32_t(3)); }))))); }); (num(t262283) * num(({ const Value t262281 = e_109730; ({ const Value t262282[] = {Value(2.0), Value(8.0)}; invoke(t262281, NM(624), SITE(171011), t262282, uint32_t(2)); }); }))); }); (t262286 * num(({ const Value t262284 = e_109730; ({ const Value t262285[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t262284, NM(652), SITE(171012), t262285, uint32_t(3)); }); }))); }) * 0.5));
}
// function 160128
Value w18710(const Call& c) { Globals& G = *now_; (void)c;     Value e_109756 = c[0]; 
return Value(({ double t262488 = (equal(get(e_109756, NM(104), SITE(171110)), TX(48)) ? (num(({ const Value t262483[] = {e_109756, TX(14444), TX(14445), TX(11887)}; call(G.at16_5353, undefined, t262483, uint32_t(4)); })) * 0.5) : (num(({ const Value t262484 = e_109756; ({ const Value t262485[] = {TX(600)}; invoke(t262484, NM(81), SITE(171109), t262485, uint32_t(1)); }); })) * 0.5)); (t262488 * num(({ Value t262487 = ({ Value t262486 = get(e_109756, NM(502), SITE(171111)); add(t262486, get(e_109756, NM(426), SITE(171112))); }); add(t262487, Value((0.3 * num(get(e_109756, NM(549), SITE(171113)))))); }))); }));
}
// function 160185
Value w18762(const Call& c) { (void)c;     Value e_109808 = c[0]; 
return Value((({ Value t262813 = ({ const Value t262808 = e_109808; ({ const Value t262809[] = {TX(3654), TX(600), TX(486)}; invoke(t262808, NM(81), SITE(171269), t262809, uint32_t(3)); }); }); (num(t262813) * num(({ Value t262812 = ({ const Value t262810 = e_109808; ({ const Value t262811[] = {Value((-3.0)), Value(2.0)}; invoke(t262810, NM(624), SITE(171270), t262811, uint32_t(2)); }); }); add(t262812, Value((0.08 * num(get(e_109808, NM(549), SITE(171271)))))); }))); }) * 0.8));
}
// function 160213
Value w18787(const Call& c) { Globals& G = *now_; (void)c;     Value e_109833 = c[0]; 
return Value(({ double t263003 = (({ double t263002 = (truthy(({ const Value t263000 = ({ const Value t262997 = e_109833; ({ const Value t262998[] = {TX(2056)}; invoke(t262997, NM(81), SITE(171356), t262998, uint32_t(1)); }); }); truthy(t263000) ? t263000 : ({ const Value t262999[] = {e_109833, TX(2106), TX(2107)}; call(G.at16_5353, undefined, t262999, uint32_t(3)); }); })) ? 1.0 : 0.0); (t263002 * num(({ const Value t263001[] = {e_109833, Value(3.0), Value(6.0)}; call(G.airy_5358, undefined, t263001, uint32_t(3)); }))); }) * 0.6); (t263003 * double(less(get(e_109833, NM(140), SITE(171357)), Value(2000.0), 0))); }));
}
// function 160217
Value w18791(const Call& c) { Globals& G = *now_; (void)c;     Value e_109837 = c[0]; 
return Value((({ Value t263035 = ({ Value t263033 = ({ const Value t263021[] = {e_109837, TX(14459)}; call(G.at16_5353, undefined, t263021, uint32_t(2)); }); add(t263033, ({ const Value t263032 = ({ const Value t263029 = ({ const Value t263026 = ({ const Value t263022 = e_109837; ({ const Value t263023[] = {TX(14470), Value(600.0)}; invoke(t263022, NM(2429), SITE(171363), t263023, uint32_t(2)); }); }); truthy(t263026) ? t263026 : ({ const Value t263024 = e_109837; ({ const Value t263025[] = {TX(14471), Value(600.0)}; invoke(t263024, NM(2429), SITE(171364), t263025, uint32_t(2)); }); }); }); truthy(t263029) ? t263029 : ({ const Value t263027 = e_109837; ({ const Value t263028[] = {TX(13235), Value(600.0)}; invoke(t263027, NM(2429), SITE(171365), t263028, uint32_t(2)); }); }); }); truthy(t263032) ? t263032 : ({ const Value t263030 = e_109837; ({ const Value t263031[] = {TX(13231), Value(500.0)}; invoke(t263030, NM(2429), SITE(171366), t263031, uint32_t(2)); }); }); })); }); (num(t263035) * num(({ const Value t263034[] = {e_109837, Value(1.0), Value(2.6)}; call(G.airy_5358, undefined, t263034, uint32_t(3)); }))); }) * 0.9));
}
// function 160247
Value w18820(const Call& c) { Globals& G = *now_; (void)c;     Value e_109866 = c[0]; 
return Value((({ Value t263302 = ({ const Value t263299[] = {e_109866, TX(13541), TX(12454)}; call(G.at16_5353, undefined, t263299, uint32_t(3)); }); (num(t263302) * num(({ const Value t263300 = e_109866; ({ const Value t263301[] = {Value(6.0), Value(14.0)}; invoke(t263300, NM(624), SITE(171477), t263301, uint32_t(2)); }); }))); }) * 0.4));
}
// function 160253
Value w18825(const Call& c) { (void)c;     Value e_109871 = c[0]; 
return Value(({ double t263325 = ({ double t263324 = ({ Value t263321 = ({ const Value t263319 = e_109871; ({ const Value t263320[] = {TX(2056), TX(179), TX(265)}; invoke(t263319, NM(81), SITE(171488), t263320, uint32_t(3)); }); }); (num(t263321) * num(get(e_109871, NM(549), SITE(171489)))); }); (t263324 * num(({ const Value t263322 = e_109871; ({ const Value t263323[] = {Value(345.0), Value(55.0)}; invoke(t263322, NM(652), SITE(171490), t263323, uint32_t(2)); }); }))); }); (t263325 * double(less(get(e_109871, NM(140), SITE(171491)), Value(1800.0), 0))); }));
}
// function 160402
Value w18915(const Call& c) { (void)c;     Value e_109969 = c[0]; 
return Value(({ double t263792 = ({ double t263791 = ({ Value t263788 = ({ const Value t263784 = e_109969; ({ const Value t263785[] = {TX(265), TX(179), TX(14434)}; invoke(t263784, NM(81), SITE(171722), t263785, uint32_t(3)); }); }); (num(t263788) * num(({ const Value t263786 = e_109969; ({ const Value t263787[] = {Value(3.0), Value(8.0)}; invoke(t263786, NM(624), SITE(171723), t263787, uint32_t(2)); }); }))); }); (t263791 * num(({ const Value t263789 = e_109969; ({ const Value t263790[] = {Value(65.0), Value(310.0)}; invoke(t263789, NM(652), SITE(171724), t263790, uint32_t(2)); }); }))); }); (t263792 * (truthy(get(e_109969, NM(4083), SITE(171725))) ? 0.05 : 0.4)); }));
}
// function 160469
Value w18976(const Call& c) { (void)c;     Value e_110030 = c[0]; 
return Value((({ Value t264180 = ({ Value t264177 = ({ const Value t264173 = e_110030; ({ const Value t264174[] = {TX(618), TX(633)}; invoke(t264173, NM(81), SITE(171945), t264174, uint32_t(2)); }); }); add(t264177, Value((0.45 * num(({ const Value t264175 = e_110030; ({ const Value t264176[] = {TX(1968), TX(3654)}; invoke(t264175, NM(81), SITE(171946), t264176, uint32_t(2)); }); }))))); }); (num(t264180) * num(({ const Value t264178 = e_110030; ({ const Value t264179[] = {Value(6.0), Value(14.0)}; invoke(t264178, NM(624), SITE(171947), t264179, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160754
Value w19060(const Call& c) { (void)c;   const Value g_110197 = c.fn->held_()[0];  Value r5_110198 = c[0]; 
return Value(equal(get(r5_110198, NM(425), SITE(172601)), g_110197));
}
// ctxOk 161762
Value w19181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t266694; t266694 = ({ const Value t266695 = get(self, NM(140), SITE(174165)); if (t266695.none()) goto L266693; get(t266695, NM(2220), SITE(174166)); }); L266693: t266694; })) && !equal(get(get(get(self, NM(140), SITE(174167)), NM(2220), SITE(174168)), NM(754), SITE(174169)), TX(4862))));
}
// live 161765
Value w19182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266697 = ({ const Value t266696 = self; invoke(t266696, NM(4047), SITE(174170), nullptr, uint32_t(0)); }); !truthy(t266697) ? t266697 : Value((equal(get(get(get(self, NM(140), SITE(174171)), NM(2220), SITE(174172)), NM(754), SITE(174173)), TX(14432)) || !!truthy(get(get(self, NM(140), SITE(174174)), NM(4138), SITE(174175))))); });
}
// bedOn 162047
static Sleeper g19199(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_110758 = c[0]; 
Value id_110759 = k_110758; Value c2_110760 = get(self, NM(2220), SITE(174609)); Value b_110761 = ({ Value t267107 = get(self, NM(518), SITE(174611)); Value t267108 = k_110758; ({ const Value t267106 = made(SHAPE(2643), {k_110758, get(self, NM(174), SITE(174610))}); put(t267107, t267108, t267106); t267106; }); }); Value dr_110762 = ({ Value t267110; t267110 = ({ const Value t267112 = ({ Value t267111 = get(self, NM(1530), SITE(174612)); element(t267111, k_110758); }); if (t267112.none()) goto L267109; get(t267112, NM(473), SITE(174613)); }); L267109: t267110; });
if (truthy(dr_110762)) {
(void)(k_110758 = (equal(get(dr_110762, NM(152), SITE(174615)), TX(4092)) ? null : get(dr_110762, NM(152), SITE(174614))));
} else {
if (!truthy(({ Value t267113 = get(self, NM(3996), SITE(174616)); element(t267113, k_110758); }))) {
(void)(k_110758 = element(({ const Value t267114 = self; ({ const Value t267115[] = {k_110758}; invoke(t267114, NM(3124), SITE(174617), t267115, uint32_t(1)); }); }), 0.0));
}
}
Value tune_110763 = (equal(({ Value t267121; t267121 = ({ const Value t267122 = dr_110762; if (t267122.none()) goto L267120; get(t267122, NM(152), SITE(174622)); }); L267120: t267121; }), TX(4092)) ? ({ const Value t267118 = ({ const Value t267116 = global(NM(50), SITE(174618)); ({ const Value t267117[] = {get(self, NM(4120), SITE(174619))}; invoke(t267116, NM(112), SITE(174620), t267117, uint32_t(1)); }); }); ({ const Value t267119[] = {Value(function(w19200, "", 1, {self}, 2))}; invoke(t267118, NM(70), SITE(174621), t267119, uint32_t(1)); }); }) : null); Value m3_110764 = (truthy(tune_110763) ? made(SHAPE(2644), {listed({Value(1.0), Value(80.0)})}) : ({ Value t267123 = get(self, NM(3996), SITE(174623)); element(t267123, k_110758); }));
if (truthy(({ const bool t267125 = !truthy(m3_110764); t267125 ? Value(t267125) : ({ const Value t267124 = tune_110763; !truthy(t267124) ? t267124 : Value(!truthy(lengthOf(tune_110763, SITE(174624)))); }); }))) {
{
(void)({ const Value t267126 = add(get(self, NM(174), SITE(174625)), Value(60.0)); set(b_110761, NM(1691), t267126, SITE(174626)); t267126; });
co_return undefined;
}
}
Value buf2_110765 = (co_await Wait{({ const Value t267127 = self; ({ const Value t267128[] = {(truthy(tune_110763) ? add(TX(14536), element(tune_110763, ({ double t267129 = std::fabs(Jround(num(get(dr_110762, NM(7), SITE(174627))))); Jmod(t267129, num(lengthOf(tune_110763, SITE(174628)))); }))) : k_110758)}; invoke(t267127, NM(4065), SITE(174629), t267128, uint32_t(1)); }); })});
(void)({ id_110759; undefined; });
if (truthy(({ const Value t267130 = get(b_110761, NM(2373), SITE(174630)); truthy(t267130) ? t267130 : Value(!equal(c2_110760, get(self, NM(2220), SITE(174631)))); }))) {
co_return undefined;
}
if (!truthy(buf2_110765)) {
{
(void)({ const Value t267131 = add(get(self, NM(174), SITE(174632)), Value(20.0)); set(b_110761, NM(1691), t267131, SITE(174633)); t267131; });
co_return undefined;
}
}
if (truthy(({ const Value t267134 = dr_110762; truthy(t267134) ? t267134 : ({ const Value t267132 = get(get(self, NM(4123), SITE(174634)), NM(4085), SITE(174635)); ({ const Value t267133[] = {Value(function(w19201, "", 1, {b_110761}, 2))}; invoke(t267132, NM(73), SITE(174636), t267133, uint32_t(1)); }); }); }))) {
co_return ({ const Value t267135 = self; ({ const Value t267136[] = {b_110761, buf2_110765, ({ const Value t267137 = get(m3_110764, NM(1153), SITE(174637)); truthy(t267137) ? t267137 : listed({Value(0.02), Value((num(get(buf2_110765, NM(4070), SITE(174638))) - 0.02))}); }), dr_110762}; invoke(t267135, NM(62), SITE(174639), t267136, uint32_t(4)); }); });
}
Value s2_110766 = ({ const Value t267138 = c2_110760; invoke(t267138, NM(4066), SITE(174640), nullptr, uint32_t(0)); }); Value g_110767 = ({ const Value t267139 = c2_110760; invoke(t267139, NM(4061), SITE(174641), nullptr, uint32_t(0)); }); const Value t267140 = listOf(get(m3_110764, NM(1153), SITE(174642))); Value i_110768 = element(t267140, 0.0); Value o_110769 = element(t267140, 1.0);
(void)({ const Value t267141 = buf2_110765; set(s2_110766, NM(1788), t267141, SITE(174643)); t267141; });
(void)({ const bool t267142 = true; set(s2_110766, NM(1153), Value(t267142), SITE(174644)); t267142; });
(void)({ const Value t267143 = i_110768; set(s2_110766, NM(4075), t267143, SITE(174645)); t267143; });
(void)({ const Value t267144 = o_110769; set(s2_110766, NM(4076), t267144, SITE(174646)); t267144; });
(void)({ const double t267145 = 0.0; set(get(g_110767, NM(881), SITE(174647)), NM(114), Value(t267145), SITE(174648)); t267145; });
Value end2_110770 = s2_110766;
if (truthy(get(self, NM(1135), SITE(174649)))) {
{
(void)(end2_110770 = ({ const Value t267146 = c2_110760; invoke(t267146, NM(4062), SITE(174650), nullptr, uint32_t(0)); }));
(void)({ const Value t267147 = TX(14430); set(end2_110770, NM(199), t267147, SITE(174651)); t267147; });
(void)({ const double t267148 = 420.0; set(get(end2_110770, NM(4063), SITE(174652)), NM(114), Value(t267148), SITE(174653)); t267148; });
(void)({ const Value t267149 = s2_110766; ({ const Value t267150[] = {end2_110770}; invoke(t267149, NM(4053), SITE(174654), t267150, uint32_t(1)); }); });
}
}
(void)({ const Value t267151 = end2_110770; ({ const Value t267152[] = {g_110767}; invoke(t267151, NM(4053), SITE(174655), t267152, uint32_t(1)); }); });
(void)({ const Value t267153 = g_110767; ({ const Value t267154[] = {get(self, NM(2393), SITE(174656))}; invoke(t267153, NM(4053), SITE(174657), t267154, uint32_t(1)); }); });
(void)({ const Value t267155 = Value(function(w19202, "", 0, {g_110767, s2_110766}, 2)); set(s2_110766, NM(4073), t267155, SITE(174658)); t267155; });
(void)({ const Value t267156 = s2_110766; ({ const Value t267157[] = {Value(0.0), add(i_110768, Value(({ Value t267159 = ({ const Value t267158 = self; invoke(t267158, NM(1391), SITE(174659), nullptr, uint32_t(0)); }); (num(t267159) * (num(o_110769) - num(i_110768))); })))}; invoke(t267156, NM(1148), SITE(174660), t267157, uint32_t(2)); }); });
(void)({ const Value t267160 = s2_110766; set(b_110761, NM(1071), t267160, SITE(174661)); t267160; });
(void)({ const Value t267161 = g_110767; set(b_110761, NM(881), t267161, SITE(174662)); t267161; });
co_return undefined;
}
Value w19199(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19199(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162681
Value w19283(const Call& c) { (void)c;   Box* i_111076 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t268118 = listOf(c[0]); Value c2_111077 = element(t268118, 1.0); 
return Value(({ Value t268120 = ({ const Value t268119 = element(c2_111077, 5.0); truthy(t268119) ? t268119 : Value(0.0); }); equal(t268120, i_111076->v); }));
}
// function 162832
Value w19331(const Call& c) { (void)c;     Value c2_111198 = c[0]; 
return get(c2_111198, NM(80), SITE(175711));
}
// clock 164006
Value w19425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111699 = c[0]; 
const Value t269942 = listOf(get(self, NM(2306), SITE(176963))); Value a2_111700 = element(t269942, 0.0); Value b_111701 = element(t269942, 1.0); Value r4_111702 = element(t269942, 2.0);
if (less(r4_111702, Value(5.0), 0)) {
return undefined;
}
Value d_111703 = construct(global(NM(745), SITE(176964)), nullptr, uint32_t(0)); Value m3_111704 = ({ Value t269945 = ({ const Value t269943 = d_111703; invoke(t269943, NM(1390), SITE(176965), nullptr, uint32_t(0)); }); add(t269945, Value((num(({ const Value t269944 = d_111703; invoke(t269944, NM(4180), SITE(176966), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_111705 = ({ double t269947 = Jmod(num(({ const Value t269946 = d_111703; invoke(t269946, NM(1389), SITE(176967), nullptr, uint32_t(0)); })), 12.0); (t269947 + (num(m3_111704) / 60.0)); });
(void)({ const Value t269948 = x_111699; invoke(t269948, NM(119), SITE(176968), nullptr, uint32_t(0)); });
(void)({ const Value t269949 = x_111699; ({ const Value t269950[] = {a2_111700, b_111701, r4_111702, Value(0.0), Value(G.TAU66_5429)}; invoke(t269949, NM(275), SITE(176969), t269950, uint32_t(5)); }); });
(void)({ const Value t269951 = TX(6229); set(x_111699, NM(27), t269951, SITE(176970)); t269951; });
(void)({ const Value t269952 = x_111699; invoke(t269952, NM(204), SITE(176971), nullptr, uint32_t(0)); });
(void)({ const Value t269953 = G.INK8_5431; set(x_111699, NM(289), t269953, SITE(176972)); t269953; });
(void)({ const double t269954 = 1.5; set(x_111699, NM(290), Value(t269954), SITE(176973)); t269954; });
(void)({ const Value t269955 = x_111699; invoke(t269955, NM(291), SITE(176974), nullptr, uint32_t(0)); });
(void)({ const double t269956 = 0.8; set(x_111699, NM(290), Value(t269956), SITE(176975)); t269956; });
(void)({ const Value t269957 = x_111699; invoke(t269957, NM(119), SITE(176976), nullptr, uint32_t(0)); });
{ double n3_111711 = 0.0;
for (; (n3_111711 < 12.0); (n3_111711 = (n3_111711 + 1.0))) {
{
double u_111712 = (({ double t269959 = n3_111711; (t269959 * G.TAU66_5429); }) / 12.0);
(void)({ const Value t269960 = x_111699; ({ const Value t269961[] = {add(a2_111700, Value(((std::cos(u_111712) * num(r4_111702)) * 0.78))), add(b_111701, Value(((std::sin(u_111712) * num(r4_111702)) * 0.78)))}; invoke(t269960, NM(326), SITE(176977), t269961, uint32_t(2)); }); });
(void)({ const Value t269962 = x_111699; ({ const Value t269963[] = {add(a2_111700, Value(((std::cos(u_111712) * num(r4_111702)) * 0.9))), add(b_111701, Value(((std::sin(u_111712) * num(r4_111702)) * 0.9)))}; invoke(t269962, NM(276), SITE(176978), t269963, uint32_t(2)); }); });
}
} }
(void)({ const Value t269964 = x_111699; invoke(t269964, NM(291), SITE(176979), nullptr, uint32_t(0)); });
(void)f19426((h4_111705 / 12.0), 0.48, 1.5, undefined, x_111699, a2_111700, b_111701, r4_111702);
(void)f19426((num(m3_111704) / 60.0), 0.72, 1.1, undefined, x_111699, a2_111700, b_111701, r4_111702);
(void)({ double t269966 = (num(({ const Value t269965 = d_111703; invoke(t269965, NM(4180), SITE(176980), nullptr, uint32_t(0)); })) / 60.0); f19426(t269966, 0.76, 0.6, G.RED21_5436, x_111699, a2_111700, b_111701, r4_111702); });
return undefined;
}
// white2 164363
Value f19473(Value q2_111881, Value cover3_111863, Value snow2_111864) { Globals& G = *now_; 
return (less(cover3_111863, Value(0.01), 1) ? ({ const Value t270629[] = {q2_111881, snow2_111864, Value((0.9 * num(cover3_111863)))}; call(G.mixc3_2577, undefined, t270629, uint32_t(3)); }) : q2_111881);
}
// function 164652
Value w19511(const Call& c) { (void)c;      
return Value(0.0);
}
// far6 165031
Value w19560(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112433 = c[0]; 
return Value((num(m3_112433) / (truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// word 167020
Value w19707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_113151 = c[0]; 
Value S44_113152 = get(self, NM(626), SITE(180506));
if (truthy(get(get(self, NM(150), SITE(180507)), NM(610), SITE(180508)))) {
return listed({TX(14667), TX(5299)});
}
if (!truthy(S44_113152)) {
return null;
}
double v_113153 = (std::floor((({ double t273724 = (num(get(S44_113152, NM(296), SITE(180509))) * 3.6); (t273724 * num(get(U2_113151, NM(152), SITE(180510)))); }) / 5.0)) * 5.0); Value d_113154 = (less(get(U2_113151, NM(152), SITE(180513)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S44_113152, NM(473), SITE(180511))) * 1.0936) / 10.0))) * 10.0)), TX(14635)) : add(Value((Jmax(1.0, Jround((num(get(S44_113152, NM(473), SITE(180512))) / 10.0))) * 10.0)), TX(1966))); bool right2_113155 = ({ bool t273725 = less(get(S44_113152, NM(271), SITE(180514)), Value(0.0), 1); !(t273725 == !!truthy(get(get(self, NM(3865), SITE(180515)), NM(2640), SITE(180516)))); });
return listed({glue({(right2_113155 ? TX(14668) : TX(14669)), TX(14670), d_113154, TX(2954), Value(v_113153), TX(67), get(U2_113151, NM(126), SITE(180517))}), ((({ Value t273726 = get(get(self, NM(1072), SITE(180518)), NM(296), SITE(180519)); less(t273726, Value((num(get(S44_113152, NM(296), SITE(180520))) * 1.25)), 1); }) && ({ Value t273727 = get(S44_113152, NM(473), SITE(180521)); less(t273727, Value((num(get(get(self, NM(1072), SITE(180522)), NM(296), SITE(180523))) * 3.0)), 0); })) ? TX(5299) : TX(3062))});
}
// turn 167334
Value w19730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113287 = c[0]; 
if (less(dt_113287, Value(0.0), 1)) {
{
(void)({ const Value t274401 = get(self, NM(116), SITE(181121)); ({ const Value t274402[] = {get(self, NM(4), SITE(181122)), dt_113287}; invoke(t274401, NM(655), SITE(181123), t274402, uint32_t(2)); }); });
(void)({ const Value t274403 = get(self, NM(61), SITE(181124)); ({ const Value t274404[] = {get(self, NM(4), SITE(181125)), dt_113287}; invoke(t274403, NM(655), SITE(181126), t274404, uint32_t(2)); }); });
(void)({ const Value t274405 = get(self, NM(174), SITE(181127)); ({ const Value t274406[] = {get(self, NM(4), SITE(181128)), dt_113287}; invoke(t274405, NM(655), SITE(181129), t274406, uint32_t(2)); }); });
}
}
return undefined;
}
// step 167363
Value w19734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t274419 = c[0]; needObject(t274419); Value world_113291 = get(t274419, NM(515), SITE(181140)); Value here3_113292 = get(t274419, NM(504), SITE(181141)); Value pos_113293 = get(t274419, NM(1912), SITE(181142)); Value v_113294 = get(t274419, NM(296), SITE(181143)); Value t274420 = get(t274419, NM(271), SITE(181144)); if (t274420.undef()) t274420 = Value(0.0); Value side8_113295 = t274420; Value t274421 = get(t274419, NM(149), SITE(181145)); if (t274421.undef()) t274421 = Value(1.3); Value front7_113296 = t274421; Value t274422 = get(t274419, NM(2648), SITE(181146)); if (t274422.undef()) t274422 = Value(0.016); Value dt_113297 = t274422; Value T6_113298 = get(t274419, NM(843), SITE(181147)); Value t274423 = get(t274419, NM(559), SITE(181148)); if (t274423.undef()) t274423 = Value(0.0); Value white2_113299 = t274423; Value t274424 = get(t274419, NM(729), SITE(181149)); if (t274424.undef()) t274424 = Value(0.0); Value wet7_113300 = t274424; Value t274425 = get(t274419, NM(442), SITE(181150)); if (t274425.undef()) t274425 = Value(false); Value off3_113301 = t274425; Value t274426 = get(t274419, NM(781), SITE(181151)); if (t274426.undef()) t274426 = null; Value exit_113302 = t274426; Value t274427 = get(t274419, NM(110), SITE(181152)); if (t274427.undef()) t274427 = Value(false); Value wild3_113303 = t274427; Value t274428 = get(t274419, NM(2706), SITE(181153)); if (t274428.undef()) t274428 = Value(1.7); Value hz_113304 = t274428; Value t274429 = get(t274419, NM(435), SITE(181154)); if (t274429.undef()) t274429 = Value(2.6); Value wb_113305 = t274429; Value send2_113306 = c[1]; 
if ((Jmod(num(get(self, NM(126), SITE(181155))), 240.0) == 239.0)) {
(void)({ const Value t274430 = Value(object()); set(self, NM(2253), t274430, SITE(181156)); t274430; });
}
Value say6_113307 = Value(function(w19735, "say6", 2, {send2_113306, self}, 2)); Value made5_113308 = get(here3_113292, NM(93), SITE(181157)); bool slabs2_113309 = (equal(made5_113308, TX(46)) && ({ Value t274431 = get(here3_113292, NM(725), SITE(181158)); !equal(t274431, ({ 0.0; undefined; })); })); Value away3_113310 = ({ const Value t274432 = off3_113301; truthy(t274432) ? t274432 : Value((less(get(T6_113298, NM(143), SITE(181159)), Value((-0.6)), 0) && (std::fabs(num(v_113294)) < 3.0))); });
(void)({ const Value t274433[] = {Value(110.0), (slabs2_113309 ? Value(1.0) : ({ const Value t274434 = element(G.GROUND_5568, made5_113308); !t274434.none() ? t274434 : Value(0.0); }))}; call(say6_113307, undefined, t274433, uint32_t(2)); });
Value at19_113311 = add(pos_113293, front7_113296); bool calm2_113312 = (((((!slabs2_113309 && !truthy(away3_113310)) && less(white2_113299, Value(0.4), 0)) && !equal(made5_113308, TX(42))) && !equal(made5_113308, TX(613))) && (std::fabs(num(v_113294)) > 2.0));
if (((({ Value t274435 = get(self, NM(452), SITE(181160)); !equal(t274435, ({ 0.0; undefined; })); }) && less(at19_113311, get(self, NM(452), SITE(181161)), 3)) && !truthy(get(self, NM(1080), SITE(181162))))) {
{
(void)({ const bool t274437 = ({ const bool t274436 = true; set(self, NM(520), Value(t274436), SITE(181163)); t274436; }); set(self, NM(1080), Value(t274437), SITE(181164)); t274437; });
(void)({ const Value t274438 = get(self, NM(3196), SITE(181165)); ({ const Value t274439[] = {Value(0.25), Value(0.0), made(SHAPE(2730), {v_113294, hz_113304, wb_113305, Value(false)})}; invoke(t274438, NM(4219), SITE(181166), t274439, uint32_t(3)); }); });
}
}
if ((({ Value t274440 = get(self, NM(452), SITE(181167)); !equal(t274440, ({ 0.0; undefined; })); }) && ((less(at19_113311, add(get(self, NM(452), SITE(181168)), Value(14.0)), 1) || less(at19_113311, Value((num(get(self, NM(452), SITE(181169))) - 60.0)), 0)) || !calm2_113312))) {
(void)({ const Value t274441 = ({ 0.0; undefined; }); set(self, NM(452), t274441, SITE(181170)); t274441; });
}
if ((((calm2_113312 && ({ Value t274442 = get(self, NM(452), SITE(181171)); equal(t274442, ({ 0.0; undefined; })); })) && less(v_113294, Value(0.0), 1)) && !less(get(self, NM(698), SITE(181172)), Value(0.0), 1))) {
{
Value e_113324 = element(({ const Value t274444 = ({ const Value t274443[] = {world_113291}; call(G.ageOf_1885, undefined, t274443, uint32_t(1)); }); ({ const Value t274445[] = {add(at19_113311, Value(1.0)), ({ Value t274446 = add(at19_113311, Value(4.0)); add(t274446, Value((num(v_113294) * 0.2))); })}; invoke(t274444, NM(3336), SITE(181173), t274445, uint32_t(2)); }); }), 0.0);
if (!equal(e_113324, ({ 0.0; undefined; }))) {
{
(void)({ const Value t274447 = e_113324; set(self, NM(452), t274447, SITE(181174)); t274447; });
(void)({ const bool t274448 = false; set(self, NM(1080), Value(t274448), SITE(181175)); t274448; });
(void)({ const double t274449 = 9.0; set(self, NM(698), Value(t274449), SITE(181176)); t274449; });
(void)({ const Value t274450[] = {Value(111.0), Value(40.0)}; call(say6_113307, undefined, t274450, uint32_t(2)); });
(void)({ const Value t274451[] = {Value(112.0), Value((num(e_113324) - num(at19_113311)))}; call(send2_113306, undefined, t274451, uint32_t(2)); });
}
}
}
}
(void)({ const double t274453 = Jmax(0.0, (num(({ const Value t274452 = get(self, NM(698), SITE(181177)); truthy(t274452) ? t274452 : Value(0.0); })) - num(dt_113297))); set(self, NM(698), Value(t274453), SITE(181178)); t274453; });
{
Value s2_113325 = add(pos_113293, front7_113296); Value w_113326 = get(self, NM(1313), SITE(181179));
(void)({ const Value t274454 = s2_113325; set(self, NM(1313), t274454, SITE(181180)); t274454; });
if (((((calm2_113312 && less(v_113294, Value(0.0), 1)) && !equal(w_113326, ({ 0.0; undefined; }))) && less(s2_113325, w_113326, 1)) && ((num(s2_113325) - num(w_113326)) < 6.0))) {
{
Value A3_113327 = ({ const Value t274455[] = {world_113291}; call(G.ageOf_1885, undefined, t274455, uint32_t(1)); }); Value hard_113328 = ({ const Value t274456 = A3_113327; ({ const Value t274457[] = {w_113326, s2_113325, side8_113295, Value((less(wb_113305, Value(1.8), 0) && less(hz_113304, Value(4.0), 0)))}; invoke(t274456, NM(360), SITE(181181), t274457, uint32_t(4)); }); });
if (less(hard_113328, Value(0.0), 1)) {
{
if (!((num(s2_113325) - num(get(self, NM(2139), SITE(181182)))) < 0.6)) {
(void)({ const Value t274458 = get(self, NM(3196), SITE(181183)); ({ const Value t274459[] = {Value((0.3 + (0.7 * num(({ const Value t274460[] = {Value(((num(hard_113328) - 0.35) / 0.75))}; call(G.clamp36_5570, undefined, t274460, uint32_t(1)); }))))), get(A3_113327, NM(1633), SITE(181184)), made(SHAPE(2731), {v_113294, hz_113304, wb_113305})}; invoke(t274458, NM(4219), SITE(181185), t274459, uint32_t(3)); }); });
}
(void)({ const Value t274461 = s2_113325; set(self, NM(2139), t274461, SITE(181186)); t274461; });
}
}
if ((less(hard_113328, Value(0.0), 1) && !less(get(self, NM(2169), SITE(181187)), Value(0.0), 1))) {
{
(void)({ const bool t274462 = true; set(self, NM(520), Value(t274462), SITE(181188)); t274462; });
(void)({ const double t274463 = 0.09; set(self, NM(2169), Value(t274463), SITE(181189)); t274463; });
(void)({ const Value t274464[] = {Value(131.0), Value((Jround(({ double t274466 = (100.0 * num(hard_113328)); (t274466 * num(({ const Value t274465[] = {Value((num(v_113294) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp36_5570, undefined, t274465, uint32_t(3)); }))); })) / 100.0))}; call(send2_113306, undefined, t274464, uint32_t(2)); });
}
}
}
}
(void)({ const double t274468 = Jmax(0.0, (num(({ const Value t274467 = get(self, NM(2169), SITE(181190)); truthy(t274467) ? t274467 : Value(0.0); })) - num(dt_113297))); set(self, NM(2169), Value(t274468), SITE(181191)); t274468; });
}
(void)({ const Value t274469[] = {Value(111.0), Value((slabs2_113309 ? G.JOINT3_5571 : (({ Value t274470 = get(self, NM(452), SITE(181192)); !equal(t274470, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_113307, undefined, t274469, uint32_t(2)); });
if ((slabs2_113309 && (({ Value t274471 = get(self, NM(725), SITE(181193)); !equal(t274471, get(here3_113292, NM(725), SITE(181194))); }) || (Jmod(num(get(self, NM(126), SITE(181195))), 90.0) == 0.0)))) {
{
double x_113329 = ({ Value t274472 = add(pos_113293, front7_113296); (num(t274472) - num(get(here3_113292, NM(725), SITE(181196)))); });
(void)({ const Value t274473[] = {Value(112.0), Value(({ double t274476 = G.JOINT3_5571; (t274476 - ({ double t274475 = ({ double t274474 = Jmod(x_113329, G.JOINT3_5571); (t274474 + G.JOINT3_5571); }); Jmod(t274475, G.JOINT3_5571); })); }))}; call(send2_113306, undefined, t274473, uint32_t(2)); });
}
}
{
Value j_113330 = (slabs2_113309 ? Value(std::floor(({ double t274478 = ({ Value t274477 = add(pos_113293, front7_113296); (num(t274477) - num(get(here3_113292, NM(725), SITE(181197)))); }); (t274478 / G.JOINT3_5571); }))) : ({ 0.0; undefined; }));
if (((!equal(j_113330, ({ 0.0; undefined; })) && ({ Value t274479 = get(self, NM(420), SITE(181198)); !equal(t274479, ({ 0.0; undefined; })); })) && !equal(j_113330, get(self, NM(420), SITE(181199))))) {
(void)({ const bool t274480 = true; set(self, NM(520), Value(t274480), SITE(181200)); t274480; });
}
(void)({ const Value t274481 = j_113330; set(self, NM(420), t274481, SITE(181201)); t274481; });
}
(void)({ const Value t274482 = (slabs2_113309 ? get(here3_113292, NM(725), SITE(181202)) : ({ 0.0; undefined; })); set(self, NM(725), t274482, SITE(181203)); t274482; });
({ const Value t274483 = self; const Value t274485 = get(t274483, NM(126), SITE(181204)); const double t274486 = (num(t274485) + 1.0); set(t274483, NM(126), Value(t274486), SITE(181205)); t274486; });
Value wide4_113313 = (truthy(({ const Value t274487 = away3_113310; !truthy(t274487) ? t274487 : exit_113302; })) ? get(exit_113302, NM(1413), SITE(181206)) : Value(0.0)); Value beside8_113314 = (truthy(({ const Value t274494 = ({ const Value t274493 = ({ const bool t274492 = less(wide4_113313, Value(0.0), 1); t274492 ? Value(t274492) : away3_113310; }); truthy(t274493) ? t274493 : get(here3_113292, NM(726), SITE(181209)); }); truthy(t274494) ? t274494 : get(here3_113292, NM(695), SITE(181210)); })) ? Value(0.0) : ({ const Value t274491 = ({ Value t274489; t274489 = ({ const Value t274490 = get(T6_113298, NM(1059), SITE(181207)); if (t274490.none()) goto L274488; get(t274490, NM(1415), SITE(181208)); }); L274488: t274489; }); truthy(t274491) ? t274491 : Value(0.0); })); Value kind3_113315 = ((less(wide4_113313, Value(0.0), 1) || less(beside8_113314, Value(0.0), 1)) ? ({ const Value t274495[] = {world_113291, pos_113293, made(SHAPE(1881), {white2_113299, wet7_113300})}; call(G.verge2_7613, undefined, t274495, uint32_t(3)); }) : get(self, NM(83), SITE(181211))); Value R6_113316 = ({ const Value t274496 = get(self, NM(92), SITE(181212)); ({ const Value t274497[] = {made(SHAPE(2732), {pos_113293, v_113294, (truthy(off3_113301) ? Value(0.0) : side8_113295), beside8_113314, ({ const Value t274502 = ({ const bool t274501 = less(beside8_113314, Value(0.0), 1); !t274501 ? Value(t274501) : ({ Value t274499; t274499 = ({ const Value t274500 = get(T6_113298, NM(1059), SITE(181213)); if (t274500.none()) goto L274498; get(t274500, NM(64), SITE(181214)); }); L274498: t274499; }); }); truthy(t274502) ? t274502 : Value(0.0); }), kind3_113315, dt_113297, wild3_113303, Value(!!truthy(({ Value t274504; t274504 = ({ const Value t274505 = get(T6_113298, NM(1520), SITE(181215)); if (t274505.none()) goto L274503; get(t274505, NM(2077), SITE(181216)); }); L274503: t274504; })))})}; invoke(t274496, NM(655), SITE(181217), t274497, uint32_t(1)); }); }); Value out10_113317 = (less(wide4_113313, Value(0.0), 1) ? wide4_113313 : get(R6_113316, NM(143), SITE(181218)));
(void)({ const Value t274506 = (truthy(off3_113301) ? null : R6_113316); set(T6_113298, NM(92), t274506, SITE(181219)); t274506; });
if (((less(get(R6_113316, NM(1852), SITE(181220)), Value(0.0), 1) && less(out10_113317, get(self, NM(3028), SITE(181221)), 0)) && less(v_113294, Value(0.0), 1))) {
(void)({ const Value t274507 = get(self, NM(3196), SITE(181222)); ({ const Value t274508[] = {Value(0.45), Value(1.0), made(SHAPE(2730), {v_113294, hz_113304, wb_113305, Value(false)})}; invoke(t274507, NM(4219), SITE(181223), t274508, uint32_t(3)); }); });
}
(void)({ const Value t274509 = out10_113317; set(self, NM(3028), t274509, SITE(181224)); t274509; });
(void)({ const Value t274513 = ({ const Value t274510 = get(self, NM(3196), SITE(181225)); ({ const Value t274511[] = {Value((({ Value t274512 = get(self, NM(4220), SITE(181227)); equal(t274512, ({ 0.0; undefined; })); }) ? 0.0 : (num(pos_113293) - num(get(self, NM(4220), SITE(181226)))))), dt_113297, Value(!truthy(call(G.still2_328, undefined, nullptr, uint32_t(0))))}; invoke(t274510, NM(655), SITE(181228), t274511, uint32_t(3)); }); }); set(T6_113298, NM(3196), t274513, SITE(181229)); t274513; });
(void)({ const Value t274514 = pos_113293; set(self, NM(4220), t274514, SITE(181230)); t274514; });
(void)({ const double t274516 = Jmax(0.0, ({ Value t274515 = get(self, NM(1852), SITE(181231)); (num(t274515) - (num(dt_113297) * 2.0)); })); set(self, NM(1852), Value(t274516), SITE(181232)); t274516; });
if (less(get(R6_113316, NM(1852), SITE(181233)), Value(0.0), 1)) {
(void)({ const double t274518 = ({ Value t274517 = get(self, NM(1852), SITE(181234)); Jmax(num(t274517), num(get(R6_113316, NM(1852), SITE(181235)))); }); set(self, NM(1852), Value(t274518), SITE(181236)); t274518; });
}
if (less(out10_113317, Value(0.0), 1)) {
{
(void)({ const Value t274519 = kind3_113315; set(self, NM(83), t274519, SITE(181237)); t274519; });
(void)({ const Value t274520[] = {Value(113.0), ({ const Value t274521 = element(G.BESIDE4_5569, kind3_113315); !t274521.none() ? t274521 : Value(4.0); })}; call(say6_113307, undefined, t274520, uint32_t(2)); });
}
}
(void)({ const Value t274522[] = {Value(114.0), Value((Jround((num(out10_113317) * 20.0)) / 20.0))}; call(say6_113307, undefined, t274522, uint32_t(2)); });
Value across4_113318 = (truthy(({ const Value t274524 = exit_113302; !truthy(t274524) ? t274524 : Value((std::fabs(num(get(exit_113302, NM(862), SITE(181240)))) > 0.5)); })) ? get(exit_113302, NM(862), SITE(181238)) : (truthy(away3_113310) ? Value(0.0) : ({ const Value t274523 = get(T6_113298, NM(3031), SITE(181239)); truthy(t274523) ? t274523 : Value(0.0); }))); double a2_113319 = ((std::fabs(num(v_113294)) < 8.0) ? 0.0 : std::fabs(num(across4_113318)));
{
Value H7_113331 = get(T6_113298, NM(1520), SITE(181241)); double sq_113332 = ((less(get(R6_113316, NM(3642), SITE(181242)), Value(0.0), 1) && (std::fabs(num(v_113294)) > 8.0)) ? 8.5 : a2_113319);
(void)({ const Value t274525[] = {Value(115.0), Value(((sq_113332 < 2.0) ? 0.0 : (Jround((sq_113332 * 4.0)) / 4.0)))}; call(say6_113307, undefined, t274525, uint32_t(2)); });
if (truthy(get(R6_113316, NM(203), SITE(181243)))) {
(void)({ const Value t274526[] = {Value(144.0), Value((Jround((100.0 * (0.3 + (0.035 * std::fabs(num(v_113294)))))) / 100.0))}; call(send2_113306, undefined, t274526, uint32_t(2)); });
}
if (truthy(({ const Value t274530 = ({ Value t274528; t274528 = ({ const Value t274529 = H7_113331; if (t274529.none()) goto L274527; get(t274529, NM(3048), SITE(181244)); }); L274527: t274528; }); !truthy(t274530) ? t274530 : Value((std::fabs(num(v_113294)) > 2.0)); }))) {
{
(void)({ const Value t274532 = add(({ const Value t274531 = get(self, NM(3836), SITE(181245)); truthy(t274531) ? t274531 : Value(0.0); }), dt_113297); set(self, NM(3836), t274532, SITE(181246)); t274532; });
if (less(get(self, NM(3836), SITE(181247)), Value(0.1), 1)) {
{
(void)({ const Value t274533[] = {Value(144.0), Value((Jround((320.0 * num(get(self, NM(3836), SITE(181248))))) / 100.0))}; call(send2_113306, undefined, t274533, uint32_t(2)); });
(void)({ const Value t274534[] = {Value(145.0), Value((-1.0))}; call(send2_113306, undefined, t274534, uint32_t(2)); });
(void)({ const double t274535 = 0.0; set(self, NM(3836), Value(t274535), SITE(181249)); t274535; });
(void)({ const double t274536 = Jmax(num(get(self, NM(1852), SITE(181250))), 0.3); set(self, NM(1852), Value(t274536), SITE(181251)); t274536; });
}
}
}
} else {
(void)({ const double t274537 = 0.09; set(self, NM(3836), Value(t274537), SITE(181252)); t274537; });
}
}
{
Value to2_113333 = ({ const Value t274538[] = {Value((num((truthy(({ const Value t274540 = exit_113302; !truthy(t274540) ? t274540 : Value((std::fabs(num(get(exit_113302, NM(862), SITE(181255)))) > 0.5)); })) ? get(exit_113302, NM(862), SITE(181253)) : Value((truthy(away3_113310) ? 0.0 : (-num(({ const Value t274539 = get(T6_113298, NM(3031), SITE(181254)); truthy(t274539) ? t274539 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp36_5570, undefined, t274538, uint32_t(3)); });
{ double q2_113334 = Jmin(0.1, num(dt_113297));
for (; (q2_113334 > 0.0); (void)(q2_113334 = (q2_113334 - 0.008))) {
{
double h4_113335 = Jmin(0.008, q2_113334);
(void)({ const Value t274542 = self; const Value t274544 = get(t274542, NM(4218), SITE(181256)); const Value t274545 = add(t274544, Value((({ double t274546 = (110.0 * (num(to2_113333) - num(get(self, NM(245), SITE(181257))))); (t274546 - (9.0 * num(get(self, NM(4218), SITE(181258))))); }) * h4_113335))); set(t274542, NM(4218), t274545, SITE(181259)); t274545; });
(void)({ const Value t274547 = self; const Value t274549 = get(t274547, NM(245), SITE(181260)); const Value t274550 = add(t274549, Value((num(get(self, NM(4218), SITE(181261))) * h4_113335))); set(t274547, NM(245), t274550, SITE(181262)); t274550; });
}
} }
}
(void)({ const Value t274556 = ({ const Value t274551[] = {Value(({ double t274555 = ({ Value t274554 = (less(wide4_113313, Value(0.0), 1) ? wide4_113313 : Value(({ Value t274553 = get(R6_113316, NM(2450), SITE(181263)); Jmax(num(t274553), (0.6 * num(({ const Value t274552[] = {out10_113317}; call(G.clamp36_5570, undefined, t274552, uint32_t(1)); })))); }))); (num(t274554) * ((equal(kind3_113315, TX(1954)) || equal(kind3_113315, TX(1952))) ? 0.6 : 1.0)); }); (t274555 + ((equal(made5_113308, TX(42)) || equal(made5_113308, TX(613))) ? 0.3 : 0.0)); }))}; call(G.clamp36_5570, undefined, t274551, uint32_t(1)); }); set(self, NM(2450), t274556, SITE(181264)); t274556; });
return self;
}
// arrow 169273
Value w19918(const Call& c) { (void)c;     Value d_114138 = c[0]; 
return glue({TX(14782), (less(d_114138, Value(0.0), 0) ? TX(14783) : TX(14784)), TX(14785)});
}
// function 169358
Value w19937(const Call& c) { (void)c;     Value v_114176 = c[0]; 
return element(v_114176, 0.0);
}
// go 169370
Value w19939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114179 = c[0]; 
(void)(n3_114179 = ({ const Value t277482[] = {n3_114179, Value(0.0), Value((G.PAGES_5601 - 1.0))}; call(G.clamp38_5597, undefined, t277482, uint32_t(3)); }));
if (((equal(get(self, NM(2140), SITE(184644)), Value(0.0)) && less(n3_114179, Value(0.0), 1)) && !equal(get(self, NM(1230), SITE(184645)), TX(770)))) {
(void)({ const Value t277483 = self; invoke(t277483, NM(698), SITE(184646), nullptr, uint32_t(0)); });
}
(void)({ const Value t277484 = n3_114179; set(self, NM(2140), t277484, SITE(184647)); t277484; });
(void)({ const bool t277485 = true; set(self, NM(2988), Value(t277485), SITE(184648)); t277485; });
(void)({ const Value t277486 = self; invoke(t277486, NM(997), SITE(184649), nullptr, uint32_t(0)); });
return undefined;
}
// weight 170439
Value w20037(const Call& c) { Globals& G = *now_; (void)c;     Value o_114574 = c[0]; 
return ({ const Value t278682 = ({ Value t278681 = G.KG_5648; element(t278681, get(o_114574, NM(152), SITE(185684))); }); truthy(t278682) ? t278682 : Value((less(get(o_114574, NM(85), SITE(185686)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_114574, NM(85), SITE(185685))) - 3.4))) * 4.0)))); });
}
// on3 170700
Value w20049(const Call& c) { (void)c;     Value g_114696 = c[0]; Value dt_114697 = c[1]; 
(void)({ const Value t279066 = g_114696; const Value t279068 = get(t279066, NM(1245), SITE(186097)); const Value t279069 = add(t279068, dt_114697); set(t279066, NM(1245), t279069, SITE(186098)); t279069; });
if (less(get(g_114696, NM(1245), SITE(186099)), Value(0.25), 0)) {
{
Value v_114698 = get(g_114696, NM(296), SITE(186100));
(void)({ const Value t279070 = g_114696; const Value t279072 = get(t279070, NM(296), SITE(186101)); const Value t279073 = add(t279072, Value((num(get(g_114696, NM(60), SITE(186102))) * num(dt_114697)))); set(t279070, NM(296), t279073, SITE(186103)); t279073; });
if ((less(v_114698, Value(0.0), 1) && less(get(g_114696, NM(296), SITE(186104)), Value(0.0), 0))) {
(void)({ const double t279074 = 0.0; set(g_114696, NM(296), Value(t279074), SITE(186105)); t279074; });
}
}
}
if (less(get(g_114696, NM(1245), SITE(186106)), Value(0.3), 1)) {
(void)({ const Value t279075 = g_114696; const Value t279077 = get(t279075, NM(861), SITE(186107)); const double t279078 = (num(t279077) * std::exp(((-num(dt_114697)) / 0.15))); set(t279075, NM(861), Value(t279078), SITE(186108)); t279078; });
}
(void)({ const Value t279079 = g_114696; const Value t279081 = get(t279079, NM(103), SITE(186109)); const Value t279082 = add(t279081, Value((num(get(g_114696, NM(296), SITE(186110))) * num(dt_114697)))); set(t279079, NM(103), t279082, SITE(186111)); t279082; });
(void)({ const Value t279083 = g_114696; const Value t279085 = get(t279083, NM(8), SITE(186112)); const Value t279086 = add(t279085, Value((num(get(g_114696, NM(861), SITE(186113))) * num(dt_114697)))); set(t279083, NM(8), t279086, SITE(186114)); t279086; });
return undefined;
}
// act 172094
Value w20157(const Call& c) { (void)c;     Value x_114975 = c[0]; Value k_114976 = c[1]; 
(void)({ Value t279924 = get(x_114975, NM(116), SITE(187182)); ({ const double t279923 = (equal(k_114976, TX(15079)) ? 1.0 : 0.0); set(t279924, NM(100), Value(t279923), SITE(187183)); t279923; }); });
return undefined;
}
// none 172098
Value w20159(const Call& c) { (void)c;      
return TX(15092);
}
// tease 172297
Value w20219(const Call& c) { (void)c;      
return TX(15361);
}
// log 172704
Value w20332(const Call& c) { (void)c;      
return TX(15801);
}
// whose 173485
Value w20439(const Call& c) { Globals& G = *now_; (void)c;     Value i_115285 = c[0]; Value f3_115286 = c[1]; 
return (truthy(({ const Value t280189 = listed({TX(3028), TX(3029)}); ({ const Value t280190[] = {get(element(G.FAULTS_5771, f3_115286), NM(1946), SITE(187569))}; invoke(t280189, NM(443), SITE(187570), t280190, uint32_t(1)); }); })) ? ({ const Value t280187[] = {i_115285}; call(G.engineOf_128, undefined, t280187, uint32_t(1)); }) : ({ const Value t280188[] = {i_115285}; call(G.bodyOf_127, undefined, t280188, uint32_t(1)); }));
}
// sprayPrice 173652
Value w20473(const Call& c) { Globals& G = *now_; (void)c;     Value i_115348 = c[0]; Value v_115349 = c[1]; 
Value c2_115350 = element(G.CARS6_5749, i_115348); double base11_115351 = ({ Value t280293 = ({ const Value t280290[] = {Value((500.0 + (num(get(c2_115350, NM(2261), SITE(187643))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp42_5734, undefined, t280290, uint32_t(3)); }); (num(t280293) * num(({ const Value t280292 = ({ Value t280291 = made(SHAPE(2820), {Value(0.4), Value(0.12), Value(2.2)}); element(t280291, get(c2_115350, NM(83), SITE(187644))); }); truthy(t280292) ? t280292 : Value(1.0); }))); });
return ({ const Value t280294[] = {Value((base11_115351 * num((equal(Value(kindOf(v_115349)), TX(1962)) ? Value(1.15) : (truthy(({ const Value t280298 = v_115349; ({ const Value t280299[] = {TX(4768)}; invoke(t280298, NM(201), SITE(187647), t280299, uint32_t(1)); }); })) ? get(({ Value t280297 = G.WILD_374; element(t280297, ({ const Value t280295 = v_115349; ({ const Value t280296[] = {Value(2.0)}; invoke(t280295, NM(74), SITE(187645), t280296, uint32_t(1)); }); })); }), NM(152), SITE(187646)) : Value(1.0))))))}; call(G.round52_5739, undefined, t280294, uint32_t(1)); });
}
// ok 174280
Value w20636(const Call& c) { (void)c;     Value s2_115580 = c[0]; 
return Value((less(get(s2_115580, NM(2136), SITE(187973)), Value(3.0), 1) && looseEqual(get(get(s2_115580, NM(2158), SITE(187974)), NM(2327), SITE(187975)), null)));
}
// function 174283
Value w20654(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115590 = c.fn->held_()[0];  Value c2_115591 = c[0]; 
return ({ const Value t280766 = ({ const Value t280763[] = {s2_115590, c2_115591}; call(G.fit2_5917, undefined, t280763, uint32_t(2)); }); !truthy(t280766) ? t280766 : ({ const Value t280764 = get(c2_115591, NM(2147), SITE(188002)); ({ const Value t280765[] = {Value(function(w20655, "", 1, {}, 2))}; invoke(t280764, NM(73), SITE(188003), t280765, uint32_t(1)); }); }); });
}
// show3 174328
Value w20666(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115597 = c[0]; Value place9_115598 = c[1]; Value i_115599 = c[2]; Value what_115600 = c[3]; Value parts5_115601 = c[4]; Value hours2_115602 = c[5]; Value t280777 = c[6]; if (t280777.undef()) t280777 = null; Value botched_115603 = t280777; 
(void)({ const Value t280779 = made(SHAPE(2831), {place9_115598, i_115599, what_115600, parts5_115601, Value(Jround(num(({ const Value t280778[] = {Value((3.0 + (num(hours2_115602) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp42_5734, undefined, t280778, uint32_t(3)); })))), botched_115603}); set(s2_115597, NM(233), t280779, SITE(188016)); t280779; });
return undefined;
}
// cash 174405
Value w20672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115611 = c[0]; Value v_115612 = c[1]; 
return ({ const Value t280793[] = {Value((less(v_115612, Value(0.0), 2) || less(get(s2_115611, NM(2121), SITE(188026)), v_115612, 3))), TX(3527)}; call(G.need2_5925, undefined, t280793, uint32_t(2)); });
}
// function 175054
Value w20747(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115806 = c.fn->held_()[0];  Value c3_115838 = c[0]; 
return ({ const bool t281811 = (!truthy(get(c3_115838, NM(2148), SITE(188757))) && ({ Value t281808 = get(c3_115838, NM(143), SITE(188758)); less(t281808, ({ const Value t281807[] = {s2_115806}; call(G.stamp2_5852, undefined, t281807, uint32_t(1)); }), 2); })); !t281811 ? Value(t281811) : ({ const Value t281809 = get(c3_115838, NM(2147), SITE(188759)); ({ const Value t281810[] = {Value(function(w20748, "", 1, {}, 2))}; invoke(t281809, NM(73), SITE(188760), t281810, uint32_t(1)); }); }); });
}
// function 175309
Value w20798(const Call& c) { Globals& G = *now_; (void)c;     Value i_115948 = c[0]; 
return element(G.T5_5754, i_115948);
}
// season 176468
Value w20904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116180 = c[0]; 
Value o_116181 = get(s2_116180, NM(159), SITE(189908)); Value k_116182 = ({ const Value t282961 = ({ const Value t282959 = ({ const Value t282957 = global(NM(50), SITE(189909)); ({ const Value t282958[] = {get(o_116181, NM(2179), SITE(189910))}; invoke(t282957, NM(71), SITE(189911), t282958, uint32_t(1)); }); }); ({ const Value t282960[] = {Value(function(w20905, "", 1, {}, 2))}; invoke(t282959, NM(70), SITE(189912), t282960, uint32_t(1)); }); }); ({ const Value t282962[] = {Value(function(w20906, "", 2, {}, 2))}; invoke(t282961, NM(78), SITE(189913), t282962, uint32_t(1)); }); }); Value c2_116183 = element(get(s2_116180, NM(1516), SITE(189914)), 0.0);
return made(SHAPE(2879), {TX(14676), (truthy(lengthOf(get(o_116181, NM(107), SITE(189915)), SITE(189916))) ? TX(16487) : TX(2)), (truthy(get(o_116181, NM(2396), SITE(189918))) ? TX(16488) : glue({TX(16489), get(o_116181, NM(652), SITE(189917))})), ({ Value t282967 = (truthy(get(o_116181, NM(2396), SITE(189919))) ? TX(16490) : TX(2)); add(t282967, ({ const Value t282965 = ({ const Value t282963 = get(o_116181, NM(210), SITE(189920)); ({ const Value t282964[] = {Value(function(w20907, "", 1, {o_116181}, 2))}; invoke(t282963, NM(70), SITE(189921), t282964, uint32_t(1)); }); }); ({ const Value t282966[] = {TX(67)}; invoke(t282965, NM(17), SITE(189922), t282966, uint32_t(1)); }); })); }), ({ Arr* t282968 = array(2); spread(t282968, ({ const Value t282969 = k_116182; ({ const Value t282970[] = {Value(function(w20908, "", 1, {}, 2))}; invoke(t282969, NM(16), SITE(189923), t282970, uint32_t(1)); }); })); t282968->push(listed({TX(16491), ({ const Value t282971[] = {({ const Value t282972[] = {({ const Value t282973 = k_116182; ({ const Value t282974[] = {Value(function(w20909, "", 1, {}, 2))}; invoke(t282973, NM(16), SITE(189924), t282974, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t282972, uint32_t(1)); })}; call(G.money_5738, undefined, t282971, uint32_t(1)); })})); Value{t282968}; }), listed({made(SHAPE(850), {TX(16492), TX(16493), listed({({ const Value t282975[] = {TX(16494), listed({TX(4372), TX(1079)}), made(SHAPE(2880), {Value(G.WINTERPAY_5799), Value(true)})}; call(G.ch_5995, undefined, t282975, uint32_t(3)); }), ({ const Value t282976[] = {TX(16495), listed({TX(4372), TX(16496)}), made(SHAPE(855), {(truthy(({ const Value t282982 = get(s2_116180, NM(1516), SITE(189928)); ({ const Value t282983[] = {Value(function(w20910, "", 1, {}, 2))}; invoke(t282982, NM(73), SITE(189929), t282983, uint32_t(1)); }); })) ? ({ const Value t282977[] = {element(({ const Value t282980 = ({ const Value t282978 = get(s2_116180, NM(1516), SITE(189925)); ({ const Value t282979[] = {Value(function(w20911, "", 1, {}, 2))}; invoke(t282978, NM(70), SITE(189926), t282979, uint32_t(1)); }); }); ({ const Value t282981[] = {Value(function(w20912, "", 2, {}, 2))}; invoke(t282980, NM(78), SITE(189927), t282981, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5975, undefined, t282977, uint32_t(1)); }) : Value(0.0)), TX(16497), (truthy(({ const Value t282984 = get(s2_116180, NM(1516), SITE(189930)); ({ const Value t282985[] = {Value(function(w20913, "", 1, {}, 2))}; invoke(t282984, NM(73), SITE(189931), t282985, uint32_t(1)); }); })) ? TX(2) : TX(3923))})}; call(G.ch_5995, undefined, t282976, uint32_t(3)); }), ({ const Value t282986[] = {TX(16498), listed({TX(4372), TX(579)}), made(SHAPE(855), {Value(G.SOUTH3_5800), glue({TX(16499), Value(Jround((num(get(({ const Value t282987[] = {s2_116180}; call(G.southern_5976, undefined, t282987, uint32_t(1)); }), NM(124), SITE(189932))) * 100.0))), TX(16500), ({ const Value t282988[] = {get(({ const Value t282989[] = {s2_116180}; call(G.southern_5976, undefined, t282989, uint32_t(1)); }), NM(1085), SITE(189933))}; call(G.money_5738, undefined, t282988, uint32_t(1)); }), TX(16501)}), (truthy(({ const Value t282990 = get(s2_116180, NM(1516), SITE(189934)); ({ const Value t282991[] = {Value(function(w20914, "", 1, {}, 2))}; invoke(t282990, NM(73), SITE(189935), t282991, uint32_t(1)); }); })) ? TX(2) : TX(3926))})}; call(G.ch_5995, undefined, t282986, uint32_t(3)); })})})})});
}
// leave 176753
Value w21042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_116377 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t283911 = get(self, NM(3871), SITE(190937)); needObject(t283911); Value S44_116437 = get(t283911, NM(857), SITE(190938)); Value host5_116438 = get(t283911, NM(2428), SITE(190939)); Value r4_116439 = get(S44_116437, NM(654), SITE(190940)); Value t_116440 = get(host5_116438, NM(219), SITE(190941));
if (truthy(({ const bool t283912 = !truthy(r4_116439); t283912 ? Value(t283912) : get(r4_116439, NM(143), SITE(190942)); }))) {
return undefined;
}
if (truthy(get(r4_116439, NM(762), SITE(190943)))) {
{
Value q2_116441 = ({ const Value t283913 = self; ({ const Value t283914[] = {r4_116439, t_116440}; invoke(t283913, NM(4363), SITE(190944), t283914, uint32_t(2)); }); });
(void)({ const bool t283915 = true; set(r4_116439, NM(143), Value(t283915), SITE(190945)); t283915; });
if (truthy(q2_116441)) {
(void)({ const Value t283916 = self; ({ const Value t283917[] = {r4_116439, q2_116441}; invoke(t283916, NM(674), SITE(190946), t283917, uint32_t(2)); }); });
}
(void)({ const Value t283918 = get(self, NM(3871), SITE(190947)); invoke(t283918, NM(4365), SITE(190948), nullptr, uint32_t(0)); });
return ({ const Value t283919 = self; invoke(t283919, NM(40), SITE(190949), nullptr, uint32_t(0)); });
}
}
if (truthy(get(r4_116439, NM(670), SITE(190950)))) {
{
(void)({ const Value t283920 = self; ({ const Value t283921[] = {r4_116439, t_116440}; invoke(t283920, NM(1973), SITE(190951), t283921, uint32_t(2)); }); });
Value km_116442 = ({ const Value t283922 = self; ({ const Value t283923[] = {r4_116439}; invoke(t283922, NM(57), SITE(190952), t283923, uint32_t(1)); }); });
if (truthy(({ const bool t283930 = ((less(km_116442, Value(0.3), 1) || less(get(r4_116439, NM(2321), SITE(190953)), Value(0.2), 1)) || (({ Value t283924 = get(r4_116439, NM(4366), SITE(190954)); !equal(t283924, ({ 0.0; undefined; })); }) && ({ Value t283925 = get(t_116440, NM(2001), SITE(190955)); less(t283925, Value((num(get(get(r4_116439, NM(1146), SITE(190956)), NM(2001), SITE(190957))) - 1.0)), 0); }))); t283930 ? Value(t283930) : ({ const Value t283929 = ({ const Value t283928 = ({ const Value t283926[] = {get(get(r4_116439, NM(1146), SITE(190958)), NM(532), SITE(190959))}; call(G.doomOf_133, undefined, t283926, uint32_t(1)); }); !truthy(t283928) ? t283928 : ({ const Value t283927[] = {get(get(self, NM(3871), SITE(190960)), NM(857), SITE(190961)), r4_116439}; call(G.settled_6016, undefined, t283927, uint32_t(2)); }); }); !truthy(t283929) ? t283929 : Value(less(get(t_116440, NM(2008), SITE(190962)), Value(0.0), 2)); }); }))) {
(void)({ const Value t283931 = self; ({ const Value t283932[] = {r4_116439, made(SHAPE(2918), {km_116442, get(r4_116439, NM(2321), SITE(190963)), get(r4_116439, NM(2263), SITE(190964)), get(r4_116439, NM(4366), SITE(190965)), Value((truthy(get(r4_116439, NM(126), SITE(190968))) ? ({ Value t283933 = get(r4_116439, NM(203), SITE(190966)); (num(t283933) / num(get(r4_116439, NM(126), SITE(190967)))); }) : 0.0)), get(t_116440, NM(2001), SITE(190969)), get(t_116440, NM(2008), SITE(190970)), get(t_116440, NM(1845), SITE(190971)), Value((less(get(t_116440, NM(2154), SITE(190972)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116440, NM(2260), SITE(190973)), Value(0.0), 1)), ({ Arr* t283934 = array(1); spread(t283934, get(r4_116439, NM(2138), SITE(190974))); Value{t283934}; }), get(self, NM(104), SITE(190975))})}; invoke(t283931, NM(674), SITE(190976), t283932, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t283938 = !truthy(get(r4_116439, NM(2251), SITE(190977))); !t283938 ? Value(t283938) : ({ const bool t283937 = less(get(t_116440, NM(1913), SITE(190978)), Value(1.0), 3); t283937 ? Value(t283937) : ({ const Value t283935 = self; ({ const Value t283936[] = {r4_116439, t_116440}; invoke(t283935, NM(159), SITE(190979), t283936, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t283939 = self; ({ const Value t283940[] = {r4_116439, ({ const Value t283941 = self; ({ const Value t283942[] = {t_116440}; invoke(t283941, NM(2087), SITE(190980), t283942, uint32_t(1)); }); })}; invoke(t283939, NM(674), SITE(190981), t283940, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t283947 = ({ const Value t283943 = get(r4_116439, NM(670), SITE(190982)); !truthy(t283943) ? t283943 : Value(!truthy(get(r4_116439, NM(2251), SITE(190983)))); }); !truthy(t283947) ? t283947 : ({ Value t283945; t283945 = ({ const Value t283946 = get(r4_116439, NM(147), SITE(190984)); if (t283946.none()) goto L283944; get(t283946, NM(1628), SITE(190985)); }); L283944: t283945; }); }))) {
(void)({ const Value t283948 = (truthy(get(get(r4_116439, NM(147), SITE(190986)), NM(104), SITE(190987))) ? TX(16718) : TX(16719)); set(_Runs_116377->v, NM(1642), t283948, SITE(190988)); t283948; });
}
(void)({ const bool t283949 = true; set(r4_116439, NM(143), Value(t283949), SITE(190989)); t283949; });
(void)({ const Value t283950 = self; invoke(t283950, NM(40), SITE(190990), nullptr, uint32_t(0)); });
return undefined;
}
// function 177012
Value w21078(const Call& c) { (void)c;   const Value S44_116559 = c.fn->held_()[0]; const Value broke_116557 = c.fn->held_()[1];   
return ({ const Value t284340 = ({ Value t284338; t284338 = ({ const Value t284339 = get(S44_116559, NM(654), SITE(191523)); if (t284339.none()) goto L284337; get(t284339, NM(2194), SITE(191524)); }); L284337: t284338; }); !truthy(t284340) ? t284340 : call(broke_116557, undefined, nullptr, uint32_t(0)); });
}
// function 177592
Value w21109(const Call& c) { (void)c;   const Value c2_116604 = c.fn->held_()[0];  Value p_116605 = c[0]; 
return ({ const Value t284433 = p_116605; ({ const Value t284434[] = {Value(0.19), Value(0.19), Value(function(w21110, "", 1, {c2_116604}, 2))}; invoke(t284433, NM(638), SITE(191617), t284434, uint32_t(3)); }); });
}
// function 177612
Value w21119(const Call& c) { (void)c;     Value c2_116619 = c[0]; 
return ({ const Value t284463 = c2_116619; ({ const Value t284464[] = {TX(4092), Value(function(w21120, "", 1, {c2_116619}, 2))}; invoke(t284463, NM(2445), SITE(191647), t284464, uint32_t(2)); }); });
}
// parked 178876
Value w21287(const Call& c) { (void)c;     Value p_117014 = c[0]; Value V5_117015 = c[1]; Value P15_117016 = c[2]; 
return ({ const Value t285470 = p_117014; ({ const Value t285471[] = {({ const Value t285472 = V5_117015; ({ const Value t285473[] = {get(P15_117016, NM(186), SITE(192496))}; invoke(t285472, NM(481), SITE(192497), t285473, uint32_t(1)); }); }), Value(({ Value t285474 = get(V5_117015, NM(8), SITE(192498)); (num(t285474) - (0.32 * num(get(V5_117015, NM(152), SITE(192499))))); })), Value(function(w21288, "", 1, {P15_117016}, 2))}; invoke(t285470, NM(81), SITE(192500), t285471, uint32_t(3)); }); });
}
// S36 180035
Value w21494(const Call& c) { Globals& G = *now_; (void)c;     Value t_117450 = c[0]; Value a2_117451 = c[1]; Value b_117452 = c[2]; 
return ({ const Value t286557[] = {Value(({ double t286558 = (num(t_117450) - num(a2_117451)); (t286558 / (num(b_117452) - num(a2_117451))); }))}; call(G.ease21_6173, undefined, t286557, uint32_t(1)); });
}
// on6 180036
Value w21495(const Call& c) { (void)c;     Value t_117453 = c[0]; Value a2_117454 = c[1]; Value b_117455 = c[2]; 
return Value((less(t_117453, a2_117454, 3) && less(t_117453, b_117455, 0)));
}
// function 180146
Value w21511(const Call& c) { (void)c;   const Value p_117481 = c.fn->held_()[0];  Value q2_117487 = c[0]; Value n3_117488 = c[1]; 
(void)({ const Value t286704 = p_117481; ({ const Value t286705[] = {q2_117487, Value(0.14), Value((0.735 - (num(n3_117488) * 0.05))), Value(0.036), TX(4551), TX(13)}; invoke(t286704, NM(174), SITE(193471), t286705, uint32_t(6)); }); });
return undefined;
}
// function 181502
Value w21698(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_117984 = c.fn->held_()[0]; const Value t_117973 = c.fn->held_()[1];  Value p2_117985 = c[0]; 
(void)({ const Value t288205 = p2_117985; ({ const Value t288206[] = {Value(0.0), Value(0.0), r4_117984, TX(1915)}; invoke(t288205, NM(171), SITE(194440), t288206, uint32_t(4)); }); });
(void)({ const Value t288207 = p2_117985; ({ const Value t288208[] = {Value(0.0), Value(0.0), Value((num(r4_117984) * 0.55)), TX(4162)}; invoke(t288207, NM(171), SITE(194441), t288208, uint32_t(4)); }); });
(void)({ const Value t288209 = p2_117985; ({ const Value t288210[] = {Value(0.0), Value(0.0), Value((num(r4_117984) * 0.16)), TX(1915), Value(0.0)}; invoke(t288209, NM(171), SITE(194442), t288210, uint32_t(5)); }); });
{ double n3_117986 = 0.0;
for (; (n3_117986 < 12.0); (n3_117986 = (n3_117986 + 1.0))) {
(void)({ const Value t288212 = p2_117985; ({ const Value t288213[] = {listed({listed({Value(((std::cos(({ double t288215 = (({ double t288214 = n3_117986; (t288214 * num(G.TAU76_6222)); }) / 12.0); (t288215 + (num(t_117973) * 0.5)); })) * num(r4_117984)) * 0.78)), Value(((std::sin(({ double t288217 = (({ double t288216 = n3_117986; (t288216 * num(G.TAU76_6222)); }) / 12.0); (t288217 + (num(t_117973) * 0.5)); })) * num(r4_117984)) * 0.78))}), listed({Value((std::cos((({ double t288219 = (({ double t288218 = n3_117986; (t288218 * num(G.TAU76_6222)); }) / 12.0); (t288219 + (num(t_117973) * 0.5)); }) + 0.12)) * num(r4_117984))), Value((std::sin((({ double t288221 = (({ double t288220 = n3_117986; (t288220 * num(G.TAU76_6222)); }) / 12.0); (t288221 + (num(t_117973) * 0.5)); }) + 0.12)) * num(r4_117984)))})}), TX(5720), Value(0.05)}; invoke(t288212, NM(117), SITE(194443), t288213, uint32_t(3)); }); });
} }
return undefined;
}
// play 181549
Value w21725(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118048 = c.fn->held_()[0];  Value c2_118049 = c[0]; 
return ({ const Value t288340 = made(SHAPE(1050), {G.seizes_8399, G.folds2_8400, G.cooks_8403, G.leaves4_8405}); const Value t288341 = element(t288340, get(d_118048, NM(152), SITE(194514))); ({ const Value t288342[] = {c2_118049, d_118048}; call(t288341, t288340, t288342, uint32_t(2)); }); });
}
// function 181731
Value w21748(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118093 = c[0]; 
(void)({ const Value t288425 = p3_118093; ({ const Value t288426[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1843), Value(0.016)}; invoke(t288425, NM(117), SITE(194566), t288426, uint32_t(3)); }); });
(void)({ const Value t288427 = p3_118093; ({ const Value t288428[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1866), Value(0.009)}; invoke(t288427, NM(117), SITE(194567), t288428, uint32_t(3)); }); });
(void)({ const Value t288429 = p3_118093; ({ const Value t288430[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1866), Value(0.0)}; invoke(t288429, NM(61), SITE(194568), t288430, uint32_t(6)); }); });
(void)({ const Value t288431 = p3_118093; ({ const Value t288432[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(17103), G.INK14_6223, Value(0.012)}; invoke(t288431, NM(61), SITE(194569), t288432, uint32_t(7)); }); });
(void)({ const Value t288433 = p3_118093; ({ const Value t288434[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6282)}; invoke(t288433, NM(174), SITE(194570), t288434, uint32_t(5)); }); });
return undefined;
}
// function 184406
Value w22050(const Call& c) { (void)c;   Box* X_118892 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_118893 = c.fn->held_()[1];  Value q2_118896 = c[0]; 
double dx_118897 = ({ double t290693 = ({ Value t290690 = get(q2_118896, NM(7), SITE(196571)); (num(t290690) - num(X_118892->v)); }); Jmax(Jmax(t290693, 0.0), ({ double t290692 = ({ Value t290691 = X_118892->v; (num(t290691) - num(get(q2_118896, NM(7), SITE(196572)))); }); (t290692 - num(get(q2_118896, NM(4), SITE(196573)))); })); }); double dy_118898 = ({ double t290695 = (num(get(q2_118896, NM(8), SITE(196574))) - num(Y_118893)); Jmax(Jmax(t290695, 0.0), ({ double t290694 = (num(Y_118893) - num(get(q2_118896, NM(8), SITE(196575)))); (t290694 - num(get(q2_118896, NM(140), SITE(196576)))); })); });
return listed({Value(((Jhypot(dx_118897, dy_118898) * 40.0) + std::sqrt(({ Value t290696 = get(q2_118896, NM(4), SITE(196577)); (num(t290696) * num(get(q2_118896, NM(140), SITE(196578)))); })))), q2_118896, Value(Jhypot(dx_118897, dy_118898))});
}
// play 185470
Value w22240(const Call& c) { (void)c;   const Value d_119436 = c.fn->held_()[0];  Value c2_119438 = c[0]; 
return f6723(c2_119438, d_119436);
}
// tyre4 185758
Value f22293(double a2_119581, double r4_119582, double n3_119583, Value p_119576, Value cream_119579, Value red_119578, Value o_119577) { Globals& G = *now_; 
(void)({ const Value t292515 = p_119576; ({ const Value t292516[] = {Value(a2_119581), Value(r4_119582), Value(r4_119582), TX(6076)}; invoke(t292515, NM(171), SITE(198212), t292516, uint32_t(4)); }); });
(void)({ const Value t292517 = p_119576; ({ const Value t292518[] = {Value(a2_119581), Value(r4_119582), Value((r4_119582 * 0.62)), cream_119579}; invoke(t292517, NM(171), SITE(198213), t292518, uint32_t(4)); }); });
(void)({ const Value t292519 = p_119576; ({ const Value t292520[] = {Value(a2_119581), Value(r4_119582), Value((r4_119582 * 0.5)), TX(17423), Value(0.0)}; invoke(t292519, NM(171), SITE(198214), t292520, uint32_t(5)); }); });
(void)({ const Value t292521 = p_119576; ({ const Value t292522[] = {Value(a2_119581), Value(r4_119582), Value((r4_119582 * 0.2)), red_119578}; invoke(t292521, NM(171), SITE(198215), t292522, uint32_t(4)); }); });
if (!truthy(get(o_119577, NM(424), SITE(198216)))) {
{ double i_119584 = 0.0;
for (; (i_119584 < n3_119583); (i_119584 = (i_119584 + 1.0))) {
{
double e_119585 = ({ double t292524 = (i_119584 / n3_119583); (t292524 * num(G.TAU83_6419)); });
(void)({ const Value t292525 = p_119576; ({ const Value t292526[] = {listed({listed({Value((a2_119581 + ((std::cos(e_119585) * r4_119582) * 0.84))), Value((r4_119582 + ((std::sin(e_119585) * r4_119582) * 0.84)))}), listed({Value((a2_119581 + ((std::cos((e_119585 + 0.12)) * r4_119582) * 0.99))), Value((r4_119582 + ((std::sin((e_119585 + 0.12)) * r4_119582) * 0.99)))})}), TX(17424), Value((r4_119582 * 0.07))}; invoke(t292525, NM(117), SITE(198217), t292526, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// inked 186431
Value w22378(const Call& c) { (void)c;     Value p_119967 = c[0]; Value L5_119968 = c[1]; Value u_119969 = c[2]; Value col_119970 = c[3]; Value w_119971 = c[4]; 
double all6_119972 = 0.0; Box* was_119973 = box(null);
Value len3_119974 = Value(array());
for (Walk t293496(L5_119968); t293496.next();) { Value q2_119977 = t293496.now();
{
double d_119978 = (truthy(({ const Value t293500 = q2_119977; !truthy(t293500) ? t293500 : was_119973->v; })) ? ({ double t293499 = ({ Value t293497 = element(q2_119977, 0.0); (num(t293497) - num(element(was_119973->v, 0.0))); }); Jhypot(t293499, ({ Value t293498 = element(q2_119977, 1.0); (num(t293498) - num(element(was_119973->v, 1.0))); })); }) : 0.0);
(void)({ const Value t293501 = len3_119974; ({ const Value t293502[] = {Value(d_119978)}; invoke(t293501, NM(2), SITE(198743), t293502, uint32_t(1)); }); });
(void)(all6_119972 = (all6_119972 + d_119978));
(void)(was_119973->v = ({ const Value t293503 = q2_119977; truthy(t293503) ? t293503 : null; }));
}
}
Box* left_119975 = box(Value((all6_119972 * num(u_119969)))); Box* tip2_119976 = box(element(L5_119968, 0.0));
(void)(was_119973->v = null);
(void)({ const Value t293504 = get(p_119967, NM(7), SITE(198744)); invoke(t293504, NM(119), SITE(198745), nullptr, uint32_t(0)); });
(void)({ const Value t293505 = L5_119968; ({ const Value t293506[] = {Value(function(w22379, "", 2, {Value(reinterpret_cast<uint64_t>(was_119973), 0), Value(reinterpret_cast<uint64_t>(left_119975), 0), p_119967, len3_119974, Value(reinterpret_cast<uint64_t>(tip2_119976), 0)}, 2))}; invoke(t293505, NM(21), SITE(198746), t293506, uint32_t(1)); }); });
(void)({ const Value t293507 = col_119970; set(get(p_119967, NM(7), SITE(198747)), NM(289), t293507, SITE(198748)); t293507; });
(void)({ Value t293509 = get(p_119967, NM(7), SITE(198750)); ({ const double t293508 = Jmax(num(w_119971), (0.8 / num(get(p_119967, NM(152), SITE(198749))))); set(t293509, NM(290), Value(t293508), SITE(198751)); t293508; }); });
(void)({ Value t293512 = get(p_119967, NM(7), SITE(198754)); ({ const Value t293511 = ({ const Value t293510 = TX(225); set(get(p_119967, NM(7), SITE(198752)), NM(325), t293510, SITE(198753)); t293510; }); set(t293512, NM(303), t293511, SITE(198755)); t293511; }); });
if (less(u_119969, Value(0.0), 1)) {
(void)({ const Value t293513 = get(p_119967, NM(7), SITE(198756)); invoke(t293513, NM(291), SITE(198757), nullptr, uint32_t(0)); });
}
return tip2_119976->v;
}
// function 187685
Value w22533(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120622 = c.fn->held_()[0];  Value p3_120624 = c[0]; 
(void)({ const Value t295285 = p3_120624; ({ const Value t295286[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t295287 = p3_120624; ({ const Value t295288[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17749)}), listed({Value(0.36), TX(17750)}), listed({Value(0.37), TX(17751)}), listed({Value(1.0), TX(17752)})}; invoke(t295287, NM(127), SITE(200280), t295288, uint32_t(8)); }); }), Value(0.0)}; invoke(t295285, NM(61), SITE(200281), t295286, uint32_t(6)); }); });
(void)({ const Value t295289 = p3_120624; ({ const Value t295290[] = {Value(0.045), Value(0.062), Value(0.02), TX(17753), Value(0.0)}; invoke(t295289, NM(171), SITE(200282), t295290, uint32_t(5)); }); });
(void)({ const Value t295291 = p3_120624; ({ const Value t295292[] = {Value(0.062), Value(0.058), Value(0.017), TX(17754), Value(0.0)}; invoke(t295291, NM(171), SITE(200283), t295292, uint32_t(5)); }); });
(void)({ const Value t295293 = p3_120624; ({ const Value t295294[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17755), Value(0.0)}; invoke(t295293, NM(171), SITE(200284), t295294, uint32_t(5)); }); });
(void)({ const Value t295295 = p3_120624; ({ const Value t295296[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17756), Value(0.0)}; invoke(t295295, NM(61), SITE(200285), t295296, uint32_t(6)); }); });
if (truthy(q2_120622)) {
{
double s2_120625 = 0.031; double big4_120626 = 60.0; Value c2_120627 = ({ const Value t295297 = global(NM(5), SITE(200286)); ({ const Value t295298[] = {TX(19)}; invoke(t295297, NM(41), SITE(200287), t295298, uint32_t(1)); }); });
(void)({ const double t295299 = (5.4 * big4_120626); set(c2_120627, NM(29), Value(t295299), SITE(200288)); t295299; });
(void)({ const double t295300 = (2.6 * big4_120626); set(c2_120627, NM(42), Value(t295300), SITE(200289)); t295300; });
Value o_120628 = ({ const Value t295301[] = {({ const Value t295302 = c2_120627; ({ const Value t295303[] = {TX(20)}; invoke(t295302, NM(43), SITE(200290), t295303, uint32_t(1)); }); }), Value(big4_120626)}; construct(G.Pen6_6500, t295301, uint32_t(2)); });
{ try {
(void)({ const Value t295305 = o_120628; ({ const Value t295306[] = {Value((num(get(c2_120627, NM(29), SITE(200291))) * 0.1)), Value((num(get(c2_120627, NM(42), SITE(200292))) * 0.86)), Value(function(w22534, "", 1, {q2_120622}, 2))}; invoke(t295305, NM(81), SITE(200293), t295306, uint32_t(3)); }); });
(void)({ const Value t295307 = get(p3_120624, NM(7), SITE(200294)); ({ const Value t295308[] = {get(get(p3_120624, NM(7), SITE(200295)), NM(1626), SITE(200296)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t295307, NM(47), SITE(200297), t295308, uint32_t(5)); }); });
}
 catch (Thrown& t295304) { (void)t295304; 
} }
(void)({ const Value t295309 = get(p3_120624, NM(7), SITE(200298)); invoke(t295309, NM(35), SITE(200299), nullptr, uint32_t(0)); });
(void)({ const Value t295310 = get(p3_120624, NM(7), SITE(200300)); ({ const Value t295311[] = {Value(1.0), Value((-1.0))}; invoke(t295310, NM(188), SITE(200301), t295311, uint32_t(2)); }); });
(void)({ const Value t295312 = get(p3_120624, NM(7), SITE(200302)); ({ const Value t295313[] = {c2_120627, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_120625)))), Value((5.4 * s2_120625)), Value((2.6 * s2_120625))}; invoke(t295312, NM(47), SITE(200303), t295313, uint32_t(5)); }); });
(void)({ const Value t295314 = get(p3_120624, NM(7), SITE(200304)); invoke(t295314, NM(40), SITE(200305), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cup 188180
Value w22599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120919 = c[0]; Value a2_120920 = c[1]; Value b_120921 = c[2]; Value lit8_120922 = c[3]; 
(void)({ const Value t296022 = p_120919; ({ const Value t296023[] = {a2_120920, b_120921, Value(function(w22600, "", 1, {b_120921, lit8_120922, self}, 2))}; invoke(t296022, NM(638), SITE(200778), t296023, uint32_t(3)); }); });
return undefined;
}
// steam3 188263
Value w22611(const Call& c) { Globals& G = *now_; (void)c;     Value p_120989 = c[0]; Value t_120990 = c[1]; Value a2_120991 = c[2]; Value y_120992 = c[3]; Value t296107 = c[4]; if (t296107.undef()) t296107 = Value(3.0); Value n3_120993 = t296107; 
return ({ const Value t296108[] = {p_120989, t_120990, a2_120991, y_120992, n3_120993, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_6566, undefined, t296108, uint32_t(12)); });
}
// function 188267
Value w22614(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121002 = c.fn->held_()[0];  Value p2_121003 = c[0]; 
return ({ const Value t296115[] = {p2_121003, made(SHAPE(1035), {c2_121002})}; call(G.mug_2463, undefined, t296115, uint32_t(2)); });
}
// before 188953
Value w22717(const Call& c) { (void)c;     Value q2_121327 = c[0]; 
return made(SHAPE(3090), {Value(10.2), Value(9.0), listed({TX(3336), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4705), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4710), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(11918), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22718, "live", 2, {q2_121327}, 2))});
}
// function 189087
Value w22737(const Call& c) { Globals& G = *now_; (void)c;   Box* i_121384 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_121385 = c[0]; 
return ({ const Value t297152[] = {p3_121385, Value((0.2 + (0.035 * num(i_121384->v))))}; call(G.spanner_2461, undefined, t297152, uint32_t(2)); });
}
// live 189172
Value w22756(const Call& c) { Globals& G = *now_; (void)c;     Value p_121416 = c[0]; Value t_121417 = c[1]; 
(void)({ const Value t297267 = p_121416; ({ const Value t297268[] = {Value(4.35), Value(0.0), Value(function(w22757, "", 1, {}, 2))}; invoke(t297267, NM(638), SITE(201276), t297268, uint32_t(3)); }); });
(void)({ const Value t297269[] = {p_121416, Value(1.3), TX(3637), made(SHAPE(3118), {TX(17991), Value(1.0), TX(4378), t_121417, made(SHAPE(1716), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6559, undefined, t297269, uint32_t(4)); });
(void)({ const Value t297270 = p_121416; ({ const Value t297271[] = {Value(2.0), Value(0.0), Value(function(w22759, "", 1, {}, 2))}; invoke(t297270, NM(638), SITE(201277), t297271, uint32_t(3)); }); });
Value w_121418 = ({ const Value t297272[] = {t_121417, Value(4.2), Value(4.6)}; call(G.st5_6506, undefined, t297272, uint32_t(3)); });
(void)({ const Value t297273[] = {p_121416, Value(3.35), TX(17992), ({ Obj* t297274 = object(2); t297274->put(NM(174), t_121417); copyInto(t297274, (less(t_121417, Value(4.2), 0) ? made(SHAPE(1041), {made(SHAPE(1705), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t297275[] = {Value((num(t_121417) * 2.0))}; call(G.sin10_6554, undefined, t297275, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_121417, Value(7.0), 0) ? made(SHAPE(1041), {made(SHAPE(1705), {listed({({ const Value t297276[] = {Value(0.36), Value(0.05), w_121418}; call(G.mix37_6551, undefined, t297276, uint32_t(3)); }), ({ const Value t297277[] = {Value(0.12), Value(0.22), w_121418}; call(G.mix37_6551, undefined, t297277, uint32_t(3)); })}), listed({({ const Value t297278[] = {Value(0.34), Value((-0.04)), w_121418}; call(G.mix37_6551, undefined, t297278, uint32_t(3)); }), ({ const Value t297279[] = {Value((-0.06)), Value(0.22), w_121418}; call(G.mix37_6551, undefined, t297279, uint32_t(3)); })}), Value((0.06 + ({ double t297281 = (0.12 * num(({ const Value t297280[] = {Value((num(t_121417) * 5.0))}; call(G.sin10_6554, undefined, t297280, uint32_t(1)); }))); (t297281 * (less(t_121417, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1041), {made(SHAPE(161), {listed({({ const Value t297282[] = {Value(0.05), Value(0.42), ({ const Value t297283[] = {t_121417, Value(7.0), Value(7.5)}; call(G.st5_6506, undefined, t297283, uint32_t(3)); })}; call(G.mix37_6551, undefined, t297282, uint32_t(3)); }), ({ const Value t297284[] = {Value(0.22), Value((-0.05)), ({ const Value t297285[] = {t_121417, Value(7.0), Value(7.5)}; call(G.st5_6506, undefined, t297285, uint32_t(3)); })}; call(G.mix37_6551, undefined, t297284, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t297274}; })}; call(G.man2_6559, undefined, t297273, uint32_t(4)); });
(void)({ const Value t297286 = p_121416; ({ const Value t297287[] = {Value(8.3), Value(0.0), Value(function(w22760, "", 1, {t_121417}, 2))}; invoke(t297286, NM(638), SITE(201278), t297287, uint32_t(3)); }); });
(void)({ const Value t297288[] = {p_121416, Value(9.35), TX(1171), made(SHAPE(3098), {t_121417, Value((-1.0)), (less(t_121417, Value(3.6), 0) ? TX(1212) : TX(1240))})}; call(G.man2_6559, undefined, t297288, uint32_t(4)); });
for (Walk t297289(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t297289.next();) { const Value t297290 = listOf(t297289.now()); Value a2_121426 = element(t297290, 0.0); Value k_121427 = element(t297290, 1.0);
{
double u_121428 = ((num(t_121417) - num(a2_121426)) / 2.8);
if (((u_121428 > 0.0) && (u_121428 < 1.0))) {
(void)({ const Value t297291[] = {p_121416, Value(7.8), Value(0.24), Value(function(w22761, "", 2, {Value(u_121428), k_121427}, 2))}; call(G.px2_6431, undefined, t297291, uint32_t(4)); });
}
}
}
return undefined;
}
// function 189183
Value w22759(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121422 = c[0]; 
(void)({ const Value t297305 = p2_121422; ({ const Value t297306[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t297305, NM(239), SITE(201285), t297306, uint32_t(3)); }); });
for (Walk t297307(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t297307.next();) { const Value t297308 = listOf(t297307.now()); Value a2_121423 = element(t297308, 0.0); Value b_121424 = element(t297308, 1.0);
(void)({ const Value t297309 = p2_121422; ({ const Value t297310[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_121423, b_121424})}), TX(1842), Value(0.03)}; invoke(t297309, NM(496), SITE(201286), t297310, uint32_t(3)); }); });
}
(void)({ const Value t297311 = p2_121422; ({ const Value t297312[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4786), G.INK21_6549, Value(0.02)}; invoke(t297311, NM(61), SITE(201287), t297312, uint32_t(7)); }); });
(void)({ const Value t297313 = p2_121422; ({ const Value t297314[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1841)}; invoke(t297313, NM(171), SITE(201288), t297314, uint32_t(4)); }); });
(void)({ const Value t297315 = p2_121422; ({ const Value t297316[] = {Value(0.12), Value(1.58), Value(0.11), TX(1841)}; invoke(t297315, NM(171), SITE(201289), t297316, uint32_t(4)); }); });
(void)({ const Value t297317 = p2_121422; ({ const Value t297318[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1902), Value(0.0)}; invoke(t297317, NM(171), SITE(201290), t297318, uint32_t(5)); }); });
(void)({ const Value t297319 = p2_121422; ({ const Value t297320[] = {Value(0.12), Value(1.58), Value(0.03), TX(1902), Value(0.0)}; invoke(t297319, NM(171), SITE(201291), t297320, uint32_t(5)); }); });
(void)({ const Value t297321 = p2_121422; ({ const Value t297322[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5932)}; invoke(t297321, NM(61), SITE(201292), t297322, uint32_t(5)); }); });
(void)({ const Value t297323 = p2_121422; ({ const Value t297324[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5539)}; invoke(t297323, NM(61), SITE(201293), t297324, uint32_t(5)); }); });
return undefined;
}
// function 189258
Value w22768(const Call& c) { (void)c;     Value p2_121459 = c[0]; 
(void)({ const Value t297406 = p2_121459; ({ const Value t297407[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t297406, NM(239), SITE(201314), t297407, uint32_t(3)); }); });
for (Walk t297408(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t297408.next();) { Value a2_121460 = t297408.now();
(void)({ const Value t297409 = p2_121459; ({ const Value t297410[] = {Value((num(a2_121460) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18015)}; invoke(t297409, NM(61), SITE(201315), t297410, uint32_t(5)); }); });
}
(void)({ const Value t297411 = p2_121459; ({ const Value t297412[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17158)}; invoke(t297411, NM(61), SITE(201316), t297412, uint32_t(5)); }); });
(void)({ const Value t297413 = p2_121459; ({ const Value t297414[] = {Value(0.0), Value(0.13), Value(function(w22769, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t297413, NM(638), SITE(201317), t297414, uint32_t(5)); }); });
return undefined;
}
// constructor 189541
Value w22816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_121573 = c[0]; 
(void)({ const Value t297771[] = {app_121573, TX(18072), Value(array())}; superCall(self, c.fn, t297771, uint32_t(3), fresh); });
(void)({ const Value t297772 = get(self, NM(488), SITE(201456)); ({ const Value t297773[] = {TX(17595), TX(17792)}; invoke(t297772, NM(106), SITE(201457), t297773, uint32_t(2)); }); });
(void)({ const Value t297774 = self; invoke(t297774, NM(1973), SITE(201458), nullptr, uint32_t(0)); });
return self;
}
// ridge9 189912
Value f22843(double n3_121682, double hi_121683, Value c3_121684, double k_121685, Value y_121678, Value w_121677, Value p_121676) { Globals& G = *now_; 
Value l_121686 = listed({listed({Value((-0.2)), Value((num(y_121678) - 0.3))})});
{ double i_121687 = 0.0;
for (; (i_121687 <= n3_121682); (i_121687 = (i_121687 + 1.0))) {
(void)({ const Value t297957 = l_121686; ({ const Value t297958[] = {listed({Value((({ double t297959 = (i_121687 / n3_121682); (t297959 * num(add(w_121677, Value(0.4)))); }) - 0.2)), add(y_121678, Value((hi_121683 * (0.35 + (0.65 * num(({ const Value t297960[] = {Value(k_121685), Value(i_121687)}; call(G.hash_268, undefined, t297960, uint32_t(2)); })))))))})}; invoke(t297957, NM(2), SITE(201630), t297958, uint32_t(1)); }); });
} }
(void)({ const Value t297961 = l_121686; ({ const Value t297962[] = {listed({add(w_121677, Value(0.2)), Value((num(y_121678) - 0.3))})}; invoke(t297961, NM(2), SITE(201631), t297962, uint32_t(1)); }); });
(void)({ const Value t297963 = p_121676; ({ const Value t297964[] = {l_121686, c3_121684, Value(0.0)}; invoke(t297963, NM(124), SITE(201632), t297964, uint32_t(3)); }); });
return undefined;
}
// bunting 190010
Value w22860(const Call& c) { Globals& G = *now_; (void)c;     Value p_121770 = c[0]; Value x02_121771 = c[1]; Value y02_121772 = c[2]; Value x12_121773 = c[3]; Value y12_121774 = c[4]; Value sag_121775 = c[5]; Value t298123 = c[6]; if (t298123.undef()) t298123 = Value(0.0); Value t_121776 = t298123; 
double n3_121777 = Jround((std::fabs((num(x12_121773) - num(x02_121771))) / 0.34));
(void)({ const Value t298124 = p_121770; ({ const Value t298125[] = {({ const Value t298126 = global(NM(122), SITE(201701)); ({ const Value t298127[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w22862, "", 2, {x02_121771, x12_121773, y02_121772, y12_121774, sag_121775}, 2))}; invoke(t298126, NM(123), SITE(201702), t298127, uint32_t(2)); }); }), TX(18123), Value(0.012)}; invoke(t298124, NM(117), SITE(201703), t298125, uint32_t(3)); }); });
{ double i_121782 = 0.0;
for (; (i_121782 < n3_121777); (i_121782 = (i_121782 + 1.0))) {
{
const Value t298129 = listOf(f22861(((i_121782 + 0.5) / n3_121777), x02_121771, x12_121773, y02_121772, y12_121774, sag_121775)); Value a2_121783 = element(t298129, 0.0); Value b_121784 = element(t298129, 1.0); double w_121785 = (0.03 * num(({ const Value t298130[] = {Value(({ double t298131 = (num(t_121776) * 2.4); (t298131 + i_121782); }))}; call(G.sin12_6607, undefined, t298130, uint32_t(1)); })));
(void)({ const Value t298132 = p_121770; ({ const Value t298133[] = {listed({listed({Value((num(a2_121783) - 0.08)), b_121784}), listed({add(a2_121783, Value(0.08)), b_121784}), listed({add(a2_121783, Value(w_121785)), Value((num(b_121784) - 0.2))})}), ({ Value t298134 = listed({TX(799), TX(18124), TX(18125), TX(17830), TX(1943)}); element(t298134, Jmod(i_121782, 5.0)); }), G.INK22_6604, Value(0.006)}; invoke(t298132, NM(124), SITE(201704), t298133, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 190366
Value w22924(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121969 = c[0]; 
(void)({ const Value t298648 = p2_121969; ({ const Value t298649[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17422), G.INK22_6604, Value(0.002), Value(0.0015)}; invoke(t298648, NM(61), SITE(201970), t298649, uint32_t(8)); }); });
(void)({ const Value t298650[] = {p2_121969, TX(18213), Value(0.02), Value(0.155), Value(0.016), TX(18194)}; call(G.hand5_6648, undefined, t298650, uint32_t(6)); });
{ double i_121970 = 0.0;
for (; (i_121970 < 5.0); (i_121970 = (i_121970 + 1.0))) {
(void)({ const Value t298652 = p2_121969; ({ const Value t298653[] = {Value(0.02), Value((0.125 - (i_121970 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t298654[] = {Value(i_121970), Value(1.0)}; call(G.hash_268, undefined, t298654, uint32_t(2)); }))))), Value(0.003), TX(18214), Value(0.0)}; invoke(t298652, NM(61), SITE(201971), t298653, uint32_t(6)); }); });
} }
(void)({ const Value t298655[] = {p2_121969, Value(0.15), Value(0.178), TX(17830)}; call(G.magnet_6649, undefined, t298655, uint32_t(4)); });
return undefined;
}
// over 190531
Value w22954(const Call& c) { (void)c;     Value p_122034 = c[0]; 
return ({ const Value t298889 = p_122034; ({ const Value t298890[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t298889, NM(470), SITE(202067), t298890, uint32_t(5)); }); });
}
// live 190566
Value w22961(const Call& c) { (void)c;     Value p_122044 = c[0]; Value t_122045 = c[1]; Value q2_122046 = c[2]; 
(void)({ const Value t298940 = q2_122046; ({ const Value t298941[] = {p_122044, t_122045, TX(3052), Value(1.75), made(SHAPE(636), {TX(636)})}; invoke(t298940, NM(2205), SITE(202087), t298941, uint32_t(5)); }); });
(void)({ const Value t298942 = q2_122046; ({ const Value t298943[] = {p_122044, t_122045, TX(3161), Value(3.35), made(SHAPE(1574), {Value((-1.0)), TX(1399)})}; invoke(t298942, NM(2205), SITE(202088), t298943, uint32_t(5)); }); });
return undefined;
}
// back 190966
Value w23030(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122205 = c.fn->held_()[0];  Value p_122206 = c[0]; Value w_122207 = c[1]; Value h4_122208 = c[2]; 
(void)({ const Value t299467[] = {p_122206, w_122207, h4_122208, made(SHAPE(3177), {listed({TX(18363), TX(18364)}), listed({TX(18365), TX(18366)}), TX(18367), TX(18368), TX(18369)})}; call(G.strip3_6641, undefined, t299467, uint32_t(4)); });
(void)({ const Value t299468[] = {p_122206, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3131), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6624, undefined, t299468, uint32_t(5)); });
for (Walk t299469(listed({Value(4.4), Value(6.6)})); t299469.next();) { Value a2_122209 = t299469.now();
(void)({ const Value t299470[] = {p_122206, a2_122209, Value(0.4), Value(2.5)}; call(G.lamppost_6622, undefined, t299470, uint32_t(4)); });
}
if (equal(e_122205, TX(3240))) {
{
(void)({ const Value t299471 = p_122206; ({ const Value t299472[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1842)}; invoke(t299471, NM(61), SITE(202305), t299472, uint32_t(5)); }); });
(void)({ const Value t299473 = p_122206; ({ const Value t299474[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(12176)}; invoke(t299473, NM(61), SITE(202306), t299474, uint32_t(5)); }); });
(void)({ const Value t299475 = p_122206; ({ const Value t299476[] = {TX(18370), Value(7.1), Value(0.89), Value(0.07), TX(17858)}; invoke(t299475, NM(174), SITE(202307), t299476, uint32_t(5)); }); });
}
}
return undefined;
}
// since 191184
Value w23054(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122275 = c[0]; Value t_122276 = c[1]; Value t299686 = c[2]; if (t299686.undef()) t299686 = Value(0.0); Value a2_122277 = t299686; Value t299687 = c[3]; if (t299687.undef()) t299687 = Value(1.0); Value b_122278 = t299687; 
return (truthy(({ const Value t299689 = get(q2_122275, NM(757), SITE(202398)); truthy(t299689) ? t299689 : get(q2_122275, NM(778), SITE(202399)); })) ? Value(1.0) : ({ const Value t299688[] = {t_122276, a2_122277, add(a2_122277, b_122278)}; call(G.st5_6506, undefined, t299688, uint32_t(3)); }));
}
// MUG 191249
Value w23069(const Call& c) { (void)c;     Value p_122334 = c[0]; Value a2_122335 = c[1]; Value b_122336 = c[2]; Value c2_122337 = c[3]; Value t299801 = c[4]; if (t299801.undef()) t299801 = Value(1.0); Value s2_122338 = t299801; 
return ({ const Value t299802 = p_122334; ({ const Value t299803[] = {a2_122335, b_122336, Value(function(w23070, "", 1, {c2_122337}, 2)), Value(0.0), s2_122338}; invoke(t299802, NM(638), SITE(202460), t299803, uint32_t(5)); }); });
}
// function 191458
Value w23119(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122489 = c[0]; 
(void)({ const Value t300180 = p2_122489; ({ const Value t300181[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(18146), G.INK22_6604, Value(0.003), Value(0.002)}; invoke(t300180, NM(61), SITE(202633), t300181, uint32_t(8)); }); });
(void)({ const Value t300182 = p2_122489; ({ const Value t300183[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t300184 = p2_122489; ({ const Value t300185[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18487)}), listed({Value(0.45), TX(18488)}), listed({Value(0.46), TX(18489)}), listed({Value(1.0), TX(1929)})}; invoke(t300184, NM(127), SITE(202634), t300185, uint32_t(8)); }); }), G.INK22_6604, Value(0.0), Value(0.001)}; invoke(t300182, NM(61), SITE(202635), t300183, uint32_t(8)); }); });
(void)({ const Value t300186 = p2_122489; ({ const Value t300187[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(18179), Value(0.0)}; invoke(t300186, NM(61), SITE(202636), t300187, uint32_t(6)); }); });
Value C7_122490 = listed({TX(17834), TX(18292), TX(18293), TX(18153), TX(18490), TX(4906)});
{ double r4_122491 = 0.0;
for (; (r4_122491 < 2.0); (r4_122491 = (r4_122491 + 1.0))) {
{ double i_122492 = 0.0;
for (; ({ double t300190 = i_122492; (t300190 < (8.0 - r4_122491)); }); (i_122492 = (i_122492 + 1.0))) {
{
double a2_122493 = ({ double t300191 = ((-0.165) + (i_122492 * 0.046)); (t300191 + (r4_122491 * 0.023)); }); double b_122494 = ((-0.01) - (r4_122491 * 0.055)); bool big4_122495 = ((r4_122491 == 0.0) && (i_122492 == 4.0)); double k_122496 = (big4_122495 ? 1.35 : 1.0);
(void)({ const Value t300192 = p2_122489; ({ const Value t300193[] = {glue({TX(89), Value((a2_122493 - (0.017 * k_122496))), TX(67), Value((b_122494 - 0.05)), TX(393), Value((a2_122493 - (0.018 * k_122496))), TX(67), Value((b_122494 + (0.008 * k_122496))), TX(67), Value(a2_122493), TX(67), Value((b_122494 + (0.01 * k_122496))), TX(393), Value((a2_122493 + (0.018 * k_122496))), TX(67), Value((b_122494 + (0.008 * k_122496))), TX(67), Value((a2_122493 + (0.017 * k_122496))), TX(67), Value((b_122494 - 0.05)), TX(4008)}), element(C7_122490, Jmod(({ double t300194 = (i_122492 * 5.0); (t300194 + (r4_122491 * 2.0)); }), 6.0)), G.INK22_6604, Value(0.0012)}; invoke(t300192, NM(473), SITE(202637), t300193, uint32_t(4)); }); });
(void)({ const Value t300195 = p2_122489; ({ const Value t300196[] = {Value(a2_122493), Value((b_122494 + (0.026 * k_122496))), Value((0.0145 * k_122496)), ({ Value t300198 = listed({TX(16965), TX(4144), TX(18009), TX(18491)}); element(t300198, Jmod(({ double t300197 = i_122492; (t300197 + r4_122491); }), 4.0)); }), G.INK22_6604, Value(0.0011)}; invoke(t300195, NM(171), SITE(202638), t300196, uint32_t(6)); }); });
(void)({ const Value t300199 = get(p2_122489, NM(7), SITE(202639)); invoke(t300199, NM(119), SITE(202640), nullptr, uint32_t(0)); });
(void)({ const Value t300200 = get(p2_122489, NM(7), SITE(202641)); ({ const Value t300201[] = {Value(a2_122493), Value((b_122494 + (0.029 * k_122496))), Value((0.0152 * k_122496)), Value(0.1), Value((M_PI - 0.1))}; invoke(t300200, NM(275), SITE(202642), t300201, uint32_t(5)); }); });
(void)({ Value t300205 = get(p2_122489, NM(7), SITE(202643)); ({ const Value t300204 = ({ Value t300203 = listed({TX(18492), TX(16967), TX(4625), TX(18493)}); element(t300203, Jmod(({ double t300202 = (i_122492 * 3.0); (t300202 + r4_122491); }), 4.0)); }); set(t300205, NM(27), t300204, SITE(202644)); t300204; }); });
(void)({ const Value t300206 = get(p2_122489, NM(7), SITE(202645)); invoke(t300206, NM(204), SITE(202646), nullptr, uint32_t(0)); });
for (Walk t300207(listed({Value((-0.005)), Value(0.005)})); t300207.next();) { Value e_122497 = t300207.now();
(void)({ const Value t300208 = p2_122489; ({ const Value t300209[] = {Value((a2_122493 + (num(e_122497) * k_122496))), Value((b_122494 + (0.025 * k_122496))), Value(0.0012), TX(4947), Value(0.0)}; invoke(t300208, NM(171), SITE(202647), t300209, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t300210 = p2_122489; ({ const Value t300211[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16965), G.INK22_6604, Value(0.0012)}; invoke(t300210, NM(171), SITE(202648), t300211, uint32_t(6)); }); });
(void)({ const Value t300212 = p2_122489; ({ const Value t300213[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18494), G.INK22_6604, Value(0.0012)}; invoke(t300212, NM(124), SITE(202649), t300213, uint32_t(4)); }); });
(void)({ const Value t300214 = p2_122489; ({ const Value t300215[] = {TX(18495), TX(4656), Value(0.0)}; invoke(t300214, NM(473), SITE(202650), t300215, uint32_t(3)); }); });
(void)({ const Value t300216 = p2_122489; ({ const Value t300217[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18496), Value(0.004)}; invoke(t300216, NM(117), SITE(202651), t300217, uint32_t(3)); }); });
(void)({ const Value t300218 = p2_122489; ({ const Value t300219[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(799), Value(0.004)}; invoke(t300218, NM(171), SITE(202652), t300219, uint32_t(6)); }); });
for (Walk t300220(listed({Value(0.0), Value(1.0), Value(2.0)})); t300220.next();) { Value g_122498 = t300220.now();
(void)({ const Value t300221 = p2_122489; ({ const Value t300222[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t300223[] = {g_122498}; call(G.cos11_6608, undefined, t300223, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t300224[] = {g_122498}; call(G.sin12_6607, undefined, t300224, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t300225[] = {g_122498}; call(G.cos11_6608, undefined, t300225, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t300226[] = {g_122498}; call(G.sin12_6607, undefined, t300226, uint32_t(1)); })))))})}), TX(18496), Value(0.0012)}; invoke(t300221, NM(117), SITE(202653), t300222, uint32_t(3)); }); });
}
(void)({ const Value t300227[] = {p2_122489, TX(18497), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18496)}; call(G.hand5_6648, undefined, t300227, uint32_t(6)); });
return undefined;
}
// choose 192104
Value w23254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122897 = c[0]; 
(void)({ const Value t301168 = k_122897; set(self, NM(1137), t301168, SITE(203144)); t301168; });
(void)({ const Value t301169 = get(self, NM(174), SITE(203145)); set(self, NM(4471), t301169, SITE(203146)); t301169; });
(void)({ const Value t301170 = null; set(self, NM(456), t301170, SITE(203147)); t301170; });
(void)({ const bool t301171 = true; set(self, NM(1398), Value(t301171), SITE(203148)); t301171; });
return undefined;
}
// tell 193443
Value w23500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_123621 = c[0]; 
Value g_123622 = f5912(was_123621, get(self, NM(103), SITE(204635)));
if (truthy(g_123622)) {
(void)({ Value t303125; t303125 = ({ const Value t303126 = get(self, NM(3871), SITE(204636)); const Value t303127 = get(t303126, NM(2356), SITE(204637)); if (t303127.none()) goto L303124; ({ const Value t303128[] = {g_123622}; call(t303127, t303126, t303128, uint32_t(1)); }); }); L303124: t303125; });
}
return undefined;
}
// function 194017
Value w23673(const Call& c) { (void)c;     Value c2_123999 = c[0]; 
return Value(equal(element(get(c2_123999, NM(1140), SITE(206167)), 0.0), TX(1079)));
}
// function 196192
Value w23976(const Call& c) { Globals& G = *now_; (void)c;     Value l_124406 = c[0]; Value n3_124407 = c[1]; 
return glue({TX(19408), n3_124407, TX(5155), (equal(n3_124407, get(G.S43_6792, NM(677), SITE(207934))) ? TX(2613) : TX(2)), TX(18625), get(l_124406, NM(91), SITE(207935)), (truthy(({ const bool t306425 = equal(n3_124407, get(G.S43_6792, NM(677), SITE(207936))); !t306425 ? Value(t306425) : lengthOf(({ const Value t306424[] = {n3_124407, call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.changed_4807, undefined, t306424, uint32_t(2)); }), SITE(207937)); })) ? TX(19409) : TX(2)), TX(14815), get(l_124406, NM(49), SITE(207938)), TX(18974)});
}
// function 196334
Value w24039(const Call& c) { (void)c;   const Value o_124504 = c.fn->held_()[0];  Value k_124506 = c[0]; 
return listed({k_124506, element(o_124504, k_124506)});
}
// aboutOf 197061
Value w24162(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124614 = c[0]; 
Value q2_124615 = ({ const Value t307497[] = {c2_124614}; call(G.traceOf_7125, undefined, t307497, uint32_t(1)); }); Value b_124616 = ({ const Value t307498[] = {get(G.S43_6792, NM(532), SITE(208857))}; call(G.bodyOf_127, undefined, t307498, uint32_t(1)); }); Value key7_124617 = ({ Value t307499 = add(b_124616, TX(67)); add(t307499, get(get(get(G.S43_6792, NM(1146), SITE(208858)), NM(2359), SITE(208859)), NM(2070), SITE(208860))); });
if (!equal(get(q2_124615, NM(221), SITE(208861)), key7_124617)) {
{
(void)({ const Value t307500 = key7_124617; set(q2_124615, NM(221), t307500, SITE(208862)); t307500; });
(void)({ const Value t307501[] = {G.cars5_6770}; call(G.useCars_5270, undefined, t307501, uint32_t(1)); });
(void)({ const Value t307503 = q2_124615; Value t307502 = get(t307503, NM(1565), SITE(208863)); if (!truthy(t307502)) { t307502 = ({ const Value t307504[] = {({ const Value t307505[] = {get(c2_124614, NM(80), SITE(208865))}; call(G.courseOf_5312, undefined, t307505, uint32_t(1)); }), get(q2_124615, NM(515), SITE(208866))}; construct(G.Track2_5638, t307504, uint32_t(2)); }); set(t307503, NM(1565), t307502, SITE(208864)); } t307502; });
(void)({ const Value t307507 = q2_124615; Value t307506 = get(t307507, NM(2654), SITE(208867)); if (!truthy(t307506)) { t307506 = f5522(get(q2_124615, NM(1831), SITE(208869)), MISSING); set(t307507, NM(2654), t307506, SITE(208868)); } t307506; });
(void)({ const Value t307508 = null; set(get(q2_124615, NM(2654), SITE(208870)), NM(203), t307508, SITE(208871)); t307508; });
double t_124618 = (truthy(({ const Value t307514[] = {b_124616}; call(G.hasPace_5272, undefined, t307514, uint32_t(1)); })) ? ({ Value t307511 = get(q2_124615, NM(1565), SITE(208872)); Value t307512 = get(get(({ Value t307509 = G.cars5_6770; element(t307509, get(G.S43_6792, NM(532), SITE(208873))); }), NM(1274), SITE(208874)), NM(2529), SITE(208875)); Value t307513 = get(get(get(G.S43_6792, NM(1146), SITE(208876)), NM(2359), SITE(208877)), NM(2070), SITE(208878)); f5453(b_124616, t307511, t307512, t307513, ({ const Value t307510[] = {get(q2_124615, NM(2654), SITE(208879))}; call(G.slows_5485, undefined, t307510, uint32_t(1)); }), undefined, undefined); }) : 0.0);
(void)({ const Value t307516 = ({ const Value t307515[] = {get(q2_124615, NM(2654), SITE(208880))}; call(G.ways_5486, undefined, t307515, uint32_t(1)); }); set(q2_124615, NM(2090), t307516, SITE(208881)); t307516; });
(void)({ const double t307517 = (((t_124618 > 0.0) && (t_124618 < 3000.0)) ? Jmax(1.0, Jround((t_124618 / 60.0))) : 0.0); set(q2_124615, NM(134), Value(t307517), SITE(208882)); t307517; });
}
}
return q2_124615;
}
// say6 197077
Value f24166(Value t_124626) { 
return glue({TX(14341), t_124626, TX(6835)});
}
// function 197541
Value w24257(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307947 = G.host4_6773; ({ const Value t307948[] = {TX(3366)}; invoke(t307947, NM(2539), SITE(209193), t307948, uint32_t(1)); }); });
}
// function 198497
Value w24304(const Call& c) { (void)c;     Value q2_124792 = c[0]; 
return (truthy(({ Value t308285; t308285 = ({ const Value t308286 = get(q2_124792, NM(1603), SITE(209501)); if (t308286.none()) goto L308284; get(t308286, NM(2641), SITE(209502)); }); L308284: t308285; })) ? get(get(get(q2_124792, NM(1603), SITE(209495)), NM(721), SITE(209496)), NM(3), SITE(209497)) : get(get(get(q2_124792, NM(103), SITE(209498)), NM(721), SITE(209499)), NM(3), SITE(209500)));
}
// function 198626
Value w24312(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308337 = ({ const Value t308335 = get(G.S43_6792, NM(2558), SITE(209570)); !truthy(t308335) ? t308335 : Value(!truthy(get(G.halt_6983, NM(220), SITE(209571)))); }); !truthy(t308337) ? t308337 : ({ const Value t308336 = G.host4_6773; invoke(t308336, NM(1591), SITE(209572), nullptr, uint32_t(0)); }); });
}
// onmessage 198799
static Sleeper g24347(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_124828 = c[0]; 
Value d_124829 = get(e_124828, NM(235), SITE(209673)); double id_124830 = (G.job2_7238 = (G.job2_7238 + 1.0)); Value rpm_124831 = ({ const Value t308437[] = {get(d_124829, NM(2025), SITE(209674)), get(d_124829, NM(2006), SITE(209675)), get(get(d_124829, NM(2359), SITE(209676)), NM(2007), SITE(209677))}; call(G.dynoGrid_23, undefined, t308437, uint32_t(3)); });
(void)({ const Value t308438[] = {get(d_124829, NM(532), SITE(209679)), get(get(d_124829, NM(2359), SITE(209680)), NM(2070), SITE(209681)), get(get(d_124829, NM(2359), SITE(209682)), NM(2007), SITE(209683))}; call(global(NM(4546), SITE(209678)), undefined, t308438, uint32_t(3)); });
Value out10_124832 = made(SHAPE(3308), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_124833 = 0.0;
for (; ({ double t308440 = k_124833; less(Value(t308440), lengthOf(rpm_124831, SITE(209684)), 0); }); (k_124833 = (k_124833 + 1.0))) {
{
Value p_124834 = ({ const Value t308441[] = {element(rpm_124831, k_124833), Value((truthy(k_124833) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4547), SITE(209685)), undefined, t308441, uint32_t(3)); });
(void)({ const Value t308442 = get(out10_124832, NM(0), SITE(209686)); ({ const Value t308443[] = {Value(Jround(num(element(rpm_124831, k_124833))))}; invoke(t308442, NM(2), SITE(209687), t308443, uint32_t(1)); }); });
(void)({ const Value t308444 = get(out10_124832, NM(1), SITE(209688)); ({ const Value t308445[] = {element(p_124834, 0.0)}; invoke(t308444, NM(2), SITE(209689), t308445, uint32_t(1)); }); });
(void)({ const Value t308446 = get(out10_124832, NM(2070), SITE(209690)); ({ const Value t308447[] = {element(p_124834, 1.0)}; invoke(t308446, NM(2), SITE(209691), t308447, uint32_t(1)); }); });
(void)({ const Value t308448 = get(out10_124832, NM(2535), SITE(209692)); ({ const Value t308449[] = {element(p_124834, 2.0)}; invoke(t308448, NM(2), SITE(209693), t308449, uint32_t(1)); }); });
(void)({ const Value t308450[] = {made(SHAPE(3309), {get(d_124829, NM(221), SITE(209695)), get(d_124829, NM(532), SITE(209696)), out10_124832, Value(({ double t308451 = k_124833; (t308451 == (num(lengthOf(rpm_124831, SITE(209697))) - 1.0)); }))})}; call(global(NM(2819), SITE(209694)), undefined, t308450, uint32_t(1)); });
(void)(co_await Wait{({ const Value t308452[] = {Value(function(w24348, "", 1, {}, 2))}; construct(global(NM(3256), SITE(209698)), t308452, uint32_t(1)); })});
if (!(id_124830 == G.job2_7238)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w24347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f150, "eight.js:6 at19"},
{(const void*)w165, "carforms.js:384 function"},
{(const void*)f295, "carart.js:1462 of4"},
{(const void*)f346, "carart.js:1605 lorry"},
{(const void*)w371, "sides.js:10 function"},
{(const void*)w395, "mould.js:31 plant"},
{(const void*)w434, "germanykit.js:19 flood"},
{(const void*)f470, "waterface.js:21 put7"},
{(const void*)w498, "germanyview.js:113 function"},
{(const void*)w511, "germanchurches.js:51 function"},
{(const void*)f568, "window.js:20 hall"},
{(const void*)w570, "window.js:20 function"},
{(const void*)w689, "road.js:169 function"},
{(const void*)f695, "road.js:23 order3"},
{(const void*)f797, "gallery.js:7 bank2"},
{(const void*)w806, "gallery.js:17 function"},
{(const void*)w1026, "figure.js:211 sticks"},
{(const void*)w1054, "figure.js:213 trumpet"},
{(const void*)w1258, "roadstop.js:36 poly"},
{(const void*)w1379, "stationlocal.js:70 function"},
{(const void*)g1489, "stationlocal.js:139 function"}, {(const void*)w1489, "stationlocal.js:139 function"},
{(const void*)w1564, "stationwild.js:19 function"},
{(const void*)w1574, "stationwild.js:24 function"},
{(const void*)w1609, "stationwild.js:39 function"},
{(const void*)g1623, "stationwild.js:49 function"}, {(const void*)w1623, "stationwild.js:49 function"},
{(const void*)w1665, "stationwild.js:61 function"},
{(const void*)w1805, "stationmoonrest.js:40 function"},
{(const void*)w1933, "stationlife.js:234 function"},
{(const void*)w2030, "weather.js:235 function"},
{(const void*)f2044, "drift.js:11 put7"},
{(const void*)w2416, "roadview.js:569 function"},
{(const void*)f2454, "roadview.js:630 lives"}, {(const void*)w2454, "roadview.js:630 lives"},
{(const void*)f2582, "roadview.js:893 rope3"},
{(const void*)f2695, "roadview.js:775 hot3"}, {(const void*)w2695, "roadview.js:775 hot3"},
{(const void*)w2734, "roadview.js:952 function"},
{(const void*)f2825, "nevadaview.js:313 block2"},
{(const void*)w2891, "nevadaland.js:128 function"},
{(const void*)w3083, "africamarket.js:65 function"},
{(const void*)w3086, "africamarket.js:67 function"},
{(const void*)f3098, "asiaview.js:101 h4"},
{(const void*)f3407, "moonlock.js:61 downs"},
{(const void*)f3448, "mooncity.js:42 y"},
{(const void*)f3462, "mooncity.js:62 q2"},
{(const void*)f3465, "mooncity.js:66 dog2"},
{(const void*)f3469, "mooncity.js:70 walkers2"},
{(const void*)f3518, "mooncity.js:118 robots"},
{(const void*)f3578, "mooncity.js:191 cave"}, {(const void*)w3578, "mooncity.js:191 cave"},
{(const void*)f3586, "mooncity.js:199 clear2"},
{(const void*)f3596, "mooncity.js:212 Y"},
{(const void*)w3625, "mooncity.js:248 function"},
{(const void*)w3654, "moonsky.js:80 function"},
{(const void*)w3655, "moonsky.js:80 function"},
{(const void*)w3877, "japantokyo.js:161 function"},
{(const void*)f3986, "japansights.js:66 cardealer"}, {(const void*)w3986, "japansights.js:66 cardealer"},
{(const void*)w4218, "earth.js:133 function"},
{(const void*)w4248, "gorge.js:72 blocks3"},
{(const void*)w4355, "roofs.js:129 function"},
{(const void*)w4412, "borewall.js:37 function"},
{(const void*)f4432, "fans.js:31 h4"},
{(const void*)f4465, "sites.js:317 stroke"},
{(const void*)f4495, "sites.js:361 free4"},
{(const void*)w4808, "storypeople.js:35 function"},
{(const void*)w4829, "meet.js:10 blind"},
{(const void*)f4912, "gate.js:29 disc2"},
{(const void*)w4966, "cliffs.js:7 function"},
{(const void*)w5018, "skin.js:15 function"},
{(const void*)w5032, "skin.js:22 function"},
{(const void*)w5045, "skin.js:32 function"},
{(const void*)w5064, "solid.js:10 function"},
{(const void*)w5075, "solid.js:21 at"},
{(const void*)w5164, "solid.js:81 function"},
{(const void*)f5261, "solid.js:159 sit2"},
{(const void*)w5286, "rows.js:8 function"},
{(const void*)f5316, "pools.js:9 put7"},
{(const void*)w5323, "rear.js:30 function"},
{(const void*)f5359, "scene.js:111 rolled"},
{(const void*)w5375, "crash.js:130 function"},
{(const void*)w5478, "board.js:20 function"},
{(const void*)w5547, "retuned.js:39 function"},
{(const void*)f5575, "builder.js:90 put8"},
{(const void*)w5587, "builder.js:117 function"},
{(const void*)f5592, "builder.js:122 under13"},
{(const void*)w5639, "builder.js:51 rest"},
{(const void*)w5688, "story.js:573 function"},
{(const void*)f5723, "careerroad.js:21 shareOf"},
{(const void*)w5753, "careerroad.js:66 function"},
{(const void*)f5790, "career.js:290 standings"},
{(const void*)w5892, "career.js:723 function"},
{(const void*)w5958, "career.js:892 south"},
{(const void*)f6016, "shopcal.js:10 floor9"},
{(const void*)w6049, "shoprudy.js:32 function"},
{(const void*)w6068, "shoprudy.js:39 function"},
{(const void*)f6091, "shopcar.js:46 geo"},
{(const void*)w6120, "shopunder.js:19 function"},
{(const void*)w6181, "shopollie.js:70 function"},
{(const void*)f6232, "shopdrive.js:28 still10"}, {(const void*)w6232, "shopdrive.js:28 still10"},
{(const void*)w6285, "shophome.js:52 function"},
{(const void*)w6322, "shophome.js:67 function"},
{(const void*)w6404, "shopshed.js:173 function"},
{(const void*)w6433, "shopshed.js:216 at"},
{(const void*)w6451, "shopshed.js:233 function"},
{(const void*)w6457, "shopshed.js:238 at"},
{(const void*)f6626, "shopacts.js:119 rub2"},
{(const void*)w6648, "shopacts.js:174 function"},
{(const void*)f6669, "shopvoice.js:76 talk2"},
{(const void*)w6714, "shopdeal.js:113 function"},
{(const void*)w6761, "shopbig.js:72 function"},
{(const void*)f6862, "main.js:354 rulesChanged"},
{(const void*)f6864, "main.js:360 setRule"}, {(const void*)w6864, "main.js:360 setRule"},
{(const void*)w6979, "draw.js:43 function"},
{(const void*)w7088, "draw.js:261 told"},
{(const void*)w7313, "dials2.js:380 max"},
{(const void*)w7315, "dials2.js:386 function"},
{(const void*)w7348, "dials2.js:465 back"},
{(const void*)w7496, "dials.js:282 back"},
{(const void*)w7551, "dials.js:390 live"},
{(const void*)w7557, "dials.js:401 function"},
{(const void*)w7655, "dials.js:582 wear"},
{(const void*)w7842, "report.js:42 function"},
{(const void*)w7896, "roadshape.js:20 oursAt"},
{(const void*)w7991, "loads.js:6 loadOf"},
{(const void*)w8011, "loads.js:28 side"},
{(const void*)w8041, "threewheel.js:21 roof"},
{(const void*)w8046, "threewheel.js:23 lamps"},
{(const void*)w8281, "traffic.js:411 nose"},
{(const void*)w8282, "traffic.js:414 first"},
{(const void*)w8375, "traffic.js:570 crowd"},
{(const void*)w8410, "traffic.js:629 function"},
{(const void*)w8425, "traffic.js:650 back"},
{(const void*)w8473, "eight.js:58 front"},
{(const void*)w8503, "eight.js:388 rear"},
{(const void*)w8550, "bodylight.js:5 soft2"},
{(const void*)w8582, "bones.js:40 function"},
{(const void*)w8618, "dusk.js:37 function"},
{(const void*)w8631, "carpipes.js:18 function"},
{(const void*)w8748, "young.js:221 rear"},
{(const void*)w8805, "bikes.js:11 side1"},
{(const void*)w8824, "bikes.js:96 function"},
{(const void*)f9022, "cars3.js:99 p"},
{(const void*)f9025, "cars3.js:135 H7"},
{(const void*)w9070, "cars2.js:103 front"},
{(const void*)w9153, "hoods.js:31 plain"},
{(const void*)w9163, "hoods.js:49 draw"},
{(const void*)w9283, "street.js:3 crank2"},
{(const void*)w9387, "flow.js:5 frac"},
{(const void*)w9438, "form.js:45 scale"},
{(const void*)w9448, "water.js:51 make"},
{(const void*)w9517, "germanyview.js:99 function"},
{(const void*)w9670, "pumproofs.js:39 function"},
{(const void*)w9680, "pumproofs.js:40 function"},
{(const void*)w9732, "germanystation.js:72 function"},
{(const void*)w9740, "germanystation.js:95 lorrymast"},
{(const void*)f9765, "alpsview.js:33 X"},
{(const void*)w9923, "germanysights.js:99 solarfield"},
{(const void*)w9986, "germanyland.js:36 avenue"},
{(const void*)w10068, "germanyregions.js:38 species"},
{(const void*)w10208, "groves.js:46 woodAt"},
{(const void*)w10260, "roadside.js:114 reach"},
{(const void*)w10358, "sightnames.js:48 function"},
{(const void*)w10430, "roadcars.js:70 isCar"},
{(const void*)w10539, "roadclose.js:21 step"},
{(const void*)w10548, "roadclose.js:49 function"},
{(const void*)w10559, "roadclose.js:79 horn"},
{(const void*)w10642, "roadhand.js:42 halt"},
{(const void*)w10678, "roadhand.js:130 function"},
{(const void*)w10704, "roadround.js:31 step"},
{(const void*)w10708, "roadpast.js:12 fresh"},
{(const void*)w10951, "figure.js:6 mid2"},
{(const void*)w11267, "roadstop.js:48 glow"},
{(const void*)w11323, "roadstop.js:185 rear"},
{(const void*)g11497, "stationplays.js:131 function"}, {(const void*)w11497, "stationplays.js:131 function"},
{(const void*)w11528, "stationlife.js:71 constructor"},
{(const void*)w11633, "stationlife.js:190 function"},
{(const void*)w11654, "stationlife.js:217 function"},
{(const void*)w11686, "stationlife.js:253 packet"},
{(const void*)w11716, "stationlife.js:263 bucket"},
{(const void*)w11804, "shopwrecks.js:1 blown"},
{(const void*)w11968, "clouds.js:146 kept"},
{(const void*)w11971, "clouds.js:150 great_"},
{(const void*)w12028, "weather.js:196 function"},
{(const void*)w12168, "weatherview.js:95 puddles"},
{(const void*)f12184, "weatherview.js:152 wide4"},
{(const void*)w12205, "shopthings.js:24 ink"},
{(const void*)w12221, "shopthings.js:37 car"},
{(const void*)w12436, "light.js:10 function"},
{(const void*)w12479, "stills.js:16 begin"},
{(const void*)w12510, "roadview.js:114 between"},
{(const void*)w12518, "roadview.js:128 cuts"},
{(const void*)w12522, "roadview.js:137 firBig"},
{(const void*)w12534, "roadview.js:149 scrub"},
{(const void*)w12551, "roadview.js:166 function"},
{(const void*)w12553, "roadview.js:166 function"},
{(const void*)w12809, "alpslittles.js:72 flock"},
{(const void*)w12919, "nevadaview.js:189 headframe"},
{(const void*)w13026, "nevadaland.js:6 function"},
{(const void*)w13128, "nevadacanyon.js:29 share4"},
{(const void*)w13140, "lap.js:3 mod"},
{(const void*)w13240, "nevadasights.js:106 oldsawmill"},
{(const void*)w13314, "nevadalittles.js:22 tent"},
{(const void*)w13329, "nevadalittles.js:42 stargazers"},
{(const void*)w13361, "nevadalittles.js:89 parade"},
{(const void*)w13581, "africaplants.js:35 function"},
{(const void*)w13691, "africalittles.js:76 function"},
{(const void*)w13693, "africalittles.js:77 function"},
{(const void*)w13800, "africaview.js:83 green2"},
{(const void*)w13843, "stalls.js:38 board5"},
{(const void*)w13929, "asiaview.js:18 glow3"},
{(const void*)w13980, "asiaview.js:65 tusam"},
{(const void*)w14083, "asiaview.js:383 elephant"},
{(const void*)w14119, "asiaplaces.js:8 PT"},
{(const void*)w14121, "asiaplaces.js:14 oilpalm"},
{(const void*)w14143, "asiaplaces.js:157 function"},
{(const void*)w14174, "asiaplaces.js:191 greattemple"},
{(const void*)w14222, "asiaplaces.js:245 foodcarts"},
{(const void*)w14278, "africaplaces.js:144 viewstalls"},
{(const void*)w14330, "africaplaces.js:205 function"},
{(const void*)w14431, "asiabazaar.js:14 soup"},
{(const void*)w14753, "floridaplaces.js:16 grid"},
{(const void*)w14787, "floridaplaces.js:158 function"},
{(const void*)w14788, "floridaplaces.js:158 function"},
{(const void*)f14826, "floridaplaces.js:197 ring7"},
{(const void*)w14841, "floridaplaces.js:209 function"},
{(const void*)w14864, "floridaplaces.js:231 function"},
{(const void*)w14891, "floridaplaces.js:258 tubers"},
{(const void*)f14927, "floridacity.js:7 park4"},
{(const void*)w15081, "moonstamp.js:30 text"},
{(const void*)w15119, "moontown.js:9 function"},
{(const void*)w15254, "mooncity.js:123 look"},
{(const void*)w15273, "mooncity.js:196 function"},
{(const void*)w15299, "moonlockview.js:10 tone"},
{(const void*)w15342, "moonlockview.js:123 paint"},
{(const void*)w15345, "moonlockview.js:125 function"},
{(const void*)w15361, "moonsights.js:24 crash"},
{(const void*)w15485, "dream.js:6 N34"},
{(const void*)w15550, "japankit.js:84 noren"},
{(const void*)w15907, "japancars.js:41 function"},
{(const void*)f15912, "japancars.js:44 yen"},
{(const void*)w15994, "track.js:50 knot"},
{(const void*)w15995, "track.js:52 spot"},
{(const void*)w16021, "stamps.js:22 run9"},
{(const void*)w16241, "portal.js:7 near9"},
{(const void*)w16268, "sites.js:31 bar"},
{(const void*)w16272, "sites.js:37 lamp"},
{(const void*)w16321, "sites.js:108 tea"},
{(const void*)w16335, "sites.js:128 straw"},
{(const void*)w16348, "sites.js:140 function"},
{(const void*)w16355, "sites.js:144 bamboo"},
{(const void*)w16464, "close.js:9 cell"},
{(const void*)w16485, "close.js:23 function"},
{(const void*)w16513, "moon.js:32 hill"},
{(const void*)w16562, "moon.js:76 function"},
{(const void*)f16565, "moon.js:81 hoop"},
{(const void*)w16675, "moon.js:158 function"},
{(const void*)w16712, "moon.js:167 function"},
{(const void*)f16735, "moon.js:202 r4"},
{(const void*)w16771, "moon.js:244 u"},
{(const void*)w16811, "houses.js:4 key2"},
{(const void*)w16878, "cast.js:15 constructor"},
{(const void*)w16896, "gate.js:48 folkOf"},
{(const void*)w16918, "wetland.js:6 function"},
{(const void*)w16922, "scene.js:12 levelAt"},
{(const void*)w16940, "scene.js:45 function"},
{(const void*)w16964, "scene.js:83 stake"},
{(const void*)w16986, "scene.js:123 rowAt"},
{(const void*)w17069, "scene.js:221 function"},
{(const void*)w17129, "scene.js:278 function"},
{(const void*)w17153, "scene.js:296 function"},
{(const void*)w17172, "scene.js:312 function"},
{(const void*)w17200, "scene.js:358 function"},
{(const void*)f17266, "scene.js:456 lat2"},
{(const void*)w17323, "pen.js:19 span6"},
{(const void*)w17404, "out.js:31 function"},
{(const void*)w17428, "out.js:71 function"},
{(const void*)w17433, "fleet.js:16 nobody"},
{(const void*)w17468, "mirror.js:12 function"},
{(const void*)f17552, "moonview.js:60 one11"},
{(const void*)w17578, "folk.js:21 outline"},
{(const void*)f17683, "rear.js:40 edge8"},
{(const void*)w17694, "hall.js:10 function"},
{(const void*)w17703, "view.js:11 soil_"},
{(const void*)w17745, "view.js:77 function"},
{(const void*)w17771, "view.js:99 function"},
{(const void*)f17825, "cab.js:14 cut3"},
{(const void*)w17856, "cab.js:65 draw"},
{(const void*)f17859, "cab.js:75 lay5"},
{(const void*)f17932, "scene.js:87 m3"},
{(const void*)w17939, "scene.js:101 smooth2"},
{(const void*)w18054, "scene.js:520 laid"},
{(const void*)w18103, "scene.js:674 flames"},
{(const void*)w18244, "carbook.js:13 th"},
{(const void*)w18290, "names.js:5 own7"},
{(const void*)w18350, "ground.js:24 stretch2"},
{(const void*)w18360, "together.js:6 friend"},
{(const void*)w18378, "link.js:14 constructor"},
{(const void*)w18403, "manual.js:6 ease13"},
{(const void*)w18454, "rivals.js:69 revs"},
{(const void*)w18487, "eveningroad.js:10 on"},
{(const void*)w18684, "surroundlife.js:34 function"},
{(const void*)w18710, "surroundlife.js:61 function"},
{(const void*)w18762, "surroundlife.js:116 function"},
{(const void*)w18787, "surroundlife.js:143 function"},
{(const void*)w18791, "surroundlife.js:147 function"},
{(const void*)w18820, "surroundlife.js:177 function"},
{(const void*)w18825, "surroundlife.js:183 function"},
{(const void*)w18915, "surround.js:66 function"},
{(const void*)w18976, "surround.js:131 function"},
{(const void*)w19060, "surround.js:222 function"},
{(const void*)w19181, "station.js:158 ctxOk"},
{(const void*)w19182, "station.js:159 live"},
{(const void*)g19199, "station.js:205 bedOn"}, {(const void*)w19199, "station.js:205 bedOn"},
{(const void*)w19283, "announcer.js:64 function"},
{(const void*)w19331, "announcer.js:103 function"},
{(const void*)w19425, "stage.js:164 clock"},
{(const void*)f19473, "venue.js:76 white2"},
{(const void*)w19511, "venue.js:128 function"},
{(const void*)w19560, "board.js:11 far6"},
{(const void*)w19707, "reins.js:79 word"},
{(const void*)w19730, "jolt.js:27 turn"},
{(const void*)w19734, "roadfeel.js:9 step"},
{(const void*)w19918, "hello.js:19 arrow"},
{(const void*)w19937, "hello.js:36 function"},
{(const void*)w19939, "hello.js:39 go"},
{(const void*)w20037, "others.js:10 weight"},
{(const void*)w20049, "fed.js:10 on3"},
{(const void*)w20157, "story.js:108 act"},
{(const void*)w20159, "story.js:110 none"},
{(const void*)w20219, "story.js:228 tease"},
{(const void*)w20332, "story.js:415 log"},
{(const void*)w20439, "career.js:113 whose"},
{(const void*)w20473, "career.js:214 sprayPrice"},
{(const void*)w20636, "career.js:500 ok"},
{(const void*)w20654, "career.js:503 function"},
{(const void*)w20666, "career.js:532 show3"},
{(const void*)w20672, "career.js:548 cash"},
{(const void*)w20747, "career.js:620 function"},
{(const void*)w20798, "career.js:692 function"},
{(const void*)w20904, "career.js:1015 season"},
{(const void*)w21042, "careerrun.js:55 leave"},
{(const void*)w21078, "careerrun.js:128 function"},
{(const void*)w21109, "shoprudy.js:65 function"},
{(const void*)w21119, "shoprudy.js:69 function"},
{(const void*)w21287, "shopollie.js:81 parked"},
{(const void*)w21494, "shophome.js:5 S36"},
{(const void*)w21495, "shophome.js:5 on6"},
{(const void*)w21511, "shophome.js:28 function"},
{(const void*)w21698, "shopshed.js:94 function"},
{(const void*)w21725, "shopshed.js:114 play"},
{(const void*)w21748, "shopshed.js:177 function"},
{(const void*)w22050, "shop.js:59 function"},
{(const void*)w22240, "shopbig.js:65 play"},
{(const void*)f22293, "firstplaces.js:22 tyre4"},
{(const void*)w22378, "firstevening.js:28 inked"},
{(const void*)w22533, "tin.js:86 function"},
{(const void*)w22599, "lastweek.js:92 cup"},
{(const void*)w22611, "weekcard.js:31 steam3"},
{(const void*)w22614, "weekcard.js:33 function"},
{(const void*)w22717, "weekcard.js:132 before"},
{(const void*)w22737, "weekcard.js:146 function"},
{(const void*)w22756, "weekcard.js:157 live"},
{(const void*)w22759, "weekcard.js:158 function"},
{(const void*)w22768, "weekcard.js:170 function"},
{(const void*)w22816, "weekcard.js:199 constructor"},
{(const void*)f22843, "storyart.js:21 ridge9"},
{(const void*)w22860, "storyart.js:37 bunting"},
{(const void*)w22924, "storyart.js:93 function"},
{(const void*)w22954, "storyart.js:105 over"},
{(const void*)w22961, "storyart.js:110 live"},
{(const void*)w23030, "storyart.js:141 back"},
{(const void*)w23054, "storyart.js:158 since"},
{(const void*)w23069, "storyart.js:169 MUG"},
{(const void*)w23119, "storyart.js:190 function"},
{(const void*)w23254, "storyart.js:253 choose"},
{(const void*)w23500, "careerview.js:82 tell"},
{(const void*)w23673, "careerview.js:271 function"},
{(const void*)w23976, "main.js:421 function"},
{(const void*)w24039, "main.js:465 function"},
{(const void*)w24162, "main.js:557 aboutOf"},
{(const void*)f24166, "main.js:558 say6"},
{(const void*)w24257, "main.js:633 function"},
{(const void*)w24304, "main.js:809 function"},
{(const void*)w24312, "main.js:823 function"},
{(const void*)g24347, "dyno.worker.js:4 onmessage"}, {(const void*)w24347, "dyno.worker.js:4 onmessage"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
