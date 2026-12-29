#include "game.hpp"
// function 7523
Value w49(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_6508 = num(c.fn->held_()[0]); Box* j_6510 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_6513 = num(c.fn->held_()[2]);  Value e_6514 = c[0]; 
return ({ const Value t424[] = {add(Value(seed2_6508), e_6514), j_6510->v, Value(k_6513)}; call(G.hash_29, undefined, t424, uint32_t(3)); });
}
// oval 8211
Value w100(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const double m3_6869 = num(c.fn->held_()[3]); const Value col_6880 = c.fn->held_()[4]; const bool edge5_6878 = truthy(c.fn->held_()[5]); const Value ink_6873 = c.fn->held_()[6]; const double w0_6877 = num(c.fn->held_()[7]); const Value x_6871 = c.fn->held_()[8]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6870 = c.fn->held_()[10]; const double y_6872 = num(c.fn->held_()[11]); const Value mat5_6874 = c.fn->held_()[12];  Value a2_6918 = c[0]; Value b_6919 = c[1]; Value rx_6920 = c[2]; Value ry_6921 = c[3]; Value q2_6922 = c[4]; Value t925 = c[5]; if (t925.undef()) t925 = Value(true); Value s2_6923 = t925; 
(void)({ const Value t926 = c2_6864; invoke(t926, NM(132), SITE(629), nullptr, uint32_t(0)); });
(void)({ const Value t927 = c2_6864; ({ const Value t928[] = {f90(a2_6918, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_6919, y_6872, m3_6869)), Value(Jmax(0.5, (num(rx_6920) * m3_6869))), Value(Jmax(0.5, (num(ry_6921) * m3_6869))), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t927, NM(133), SITE(630), t928, uint32_t(7)); }); });
if (truthy(q2_6922)) {
{
(void)({ const Value t929 = f92(q2_6922, mat5_6874); set(c2_6864, NM(49), t929, SITE(631)); t929; });
(void)({ const Value t930 = c2_6864; invoke(t930, NM(134), SITE(632), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t931 = s2_6923; !truthy(t931) ? t931 : Value((edge5_6878 || !truthy(q2_6922))); }))) {
{
(void)({ const Value t932 = ink_6873; set(c2_6864, NM(131), t932, SITE(633)); t932; });
(void)({ const double t933 = w0_6877; set(c2_6864, NM(135), Value(t933), SITE(634)); t933; });
(void)({ const Value t934 = c2_6864; invoke(t934, NM(136), SITE(635), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16551
Value w250(const Call& c) { (void)c;     Value q2_8249 = c[0]; 
return Value((((equal(get(q2_8249, NM(9), SITE(2424)), TX(42)) || equal(get(q2_8249, NM(9), SITE(2425)), TX(41))) || equal(get(q2_8249, NM(9), SITE(2426)), TX(43))) || equal(get(q2_8249, NM(9), SITE(2427)), TX(160))));
}
// function 16841
Value w278(const Call& c) { (void)c;   const Value put5_8363 = c.fn->held_()[0]; Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_8512 = c.fn->held_()[2]; const Value high4_8349 = c.fn->held_()[3]; const Value humps_8347 = c.fn->held_()[4]; const double m3_8338 = num(c.fn->held_()[5]); const Value X_8336 = c.fn->held_()[6]; const Value E2_8344 = c.fn->held_()[7]; const Value H5_8342 = c.fn->held_()[8]; const Value G14_8343 = c.fn->held_()[9]; const Value c2_8318 = c.fn->held_()[10]; const Value items_8360 = c.fn->held_()[11];  Value o_8514 = c[0]; Value i_8515 = c[1]; 
return ({ Value t4371 = ({ Value t4363 = get(o_8514, NM(0), SITE(2777)); add(t4363, Value((num(get(o_8514, NM(11), SITE(2778))) / 2.0))); }); f271(TX(160), t4371, made(SHAPE(53), {Value((({ Value t4369 = get(o_8514, NM(0), SITE(2783)); less(t4369, top2_8331->v, 0); }) ? (num(lengthOf(({ const Value t4364 = pins2_8512; ({ const Value t4365[] = {Value(function(w279, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8331), 0)}, 2))}; invoke(t4364, NM(4), SITE(2779), t4365, uint32_t(1)); }); }), SITE(2780))) - num(i_8515)) : ({ Value t4368 = add(i_8515, Value(1.0)); (num(t4368) - num(lengthOf(({ const Value t4366 = pins2_8512; ({ const Value t4367[] = {Value(function(w280, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8331), 0)}, 2))}; invoke(t4366, NM(4), SITE(2781), t4367, uint32_t(1)); }); }), SITE(2782)))); }))), Value(Jround(num(element(f266(({ Value t4370 = get(o_8514, NM(0), SITE(2784)); add(t4370, Value((num(get(o_8514, NM(11), SITE(2785))) / 2.0))); }), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 0.0))))}), c2_8318, items_8360); });
}
// high 21573
double f462(double a2_9539, double b_9540, double v_9541, Value gap3_9542) { Globals& G = *now_; if (missing(gap3_9542)) gap3_9542 = Value(0.55); 
if ((a2_9539 < 2.0)) {
return 0.0;
}
Value w_9543 = add(add(gap3_9542, Value(0.9)), Value((0.1 * a2_9539))); double u_9544 = Jmax(0.0, (v_9541 - (0.035 * a2_9539)));
return (({ double t6320 = (num(({ const Value t6319[] = {Value(a2_9539), Value(2.0), Value(34.0)}; call(G.ease_28, undefined, t6319, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_9539 - 34.0))) / 95.0))); (t6320 * std::exp((((-b_9540) * b_9540) / (num(w_9543) * num(w_9543))))); }) * std::exp((((-u_9544) * u_9544) / (0.3 + ((0.0016 * a2_9539) * a2_9539)))));
}
// hand5 21895
Value f468(Value q2_9648, Value d_9649, Value S37_9610) { 
return listed({({ Value t6603 = element(S37_9610, 0.0); add(t6603, element(({ const Value t6602 = q2_9648; truthy(t6602) ? t6602 : d_9649; }), 0.0)); }), ({ Value t6605 = element(S37_9610, 1.0); add(t6605, element(({ const Value t6604 = q2_9648; truthy(t6604) ? t6604 : d_9649; }), 1.0)); })});
}
// balloon 22440
Value w541(const Call& c) { Globals& G = *now_; (void)c;   const Value time_9749 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value it_9752 = c.fn->held_()[4]; const Value tint4_9742 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
double b_9788 = (0.08 * num(({ const Value t7144[] = {Value((num(time_9749) * 1.6))}; call(G.sin2_668, undefined, t7144, uint32_t(1)); })));
(void)f495(listed({listed({x_9750, y_9751}), listed({add(add(x_9750, Value(0.05)), Value(b_9788)), add(y_9751, Value(0.8))})}), 0.008, undefined, line8_9743, c2_9739, w_9740);
(void)({ const Value t7145 = c2_9739; invoke(t7145, NM(132), SITE(4828), nullptr, uint32_t(0)); });
(void)({ const Value t7146 = c2_9739; ({ const Value t7147[] = {add(add(x_9750, Value(0.06)), Value((b_9788 * 1.3))), add(y_9751, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t7146, NM(133), SITE(4829), t7147, uint32_t(7)); }); });
(void)({ const Value t7148 = it_9752; set(c2_9739, NM(49), t7148, SITE(4830)); t7148; });
(void)({ const Value t7149 = c2_9739; invoke(t7149, NM(134), SITE(4831), nullptr, uint32_t(0)); });
(void)({ Value t7151 = listed({listed({add(x_9750, Value(b_9788)), add(y_9751, Value(1.12))}), listed({add(add(x_9750, Value(0.02)), Value(b_9788)), add(y_9751, Value(1.16))})}); f495(t7151, 0.02, ({ const Value t7150[] = {TX(368)}; call(tint4_9742, undefined, t7150, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// mane 23280
Value f608(bool far6_10066, Value other2_9849, Box* c2_9824, Value farLegs_9906, Value nearLegs_9907, bool young_9835, double bob_9869, Value eat_9863, double tilt2_9874, double drop2_9871, bool fine_9839, bool near11_9840, Value R3_9879, Value crest2_9893, Value C3_9886, Value N8_9891, Value ha_9892, double hs_9889) { Globals& G = *now_; 
(void)({ Value t8211 = c2_9824->v; ({ const Value t8210 = ({ const Value t8209[] = {other2_9849, TX(438), Value((far6_10066 ? 0.34 : 0.0))}; call(G.blend2_702, undefined, t8209, uint32_t(3)); }); set(t8211, NM(49), t8210, SITE(5331)); t8210; }); });
for (Walk t8212((far6_10066 ? farLegs_9906 : nearLegs_9907)); t8212.next();) { Value l_10067 = t8212.now();
if (!truthy(get(l_10067, NM(752), SITE(5332)))) {
{
const Value t8213 = listOf(listed({element(get(l_10067, NM(571), SITE(5333)), 0.0), element(get(l_10067, NM(571), SITE(5334)), 1.0), element(get(l_10067, NM(571), SITE(5335)), 2.0)})); Value a2_10068 = element(t8213, 0.0); Value b_10069 = element(t8213, 1.0); Value k2_10070 = element(t8213, 2.0); Value x2_10071 = ({ const Value t8214[] = {element(k2_10070, 0.0), element(element(get(l_10067, NM(571), SITE(5336)), 3.0), 0.0), Value(0.25)}; call(G.mix_26, undefined, t8214, uint32_t(3)); }); Value y2_10072 = ({ const Value t8215[] = {element(k2_10070, 1.0), element(element(get(l_10067, NM(571), SITE(5337)), 3.0), 1.0), Value(0.25)}; call(G.mix_26, undefined, t8215, uint32_t(3)); }); double w_10073 = (young_9835 ? 0.7 : 1.0);
(void)({ const Value t8216 = c2_9824->v; invoke(t8216, NM(132), SITE(5338), nullptr, uint32_t(0)); });
(void)({ const Value t8217 = c2_9824->v; ({ const Value t8218[] = {element(a2_10068, 0.0), add(element(a2_10068, 1.0), Value(0.16))}; invoke(t8217, NM(139), SITE(5339), t8218, uint32_t(2)); }); });
(void)({ const Value t8219 = c2_9824->v; ({ const Value t8220[] = {Value((num(element(a2_10068, 0.0)) - 0.13)), add(element(a2_10068, 1.0), Value(0.12)), Value((num(element(b_10069, 0.0)) - (0.13 * w_10073))), element(b_10069, 1.0), Value((num(x2_10071) - (0.08 * w_10073))), add(y2_10072, Value(0.03))}; invoke(t8219, NM(334), SITE(5340), t8220, uint32_t(6)); }); });
(void)f606(listed({listed({Value((num(x2_10071) - (0.08 * w_10073))), add(y2_10072, Value(0.03))}), listed({add(x2_10071, Value((0.075 * w_10073))), add(y2_10072, Value(0.03))})}), (0.07 * w_10073), 0.05, c2_9824);
(void)({ const Value t8221 = c2_9824->v; ({ const Value t8222[] = {add(element(b_10069, 0.0), Value((0.13 * w_10073))), element(b_10069, 1.0), add(element(a2_10068, 0.0), Value(0.13)), add(element(a2_10068, 1.0), Value(0.12)), element(a2_10068, 0.0), add(element(a2_10068, 1.0), Value(0.16))}; invoke(t8221, NM(334), SITE(5341), t8222, uint32_t(6)); }); });
(void)({ const Value t8223 = c2_9824->v; invoke(t8223, NM(137), SITE(5342), nullptr, uint32_t(0)); });
(void)({ const Value t8224 = c2_9824->v; invoke(t8224, NM(134), SITE(5343), nullptr, uint32_t(0)); });
}
}
}
if (far6_10066) {
return undefined;
}
(void)({ const Value t8225 = c2_9824->v; invoke(t8225, NM(54), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8226 = c2_9824->v; ({ const Value t8227[] = {Value(0.0), Value(bob_9869)}; invoke(t8226, NM(153), SITE(5345), t8227, uint32_t(2)); }); });
(void)({ const Value t8228[] = {c2_9824->v, glue({TX(469), other2_9849, TX(470), ({ const Value t8229 = eat_9863; ({ const Value t8230[] = {Value(3.0)}; invoke(t8229, NM(145), SITE(5346), t8230, uint32_t(1)); }); }), TX(470), ({ const Value t8231 = Value(tilt2_9874); ({ const Value t8232[] = {Value(3.0)}; invoke(t8231, NM(145), SITE(5347), t8232, uint32_t(1)); }); }), TX(470), ({ const Value t8233 = Value(drop2_9871); ({ const Value t8234[] = {Value(2.0)}; invoke(t8233, NM(145), SITE(5348), t8234, uint32_t(1)); }); }), TX(470), Value(young_9835), Value(fine_9839), Value(near11_9840)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f618(Value(function(w609, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), Value(bob_9869), other2_9849, R3_9879, Value(young_9835), crest2_9893, C3_9886, Value(fine_9839), Value(drop2_9871), Value(near11_9840), N8_9891, ha_9892, Value(hs_9889)}, 2)), c2_9824)}; call(G.still3_708, undefined, t8228, uint32_t(4)); });
(void)({ const Value t8235 = c2_9824->v; invoke(t8235, NM(61), SITE(5349), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 25440
Value f675(double i_10662, bool far6_10663, Value q2_10651, Value o_10650, Value c2_10645, Box* m3_10649, bool step3_10653, bool big3_10654) { 
const Value t10850 = listOf(element(get(q2_10651, NM(103), SITE(6954)), i_10662)); Value X_10664 = element(t10850, 0.0); Value H5_10665 = element(t10850, 1.0); Value T4_10666 = element(t10850, 2.0);
if (truthy(get(o_10650, NM(730), SITE(6955)))) {
return undefined;
}
if (truthy(({ const Value t10851 = get(o_10650, NM(728), SITE(6956)); !truthy(t10851) ? t10851 : Value((i_10662 < 2.0)); }))) {
{
(void)(H5_10665 = Value(({ Value t10852 = H5_10665; (num(t10852) * (1.0 - (0.42 * num(get(o_10650, NM(728), SITE(6957)))))); })));
(void)(X_10664 = add(X_10664, Value(0.05)));
}
}
if (truthy(({ const Value t10853 = get(o_10650, NM(614), SITE(6958)); !truthy(t10853) ? t10853 : Value((i_10662 == 1.0)); }))) {
{
(void)({ const Value t10854 = c2_10645; invoke(t10854, NM(132), SITE(6959), nullptr, uint32_t(0)); });
(void)({ const Value t10855 = c2_10645; ({ const Value t10856[] = {X_10664, H5_10665}; invoke(t10855, NM(139), SITE(6960), t10856, uint32_t(2)); }); });
(void)({ const Value t10857 = c2_10645; ({ const Value t10858[] = {Value(({ Value t10859 = X_10664; (num(t10859) - (0.3 * num(H5_10665))); })), Value((num(H5_10665) * 1.08))}; invoke(t10857, NM(138), SITE(6961), t10858, uint32_t(2)); }); });
(void)({ const Value t10860 = c2_10645; ({ const Value t10861[] = {Value(({ Value t10862 = X_10664; (num(t10862) - (0.72 * num(H5_10665))); })), Value((num(H5_10665) * 0.72))}; invoke(t10860, NM(138), SITE(6962), t10861, uint32_t(2)); }); });
(void)({ const Value t10863 = get(o_10650, NM(134), SITE(6963)); set(c2_10645, NM(131), t10863, SITE(6964)); t10863; });
(void)({ const double t10864 = Jmax(num(T4_10666), (1.1 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10864), SITE(6965)); t10864; });
(void)({ const Value t10865 = c2_10645; invoke(t10865, NM(136), SITE(6966), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_10667 = (step3_10653 ? ({ Value t10866 = get(o_10650, NM(79), SITE(6967)); add(t10866, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_10662) & i32(3.0)))); }) : Value(0.0)); double sw_10668 = (step3_10653 ? ((std::sin(num(a2_10667)) * num(H5_10665)) * 0.3) : 0.0); double up6_10669 = (step3_10653 ? ((Jmax(0.0, std::cos(num(a2_10667))) * num(H5_10665)) * 0.12) : 0.0); Value kx2_10670 = ({ Value t10868 = add(X_10664, Value((sw_10668 * 0.45))); add(t10868, Value(({ double t10867 = (((i_10662 < 2.0) && less(lengthOf(get(q2_10651, NM(103), SITE(6968)), SITE(6969)), Value(2.0), 1)) ? (-0.05) : 0.02); (t10867 * num(H5_10665)); }))); });
(void)({ const Value t10869 = c2_10645; invoke(t10869, NM(132), SITE(6970), nullptr, uint32_t(0)); });
(void)({ const Value t10870 = c2_10645; ({ const Value t10871[] = {X_10664, H5_10665}; invoke(t10870, NM(139), SITE(6971), t10871, uint32_t(2)); }); });
(void)({ const Value t10872 = c2_10645; ({ const Value t10873[] = {kx2_10670, Value(((num(H5_10665) * 0.5) + up6_10669))}; invoke(t10872, NM(138), SITE(6972), t10873, uint32_t(2)); }); });
(void)({ const Value t10874 = c2_10645; ({ const Value t10875[] = {add(X_10664, Value(sw_10668)), Value((up6_10669 + 0.01))}; invoke(t10874, NM(138), SITE(6973), t10875, uint32_t(2)); }); });
(void)({ const Value t10877 = (far6_10663 ? ({ const Value t10876 = get(o_10650, NM(281), SITE(6974)); truthy(t10876) ? t10876 : get(o_10650, NM(134), SITE(6975)); }) : get(o_10650, NM(134), SITE(6976))); set(c2_10645, NM(131), t10877, SITE(6977)); t10877; });
(void)({ const double t10878 = Jmax(num(T4_10666), (1.1 / num(m3_10649->v))); set(c2_10645, NM(135), Value(t10878), SITE(6978)); t10878; });
(void)({ const Value t10879 = c2_10645; invoke(t10879, NM(136), SITE(6979), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10880 = get(o_10650, NM(610), SITE(6980)); !truthy(t10880) ? t10880 : Value(big3_10654); }))) {
{
(void)({ const Value t10881 = c2_10645; invoke(t10881, NM(132), SITE(6981), nullptr, uint32_t(0)); });
(void)({ const Value t10882 = c2_10645; ({ const Value t10883[] = {add(X_10664, Value(sw_10668)), Value((up6_10669 + 0.012))}; invoke(t10882, NM(139), SITE(6982), t10883, uint32_t(2)); }); });
(void)({ const Value t10884 = c2_10645; ({ const Value t10885[] = {add(X_10664, Value(sw_10668)), Value((up6_10669 + (0.16 * num(H5_10665))))}; invoke(t10884, NM(138), SITE(6983), t10885, uint32_t(2)); }); });
(void)({ const Value t10886 = get(get(o_10650, NM(610), SITE(6984)), NM(742), SITE(6985)); set(c2_10645, NM(131), t10886, SITE(6986)); t10886; });
(void)({ const double t10887 = (Jmax(num(T4_10666), (1.1 / num(m3_10649->v))) * 1.25); set(c2_10645, NM(135), Value(t10887), SITE(6987)); t10887; });
(void)({ const Value t10888 = c2_10645; invoke(t10888, NM(136), SITE(6988), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// see 26789
Value w740(const Call& c) { (void)c;   const Value PX_11131 = c.fn->held_()[0]; const Value i_11125 = c.fn->held_()[1]; const Value z_11138 = c.fn->held_()[2]; const Value K_11124 = c.fn->held_()[3];  Value a2_11143 = c[0]; Value b_11144 = c[1]; 
return Value((({ Value t11925 = ({ const Value t11924[] = {add(get(i_11125, NM(81), SITE(7651)), b_11144), z_11138}; call(PX_11131, undefined, t11924, uint32_t(2)); }); less(t11925, Value((num(get(get(K_11124, NM(204), SITE(7652)), NM(0), SITE(7653))) - 5.0)), 1); }) && ({ Value t11927 = ({ const Value t11926[] = {add(get(i_11125, NM(81), SITE(7654)), a2_11143), z_11138}; call(PX_11131, undefined, t11926, uint32_t(2)); }); less(t11927, add(get(K_11124, NM(264), SITE(7655)), Value(5.0)), 0); })));
}
// function 27693
Value w809(const Call& c) { (void)c;     Value v_11480 = c[0]; 
return Value((num(v_11480) * 0.82));
}
// function 28308
Value w878(const Call& c) { (void)c;     Value a2_11672 = c[0]; 
return ({ const Value t13718 = a2_11672; ({ const Value t13719[] = {TX(889), Value(2.5)}; invoke(t13718, NM(890), SITE(8724), t13719, uint32_t(2)); }); });
}
// function 28397
Value w893(const Call& c) { (void)c;     Value b_11702 = c[0]; 
return Value(({ const double t13916 = (-1.0); set(b_11702, NM(85), Value(t13916), SITE(8857)); t13916; }));
}
// function 28502
Value w908(const Call& c) { (void)c;     Value S37_11728 = c[0]; 
return ({ Obj* t14122 = object(5); copyInto(t14122, ({ const Value t14123 = S37_11728; ({ const Value t14124[] = {TX(699)}; invoke(t14123, NM(877), SITE(8999), t14124, uint32_t(1)); }); })); t14122->put(NM(113), Value(1.0)); t14122->put(NM(112), Value(1.0)); t14122->put(NM(123), Value((truthy(({ const Value t14125 = S37_11728; ({ const Value t14126[] = {Value(0.5)}; invoke(t14125, NM(571), SITE(9000), t14126, uint32_t(1)); }); })) ? 1.0 : 0.0))); t14122->put(NM(104), TX(983)); Value{t14122}; });
}
// function 30018
Value w1111(const Call& c) { (void)c;   const Value S37_12183 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1];  Value a2_12190 = c[0]; Value i_12191 = c[1]; 
return ({ const Value t17494 = a2_12190; ({ const Value t17495[] = {({ Value t17496 = get(S37_12183, NM(0), SITE(11284)); add(t17496, Value((num(s2_12184) * (num(i_12191) * 0.9)))); }), get(S37_12183, NM(74), SITE(11285))}; invoke(t17494, NM(886), SITE(11286), t17495, uint32_t(2)); }); });
}
// function 33026
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12834 = c[0]; 
Value r_12835 = ({ const Value t21591 = S37_12834; ({ const Value t21592[] = {TX(1260), Value((num(element(get(S37_12834, NM(288), SITE(13948)), 0.0)) - 2.0)), get(S37_12834, NM(74), SITE(13949)), made(SHAPE(171), {Value(1.0)})}; invoke(t21591, NM(895), SITE(13950), t21592, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21593 = S37_12834; ({ const Value t21594[] = {r_12835, get(S37_12834, NM(0), SITE(13951)), Value(0.9)}; invoke(t21593, NM(937), SITE(13952), t21594, uint32_t(3)); }); })});
Box* t_12836 = box(Value(0.0));
(void)({ const Value t21595 = S37_12834; ({ const Value t21596[] = {({ const Value t21597 = Value(function(w1334, "", 0, {r_12835, Value(reinterpret_cast<uint64_t>(t_12836), 0), S37_12834}, 0)); call(t21597, undefined, nullptr, uint32_t(0)); })}; invoke(t21595, NM(283), SITE(13953), t21596, uint32_t(1)); }); });
Value a2_12837 = ({ const Value t21598 = S37_12834; ({ const Value t21599[] = {TX(660), TX(32)}; invoke(t21598, NM(888), SITE(13954), t21599, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21600 = a2_12837; ({ const Value t21601[] = {add(get(S37_12834, NM(0), SITE(13955)), Value(0.9)), get(S37_12834, NM(74), SITE(13956)), G.slow2_948}; invoke(t21600, NM(886), SITE(13957), t21601, uint32_t(3)); }); })});
(void)({ const double t21602 = (-1.0); set(a2_12837, NM(85), Value(t21602), SITE(13958)); t21602; });
(void)(co_await Each{({ const Value t21603 = a2_12837; ({ const Value t21604[] = {TX(743), Value(2.5)}; invoke(t21603, NM(890), SITE(13959), t21604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21605 = a2_12837; ({ const Value t21606[] = {TX(1096), Value(5.0)}; invoke(t21605, NM(890), SITE(13960), t21606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21607 = a2_12837; ({ const Value t21608[] = {TX(969), Value(2.0)}; invoke(t21607, NM(890), SITE(13961), t21608, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21609 = a2_12837; ({ const Value t21610[] = {TX(1128), Value(1.6)}; invoke(t21609, NM(890), SITE(13962), t21610, uint32_t(2)); }); })});
(void)({ const bool t21611 = true; set(r_12835, NM(445), Value(t21611), SITE(13963)); t21611; });
(void)(co_await Each{({ const Value t21612 = S37_12834; ({ const Value t21613[] = {({ const Value t21614 = S37_12834; ({ const Value t21615[] = {r_12835, add(element(get(S37_12834, NM(288), SITE(13964)), 1.0), Value(2.0)), Value(1.5)}; invoke(t21614, NM(937), SITE(13965), t21615, uint32_t(3)); }); }), ({ const Value t21616 = Value(function(w1335, "", 0, {a2_12837}, 0)); call(t21616, undefined, nullptr, uint32_t(0)); })}; invoke(t21612, NM(232), SITE(13966), t21613, uint32_t(2)); }); })});
(void)({ const bool t21617 = true; set(r_12835, NM(896), Value(t21617), SITE(13967)); t21617; });
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33202
Value w1357(const Call& c) { (void)c;     Value a2_12891 = c[0]; 
(void)({ const Value t22021 = ({ 0.0; undefined; }); set(a2_12891, NM(10), t22021, SITE(14247)); t22021; });
(void)({ const Value t22022 = a2_12891; const Value t22024 = get(t22022, NM(0), SITE(14248)); const double t22025 = (num(t22024) - 1.0); set(t22022, NM(0), Value(t22025), SITE(14249)); t22025; });
return undefined;
}
// function 33236
Value w1369(const Call& c) { (void)c;     Value a2_12910 = c[0]; 
return ({ const Value t22087 = a2_12910; ({ const Value t22088[] = {Value(1.0)}; invoke(t22087, NM(892), SITE(14288), t22088, uint32_t(1)); }); });
}
// function 33267
Value w1373(const Call& c) { (void)c;     Value a2_12928 = c[0]; 
return ({ const Value t22171 = a2_12928; ({ const Value t22172[] = {TX(770), Value(3.0)}; invoke(t22171, NM(890), SITE(14343), t22172, uint32_t(2)); }); });
}
// beside2 33464
Value f1401(Value L2_13026, Value a2_13027, Value x_13028, Value z_13029, Value sit2_13030) { Globals& G = *now_; if (missing(sit2_13030)) sit2_13030 = Value(false); 
const Value t22409 = listOf(({ const Value t22408 = f1387(a2_13027); truthy(t22408) ? t22408 : listed({Value(0.2), Value(0.15)}); })); Value w_13031 = element(t22409, 0.0); Value d_13032 = element(t22409, 1.0);
Value first3_13034 = f1402(x_13028, z_13029, L2_13026, a2_13027, sit2_13030, w_13031, d_13032);
if (!truthy(first3_13034)) {
return listed({x_13028, z_13029});
}
if ((equal(get(first3_13034, NM(18), SITE(14513)), TX(1316)) && !truthy(get(a2_13027, NM(914), SITE(14514))))) {
return listed({x_13028, z_13029});
}
Value P14_13035 = get(L2_13026, NM(897), SITE(14515)); double top2_13036 = (equal(get(P14_13035, NM(9), SITE(14516)), TX(18)) ? 27.8 : 24.2); double away3_13037 = ({ const double t22410 = Jsign((num(get(a2_13027, NM(0), SITE(14517))) - num(x_13028))); truthy(t22410) ? t22410 : 1.0; });
if (equal(get(first3_13034, NM(18), SITE(14518)), TX(641))) {
return f1401(L2_13026, a2_13027, x_13028, Value(24.45), sit2_13030);
}
for (Walk t22411(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t22411.next();) { Value r_13041 = t22411.now();
for (Walk t22412(listed({listed({Value(away3_13037), Value(0.0)}), listed({Value((-away3_13037)), Value(0.0)}), listed({Value((away3_13037 * 0.7)), Value((-0.45))}), listed({Value(((-away3_13037) * 0.7)), Value((-0.45))}), listed({Value((away3_13037 * 0.7)), Value(0.4)}), listed({Value(((-away3_13037) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t22412.next();) { const Value t22413 = listOf(t22412.now()); Value u_13042 = element(t22413, 0.0); Value v_13043 = element(t22413, 1.0);
{
Value X_13044 = add(x_13028, Value((num(u_13042) * num(r_13041)))); Value Z5_13045 = add(z_13029, Value((num(v_13043) * num(r_13041))));
if ((less(Z5_13045, ({ const Value t22414[] = {Value(top2_13036), z_13029}; call(G.max7_957, undefined, t22414, uint32_t(2)); }), 1) || less(Z5_13045, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1402(X_13044, Z5_13045, L2_13026, a2_13027, sit2_13030, w_13031, d_13032)) && !truthy(({ const Value t22415 = L2_13026; ({ const Value t22416[] = {X_13044, Z5_13045, X_13044, add(Z5_13045, Value(9.0))}; invoke(t22415, NM(909), SITE(14519), t22416, uint32_t(4)); }); }))) && !truthy(({ const Value t22417 = L2_13026; ({ const Value t22418[] = {X_13044, Z5_13045}; invoke(t22417, NM(949), SITE(14520), t22418, uint32_t(2)); }); }))) && !truthy(({ const Value t22419[] = {L2_13026, X_13044, Z5_13045}; call(G.ours_970, undefined, t22419, uint32_t(3)); })))) {
return listed({X_13044, Z5_13045});
}
}
}
}
return listed({x_13028, z_13029});
}
// closePath 40907
Value w1523(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0];   
return ({ const Value t24678 = o_14066; invoke(t24678, NM(137), SITE(16197), nullptr, uint32_t(0)); });
}
// at11 41126
Value f1534(double i_14175, Value P14_14167, Value n3_14168) { 
return element(P14_14167, Jmax(0.0, Jmin((num(n3_14168) - 1.0), i_14175)));
}
// laced 41679
Value f1587(Value sp_14445, Value m3_14446, double l_14447, Value blur3_14448, Value ctx_14255, Value tone3_14273, Value base9_14283, Value o_14260, Value roll4_14282, Value dir_14264) { Globals& G = *now_; 
double q2_14449 = (num(get(sp_14445, NM(1040), SITE(17059))) - 0.03);
(void)({ const Value t25718 = base9_14283; set(ctx_14255, NM(151), t25718, SITE(17060)); t25718; });
(void)f1588(0.0, 1.0, ({ const Value t25719[] = {TX(1508)}; call(tone3_14273, undefined, t25719, uint32_t(1)); }), ctx_14255);
(void)f1588(0.0, 0.5, ({ const Value t25720[] = {TX(1509)}; call(tone3_14273, undefined, t25720, uint32_t(1)); }), ctx_14255);
if (less(blur3_14448, Value(1.0), 0)) {
for (Walk t25721(listed({listed({Value(0.034), TX(1510), Value(0.7)}), listed({Value(0.021), ({ const Value t25723[] = {m3_14446, TX(1476), Value(0.3)}; call(G.mix4_1122, undefined, t25723, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t25724[] = {m3_14446, TX(252), Value(0.5)}; call(G.mix4_1122, undefined, t25724, uint32_t(3)); }), Value(1.0)})})); t25721.next();) { const Value t25722 = listOf(t25721.now()); Value w_14461 = element(t25722, 0.0); Value h4_14462 = element(t25722, 1.0); Value v_14463 = element(t25722, 2.0);
{
(void)({ const double t25725 = Jmax(num(w_14461), (less(w_14461, Value(0.03), 1) ? 0.0 : (0.5 * l_14447))); set(ctx_14255, NM(135), Value(t25725), SITE(17061)); t25725; });
(void)({ const Value t25727 = ({ const Value t25726[] = {h4_14462}; call(tone3_14273, undefined, t25726, uint32_t(1)); }); set(ctx_14255, NM(131), t25727, SITE(17062)); t25727; });
(void)({ const double t25729 = ({ double t25728 = (num(base9_14283) * num(v_14463)); (t25728 * (1.0 - (0.85 * num(blur3_14448)))); }); set(ctx_14255, NM(151), Value(t25729), SITE(17063)); t25729; });
(void)({ const Value t25730 = ctx_14255; ({ const Value t25731[] = {element(sp_14445, 0.0)}; invoke(t25730, NM(136), SITE(17064), t25731, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_14448)) {
{
(void)({ const double t25732 = ((num(base9_14283) * 0.34) * num(blur3_14448)); set(ctx_14255, NM(151), Value(t25732), SITE(17065)); t25732; });
(void)f1588(0.16, q2_14449, ({ const Value t25733[] = {m3_14446}; call(tone3_14273, undefined, t25733, uint32_t(1)); }), ctx_14255);
}
}
(void)({ const Value t25734 = base9_14283; set(ctx_14255, NM(151), t25734, SITE(17066)); t25734; });
(void)f1588(q2_14449, 1.0, f1589(q2_14449, 1.0, listed({listed({Value(0.0), ({ const Value t25735[] = {m3_14446, TX(1476), Value(0.6)}; call(G.mix4_1122, undefined, t25735, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t25736[] = {m3_14446, TX(1476), Value(0.25)}; call(G.mix4_1122, undefined, t25736, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t25737[] = {m3_14446, TX(252), Value(0.12)}; call(G.mix4_1122, undefined, t25737, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t25738[] = {m3_14446, TX(1476), Value(0.34)}; call(G.mix4_1122, undefined, t25738, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t25739[] = {m3_14446, TX(252), Value(0.6)}; call(G.mix4_1122, undefined, t25739, uint32_t(3)); })}), listed({Value(0.9), m3_14446}), listed({Value(1.0), ({ const Value t25740[] = {m3_14446, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25740, uint32_t(3)); })})}), ctx_14255, tone3_14273), ctx_14255);
if (truthy(({ const Value t25741 = get(o_14260, NM(1003), SITE(17067)); !truthy(t25741) ? t25741 : get(ctx_14255, NM(1088), SITE(17068)); }))) {
(void)f1588(q2_14449, 1.0, f1586((num(roll4_14282) * num(dir_14264)), 0.7, ctx_14255), ctx_14255);
}
(void)f1588(0.0, 0.17, f1589(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t25742[] = {m3_14446, TX(252), Value(0.4)}; call(G.mix4_1122, undefined, t25742, uint32_t(3)); })}), listed({Value(0.6), m3_14446}), listed({Value(1.0), ({ const Value t25743[] = {m3_14446, TX(1476), Value(0.55)}; call(G.mix4_1122, undefined, t25743, uint32_t(3)); })})}), ctx_14255, tone3_14273), ctx_14255);
(void)({ const Value t25744 = ctx_14255; invoke(t25744, NM(132), SITE(17069), nullptr, uint32_t(0)); });
for (Walk t25745(listed({Value(1.0), Value((-1.0))})); t25745.next();) { Value s2_14464 = t25745.now();
{
(void)({ const Value t25746 = ctx_14255; ({ const Value t25747[] = {Value(0.0), Value((0.085 * num(s2_14464)))}; invoke(t25746, NM(139), SITE(17070), t25747, uint32_t(2)); }); });
(void)({ const Value t25748 = ctx_14255; ({ const Value t25749[] = {Value((0.2 * num(s2_14464))), Value((0.1 * num(s2_14464))), Value((0.33 * num(s2_14464))), Value((0.055 * num(s2_14464)))}; invoke(t25748, NM(322), SITE(17071), t25749, uint32_t(4)); }); });
(void)({ const Value t25750 = ctx_14255; ({ const Value t25751[] = {Value((0.36 * num(s2_14464))), Value(0.0), Value((0.3 * num(s2_14464))), Value(((-0.03) * num(s2_14464)))}; invoke(t25750, NM(322), SITE(17072), t25751, uint32_t(4)); }); });
(void)({ const Value t25752 = ctx_14255; ({ const Value t25753[] = {Value((0.16 * num(s2_14464))), Value(((-0.02) * num(s2_14464))), Value(0.0), Value(((-0.085) * num(s2_14464)))}; invoke(t25752, NM(322), SITE(17073), t25753, uint32_t(4)); }); });
}
}
(void)({ const Value t25756 = ({ const Value t25754[] = {({ const Value t25755[] = {m3_14446, TX(252), Value(0.35)}; call(G.mix4_1122, undefined, t25755, uint32_t(3)); })}; call(tone3_14273, undefined, t25754, uint32_t(1)); }); set(ctx_14255, NM(49), t25756, SITE(17074)); t25756; });
(void)({ const double t25757 = (num(base9_14283) * (1.0 - (0.8 * num(blur3_14448)))); set(ctx_14255, NM(151), Value(t25757), SITE(17075)); t25757; });
(void)({ const Value t25758 = ctx_14255; invoke(t25758, NM(134), SITE(17076), nullptr, uint32_t(0)); });
(void)({ const double t25759 = (0.7 * l_14447); set(ctx_14255, NM(135), Value(t25759), SITE(17077)); t25759; });
(void)({ const Value t25760 = TX(1511); set(ctx_14255, NM(131), t25760, SITE(17078)); t25760; });
(void)({ const Value t25761 = ctx_14255; invoke(t25761, NM(136), SITE(17079), nullptr, uint32_t(0)); });
(void)({ const Value t25762 = base9_14283; set(ctx_14255, NM(151), t25762, SITE(17080)); t25762; });
(void)f1588(0.0, 0.08, f1589(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t25763[] = {m3_14446, TX(252), Value(0.7)}; call(G.mix4_1122, undefined, t25763, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t25764[] = {m3_14446, TX(1476), Value(0.2)}; call(G.mix4_1122, undefined, t25764, uint32_t(3)); })})}), ctx_14255, tone3_14273), ctx_14255);
return undefined;
}
// band5 42583
Value f1621(Value Yb_14704, Value thick_14705, Value paint4_14706, Value c2_14664, Value pts3_14673, Value m3_14675) { 
(void)({ const Value t26834 = c2_14664; invoke(t26834, NM(132), SITE(17757), nullptr, uint32_t(0)); });
(void)({ const Value t26835 = pts3_14673; ({ const Value t26836[] = {Value(function(w1622, "", 2, {c2_14664, Yb_14704}, 2))}; invoke(t26835, NM(12), SITE(17758), t26836, uint32_t(1)); }); });
{ Value i_14709 = lengthOf(pts3_14673, SITE(17759));
for (; truthy(({ const double t26838 = num(i_14709); i_14709 = Value((t26838 - 1.0)); t26838; })); ) {
(void)({ const Value t26839 = c2_14664; ({ const Value t26840[] = {element(element(pts3_14673, i_14709), 0.0), ({ Value t26843 = ({ const Value t26841[] = {element(pts3_14673, i_14709)}; call(Yb_14704, undefined, t26841, uint32_t(1)); }); add(t26843, Value((num(({ const Value t26842[] = {element(element(pts3_14673, i_14709), 3.0)}; call(thick_14705, undefined, t26842, uint32_t(1)); })) * num(m3_14675)))); })}; invoke(t26839, NM(138), SITE(17760), t26840, uint32_t(2)); }); });
} }
(void)({ const Value t26844 = c2_14664; invoke(t26844, NM(137), SITE(17761), nullptr, uint32_t(0)); });
(void)({ const Value t26845 = paint4_14706; set(c2_14664, NM(49), t26845, SITE(17762)); t26845; });
(void)({ const Value t26846 = c2_14664; invoke(t26846, NM(134), SITE(17763), nullptr, uint32_t(0)); });
return undefined;
}
// col 43642
Value f1670(Value q2_15077, Value K_15049) { Globals& G = *now_; 
return ({ const Value t27352[] = {K_15049, q2_15077}; call(G.tarCol_1176, undefined, t27352, uint32_t(2)); });
}
// mine4 43919
bool f1727(Value q2_15372, Value K0_15369, Value S37_15269) { 
return ((equal(f1709(q2_15372, S37_15269), K0_15369) && less(get(q2_15372, NM(523), SITE(18365)), Value(0.4), 1)) && less(get(q2_15372, NM(480), SITE(18366)), Value(0.4), 0));
}
// in1 43939
double f1734(Value q2_15395) { Globals& G = *now_; 
return (({ double t27751 = G.OURS_33; (t27751 + ({ double t27750 = G.LANE_32; (t27750 * (num(get(q2_15395, NM(86), SITE(18369))) - 0.5)); })); }) - 0.15);
}
// f3 44842
Value w1777(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15842 = c.fn->held_()[0]; const double W6_15814 = num(c.fn->held_()[1]); const double e_15843 = num(c.fn->held_()[2]); const Value kind3_15807 = c.fn->held_()[3];  Value x_15844 = c[0]; Value y_15845 = c[1]; 
(void)({ const Value t28433[] = {x_15844, y_15845}; call(q2_15842, undefined, t28433, uint32_t(2)); });
(void)(G.A_1198 = Value(({ Value t28439 = G.A_1198; (num(t28439) * ({ double t28438 = ({ Value t28436 = ({ const Value t28434[] = {Value(Jmin(num(x_15844), (W6_15814 - num(x_15844)))), Value(0.0), Value((e_15843 * W6_15814))}; call(G.ease_28, undefined, t28434, uint32_t(3)); }); (num(t28436) * (1.0 - num(({ const Value t28435[] = {y_15845, Value(0.9), Value(0.995)}; call(G.ease_28, undefined, t28435, uint32_t(3)); })))); }); (t28438 * num((((equal(kind3_15807, TX(1587)) || equal(kind3_15807, TX(1588))) || equal(kind3_15807, TX(328))) ? Value(1.0) : ({ const Value t28437[] = {y_15845, Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t28437, uint32_t(3)); })))); })); })));
return undefined;
}
// hornOn 49774
Value f1868(Value w_17078, double dark4_17079) { Globals& G = *now_; if (missing(dark4_17079)) dark4_17079 = 0.0; 
Value l_17080 = ({ const Value t30600[] = {w_17078}; call(G.landOf_1420, undefined, t30600, uint32_t(1)); }); Value t_17081 = ({ const Value t30601 = get(get(l_17080, NM(555), SITE(19779)), NM(94), SITE(19780)); !t30601.none() ? t30601 : Value(0.0); });
(void)({ const Value t30602 = get(get(l_17080, NM(555), SITE(19781)), NM(1296), SITE(19782)); invoke(t30602, NM(753), SITE(19783), nullptr, uint32_t(0)); });
if (((num(t_17081) - num(({ const Value t30603 = get(l_17080, NM(1297), SITE(19784)); !t30603.none() ? t30603 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t30604 = t_17081; set(l_17080, NM(1297), t30604, SITE(19785)); t30604; });
if ((dark4_17079 < 0.4)) {
(void)({ const Value t30605 = get(l_17080, NM(465), SITE(19786)); invoke(t30605, NM(1298), SITE(19787), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t30610 = ({ const Value t30607 = ({ const Value t30606 = get(l_17080, NM(1140), SITE(19788)); truthy(t30606) ? t30606 : Value(array()); }); ({ const Value t30608[] = {Value(function(w1869, "", 1, {l_17080}, 2))}; invoke(t30607, NM(8), SITE(19789), t30608, uint32_t(1)); }); }); !truthy(t30610) ? t30610 : Value(less(({ const Value t30609[] = {get(w_17078, NM(72), SITE(19790)), Value(990.0), Value(double(i32(num(t_17081)) | i32(0.0)))}; call(G.hash_29, undefined, t30609, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t30611 = get(l_17080, NM(1299), SITE(19791)); ({ const Value t30612[] = {made(SHAPE(331), {TX(495), Value(60.0), Value((num(({ const Value t30613[] = {Value(double(i32(num(t_17081)) | i32(0.0)))}; call(G.hash_29, undefined, t30613, uint32_t(1)); })) - 0.5))})}; invoke(t30611, NM(5), SITE(19792), t30612, uint32_t(1)); }); });
}
return undefined;
}
// function 51136
Value w1930(const Call& c) { (void)c;     Value a2_17812 = c[0]; Value q2_17813 = c[1]; 
return Value(Jmax(num(a2_17812), num(lengthOf(get(q2_17813, NM(175), SITE(21473)), SITE(21474)))));
}
// zf 52554
Value f2012(Value X_18491, Value world_17095) { 
return add(f2137(X_18491, world_17095), Value(0.75));
}
// function 52573
Value w2019(const Call& c) { (void)c;     Value q2_18504 = c[0]; 
return Value(less(element(q2_18504, 1.0), Value(1.0), 1));
}
// function 50518
Value w2164(const Call& c) { (void)c;   const Value R3_19280 = c.fn->held_()[0]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19277 = num(c.fn->held_()[4]);  Value k2_19307 = c[0]; 
return ({ Value t36996 = get(R3_19280, NM(434), SITE(23714)); element(t36996, ({ const Value t36994 = land_17111->v; ({ const Value t36995[] = {n3_19274->v, f3_17114->v, add(Value(i0_19277), k2_19307)}; invoke(t36994, NM(1345), SITE(23715), t36995, uint32_t(3)); }); })); });
}
// function 56817
Value w2259(const Call& c) { (void)c;   const Value x_19822 = c.fn->held_()[0]; const double w_19824 = num(c.fn->held_()[1]); const Value y_19823 = c.fn->held_()[2]; const double h4_19825 = num(c.fn->held_()[3]); const Value o_19826 = c.fn->held_()[4];  const Value t38039 = listOf(c[0]); Value a2_19856 = element(t38039, 0.0); Value b_19857 = element(t38039, 1.0); Value i_19858 = c[1]; 
return listed({add(x_19822, Value(((num(f2258(a2_19856, i_19858, o_19826)) * w_19824) * 0.5))), Value((num(y_19823) - ({ double t38040 = (num(f2258(b_19857, add(i_19858, Value(40.0)), o_19826)) * h4_19825); (t38040 * (truthy(b_19857) ? 1.0 : 0.0)); })))});
}
// all6 57102
Value f2288(double d_20081, Value c2_20063, Value top2_20073, Value low9_20074) { if (missing(d_20081)) d_20081 = 0.0; 
(void)({ const Value t38403 = c2_20063; invoke(t38403, NM(132), SITE(24711), nullptr, uint32_t(0)); });
(void)({ const Value t38404 = top2_20073; ({ const Value t38405[] = {Value(function(w2289, "", 2, {c2_20063, Value(d_20081)}, 2))}; invoke(t38404, NM(12), SITE(24712), t38405, uint32_t(1)); }); });
{ double i_20084 = (num(lengthOf(low9_20074, SITE(24713))) - 1.0);
for (; (i_20084 >= 0.0); (i_20084 = (i_20084 - 1.0))) {
(void)({ const Value t38407 = c2_20063; ({ const Value t38408[] = {element(element(low9_20074, i_20084), 0.0), element(element(low9_20074, i_20084), 1.0)}; invoke(t38407, NM(138), SITE(24714), t38408, uint32_t(2)); }); });
} }
(void)({ const Value t38409 = c2_20063; invoke(t38409, NM(137), SITE(24715), nullptr, uint32_t(0)); });
return undefined;
}
// dim6 58713
Value f2338(Value q2_20506, Value css11_20494, Value mixc12_20495, Value K_20488, Value o_20492, Value L2_20496) { 
return ({ const Value t39226[] = {({ const Value t39227[] = {({ const Value t39228 = K_20488; ({ const Value t39229[] = {get(o_20492, NM(74), SITE(25184)), ({ const Value t39230 = L2_20496; ({ const Value t39231[] = {q2_20506}; invoke(t39230, NM(229), SITE(25185), t39231, uint32_t(1)); }); })}; invoke(t39228, NM(248), SITE(25186), t39229, uint32_t(2)); }); }), get(L2_20496, NM(62), SITE(25187)), Value((0.5 * (1.0 - num(get(L2_20496, NM(223), SITE(25188))))))}; call(mixc12_20495, undefined, t39227, uint32_t(3)); })}; call(css11_20494, undefined, t39226, uint32_t(1)); });
}
// function 69571
Value w2620(const Call& c) { (void)c;     Value e_22516 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_22516) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_22516) * 0.2))), Value(1.24)})});
}
// r 69596
Value f2623(Value n3_22553, Value world_22530, Box* i_22549) { Globals& G = *now_; 
return ({ const Value t43598[] = {get(world_22530, NM(72), SITE(27878)), add(Value(2100.0), n3_22553), i_22549->v}; call(G.hash_29, undefined, t43598, uint32_t(3)); });
}
Value w2623(const Call& c) { (void)c; const Value world_22530 = c.fn->held_()[0]; Box* i_22549 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2623(c[0], world_22530, i_22549)); }
// function 70502
Value w2683(const Call& c) { (void)c;   const double X_23124 = num(c.fn->held_()[0]);  Value q2_23130 = c[0]; 
return Value(((equal(get(q2_23130, NM(9), SITE(28570)), TX(97)) && less(Value(X_23124), add(get(q2_23130, NM(81), SITE(28571)), Value(61.0)), 1)) && (X_23124 < (num(get(q2_23130, NM(82), SITE(28572))) - 104.0))));
}
// function 71744
Value w2694(const Call& c) { (void)c;   const Value world_23186 = c.fn->held_()[0]; const Value K_23173 = c.fn->held_()[1];  Value q2_23201 = c[0]; 
return Value((less(f2693(q2_23201, world_23186, K_23173), Value(6000.0), 0) ? 1.0 : 0.0));
}
// fronts9 72067
Value f2729(Value K_23493) { Globals& G = *now_; 
Value t_23494 = ({ const Value t45656 = get(K_23493, NM(173), SITE(28967)); ({ const Value t45657[] = {Value(function(w2730, "", 1, {K_23493}, 2))}; invoke(t45656, NM(326), SITE(28968), t45657, uint32_t(1)); }); }); Value look7_23495 = ({ const Value t45661 = t_23494; !truthy(t45661) ? t45661 : get(get(({ const Value t45658 = get(K_23493, NM(90), SITE(28969)); ({ const Value t45659[] = {Value((num(({ Value t45660 = get(t_23494, NM(81), SITE(28970)); add(t45660, get(t_23494, NM(82), SITE(28971))); })) / 2.0))}; invoke(t45658, NM(64), SITE(28972), t45659, uint32_t(1)); }); }), NM(65), SITE(28973)), NM(351), SITE(28974)); });
if (equal(look7_23495, TX(1896))) {
(void)f2719(K_23493, 7.4, G.medinahouse_5570, 0.95, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(1897))) {
(void)f2719(K_23493, 8.2, G.coralhouse_5571, 0.94, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(138))) {
(void)f2719(K_23493, 25.0, G.cityblock_5572, 0.97, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(1838))) {
(void)f2719(K_23493, 10.4, G.bazaar_5532, 0.97, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(1839))) {
(void)f2719(K_23493, 8.6, G.clayhouse_5574, 0.95, G.ROOM6_2047);
} else {
(void)({ const Value t45662 = G.view4_1873; ({ const Value t45663[] = {K_23493}; invoke(t45662, NM(1332), SITE(28975), t45663, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2729(const Call& c) { (void)c;  return Value(f2729(c[0])); }
// function 77828
Value w2783(const Call& c) { (void)c;   const Value world_23992 = c.fn->held_()[0];  Value q2_24014 = c[0]; 
return ({ const Value t46613 = world_23992; ({ const Value t46614[] = {q2_24014}; invoke(t46613, NM(338), SITE(29632), t46614, uint32_t(1)); }); });
}
// kiosk 83183
Value w2885(const Call& c) { (void)c;   const Value U2_24874 = c.fn->held_()[0]; const double X_24876 = num(c.fn->held_()[1]); const double z_24877 = num(c.fn->held_()[2]); const Value kiosk_24880 = c.fn->held_()[3];  Value k_24912 = c[0]; 
return ({ const Value t48782 = U2_24874; ({ const Value t48783[] = {TX(1967), Value(X_24876), Value(z_24877), Value(3.0), Value(3.0), k_24912, kiosk_24880}; invoke(t48782, NM(904), SITE(30814), t48783, uint32_t(7)); }); });
}
// lift2 83342
Value f2898(Value K_25007, double X_25008, Value z_25009, Value g_25010, double h4_25011, Value r_25012) { Globals& G = *now_; 
if (truthy(get(K_25007, NM(1557), SITE(30969)))) {
return undefined;
}
double u_25013 = ({ double t48997 = ({ Value t48996 = get(K_25007, NM(94), SITE(30970)); (num(t48996) * (0.05 + (0.04 * num(r_25012)))); }); (t48997 + (num(r_25012) * 9.0)); }); double q2_25014 = Jmod((Jmod(u_25013, 2.0) + 2.0), 2.0); double y_25015 = (h4_25011 * num(({ const Value t48998[] = {Value(((q2_25014 < 1.0) ? q2_25014 : (2.0 - q2_25014))), Value(0.12), Value(0.88)}; call(G.ease_28, undefined, t48998, uint32_t(3)); }))); double m3_25016 = ({ Value t48999 = get(K_25007, NM(154), SITE(30971)); (num(t48999) / num(add(z_25009, get(K_25007, NM(249), SITE(30972))))); }); Value x_25017 = ({ const Value t49000 = K_25007; ({ const Value t49001[] = {Value(X_25008), z_25009}; invoke(t49000, NM(260), SITE(30973), t49001, uint32_t(2)); }); }); Value Y_25018 = ({ const Value t49002 = K_25007; ({ const Value t49003[] = {add(g_25010, Value(y_25015)), z_25009}; invoke(t49002, NM(261), SITE(30974), t49003, uint32_t(2)); }); }); double e_25019 = Jmax(1.6, (2.4 * m3_25016));
(void)({ Value t49007 = get(K_25007, NM(99), SITE(30976)); ({ const Value t49006 = ({ const Value t49004 = K_25007; ({ const Value t49005[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t49004, NM(188), SITE(30975), t49005, uint32_t(2)); }); }); set(t49007, NM(49), t49006, SITE(30977)); t49006; }); });
(void)({ const Value t49008 = get(K_25007, NM(99), SITE(30978)); ({ const Value t49009[] = {Value((num(x_25017) - (e_25019 / 2.0))), Value((num(Y_25018) - e_25019)), Value(e_25019), Value(e_25019)}; invoke(t49008, NM(235), SITE(30979), t49009, uint32_t(4)); }); });
(void)({ const Value t49010[] = {K_25007, x_25017, Value((num(Y_25018) - (e_25019 / 2.0))), Value((3.2 * e_25019)), G.WARM17_2357, Value(0.45)}; call(G.glow2_1917, undefined, t49010, uint32_t(6)); });
return undefined;
}
// function 86524
Value w3158(const Call& c) { (void)c;   const Value K_26779 = c.fn->held_()[0]; const double a2_26790 = num(c.fn->held_()[1]); const double m3_26786 = num(c.fn->held_()[2]);  Value cc_26791 = c[0]; 
(void)({ const Value t53093 = ({ const Value t53091 = K_26779; ({ const Value t53092[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_26790)))}; invoke(t53091, NM(188), SITE(33472), t53092, uint32_t(2)); }); }); set(cc_26791, NM(131), t53093, SITE(33473)); t53093; });
(void)({ const double t53094 = Jmax(0.05, (1.4 / m3_26786)); set(cc_26791, NM(135), Value(t53094), SITE(33474)); t53094; });
(void)({ const Value t53095 = cc_26791; invoke(t53095, NM(132), SITE(33475), nullptr, uint32_t(0)); });
(void)({ const Value t53096 = cc_26791; ({ const Value t53097[] = {Value((-2.1)), Value(0.6)}; invoke(t53096, NM(139), SITE(33476), t53097, uint32_t(2)); }); });
(void)({ const Value t53098 = cc_26791; ({ const Value t53099[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t53098, NM(322), SITE(33477), t53099, uint32_t(4)); }); });
(void)({ const Value t53100 = cc_26791; invoke(t53100, NM(136), SITE(33478), nullptr, uint32_t(0)); });
return undefined;
}
// lo 88859
Value f3234(double X_27362, Value PY_27346, Value land_27344, Value n3_27331, Value K_27330, double dx2_27352, Value z2_27349) { 
return ({ const Value t54418[] = {({ Value t54422 = get(({ Value t54419 = get(land_27344, NM(573), SITE(34326)); element(t54419, add(n3_27331, Value(1.0))); }), NM(155), SITE(34327)); element(t54422, ({ const Value t54420 = land_27344; ({ const Value t54421[] = {add(n3_27331, Value(1.0)), get(K_27330, NM(154), SITE(34328)), Value(Jround((X_27362 / dx2_27352)))}; invoke(t54420, NM(1345), SITE(34329), t54421, uint32_t(3)); }); })); }), z2_27349}; call(PY_27346, undefined, t54418, uint32_t(2)); });
}
// function 88999
Value w3255(const Call& c) { (void)c;     Value q2_27521 = c[0]; 
return Value(equal(get(q2_27521, NM(9), SITE(34516)), TX(18)));
}
// hides 89013
Value f3258(double X_27535, Value PY_27481, Value R22_27505, Value land_27480, Value n22_27504, Value K_27466, double dx2_27503, Value z2_27502, Value z_27468, Value p0_27506) { 
return add(({ const Value t54759[] = {({ Value t54762 = get(R22_27505, NM(155), SITE(34522)); element(t54762, ({ const Value t54760 = land_27480; ({ const Value t54761[] = {n22_27504, get(K_27466, NM(154), SITE(34523)), Value(Jround((num(f3257(X_27535, K_27466, z_27468, p0_27506, z2_27502)) / dx2_27503)))}; invoke(t54760, NM(1345), SITE(34524), t54761, uint32_t(3)); }); })); }), z2_27502}; call(PY_27481, undefined, t54759, uint32_t(2)); }), Value(2.0));
}
// function 89160
Value w3265(const Call& c) { (void)c;     Value q2_27627 = c[0]; 
return Value((equal(get(q2_27627, NM(9), SITE(34593)), TX(159)) && less(get(q2_27627, NM(74), SITE(34594)), Value(90.0), 0)));
}
// ok2 90172
Value f3363(double X_28342, Value K_28327) { Globals& G = *now_; 
Value q2_28343 = ({ const Value t56708[] = {K_28327, Value(X_28342)}; call(G.lookAt2_2696, undefined, t56708, uint32_t(2)); });
return ({ const Value t56714 = ({ const Value t56711 = q2_28343; !truthy(t56711) ? t56711 : ({ const Value t56709 = listed({TX(2066), TX(1763), TX(2065)}); ({ const Value t56710[] = {get(q2_28343, NM(351), SITE(35459))}; invoke(t56709, NM(241), SITE(35460), t56710, uint32_t(1)); }); }); }); !truthy(t56714) ? t56714 : ({ const Value t56712 = K_28327; ({ const Value t56713[] = {Value(X_28342), Value(14.0)}; invoke(t56712, NM(269), SITE(35461), t56713, uint32_t(2)); }); }); });
}
// bed2 90208
Value f3365(Value K_28358, Value o_28359) { Globals& G = *now_; 
const Value t56716 = K_28358; needObject(t56716); Value c2_28360 = get(t56716, NM(99), SITE(35463)); Value L2_28361 = get(t56716, NM(190), SITE(35464)); Value css11_28362 = get(t56716, NM(188), SITE(35465)); Value PX_28363 = get(t56716, NM(260), SITE(35466)); Value PY_28364 = get(t56716, NM(261), SITE(35467)); Value world_28365 = get(t56716, NM(90), SITE(35468)); const Value t56717 = o_28359; needObject(t56717); Value M6_28366 = get(t56717, NM(1122), SITE(35469)); Value X02_28367 = get(t56717, NM(88), SITE(35470)); Value dX_28368 = get(t56717, NM(1118), SITE(35471)); Value P14_28369 = get(t56717, NM(601), SITE(35472)); double z_28370 = 23.2; Value l_28371 = Value(array());
Value run9_28372 = Value(array());
{ double i_28376 = 0.0;
for (; less(Value(i_28376), M6_28366, 2); (i_28376 = (i_28376 + 1.0))) {
{
Value X_28377 = add(X02_28367, Value((i_28376 * num(dX_28368)))); Value q2_28378 = ({ Value t56720; t56720 = ({ const Value t56722 = ({ const Value t56721[] = {K_28358, X_28377}; call(G.lookAt2_2696, undefined, t56721, uint32_t(2)); }); if (t56722.none()) goto L56719; get(t56722, NM(351), SITE(35473)); }); L56719: t56720; });
if (truthy(({ const Value t56728 = ({ const Value t56725 = ({ const Value t56724 = ({ const Value t56723 = q2_28378; !truthy(t56723) ? t56723 : Value(!equal(q2_28378, TX(1317))); }); !truthy(t56724) ? t56724 : Value(!equal(q2_28378, TX(139))); }); !truthy(t56725) ? t56725 : Value(!equal(q2_28378, TX(2125))); }); !truthy(t56728) ? t56728 : Value(!truthy(({ const Value t56726 = get(K_28358, NM(173), SITE(35474)); ({ const Value t56727[] = {Value(function(w3366, "", 1, {X_28377}, 2))}; invoke(t56726, NM(8), SITE(35475), t56727, uint32_t(1)); }); }))); }))) {
(void)({ const Value t56729 = run9_28372; ({ const Value t56730[] = {Value(i_28376)}; invoke(t56729, NM(5), SITE(35476), t56730, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(run9_28372, SITE(35477)))) {
{
(void)({ const Value t56731 = l_28371; ({ const Value t56732[] = {run9_28372}; invoke(t56731, NM(5), SITE(35478), t56732, uint32_t(1)); }); });
(void)(run9_28372 = Value(array()));
}
}
}
}
} }
if (truthy(lengthOf(run9_28372, SITE(35479)))) {
(void)({ const Value t56733 = l_28371; ({ const Value t56734[] = {run9_28372}; invoke(t56733, NM(5), SITE(35480), t56734, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_28371, SITE(35481)))) {
return undefined;
}
Value d_28373 = ({ const Value t56735[] = {K_28358}; call(G.dayOf2_2627, undefined, t56735, uint32_t(1)); }); double pink_28374 = ({ Value t56738 = ({ const Value t56736[] = {d_28373, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t56736, uint32_t(3)); }); (num(t56738) * (1.0 - num(({ const Value t56737[] = {d_28373, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t56737, uint32_t(3)); })))); }); Value col_28375 = ({ const Value t56739 = K_28358; ({ const Value t56740[] = {({ const Value t56741 = K_28358; ({ const Value t56742[] = {({ const Value t56743 = L2_28361; ({ const Value t56744[] = {listed({Value(66.0), Value(98.0), Value(54.0)})}; invoke(t56743, NM(229), SITE(35482), t56744, uint32_t(1)); }); }), Value(0.9)}; invoke(t56741, NM(245), SITE(35483), t56742, uint32_t(2)); }); }), get(L2_28361, NM(62), SITE(35484)), Value(0.1)}; invoke(t56739, NM(189), SITE(35485), t56740, uint32_t(3)); }); });
for (Walk t56745(l_28371); t56745.next();) { Value r_28380 = t56745.now();
{
if (less(lengthOf(r_28380, SITE(35486)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t56746 = c2_28360; invoke(t56746, NM(132), SITE(35487), nullptr, uint32_t(0)); });
for (Walk t56747(r_28380); t56747.next();) { Value i_28381 = t56747.now();
(void)({ const Value t56748 = c2_28360; ({ const Value t56749[] = {({ const Value t56750[] = {add(X02_28367, Value((num(i_28381) * num(dX_28368)))), Value(z_28370)}; call(PX_28363, undefined, t56750, uint32_t(2)); }), ({ const Value t56751[] = {add(element(P14_28369, i_28381), Value(0.1)), Value(z_28370)}; call(PY_28364, undefined, t56751, uint32_t(2)); })}; invoke(t56748, NM(138), SITE(35488), t56749, uint32_t(2)); }); });
}
(void)({ const Value t56752 = c2_28360; ({ const Value t56753[] = {({ const Value t56754[] = {add(X02_28367, Value((num(({ const Value t56755 = r_28380; ({ const Value t56756[] = {Value((-1.0))}; invoke(t56755, NM(6), SITE(35489), t56756, uint32_t(1)); }); })) * num(dX_28368)))), Value(15.0)}; call(PX_28363, undefined, t56754, uint32_t(2)); }), Value(({ Value t56760 = add(get(K_28358, NM(258), SITE(35490)), Value(4.0)); Jmax(num(t56760), num(({ const Value t56757[] = {element(P14_28369, ({ const Value t56758 = r_28380; ({ const Value t56759[] = {Value((-1.0))}; invoke(t56758, NM(6), SITE(35491), t56759, uint32_t(1)); }); })), Value(15.0)}; call(PY_28364, undefined, t56757, uint32_t(2)); }))); }))}; invoke(t56752, NM(138), SITE(35492), t56753, uint32_t(2)); }); });
(void)({ const Value t56761 = c2_28360; ({ const Value t56762[] = {({ const Value t56763[] = {add(X02_28367, Value((num(element(r_28380, 0.0)) * num(dX_28368)))), Value(15.0)}; call(PX_28363, undefined, t56763, uint32_t(2)); }), Value(({ Value t56765 = add(get(K_28358, NM(258), SITE(35493)), Value(4.0)); Jmax(num(t56765), num(({ const Value t56764[] = {element(P14_28369, element(r_28380, 0.0)), Value(15.0)}; call(PY_28364, undefined, t56764, uint32_t(2)); }))); }))}; invoke(t56761, NM(138), SITE(35494), t56762, uint32_t(2)); }); });
(void)({ const Value t56766 = c2_28360; invoke(t56766, NM(137), SITE(35495), nullptr, uint32_t(0)); });
(void)({ const Value t56770 = ({ const Value t56767[] = {({ const Value t56768 = K_28358; ({ const Value t56769[] = {col_28375, G.BLACK19_2622, Value(0.16)}; invoke(t56768, NM(189), SITE(35496), t56769, uint32_t(3)); }); })}; call(css11_28362, undefined, t56767, uint32_t(1)); }); set(c2_28360, NM(49), t56770, SITE(35497)); t56770; });
(void)({ const Value t56771 = c2_28360; invoke(t56771, NM(134), SITE(35498), nullptr, uint32_t(0)); });
if (less(get(K_28358, NM(343), SITE(35499)), Value(2.4), 0)) {
(void)({ const Value t56772[] = {Value(function(w3367, "", 0, {X02_28367, r_28380, dX_28368, K_28358, PY_28364, world_28365, L2_28361, c2_28360, PX_28363, css11_28362, col_28375}, 2))}; call(G.plain_308, undefined, t56772, uint32_t(1)); });
}
(void)({ const Value t56773 = c2_28360; invoke(t56773, NM(132), SITE(35500), nullptr, uint32_t(0)); });
for (Walk t56774(r_28380); t56774.next();) { Value i_28396 = t56774.now();
(void)({ const Value t56775 = c2_28360; ({ const Value t56776[] = {({ const Value t56777[] = {add(X02_28367, Value((num(i_28396) * num(dX_28368)))), Value((z_28370 + 0.1))}; call(PX_28363, undefined, t56777, uint32_t(2)); }), ({ const Value t56778[] = {add(element(P14_28369, i_28396), Value(0.16)), Value(z_28370)}; call(PY_28364, undefined, t56778, uint32_t(2)); })}; invoke(t56775, NM(138), SITE(35501), t56776, uint32_t(2)); }); });
}
(void)({ const Value t56784 = ({ const Value t56779[] = {({ const Value t56780 = K_28358; ({ const Value t56781[] = {({ const Value t56782 = L2_28361; ({ const Value t56783[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t56782, NM(229), SITE(35502), t56783, uint32_t(1)); }); }), get(L2_28361, NM(62), SITE(35503)), Value(0.14)}; invoke(t56780, NM(189), SITE(35504), t56781, uint32_t(3)); }); })}; call(css11_28362, undefined, t56779, uint32_t(1)); }); set(c2_28360, NM(131), t56784, SITE(35505)); t56784; });
(void)({ const double t56786 = Jmax(1.6, ({ double t56785 = (0.14 * num(get(K_28358, NM(154), SITE(35506)))); (t56785 / num(add(Value(z_28370), get(K_28358, NM(249), SITE(35507))))); })); set(c2_28360, NM(135), Value(t56786), SITE(35508)); t56786; });
(void)({ const Value t56787 = c2_28360; invoke(t56787, NM(136), SITE(35509), nullptr, uint32_t(0)); });
if (((pink_28374 > 0.05) && less(get(K_28358, NM(343), SITE(35510)), Value(2.0), 0))) {
{
Value a2_28397 = add(X02_28367, Value((num(element(r_28380, 0.0)) * num(dX_28368)))); Value b_28398 = add(X02_28367, Value((num(({ const Value t56788 = r_28380; ({ const Value t56789[] = {Value((-1.0))}; invoke(t56788, NM(6), SITE(35511), t56789, uint32_t(1)); }); })) * num(dX_28368))));
(void)({ const Value t56790 = c2_28360; invoke(t56790, NM(132), SITE(35512), nullptr, uint32_t(0)); });
{ double e_28399 = 0.0;
for (; (e_28399 < 5.0); (e_28399 = (e_28399 + 1.0))) {
{
double zz_28400 = (22.4 - (e_28399 * 2.2)); double m3_28401 = ({ Value t56792 = get(K_28358, NM(154), SITE(35513)); (num(t56792) / num(add(Value(zz_28400), get(K_28358, NM(249), SITE(35514))))); });
{ double i_28402 = std::floor((num(a2_28397) / 0.5));
for (; ({ double t56794 = i_28402; (t56794 < (num(b_28398) / 0.5)); }); (i_28402 = (i_28402 + 1.0))) {
{
if (({ Value t56798 = ({ const Value t56795[] = {get(world_28365, NM(72), SITE(35515)), Value((4750.0 + e_28399)), Value(i_28402)}; call(G.hash_29, undefined, t56795, uint32_t(3)); }); less(t56798, Value(((0.8 * pink_28374) * num(({ const Value t56796[] = {({ const Value t56797[] = {get(world_28365, NM(72), SITE(35516)), Value((4751.0 + e_28399)), Value((i_28402 / 9.0))}; call(G.noise_30, undefined, t56797, uint32_t(3)); }), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t56796, uint32_t(3)); })))), 1); })) {
continue;
}
double X_28403 = (num(({ double t56800 = i_28402; add(Value(t56800), ({ const Value t56799[] = {get(world_28365, NM(72), SITE(35517)), Value((4760.0 + e_28399)), Value(i_28402)}; call(G.hash_29, undefined, t56799, uint32_t(3)); })); })) * 0.5); double R3_28404 = Jmax(1.1, (0.07 * m3_28401));
(void)({ const Value t56801 = c2_28360; ({ const Value t56802[] = {Value(({ double t56804 = (num(({ const Value t56803[] = {Value(X_28403), Value(zz_28400)}; call(PX_28363, undefined, t56803, uint32_t(2)); })) - R3_28404); (t56804 - ((num(get(K_28358, NM(343), SITE(35518))) * m3_28401) * 0.3)); })), Value((({ Value t56809 = ({ const Value t56805[] = {({ const Value t56806 = world_28365; ({ const Value t56807[] = {Value(X_28403)}; invoke(t56806, NM(338), SITE(35519), t56807, uint32_t(1)); }); }), Value(zz_28400)}; call(PY_28364, undefined, t56805, uint32_t(2)); }); (num(t56809) - ((0.3 * m3_28401) * num(({ const Value t56808[] = {get(world_28365, NM(72), SITE(35520)), Value((4770.0 + e_28399)), Value(i_28402)}; call(G.hash_29, undefined, t56808, uint32_t(3)); })))); }) - R3_28404)), Value(((2.0 * R3_28404) + ((num(get(K_28358, NM(343), SITE(35521))) * m3_28401) * 0.6))), Value((2.0 * R3_28404))}; invoke(t56801, NM(227), SITE(35522), t56802, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t56815 = ({ const Value t56810[] = {({ const Value t56811 = K_28358; ({ const Value t56812[] = {({ const Value t56813 = L2_28361; ({ const Value t56814[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t56813, NM(229), SITE(35523), t56814, uint32_t(1)); }); }), get(L2_28361, NM(62), SITE(35524)), Value(0.1)}; invoke(t56811, NM(189), SITE(35525), t56812, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_28358, NM(343), SITE(35526))))))}; call(css11_28362, undefined, t56810, uint32_t(2)); }); set(c2_28360, NM(49), t56815, SITE(35527)); t56815; });
(void)({ const Value t56816 = c2_28360; invoke(t56816, NM(134), SITE(35528), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// warehouses 91291
Value f3446(Value K_29038, Value i_29039, Value T4_29040) { Globals& G = *now_; 
Value P14_29041 = ({ const Value t58759[] = {K_29038, T4_29040}; call(G.at6_2743, undefined, t58759, uint32_t(2)); }); Value f3_29042 = ({ const Value t58760[] = {K_29038}; call(G.near6_1913, undefined, t58760, uint32_t(1)); }); Value s2_29043 = get(i_29039, NM(72), SITE(36466));
{ double e_29044 = 0.0;
for (; (e_29044 < 3.0); (e_29044 = (e_29044 + 1.0))) {
{
double a2_29045 = ((-25.0) + (e_29044 * 17.0));
(void)({ const Value t58762 = P14_29041; ({ const Value t58763[] = {Value(a2_29045), Value(0.0), Value(16.0), Value(7.0), ({ const Value t58764[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_29042, undefined, t58764, uint32_t(1)); })}; invoke(t58762, NM(204), SITE(36467), t58763, uint32_t(5)); }); });
(void)({ const Value t58765 = P14_29041; ({ const Value t58766[] = {listed({listed({Value((a2_29045 - 0.4)), Value(7.0)}), listed({Value((a2_29045 + 8.0)), Value(10.4)}), listed({Value((a2_29045 + 16.4)), Value(7.0)})}), ({ const Value t58767[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_29042, undefined, t58767, uint32_t(1)); })}; invoke(t58765, NM(203), SITE(36468), t58766, uint32_t(2)); }); });
(void)({ const Value t58768 = P14_29041; ({ const Value t58769[] = {Value((a2_29045 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t58770[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_29042, undefined, t58770, uint32_t(1)); })}; invoke(t58768, NM(204), SITE(36469), t58769, uint32_t(5)); }); });
for (Walk t58771(listed({Value(1.6), Value(12.4)})); t58771.next();) { Value x_29046 = t58771.now();
(void)({ const Value t58772 = P14_29041; ({ const Value t58773[] = {add(Value(a2_29045), x_29046), Value(3.4), Value(2.0), Value(1.8), ({ const Value t58774 = K_29038; ({ const Value t58775[] = {({ const Value t58776 = K_29038; ({ const Value t58777[] = {({ const Value t58778 = get(K_29038, NM(190), SITE(36470)); ({ const Value t58779[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t58778, NM(229), SITE(36471), t58779, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t58780[] = {K_29038, ({ const Value t58781[] = {s2_29043, Value(e_29044), x_29046}; call(G.hash_29, undefined, t58781, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2640, undefined, t58780, uint32_t(3)); }))))}; invoke(t58776, NM(189), SITE(36472), t58777, uint32_t(3)); }); })}; invoke(t58774, NM(188), SITE(36473), t58775, uint32_t(1)); }); })}; invoke(t58772, NM(204), SITE(36474), t58773, uint32_t(5)); }); });
}
(void)({ const Value t58782 = P14_29041; ({ const Value t58783[] = {Value(a2_29045), Value(5.6), Value(16.0), Value(0.3), ({ const Value t58784[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_29042, undefined, t58784, uint32_t(1)); }), Value(false)}; invoke(t58782, NM(204), SITE(36475), t58783, uint32_t(6)); }); });
(void)({ const Value t58785 = P14_29041; ({ const Value t58786[] = {add(({ Value t58787 = listed({TX(2208), TX(2209), TX(2210)}); element(t58787, e_29044); }), TX(2211)), Value((a2_29045 + 8.0)), Value(7.4), Value(1.0), ({ const Value t58788[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_29042, undefined, t58788, uint32_t(1)); })}; invoke(t58785, NM(60), SITE(36476), t58786, uint32_t(5)); }); });
}
} }
{ double e_29047 = 0.0;
for (; (e_29047 < 4.0); (e_29047 = (e_29047 + 1.0))) {
(void)({ const Value t58790 = P14_29041; ({ const Value t58791[] = {Value(((-26.0) + (e_29047 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t58792[] = {({ Value t58794 = G.BAND_2626; element(t58794, ({ const Value t58793[] = {add(s2_29043, Value((e_29047 * 3.0))), Value(8.0)}; call(G.mod2_2693, undefined, t58793, uint32_t(2)); })); })}; call(f3_29042, undefined, t58792, uint32_t(1)); })}; invoke(t58790, NM(204), SITE(36477), t58791, uint32_t(5)); }); });
} }
(void)({ const Value t58795[] = {K_29038, add(get(i_29039, NM(81), SITE(36478)), Value(17.0)), Value((num(get(i_29039, NM(74), SITE(36479))) - 2.4)), TX(1854), Value(1.0), s2_29043}; call(G.park3_2746, undefined, t58795, uint32_t(6)); });
return undefined;
}
Value w3446(const Call& c) { (void)c;  return Value(f3446(c[0], c[1], c[2])); }
// X 91376
double f3461(double u_29112, double a2_29095, Value L__29103, Value w_29099) { Globals& G = *now_; 
return ((a2_29095 + 0.15) + ({ double t58989 = (num(L__29103) * u_29112); (t58989 * num(({ const Value t58988[] = {Value(0.42), Value(1.0), w_29099}; call(G.mix_26, undefined, t58988, uint32_t(3)); }))); }));
}
// frost 96133
Value f3552(Value q2_29822, Value sc_29789) { 
return ({ const Value t60371 = sc_29789; ({ const Value t60372[] = {q2_29822}; invoke(t60371, NM(245), SITE(37247), t60372, uint32_t(1)); }); });
}
// function 96135
Value w3553(const Call& c) { (void)c;     Value v_29832 = c[0]; 
return Value((num(v_29832) * 0.74));
}
// function 98335
Value w3642(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_30331 = c.fn->held_()[0];  Value q2_30339 = c[0]; 
return Value(less(({ const Value t61440[] = {Value((num(get(q2_30339, NM(155), SITE(38329))) - num(h4_30331)))}; call(G.abs10_2978, undefined, t61440, uint32_t(1)); }), Value(0.5), 0));
}
// function 98335
Value w3648(const Call& c) { (void)c;   const Value xs_30334 = c.fn->held_()[0];  Value x_30348 = c[0]; Value i_30349 = c[1]; 
return Value((truthy(i_30349) ? (num(x_30348) - num(element(xs_30334, (num(i_30349) - 1.0)))) : 0.0));
}
// function 98355
Value w3655(const Call& c) { (void)c;   const Value sx_30355 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_30325 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_30323 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_30324 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_30374 = c[0]; Value y_30375 = c[1]; Value b_30376 = c[2]; 
return listed({Value(({ double t61459 = ((less(sx_30355, Value(0.0), 1) ? (num(b_30376) - num(B8_30124->v)) : (num(add(B8_30124->v, D9_30125->v)) - num(b_30376))) / num(D9_30125->v)); (t61459 * num(nc_30325->v)); })), Value(({ double t61460 = (num(y_30375) - num(y02_30323->v)); (t61460 / num(dy_30324->v)); }))});
}
// top2 98431
Value f3665(Value s2_30446) { 
return (truthy(get(s2_30446, NM(209), SITE(38439))) ? get(get(s2_30446, NM(209), SITE(38432)), NM(599), SITE(38433)) : (truthy(get(s2_30446, NM(1175), SITE(38438))) ? Value(({ Value t61588 = get(s2_30446, NM(599), SITE(38434)); Jmax(num(t61588), num(get(get(s2_30446, NM(1175), SITE(38435)), NM(599), SITE(38436)))); })) : get(s2_30446, NM(599), SITE(38437))));
}
// sx 101787
Value f3829(Value z_31471, Value A3_31440) { 
return ({ Value t63280 = get(A3_31440, NM(0), SITE(39546)); add(t63280, Value((num(z_31471) * num(get(A3_31440, NM(107), SITE(39547)))))); });
}
// function 102328
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value ring5_31981 = c.fn->held_()[0]; const Value i_32035 = c.fn->held_()[1]; const Value n3_31982 = c.fn->held_()[2]; const Value l_32034 = c.fn->held_()[3]; const Value m3_31983 = c.fn->held_()[4]; const double M6_31977 = num(c.fn->held_()[5]);  Value p_32036 = c[0]; Value j_32037 = c[1]; 
Value a2_32038 = element(element(ring5_31981, Jmax(0.0, (num(i_32035) - 1.0))), j_32037); Value b_32039 = element(element(ring5_31981, ({ double t64274 = (num(n3_31982) - 1.0); Jmin(t64274, num(add(i_32035, Value(1.0)))); })), j_32037); Value q2_32040 = element(l_32034, Jmax(0.0, (num(j_32037) - 1.0))); Value r_32041 = element(l_32034, ({ double t64275 = (num(m3_31983) - 1.0); Jmin(t64275, num(add(j_32037, Value(1.0)))); })); Value e_32042 = listed({Value(({ Value t64276 = element(b_32039, 0.0); (num(t64276) - num(element(a2_32038, 0.0))); })), Value(({ Value t64277 = element(b_32039, 1.0); (num(t64277) - num(element(a2_32038, 1.0))); })), Value(({ Value t64278 = element(b_32039, 2.0); (num(t64278) - num(element(a2_32038, 2.0))); }))}); Value f3_32043 = listed({Value(({ Value t64279 = element(r_32041, 0.0); (num(t64279) - num(element(q2_32040, 0.0))); })), Value(({ Value t64280 = element(r_32041, 1.0); (num(t64280) - num(element(q2_32040, 1.0))); })), Value(({ Value t64281 = element(r_32041, 2.0); (num(t64281) - num(element(q2_32040, 2.0))); }))});
Value v_32044 = listed({Value(({ double t64284 = ({ Value t64282 = element(e_32042, 1.0); (num(t64282) * num(element(f3_32043, 2.0))); }); (t64284 - ({ Value t64283 = element(e_32042, 2.0); (num(t64283) * num(element(f3_32043, 1.0))); })); })), Value(({ double t64287 = ({ Value t64285 = element(e_32042, 2.0); (num(t64285) * num(element(f3_32043, 0.0))); }); (t64287 - ({ Value t64286 = element(e_32042, 0.0); (num(t64286) * num(element(f3_32043, 2.0))); })); })), Value(({ double t64290 = ({ Value t64288 = element(e_32042, 0.0); (num(t64288) * num(element(f3_32043, 1.0))); }); (t64290 - ({ Value t64289 = element(e_32042, 1.0); (num(t64289) * num(element(f3_32043, 0.0))); })); }))});
double g_32045 = num(({ const Value t64293 = ({ const Value t64291 = global(NM(39), SITE(40107)); ({ Arr* t64292 = array(1); spread(t64292, v_32044); const Value t64292r = invoke(t64291, NM(1650), SITE(40108), t64292->a, uint32_t(t64292->n)); keep(t64292); t64292r; }); }); truthy(t64293) ? t64293 : Value(1.0); }));
(void)(v_32044 = ({ const Value t64294 = v_32044; ({ const Value t64295[] = {Value(function(w3928, "", 1, {Value(g_32045)}, 2))}; invoke(t64294, NM(41), SITE(40109), t64295, uint32_t(1)); }); }));
if ((({ double t64297 = ({ Value t64296 = element(v_32044, 0.0); (num(t64296) * num(element(p_32036, 0.0))); }); (t64297 + (less(j_32037, Value(M6_31977), 1) ? (num(element(v_32044, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_32044 = ({ const Value t64298 = v_32044; ({ const Value t64299[] = {Value(function(w3929, "", 1, {}, 2))}; invoke(t64298, NM(41), SITE(40110), t64299, uint32_t(1)); }); }));
}
if (equal(i_32035, Value(0.0))) {
(void)(v_32044 = ({ const Value t64300[] = {listed({element(v_32044, 0.0), element(v_32044, 1.0), Value((-0.9))})}; call(G.norm_3156, undefined, t64300, uint32_t(1)); }));
}
if (equal(i_32035, Value((num(n3_31982) - 1.0)))) {
(void)(v_32044 = ({ const Value t64301[] = {listed({element(v_32044, 0.0), element(v_32044, 1.0), Value(0.9)})}; call(G.norm_3156, undefined, t64301, uint32_t(1)); }));
}
if (equal(j_32037, Value((num(m3_31983) - 1.0)))) {
(void)(v_32044 = ({ const Value t64302[] = {listed({Value(0.0), element(v_32044, 1.0), element(v_32044, 2.0)})}; call(G.norm_3156, undefined, t64302, uint32_t(1)); }));
}
return v_32044;
}
// function 102332
Value w3928(const Call& c) { (void)c;   const double g_32045 = num(c.fn->held_()[0]);  Value t_32046 = c[0]; 
return Value(((-num(t_32046)) / g_32045));
}
// plan 102375
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31755 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1];  Value z_32094 = c[0]; 
return ({ const Value t64382[] = {get(E2_31755, NM(418), SITE(40140)), Value((num(z_32094) / num(len_31766)))}; call(G.line4_3155, undefined, t64382, uint32_t(2)); });
}
// bikehat 106673
Value f4083(Value P14_32799, double y_32800, double front5_32801) { Globals& G = *now_; 
Value d_32802 = glue({TX(2341), Value((y_32800 - 1.0)), TX(2342), Value((y_32800 + 11.0)), TX(2343), Value((y_32800 + 13.0)), TX(2344), Value((y_32800 + 13.0)), TX(2345), Value((y_32800 + 13.0)), TX(2346), Value((y_32800 + 11.0)), TX(2347), Value((y_32800 - 1.0)), TX(2314), Value((y_32800 - (truthy(front5_32801) ? (-2.0) : 4.0))), TX(2348), Value((y_32800 - 1.0)), TX(2297)});
if (!truthy(front5_32801)) {
(void)({ const Value t65575 = P14_32799; ({ const Value t65576[] = {({ const Value t65577[] = {Value(0.0), Value((y_32800 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3163, undefined, t65577, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t65575, NM(154), SITE(40645), t65576, uint32_t(2)); }); });
}
(void)({ const Value t65578 = P14_32799; ({ const Value t65579[] = {d_32802, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t65578, NM(154), SITE(40646), t65579, uint32_t(2)); }); });
(void)({ const Value t65580 = P14_32799; ({ const Value t65581[] = {d_32802, Value((y_32800 - 3.0)), Value((y_32800 + 13.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t65580, NM(192), SITE(40647), t65581, uint32_t(4)); }); });
for (Walk t65582(listed({Value(3.6)})); t65582.next();) { Value x_32803 = t65582.now();
(void)({ const Value t65583 = P14_32799; ({ const Value t65584[] = {glue({TX(2295), x_32803, TX(25), Value((y_32800 + 1.0)), TX(2296), Value((num(x_32803) * 0.7)), TX(25), Value((y_32800 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t65583, NM(1709), SITE(40648), t65584, uint32_t(4)); }); });
}
(void)({ const Value t65585 = P14_32799; ({ const Value t65586[] = {({ const Value t65587[] = {Value((-0.9)), Value((y_32800 + 1.0)), Value(0.9), Value((y_32800 + 11.0)), Value(0.8)}; call(G.bx_3162, undefined, t65587, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t65585, NM(154), SITE(40649), t65586, uint32_t(2)); }); });
(void)({ const Value t65588 = P14_32799; ({ const Value t65589[] = {d_32802, Value(0.4), TX(1408), Value(0.6)}; invoke(t65588, NM(156), SITE(40650), t65589, uint32_t(4)); }); });
return undefined;
}
// function 120643
Value w4102(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32889 = c.fn->held_()[0];  Value d_32900 = c[0]; 
return listed({add(get(d_32900, NM(81), SITE(40814)), Value(40.0)), Value((num(get(d_32900, NM(82), SITE(40815))) - 40.0)), Value(3.2), get(({ const Value t65857[] = {w_32889, d_32900, Value((-1.0))}; call(G.linesOf_2972, undefined, t65857, uint32_t(3)); }), NM(1574), SITE(40816))});
}
// next3 139072
Value f4297(Value c2_34077) { Globals& G = *now_; 
return ({ const Value t68283 = get(({ Value t68282 = G.KITS_161; element(t68282, get(get(c2_34077, NM(422), SITE(42536)), NM(107), SITE(42537))); }), NM(589), SITE(42538)); ({ const Value t68284[] = {Value(function(w4298, "", 1, {c2_34077}, 2))}; invoke(t68283, NM(326), SITE(42539), t68284, uint32_t(1)); }); });
}
// begin 139196
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33823 = c.fn->held_()[6]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_34142 = c[0]; Value id_34143 = c[1]; Value eid_34144 = c[2]; 
(void)({ const Value t68436[] = {s2_34142}; call(free4_33862, undefined, t68436, uint32_t(1)); });
Value c2_34145 = ({ const Value t68437[] = {s2_34142, id_34143}; call(own8_33837->v, undefined, t68437, uint32_t(2)); }); Value e_34146 = ({ const Value t68438 = f4292(s2_34142); ({ const Value t68439[] = {Value(function(w4327, "", 1, {eid_34144}, 2))}; invoke(t68438, NM(326), SITE(42679), t68439, uint32_t(1)); }); });
(void)({ const Value t68440[] = {e_34146, TX(2747)}; call(need3_33833, undefined, t68440, uint32_t(2)); });
(void)f4318(s2_34142, c2_34145, get(e_34146, NM(107), SITE(42680)), need3_33833, stamp3_33836);
(void)({ const Value t68441[] = {({ const Value t68445 = ({ const Value t68444 = ({ const Value t68443 = ({ const Value t68442[] = {s2_34142, c2_34145}; call(ready6_33838->v, undefined, t68442, uint32_t(2)); }); truthy(t68443) ? t68443 : Value(less(get(c2_34145, NM(1780), SITE(42681)), Value(0.0), 2)); }); truthy(t68444) ? t68444 : Value(less(get(c2_34145, NM(1800), SITE(42682)), Value(0.0), 2)); }); truthy(t68445) ? t68445 : Value(less(get(c2_34145, NM(1808), SITE(42683)), Value(0.0), 2)); }), TX(2631)}; call(need3_33833, undefined, t68441, uint32_t(2)); });
(void)({ const Value t68446[] = {Value(!truthy(get(c2_34145, NM(1850), SITE(42684)))), TX(2645)}; call(need3_33833, undefined, t68446, uint32_t(2)); });
(void)({ const Value t68447[] = {Value(({ Value t68451 = ({ Value t68449; t68449 = ({ const Value t68450 = get(s2_34142, NM(1851), SITE(42685)); if (t68450.none()) goto L68448; get(t68450, NM(171), SITE(42686)); }); L68448: t68449; }); !equal(t68451, get(c2_34145, NM(1), SITE(42687))); })), TX(2662)}; call(need3_33833, undefined, t68447, uint32_t(2)); });
(void)({ const Value t68452[] = {Value(!truthy(get(c2_34145, NM(1866), SITE(42688)))), TX(2748)}; call(need3_33833, undefined, t68452, uint32_t(2)); });
(void)({ const Value t68453[] = {Value(less(get(s2_34142, NM(1849), SITE(42689)), Value(0.0), 1)), TX(2749)}; call(need3_33833, undefined, t68453, uint32_t(2)); });
Value again3_34147 = ({ Value t68455; t68455 = ({ const Value t68456 = get(e_34146, NM(1065), SITE(42690)); if (t68456.none()) goto L68454; get(t68456, NM(232), SITE(42691)); }); L68454: t68455; });
if (truthy(again3_34147)) {
(void)({ const Value t68457[] = {s2_34142, Value(G.GASKETS_4121)}; call(cash3_33831->v, undefined, t68457, uint32_t(2)); });
}
(void)({ Value t68461 = get(s2_34142, NM(1054), SITE(42693)); ({ const Value t68460 = ({ const Value t68458 = f4292(s2_34142); ({ const Value t68459[] = {Value(function(w4328, "", 1, {e_34146}, 2))}; invoke(t68458, NM(4), SITE(42692), t68459, uint32_t(1)); }); }); set(t68461, NM(1860), t68460, SITE(42694)); t68460; }); });
(void)f4316(s2_34142, c2_34145, e_34146, bodily_33884, OWNED2_33883, FAULTS2_33826);
if (truthy(get(e_34146, NM(1065), SITE(42695)))) {
{
(void)({ Value t68465 = get(c2_34145, NM(422), SITE(42699)); ({ const Value t68464 = ({ const Value t68462 = get(get(e_34146, NM(1065), SITE(42696)), NM(825), SITE(42697)); ({ const Value t68463[] = {Value(function(w4329, "", 1, {}, 2))}; invoke(t68462, NM(4), SITE(42698), t68463, uint32_t(1)); }); }); set(t68465, NM(825), t68464, SITE(42700)); t68464; }); });
if (truthy(again3_34147)) {
{
(void)({ const Value t68466[] = {s2_34142, Value((-G.GASKETS_4121)), TX(2742)}; call(pay2_33830->v, undefined, t68466, uint32_t(3)); });
(void)({ Value t68473 = get(c2_34145, NM(422), SITE(42705)); ({ const Value t68472 = ({ const Value t68470 = ({ const Value t68468 = get(({ Value t68467 = G.KITS_161; element(t68467, get(e_34146, NM(107), SITE(42701))); }), NM(589), SITE(42702)); ({ const Value t68469[] = {Value(function(w4330, "", 1, {}, 2))}; invoke(t68468, NM(41), SITE(42703), t68469, uint32_t(1)); }); }); ({ const Value t68471[] = {Value(function(w4331, "", 1, {}, 2))}; invoke(t68470, NM(4), SITE(42704), t68471, uint32_t(1)); }); }); set(t68473, NM(825), t68472, SITE(42706)); t68472; }); });
}
}
}
}
(void)({ const Value t68474 = made(SHAPE(653), {TX(2562), (truthy(again3_34147) ? TX(2570) : TX(2563)), Value((truthy(again3_34147) ? 4.0 : 1.0)), Value(0.0)}); set(c2_34145, NM(1804), t68474, SITE(42707)); t68474; });
(void)({ const Value t68475 = get(K_33823, NM(1868), SITE(42708)); ({ const Value t68476[] = {s2_34142, id_34143}; invoke(t68475, NM(1869), SITE(42709), t68476, uint32_t(2)); }); });
return undefined;
}
// restOf 139322
Value f4343(Value c2_34195, Box* round53_33857, Box* HANDS2_33825) { Globals& G = *now_; 
Value l_34196 = ({ const Value t68638 = get(({ Value t68637 = G.KITS_161; element(t68637, get(get(c2_34195, NM(422), SITE(42836)), NM(107), SITE(42837))); }), NM(589), SITE(42838)); ({ const Value t68639[] = {Value(function(w4344, "", 1, {c2_34195}, 2))}; invoke(t68638, NM(4), SITE(42839), t68639, uint32_t(1)); }); });
return made(SHAPE(656), {({ const Value t68640[] = {({ const Value t68641 = l_34196; ({ const Value t68642[] = {Value(function(w4345, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_33825), 0)}, 2)), Value(0.0)}; invoke(t68641, NM(473), SITE(42840), t68642, uint32_t(2)); }); })}; call(round53_33857->v, undefined, t68640, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t68643 = l_34196; ({ const Value t68644[] = {Value(function(w4346, "", 2, {}, 2)), Value(0.0)}; invoke(t68643, NM(473), SITE(42841), t68644, uint32_t(2)); }); })) / 8.0))))});
}
// function 139514
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_34225 = c[0]; 
return ({ const Value t68711[] = {get(({ Value t68712 = G.KITS_161; element(t68712, get(e2_34225, NM(107), SITE(42914))); }), NM(112), SITE(42915))}; call(cap3_33854->v, undefined, t68711, uint32_t(1)); });
}
// leftovers 140361
Value f4452(Value s2_34541) { 
Value jobs_34542 = Value(array());
Value n3_34543 = get(s2_34541, NM(1849), SITE(43796));
for (Walk t69749(get(s2_34541, NM(1363), SITE(43797))); t69749.next();) { Value c2_34544 = t69749.now();
if (truthy(get(c2_34544, NM(1804), SITE(43798)))) {
{ double k_34545 = 0.0;
for (; (({ double t69751 = k_34545; less(Value(t69751), get(get(c2_34544, NM(1804), SITE(43799)), NM(37), SITE(43800)), 0); }) && less(n3_34543, Value(0.0), 1)); (k_34545 = (k_34545 + 1.0)), (n3_34543 = Value((num(n3_34543) - 1.0)))) {
(void)({ const Value t69752 = jobs_34542; ({ const Value t69753[] = {get(c2_34544, NM(1), SITE(43801))}; invoke(t69752, NM(5), SITE(43802), t69753, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(696), {jobs_34542, Value(({ Value t69754 = n3_34543; Jmin(num(t69754), (3.0 - num(get(s2_34541, NM(1887), SITE(43803))))); }))});
}
// function 141470
Value w4485(const Call& c) { (void)c;     Value x_34657 = c[0]; 
return get(x_34657, NM(86), SITE(44268));
}
// wearRun 141724
Value f4511(Value s2_34749, Value e_34750, Value car3_34751, Value res_34752, Value start3_34753, Value notes_34754) { Globals& G = *now_; 
Value c2_34755 = ({ const Value t70598 = ({ Value t70597 = G.CARS3_4143; element(t70597, get(car3_34751, NM(78), SITE(44707))); }); truthy(t70598) ? t70598 : made(SHAPE(722), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_34756 = ({ double t70607 = ({ double t70606 = ({ double t70604 = Jpow(({ Value t70602 = ({ Value t70600 = get(({ Value t70599 = G.T3_4148; element(t70599, get(car3_34751, NM(78), SITE(44708))); }), NM(1774), SITE(44709)); element(t70600, get(e_34750, NM(1300), SITE(44710))); }); (num(t70602) / num(element(get(({ Value t70601 = G.T3_4148; element(t70601, get(car3_34751, NM(78), SITE(44711))); }), NM(1774), SITE(44712)), 2.0))); }), 0.7); (t70604 * num(({ Value t70603 = G.LEVELWEAR_4173; element(t70603, get(s2_34749, NM(395), SITE(44713))); }))); }); (t70606 * num(({ const Value t70605[] = {car3_34751}; call(G.spare3_4247, undefined, t70605, uint32_t(1)); }))); }); (t70607 * (truthy(get(e_34750, NM(1915), SITE(44714))) ? 0.8 : 1.0)); }); Value ty_34757 = ({ Value t70608 = G.TYRES2_4157; element(t70608, get(get(car3_34751, NM(1824), SITE(44715)), NM(9), SITE(44716))); }); Value out7_34759 = made(SHAPE(723), {Value(false), TX(26)}); double newEng_34760 = (less(get(car3_34751, NM(1463), SITE(44717)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_34761 = f4512(TX(1091), get(res_34752, NM(1780), SITE(44718)), start3_34753); double dB_34762 = f4512(TX(2547), get(res_34752, NM(1800), SITE(44719)), start3_34753); double dT_34763 = f4512(TX(2863), get(res_34752, NM(1824), SITE(44720)), start3_34753);
(void)({ const double t70618 = Jmax(0.0, ({ double t70617 = (num(get(car3_34751, NM(1780), SITE(44721))) - dE_34761); (t70617 - ({ double t70616 = (({ double t70614 = ({ double t70612 = ({ double t70610 = (num(get(c2_34755, NM(1880), SITE(44722))) * k_34756); (t70610 * num(({ const Value t70609[] = {car3_34751, TX(2571)}; call(G.wearOf_4205, undefined, t70609, uint32_t(2)); }))); }); (t70612 * num(({ const Value t70611[] = {car3_34751}; call(G.mixWear_4218, undefined, t70611, uint32_t(1)); }))); }); (t70614 * num(({ const Value t70613 = get(car3_34751, NM(1809), SITE(44723)); truthy(t70613) ? t70613 : Value(1.0); }))); }) * newEng_34760); (t70616 * (truthy(({ const Value t70615 = get(e_34750, NM(1286), SITE(44724)); !truthy(t70615) ? t70615 : Value(!truthy(get(e_34750, NM(1979), SITE(44725)))); })) ? 1.5 : 1.0)); })); })); set(car3_34751, NM(1780), Value(t70618), SITE(44726)); t70618; });
(void)({ const double t70622 = Jmax(0.0, ({ double t70621 = (num(get(car3_34751, NM(1800), SITE(44727))) - dB_34762); (t70621 - ({ double t70620 = ((0.38 * k_34756) * num(get(ty_34757, NM(1999), SITE(44728)))); (t70620 * num(({ const Value t70619[] = {car3_34751, TX(235)}; call(G.wearOf_4205, undefined, t70619, uint32_t(2)); }))); })); })); set(car3_34751, NM(1800), Value(t70622), SITE(44729)); t70622; });
(void)({ const double t70624 = Jmax(0.0, ({ Value t70623 = get(car3_34751, NM(1808), SITE(44730)); (num(t70623) - ((0.85 * k_34756) * num(get(ty_34757, NM(1999), SITE(44731))))); })); set(car3_34751, NM(1808), Value(t70624), SITE(44732)); t70624; });
if (truthy(get(c2_34755, NM(1807), SITE(44733)))) {
(void)({ const double t70625 = Jmax(0.0, (num(get(car3_34751, NM(1810), SITE(44734))) - (0.35 * k_34756))); set(car3_34751, NM(1810), Value(t70625), SITE(44735)); t70625; });
}
if (truthy(get(res_34752, NM(1810), SITE(44736)))) {
(void)({ const double t70626 = 0.0; set(car3_34751, NM(1810), Value(t70626), SITE(44737)); t70626; });
}
(void)({ Value t70629 = get(car3_34751, NM(1824), SITE(44742)); ({ const double t70628 = (truthy(get(res_34752, NM(1939), SITE(44741))) ? 0.0 : Jmax(0.0, ({ Value t70627 = get(get(car3_34751, NM(1824), SITE(44738)), NM(37), SITE(44739)); (num(t70627) - Jmax((dT_34763 * 0.5), (100.0 / num(get(ty_34757, NM(839), SITE(44740)))))); }))); set(t70629, NM(37), Value(t70628), SITE(44743)); t70628; }); });
if (less(get(res_34752, NM(1918), SITE(44744)), Value(0.0), 1)) {
{
(void)({ const double t70633 = Jmax(0.0, num(({ const Value t70630[] = {Value(({ Value t70632 = ({ const Value t70631 = get(car3_34751, NM(643), SITE(44745)); truthy(t70631) ? t70631 : Value(0.0); }); (num(t70632) - (num(get(res_34752, NM(1918), SITE(44746))) / 0.3)); }))}; call(G.r2_4129, undefined, t70630, uint32_t(1)); }))); set(car3_34751, NM(643), Value(t70633), SITE(44747)); t70633; });
(void)({ const bool t70634 = true; set(e_34750, NM(2000), Value(t70634), SITE(44748)); t70634; });
}
}
if (less(get(car3_34751, NM(1463), SITE(44749)), Value(800.0), 0)) {
(void)({ const bool t70635 = true; set(car3_34751, NM(2001), Value(t70635), SITE(44750)); t70635; });
}
if (((dE_34761 > 4.0) && !truthy(get(car3_34751, NM(1818), SITE(44751))))) {
{
(void)({ const Value t70636 = notes_34754; ({ const Value t70637[] = {TX(3088)}; invoke(t70636, NM(5), SITE(44752), t70637, uint32_t(1)); }); });
}
}
if (((dB_34762 > 4.0) && !truthy(get(car3_34751, NM(1818), SITE(44753))))) {
(void)({ const Value t70638 = notes_34754; ({ const Value t70639[] = {TX(3089)}; invoke(t70638, NM(5), SITE(44754), t70639, uint32_t(1)); }); });
}
if (truthy(({ const bool t70641 = (less(get(car3_34751, NM(1780), SITE(44755)), Value(0.0), 1) && less(get(car3_34751, NM(1780), SITE(44756)), Value(22.0), 0)); !t70641 ? Value(t70641) : ({ const Value t70640[] = {s2_34749, Value(((22.0 - num(get(car3_34751, NM(1780), SITE(44757)))) / 130.0))}; call(G.hit_4139, undefined, t70640, uint32_t(2)); }); }))) {
(void)({ const double t70642 = 0.0; set(car3_34751, NM(1780), Value(t70642), SITE(44758)); t70642; });
}
if (truthy(get(car3_34751, NM(1818), SITE(44759)))) {
{
Value t_34766 = ({ const Value t70643 = G.W5_4348; ({ const Value t70644[] = {s2_34749, car3_34751, TX(15)}; invoke(t70643, NM(1792), SITE(44760), t70644, uint32_t(3)); }); });
(void)({ const Value t70648 = glue({TX(3065), ({ const Value t70647 = get(({ Value t70645 = G.DOOMED_162; element(t70645, get(car3_34751, NM(1818), SITE(44761))); }), NM(1693), SITE(44762)); truthy(t70647) ? t70647 : get(({ Value t70646 = G.DOOMED_162; element(t70646, get(car3_34751, NM(1818), SITE(44763))); }), NM(478), SITE(44764)); }), TX(3090)}); set(out7_34759, NM(1993), t70648, SITE(44765)); t70648; });
(void)({ const bool t70649 = true; set(out7_34759, NM(872), Value(t70649), SITE(44766)); t70649; });
(void)({ const Value t70650 = notes_34754; ({ const Value t70651[] = {t_34766}; invoke(t70650, NM(5), SITE(44767), t70651, uint32_t(1)); }); });
return out7_34759;
}
}
{
Value t_34767 = ({ const Value t70652 = G.W5_4348; ({ const Value t70653[] = {s2_34749, car3_34751}; invoke(t70652, NM(1094), SITE(44768), t70653, uint32_t(2)); }); });
if (truthy(t_34767)) {
(void)({ const Value t70654 = notes_34754; ({ const Value t70655[] = {t_34767}; invoke(t70654, NM(5), SITE(44769), t70655, uint32_t(1)); }); });
}
}
for (Walk t70656(listed({listed({TX(1091), TX(1091), listed({TX(3091), TX(3092), TX(3093)})}), listed({TX(2547), TX(2547), listed({TX(3094), TX(3095)})}), listed({TX(2548), TX(2548), listed({TX(3096), TX(3097)})})})); t70656.next();) { const Value t70657 = listOf(t70656.now()); Value f3_34768 = element(t70657, 0.0); Value name_34769 = element(t70657, 1.0); Value what_34770 = element(t70657, 2.0);
if ((less(element(car3_34751, f3_34768), Value(0.0), 2) && !truthy(get(out7_34759, NM(1993), SITE(44770))))) {
{
(void)({ const Value t70658 = glue({TX(3065), name_34769, TX(3090)}); set(out7_34759, NM(1993), t70658, SITE(44771)); t70658; });
(void)({ const bool t70659 = true; set(out7_34759, NM(872), Value(t70659), SITE(44772)); t70659; });
(void)({ const Value t70660 = notes_34754; ({ const Value t70661[] = {({ const Value t70662[] = {s2_34749, add(TX(3098), f3_34768), what_34770}; call(G.say2_4141, undefined, t70662, uint32_t(3)); })}; invoke(t70660, NM(5), SITE(44773), t70661, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_34751, NM(1780), SITE(44774)), Value(0.0), 1) && less(get(car3_34751, NM(1780), SITE(44775)), Value(15.0), 0)) && !truthy(get(car3_34751, NM(1374), SITE(44776))))) {
{
(void)({ const bool t70663 = true; set(car3_34751, NM(1374), Value(t70663), SITE(44777)); t70663; });
(void)({ const Value t70664 = notes_34754; ({ const Value t70665[] = {TX(3099)}; invoke(t70664, NM(5), SITE(44778), t70665, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70667 = ({ const bool t70666 = less(get(car3_34751, NM(1810), SITE(44779)), Value(0.0), 2); !t70666 ? Value(t70666) : get(c2_34755, NM(1807), SITE(44780)); }); !truthy(t70667) ? t70667 : Value(!truthy(get(car3_34751, NM(2002), SITE(44781)))); }))) {
{
(void)({ const bool t70668 = true; set(car3_34751, NM(2002), Value(t70668), SITE(44782)); t70668; });
(void)({ const Value t70669 = notes_34754; ({ const Value t70670[] = {TX(3100)}; invoke(t70669, NM(5), SITE(44783), t70670, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70671 = get(c2_34755, NM(1807), SITE(44784)); !truthy(t70671) ? t70671 : Value(less(get(car3_34751, NM(1810), SITE(44785)), Value(0.0), 1)); }))) {
(void)({ const bool t70672 = false; set(car3_34751, NM(2002), Value(t70672), SITE(44786)); t70672; });
}
if (less(get(car3_34751, NM(1780), SITE(44787)), Value(30.0), 1)) {
(void)({ const bool t70673 = false; set(car3_34751, NM(1374), Value(t70673), SITE(44788)); t70673; });
}
if (less(get(res_34752, NM(2003), SITE(44789)), Value(0.0), 1)) {
{
(void)({ const bool t70674 = true; set(out7_34759, NM(872), Value(t70674), SITE(44790)); t70674; });
(void)f4513(s2_34749, e_34750, car3_34751, num(get(res_34752, NM(2003), SITE(44791))), notes_34754, out7_34759);
}
}
return out7_34759;
}
// seasonEnd 142086
Value f4538(Value s2_34882) { Globals& G = *now_; 
Value o_34883 = made(SHAPE(728), {get(s2_34882, NM(368), SITE(45332)), Value(array()), get(s2_34882, NM(1839), SITE(45333)), Value(array())});
for (Walk t71208(({ const Value t71209 = global(NM(2), SITE(45334)); ({ const Value t71210[] = {G.CLASSES_4169}; invoke(t71209, NM(415), SITE(45335), t71210, uint32_t(1)); }); })); t71208.next();) { Value c2_34885 = t71208.now();
{
Value l_34886 = f4395(s2_34882, c2_34885); Value k_34887 = ({ const Value t71211 = l_34886; ({ const Value t71212[] = {Value(function(w4539, "", 1, {}, 2))}; invoke(t71211, NM(475), SITE(45336), t71212, uint32_t(1)); }); });
if ((less(k_34887, Value(0.0), 3) && less(get(element(l_34886, k_34887), NM(1895), SITE(45337)), Value(16.0), 1))) {
{
(void)({ const Value t71213 = get(o_34883, NM(2012), SITE(45338)); ({ const Value t71214[] = {made(SHAPE(729), {c2_34885, lengthOf(({ const Value t71218 = ({ const Value t71215 = global(NM(2), SITE(45339)); ({ const Value t71216[] = {({ const Value t71217 = get(element(get(s2_34882, NM(1895), SITE(45340)), c2_34885), NM(1926), SITE(45341)); truthy(t71217) ? t71217 : Value(object()); })}; invoke(t71215, NM(1114), SITE(45342), t71216, uint32_t(1)); }); }); ({ const Value t71219[] = {global(NM(476), SITE(45343))}; invoke(t71218, NM(4), SITE(45344), t71219, uint32_t(1)); }); }), SITE(45345)), add(k_34887, Value(1.0)), get(element(l_34886, k_34887), NM(1895), SITE(45346)), get(element(l_34886, 0.0), NM(18), SITE(45347))})}; invoke(t71213, NM(5), SITE(45348), t71214, uint32_t(1)); }); });
if (equal(k_34887, Value(0.0))) {
{
(void)({ const Value t71220 = get(o_34883, NM(1829), SITE(45349)); ({ const Value t71221[] = {c2_34885}; invoke(t71220, NM(5), SITE(45350), t71221, uint32_t(1)); }); });
(void)({ const Value t71222 = get(s2_34882, NM(1902), SITE(45351)); ({ const Value t71223[] = {made(SHAPE(730), {get(s2_34882, NM(368), SITE(45352)), c2_34885})}; invoke(t71222, NM(5), SITE(45353), t71223, uint32_t(1)); }); });
if (!equal(c2_34885, TX(3296))) {
(void)({ Value t71227 = ({ const Value t71225 = get(s2_34882, NM(1815), SITE(45357)); Value t71224 = get(t71225, NM(603), SITE(45355)); if (!truthy(t71224)) { t71224 = Value(object()); set(t71225, NM(603), t71224, SITE(45356)); } t71224; }); ({ const Value t71226 = get(s2_34882, NM(368), SITE(45354)); put(t71227, c2_34885, t71226); t71226; }); });
}
(void)({ const Value t71228[] = {s2_34882, Value(10.0)}; call(G.known2_4203, undefined, t71228, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4170, k_34887))) {
(void)({ const Value t71232 = ({ Value t71231 = ({ const Value t71229 = get(o_34883, NM(2014), SITE(45358)); truthy(t71229) ? t71229 : Value(0.0); }); add(t71231, f4380(s2_34882, Value(({ Value t71230 = get(element(G.CLASSES_4169, c2_34885), NM(1829), SITE(45359)); (num(t71230) * num(element(G.FUND_4170, k_34887))); })), TX(2792), Value(false))); }); set(o_34883, NM(2014), t71232, SITE(45360)); t71232; });
}
}
}
}
}
(void)({ const Value t71236 = ({ const Value t71235 = ({ const Value t71233 = get(o_34883, NM(1829), SITE(45361)); ({ const Value t71234[] = {TX(3296)}; invoke(t71233, NM(241), SITE(45362), t71234, uint32_t(1)); }); }); !truthy(t71235) ? t71235 : Value(!truthy(get(get(s2_34882, NM(1815), SITE(45363)), NM(1707), SITE(45364)))); }); set(o_34883, NM(2015), t71236, SITE(45365)); t71236; });
if (truthy(get(o_34883, NM(2015), SITE(45366)))) {
(void)({ Value t71238 = get(s2_34882, NM(1815), SITE(45368)); ({ const Value t71237 = get(s2_34882, NM(368), SITE(45367)); set(t71238, NM(1707), t71237, SITE(45369)); t71237; }); });
}
(void)({ const Value t71241 = (truthy(lengthOf(get(o_34883, NM(2012), SITE(45372)), SITE(45373))) ? ({ const Value t71239 = get(o_34883, NM(2012), SITE(45370)); ({ const Value t71240[] = {Value(function(w4540, "", 1, {}, 2))}; invoke(t71239, NM(41), SITE(45371), t71240, uint32_t(1)); }); }) : listed({TX(3297)})); set(o_34883, NM(205), t71241, SITE(45374)); t71241; });
Value main_34884 = ({ const Value t71242 = get(o_34883, NM(2012), SITE(45375)); ({ const Value t71243[] = {Value(function(w4541, "", 1, {}, 2))}; invoke(t71242, NM(4), SITE(45376), t71243, uint32_t(1)); }); });
for (Walk t71244((truthy(lengthOf(main_34884, SITE(45379))) ? main_34884 : ({ const Value t71245 = get(o_34883, NM(2012), SITE(45377)); ({ const Value t71246[] = {Value(0.0), Value(1.0)}; invoke(t71245, NM(187), SITE(45378), t71246, uint32_t(2)); }); }))); t71244.next();) { Value p_34891 = t71244.now();
(void)({ const Value t71247[] = {s2_34882, glue({TX(3298), (equal(get(p_34891, NM(897), SITE(45386)), Value(1.0)) ? glue({get(({ Value t71248 = G.CLASSES_4169; element(t71248, get(p_34891, NM(1925), SITE(45380))); }), NM(18), SITE(45381)), TX(3299)}) : glue({({ const Value t71249[] = {({ const Value t71250[] = {get(p_34891, NM(897), SITE(45382))}; call(G.nth_4322, undefined, t71250, uint32_t(1)); })}; call(G.cap2_4196, undefined, t71249, uint32_t(1)); }), TX(3203), get(({ Value t71251 = G.CLASSES_4169; element(t71251, get(p_34891, NM(1925), SITE(45383))); }), NM(18), SITE(45384)), TX(2582), get(p_34891, NM(431), SITE(45385)), TX(3300)}))}), (equal(get(p_34891, NM(897), SITE(45387)), Value(1.0)) ? TX(2606) : TX(26))}; call(G.note_4199, undefined, t71247, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_34883, NM(2012), SITE(45388)), SITE(45389)))) {
(void)({ const Value t71252[] = {s2_34882, TX(3301)}; call(G.note_4199, undefined, t71252, uint32_t(2)); });
}
if (truthy(get(o_34883, NM(2015), SITE(45390)))) {
(void)({ const Value t71253[] = {s2_34882, TX(3302), TX(2606)}; call(G.note_4199, undefined, t71253, uint32_t(3)); });
}
if (f4542(s2_34882, o_34883)) {
(void)({ const Value t71254 = get(o_34883, NM(205), SITE(45391)); ({ const Value t71255[] = {glue({TX(3303), ({ const Value t71256[] = {Value(33.0)}; call(G.carName_4149, undefined, t71256, uint32_t(1)); }), TX(3304)})}; invoke(t71254, NM(5), SITE(45392), t71255, uint32_t(1)); }); });
}
(void)({ const Value t71257 = o_34883; set(s2_34882, NM(454), t71257, SITE(45393)); t71257; });
return undefined;
}
// function 142312
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34992 = c.fn->held_()[0];  Value c2_34997 = c[0]; 
return (truthy(get(c2_34997, NM(890), SITE(45773))) ? ({ const Value t71661[] = {s2_34992, c2_34997}; call(G.guard_4343, undefined, t71661, uint32_t(2)); }) : c2_34997);
}
// function 142900
Value w4602(const Call& c) { (void)c;     Value p3_35047 = c[0]; 
(void)({ const Value t71838 = p3_35047; ({ const Value t71839[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(2399)}; invoke(t71838, NM(97), SITE(45877), t71839, uint32_t(5)); }); });
(void)({ const Value t71840 = p3_35047; ({ const Value t71841[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(2464)}; invoke(t71840, NM(97), SITE(45878), t71841, uint32_t(5)); }); });
return undefined;
}
// boots 144125
Value f4706(Value c2_35448, Value what_35449) { Globals& G = *now_; 
const Value t72648 = c2_35448; needObject(t72648); Value G14_35450 = get(t72648, NM(398), SITE(46397)); Value X_35451 = ({ const Value t72649[] = {get(G14_35450, NM(204), SITE(46398)), Value((num(get(G14_35450, NM(99), SITE(46399))) - 1.1)), add(get(G14_35450, NM(99), SITE(46400)), Value(1.1))}; call(G.clamp33_4409, undefined, t72649, uint32_t(3)); }); bool clu_35452 = equal(what_35449, TX(2548)); Value mx_35453 = add(X_35451, Value(0.98));
return made(SHAPE(762), {what_35449, listed({add(X_35451, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t72650 = get(c2_35448, NM(1322), SITE(46401)); truthy(t72650) ? t72650 : get(c2_35448, NM(877), SITE(46402)); }), what_35449})}), ({ Arr* t72651 = array(2); spread(t72651, ({ const Value t72652[] = {({ const Value t72653[] = {Value(0.05), Value(1.1)}; call(G.backs2_4400, undefined, t72653, uint32_t(2)); }), TX(3642), Value((-2.0))}; call(G.cue_4404, undefined, t72652, uint32_t(3)); })); spread(t72651, ({ const Value t72654[] = {({ const Value t72655[] = {Value(3.8), Value(4.9)}; call(G.backs2_4400, undefined, t72655, uint32_t(2)); }), TX(3642), Value((-2.0))}; call(G.cue_4404, undefined, t72654, uint32_t(3)); })); Value{t72651}; }), Value(function(w4707, "at", 1, {X_35451, c2_35448, mx_35453, G14_35450, Value(clu_35452)}, 0))});
}
// function 144156
Value w4716(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_35467 = c.fn->held_()[0]; const Value t_35474 = c.fn->held_()[1]; const double run9_35475 = num(c.fn->held_()[2]); const Value y02_35470 = c.fn->held_()[3];  Value p_35479 = c[0]; 
(void)({ const Value t72698 = p_35479; ({ const Value t72699[] = {Value((num(ex_35467) - 0.23)), Value(0.0), Value(function(w4717, "", 1, {t_35474}, 2))}; invoke(t72698, NM(404), SITE(46426), t72699, uint32_t(3)); }); });
if ((run9_35475 > 0.03)) {
(void)({ const Value t72700 = p_35479; ({ const Value t72701[] = {listed({listed({ex_35467, y02_35470}), listed({add(ex_35467, Value((0.005 * std::sin((num(t_35474) * 23.0))))), ({ const Value t72702[] = {y02_35470, Value(0.1), ({ const Value t72703[] = {t_35474, Value(0.6), Value(0.8)}; call(G.S16_4411, undefined, t72703, uint32_t(3)); })}; call(G.mix20_4408, undefined, t72702, uint32_t(3)); })})}), TX(3645), Value((0.008 + (0.016 * run9_35475)))}; invoke(t72700, NM(156), SITE(46427), t72701, uint32_t(3)); }); });
}
return undefined;
}
// function 144754
Value w4779(const Call& c) { (void)c;   const Value n3_35688 = c.fn->held_()[0]; const Value c2_35687 = c.fn->held_()[1]; const Value d_35670 = c.fn->held_()[2];  Value p3_35689 = c[0]; 
return ({ const Value t73250 = p3_35689; ({ const Value t73251[] = {(equal(n3_35688, Value(0.0)) ? TX(3775) : TX(3776)), f4772(c2_35687, d_35670), Value(0.0)}; invoke(t73250, NM(755), SITE(46690), t73251, uint32_t(3)); }); });
}
// function 144764
Value w4781(const Call& c) { (void)c;     Value p3_35694 = c[0]; 
Value c2_35695 = TX(3778);
(void)({ const Value t73261 = p3_35694; ({ const Value t73262[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_35695, Value(0.014)}; invoke(t73261, NM(156), SITE(46695), t73262, uint32_t(3)); }); });
(void)({ const Value t73263 = p3_35694; ({ const Value t73264[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_35695, Value(0.012)}; invoke(t73263, NM(156), SITE(46696), t73264, uint32_t(3)); }); });
(void)({ const Value t73265 = p3_35694; ({ const Value t73266[] = {TX(3779), c2_35695, Value(0.0)}; invoke(t73265, NM(755), SITE(46697), t73266, uint32_t(3)); }); });
(void)({ const Value t73267 = p3_35694; ({ const Value t73268[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_35695, Value(0.014)}; invoke(t73267, NM(156), SITE(46698), t73268, uint32_t(3)); }); });
(void)({ const Value t73269 = p3_35694; ({ const Value t73270[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(3780), Value(0.0)}; invoke(t73269, NM(586), SITE(46699), t73270, uint32_t(6)); }); });
return undefined;
}
// at 147455
Value w4978(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36285 = num(c.fn->held_()[0]); const Value z_36290 = c.fn->held_()[1]; const Value r_36289 = c.fn->held_()[2]; const Value G14_36284 = c.fn->held_()[3]; const Value t2_36291 = c.fn->held_()[4]; const Value w_36288 = c.fn->held_()[5]; const Value d_36282 = c.fn->held_()[6]; const Value P14_36283 = c.fn->held_()[7]; const double run9_36286 = num(c.fn->held_()[8]);  Value t_36298 = c[0]; 
double dx_36299 = f4976(Jmin(num(t_36298), t1_36285), run9_36286, t1_36285); bool going2_36300 = less(t_36298, Value(t1_36285), 0); Value M6_36301 = listed({({ const Value t75149 = z_36290; ({ const Value t75150[] = {t_36298}; invoke(t75149, NM(6), SITE(47683), t75150, uint32_t(1)); }); }), ({ const Value t75151 = r_36289; ({ const Value t75152[] = {t_36298}; invoke(t75151, NM(6), SITE(47684), t75152, uint32_t(1)); }); })});
if (going2_36300) {
{
(void)({ const Value t75153 = M6_36301; ({ const Value t75154[] = {Value(function(w4979, "", 2, {G14_36284, Value(dx_36299)}, 2))}; invoke(t75153, NM(12), SITE(47685), t75154, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t75155[] = {t_36298, t2_36291, add(t2_36291, Value(1.4))}; call(G.on6_4565, undefined, t75155, uint32_t(3)); }))) {
(void)({ Value t75156 = element(M6_36301, 1.0); Value t75157 = add(element(w_36288, 0.0), Value(0.1)); Value t75158 = add(element(w_36288, 1.0), Value(0.06)); f4698(t75156, t75157, t75158, made(SHAPE(766), {Value(1.0)})); });
}
}
return made(SHAPE(798), {({ Obj* t75159 = object(5); t75159->put(NM(193), Value(dx_36299)); t75159->put(NM(516), Value((dx_36299 / num(get(get(G14_36284, NM(330), SITE(47686)), NM(97), SITE(47687)))))); t75159->put(NM(445), Value((dx_36299 / num(get(get(G14_36284, NM(330), SITE(47688)), NM(97), SITE(47689)))))); t75159->put(NM(433), Value(0.0)); copyInto(t75159, ({ const Value t75160[] = {d_36282}; call(G.low7_4586, undefined, t75160, uint32_t(1)); })); Value{t75159}; }), ({ const Value t75161 = M6_36301; ({ const Value t75162[] = {global(NM(476), SITE(47690))}; invoke(t75161, NM(4), SITE(47691), t75162, uint32_t(1)); }); }), made(SHAPE(799), {Value(1.0), Value((less(t_36298, Value((num(get(z_36290, NM(93), SITE(47692))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t75163[] = {d_36282, G14_36284, get(({ const Value t75164[] = {d_36282}; call(G.low7_4586, undefined, t75164, uint32_t(1)); }), NM(143), SITE(47693)), Value(dx_36299)}; call(G.ghost_4589, undefined, t75163, uint32_t(4)); })}), listed({Value(function(w4980, "", 1, {t_36298, t2_36291, G14_36284, z_36290, P14_36283}, 2))})});
}
// seizes 147548
Value f4988(Value c2_36329, Value d_36330) { 
const Value t75220 = c2_36329; needObject(t75220); Value P14_36331 = get(t75220, NM(601), SITE(47743)); Value G14_36332 = get(t75220, NM(398), SITE(47744)); Value X_36333 = add(get(G14_36332, NM(507), SITE(47745)), Value(0.42)); double dead2_36334 = 5.4; double x02_36335 = (num(get(G14_36332, NM(1805), SITE(47746))) - 0.52); double len_36336 = 14.0; double mid6_36337 = (num(add(add(get(G14_36332, NM(509), SITE(47747)), X_36333), Value(1.05))) / 2.0);
return made(SHAPE(804), {Value(len_36336), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_36334), Value(function(w4989, "view", 1, {Value(x02_36335), Value(mid6_36337)}, 2)), listed({listed({Value(1.5), TX(2615), TX(4109)}), listed({Value(11.2), TX(2615), TX(4110)})}), listed({listed({Value(dead2_36334), TX(1390), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4111), Value(0.0), Value(0.5), Value(len_36336)})}), Value(function(w4990, "at", 1, {Value(dead2_36334), X_36333, G14_36332, d_36330, Value(x02_36335)}, 0))});
}
Value w4988(const Call& c) { (void)c;  return Value(f4988(c[0], c[1])); }
// fx 147787
Value w5079(const Call& c) { (void)c;   const double hit2_36587 = num(c.fn->held_()[0]); const Value t_36595 = c.fn->held_()[1];  Value x__36608 = c[0]; Value V3_36609 = c[1]; 
{ double n3_36610 = 0.0;
for (; (n3_36610 < 10.0); (n3_36610 = (n3_36610 + 1.0))) {
{
double s2_36611 = ((n3_36610 / 10.0) * hit2_36587); double u_36612 = ((num(t_36595) - s2_36611) / 1.7);
if (((u_36612 > 0.0) && (u_36612 < 1.0))) {
(void)({ Value t75643 = ({ const Value t75640 = V3_36609; ({ const Value t75641[] = {Value((f5070(Value(s2_36611), hit2_36587) + 0.2))}; invoke(t75640, NM(76), SITE(48060), t75641, uint32_t(1)); }); }); double t75644 = ({ Value t75642 = get(V3_36609, NM(33), SITE(48061)); (num(t75642) - ((0.15 + (u_36612 * 0.6)) * num(get(V3_36609, NM(107), SITE(48062))))); }); double t75645 = ((0.2 + (u_36612 * 0.5)) * num(get(V3_36609, NM(107), SITE(48063)))); Value t75646 = listed({Value(206.0), Value(184.0), Value(138.0)}); f52(x__36608, t75643, Value(t75644), t75645, t75646, Value((0.55 * (1.0 - u_36612))), Value(n3_36610)); });
}
}
} }
return undefined;
}
// function 147819
Value w5089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36642 = c[0]; 
(void)({ const Value t75685 = p2_36642; ({ const Value t75686[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(3852), G.INK14_4563, Value(0.03)}; invoke(t75685, NM(97), SITE(48091), t75686, uint32_t(7)); }); });
(void)({ const Value t75687 = p2_36642; ({ const Value t75688[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(2428)}; invoke(t75687, NM(97), SITE(48092), t75688, uint32_t(5)); }); });
return undefined;
}
// function 148248
Value w5171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36974 = c.fn->held_()[0];  Value p3_36984 = c[0]; 
return ({ const Value t76354[] = {p3_36984, made(SHAPE(883), {Value(less(t_36974, Value(2.3), 1)), Value((num(t_36974) * 5.0))})}; call(G.turbo_3731, undefined, t76354, uint32_t(2)); });
}
// at 148324
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37057 = c.fn->held_()[0]; const double mx_37064 = num(c.fn->held_()[1]); const double F6_37061 = num(c.fn->held_()[2]); const double y02_37063 = num(c.fn->held_()[3]); const double X_37062 = num(c.fn->held_()[4]); const Value HITS_37065 = c.fn->held_()[5]; const double up6_37060 = num(c.fn->held_()[6]); const bool lift6_37059 = truthy(c.fn->held_()[7]);  Value t_37066 = c[0]; 
Value down5_37067 = ({ const Value t76468[] = {t_37066, Value(0.75), Value(1.3)}; call(G.S21_4622, undefined, t76468, uint32_t(3)); }); Value u_37068 = ({ const Value t76469[] = {t_37066, Value(1.8), Value(2.7)}; call(G.S21_4622, undefined, t76469, uint32_t(3)); }); Value m3_37069 = ({ Value t76470 = get(c2_37057, NM(877), SITE(48560)); Value t76471 = listed({listed({Value(0.0), Value(mx_37064), TX(1402), made(SHAPE(92), {TX(3648)})}), listed({Value(0.75), Value(mx_37064), TX(3792)}), listed({Value(1.7), Value(mx_37064), TX(1402)}), listed({Value(2.8), Value(mx_37064), TX(1402), made(SHAPE(92), {TX(3642)})})}); f4697(t_37066, t76470, t76471, made(SHAPE(877), {Value((-1.0)), Value(F6_37061)})); }); Value y_37070 = (less(t_37066, Value(1.7), 0) ? ({ const Value t76472[] = {Value(y02_37063), Value((F6_37061 + 0.02)), Value(Jpow(num(({ const Value t76473[] = {Value(((num(t_37066) - 0.75) / 0.53))}; call(G.clamp39_4619, undefined, t76473, uint32_t(1)); })), 2.0))}; call(G.mix26_4618, undefined, t76472, uint32_t(3)); }) : ({ const Value t76474[] = {Value((F6_37061 + 1.0)), Value(y02_37063), u_37068}; call(G.mix26_4618, undefined, t76474, uint32_t(3)); }));
if (truthy(({ const Value t76475[] = {t_37066, Value(1.7), Value(2.8)}; call(G.on8_4623, undefined, t76475, uint32_t(3)); }))) {
(void)({ Value t76476 = add(y_37070, Value(0.06)); f4698(m3_37069, Value((X_37062 + 0.35)), t76476, made(SHAPE(766), {Value(1.0)})); });
} else {
if (less(t_37066, Value(0.75), 0)) {
(void)f4698(m3_37069, Value((X_37062 + 0.4)), Value((Jmin((y02_37063 - 0.02), (F6_37061 + 1.86)) - num(({ const Value t76477[] = {t_37066, HITS_37065, Value(0.16)}; call(G.blow2_4403, undefined, t76477, uint32_t(3)); })))), undefined);
} else {
if (less(t_37066, Value(2.8), 1)) {
(void)f4698(m3_37069, Value((X_37062 + 0.4)), Value((Jmin((y02_37063 + 0.05), (F6_37061 + 1.9)) + (0.035 * num(({ const Value t76478[] = {t_37066, Value(2.82)}; call(G.swing2_4399, undefined, t76478, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(878), {made(SHAPE(235), {Value(up6_37060)}), Value(up6_37060), Value(!lift6_37059), listed({m3_37069}), listed({Value(function(w5192, "", 1, {t_37066, Value(X_37062), y_37070, down5_37067, HITS_37065, Value(F6_37061)}, 2))})});
}
// function 156003
Value w5361(const Call& c) { (void)c;   const Value list4_37772 = c.fn->held_()[0];  Value f3_37777 = c[0]; 
return ({ const Value t77735 = list4_37772; ({ const Value t77736[] = {f3_37777}; invoke(t77735, NM(326), SITE(49484), t77736, uint32_t(1)); }); });
}
// function 156227
Value w5374(const Call& c) { Globals& G = *now_; (void)c;     const Value t77910 = listOf(c[0]); Value k_37812 = element(t77910, 0.0); Value v_37813 = element(t77910, 1.0); 
return ({ const Value t77911 = G.host3_4947; ({ const Value t77912[] = {TX(2552), made(SHAPE(946), {k_37812, Value((truthy(({ const Value t77915 = ({ const Value t77913 = G.MUTE_4985; ({ const Value t77914[] = {k_37812}; invoke(t77913, NM(10), SITE(49745), t77914, uint32_t(1)); }); }); !truthy(t77915) ? t77915 : call(G.mutedHere_4986, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_37813)))})}; invoke(t77911, NM(2174), SITE(49746), t77912, uint32_t(2)); }); });
}
// parts 358
Value w5501(const Call& c) { Globals& G = *now_; (void)c;     Value A3_38148 = c[0]; Value s2_38149 = c[1]; Value key7_38150 = c[2]; 
if (!truthy(A3_38148)) {
return G.START_17;
}
Value M6_38151 = get(A3_38148, NM(1698), SITE(51710)); Value sky2_38152 = get(M6_38151, NM(287), SITE(51711)); double land_38153 = ({ double t79733 = (0.67 * num(({ const Value t79731[] = {get(M6_38151, NM(173), SITE(51712)), Value((num(s2_38149) - 30.0)), add(s2_38149, Value(700.0)), Value(100.0)}; call(G.span_21, undefined, t79731, uint32_t(4)); }))); (t79733 + (0.33 * num(({ const Value t79732[] = {get(M6_38151, NM(583), SITE(51713)), Value((num(s2_38149) - 30.0)), add(s2_38149, Value(700.0)), Value(200.0)}; call(G.span_21, undefined, t79732, uint32_t(4)); })))); }); bool up6_38154 = less(get(M6_38151, NM(2331), SITE(51714)), Value(0.0), 1);
Value v_38155 = listed({Value((equal(get(M6_38151, NM(2352), SITE(51715)), null) ? 0.0 : 1.0)), Value((up6_38154 ? land_38153 : 0.0)), (up6_38154 ? ({ const Value t79734[] = {get(M6_38151, NM(173), SITE(51716)), Value((num(s2_38149) - 30.0)), add(s2_38149, Value(260.0)), Value(100.0), G.built_22}; call(G.span_21, undefined, t79734, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_38152) ? 0.0 : (truthy(element(get(sky2_38152, NM(107), SITE(51718)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t79735 = get(sky2_38152, NM(2353), SITE(51717)); truthy(t79735) ? t79735 : Value(0.0); })))))), Value((truthy(({ Value t79737; t79737 = ({ const Value t79740 = ({ const Value t79738 = get(M6_38151, NM(1363), SITE(51719)); ({ const Value t79739[] = {key7_38150}; invoke(t79738, NM(147), SITE(51720), t79739, uint32_t(1)); }); }); if (t79740.none()) goto L79736; get(t79740, NM(506), SITE(51721)); }); L79736: t79737; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_38148, NM(32), SITE(51722)), NM(63), SITE(51723)))) {
return ({ const Value t79741 = G.WORDS_16; ({ const Value t79742[] = {Value(function(w5502, "", 2, {v_38155}, 2))}; invoke(t79741, NM(41), SITE(51724), t79742, uint32_t(1)); }); });
}
return ({ const Value t79743 = G.WORDS_16; ({ const Value t79744[] = {Value(function(w5503, "", 2, {v_38155}, 2))}; invoke(t79743, NM(41), SITE(51725), t79744, uint32_t(1)); }); });
}
// trailOf 890
Value w5556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38403 = c[0]; Value o_38404 = c[1]; Value x_38405 = c[2]; Value y_38406 = c[3]; Value m3_38407 = c[4]; Value lit6_38408 = c[5]; 
if (((less(get(o_38404, NM(11), SITE(52137)), Value(8.0), 1) && less(get(o_38404, NM(141), SITE(52138)), Value(14.0), 1)) && less(get(get(K_38403, NM(91), SITE(52139)), NM(463), SITE(52140)), Value(0.3), 0))) {
(void)({ const Value t80289 = self; ({ const Value t80290[] = {K_38403, Value(({ Value t80292 = get(o_38404, NM(81), SITE(52141)); (num(t80292) - (({ Value t80291 = get(o_38404, NM(85), SITE(52142)); (num(t80291) * num(get(o_38404, NM(11), SITE(52143)))); }) * 0.5)); })), Value(({ Value t80293 = get(o_38404, NM(141), SITE(52144)); (num(t80293) * num(get(o_38404, NM(85), SITE(52145)))); })), Value(5.0), Value(({ double t80294 = (num(get(K_38403, NM(154), SITE(52146))) / num(m3_38407)); (t80294 - num(get(K_38403, NM(249), SITE(52147)))); })), Value(0.5)}; invoke(t80289, NM(2368), SITE(52148), t80290, uint32_t(6)); }); });
}
const Value t80295 = K_38403; needObject(t80295); Value c2_38409 = get(t80295, NM(99), SITE(52149)); Value css11_38410 = get(t80295, NM(188), SITE(52150)); Value L2_38411 = get(t80295, NM(190), SITE(52151));
if (((!truthy(lit6_38408) || !truthy(get(self, NM(1427), SITE(52152)))) || less(get(L2_38411, NM(179), SITE(52153)), Value(0.25), 0))) {
return undefined;
}
double rel_38412 = ({ Value t80297 = get(K_38403, NM(1373), SITE(52154)); (num(t80297) - ({ Value t80296 = get(o_38404, NM(85), SITE(52155)); (num(t80296) * num(get(o_38404, NM(141), SITE(52156)))); })); }); Value l_38413 = ({ const Value t80298[] = {Value(((rel_38412 * num(get(self, NM(1427), SITE(52157)))) * num(m3_38407))), Value((-170.0)), Value(170.0)}; call(G.clamp_25, undefined, t80298, uint32_t(3)); });
if ((std::fabs(num(l_38413)) < 5.0)) {
return undefined;
}
double a2_38414 = ({ double t80300 = Jmin(0.75, num(get(L2_38411, NM(179), SITE(52158)))); (t80300 * num(({ const Value t80299[] = {Value((std::fabs(num(l_38413)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t80299, uint32_t(3)); }))); });
for (Walk t80301((less(get(o_38404, NM(85), SITE(52162)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_38403, NM(1295), SITE(52159)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_38403, NM(1293), SITE(52160)), Value(2.0)}), listed({Value((-0.49)), get(K_38403, NM(1295), SITE(52161)), Value(1.4)})}))); t80301.next();) { const Value t80302 = listOf(t80301.now()); Value e_38415 = element(t80302, 0.0); Value col_38416 = element(t80302, 1.0); Value w_38417 = element(t80302, 2.0);
(void)({ const Value t80303 = self; ({ const Value t80304[] = {c2_38409, css11_38410, add(x_38405, Value((({ double t80305 = (num(get(o_38404, NM(85), SITE(52163))) * num(e_38415)); (t80305 * num(get(o_38404, NM(11), SITE(52164)))); }) * num(m3_38407)))), Value((num(y_38406) - (0.72 * num(m3_38407)))), l_38413, col_38416, Value((a2_38414 * (less(e_38415, Value(0.0), 1) ? 0.8 : 1.0))), w_38417}; invoke(t80303, NM(195), SITE(52165), t80304, uint32_t(8)); }); });
}
return undefined;
}
// fields 928
Value w5561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38439 = c[0]; 
Value q2_38440 = ({ const Value t80341[] = {Value(std::fabs(num(get(K_38439, NM(141), SITE(52189))))), Value(9.0), Value(40.0)}; call(G.ease_28, undefined, t80341, uint32_t(3)); });
if ((!truthy(get(self, NM(1427), SITE(52190))) || less(q2_38440, Value(0.02), 0))) {
return undefined;
}
const Value t80342 = K_38439; needObject(t80342); Value c2_38441 = get(t80342, NM(99), SITE(52191)); Value f3_38442 = get(t80342, NM(154), SITE(52192)); Value dz_38443 = get(t80342, NM(249), SITE(52193)); Value PX_38444 = get(t80342, NM(260), SITE(52194)); Value PY_38445 = get(t80342, NM(261), SITE(52195)); Value world_38446 = get(t80342, NM(90), SITE(52196)); Value s2_38447 = get(t80342, NM(81), SITE(52197)); Value L2_38448 = get(t80342, NM(190), SITE(52198)); Value css11_38449 = get(t80342, NM(188), SITE(52199)); Value mixc12_38450 = get(t80342, NM(189), SITE(52200)); Value right_38451 = get(t80342, NM(264), SITE(52201)); Value box10_38452 = get(t80342, NM(204), SITE(52202)); Value here3_38453 = get(t80342, NM(91), SITE(52203)); Value R3_38454 = ({ Value t80343 = get(K_38439, NM(344), SITE(52204)); element(t80343, get(here3_38453, NM(348), SITE(52205))); });
if (truthy(({ const Value t80345 = get(R3_38454, NM(66), SITE(52206)); truthy(t80345) ? t80345 : ({ const Value t80344 = get(K_38439, NM(1439), SITE(52207)); !truthy(t80344) ? t80344 : Value(less(get(L2_38448, NM(223), SITE(52208)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_38455 = ({ const Value t80346 = K_38439; ({ const Value t80347[] = {({ const Value t80348 = L2_38448; ({ const Value t80349[] = {({ const Value t80350 = K_38439; ({ const Value t80351[] = {({ const Value t80354 = ({ const Value t80352 = K_38439; ({ const Value t80353[] = {get(R3_38454, NM(1378), SITE(52209))}; invoke(t80352, NM(907), SITE(52210), t80353, uint32_t(1)); }); }); truthy(t80354) ? t80354 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80350, NM(319), SITE(52211), t80351, uint32_t(1)); }); })}; invoke(t80348, NM(229), SITE(52212), t80349, uint32_t(1)); }); })}; invoke(t80346, NM(245), SITE(52213), t80347, uint32_t(1)); }); }); double sm_38456 = (std::fabs(num(get(K_38439, NM(141), SITE(52214)))) * 0.034); Value z0_38457 = add(get(K_38439, NM(1359), SITE(52215)), Value(2.2)); Value cx_38458 = ({ const Value t80355[] = {s2_38447, Value(1000000000.0)}; call(PX_38444, undefined, t80355, uint32_t(2)); });
for (Walk t80356(listed({Value(0.0), Value(1.0)})); t80356.next();) { Value two6_38459 = t80356.now();
{
(void)({ const Value t80357 = c2_38441; invoke(t80357, NM(132), SITE(52216), nullptr, uint32_t(0)); });
{ Value e_38460 = two6_38459;
for (; less(e_38460, Value(8.0), 0); (void)(e_38460 = add(e_38460, Value(2.0)))) {
{
Value z_38461 = ({ Value t80360 = add(z0_38457, Value((num(e_38460) * 1.9))); add(t80360, Value((({ Value t80359 = e_38460; (num(t80359) * num(e_38460)); }) * 0.12))); }); double gap3_38462 = (5.3 + (num(e_38460) * 0.9)); double k_38463 = (num(add(z_38461, dz_38443)) / num(f3_38442)); double a2_38464 = (num(s2_38447) - ((num(cx_38458) - num(get(box10_38452, NM(0), SITE(52217)))) * k_38463)); Value b_38465 = add(s2_38447, Value(((num(right_38451) - num(cx_38458)) * k_38463)));
{ double i_38466 = (std::floor(((a2_38464 - sm_38456) / gap3_38462)) - 1.0);
for (; ({ double t80362 = (i_38466 * gap3_38462); less(Value(t80362), add(b_38465, Value(sm_38456)), 0); }); (i_38466 = (i_38466 + 1.0))) {
{
Value r_38467 = ({ const Value t80363[] = {get(world_38446, NM(72), SITE(52218)), add(Value(1580.0), e_38460), Value(i_38466)}; call(G.hash_29, undefined, t80363, uint32_t(3)); });
if (less(r_38467, Value(0.66), 1)) {
continue;
}
double X_38468 = (({ double t80364 = i_38466; (t80364 + (num(r_38467) / 0.66)); }) * gap3_38462); double l_38469 = (0.3 + (sm_38456 * (0.5 + (0.8 * num(({ const Value t80365[] = {get(world_38446, NM(72), SITE(52219)), add(Value(1590.0), e_38460), Value(i_38466)}; call(G.hash_29, undefined, t80365, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_38466, 5.0)) && !truthy(({ const Value t80366 = self; ({ const Value t80367[] = {K_38439, Value(X_38468)}; invoke(t80366, NM(425), SITE(52220), t80367, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t80368 = c2_38441; ({ const Value t80369[] = {({ const Value t80370[] = {Value((X_38468 - l_38469)), z_38461}; call(PX_38444, undefined, t80370, uint32_t(2)); }), ({ const Value t80371[] = {({ const Value t80372 = world_38446; ({ const Value t80373[] = {Value((X_38468 - l_38469))}; invoke(t80372, NM(338), SITE(52221), t80373, uint32_t(1)); }); }), z_38461}; call(PY_38445, undefined, t80371, uint32_t(2)); })}; invoke(t80368, NM(139), SITE(52222), t80369, uint32_t(2)); }); });
(void)({ const Value t80374 = c2_38441; ({ const Value t80375[] = {({ const Value t80376[] = {Value((X_38468 + l_38469)), z_38461}; call(PX_38444, undefined, t80376, uint32_t(2)); }), ({ const Value t80377[] = {({ const Value t80378 = world_38446; ({ const Value t80379[] = {Value((X_38468 + l_38469))}; invoke(t80378, NM(338), SITE(52223), t80379, uint32_t(1)); }); }), z_38461}; call(PY_38445, undefined, t80377, uint32_t(2)); })}; invoke(t80374, NM(138), SITE(52224), t80375, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80384 = ({ const Value t80380[] = {(truthy(two6_38459) ? ({ const Value t80381[] = {leaf4_38455, G.WHITE_66, Value((0.16 * num(get(L2_38448, NM(223), SITE(52225)))))}; call(mixc12_38450, undefined, t80381, uint32_t(3)); }) : ({ const Value t80382[] = {leaf4_38455, G.BLACK_65, Value(0.45)}; call(mixc12_38450, undefined, t80382, uint32_t(3)); })), Value(({ double t80383 = ((truthy(two6_38459) ? 0.34 : 0.5) * num(q2_38440)); (t80383 * (0.35 + (0.65 * num(get(L2_38448, NM(223), SITE(52226)))))); }))}; call(css11_38449, undefined, t80380, uint32_t(2)); }); set(c2_38441, NM(131), t80384, SITE(52227)); t80384; });
(void)({ const double t80385 = 1.2; set(c2_38441, NM(135), Value(t80385), SITE(52228)); t80385; });
(void)({ const Value t80386 = c2_38441; invoke(t80386, NM(136), SITE(52229), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// still 1677
Value w5631(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38837 = c[0]; 
return Value((equal(c2_38837, get(G.C_113, NM(59), SITE(53021))) ? (1.0 - ({ Value t81232 = get(G.EYE_145, NM(171), SITE(53019)); (num(t81232) * (truthy(get(G.low_139, NM(2223), SITE(53020))) ? 1.0 : 0.72)); })) : 1.0));
}
// back 2226
Value w5713(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_39126 = c.fn->held_()[0];  Value p_39253 = c[0]; Value S37_39254 = c[1]; 
(void)({ const Value t82058 = p_39253; ({ const Value t82059[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(4854), TX(4855), Value(1.3)}; invoke(t82058, NM(242), SITE(53658), t82059, uint32_t(5)); }); });
(void)({ const Value t82060 = p_39253; ({ const Value t82061[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(4856)}; invoke(t82060, NM(2442), SITE(53659), t82061, uint32_t(5)); }); });
(void)({ const Value t82062 = p_39253; ({ const Value t82063[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(4812)}; invoke(t82062, NM(207), SITE(53660), t82063, uint32_t(4)); }); });
(void)({ const Value t82064 = p_39253; ({ const Value t82065[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t82066 = p_39253; ({ const Value t82067[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t82066, NM(1016), SITE(53661), t82067, uint32_t(3)); }); })}; invoke(t82064, NM(306), SITE(53662), t82065, uint32_t(5)); }); });
(void)({ const Value t82068 = p_39253; ({ const Value t82069[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(4857), TX(4858)}; invoke(t82068, NM(650), SITE(53663), t82069, uint32_t(5)); }); });
(void)({ const Value t82070 = p_39253; ({ const Value t82071[] = {S37_39254, Value(88.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(4859), TX(4859), TX(4860)}), TX(4861)})}; invoke(t82070, NM(2431), SITE(53664), t82071, uint32_t(3)); }); });
(void)({ const Value t82072 = p_39253; ({ const Value t82073[] = {S37_39254, Value(63.0), Value(14.5), TX(4859), made(SHAPE(1021), {ITAL_39126, TX(4791)})}; invoke(t82072, NM(2432), SITE(53665), t82073, uint32_t(5)); }); });
(void)({ const Value t82074 = p_39253; ({ const Value t82075[] = {add(TX(4862), get(S37_39254, NM(2433), SITE(53666))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(4863)}; invoke(t82074, NM(565), SITE(53667), t82075, uint32_t(5)); }); });
(void)({ const Value t82076 = p_39253; ({ const Value t82077[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(4864), TX(4865)}; invoke(t82076, NM(204), SITE(53668), t82077, uint32_t(7)); }); });
Value names6_39255 = listed({TX(4866), TX(4867), TX(4868), TX(4869), TX(4870)});
(void)({ const Value t82078 = get(self, NM(176), SITE(53669)); ({ const Value t82079[] = {Value(function(w5714, "", 2, {p_39253, names6_39255}, 2))}; invoke(t82078, NM(12), SITE(53670), t82079, uint32_t(1)); }); });
{ double i_39259 = 0.0;
for (; (i_39259 < 3.0); (i_39259 = (i_39259 + 1.0))) {
{
(void)({ const Value t82081 = p_39253; ({ const Value t82082[] = {Value((84.0 + (i_39259 * 17.0))), Value(84.0), Value(4.6), ({ const Value t82083 = p_39253; ({ const Value t82084[] = {Value((84.0 + (i_39259 * 17.0))), Value(84.0), Value(5.0)}; invoke(t82083, NM(2443), SITE(53671), t82084, uint32_t(3)); }); })}; invoke(t82081, NM(207), SITE(53672), t82082, uint32_t(4)); }); });
(void)({ const Value t82085 = p_39253; ({ const Value t82086[] = {TX(1520), Value(2.4), Value((84.0 + (i_39259 * 17.0))), Value(84.0), Value((84.0 + (i_39259 * 17.0))), Value(77.0)}; invoke(t82085, NM(195), SITE(53673), t82086, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3029
Value w5772(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_39645 = c.fn->held_()[1]; const Value W6_39648 = c.fn->held_()[2]; const Value l_39654 = c.fn->held_()[3]; const Value q2_39656 = c.fn->held_()[4]; const Value m3_39655 = c.fn->held_()[5]; const Value G14_39649 = c.fn->held_()[6];  const Value t83230 = listOf(c[0]); Value n3_39660 = element(t83230, 0.0); Value lo_39661 = element(t83230, 1.0); Value hi_39662 = element(t83230, 2.0); Value s2_39663 = element(t83230, 3.0); Value len_39664 = element(t83230, 4.0); Value i_39665 = c[1]; 
{ double k_39667 = 0.0;
for (; (k_39667 <= 4.0); (k_39667 = (k_39667 + 1.0))) {
{
Value w2_39668 = ({ const Value t83232[] = {add(s2_39663, Value(((num(len_39664) * k_39667) / 4.0)))}; call(clk2_39110, undefined, t83232, uint32_t(1)); }); double c2_39669 = std::cos(num(w2_39668)); double t_39670 = std::sin(num(w2_39668)); bool hot3_39671 = (equal(i_39665, Value(0.0)) ? (k_39667 == 4.0) : (k_39667 == 0.0));
(void)({ const Value t83233 = p_39645; ({ const Value t83234[] = {(hot3_39671 ? TX(5127) : W6_39648), Value((truthy(Jmod(k_39667, 2.0)) ? 1.1 : 2.2)), add(l_39654, Value((c2_39669 * (num(q2_39656) - 2.0)))), add(m3_39655, Value((t_39670 * (num(q2_39656) - 2.0)))), add(l_39654, Value((c2_39669 * (num(q2_39656) - (truthy(Jmod(k_39667, 2.0)) ? 7.0 : 10.0))))), add(m3_39655, Value((t_39670 * (num(q2_39656) - (truthy(Jmod(k_39667, 2.0)) ? 7.0 : 10.0)))))}; invoke(t83233, NM(195), SITE(54342), t83234, uint32_t(6)); }); });
}
} }
Value w_39666 = ({ const Value t83235[] = {add(s2_39663, Value((num(len_39664) / 2.0)))}; call(clk2_39110, undefined, t83235, uint32_t(1)); });
(void)({ const Value t83236 = p_39645; ({ const Value t83237[] = {n3_39660, add(l_39654, Value(((std::cos(num(w_39666)) * num(q2_39656)) * 0.56))), add(m3_39655, Value(((std::sin(num(w_39666)) * num(q2_39656)) * 0.56))), Value(5.8), G14_39649, made(SHAPE(1024), {Value(24.0)})}; invoke(t83236, NM(565), SITE(54343), t83237, uint32_t(6)); }); });
return undefined;
}
// live 3140
Value w5782(const Call& c) { (void)c;   const Value SANS3_39123 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2];  Value p_39733 = c[0]; Value S37_39734 = c[1]; Value D9_39735 = c[2]; Value v_39736 = c[3]; 
Value t_39737 = get(v_39736, NM(93), SITE(54426)); Value I2_39738 = TX(5159);
(void)({ const Value t83386 = p_39733; ({ const Value t83387[] = {Value(toStr(get(v_39736, NM(867), SITE(54427)))), Value((-53.0)), Value(59.5), Value(13.0), I2_39738, ({ Obj* t83388 = object(2); copyInto(t83388, SANS3_39123); t83388->put(NM(2400), Value(24.0)); Value{t83388}; })}; invoke(t83386, NM(2430), SITE(54428), t83387, uint32_t(6)); }); });
(void)({ const Value t83389 = p_39733; ({ const Value t83390[] = {get(v_39736, NM(57), SITE(54429)), Value((-73.0)), Value(59.5), Value(13.0), ({ const Value t83391 = v_39736; ({ const Value t83392[] = {I2_39738, TX(5160)}; invoke(t83391, NM(196), SITE(54430), t83392, uint32_t(2)); }); }), ({ Obj* t83393 = object(2); copyInto(t83393, SANS3_39123); t83393->put(NM(2400), Value(9.0)); Value{t83393}; })}; invoke(t83389, NM(2430), SITE(54431), t83390, uint32_t(6)); }); });
(void)({ const Value t83394 = p_39733; ({ const Value t83395[] = {Value(106.0), Value((-49.0)), ({ const Value t83396[] = {Value(((-120.0) + (240.0 * num(({ const Value t83397[] = {Value((num((truthy(get(v_39736, NM(171), SITE(54433))) ? ({ const Value t83398 = get(t_39737, NM(2419), SITE(54432)); truthy(t83398) ? t83398 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83397, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83396, uint32_t(1)); }), TX(4797), Value(33.0), Value(2.6), TX(5144), Value(8.0)}; invoke(t83394, NM(522), SITE(54434), t83395, uint32_t(8)); }); });
(void)({ const Value t83399 = p_39733; ({ const Value t83400[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5161)}; invoke(t83399, NM(207), SITE(54435), t83400, uint32_t(4)); }); });
(void)({ const Value t83401 = p_39733; ({ const Value t83402[] = {Value(106.0), Value(47.0), ({ const Value t83403[] = {Value(((-120.0) + (240.0 * num(({ const Value t83404[] = {Value(((num(({ const Value t83405 = get(t_39737, NM(2437), SITE(54436)); !t83405.none() ? t83405 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83404, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83403, uint32_t(1)); }), TX(4797), Value(33.0), Value(2.6), TX(5144), Value(8.0)}; invoke(t83401, NM(522), SITE(54437), t83402, uint32_t(8)); }); });
(void)({ const Value t83406 = p_39733; ({ const Value t83407[] = {Value(106.0), Value(47.0), Value(5.0), TX(5161)}; invoke(t83406, NM(207), SITE(54438), t83407, uint32_t(4)); }); });
(void)({ const Value t83408 = p_39733; ({ const Value t83409[] = {Value((-48.0)), Value(0.0), ({ const Value t83410 = p_39733; ({ const Value t83411[] = {S37_39734, get(v_39736, NM(28), SITE(54439))}; invoke(t83410, NM(1353), SITE(54440), t83411, uint32_t(2)); }); }), TX(4797), Value(78.0), Value(4.0), TX(5144), Value(16.0)}; invoke(t83408, NM(522), SITE(54441), t83409, uint32_t(8)); }); });
(void)({ const Value t83412 = p_39733; ({ const Value t83413[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t83414 = p_39733; ({ const Value t83415[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5162), TX(2477)}; invoke(t83414, NM(1031), SITE(54442), t83415, uint32_t(6)); }); })}; invoke(t83412, NM(207), SITE(54443), t83413, uint32_t(4)); }); });
return undefined;
}
// function 3876
Value w5848(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40196 = c.fn->held_()[1]; const Value W6_40199 = c.fn->held_()[2]; const Value dim6_40201 = c.fn->held_()[3];  const Value t84546 = listOf(c[0]); Value X_40211 = element(t84546, 0.0); Value y_40212 = element(t84546, 1.0); Value i_40213 = c[1]; 
{ double k_40214 = 0.0;
for (; (k_40214 <= 4.0); (k_40214 = (k_40214 + 1.0))) {
{
Value w_40215 = ({ const Value t84548[] = {Value(((-52.0) + (k_40214 * 26.0)))}; call(clk2_39110, undefined, t84548, uint32_t(1)); }); double c2_40216 = std::cos(num(w_40215)); double s2_40217 = std::sin(num(w_40215));
(void)({ const Value t84549 = p_40196; ({ const Value t84550[] = {((truthy(i_40213) ? (k_40214 == 0.0) : (k_40214 == 4.0)) ? TX(5337) : W6_40199), Value((truthy(Jmod(k_40214, 2.0)) ? 1.0 : 2.0)), add(X_40211, Value((c2_40216 * 24.0))), add(add(y_40212, Value(5.0)), Value((s2_40217 * 24.0))), add(X_40211, Value((c2_40216 * 18.5))), add(add(y_40212, Value(5.0)), Value((s2_40217 * 18.5)))}; invoke(t84549, NM(195), SITE(55082), t84550, uint32_t(6)); }); });
}
} }
(void)({ const Value t84551 = p_40196; ({ const Value t84552[] = {(truthy(i_40213) ? TX(4751) : TX(4754)), X_40211, add(y_40212, Value(17.0)), Value(6.0), dim6_40201}; invoke(t84551, NM(565), SITE(55083), t84552, uint32_t(5)); }); });
return undefined;
}
// steel 4926
Value w5904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40604 = c[0]; Value py2_40605 = c[1]; Value r_40606 = c[2]; 
Value g_40607 = ({ const Value t85239 = get(self, NM(0), SITE(55520)); ({ const Value t85240[] = {px3_40604, Value((num(py2_40605) - num(r_40606))), px3_40604, add(py2_40605, r_40606)}; invoke(t85239, NM(225), SITE(55521), t85240, uint32_t(4)); }); });
(void)({ const Value t85241 = listed({listed({Value(0.0), TX(5000)}), listed({Value(0.5), TX(206)}), listed({Value(1.0), TX(3819)})}); ({ const Value t85242[] = {Value(function(w5905, "", 1, {g_40607}, 2))}; invoke(t85241, NM(12), SITE(55522), t85242, uint32_t(1)); }); });
return g_40607;
}
// water 5125
Value w5926(const Call& c) { (void)c;     Value t_40761 = c[0]; 
return Value(((num(({ const Value t85535 = get(t_40761, NM(2437), SITE(55722)); !t85535.none() ? t85535 : Value(20.0); })) - 20.0) / 110.0));
}
// live 6727
Value w6074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41456 = c[0]; Value S37_41457 = c[1]; Value D9_41458 = c[2]; Value v_41459 = c[3]; 
Value e_41460 = ({ const Value t87909 = self; ({ const Value t87910[] = {({ const Value t87911[] = {Value(({ Value t87912 = get(v_41459, NM(28), SITE(57225)); (num(t87912) / num(get(S37_41457, NM(252), SITE(57226)))); }))}; call(G.clamp3_167, undefined, t87911, uint32_t(1)); })}; invoke(t87909, NM(76), SITE(57227), t87910, uint32_t(1)); }); });
(void)({ const Value t87913 = p_41456; ({ const Value t87914[] = {Value((-139.0)), Value((-7.0)), add(e_41460, Value(139.0)), Value(20.0), ({ const Value t87915 = p_41456; ({ const Value t87916[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(5870), TX(5439), TX(5871)}; invoke(t87915, NM(1031), SITE(57228), t87916, uint32_t(7)); }); })}; invoke(t87913, NM(227), SITE(57229), t87914, uint32_t(5)); }); });
(void)({ const Value t87917 = p_41456; ({ const Value t87918[] = {TX(5872), Value(1.4), e_41460, Value((-7.0)), e_41460, Value(13.0)}; invoke(t87917, NM(195), SITE(57230), t87918, uint32_t(6)); }); });
(void)({ const Value t87919 = p_41456; ({ const Value t87920[] = {get(v_41459, NM(57), SITE(57231)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t87921 = v_41459; ({ const Value t87922[] = {TX(5866), TX(5873)}; invoke(t87921, NM(196), SITE(57232), t87922, uint32_t(2)); }); }), ({ Obj* t87923 = object(2); copyInto(t87923, G.SANS_189); t87923->put(NM(2400), Value(20.0)); Value{t87923}; })}; invoke(t87919, NM(2430), SITE(57233), t87920, uint32_t(6)); }); });
(void)({ const Value t87924 = p_41456; ({ const Value t87925[] = {get(v_41459, NM(867), SITE(57234)), Value(15.5), Value(41.0), Value(17.0), TX(5866), ({ Obj* t87926 = object(2); copyInto(t87926, G.SANS_189); t87926->put(NM(2400), Value(52.0)); Value{t87926}; })}; invoke(t87924, NM(2430), SITE(57235), t87925, uint32_t(6)); }); });
(void)({ const Value t87927 = p_41456; ({ const Value t87928[] = {get(v_41459, NM(2439), SITE(57236)), Value(64.0), Value(47.0), Value(9.0), TX(5868), made(SHAPE(1024), {Value(34.0)})}; invoke(t87927, NM(60), SITE(57237), t87928, uint32_t(6)); }); });
return undefined;
}
// live 6766
Value w6078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41474 = c[0]; Value S37_41475 = c[1]; Value D9_41476 = c[2]; Value v_41477 = c[3]; 
Value x_41478 = get(p_41474, NM(0), SITE(57254));
(void)({ const Value t87961 = x_41478; invoke(t87961, NM(54), SITE(57255), nullptr, uint32_t(0)); });
(void)({ const Value t87962 = x_41478; invoke(t87962, NM(132), SITE(57256), nullptr, uint32_t(0)); });
(void)({ const Value t87963 = x_41478; ({ const Value t87964[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t87963, NM(227), SITE(57257), t87964, uint32_t(4)); }); });
(void)({ const Value t87965 = x_41478; invoke(t87965, NM(254), SITE(57258), nullptr, uint32_t(0)); });
(void)({ const Value t87966 = p_41474; ({ const Value t87967[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t87968 = p_41474; ({ const Value t87969[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5876), TX(5125), TX(5877), TX(5125), TX(5876)}; invoke(t87968, NM(1031), SITE(57259), t87969, uint32_t(9)); }); })}; invoke(t87966, NM(227), SITE(57260), t87967, uint32_t(5)); }); });
{ double q2_41479 = 0.0;
for (; ({ double t87972 = q2_41479; less(Value(t87972), add(get(S37_41475, NM(252), SITE(57262)), Value(1.0)), 2); }); (void)(q2_41479 = ({ double t87970 = q2_41479; (t87970 + (num(get(S37_41475, NM(2452), SITE(57261))) / 5.0)); }))) {
{
const Value t87975 = listOf(({ const Value t87973 = self; ({ const Value t87974[] = {S37_41475, Value(q2_41479), get(v_41477, NM(28), SITE(57263))}; invoke(t87973, NM(198), SITE(57264), t87974, uint32_t(3)); }); })); Value a2_41480 = element(t87975, 0.0); Value y_41481 = element(t87975, 1.0);
if ((std::fabs(num(a2_41480)) > 1.4)) {
continue;
}
double c2_41482 = std::cos(num(a2_41480)); bool b_41483 = (Jmod(Jround(({ double t87976 = q2_41479; (t87976 / (num(get(S37_41475, NM(2452), SITE(57265))) / 5.0)); })), 5.0) == 0.0); bool red_41484 = ({ double t87977 = q2_41479; (t87977 >= (num(get(S37_41475, NM(1067), SITE(57266))) - 1.0)); });
(void)({ const double t87978 = (0.25 + (0.75 * c2_41482)); set(x_41478, NM(151), Value(t87978), SITE(57267)); t87978; });
(void)({ const Value t87979 = p_41474; ({ const Value t87980[] = {Value((-83.0)), Value((num(y_41481) - (1.4 * c2_41482))), Value((b_41483 ? 22.0 : 11.0)), Value((2.8 * c2_41482)), (red_41484 ? TX(5116) : TX(5874))}; invoke(t87979, NM(227), SITE(57268), t87980, uint32_t(5)); }); });
if ((b_41483 && (((c2_41482 * 34.0) * num(get(p_41474, NM(107), SITE(57269)))) > 9.0))) {
{
(void)({ const Value t87981 = x_41478; invoke(t87981, NM(54), SITE(57270), nullptr, uint32_t(0)); });
(void)({ const Value t87982 = x_41478; ({ const Value t87983[] = {Value((-16.0)), y_41481}; invoke(t87982, NM(153), SITE(57271), t87983, uint32_t(2)); }); });
(void)({ const Value t87984 = x_41478; ({ const Value t87985[] = {Value(1.0), Value(c2_41482)}; invoke(t87984, NM(128), SITE(57272), t87985, uint32_t(2)); }); });
(void)({ const Value t87986 = p_41474; ({ const Value t87987[] = {Value(({ double t87988 = q2_41479; (t87988 / num(get(S37_41475, NM(2433), SITE(57273)))); })), Value(0.0), Value(0.0), Value(34.0), (red_41484 ? TX(5875) : TX(5874)), ({ Obj* t87989 = object(2); copyInto(t87989, G.SANS_189); t87989->put(NM(2400), Value(46.0)); Value{t87989}; })}; invoke(t87986, NM(2430), SITE(57274), t87987, uint32_t(6)); }); });
(void)({ const Value t87990 = x_41478; invoke(t87990, NM(61), SITE(57275), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t87991 = 1.0; set(x_41478, NM(151), Value(t87991), SITE(57276)); t87991; });
(void)({ const Value t87992 = x_41478; invoke(t87992, NM(61), SITE(57277), nullptr, uint32_t(0)); });
(void)({ const Value t87993 = p_41474; ({ const Value t87994[] = {TX(5005), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t87993, NM(195), SITE(57278), t87994, uint32_t(6)); }); });
(void)({ const Value t87995 = p_41474; ({ const Value t87996[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5005)}; invoke(t87995, NM(242), SITE(57279), t87996, uint32_t(3)); }); });
(void)({ const Value t87997 = p_41474; ({ const Value t87998[] = {get(v_41477, NM(57), SITE(57280)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t87999 = v_41477; ({ const Value t88000[] = {TX(5874), TX(5873)}; invoke(t87999, NM(196), SITE(57281), t88000, uint32_t(2)); }); }), ({ Obj* t88001 = object(2); copyInto(t88001, G.SANS_189); t88001->put(NM(2400), Value(40.0)); Value{t88001}; })}; invoke(t87997, NM(2430), SITE(57282), t87998, uint32_t(6)); }); });
(void)({ const Value t88002 = p_41474; ({ const Value t88003[] = {get(v_41477, NM(867), SITE(57283)), Value(73.0), Value((-2.0)), Value(20.0), TX(5874), ({ Obj* t88004 = object(2); copyInto(t88004, G.SANS_189); t88004->put(NM(2400), Value(52.0)); Value{t88004}; })}; invoke(t88002, NM(2430), SITE(57284), t88003, uint32_t(6)); }); });
(void)({ const Value t88005 = p_41474; ({ const Value t88006[] = {get(v_41477, NM(2439), SITE(57285)), Value(73.0), Value(18.0), Value(8.6), TX(5385), made(SHAPE(1024), {Value(50.0)})}; invoke(t88005, NM(60), SITE(57286), t88006, uint32_t(6)); }); });
return undefined;
}
// function 7674
Value w6140(const Call& c) { (void)c;   const Value c2_41787 = c.fn->held_()[0];  const Value t88783 = listOf(c[0]); Value x_41789 = element(t88783, 0.0); Value y_41790 = element(t88783, 1.0); Value i_41791 = c[1]; 
return (truthy(i_41791) ? ({ const Value t88784 = c2_41787; ({ const Value t88785[] = {x_41789, y_41790}; invoke(t88784, NM(138), SITE(57939), t88785, uint32_t(2)); }); }) : ({ const Value t88786 = c2_41787; ({ const Value t88787[] = {x_41789, y_41790}; invoke(t88786, NM(139), SITE(57940), t88787, uint32_t(2)); }); }));
}
// roughOf 9117
Value w6218(const Call& c) { (void)c;     Value K_42099 = c[0]; 
return ({ const Value t89256 = K_42099; Value t89255 = get(t89256, NM(2470), SITE(58326)); if (t89255.none()) { t89255 = ({ Value t89257 = get(K_42099, NM(91), SITE(58328)); f134(t89257, get(get(K_42099, NM(92), SITE(58329)), NM(93), SITE(58330))); }); set(t89256, NM(2470), t89255, SITE(58327)); } t89255; });
}
// longRoof 9423
Value w6232(const Call& c) { Globals& G = *now_; (void)c;     Value K_42140 = c[0]; Value P14_42141 = c[1]; Value a2_42142 = c[2]; Value w_42143 = c[3]; Value eave_42144 = c[4]; Value top2_42145 = c[5]; Value hip_42146 = c[6]; Value col_42147 = c[7]; Value lines2_42148 = c[8]; 
(void)({ const Value t89320 = P14_42141; ({ const Value t89321[] = {listed({listed({Value((num(a2_42142) - 0.6)), eave_42144}), listed({add(a2_42142, hip_42146), top2_42145}), listed({Value((num(add(a2_42142, w_42143)) - num(hip_42146))), top2_42145}), listed({add(add(a2_42142, w_42143), Value(0.6)), eave_42144})}), col_42147}; invoke(t89320, NM(203), SITE(58373), t89321, uint32_t(2)); }); });
if (truthy(lines2_42148)) {
{
Value l_42149 = Value(array());
{ double e_42150 = 1.0;
for (; less(Value(e_42150), lines2_42148, 0); (e_42150 = (e_42150 + 1.0))) {
{
double u_42151 = (e_42150 / num(lines2_42148));
(void)({ const Value t89323 = l_42149; ({ const Value t89324[] = {listed({listed({Value(({ double t89325 = (num(a2_42142) - 0.6); (t89325 + (num(add(hip_42146, Value(0.6))) * u_42151)); })), ({ const Value t89326[] = {eave_42144, top2_42145, Value(u_42151)}; call(G.mix_26, undefined, t89326, uint32_t(3)); })}), listed({Value(({ Value t89327 = add(add(a2_42142, w_42143), Value(0.6)); (num(t89327) - (num(add(hip_42146, Value(0.6))) * u_42151)); })), ({ const Value t89328[] = {eave_42144, top2_42145, Value(u_42151)}; call(G.mix_26, undefined, t89328, uint32_t(3)); })})})}; invoke(t89323, NM(5), SITE(58374), t89324, uint32_t(1)); }); });
}
} }
(void)({ const Value t89329 = P14_42141; ({ const Value t89330[] = {l_42149, ({ const Value t89331 = K_42140; ({ const Value t89332[] = {({ const Value t89333 = K_42140; ({ const Value t89334[] = {get(get(K_42140, NM(190), SITE(58375)), NM(62), SITE(58376)), G.BLACK4_331, Value(0.4)}; invoke(t89333, NM(189), SITE(58377), t89334, uint32_t(3)); }); }), Value(0.3)}; invoke(t89331, NM(188), SITE(58378), t89332, uint32_t(2)); }); }), Value(0.6)}; invoke(t89329, NM(205), SITE(58379), t89330, uint32_t(3)); }); });
}
}
return undefined;
}
// strandkorb 9958
Value w6274(const Call& c) { Globals& G = *now_; (void)c;     Value K_42480 = c[0]; Value q2_42481 = c[1]; Value T4_42482 = c[2]; 
if (less(get(get(K_42480, NM(91), SITE(58973)), NM(70), SITE(58974)), Value(9.0), 0)) {
return undefined;
}
double n3_42483 = (5.0 + double(i32((num(({ const Value t90206 = T4_42482; ({ const Value t90207[] = {Value(1.0)}; invoke(t90206, NM(97), SITE(58975), t90207, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42484 = 0.0;
for (; (e_42484 < n3_42483); (e_42484 = (e_42484 + 1.0))) {
{
Value X_42485 = ({ Value t90211 = ({ Value t90209 = get(T4_42482, NM(76), SITE(58976)); add(t90209, Value(((e_42484 - (n3_42483 / 2.0)) * 4.4))); }); add(t90211, Value((2.0 * num(({ const Value t90210[] = {get(q2_42481, NM(78), SITE(58977)), Value(e_42484)}; call(G.hash_29, undefined, t90210, uint32_t(2)); }))))); }); const Value t90214 = listOf(({ const Value t90212 = T4_42482; ({ const Value t90213[] = {X_42485}; invoke(t90212, NM(6), SITE(58978), t90213, uint32_t(1)); }); })); Value x_42486 = element(t90214, 0.0); Value y_42487 = element(t90214, 1.0); double m3_42488 = (num(get(T4_42482, NM(191), SITE(58979))) * 1.1); Value P14_42489 = ({ const Value t90215[] = {K_42480, x_42486, y_42487, Value(m3_42488), get(T4_42482, NM(196), SITE(58980)), Value((less(({ const Value t90216[] = {get(q2_42481, NM(78), SITE(58981)), Value(e_42484), Value(1.0)}; call(G.hash_29, undefined, t90216, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_333, undefined, t90215, uint32_t(6)); }); Value stripe_42490 = ({ Value t90218 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t90218, double(i32((num(({ const Value t90217[] = {get(q2_42481, NM(78), SITE(58982)), Value(e_42484), Value(2.0)}; call(G.hash_29, undefined, t90217, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t90219 = 0.8; set(get(K_42480, NM(99), SITE(58983)), NM(135), Value(t90219), SITE(58984)); t90219; });
(void)({ const Value t90220 = P14_42489; ({ const Value t90221[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t90222 = T4_42482; ({ const Value t90223[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t90222, NM(134), SITE(58985), t90223, uint32_t(1)); }); })}; invoke(t90220, NM(203), SITE(58986), t90221, uint32_t(2)); }); });
(void)({ const Value t90224 = P14_42489; ({ const Value t90225[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t90226 = T4_42482; ({ const Value t90227[] = {stripe_42490}; invoke(t90226, NM(134), SITE(58987), t90227, uint32_t(1)); }); })}; invoke(t90224, NM(203), SITE(58988), t90225, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 10202
Value w6297(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42605 = c[0]; Value r_42606 = c[1]; Value s2_42607 = c[2]; 
Value q2_42608 = (less(({ const Value t90600[] = {Value(1.0)}; call(r_42606, undefined, t90600, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_352 : G.SAND_349);
(void)({ const Value t90601 = P14_42605; ({ const Value t90602[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_42608}; invoke(t90601, NM(204), SITE(59150), t90602, uint32_t(5)); }); });
(void)({ const Value t90603 = P14_42605; ({ const Value t90604[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t90605 = P14_42605; ({ const Value t90606[] = {G.TILE2_356}; invoke(t90605, NM(209), SITE(59151), t90606, uint32_t(1)); }); })}; invoke(t90603, NM(203), SITE(59152), t90604, uint32_t(2)); }); });
(void)({ const Value t90607[] = {P14_42605, ({ const Value t90608 = global(NM(126), SITE(59153)); ({ const Value t90609[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w6298, "", 2, {}, 2))}; invoke(t90608, NM(127), SITE(59154), t90609, uint32_t(2)); }); }), G.DARK_365}; call(G.gothic_364, undefined, t90607, uint32_t(3)); });
(void)({ const Value t90610[] = {P14_42605, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_42607, Value(0.3)}; call(G.win_359, undefined, t90610, uint32_t(9)); });
(void)({ const Value t90611 = P14_42605; ({ const Value t90612[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_42608}; invoke(t90611, NM(203), SITE(59155), t90612, uint32_t(2)); }); });
(void)({ const Value t90613 = P14_42605; ({ const Value t90614[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t90615 = P14_42605; ({ const Value t90616[] = {G.TILE2_356}; invoke(t90615, NM(209), SITE(59156), t90616, uint32_t(1)); }); })}; invoke(t90613, NM(203), SITE(59157), t90614, uint32_t(2)); }); });
(void)({ const Value t90617 = P14_42605; ({ const Value t90618[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90617, NM(204), SITE(59158), t90618, uint32_t(5)); }); });
(void)({ const Value t90619 = P14_42605; ({ const Value t90620[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t90619, NM(204), SITE(59159), t90620, uint32_t(5)); }); });
(void)({ const Value t90621[] = {P14_42605, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_355, Value(0.3)}; call(G.tri_358, undefined, t90621, uint32_t(7)); });
(void)({ const Value t90622[] = {P14_42605, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_360, undefined, t90622, uint32_t(4)); });
return undefined;
}
// river2 12784
Value w6473(const Call& c) { (void)c;     Value K_43780 = c[0]; 
return ({ const Value t94009 = get(({ Value t94007 = get(K_43780, NM(344), SITE(61621)); element(t94007, get(K_43780, NM(345), SITE(61622))); }), NM(394), SITE(61623)); truthy(t94009) ? t94009 : get(({ Value t94008 = get(K_43780, NM(344), SITE(61624)); element(t94008, get(K_43780, NM(347), SITE(61625))); }), NM(394), SITE(61626)); });
}
// side7 12791
Value f6475(double d_43793, Value l_43787, Value a2_43782, Value w_43783) { 
return ({ const Value t94027 = l_43787; ({ const Value t94028[] = {Value(function(w6476, "", 1, {a2_43782, Value(d_43793), w_43783}, 2))}; invoke(t94027, NM(41), SITE(61635), t94028, uint32_t(1)); }); });
}
// heap 12901
Value w6486(const Call& c) { (void)c;     Value K_43882 = c[0]; Value i_43883 = c[1]; Value T4_43884 = c[2]; 
Value P14_43885 = f89(K_43882, T4_43884, made(SHAPE(1140), {Value(1.0), Value(0.0)})); double h4_43886 = (62.0 + (26.0 * num(({ const Value t94200 = T4_43884; ({ const Value t94201[] = {Value(1.0)}; invoke(t94200, NM(97), SITE(61728), t94201, uint32_t(1)); }); })))); double W6_43887 = (270.0 + (90.0 * num(({ const Value t94202 = T4_43884; ({ const Value t94203[] = {Value(2.0)}; invoke(t94202, NM(97), SITE(61729), t94203, uint32_t(1)); }); })))); Value l_43888 = listed({listed({Value((-W6_43887)), Value((-14.0))}), listed({Value(((-W6_43887) * 0.72)), Value((h4_43886 * 0.28))}), listed({Value(((-W6_43887) * 0.55)), Value((h4_43886 * 0.3))}), listed({Value(((-W6_43887) * 0.3)), Value((h4_43886 * 0.82))}), listed({Value(((-W6_43887) * 0.2)), Value((h4_43886 * 0.97))}), listed({Value((-20.0)), Value(h4_43886)}), listed({Value((W6_43887 * 0.16)), Value(h4_43886)}), listed({Value((W6_43887 * 0.34)), Value((h4_43886 * 0.7))}), listed({Value((W6_43887 * 0.5)), Value((h4_43886 * 0.66))}), listed({Value((W6_43887 * 0.76)), Value((h4_43886 * 0.2))}), listed({Value(W6_43887), Value((-14.0))})});
(void)({ const Value t94204 = P14_43885; ({ const Value t94205[] = {l_43888, ({ const Value t94206 = K_43882; ({ const Value t94207[] = {({ const Value t94208 = K_43882; ({ const Value t94209[] = {({ const Value t94210 = K_43882; ({ const Value t94211[] = {get(i_43883, NM(74), SITE(61730)), ({ const Value t94212 = K_43882; ({ const Value t94213[] = {({ const Value t94214 = get(K_43882, NM(190), SITE(61731)); ({ const Value t94215[] = {listed({Value(96.0), Value(112.0), Value(68.0)})}; invoke(t94214, NM(229), SITE(61732), t94215, uint32_t(1)); }); })}; invoke(t94212, NM(245), SITE(61733), t94213, uint32_t(1)); }); })}; invoke(t94210, NM(248), SITE(61734), t94211, uint32_t(2)); }); }), get(get(K_43882, NM(190), SITE(61735)), NM(62), SITE(61736)), Value((0.5 * (1.0 - num(get(get(K_43882, NM(190), SITE(61737)), NM(223), SITE(61738))))))}; invoke(t94208, NM(189), SITE(61739), t94209, uint32_t(3)); }); })}; invoke(t94206, NM(188), SITE(61740), t94207, uint32_t(1)); }); })}; invoke(t94204, NM(203), SITE(61741), t94205, uint32_t(2)); }); });
(void)({ const Value t94216 = P14_43885; ({ const Value t94217[] = {listed({listed({Value((W6_43887 * 0.16)), Value(h4_43886)}), listed({Value((W6_43887 * 0.34)), Value((h4_43886 * 0.7))}), listed({Value((W6_43887 * 0.5)), Value((h4_43886 * 0.66))}), listed({Value((W6_43887 * 0.76)), Value((h4_43886 * 0.2))}), listed({Value(W6_43887), Value((-14.0))}), listed({Value((W6_43887 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t94216, NM(210), SITE(61742), t94217, uint32_t(2)); }); });
(void)({ const Value t94218 = P14_43885; ({ const Value t94219[] = {listed({listed({listed({Value(((-W6_43887) * 0.72)), Value((h4_43886 * 0.2))}), listed({Value(((-W6_43887) * 0.1)), Value((h4_43886 * 0.5))}), listed({Value((W6_43887 * 0.3)), Value((h4_43886 * 0.5))})}), listed({listed({Value((W6_43887 * 0.5)), Value((h4_43886 * 0.4))}), listed({Value(((-W6_43887) * 0.05)), Value((h4_43886 * 0.72))}), listed({Value(((-W6_43887) * 0.2)), Value((h4_43886 * 0.95))})})}), ({ const Value t94220 = K_43882; ({ const Value t94221[] = {({ const Value t94222 = K_43882; ({ const Value t94223[] = {get(i_43883, NM(74), SITE(61743)), ({ const Value t94224 = get(K_43882, NM(190), SITE(61744)); ({ const Value t94225[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t94224, NM(229), SITE(61745), t94225, uint32_t(1)); }); })}; invoke(t94222, NM(248), SITE(61746), t94223, uint32_t(2)); }); }), Value(0.8)}; invoke(t94220, NM(188), SITE(61747), t94221, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_43884, NM(191), SITE(61748))))))}; invoke(t94218, NM(205), SITE(61749), t94219, uint32_t(3)); }); });
double k_43889 = double(i32((num(({ const Value t94226 = T4_43884; ({ const Value t94227[] = {Value(3.0)}; invoke(t94226, NM(97), SITE(61750), t94227, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_43890 = (-6.0);
if ((k_43889 == 0.0)) {
{
(void)({ const Value t94228 = P14_43885; ({ const Value t94229[] = {listed({listed({Value((a2_43890 - 28.0)), Value(h4_43886)}), listed({Value(a2_43890), Value((h4_43886 + 50.0))})}), listed({listed({Value((a2_43890 + 28.0)), Value(h4_43886)}), listed({Value(a2_43890), Value((h4_43886 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t94228, NM(216), SITE(61751), t94229, uint32_t(5)); }); });
(void)({ const Value t94230 = P14_43885; ({ const Value t94231[] = {listed({listed({listed({Value((a2_43890 - 28.0)), Value(h4_43886)}), listed({Value(a2_43890), Value((h4_43886 + 50.0))}), listed({Value((a2_43890 + 28.0)), Value(h4_43886)}), listed({Value((a2_43890 - 28.0)), Value(h4_43886)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_43884, NM(191), SITE(61752))))))}; invoke(t94230, NM(205), SITE(61753), t94231, uint32_t(3)); }); });
}
} else {
if ((k_43889 == 1.0)) {
{
(void)({ const Value t94232 = P14_43885; ({ const Value t94233[] = {listed({listed({Value((a2_43890 - 8.0)), Value((h4_43886 - 2.0))}), listed({Value((a2_43890 - 8.6)), Value((h4_43886 + 15.0))}), listed({Value((a2_43890 + 8.0)), Value((h4_43886 + 14.0))}), listed({Value((a2_43890 + 8.4)), Value((h4_43886 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t94232, NM(203), SITE(61754), t94233, uint32_t(2)); }); });
}
} else {
{
Value q2_43891 = Value(array());
{ double e_43892 = 0.0;
for (; (e_43892 <= 26.0); (e_43892 = (e_43892 + 1.0))) {
{
double u_43893 = (e_43892 / 26.0);
(void)({ const Value t94235 = q2_43891; ({ const Value t94236[] = {listed({Value(((a2_43890 - 21.0) + (42.0 * u_43893))), Value(((h4_43886 + 3.0) + ((15.0 * std::fabs(std::sin((u_43893 * 7.2)))) * (0.4 + (0.6 * u_43893)))))})}; invoke(t94235, NM(5), SITE(61755), t94236, uint32_t(1)); }); });
}
} }
(void)({ const Value t94237 = P14_43885; ({ const Value t94238[] = {listed({q2_43891, ({ const Value t94239 = q2_43891; ({ const Value t94240[] = {Value(function(w6487, "", 1, {}, 2))}; invoke(t94239, NM(41), SITE(61756), t94240, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_43884, NM(191), SITE(61757))))))}; invoke(t94237, NM(205), SITE(61758), t94238, uint32_t(3)); }); });
(void)({ const Value t94241 = P14_43885; ({ const Value t94242[] = {listed({listed({listed({Value((a2_43890 - 14.0)), Value(h4_43886)}), listed({Value((a2_43890 - 14.0)), Value((h4_43886 + 11.0))})}), listed({listed({Value((a2_43890 + 2.0)), Value(h4_43886)}), listed({Value((a2_43890 + 2.0)), Value((h4_43886 + 10.0))})}), listed({listed({Value((a2_43890 + 17.0)), Value(h4_43886)}), listed({Value((a2_43890 + 17.0)), Value((h4_43886 + 15.0))})})}), get(P14_43885, NM(196), SITE(61759)), Value(0.7)}; invoke(t94241, NM(205), SITE(61760), t94242, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_43882, NM(190), SITE(61761)), NM(321), SITE(61762)), Value((-4.0)), 1) && less(get(T4_43884, NM(191), SITE(61763)), Value(0.3), 1))) {
{ double e_43896 = 0.0;
for (; (e_43896 < 5.0); (e_43896 = (e_43896 + 1.0))) {
{
(void)({ Value t94248 = get(K_43882, NM(99), SITE(61765)); ({ const Value t94247 = ({ const Value t94244 = T4_43884; ({ const Value t94245[] = {({ Value t94246 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t94246, Jmod(e_43896, 3.0)); })}; invoke(t94244, NM(197), SITE(61764), t94245, uint32_t(1)); }); }); set(t94248, NM(49), t94247, SITE(61766)); t94247; }); });
(void)({ const Value t94249 = get(K_43882, NM(99), SITE(61767)); ({ const Value t94250[] = {({ const Value t94251 = P14_43885; ({ const Value t94252[] = {Value(({ double t94254 = ((-40.0) + (e_43896 * 13.0)); (t94254 + (5.0 * std::sin(({ double t94253 = (num(get(K_43882, NM(94), SITE(61768))) * 0.05); (t94253 + (e_43896 * 2.0)); })))); }))}; invoke(t94251, NM(76), SITE(61769), t94252, uint32_t(1)); }); }), ({ const Value t94255 = P14_43885; ({ const Value t94256[] = {Value((h4_43886 + 1.8))}; invoke(t94255, NM(198), SITE(61770), t94256, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_43884, NM(191), SITE(61771)))))), Value(Jmax(1.5, (1.8 * num(get(T4_43884, NM(191), SITE(61772))))))}; invoke(t94249, NM(235), SITE(61773), t94250, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t94257 = P14_43885; ({ const Value t94258[] = {Value(a2_43890), Value((h4_43886 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t94257, NM(219), SITE(61774), t94258, uint32_t(5)); }); });
return undefined;
}
// manor 13620
Value w6530(const Call& c) { (void)c;     Value K_44299 = c[0]; Value i_44300 = c[1]; Value T4_44301 = c[2]; 
Value P14_44302 = f89(K_44299, T4_44301, made(SHAPE(1113), {Value(1.0)})); Value wall4_44303 = ({ Value t95505 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t95505, double(i32((num(({ const Value t95503 = T4_44301; ({ const Value t95504[] = {Value(1.0)}; invoke(t95503, NM(97), SITE(62507), t95504, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t95506 = P14_44302; ({ const Value t95507[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_44303, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t95506, NM(123), SITE(62508), t95507, uint32_t(8)); }); });
(void)({ const Value t95508 = P14_44302; ({ const Value t95509[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_44300, NM(72), SITE(62509)), made(SHAPE(1149), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t95508, NM(214), SITE(62510), t95509, uint32_t(10)); }); });
(void)({ const Value t95510 = P14_44302; ({ const Value t95511[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_44303}; invoke(t95510, NM(204), SITE(62511), t95511, uint32_t(5)); }); });
(void)({ const Value t95512 = P14_44302; ({ const Value t95513[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t95512, NM(203), SITE(62512), t95513, uint32_t(2)); }); });
{ double e_44304 = 0.0;
for (; (e_44304 < 5.0); (e_44304 = (e_44304 + 1.0))) {
(void)({ const Value t95515 = P14_44302; ({ const Value t95516[] = {Value(((-6.9) + (e_44304 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t95515, NM(204), SITE(62513), t95516, uint32_t(5)); }); });
} }
(void)({ const Value t95517 = P14_44302; ({ const Value t95518[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_44300, NM(72), SITE(62514)), Value(1.0))}; invoke(t95517, NM(214), SITE(62515), t95518, uint32_t(9)); }); });
(void)({ const Value t95519 = P14_44302; ({ const Value t95520[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t95519, NM(204), SITE(62516), t95520, uint32_t(5)); }); });
(void)({ const Value t95521 = P14_44302; ({ const Value t95522[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t95521, NM(207), SITE(62517), t95522, uint32_t(4)); }); });
for (Walk t95523(listed({Value((-16.0)), Value(14.0)})); t95523.next();) { Value a2_44305 = t95523.now();
(void)({ const Value t95524 = P14_44302; ({ const Value t95525[] = {a2_44305, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t95524, NM(204), SITE(62518), t95525, uint32_t(5)); }); });
}
(void)({ const Value t95526 = P14_44302; ({ const Value t95527[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(70), Value(2.0)}; invoke(t95526, NM(221), SITE(62519), t95527, uint32_t(5)); }); });
(void)({ const Value t95528 = P14_44302; ({ const Value t95529[] = {Value(38.0), Value(0.0), Value(21.0), TX(70), Value(4.0)}; invoke(t95528, NM(221), SITE(62520), t95529, uint32_t(5)); }); });
(void)({ const Value t95530 = P14_44302; ({ const Value t95531[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(70), Value(5.0)}; invoke(t95530, NM(221), SITE(62521), t95531, uint32_t(5)); }); });
(void)({ const Value t95532 = P14_44302; ({ const Value t95533[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t95532, NM(212), SITE(62522), t95533, uint32_t(3)); }); });
if (less(get(T4_44301, NM(191), SITE(62523)), Value(1.2), 1)) {
(void)({ const Value t95534 = P14_44302; ({ const Value t95535[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_44299, NM(300), SITE(62524)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t95534, NM(208), SITE(62525), t95535, uint32_t(5)); }); });
}
return undefined;
}
// function 15893
Value w6716(const Call& c) { (void)c;     Value a2_45347 = c[0]; 
return listed({listed({a2_45347, Value(2.9)}), listed({a2_45347, Value(3.9)})});
}
// function 19042
Value w6870(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45939 = c[0]; 
return Value(({ Value t99687 = get(o_45939, NM(81), SITE(65411)); less(t99687, Value((num(s2_45912) - 500.0)), 0); }));
}
// near11 19395
double f6912(Value o_46165, Value M6_46138) { 
return (num(({ Value t100262 = get(o_46165, NM(11), SITE(66023)); add(t100262, get(M6_46138, NM(11), SITE(66024))); })) / 2.0);
}
// tick 20856
Value w7028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46846 = c[0]; Value s2_46847 = c[1]; Value v_46848 = c[2]; Value here3_46849 = c[3]; Value moto2_46850 = c[4]; Value flow2_46851 = c[5]; Value R3_46852 = c[6]; Value back4_46853 = c[7]; Value st4_46854 = c[8]; Value calm2_46855 = c[9]; 
(void)({ const Value t102168 = s2_46847; set(self, NM(81), t102168, SITE(68129)); t102168; });
(void)({ const Value t102169 = v_46848; set(self, NM(141), t102169, SITE(68130)); t102169; });
(void)({ const Value t102170 = dt_46846; set(self, NM(2601), t102170, SITE(68131)); t102170; });
Value w_46856 = get(self, NM(32), SITE(68132)); Value W6_46857 = get(self, NM(1204), SITE(68133)); Value u0_46858 = ({ const Value t102171 = self; ({ const Value t102172[] = {here3_46849}; invoke(t102171, NM(1834), SITE(68134), t102172, uint32_t(1)); }); }); bool idler_46859 = (!truthy(get(st4_46854, NM(820), SITE(68135))) && less(v_46848, Value(3.0), 0)); Value hold4_46860 = ({ const Value t102174 = get(here3_46849, NM(427), SITE(68136)); truthy(t102174) ? t102174 : get(({ Value t102173 = get(get(w_46856, NM(62), SITE(68137)), NM(365), SITE(68138)); element(t102173, get(here3_46849, NM(348), SITE(68139))); }), NM(390), SITE(68140)); }); double me_46861 = (num(get(self, NM(11), SITE(68141))) / 2.0); Value l_46862 = get(self, NM(156), SITE(68142));
(void)({ const Value t102175 = ((!truthy(get(st4_46854, NM(820), SITE(68143))) && ((less(get(self, NM(892), SITE(68144)), Value((-0.6)), 1) || less(get(self, NM(1432), SITE(68145)), Value(0.0), 3)) || less(v_46848, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2596), t102175, SITE(68146)); t102175; });
(void)({ const bool t102178 = (less(get(self, NM(892), SITE(68147)), Value(((std::fabs(num(v_46848)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t102176 = get(self, NM(499), SITE(68148)); ({ const Value t102177[] = {s2_46847}; invoke(t102176, NM(2600), SITE(68149), t102177, uint32_t(1)); }); }))); set(self, NM(1550), Value(t102178), SITE(68150)); t102178; });
bool inLane2_46863 = (!truthy(get(st4_46854, NM(820), SITE(68151))) && less(get(self, NM(892), SITE(68152)), Value((-0.6)), 1));
(void)({ const Value t102185 = ({ const Value t102184 = ({ Value t102180; t102180 = ({ const Value t102181 = w_46856; const Value t102182 = get(t102181, NM(2545), SITE(68153)); if (t102182.none()) goto L102179; ({ const Value t102183[] = {Value(((num(s2_46847) - num(back4_46853)) - 300.0)), add(add(s2_46847, R3_46852), Value(300.0))}; call(t102182, t102181, t102183, uint32_t(2)); }); }); L102179: t102180; }); truthy(t102184) ? t102184 : Value(array()); }); set(self, NM(2545), t102185, SITE(68154)); t102185; });
{
Value shut3_46871 = ({ Value t102187; t102187 = ({ const Value t102188 = get(w_46856, NM(62), SITE(68155)); const Value t102189 = get(t102188, NM(2548), SITE(68156)); if (t102189.none()) goto L102186; ({ const Value t102190[] = {w_46856, dt_46846, made(SHAPE(1224), {s2_46847, v_46848, get(self, NM(11), SITE(68157))}), l_46862}; call(t102189, t102188, t102190, uint32_t(4)); }); }); L102186: t102187; });
if (truthy(({ Value t102192; t102192 = ({ const Value t102193 = shut3_46871; if (t102193.none()) goto L102191; lengthOf(t102193, SITE(68158)); }); L102191: t102192; }))) {
(void)({ const Value t102195 = ({ Arr* t102194 = array(2); spread(t102194, get(self, NM(2545), SITE(68159))); spread(t102194, shut3_46871); Value{t102194}; }); set(self, NM(2545), t102195, SITE(68160)); t102195; });
}
Value red_46872 = ({ const Value t102196 = get(self, NM(26), SITE(68161)); ({ const Value t102197[] = {s2_46847, back4_46853, add(R3_46852, Value(120.0)), get(self, NM(94), SITE(68162))}; invoke(t102196, NM(2548), SITE(68163), t102197, uint32_t(4)); }); });
if (truthy(lengthOf(red_46872, SITE(68164)))) {
(void)({ const Value t102199 = ({ Arr* t102198 = array(2); spread(t102198, get(self, NM(2545), SITE(68165))); spread(t102198, red_46872); Value{t102198}; }); set(self, NM(2545), t102199, SITE(68166)); t102199; });
}
}
bool pass2_46864 = false;
for (Walk t102200(l_46862); t102200.next();) { Value o_46873 = t102200.now();
if (((((less(get(o_46873, NM(85), SITE(68167)), Value(0.0), 1) && !truthy(get(o_46873, NM(497), SITE(68168)))) && ({ Value t102201 = get(o_46873, NM(81), SITE(68169)); less(t102201, Value((num(s2_46847) - 8.0)), 1); })) && less(v_46848, add(get(o_46873, NM(141), SITE(68170)), Value(0.5)), 1)) && (({ double t102202 = (num(get(o_46873, NM(81), SITE(68171))) - num(s2_46847)); (t102202 / (num(v_46848) - num(get(o_46873, NM(141), SITE(68172))))); }) < 9.0))) {
(void)(pass2_46864 = true);
}
}
Value cross3_46865 = ({ const Value t102205 = ({ const Value t102203 = w_46856; ({ const Value t102204[] = {s2_46847}; invoke(t102203, NM(87), SITE(68173), t102204, uint32_t(1)); }); }); set(self, NM(442), t102205, SITE(68174)); t102205; }); Value N1_46866 = ({ const Value t102207 = ({ const Value t102206[] = {cross3_46865, Value(1.0)}; call(G.lanesOf_44, undefined, t102206, uint32_t(2)); }); set(self, NM(1364), t102207, SITE(68175)); t102207; }); bool multi_46867 = (Jmin(num(N1_46866), num(get(({ const Value t102208 = W6_46857; ({ const Value t102209[] = {add(add(s2_46847, Value(60.0)), Value((Jmax(0.0, num(v_46848)) * 4.0)))}; invoke(t102208, NM(6), SITE(68176), t102209, uint32_t(1)); }); }), NM(86), SITE(68177)))) > 1.0); Value near11_46868 = ({ const bool t102210 = (!truthy(get(get(self, NM(522), SITE(68178)), NM(171), SITE(68179))) && ((less(get(self, NM(892), SITE(68180)), Value(0.05), 1) && less(N1_46866, Value(2.0), 0)) || (pass2_46864 && less(N1_46866, Value(2.0), 0)))); t102210 ? Value(t102210) : get(get(self, NM(499), SITE(68181)), NM(2530), SITE(68182)); });
(void)({ moto2_46850; undefined; });
if (less(flow2_46851, Value(0.0), 1)) {
{
if (((({ Value t102213 = ({ const Value t102211 = self; invoke(t102211, NM(1274), SITE(68183), nullptr, uint32_t(0)); }); less(t102213, Value((({ double t102212 = (num(flow2_46851) / num(u0_46858)); (t102212 * Jmax(4.0, num(add(u0_46858, v_46848)))); }) * num(dt_46846))), 0); }) && !truthy(near11_46868)) && !truthy(get(get(self, NM(499), SITE(68184)), NM(2242), SITE(68185))))) {
(void)({ const Value t102214 = self; ({ const Value t102215[] = {add(s2_46847, R3_46852), Value((-1.0)), ({ const Value t102216 = w_46856; ({ const Value t102217[] = {add(s2_46847, R3_46852), Value(0.0)}; invoke(t102216, NM(6), SITE(68186), t102217, uint32_t(2)); }); }), Value(0.0), get(st4_46854, NM(1365), SITE(68187))}; invoke(t102214, NM(432), SITE(68188), t102215, uint32_t(5)); }); });
}
if (({ Value t102219 = ({ const Value t102218 = self; invoke(t102218, NM(1274), SITE(68189), nullptr, uint32_t(0)); }); less(t102219, Value((((num(flow2_46851) / num(u0_46858)) * 45.0) * num(dt_46846))), 0); })) {
{
Value who4_46874 = ({ const Value t102220 = self; ({ const Value t102221[] = {here3_46849}; invoke(t102220, NM(887), SITE(68190), t102221, uint32_t(1)); }); }); Value was_46875 = lengthOf(l_46862, SITE(68191)); bool ahead2_46876 = (less(v_46848, Value(1.0), 1) && less(({ const Value t102222 = self; invoke(t102222, NM(1274), SITE(68192), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at11_46877 = (ahead2_46876 ? add(s2_46847, R3_46852) : Value(((num(s2_46847) - num(back4_46853)) + 20.0))); Value p_46878 = (ahead2_46876 ? ({ const Value t102223 = w_46856; ({ const Value t102224[] = {at11_46877, Value(0.0)}; invoke(t102223, NM(6), SITE(68193), t102224, uint32_t(2)); }); }) : here3_46849);
if ((!ahead2_46876 || !truthy(lengthOf(({ const Value t102225 = w_46856; ({ const Value t102226[] = {Value((num(at11_46877) - 200.0)), add(at11_46877, Value(200.0)), TX(17)}; invoke(t102225, NM(83), SITE(68194), t102226, uint32_t(3)); }); }), SITE(68195))))) {
{
Value o_46879 = ({ const Value t102227 = self; ({ const Value t102228[] = {at11_46877, Value(1.0), p_46878, Value(0.0), get(st4_46854, NM(1365), SITE(68196)), who4_46874}; invoke(t102227, NM(432), SITE(68197), t102228, uint32_t(6)); }); });
if (truthy(o_46879)) {
{
double d_46880 = (num(get(o_46879, NM(141), SITE(68198))) - num(v_46848)); double soft9_46881 = ((d_46880 < 0.0) ? (truthy(get(get(self, NM(499), SITE(68199)), NM(2529), SITE(68200))) ? 0.0 : (14.0 * (1.0 - std::exp((d_46880 / 14.0))))) : Jmin(45.0, d_46880));
if (truthy(({ const bool t102235 = (!(ahead2_46876 == (d_46880 < 0.0)) || ({ Value t102232 = ({ const Value t102229 = self; invoke(t102229, NM(1274), SITE(68201), nullptr, uint32_t(0)); }); less(t102232, Value(({ double t102231 = ({ double t102230 = ((soft9_46881 / 45.0) * num(u0_46858)); (t102230 / Jmax(3.0, num(get(o_46879, NM(141), SITE(68202))))); }); (t102231 * (less(v_46848, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t102235 ? Value(t102235) : ({ const Value t102233 = get(self, NM(1763), SITE(68203)); ({ const Value t102234[] = {Value(ahead2_46876)}; invoke(t102233, NM(828), SITE(68204), t102234, uint32_t(1)); }); }); }))) {
(void)({ const Value t102236 = was_46875; set(l_46862, NM(7), t102236, SITE(68205)); t102236; });
} else {
if ((d_46880 > 14.0)) {
{
(void)({ const Value t102237 = was_46875; set(l_46862, NM(7), t102237, SITE(68206)); t102237; });
(void)({ const double t102238 = (num(s2_46847) - (40.0 + (d_46880 * 9.0))); set(o_46879, NM(81), Value(t102238), SITE(68207)); t102238; });
(void)({ const double t102239 = (90.0 + (d_46880 * 9.0)); set(o_46879, NM(305), Value(t102239), SITE(68208)); t102239; });
if (truthy(({ const Value t102240 = self; ({ const Value t102241[] = {o_46879}; invoke(t102240, NM(2567), SITE(68209), t102241, uint32_t(1)); }); }))) {
(void)({ const Value t102242 = l_46862; ({ const Value t102243[] = {o_46879}; invoke(t102242, NM(5), SITE(68210), t102243, uint32_t(1)); }); });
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
if (!truthy(calm2_46855)) {
(void)({ const Value t102244 = get(self, NM(499), SITE(68211)); ({ const Value t102245[] = {dt_46846, s2_46847, v_46848, here3_46849, st4_46854}; invoke(t102244, NM(370), SITE(68212), t102245, uint32_t(5)); }); });
}
{ double i_46882 = (num(lengthOf(l_46862, SITE(68213))) - 1.0);
for (; (i_46882 >= 0.0); (i_46882 = (i_46882 - 1.0))) {
{
Value o_46883 = element(l_46862, i_46882); double d_46884 = (num(get(o_46883, NM(81), SITE(68214))) - num(s2_46847));
if (truthy(get(o_46883, NM(497), SITE(68215)))) {
{
if ((std::fabs(d_46884) > 1100.0)) {
(void)({ const Value t102247 = l_46862; ({ const Value t102248[] = {Value(i_46882), Value(1.0)}; invoke(t102247, NM(284), SITE(68216), t102248, uint32_t(2)); }); });
}
continue;
}
}
if (((d_46884 > ({ Value t102250 = add(R3_46852, Value(60.0)); Jmax(num(t102250), num(({ const Value t102249 = get(o_46883, NM(305), SITE(68217)); truthy(t102249) ? t102249 : Value(0.0); }))); })) || (d_46884 < (-Jmax(num(back4_46853), num(({ const Value t102251 = get(o_46883, NM(305), SITE(68218)); truthy(t102251) ? t102251 : Value(0.0); }))))))) {
{
(void)({ const Value t102252 = l_46862; ({ const Value t102253[] = {Value(i_46882), Value(1.0)}; invoke(t102252, NM(284), SITE(68219), t102253, uint32_t(2)); }); });
if (!truthy(calm2_46855)) {
(void)({ const Value t102254 = get(self, NM(1763), SITE(68220)); ({ const Value t102255[] = {o_46883}; invoke(t102254, NM(606), SITE(68221), t102255, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_46883, NM(1949), SITE(68222))) && (std::fabs(d_46884) < G.MET_633))) {
(void)({ const bool t102256 = true; set(o_46883, NM(1949), Value(t102256), SITE(68223)); t102256; });
}
Value p_46885 = ({ const Value t102257 = W6_46857; ({ const Value t102258[] = {get(o_46883, NM(81), SITE(68224))}; invoke(t102257, NM(6), SITE(68225), t102258, uint32_t(1)); }); }); Value q2_46886 = ({ const Value t102259 = w_46856; ({ const Value t102260[] = {get(o_46883, NM(81), SITE(68226))}; invoke(t102259, NM(87), SITE(68227), t102260, uint32_t(1)); }); }); double dm_46887 = ({ Value t102261 = get(get(o_46883, NM(524), SITE(68228)), NM(191), SITE(68229)); (num(t102261) - num(get(q2_46886, NM(191), SITE(68230)))); }); Value N8_46888 = ({ const Value t102262[] = {q2_46886, get(o_46883, NM(85), SITE(68231))}; call(G.lanesOf_44, undefined, t102262, uint32_t(2)); }); bool m3_46889 = less(N8_46888, Value(1.0), 1);
if (truthy(({ const double t102263 = dm_46887; !truthy(t102263) ? Value(t102263) : Value(less(get(o_46883, NM(85), SITE(68232)), Value(0.0), 0)); }))) {
{
(void)({ const Value t102264 = o_46883; const Value t102266 = get(t102264, NM(6), SITE(68233)); const Value t102267 = add(t102266, Value(dm_46887)); set(t102264, NM(6), t102267, SITE(68234)); t102267; });
if (truthy(({ const Value t102269 = ({ const Value t102268 = get(o_46883, NM(493), SITE(68235)); !truthy(t102268) ? t102268 : Value(!truthy(get(o_46883, NM(2554), SITE(68236)))); }); !truthy(t102269) ? t102269 : Value(less(get(o_46883, NM(6), SITE(68237)), Value((-1.0)), 1)); }))) {
(void)({ const double t102270 = Jmax((-1.0), (num(get(o_46883, NM(6), SITE(68238))) - dm_46887)); set(o_46883, NM(6), Value(t102270), SITE(68239)); t102270; });
}
if (({ Value t102271 = get(o_46883, NM(479), SITE(68240)); !equal(t102271, ({ 0.0; undefined; })); })) {
(void)({ const Value t102272 = o_46883; const Value t102274 = get(t102272, NM(479), SITE(68241)); const Value t102275 = add(t102274, Value(dm_46887)); set(t102272, NM(479), t102275, SITE(68242)); t102275; });
}
}
}
(void)({ const Value t102276 = q2_46886; set(o_46883, NM(524), t102276, SITE(68243)); t102276; });
(void)({ const Value t102277 = o_46883; const Value t102279 = get(t102277, NM(1143), SITE(68244)); const Value t102280 = add(t102279, dt_46846); set(t102277, NM(1143), t102280, SITE(68245)); t102280; });
(void)({ const Value t102281 = o_46883; const Value t102283 = get(t102281, NM(2561), SITE(68246)); const Value t102284 = add(t102283, dt_46846); set(t102281, NM(2561), t102284, SITE(68247)); t102284; });
if ((({ const Value t102285 = o_46883; const Value t102287 = get(t102285, NM(2270), SITE(68248)); const double t102288 = (num(t102287) - num(dt_46846)); set(t102285, NM(2270), Value(t102288), SITE(68249)); t102288; }) <= 0.0)) {
{
(void)({ const Value t102289 = o_46883; const Value t102291 = get(t102289, NM(2270), SITE(68250)); const Value t102292 = add(t102291, Value(0.3)); set(t102289, NM(2270), t102292, SITE(68251)); t102292; });
(void)({ const Value t102295 = ({ const Value t102293 = self; ({ const Value t102294[] = {o_46883, p_46885}; invoke(t102293, NM(2539), SITE(68252), t102294, uint32_t(2)); }); }); set(o_46883, NM(2169), t102295, SITE(68253)); t102295; });
if (truthy(({ const Value t102301 = ({ const Value t102300 = ({ const Value t102299 = ({ const Value t102298 = ({ const Value t102297 = ({ const bool t102296 = less(get(o_46883, NM(1143), SITE(68254)), Value(0.2), 0); !t102296 ? Value(t102296) : get(p_46885, NM(443), SITE(68255)); }); !truthy(t102297) ? t102297 : Value(less(get(o_46883, NM(85), SITE(68256)), Value(0.0), 1)); }); !truthy(t102298) ? t102298 : Value(less(get(o_46883, NM(81), SITE(68257)), s2_46847, 0)); }); !truthy(t102299) ? t102299 : Value(!truthy(get(o_46883, NM(499), SITE(68258)))); }); !truthy(t102300) ? t102300 : Value(!truthy(get(o_46883, NM(547), SITE(68259)))); }); !truthy(t102301) ? t102301 : Value(!truthy(get(o_46883, NM(2512), SITE(68260)))); }))) {
(void)({ const double t102303 = ({ Value t102302 = get(o_46883, NM(141), SITE(68261)); Jmin(num(t102302), num(get(o_46883, NM(2169), SITE(68262)))); }); set(o_46883, NM(141), Value(t102303), SITE(68263)); t102303; });
}
(void)({ const double t102304 = G.FAR2_648; set(o_46883, NM(2541), Value(t102304), SITE(68264)); t102304; });
Value b_46914 = get(o_46883, NM(569), SITE(68265)); double far6_46915 = (({ double t102307 = ({ double t102306 = ({ Value t102305 = get(o_46883, NM(141), SITE(68266)); (num(t102305) * num(get(o_46883, NM(141), SITE(68267)))); }); (t102306 / (2.0 * num(b_46914))); }); (t102307 + (num(get(o_46883, NM(141), SITE(68268))) * 2.0)); }) + 40.0); double n3_46916 = Jmin(90.0, std::ceil((far6_46915 / G.STEP_617)));
Value best2_46917 = add(get(o_46883, NM(141), SITE(68269)), Value(9.0));
{ double k_46918 = 1.0;
for (; (k_46918 <= n3_46916); (k_46918 = (k_46918 + 1.0))) {
{
Value q3_46919 = ({ const Value t102309 = W6_46857; ({ const Value t102310[] = {Value(({ Value t102313 = add(({ Value t102312 = get(p_46885, NM(107), SITE(68270)); add(t102312, Value(({ double t102311 = k_46918; (t102311 * num(get(o_46883, NM(85), SITE(68271)))); }))); }), Value(0.5)); (num(t102313) * G.STEP_617); }))}; invoke(t102309, NM(6), SITE(68272), t102310, uint32_t(1)); }); }); Value x_46920 = ({ const Value t102314 = self; ({ const Value t102315[] = {o_46883, q3_46919}; invoke(t102314, NM(2539), SITE(68273), t102315, uint32_t(2)); }); });
if (less(x_46920, Value((num(get(o_46883, NM(2169), SITE(68274))) - 0.2)), 0)) {
{
double dist_46921 = Jmax(0.0, (({ double t102321 = ({ double t102316 = (k_46918 - 0.5); (t102316 * G.STEP_617); }); (t102321 - ({ double t102320 = ({ Value t102317 = get(o_46883, NM(81), SITE(68275)); (num(t102317) * num(get(o_46883, NM(85), SITE(68276)))); }); (t102320 - ({ double t102319 = ({ Value t102318 = add(get(p_46885, NM(107), SITE(68277)), Value(0.5)); (num(t102318) * G.STEP_617); }); (t102319 * num(get(o_46883, NM(85), SITE(68278)))); })); })); }) - 14.0)); double va_46922 = std::sqrt(({ double t102322 = (num(x_46920) * num(x_46920)); (t102322 + ((2.0 * num(b_46914)) * dist_46921)); }));
if (less(Value(va_46922), best2_46917, 0)) {
{
(void)(best2_46917 = Value(va_46922));
(void)({ const Value t102323 = x_46920; set(o_46883, NM(2541), t102323, SITE(68279)); t102323; });
(void)({ const Value t102325 = ({ Value t102324 = get(o_46883, NM(81), SITE(68280)); add(t102324, Value((num(get(o_46883, NM(85), SITE(68281))) * dist_46921))); }); set(o_46883, NM(2542), t102325, SITE(68282)); t102325; });
}
}
}
}
}
} }
{
Value E2_46923 = N8_46888;
if (m3_46889) {
for (Walk t102326(listed({Value(60.0), Value((150.0 + (num(get(o_46883, NM(141), SITE(68283))) * 2.0))), Value((170.0 + (num(get(o_46883, NM(141), SITE(68284))) * 7.0)))})); t102326.next();) { Value a3_46924 = t102326.now();
{
Value c2_46925 = ({ const Value t102327 = W6_46857; ({ const Value t102328[] = {({ Value t102329 = get(o_46883, NM(81), SITE(68285)); add(t102329, Value((num(get(o_46883, NM(85), SITE(68286))) * num(a3_46924)))); })}; invoke(t102327, NM(6), SITE(68287), t102328, uint32_t(1)); }); });
(void)(E2_46923 = Value(({ Value t102330 = E2_46923; Jmin(num(t102330), num((less(get(o_46883, NM(85), SITE(68290)), Value(0.0), 1) ? get(c2_46925, NM(86), SITE(68288)) : get(c2_46925, NM(2515), SITE(68289))))); })));
}
}
}
(void)({ const double t102331 = (num(E2_46923) - 1.0); set(o_46883, NM(1276), Value(t102331), SITE(68291)); t102331; });
(void)({ const bool t102332 = less(E2_46923, N8_46888, 0); set(o_46883, NM(478), Value(t102332), SITE(68292)); t102332; });
}
}
}
Value want2_46890 = get(o_46883, NM(2169), SITE(68293));
Value A3_46891 = ({ const Value t102333 = self; ({ const Value t102334[] = {o_46883, get(o_46883, NM(6), SITE(68294)), G.F1_650}; invoke(t102333, NM(351), SITE(68295), t102334, uint32_t(3)); }); });
Value lead_46892 = get(A3_46891, NM(330), SITE(68296)); Value lv_46893 = get(A3_46891, NM(2595), SITE(68297)); Value whoLead_46894 = get(A3_46891, NM(877), SITE(68298));
if ((std::fabs(({ Value t102335 = get(o_46883, NM(479), SITE(68299)); (num(t102335) - num(get(o_46883, NM(6), SITE(68300)))); })) > 0.3)) {
{
Value B8_46926 = ({ const Value t102336 = self; ({ const Value t102337[] = {o_46883, get(o_46883, NM(479), SITE(68301)), G.F2_651}; invoke(t102336, NM(351), SITE(68302), t102337, uint32_t(3)); }); });
if (({ Value t102338 = get(B8_46926, NM(330), SITE(68303)); less(t102338, lead_46892, 0); })) {
{
(void)(lead_46892 = get(B8_46926, NM(330), SITE(68304)));
(void)(lv_46893 = get(B8_46926, NM(2595), SITE(68305)));
(void)(whoLead_46894 = get(B8_46926, NM(877), SITE(68306)));
}
}
}
}
if (truthy(get(o_46883, NM(478), SITE(68307)))) {
{
Value B8_46927 = ({ const Value t102339 = self; ({ const Value t102340[] = {o_46883, ({ const Value t102341 = self; ({ const Value t102342[] = {o_46883, Value((({ Value t102344 = get(o_46883, NM(493), SITE(68310)); less(t102344, get(o_46883, NM(1276), SITE(68311)), 1); }) ? (num(get(o_46883, NM(493), SITE(68308))) - 1.0) : ({ double t102343 = (num(N8_46888) - 1.0); Jmin(t102343, num(add(get(o_46883, NM(493), SITE(68309)), Value(1.0)))); }))), q2_46886}; invoke(t102341, NM(420), SITE(68312), t102342, uint32_t(3)); }); }), G.F2_651}; invoke(t102339, NM(351), SITE(68313), t102340, uint32_t(3)); }); });
if (({ Value t102345 = get(B8_46927, NM(330), SITE(68314)); less(t102345, lead_46892, 0); })) {
{
(void)(lead_46892 = Value(Jmax(1.0, num(get(B8_46927, NM(330), SITE(68315))))));
(void)(lv_46893 = get(B8_46927, NM(2595), SITE(68316)));
}
}
}
}
bool odd3_46895 = (!truthy(get(st4_46854, NM(820), SITE(68317))) && (less(v_46848, Value((-0.3)), 0) || (less(v_46848, Value(0.4), 0) && inLane2_46863))); double gap3_46896 = (({ double t102346 = (num(s2_46847) - num(get(o_46883, NM(81), SITE(68318)))); (t102346 - (num(get(o_46883, NM(11), SITE(68319))) / 2.0)); }) - me_46861);
if ((((odd3_46895 && less(get(o_46883, NM(85), SITE(68320)), Value(0.0), 1)) && (gap3_46896 > ((-num(get(o_46883, NM(11), SITE(68321)))) - 6.0))) && (gap3_46896 < 95.0))) {
(void)(want2_46890 = Value(Jmin(num(want2_46890), (7.0 + (Jmax(0.0, gap3_46896) * 0.22)))));
} else {
if ((((((idler_46859 && !truthy(get(here3_46849, NM(66), SITE(68322)))) && less(get(o_46883, NM(85), SITE(68323)), Value(0.0), 1)) && (gap3_46896 > (-num(get(o_46883, NM(11), SITE(68324)))))) && (gap3_46896 < 130.0)) && !truthy(get(o_46883, NM(547), SITE(68325))))) {
(void)(want2_46890 = Value((num(want2_46890) * 0.8)));
}
}
if ((((((idler_46859 && !truthy(calm2_46855)) && ((gap3_46896 * num(get(o_46883, NM(85), SITE(68326)))) > 0.0)) && ({ Value t102347 = get(o_46883, NM(2508), SITE(68327)); equal(t102347, ({ 0.0; undefined; })); })) && !truthy(get(o_46883, NM(547), SITE(68328)))) && less(Value(std::fabs(d_46884)), ({ const Value t102349 = o_46883; Value t102348 = get(t102349, NM(2604), SITE(68329)); if (!truthy(t102348)) { t102348 = Value(({ double t102352 = Jmax(9.0, ({ Value t102351 = get(o_46883, NM(141), SITE(68331)); (num(t102351) * (0.45 + (1.5 * num(({ const Value t102350 = self; invoke(t102350, NM(1274), SITE(68332), nullptr, uint32_t(0)); }))))); })); (t102352 + (num(get(o_46883, NM(11), SITE(68333))) / 2.0)); })); set(t102349, NM(2604), t102348, SITE(68330)); } t102348; }), 0))) {
(void)({ const Value t102353 = get(self, NM(1296), SITE(68334)); ({ const Value t102354[] = {o_46883, Value(odd3_46895), Value(less(v_46848, Value((-0.3)), 0)), get(here3_46849, NM(66), SITE(68335))}; invoke(t102353, NM(2508), SITE(68336), t102354, uint32_t(4)); }); });
}
if (((((((odd3_46895 && less(get(o_46883, NM(85), SITE(68337)), Value(0.0), 1)) && less(get(o_46883, NM(141), SITE(68338)), Value(0.6), 0)) && (gap3_46896 > (-1.0))) && (gap3_46896 < 12.0)) && ({ Value t102355 = get(o_46883, NM(2508), SITE(68339)); !equal(t102355, ({ 0.0; undefined; })); })) && (({ const double t102360 = (num(({ const Value t102359 = get(o_46883, NM(822), SITE(68340)); !t102359.none() ? t102359 : Value((truthy(({ const Value t102358 = get(self, NM(2506), SITE(68343)); truthy(t102358) ? t102358 : get(self, NM(1993), SITE(68344)); })) ? (3.0 + (8.0 * num(({ const Value t102356 = self; invoke(t102356, NM(1274), SITE(68341), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t102357 = self; invoke(t102357, NM(1274), SITE(68342), nullptr, uint32_t(0)); })))))); })) - num(dt_46846)); set(o_46883, NM(822), Value(t102360), SITE(68345)); t102360; }) < 0.0))) {
{
(void)({ const Value t102361 = ({ 0.0; undefined; }); set(o_46883, NM(822), t102361, SITE(68346)); t102361; });
(void)({ const Value t102362 = ({ 0.0; undefined; }); set(o_46883, NM(2508), t102362, SITE(68347)); t102362; });
}
}
if ((((((((equal(whoLead_46894, self) && inLane2_46863) && less(get(self, NM(892), SITE(68348)), Value(0.7), 1)) && less(v_46848, Value(20.0), 1)) && ({ Value t102363 = want2_46890; less(t102363, add(v_46848, Value(3.0)), 1); })) && less(lead_46892, Value(45.0), 0)) && !truthy(get(o_46883, NM(547), SITE(68349)))) && !truthy(get(o_46883, NM(562), SITE(68350))))) {
{
(void)({ const Value t102365 = add(({ const Value t102364 = get(o_46883, NM(1416), SITE(68351)); truthy(t102364) ? t102364 : Value(0.0); }), dt_46846); set(o_46883, NM(1416), t102365, SITE(68352)); t102365; });
if ((less(get(o_46883, NM(1416), SITE(68353)), Value(5.0), 1) && !less(get(o_46883, NM(1854), SITE(68354)), Value(1.0), 1))) {
{
(void)({ const Value t102367 = add(({ const Value t102366 = get(o_46883, NM(1854), SITE(68355)); truthy(t102366) ? t102366 : Value(0.0); }), Value(1.0)); set(o_46883, NM(1854), t102367, SITE(68356)); t102367; });
(void)({ const double t102368 = (-22.0); set(o_46883, NM(1416), Value(t102368), SITE(68357)); t102368; });
(void)({ const double t102369 = 0.42; set(o_46883, NM(180), Value(t102369), SITE(68358)); t102369; });
}
}
}
} else {
if (less(get(o_46883, NM(1416), SITE(68359)), Value(0.0), 1)) {
(void)({ const double t102370 = 0.0; set(o_46883, NM(1416), Value(t102370), SITE(68360)); t102370; });
}
}
if (less(get(o_46883, NM(521), SITE(68361)), Value(0.0), 1)) {
(void)({ const Value t102371 = o_46883; const Value t102373 = get(t102371, NM(521), SITE(68362)); const double t102374 = (num(t102373) - num(dt_46846)); set(t102371, NM(521), Value(t102374), SITE(68363)); t102374; });
}
if (less(get(o_46883, NM(2513), SITE(68364)), Value(0.0), 1)) {
{
(void)({ const Value t102375 = o_46883; const Value t102377 = get(t102375, NM(2513), SITE(68365)); const double t102378 = (num(t102377) - num(dt_46846)); set(t102375, NM(2513), Value(t102378), SITE(68366)); t102378; });
if ((!m3_46889 || equal(get(o_46883, NM(493), SITE(68367)), Value(0.0)))) {
(void)(want2_46890 = Value((num(want2_46890) * 0.88)));
}
}
}
if (less(get(o_46883, NM(2096), SITE(68368)), Value(0.0), 1)) {
(void)({ const Value t102379 = o_46883; const Value t102381 = get(t102379, NM(2096), SITE(68369)); const double t102382 = (num(t102381) - num(dt_46846)); set(t102379, NM(2096), Value(t102382), SITE(68370)); t102382; });
}
if (({ Value t102383 = get(o_46883, NM(2552), SITE(68371)); !equal(t102383, ({ 0.0; undefined; })); })) {
(void)(want2_46890 = get(o_46883, NM(2552), SITE(68372)));
} else {
if (truthy(get(o_46883, NM(5), SITE(68373)))) {
(void)(want2_46890 = Value(Jmax(1.0, ({ Value t102386 = (truthy(get(p_46885, NM(443), SITE(68380))) ? Value(({ Value t102385 = want2_46890; Jmax(num(t102385), ({ double t102384 = (num(get(p_46885, NM(443), SITE(68374))) / 3.6); (t102384 * num(element((truthy(get(o_46883, NM(562), SITE(68379))) ? get(get(self, NM(798), SITE(68375)), NM(562), SITE(68376)) : get(get(self, NM(798), SITE(68377)), NM(454), SITE(68378))), 2.0))); })); })) : add(want2_46890, Value(6.0))); Value t102387 = get(o_46883, NM(565), SITE(68381)); Jmin(Jmin(num(t102386), num(t102387)), num(add(v_46848, get(o_46883, NM(5), SITE(68382))))); }))));
}
}
{
Value c2_46928 = get(get(self, NM(499), SITE(68383)), NM(2528), SITE(68384)); Value i2_46929 = (truthy(c2_46928) ? ({ const Value t102388 = get(c2_46928, NM(156), SITE(68385)); ({ const Value t102389[] = {o_46883}; invoke(t102388, NM(328), SITE(68386), t102389, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_46929, Value(0.0), 1)) {
{
Value q3_46930 = ({ Value t102390 = get(c2_46928, NM(156), SITE(68387)); element(t102390, (num(i2_46929) - 1.0)); }); double g_46931 = ({ double t102394 = ({ double t102392 = ({ Value t102391 = get(q3_46930, NM(81), SITE(68388)); (num(t102391) - num(get(o_46883, NM(81), SITE(68389)))); }); (t102392 * num(get(o_46883, NM(85), SITE(68390)))); }); (t102394 - (num(({ Value t102393 = get(q3_46930, NM(11), SITE(68391)); add(t102393, get(o_46883, NM(11), SITE(68392))); })) / 2.0)); });
(void)(want2_46890 = Value(({ Value t102395 = want2_46890; Jmin(num(t102395), Jmax(0.0, num(add(get(q3_46930, NM(141), SITE(68393)), Value(((g_46931 - 9.0) * 0.5)))))); })));
}
}
}
double full_46897 = ({ Value t102399 = ({ const Value t102396[] = {o_46883}; call(G.drive_616, undefined, t102396, uint32_t(1)); }); (num(t102399) - ({ double t102398 = ({ double t102397 = G.G2_647; (t102397 * num(get(p_46885, NM(364), SITE(68394)))); }); (t102398 * num(get(o_46883, NM(85), SITE(68395)))); })); }); Value soft9_46898 = (truthy(get(o_46883, NM(2535), SITE(68397))) ? Value(0.95) : get(o_46883, NM(568), SITE(68396)));
Value a2_46899 = Value((({ Value t102406 = get(o_46883, NM(141), SITE(68403)); less(t102406, want2_46890, 0); }) ? ({ double t102403 = ({ Value t102402 = ({ const Value t102400 = get(o_46883, NM(2535), SITE(68398)); truthy(t102400) ? t102400 : get(o_46883, NM(567), SITE(68399)); }); (num(t102402) * (1.0 - Jpow(({ Value t102401 = get(o_46883, NM(141), SITE(68400)); (num(t102401) / Jmax(2.0, num(want2_46890))); }), 4.0))); }); Jmin(t102403, ((full_46897 > 0.0) ? (num(soft9_46898) * full_46897) : full_46897)); }) : (-({ double t102405 = (num(get(o_46883, NM(569), SITE(68401))) * 1.6); Jmin(t102405, (({ Value t102404 = get(o_46883, NM(141), SITE(68402)); (num(t102404) - num(want2_46890)); }) * 0.9)); }))));
if ((({ Value t102407 = get(o_46883, NM(141), SITE(68404)); less(t102407, want2_46890, 3); }) && less(Value(full_46897), a2_46899, 0))) {
(void)(a2_46899 = Value(full_46897));
}
if (({ Value t102408 = get(o_46883, NM(2541), SITE(68405)); less(t102408, Value(G.FAR2_648), 0); })) {
{
double x_46932 = ({ double t102410 = ({ Value t102409 = get(o_46883, NM(2542), SITE(68406)); (num(t102409) - num(get(o_46883, NM(81), SITE(68407)))); }); (t102410 * num(get(o_46883, NM(85), SITE(68408)))); }); double va_46933 = std::sqrt(({ double t102412 = ({ Value t102411 = get(o_46883, NM(2541), SITE(68409)); (num(t102411) * num(get(o_46883, NM(2541), SITE(68410)))); }); (t102412 + ((2.0 * num(get(o_46883, NM(569), SITE(68411)))) * Jmax(0.0, x_46932))); }));
if (less(Value(va_46933), add(want2_46890, Value(4.0)), 0)) {
(void)(a2_46899 = Value(({ Value t102415 = a2_46899; Jmin(num(t102415), num(({ const Value t102413[] = {Value(({ double t102414 = ((x_46932 > 0.0) ? (-num(get(o_46883, NM(569), SITE(68412)))) : 0.0); (t102414 + ((va_46933 - num(get(o_46883, NM(141), SITE(68413)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp_25, undefined, t102413, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t102416 = false; set(o_46883, NM(1419), Value(t102416), SITE(68414)); t102416; });
double bar3_46900 = 99.0;
for (Walk t102417(get(self, NM(2545), SITE(68415))); t102417.next();) { Value h4_46934 = t102417.now();
if (truthy(({ const Value t102422 = (less(get(o_46883, NM(85), SITE(68418)), Value(0.0), 1) ? get(h4_46934, NM(71), SITE(68416)) : get(h4_46934, NM(1556), SITE(68417))); !truthy(t102422) ? t102422 : Value(!truthy(({ Value t102419; t102419 = ({ const Value t102420 = get(h4_46934, NM(445), SITE(68419)); if (t102420.none()) goto L102418; ({ const Value t102421[] = {o_46883}; invoke(t102420, NM(10), SITE(68420), t102421, uint32_t(1)); }); }); L102418: t102419; }))); }))) {
{
double x_46935 = ({ double t102426 = ({ double t102425 = ({ double t102424 = ({ Value t102423 = get(h4_46934, NM(81), SITE(68421)); (num(t102423) - num(get(o_46883, NM(81), SITE(68422)))); }); (t102424 * num(get(o_46883, NM(85), SITE(68423)))); }); (t102425 - num(get(h4_46934, NM(314), SITE(68424)))); }); (t102426 - (num(get(o_46883, NM(11), SITE(68425))) / 2.0)); });
if (((x_46935 > 1.0) && (x_46935 < 250.0))) {
{
(void)(bar3_46900 = Jmin(bar3_46900, x_46935));
double b_46936 = 1.5; double va_46937 = std::sqrt(((2.0 * b_46936) * Jmax(0.0, (x_46935 - 8.0))));
(void)({ const bool t102427 = true; set(o_46883, NM(1419), Value(t102427), SITE(68426)); t102427; });
if (less(Value(va_46937), add(get(o_46883, NM(141), SITE(68427)), Value(5.0)), 0)) {
(void)(a2_46899 = Value(({ Value t102430 = a2_46899; Jmin(num(t102430), num(({ const Value t102428[] = {Value(({ double t102429 = ((x_46935 > 8.0) ? ((-b_46936) * (less(get(o_46883, NM(141), SITE(68428)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t102429 + ((va_46937 - num(get(o_46883, NM(141), SITE(68429)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp_25, undefined, t102428, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t102431 = get(o_46883, NM(310), SITE(68430)); less(t102431, get(self, NM(94), SITE(68431)), 1); })) {
(void)(a2_46899 = Value(({ Value t102434 = a2_46899; Jmin(num(t102434), (less(get(o_46883, NM(141), SITE(68435)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t102433 = ({ Value t102432 = get(o_46883, NM(141), SITE(68432)); (num(t102432) * num(get(o_46883, NM(141), SITE(68433)))); }); (t102433 / (2.0 * Jmax(0.4, (((std::fabs(d_46884) - me_46861) - (num(get(o_46883, NM(11), SITE(68434))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_46883, NM(1809), SITE(68436)), Value(0.0), 1)) {
{
(void)({ const Value t102435 = o_46883; const Value t102437 = get(t102435, NM(1809), SITE(68437)); const double t102438 = (num(t102437) - num(dt_46846)); set(t102435, NM(1809), Value(t102438), SITE(68438)); t102438; });
(void)(a2_46899 = Value(({ Value t102440 = a2_46899; Jmin(num(t102440), (truthy(({ const Value t102439 = get(o_46883, NM(493), SITE(68439)); !truthy(t102439) ? t102439 : get(o_46883, NM(2554), SITE(68440)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t102441 = get(o_46883, NM(2406), SITE(68441)); !equal(t102441, ({ 0.0; undefined; })); })) {
(void)(a2_46899 = ({ const Value t102442[] = {get(o_46883, NM(2406), SITE(68442)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_46897)))}; call(G.clamp_25, undefined, t102442, uint32_t(3)); }));
}
double safe2_46901 = ({ double t102450 = (3.0 + (({ Value t102443 = get(o_46883, NM(141), SITE(68443)); (num(t102443) * num(get(o_46883, NM(267), SITE(68444)))); }) * 0.75)); (t102450 + (({ Value t102449 = get(o_46883, NM(141), SITE(68450)); less(t102449, lv_46893, 1); }) ? ({ double t102446 = ({ Value t102445 = get(o_46883, NM(141), SITE(68445)); (num(t102445) * ({ Value t102444 = get(o_46883, NM(141), SITE(68446)); (num(t102444) - num(lv_46893)); })); }); (t102446 / (truthy(get(o_46883, NM(2535), SITE(68447))) ? 9.0 : 6.0)); }) : (({ Value t102448 = get(o_46883, NM(141), SITE(68448)); (num(t102448) * ({ Value t102447 = get(o_46883, NM(141), SITE(68449)); (num(t102447) - num(lv_46893)); })); }) / 7.0))); });
if ((less(lead_46892, Value((safe2_46901 * 2.2)), 0) && (safe2_46901 > 0.0))) {
(void)(a2_46899 = Value(({ Value t102451 = a2_46899; (num(t102451) - (2.2 * Jpow((safe2_46901 / Jmax(1.5, num(lead_46892))), 2.0))); })));
}
if (((((((((((((less(get(o_46883, NM(85), SITE(68451)), Value(0.0), 1) && !truthy(get(o_46883, NM(1419), SITE(68452)))) && inLane2_46863) && less(s2_46847, get(o_46883, NM(81), SITE(68453)), 0)) && !odd3_46895) && (std::fabs(({ Value t102452 = get(self, NM(892), SITE(68454)); (num(t102452) - num(get(o_46883, NM(6), SITE(68455)))); })) < 0.5)) && less(v_46848, add(get(o_46883, NM(141), SITE(68456)), Value(0.2)), 1)) && ((num(v_46848) - num(get(o_46883, NM(141), SITE(68457)))) < 12.0)) && !truthy(get(o_46883, NM(2534), SITE(68458)))) && less(lead_46892, Value((safe2_46901 * 0.9)), 1)) && ({ Value t102453 = get(o_46883, NM(2541), SITE(68459)); less(t102453, Value(G.FAR2_648), 3); })) && ({ Value t102454 = get(o_46883, NM(141), SITE(68460)); less(t102454, add(get(o_46883, NM(2169), SITE(68461)), Value(3.0)), 0); })) && (!truthy(get(p_46885, NM(443), SITE(68462))) || ({ Value t102457 = get(o_46883, NM(141), SITE(68463)); less(t102457, Value(({ double t102456 = (num(get(p_46885, NM(443), SITE(68464))) / 3.6); (t102456 * num(({ Value t102455 = get(get(self, NM(798), SITE(68465)), NM(454), SITE(68466)); element(t102455, (truthy(get(o_46883, NM(562), SITE(68467))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_46938 = ({ double t102459 = Jpow((num(v_46848) - num(get(o_46883, NM(141), SITE(68468)))), 2.0); (t102459 / (2.0 * Jmax(0.6, (({ double t102458 = ((-gap3_46896) - num(get(o_46883, NM(11), SITE(68469)))); (t102458 - num(get(self, NM(11), SITE(68470)))); }) - 1.0)))); });
if ((b_46938 > 0.8)) {
(void)(a2_46899 = Value(Jmax(num(a2_46899), Jmin(5.0, (b_46938 * 1.3)))));
}
}
}
if (truthy(get(o_46883, NM(896), SITE(68471)))) {
(void)(a2_46899 = Value(Jmin(num(a2_46899), (-3.0))));
}
(void)(a2_46899 = ({ const Value t102460[] = {a2_46899, Value((truthy(({ const Value t102464 = get(o_46883, NM(478), SITE(68475)); !truthy(t102464) ? t102464 : Value(less(lead_46892, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_46883, NM(562), SITE(68472))) && ({ Value t102461 = get(o_46883, NM(141), SITE(68473)); less(t102461, lv_46893, 1); })) && ({ Value t102463 = lead_46892; less(t102463, Value((4.0 + (Jpow(({ Value t102462 = get(o_46883, NM(141), SITE(68474)); (num(t102462) - num(lv_46893)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp_25, undefined, t102460, uint32_t(3)); }));
(void)({ const Value t102465 = a2_46899; set(o_46883, NM(100), t102465, SITE(68476)); t102465; });
Value v0_46902 = get(o_46883, NM(141), SITE(68477));
(void)({ const double t102467 = Jmax(0.0, num(({ Value t102466 = get(o_46883, NM(141), SITE(68478)); add(t102466, Value((num(a2_46899) * num(dt_46846)))); }))); set(o_46883, NM(141), Value(t102467), SITE(68479)); t102467; });
if (truthy(({ const Value t102475 = ({ const Value t102474 = ({ const Value t102473 = ({ const Value t102470 = ({ const bool t102469 = ({ Value t102468 = get(o_46883, NM(1900), SITE(68480)); !equal(t102468, ({ 0.0; undefined; })); }); !t102469 ? Value(t102469) : get(o_46883, NM(45), SITE(68481)); }); !truthy(t102470) ? t102470 : Value(less(get(o_46883, NM(141), SITE(68482)), Value(0.7), 0)); }); !truthy(t102473) ? t102473 : Value((std::fabs(({ Value t102472 = get(o_46883, NM(1900), SITE(68483)); (num(t102472) - num((less(get(o_46883, NM(85), SITE(68487)), Value(0.0), 1) ? get(o_46883, NM(6), SITE(68484)) : ({ Value t102471 = get(o_46883, NM(6), SITE(68485)); add(t102471, get(q2_46886, NM(191), SITE(68486))); })))); })) > 0.06)); }); !truthy(t102474) ? t102474 : Value(less(lead_46892, Value(2.2), 1)); }); !truthy(t102475) ? t102475 : Value((bar3_46900 > 6.0)); }))) {
(void)({ const double t102477 = ({ Value t102476 = get(o_46883, NM(141), SITE(68488)); Jmax(num(t102476), Jmin(0.7, num(add(v0_46902, Value((1.5 * num(dt_46846))))))); }); set(o_46883, NM(141), Value(t102477), SITE(68489)); t102477; });
}
if (truthy(({ const bool t102481 = ({ Value t102478 = a2_46899; less(t102478, Value((truthy(get(o_46883, NM(562), SITE(68490))) ? (-0.6) : (-0.8))), 0); }); t102481 ? Value(t102481) : ({ const bool t102480 = less(get(o_46883, NM(141), SITE(68491)), Value(0.4), 0); !t102480 ? Value(t102480) : ({ const bool t102479 = less(lead_46892, Value(9.0), 0); t102479 ? Value(t102479) : get(o_46883, NM(1419), SITE(68492)); }); }); }))) {
{
(void)({ const Value t102483 = (less(get(o_46883, NM(141), SITE(68493)), Value(0.4), 0) ? Value(0.5) : ({ const Value t102482[] = {Value((0.35 + (((-num(a2_46899)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t102482, uint32_t(3)); })); set(o_46883, NM(510), t102483, SITE(68494)); t102483; });
(void)({ const double t102484 = 0.35; set(o_46883, NM(474), Value(t102484), SITE(68495)); t102484; });
}
} else {
if ((({ const Value t102485 = o_46883; const Value t102487 = get(t102485, NM(474), SITE(68496)); const double t102488 = (num(t102487) - num(dt_46846)); set(t102485, NM(474), Value(t102488), SITE(68497)); t102488; }) <= 0.0)) {
(void)({ const double t102489 = 0.0; set(o_46883, NM(510), Value(t102489), SITE(68498)); t102489; });
}
}
double ds_46903 = (({ Value t102490 = get(o_46883, NM(141), SITE(68499)); (num(t102490) * num(get(o_46883, NM(85), SITE(68500)))); }) * num(dt_46846));
if (equal(whoLead_46894, self)) {
{
if ((((gap3_46896 < 0.6) && (gap3_46896 > (-3.0))) && (std::fabs(({ double t102491 = Jmax(0.0, num(get(self, NM(892), SITE(68501)))); (t102491 - num(get(o_46883, NM(6), SITE(68502)))); })) < 0.47))) {
(void)(ds_46903 = ({ double t102492 = ds_46903; Jmin(t102492, Jmax((gap3_46896 - 0.6), ((num(v_46848) - 2.5) * num(dt_46846)))); }));
}
}
} else {
if ((((less(lead_46892, Value(0.8), 0) && less(lead_46892, Value((-2.5)), 1)) && !truthy(get(o_46883, NM(478), SITE(68503)))) && (std::fabs(({ Value t102493 = get(whoLead_46894, NM(6), SITE(68504)); (num(t102493) - num(get(o_46883, NM(6), SITE(68505)))); })) < 0.5))) {
{
double m__46939 = Jmax(0.0, ({ double t102494 = (num(lv_46893) * num(dt_46846)); (t102494 + ((num(lead_46892) - 0.8) * 0.2)); }));
if ((std::fabs(ds_46903) > m__46939)) {
{
(void)(ds_46903 = (m__46939 * num(get(o_46883, NM(85), SITE(68506)))));
(void)({ const double t102498 = ({ Value t102497 = get(o_46883, NM(141), SITE(68507)); Jmin(num(t102497), ({ Value t102496 = lv_46893; Jmax(num(t102496), ({ Value t102495 = get(o_46883, NM(141), SITE(68508)); (num(t102495) - (9.0 * num(dt_46846))); })); })); }); set(o_46883, NM(141), Value(t102498), SITE(68509)); t102498; });
}
}
}
}
}
(void)({ const Value t102499 = o_46883; const Value t102501 = get(t102499, NM(81), SITE(68510)); const Value t102502 = add(t102501, Value(ds_46903)); set(t102499, NM(81), t102502, SITE(68511)); t102502; });
(void)({ const Value t102503 = o_46883; const Value t102505 = get(t102503, NM(516), SITE(68512)); const Value t102506 = add(t102505, Value(({ double t102507 = ds_46903; (t102507 * num(get(o_46883, NM(85), SITE(68513)))); }))); set(t102503, NM(516), t102506, SITE(68514)); t102506; });
(void)({ const Value t102508 = self; ({ const Value t102509[] = {o_46883, dt_46846, s2_46847, v_46848, made(SHAPE(1225), {want2_46890, lead_46892, lv_46893, Value(odd3_46895), Value(gap3_46896), Value(idler_46859), Value(inLane2_46863), hold4_46860, Value(me_46861), Value(m3_46889), q2_46886, N8_46888})}; invoke(t102508, NM(374), SITE(68515), t102509, uint32_t(5)); }); });
bool dodge_46904 = ((less(get(o_46883, NM(85), SITE(68516)), Value(0.0), 0) && less(get(q2_46886, NM(86), SITE(68517)), Value(1.5), 0)) && ((((less(get(self, NM(892), SITE(68518)), Value(0.3), 1) && less(N1_46866, Value(2.0), 0)) || (equal(get(self, NM(1432), SITE(68519)), Value(1.0)) && less(N1_46866, Value(2.0), 0))) && ({ Value t102511 = get(o_46883, NM(81), SITE(68520)); less(t102511, Value((({ double t102510 = (num(s2_46847) - me_46861); (t102510 - (num(get(o_46883, NM(11), SITE(68521))) / 2.0)); }) - 4.0)), 1); })) && ({ double t102512 = (num(get(o_46883, NM(81), SITE(68522))) - num(s2_46847)); (t102512 < (90.0 + (num(add(Value(Jmax(0.0, num(v_46848))), get(o_46883, NM(141), SITE(68523)))) * 3.0))); })));
(void)({ const double t102513 = Jmax(0.0, (num(get(o_46883, NM(180), SITE(68524))) - num(dt_46846))); set(o_46883, NM(180), Value(t102513), SITE(68525)); t102513; });
(void)({ const double t102520 = ({ Value t102519 = get(o_46883, NM(180), SITE(68526)); Jmax(num(t102519), (truthy(({ const bool t102518 = (dodge_46904 && less(get(o_46883, NM(81), SITE(68527)), s2_46847, 1)); !t102518 ? Value(t102518) : ({ const Value t102514 = self; ({ const Value t102515[] = {o_46883, Value(({ double t102517 = ({ double t102516 = ((num(get(o_46883, NM(81), SITE(68528))) - num(s2_46847)) - me_46861); (t102516 - (num(get(o_46883, NM(11), SITE(68529))) / 2.0)); }); (t102517 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_46848))), get(o_46883, NM(141), SITE(68530)))))); }))}; invoke(t102514, NM(2558), SITE(68531), t102515, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_46883, NM(543), Value(t102520), SITE(68532)); t102520; });
bool wide3_46905 = (((((idler_46859 && !odd3_46895) && less(get(o_46883, NM(85), SITE(68533)), Value(0.0), 1)) && equal(get(o_46883, NM(493), SITE(68534)), Value(0.0))) && (gap3_46896 > ((-num(get(o_46883, NM(11), SITE(68535)))) - 8.0))) && (gap3_46896 < (m3_46889 ? 130.0 : 90.0)));
if (((less(get(o_46883, NM(2096), SITE(68536)), Value(0.0), 1) && equal(get(o_46883, NM(493), SITE(68537)), Value(1.0))) && less(get(o_46883, NM(6), SITE(68538)), Value(0.3), 0))) {
{
(void)({ const double t102521 = 0.0; set(o_46883, NM(493), Value(t102521), SITE(68539)); t102521; });
(void)({ const double t102522 = 0.0; set(o_46883, NM(2561), Value(t102522), SITE(68540)); t102522; });
}
}
if ((((((wide3_46905 && m3_46889) && !truthy(get(o_46883, NM(478), SITE(68541)))) && less(lead_46892, Value(20.0), 1)) && less(get(({ const Value t102523 = self; ({ const Value t102524[] = {o_46883, Value(1.0), G.F2_651}; invoke(t102523, NM(351), SITE(68542), t102524, uint32_t(3)); }); }), NM(330), SITE(68543)), Value(15.0), 1)) && ({ Value t102529 = get(G.F2_651, NM(508), SITE(68544)); less(t102529, Value((20.0 + (({ Value t102528 = get(G.F2_651, NM(2594), SITE(68549)); less(t102528, get(o_46883, NM(141), SITE(68550)), 1); }) ? ({ double t102527 = (({ Value t102525 = get(G.F2_651, NM(2594), SITE(68545)); (num(t102525) - num(get(o_46883, NM(141), SITE(68546)))); }) * 1.4); (t102527 + (Jpow(({ Value t102526 = get(G.F2_651, NM(2594), SITE(68547)); (num(t102526) - num(get(o_46883, NM(141), SITE(68548)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t102530 = 1.0; set(o_46883, NM(493), Value(t102530), SITE(68551)); t102530; });
(void)({ const double t102531 = 0.0; set(o_46883, NM(2561), Value(t102531), SITE(68552)); t102531; });
}
}
if ((((((m3_46889 && less(get(o_46883, NM(85), SITE(68553)), Value(0.0), 1)) && ({ Value t102532 = get(o_46883, NM(493), SITE(68554)); less(t102532, Value((num(get(o_46883, NM(6), SITE(68555))) - 0.35)), 0); })) && inLane2_46863) && less(s2_46847, get(o_46883, NM(81), SITE(68556)), 0)) && (std::fabs(({ Value t102533 = get(self, NM(892), SITE(68557)); (num(t102533) - num(get(o_46883, NM(493), SITE(68558)))); })) < 0.7))) {
{
double g_46940 = ({ double t102535 = (num(get(o_46883, NM(81), SITE(68559))) - num(s2_46847)); (t102535 - (num(({ Value t102534 = get(o_46883, NM(11), SITE(68560)); add(t102534, get(self, NM(11), SITE(68561))); })) / 2.0)); }); double dv2_46941 = (num(v_46848) - num(get(o_46883, NM(141), SITE(68562))));
if ((g_46940 < (3.0 + (Jmax(0.0, dv2_46941) * 1.9)))) {
{
(void)({ const double t102537 = ({ double t102536 = (num(N8_46888) - 1.0); Jmin(t102536, std::ceil((num(get(o_46883, NM(6), SITE(68563))) - 0.3))); }); set(o_46883, NM(493), Value(t102537), SITE(68564)); t102537; });
(void)({ const double t102538 = 0.0; set(o_46883, NM(2561), Value(t102538), SITE(68565)); t102538; });
(void)({ const double t102539 = 1.2; set(o_46883, NM(787), Value(t102539), SITE(68566)); t102539; });
}
}
}
}
bool slip3_46906 = ({ Value t102540 = get(o_46883, NM(1900), SITE(68567)); !equal(t102540, ({ 0.0; undefined; })); }); Value base9_46907 = ({ const Value t102541 = self; ({ const Value t102542[] = {o_46883, get(o_46883, NM(493), SITE(68568)), q2_46886}; invoke(t102541, NM(420), SITE(68569), t102542, uint32_t(3)); }); }); Value stays_46908 = ({ const bool t102546 = ((!slip3_46906 && !odd3_46895) && less((less(get(o_46883, NM(85), SITE(68573)), Value(0.0), 1) ? get(o_46883, NM(6), SITE(68570)) : ({ Value t102543 = get(o_46883, NM(6), SITE(68571)); add(t102543, get(q2_46886, NM(191), SITE(68572))); })), Value((-0.25)), 0)); !t102546 ? Value(t102546) : ({ const Value t102544 = l_46862; ({ const Value t102545[] = {Value(function(w7029, "", 1, {o_46883, q2_46886}, 2))}; invoke(t102544, NM(8), SITE(68574), t102545, uint32_t(1)); }); }); }); Value side7_46909 = (truthy(stays_46908) ? get(o_46883, NM(6), SITE(68575)) : (slip3_46906 ? (less(get(o_46883, NM(85), SITE(68579)), Value(0.0), 1) ? get(o_46883, NM(1900), SITE(68576)) : Value(({ Value t102547 = get(o_46883, NM(1900), SITE(68577)); (num(t102547) - num(get(q2_46886, NM(191), SITE(68578)))); }))) : (less(get(o_46883, NM(85), SITE(68591)), Value(0.0), 0) ? ((dodge_46904 && !equal(get(o_46883, NM(107), SITE(68581)), TX(1826))) ? Value((num(base9_46907) - Jmin(0.24, (Jmax(0.0, ({ Value t102549 = add(Value(1.9), get(q2_46886, NM(305), SITE(68580))); (num(t102549) - num(({ const Value t102548[] = {o_46883}; call(G.halfOf_635, undefined, t102548, uint32_t(1)); }))); })) / 3.7)))) : base9_46907) : ((less(get(o_46883, NM(2096), SITE(68589)), Value(0.0), 1) && equal(get(o_46883, NM(493), SITE(68590)), Value(0.0))) ? Value((less(get(q2_46886, NM(1127), SITE(68582)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide3_46905 && !m3_46889) || (((less(base9_46907, Value(0.0), 0) && less(get(self, NM(892), SITE(68587)), Value((-0.2)), 0)) && (gap3_46896 > ((-num(get(o_46883, NM(11), SITE(68588)))) - 12.0))) && (gap3_46896 < 70.0))) ? Value((truthy(({ const Value t102550 = self; ({ const Value t102551[] = {o_46883}; invoke(t102550, NM(445), SITE(68584), t102551, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_46886, NM(1128), SITE(68583)))))) : 0.1)) : ((less(get(o_46883, NM(2513), SITE(68585)), Value(0.0), 1) && equal(get(o_46883, NM(493), SITE(68586)), Value(0.0))) ? Value((-0.3)) : base9_46907)))))); Value to_46910 = ({ const Value t102555 = (less(side7_46909, Value((num(base9_46907) - (equal(get(o_46883, NM(107), SITE(68595)), TX(1826)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_46909), Jmin(num(base9_46907), ({ Value t102554 = ({ const Value t102552 = self; ({ const Value t102553[] = {o_46883}; invoke(t102552, NM(392), SITE(68592), t102553, uint32_t(1)); }); }); (num(t102554) - num((less(get(o_46883, NM(85), SITE(68594)), Value(0.0), 1) ? Value(0.0) : get(q2_46886, NM(191), SITE(68593))))); })))) : side7_46909); set(o_46883, NM(479), t102555, SITE(68596)); t102555; }); Value rate_46911 = ((({ Value t102560 = get(o_46883, NM(2546), SITE(68609)); !equal(t102560, ({ 0.0; undefined; })); }) && slip3_46906) ? ({ const Value t102556 = get(get(self, NM(522), SITE(68597)), NM(616), SITE(68598)); ({ const Value t102557[] = {o_46883}; invoke(t102556, NM(1552), SITE(68599), t102557, uint32_t(1)); }); }) : Value((slip3_46906 ? ({ double t102558 = (truthy(get(o_46883, NM(991), SITE(68600))) ? 1.25 : 0.8); Jmin(t102558, (truthy(get(o_46883, NM(991), SITE(68603))) ? (0.1 + (num(get(o_46883, NM(141), SITE(68601))) * 0.14)) : (0.32 + (num(get(o_46883, NM(141), SITE(68602))) * 0.1)))); }) : ({ double t102559 = (odd3_46895 ? 1.3 : (less(get(o_46883, NM(2096), SITE(68605)), Value(0.0), 1) ? 1.1 : (truthy(get(o_46883, NM(2535), SITE(68604))) ? 0.85 : 0.7))); Jmin(t102559, ((dodge_46904 && less(get(o_46883, NM(141), SITE(68608)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_46883, NM(141), SITE(68606))) * 0.14))) : (0.05 + (num(get(o_46883, NM(141), SITE(68607))) * 0.14)))); })))); double turn4_46912 = (((((!slip3_46906 && !dodge_46904) && (less(get(o_46883, NM(85), SITE(68611)), Value(0.0), 1) || m3_46889)) && !((less(get(o_46883, NM(6), SITE(68612)), Value((-0.12)), 0) && less(get(o_46883, NM(85), SITE(68613)), Value(0.0), 1)) && less(to_46910, get(o_46883, NM(6), SITE(68614)), 1))) && (std::fabs((num(to_46910) - num(get(o_46883, NM(6), SITE(68615))))) > 0.1)) ? (less(to_46910, get(o_46883, NM(6), SITE(68610)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_46906) {
(void)({ const bool t102561 = false; set(o_46883, NM(45), Value(t102561), SITE(68616)); t102561; });
}
(void)({ const Value t102563 = (truthy(({ const double t102562 = turn4_46912; !truthy(t102562) ? Value(t102562) : Value(equal(Value(turn4_46912), get(o_46883, NM(353), SITE(68618)))); })) ? add(get(o_46883, NM(2568), SITE(68617)), dt_46846) : Value(0.0)); set(o_46883, NM(2568), t102563, SITE(68619)); t102563; });
(void)({ const double t102568 = (truthy(({ const Value t102567 = ({ const Value t102566 = ({ const double t102564 = turn4_46912; !truthy(t102564) ? Value(t102564) : Value(!equal(Value(turn4_46912), get(o_46883, NM(353), SITE(68620)))); }); !truthy(t102566) ? t102566 : Value((std::fabs(num(({ const Value t102565 = get(o_46883, NM(2597), SITE(68621)); truthy(t102565) ? t102565 : Value(0.0); }))) > 0.03)); }); !truthy(t102567) ? t102567 : Value(!less(get(o_46883, NM(2096), SITE(68622)), Value(0.0), 1)); })) ? 0.0 : turn4_46912); set(o_46883, NM(353), Value(t102568), SITE(68623)); t102568; });
if (truthy(({ const Value t102575 = ({ const Value t102574 = ({ const Value t102573 = ({ const Value t102572 = ({ const Value t102571 = ({ const Value t102570 = ({ const double t102569 = turn4_46912; !truthy(t102569) ? Value(t102569) : Value(less(get(o_46883, NM(2568), SITE(68624)), Value(1.0), 0)); }); !truthy(t102570) ? t102570 : Value(less(get(o_46883, NM(85), SITE(68625)), Value(0.0), 1)); }); !truthy(t102571) ? t102571 : Value((m3_46889 || (turn4_46912 > 0.0))); }); !truthy(t102572) ? t102572 : Value(!odd3_46895); }); !truthy(t102573) ? t102573 : Value(!truthy(get(o_46883, NM(478), SITE(68626)))); }); !truthy(t102574) ? t102574 : Value((std::fabs((num(to_46910) - num(get(o_46883, NM(6), SITE(68627))))) > 0.6)); }); !truthy(t102575) ? t102575 : Value((std::fabs((num(to_46910) - num(get(o_46883, NM(493), SITE(68628))))) < 0.1)); }))) {
{
Value B8_46944 = ({ const Value t102576 = self; ({ const Value t102577[] = {o_46883, to_46910, G.F2_651}; invoke(t102576, NM(351), SITE(68629), t102577, uint32_t(3)); }); });
if ((({ Value t102579 = get(B8_46944, NM(508), SITE(68630)); less(t102579, Value((2.0 + (Jmax(0.0, ({ Value t102578 = get(B8_46944, NM(2594), SITE(68631)); (num(t102578) - num(get(o_46883, NM(141), SITE(68632)))); })) * 2.4))), 0); }) || less(get(B8_46944, NM(330), SITE(68633)), Value(1.0), 0))) {
{
(void)({ const double t102581 = Jmax(0.0, ({ double t102580 = (num(N8_46888) - 1.0); Jmin(t102580, Jround(num(get(o_46883, NM(6), SITE(68634))))); })); set(o_46883, NM(493), Value(t102581), SITE(68635)); t102581; });
(void)({ const double t102582 = 0.0; set(o_46883, NM(2561), Value(t102582), SITE(68636)); t102582; });
(void)({ const double t102583 = 0.0; set(o_46883, NM(2568), Value(t102583), SITE(68637)); t102583; });
}
}
}
}
Value at0_46913 = get(o_46883, NM(6), SITE(68638));
if (less(get(o_46883, NM(787), SITE(68639)), Value(0.0), 1)) {
(void)({ const Value t102584 = o_46883; const Value t102586 = get(t102584, NM(787), SITE(68640)); const double t102587 = (num(t102586) - num(dt_46846)); set(t102584, NM(787), Value(t102587), SITE(68641)); t102587; });
}
(void)({ const Value t102588 = self; ({ const Value t102589[] = {o_46883, to_46910, Value((truthy(({ const Value t102592 = ({ const Value t102591 = ({ const bool t102590 = (((((!truthy(turn4_46912) || less(get(o_46883, NM(787), SITE(68642)), Value(0.0), 1)) || (less(to_46910, Value(0.2), 1) && less(to_46910, Value(0.4), 0))) || less(get(o_46883, NM(2568), SITE(68643)), Value(1.0), 3)) || less(get(o_46883, NM(2096), SITE(68644)), Value(0.0), 1)) || odd3_46895); t102590 ? Value(t102590) : get(o_46883, NM(547), SITE(68645)); }); truthy(t102591) ? t102591 : get(o_46883, NM(2512), SITE(68646)); }); truthy(t102592) ? t102592 : Value(equal(get(o_46883, NM(107), SITE(68647)), TX(1826))); })) ? 1.0 : 0.0)), dt_46846, rate_46911, (truthy(({ const bool t102595 = slip3_46906; !t102595 ? Value(t102595) : ({ const bool t102594 = ({ Value t102593 = get(o_46883, NM(2546), SITE(68650)); !equal(t102593, ({ 0.0; undefined; })); }); t102594 ? Value(t102594) : get(o_46883, NM(991), SITE(68651)); }); })) ? Value(2.0) : Value(((((slip3_46906 || dodge_46904) || odd3_46895) || less(get(o_46883, NM(2096), SITE(68648)), Value(0.0), 1)) || less(get(o_46883, NM(787), SITE(68649)), Value(0.0), 1))))}; invoke(t102588, NM(2606), SITE(68652), t102589, uint32_t(6)); }); });
if (!equal(get(o_46883, NM(6), SITE(68653)), at0_46913)) {
{
for (Walk t102596(l_46862); t102596.next();) { Value q3_46945 = t102596.now();
if ((((!equal(q3_46945, o_46883) && ({ Value t102597 = get(q3_46945, NM(85), SITE(68654)); equal(t102597, get(o_46883, NM(85), SITE(68655))); })) && !truthy(get(q3_46945, NM(497), SITE(68656)))) && ({ double t102600 = std::fabs(({ Value t102598 = get(q3_46945, NM(81), SITE(68657)); (num(t102598) - num(get(o_46883, NM(81), SITE(68658)))); })); (t102600 < ((num(({ Value t102599 = get(q3_46945, NM(11), SITE(68659)); add(t102599, get(o_46883, NM(11), SITE(68660))); })) / 2.0) + 0.4)); }))) {
{
double n3_46946 = std::fabs(({ Value t102601 = get(o_46883, NM(6), SITE(68661)); (num(t102601) - num(get(q3_46945, NM(6), SITE(68662)))); }));
if (((n3_46946 < Jmax(0.5, (num(add(({ Value t102604 = ({ const Value t102602[] = {o_46883}; call(G.halfOf_635, undefined, t102602, uint32_t(1)); }); add(t102604, ({ const Value t102603[] = {q3_46945}; call(G.halfOf_635, undefined, t102603, uint32_t(1)); })); }), Value(0.05))) / 3.7))) && (n3_46946 < std::fabs((num(at0_46913) - num(get(q3_46945, NM(6), SITE(68663)))))))) {
{
(void)({ const Value t102605 = at0_46913; set(o_46883, NM(6), t102605, SITE(68664)); t102605; });
(void)({ const double t102606 = 0.0; set(o_46883, NM(2597), Value(t102606), SITE(68665)); t102606; });
break;
}
}
}
}
}
}
}
if (less(dt_46846, Value(0.0), 1)) {
(void)({ const Value t102612 = ({ Value t102611 = ({ const Value t102607 = get(o_46883, NM(1197), SITE(68666)); truthy(t102607) ? t102607 : Value(0.0); }); add(t102611, Value(({ double t102610 = ({ double t102609 = (((num(get(o_46883, NM(6), SITE(68667))) - num(at0_46913)) / num(dt_46846)) * 3.7); (t102609 - num(({ const Value t102608 = get(o_46883, NM(1197), SITE(68668)); truthy(t102608) ? t102608 : Value(0.0); }))); }); (t102610 * Jmin(1.0, (num(dt_46846) * 8.0))); }))); }); set(o_46883, NM(1197), t102612, SITE(68669)); t102612; });
}
(void)({ const Value t102613 = (((slip3_46906 && less(get(o_46883, NM(1900), SITE(68673)), Value((-0.4)), 0)) && !truthy(get(o_46883, NM(45), SITE(68674)))) ? TX(6175) : (less(get(o_46883, NM(2096), SITE(68672)), Value(0.0), 1) ? TX(6176) : (((((dodge_46904 || slip3_46906) || less(get(o_46883, NM(2513), SITE(68671)), Value(0.0), 1)) || (less(to_46910, Value(0.2), 1) && less(to_46910, Value(0.4), 0))) || (less(base9_46907, Value(0.0), 0) && less(to_46910, base9_46907, 1))) ? TX(6177) : (truthy(get(o_46883, NM(493), SITE(68670))) ? TX(6178) : TX(26))))); set(o_46883, NM(1922), t102613, SITE(68675)); t102613; });
}
} }
(void)({ const double t102615 = Jmax(0.0, (num(({ const Value t102614 = get(self, NM(886), SITE(68676)); truthy(t102614) ? t102614 : Value(0.0); })) - num(dt_46846))); set(self, NM(886), Value(t102615), SITE(68677)); t102615; });
(void)({ const double t102617 = Jmax(0.0, (num(({ const Value t102616 = get(self, NM(882), SITE(68678)); truthy(t102616) ? t102616 : Value(0.0); })) - num(dt_46846))); set(self, NM(882), Value(t102617), SITE(68679)); t102617; });
if (!truthy(calm2_46855)) {
(void)({ const Value t102618 = get(self, NM(1296), SITE(68680)); ({ const Value t102619[] = {dt_46846, s2_46847, v_46848, here3_46849, made(SHAPE(1226), {get(st4_46854, NM(820), SITE(68681)), get(st4_46854, NM(1367), SITE(68682)), Value(idler_46859)})}; invoke(t102618, NM(370), SITE(68683), t102619, uint32_t(5)); }); });
}
(void)({ const Value t102622 = ({ const Value t102620 = self; ({ const Value t102621[] = {s2_46847, v_46848, st4_46854, (multi_46867 ? N1_46866 : Value(1.0))}; invoke(t102620, NM(2169), SITE(68684), t102621, uint32_t(4)); }); }); set(self, NM(1432), t102622, SITE(68685)); t102622; });
if (((less(get(self, NM(892), SITE(68686)), Value(1.2), 1) && less(get(self, NM(1432), SITE(68687)), Value(1.5), 0)) && !truthy(get(get(self, NM(522), SITE(68688)), NM(171), SITE(68689))))) {
{
for (Walk t102623(l_46862); t102623.next();) { Value q2_46947 = t102623.now();
if ((((less(get(q2_46947, NM(85), SITE(68690)), Value(0.0), 1) && !truthy(get(q2_46947, NM(497), SITE(68691)))) && less(get(q2_46947, NM(6), SITE(68692)), Value(0.45), 1)) && less(get(q2_46947, NM(6), SITE(68693)), Value(1.55), 0))) {
{
double d_46948 = (num(get(q2_46947, NM(81), SITE(68694))) - num(s2_46847)); double g_46949 = (std::fabs(d_46948) - (num(({ Value t102624 = get(q2_46947, NM(11), SITE(68695)); add(t102624, get(self, NM(11), SITE(68696))); })) / 2.0)); double dv2_46950 = ((d_46948 > 0.0) ? (num(v_46848) - num(get(q2_46947, NM(141), SITE(68697)))) : (num(get(q2_46947, NM(141), SITE(68698))) - num(v_46848)));
if ((g_46949 < (3.0 + (Jmax(0.0, dv2_46950) * 1.6)))) {
{
(void)({ const double t102625 = 2.0; set(self, NM(1432), Value(t102625), SITE(68699)); t102625; });
break;
}
}
}
}
}
}
}
(void)({ const Value t102626 = get(self, NM(802), SITE(68700)); ({ const Value t102627[] = {dt_46846, s2_46847, v_46848, cross3_46865, (multi_46867 ? N1_46866 : Value(1.0)), st4_46854, here3_46849}; invoke(t102626, NM(370), SITE(68701), t102627, uint32_t(7)); }); });
Value F6_46869 = (truthy(({ const Value t102631 = get(get(self, NM(522), SITE(68704)), NM(171), SITE(68705)); !truthy(t102631) ? t102631 : Value(less(({ Value t102629; t102629 = ({ const Value t102630 = get(get(self, NM(802), SITE(68706)), NM(2543), SITE(68707)); if (t102630.none()) goto L102628; get(t102630, NM(6), SITE(68708)); }); L102628: t102629; }), Value(0.0), 0)); })) ? null : get(get(self, NM(802), SITE(68702)), NM(2543), SITE(68703)));
Value want_46870 = get(self, NM(1432), SITE(68709));
if (truthy(F6_46869)) {
(void)(want_46870 = ((less(get(F6_46869, NM(6), SITE(68715)), Value(0.0), 0) || equal(get(F6_46869, NM(6), SITE(68716)), Value(0.0))) ? get(F6_46869, NM(6), SITE(68710)) : ((less(get(self, NM(1432), SITE(68713)), Value(0.3), 1) || less(get(self, NM(892), SITE(68714)), Value(0.3), 1)) ? get(F6_46869, NM(6), SITE(68711)) : get(self, NM(1432), SITE(68712)))));
}
if (truthy(({ const Value t102632 = F6_46869; !truthy(t102632) ? t102632 : Value(less(get(F6_46869, NM(6), SITE(68717)), Value(0.0), 3)); }))) {
(void)({ const Value t102633 = want_46870; set(self, NM(1432), t102633, SITE(68718)); t102633; });
}
{
Value fast_46951 = ({ const Value t102637 = ({ Value t102635; t102635 = ({ const Value t102636 = F6_46869; if (t102636.none()) goto L102634; get(t102636, NM(991), SITE(68719)); }); L102634: t102635; }); truthy(t102637) ? t102637 : get(self, NM(916), SITE(68720)); }); double top2_46952 = Jmin((truthy(fast_46951) ? 1.55 : 0.95), (std::fabs(num(v_46848)) * 0.11)); double acc_46953 = ((less(want_46870, Value((-0.9)), 0) && (std::fabs(num(v_46848)) < 9.0)) ? 5.0 : (truthy(fast_46951) ? 2.6 : 1.05)); double d_46954 = ({ Value t102638 = want_46870; (num(t102638) - num(get(self, NM(892), SITE(68721)))); }); Value u_46955 = ({ const Value t102639[] = {Value((Jsign(d_46954) * Jmin((4.5 * std::fabs(d_46954)), std::sqrt(((1.7 * acc_46953) * std::fabs(d_46954)))))), Value((-top2_46952)), Value(top2_46952)}; call(G.clamp_25, undefined, t102639, uint32_t(3)); }); Value was_46956 = get(self, NM(1431), SITE(68722));
{
double a2_46957 = (((std::fabs(num(u_46955)) < std::fabs(num(get(self, NM(1431), SITE(68723))))) || ((num(u_46955) * num(get(self, NM(1431), SITE(68724)))) < 0.0)) ? Jmax(acc_46953, 2.2) : acc_46953);
(void)({ const Value t102640 = self; const Value t102642 = get(t102640, NM(1431), SITE(68725)); const Value t102643 = add(t102642, ({ const Value t102644[] = {Value((num(u_46955) - num(get(self, NM(1431), SITE(68726))))), Value(((-a2_46957) * num(dt_46846))), Value((a2_46957 * num(dt_46846)))}; call(G.clamp_25, undefined, t102644, uint32_t(3)); })); set(t102640, NM(1431), t102643, SITE(68727)); t102643; });
}
if ((std::fabs(num(get(self, NM(1431), SITE(68728)))) > top2_46952)) {
(void)({ const double t102645 = (Jsign(num(get(self, NM(1431), SITE(68729)))) * top2_46952); set(self, NM(1431), Value(t102645), SITE(68730)); t102645; });
}
(void)({ const Value t102646 = self; const Value t102648 = get(t102646, NM(892), SITE(68731)); const Value t102649 = add(t102648, Value((num(get(self, NM(1431), SITE(68732))) * num(dt_46846)))); set(t102646, NM(892), t102649, SITE(68733)); t102649; });
if (((std::fabs(({ Value t102650 = want_46870; (num(t102650) - num(get(self, NM(892), SITE(68734)))); })) < 0.004) && (std::fabs(num(get(self, NM(1431), SITE(68735)))) < 0.03))) {
{
(void)({ const Value t102651 = want_46870; set(self, NM(892), t102651, SITE(68736)); t102651; });
(void)({ const double t102652 = 0.0; set(self, NM(1431), Value(t102652), SITE(68737)); t102652; });
}
}
(void)({ const Value t102653 = self; const Value t102655 = get(t102653, NM(2591), SITE(68738)); const Value t102656 = add(t102655, Value(({ double t102658 = ({ double t102657 = (less(dt_46846, Value(0.0), 1) ? (((num(get(self, NM(1431), SITE(68739))) - num(was_46956)) / num(dt_46846)) * 3.7) : 0.0); (t102657 - num(get(self, NM(2591), SITE(68740)))); }); (t102658 * Jmin(1.0, (num(dt_46846) * 9.0))); }))); set(t102653, NM(2591), t102656, SITE(68741)); t102656; });
}
(void)({ const Value t102659 = self; ({ const Value t102660[] = {s2_46847, v_46848}; invoke(t102659, NM(149), SITE(68742), t102660, uint32_t(2)); }); });
return undefined;
}
// sip 21698
Value w7077(const Call& c) { Globals& G = *now_; (void)c;     Value t_47106 = c[0]; 
Value u_47107 = ({ const Value t103009[] = {t_47106, Value(5.0), Value(2.0)}; call(G.tog_679, undefined, t103009, uint32_t(3)); });
return made(SHAPE(1233), {({ const Value t103010[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_47107}; call(G.mid2_680, undefined, t103010, uint32_t(3)); }), ({ const Value t103011[] = {G.E_682, listed({Value(0.24), Value((-0.2))}), u_47107}; call(G.mid2_680, undefined, t103011, uint32_t(3)); }), Value((0.16 * num(u_47107)))});
}
// punch 21763
Value w7112(const Call& c) { Globals& G = *now_; (void)c;     Value t_47151 = c[0]; 
Value u_47152 = ({ const Value t103095[] = {Value(0.0), ({ const Value t103096[] = {Value((num(t_47151) * 7.0))}; call(G.sin2_668, undefined, t103096, uint32_t(1)); })}; call(G.max2_671, undefined, t103095, uint32_t(2)); });
return made(SHAPE(1254), {listed({Value((0.24 + (0.3 * num(u_47152)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t103097[] = {Value(0.0), Value((-num(({ const Value t103098[] = {Value((num(t_47151) * 7.0))}; call(G.sin2_668, undefined, t103098, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103097, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t103099[] = {Value((num(t_47151) * 7.0))}; call(G.sin2_668, undefined, t103099, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// seedOf 22830
Value w7190(const Call& c) { Globals& G = *now_; (void)c;     Value o_47314 = c[0]; 
return Value((truthy(({ const Value t103368 = ({ const Value t103366 = global(NM(1012), SITE(69176)); ({ const Value t103367[] = {Value(num(get(o_47314, NM(1), SITE(69177))))}; invoke(t103366, NM(1227), SITE(69178), t103367, uint32_t(1)); }); }); !truthy(t103368) ? t103368 : Value(!equal(get(o_47314, NM(1), SITE(69179)), null)); })) ? Jmod(num(({ const Value t103357[] = {({ const Value t103358[] = {get(o_47314, NM(1), SITE(69172))}; call(G.abs2_692, undefined, t103358, uint32_t(1)); })}; call(G.floor_696, undefined, t103357, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t103359[] = {({ double t103365 = (num(({ const Value t103360 = get(o_47314, NM(107), SITE(69173)); truthy(t103360) ? t103360 : Value(1.0); })) * 7919.0); add(Value(t103365), ({ const Value t103363 = ({ const Value t103361[] = {({ const Value t103362 = get(o_47314, NM(134), SITE(69174)); truthy(t103362) ? t103362 : TX(256); })}; call(G.rgb_700, undefined, t103361, uint32_t(1)); }); ({ const Value t103364[] = {Value(function(w7191, "", 2, {}, 2)), Value(0.0)}; invoke(t103363, NM(473), SITE(69175), t103364, uint32_t(2)); }); })); })}; call(G.floor_696, undefined, t103359, uint32_t(1)); })), 9973.0)));
}
// function 25854
Value w7262(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47641 = c[0]; 
return ({ const Value t103952 = element(q2_47641, 2.0); !truthy(t103952) ? t103952 : ({ const Value t103950 = self; ({ const Value t103951[] = {element(q2_47641, 0.0)}; invoke(t103950, NM(1357), SITE(69561), t103951, uint32_t(1)); }); }); });
}
// r 26856
Value w7347(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47882 = c.fn->held_()[0];  Value n3_47892 = c[0]; 
return ({ const Value t104709[] = {({ const Value t104710 = get(i_47882, NM(72), SITE(70173)); truthy(t104710) ? t104710 : Value(1.0); }), n3_47892}; call(G.hash_29, undefined, t104709, uint32_t(2)); });
}
// r 27066
Value w7363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t104980[] = {get(get(self, NM(32), SITE(70310)), NM(72), SITE(70311)), Value(1450.0), ({ const Value t104984 = ({ Value t104982; t104982 = ({ const Value t104983 = get(self, NM(78), SITE(70312)); if (t104983.none()) goto L104981; get(t104983, NM(72), SITE(70313)); }); L104981: t104982; }); truthy(t104984) ? t104984 : Value(0.0); }), Value(({ const Value t104985 = self; const Value t104987 = get(t104985, NM(86), SITE(70314)); const double t104988 = (num(t104987) + 1.0); set(t104985, NM(86), Value(t104988), SITE(70315)); t104988; }))}; call(G.hash_29, undefined, t104980, uint32_t(4)); });
}
// merge 27382
Value w7402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48135 = c[0]; Value i_48136 = c[1]; Value dt_48137 = c[2]; 
if (truthy(({ const Value t105658 = get(g_48135, NM(149), SITE(71059)); truthy(t105658) ? t105658 : Value(!truthy(({ Value t105656; t105656 = ({ const Value t105657 = get(self, NM(385), SITE(71060)); if (t105657.none()) goto L105655; get(t105657, NM(156), SITE(71061)); }); L105655: t105656; }))); }))) {
return Value(true);
}
(void)({ const Value t105661 = ({ Value t105660 = ({ const Value t105659 = get(g_48135, NM(1416), SITE(71062)); truthy(t105659) ? t105659 : Value(0.0); }); add(t105660, (less(get(g_48135, NM(141), SITE(71063)), Value(0.5), 0) ? dt_48137 : Value(0.0))); }); set(g_48135, NM(1416), t105661, SITE(71064)); t105661; });
if (less(get(g_48135, NM(1416), SITE(71065)), Value(25.0), 1)) {
return Value(({ const bool t105662 = true; set(g_48135, NM(149), Value(t105662), SITE(71066)); t105662; }));
}
for (Walk t105663(get(get(self, NM(385), SITE(71067)), NM(156), SITE(71068))); t105663.next();) { Value o_48138 = t105663.now();
if (((less(get(o_48138, NM(85), SITE(71069)), Value(0.0), 1) && less(({ const Value t105664 = get(o_48138, NM(6), SITE(71070)); !t105664.none() ? t105664 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_48138, NM(497), SITE(71071))))) {
{
Value m3_48139 = add(({ Value t105665 = get(i_48136, NM(81), SITE(71072)); add(t105665, get(G.STOP_527, NM(127), SITE(71073))); }), Value(90.0)); double his2_48140 = ({ double t105666 = (num(m3_48139) - num(get(o_48138, NM(81), SITE(71074)))); (t105666 / Jmax(4.0, num(get(o_48138, NM(141), SITE(71075))))); }); double mine4_48141 = ({ double t105667 = (num(m3_48139) - num(get(g_48135, NM(81), SITE(71076)))); (t105667 / Jmax(9.0, num(add(get(g_48135, NM(141), SITE(71077)), Value(5.0))))); });
if (((less(get(o_48138, NM(81), SITE(71078)), m3_48139, 0) && (his2_48140 < (mine4_48141 + 1.5))) && ({ Value t105668 = get(o_48138, NM(81), SITE(71079)); less(t105668, Value((num(get(g_48135, NM(81), SITE(71080))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t105670 = get(g_48135, NM(81), SITE(71082)); less(t105670, add(get(i_48136, NM(81), SITE(71083)), Value(140.0)), 1); }) ? ({ const bool t105669 = true; set(g_48135, NM(149), Value(t105669), SITE(71081)); t105669; }) : true));
}
// ends 30529
Value w7471(const Call& c) { (void)c;     Value S37_48328 = c[0]; Value g_48329 = c[1]; 
return listed({Value(({ double t106459 = ({ Value t106458 = get(g_48329, NM(81), SITE(71669)); (num(t106458) - num(get(get(S37_48328, NM(897), SITE(71670)), NM(81), SITE(71671)))); }); (t106459 - (num(get(g_48329, NM(11), SITE(71672))) / 2.0)); })), Value(({ double t106461 = ({ Value t106460 = get(g_48329, NM(81), SITE(71673)); (num(t106460) - num(get(get(S37_48328, NM(897), SITE(71674)), NM(81), SITE(71675)))); }); (t106461 + (num(get(g_48329, NM(11), SITE(71676))) / 2.0)); })), Value((30.0 - num(get(g_48329, NM(820), SITE(71677)))))});
}
// function 32076
static Sleeper g7493(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48397 = c[0]; 
Value a2_48398 = ({ const Value t106837 = S37_48397; ({ const Value t106838[] = {TX(665), TX(35)}; invoke(t106837, NM(888), SITE(71947), t106838, uint32_t(2)); }); }); Value b_48399 = ({ const Value t106839 = S37_48397; ({ const Value t106840[] = {TX(665), TX(32)}; invoke(t106839, NM(888), SITE(71948), t106840, uint32_t(2)); }); }); Value d_48400 = ({ const Value t106841 = S37_48397; ({ const Value t106842[] = {({ const Value t106843[] = {S37_48397}; call(G.breed_941, undefined, t106843, uint32_t(1)); }), a2_48398}; invoke(t106841, NM(889), SITE(71949), t106842, uint32_t(2)); }); }); Value e_48401 = ({ const Value t106844 = S37_48397; ({ const Value t106845[] = {({ const Value t106846[] = {S37_48397}; call(G.breed_941, undefined, t106846, uint32_t(1)); }), b_48399}; invoke(t106844, NM(889), SITE(71950), t106845, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106847 = S37_48397; ({ const Value t106848[] = {({ const Value t106849 = a2_48398; ({ const Value t106850[] = {Value((num(get(S37_48397, NM(0), SITE(71951))) - 1.4)), get(S37_48397, NM(74), SITE(71952))}; invoke(t106849, NM(886), SITE(71953), t106850, uint32_t(2)); }); }), ({ const Value t106851 = b_48399; ({ const Value t106852[] = {add(get(S37_48397, NM(0), SITE(71954)), Value(1.4)), get(S37_48397, NM(74), SITE(71955))}; invoke(t106851, NM(886), SITE(71956), t106852, uint32_t(2)); }); })}; invoke(t106847, NM(232), SITE(71957), t106848, uint32_t(2)); }); })});
(void)({ const bool t106854 = ({ const bool t106853 = true; set(e_48401, NM(891), Value(t106853), SITE(71958)); t106853; }); set(d_48400, NM(891), Value(t106854), SITE(71959)); t106854; });
Value D9_48402 = add(({ const Value t106855 = S37_48397; ({ const Value t106856[] = {d_48400}; invoke(t106855, NM(314), SITE(71960), t106856, uint32_t(1)); }); }), Value(0.08)); Value F6_48403 = add(({ const Value t106857 = S37_48397; ({ const Value t106858[] = {e_48401}; invoke(t106857, NM(314), SITE(71961), t106858, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t106859 = S37_48397; ({ const Value t106860[] = {({ const Value t106861 = d_48400; ({ const Value t106862[] = {Value((num(get(S37_48397, NM(0), SITE(71962))) - num(D9_48402))), Value((num(get(S37_48397, NM(74), SITE(71963))) - 0.5))}; invoke(t106861, NM(886), SITE(71964), t106862, uint32_t(2)); }); }), ({ const Value t106863 = e_48401; ({ const Value t106864[] = {add(get(S37_48397, NM(0), SITE(71965)), F6_48403), Value((num(get(S37_48397, NM(74), SITE(71966))) - 0.5))}; invoke(t106863, NM(886), SITE(71967), t106864, uint32_t(2)); }); })}; invoke(t106859, NM(232), SITE(71968), t106860, uint32_t(2)); }); })});
(void)({ const double t106865 = 1.0; set(d_48400, NM(85), Value(t106865), SITE(71969)); t106865; });
(void)({ const double t106866 = (-1.0); set(e_48401, NM(85), Value(t106866), SITE(71970)); t106866; });
(void)({ const double t106868 = ({ const double t106867 = 0.4; set(e_48401, NM(727), Value(t106867), SITE(71971)); t106867; }); set(d_48400, NM(727), Value(t106868), SITE(71972)); t106868; });
(void)({ const Value t106869[] = {S37_48397, d_48400, Value((-22.0))}; call(G.bark_942, undefined, t106869, uint32_t(3)); });
Value q2_48404 = ({ const Value t106870 = S37_48397; ({ const Value t106871[] = {({ const Value t106872[] = {S37_48397, a2_48398, b_48399, ({ const Value t106873 = S37_48397; ({ const Value t106874[] = {Value(9.0), Value(18.0)}; invoke(t106873, NM(86), SITE(71973), t106874, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t106872, uint32_t(4)); })}; invoke(t106870, NM(283), SITE(71974), t106871, uint32_t(1)); }); });
{ double i_48405 = 0.0;
for (; (i_48405 < 3.0); (i_48405 = (i_48405 + 1.0))) {
{
(void)(co_await Each{({ const Value t106876 = S37_48397; ({ const Value t106877[] = {({ const Value t106878 = S37_48397; ({ const Value t106879[] = {Value(1.0), Value(3.0)}; invoke(t106878, NM(86), SITE(71975), t106879, uint32_t(2)); }); })}; invoke(t106876, NM(822), SITE(71976), t106877, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106880 = S37_48397; ({ const Value t106881[] = {({ const Value t106882 = d_48400; ({ const Value t106883[] = {({ Value t106884 = get(S37_48397, NM(0), SITE(71977)); add(t106884, (truthy(double(i32(i_48405) & i32(1.0))) ? Value((-num(D9_48402))) : D9_48402)); }), Value((num(get(S37_48397, NM(74), SITE(71978))) - 0.5))}; invoke(t106882, NM(886), SITE(71979), t106883, uint32_t(2)); }); }), ({ const Value t106885 = e_48401; ({ const Value t106886[] = {({ Value t106887 = get(S37_48397, NM(0), SITE(71980)); add(t106887, (truthy(double(i32(i_48405) & i32(1.0))) ? F6_48403 : Value((-num(F6_48403))))); }), Value((num(get(S37_48397, NM(74), SITE(71981))) - 0.9))}; invoke(t106885, NM(886), SITE(71982), t106886, uint32_t(2)); }); })}; invoke(t106880, NM(232), SITE(71983), t106881, uint32_t(2)); }); })});
(void)({ const double t106889 = (({ Value t106888 = get(d_48400, NM(0), SITE(71984)); less(t106888, get(e_48401, NM(0), SITE(71985)), 0); }) ? 1.0 : (-1.0)); set(d_48400, NM(85), Value(t106889), SITE(71986)); t106889; });
(void)({ const double t106890 = (-num(get(d_48400, NM(85), SITE(71987)))); set(e_48401, NM(85), Value(t106890), SITE(71988)); t106890; });
}
} }
(void)(co_await Each{({ const Value t106891 = S37_48397; ({ const Value t106892[] = {Value(function(w7494, "", 0, {q2_48404}, 2))}; invoke(t106891, NM(903), SITE(71989), t106892, uint32_t(1)); }); })});
(void)({ const double t106894 = ({ const double t106893 = 0.0; set(e_48401, NM(727), Value(t106893), SITE(71990)); t106893; }); set(d_48400, NM(727), Value(t106894), SITE(71991)); t106894; });
(void)({ const bool t106896 = ({ const bool t106895 = false; set(e_48401, NM(891), Value(t106895), SITE(71992)); t106895; }); set(d_48400, NM(891), Value(t106896), SITE(71993)); t106896; });
(void)(co_await Each{({ const Value t106897 = S37_48397; ({ const Value t106898[] = {({ const Value t106899 = a2_48398; ({ const Value t106900[] = {Value(1.0)}; invoke(t106899, NM(892), SITE(71994), t106900, uint32_t(1)); }); }), ({ const Value t106901 = b_48399; ({ const Value t106902[] = {Value((-1.0))}; invoke(t106901, NM(892), SITE(71995), t106902, uint32_t(1)); }); })}; invoke(t106897, NM(232), SITE(71996), t106898, uint32_t(2)); }); })});
co_return undefined;
}
Value w7493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32387
static Sleeper g7516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48469 = c[0]; 
Value a2_48470 = ({ const Value t107461 = S37_48469; ({ const Value t107462[] = {TX(665), TX(668)}; invoke(t107461, NM(888), SITE(72395), t107462, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107463 = a2_48470; ({ const Value t107464[] = {get(S37_48469, NM(0), SITE(72396)), get(S37_48469, NM(74), SITE(72397))}; invoke(t107463, NM(886), SITE(72398), t107464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107465 = a2_48470; ({ const Value t107466[] = {TX(901), ({ const Value t107467 = S37_48469; ({ const Value t107468[] = {Value(4.0), Value(7.0)}; invoke(t107467, NM(86), SITE(72399), t107468, uint32_t(2)); }); }), made(SHAPE(92), {TX(1024)})}; invoke(t107465, NM(890), SITE(72400), t107466, uint32_t(3)); }); })});
if (truthy(({ const Value t107469 = S37_48469; ({ const Value t107470[] = {Value(0.12)}; invoke(t107469, NM(571), SITE(72401), t107470, uint32_t(1)); }); }))) {
{
(void)({ const Value t107471 = S37_48469; ({ const Value t107472[] = {TX(772), Value((-18.0)), a2_48470}; invoke(t107471, NM(870), SITE(72402), t107472, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107473 = a2_48470; ({ const Value t107474[] = {TX(772), Value(4.0)}; invoke(t107473, NM(890), SITE(72403), t107474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107475 = a2_48470; ({ const Value t107476[] = {TX(954), Value(5.0)}; invoke(t107475, NM(890), SITE(72404), t107476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107477 = a2_48470; ({ const Value t107478[] = {TX(716), Value(5.0), made(SHAPE(92), {TX(46)})}; invoke(t107477, NM(890), SITE(72405), t107478, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t107479 = a2_48470; ({ const Value t107480[] = {TX(773), Value(2.6)}; invoke(t107479, NM(890), SITE(72406), t107480, uint32_t(2)); }); })});
(void)({ const Value t107481 = S37_48469; ({ const Value t107482[] = {TX(675), get(a2_48470, NM(0), SITE(72407)), get(a2_48470, NM(74), SITE(72408)), Value(1.0)}; invoke(t107481, NM(901), SITE(72409), t107482, uint32_t(4)); }); });
if (truthy(({ const Value t107483 = S37_48469; ({ const Value t107484[] = {Value(0.3)}; invoke(t107483, NM(571), SITE(72410), t107484, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107485 = a2_48470; ({ const Value t107486[] = {Value(9.0)}; invoke(t107485, NM(331), SITE(72411), t107486, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t107487 = a2_48470; ({ const Value t107488[] = {get(S37_48469, NM(0), SITE(72412)), get(S37_48469, NM(74), SITE(72413))}; invoke(t107487, NM(886), SITE(72414), t107488, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107489 = a2_48470; ({ const Value t107490[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(1024)})}; invoke(t107489, NM(890), SITE(72415), t107490, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107491 = a2_48470; ({ const Value t107492[] = {TX(907), Value(2.0)}; invoke(t107491, NM(890), SITE(72416), t107492, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t107493 = a2_48470; invoke(t107493, NM(892), SITE(72417), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32603
static Sleeper g7539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_48538 = c.fn->held_()[0]; const Value S37_48523 = c.fn->held_()[1];  
{ double i_48539 = 0.0;
for (; (i_48539 < 6.0); (i_48539 = (i_48539 + 1.0))) {
{
(void)(co_await Each{({ const Value t107932 = b_48538; ({ const Value t107933[] = {({ Value t107936 = get(b_48538, NM(0), SITE(72714)); add(t107936, ({ const Value t107934 = S37_48523; ({ const Value t107935[] = {Value((-0.8)), Value(0.8)}; invoke(t107934, NM(86), SITE(72715), t107935, uint32_t(2)); }); })); }), get(b_48538, NM(74), SITE(72716)), made(SHAPE(169), {Value(0.5)})}; invoke(t107932, NM(886), SITE(72717), t107933, uint32_t(3)); }); })});
(void)({ const double t107937 = 1.0; set(b_48538, NM(727), Value(t107937), SITE(72718)); t107937; });
(void)(co_await Each{({ const Value t107938 = S37_48523; ({ const Value t107939[] = {({ const Value t107940 = S37_48523; ({ const Value t107941[] = {Value(0.6), Value(2.0)}; invoke(t107940, NM(86), SITE(72719), t107941, uint32_t(2)); }); })}; invoke(t107938, NM(822), SITE(72720), t107939, uint32_t(1)); }); })});
(void)({ const double t107942 = 0.0; set(b_48538, NM(727), Value(t107942), SITE(72721)); t107942; });
(void)(co_await Each{({ const Value t107943 = S37_48523; ({ const Value t107944[] = {({ const Value t107945 = S37_48523; ({ const Value t107946[] = {Value(0.2), Value(1.0)}; invoke(t107945, NM(86), SITE(72722), t107946, uint32_t(2)); }); })}; invoke(t107943, NM(822), SITE(72723), t107944, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w7539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32841
static Sleeper g7567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48606 = c[0]; 
Value a2_48607 = ({ const Value t108411 = S37_48606; ({ const Value t108412[] = {({ const Value t108413 = S37_48606; ({ const Value t108414[] = {TX(653), TX(867), TX(888)}; invoke(t108413, NM(887), SITE(73051), t108414, uint32_t(3)); }); })}; invoke(t108411, NM(888), SITE(73052), t108412, uint32_t(1)); }); });
(void)({ const Value t108415 = TX(963); set(a2_48607, NM(10), t108415, SITE(73053)); t108415; });
(void)(co_await Each{({ const Value t108416 = a2_48607; ({ const Value t108417[] = {get(S37_48606, NM(0), SITE(73054)), get(S37_48606, NM(74), SITE(73055)), made(SHAPE(169), {Value(1.0)})}; invoke(t108416, NM(886), SITE(73056), t108417, uint32_t(3)); }); })});
Value f3_48608 = ({ const Value t108418 = S37_48606; ({ const Value t108419[] = {TX(1094), add(get(S37_48606, NM(0), SITE(73057)), Value(1.0)), get(S37_48606, NM(74), SITE(73058))}; invoke(t108418, NM(895), SITE(73059), t108419, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108420 = a2_48607; ({ const Value t108421[] = {TX(166), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108420, NM(890), SITE(73060), t108421, uint32_t(3)); }); })});
(void)({ const Value t108422 = S37_48606; ({ const Value t108423[] = {TX(964), Value((-24.0)), a2_48607}; invoke(t108422, NM(870), SITE(73061), t108423, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108424 = a2_48607; ({ const Value t108425[] = {TX(743), Value(3.0)}; invoke(t108424, NM(890), SITE(73062), t108425, uint32_t(2)); }); })});
if (truthy(({ const Value t108426 = S37_48606; ({ const Value t108427[] = {Value(0.4)}; invoke(t108426, NM(571), SITE(73063), t108427, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108428 = a2_48607; ({ const Value t108429[] = {TX(770), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108428, NM(890), SITE(73064), t108429, uint32_t(3)); }); })});
}
(void)({ const Value t108430 = TX(963); set(a2_48607, NM(10), t108430, SITE(73065)); t108430; });
(void)(co_await Each{({ const Value t108431 = a2_48607; invoke(t108431, NM(892), SITE(73066), nullptr, uint32_t(0)); })});
(void)({ const bool t108432 = true; set(f3_48608, NM(896), Value(t108432), SITE(73067)); t108432; });
co_return undefined;
}
Value w7567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 32909
Value w7572(const Call& c) { Globals& G = *now_; (void)c;     Value p_48621 = c[0]; Value N8_48622 = c[1]; 
return (truthy(get(N8_48622, NM(465), SITE(73151))) ? ({ const bool t108546 = !truthy(get(p_48621, NM(885), SITE(73138))); !t108546 ? Value(t108546) : ({ const Value t108545 = ({ const Value t108534 = get(p_48621, NM(291), SITE(73139)); truthy(t108534) ? t108534 : ({ Value t108531; t108531 = ({ const Value t108532 = get(p_48621, NM(868), SITE(73140)); if (t108532.none()) goto L108530; ({ const Value t108533[] = {TX(40)}; invoke(t108532, NM(241), SITE(73141), t108533, uint32_t(1)); }); }); L108530: t108531; }); }); truthy(t108545) ? t108545 : ({ const bool t108544 = (!truthy(get(p_48621, NM(868), SITE(73142))) && !truthy(({ const Value t108535 = G.AWAY_946; ({ const Value t108536[] = {get(p_48621, NM(1), SITE(73143))}; invoke(t108535, NM(10), SITE(73144), t108536, uint32_t(1)); }); }))); !t108544 ? Value(t108544) : ({ const bool t108543 = !truthy(({ Value t108538; t108538 = ({ const Value t108539 = get(p_48621, NM(917), SITE(73145)); if (t108539.none()) goto L108537; ({ const Value t108540[] = {TX(40)}; invoke(t108539, NM(241), SITE(73146), t108540, uint32_t(1)); }); }); L108537: t108538; })); t108543 ? Value(t108543) : ({ const Value t108541 = G.AIRY_945; ({ const Value t108542[] = {get(p_48621, NM(1), SITE(73147))}; invoke(t108541, NM(10), SITE(73148), t108542, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_48621, NM(291), SITE(73149))) && !truthy(get(p_48621, NM(465), SITE(73150))))));
}
// say 33789
Value w7598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48734 = c[0]; Value t108828 = c[1]; if (t108828.undef()) t108828 = Value((-14.0)); Value dB_48735 = t108828; 
(void)({ const Value t108829 = get(self, NM(616), SITE(73419)); ({ const Value t108830[] = {k_48734, dB_48735, self}; invoke(t108829, NM(870), SITE(73420), t108830, uint32_t(3)); }); });
return self;
}
// function 34326
Value w7675(const Call& c) { (void)c;   const double h4_48950 = num(c.fn->held_()[0]);  Value q3_48957 = c[0]; 
return Value(less(element(q3_48957, 0.0), Value(h4_48950), 1));
}
// bin 34860
Value w7784(const Call& c) { Globals& G = *now_; (void)c;     Value K_49473 = c[0]; Value a2_49474 = c[1]; Value x_49475 = c[2]; Value y_49476 = c[3]; Value m3_49477 = c[4]; Value t_49478 = c[5]; Value line8_49479 = c[6]; 
Value P14_49480 = ({ const Value t110531[] = {K_49473, a2_49474, x_49475, y_49476, m3_49477, line8_49479}; call(G.pen2_997, undefined, t110531, uint32_t(6)); });
if (truthy(get(a2_49474, NM(913), SITE(74803)))) {
(void)({ const Value t110532 = P14_49480; ({ const Value t110533[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t110534[] = {TX(6302)}; call(t_49478, undefined, t110534, uint32_t(1)); })}; invoke(t110532, NM(204), SITE(74804), t110533, uint32_t(5)); }); });
} else {
{
(void)({ const Value t110535 = P14_49480; ({ const Value t110536[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t110537[] = {TX(6302)}; call(t_49478, undefined, t110537, uint32_t(1)); })}; invoke(t110535, NM(204), SITE(74805), t110536, uint32_t(5)); }); });
(void)({ const Value t110538 = P14_49480; ({ const Value t110539[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t110540[] = {TX(6303)}; call(t_49478, undefined, t110540, uint32_t(1)); })}; invoke(t110538, NM(204), SITE(74806), t110539, uint32_t(5)); }); });
}
}
return undefined;
}
// bucket 34869
Value w7786(const Call& c) { Globals& G = *now_; (void)c;     Value K_49488 = c[0]; Value a2_49489 = c[1]; Value x_49490 = c[2]; Value y_49491 = c[3]; Value m3_49492 = c[4]; Value t_49493 = c[5]; Value line8_49494 = c[6]; 
return ({ const Value t110546 = ({ const Value t110545[] = {K_49488, a2_49489, x_49490, y_49491, m3_49492, line8_49494}; call(G.pen2_997, undefined, t110545, uint32_t(6)); }); ({ const Value t110547[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t110548[] = {({ const Value t110549 = get(a2_49489, NM(121), SITE(74808)); truthy(t110549) ? t110549 : TX(347); })}; call(t_49493, undefined, t110548, uint32_t(1)); })}; invoke(t110546, NM(242), SITE(74809), t110547, uint32_t(2)); }); });
}
// closePath 36632
Value w7883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t111986; t111986 = ({ const Value t111987 = get(self, NM(524), SITE(75925)); if (t111987.none()) goto L111985; lengthOf(t111987, SITE(75926)); }); L111985: t111986; }))) {
(void)({ const Value t111988 = get(self, NM(524), SITE(75927)); ({ const Value t111989[] = {({ Arr* t111990 = array(1); spread(t111990, element(get(self, NM(524), SITE(75928)), 0.0)); Value{t111990}; })}; invoke(t111988, NM(5), SITE(75929), t111989, uint32_t(1)); }); });
}
return undefined;
}
// function 40658
Value w7939(const Call& c) { (void)c;   const Value q2_50318 = c.fn->held_()[0]; const Value k_50327 = c.fn->held_()[1];  Value d_50334 = c[0]; Value i_50335 = c[1]; 
return Value((({ Value t112516 = element(element(q2_50318, add(i_50335, Value(1.0))), k_50327); (num(t112516) - num(element(element(q2_50318, i_50335), k_50327))); }) / num(d_50334)));
}
// make3 40819
Value w7940(const Call& c) { (void)c;     Value s2_50344 = c[0]; Value ax2_50345 = c[1]; Value voids_50346 = c[2]; 
if (!truthy(s2_50344)) {
return null;
}
Value p_50347 = construct(global(NM(342), SITE(76167)), nullptr, uint32_t(0));
for (Walk t112517((truthy(({ const Value t112518 = global(NM(126), SITE(76168)); ({ const Value t112519[] = {s2_50344}; invoke(t112518, NM(1505), SITE(76169), t112519, uint32_t(1)); }); })) ? s2_50344 : listed({s2_50344}))); t112517.next();) { Value q2_50348 = t112517.now();
(void)f1495(p_50347, q2_50348, ax2_50345, voids_50346);
}
return p_50347;
}
// function 44624
Value w8142(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_51414 = c.fn->held_()[0]; const Value ph_51409 = c.fn->held_()[1]; const Value l_51411 = c.fn->held_()[2];  Value x_51416 = c[0]; Value y_51417 = c[1]; 
Value m3_51418 = ({ const Value t114392[] = {add(Value((num(x_51416) * 0.1)), q0_51414), Value(({ double t114393 = (num(y_51417) * 0.1); (t114393 + (num(ph_51409) * 0.008)); }))}; call(G.fb_1196, undefined, t114392, uint32_t(2)); }); Value m22_51419 = ({ const Value t114394[] = {Value((num(x_51416) * 0.5)), add(Value((num(y_51417) * 0.5)), q0_51414)}; call(G.fb_1196, undefined, t114394, uint32_t(2)); });
double a2_51420 = 0.0;
for (Walk t114395(l_51411); t114395.next();) { const Value t114396 = listOf(t114395.now()); Value cx_51421 = element(t114396, 0.0); Value cy_51422 = element(t114396, 1.0); Value L2_51423 = element(t114396, 2.0); Value w_51424 = element(t114396, 3.0); Value an2_51425 = element(t114396, 4.0); Value bow4_51426 = element(t114396, 5.0); Value k_51427 = element(t114396, 6.0); Value s2_51428 = element(t114396, 7.0); Value fan3_51429 = element(t114396, 8.0);
{
double dx_51430 = (num(x_51416) - num(cx_51421)); double dy_51431 = (num(y_51417) - num(cy_51422)); double c2_51432 = std::cos(num(an2_51425)); double q2_51433 = std::sin(num(an2_51425)); double u_51434 = (((dx_51430 * c2_51432) + (dy_51431 * q2_51433)) / num(L2_51423));
if (((u_51434 < (-1.2)) || (u_51434 > 1.2))) {
continue;
}
double v_51435 = ({ double t114398 = ({ double t114397 = ((((-dx_51430) * q2_51433) + (dy_51431 * c2_51432)) - (((num(bow4_51426) * num(w_51424)) * 1.6) * ((u_51434 * u_51434) - 0.3))); (t114397 + (0.05 * num(m3_51418))); }); (t114398 / (num(w_51424) * (1.0 + (num(fan3_51429) * u_51434)))); });
if (((v_51435 < (-2.4)) || (v_51435 > 2.4))) {
continue;
}
Value th_51436 = ({ const Value t114399[] = {add(Value((u_51434 * 0.055)), s2_51428), Value(((v_51435 * 0.16) + (num(s2_51428) * 0.7)))}; call(G.fb_1196, undefined, t114399, uint32_t(2)); }); Value t2_51437 = ({ const Value t114400[] = {Value(((u_51434 * 0.08) - num(s2_51428))), Value(((v_51435 * 0.46) + (0.012 * num(m22_51419))))}; call(G.fb_1196, undefined, t114400, uint32_t(2)); }); Value t3_51438 = ({ const Value t114401[] = {add(Value((u_51434 * 0.13)), s2_51428), Value(((v_51435 * 1.05) + (0.02 * num(m22_51419))))}; call(G.fb_1196, undefined, t114401, uint32_t(2)); }); double e_51439 = (std::exp((((-v_51435) * v_51435) * 1.3)) * (1.0 - num(({ const Value t114402[] = {Value(({ double t114403 = (std::fabs(u_51434) + (0.5 * num(th_51436))); (t114403 + (0.35 * num(m22_51419))); })), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t114402, uint32_t(3)); }))));
(void)(a2_51420 = ({ double t114409 = a2_51420; (t114409 + ({ double t114408 = (e_51439 * num(k_51427)); (t114408 * num(({ const Value t114404[] = {Value(({ double t114407 = ({ double t114406 = ({ double t114405 = (0.3 + (1.15 * num(th_51436))); (t114405 + (0.85 * num(t2_51437))); }); (t114406 + (0.5 * num(t3_51438))); }); (t114407 + (0.35 * num(m22_51419))); }))}; call(G.clamp_25, undefined, t114404, uint32_t(1)); }))); })); }));
}
}
(void)(a2_51420 = (1.0 - std::exp(((-1.7) * a2_51420))));
(void)(G.A_1198 = Value(a2_51420));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.22 * (1.0 - a2_51420))));
return undefined;
}
// function 47773
Value w8350(const Call& c) { (void)c;   const double w_52712 = num(c.fn->held_()[0]);  Value q2_52714 = c[0]; 
return Value((num(q2_52714) - w_52712));
}
// sunFor 48487
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value l_53458 = c[0]; 
if (less(l_53458, element(G.LX_1332, 0.0), 2)) {
return Value((-18.0));
}
double a2_53459 = 0.0; double b_53460 = (num(lengthOf(G.LX_1332, SITE(80738))) - 1.0);
if (less(l_53458, ({ Value t119086 = G.LX_1332; element(t119086, b_53460); }), 3)) {
return Value(66.0);
}
while ((({ double t119087 = b_53460; (t119087 - a2_53459); }) > 1.0)) {
{
double m3_53461 = double(i32(({ double t119088 = a2_53459; (t119088 + b_53460); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1332, m3_53461), l_53458, 2)) { (void)(a2_53459 = m3_53461);
 } else { (void)(b_53460 = m3_53461);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t119094 = a2_53459; (t119094 + ({ double t119093 = (num(l_53458) - num(({ Value t119089 = G.LX_1332; element(t119089, a2_53459); }))); (t119093 / ({ Value t119092 = ({ Value t119090 = G.LX_1332; element(t119090, b_53460); }); (num(t119092) - num(({ Value t119091 = G.LX_1332; element(t119091, a2_53459); }))); })); })); }))));
}
// function 48498
Value w8406(const Call& c) { Globals& G = *now_; (void)c;      
Value i_53462 = ({ const Value t119095 = G.SE_1304; ({ const Value t119096[] = {Value(G.NOON_1334)}; invoke(t119095, NM(328), SITE(80739), t119096, uint32_t(1)); }); }); double j_53463 = (num(i_53462) * 3.0);
return listed({element(G.LUX_1310, (j_53463 + 1.0)), element(G.LUX_1310, (j_53463 + 2.0)), ({ Value t119097 = G.SUN_1309; element(t119097, ((num(i_53462) * 12.0) + 1.0)); }), ({ Value t119098 = G.SUN_1309; element(t119098, ((num(i_53462) * 12.0) + 2.0)); })});
}
// function 55639
Value w8698(const Call& c) { (void)c;     Value e_55002 = c[0]; 
return Value(less(get(e_55002, NM(300), SITE(83035)), Value(0.5), 1));
}
// pad2 56705
Value f8812(double x_55522, double y_55523, double a2_55524, double r_55525, double deep4_55526, Value m3_55520, Value s2_55519) { Globals& G = *now_; 
Value l_55527 = Value(array()); double cx_55528 = (x_55522 + (std::sin(a2_55524) * r_55525)); double cy_55529 = (y_55523 + (std::cos(a2_55524) * r_55525));
{ double e_55530 = 0.0;
for (; (e_55530 < 8.0); (e_55530 = (e_55530 + 1.0))) {
{
double t_55531 = ({ double t123808 = (e_55530 / 8.0); (t123808 * G.TAU31_1561); });
(void)({ const Value t123809 = l_55527; ({ const Value t123810[] = {listed({Value(((cx_55528 + (((std::cos(t_55531) * r_55525) * 0.72) * std::cos(a2_55524))) + ((std::sin(t_55531) * r_55525) * std::sin(a2_55524)))), Value(Jmax(0.0, ((cy_55529 - (((std::cos(t_55531) * r_55525) * 0.72) * std::sin(a2_55524))) + ((std::sin(t_55531) * r_55525) * std::cos(a2_55524)))))})}; invoke(t123809, NM(5), SITE(83667), t123810, uint32_t(1)); }); });
}
} }
(void)({ const Value t123811 = m3_55520; ({ const Value t123812[] = {l_55527}; invoke(t123811, NM(5), SITE(83668), t123812, uint32_t(1)); }); });
if (truthy(deep4_55526)) {
{
for (Walk t123813(listed({Value((-1.0)), Value(1.0)})); t123813.next();) { Value d_55532 = t123813.now();
if (less(({ const Value t123814[] = {s2_55519, lengthOf(m3_55520, SITE(83669))}; call(G.hash_29, undefined, t123814, uint32_t(2)); }), Value(0.82), 0)) {
(void)f8812((x_55522 + ((std::sin(a2_55524) * r_55525) * 1.8)), (y_55523 + ((std::cos(a2_55524) * r_55525) * 1.8)), (a2_55524 + (num(d_55532) * (0.45 + (0.4 * num(({ const Value t123815[] = {s2_55519, lengthOf(m3_55520, SITE(83670)), Value(2.0)}; call(G.hash_29, undefined, t123815, uint32_t(3)); })))))), (r_55525 * 0.82), (deep4_55526 - 1.0), m3_55520, s2_55519);
}
}
}
}
return undefined;
}
// sleeper 57777
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value K_55967 = c[0]; Value P14_55968 = c[1]; Value a2_55969 = c[2]; Value seed2_55970 = c[3]; 
Value o_55971 = ({ const Value t125321 = K_55967; ({ const Value t125322[] = {seed2_55970}; invoke(t125321, NM(323), SITE(84601), t125322, uint32_t(1)); }); }); const Value t125323 = K_55967; needObject(t125323); Value c2_55972 = get(t125323, NM(99), SITE(84602)); Value L2_55973 = get(t125323, NM(190), SITE(84603)); Value w_55975 = get(P14_55968, NM(191), SITE(84604)); double breath_55976 = (0.012 * std::sin(num(add(Value((num(get(K_55967, NM(94), SITE(84605))) * 1.5)), seed2_55970)))); Value wood4_55978 = ({ const Value t125324 = K_55967; ({ const Value t125325[] = {({ const Value t125326 = K_55967; ({ const Value t125327[] = {({ const Value t125328 = L2_55973; ({ const Value t125329[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t125328, NM(229), SITE(84606), t125329, uint32_t(1)); }); }), get(L2_55973, NM(62), SITE(84607)), Value(0.1)}; invoke(t125326, NM(189), SITE(84608), t125327, uint32_t(3)); }); })}; invoke(t125324, NM(188), SITE(84609), t125325, uint32_t(1)); }); });
(void)({ const Value t125330 = P14_55968; ({ const Value t125331[] = {listed({listed({listed({f8885((-0.42), a2_55969), Value(0.0)}), listed({f8885((-0.2), a2_55969), Value(0.46)}), listed({f8885((-0.52), a2_55969), Value(1.12)})}), listed({listed({f8885((-0.2), a2_55969), Value(0.46)}), listed({f8885(0.2, a2_55969), Value(0.52)}), listed({f8885(0.02, a2_55969), Value(0.0)})})}), wood4_55978, Value(Jmax(1.3, (0.06 * num(w_55975))))}; invoke(t125330, NM(205), SITE(84610), t125331, uint32_t(3)); }); });
(void)({ const Value t125332 = P14_55968; ({ const Value t125333[] = {listed({listed({listed({f8885(0.78, a2_55969), Value(0.0)}), listed({f8885(0.78, a2_55969), Value(0.62)})}), listed({listed({f8885(0.5, a2_55969), Value(0.6)}), listed({f8885(1.5, a2_55969), Value(0.6)})}), listed({listed({f8885(1.4, a2_55969), Value(0.0)}), listed({f8885(1.4, a2_55969), Value(0.62)})})}), wood4_55978, Value(Jmax(1.2, (0.05 * num(w_55975))))}; invoke(t125332, NM(205), SITE(84611), t125333, uint32_t(3)); }); });
(void)({ Value t125334 = listed({listed({f8885((-0.12), a2_55969), Value(0.58)}), listed({f8885(0.34, a2_55969), Value(0.74)}), listed({f8885(0.86, a2_55969), Value(0.7)}), listed({f8885(0.98, a2_55969), Value(0.86)})}); f8886(t125334, f8884(get(o_55971, NM(103), SITE(84612)), K_55967, L2_55973), 0.13, c2_55972, P14_55968, w_55975); });
(void)({ Value t125335 = listed({listed({f8885((-0.14), a2_55969), Value(0.6)}), listed({f8885((-0.34), a2_55969), Value((1.06 + breath_55976))})}); f8886(t125335, f8884(get(o_55971, NM(102), SITE(84613)), K_55967, L2_55973), 0.24, c2_55972, P14_55968, w_55975); });
(void)({ Value t125336 = listed({listed({f8885((-0.32), a2_55969), Value((1.0 + breath_55976))}), listed({f8885((-0.08), a2_55969), Value((0.8 + breath_55976))}), listed({f8885(0.06, a2_55969), Value((0.82 + breath_55976))})}); f8886(t125336, f8884(get(o_55971, NM(102), SITE(84614)), K_55967, L2_55973), 0.08, c2_55972, P14_55968, w_55975); });
(void)({ const Value t125337 = P14_55968; ({ const Value t125338[] = {f8885((-0.4), a2_55969), Value((1.27 + breath_55976)), Value(0.115), f8884(get(o_55971, NM(105), SITE(84615)), K_55967, L2_55973), Value(true)}; invoke(t125337, NM(207), SITE(84616), t125338, uint32_t(5)); }); });
(void)({ const Value t125339 = P14_55968; ({ const Value t125340[] = {({ const Value t125341 = listed({listed({f8885((-0.56), a2_55969), Value(1.42)}), listed({f8885((-0.5), a2_55969), Value(1.5)}), listed({f8885((-0.3), a2_55969), Value(1.44)}), listed({f8885((-0.24), a2_55969), Value(1.3)}), listed({f8885((-0.14), a2_55969), Value(1.22)}), listed({f8885((-0.2), a2_55969), Value(1.17)}), listed({f8885((-0.36), a2_55969), Value(1.32)})}); ({ const Value t125342[] = {Value(function(w8887, "", 1, {Value(breath_55976)}, 2))}; invoke(t125341, NM(41), SITE(84617), t125342, uint32_t(1)); }); }), f8884(({ Value t125343 = G.HATS2_1606; element(t125343, Jmod(num(seed2_55970), 4.0)); }), K_55967, L2_55973)}; invoke(t125339, NM(203), SITE(84618), t125340, uint32_t(2)); }); });
(void)({ const Value t125344 = TX(647); set(c2_55972, NM(130), t125344, SITE(84619)); t125344; });
(void)({ const Value t125345 = TX(1326); set(c2_55972, NM(129), t125345, SITE(84620)); t125345; });
return undefined;
}
// function 58135
Value w8933(const Call& c) { (void)c;   const Value k_56246 = c.fn->held_()[0];  Value q2_56252 = c[0]; 
return Value(equal(q2_56252, k_56246));
}
// reservoir 58389
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value X_56369 = c[0]; Value z_56370 = c[1]; Value base9_56371 = c[2]; Value k_56372 = c[3]; Value sd_56373 = c[4]; Value more7_56374 = restArgs(c, 5); 
Value h4_56375 = ({ Arr* t126301 = array(6); t126301->push(X_56369); t126301->push(z_56370); t126301->push(base9_56371); t126301->push(k_56372); t126301->push(sd_56373); spread(t126301, more7_56374); const Value t126301r = call(G.shore2_1629, undefined, t126301->a, uint32_t(t126301->n)); keep(t126301); t126301r; }); double up6_56376 = (num(h4_56375) - num(get(G.LEVEL4_1621, NM(2775), SITE(85232))));
if ((less(z_56370, Value(460.0), 0) || (up6_56376 < 4.0))) {
return h4_56375;
}
double w_56377 = ((num(z_56370) * 0.26) + 90.0); double a2_56378 = (1.0 - std::fabs(num(({ const Value t126302[] = {sd_56373, add(Value(1750.0), k_56372), Value((num(X_56369) / w_56377))}; call(G.noise_30, undefined, t126302, uint32_t(3)); })))); double b_56379 = (1.0 - std::fabs(num(({ const Value t126303[] = {sd_56373, add(Value(1755.0), k_56372), Value((num(X_56369) / (w_56377 * 0.34)))}; call(G.noise_30, undefined, t126303, uint32_t(3)); })))); double d_56380 = (1.0 - std::fabs(num(({ const Value t126304[] = {sd_56373, add(Value(1758.0), k_56372), Value((num(X_56369) / (w_56377 * 0.12)))}; call(G.noise_30, undefined, t126304, uint32_t(3)); }))));
return Value((num(h4_56375) - (Jmin((up6_56376 - 3.0), (w_56377 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_56378, 2.2))) - (((0.26 * b_56379) * b_56379) * a2_56378)) - ((0.12 * d_56380) * b_56379)))));
}
// species 59307
Value w9034(const Call& c) { (void)c;     Value r_56611 = c[0]; 
return (less(r_56611, Value(0.4), 0) ? listed({TX(6941), Value(2.2), Value(5.0)}) : (less(r_56611, Value(0.66), 0) ? listed({TX(1684), Value(0.4), Value(1.1)}) : (less(r_56611, Value(0.8), 0) ? listed({TX(6942), Value(7.0), Value(13.0)}) : listed({TX(95), Value(0.7), Value(3.0)}))));
}
// regions6 59953
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value R3_56677 = c[0]; Value plain11_56678 = c[1]; 
const Value t126740 = R3_56677; needObject(t126740); Value basin2_56679 = get(t126740, NM(2777), SITE(85485)); Value mojave_56680 = get(t126740, NM(2778), SITE(85486)); Value town2_56681 = get(t126740, NM(66), SITE(85487)); Value interstate_56682 = get(t126740, NM(2772), SITE(85488)); Value strip4_56683 = get(t126740, NM(1175), SITE(85489)); Value suburb_56684 = get(t126740, NM(1611), SITE(85490));
return made(SHAPE(1488), {({ Obj* t126741 = object(27); copyInto(t126741, interstate_56682); t126741->put(NM(18), TX(6947)); t126741->put(NM(395), Value(640.0)); t126741->put(NM(24), Value(9000.0)); t126741->put(NM(449), Value(30.0)); t126741->put(NM(370), listed({Value(700.0), Value(1100.0)})); t126741->put(NM(450), Value(3.0)); t126741->put(NM(252), Value(4.0)); t126741->put(NM(1037), Value(false)); t126741->put(NM(414), Value(12.0)); t126741->put(NM(1500), Value(3600.0)); t126741->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85491))); t126741->put(NM(336), listed({Value(170.0), Value(142.0), Value(106.0)})); t126741->put(NM(1347), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t126741->put(NM(1386), Value(0.16)); t126741->put(NM(859), Value(0.3)); t126741->put(NM(1321), Value(0.0)); t126741->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.0), Value(0.12)})})); t126741->put(NM(267), Value(900.0)); t126741->put(NM(430), Value(1500.0)); t126741->put(NM(557), TX(161)); t126741->put(NM(422), listed({listed({TX(41), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t126741->put(NM(860), Value(function(w9063, "species", 1, {}, 2))); t126741->put(NM(429), listed({listed({TX(6948), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(6816), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(6949), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6746), Value(1700.0), Value(2700.0)}), listed({TX(6950), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(6948), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(6815), Value(80.0), Value(110.0), Value(1.0)})})); t126741->put(NM(465), listed({listed({TX(6315), Value(3.0)}), listed({TX(6316), Value(1.6)}), listed({TX(6488), Value(1.0)}), listed({TX(5995), Value(1.0)})})); t126741->put(NM(1140), listed({listed({TX(1662), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1649), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_1703}), listed({TX(6721), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(948), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6951), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6952), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(6953), Value(1.0), Value(0.0), Value(0.0)})})); t126741->put(NM(1403), listed({listed({TX(6885), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_1700})})); Value{t126741}; }), ({ Obj* t126742 = object(14); copyInto(t126742, strip4_56683); t126742->put(NM(18), TX(6954)); t126742->put(NM(419), TX(15)); t126742->put(NM(2797), Value(true)); t126742->put(NM(546), Value(false)); t126742->put(NM(2021), Value(false)); t126742->put(NM(395), Value(610.0)); t126742->put(NM(410), Value(0.9)); t126742->put(NM(431), listed({Value(350.0), Value(600.0)})); t126742->put(NM(14), Value(1.7)); t126742->put(NM(1500), Value(480.0)); t126742->put(NM(429), listed({listed({TX(6955), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(149), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(6956), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(6957), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(6955), Value(63.0), Value(68.0), Value(1.0)})})); t126742->put(NM(1140), listed({listed({TX(4307), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(6803), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6003), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6805), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6806), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6807), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6808), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1664), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6721), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0)})})); t126742->put(NM(1403), listed({listed({TX(6810), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6809), Value(1.0), Value(0.0), Value(0.0)})})); Value{t126742}; }), ({ Obj* t126743 = object(52); copyInto(t126743, basin2_56679); t126743->put(NM(18), TX(6958)); t126743->put(NM(474), Value(0.2)); t126743->put(NM(453), Value(false)); t126743->put(NM(395), Value(G.RIM2_1689)); t126743->put(NM(24), Value(5200.0)); t126743->put(NM(449), Value(9.0)); t126743->put(NM(370), listed({Value(420.0), Value(640.0)})); t126743->put(NM(450), Value(2.0)); t126743->put(NM(252), Value(4.4)); t126743->put(NM(388), Value(60.0)); t126743->put(NM(389), Value(30.0)); t126743->put(NM(97), listed({Value(320.0), Value(1900.0)})); t126743->put(NM(410), Value(0.34)); t126743->put(NM(414), Value(16.0)); t126743->put(NM(237), Value(4.4)); t126743->put(NM(319), Value((-0.1))); t126743->put(NM(1435), Value(0.0)); t126743->put(NM(1496), TX(1798)); t126743->put(NM(1724), get(G.SHAPE4_1697, NM(182), SITE(85492))); t126743->put(NM(443), Value(72.0)); t126743->put(NM(848), TX(1583)); t126743->put(NM(436), Value(false)); t126743->put(NM(1379), Value(false)); t126743->put(NM(1395), Value(true)); t126743->put(NM(1037), Value(false)); t126743->put(NM(307), Value(false)); t126743->put(NM(396), Value(1500.0)); t126743->put(NM(394), made(SHAPE(961), {Value(600.0)})); t126743->put(NM(1394), Value(3600.0)); t126743->put(NM(437), Value(true)); t126743->put(NM(625), Value(0.0)); t126743->put(NM(1310), listed({Value(128.0), Value(118.0), Value(92.0)})); t126743->put(NM(336), listed({Value(156.0), Value(142.0), Value(108.0)})); t126743->put(NM(1347), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t126743->put(NM(1381), Value(0.0)); t126743->put(NM(308), listed({Value(206.0), Value(190.0), Value(160.0)})); t126743->put(NM(62), listed({Value(0.004), Value(60.0)})); t126743->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(6762), Value(0.3), Value(0.6), Value(0.05)})})); t126743->put(NM(859), Value(1.15)); t126743->put(NM(1386), Value(0.0)); t126743->put(NM(1321), Value(0.0)); t126743->put(NM(1378), listed({Value(170.0), Value(160.0), Value(108.0)})); t126743->put(NM(422), Value(array())); t126743->put(NM(860), Value(function(w9064, "species", 3, {}, 2))); t126743->put(NM(465), ({ const Value t126744 = listed({listed({TX(6794), Value(0.0)}), listed({TX(6488), Value(2.0)}), listed({TX(6776), Value(1.6)}), listed({TX(5995), Value(2.0)}), listed({TX(6316), Value(0.6)}), listed({TX(5994), Value(1.4)})}); ({ const Value t126745[] = {Value(1.0)}; invoke(t126744, NM(187), SITE(85493), t126745, uint32_t(1)); }); })); t126743->put(NM(429), listed({listed({TX(6959), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6960), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(6959), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6961), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(6959), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(6962), Value(42.0), Value(43.0), Value(1.0)})})); t126743->put(NM(431), listed({Value(900.0), Value(1500.0)})); t126743->put(NM(267), Value(1100.0)); t126743->put(NM(430), Value(1300.0)); t126743->put(NM(1140), listed({listed({TX(6849), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_1700}), listed({TX(6850), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(6794), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_1703}), listed({TX(603), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6913), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_1700}), listed({TX(1664), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6755), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_1701}), listed({TX(6953), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6777), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703})})); t126743->put(NM(1403), listed({listed({TX(6805), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703})})); Value{t126743}; }), ({ Obj* t126746 = object(49); copyInto(t126746, mojave_56680); t126746->put(NM(18), TX(6963)); t126746->put(NM(474), Value(1.5)); t126746->put(NM(395), Value((G.RIVER_1690 + 5.4))); t126746->put(NM(24), Value(2400.0)); t126746->put(NM(449), Value(0.8)); t126746->put(NM(370), listed({Value(320.0), Value(460.0)})); t126746->put(NM(450), Value(1.6)); t126746->put(NM(252), Value(6.0)); t126746->put(NM(388), Value(50.0)); t126746->put(NM(389), Value(26.0)); t126746->put(NM(97), listed({Value(240.0), Value(1500.0)})); t126746->put(NM(410), Value(0.22)); t126746->put(NM(414), Value(20.0)); t126746->put(NM(237), Value(3.0)); t126746->put(NM(396), Value((G.RIVER_1690 + 4.5))); t126746->put(NM(319), Value((-0.5))); t126746->put(NM(394), made(SHAPE(961), {Value(G.RIVER_1690)})); t126746->put(NM(309), G.BANK4_1698); t126746->put(NM(1496), TX(1760)); t126746->put(NM(1724), get(G.SHAPE4_1697, NM(394), SITE(85494))); t126746->put(NM(443), Value(72.0)); t126746->put(NM(848), TX(1583)); t126746->put(NM(436), Value(false)); t126746->put(NM(1037), Value(false)); t126746->put(NM(307), Value(false)); t126746->put(NM(437), Value(true)); t126746->put(NM(422), Value(array())); t126746->put(NM(149), listed({Value(50.0), Value(220.0)})); t126746->put(NM(1435), Value(0.0)); t126746->put(NM(1310), listed({Value(160.0), Value(100.0), Value(78.0)})); t126746->put(NM(1395), Value(true)); t126746->put(NM(267), Value(1000.0)); t126746->put(NM(430), Value(1500.0)); t126746->put(NM(336), listed({Value(178.0), Value(128.0), Value(98.0)})); t126746->put(NM(1347), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t126746->put(NM(1381), Value(0.0)); t126746->put(NM(308), listed({Value(164.0), Value(96.0), Value(74.0)})); t126746->put(NM(62), listed({Value(0.01), Value(60.0)})); t126746->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(6763), Value(0.3), Value(0.7), Value(0.08)})})); t126746->put(NM(859), Value(0.5)); t126746->put(NM(1386), Value(0.0)); t126746->put(NM(1321), Value(0.1)); t126746->put(NM(1378), listed({Value(170.0), Value(150.0), Value(96.0)})); t126746->put(NM(860), Value(function(w9065, "species", 1, {}, 2))); t126746->put(NM(465), listed({listed({TX(6488), Value(2.0)}), listed({TX(6776), Value(1.4)}), listed({TX(5994), Value(2.0)}), listed({TX(5995), Value(1.0)})})); t126746->put(NM(429), listed({listed({TX(6964), Value(110.0), Value(130.0)}), listed({TX(6965), Value(43.0), Value(44.0)}), listed({TX(6964), Value(110.0), Value(130.0)}), listed({TX(6965), Value(43.0), Value(44.0)})})); t126746->put(NM(1140), listed({listed({TX(6966), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_1700}), listed({TX(6774), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_1700}), listed({TX(6793), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_1703}), listed({TX(6836), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_1700}), listed({TX(6788), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_1703}), listed({TX(6773), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_1702}), listed({TX(6755), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_1701}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_1704})})); t126746->put(NM(1403), listed({listed({TX(6794), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_1703})})); Value{t126746}; })});
}
// day6 60161
Value w9074(const Call& c) { (void)c;     Value K_56723 = c[0]; 
return Value((less(get(get(K_56723, NM(190), SITE(85503)), NM(321), SITE(85504)), Value((-3.0)), 1) && less(get(get(K_56723, NM(91), SITE(85505)), NM(69), SITE(85506)), Value(0.3), 0)));
}
// hidden 60176
Value w9079(const Call& c) { (void)c;     Value K_56741 = c[0]; Value X_56742 = c[1]; Value z_56743 = c[2]; Value H5_56744 = c[3]; 
Value eye3_56745 = (truthy(({ Value t126809 = ({ const Value t126805 = K_56741; ({ const Value t126806[] = {Value(0.0), Value(100.0)}; invoke(t126805, NM(261), SITE(85529), t126806, uint32_t(2)); }); }); (num(t126809) - num(({ const Value t126807 = K_56741; ({ const Value t126808[] = {Value(1.0), Value(100.0)}; invoke(t126807, NM(261), SITE(85530), t126808, uint32_t(2)); }); }))); })) ? ({ Value t126804 = ({ const Value t126791 = get(K_56741, NM(90), SITE(85520)); ({ const Value t126792[] = {X_56742}; invoke(t126791, NM(338), SITE(85521), t126792, uint32_t(1)); }); }); add(t126804, Value(({ double t126803 = ({ Value t126797 = get(K_56741, NM(574), SITE(85522)); (num(t126797) - num(({ const Value t126793 = K_56741; ({ const Value t126794[] = {({ const Value t126795 = get(K_56741, NM(90), SITE(85523)); ({ const Value t126796[] = {get(K_56741, NM(81), SITE(85524))}; invoke(t126795, NM(338), SITE(85525), t126796, uint32_t(1)); }); }), Value(100.0)}; invoke(t126793, NM(261), SITE(85526), t126794, uint32_t(2)); }); }))); }); (t126803 / ({ Value t126802 = ({ const Value t126798 = K_56741; ({ const Value t126799[] = {Value(1.0), Value(100.0)}; invoke(t126798, NM(261), SITE(85527), t126799, uint32_t(2)); }); }); (num(t126802) - num(({ const Value t126800 = K_56741; ({ const Value t126801[] = {Value(0.0), Value(100.0)}; invoke(t126800, NM(261), SITE(85528), t126801, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_56746 = 0.0;
{ double e_56747 = 56.0;
for (; ({ double t126811 = e_56747; (t126811 < (num(z_56743) - 20.0)); }); (void)(e_56747 = (e_56747 * 1.12))) {
{
double r_56748 = ({ Value t126813 = ({ double t126812 = e_56747; add(Value(t126812), get(K_56741, NM(249), SITE(85531))); }); (num(t126813) / num(add(z_56743, get(K_56741, NM(249), SITE(85532))))); });
(void)(up6_56746 = ({ double t126816 = up6_56746; Jmax(t126816, (num(add(Value(((num(({ const Value t126814 = get(K_56741, NM(62), SITE(85533)); ({ const Value t126815[] = {X_56742, Value(e_56747)}; invoke(t126814, NM(6), SITE(85534), t126815, uint32_t(2)); }); })) - num(eye3_56745)) / r_56748)), eye3_56745)) - num(H5_56744))); }));
}
} }
return Value(up6_56746);
}
// h0 60613
double f9125(double k_57060, double on13_57055, Value t_57054) { 
return (on13_57055 * (7.0 + ({ double t127645 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_57054) * 0.8) + (k_57060 * 0.42)))))); (t127645 * (0.5 + (0.5 * std::sin(((num(t_57054) * 0.27) + (k_57060 * 0.13)))))); })));
}
// oldlodge 61074
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value K_57299 = c[0]; Value i_57300 = c[1]; Value T4_57301 = c[2]; 
Value o_57302 = ({ const Value t128414[] = {K_57299, i_57300, T4_57301, Value(18.0)}; call(G.across_1448, undefined, t128414, uint32_t(4)); });
if (!truthy(o_57302)) {
return undefined;
}
Value P14_57303 = ({ const Value t128415[] = {K_57299, get(o_57302, NM(798), SITE(86512)), made(SHAPE(1148), {Value(Jmax(1.0, (0.9 / num(get(get(o_57302, NM(798), SITE(86513)), NM(191), SITE(86514)))))), Value((less(({ const Value t128416 = T4_57301; ({ const Value t128417[] = {Value(1.0)}; invoke(t128416, NM(97), SITE(86515), t128417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128415, uint32_t(3)); }); Value wood4_57304 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t128418(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t128418.next();) { const Value t128419 = listOf(t128418.now()); Value a2_57305 = element(t128419, 0.0); Value w_57306 = element(t128419, 1.0); Value h4_57307 = element(t128419, 2.0);
{
(void)({ const Value t128420 = P14_57303; ({ const Value t128421[] = {a2_57305, Value((-1.0)), w_57306, h4_57307, Value(8.0), wood4_57304, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t128420, NM(123), SITE(86516), t128421, uint32_t(9)); }); });
(void)({ const Value t128422 = P14_57303; ({ const Value t128423[] = {add(a2_57305, Value(2.0)), Value(1.4), Value(double(i32((num(w_57306) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_57300, NM(72), SITE(86517)), a2_57305)}; invoke(t128422, NM(214), SITE(86518), t128423, uint32_t(9)); }); });
}
}
for (Walk t128424(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t128424.next();) { Value a2_57308 = t128424.now();
{
(void)({ const Value t128425 = P14_57303; ({ const Value t128426[] = {a2_57308, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t128425, NM(204), SITE(86519), t128426, uint32_t(5)); }); });
if (less(get(get(K_57299, NM(91), SITE(86520)), NM(70), SITE(86521)), Value(8.0), 0)) {
(void)({ const Value t128427 = P14_57303; ({ const Value t128428[] = {add(a2_57308, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t128427, NM(220), SITE(86522), t128428, uint32_t(7)); }); });
}
}
}
(void)({ const Value t128429 = P14_57303; ({ const Value t128430[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t128429, NM(204), SITE(86523), t128430, uint32_t(5)); }); });
{ double e_57309 = 0.0;
for (; (e_57309 < 9.0); (e_57309 = (e_57309 + 1.0))) {
(void)({ const Value t128432 = P14_57303; ({ const Value t128433[] = {Value(((-66.0) + (e_57309 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t128434[] = {get(i_57300, NM(72), SITE(86524)), Value(e_57309)}; call(G.hash_29, undefined, t128434, uint32_t(2)); }))))), TX(90), Value(e_57309)}; invoke(t128432, NM(221), SITE(86525), t128433, uint32_t(5)); }); });
} }
(void)({ const Value t128435 = P14_57303; ({ const Value t128436[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128435, NM(204), SITE(86526), t128436, uint32_t(5)); }); });
(void)({ const Value t128437[] = {K_57299, P14_57303, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_273, undefined, t128437, uint32_t(6)); });
return undefined;
}
// granitecape 61166
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value K_57356 = c[0]; Value i_57357 = c[1]; Value T4_57358 = c[2]; 
Value o_57359 = ({ const Value t128554[] = {K_57356, i_57357, T4_57358, Value(10.0)}; call(G.across_1448, undefined, t128554, uint32_t(4)); });
if (!truthy(o_57359)) {
return undefined;
}
Value P14_57360 = ({ const Value t128555[] = {K_57356, get(o_57359, NM(798), SITE(86603)), made(SHAPE(1148), {Value(Jmax(1.0, (0.85 / num(get(get(o_57359, NM(798), SITE(86604)), NM(191), SITE(86605)))))), Value((less(({ const Value t128556 = T4_57358; ({ const Value t128557[] = {Value(1.0)}; invoke(t128556, NM(97), SITE(86606), t128557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128555, uint32_t(3)); }); Value s2_57361 = get(i_57357, NM(72), SITE(86607));
(void)({ const Value t128558 = P14_57360; ({ const Value t128559[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t128558, NM(203), SITE(86608), t128559, uint32_t(2)); }); });
{ double e_57362 = 0.0;
for (; (e_57362 < 16.0); (e_57362 = (e_57362 + 1.0))) {
(void)({ const Value t128561[] = {K_57356, P14_57360, Value(({ double t128563 = ((-70.0) + (e_57362 * 9.0)); (t128563 + (4.0 * num(({ const Value t128562[] = {s2_57361, Value(e_57362)}; call(G.hash_29, undefined, t128562, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t128565 = (9.0 * num(({ const Value t128564[] = {s2_57361, Value(e_57362), Value(1.0)}; call(G.hash_29, undefined, t128564, uint32_t(3)); }))); (t128565 * std::sin(((M_PI * e_57362) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t128566[] = {s2_57361, Value(e_57362), Value(2.0)}; call(G.hash_29, undefined, t128566, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t128567[] = {s2_57361, Value(e_57362), Value(3.0)}; call(G.hash_29, undefined, t128567, uint32_t(3)); }))))), add(s2_57361, Value(e_57362)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block2_1728, undefined, t128561, uint32_t(8)); });
} }
{ double e_57363 = 0.0;
for (; (e_57363 < 8.0); (e_57363 = (e_57363 + 1.0))) {
(void)({ const Value t128569 = P14_57360; ({ const Value t128570[] = {Value(((-40.0) + (e_57363 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_57363 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t128571[] = {s2_57361, Value(e_57363), Value(4.0)}; call(G.hash_29, undefined, t128571, uint32_t(3)); }))))), TX(90), Value(e_57363)}; invoke(t128569, NM(221), SITE(86609), t128570, uint32_t(5)); }); });
} }
(void)({ const Value t128572[] = {K_57356, P14_57360, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_273, undefined, t128572, uint32_t(6)); });
return undefined;
}
// flock 61710
Value w9236(const Call& c) { Globals& G = *now_; (void)c;     Value K_57740 = c[0]; Value q2_57741 = c[1]; Value k_57742 = c[2]; Value n3_57743 = c[3]; Value wide3_57744 = c[4]; Value t129551 = c[5]; if (t129551.undef()) t129551 = Value(object()); Value o_57745 = t129551; 
{ Box* e_57746 = box(Value(0.0));
for (bool t129552 = false;; t129552 = true) { if (t129552) { e_57746 = box(e_57746->v); (e_57746->v = Value((num(e_57746->v) + 1.0)));
 } if (!less(e_57746->v, n3_57743, 0)) break;
{
double t_57748 = ({ double t129554 = ({ Value t129553 = get(K_57740, NM(94), SITE(87199)); (num(t129553) * (0.1 + (0.06 * num(f9237(1.0, q2_57741, e_57746))))); }); (t129554 + (num(f9237(2.0, q2_57741, e_57746)) * 9.0)); });
(void)({ const Value t129555 = K_57740; ({ const Value t129556[] = {(truthy(({ const Value t129557 = get(o_57745, NM(431), SITE(87201)); !truthy(t129557) ? t129557 : e_57746->v; })) ? get(o_57745, NM(431), SITE(87200)) : k_57742), ({ Value t129559 = get(q2_57741, NM(81), SITE(87202)); add(t129559, Value(((((num(({ Value t129558 = add(e_57746->v, Value(0.5)); add(t129558, Value((0.6 * (num(f9237(3.0, q2_57741, e_57746)) - 0.5)))); })) / num(n3_57743)) - 0.5) * 2.0) * num(wide3_57744)))); }), get(q2_57741, NM(74), SITE(87203)), made(SHAPE(1503), {Value((less(f9237(4.0, q2_57741, e_57746), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_57745, NM(497), SITE(87204))) ? Value(0.0) : ({ const Value t129560[] = {Value(std::sin(t_57748)), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t129560, uint32_t(3)); })), ({ double t129562 = ({ Value t129561 = get(K_57740, NM(94), SITE(87205)); (num(t129561) * num(add(Value(1.0), f9237(5.0, q2_57741, e_57746)))); }); add(Value(t129562), e_57746->v); }), ({ Value t129566 = ({ const Value t129563 = get(o_57745, NM(780), SITE(87206)); truthy(t129563) ? t129563 : listed({TX(364)}); }); element(t129566, double(i32(({ Value t129565 = f9237(6.0, q2_57741, e_57746); (num(t129565) * num(lengthOf(({ const Value t129564 = get(o_57745, NM(780), SITE(87207)); truthy(t129564) ? t129564 : listed({Value(1.0)}); }), SITE(87208)))); })) | i32(0.0))); }), get(o_57745, NM(723), SITE(87209)), Value(({ Value t129568 = ({ const Value t129567 = get(o_57745, NM(107), SITE(87210)); truthy(t129567) ? t129567 : Value(1.0); }); (num(t129568) * (0.88 + (0.2 * num(f9237(7.0, q2_57741, e_57746))))); })), TX(7014), get(o_57745, NM(809), SITE(87211))})}; invoke(t129555, NM(914), SITE(87212), t129556, uint32_t(4)); }); });
}
} }
return undefined;
}
// mapreaders 62083
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value K_57979 = c[0]; Value q2_57980 = c[1]; Value T4_57981 = c[2]; 
Value P14_57982 = f89(K_57979, T4_57981, undefined);
(void)({ const Value t130090[] = {K_57979, q2_57980, Value((-0.4)), made(SHAPE(1455), {Value(1.0), TX(46), TX(60)})}; call(G.one4_1743, undefined, t130090, uint32_t(4)); });
(void)({ const Value t130091[] = {K_57979, q2_57980, Value(0.7), made(SHAPE(1161), {Value((-1.0)), TX(608)}), Value(1.0)}; call(G.one4_1743, undefined, t130091, uint32_t(5)); });
(void)({ const Value t130092 = P14_57982; ({ const Value t130093[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t130092, NM(204), SITE(87557), t130093, uint32_t(5)); }); });
(void)({ const Value t130094 = P14_57982; ({ const Value t130095[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t130094, NM(204), SITE(87558), t130095, uint32_t(5)); }); });
(void)({ const Value t130096 = P14_57982; ({ const Value t130097[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t130096, NM(204), SITE(87559), t130097, uint32_t(5)); }); });
return undefined;
}
// boatramp 62240
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value K_58068 = c[0]; Value q2_58069 = c[1]; Value T4_58070 = c[2]; 
if (!truthy(({ const Value t130352[] = {K_58068, q2_58069}; call(G.byWater_1738, undefined, t130352, uint32_t(2)); }))) {
return undefined;
}
Value P14_58071 = f89(K_58068, T4_58070, undefined);
(void)({ const Value t130353[] = {K_58068, q2_58069, Value((-4.6)), TX(1267), Value(5.4), ({ Value t130354 = G.PAINT2_1747; element(t130354, Jmod(std::fabs(num(get(q2_58069, NM(78), SITE(87710)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t130353, uint32_t(7)); });
(void)({ const Value t130355 = P14_58071; ({ const Value t130356[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_58071, NM(196), SITE(87711)), Value(1.4)}; invoke(t130355, NM(205), SITE(87712), t130356, uint32_t(3)); }); });
(void)({ const Value t130357 = P14_58071; ({ const Value t130358[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130357, NM(207), SITE(87713), t130358, uint32_t(4)); }); });
(void)({ const Value t130359 = P14_58071; ({ const Value t130360[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130359, NM(207), SITE(87714), t130360, uint32_t(4)); }); });
(void)({ const Value t130361 = P14_58071; ({ const Value t130362[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t130361, NM(203), SITE(87715), t130362, uint32_t(2)); }); });
(void)({ const Value t130363 = P14_58071; ({ const Value t130364[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t130365 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t130365, double(i32(num(get(q2_58069, NM(78), SITE(87716)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_58070, NM(191), SITE(87717))))))}; invoke(t130363, NM(205), SITE(87718), t130364, uint32_t(3)); }); });
(void)({ const Value t130366 = P14_58071; ({ const Value t130367[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t130366, NM(203), SITE(87719), t130367, uint32_t(2)); }); });
(void)({ const Value t130368 = P14_58071; ({ const Value t130369[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t130368, NM(204), SITE(87720), t130369, uint32_t(5)); }); });
(void)({ const Value t130370[] = {K_58068, q2_58069, Value(7.2), made(SHAPE(1161), {Value((-1.0)), TX(940)})}; call(G.one4_1743, undefined, t130370, uint32_t(4)); });
(void)({ const Value t130371[] = {K_58068, q2_58069, Value((-8.0)), made(SHAPE(1493), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130371, uint32_t(5)); });
return undefined;
}
// oldwreck 62302
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value K_58095 = c[0]; Value q2_58096 = c[1]; Value T4_58097 = c[2]; 
if (!truthy(({ const Value t130427[] = {K_58095, q2_58096}; call(G.byWater_1738, undefined, t130427, uint32_t(2)); }))) {
return undefined;
}
Value P14_58098 = f89(K_58095, T4_58097, undefined);
(void)({ const Value t130428 = P14_58098; ({ const Value t130429[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t130428, NM(203), SITE(87753), t130429, uint32_t(2)); }); });
(void)({ const Value t130430 = P14_58098; ({ const Value t130431[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t130430, NM(203), SITE(87754), t130431, uint32_t(2)); }); });
(void)({ const Value t130432 = P14_58098; ({ const Value t130433[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t130432, NM(203), SITE(87755), t130433, uint32_t(3)); }); });
(void)({ const Value t130434 = P14_58098; ({ const Value t130435[] = {({ const Value t130436 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t130437[] = {Value(function(w9300, "", 1, {}, 2))}; invoke(t130436, NM(41), SITE(87756), t130437, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t130434, NM(205), SITE(87757), t130435, uint32_t(3)); }); });
(void)({ const Value t130438 = P14_58098; ({ const Value t130439[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t130438, NM(203), SITE(87758), t130439, uint32_t(3)); }); });
if (truthy(({ const Value t130443 = ({ const Value t130440[] = {K_58095}; call(G.out4_1740, undefined, t130440, uint32_t(1)); }); !truthy(t130443) ? t130443 : Value(less(({ const Value t130441 = T4_58097; ({ const Value t130442[] = {Value(1.0)}; invoke(t130441, NM(97), SITE(87759), t130442, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t130444[] = {K_58095, q2_58096, Value((-6.4)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t130444, uint32_t(4)); });
}
return undefined;
}
// aspencarving 62331
Value w9305(const Call& c) { Globals& G = *now_; (void)c;     Value K_58115 = c[0]; Value q2_58116 = c[1]; Value T4_58117 = c[2]; 
Value P14_58118 = f89(K_58115, T4_58117, undefined); double q0_58119 = std::fabs(num(get(q2_58116, NM(78), SITE(87779)))); Value S37_58120 = get(get(K_58115, NM(239), SITE(87780)), NM(1481), SITE(87781)); Value leafy_58121 = ({ const Value t130476 = K_58115; ({ const Value t130477[] = {({ const Value t130478 = K_58115; ({ const Value t130479[] = {({ const Value t130480 = K_58115; ({ const Value t130481[] = {get(q2_58116, NM(74), SITE(87782)), ({ const Value t130482 = K_58115; ({ const Value t130483[] = {({ const Value t130484 = get(K_58115, NM(190), SITE(87783)); ({ const Value t130485[] = {get(({ Value t130487 = G.leaf_1643; f2310(t130487, ({ const Value t130486[] = {K_58115}; call(G.doyOf_270, undefined, t130486, uint32_t(1)); })); }), NM(1481), SITE(87784))}; invoke(t130484, NM(229), SITE(87785), t130485, uint32_t(1)); }); }), Value(0.45)}; invoke(t130482, NM(245), SITE(87786), t130483, uint32_t(2)); }); })}; invoke(t130480, NM(248), SITE(87787), t130481, uint32_t(2)); }); }), get(get(K_58115, NM(190), SITE(87788)), NM(62), SITE(87789)), Value((0.5 * (1.0 - num(get(get(K_58115, NM(190), SITE(87790)), NM(223), SITE(87791))))))}; invoke(t130478, NM(189), SITE(87792), t130479, uint32_t(3)); }); })}; invoke(t130476, NM(188), SITE(87793), t130477, uint32_t(1)); }); });
for (Walk t130488(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t130488.next();) { const Value t130489 = listOf(t130488.now()); Value a2_58122 = element(t130489, 0.0); Value w_58123 = element(t130489, 1.0); Value h4_58124 = element(t130489, 2.0); Value j_58125 = element(t130489, 3.0);
{
(void)({ const Value t130490 = get(K_58115, NM(99), SITE(87794)); invoke(t130490, NM(132), SITE(87795), nullptr, uint32_t(0)); });
(void)({ const Value t130491 = K_58115; ({ const Value t130492[] = {get(K_58115, NM(99), SITE(87796)), element(S37_58120, ({ Value t130493 = add(Value(q0_58119), j_58125); Jmod(num(t130493), num(lengthOf(S37_58120, SITE(87797)))); })), ({ const Value t130494 = P14_58118; ({ const Value t130495[] = {a2_58122}; invoke(t130494, NM(76), SITE(87798), t130495, uint32_t(1)); }); }), ({ const Value t130496 = P14_58118; ({ const Value t130497[] = {Value(0.0)}; invoke(t130496, NM(198), SITE(87799), t130497, uint32_t(1)); }); }), Value((num(h4_58124) * num(get(T4_58117, NM(191), SITE(87800)))))}; invoke(t130491, NM(242), SITE(87801), t130492, uint32_t(5)); }); });
(void)({ const Value t130498 = leafy_58121; set(get(K_58115, NM(99), SITE(87802)), NM(49), t130498, SITE(87803)); t130498; });
(void)({ const Value t130499 = get(K_58115, NM(99), SITE(87804)); invoke(t130499, NM(134), SITE(87805), nullptr, uint32_t(0)); });
(void)({ Value t130501 = get(K_58115, NM(99), SITE(87807)); ({ const Value t130500 = get(P14_58118, NM(196), SITE(87806)); set(t130501, NM(131), t130500, SITE(87808)); t130500; }); });
(void)({ const double t130502 = 0.7; set(get(K_58115, NM(99), SITE(87809)), NM(135), Value(t130502), SITE(87810)); t130502; });
(void)({ const Value t130503 = get(K_58115, NM(99), SITE(87811)); invoke(t130503, NM(54), SITE(87812), nullptr, uint32_t(0)); });
(void)({ const Value t130504 = get(K_58115, NM(99), SITE(87813)); const Value t130506 = get(t130504, NM(151), SITE(87814)); const double t130507 = (num(t130506) * 0.5); set(t130504, NM(151), Value(t130507), SITE(87815)); t130507; });
(void)({ const Value t130508 = get(K_58115, NM(99), SITE(87816)); invoke(t130508, NM(136), SITE(87817), nullptr, uint32_t(0)); });
(void)({ const Value t130509 = get(K_58115, NM(99), SITE(87818)); invoke(t130509, NM(61), SITE(87819), nullptr, uint32_t(0)); });
(void)({ const Value t130510 = P14_58118; ({ const Value t130511[] = {listed({listed({Value((num(a2_58122) - (num(w_58123) / 2.0))), Value(0.0)}), listed({Value((num(a2_58122) - (num(w_58123) * 0.34))), Value((num(h4_58124) * 0.46))}), listed({add(a2_58122, Value((num(w_58123) * 0.34))), Value((num(h4_58124) * 0.46))}), listed({add(a2_58122, Value((num(w_58123) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t130510, NM(203), SITE(87820), t130511, uint32_t(2)); }); });
{ double e_58126 = 0.0;
for (; (e_58126 < 7.0); (e_58126 = (e_58126 + 1.0))) {
(void)({ const Value t130513 = P14_58118; ({ const Value t130514[] = {listed({listed({listed({Value((num(a2_58122) - (num(w_58123) * 0.36))), Value((0.7 + ((e_58126 * num(h4_58124)) * 0.06)))}), listed({Value(({ double t130515 = (num(a2_58122) - (num(w_58123) * 0.36)); (t130515 + (num(w_58123) * 0.4)); })), Value((0.74 + ((e_58126 * num(h4_58124)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t130513, NM(205), SITE(87821), t130514, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t130516 = P14_58118; ({ const Value t130517[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t130516, NM(205), SITE(87822), t130517, uint32_t(3)); }); });
if (truthy(({ const Value t130518[] = {K_58115}; call(G.out4_1740, undefined, t130518, uint32_t(1)); }))) {
{
(void)({ const Value t130519[] = {K_58115, q2_58116, Value((-3.0)), made(SHAPE(175), {Value(1.0), TX(607)})}; call(G.one4_1743, undefined, t130519, uint32_t(4)); });
(void)({ const Value t130520[] = {K_58115, q2_58116, Value(1.2), made(SHAPE(1161), {Value((-1.0)), TX(940)}), Value(1.0)}; call(G.one4_1743, undefined, t130520, uint32_t(5)); });
}
}
return undefined;
}
// function 62712
Value w9350(const Call& c) { (void)c;   const Value a2_58366 = c.fn->held_()[0]; const Value d_58364 = c.fn->held_()[1]; const double w_58367 = num(c.fn->held_()[2]);  Value __58369 = c[0]; Value e_58370 = c[1]; 
return listed({({ Value t131084 = add(a2_58366, Value((0.4 * num(d_58364)))); add(t131084, Value((1.1 * std::cos(((num(e_58370) * 0.628) + w_58367))))); }), Value((3.1 + (0.3 * std::sin(((num(e_58370) * 0.628) + w_58367)))))});
}
// bulbs 62916
Value w9376(const Call& c) { Globals& G = *now_; (void)c;     Value K_58502 = c[0]; Value P14_58503 = c[1]; Value a2_58504 = c[2]; Value b_58505 = c[3]; Value d_58506 = c[4]; Value e_58507 = c[5]; Value n3_58508 = c[6]; Value t131428 = c[7]; if (t131428.undef()) t131428 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_58509 = t131428; Value t131429 = c[8]; if (t131429.undef()) t131429 = Value(1.6); Value r_58510 = t131429; Value t131430 = c[9]; if (t131430.undef()) t131430 = Value(2.4); Value v_58511 = t131430; 
if (less(get(get(K_58502, NM(190), SITE(88391)), NM(179), SITE(88392)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t131431[] = {K_58502, P14_58503, Value(function(w9377, "", 2, {n3_58508, a2_58504, d_58506, b_58505, e_58507, v_58511, r_58510, q2_58509}, 2))}; call(G.alive_1366, undefined, t131431, uint32_t(3)); });
return undefined;
}
// fever 64282
Value w9468(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59075 = c[0]; 
Value L2_59077 = Value(array()); Value W6_59078 = listed({({ const Value t132763[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_1794, undefined, t132763, uint32_t(6)); })}); double n3_59079 = 6.0;
{ double i_59081 = 0.0;
for (; (i_59081 < n3_59079); (i_59081 = (i_59081 + 1.0))) {
{
double u_59082 = (((i_59081 / (n3_59079 - 1.0)) * 2.0) - 1.0); double x_59083 = (u_59082 * 0.36); double y_59084 = ((0.62 + (0.28 * num(({ const Value t132765[] = {s2_59075, Value(i_59081), Value(5.0)}; call(G.hash_29, undefined, t132765, uint32_t(3)); })))) - (0.1 * std::fabs(u_59082)));
(void)({ const Value t132766 = W6_59078; ({ const Value t132767[] = {({ const Value t132768[] = {Value(0.02), Value(0.34), Value((x_59083 * 0.6)), Value((y_59084 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_1794, undefined, t132768, uint32_t(6)); }), ({ const Value t132769[] = {Value((x_59083 * 0.6)), Value((y_59084 - 0.12)), Value(x_59083), Value(y_59084), Value(0.01), Value(0.005)}; call(G.stick2_1794, undefined, t132769, uint32_t(6)); })}; invoke(t132766, NM(5), SITE(89145), t132767, uint32_t(2)); }); });
(void)({ const Value t132770 = L2_59077; ({ const Value t132771[] = {({ const Value t132772[] = {Value(({ double t132773 = (num(s2_59075) * 9.0); (t132773 + i_59081); })), Value(x_59083), Value(y_59084), Value((0.17 + (0.08 * num(f9469((20.0 + i_59081), s2_59075))))), Value((0.1 + (0.05 * num(f9469((30.0 + i_59081), s2_59075))))), Value(7.0)}; call(G.cushion_1796, undefined, t132772, uint32_t(6)); })}; invoke(t132770, NM(5), SITE(89146), t132771, uint32_t(1)); }); });
}
} }
return ({ const Value t132774[] = {({ const Value t132775[] = {L2_59077, W6_59078}; call(G.many2_1793, undefined, t132775, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132774, uint32_t(2)); });
}
// function 64781
Value w9556(const Call& c) { (void)c;   const Value q2_59386 = c.fn->held_()[0]; const Value K_59385 = c.fn->held_()[1];  Value X12_59390 = c[0]; 
return (less(get(q2_59386, NM(74), SITE(89309)), Value(52.0), 0) ? ({ const Value t133181 = get(K_59385, NM(90), SITE(89304)); ({ const Value t133182[] = {X12_59390}; invoke(t133181, NM(338), SITE(89305), t133182, uint32_t(1)); }); }) : ({ const Value t133183 = get(K_59385, NM(62), SITE(89306)); ({ const Value t133184[] = {X12_59390, get(q2_59386, NM(74), SITE(89307))}; invoke(t133183, NM(6), SITE(89308), t133184, uint32_t(2)); }); }));
}
// pinnacles 65942
Value w9703(const Call& c) { Globals& G = *now_; (void)c;     Value K_60194 = c[0]; Value i_60195 = c[1]; Value T4_60196 = c[2]; 
if (!truthy(({ const Value t135648[] = {K_60194, i_60195, Value((-200.0)), Value(200.0)}; call(G.wide2_1857, undefined, t135648, uint32_t(4)); }))) {
return undefined;
}
Value P14_60197 = ({ const Value t135649[] = {K_60194, i_60195, T4_60196}; call(G.at5_1856, undefined, t135649, uint32_t(3)); }); Value rock2_60198 = ({ const Value t135650 = T4_60196; ({ const Value t135651[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t135650, NM(197), SITE(90966), t135651, uint32_t(1)); }); }); Value veg_60199 = ({ const Value t135652 = T4_60196; ({ const Value t135653[] = {listed({Value(98.0), Value(126.0), Value(72.0)})}; invoke(t135652, NM(197), SITE(90967), t135653, uint32_t(1)); }); });
{ double e_60200 = 0.0;
for (; (e_60200 < 5.0); (e_60200 = (e_60200 + 1.0))) {
{
double x_60201 = ({ double t135657 = ((e_60200 - 2.0) * 62.0); (t135657 + (20.0 * num(({ const Value t135655 = T4_60196; ({ const Value t135656[] = {Value(e_60200)}; invoke(t135655, NM(97), SITE(90968), t135656, uint32_t(1)); }); })))); }); double h4_60202 = (80.0 + (110.0 * num(({ const Value t135658 = T4_60196; ({ const Value t135659[] = {Value((e_60200 + 5.0))}; invoke(t135658, NM(97), SITE(90969), t135659, uint32_t(1)); }); })))); double w_60203 = (22.0 + (14.0 * num(({ const Value t135660 = T4_60196; ({ const Value t135661[] = {Value((e_60200 + 10.0))}; invoke(t135660, NM(97), SITE(90970), t135661, uint32_t(1)); }); }))));
(void)({ const Value t135662 = P14_60197; ({ const Value t135663[] = {listed({listed({Value((x_60201 - (w_60203 * 1.9))), Value((-8.0))}), listed({Value((x_60201 - w_60203)), Value((h4_60202 * 0.34))}), listed({Value((x_60201 - (w_60203 * 0.8))), Value((h4_60202 * 0.7))}), listed({Value((x_60201 - (w_60203 * 0.46))), Value((h4_60202 * 0.93))}), listed({Value((x_60201 + (w_60203 * 0.1))), Value(h4_60202)}), listed({Value((x_60201 + (w_60203 * 0.56))), Value((h4_60202 * 0.9))}), listed({Value((x_60201 + (w_60203 * 0.8))), Value((h4_60202 * 0.62))}), listed({Value((x_60201 + (w_60203 * 1.1))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 + (w_60203 * 2.0))), Value((-8.0))})}), rock2_60198}; invoke(t135662, NM(203), SITE(90971), t135663, uint32_t(2)); }); });
(void)({ const Value t135664 = P14_60197; ({ const Value t135665[] = {listed({listed({Value((x_60201 + (w_60203 * 0.1))), Value(h4_60202)}), listed({Value((x_60201 + (w_60203 * 0.56))), Value((h4_60202 * 0.9))}), listed({Value((x_60201 + (w_60203 * 0.8))), Value((h4_60202 * 0.62))}), listed({Value((x_60201 + (w_60203 * 1.1))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 + (w_60203 * 0.5))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 + (w_60203 * 0.3))), Value((h4_60202 * 0.66))})}), ({ const Value t135666[] = {K_60194}; call(G.SKIRT_1853, undefined, t135666, uint32_t(1)); }), Value(false)}; invoke(t135664, NM(203), SITE(90972), t135665, uint32_t(3)); }); });
(void)({ const Value t135667 = P14_60197; ({ const Value t135668[] = {({ const Value t135669 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t135670[] = {Value(function(w9704, "", 1, {Value(x_60201), Value(w_60203), Value(h4_60202)}, 2))}; invoke(t135669, NM(41), SITE(90973), t135670, uint32_t(1)); }); }), ({ const Value t135671[] = {K_60194}; call(G.SKIRT_1853, undefined, t135671, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_60197, NM(191), SITE(90974))))))}; invoke(t135667, NM(205), SITE(90975), t135668, uint32_t(3)); }); });
(void)({ const Value t135672 = P14_60197; ({ const Value t135673[] = {listed({listed({Value((x_60201 - (w_60203 * 1.9))), Value((-8.0))}), listed({Value((x_60201 - (w_60203 * 1.1))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 - (w_60203 * 0.3))), Value((h4_60202 * 0.2))}), listed({Value((x_60201 + (w_60203 * 0.4))), Value((h4_60202 * 0.32))}), listed({Value((x_60201 + (w_60203 * 1.1))), Value((h4_60202 * 0.26))}), listed({Value((x_60201 + (w_60203 * 2.0))), Value((-8.0))})}), veg_60199, Value(false)}; invoke(t135672, NM(203), SITE(90976), t135673, uint32_t(3)); }); });
(void)({ const Value t135674 = P14_60197; ({ const Value t135675[] = {listed({listed({Value((x_60201 - (w_60203 * 0.5))), Value((h4_60202 * 0.9))}), listed({Value((x_60201 - (w_60203 * 0.1))), Value((h4_60202 * 1.03))}), listed({Value((x_60201 + (w_60203 * 0.4))), Value((h4_60202 * 0.98))}), listed({Value((x_60201 + (w_60203 * 0.5))), Value((h4_60202 * 0.9))})}), veg_60199, Value(false)}; invoke(t135674, NM(203), SITE(90977), t135675, uint32_t(3)); }); });
}
} }
return undefined;
}
// oldstation 65978
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K_60226 = c[0]; Value i_60227 = c[1]; Value T4_60228 = c[2]; 
if (!truthy(({ const Value t135723[] = {K_60226, i_60227, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135723, uint32_t(4)); }))) {
return undefined;
}
Value P14_60229 = ({ const Value t135724[] = {K_60226, i_60227, T4_60228}; call(G.at5_1856, undefined, t135724, uint32_t(3)); }); Value wall4_60230 = ({ const Value t135725 = T4_60228; ({ const Value t135726[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t135725, NM(197), SITE(91007), t135726, uint32_t(1)); }); }); Value rail2_60231 = ({ const Value t135727 = T4_60228; ({ const Value t135728[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t135727, NM(197), SITE(91008), t135728, uint32_t(1)); }); });
(void)({ const Value t135729 = P14_60229; ({ const Value t135730[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_60230}; invoke(t135729, NM(204), SITE(91009), t135730, uint32_t(5)); }); });
(void)({ const Value t135731 = P14_60229; ({ const Value t135732[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t135733 = T4_60228; ({ const Value t135734[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t135733, NM(197), SITE(91010), t135734, uint32_t(1)); }); })}; invoke(t135731, NM(203), SITE(91011), t135732, uint32_t(2)); }); });
for (Walk t135735(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t135735.next();) { Value a2_60232 = t135735.now();
(void)({ const Value t135736 = P14_60229; ({ const Value t135737[] = {listed({listed({a2_60232, Value(0.8)}), listed({a2_60232, Value(2.3)}), listed({add(a2_60232, Value(0.55)), Value(2.7)}), listed({add(a2_60232, Value(1.1)), Value(2.3)}), listed({add(a2_60232, Value(1.1)), Value(0.8)})}), ({ const Value t135738 = T4_60228; ({ const Value t135739[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t135738, NM(197), SITE(91012), t135739, uint32_t(1)); }); })}; invoke(t135736, NM(203), SITE(91013), t135737, uint32_t(2)); }); });
}
(void)({ const Value t135740 = P14_60229; ({ const Value t135741[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t135742 = T4_60228; ({ const Value t135743[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t135742, NM(197), SITE(91014), t135743, uint32_t(1)); }); })}; invoke(t135740, NM(204), SITE(91015), t135741, uint32_t(5)); }); });
(void)({ const Value t135744 = P14_60229; ({ const Value t135745[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t135746 = K_60226; ({ const Value t135747[] = {({ const Value t135748 = K_60226; ({ const Value t135749[] = {get(i_60227, NM(74), SITE(91016)), ({ const Value t135750 = get(K_60226, NM(190), SITE(91017)); ({ const Value t135751[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t135750, NM(229), SITE(91018), t135751, uint32_t(1)); }); })}; invoke(t135748, NM(248), SITE(91019), t135749, uint32_t(2)); }); })}; invoke(t135746, NM(188), SITE(91020), t135747, uint32_t(1)); }); })}; invoke(t135744, NM(203), SITE(91021), t135745, uint32_t(2)); }); });
(void)({ const Value t135752 = P14_60229; ({ const Value t135753[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_60228, NM(195), SITE(91022)), Value(1.3)}; invoke(t135752, NM(205), SITE(91023), t135753, uint32_t(3)); }); });
(void)({ const Value t135754 = P14_60229; ({ const Value t135755[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t135756 = T4_60228; ({ const Value t135757[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t135756, NM(197), SITE(91024), t135757, uint32_t(1)); }); })}; invoke(t135754, NM(204), SITE(91025), t135755, uint32_t(5)); }); });
(void)({ const Value t135758 = P14_60229; ({ const Value t135759[] = {({ Value t135760 = listed({TX(7235), TX(7236), TX(7237), TX(7238)}); element(t135760, Jmod(num(get(i_60227, NM(72), SITE(91026))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t135761 = K_60226; ({ const Value t135762[] = {G.BLACK8_1826, Value(0.8)}; invoke(t135761, NM(188), SITE(91027), t135762, uint32_t(2)); }); })}; invoke(t135758, NM(60), SITE(91028), t135759, uint32_t(5)); }); });
(void)({ const Value t135763 = P14_60229; ({ const Value t135764[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail2_60231, Value(Jmax(1.4, (0.14 * num(get(P14_60229, NM(191), SITE(91029))))))}; invoke(t135763, NM(205), SITE(91030), t135764, uint32_t(3)); }); });
(void)({ const Value t135765 = P14_60229; ({ const Value t135766[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail2_60231, Value(1.4)}; invoke(t135765, NM(205), SITE(91031), t135766, uint32_t(3)); }); });
(void)({ const Value t135767[] = {K_60226, ({ const Value t135768[] = {K_60226, get(i_60227, NM(72), SITE(91032)), Value(0.0)}; call(G.day10_1819, undefined, t135768, uint32_t(3)); }), Value(function(w9709, "", 0, {K_60226, i_60227}, 2))}; call(G.show_1821, undefined, t135767, uint32_t(3)); });
return undefined;
}
// function 66591
Value w9755(const Call& c) { (void)c;   const Value K_60409 = c.fn->held_()[0];  Value key7_60427 = c[0]; Value x_60428 = c[1]; Value y_60429 = c[2]; Value m3_60430 = c[3]; Value box10_60431 = c[4]; Value paint4_60432 = c[5]; Value mk_60433 = c[6]; 
return ({ const Value t136289 = K_60409; ({ const Value t136290[] = {key7_60427, x_60428, y_60429, m3_60430, box10_60431, Value(function(w9756, "", 2, {paint4_60432}, 2)), mk_60433}; invoke(t136289, NM(606), SITE(91382), t136290, uint32_t(7)); }); });
}
// buffalo 69132
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K_61645 = c[0]; Value q2_61646 = c[1]; Value T4_61647 = c[2]; 
const Value t139717 = T4_61647; needObject(t139717); Value r_61648 = get(t139717, NM(97), SITE(93487)); double n3_61649 = (1.0 + double(i32((num(({ const Value t139718[] = {Value(1.0)}; call(r_61648, undefined, t139718, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_61650 = 0.0;
for (; (j_61650 < 3.0); (j_61650 = (j_61650 + 1.0))) {
if (less(({ const Value t139720[] = {Value((12.0 + j_61650))}; call(r_61648, undefined, t139720, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t139721 = K_61645; ({ const Value t139722[] = {TX(7284), ({ double t139725 = ({ double t139723 = (num(get(q2_61646, NM(81), SITE(93488))) - 6.0); (t139723 + (j_61650 * 4.0)); }); add(Value(t139725), ({ const Value t139724[] = {Value((15.0 + j_61650))}; call(r_61648, undefined, t139724, uint32_t(1)); })); }), add(get(q2_61646, NM(74), SITE(93489)), Value(1.0)), made(SHAPE(1474), {Value((truthy(double(i32(j_61650) & i32(1.0))) ? 1.0 : (-1.0))), TX(7285)})}; invoke(t139721, NM(914), SITE(93490), t139722, uint32_t(4)); }); });
}
} }
{ double j_61651 = 0.0;
for (; (j_61651 < n3_61649); (j_61651 = (j_61651 + 1.0))) {
{
Value X_61652 = ({ Value t139729 = ({ Value t139727 = get(q2_61646, NM(81), SITE(93491)); add(t139727, Value(((j_61651 - (n3_61649 / 2.0)) * 4.4))); }); add(t139729, Value((2.0 * num(({ const Value t139728[] = {Value((3.0 + j_61651))}; call(r_61648, undefined, t139728, uint32_t(1)); }))))); }); double dir_61653 = (less(({ const Value t139730[] = {Value((6.0 + j_61651))}; call(r_61648, undefined, t139730, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t139731 = K_61645; ({ const Value t139732[] = {TX(1087), X_61652, get(q2_61646, NM(74), SITE(93492)), made(SHAPE(1626), {Value(dir_61653), ({ const Value t139733[] = {Value(std::sin(({ double t139736 = ({ double t139734 = (num(get(K_61645, NM(94), SITE(93493))) * 0.13); (t139734 + (j_61651 * 2.0)); }); (t139736 + (num(({ const Value t139735[] = {Value(2.0)}; call(r_61648, undefined, t139735, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_28, undefined, t139733, uint32_t(3)); }), ((Jmod(j_61651, 3.0) == 2.0) ? TX(7286) : TX(6676)), Value(({ double t139737 = (num(get(K_61645, NM(94), SITE(93494))) * 1.4); (t139737 + j_61651); })), TX(7287)})}; invoke(t139731, NM(914), SITE(93495), t139732, uint32_t(4)); }); });
if ((!truthy(j_61651) && less(({ const Value t139738[] = {Value(9.0)}; call(r_61648, undefined, t139738, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t139740 = listOf(({ const Value t139739[] = {K_61645, X_61652, get(q2_61646, NM(74), SITE(93496))}; call(G.foot4_1958, undefined, t139739, uint32_t(3)); })); Value x_61654 = element(t139740, 0.0); Value y_61655 = element(t139740, 1.0); Value m3_61656 = element(t139740, 2.0); Value P14_61657 = ({ const Value t139741[] = {K_61645, x_61654, y_61655, m3_61656, get(T4_61647, NM(196), SITE(93497)), Value(dir_61653)}; call(G.pen4_1916, undefined, t139741, uint32_t(6)); });
if (less(m3_61656, Value(3.0), 1)) {
{
(void)({ const Value t139742 = P14_61657; ({ const Value t139743[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t139744 = T4_61647; ({ const Value t139745[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t139744, NM(134), SITE(93498), t139745, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_61656))))}; invoke(t139742, NM(205), SITE(93499), t139743, uint32_t(3)); }); });
(void)({ const Value t139746 = P14_61657; ({ const Value t139747[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t139748 = T4_61647; ({ const Value t139749[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t139748, NM(134), SITE(93500), t139749, uint32_t(1)); }); })}; invoke(t139746, NM(203), SITE(93501), t139747, uint32_t(2)); }); });
(void)({ const Value t139750 = P14_61657; ({ const Value t139751[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t139752 = T4_61647; ({ const Value t139753[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t139752, NM(134), SITE(93502), t139753, uint32_t(1)); }); })}; invoke(t139750, NM(207), SITE(93503), t139751, uint32_t(4)); }); });
(void)({ const Value t139754[] = {K_61645, ({ const Value t139755 = P14_61657; ({ const Value t139756[] = {Value((-0.1))}; invoke(t139755, NM(76), SITE(93504), t139756, uint32_t(1)); }); }), y_61655, m3_61656, Value(2.2), Value(0.24), get(q2_61646, NM(74), SITE(93505))}; call(G.cone4_1957, undefined, t139754, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// hot2 73040
Value w10245(const Call& c) { (void)c;     Value e_63712 = c[0]; 
return Value(((less(get(e_63712, NM(179), SITE(97140)), Value(0.3), 0) && less(get(e_63712, NM(289), SITE(97141)), Value(22.0), 1)) && less(get(get(e_63712, NM(91), SITE(97142)), NM(463), SITE(97143)), Value(0.2), 0)));
}
// byCape 73096
Value w10260(const Call& c) { (void)c;     Value a2_63810 = c[0]; Value b_63811 = c[1]; Value t145723 = c[2]; if (t145723.undef()) t145723 = Value(1.0); Value most_63812 = t145723; 
return Value(function(w10261, "", 1, {a2_63810, b_63811, most_63812}, 2));
}
// function 76778
Value w10511(const Call& c) { (void)c;     Value __64804 = c[0]; Value e_64805 = c[1]; 
return listed({Value(((-22.0) + (num(e_64805) * 1.32))), Value(6.1)});
}
// waterslides 77059
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_64989 = c[0]; Value i_64990 = c[1]; Value T4_64991 = c[2]; 
Value P14_64992 = ({ const Value t148928[] = {K_64989, i_64990, T4_64991}; call(G.begin_2153, undefined, t148928, uint32_t(3)); }); const Value t148929 = K_64989; needObject(t148929); Value time_64993 = get(t148929, NM(94), SITE(98984)); Value col_64994 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t148930 = P14_64992; ({ const Value t148931[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t148932 = T4_64991; ({ const Value t148933[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t148932, NM(197), SITE(98985), t148933, uint32_t(1)); }); }), Value(1.2)}; invoke(t148930, NM(205), SITE(98986), t148931, uint32_t(3)); }); });
(void)({ const Value t148934 = P14_64992; ({ const Value t148935[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t148936 = T4_64991; ({ const Value t148937[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t148936, NM(197), SITE(98987), t148937, uint32_t(1)); }); })}; invoke(t148934, NM(204), SITE(98988), t148935, uint32_t(5)); }); });
(void)({ const Value t148938 = P14_64992; ({ const Value t148939[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t148940 = T4_64991; ({ const Value t148941[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t148940, NM(197), SITE(98989), t148941, uint32_t(1)); }); })}; invoke(t148938, NM(203), SITE(98990), t148939, uint32_t(2)); }); });
(void)({ const Value t148942 = P14_64992; ({ const Value t148943[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t148942, NM(205), SITE(98991), t148943, uint32_t(1)); }); });
{ double j_64995 = 0.0;
for (; (j_64995 < 3.0); (j_64995 = (j_64995 + 1.0))) {
{
double d_64996 = ((j_64995 == 1.0) ? (-1.0) : 1.0); Value l_64997 = Value(array());
{ double e_64998 = 0.0;
for (; (e_64998 <= 24.0); (e_64998 = (e_64998 + 1.0))) {
{
double u_64999 = (e_64998 / 24.0);
(void)({ const Value t148946 = l_64997; ({ const Value t148947[] = {listed({Value((d_64996 * ({ double t148948 = (4.0 + ((20.0 + (6.0 * j_64995)) * u_64999)); (t148948 + (4.0 * std::sin(((u_64999 * 9.0) + j_64995)))); }))), Value((({ double t148949 = (20.6 * Jpow((1.0 - u_64999), (1.1 + (0.3 * j_64995)))); (t148949 + ((1.4 * std::sin(((u_64999 * 12.0) + j_64995))) * (1.0 - u_64999))); }) + 0.6))})}; invoke(t148946, NM(5), SITE(98992), t148947, uint32_t(1)); }); });
}
} }
(void)({ const Value t148950 = P14_64992; ({ const Value t148951[] = {listed({l_64997}), ({ const Value t148952 = T4_64991; ({ const Value t148953[] = {element(col_64994, j_64995)}; invoke(t148952, NM(197), SITE(98993), t148953, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P14_64992, NM(191), SITE(98994))))))}; invoke(t148950, NM(205), SITE(98995), t148951, uint32_t(3)); }); });
if ((less(get(get(K_64989, NM(190), SITE(98996)), NM(179), SITE(98997)), Value(0.5), 0) && less(get(get(K_64989, NM(91), SITE(98998)), NM(70), SITE(98999)), Value(18.0), 1))) {
{
double u_65000 = Jmod(({ double t148954 = (num(time_64993) * 0.14); (t148954 + (j_64995 * 0.37)); }), 1.0); Value p_65001 = element(l_64997, double(i32((u_65000 * 24.0)) | i32(0.0)));
(void)({ const Value t148955 = P14_64992; ({ const Value t148956[] = {element(p_65001, 0.0), add(element(p_65001, 1.0), Value(0.8)), Value(0.6), ({ const Value t148957 = T4_64991; ({ const Value t148958[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t148957, NM(197), SITE(99000), t148958, uint32_t(1)); }); }), Value(false)}; invoke(t148955, NM(207), SITE(99001), t148956, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t148959 = P14_64992; ({ const Value t148960[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t148961 = T4_64991; ({ const Value t148962[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t148961, NM(197), SITE(99002), t148962, uint32_t(1)); }); })}; invoke(t148959, NM(204), SITE(99003), t148960, uint32_t(5)); }); });
for (Walk t148963(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t148963.next();) { const Value t148964 = listOf(t148963.now()); Value x_65002 = element(t148964, 0.0); Value h4_65003 = element(t148964, 1.0);
(void)({ double t148967 = double(i32(num(add(get(i_64990, NM(72), SITE(99004)), x_65002))) | i32(0.0)); f2761(K_64989, P14_64992, x_65002, h4_65003, Value(t148967), ({ const Value t148965 = T4_64991; ({ const Value t148966[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; invoke(t148965, NM(197), SITE(99005), t148966, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// B3 77999
Value w10619(const Call& c) { (void)c;     Value w_65559 = c[0]; Value d_65560 = c[1]; Value h4_65561 = c[2]; Value m3_65562 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_65559, d_65560, h4_65561}), m3_65562});
}
// D9 79438
double f10715(Value x_66216) { Globals& G = *now_; 
double a2_66217 = std::fabs(num(x_66216));
return ((a2_66217 < 183.0) ? 57.0 : ({ double t152505 = (57.0 * (1.0 - num(({ const Value t152503[] = {Value(a2_66217), Value(183.0), Value(2100.0)}; call(G.ease_28, undefined, t152503, uint32_t(3)); })))); (t152505 + (6.0 * num(({ const Value t152504[] = {Value(a2_66217), Value(1500.0), Value(2100.0)}; call(G.ease_28, undefined, t152504, uint32_t(3)); })))); }));
}
// function 79575
Value w10729(const Call& c) { (void)c;     Value __66311 = c[0]; Value e_66312 = c[1]; 
return listed({Value(((-66.0) + (num(e_66312) * 15.0))), Value((8.0 + (double(i32(num(e_66312)) & i32(1.0)) * 6.0)))});
}
// function 79785
Value w10751(const Call& c) { Globals& G = *now_; (void)c;   const double k_66459 = num(c.fn->held_()[0]); const double R3_66448 = num(c.fn->held_()[1]); const double H5_66449 = num(c.fn->held_()[2]);  Value __66460 = c[0]; Value e_66461 = c[1]; 
return f10748(({ double t153313 = (num(e_66461) / 48.0); (t153313 * G.TAU40_2208); }), k_66459, R3_66448, H5_66449);
}
// garrison 80124
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value K_66702 = c[0]; Value q2_66703 = c[1]; Value T4_66704 = c[2]; 
double dir_66705 = (less(({ const Value t154059 = T4_66704; ({ const Value t154060[] = {Value(1.0)}; invoke(t154059, NM(97), SITE(101963), t154060, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154062 = listOf(({ const Value t154061[] = {K_66702, T4_66704, Value(0.9), Value(34.0)}; call(G.pace3_2260, undefined, t154061, uint32_t(4)); })); Value u_66706 = element(t154062, 0.0); Value a2_66707 = element(t154062, 1.0);
(void)({ const Value t154063[] = {K_66702, a2_66707, Value(function(w10788, "", 0, {q2_66703, Value(dir_66705), u_66706, K_66702, T4_66704}, 2))}; call(G.faded2_2261, undefined, t154063, uint32_t(3)); });
return undefined;
}
// beach3 80608
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value X_66933 = c[0]; Value z_66934 = c[1]; Value base9_66935 = c[2]; Value k_66936 = c[3]; Value sd_66937 = c[4]; 
Value shore5_66938 = add(({ const Value t154619[] = {sd_66937, X_66933}; call(G.SHORE_1921, undefined, t154619, uint32_t(2)); }), Value(6.0)); Value n3_66939 = ({ const Value t154620[] = {sd_66937, k_66936, X_66933, Value(((num(z_66934) * 0.42) + 230.0)), Value(((num(z_66934) * 0.15) + 70.0)), Value(((num(z_66934) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154620, uint32_t(6)); });
if (less(z_66934, shore5_66938, 0)) {
return ({ Value t154625 = ({ const Value t154621[] = {Value((num(base9_66935) - 0.6)), ({ const Value t154622[] = {Value(Jmax(2.3, (num(base9_66935) - 3.2))), Value(0.9), ({ const Value t154623[] = {z_66934, Value(58.0), shore5_66938}; call(G.ease_28, undefined, t154623, uint32_t(3)); })}; call(G.mix_26, undefined, t154622, uint32_t(3)); }), ({ const Value t154624[] = {z_66934, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t154624, uint32_t(3)); })}; call(G.mix_26, undefined, t154621, uint32_t(3)); }); add(t154625, Value((0.25 * num(n3_66939)))); });
}
return Value(((less(z_66934, Value(1500.0), 1) && less(({ const Value t154626[] = {sd_66937, k_66936, X_66933, z_66934, Value(0.3)}; call(G.key_2298, undefined, t154626, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_66934))) : (-8.0)));
}
// function 81139
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value e_66995 = c[0]; 
return ({ const Value t154668 = ({ const Value t154667[] = {e_66995}; call(G.night6_2293, undefined, t154667, uint32_t(1)); }); !truthy(t154668) ? t154668 : Value(less(get(get(e_66995, NM(91), SITE(102323)), NM(69), SITE(102324)), Value(0.05), 0)); });
}
// lock 81542
Value w10904(const Call& c) { (void)c;     Value id_67044 = c[0]; Value gates_67045 = c[1]; Value side7_67046 = c[2]; Value kind3_67047 = c[3]; Value name_67048 = c[4]; Value t154722 = c[5]; if (t154722.undef()) t154722 = Value(object()); Value o_67049 = t154722; 
return ({ Obj* t154723 = object(9); t154723->put(NM(1), id_67044); t154723->put(NM(100), Value((num(element(gates_67045, 0.0)) - 3.0))); t154723->put(NM(169), add(({ const Value t154724 = gates_67045; ({ const Value t154725[] = {Value((-1.0))}; invoke(t154724, NM(6), SITE(102386), t154725, uint32_t(1)); }); }), Value(3.0))); t154723->put(NM(1547), gates_67045); t154723->put(NM(77), side7_67046); t154723->put(NM(1548), Value((num(lengthOf(gates_67045, SITE(102387))) - 1.0))); t154723->put(NM(9), kind3_67047); t154723->put(NM(18), name_67048); copyInto(t154723, o_67049); Value{t154723}; });
}
// under 81817
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67081 = c[0]; const Value t154779 = c[1]; needObject(t154779); Value put5_67082 = get(t154779, NM(421), SITE(102436)); Value r_67083 = get(t154779, NM(97), SITE(102437)); Value seed2_67084 = get(t154779, NM(72), SITE(102438)); Value name_67085 = get(t154779, NM(18), SITE(102439)); Value fuel2_67086 = get(t154779, NM(414), SITE(102440)); 
double a2_67087 = (900.0 + (200.0 * num(call(r_67083, undefined, nullptr, uint32_t(0))))); double b_67088 = ({ double t154780 = (num(get(c2_67081, NM(190), SITE(102441))) - 900.0); (t154780 - (200.0 * num(call(r_67083, undefined, nullptr, uint32_t(0))))); }); Value n3_67089 = ({ const Value t154781[] = {Value(Jround(((b_67088 - a2_67087) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp_25, undefined, t154781, uint32_t(3)); }); Value rest5_67090 = ({ const Value t154782 = G.KINDS6_2335; ({ const Value t154783[] = {Value(function(w10920, "", 1, {}, 2))}; invoke(t154782, NM(4), SITE(102442), t154783, uint32_t(1)); }); });
{ double i_67099 = (num(lengthOf(rest5_67090, SITE(102443))) - 1.0);
for (; (i_67099 > 0.0); (i_67099 = (i_67099 - 1.0))) {
{
double k_67100 = std::floor(({ Value t154785 = call(r_67083, undefined, nullptr, uint32_t(0)); (num(t154785) * (i_67099 + 1.0)); }));
(void)({ const Value t154786 = listed({element(rest5_67090, k_67100), element(rest5_67090, i_67099)}); const Value t154787 = listOf(t154786); ({ const Value t154788 = element(t154787, 0.0); put(rest5_67090, Value(i_67099), t154788); t154788; }); ({ const Value t154789 = element(t154787, 1.0); put(rest5_67090, Value(k_67100), t154789); t154789; }); t154786; });
}
} }
Value list4_67091 = ({ const Value t154790 = rest5_67090; ({ const Value t154791[] = {Value(0.0), Value((num(n3_67089) - 1.0))}; invoke(t154790, NM(187), SITE(102444), t154791, uint32_t(2)); }); });
(void)({ const Value t154792 = list4_67091; ({ const Value t154793[] = {Value(std::floor((num(call(r_67083, undefined, nullptr, uint32_t(0))) * num(n3_67089)))), Value(0.0), TX(138)}; invoke(t154792, NM(284), SITE(102445), t154793, uint32_t(3)); }); });
double free4_67092 = ({ double t154795 = ((b_67088 - a2_67087) - (2.0 * G.IN2_2332)); (t154795 - ({ double t154794 = (num(n3_67089) - 1.0); (t154794 * G.WALL3_2333); })); }); Value sum5_67093 = ({ const Value t154796 = list4_67091; ({ const Value t154797[] = {Value(function(w10921, "", 2, {}, 2)), Value(0.0)}; invoke(t154796, NM(473), SITE(102446), t154797, uint32_t(2)); }); }); Value halls_67094 = Value(array());
Box* x_67095 = box(Value((a2_67087 + G.IN2_2332)));
(void)({ const Value t154798 = list4_67091; ({ const Value t154799[] = {Value(function(w10922, "", 2, {Value(free4_67092), sum5_67093, halls_67094, c2_67081, Value(reinterpret_cast<uint64_t>(x_67095), 0), seed2_67084}, 2))}; invoke(t154798, NM(12), SITE(102447), t154799, uint32_t(1)); }); });
Value t_67096 = ({ const Value t154800[] = {TX(42), Value(a2_67087), made(SHAPE(1683), {Value((b_67088 - a2_67087)), add(get(c2_67081, NM(324), SITE(102448)), Value(b_67088)), call(name_67085, undefined, nullptr, uint32_t(0)), halls_67094, Value(std::floor((num(call(r_67083, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put5_67082, undefined, t154800, uint32_t(3)); });
(void)({ const Value t154801 = t_67096; set(c2_67081, NM(1108), t154801, SITE(102449)); t154801; });
(void)({ const Value t154802 = f2849(t_67096, TX(1617)); set(t_67096, NM(2827), t154802, SITE(102450)); t154802; });
Value h4_67097 = ({ const Value t154803 = halls_67094; ({ const Value t154804[] = {Value(function(w10923, "", 1, {}, 2))}; invoke(t154803, NM(326), SITE(102451), t154804, uint32_t(1)); }); });
(void)({ const Value t154805[] = {Value(({ Value t154807 = ({ const Value t154806[] = {get(h4_67097, NM(100), SITE(102452)), get(h4_67097, NM(169), SITE(102453)), Value((0.36 + (0.28 * num(call(r_67083, undefined, nullptr, uint32_t(0))))))}; call(G.mix_26, undefined, t154806, uint32_t(3)); }); (num(t154807) - num(get(c2_67081, NM(324), SITE(102454)))); })), TX(1617)}; call(fuel2_67086, undefined, t154805, uint32_t(2)); });
return t_67096;
}
// r 82269
Value f10982(double i_67397, Value sd_67391) { Globals& G = *now_; 
return ({ const Value t155334[] = {sd_67391, Value(8.0), Value(i_67397)}; call(G.hash_29, undefined, t155334, uint32_t(3)); });
}
// ramp 83029
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67877 = c[0]; 
(void)({ const Value t156437 = E2_67877; ({ const Value t156438[] = {TX(1342), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t156437, NM(421), SITE(103302), t156438, uint32_t(5)); }); });
if ((less(get(E2_67877, NM(891), SITE(103303)), Value(0.3), 0) || !truthy(get(E2_67877, NM(223), SITE(103304))))) {
return undefined;
}
double T4_67878 = 9.0; double u_67879 = Jmod(num(({ double t156441 = (num(get(E2_67877, NM(93), SITE(103305))) / T4_67878); add(Value(t156441), ({ const Value t156439 = E2_67877; ({ const Value t156440[] = {Value(5.0)}; invoke(t156439, NM(97), SITE(103306), t156440, uint32_t(1)); }); })); })), 1.0); double s2_67880 = ((u_67879 < 0.5) ? 1.0 : (-1.0)); double q2_67881 = Jmod((u_67879 * 2.0), 1.0);
Value x_67882 = undefined; Value y_67883 = undefined; double up6_67884 = 0.0; double rot_67885 = 0.0;
if ((q2_67881 < 0.45)) {
{
Value a2_67889 = ({ const Value t156442[] = {Value((-1.0)), Value(1.0), Value((q2_67881 / 0.45))}; call(G.mix_26, undefined, t156442, uint32_t(3)); });
(void)(x_67882 = Value((num(a2_67889) * 3.4)));
(void)(y_67883 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_67889)), 3.4)))));
(void)(rot_67885 = ((num(a2_67889) * std::fabs(num(a2_67889))) * 1.1));
}
} else {
{
double f3_67890 = ((q2_67881 - 0.45) / 0.55);
(void)(x_67882 = Value(3.55));
(void)(y_67883 = Value(2.95));
(void)(up6_67884 = (((((G.G6_2376 / 2.0) * 2.7) * 2.7) * f3_67890) * (1.0 - f3_67890)));
(void)(rot_67885 = (1.2 - (2.4 * f3_67890)));
}
}
const Value t156443 = get(E2_67877, NM(956), SITE(103307)); needObject(t156443); Value c2_67886 = get(t156443, NM(99), SITE(103308)); Value X_67887 = ({ const Value t156444 = get(E2_67877, NM(601), SITE(103309)); ({ const Value t156445[] = {Value((s2_67880 * num(x_67882)))}; invoke(t156444, NM(76), SITE(103310), t156445, uint32_t(1)); }); }); Value Y_67888 = ({ const Value t156446 = get(E2_67877, NM(601), SITE(103311)); ({ const Value t156447[] = {({ Value t156448 = y_67883; add(t156448, Value(up6_67884)); })}; invoke(t156446, NM(198), SITE(103312), t156447, uint32_t(1)); }); });
(void)({ const Value t156449 = c2_67886; invoke(t156449, NM(54), SITE(103313), nullptr, uint32_t(0)); });
(void)({ const Value t156450 = c2_67886; ({ const Value t156451[] = {X_67887, Y_67888}; invoke(t156450, NM(153), SITE(103314), t156451, uint32_t(2)); }); });
(void)({ const Value t156452 = c2_67886; ({ const Value t156453[] = {Value((((-rot_67885) * s2_67880) * 0.8))}; invoke(t156452, NM(526), SITE(103315), t156453, uint32_t(1)); }); });
(void)({ const Value t156456 = ({ const Value t156454 = E2_67877; ({ const Value t156455[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t156454, NM(199), SITE(103316), t156455, uint32_t(1)); }); }); set(c2_67886, NM(49), t156456, SITE(103317)); t156456; });
(void)({ const Value t156457 = c2_67886; ({ const Value t156458[] = {Value(((-0.4) * num(get(E2_67877, NM(191), SITE(103318))))), Value(((-0.12) * num(get(E2_67877, NM(191), SITE(103319))))), Value((0.8 * num(get(E2_67877, NM(191), SITE(103320))))), Value(Jmax(1.4, (0.05 * num(get(E2_67877, NM(191), SITE(103321))))))}; invoke(t156457, NM(235), SITE(103322), t156458, uint32_t(4)); }); });
(void)({ const Value t156459 = E2_67877; ({ const Value t156460[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_67877, NM(191), SITE(103323))))), made(SHAPE(1709), {TX(985), Value(s2_67880), Value(4.0), TX(2047), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t156459, NM(1558), SITE(103324), t156460, uint32_t(4)); }); });
(void)({ const Value t156461 = c2_67886; invoke(t156461, NM(61), SITE(103325), nullptr, uint32_t(0)); });
(void)({ const Value t156462 = E2_67877; ({ const Value t156463[] = {Value(2.0), Value((-4.05)), made(SHAPE(1710), {TX(47), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t156462, NM(877), SITE(103326), t156463, uint32_t(3)); }); });
return undefined;
}
// function 83150
Value w11090(const Call& c) { (void)c;     Value a2_67927 = c[0]; Value e_67928 = c[1]; 
return add(a2_67927, element(e_67928, 1.0));
}
// ground 83296
Value w11113(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67983 = c.fn->held_()[0]; const Value d_67984 = c.fn->held_()[1];  Value X_67989 = c[0]; 
return Value((num(({ const Value t156644 = w_67983; ({ const Value t156645[] = {({ const Value t156646[] = {X_67989, get(d_67984, NM(81), SITE(103459)), get(d_67984, NM(82), SITE(103460))}; call(G.clamp_25, undefined, t156646, uint32_t(3)); })}; invoke(t156644, NM(338), SITE(103461), t156645, uint32_t(1)); }); })) - 0.35));
}
// cabin 85597
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68247 = c[0]; Value w_68248 = c[1]; Value h4_68249 = c[2]; Value sd_68250 = c[3]; 
(void)({ const Value t157199[] = {B8_68247, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157199, uint32_t(3)); });
(void)({ const Value t157200 = B8_68247; ({ const Value t157201[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t157202 = B8_68247; ({ const Value t157203[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t157202, NM(171), SITE(103789), t157203, uint32_t(3)); }); }), Value(0.8)}; invoke(t157200, NM(204), SITE(103790), t157201, uint32_t(6)); }); });
(void)({ const Value t157204 = B8_68247; ({ const Value t157205[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157204, NM(204), SITE(103791), t157205, uint32_t(5)); }); });
(void)({ const Value t157206 = B8_68247; ({ const Value t157207[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t157206, NM(204), SITE(103792), t157207, uint32_t(5)); }); });
{ double e_68251 = 0.0;
for (; (e_68251 < 3.0); (e_68251 = (e_68251 + 1.0))) {
{
(void)({ const Value t157209 = B8_68247; ({ const Value t157210[] = {Value((1.3 + (e_68251 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t157209, NM(204), SITE(103793), t157210, uint32_t(6)); }); });
(void)({ const Value t157211 = B8_68247; ({ const Value t157212[] = {Value((1.36 + (e_68251 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t157213 = B8_68247; ({ const Value t157214[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t157213, NM(171), SITE(103794), t157214, uint32_t(3)); }); }), Value(0.0)}; invoke(t157211, NM(204), SITE(103795), t157212, uint32_t(6)); }); });
}
} }
(void)({ const Value t157215 = B8_68247; ({ const Value t157216[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t157215, NM(204), SITE(103796), t157216, uint32_t(6)); }); });
{ double e_68252 = 0.0;
for (; (e_68252 < 6.0); (e_68252 = (e_68252 + 1.0))) {
(void)({ const Value t157218 = B8_68247; ({ const Value t157219[] = {Value(((-3.68) + (Jmod(e_68252, 3.0) * 0.6))), Value((2.75 + ((e_68252 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t157220 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t157220, Jmod(num(add(Value(e_68252), sd_68250)), 3.0)); }), Value(0.0)}; invoke(t157218, NM(204), SITE(103797), t157219, uint32_t(6)); }); });
} }
(void)({ const Value t157221 = B8_68247; ({ const Value t157222[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_68250, Value(1.4)}; invoke(t157221, NM(25), SITE(103798), t157222, uint32_t(6)); }); });
(void)({ const Value t157223 = B8_68247; ({ const Value t157224[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t157223, NM(195), SITE(103799), t157224, uint32_t(3)); }); });
(void)({ const Value t157225 = B8_68247; ({ const Value t157226[] = {TX(7751), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157225, NM(60), SITE(103800), t157226, uint32_t(5)); }); });
(void)({ const Value t157227[] = {B8_68247, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157227, uint32_t(2)); });
return undefined;
}
// function 85735
Value w11200(const Call& c) { (void)c;   const Value v_68269 = c.fn->held_()[0];  Value i_68270 = c[0]; 
return ({ const Value t157251[] = {({ const Value t157252 = v_68269; ({ const Value t157253[] = {i_68270, add(i_68270, Value(2.0))}; invoke(t157252, NM(187), SITE(103814), t157253, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(103813)), undefined, t157251, uint32_t(2)); });
}
// height 86048
Value w11213(const Call& c) { (void)c;      
return Value(0.0);
}
// at7 92495
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value K_70887 = c[0]; Value T4_70888 = c[1]; 
(void)({ const double t163535 = 0.9; set(get(K_70887, NM(99), SITE(107210)), NM(135), Value(t163535), SITE(107211)); t163535; });
return ({ const Value t163536[] = {K_70887, get(T4_70888, NM(0), SITE(107212)), get(T4_70888, NM(33), SITE(107213)), get(T4_70888, NM(191), SITE(107214)), get(T4_70888, NM(196), SITE(107215))}; call(G.pen5_2630, undefined, t163536, uint32_t(5)); });
}
// salarymen 92953
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K_71224 = c[0]; Value q2_71225 = c[1]; Value T4_71226 = c[2]; 
bool eve6_71227 = less(({ const Value t164501[] = {K_71224}; call(G.hourOf_2628, undefined, t164501, uint32_t(1)); }), Value(18.0), 1); double n3_71228 = 3.0;
{ double j_71229 = 0.0;
for (; (j_71229 < n3_71228); (j_71229 = (j_71229 + 1.0))) {
{
double s2_71230 = ({ double t164503 = (num(get(q2_71225, NM(78), SITE(107753))) * 5.0); (t164503 + j_71229); }); double dir_71231 = (less(({ const Value t164504 = T4_71226; ({ const Value t164505[] = {Value(1.0)}; invoke(t164504, NM(97), SITE(107754), t164505, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164510 = listOf(({ const Value t164506[] = {get(K_71224, NM(94), SITE(107755)), Value((eve6_71227 ? 1.0 : 1.5)), Value(50.0), Value(({ double t164509 = (num(({ const Value t164507 = T4_71226; ({ const Value t164508[] = {Value(2.0)}; invoke(t164507, NM(97), SITE(107756), t164508, uint32_t(1)); }); })) * 50.0); (t164509 + (j_71229 * (eve6_71227 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_2690, undefined, t164506, uint32_t(5)); })); Value u_71232 = element(t164510, 0.0); Value a2_71233 = element(t164510, 1.0); Value g_71234 = get(get(K_71224, NM(99), SITE(107757)), NM(151), SITE(107758));
if (less(a2_71233, Value(0.02), 0)) {
continue;
}
(void)({ Value t164512 = get(K_71224, NM(99), SITE(107759)); ({ const double t164511 = (num(g_71234) * num(a2_71233)); set(t164512, NM(151), Value(t164511), SITE(107760)); t164511; }); });
Value X_71235 = ({ Value t164513 = get(q2_71225, NM(81), SITE(107761)); add(t164513, Value((dir_71231 * num(u_71232)))); });
(void)({ const Value t164514 = K_71224; ({ const Value t164515[] = {X_71235, ({ Value t164516 = get(q2_71225, NM(74), SITE(107762)); add(t164516, Value((0.2 * j_71229))); }), ({ Obj* t164517 = object(5); copyInto(t164517, ({ const Value t164518 = K_71224; ({ const Value t164519[] = {Value(s2_71230)}; invoke(t164518, NM(323), SITE(107763), t164519, uint32_t(1)); }); })); t164517->put(NM(102), ({ Value t164520 = listed({TX(7880), TX(7881), TX(7882)}); element(t164520, j_71229); })); t164517->put(NM(103), ({ Value t164521 = listed({TX(7880), TX(7881), TX(7882)}); element(t164521, j_71229); })); t164517->put(NM(85), Value(dir_71231)); t164517->put(NM(79), ({ Value t164523 = ({ const Value t164522[] = {u_71232}; call(G.step2_2787, undefined, t164522, uint32_t(1)); }); add(t164523, Value(j_71229)); })); Value{t164517}; })}; invoke(t164514, NM(96), SITE(107764), t164515, uint32_t(3)); }); });
Value P14_71236 = ({ const Value t164524[] = {K_71224, ({ const Value t164525 = K_71224; ({ const Value t164526[] = {X_71235, get(q2_71225, NM(74), SITE(107765))}; invoke(t164525, NM(260), SITE(107766), t164526, uint32_t(2)); }); }), ({ const Value t164527 = K_71224; ({ const Value t164528[] = {({ const Value t164529 = get(K_71224, NM(90), SITE(107767)); ({ const Value t164530[] = {X_71235}; invoke(t164529, NM(338), SITE(107768), t164530, uint32_t(1)); }); }), get(q2_71225, NM(74), SITE(107769))}; invoke(t164527, NM(261), SITE(107770), t164528, uint32_t(2)); }); }), get(T4_71226, NM(191), SITE(107771)), null, Value(dir_71231)}; call(G.pen5_2630, undefined, t164524, uint32_t(6)); });
(void)({ const Value t164531 = P14_71236; ({ const Value t164532[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t164534 = ({ const Value t164533[] = {K_71224}; call(G.near6_1913, undefined, t164533, uint32_t(1)); }); ({ const Value t164535[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t164534, undefined, t164535, uint32_t(1)); }); }), Value(false)}; invoke(t164531, NM(204), SITE(107772), t164532, uint32_t(6)); }); });
(void)({ const Value t164536 = g_71234; set(get(K_71224, NM(99), SITE(107773)), NM(151), t164536, SITE(107774)); t164536; });
}
} }
return undefined;
}
// fireworks 93239
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K_71427 = c[0]; Value q2_71428 = c[1]; Value T4_71429 = c[2]; 
const Value t165193 = K_71427; needObject(t165193); Value c2_71430 = get(t165193, NM(99), SITE(108180)); Value L2_71431 = get(t165193, NM(190), SITE(108181)); Value C3_71432 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t165194[] = {K_71427}; call(G.eve3_2639, undefined, t165194, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t165195 = c2_71430; invoke(t165195, NM(54), SITE(108182), nullptr, uint32_t(0)); });
(void)({ const Value t165196 = TX(283); set(c2_71430, NM(273), t165196, SITE(108183)); t165196; });
{ Box* j_71433 = box(Value(0.0));
for (bool t165197 = false;; t165197 = true) { if (t165197) { j_71433 = box(j_71433->v); (j_71433->v = Value((num(j_71433->v) + 1.0)));
 } if (!less(j_71433->v, Value(4.0), 0)) break;
{
Value p_71434 = ({ double t165201 = ({ Value t165199 = get(K_71427, NM(94), SITE(108184)); (num(t165199) / (3.4 + (0.7 * num(({ const Value t165198[] = {get(q2_71428, NM(78), SITE(108185)), j_71433->v}; call(G.hash_29, undefined, t165198, uint32_t(2)); }))))); }); add(Value(t165201), ({ const Value t165200[] = {get(q2_71428, NM(78), SITE(108186)), j_71433->v, Value(1.0)}; call(G.hash_29, undefined, t165200, uint32_t(3)); })); }); double k_71435 = std::floor(num(p_71434)); double u_71436 = (num(p_71434) - k_71435); Value X_71438 = ({ Value t165203 = get(T4_71429, NM(0), SITE(108187)); add(t165203, Value(({ double t165202 = ((num(f11724(1.0, q2_71428, j_71433, k_71435)) - 0.5) * 210.0); (t165202 * num(get(T4_71429, NM(191), SITE(108188)))); }))); }); double H5_71439 = ({ double t165204 = (90.0 + (130.0 * num(f11724(2.0, q2_71428, j_71433, k_71435)))); (t165204 * num(get(T4_71429, NM(191), SITE(108189)))); });
if (less(f11724(9.0, q2_71428, j_71433, k_71435), Value(0.2), 0)) {
continue;
}
if ((u_71436 < 0.25)) {
{
double e2_71449 = (u_71436 / 0.25);
(void)({ const Value t165208 = ({ const Value t165205 = K_71427; ({ const Value t165206[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t165207[] = {K_71427}; call(G.eve3_2639, undefined, t165207, uint32_t(1)); }))))}; invoke(t165205, NM(188), SITE(108190), t165206, uint32_t(2)); }); }); set(c2_71430, NM(49), t165208, SITE(108191)); t165208; });
(void)({ const Value t165209 = c2_71430; ({ const Value t165210[] = {Value((num(X_71438) - 0.7)), Value((num(get(T4_71429, NM(33), SITE(108192))) - (H5_71439 * (1.0 - Jpow((1.0 - e2_71449), 2.0))))), Value(1.4), Value(5.0)}; invoke(t165209, NM(235), SITE(108193), t165210, uint32_t(4)); }); });
continue;
}
}
double e_71440 = ((u_71436 - 0.25) / 0.75); double R3_71441 = (({ double t165211 = (34.0 + (40.0 * num(f11724(3.0, q2_71428, j_71433, k_71435)))); (t165211 * num(get(T4_71429, NM(191), SITE(108194)))); }) * (1.0 - Jpow((1.0 - e_71440), 3.0))); double a2_71442 = (Jpow((1.0 - e_71440), 1.2) * num(({ const Value t165212[] = {K_71427}; call(G.eve3_2639, undefined, t165212, uint32_t(1)); }))); Value col_71443 = element(C3_71432, double(i32((num(f11724(4.0, q2_71428, j_71433, k_71435)) * 6.0)) | i32(0.0))); Value col2_71444 = element(C3_71432, double(i32((num(f11724(5.0, q2_71428, j_71433, k_71435)) * 6.0)) | i32(0.0))); double n3_71445 = 26.0; bool will_71446 = less(f11724(6.0, q2_71428, j_71433, k_71435), Value(0.3), 0); double fall2_71447 = (((e_71440 * e_71440) * (will_71446 ? 40.0 : 16.0)) * num(get(T4_71429, NM(191), SITE(108195))));
if ((e_71440 < 0.3)) {
(void)({ const Value t165213[] = {K_71427, X_71438, Value((num(get(T4_71429, NM(33), SITE(108196))) - H5_71439)), Value(((R3_71441 * 1.6) + 8.0)), col_71443, Value(((0.5 * (1.0 - (e_71440 / 0.3))) * num(({ const Value t165214[] = {K_71427}; call(G.eve3_2639, undefined, t165214, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165213, uint32_t(6)); });
}
for (Walk t165215(listed({listed({Value(1.0), col_71443}), listed({Value(0.62), col2_71444})})); t165215.next();) { const Value t165216 = listOf(t165215.now()); Value rr2_71450 = element(t165216, 0.0); Value qq_71451 = element(t165216, 1.0);
{
(void)({ const Value t165217 = c2_71430; invoke(t165217, NM(132), SITE(108197), nullptr, uint32_t(0)); });
{ double s2_71452 = 0.0;
for (; (s2_71452 < n3_71445); (s2_71452 = (s2_71452 + 1.0))) {
{
Value A3_71453 = ({ double t165220 = ({ double t165219 = (s2_71452 / n3_71445); (t165219 * G.TAU50_2618); }); add(Value(t165220), f11724(7.0, q2_71428, j_71433, k_71435)); }); Value x_71454 = add(X_71438, Value(((std::cos(num(A3_71453)) * R3_71441) * num(rr2_71450)))); double y_71455 = (({ double t165221 = (num(get(T4_71429, NM(33), SITE(108198))) - H5_71439); (t165221 - ((std::sin(num(A3_71453)) * R3_71441) * num(rr2_71450))); }) + fall2_71447);
(void)({ const Value t165222 = c2_71430; ({ const Value t165223[] = {add(X_71438, Value((((std::cos(num(A3_71453)) * R3_71441) * num(rr2_71450)) * (will_71446 ? 0.5 : 0.8)))), Value((({ double t165224 = (num(get(T4_71429, NM(33), SITE(108199))) - H5_71439); (t165224 - (((std::sin(num(A3_71453)) * R3_71441) * num(rr2_71450)) * (will_71446 ? 0.5 : 0.8))); }) + (fall2_71447 * 0.8)))}; invoke(t165222, NM(139), SITE(108200), t165223, uint32_t(2)); }); });
(void)({ const Value t165225 = c2_71430; ({ const Value t165226[] = {x_71454, Value(y_71455)}; invoke(t165225, NM(138), SITE(108201), t165226, uint32_t(2)); }); });
}
} }
(void)({ const Value t165229 = ({ const Value t165227 = K_71427; ({ const Value t165228[] = {qq_71451, Value(a2_71442)}; invoke(t165227, NM(188), SITE(108202), t165228, uint32_t(2)); }); }); set(c2_71430, NM(131), t165229, SITE(108203)); t165229; });
(void)({ const double t165230 = 1.3; set(c2_71430, NM(135), Value(t165230), SITE(108204)); t165230; });
(void)({ const Value t165231 = c2_71430; invoke(t165231, NM(136), SITE(108205), nullptr, uint32_t(0)); });
}
}
if (({ Value t165232 = get(get(K_71427, NM(91), SITE(108206)), NM(348), SITE(108207)); !equal(t165232, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t165235 = ({ const Value t165233 = K_71427; ({ const Value t165234[] = {col_71443, Value((0.1 * a2_71442))}; invoke(t165233, NM(188), SITE(108208), t165234, uint32_t(2)); }); }); set(c2_71430, NM(49), t165235, SITE(108209)); t165235; });
(void)({ const Value t165236 = c2_71430; ({ const Value t165237[] = {Value((num(X_71438) - 12.0)), ({ const Value t165238 = K_71427; ({ const Value t165239[] = {Value(0.0), get(q2_71428, NM(74), SITE(108210))}; invoke(t165238, NM(261), SITE(108211), t165239, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t165236, NM(235), SITE(108212), t165237, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t165240 = c2_71430; invoke(t165240, NM(61), SITE(108213), nullptr, uint32_t(0)); });
return undefined;
}
// function 94115
Value w11817(const Call& c) { (void)c;     Value q2_71908 = c[0]; 
return Value(!equal(element(q2_71908, 0.0), TX(7942)));
}
// put5 95092
Value f11866(Value n3_72069, Box* text2_72029, Value left_72067, Value own8_72066, Value out7_72026) { 
return Value(function(w11867, "", 3, {Value(reinterpret_cast<uint64_t>(text2_72029), 0), left_72067, own8_72066, n3_72069, out7_72026}, 2));
}
// roofed 95472
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value w_72165 = c[0]; Value s2_72166 = c[1]; 
return ({ const Value t166724 = ({ const Value t166723[] = {w_72165, s2_72166}; call(G.near8_2890, undefined, t166723, uint32_t(2)); }); ({ const Value t166725[] = {Value(function(w11893, "", 1, {s2_72166}, 2))}; invoke(t166724, NM(326), SITE(109114), t166725, uint32_t(1)); }); });
}
// dir 96499
Value w11994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72754 = c[0]; Value s2_72755 = c[1]; 
double k_72756 = Jround((num(s2_72755) / 10.0));
if (!equal(get(self, NM(2895), SITE(109737)), Value(k_72756))) {
{
(void)({ const double t167613 = k_72756; set(self, NM(2895), Value(t167613), SITE(109738)); t167613; });
Value a2_72757 = get(({ const Value t167614 = get(sc_72754, NM(93), SITE(109739)); ({ const Value t167615[] = {Value((k_72756 * 10.0)), Value(object())}; invoke(t167614, NM(6), SITE(109740), t167615, uint32_t(2)); }); }), NM(100), SITE(109741));
(void)({ const Value t167616 = listed({Value(std::cos(num(a2_72757))), Value(std::sin(num(a2_72757)))}); set(self, NM(2555), t167616, SITE(109742)); t167616; });
}
}
return get(self, NM(2555), SITE(109743));
}
// function 96885
Value w12093(const Call& c) { (void)c;     Value f3_73201 = c[0]; 
return get(f3_73201, NM(1630), SITE(110184));
}
// function 97197
Value w12197(const Call& c) { (void)c;   const Value h4_73665 = c.fn->held_()[0];  Value s2_73673 = c[0]; 
return Value((less(s2_73673, add(get(h4_73665, NM(100), SITE(110524)), Value(8.0)), 1) && less(s2_73673, Value((num(get(h4_73665, NM(169), SITE(110525))) - 8.0)), 0)));
}
// repaint 97443
Value w12235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169238 = self; ({ const Value t169239[] = {({ const Value t169240 = get(self, NM(1599), SITE(110861)); invoke(t169240, NM(178), SITE(110862), nullptr, uint32_t(0)); })}; invoke(t169238, NM(421), SITE(110863), t169239, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1599), SITE(110864)), SITE(110865)))) {
(void)({ const Value t169241 = get(get(self, NM(1122), SITE(110866)), NM(278), SITE(110867)); ({ const Value t169242[] = {get(self, NM(93), SITE(110868))}; invoke(t169241, NM(2878), SITE(110869), t169242, uint32_t(1)); }); });
}
return undefined;
}
// function 97513
Value w12241(const Call& c) { (void)c;     Value a2_73926 = c[0]; Value b_73927 = c[1]; 
return Value(({ const double t169327 = ({ Value t169325 = get(b_73927, NM(176), SITE(110931)); (num(t169325) - num(get(a2_73926, NM(176), SITE(110932)))); }); truthy(t169327) ? t169327 : ({ Value t169326 = get(b_73927, NM(736), SITE(110933)); (num(t169326) - num(get(a2_73926, NM(736), SITE(110934)))); }); }));
}
// lum 97704
Value w12277(const Call& c) { (void)c;     Value c2_74129 = c[0]; 
return Value((truthy(c2_74129) ? ({ double t169560 = ({ double t169559 = (num(element(c2_74129, 0.0)) * 0.3); (t169559 + (num(element(c2_74129, 1.0)) * 0.59)); }); (t169560 + (num(element(c2_74129, 2.0)) * 0.11)); }) : 128.0));
}
// function 100410
Value w12447(const Call& c) { (void)c;     Value a2_74779 = c[0]; Value b_74780 = c[1]; 
return Value(({ Value t170991 = element(b_74780, 0.0); (num(t170991) - num(element(a2_74779, 0.0))); }));
}
// herd 101445
Value w12594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75697 = c[0]; 
bool first3_75698 = !truthy(get(self, NM(2971), SITE(114249))); Value F6_75699 = ({ const Value t172904 = self; Value t172903 = get(t172904, NM(2971), SITE(114250)); if (!truthy(t172903)) { t172903 = construct(global(NM(369), SITE(114252)), nullptr, uint32_t(0)); set(t172904, NM(2971), t172903, SITE(114251)); } t172903; });
for (Walk t172905(({ const Value t172906 = F6_75699; invoke(t172906, NM(1114), SITE(114253), nullptr, uint32_t(0)); })); t172905.next();) { Value e_75700 = t172905.now();
(void)({ const double t172907 = 0.0; set(e_75700, NM(171), Value(t172907), SITE(114254)); t172907; });
}
(void)({ const Value t172908 = get(q2_75697, NM(1261), SITE(114255)); set(self, NM(1261), t172908, SITE(114256)); t172908; });
(void)({ const Value t172909 = get(q2_75697, NM(2674), SITE(114257)); ({ const Value t172910[] = {Value(function(w12595, "", 2, {F6_75699, q2_75697, Value(first3_75698), self}, 2))}; invoke(t172909, NM(12), SITE(114258), t172910, uint32_t(1)); }); });
(void)({ const Value t172911 = null; set(q2_75697, NM(2674), t172911, SITE(114259)); t172911; });
return undefined;
}
// livery 103262
Value w12699(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76093 = c[0]; Value s2_76094 = c[1]; Value t173879 = c[2]; if (t173879.undef()) t173879 = get(get(P14_76093, NM(80), SITE(114790)), NM(533), SITE(114791)); Value k_76095 = t173879; 
return ({ const Value t173880[] = {P14_76093, ({ const Value t173881[] = {s2_76094}; call(G.shell2_3167, undefined, t173881, uint32_t(1)); }), Value(function(w12700, "", 0, {k_76095, P14_76093}, 2))}; call(G.inside7_3169, undefined, t173880, uint32_t(3)); });
}
// back 103660
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76183 = c[0]; 
(void)({ const Value t174248[] = {P14_76183, TX(8075)}; call(G.line5_3185, undefined, t174248, uint32_t(2)); });
(void)({ const Value t174249 = P14_76183; ({ const Value t174250[] = {({ const Value t174251[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t174251, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t174249, NM(154), SITE(114900), t174250, uint32_t(3)); }); });
(void)({ const Value t174252[] = {P14_76183, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8076), Value(true), Value(1.4)}; call(G.lam_5878, undefined, t174252, uint32_t(5)); });
(void)({ const Value t174253 = P14_76183; ({ const Value t174254[] = {({ const Value t174255[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3162, undefined, t174255, uint32_t(5)); }), TX(2304)}; invoke(t174253, NM(154), SITE(114901), t174254, uint32_t(2)); }); });
(void)({ const Value t174256 = P14_76183; ({ const Value t174257[] = {TX(1405), ({ const Value t174258[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3162, undefined, t174258, uint32_t(5)); })}; invoke(t174256, NM(217), SITE(114902), t174257, uint32_t(2)); }); });
(void)({ const Value t174259 = P14_76183; ({ const Value t174260[] = {TX(8077), Value(0.8), TX(2299), Value(0.5)}; invoke(t174259, NM(1709), SITE(114903), t174260, uint32_t(4)); }); });
return undefined;
}
// back 105538
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76496 = c[0]; 
Value d_76497 = ({ const Value t176266[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3162, undefined, t176266, uint32_t(5)); });
(void)({ const Value t176267 = P14_76496; ({ const Value t176268[] = {d_76497, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t176267, NM(154), SITE(115465), t176268, uint32_t(2)); }); });
{ double y_76498 = 90.0;
for (; (y_76498 < 218.0); (void)(y_76498 = (y_76498 + 11.0))) {
{
(void)({ const Value t176270 = P14_76496; ({ const Value t176271[] = {glue({TX(8185), Value(y_76498), TX(8186), Value(y_76498)}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176270, NM(156), SITE(115466), t176271, uint32_t(4)); }); });
(void)({ const Value t176272 = P14_76496; ({ const Value t176273[] = {glue({TX(8185), Value((y_76498 - 1.4)), TX(8186), Value((y_76498 - 1.4))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t176272, NM(156), SITE(115467), t176273, uint32_t(4)); }); });
}
} }
(void)({ const Value t176274 = P14_76496; ({ const Value t176275[] = {d_76497, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.5), TX(1408), Value(0.0)})})}; invoke(t176274, NM(192), SITE(115468), t176275, uint32_t(4)); }); });
(void)({ const Value t176276 = P14_76496; ({ const Value t176277[] = {d_76497, Value(1.4), TX(2304), Value(0.8)}; invoke(t176276, NM(156), SITE(115469), t176277, uint32_t(4)); }); });
(void)({ const Value t176278 = P14_76496; ({ const Value t176279[] = {({ const Value t176280[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3162, undefined, t176280, uint32_t(5)); }), TX(2304)}; invoke(t176278, NM(154), SITE(115470), t176279, uint32_t(2)); }); });
(void)f4073(P14_76496, 74.0, made(SHAPE(1875), {Value(94.0), Value(66.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t176281[] = {P14_76496, Value(34.0), Value(45.0), TX(2318), Value(92.0), Value(88.0)}; call(G.bump2_5881, undefined, t176281, uint32_t(6)); });
(void)({ const Value t176282[] = {P14_76496, Value(88.0), Value(278.0)}; call(G.tops_3241, undefined, t176282, uint32_t(3)); });
(void)({ const Value t176283 = P14_76496; ({ const Value t176284[] = {TX(1405), ({ const Value t176285[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3162, undefined, t176285, uint32_t(5)); })}; invoke(t176283, NM(217), SITE(115471), t176284, uint32_t(2)); }); });
return undefined;
}
// first 105820
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76553 = c[0]; 
(void)({ const Value t176518[] = {P14_76553, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3253, undefined, t176518, uint32_t(4)); });
return undefined;
}
// lid 106191
Value w12925(const Call& c) { (void)c;     Value P14_76629 = c[0]; 
(void)({ const Value t176977 = P14_76629; ({ const Value t176978[] = {TX(8223), TX(2349), Value(0.92)}; invoke(t176977, NM(154), SITE(115689), t176978, uint32_t(3)); }); });
(void)({ const Value t176979 = P14_76629; ({ const Value t176980[] = {TX(8224), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t176979, NM(154), SITE(115690), t176980, uint32_t(3)); }); });
return undefined;
}
// strip2 106854
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76770 = c[0]; Value kind3_76771 = c[1]; Value d_76772 = c[2]; 
(void)({ const Value t177946 = P14_76770; ({ const Value t177947[] = {d_76772, TX(1408)}; invoke(t177946, NM(169), SITE(116026), t177947, uint32_t(2)); }); });
(void)({ const Value t177948 = P14_76770; ({ const Value t177949[] = {d_76772, Value(1.8), TX(1408), Value(1.0)}; invoke(t177948, NM(1709), SITE(116027), t177949, uint32_t(4)); }); });
(void)({ const Value t177950 = P14_76770; ({ const Value t177951[] = {kind3_76771, d_76772}; invoke(t177950, NM(217), SITE(116028), t177951, uint32_t(2)); }); });
if (truthy(({ const Value t177952[] = {P14_76770}; call(G.dim4_3171, undefined, t177952, uint32_t(1)); }))) {
{
Value n3_76773 = ({ const Value t177957 = ({ const Value t177955 = ({ const Value t177953 = d_76772; ({ const Value t177954[] = {regex(TX(6193), "g")}; invoke(t177953, NM(1014), SITE(116029), t177954, uint32_t(1)); }); }); ({ const Value t177956[] = {global(NM(1012), SITE(116030))}; invoke(t177955, NM(41), SITE(116031), t177956, uint32_t(1)); }); }); ({ const Value t177958[] = {Value(function(w12964, "", 2, {}, 2))}; invoke(t177957, NM(4), SITE(116032), t177958, uint32_t(1)); }); }); double a2_76774 = num(({ const Value t177959 = global(NM(39), SITE(116033)); ({ Arr* t177960 = array(1); spread(t177960, n3_76773); const Value t177960r = invoke(t177959, NM(251), SITE(116034), t177960->a, uint32_t(t177960->n)); keep(t177960); t177960r; }); })); double b_76775 = num(({ const Value t177961 = global(NM(39), SITE(116035)); ({ Arr* t177962 = array(1); spread(t177962, n3_76773); const Value t177962r = invoke(t177961, NM(252), SITE(116036), t177962->a, uint32_t(t177962->n)); keep(t177962); t177962r; }); }));
(void)({ const Value t177963 = P14_76770; ({ const Value t177964[] = {d_76772, Value(a2_76774), Value(b_76775), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177963, NM(1710), SITE(116037), t177964, uint32_t(4)); }); });
}
}
return undefined;
}
// moonface 107175
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76811 = c[0]; Value w_76812 = c[1]; Value v_76813 = c[2]; Value y_76814 = c[3]; Value foot7_76815 = c[4]; 
(void)f4056(P14_76811, v_76813, TX(35), made(SHAPE(1885), {Value((num(element(v_76813, 1.0)) * 0.5)), ({ const Value t178225[] = {element(v_76813, 0.0), element(v_76813, 2.0), Value(0.48)}; call(G.I_3160, undefined, t178225, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t178226 = P14_76811; ({ const Value t178227[] = {({ const Value t178228[] = {Value((num(element(v_76813, 1.0)) * 0.2)), Value((num(element(v_76813, 2.0)) - 14.0)), Value(((num(element(v_76813, 1.0)) * 0.2) + 22.0)), Value((num(element(v_76813, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3162, undefined, t178228, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t178226, NM(169), SITE(116113), t178227, uint32_t(3)); }); });
Value d_76816 = ({ const Value t178229[] = {y_76814, Value((num(w_76812) - 14.0)), add(y_76814, Value(15.0)), Value((num(w_76812) - 11.0)), Value(6.0)}; call(G.pan_3164, undefined, t178229, uint32_t(5)); });
(void)({ const Value t178230 = P14_76811; ({ const Value t178231[] = {d_76816, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178230, NM(154), SITE(116114), t178231, uint32_t(2)); }); });
(void)({ const Value t178232 = P14_76811; ({ const Value t178233[] = {d_76816, Value(0.6), TX(1408), Value(0.8)}; invoke(t178232, NM(156), SITE(116115), t178233, uint32_t(4)); }); });
(void)({ const Value t178234[] = {P14_76811, TX(166), ({ const Value t178235[] = {Value((num(w_76812) - 52.0)), add(y_76814, Value(3.4)), Value((num(w_76812) - 18.0)), add(y_76814, Value(11.6)), Value(3.0)}; call(G.bx_3162, undefined, t178235, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178234, uint32_t(3)); });
(void)({ const Value t178236[] = {P14_76811, TX(1711), ({ const Value t178237[] = {Value((num(w_76812) - 66.0)), add(y_76814, Value(3.4)), Value((num(w_76812) - 57.0)), add(y_76814, Value(11.6)), Value(2.0)}; call(G.bx_3162, undefined, t178237, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178236, uint32_t(3)); });
(void)({ const Value t178238[] = {P14_76811, foot7_76815, add(foot7_76815, Value(24.0)), TX(2318), Value((num(w_76812) - 2.0)), Value((num(w_76812) - 8.0))}; call(G.bump2_5881, undefined, t178238, uint32_t(6)); });
return undefined;
}
// bonnet 108882
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77217 = c[0]; 
Value d_77218 = ({ const Value t181234[] = {TX(8888)}; call(G.s_3291, undefined, t181234, uint32_t(1)); });
(void)({ const Value t181235 = P14_77217; ({ const Value t181236[] = {d_77218}; invoke(t181235, NM(154), SITE(117112), t181236, uint32_t(1)); }); });
(void)({ const Value t181237 = P14_77217; ({ const Value t181238[] = {d_77218, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t181237, NM(192), SITE(117113), t181238, uint32_t(4)); }); });
(void)({ const Value t181239 = P14_77217; ({ const Value t181240[] = {({ const Value t181241[] = {TX(8889)}; call(G.s_3291, undefined, t181241, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t181239, NM(156), SITE(117114), t181240, uint32_t(4)); }); });
return undefined;
}
// rear 111712
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77945 = c[0]; 
(void)({ const Value t187042 = P14_77945; ({ const Value t187043[] = {TX(9936), Value(0.9), TX(1407), Value(1.0)}; invoke(t187042, NM(1709), SITE(119077), t187043, uint32_t(4)); }); });
(void)({ const Value t187044 = P14_77945; ({ const Value t187045[] = {({ const Value t187046[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3320, undefined, t187046, uint32_t(4)); }), TX(2317)}; invoke(t187044, NM(169), SITE(119078), t187045, uint32_t(2)); }); });
(void)({ const Value t187047 = P14_77945; ({ const Value t187048[] = {({ const Value t187049[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3320, undefined, t187049, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t187047, NM(1710), SITE(119079), t187048, uint32_t(4)); }); });
(void)({ const Value t187050[] = {P14_77945, ({ const Value t187051[] = {TX(9937)}; call(G.run4_3319, undefined, t187051, uint32_t(1)); }), Value(2.5), TX(1407)}; call(G.tube6_3343, undefined, t187050, uint32_t(4)); });
(void)({ const Value t187052[] = {P14_77945, TX(9938), Value(3.8), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187052, uint32_t(5)); });
(void)({ const Value t187053 = P14_77945; ({ const Value t187054[] = {({ const Value t187055[] = {TX(9939)}; call(G.half2_3316, undefined, t187055, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187053, NM(154), SITE(119080), t187054, uint32_t(2)); }); });
(void)({ const Value t187056 = P14_77945; ({ const Value t187057[] = {({ const Value t187058[] = {TX(9940)}; call(G.shut_3318, undefined, t187058, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187056, NM(1710), SITE(119081), t187057, uint32_t(4)); }); });
(void)({ const Value t187059 = P14_77945; ({ const Value t187060[] = {({ const Value t187061[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box5_3321, undefined, t187061, uint32_t(5)); }), TX(1408)}; invoke(t187059, NM(169), SITE(119082), t187060, uint32_t(2)); }); });
(void)({ const Value t187062 = P14_77945; ({ const Value t187063[] = {TX(9941), Value(0.4), TX(1407), Value(0.6)}; invoke(t187062, NM(1709), SITE(119083), t187063, uint32_t(4)); }); });
(void)({ const Value t187064[] = {P14_77945, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187064, uint32_t(3)); });
(void)({ const Value t187065[] = {P14_77945, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187065, uint32_t(2)); });
(void)({ const Value t187066[] = {P14_77945, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t187066, uint32_t(2)); });
(void)({ const Value t187067[] = {P14_77945, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187067, uint32_t(3)); });
(void)({ const Value t187068[] = {P14_77945, ({ const Value t187069[] = {TX(9942)}; call(G.half2_3316, undefined, t187069, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3336, undefined, t187068, uint32_t(4)); });
(void)({ const Value t187070[] = {P14_77945, Value(143.0)}; call(G.hat2_3338, undefined, t187070, uint32_t(2)); });
(void)({ const Value t187071 = P14_77945; ({ const Value t187072[] = {({ const Value t187073[] = {TX(9943)}; call(G.half2_3316, undefined, t187073, uint32_t(1)); }), TX(9944)}; invoke(t187071, NM(154), SITE(119084), t187072, uint32_t(2)); }); });
(void)({ const Value t187074 = P14_77945; ({ const Value t187075[] = {({ const Value t187076[] = {TX(9943)}; call(G.half2_3316, undefined, t187076, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t187074, NM(192), SITE(119085), t187075, uint32_t(4)); }); });
(void)({ const Value t187077 = P14_77945; ({ const Value t187078[] = {({ const Value t187079[] = {TX(9945)}; call(G.shut_3318, undefined, t187079, uint32_t(1)); }), TX(1408)}; invoke(t187077, NM(169), SITE(119086), t187078, uint32_t(2)); }); });
(void)({ const Value t187080 = P14_77945; ({ const Value t187081[] = {({ const Value t187082[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3320, undefined, t187082, uint32_t(3)); }), TX(1407)}; invoke(t187080, NM(169), SITE(119087), t187081, uint32_t(2)); }); });
for (Walk t187083(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t187083.next();) { const Value t187084 = listOf(t187083.now()); Value x_77947 = element(t187084, 0.0); Value y_77948 = element(t187084, 1.0);
{
(void)({ const Value t187085 = P14_77945; ({ const Value t187086[] = {({ const Value t187087[] = {x_77947, y_77948, Value(5.0)}; call(G.ov2_3320, undefined, t187087, uint32_t(3)); }), TX(1407)}; invoke(t187085, NM(154), SITE(119088), t187086, uint32_t(2)); }); });
(void)({ const Value t187088 = P14_77945; ({ const Value t187089[] = {({ const Value t187090[] = {x_77947, y_77948, Value(5.0)}; call(G.ov2_3320, undefined, t187090, uint32_t(3)); }), Value((num(y_77948) - 5.0)), add(y_77948, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t187088, NM(192), SITE(119089), t187089, uint32_t(4)); }); });
(void)({ const Value t187091 = P14_77945; ({ const Value t187092[] = {({ const Value t187093[] = {x_77947, y_77948, Value(5.0)}; call(G.ov2_3320, undefined, t187093, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187091, NM(156), SITE(119090), t187092, uint32_t(4)); }); });
(void)({ const Value t187094 = P14_77945; ({ const Value t187095[] = {({ const Value t187096[] = {x_77947, Value((num(y_77948) - 0.3)), Value(3.6)}; call(G.ov2_3320, undefined, t187096, uint32_t(3)); }), TX(1408)}; invoke(t187094, NM(154), SITE(119091), t187095, uint32_t(2)); }); });
(void)({ const Value t187097 = P14_77945; ({ const Value t187098[] = {({ const Value t187099[] = {x_77947, Value((num(y_77948) - 0.3)), Value(3.6)}; call(G.ov2_3320, undefined, t187099, uint32_t(3)); }), Value(0.4), TX(2317), Value(0.8)}; invoke(t187097, NM(156), SITE(119092), t187098, uint32_t(4)); }); });
}
}
(void)({ const Value t187100[] = {P14_77945, Value(32.2), Value(15.4)}; call(G.tread_3342, undefined, t187100, uint32_t(3)); });
(void)({ const Value t187101 = P14_77945; ({ const Value t187102[] = {TX(9946), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t187101, NM(1709), SITE(119093), t187102, uint32_t(4)); }); });
Value g_77946 = ({ const Value t187103[] = {TX(9947)}; call(G.half2_3316, undefined, t187103, uint32_t(1)); });
(void)({ const Value t187104 = P14_77945; ({ const Value t187105[] = {g_77946}; invoke(t187104, NM(154), SITE(119094), t187105, uint32_t(1)); }); });
(void)({ const Value t187106 = P14_77945; ({ const Value t187107[] = {g_77946, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.4), TX(1621), Value(0.15)}), listed({Value(0.8), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187106, NM(192), SITE(119095), t187107, uint32_t(4)); }); });
(void)({ const Value t187108 = P14_77945; ({ const Value t187109[] = {g_77946, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.4), TX(1339), Value(0.35)}), listed({Value(0.55), TX(1621), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t187108, NM(1708), SITE(119096), t187109, uint32_t(4)); }); });
(void)({ const Value t187110 = P14_77945; ({ const Value t187111[] = {g_77946, Value(0.45), TX(2299), Value(0.8)}; invoke(t187110, NM(156), SITE(119097), t187111, uint32_t(4)); }); });
(void)({ const Value t187112 = P14_77945; ({ const Value t187113[] = {({ const Value t187114[] = {TX(9948)}; call(G.half2_3316, undefined, t187114, uint32_t(1)); }), TX(1407)}; invoke(t187112, NM(154), SITE(119098), t187113, uint32_t(2)); }); });
(void)({ const Value t187115 = P14_77945; ({ const Value t187116[] = {({ const Value t187117[] = {TX(9949)}; call(G.arch_3317, undefined, t187117, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.5)}; invoke(t187115, NM(156), SITE(119099), t187116, uint32_t(4)); }); });
(void)({ const Value t187118 = P14_77945; ({ const Value t187119[] = {({ const Value t187120[] = {TX(9950)}; call(G.shut_3318, undefined, t187120, uint32_t(1)); }), TX(1407)}; invoke(t187118, NM(169), SITE(119100), t187119, uint32_t(2)); }); });
(void)({ const Value t187121 = P14_77945; ({ const Value t187122[] = {TX(9951), Value(0.3), TX(1408), Value(0.6)}; invoke(t187121, NM(1709), SITE(119101), t187122, uint32_t(4)); }); });
(void)({ const Value t187123 = P14_77945; ({ const Value t187124[] = {({ const Value t187125[] = {TX(9952)}; call(G.half2_3316, undefined, t187125, uint32_t(1)); }), TX(9944)}; invoke(t187123, NM(154), SITE(119102), t187124, uint32_t(2)); }); });
(void)({ const Value t187126 = P14_77945; ({ const Value t187127[] = {({ const Value t187128[] = {TX(9952)}; call(G.half2_3316, undefined, t187128, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187126, NM(192), SITE(119103), t187127, uint32_t(4)); }); });
(void)({ const Value t187129 = P14_77945; ({ const Value t187130[] = {({ const Value t187131[] = {TX(9952)}; call(G.half2_3316, undefined, t187131, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187129, NM(156), SITE(119104), t187130, uint32_t(4)); }); });
(void)({ const Value t187132[] = {P14_77945, ({ const Value t187133[] = {TX(9953)}; call(G.run4_3319, undefined, t187133, uint32_t(1)); }), Value(1.2), TX(1407)}; call(G.tube6_3343, undefined, t187132, uint32_t(4)); });
(void)({ const Value t187134 = P14_77945; ({ const Value t187135[] = {({ const Value t187136[] = {TX(9954)}; call(G.run4_3319, undefined, t187136, uint32_t(1)); }), Value(1.6), TX(1407), Value(1.0)}; invoke(t187134, NM(1709), SITE(119105), t187135, uint32_t(4)); }); });
(void)({ const Value t187137 = P14_77945; ({ const Value t187138[] = {({ const Value t187139[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3320, undefined, t187139, uint32_t(3)); }), TX(1407)}; invoke(t187137, NM(169), SITE(119106), t187138, uint32_t(2)); }); });
(void)({ const Value t187140 = P14_77945; ({ const Value t187141[] = {({ const Value t187142[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3320, undefined, t187142, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187140, NM(1710), SITE(119107), t187141, uint32_t(4)); }); });
(void)({ const Value t187143 = P14_77945; ({ const Value t187144[] = {TX(1711), ({ const Value t187145[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3320, undefined, t187145, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t187143, NM(217), SITE(119108), t187144, uint32_t(3)); }); });
(void)({ const Value t187146 = P14_77945; ({ const Value t187147[] = {({ const Value t187148[] = {TX(9955)}; call(G.half2_3316, undefined, t187148, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187146, NM(192), SITE(119109), t187147, uint32_t(4)); }); });
(void)({ const Value t187149 = P14_77945; ({ const Value t187150[] = {TX(23), ({ const Value t187151[] = {TX(9956)}; call(G.shut_3318, undefined, t187151, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t187149, NM(217), SITE(119110), t187150, uint32_t(3)); }); });
(void)({ const Value t187152 = P14_77945; ({ const Value t187153[] = {TX(9957), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t187152, NM(156), SITE(119111), t187153, uint32_t(4)); }); });
(void)({ const Value t187154 = P14_77945; ({ const Value t187155[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t187154, NM(542), SITE(119112), t187155, uint32_t(4)); }); });
return undefined;
}
// front 113297
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78302 = c[0]; 
Value D9_78303 = ({ const Value t189771[] = {G.F35_3389}; call(G.sym_3368, undefined, t189771, uint32_t(1)); });
(void)({ const Value t189772 = P14_78302; ({ const Value t189773[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t189772, NM(513), SITE(120089), t189773, uint32_t(3)); }); });
(void)({ const Value t189774 = P14_78302; ({ const Value t189775[] = {D9_78303}; invoke(t189774, NM(154), SITE(120090), t189775, uint32_t(1)); }); });
(void)({ const Value t189776[] = {P14_78302, D9_78303, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3372, undefined, t189776, uint32_t(5)); });
(void)({ const Value t189777[] = {P14_78302, D9_78303, Value(21.0), Value(25.0), Value(30.0), TX(1339), Value(0.2)}; call(G.band4_3373, undefined, t189777, uint32_t(7)); });
Value W6_78304 = TX(10486);
(void)({ const Value t189778[] = {P14_78302, W6_78304, TX(10487), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t189778, uint32_t(6)); });
(void)({ const Value t189779 = P14_78302; ({ const Value t189780[] = {({ const Value t189781[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box6_3371, undefined, t189781, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189779, NM(154), SITE(120091), t189780, uint32_t(3)); }); });
(void)({ const Value t189782 = P14_78302; ({ const Value t189783[] = {TX(10488), Value(0.9), TX(1408), Value(1.0)}; invoke(t189782, NM(156), SITE(120092), t189783, uint32_t(4)); }); });
(void)({ const Value t189784 = P14_78302; ({ const Value t189785[] = {TX(10489), Value(0.9), TX(1408), Value(1.0)}; invoke(t189784, NM(156), SITE(120093), t189785, uint32_t(4)); }); });
Value N8_78305 = TX(10490);
(void)({ const Value t189786 = P14_78302; ({ const Value t189787[] = {N8_78305, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.65)}), listed({Value(0.45), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.18)})})}; invoke(t189786, NM(192), SITE(120094), t189787, uint32_t(4)); }); });
(void)({ const Value t189788 = P14_78302; ({ const Value t189789[] = {TX(10491), Value(0.5), TX(2299), Value(0.8)}; invoke(t189788, NM(1709), SITE(120095), t189789, uint32_t(4)); }); });
(void)({ const Value t189790 = P14_78302; ({ const Value t189791[] = {TX(10492), Value(1.5), TX(1400), Value(0.28)}; invoke(t189790, NM(1709), SITE(120096), t189791, uint32_t(4)); }); });
(void)({ const Value t189792 = P14_78302; ({ const Value t189793[] = {({ const Value t189794[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3370, undefined, t189794, uint32_t(4)); }), TX(1408), Value(0.8)}; invoke(t189792, NM(169), SITE(120097), t189793, uint32_t(3)); }); });
Value G14_78306 = TX(10493);
(void)({ const Value t189795 = P14_78302; ({ const Value t189796[] = {G14_78306, TX(2336)}; invoke(t189795, NM(154), SITE(120098), t189796, uint32_t(2)); }); });
(void)({ const Value t189797 = P14_78302; ({ const Value t189798[] = {G14_78306, Value(0.4), TX(2299), Value(0.8)}; invoke(t189797, NM(156), SITE(120099), t189798, uint32_t(4)); }); });
(void)({ const Value t189799 = P14_78302; ({ const Value t189800[] = {TX(10494), TX(1408)}; invoke(t189799, NM(154), SITE(120100), t189800, uint32_t(2)); }); });
for (Walk t189801(listed({Value(67.2), Value(70.8)})); t189801.next();) { Value y_78310 = t189801.now();
(void)({ const Value t189802 = P14_78302; ({ const Value t189803[] = {glue({TX(10495), y_78310, TX(10496), add(y_78310, Value(0.5)), TX(10497), add(y_78310, Value(0.5)), TX(10498), y_78310}), Value(1.1), TX(2318), Value(0.8)}; invoke(t189802, NM(156), SITE(120101), t189803, uint32_t(4)); }); });
}
Value L2_78307 = TX(10499);
(void)({ const Value t189804 = P14_78302; ({ const Value t189805[] = {L2_78307, TX(1408)}; invoke(t189804, NM(169), SITE(120102), t189805, uint32_t(2)); }); });
(void)({ const Value t189806 = P14_78302; ({ const Value t189807[] = {TX(10500), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t189806, NM(169), SITE(120103), t189807, uint32_t(2)); }); });
(void)({ const Value t189808 = P14_78302; ({ const Value t189809[] = {({ const Value t189810[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3370, undefined, t189810, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t189808, NM(169), SITE(120104), t189809, uint32_t(2)); }); });
(void)({ const Value t189811 = P14_78302; ({ const Value t189812[] = {TX(166), ({ const Value t189813[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3370, undefined, t189813, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t189811, NM(217), SITE(120105), t189812, uint32_t(3)); }); });
(void)({ const Value t189814 = P14_78302; ({ const Value t189815[] = {TX(10501), Value(0.35), TX(2318), Value(0.7)}; invoke(t189814, NM(1709), SITE(120106), t189815, uint32_t(4)); }); });
(void)({ const Value t189816 = P14_78302; ({ const Value t189817[] = {TX(1711), TX(10502), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t189816, NM(217), SITE(120107), t189817, uint32_t(3)); }); });
{ double x_78311 = 66.0;
for (; (x_78311 < 79.0); (void)(x_78311 = (x_78311 + 1.7))) {
(void)({ const Value t189819 = P14_78302; ({ const Value t189820[] = {glue({TX(2295), Value(x_78311), TX(10503), Value(x_78311), TX(25), Value((72.6 - (Jpow(Jmax(0.0, (x_78311 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2318), Value(0.55)}; invoke(t189819, NM(1709), SITE(120108), t189820, uint32_t(4)); }); });
} }
(void)({ const Value t189821 = P14_78302; ({ const Value t189822[] = {L2_78307, Value(0.45), TX(2299), Value(0.8)}; invoke(t189821, NM(1709), SITE(120109), t189822, uint32_t(4)); }); });
(void)({ const Value t189823 = P14_78302; ({ const Value t189824[] = {TX(10504), Value(0.4), TX(2299), Value(0.6)}; invoke(t189823, NM(1709), SITE(120110), t189824, uint32_t(4)); }); });
(void)({ const Value t189825 = P14_78302; ({ const Value t189826[] = {TX(10505), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t189825, NM(192), SITE(120111), t189826, uint32_t(4)); }); });
Value K_78308 = TX(10506);
(void)({ const Value t189827 = P14_78302; ({ const Value t189828[] = {K_78308, TX(2304)}; invoke(t189827, NM(169), SITE(120112), t189828, uint32_t(2)); }); });
(void)({ const Value t189829 = P14_78302; ({ const Value t189830[] = {K_78308, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t189829, NM(1710), SITE(120113), t189830, uint32_t(4)); }); });
(void)({ const Value t189831 = P14_78302; ({ const Value t189832[] = {K_78308, Value(0.4), TX(2299), Value(0.7)}; invoke(t189831, NM(1709), SITE(120114), t189832, uint32_t(4)); }); });
Value M6_78309 = TX(10507);
(void)({ const Value t189833 = P14_78302; ({ const Value t189834[] = {M6_78309, TX(1408)}; invoke(t189833, NM(154), SITE(120115), t189834, uint32_t(2)); }); });
for (Walk t189835(listed({Value(31.6), Value(35.0)})); t189835.next();) { Value y_78312 = t189835.now();
(void)({ const Value t189836 = P14_78302; ({ const Value t189837[] = {glue({TX(10508), y_78312, TX(10509), y_78312}), Value(0.7), TX(2318), Value(0.5)}; invoke(t189836, NM(156), SITE(120116), t189837, uint32_t(4)); }); });
}
(void)({ const Value t189838 = P14_78302; ({ const Value t189839[] = {M6_78309, Value(0.45), TX(2299), Value(0.7)}; invoke(t189838, NM(156), SITE(120117), t189839, uint32_t(4)); }); });
(void)({ const Value t189840 = P14_78302; ({ const Value t189841[] = {({ const Value t189842[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t189842, uint32_t(5)); }), TX(1408)}; invoke(t189840, NM(154), SITE(120118), t189841, uint32_t(2)); }); });
(void)({ const Value t189843 = P14_78302; ({ const Value t189844[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t189843, NM(542), SITE(120119), t189844, uint32_t(4)); }); });
return undefined;
}
// draw 116382
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79140 = c[0]; 
(void)({ const Value t195129 = P14_79140; ({ const Value t195130[] = {({ const Value t195131[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t195131, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t195129, NM(156), SITE(122177), t195130, uint32_t(4)); }); });
(void)({ const Value t195132 = P14_79140; ({ const Value t195133[] = {({ const Value t195134[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_3370, undefined, t195134, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t195132, NM(156), SITE(122178), t195133, uint32_t(4)); }); });
(void)({ const Value t195135 = P14_79140; ({ const Value t195136[] = {({ const Value t195137[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_3370, undefined, t195137, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t195135, NM(156), SITE(122179), t195136, uint32_t(4)); }); });
(void)({ const Value t195138 = P14_79140; ({ const Value t195139[] = {({ const Value t195140[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3370, undefined, t195140, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.6)}; invoke(t195138, NM(156), SITE(122180), t195139, uint32_t(4)); }); });
{ double i_79141 = 0.0;
for (; (i_79141 < 48.0); (i_79141 = (i_79141 + 1.0))) {
{
double a2_79142 = (i_79141 * 0.131); double r_79143 = (18.9 + (Jmod(i_79141, 3.0) * 0.4));
(void)({ const Value t195142 = P14_79140; ({ const Value t195143[] = {glue({TX(2295), ({ const Value t195144 = Value((r_79143 * std::cos(a2_79142))); ({ const Value t195145[] = {Value(2.0)}; invoke(t195144, NM(145), SITE(122181), t195145, uint32_t(1)); }); }), TX(25), ({ const Value t195146 = Value((r_79143 * std::sin(a2_79142))); ({ const Value t195147[] = {Value(2.0)}; invoke(t195146, NM(145), SITE(122182), t195147, uint32_t(1)); }); }), TX(2296), ({ const Value t195148 = Value((r_79143 * std::cos((a2_79142 + 0.1)))); ({ const Value t195149[] = {Value(2.0)}; invoke(t195148, NM(145), SITE(122183), t195149, uint32_t(1)); }); }), TX(25), ({ const Value t195150 = Value((r_79143 * std::sin((a2_79142 + 0.1)))); ({ const Value t195151[] = {Value(2.0)}; invoke(t195150, NM(145), SITE(122184), t195151, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t195142, NM(156), SITE(122185), t195143, uint32_t(4)); }); });
}
} }
for (Walk t195152(listed({Value(3.0), Value(177.0), Value(270.0)})); t195152.next();) { Value a2_79144 = t195152.now();
{
double c2_79145 = std::cos(((num(a2_79144) * M_PI) / 180.0)); double s2_79146 = std::sin(((num(a2_79144) * M_PI) / 180.0)); Value S37_79148 = glue({TX(2295), f13413(Value(4.0), 3.4, c2_79145, s2_79146), TX(2296), f13413(Value(12.0), 2.0, c2_79145, s2_79146), TX(2296), f13413(Value(16.4), 1.7, c2_79145, s2_79146), TX(2296), f13413(Value(18.3), 3.0, c2_79145, s2_79146), TX(2296), f13413(Value(18.3), (-3.0), c2_79145, s2_79146), TX(2296), f13413(Value(16.4), (-1.7), c2_79145, s2_79146), TX(2296), f13413(Value(12.0), (-2.0), c2_79145, s2_79146), TX(2296), f13413(Value(4.0), (-3.4), c2_79145, s2_79146), TX(2297)});
(void)({ const Value t195153 = P14_79140; ({ const Value t195154[] = {S37_79148, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t195153, NM(154), SITE(122186), t195154, uint32_t(2)); }); });
(void)({ const Value t195155 = P14_79140; ({ const Value t195156[] = {S37_79148, Value(0.3), TX(2299), Value(0.6)}; invoke(t195155, NM(156), SITE(122187), t195156, uint32_t(4)); }); });
(void)({ const Value t195157 = P14_79140; ({ const Value t195158[] = {glue({TX(2295), f13413(Value(6.0), 2.7, c2_79145, s2_79146), TX(2296), f13413(Value(12.0), 1.65, c2_79145, s2_79146), TX(2296), f13413(Value(16.4), 1.35, c2_79145, s2_79146)}), Value(0.3), TX(1551), Value(0.8)}; invoke(t195157, NM(156), SITE(122188), t195158, uint32_t(4)); }); });
for (Walk t195159(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t195159.next();) { const Value t195160 = listOf(t195159.now()); Value r_79151 = element(t195160, 0.0); Value q2_79152 = element(t195160, 1.0);
{
const Value t195165 = listOf(({ const Value t195163 = ({ const Value t195161 = f13413(r_79151, 0.0, c2_79145, s2_79146); ({ const Value t195162[] = {TX(25)}; invoke(t195161, NM(45), SITE(122189), t195162, uint32_t(1)); }); }); ({ const Value t195164[] = {global(NM(1012), SITE(122190))}; invoke(t195163, NM(41), SITE(122191), t195164, uint32_t(1)); }); })); Value x_79153 = element(t195165, 0.0); Value y_79154 = element(t195165, 1.0);
(void)({ const Value t195166 = P14_79140; ({ const Value t195167[] = {({ const Value t195168[] = {x_79153, y_79154, q2_79152}; call(G.ell_3370, undefined, t195168, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t195166, NM(154), SITE(122192), t195167, uint32_t(2)); }); });
(void)({ const Value t195169 = P14_79140; ({ const Value t195170[] = {({ const Value t195171[] = {x_79153, y_79154, q2_79152}; call(G.ell_3370, undefined, t195171, uint32_t(3)); }), Value(0.2), TX(2299), Value(0.8)}; invoke(t195169, NM(156), SITE(122193), t195170, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t195172 = P14_79140; ({ const Value t195173[] = {({ const Value t195174[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195174, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t195172, NM(154), SITE(122194), t195173, uint32_t(2)); }); });
(void)({ const Value t195175 = P14_79140; ({ const Value t195176[] = {({ const Value t195177[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195177, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t195175, NM(192), SITE(122195), t195176, uint32_t(4)); }); });
(void)({ const Value t195178 = P14_79140; ({ const Value t195179[] = {({ const Value t195180[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_3370, undefined, t195180, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.9)}; invoke(t195178, NM(156), SITE(122196), t195179, uint32_t(4)); }); });
(void)({ const Value t195181 = P14_79140; ({ const Value t195182[] = {({ const Value t195183[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_3370, undefined, t195183, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t195181, NM(154), SITE(122197), t195182, uint32_t(2)); }); });
(void)({ const Value t195184 = P14_79140; ({ const Value t195185[] = {({ const Value t195186[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_3370, undefined, t195186, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t195184, NM(154), SITE(122198), t195185, uint32_t(2)); }); });
{ double i_79155 = (-2.0);
for (; (i_79155 < 2.0); (i_79155 = (i_79155 + 1.0))) {
{ double k_79156 = (-2.0);
for (; (k_79156 < 2.0); (k_79156 = (k_79156 + 1.0))) {
if (truthy(Jmod(({ double t195189 = i_79155; (t195189 + k_79156); }), 2.0))) {
(void)({ const Value t195190 = P14_79140; ({ const Value t195191[] = {glue({TX(2295), Value(i_79155), TX(25), Value(k_79156), TX(11565)}), TX(1551), Value(0.9)}; invoke(t195190, NM(154), SITE(122199), t195191, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t195192 = P14_79140; ({ const Value t195193[] = {({ const Value t195194[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_3370, undefined, t195194, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t195192, NM(156), SITE(122200), t195193, uint32_t(4)); }); });
return undefined;
}
// rear 118074
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79537 = c[0]; 
(void)({ const Value t198249 = P14_79537; ({ const Value t198250[] = {({ const Value t198251[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box5_3321, undefined, t198251, uint32_t(4)); }), TX(1408)}; invoke(t198249, NM(154), SITE(123325), t198250, uint32_t(2)); }); });
(void)({ const Value t198252 = P14_79537; ({ const Value t198253[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t198252, NM(513), SITE(123326), t198253, uint32_t(3)); }); });
(void)({ const Value t198254[] = {P14_79537, ({ const Value t198255[] = {G.E51r_3464}; call(G.half2_3316, undefined, t198255, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3323, undefined, t198254, uint32_t(6)); });
Value T4_79538 = ({ const Value t198256[] = {TX(12175)}; call(G.half2_3316, undefined, t198256, uint32_t(1)); });
(void)({ const Value t198257 = P14_79537; ({ const Value t198258[] = {T4_79538, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t198257, NM(154), SITE(123327), t198258, uint32_t(2)); }); });
(void)({ const Value t198259 = P14_79537; ({ const Value t198260[] = {T4_79538, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t198259, NM(192), SITE(123328), t198260, uint32_t(4)); }); });
(void)({ const Value t198261 = P14_79537; ({ const Value t198262[] = {({ const Value t198263[] = {TX(12176)}; call(G.half2_3316, undefined, t198263, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t198261, NM(154), SITE(123329), t198262, uint32_t(3)); }); });
(void)({ const Value t198264 = P14_79537; ({ const Value t198265[] = {T4_79538, Value(0.7), TX(1408), Value(0.75)}; invoke(t198264, NM(156), SITE(123330), t198265, uint32_t(4)); }); });
for (Walk t198266(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t198266.next();) { const Value t198267 = listOf(t198266.now()); Value y_79540 = element(t198267, 0.0); Value a2_79541 = element(t198267, 1.0); Value b_79542 = element(t198267, 2.0);
{
Value d_79543 = ({ const Value t198268[] = {glue({b_79542, TX(25), Value((num(y_79540) - 1.1)), TX(8391), a2_79541, TX(25), Value((num(y_79540) - 1.1)), TX(8391), Value((num(a2_79541) - 1.4)), TX(25), add(y_79540, Value(1.0)), TX(8391), b_79542, TX(25), add(y_79540, Value(1.0)), TX(1380)})}; call(G.shut_3318, undefined, t198268, uint32_t(1)); });
(void)({ const Value t198269 = P14_79537; ({ const Value t198270[] = {d_79543, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198269, NM(169), SITE(123331), t198270, uint32_t(2)); }); });
(void)({ const Value t198271 = P14_79537; ({ const Value t198272[] = {d_79543, Value(0.3), TX(1551), Value(0.4)}; invoke(t198271, NM(1709), SITE(123332), t198272, uint32_t(4)); }); });
}
}
(void)({ const Value t198273 = P14_79537; ({ const Value t198274[] = {({ const Value t198275[] = {TX(12177)}; call(G.half2_3316, undefined, t198275, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198273, NM(192), SITE(123333), t198274, uint32_t(4)); }); });
for (Walk t198276(listed({Value(85.2), Value(86.1)})); t198276.next();) { Value y_79544 = t198276.now();
(void)({ const Value t198277 = P14_79537; ({ const Value t198278[] = {glue({TX(12089), y_79544, TX(12178)}), Value(0.45), TX(1408), Value(0.75)}; invoke(t198277, NM(1709), SITE(123334), t198278, uint32_t(4)); }); });
}
Value M6_79539 = ({ const Value t198279[] = {TX(12179)}; call(G.half2_3316, undefined, t198279, uint32_t(1)); });
(void)({ const Value t198280 = P14_79537; ({ const Value t198281[] = {M6_79539, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t198280, NM(154), SITE(123335), t198281, uint32_t(2)); }); });
(void)({ const Value t198282 = P14_79537; ({ const Value t198283[] = {({ const Value t198284[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box5_3321, undefined, t198284, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t198282, NM(154), SITE(123336), t198283, uint32_t(3)); }); });
(void)({ const Value t198285 = P14_79537; ({ const Value t198286[] = {({ const Value t198287[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box5_3321, undefined, t198287, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t198285, NM(154), SITE(123337), t198286, uint32_t(3)); }); });
(void)({ const Value t198288 = P14_79537; ({ const Value t198289[] = {({ const Value t198290[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box5_3321, undefined, t198290, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t198288, NM(154), SITE(123338), t198289, uint32_t(3)); }); });
{ double y_79545 = 54.0; double q2_79546 = 0.0;
for (; (y_79545 < 78.0); (void)(y_79545 = (y_79545 + 1.5)), (q2_79546 = (q2_79546 + 1.0))) {
{ double x_79547 = (1.0 + (Jmod(q2_79546, 2.0) * 1.1));
for (; (x_79547 < 86.0); (void)(x_79547 = (x_79547 + 2.2))) {
(void)({ const Value t198293 = P14_79537; ({ const Value t198294[] = {({ const Value t198295[] = {Value(x_79547), Value(y_79545), Value(0.55), Value(0.4)}; call(G.ov2_3320, undefined, t198295, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t198293, NM(169), SITE(123339), t198294, uint32_t(3)); }); });
} }
} }
(void)({ const Value t198296 = P14_79537; ({ const Value t198297[] = {M6_79539, Value(0.7), TX(2299), Value(0.8)}; invoke(t198296, NM(156), SITE(123340), t198297, uint32_t(4)); }); });
for (Walk t198298(listed({Value(58.8), Value(77.2)})); t198298.next();) { Value x_79548 = t198298.now();
{
(void)({ const Value t198299 = P14_79537; ({ const Value t198300[] = {({ const Value t198301[] = {x_79548, Value(65.6), Value(9.3)}; call(G.ov2_3320, undefined, t198301, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t198299, NM(169), SITE(123341), t198300, uint32_t(2)); }); });
(void)({ const Value t198302 = P14_79537; ({ const Value t198303[] = {({ const Value t198304[] = {x_79548, Value(65.6), Value(9.0)}; call(G.ov2_3320, undefined, t198304, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t198302, NM(1709), SITE(123342), t198303, uint32_t(4)); }); });
}
}
(void)({ const Value t198305 = P14_79537; ({ const Value t198306[] = {TX(1711), ({ const Value t198307[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198307, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t198305, NM(217), SITE(123343), t198306, uint32_t(3)); }); });
(void)({ const Value t198308 = P14_79537; ({ const Value t198309[] = {({ const Value t198310[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3320, undefined, t198310, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.25)}; invoke(t198308, NM(1709), SITE(123344), t198309, uint32_t(4)); }); });
(void)({ const Value t198311 = P14_79537; ({ const Value t198312[] = {TX(2329), ({ const Value t198313[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3320, undefined, t198313, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t198311, NM(217), SITE(123345), t198312, uint32_t(3)); }); });
(void)({ const Value t198314 = P14_79537; ({ const Value t198315[] = {TX(23), ({ const Value t198316[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198316, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t198314, NM(217), SITE(123346), t198315, uint32_t(3)); }); });
(void)({ const Value t198317 = P14_79537; ({ const Value t198318[] = {({ const Value t198319[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3320, undefined, t198319, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.25)}; invoke(t198317, NM(1709), SITE(123347), t198318, uint32_t(4)); }); });
(void)({ const Value t198320 = P14_79537; ({ const Value t198321[] = {({ const Value t198322[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3320, undefined, t198322, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t198320, NM(169), SITE(123348), t198321, uint32_t(3)); }); });
for (Walk t198323(listed({Value(58.8), Value(77.2)})); t198323.next();) { Value x_79549 = t198323.now();
(void)({ const Value t198324 = P14_79537; ({ const Value t198325[] = {({ const Value t198326[] = {x_79549, Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198326, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198324, NM(1710), SITE(123349), t198325, uint32_t(4)); }); });
}
(void)({ const Value t198327 = P14_79537; ({ const Value t198328[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t198327, NM(542), SITE(123350), t198328, uint32_t(4)); }); });
(void)({ const Value t198329 = P14_79537; ({ const Value t198330[] = {({ const Value t198331[] = {TX(12180)}; call(G.half2_3316, undefined, t198331, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198329, NM(192), SITE(123351), t198330, uint32_t(4)); }); });
(void)({ const Value t198332 = P14_79537; ({ const Value t198333[] = {({ const Value t198334[] = {TX(12181)}; call(G.half2_3316, undefined, t198334, uint32_t(1)); }), TX(1408)}; invoke(t198332, NM(154), SITE(123352), t198333, uint32_t(2)); }); });
(void)({ const Value t198335 = P14_79537; ({ const Value t198336[] = {({ const Value t198337[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box5_3321, undefined, t198337, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t198335, NM(169), SITE(123353), t198336, uint32_t(3)); }); });
(void)({ const Value t198338 = P14_79537; ({ const Value t198339[] = {({ const Value t198340[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3320, undefined, t198340, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t198338, NM(169), SITE(123354), t198339, uint32_t(2)); }); });
(void)({ const Value t198341 = P14_79537; ({ const Value t198342[] = {({ const Value t198343[] = {TX(12182)}; call(G.half2_3316, undefined, t198343, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198341, NM(192), SITE(123355), t198342, uint32_t(4)); }); });
(void)({ const Value t198344 = P14_79537; ({ const Value t198345[] = {({ const Value t198346[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box5_3321, undefined, t198346, uint32_t(5)); }), TX(1408)}; invoke(t198344, NM(169), SITE(123356), t198345, uint32_t(2)); }); });
(void)({ const Value t198347 = P14_79537; ({ const Value t198348[] = {({ const Value t198349[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3321, undefined, t198349, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t198347, NM(169), SITE(123357), t198348, uint32_t(2)); }); });
(void)({ const Value t198350 = P14_79537; ({ const Value t198351[] = {({ const Value t198352[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3321, undefined, t198352, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t198350, NM(1710), SITE(123358), t198351, uint32_t(4)); }); });
(void)({ const Value t198353 = P14_79537; ({ const Value t198354[] = {({ const Value t198355[] = {TX(12183)}; call(G.half2_3316, undefined, t198355, uint32_t(1)); }), TX(1408)}; invoke(t198353, NM(154), SITE(123359), t198354, uint32_t(2)); }); });
(void)({ const Value t198356 = P14_79537; ({ const Value t198357[] = {({ const Value t198358[] = {TX(12184)}; call(G.shut_3318, undefined, t198358, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t198356, NM(1710), SITE(123360), t198357, uint32_t(4)); }); });
(void)({ const Value t198359 = P14_79537; ({ const Value t198360[] = {({ const Value t198361[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3321, undefined, t198361, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t198359, NM(154), SITE(123361), t198360, uint32_t(2)); }); });
(void)({ const Value t198362 = P14_79537; ({ const Value t198363[] = {({ const Value t198364[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3321, undefined, t198364, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198362, NM(156), SITE(123362), t198363, uint32_t(4)); }); });
(void)({ const Value t198365 = P14_79537; ({ const Value t198366[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t198365, NM(709), SITE(123363), t198366, uint32_t(4)); }); });
(void)({ const Value t198367 = P14_79537; ({ const Value t198368[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t198367, NM(709), SITE(123364), t198368, uint32_t(5)); }); });
return undefined;
}
// bonnet 118174
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79562 = c[0]; 
Value d_79563 = ({ const Value t198470[] = {TX(12208)}; call(G.shut_3318, undefined, t198470, uint32_t(1)); });
(void)({ const Value t198471 = P14_79562; ({ const Value t198472[] = {d_79563}; invoke(t198471, NM(154), SITE(123399), t198472, uint32_t(1)); }); });
(void)({ const Value t198473 = P14_79562; ({ const Value t198474[] = {d_79563, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198473, NM(192), SITE(123400), t198474, uint32_t(4)); }); });
(void)({ const Value t198475 = P14_79562; ({ const Value t198476[] = {({ const Value t198477[] = {TX(12209)}; call(G.run4_3319, undefined, t198477, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198475, NM(156), SITE(123401), t198476, uint32_t(4)); }); });
(void)({ const Value t198478 = P14_79562; ({ const Value t198479[] = {({ const Value t198480[] = {TX(12210)}; call(G.run4_3319, undefined, t198480, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198478, NM(156), SITE(123402), t198479, uint32_t(4)); }); });
for (Walk t198481(listed({Value(6.0), Value(42.0)})); t198481.next();) { Value x_79564 = t198481.now();
{
(void)({ const Value t198482 = P14_79562; ({ const Value t198483[] = {({ const Value t198484[] = {glue({Value((num(x_79564) - 4.0)), TX(12211), add(x_79564, Value(4.0)), TX(12211), add(x_79564, Value(1.0)), TX(12212), x_79564, TX(12213), Value((num(x_79564) - 1.0)), TX(12214)})}; call(G.shut_3318, undefined, t198484, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t198482, NM(154), SITE(123403), t198483, uint32_t(3)); }); });
}
}
return undefined;
}
// tell 120033
Value w13603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_80316 = c[0]; 
Value T4_80317 = ({ const Value t201651 = self; Value t201650 = get(t201651, NM(2288), SITE(124486)); if (!truthy(t201650)) { t201650 = construct(global(NM(369), SITE(124488)), nullptr, uint32_t(0)); set(t201651, NM(2288), t201650, SITE(124487)); } t201650; }); Value seen2_80318 = construct(global(NM(428), SITE(124489)), nullptr, uint32_t(0));
for (Walk t201652(listed({TX(659), TX(4245), TX(1708)})); t201652.next();) { Value map_80321 = t201652.now();
for (Walk t201653(element(sc_80316, map_80321)); t201653.next();) { const Value t201654 = listOf(t201653.now()); Value k_80322 = element(t201654, 0.0); Value q2_80323 = element(t201654, 1.0);
{
Value key7_80324 = add(map_80321, k_80322);
(void)({ const Value t201655 = seen2_80318; ({ const Value t201656[] = {key7_80324}; invoke(t201655, NM(432), SITE(124490), t201656, uint32_t(1)); }); });
Box* e_80325 = box(({ const Value t201657 = T4_80317; ({ const Value t201658[] = {key7_80324}; invoke(t201657, NM(147), SITE(124491), t201658, uint32_t(1)); }); }));
if ((!truthy(e_80325->v) || !equal(get(e_80325->v, NM(524), SITE(124492)), q2_80323))) {
{
(void)({ const Value t201659 = T4_80317; ({ const Value t201660[] = {key7_80324, (e_80325->v = made(SHAPE(1911), {q2_80323, map_80321, k_80322, construct(global(NM(369), SITE(124493)), nullptr, uint32_t(0))}))}; invoke(t201659, NM(150), SITE(124494), t201660, uint32_t(2)); }); });
(void)({ const Value t201661 = self; ({ const Value t201662[] = {TX(12597), get(self, NM(2331), SITE(124495)), map_80321, k_80322, made(SHAPE(1912), {get(q2_80323, NM(81), SITE(124496)), get(q2_80323, NM(11), SITE(124497)), get(q2_80323, NM(0), SITE(124498)), get(q2_80323, NM(33), SITE(124499)), get(q2_80323, NM(74), SITE(124500)), f13604(get(q2_80323, NM(62), SITE(124501))), f13604(get(q2_80323, NM(385), SITE(124502))), f13604(get(q2_80323, NM(2255), SITE(124503))), f13604(get(q2_80323, NM(859), SITE(124504))), f13604(get(q2_80323, NM(2934), SITE(124505))), lengthOf(({ const Value t201663 = get(q2_80323, NM(413), SITE(124506)); ({ const Value t201664[] = {Value(function(w13605, "", 1, {self}, 2))}; invoke(t201663, NM(4), SITE(124507), t201664, uint32_t(1)); }); }), SITE(124508)), ({ const Value t201665 = get(q2_80323, NM(218), SITE(124509)); truthy(t201665) ? t201665 : Value(array()); }), ({ const Value t201666 = get(q2_80323, NM(848), SITE(124510)); truthy(t201666) ? t201666 : Value(array()); }), ({ const Value t201668 = ({ const Value t201667 = get(q2_80323, NM(2945), SITE(124511)); truthy(t201667) ? t201667 : Value(array()); }); ({ const Value t201669[] = {Value(function(w13606, "", 1, {}, 2))}; invoke(t201668, NM(41), SITE(124512), t201669, uint32_t(1)); }); })})}; invoke(t201661, NM(935), SITE(124513), t201662, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t201670 = get(q2_80323, NM(802), SITE(124514)); !truthy(t201670) ? t201670 : Value(!truthy(get(e_80325->v, NM(802), SITE(124515)))); }))) {
{
(void)({ const bool t201671 = true; set(e_80325->v, NM(802), Value(t201671), SITE(124516)); t201671; });
(void)({ const Value t201672 = self; ({ const Value t201673[] = {TX(4585), get(self, NM(2331), SITE(124517)), k_80322, f13604(get(q2_80323, NM(802), SITE(124518))), f13604(get(get(sc_80316, NM(802), SITE(124519)), NM(1283), SITE(124520)))}; invoke(t201672, NM(935), SITE(124521), t201673, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t201674 = get(q2_80323, NM(1670), SITE(124522)); !truthy(t201674) ? t201674 : Value(!truthy(get(e_80325->v, NM(1670), SITE(124523)))); }))) {
{
(void)({ const bool t201675 = true; set(e_80325->v, NM(1670), Value(t201675), SITE(124524)); t201675; });
(void)({ const Value t201676 = self; ({ const Value t201677[] = {TX(2282), get(self, NM(2331), SITE(124525)), k_80322, f13604(get(q2_80323, NM(1670), SITE(124526))), f13604(get(sc_80316, NM(2933), SITE(124527)))}; invoke(t201676, NM(935), SITE(124528), t201677, uint32_t(5)); }); });
}
}
(void)({ const Value t201678 = get(q2_80323, NM(413), SITE(124529)); ({ const Value t201679[] = {Value(function(w13607, "", 2, {Value(reinterpret_cast<uint64_t>(e_80325), 0), map_80321, k_80322, self}, 2))}; invoke(t201678, NM(12), SITE(124530), t201679, uint32_t(1)); }); });
}
}
}
for (Walk t201680(get(sc_80316, NM(429), SITE(124531))); t201680.next();) { const Value t201681 = listOf(t201680.now()); Value k_80331 = element(t201681, 0.0); Value q2_80332 = element(t201681, 1.0);
{
Value key7_80333 = add(TX(6440), k_80331); Value c2_80334 = get(q2_80332, NM(1653), SITE(124532));
if (!truthy(c2_80334)) {
continue;
}
(void)({ const Value t201682 = seen2_80318; ({ const Value t201683[] = {key7_80333}; invoke(t201682, NM(432), SITE(124533), t201683, uint32_t(1)); }); });
if (!equal(({ Value t201685; t201685 = ({ const Value t201688 = ({ const Value t201686 = T4_80317; ({ const Value t201687[] = {key7_80333}; invoke(t201686, NM(147), SITE(124534), t201687, uint32_t(1)); }); }); if (t201688.none()) goto L201684; get(t201688, NM(99), SITE(124535)); }); L201684: t201685; }), c2_80334)) {
{
(void)({ const Value t201689 = T4_80317; ({ const Value t201690[] = {key7_80333, made(SHAPE(1913), {c2_80334, TX(6440), k_80331})}; invoke(t201689, NM(150), SITE(124536), t201690, uint32_t(2)); }); });
(void)({ const Value t201691 = self; ({ const Value t201692[] = {TX(12598), get(self, NM(2331), SITE(124537)), k_80331, made(SHAPE(1914), {get(q2_80332, NM(76), SITE(124538)), get(q2_80332, NM(74), SITE(124539)), get(q2_80332, NM(176), SITE(124540)), get(q2_80332, NM(605), SITE(124541)), get(c2_80334, NM(297), SITE(124542)), get(c2_80334, NM(597), SITE(124543)), get(c2_80334, NM(598), SITE(124544)), get(c2_80334, NM(599), SITE(124545)), get(get(c2_80334, NM(93), SITE(124546)), NM(1), SITE(124547)), get(c2_80334, NM(180), SITE(124548)), get(q2_80332, NM(946), SITE(124549)), f13604(get(q2_80332, NM(417), SITE(124550))), f13604(get(q2_80332, NM(191), SITE(124551)))})}; invoke(t201691, NM(935), SITE(124552), t201692, uint32_t(4)); }); });
}
}
}
}
for (Walk t201693(T4_80317); t201693.next();) { const Value t201694 = listOf(t201693.now()); Value key7_80335 = element(t201694, 0.0); Value e_80336 = element(t201694, 1.0);
if (!truthy(({ const Value t201695 = seen2_80318; ({ const Value t201696[] = {key7_80335}; invoke(t201695, NM(10), SITE(124553), t201696, uint32_t(1)); }); }))) {
{
(void)({ const Value t201697 = T4_80317; ({ const Value t201698[] = {key7_80335}; invoke(t201697, NM(471), SITE(124554), t201698, uint32_t(1)); }); });
(void)({ const Value t201699 = self; ({ const Value t201700[] = {TX(12599), get(self, NM(2331), SITE(124555)), get(e_80336, NM(41), SITE(124556)), get(e_80336, NM(107), SITE(124557))}; invoke(t201699, NM(935), SITE(124558), t201700, uint32_t(4)); }); });
}
}
}
(void)({ const Value t201701 = get(self, NM(278), SITE(124559)); invoke(t201701, NM(514), SITE(124560), nullptr, uint32_t(0)); });
return undefined;
}
// function 122275
Value w13812(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value time_81511 = c.fn->held_()[2];   
return ({ const Value t205299 = get(self, NM(3056), SITE(127740)); ({ const Value t205300[] = {self, K_81537, s2_81506, time_81511}; invoke(t205299, NM(271), SITE(127741), t205300, uint32_t(4)); }); });
}
// tone 122457
Value w13830(const Call& c) { (void)c;     Value q2_81642 = c[0]; 
return q2_81642;
}
// trip 123347
Value w13935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_82153 = ({ Value t206392 = get(self, NM(1204), SITE(128739)); (num(t206392) * num(get(G.U_107, NM(107), SITE(128740)))); });
return ((w_82153 < 1000.0) ? ({ const Value t206393 = Value(w_82153); ({ const Value t206394[] = {Value(1.0)}; invoke(t206393, NM(145), SITE(128741), t206394, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_82153)))));
}
// sail 123918
Value w14013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82615 = c[0]; Value b_82616 = c[1]; Value t207381 = c[2]; if (t207381.undef()) t207381 = TX(2304); Value col_82617 = t207381; 
const Value t207383 = listOf(({ const Value t207382 = get(get(self, NM(524), SITE(129549)), NM(263), SITE(129550)); truthy(t207382) ? t207382 : listed({Value(9.0)}); })); Value wf_82618 = element(t207383, 0.0); double u_82619 = (num(add(element(get(get(self, NM(524), SITE(129551)), NM(161), SITE(129552)), 0.0), wf_82618)) - 0.5); Value fr_82620 = (truthy(get(get(self, NM(524), SITE(129555)), NM(230), SITE(129556))) ? element(get(get(self, NM(524), SITE(129553)), NM(230), SITE(129554)), 0.0) : Value(0.0)); double t_82621 = (num(b_82616) / ({ Value t207384 = element(get(get(self, NM(524), SITE(129557)), NM(38), SITE(129558)), 1.0); (num(t207384) - num(element(get(get(self, NM(524), SITE(129559)), NM(161), SITE(129560)), 1.0))); })); Value e_82622 = (truthy(get(self, NM(2414), SITE(129562))) ? ({ const Value t207385 = self; ({ const Value t207386[] = {Value(t_82621)}; invoke(t207385, NM(2414), SITE(129561), t207386, uint32_t(1)); }); }) : listed({Value(u_82619), Value(0.0)})); Value q2_82623 = listed({listed({add(Value(u_82619), fr_82620), Value((num(({ const Value t207387 = self; ({ const Value t207388[] = {add(Value(u_82619), fr_82620)}; invoke(t207387, NM(38), SITE(129563), t207388, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_82619), fr_82620), a2_82615), Value((num(({ const Value t207389 = self; ({ const Value t207390[] = {add(add(Value(u_82619), fr_82620), a2_82615)}; invoke(t207389, NM(38), SITE(129564), t207390, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_82622, 0.0), fr_82620), Value(0.4)), element(e_82622, 1.0), Value(true)})}); Value d_82624 = ({ const Value t207391 = self; ({ const Value t207392[] = {q2_82623}; invoke(t207391, NM(571), SITE(129565), t207392, uint32_t(1)); }); });
(void)({ const Value t207393 = get(self, NM(601), SITE(129566)); ({ const Value t207394[] = {d_82624, col_82617}; invoke(t207393, NM(154), SITE(129567), t207394, uint32_t(2)); }); });
(void)({ const Value t207395 = get(self, NM(601), SITE(129568)); ({ const Value t207396[] = {d_82624, Value((num(get(self, NM(81), SITE(129569))) * u_82619)), Value(({ Value t207397 = get(self, NM(81), SITE(129570)); (num(t207397) * num(add(Value(u_82619), a2_82615))); })), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t207395, NM(1708), SITE(129571), t207396, uint32_t(4)); }); });
(void)({ const Value t207398 = get(self, NM(601), SITE(129572)); ({ const Value t207399[] = {d_82624, Value(0.35), TX(1408), Value(0.8)}; invoke(t207398, NM(156), SITE(129573), t207399, uint32_t(4)); }); });
return undefined;
}
// before 124136
Value w14028(const Call& c) { (void)c;     Value D9_82693 = c[0]; Value P14_82694 = c[1]; Value far6_82695 = c[2]; 
if (truthy(far6_82695)) {
return undefined;
}
for (Walk t207686(listed({Value(8.4), Value((-11.4))})); t207686.next();) { Value v_82696 = t207686.now();
{
(void)({ const Value t207687 = P14_82694; ({ const Value t207688[] = {({ const Value t207689 = D9_82693; ({ const Value t207690[] = {listed({listed({Value(58.0), Value((num(v_82696) - 1.0))}), listed({Value(78.0), v_82696})}), Value(false)}; invoke(t207689, NM(571), SITE(129720), t207690, uint32_t(2)); }); }), Value(1.6), TX(1408), Value(0.8)}; invoke(t207687, NM(156), SITE(129721), t207688, uint32_t(4)); }); });
(void)({ const Value t207691 = P14_82694; ({ const Value t207692[] = {({ const Value t207693 = D9_82693; ({ const Value t207694[] = {listed({listed({Value(58.0), Value((num(v_82696) - 1.0))}), listed({Value(78.0), v_82696})}), Value(false)}; invoke(t207693, NM(571), SITE(129722), t207694, uint32_t(2)); }); }), Value(1.0), TX(1407), Value(1.0)}; invoke(t207691, NM(156), SITE(129723), t207692, uint32_t(4)); }); });
}
}
return undefined;
}
// speaker3 124732
Value w14071(const Call& c) { (void)c;     Value D9_82823 = c[0]; Value b_82824 = c[1]; Value h4_82825 = c[2]; Value r_82826 = c[3]; Value t208458 = c[4]; if (t208458.undef()) t208458 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82827 = t208458; 
(void)({ const Value t208459 = D9_82823; ({ const Value t208460[] = {({ const Value t208461 = D9_82823; ({ const Value t208462[] = {b_82824, h4_82825, r_82826}; invoke(t208461, NM(40), SITE(130085), t208462, uint32_t(3)); }); }), col_82827}; invoke(t208459, NM(154), SITE(130086), t208460, uint32_t(2)); }); });
(void)({ const Value t208463 = D9_82823; ({ const Value t208464[] = {({ const Value t208465 = D9_82823; ({ const Value t208466[] = {b_82824, h4_82825, r_82826}; invoke(t208465, NM(40), SITE(130087), t208466, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t208463, NM(306), SITE(130088), t208464, uint32_t(4)); }); });
(void)({ const Value t208467 = D9_82823; ({ const Value t208468[] = {({ const Value t208469 = D9_82823; ({ const Value t208470[] = {b_82824, h4_82825, Value((num(r_82826) * 0.72))}; invoke(t208469, NM(40), SITE(130089), t208470, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208467, NM(306), SITE(130090), t208468, uint32_t(4)); }); });
return undefined;
}
// SIZE 126024
Value w14184(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_3705;
}
// function 127159
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83635 = c[0]; 
(void)({ const Value t211032 = p3_83635; ({ const Value t211033[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(3941), Value(0.03)}; invoke(t211032, NM(156), SITE(131677), t211033, uint32_t(3)); }); });
(void)({ const Value t211034 = p3_83635; ({ const Value t211035[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(2486), G.INK6_3773, Value(0.008)}; invoke(t211034, NM(571), SITE(131678), t211035, uint32_t(4)); }); });
(void)({ const Value t211036 = p3_83635; ({ const Value t211037[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(13194), Value(0.0)}; invoke(t211036, NM(571), SITE(131679), t211037, uint32_t(3)); }); });
return undefined;
}
// sack2 127222
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value p_83650 = c[0]; Value t211051 = c[1]; if (t211051.undef()) t211051 = Value(0.55); Value h4_83651 = t211051; 
(void)({ const Value t211052 = p_83650; ({ const Value t211053[] = {glue({TX(2295), Value(((-num(h4_83651)) * 0.36)), TX(13201), Value(((-num(h4_83651)) * 0.46)), TX(183), Value((num(h4_83651) * 0.5)), TX(183), Value(((-num(h4_83651)) * 0.22)), TX(183), Value((num(h4_83651) * 0.82)), TX(1751), Value(((-num(h4_83651)) * 0.28)), TX(183), h4_83651, TX(1748), Value((num(h4_83651) * 0.28)), TX(1751), Value((num(h4_83651) * 0.22)), TX(183), Value((num(h4_83651) * 0.82)), TX(1501), Value((num(h4_83651) * 0.46)), TX(183), Value((num(h4_83651) * 0.5)), TX(183), Value((num(h4_83651) * 0.36)), TX(6184)}), TX(13202), G.INK6_3773, Value(0.01)}; invoke(t211052, NM(755), SITE(131683), t211053, uint32_t(4)); }); });
{ double n3_83652 = 0.0;
for (; (n3_83652 < 5.0); (n3_83652 = (n3_83652 + 1.0))) {
(void)({ const Value t211055 = p_83650; ({ const Value t211056[] = {listed({listed({Value(((-num(h4_83651)) * 0.34)), Value((num(h4_83651) * (0.12 + (n3_83652 * 0.15))))}), listed({Value((num(h4_83651) * 0.34)), Value((num(h4_83651) * (0.1 + (n3_83652 * 0.15))))})}), TX(13203), Value(0.007)}; invoke(t211055, NM(156), SITE(131684), t211056, uint32_t(3)); }); });
} }
(void)({ const Value t211057 = p_83650; ({ const Value t211058[] = {TX(13204), Value(0.0), Value((num(h4_83651) * 0.34)), Value((num(h4_83651) * 0.18)), TX(13205)}; invoke(t211057, NM(93), SITE(131685), t211058, uint32_t(5)); }); });
for (Walk t211059(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t211059.next();) { const Value t211060 = listOf(t211059.now()); Value a2_83653 = element(t211060, 0.0); Value b_83654 = element(t211060, 1.0);
(void)({ const Value t211061 = p_83650; ({ const Value t211062[] = {Value((num(a2_83653) * num(h4_83651))), Value((num(b_83654) * num(h4_83651))), Value(function(w14380, "", 1, {h4_83651}, 2))}; invoke(t211061, NM(404), SITE(131686), t211062, uint32_t(3)); }); });
}
return undefined;
}
// constructor 127394
Value w14398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211192 = Value(array()); set(self, NM(156), t211192, SITE(131755)); t211192; });
(void)({ const double t211193 = 0.0; set(self, NM(1735), Value(t211193), SITE(131756)); t211193; });
(void)({ const double t211194 = 0.0; set(self, NM(237), Value(t211194), SITE(131757)); t211194; });
(void)({ const double t211195 = 0.0; set(self, NM(822), Value(t211195), SITE(131758)); t211195; });
(void)({ const double t211196 = 0.0; set(self, NM(94), Value(t211196), SITE(131759)); t211196; });
(void)({ const double t211197 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(86), Value(t211197), SITE(131760)); t211197; });
return self;
}
// constructor 127861
Value w14451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83940 = c[0]; Value x_83941 = c[1]; Value layer_83942 = c[2]; 
(void)({ const Value t211630 = ({ const Value t211629 = element(G.LOOKS3_3849, what_83940); set(self, NM(799), t211629, SITE(131926)); t211629; }); set(self, NM(351), t211630, SITE(131927)); t211630; });
(void)({ const Value t211631 = what_83940; set(self, NM(140), t211631, SITE(131928)); t211631; });
(void)({ const Value t211633 = ({ const Value t211632[] = {Value((G.N7_3842 + 1.0))}; construct(global(NM(485), SITE(131929)), t211632, uint32_t(1)); }); set(self, NM(81), t211633, SITE(131930)); t211633; });
(void)({ const Value t211635 = ({ const Value t211634[] = {Value((G.N7_3842 + 1.0))}; construct(global(NM(485), SITE(131931)), t211634, uint32_t(1)); }); set(self, NM(80), t211635, SITE(131932)); t211635; });
(void)({ const Value t211637 = ({ const Value t211636[] = {Value((G.N7_3842 + 1.0))}; construct(global(NM(485), SITE(131933)), t211636, uint32_t(1)); }); set(self, NM(86), t211637, SITE(131934)); t211637; });
(void)({ const Value t211638 = x_83941; set(self, NM(0), t211638, SITE(131935)); t211638; });
(void)({ const double t211639 = 0.0; set(self, NM(33), Value(t211639), SITE(131936)); t211639; });
(void)({ const double t211640 = 0.0; set(self, NM(613), Value(t211640), SITE(131937)); t211640; });
(void)({ const Value t211641 = layer_83942; set(self, NM(2408), t211641, SITE(131938)); t211641; });
(void)({ const Value t211642 = TX(26); set(self, NM(10), t211642, SITE(131939)); t211642; });
(void)({ const bool t211643 = true; set(self, NM(1015), Value(t211643), SITE(131940)); t211643; });
(void)({ const Value t211644 = Value(array()); set(self, NM(524), t211644, SITE(131941)); t211644; });
(void)({ const double t211645 = (-1.0); set(self, NM(107), Value(t211645), SITE(131942)); t211645; });
(void)({ const double t211647 = ({ const double t211646 = 0.0; set(self, NM(1143), Value(t211646), SITE(131943)); t211646; }); set(self, NM(93), Value(t211647), SITE(131944)); t211647; });
(void)({ const bool t211648 = false; set(self, NM(825), Value(t211648), SITE(131945)); t211648; });
(void)({ const double t211650 = ({ const double t211649 = 0.0; set(self, NM(949), Value(t211649), SITE(131946)); t211649; }); set(self, NM(3170), Value(t211650), SITE(131947)); t211650; });
(void)({ const double t211652 = ({ const double t211651 = 0.0; set(self, NM(1732), Value(t211651), SITE(131948)); t211651; }); set(self, NM(1736), Value(t211652), SITE(131949)); t211652; });
(void)({ const Value t211653 = G.DO_3847; ({ const Value t211654[] = {get(self, NM(81), SITE(131950)), Value(0.0)}; invoke(t211653, NM(600), SITE(131951), t211654, uint32_t(2)); }); });
return self;
}
// engineGoes 128556
Value w14487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84100 = c[0]; 
Value g_84101 = get(self, NM(2927), SITE(132439)); Value x_84102 = ({ Value t212142 = get(self, NM(297), SITE(132440)); add(t212142, get(get(self, NM(99), SITE(132441)), NM(1805), SITE(132442))); }); Value v_84103 = get(self, NM(141), SITE(132443)); double up6_84104 = (equal(get(self, NM(9), SITE(132444)), TX(7982)) ? 1.7 : 0.4); Value big3_84105 = ({ const Value t212143[] = {Value(Jpow((num(({ const Value t212144 = get(get(self, NM(3178), SITE(132445)), NM(495), SITE(132446)); truthy(t212144) ? t212144 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_3810, undefined, t212143, uint32_t(3)); });
(void)({ const Value t212145 = made(SHAPE(2003), {mode_84100, Value(0.0)}); set(self, NM(1884), t212145, SITE(132447)); t212145; });
(void)({ const double t212146 = (equal(mode_84100, Value(1.0)) ? 1.0 : (equal(mode_84100, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2056), Value(t212146), SITE(132448)); t212146; });
if (equal(mode_84100, Value(1.0))) {
{
(void)({ const Value t212147 = self; ({ const Value t212148[] = {get(G.BIT_3059, NM(681), SITE(132449)), x_84102, Value(up6_84104), Value((num(v_84103) * 0.9)), Value(2.5), Value((0.2 * num(big3_84105))), Value(0.05)}; invoke(t212147, NM(2928), SITE(132450), t212148, uint32_t(7)); }); });
(void)({ const Value t212149 = self; ({ const Value t212150[] = {get(G.BIT_3059, NM(3207), SITE(132451)), add(x_84102, Value(0.1)), Value(up6_84104), Value((num(v_84103) * 0.8)), Value(1.4), Value((0.1 * num(big3_84105))), Value((0.08 * num(big3_84105)))}; invoke(t212149, NM(2928), SITE(132452), t212150, uint32_t(7)); }); });
{ double n3_84106 = 0.0;
for (; (n3_84106 < 6.0); (n3_84106 = (n3_84106 + 1.0))) {
(void)({ const Value t212152 = self; ({ const Value t212153[] = {get(G.BIT_3059, NM(2929), SITE(132453)), add(x_84102, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_84104 - 0.1) + (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_84103) * num(({ const Value t212154[] = {Value(0.6), Value(1.0)}; call(G.between3_3053, undefined, t212154, uint32_t(2)); })))), ({ const Value t212155[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3053, undefined, t212155, uint32_t(2)); }), Value((num(({ const Value t212156[] = {Value(0.02), Value(0.07)}; call(G.between3_3053, undefined, t212156, uint32_t(2)); })) * num(big3_84105))), Value(0.03)}; invoke(t212152, NM(2928), SITE(132454), t212153, uint32_t(7)); }); });
} }
(void)({ const double t212157 = 0.8; set(self, NM(3190), Value(t212157), SITE(132455)); t212157; });
}
}
if (equal(mode_84100, Value(2.0))) {
{ double n3_84107 = 0.0;
for (; (n3_84107 < 4.0); (n3_84107 = (n3_84107 + 1.0))) {
(void)({ const Value t212159 = self; ({ const Value t212160[] = {get(G.BIT_3059, NM(2929), SITE(132456)), add(x_84102, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_84104 - 0.1)), Value((num(v_84103) * num(({ const Value t212161[] = {Value(0.7), Value(1.0)}; call(G.between3_3053, undefined, t212161, uint32_t(2)); })))), ({ const Value t212162[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3053, undefined, t212162, uint32_t(2)); }), Value((num(({ const Value t212163[] = {Value(0.03), Value(0.07)}; call(G.between3_3053, undefined, t212163, uint32_t(2)); })) * num(big3_84105))), Value(0.04)}; invoke(t212159, NM(2928), SITE(132457), t212160, uint32_t(7)); }); });
} }
}
{ double n3_84108 = (equal(mode_84100, Value(3.0)) ? 5.0 : (equal(mode_84100, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t212165 = n3_84108; n3_84108 = (t212165 - 1.0); t212165; })); ) {
(void)({ const Value t212166 = self; ({ const Value t212167[] = {Value((equal(mode_84100, Value(3.0)) ? 1.0 : 3.0)), add(x_84102, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_84101, NM(401), SITE(132458))) * 0.5)), add(v_84103, Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t212168[] = {Value(0.5), Value(3.0)}; call(G.between3_3053, undefined, t212168, uint32_t(2)); }), ({ const Value t212169[] = {Value(1.4), Value(2.6)}; call(G.between3_3053, undefined, t212169, uint32_t(2)); }), Value(1.2)}; invoke(t212166, NM(762), SITE(132459), t212167, uint32_t(7)); }); });
} }
(void)({ const Value t212170 = get(self, NM(2268), SITE(132460)); const Value t212172 = get(t212170, NM(3201), SITE(132461)); const Value t212173 = add(t212172, Value(((equal(mode_84100, Value(5.0)) || equal(mode_84100, Value(2.0))) ? (-0.9) : 0.4))); set(t212170, NM(3201), t212173, SITE(132462)); t212173; });
return undefined;
}
// start 130234
Value w14596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84924 = c[0]; 
Value C3_84925 = get(self, NM(99), SITE(134782)); Value L2_84926 = ({ const Value t214901 = ({ const Value t214900 = construct(G.Loose_3070, nullptr, uint32_t(0)); set(self, NM(484), t214900, SITE(134783)); t214900; }); set(self, NM(1115), t214901, SITE(134784)); t214901; });
(void)({ const Value t214902 = self; invoke(t214902, NM(149), SITE(134785), nullptr, uint32_t(0)); });
(void)({ const Value t214904 = ({ const Value t214903 = L2_84926; set(self, NM(484), t214903, SITE(134786)); t214903; }); set(self, NM(1115), t214904, SITE(134787)); t214904; });
(void)({ const Value t214905 = global(NM(2), SITE(134788)); ({ const Value t214906[] = {L2_84926, made(SHAPE(2014), {made(SHAPE(2015), {get(C3_84925, NM(155), SITE(134789)), Value(({ Value t214907 = get(C3_84925, NM(330), SITE(134790)); (num(t214907) - num(get(C3_84925, NM(525), SITE(134791)))); })), Value(0.0), get(C3_84925, NM(97), SITE(134792)), Value(({ double t214908 = (num(get(C3_84925, NM(11), SITE(134793))) / 2.0); (t214908 - num(get(C3_84925, NM(525), SITE(134794)))); })), Value(({ double t214909 = ((-num(get(C3_84925, NM(11), SITE(134795)))) / 2.0); (t214909 - num(get(C3_84925, NM(525), SITE(134796)))); }))}), get(C3_84925, NM(9), SITE(134797)), Value((num(get(C3_84925, NM(11), SITE(134798))) / 2.0)), Value((-0.4))})}; invoke(t214905, NM(400), SITE(134799), t214906, uint32_t(2)); }); });
(void)({ const Value t214910 = get(q2_84924, NM(9), SITE(134800)); set(self, NM(9), t214910, SITE(134801)); t214910; });
(void)({ const double t214911 = 0.0; set(self, NM(93), Value(t214911), SITE(134802)); t214911; });
(void)({ const Value t214913 = ({ Obj* t214912 = object(4); t214912->put(NM(37), Value(1000000000.0)); t214912->put(NM(264), Value(1000000000.0)); t214912->put(NM(371), Value(1000000000.0)); copyInto(t214912, q2_84924); Value{t214912}; }); set(self, NM(524), t214913, SITE(134803)); t214913; });
Value n3_84927 = ({ const Value t214914 = get(q2_84924, NM(72), SITE(134804)); !t214914.none() ? t214914 : Value(1.0); });
(void)({ const Value t214917 = ({ const Value t214915 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t214916[] = {Value(function(w14597, "", 1, {n3_84927}, 2))}; invoke(t214915, NM(41), SITE(134805), t214916, uint32_t(1)); }); }); set(self, NM(72), t214917, SITE(134806)); t214917; });
if ((std::fabs(num(element(get(self, NM(72), SITE(134807)), 0.0))) < 0.25)) {
(void)({ Value t214919 = get(self, NM(72), SITE(134809)); ({ const double t214918 = (less(element(get(self, NM(72), SITE(134808)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t214919, Value(0.0), Value(t214918)); t214918; }); });
}
double v_84928 = (num(get(q2_84924, NM(1739), SITE(134810))) / 3.6);
(void)({ const Value t214921 = ({ const Value t214920[] = {Value((num(get(q2_84924, NM(1739), SITE(134811))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_3888, undefined, t214920, uint32_t(3)); }); set(self, NM(1127), t214921, SITE(134812)); t214921; });
(void)({ const Value t214922 = made(SHAPE(2016), {Value(0.0), Value(0.0), Value(0.0), Value(v_84928), Value(0.0), Value(0.0), Value((equal(get(q2_84924, NM(9), SITE(134813)), TX(13276)) ? 0.55 : 0.0)), Value((equal(get(q2_84924, NM(9), SITE(134814)), TX(13276)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(191), t214922, SITE(134815)); t214922; });
Value m3_84929 = get(self, NM(191), SITE(134816)); double way2_84930 = (less(element(get(self, NM(72), SITE(134817)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_84924, NM(9), SITE(134818)), TX(2523))) {
{
(void)({ const Value t214924 = ({ const Value t214923[] = {get(q2_84924, NM(1739), SITE(134819)), get(C3_84925, NM(9), SITE(134820))}; call(G.blow_3065, undefined, t214923, uint32_t(2)); }); set(self, NM(1051), t214924, SITE(134821)); t214924; });
}
}
if (equal(get(q2_84924, NM(9), SITE(134822)), TX(4580))) {
{
(void)({ const double t214926 = (way2_84930 * num(({ const Value t214925[] = {Value((1.1 + (v_84928 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_3888, undefined, t214925, uint32_t(3)); }))); set(m3_84929, NM(32), Value(t214926), SITE(134823)); t214926; });
(void)({ const double t214927 = ((way2_84930 * v_84928) * 0.05); set(m3_84929, NM(3250), Value(t214927), SITE(134824)); t214927; });
}
}
if (equal(get(q2_84924, NM(9), SITE(134825)), TX(1059))) {
{
double s2_84932 = (({ Value t214928 = get(q2_84924, NM(37), SITE(134826)); less(t214928, get(q2_84924, NM(264), SITE(134827)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t214929 = (s2_84932 * 0.1); set(m3_84929, NM(100), Value(t214929), SITE(134828)); t214929; });
(void)({ const double t214930 = ((s2_84932 * v_84928) * 0.1); set(m3_84929, NM(3250), Value(t214930), SITE(134829)); t214930; });
}
}
if (equal(get(q2_84924, NM(9), SITE(134830)), TX(1091))) {
{ double i_84933 = 0.0;
for (; (i_84933 < 16.0); (i_84933 = (i_84933 + 1.0))) {
(void)({ const Value t214932 = L2_84926; ({ const Value t214933[] = {Value(3.0), ({ Value t214935 = get(C3_84925, NM(1805), SITE(134831)); add(t214935, Value(((num(({ const Value t214934[] = {Value(i_84933)}; call(G.rand_3894, undefined, t214934, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C3_84925, NM(155), SITE(134832))) * 0.5)), Value(((v_84928 + (num(({ const Value t214936[] = {Value((i_84933 + 50.0))}; call(G.rand_3894, undefined, t214936, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t214937[] = {Value((i_84933 + 90.0))}; call(G.rand_3894, undefined, t214937, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t214938[] = {Value((i_84933 + 20.0))}; call(G.rand_3894, undefined, t214938, uint32_t(1)); })), Value(1.2)}; invoke(t214932, NM(762), SITE(134833), t214933, uint32_t(7)); }); });
} }
}
if (equal(get(q2_84924, NM(9), SITE(134834)), TX(1091))) {
{
(void)({ const Value t214939 = L2_84926; ({ const Value t214940[] = {get(G.BIT_3059, NM(681), SITE(134835)), get(C3_84925, NM(1805), SITE(134836)), Value(0.4), Value((v_84928 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t214939, NM(2928), SITE(134837), t214940, uint32_t(7)); }); });
{ double i_84934 = 0.0;
for (; (i_84934 < 6.0); (i_84934 = (i_84934 + 1.0))) {
(void)({ const Value t214942 = L2_84926; ({ const Value t214943[] = {get(G.BIT_3059, NM(2929), SITE(134838)), get(C3_84925, NM(1805), SITE(134839)), Value(0.4), Value((v_84928 * (0.6 + (0.4 * num(({ const Value t214944[] = {Value(i_84934)}; call(G.rand_3894, undefined, t214944, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t214945[] = {Value((i_84934 + 9.0))}; call(G.rand_3894, undefined, t214945, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t214942, NM(2928), SITE(134840), t214943, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_84924, NM(9), SITE(134841)), TX(6238))) {
{ double i_84935 = 0.0;
for (; (i_84935 < 9.0); (i_84935 = (i_84935 + 1.0))) {
(void)({ const Value t214947 = L2_84926; ({ const Value t214948[] = {get(G.BIT_3059, NM(1175), SITE(134842)), get(C3_84925, NM(525), SITE(134843)), Value(0.3), Value((v_84928 * (0.4 + (0.5 * num(({ const Value t214949[] = {Value(i_84935)}; call(G.rand_3894, undefined, t214949, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t214950[] = {Value((i_84935 + 5.0))}; call(G.rand_3894, undefined, t214950, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t214951[] = {Value((i_84935 + 7.0))}; call(G.rand_3894, undefined, t214951, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t214947, NM(2928), SITE(134844), t214948, uint32_t(7)); }); });
} }
}
return undefined;
}
// wide 130965
Value w14648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85374 = c[0]; Value box10_85375 = c[1]; Value q2_85376 = c[2]; 
double more7_85377 = (truthy(get(q2_85376, NM(2158), SITE(135677))) ? 0.5 : 1.0); double base9_85378 = (truthy(get(q2_85376, NM(1862), SITE(135678))) ? 0.33 : 0.29); Value C3_85379 = ({ const bool t215894 = equal(get(q2_85376, NM(1305), SITE(135679)), Value(2.0)); !t215894 ? Value(t215894) : ({ Value t215892; t215892 = ({ const Value t215893 = element(G.ENDS_3497, i_85374); if (t215893.none()) goto L215891; get(t215893, NM(3150), SITE(135680)); }); L215891: t215892; }); });
if (!truthy(C3_85379)) {
return Value((base9_85378 + (more7_85377 * (equal(get(q2_85376, NM(1305), SITE(135685)), Value(0.0)) ? (truthy(get(q2_85376, NM(1862), SITE(135681))) ? 0.11 : 0.07) : (truthy(({ const bool t215896 = equal(get(q2_85376, NM(1305), SITE(135684)), Value(1.0)); !t215896 ? Value(t215896) : ({ const Value t215895[] = {i_85374}; call(G.lensOf_3696, undefined, t215895, uint32_t(1)); }); })) ? (truthy(get(q2_85376, NM(1862), SITE(135682))) ? 0.09 : 0.07) : (truthy(get(q2_85376, NM(1862), SITE(135683))) ? 0.17 : 0.13))))));
}
return ({ const Value t215897[] = {Value(({ double t215901 = (-num(({ const Value t215898 = G.Cab_3680; ({ const Value t215899[] = {i_85374, box10_85375, ({ const Value t215900[] = {box10_85375}; call(G.scaleOf_3905, undefined, t215900, uint32_t(1)); }), q2_85376}; invoke(t215898, NM(3270), SITE(135686), t215899, uint32_t(4)); }); }))); (t215901 / num(get(box10_85375, NM(155), SITE(135687)))); })), Value(base9_85378), Value((truthy(get(q2_85376, NM(1862), SITE(135688))) ? 0.48 : 0.42))}; call(G.clamp20_3903, undefined, t215897, uint32_t(3)); });
}
// function 131410
Value w14681(const Call& c) { (void)c;   const Value ride4_85532 = c.fn->held_()[0];  Value u_85585 = c[0]; Value v2_85586 = c[1]; 
return Value(((truthy(get(ride4_85532, NM(264), SITE(136591))) ? less(u_85585, Value(0.21), 0) : less(v2_85586, Value(0.8), 1)) ? 0.7 : 0.84));
}
// function 131898
Value w14766(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_85787 = num(c.fn->held_()[0]); const Value inp_85785 = c.fn->held_()[1]; const Value t_85758 = c.fn->held_()[2]; const Value k_85786 = c.fn->held_()[3];   
if ((g_85787 >= 0.0)) {
(void)({ Value t217299 = get(t_85758, NM(2168), SITE(137169)); ({ const double t217298 = num(get(inp_85785, NM(470), SITE(137168))); put(t217299, Value(g_85787), Value(t217298)); t217298; }); });
} else {
(void)({ const double t217300 = num(get(inp_85785, NM(470), SITE(137170))); put(t_85758, k_85786, Value(t217300)); t217300; });
}
(void)({ const Value t217301 = self; invoke(t217301, NM(54), SITE(137171), nullptr, uint32_t(0)); });
return undefined;
}
// worry 132575
Value w14816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85926 = get(self, NM(907), SITE(137799));
if (truthy(({ const Value t217928 = ({ const Value t217927 = ({ const bool t217925 = (looseEqual(get(n3_85926, NM(3362), SITE(137800)), null) || !truthy(get(n3_85926, NM(1211), SITE(137801)))); t217925 ? Value(t217925) : get(n3_85926, NM(1915), SITE(137802)); }); truthy(t217927) ? t217927 : Value(({ Value t217926 = get(self, NM(93), SITE(137803)); less(t217926, get(n3_85926, NM(3362), SITE(137804)), 0); })); }); truthy(t217928) ? t217928 : Value(less(get(n3_85926, NM(3363), SITE(137805)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t217929 = n3_85926; const Value t217931 = get(t217929, NM(3363), SITE(137806)); const double t217932 = (num(t217931) + 1.0); set(t217929, NM(3363), Value(t217932), SITE(137807)); t217932; });
(void)({ const Value t217935 = ({ Value t217934 = add(get(self, NM(93), SITE(137808)), Value(5.0)); add(t217934, Value((5.0 * num(({ const Value t217933 = self; invoke(t217933, NM(1274), SITE(137809), nullptr, uint32_t(0)); }))))); }); set(n3_85926, NM(3362), t217935, SITE(137810)); t217935; });
if (({ Value t217937 = ({ const Value t217936 = self; invoke(t217936, NM(1274), SITE(137811), nullptr, uint32_t(0)); }); less(t217937, Value((0.35 + (0.5 * num(get(self, NM(3328), SITE(137812)))))), 0); })) {
(void)({ const Value t217938 = self; ({ const Value t217939[] = {Value(3.0), listed({TX(13464), TX(13465), TX(13460)}), made(SHAPE(2062), {Value(0.25)})}; invoke(t217938, NM(857), SITE(137813), t217939, uint32_t(3)); }); });
}
return undefined;
}
// function 132830
Value w14839(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_86003 = c.fn->held_()[0];  Value e_86015 = c[0]; 
return Value((((({ Value t218379 = get(e_86015, NM(1010), SITE(138209)); less(t218379, Value((0.36 + (0.7 * num(get(self, NM(1010), SITE(138210)))))), 2); }) && less(get(e_86015, NM(148), SITE(138211)), Value(0.0), 1)) && ({ Value t218380 = get(e_86015, NM(148), SITE(138212)); less(t218380, add(S37_86003, Value(1.0)), 2); })) && ({ double t218384 = ({ Value t218383 = get(self, NM(304), SITE(138213)); (num(t218383) - num(({ const Value t218382 = ({ Value t218381 = get(self, NM(2676), SITE(138214)); element(t218381, get(e_86015, NM(1), SITE(138215))); }); !t218382.none() ? t218382 : Value((-99.0)); }))); }); (t218384 > (G.AGAIN_3966 / 2.0)); })));
}
// function 132830
Value w14840(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_86016 = c[0]; Value b_86017 = c[1]; 
return Value(({ Value t218389 = ({ const Value t218386 = ({ Value t218385 = get(self, NM(2676), SITE(138216)); element(t218385, get(a2_86016, NM(1), SITE(138217))); }); !t218386.none() ? t218386 : Value((-99.0)); }); (num(t218389) - num(({ const Value t218388 = ({ Value t218387 = get(self, NM(2676), SITE(138218)); element(t218387, get(b_86017, NM(1), SITE(138219))); }); !t218388.none() ? t218388 : Value((-99.0)); }))); }));
}
// function 132937
Value w14864(const Call& c) { (void)c;   const Value below2_86083 = c.fn->held_()[0];  Value p_86087 = c[0]; 
return ({ const bool t218606 = less(get(p_86087, NM(3359), SITE(138462)), below2_86083, 1); t218606 ? Value(t218606) : get(p_86087, NM(3347), SITE(138463)); });
}
// function 133276
Value w14935(const Call& c) { (void)c;     Value e_86242 = c[0]; 
return Value((({ double t219332 = ({ double t219329 = ({ bool t219327 = (less(get(e_86242, NM(155), SITE(139045)), Value(900.0), 1) && less(get(e_86242, NM(155), SITE(139046)), Value(1950.0), 0)); (double(t219327) * num(({ const Value t219325 = e_86242; ({ const Value t219326[] = {TX(1708)}; invoke(t219325, NM(6), SITE(139047), t219326, uint32_t(1)); }); }))); }); (t219329 * num(({ Value t219328 = get(e_86242, NM(3414), SITE(139048)); add(t219328, get(e_86242, NM(3415), SITE(139049))); }))); }); (t219332 * num(add(Value(0.3), ({ const Value t219330 = e_86242; ({ const Value t219331[] = {Value(250.0), Value(125.0)}; invoke(t219330, NM(368), SITE(139050), t219331, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133325
Value w14980(const Call& c) { Globals& G = *now_; (void)c;     Value e_86287 = c[0]; 
return Value(({ double t219643 = ({ Value t219642 = ({ const Value t219641[] = {e_86287, TX(13508), TX(1760), TX(13512), TX(13509)}; call(G.at9_3975, undefined, t219641, uint32_t(5)); }); (num(t219642) * num(get(e_86287, NM(292), SITE(139198)))); }); (t219643 * (equal(get(e_86287, NM(348), SITE(139199)), TX(13512)) ? 0.6 : 1.0)); }));
}
// function 133555
Value w15144(const Call& c) { (void)c;     Value e_86459 = c[0]; 
return Value((({ Value t220653 = ({ const Value t220649 = e_86459; ({ const Value t220650[] = {TX(137)}; invoke(t220649, NM(6), SITE(139660), t220650, uint32_t(1)); }); }); (num(t220653) * num(({ const Value t220651 = e_86459; ({ const Value t220652[] = {Value((-5.0)), Value(0.0)}; invoke(t220651, NM(350), SITE(139661), t220652, uint32_t(2)); }); }))); }) * 1.3));
}
// function 133560
Value w15149(const Call& c) { (void)c;     Value e_86464 = c[0]; 
return Value((({ double t220688 = ({ bool t220685 = less(get(e_86464, NM(155), SITE(139679)), Value(1700.0), 1); (double(t220685) * num(({ const Value t220683 = e_86464; ({ const Value t220684[] = {TX(13492), TX(1617)}; invoke(t220683, NM(6), SITE(139680), t220684, uint32_t(2)); }); }))); }); (t220688 * num(({ const Value t220686 = e_86464; ({ const Value t220687[] = {Value(0.0), Value(6.0)}; invoke(t220686, NM(350), SITE(139681), t220687, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133622
Value w15207(const Call& c) { (void)c;     Value e_86522 = c[0]; 
return Value(({ Value t221084 = ({ const Value t221080 = e_86522; ({ const Value t221081[] = {TX(13171), TX(168), TX(97), TX(7380)}; invoke(t221080, NM(6), SITE(139903), t221081, uint32_t(4)); }); }); (num(t221084) * num(({ const Value t221082 = e_86522; ({ const Value t221083[] = {Value((-2.0)), Value(3.0)}; invoke(t221082, NM(350), SITE(139904), t221083, uint32_t(2)); }); }))); }));
}
// function 133638
Value w15221(const Call& c) { (void)c;     Value e_86536 = c[0]; 
return Value(({ double t221178 = ({ double t221177 = ({ Value t221174 = ({ const Value t221170 = e_86536; ({ const Value t221171[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t221170, NM(368), SITE(139954), t221171, uint32_t(3)); }); }); (num(t221174) * ({ double t221173 = ({ double t221172 = (num(get(e_86536, NM(3415), SITE(139955))) * 1.8); (t221172 + (num(get(e_86536, NM(3414), SITE(139956))) * 1.4)); }); (t221173 + (0.25 * num(get(e_86536, NM(69), SITE(139957))))); })); }); (t221177 * num(({ const Value t221175 = e_86536; ({ const Value t221176[] = {TX(1708), TX(44)}; invoke(t221175, NM(6), SITE(139958), t221176, uint32_t(2)); }); }))); }); (t221178 * double(less(get(e_86536, NM(70), SITE(139959)), Value(17.0), 1))); }));
}
// function 133670
Value w15268(const Call& c) { (void)c;     Value e_86583 = c[0]; 
return Value(({ double t221532 = ({ double t221531 = ({ Value t221528 = ({ Value t221525 = get(e_86583, NM(292), SITE(140148)); add(t221525, Value((0.5 * num(get(e_86583, NM(3415), SITE(140149)))))); }); (num(t221528) * num(({ const Value t221526 = e_86583; ({ const Value t221527[] = {Value(80.0), Value(270.0)}; invoke(t221526, NM(368), SITE(140150), t221527, uint32_t(2)); }); }))); }); (t221531 * num(({ const Value t221529 = e_86583; ({ const Value t221530[] = {TX(13503)}; invoke(t221529, NM(6), SITE(140151), t221530, uint32_t(1)); }); }))); }); (t221532 * (truthy(get(e_86583, NM(1290), SITE(140152))) ? 1.2 : 0.6)); }));
}
// constructor 134376
Value w15352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86913 = c[0]; Value t222750 = c[1]; if (t222750.undef()) t222750 = Value(object()); const Value t222751 = t222750; needObject(t222751); Value t222752 = get(t222751, NM(1275), SITE(141311)); if (t222752.undef()) t222752 = get(global(NM(39), SITE(141312)), NM(1275), SITE(141313)); Value random_86914 = t222752; Value t222753 = get(t222751, NM(1802), SITE(141314)); if (t222753.undef()) t222753 = null; Value log_86915 = t222753; 
(void)({ const Value t222754 = host4_86913; set(self, NM(155), t222754, SITE(141315)); t222754; });
(void)({ const Value t222755 = random_86914; set(self, NM(1274), t222755, SITE(141316)); t222755; });
(void)({ const Value t222756 = log_86915; set(self, NM(1802), t222756, SITE(141317)); t222756; });
(void)({ const Value t222757 = Value(object()); set(self, NM(3327), t222757, SITE(141318)); t222757; });
(void)({ const Value t222758 = Value(object()); set(self, NM(3459), t222758, SITE(141319)); t222758; });
(void)({ const Value t222759 = construct(global(NM(369), SITE(141320)), nullptr, uint32_t(0)); set(self, NM(2742), t222759, SITE(141321)); t222759; });
(void)({ const Value t222760 = null; set(self, NM(62), t222760, SITE(141322)); t222760; });
(void)({ const double t222761 = 0.8; set(self, NM(2190), Value(t222761), SITE(141323)); t222761; });
(void)({ const double t222762 = 0.8; set(self, NM(90), Value(t222762), SITE(141324)); t222762; });
(void)({ const double t222763 = 1.0; set(self, NM(2188), Value(t222763), SITE(141325)); t222763; });
(void)({ const double t222764 = 0.0; set(self, NM(692), Value(t222764), SITE(141326)); t222764; });
(void)({ const double t222765 = 0.0; set(self, NM(93), Value(t222765), SITE(141327)); t222765; });
(void)({ const Value t222766 = null; set(self, NM(1276), t222766, SITE(141328)); t222766; });
(void)({ const Value t222767 = Value(array()); set(self, NM(1323), t222767, SITE(141329)); t222767; });
(void)({ const Value t222768 = Value(array()); set(self, NM(418), t222768, SITE(141330)); t222768; });
(void)({ const Value t222769 = Value(object()); set(self, NM(253), t222769, SITE(141331)); t222769; });
(void)({ const Value t222770 = Value(object()); set(self, NM(433), t222770, SITE(141332)); t222770; });
(void)({ const double t222771 = 0.0; set(self, NM(173), Value(t222771), SITE(141333)); t222771; });
(void)({ const double t222772 = 0.0; set(self, NM(1739), Value(t222772), SITE(141334)); t222772; });
(void)({ const double t222773 = 0.0; set(self, NM(69), Value(t222773), SITE(141335)); t222773; });
(void)({ const double t222774 = (-9.0); set(self, NM(2729), Value(t222774), SITE(141336)); t222774; });
(void)({ const Value t222775 = Value(array()); set(self, NM(3460), t222775, SITE(141337)); t222775; });
(void)({ const Value t222776 = construct(global(NM(369), SITE(141338)), nullptr, uint32_t(0)); set(self, NM(1363), t222776, SITE(141339)); t222776; });
(void)({ const Value t222777 = null; set(self, NM(3461), t222777, SITE(141340)); t222777; });
(void)({ const Value t222778 = null; set(self, NM(907), t222778, SITE(141341)); t222778; });
(void)({ const Value t222779 = construct(global(NM(369), SITE(141342)), nullptr, uint32_t(0)); set(self, NM(3462), t222779, SITE(141343)); t222779; });
(void)({ const Value t222782 = ({ const Value t222780[] = {made(SHAPE(2112), {Value(function(w15353, "takes", 1, {self}, 2)), Value(function(w15354, "long", 1, {self}, 2)), Value(function(w15355, "sounding", 0, {self}, 2)), Value(function(w15358, "play", 1, {self}, 2)), Value(function(w15359, "stop", 2, {self}, 2)), Value(function(w15360, "warm", 1, {self}, 2)), Value(function(w15361, "cue", 3, {self}, 2))}), made(SHAPE(2113), {random_86914, ({ const Value t222781 = log_86915; !truthy(t222781) ? t222781 : Value(function(w15362, "", 1, {log_86915}, 2)); })})}; construct(G.Surround_4006, t222780, uint32_t(2)); }); set(self, NM(3463), t222782, SITE(141344)); t222782; });
return self;
}
// recall 134821
Value w15405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87100 = c[0]; 
(void)({ const Value t223505 = get(self, NM(3460), SITE(142001)); ({ const Value t223506[] = {k_87100}; invoke(t223505, NM(5), SITE(142002), t223506, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3460), SITE(142003)), SITE(142004)), Value(2.0), 1)) {
(void)({ const Value t223507 = get(self, NM(3460), SITE(142005)); invoke(t223507, NM(200), SITE(142006), nullptr, uint32_t(0)); });
}
return undefined;
}
// hush 134892
Value w15415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t223611(({ Arr* t223612 = array(1); spread(t223612, get(self, NM(1323), SITE(142118))); Value{t223612}; })); t223611.next();) { Value v_87135 = t223611.now();
(void)({ const Value t223613 = self; ({ const Value t223614[] = {v_87135, Value(0.15)}; invoke(t223613, NM(881), SITE(142119), t223614, uint32_t(2)); }); });
}
(void)({ const Value t223615 = Value(array()); set(self, NM(418), t223615, SITE(142120)); t223615; });
(void)({ const Value t223616 = self; ({ const Value t223617[] = {Value(0.15)}; invoke(t223616, NM(3464), SITE(142121), t223617, uint32_t(1)); }); });
for (Keys t223618(get(self, NM(253), SITE(142122))); t223618.next();) { Value k_87136 = t223618.now();
(void)({ const Value t223619 = self; ({ const Value t223620[] = {k_87136, Value(0.15)}; invoke(t223619, NM(3477), SITE(142123), t223620, uint32_t(2)); }); });
}
(void)({ const Value t223621 = null; set(self, NM(3461), t223621, SITE(142124)); t223621; });
(void)({ const Value t223622 = null; set(self, NM(1115), t223622, SITE(142125)); t223622; });
(void)({ const Value t223623 = get(self, NM(1363), SITE(142126)); invoke(t223623, NM(149), SITE(142127), nullptr, uint32_t(0)); });
(void)({ const Value t223624 = get(self, NM(3463), SITE(142128)); invoke(t223624, NM(149), SITE(142129), nullptr, uint32_t(0)); });
(void)({ const Value t223625 = null; set(self, NM(1276), t223625, SITE(142130)); t223625; });
(void)({ const double t223626 = 0.0; set(self, NM(69), Value(t223626), SITE(142131)); t223626; });
(void)({ Value t223628; t223628 = ({ const Value t223629 = self; const Value t223630 = get(t223629, NM(1802), SITE(142132)); if (t223630.none()) goto L223627; ({ const Value t223631[] = {made(SHAPE(2137), {get(self, NM(93), SITE(142133)), Value(true)})}; call(t223630, t223629, t223631, uint32_t(1)); }); }); L223627: t223628; });
return undefined;
}
// mix 135391
Value w15462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87368 = c[0]; 
Value f3_87369 = get(self, NM(3461), SITE(142818)); Value W6_87370 = Value(object()); bool cabin2_87371 = equal(get(self, NM(692), SITE(142819)), Value(2.0)); bool moon3_87372 = equal(get(self, NM(62), SITE(142820)), TX(1553));
double ear_87373 = (8.0 * num(get(get(self, NM(3463), SITE(142821)), NM(764), SITE(142822)))); Value level2_87374 = Value(function(w15463, "level2", 1, {Value(ear_87373), self}, 2));
if ((less(get(self, NM(90), SITE(142823)), Value(0.004), 1) && less(get(self, NM(816), SITE(142824)), Value(0.02), 1))) {
{
for (Walk t224351(get(get(self, NM(3463), SITE(142825)), NM(3419), SITE(142826))); t224351.next();) { const Value t224352 = listOf(t224351.now()); Value k_87382 = element(t224352, 0.0); Value spl_87383 = element(t224352, 1.0);
(void)({ const Value t224354 = ({ const Value t224353[] = {spl_87383}; call(level2_87374, undefined, t224353, uint32_t(1)); }); put(W6_87370, k_87382, t224354); t224354; });
}
for (Walk t224355(({ const Value t224356 = get(get(self, NM(3463), SITE(142827)), NM(3418), SITE(142828)); invoke(t224356, NM(1114), SITE(142829), nullptr, uint32_t(0)); })); t224355.next();) { Value d_87384 = t224355.now();
(void)({ Value t224362 = get(d_87384, NM(1), SITE(142834)); ({ const Value t224361 = ({ const Value t224357 = global(NM(2), SITE(142830)); ({ const Value t224358[] = {({ const Value t224359[] = {({ const Value t224360[] = {get(d_87384, NM(3443), SITE(142831))}; call(level2_87374, undefined, t224360, uint32_t(1)); })}; construct(global(NM(1012), SITE(142832)), t224359, uint32_t(1)); }), made(SHAPE(2145), {d_87384})}; invoke(t224357, NM(400), SITE(142833), t224358, uint32_t(2)); }); }); put(W6_87370, t224362, t224361); t224361; }); });
}
}
}
if (((less(get(self, NM(69), SITE(142835)), Value(0.01), 1) && !moon3_87372) && !truthy(get(self, NM(1662), SITE(142836))))) {
{
double r_87385 = Jpow(num(get(self, NM(69), SITE(142837))), 0.7);
if (cabin2_87371) {
{
(void)({ const double t224364 = (num(({ const Value t224363[] = {Value((-4.0))}; call(G.db2_4008, undefined, t224363, uint32_t(1)); })) * r_87385); set(W6_87370, NM(209), Value(t224364), SITE(142838)); t224364; });
(void)({ const double t224366 = (num(({ const Value t224365[] = {Value((-14.0))}; call(G.db2_4008, undefined, t224365, uint32_t(1)); })) * r_87385); set(W6_87370, NM(69), Value(t224366), SITE(142839)); t224366; });
}
} else {
(void)({ const double t224368 = (num(({ const Value t224367[] = {Value((-8.0))}; call(G.db2_4008, undefined, t224367, uint32_t(1)); })) * r_87385); set(W6_87370, NM(69), Value(t224368), SITE(142840)); t224368; });
}
}
}
if (truthy(({ Value t224370; t224370 = ({ const Value t224371 = f3_87369; if (t224371.none()) goto L224369; get(t224371, NM(171), SITE(142841)); }); L224369: t224370; }))) {
(void)({ const double t224376 = ({ Value t224375 = ({ const Value t224372[] = {Value((truthy(get(f3_87369, NM(497), SITE(142842))) ? (-11.0) : (-17.0)))}; call(G.db2_4008, undefined, t224372, uint32_t(1)); }); (num(t224375) * num(({ const Value t224373[] = {Value(((({ Value t224374 = get(self, NM(93), SITE(142843)); (num(t224374) - num(get(f3_87369, NM(2598), SITE(142844)))); }) - 0.4) / 1.2))}; call(G.lim5_4007, undefined, t224373, uint32_t(1)); }))); }); set(W6_87370, NM(847), Value(t224376), SITE(142845)); t224376; });
}
(void)({ const Value t224377 = W6_87370; set(self, NM(1376), t224377, SITE(142846)); t224377; });
if (!truthy(({ const Value t224378 = self; invoke(t224378, NM(757), SITE(142847), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t224379 = self; invoke(t224379, NM(3208), SITE(142848), nullptr, uint32_t(0)); });
if (less(({ const Value t224381 = add(({ const Value t224380 = get(self, NM(352), SITE(142849)); truthy(t224380) ? t224380 : Value(0.0); }), dt_87368); set(self, NM(352), t224381, SITE(142850)); t224381; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t224382 = 0.0; set(self, NM(352), Value(t224382), SITE(142851)); t224382; });
Value a2_87375 = get(get(self, NM(3375), SITE(142852)), NM(3376), SITE(142853));
Value q2_87376 = ({ const Value t224383 = get(get(self, NM(155), SITE(142854)), NM(907), SITE(142855)); truthy(t224383) ? t224383 : Value(object()); }); bool run9_87377 = (less(get(q2_87376, NM(2178), SITE(142856)), Value(0.0), 1) || equal(get(q2_87376, NM(2178), SITE(142857)), Value(true))); double loud_87378 = (run9_87377 ? ({ Value t224390 = ({ const Value t224384[] = {Value(({ Value t224387 = ({ const Value t224385 = get(q2_87376, NM(28), SITE(142858)); truthy(t224385) ? t224385 : Value(0.0); }); (num(t224387) / num(({ const Value t224386 = get(q2_87376, NM(1749), SITE(142859)); truthy(t224386) ? t224386 : Value(7000.0); }))); }))}; call(G.lim5_4007, undefined, t224384, uint32_t(1)); }); (num(t224390) * (0.25 + (0.75 * num(({ const Value t224388[] = {({ const Value t224389 = get(q2_87376, NM(2362), SITE(142860)); truthy(t224389) ? t224389 : Value(0.0); })}; call(G.lim5_4007, undefined, t224388, uint32_t(1)); }))))); }) : 0.0); double in__87379 = (equal(get(self, NM(692), SITE(142861)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t224391 = get(get(self, NM(892), SITE(142862)), NM(590), SITE(142863)); ({ const Value t224392[] = {Value(({ double t224395 = ({ double t224394 = (num(get(self, NM(2188), SITE(142864))) * in__87379); (t224394 * num(({ const Value t224393[] = {Value((-5.0))}; call(G.db2_4008, undefined, t224393, uint32_t(1)); }))); }); (t224395 * ((less(get(self, NM(313), SITE(142866)), Value(0.0), 1) && less(get(self, NM(313), SITE(142867)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(313), SITE(142865))), 0.7))) : 1.0)); })), a2_87375, Value(0.1)}; invoke(t224391, NM(3378), SITE(142868), t224392, uint32_t(3)); }); });
(void)({ const Value t224396 = get(get(self, NM(248), SITE(142869)), NM(3396), SITE(142870)); ({ const Value t224397[] = {Value((equal(get(self, NM(692), SITE(142871)), Value(2.0)) ? 1150.0 : 15500.0)), a2_87375, Value(0.12)}; invoke(t224396, NM(3378), SITE(142872), t224397, uint32_t(3)); }); });
(void)({ const Value t224398 = get(get(self, NM(2012), SITE(142873)), NM(590), SITE(142874)); ({ const Value t224399[] = {Value((({ Value t224401 = get(self, NM(90), SITE(142875)); (num(t224401) * num(({ const Value t224400[] = {Value((-4.0))}; call(G.db2_4008, undefined, t224400, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_87378)))), a2_87375, Value(0.15)}; invoke(t224398, NM(3378), SITE(142876), t224399, uint32_t(3)); }); });
for (Walk t224402(get(self, NM(1323), SITE(142877))); t224402.next();) { Value v_87386 = t224402.now();
if (truthy(({ const Value t224406 = ({ const Value t224405 = ({ const Value t224403 = get(v_87386, NM(3496), SITE(142878)); !truthy(t224403) ? t224403 : get(v_87386, NM(590), SITE(142879)); }); !truthy(t224405) ? t224405 : Value(({ Value t224404 = get(self, NM(93), SITE(142880)); less(t224404, get(v_87386, NM(1765), SITE(142881)), 1); })); }); !truthy(t224406) ? t224406 : Value(!truthy(get(v_87386, NM(1993), SITE(142882)))); }))) {
{
Value q3_87387 = ({ const Value t224407 = self; ({ const Value t224408[] = {v_87386}; invoke(t224407, NM(3493), SITE(142883), t224408, uint32_t(1)); }); }); Value N8_87388 = get(v_87386, NM(3496), SITE(142884));
if (truthy(({ const Value t224409 = get(v_87386, NM(3494), SITE(142885)); !truthy(t224409) ? t224409 : Value(less(a2_87375, Value((num(get(v_87386, NM(3494), SITE(142886))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t224410 = get(get(v_87386, NM(590), SITE(142887)), NM(590), SITE(142888)); ({ const Value t224411[] = {Value(({ Value t224413 = ({ const Value t224412[] = {get(q3_87387, NM(871), SITE(142889))}; call(G.db2_4008, undefined, t224412, uint32_t(1)); }); (num(t224413) * num(get(self, NM(816), SITE(142890)))); })), a2_87375, Value(0.09)}; invoke(t224410, NM(3378), SITE(142891), t224411, uint32_t(3)); }); });
(void)({ const Value t224414 = get(get(N8_87388, NM(154), SITE(142892)), NM(3396), SITE(142893)); ({ const Value t224415[] = {get(q3_87387, NM(154), SITE(142894)), a2_87375, Value(0.2)}; invoke(t224414, NM(3378), SITE(142895), t224415, uint32_t(3)); }); });
(void)({ const Value t224416 = get(get(N8_87388, NM(3495), SITE(142896)), NM(3396), SITE(142897)); ({ const Value t224417[] = {get(q3_87387, NM(154), SITE(142898)), a2_87375, Value(0.2)}; invoke(t224416, NM(3378), SITE(142899), t224417, uint32_t(3)); }); });
(void)({ Value t224419; t224419 = ({ const Value t224421 = ({ const Value t224420 = get(N8_87388, NM(86), SITE(142900)); if (t224420.none()) goto L224418; get(t224420, NM(707), SITE(142901)); }); ({ const Value t224422[] = {get(q3_87387, NM(707), SITE(142902)), a2_87375, Value(0.12)}; invoke(t224421, NM(3378), SITE(142903), t224422, uint32_t(3)); }); }); L224418: t224419; });
if (truthy(get(get(v_87386, NM(571), SITE(142904)), NM(2365), SITE(142905)))) {
(void)({ const Value t224423 = get(get(v_87386, NM(814), SITE(142906)), NM(3400), SITE(142907)); ({ const Value t224424[] = {get(q3_87387, NM(1552), SITE(142908)), a2_87375, Value(0.1)}; invoke(t224423, NM(3378), SITE(142909), t224424, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t224425 = self; ({ const Value t224426[] = {a2_87375}; invoke(t224425, NM(3505), SITE(142910), t224426, uint32_t(1)); }); });
Value n3_87380 = get(self, NM(173), SITE(142911));
(void)({ const Value t224427 = get(get(self, NM(425), SITE(142912)), NM(590), SITE(142913)); ({ const Value t224428[] = {Value((({ double t224433 = ({ Value t224432 = (truthy(get(self, NM(2190), SITE(142916))) ? ({ const Value t224429[] = {Value(({ double t224431 = ({ double t224430 = G.LOUD2_4011; (t224430 + (truthy(get(self, NM(2265), SITE(142914))) ? 6.0 : 0.0)); }); (t224431 + (33.2 * std::log10(num(get(self, NM(2190), SITE(142915)))))); }))}; call(G.db2_4008, undefined, t224429, uint32_t(1)); }) : Value(0.0)); (num(t224432) * Jpow(num(n3_87380), 1.2)); }); (t224433 * (truthy(get(self, NM(3472), SITE(142917))) ? 0.18 : 1.0)); }) / (1.0 + (run9_87377 ? (0.45 + (6.0 * loud_87378)) : 0.0)))), a2_87375, Value((run9_87377 ? 0.2 : 0.7))}; invoke(t224427, NM(3378), SITE(142918), t224428, uint32_t(3)); }); });
(void)({ const Value t224434 = get(get(self, NM(3489), SITE(142919)), NM(3396), SITE(142920)); ({ const Value t224435[] = {Value(({ Value t224437 = get(({ Value t224436 = G.HORN_4015; element(t224436, get(self, NM(62), SITE(142921))); }), NM(587), SITE(142922)); (num(t224437) * (0.3 + (0.85 * num(n3_87380)))); })), a2_87375, Value(0.3)}; invoke(t224434, NM(3378), SITE(142923), t224435, uint32_t(3)); }); });
for (Keys t224438(W6_87370); t224438.next();) { Value k_87389 = t224438.now();
if ((!truthy(element(get(self, NM(253), SITE(142924)), k_87389)) || ({ Value t224439 = get(element(get(self, NM(253), SITE(142925)), k_87389), NM(1520), SITE(142926)); less(t224439, get(self, NM(93), SITE(142927)), 0); }))) {
(void)({ const Value t224440 = self; ({ const Value t224441[] = {k_87389}; invoke(t224440, NM(3506), SITE(142928), t224441, uint32_t(1)); }); });
}
}
for (Keys t224442(get(self, NM(253), SITE(142929))); t224442.next();) { Value k_87390 = t224442.now();
{
Value b_87391 = element(get(self, NM(253), SITE(142930)), k_87390); double w_87392 = num(({ const Value t224443 = element(W6_87370, k_87390); truthy(t224443) ? t224443 : Value(0.0); })); Value dr_87393 = ({ Value t224445; t224445 = ({ const Value t224446 = element(W6_87370, k_87390); if (t224446.none()) goto L224444; get(t224446, NM(755), SITE(142931)); }); L224444: t224445; });
if (truthy(({ const Value t224447 = dr_87393; !truthy(t224447) ? t224447 : get(b_87391, NM(3496), SITE(142932)); }))) {
{
double dx_87394 = ({ Value t224448 = get(dr_87393, NM(0), SITE(142933)); (num(t224448) - num(get(get(self, NM(3463), SITE(142934)), NM(1680), SITE(142935)))); }); double d_87395 = Jmax(8.0, Jhypot(dx_87394, num(get(dr_87393, NM(74), SITE(142936))))); double q3_87396 = ({ double t224453 = ({ Value t224450 = get(get(get(self, NM(3463), SITE(142937)), NM(586), SITE(142938)), NM(70), SITE(142939)); f4222(Value(d_87395), t224450, ({ Value t224449 = G.HUMID_4018; element(t224449, get(self, NM(62), SITE(142940))); })); }); (t224453 * num(({ const Value t224451 = self; ({ const Value t224452[] = {Value(d_87395), Value(Jmod(num(get(dr_87393, NM(74), SITE(142941))), 7.0))}; invoke(t224451, NM(3492), SITE(142942), t224452, uint32_t(2)); }); }))); });
(void)({ const Value t224454 = get(get(get(b_87391, NM(3496), SITE(142943)), NM(154), SITE(142944)), NM(3396), SITE(142945)); ({ const Value t224455[] = {Value(q3_87396), a2_87375, Value(0.3)}; invoke(t224454, NM(3378), SITE(142946), t224455, uint32_t(3)); }); });
(void)({ const Value t224456 = get(get(get(b_87391, NM(3496), SITE(142947)), NM(3495), SITE(142948)), NM(3396), SITE(142949)); ({ const Value t224457[] = {Value(q3_87396), a2_87375, Value(0.3)}; invoke(t224456, NM(3378), SITE(142950), t224457, uint32_t(3)); }); });
(void)({ Value t224459; t224459 = ({ const Value t224461 = ({ const Value t224460 = get(get(b_87391, NM(3496), SITE(142951)), NM(86), SITE(142952)); if (t224460.none()) goto L224458; get(t224460, NM(707), SITE(142953)); }); ({ const Value t224462[] = {({ const Value t224463[] = {Value(({ double t224467 = (num(({ const Value t224464 = self; ({ const Value t224465[] = {Value(dx_87394), get(dr_87393, NM(74), SITE(142954))}; invoke(t224464, NM(3491), SITE(142955), t224465, uint32_t(2)); }); })) * 0.85); (t224467 * (1.0 - ({ Value t224466 = get(dr_87393, NM(263), SITE(142956)); (num(t224466) / num(add(add(Value(d_87395), get(dr_87393, NM(263), SITE(142957))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4007, undefined, t224463, uint32_t(3)); }), a2_87375, Value(0.2)}; invoke(t224461, NM(3378), SITE(142958), t224462, uint32_t(3)); }); }); L224458: t224459; });
if (truthy(get(dr_87393, NM(2365), SITE(142959)))) {
(void)({ const Value t224468 = get(get(get(b_87391, NM(3496), SITE(142960)), NM(81), SITE(142961)), NM(3400), SITE(142962)); ({ const Value t224469[] = {Value(({ double t224472 = ({ Value t224470 = get(dr_87393, NM(1552), SITE(142963)); (num(t224470) * G.SOUND_4010); }); (t224472 / ({ double t224471 = G.SOUND_4010; (t224471 + ((dx_87394 * num(get(dr_87393, NM(2365), SITE(142964)))) / d_87395)); })); })), a2_87375, Value(0.2)}; invoke(t224468, NM(3378), SITE(142965), t224469, uint32_t(3)); }); });
}
}
}
if ((w_87392 > 0.0)) {
(void)({ const double t224473 = 0.0; set(b_87391, NM(1748), Value(t224473), SITE(142966)); t224473; });
} else {
if (less(({ const Value t224475 = add(({ const Value t224474 = get(b_87391, NM(1748), SITE(142967)); truthy(t224474) ? t224474 : Value(0.0); }), Value(0.04)); set(b_87391, NM(1748), t224475, SITE(142968)); t224475; }), Value(2.0), 1)) {
{
(void)({ const Value t224476 = self; ({ const Value t224477[] = {k_87390, Value(0.4)}; invoke(t224476, NM(3477), SITE(142969), t224477, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t224479; t224479 = ({ const Value t224481 = ({ const Value t224480 = get(b_87391, NM(590), SITE(142970)); if (t224480.none()) goto L224478; get(t224480, NM(590), SITE(142971)); }); ({ const Value t224482[] = {Value(w_87392), a2_87375, Value((equal(k_87390, TX(190)) ? 0.12 : 0.8))}; invoke(t224481, NM(3378), SITE(142972), t224482, uint32_t(3)); }); }); L224478: t224479; });
if (truthy(get(b_87391, NM(1384), SITE(142973)))) {
(void)({ const Value t224483 = get(b_87391, NM(1384), SITE(142974)); ({ const Value t224484[] = {Value(function(w15464, "", 2, {k_87390, b_87391, a2_87375, self}, 2))}; invoke(t224483, NM(12), SITE(142975), t224484, uint32_t(1)); }); });
}
}
}
return undefined;
}
// air 135550
Value w15479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t224578; t224578 = ({ const Value t224579 = get(self, NM(83), SITE(143055)); if (t224579.none()) goto L224577; lengthOf(t224579, SITE(143056)); }); L224577: t224578; }))) {
return null;
}
double t_87426 = ({ Value t224582 = ({ Value t224581 = ({ const Value t224580 = self; invoke(t224580, NM(2457), SITE(143057), nullptr, uint32_t(0)); }); add(t224581, get(self, NM(72), SITE(143058))); }); Jmod(num(t224582), num(get(self, NM(232), SITE(143059)))); }); Value q2_87427 = ({ const Value t224583 = get(self, NM(83), SITE(143060)); ({ const Value t224584[] = {Value(function(w15480, "", 1, {Value(t_87426)}, 2))}; invoke(t224583, NM(1639), SITE(143061), t224584, uint32_t(1)); }); });
return made(SHAPE(2148), {q2_87427, Value(({ double t224585 = (t_87426 - num(get(q2_87427, NM(6), SITE(143062)))); (t224585 - G.GAP3_4024); }))});
}
// function 135792
Value w15515(const Call& c) { (void)c;   const Value g_87553 = c.fn->held_()[0];  Value v_87554 = c[0]; 
return element(v_87554, g_87553);
}
// rolls 136007
Value w15558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_87656 = ({ Value t225177 = G.ART_1119; element(t225177, get(self, NM(78), SITE(143577))); }); Value ax2_87657 = get(A3_87656, NM(552), SITE(143578)); Value d_87658 = get(get(self, NM(2108), SITE(143579)), NM(1962), SITE(143580));
if (equal(get(get(self, NM(2108), SITE(143581)), NM(9), SITE(143582)), TX(7982))) {
return Value(array());
}
return ({ const Value t225178 = ax2_87657; ({ const Value t225179[] = {Value(function(w15559, "", 2, {d_87658, ax2_87657}, 2))}; invoke(t225178, NM(4), SITE(143583), t225179, uint32_t(1)); }); });
}
// text 140376
Value w15966(const Call& c) { Globals& G = *now_; (void)c;     Value r_89197 = c[0]; 
return glue({({ const Value t229607[] = {({ const Value t229608[] = {r_89197}; call(G.he_4194, undefined, t229608, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229607, uint32_t(1)); }), TX(13826), ({ const Value t229609[] = {({ const Value t229610[] = {r_89197}; call(G.he_4194, undefined, t229610, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229609, uint32_t(1)); }), TX(13827)});
}
// function 140381
Value w15981(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89204 = c.fn->held_()[0];  Value c2_89205 = c[0]; 
return ({ const Value t229618 = ({ const Value t229617[] = {s2_89204, c2_89205}; call(G.fit_4281, undefined, t229617, uint32_t(2)); }); !truthy(t229618) ? t229618 : Value((f4383(c2_89205) > 1200.0)); });
}
// ok 140399
Value w16032(const Call& c) { (void)c;      
return Value(true);
}
// buyback 141240
Value w16123(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89502 = c[0]; 
Value e_89503 = get(s2_89502, NM(1899), SITE(148797));
(void)({ const Value t230783[] = {({ const bool t230787 = equal(({ Value t230785; t230785 = ({ const Value t230786 = e_89503; if (t230786.none()) goto L230784; get(t230786, NM(1681), SITE(148798)); }); L230784: t230785; }), TX(3085)); !t230787 ? Value(t230787) : get(e_89503, NM(1995), SITE(148799)); }), TX(14066)}; call(G.need2_4289, undefined, t230783, uint32_t(2)); });
(void)({ const Value t230788[] = {s2_89502, get(e_89503, NM(1959), SITE(148800))}; call(G.cash_4292, undefined, t230788, uint32_t(2)); });
(void)f4379(s2_89502, Value((-num(get(e_89503, NM(1959), SITE(148801))))), TX(3062));
(void)({ const bool t230789 = false; set(e_89503, NM(1995), Value(t230789), SITE(148802)); t230789; });
(void)({ const Value t230791 = ({ const Value t230790[] = {s2_89502, get(e_89503, NM(1967), SITE(148803))}; call(G.nameOf_4231, undefined, t230790, uint32_t(2)); }); set(e_89503, NM(1986), t230791, SITE(148804)); t230791; });
(void)({ const Value t230792 = get(e_89503, NM(1640), SITE(148805)); set(e_89503, NM(3625), t230792, SITE(148806)); t230792; });
(void)({ const Value t230794 = add(({ const Value t230793 = get(e_89503, NM(2288), SITE(148807)); truthy(t230793) ? t230793 : Value(0.0); }), Value(1.0)); set(e_89503, NM(2288), t230794, SITE(148808)); t230794; });
(void)({ const Value t230795 = get(e_89503, NM(1904), SITE(148809)); ({ const Value t230796[] = {TX(14067)}; invoke(t230795, NM(5), SITE(148810), t230796, uint32_t(1)); }); });
(void)({ const bool t230797 = true; set(e_89503, NM(1977), Value(t230797), SITE(148811)); t230797; });
(void)({ const Value t230798 = TX(3078); set(e_89503, NM(1681), t230798, SITE(148812)); t230798; });
(void)f4490(s2_89502);
return undefined;
}
// home 141259
Value w16125(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89506 = c[0]; 
Value e_89507 = get(s2_89506, NM(1899), SITE(148815));
(void)({ const Value t230803[] = {e_89507, TX(14068)}; call(G.need2_4289, undefined, t230803, uint32_t(2)); });
if ((equal(get(e_89507, NM(1681), SITE(148816)), TX(3061)) || equal(get(e_89507, NM(1681), SITE(148817)), TX(494)))) {
{
(void)({ const Value t230804 = get(e_89507, NM(1904), SITE(148818)); ({ const Value t230805[] = {TX(14069)}; invoke(t230804, NM(5), SITE(148819), t230805, uint32_t(1)); }); });
if (!equal(get(e_89507, NM(9), SITE(148820)), TX(2981))) {
(void)({ const bool t230806 = true; set(e_89507, NM(2007), Value(t230806), SITE(148821)); t230806; });
}
}
}
(void)f4520(s2_89506);
return undefined;
}
// weekSum 141289
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89526 = c[0]; 
Value n3_89527 = get(f4452(s2_89526), NM(1887), SITE(148851));
return ({ const Value t230844 = listed({listed({TX(3318), Value((num(n3_89527) * num(({ const Value t230841[] = {s2_89526}; call(G.shiftPay_4224, undefined, t230841, uint32_t(1)); }))))}), listed({TX(2793), Value((truthy(get(s2_89526, NM(1851), SITE(148855))) ? (-Jround(({ Value t230843 = get(get(s2_89526, NM(1851), SITE(148852)), NM(37), SITE(148853)); Jmin(num(t230843), num(({ const Value t230842[] = {get(s2_89526, NM(1851), SITE(148854))}; call(G.weekly_4301, undefined, t230842, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3283), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_89526, NM(1363), SITE(148856)), SITE(148857))) - 1.0))))})}); ({ const Value t230845[] = {Value(function(w16140, "", 1, {}, 2))}; invoke(t230844, NM(4), SITE(148858), t230845, uint32_t(1)); }); });
}
// function 142394
Value w16225(const Call& c) { (void)c;     Value x_89722 = c[0]; Value y_89723 = c[1]; 
return Value(({ Value t231520 = ({ const Value t231518 = get(y_89723, NM(1863), SITE(149609)); truthy(t231518) ? t231518 : Value(0.0); }); (num(t231520) - num(({ const Value t231519 = get(x_89722, NM(1863), SITE(149610)); truthy(t231519) ? t231519 : Value(0.0); }))); }));
}
// function 142428
Value w16262(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1];  Value x_89783 = c[0]; 
return ({ const Value t231894[] = {s2_89764, c2_89767, x_89783, Value(false)}; call(G.spell2_4255, undefined, t231894, uint32_t(4)); });
}
// function 142439
Value w16271(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0];  Value x_89799 = c[0]; Value y_89800 = c[1]; 
return Value(({ const double t231911 = ({ Value t231909 = ({ const Value t231904 = ({ const Value t231903 = get(s2_89764, NM(3596), SITE(149974)); truthy(t231903) ? t231903 : Value(array()); }); ({ const Value t231905[] = {get(y_89800, NM(86), SITE(149975))}; invoke(t231904, NM(241), SITE(149976), t231905, uint32_t(1)); }); }); (num(t231909) - num(({ const Value t231907 = ({ const Value t231906 = get(s2_89764, NM(3596), SITE(149977)); truthy(t231906) ? t231906 : Value(array()); }); ({ const Value t231908[] = {get(x_89799, NM(86), SITE(149978))}; invoke(t231907, NM(241), SITE(149979), t231908, uint32_t(1)); }); }))); }); truthy(t231911) ? t231911 : ({ Value t231910 = get(x_89799, NM(452), SITE(149980)); (num(t231910) - num(get(y_89800, NM(452), SITE(149981)))); }); }));
}
// function 142452
Value w16282(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value x_89813 = c[0]; 
return ({ const Value t231948[] = {get(element(G.GEAR_4227, x_89813), NM(18), SITE(150025)), listed({TX(2520), x_89813, get(c2_89767, NM(1), SITE(150026))}), made(SHAPE(2294), {get(element(G.GEAR_4227, x_89813), NM(452), SITE(150027)), glue({TX(14181), get(element(G.GEAR_4227, x_89813), NM(1922), SITE(150028)), TX(2621)})})}; call(G.ch_4341, undefined, t231948, uint32_t(3)); });
}
// market 142472
Value w16295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89838 = c[0]; Value id_89839 = c[1]; 
Value l_89840 = ({ const Value t232009 = get(s2_89838, NM(1654), SITE(150072)); ({ const Value t232010[] = {Value(function(w16296, "", 1, {id_89839}, 2))}; invoke(t232009, NM(326), SITE(150073), t232010, uint32_t(1)); }); });
if (!truthy(l_89840)) {
return made(SHAPE(2302), {TX(3344), TX(1791), ({ Value t232012 = listed({TX(14411), TX(14412), TX(14413), TX(14414)}); element(t232012, ({ const Value t232011[] = {s2_89838}; call(G.tier_4272, undefined, t232011, uint32_t(1)); })); }), G.SCREENS_4344, ({ Arr* t232013 = array(3); spread(t232013, ({ const Value t232017 = ({ const Value t232015 = ({ Arr* t232014 = array(1); spread(t232014, get(s2_89838, NM(1654), SITE(150074))); Value{t232014}; }); ({ const Value t232016[] = {Value(function(w16297, "", 2, {}, 2))}; invoke(t232015, NM(21), SITE(150075), t232016, uint32_t(1)); }); }); ({ const Value t232018[] = {Value(function(w16298, "", 1, {s2_89838}, 2))}; invoke(t232017, NM(41), SITE(150076), t232018, uint32_t(1)); }); })); t232013->push(made(SHAPE(631), {TX(26), listed({made(SHAPE(2288), {TX(14404), listed({TX(14403)}), TX(14415)})})})); t232013->push(made(SHAPE(659), {Value(1.0), TX(14416), (truthy(({ const Value t232024 = lengthOf(get(s2_89838, NM(1896), SITE(150081)), SITE(150082)); !truthy(t232024) ? t232024 : Value(!truthy(get(s2_89838, NM(1890), SITE(150083)))); })) ? glue({TX(14338), ({ const Value t232019[] = {({ const Value t232020 = global(NM(39), SITE(150077)); ({ Arr* t232021 = array(1); spread(t232021, ({ const Value t232022 = get(s2_89838, NM(1896), SITE(150078)); ({ const Value t232023[] = {Value(function(w16299, "", 1, {}, 2))}; invoke(t232022, NM(41), SITE(150079), t232023, uint32_t(1)); }); })); const Value t232021r = invoke(t232020, NM(251), SITE(150080), t232021->a, uint32_t(t232021->n)); keep(t232021); t232021r; }); })}; call(G.money_4132, undefined, t232019, uint32_t(1)); })}) : TX(26)), (truthy(get(s2_89838, NM(1890), SITE(150086))) ? glue({TX(14417), ({ const Value t232025[] = {get(get(s2_89838, NM(1890), SITE(150084)), NM(78), SITE(150085))}; call(G.a_4156, undefined, t232025, uint32_t(1)); }), TX(14418)}) : TX(14419)), (truthy(({ const Value t232028 = get(s2_89838, NM(1890), SITE(150089)); truthy(t232028) ? t232028 : get(s2_89838, NM(1889), SITE(150090)); })) ? Value(array()) : ({ const Value t232026 = get(s2_89838, NM(1896), SITE(150087)); ({ const Value t232027[] = {Value(function(w16300, "", 2, {s2_89838}, 2))}; invoke(t232026, NM(447), SITE(150088), t232027, uint32_t(1)); }); }))})); Value{t232013}; })});
}
Value c2_89841 = get(l_89840, NM(898), SITE(150091)); Value clues_89842 = ({ const Value t232029 = get(l_89840, NM(1784), SITE(150092)); ({ const Value t232030[] = {Value(function(w16301, "", 1, {}, 2))}; invoke(t232029, NM(41), SITE(150093), t232030, uint32_t(1)); }); }); Value k_89843 = get(l_89840, NM(1951), SITE(150094));
return made(SHAPE(2303), {TX(3344), glue({({ const Value t232031[] = {get(c2_89841, NM(78), SITE(150095))}; call(G.carName_4149, undefined, t232031, uint32_t(1)); }), TX(2677), get(({ Value t232032 = G.CARS3_4143; element(t232032, get(c2_89841, NM(78), SITE(150096))); }), NM(368), SITE(150097))}), glue({get(l_89840, NM(127), SITE(150098)), TX(183), (truthy(get(l_89840, NM(1205), SITE(150100))) ? glue({TX(14420), ({ const Value t232033[] = {get(l_89840, NM(1205), SITE(150099))}; call(G.money_4132, undefined, t232033, uint32_t(1)); }), TX(2621)}) : TX(26))}), get(c2_89841, NM(78), SITE(150101)), ({ const Value t232034[] = {c2_89841}; call(G.coatOf_4212, undefined, t232034, uint32_t(1)); }), get(l_89840, NM(1), SITE(150102)), (truthy(get(l_89840, NM(3622), SITE(150103))) ? TX(26) : TX(14421)), listed({listed({TX(14422), ({ const Value t232035[] = {get(l_89840, NM(492), SITE(150104))}; call(G.money_4132, undefined, t232035, uint32_t(1)); })}), listed({TX(14423), glue({({ const Value t232036[] = {get(({ Value t232037 = G.CARS3_4143; element(t232037, get(c2_89841, NM(78), SITE(150105))); }), NM(1874), SITE(150106))}; call(G.money_4132, undefined, t232036, uint32_t(1)); }), TX(2650), ({ const Value t232038[] = {get(({ Value t232039 = G.CARS3_4143; element(t232039, get(c2_89841, NM(78), SITE(150107))); }), NM(1878), SITE(150108))}; call(G.money_4132, undefined, t232038, uint32_t(1)); })})}), listed({TX(14194), glue({get(({ Value t232040 = G.TYRES2_4157; element(t232040, get(get(c2_89841, NM(1824), SITE(150109)), NM(9), SITE(150110))); }), NM(18), SITE(150111)), TX(2677), get(get(c2_89841, NM(1824), SITE(150112)), NM(37), SITE(150113)), TX(4424)})}), listed({TX(3361), ({ const Value t232041[] = {get(s2_89838, NM(852), SITE(150114))}; call(G.money_4132, undefined, t232041, uint32_t(1)); })})}), f4499(s2_89838, c2_89841), listed({TX(3344)}), listed({made(SHAPE(634), {TX(14424), ({ const Value t232060 = ({ Arr* t232042 = array(3); spread(t232042, (truthy(({ const Value t232043 = get(l_89840, NM(3622), SITE(150118)); truthy(t232043) ? t232043 : get(l_89840, NM(1950), SITE(150119)); })) ? (truthy(lengthOf(clues_89842, SITE(150116))) ? clues_89842 : listed({(truthy(get(l_89840, NM(1950), SITE(150115))) ? TX(14326) : TX(14425))})) : (truthy(get(l_89840, NM(3314), SITE(150117))) ? Value(array()) : listed({TX(14426)})))); spread(t232042, (truthy(get(l_89840, NM(3314), SITE(150127))) ? listed({(truthy(lengthOf(get(l_89840, NM(3314), SITE(150125)), SITE(150126))) ? ({ const Value t232048 = ({ const Value t232046 = ({ const Value t232044 = get(l_89840, NM(3314), SITE(150120)); ({ const Value t232045[] = {Value(function(w16302, "", 1, {}, 2))}; invoke(t232044, NM(41), SITE(150121), t232045, uint32_t(1)); }); }); ({ const Value t232047[] = {global(NM(476), SITE(150122))}; invoke(t232046, NM(4), SITE(150123), t232047, uint32_t(1)); }); }); ({ const Value t232049[] = {TX(183)}; invoke(t232048, NM(42), SITE(150124), t232049, uint32_t(1)); }); }) : TX(14427))}) : Value(array()))); spread(t232042, (truthy(k_89843) ? listed({glue({get(({ Value t232050 = G.HANDS_4167; element(t232050, get(k_89843, NM(877), SITE(150128))); }), NM(18), SITE(150129)), TX(14428), ({ const Value t232051[] = {get(k_89843, NM(1780), SITE(150130))}; call(G.cond_4340, undefined, t232051, uint32_t(1)); }), TX(14429), ({ const Value t232052[] = {get(k_89843, NM(1800), SITE(150131))}; call(G.cond_4340, undefined, t232052, uint32_t(1)); }), TX(14430), ({ const Value t232053[] = {get(k_89843, NM(1808), SITE(150132))}; call(G.cond_4340, undefined, t232053, uint32_t(1)); }), TX(2582), (truthy(({ const Value t232059 = lengthOf(get(k_89843, NM(3623), SITE(150138)), SITE(150139)); truthy(t232059) ? t232059 : get(l_89840, NM(950), SITE(150140)); })) ? add(({ const Value t232057 = ({ const Value t232055 = ({ Arr* t232054 = array(2); spread(t232054, get(k_89843, NM(3623), SITE(150133))); spread(t232054, (truthy(get(l_89840, NM(950), SITE(150135))) ? listed({get(l_89840, NM(950), SITE(150134))}) : Value(array()))); Value{t232054}; }); ({ const Value t232056[] = {Value(function(w16303, "", 1, {}, 2))}; invoke(t232055, NM(41), SITE(150136), t232056, uint32_t(1)); }); }); ({ const Value t232058[] = {TX(2582)}; invoke(t232057, NM(42), SITE(150137), t232058, uint32_t(1)); }); }), TX(2621)) : TX(14431))})}) : Value(array()))); Value{t232042}; }); ({ const Value t232061[] = {TX(183)}; invoke(t232060, NM(42), SITE(150141), t232061, uint32_t(1)); }); }), listed({({ const Value t232062[] = {TX(14432), listed({TX(14433), get(l_89840, NM(1), SITE(150142))}), made(SHAPE(644), {TX(14421), (truthy(get(l_89840, NM(3622), SITE(150143))) ? TX(14434) : TX(26))})}; call(G.ch_4341, undefined, t232062, uint32_t(3)); }), ({ const Value t232063[] = {TX(14435), listed({TX(14436), get(l_89840, NM(1), SITE(150144))}), made(SHAPE(640), {Value(1.0), TX(14437), (truthy(get(l_89840, NM(1950), SITE(150145))) ? TX(13872) : TX(26))})}; call(G.ch_4341, undefined, t232063, uint32_t(3)); }), ({ const Value t232064[] = {TX(14438), listed({TX(13242), get(l_89840, NM(1), SITE(150146)), TX(2705)}), made(SHAPE(639), {Value(50.0), TX(14439), (truthy(k_89843) ? TX(13873) : TX(26))})}; call(G.ch_4341, undefined, t232064, uint32_t(3)); }), ({ const Value t232065[] = {TX(14440), listed({TX(13242), get(l_89840, NM(1), SITE(150147)), TX(2707)}), made(SHAPE(639), {Value(140.0), TX(14334), (truthy(k_89843) ? TX(13873) : TX(26))})}; call(G.ch_4341, undefined, t232065, uint32_t(3)); })})}), made(SHAPE(634), {TX(14441), ({ const Value t232066[] = {s2_89838, c2_89841}; call(G.toRace_4228, undefined, t232066, uint32_t(2)); }), Value(array())}), made(SHAPE(631), {TX(14442), ({ Arr* t232067 = array(3); t232067->push(({ const Value t232068[] = {TX(14443), listed({TX(4298), get(l_89840, NM(1), SITE(150148))}), made(SHAPE(644), {TX(14444), (truthy(get(l_89840, NM(1952), SITE(150149))) ? TX(13874) : TX(26))})}; call(G.ch_4341, undefined, t232068, uint32_t(3)); })); t232067->push(({ const Value t232069[] = {TX(14445), listed({TX(4300), get(l_89840, NM(1), SITE(150150))}), made(SHAPE(2304), {get(l_89840, NM(492), SITE(150151)), Value(true), (less(lengthOf(get(s2_89838, NM(1363), SITE(150152)), SITE(150153)), Value(4.0), 3) ? TX(14446) : TX(26))})}; call(G.ch_4341, undefined, t232069, uint32_t(3)); })); spread(t232067, (less(get(l_89840, NM(492), SITE(150164)), Value(12000.0), 3) ? listed({({ const Value t232070[] = {TX(14447), listed({TX(4301), get(l_89840, NM(1), SITE(150154))}), made(SHAPE(639), {({ const Value t232071[] = {Value((num(get(l_89840, NM(492), SITE(150155))) * 0.35))}; call(G.round52_4133, undefined, t232071, uint32_t(1)); }), glue({TX(14448), ({ const Value t232072[] = {Value((({ Value t232074 = get(l_89840, NM(492), SITE(150156)); (num(t232074) - num(({ const Value t232073[] = {Value((num(get(l_89840, NM(492), SITE(150157))) * 0.35))}; call(G.round52_4133, undefined, t232073, uint32_t(1)); }))); }) * 0.006))}; call(G.money_4132, undefined, t232072, uint32_t(1)); }), TX(14449)}), (less(get(s2_89838, NM(18), SITE(150163)), Value(40.0), 0) ? TX(14450) : (truthy(get(s2_89838, NM(1851), SITE(150162))) ? TX(14451) : (({ Value t232076 = get(get(s2_89838, NM(1815), SITE(150160)), NM(3624), SITE(150161)); less(t232076, ({ const Value t232075[] = {s2_89838}; call(G.stamp2_4225, undefined, t232075, uint32_t(1)); }), 1); }) ? TX(13963) : (less(lengthOf(get(s2_89838, NM(1363), SITE(150158)), SITE(150159)), Value(4.0), 3) ? TX(14446) : TX(26)))))})}; call(G.ch_4341, undefined, t232070, uint32_t(3)); })}) : Value(array()))); Value{t232067}; })})})});
}
// planks 142832
Value w16385(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6029;
}
// function 143431
Value w16427(const Call& c) { (void)c;   const double L2_90113 = num(c.fn->held_()[0]); const Value c2_90111 = c.fn->held_()[1]; const double a2_90112 = num(c.fn->held_()[2]);  Value p_90116 = c[0]; 
return ({ const Value t232830 = p_90116; ({ const Value t232831[] = {Value(0.0), Value(0.0), Value(function(w16428, "", 1, {Value(L2_90113), c2_90111}, 2)), Value(a2_90112)}; invoke(t232830, NM(404), SITE(151142), t232831, uint32_t(4)); }); });
}
// function 143853
Value w16470(const Call& c) { (void)c;   const Value c2_90274 = c.fn->held_()[0];  Value p_90275 = c[0]; 
(void)({ const Value t233261 = p_90275; ({ const Value t233262[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_90274, NM(93), SITE(151533))), 2.4) < 1.8) ? TX(13155) : TX(13156)), Value(0.0)}; invoke(t233261, NM(80), SITE(151534), t233262, uint32_t(5)); }); });
double u_90276 = Jmod(num(get(c2_90274, NM(93), SITE(151535))), 21.0);
if ((u_90276 < 5.0)) {
{
(void)({ const Value t233263 = p_90275; ({ const Value t233264[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(14587), Value(0.0)}; invoke(t233263, NM(97), SITE(151536), t233264, uint32_t(6)); }); });
}
}
if ((u_90276 < 9.0)) {
{ double n3_90277 = 0.0;
for (; (n3_90277 < 3.0); (n3_90277 = (n3_90277 + 1.0))) {
{
Value f3_90278 = ({ Value t233266 = get(c2_90274, NM(93), SITE(151537)); f45(t233266, 0.4, n3_90277, Value(3.0), undefined); });
(void)({ const Value t233267 = p_90275; ({ const Value t233268[] = {Value((0.14 + (0.02 * std::sin(({ double t233269 = (num(get(c2_90274, NM(93), SITE(151538))) * 2.0); (t233269 + n3_90277); }))))), Value((0.16 + (num(f3_90278) * 0.32))), Value((0.03 + (num(f3_90278) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_90278))))}; invoke(t233267, NM(280), SITE(151539), t233268, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 143893
Value w16479(const Call& c) { (void)c;     Value c2_90289 = c[0]; 
return ({ const Value t233316 = c2_90289; ({ const Value t233317[] = {TX(3615), Value(function(w16480, "", 1, {c2_90289}, 2))}; invoke(t233316, NM(2073), SITE(151598), t233317, uint32_t(2)); }); });
}
// BEAM 144038
Value w16512(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4435);
}
// function 144395
Value w16577(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90456 = c.fn->held_()[0]; const Value f3_90458 = c.fn->held_()[1]; const Value d_90459 = c.fn->held_()[2]; const double ear_90461 = num(c.fn->held_()[3]);  Value p2_90462 = c[0]; 
return ({ const Value t233728[] = {p2_90462, t_90456, f3_90458, d_90459, Value(1.0), Value(ear_90461)}; call(G.face3_4454, undefined, t233728, uint32_t(6)); });
}
// lift4 144704
Value w16589(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_90505 = c[0]; Value G14_90506 = c[1]; Value up6_90507 = c[2]; Value near11_90508 = c[3]; Value P14_90509 = c[4]; Value s2_90510 = c[5]; 
if (!truthy(get(P14_90509, NM(614), SITE(151944)))) {
return undefined;
}
double deck3_90511 = ({ double t233851 = G.DECK3_4434; Jmax(t233851, num(({ const Value t233850 = ({ Value t233848; t233848 = ({ const Value t233849 = get(s2_90510, NM(898), SITE(151945)); if (t233849.none()) goto L233847; get(t233849, NM(1152), SITE(151946)); }); L233847: t233848; }); !t233850.none() ? t233850 : up6_90507; }))); }); Value c2_90512 = get(P14_90509, NM(99), SITE(151947)); Value R3_90513 = get(P14_90509, NM(304), SITE(151948));
(void)({ const Value t233852[] = {Value(function(w16590, "", 1, {c2_90512, near11_90508, R3_90513, Value(deck3_90511)}, 2))}; call(floor9_90505, undefined, t233852, uint32_t(1)); });
return undefined;
}
// raised 145018
Value w16644(const Call& c) { Globals& G = *now_; (void)c;     Value G14_90673 = c[0]; 
return ({ Obj* t234220 = object(5); copyInto(t234220, G14_90673); t234220->put(NM(2040), ({ Value t234221 = get(G14_90673, NM(2040), SITE(152271)); add(t234221, Value(G.DECK3_4434)); })); t234220->put(NM(401), ({ Value t234222 = get(G14_90673, NM(401), SITE(152272)); add(t234222, Value(G.DECK3_4434)); })); t234220->put(NM(503), ({ Value t234223 = get(G14_90673, NM(503), SITE(152273)); add(t234223, Value(G.DECK3_4434)); })); t234220->put(NM(330), get(G14_90673, NM(330), SITE(152274))); Value{t234220}; });
}
// function 145935
Value w16809(const Call& c) { (void)c;   const Value p_90956 = c.fn->held_()[0];  Value q2_90962 = c[0]; Value n3_90963 = c[1]; 
(void)({ const Value t235022 = p_90956; ({ const Value t235023[] = {q2_90962, Value(0.14), Value((0.735 - (num(n3_90963) * 0.05))), Value(0.036), TX(3956), TX(35)}; invoke(t235022, NM(93), SITE(152887), t235023, uint32_t(6)); }); });
return undefined;
}
// function 146779
Value w16924(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147237
Value w16989(const Call& c) { (void)c;     Value p_91429 = c[0]; 
return ({ const Value t236429 = p_91429; ({ const Value t236430[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t236429, NM(280), SITE(153818), t236430, uint32_t(6)); }); });
}
// function 147310
Value w17005(const Call& c) { (void)c;     Value q2_91489 = c[0]; 
return element(q2_91489, 1.0);
}
// play 147339
Value w17027(const Call& c) { (void)c;   const Value d_91527 = c.fn->held_()[0];  Value c2_91528 = c[0]; 
return f5043(c2_91528, d_91527);
}
// glitter 147541
Value w17050(const Call& c) { (void)c;     Value p_91576 = c[0]; Value x_91577 = c[1]; Value u_91578 = c[2]; Value t_91579 = c[3]; 
(void)({ const Value t236771 = p_91576; ({ const Value t236772[] = {glue({TX(2295), Value((num(x_91577) - (0.16 * num(u_91578)))), TX(15001), x_91577, TX(183), Value(0.03), TX(183), add(x_91577, Value((0.2 * num(u_91578)))), TX(15001), add(x_91577, Value(0.05)), TX(15015), Value((num(x_91577) - (0.16 * num(u_91578)))), TX(15003)}), TX(4112), Value(0.0)}; invoke(t236771, NM(755), SITE(153995), t236772, uint32_t(3)); }); });
{ double n3_91580 = 0.0;
for (; (n3_91580 < 16.0); (n3_91580 = (n3_91580 + 1.0))) {
{
Value a2_91581 = add(x_91577, Value(((((Jmod((n3_91580 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_91578))));
if ((std::sin(({ double t236774 = (num(t_91579) * 3.0); (t236774 + (n3_91580 * 2.0)); })) > (-0.2))) {
(void)({ const Value t236775 = p_91576; ({ const Value t236776[] = {a2_91581, Value((0.012 + ((Jmod((n3_91580 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_91580) & i32(1.0))) ? TX(15016) : TX(3466)), Value(0.0)}; invoke(t236775, NM(80), SITE(153996), t236776, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// S20 147915
Value w17059(const Call& c) { Globals& G = *now_; (void)c;     Value t_91611 = c[0]; Value a2_91612 = c[1]; Value b_91613 = c[2]; 
return ({ const Value t236815[] = {Value(({ double t236816 = (num(t_91611) - num(a2_91612)); (t236816 / (num(b_91613) - num(a2_91612))); }))}; call(G.ease7_3703, undefined, t236815, uint32_t(1)); });
}
// rgb7 147920
Value w17062(const Call& c) { (void)c;     Value c2_91618 = c[0]; 
return ({ const Value t236819 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t236820[] = {Value(function(w17063, "", 1, {c2_91618}, 2))}; invoke(t236819, NM(41), SITE(154016), t236820, uint32_t(1)); }); });
}
// nutAt 148115
Value w17071(const Call& c) { Globals& G = *now_; (void)c;     Value n3_91655 = c[0]; Value t236876 = c[1]; if (t236876.undef()) t236876 = Value(0.054); Value r_91656 = t236876; 
return listed({Value((std::cos((((num(n3_91655) * num(G.TAU73_4621)) / 5.0) + 0.3)) * num(r_91656))), Value((std::sin((((num(n3_91655) * num(G.TAU73_4621)) / 5.0) + 0.3)) * num(r_91656)))});
}
// function 148829
Value w17101(const Call& c) { (void)c;     Value q2_91727 = c[0]; 
return get(q2_91727, NM(93), SITE(154114));
}
// function 148943
Value w17138(const Call& c) { (void)c;     Value p2_91825 = c[0]; 
return ({ const Value t237173 = p2_91825; ({ const Value t237174[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237173, NM(281), SITE(154295), t237174, uint32_t(3)); }); });
}
// function 148991
Value w17156(const Call& c) { (void)c;   const Value t_91869 = c.fn->held_()[0]; const Value t0_91868 = c.fn->held_()[1]; const Value x_91866 = c.fn->held_()[2]; const Value G14_91865 = c.fn->held_()[3];  Value p_91871 = c[0]; 
double u_91872 = (((num(t_91869) - num(t0_91868)) - 3.2) / 0.8); double z_91873 = (0.09 * std::sin((u_91872 * M_PI)));
(void)({ const Value t237281 = p_91871; ({ const Value t237282[] = {listed({listed({Value(((num(x_91866) - 0.42) - z_91873)), Value((num(get(G14_91865, NM(401), SITE(154390))) * 0.72))}), listed({Value(((num(x_91866) - 0.42) + z_91873)), Value((num(get(G14_91865, NM(401), SITE(154391))) * 0.72))})}), TX(252), Value(0.012)}; invoke(t237281, NM(156), SITE(154392), t237282, uint32_t(3)); }); });
(void)({ const Value t237283 = p_91871; ({ const Value t237284[] = {listed({listed({Value((num(x_91866) - 0.42)), Value(((num(get(G14_91865, NM(401), SITE(154393))) * 0.72) - z_91873))}), listed({Value((num(x_91866) - 0.42)), Value(((num(get(G14_91865, NM(401), SITE(154394))) * 0.72) + z_91873))})}), TX(252), Value(0.012)}; invoke(t237283, NM(156), SITE(154395), t237284, uint32_t(3)); }); });
return undefined;
}
// function 149180
Value w17212(const Call& c) { (void)c;     Value c2_92037 = c[0]; 
return Value((less(get(c2_92037, NM(68), SITE(154734)), Value(1.0), 3) && less(get(c2_92037, NM(68), SITE(154735)), Value(4.0), 0)));
}
// function 149610
Value w17263(const Call& c) { (void)c;   const Value k_92143 = c.fn->held_()[0];  Value q2_92145 = c[0]; 
return ({ const bool t238044 = equal(q2_92145, k_92143); t238044 ? Value(t238044) : ({ const Value t238043 = ({ const Value t238037 = q2_92145; ({ const Value t238038[] = {k_92143}; invoke(t238037, NM(325), SITE(155019), t238038, uint32_t(1)); }); }); !truthy(t238043) ? t238043 : ({ const Value t238039 = regex(TX(13592), ""); ({ const Value t238040[] = {({ const Value t238041 = q2_92145; ({ const Value t238042[] = {lengthOf(k_92143, SITE(155020))}; invoke(t238041, NM(187), SITE(155021), t238042, uint32_t(1)); }); })}; invoke(t238039, NM(186), SITE(155022), t238040, uint32_t(1)); }); }); }); });
}
// function 150045
Value w17324(const Call& c) { (void)c;     Value p2_92316 = c[0]; 
(void)({ const Value t238694 = p2_92316; ({ const Value t238695[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(15077), Value(1.0)}; invoke(t238694, NM(97), SITE(155670), t238695, uint32_t(6)); }); });
(void)({ const Value t238696 = p2_92316; ({ const Value t238697[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(15077), Value(1.0)}; invoke(t238696, NM(97), SITE(155671), t238697, uint32_t(6)); }); });
return undefined;
}
// function 150621
Value w17430(const Call& c) { (void)c;   const Value c2_92627 = c.fn->held_()[0];  Value q2_92633 = c[0]; 
return Value(({ Value t239866 = get(q2_92633, NM(78), SITE(156832)); equal(t239866, get(c2_92627, NM(78), SITE(156833))); }));
}
// function 150653
Value w17442(const Call& c) { (void)c;   const Value id_92646 = c.fn->held_()[0];  Value q2_92657 = c[0]; 
return Value(({ Value t239930 = get(q2_92657, NM(1), SITE(156902)); equal(t239930, Value(num(id_92646))); }));
}
// function 151082
Value w17517(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_92848 = c.fn->held_()[0];  Value p2_92851 = c[0]; 
return ({ const Value t240310[] = {p2_92851, h4_92848}; call(G.lid5_4737, undefined, t240310, uint32_t(2)); });
}
// topAt 151600
Value w17596(const Call& c) { Globals& G = *now_; (void)c;     Value a2_93065 = c[0]; 
double i_93066 = 0.0;
while ((({ double t240871 = i_93066; (t240871 < (num(lengthOf(G.TOP9_4780, SITE(157617))) - 2.0)); }) && less(element(({ Value t240872 = G.TOP9_4780; element(t240872, (i_93066 + 1.0)); }), 0.0), a2_93065, 0))) {
(i_93066 = (i_93066 + 1.0));
}
const Value t240875 = listOf(listed({({ Value t240873 = G.TOP9_4780; element(t240873, i_93066); }), ({ Value t240874 = G.TOP9_4780; element(t240874, (i_93066 + 1.0)); })})); Value p_93067 = element(t240875, 0.0); Value q2_93068 = element(t240875, 1.0);
return ({ const Value t240876[] = {element(p_93067, 1.0), element(q2_93068, 1.0), ({ const Value t240877[] = {Value(({ double t240879 = (num(a2_93065) - num(element(p_93067, 0.0))); (t240879 / ({ Value t240878 = element(q2_93068, 0.0); (num(t240878) - num(element(p_93067, 0.0))); })); }))}; call(G.clamp45_4759, undefined, t240877, uint32_t(1)); })}; call(G.mix31_4760, undefined, t240876, uint32_t(3)); });
}
// layout 152479
Value w17706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93508 = c[0]; Value h4_93509 = c[1]; 
(void)({ const Value t242157 = w_93508; set(self, NM(32), t242157, SITE(158469)); t242157; });
(void)({ const Value t242158 = h4_93509; set(self, NM(155), t242158, SITE(158470)); t242158; });
(void)({ const Value t242159 = global(NM(1081), SITE(158471)); set(self, NM(2306), t242159, SITE(158472)); t242159; });
double d_93510 = ({ const double t242161 = Jmin(2.0, num(({ const Value t242160 = global(NM(1081), SITE(158473)); truthy(t242160) ? t242160 : Value(1.0); }))); set(self, NM(3747), Value(t242161), SITE(158474)); t242161; });
(void)({ Value t242163 = get(self, NM(99), SITE(158475)); ({ const double t242162 = Jround((num(w_93508) * d_93510)); set(t242163, NM(51), Value(t242162), SITE(158476)); t242162; }); });
(void)({ Value t242165 = get(self, NM(99), SITE(158477)); ({ const double t242164 = Jround((num(h4_93509) * d_93510)); set(t242165, NM(338), Value(t242164), SITE(158478)); t242164; }); });
bool low9_93511 = ({ const bool t242166 = less(w_93508, Value((num(h4_93509) * 1.15)), 1); set(self, NM(423), Value(t242166), SITE(158479)); t242166; }); bool big3_93512 = ({ const bool t242167 = (less(w_93508, Value(1000.0), 1) && less(h4_93509, Value(620.0), 1)); set(self, NM(349), Value(t242167), SITE(158480)); t242167; }); double col_93513 = (num(w_93508) / 3.0); Value L2_93514 = ({ const Value t242168 = Value(object()); set(self, NM(190), t242168, SITE(158481)); t242168; });
double foot7_93515 = (low9_93511 ? (big3_93512 ? 56.0 : 34.0) : 88.0); double lab2_93516 = (low9_93511 ? 0.0 : 48.0);
(void)({ const double t242169 = (low9_93511 ? Jmin(((col_93513 * 0.34) / 0.16), (num(h4_93509) * 1.42)) : Jmin(((col_93513 * 0.75) / 0.16), (num(h4_93509) * 0.95))); set(L2_93514, NM(107), Value(t242169), SITE(158482)); t242169; });
double thing2_93517 = ({ double t242170 = (0.2 * G.F5_4819); (t242170 * num(get(L2_93514, NM(107), SITE(158483)))); });
(void)({ const double t242171 = ((((num(h4_93509) - foot7_93515) - lab2_93516) - (low9_93511 ? 8.0 : 4.0)) - (thing2_93517 / 2.0)); set(L2_93514, NM(1026), Value(t242171), SITE(158484)); t242171; });
(void)({ const double t242172 = (num(get(L2_93514, NM(1026), SITE(158485))) - (thing2_93517 / 2.0)); set(L2_93514, NM(38), Value(t242172), SITE(158486)); t242172; });
(void)({ const double t242173 = (low9_93511 ? (0.075 * num(get(L2_93514, NM(107), SITE(158487)))) : (0.118 * num(get(L2_93514, NM(107), SITE(158488))))); set(L2_93514, NM(869), Value(t242173), SITE(158489)); t242173; });
(void)({ const double t242175 = Jround((({ Value t242174 = get(L2_93514, NM(38), SITE(158490)); (num(t242174) - num(get(L2_93514, NM(869), SITE(158491)))); }) - (low9_93511 ? 6.0 : 12.0))); set(L2_93514, NM(798), Value(t242175), SITE(158492)); t242175; });
if (!low9_93511) {
(void)({ const double t242177 = ({ Value t242176 = get(L2_93514, NM(798), SITE(158493)); Jmin(num(t242176), Jround((num(h4_93509) * 0.63))); }); set(L2_93514, NM(798), Value(t242177), SITE(158494)); t242177; });
}
(void)({ const Value t242180 = ({ const Value t242178 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t242179[] = {Value(function(w17707, "", 1, {Value(low9_93511), Value(col_93513), Value(big3_93512)}, 2))}; invoke(t242178, NM(41), SITE(158495), t242179, uint32_t(1)); }); }); set(L2_93514, NM(1027), t242180, SITE(158496)); t242180; });
if (low9_93511) {
{
double x_93519 = Jmax(226.0, (num(w_93508) * 0.235));
(void)({ const Value t242181 = made(SHAPE(1779), {Value(x_93519), Value((big3_93512 ? 34.0 : 14.0)), Value(((num(w_93508) - x_93519) - (big3_93512 ? 44.0 : 20.0))), Value((num(get(L2_93514, NM(798), SITE(158497))) - (big3_93512 ? 90.0 : 34.0)))}); set(L2_93514, NM(2491), t242181, SITE(158498)); t242181; });
double cw_93520 = Jmin(Jmin((big3_93512 ? 190.0 : 118.0), ((num(get(L2_93514, NM(798), SITE(158499))) - 78.0) / 1.42)), (x_93519 - 40.0));
(void)({ const Value t242182 = made(SHAPE(2473), {Value((big3_93512 ? 24.0 : 18.0)), Value(58.0), Value(cw_93520)}); set(L2_93514, NM(1089), t242182, SITE(158500)); t242182; });
(void)({ const Value t242183 = made(SHAPE(2474), {Value(Jmin((x_93519 - (big3_93512 ? 60.0 : 40.0)), (((18.0 + cw_93520) + (((x_93519 - 18.0) - cw_93520) / 2.0)) - 4.0))), Value((58.0 + (cw_93520 * 0.32))), Value(Jmin(26.0, (((x_93519 - cw_93520) - 40.0) / 2.3)))}); set(L2_93514, NM(2457), t242183, SITE(158501)); t242183; });
(void)({ const Value t242184 = made(SHAPE(2474), {Value((num(w_93508) * 0.5)), Value((big3_93512 ? 86.0 : 44.0)), Value((big3_93512 ? 74.0 : 50.0))}); set(L2_93514, NM(217), t242184, SITE(158502)); t242184; });
}
} else {
{
double pw_93521 = (num(w_93508) * 0.63); double ph_93522 = ({ double t242186 = (num(get(L2_93514, NM(798), SITE(158503))) * 0.56); Jmax(t242186, (({ Value t242185 = get(L2_93514, NM(798), SITE(158504)); (num(t242185) - Jmax(116.0, (num(get(L2_93514, NM(798), SITE(158505))) * 0.3))); }) - 30.0)); }); double y_93523 = ((num(get(L2_93514, NM(798), SITE(158506))) - 32.0) - ph_93522);
(void)({ const Value t242187 = made(SHAPE(1779), {Value(16.0), Value(y_93523), Value(pw_93521), Value(ph_93522)}); set(L2_93514, NM(2491), t242187, SITE(158507)); t242187; });
double cw_93524 = (((num(w_93508) - pw_93521) - 16.0) - 30.0);
(void)({ const Value t242188 = made(SHAPE(2473), {Value(((num(w_93508) - cw_93524) - 10.0)), Value((y_93523 + Jmax(0.0, ((ph_93522 * 0.5) - (cw_93524 * 0.5))))), Value(cw_93524)}); set(L2_93514, NM(1089), t242188, SITE(158508)); t242188; });
(void)({ const Value t242189 = made(SHAPE(2474), {Value(((num(w_93508) - 10.0) - (cw_93524 / 2.0))), Value(((y_93523 + Jmax(0.0, ((ph_93522 * 0.5) - (cw_93524 * 0.5)))) - (cw_93524 * 0.62))), Value((cw_93524 * 0.36))}); set(L2_93514, NM(2457), t242189, SITE(158509)); t242189; });
(void)({ const Value t242190 = made(SHAPE(2474), {Value((num(w_93508) * 0.57)), Value(Jmin((y_93523 - 14.0), (y_93523 * 0.8))), Value(Jmin(56.0, (num(w_93508) * 0.12)))}); set(L2_93514, NM(217), t242190, SITE(158510)); t242190; });
}
}
(void)({ const double t242191 = (low9_93511 ? (num(get(get(L2_93514, NM(2491), SITE(158511)), NM(155), SITE(158512))) / 1.05) : (num(get(get(L2_93514, NM(2491), SITE(158513)), NM(32), SITE(158514))) / 1.12)); set(L2_93514, NM(392), Value(t242191), SITE(158515)); t242191; });
(void)({ const double t242192 = (low9_93511 ? 1.0 : ((num(w_93508) / num(get(get(L2_93514, NM(2491), SITE(158516)), NM(32), SITE(158517)))) * 1.03)); set(L2_93514, NM(5), Value(t242192), SITE(158518)); t242192; });
(void)({ const double t242194 = (low9_93511 ? (num(get(get(L2_93514, NM(2491), SITE(158519)), NM(155), SITE(158520))) / 4.85) : ({ double t242193 = (num(w_93508) / 7.4); Jmin(t242193, ((num(get(L2_93514, NM(798), SITE(158521))) - 16.0) / 6.9)); })); set(L2_93514, NM(3748), Value(t242194), SITE(158522)); t242194; });
(void)({ const double t242196 = ({ Value t242195 = (low9_93511 ? get(get(L2_93514, NM(2491), SITE(158523)), NM(32), SITE(158524)) : w_93508); (num(t242195) / num(get(L2_93514, NM(3748), SITE(158525)))); }); set(L2_93514, NM(141), Value(t242196), SITE(158526)); t242196; });
(void)({ const double t242197 = (low9_93511 ? 0.85 : 1.35); set(L2_93514, NM(3077), Value(t242197), SITE(158527)); t242197; });
(void)({ const double t242198 = (low9_93511 ? 1.0 : 0.74); set(L2_93514, NM(305), Value(t242198), SITE(158528)); t242198; });
(void)({ const double t242199 = (low9_93511 ? 0.5 : 0.8); set(L2_93514, NM(607), Value(t242199), SITE(158529)); t242199; });
(void)({ const double t242204 = ({ Value t242203 = ({ Value t242200 = get(get(L2_93514, NM(2491), SITE(158530)), NM(33), SITE(158531)); add(t242200, get(get(L2_93514, NM(2491), SITE(158532)), NM(155), SITE(158533))); }); (num(t242203) - ({ double t242202 = ({ Value t242201 = add(get(L2_93514, NM(3077), SITE(158534)), Value(1.6)); (num(t242201) * num(get(L2_93514, NM(3748), SITE(158535)))); }); (t242202 * num(get(L2_93514, NM(305), SITE(158536)))); })); }); set(L2_93514, NM(2405), Value(t242204), SITE(158537)); t242204; });
(void)({ const Value t242205 = Value(object()); set(self, NM(3740), t242205, SITE(158538)); t242205; });
(void)({ const Value t242206 = get(get(self, NM(204), SITE(158539)), NM(43), SITE(158540)); ({ const Value t242207[] = {TX(166), Value(low9_93511)}; invoke(t242206, NM(44), SITE(158541), t242207, uint32_t(2)); }); });
(void)({ const Value t242208 = get(get(self, NM(204), SITE(158542)), NM(43), SITE(158543)); ({ const Value t242209[] = {TX(3002), Value(big3_93512)}; invoke(t242208, NM(44), SITE(158544), t242209, uint32_t(2)); }); });
(void)({ Value t242211 = get(get(self, NM(1956), SITE(158545)), NM(46), SITE(158546)); ({ const Value t242210 = add(Value(foot7_93515), TX(31)); set(t242211, NM(338), t242210, SITE(158547)); t242210; }); });
(void)({ const Value t242212 = listed({TX(2783), TX(2782), TX(2785)}); ({ const Value t242213[] = {Value(function(w17708, "", 2, {L2_93514, Value(low9_93511), Value(col_93513), h4_93509, Value(foot7_93515), self}, 2))}; invoke(t242212, NM(12), SITE(158548), t242213, uint32_t(1)); }); });
return undefined;
}
// function 153041
Value w17767(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_93890 = c[0]; 
return ({ const Value t243096 = self; ({ const Value t243097[] = {p3_93890, Value(true)}; invoke(t243096, NM(451), SITE(159292), t243097, uint32_t(2)); }); });
}
// function 154489
Value w17978(const Call& c) { (void)c;   const double w_94683 = num(c.fn->held_()[0]);  const Value t244995 = listOf(c[0]); Value x_94686 = element(t244995, 0.0); Value l_94687 = tail(t244995, 1); 
return ({ Arr* t244996 = array(2); t244996->push(Value(((num(x_94686) * w_94683) / 10.6))); spread(t244996, l_94687); Value{t244996}; });
}
// constructor 155397
Value w18139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_95085 = c[0]; Value app_95086 = c[1]; 
(void)({ const Value t246146 = el2_95085; set(self, NM(290), t246146, SITE(160964)); t246146; });
(void)({ const Value t246147 = app_95086; set(self, NM(3283), t246147, SITE(160965)); t246147; });
(void)({ Value t246149 = ({ const Value t246148 = get(app_95086, NM(232), SITE(160966)); truthy(t246148) ? t246148 : get(app_95086, NM(1363), SITE(160967)); }); f4368(t246149, get(app_95086, NM(3733), SITE(160968))); });
(void)({ const Value t246150[] = {G.own6_3939}; call(G.useNames_4151, undefined, t246150, uint32_t(1)); });
(void)({ const Value t246157 = ({ const Value t246155 = ({ const Value t246153 = ({ const Value t246151[] = {({ const Value t246152[] = {TX(15889), TX(12602)}; construct(global(NM(3009), SITE(160970)), t246152, uint32_t(2)); })}; call(global(NM(1213), SITE(160969)), undefined, t246151, uint32_t(1)); }); ({ const Value t246154[] = {Value(function(w18140, "", 1, {}, 2))}; invoke(t246153, NM(1224), SITE(160971), t246154, uint32_t(1)); }); }); ({ const Value t246156[] = {Value(function(w18141, "", 1, {}, 2))}; invoke(t246155, NM(1224), SITE(160972), t246156, uint32_t(1)); }); }); ({ const Value t246158[] = {Value(function(w18142, "", 0, {}, 2))}; invoke(t246157, NM(2311), SITE(160973), t246158, uint32_t(1)); }); });
(void)({ const Value t246159 = listed({TX(2713)}); set(self, NM(6), t246159, SITE(160974)); t246159; });
(void)({ const Value t246160 = Value(object()); set(self, NM(1738), t246160, SITE(160975)); t246160; });
if (!truthy(({ const Value t246161 = global(NM(30), SITE(160976)); ({ const Value t246162[] = {TX(15890)}; invoke(t246161, NM(3756), SITE(160977), t246162, uint32_t(1)); }); }))) {
{
Value s2_95089 = ({ const Value t246163 = global(NM(30), SITE(160978)); ({ const Value t246164[] = {TX(15891)}; invoke(t246163, NM(591), SITE(160979), t246164, uint32_t(1)); }); });
(void)({ const Value t246165 = TX(15890); set(s2_95089, NM(1), t246165, SITE(160980)); t246165; });
(void)({ const Value t246172 = ({ Value t246171 = ({ Value t246170 = ({ Value t246169 = ({ Value t246168 = ({ Value t246167 = ({ Value t246166 = G.CSS7_4933; add(t246166, G.CSS_4700); }); add(t246167, G.CSS2_4748); }); add(t246168, G.CSS3_4823); }); add(t246169, G.CSS4_4854); }); add(t246170, G.CSS5_4879); }); add(t246171, G.CSS6_4893); }); set(s2_95089, NM(2172), t246172, SITE(160981)); t246172; });
(void)({ const Value t246173 = get(global(NM(30), SITE(160982)), NM(515), SITE(160983)); ({ const Value t246174[] = {s2_95089}; invoke(t246173, NM(2208), SITE(160984), t246174, uint32_t(1)); }); });
}
}
(void)({ const Value t246176 = ({ const Value t246175[] = {app_95086}; construct(G.ShopView_4702, t246175, uint32_t(1)); }); set(self, NM(331), t246176, SITE(160985)); t246176; });
(void)({ const Value t246178 = ({ const Value t246177[] = {app_95086, el2_95085, get(get(self, NM(331), SITE(160986)), NM(870), SITE(160987))}; construct(G.FilmView_4751, t246177, uint32_t(3)); }); set(self, NM(484), t246178, SITE(160988)); t246178; });
(void)({ const Value t246181 = ({ const Value t246179[] = {({ Obj* t246180 = object(3); copyInto(t246180, app_95086); t246180->put(NM(1625), G.h3_4931); t246180->put(NM(870), get(get(self, NM(331), SITE(160989)), NM(870), SITE(160990))); Value{t246180}; }), Value(function(w18143, "", 1, {self}, 2))}; construct(G.FirstEvening_4836, t246179, uint32_t(2)); }); set(self, NM(3757), t246181, SITE(160991)); t246181; });
(void)({ const Value t246184 = ({ const Value t246182[] = {({ Obj* t246183 = object(2); copyInto(t246183, app_95086); t246183->put(NM(870), get(get(self, NM(331), SITE(160992)), NM(870), SITE(160993))); Value{t246183}; })}; construct(G.LastWeek_4883, t246182, uint32_t(1)); }); set(self, NM(82), t246184, SITE(160994)); t246184; });
(void)({ const Value t246187 = ({ const Value t246185[] = {({ Obj* t246186 = object(2); copyInto(t246186, app_95086); t246186->put(NM(870), get(get(self, NM(331), SITE(160995)), NM(870), SITE(160996))); Value{t246186}; })}; construct(G.WeekCard_4923, t246185, uint32_t(1)); }); set(self, NM(907), t246187, SITE(160997)); t246187; });
(void)({ const Value t246190 = ({ const Value t246188[] = {({ Obj* t246189 = object(3); copyInto(t246189, app_95086); t246189->put(NM(870), get(get(self, NM(331), SITE(160998)), NM(870), SITE(160999))); t246189->put(NM(2147), Value(function(w18144, "count", 1, {el2_95085}, 2))); Value{t246189}; })}; construct(G.Tin_4861, t246188, uint32_t(1)); }); set(self, NM(3755), t246190, SITE(161000)); t246190; });
(void)({ const Value t246191 = get(el2_95085, NM(43), SITE(161001)); ({ const Value t246192[] = {TX(4245)}; invoke(t246191, NM(432), SITE(161002), t246192, uint32_t(1)); }); });
(void)({ const Value t246193 = el2_95085; ({ const Value t246194[] = {TX(4120), Value(function(w18145, "", 1, {self}, 2))}; invoke(t246193, NM(2215), SITE(161003), t246194, uint32_t(2)); }); });
(void)({ const Value t246195[] = {TX(15892), Value(function(w18146, "", 0, {el2_95085, self}, 2))}; call(global(NM(2215), SITE(161004)), undefined, t246195, uint32_t(2)); });
for (Walk t246196(listed({TX(4418), TX(4420), TX(4421), TX(15893)})); t246196.next();) { Value n3_95094 = t246196.now();
(void)({ const Value t246197 = el2_95085; ({ const Value t246198[] = {n3_95094, Value(function(w18147, "", 1, {n3_95094, app_95086}, 2)), Value(true)}; invoke(t246197, NM(2215), SITE(161005), t246198, uint32_t(3)); }); });
}
return self;
}
// folded 155798
Value w18207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95209 = c[0]; Value title_95210 = c[1]; Value right_95211 = c[2]; Value note2_95212 = c[3]; Value inside9_95213 = c[4]; Value bare6_95214 = c[5]; 
Value on13_95215 = element(get(self, NM(1738), SITE(161702)), id_95209);
return glue({(truthy(bare6_95214) ? TX(26) : TX(15958)), TX(15959), id_95209, TX(15960), Value(!!truthy(on13_95215)), TX(15961), ({ const Value t246805[] = {title_95210}; call(G.h3_4931, undefined, t246805, uint32_t(1)); }), TX(15392), ({ const Value t246806[] = {right_95211}; call(G.h3_4931, undefined, t246806, uint32_t(1)); }), TX(15962), (truthy(on13_95215) ? TX(4406) : TX(4405)), TX(15963), (truthy(note2_95212) ? glue({TX(15913), ({ const Value t246807[] = {note2_95212}; call(G.h3_4931, undefined, t246807, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396), (truthy(on13_95215) ? glue({TX(15964), call(inside9_95213, undefined, nullptr, uint32_t(0)), TX(4392)}) : TX(26)), (truthy(bare6_95214) ? TX(26) : TX(4392))});
}
// box10 155909
Value w18263(const Call& c) { (void)c;   const Value on13_95335 = c.fn->held_()[0];  Value x_95339 = c[0]; const Value t247191 = listOf(c[1]); Value y_95340 = element(t247191, 0.0); Value hh_95341 = element(t247191, 1.0); Value id_95342 = c[2]; Value t_95343 = c[3]; 
return glue({TX(16053), x_95339, TX(16054), y_95340, TX(16055), hh_95341, TX(16056), (truthy(({ const Value t247195 = on13_95335; ({ const Value t247196[] = {id_95342}; invoke(t247195, NM(241), SITE(162059), t247196, uint32_t(1)); }); })) ? TX(2241) : (truthy(({ const Value t247194 = ({ const Value t247192 = on13_95335; ({ const Value t247193[] = {TX(2288)}; invoke(t247192, NM(241), SITE(162058), t247193, uint32_t(1)); }); }); !truthy(t247194) ? t247194 : Value(equal(id_95342, TX(555))); })) ? TX(2984) : TX(26))), TX(16057), (truthy(t_95343) ? glue({TX(16058), add(x_95339, Value(15.0)), TX(16054), add(add(y_95340, Value((num(hh_95341) / 2.0))), Value(3.0)), TX(4448), (truthy(({ const Value t247197 = on13_95335; ({ const Value t247198[] = {id_95342}; invoke(t247197, NM(241), SITE(162060), t247198, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(4409), t_95343, TX(16059)}) : TX(26))});
}
// function 155922
Value w18268(const Call& c) { (void)c;   const Value own8_95354 = c.fn->held_()[0];  Value f3_95356 = c[0]; 
return Value((!truthy(({ const Value t247225 = own8_95354; ({ const Value t247226[] = {({ const Value t247227 = element(f3_95356, 0.0); invoke(t247227, NM(1872), SITE(162104), nullptr, uint32_t(0)); })}; invoke(t247225, NM(10), SITE(162105), t247226, uint32_t(1)); }); })) || !truthy(({ const Value t247228 = regex(TX(16074), ""); ({ const Value t247229[] = {element(f3_95356, 1.0)}; invoke(t247228, NM(186), SITE(162106), t247229, uint32_t(1)); }); }))));
}
// function 155968
Value w18297(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_95406 = c.fn->held_()[0];  Value c2_95409 = c[0]; 
bool sure3_95410 = ({ Value t247463 = get(self, NM(265), SITE(162359)); equal(t247463, ({ const Value t247461 = global(NM(2313), SITE(162360)); ({ const Value t247462[] = {get(c2_95409, NM(890), SITE(162361))}; invoke(t247461, NM(2314), SITE(162362), t247462, uint32_t(1)); }); })); });
return glue({TX(15992), Value((num(({ const Value t247464 = get(self, NM(83), SITE(162363)); ({ const Value t247465[] = {c2_95409}; invoke(t247464, NM(5), SITE(162364), t247465, uint32_t(1)); }); })) - 1.0)), TX(4448), (sure3_95410 ? TX(15938) : TX(26)), TX(183), (equal(get(c2_95409, NM(820), SITE(162365)), TX(13889)) ? TX(4551) : TX(26)), TX(13413), (truthy(get(c2_95409, NM(820), SITE(162366))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t247466[] = {made(SHAPE(2441), {get(g_95406, NM(3630), SITE(162367)), get(c2_95409, NM(990), SITE(162368))})}; call(G.pic_4924, undefined, t247466, uint32_t(1)); }), TX(13347), (sure3_95410 ? TX(16133) : ({ const Value t247467[] = {get(c2_95409, NM(1844), SITE(162369))}; call(G.h3_4931, undefined, t247467, uint32_t(1)); })), TX(15392), (truthy(get(c2_95409, NM(820), SITE(162371))) ? ({ const Value t247468[] = {get(c2_95409, NM(820), SITE(162370))}; call(G.h3_4931, undefined, t247468, uint32_t(1)); }) : ({ const Value t247469[] = {c2_95409}; call(G.sum4_4934, undefined, t247469, uint32_t(1)); })), TX(15984)});
}
// tell 157801
Value w18598(const Call& c) { (void)c;     Value g_95725 = c[0]; 
return f5421(g_95725, undefined, undefined);
}
// function 157936
Value w18632(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249158[] = {Value(true)}; call(G.horn2_5028, undefined, t249158, uint32_t(1)); });
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)w49, "flow.js:16 function"},
{(const void*)w100, "germanykit.js:15 oval"},
{(const void*)w250, "road.js:10 function"},
{(const void*)w278, "road.js:129 function"},
{(const void*)f462, "lampmap.js:10 high"},
{(const void*)f468, "figure.js:148 hand5"},
{(const void*)w541, "figure.js:197 balloon"},
{(const void*)f608, "fauna.js:188 mane"},
{(const void*)f675, "roadbeasts.js:47 leg3"},
{(const void*)w740, "roadstop.js:34 see"},
{(const void*)w809, "restplace.js:69 function"},
{(const void*)w878, "stationlocal.js:80 function"},
{(const void*)w893, "stationlocal.js:92 function"},
{(const void*)w908, "stationlocal.js:107 function"},
{(const void*)w1111, "stationwild.js:54 function"},
{(const void*)g1333, "stationmoon.js:19 function"}, {(const void*)w1333, "stationmoon.js:19 function"},
{(const void*)w1357, "stationmoon.js:30 function"},
{(const void*)w1369, "stationmoon.js:31 function"},
{(const void*)w1373, "stationmoon.js:33 function"},
{(const void*)f1401, "stationway.js:42 beside2"},
{(const void*)w1523, "carart.js:1235 closePath"},
{(const void*)f1534, "carart.js:1286 at11"},
{(const void*)f1587, "carart.js:1391 laced"},
{(const void*)f1621, "roadcut.js:17 band5"},
{(const void*)f1670, "roadpaint.js:16 col"},
{(const void*)f1727, "roadpaint.js:73 mine4"},
{(const void*)f1734, "roadpaint.js:81 in1"},
{(const void*)w1777, "cloudpaint.js:191 f3"},
{(const void*)f1868, "roadview.js:126 hornOn"},
{(const void*)w1930, "roadview.js:366 function"},
{(const void*)f2012, "roadview.js:554 zf"},
{(const void*)w2019, "roadview.js:555 function"},
{(const void*)w2164, "roadview.js:278 function"},
{(const void*)w2259, "nevadaview.js:74 function"},
{(const void*)f2288, "nevadaview.js:128 all6"},
{(const void*)f2338, "nevadaland.js:86 dim6"},
{(const void*)w2620, "asiaview.js:384 function"},
{(const void*)f2623, "asiaview.js:394 r"}, {(const void*)w2623, "asiaview.js:394 r"},
{(const void*)w2683, "asiaplaces.js:139 function"},
{(const void*)w2694, "africaplaces.js:42 function"},
{(const void*)f2729, "africaplaces.js:111 fronts9"}, {(const void*)w2729, "africaplaces.js:111 fronts9"},
{(const void*)w2783, "floridaview.js:320 function"},
{(const void*)w2885, "moontown.js:142 kiosk"},
{(const void*)f2898, "mooncity.js:36 lift2"},
{(const void*)w3158, "mooncars.js:30 function"},
{(const void*)f3234, "japankit.js:141 lo"},
{(const void*)w3255, "japankit.js:168 function"},
{(const void*)f3258, "japankit.js:172 hides"},
{(const void*)w3265, "japantokyo.js:13 function"},
{(const void*)f3363, "japantokyo.js:203 ok2"},
{(const void*)f3365, "japantokyo.js:208 bed2"},
{(const void*)f3446, "japansights.js:87 warehouses"}, {(const void*)w3446, "japansights.js:87 warehouses"},
{(const void*)f3461, "japanplaces.js:11 X"},
{(const void*)f3552, "stop.js:30 frost"},
{(const void*)w3553, "stop.js:32 function"},
{(const void*)w3642, "form3.js:114 function"},
{(const void*)w3648, "form3.js:114 function"},
{(const void*)w3655, "form3.js:115 function"},
{(const void*)f3665, "form3.js:151 top2"},
{(const void*)f3829, "skin.js:18 sx"},
{(const void*)w3927, "solid.js:60 function"},
{(const void*)w3928, "solid.js:60 function"},
{(const void*)w3945, "solid.js:67 plan"},
{(const void*)f4083, "traffic.js:563 bikehat"},
{(const void*)w4102, "moonview.js:28 function"},
{(const void*)f4297, "builder.js:14 next3"},
{(const void*)w4326, "builder.js:45 begin"},
{(const void*)f4343, "builder.js:59 restOf"},
{(const void*)w4360, "builder.js:135 function"},
{(const void*)f4452, "career.js:441 leftovers"},
{(const void*)w4485, "career.js:653 function"},
{(const void*)f4511, "career.js:716 wearRun"},
{(const void*)f4538, "career.js:801 seasonEnd"},
{(const void*)w4594, "career.js:867 function"},
{(const void*)w4602, "shopcal.js:15 function"},
{(const void*)f4706, "shopunder.js:24 boots"},
{(const void*)w4716, "shopunder.js:33 function"},
{(const void*)w4779, "shopollie.js:92 function"},
{(const void*)w4781, "shopollie.js:94 function"},
{(const void*)w4978, "shopshed.js:164 at"},
{(const void*)f4988, "shopshed.js:182 seizes"}, {(const void*)w4988, "shopshed.js:182 seizes"},
{(const void*)w5079, "shopshed.js:272 fx"},
{(const void*)w5089, "shopshed.js:280 function"},
{(const void*)w5171, "shopacts.js:56 function"},
{(const void*)w5191, "shopacts.js:89 at"},
{(const void*)w5361, "main.js:19 function"},
{(const void*)w5374, "main.js:87 function"},
{(const void*)w5501, "ready.js:8 parts"},
{(const void*)w5556, "motion.js:97 trailOf"},
{(const void*)w5561, "motion.js:106 fields"},
{(const void*)w5631, "draw.js:152 still"},
{(const void*)w5713, "dials2.js:46 back"},
{(const void*)w5772, "dials2.js:209 function"},
{(const void*)w5782, "dials2.js:231 live"},
{(const void*)w5848, "dials2.js:390 function"},
{(const void*)w5904, "dials.js:70 steel"},
{(const void*)w5926, "dials.js:111 water"},
{(const void*)w6074, "dials.js:387 live"},
{(const void*)w6078, "dials.js:392 live"},
{(const void*)w6140, "sightnames.js:48 function"},
{(const void*)w6218, "waterface.js:6 roughOf"},
{(const void*)w6232, "germanyview.js:23 longRoof"},
{(const void*)w6274, "germanyview.js:128 strandkorb"},
{(const void*)w6297, "germanchurches.js:40 draw"},
{(const void*)w6473, "germanysights.js:4 river2"},
{(const void*)f6475, "germanysights.js:6 side7"},
{(const void*)w6486, "germanysights.js:31 heap"},
{(const void*)w6530, "germanysights.js:114 manor"},
{(const void*)w6716, "germanylittles.js:94 function"},
{(const void*)w6870, "roadfast.js:63 function"},
{(const void*)f6912, "roadclose.js:60 near11"},
{(const void*)w7028, "traffic.js:92 tick"},
{(const void*)w7077, "figure.js:41 sip"},
{(const void*)w7112, "figure.js:76 punch"},
{(const void*)w7190, "fauna.js:114 seedOf"},
{(const void*)w7262, "roadside.js:78 function"},
{(const void*)w7347, "roadstop.js:47 r"},
{(const void*)w7363, "roadstop.js:109 r"},
{(const void*)w7402, "roadstop.js:182 merge"},
{(const void*)w7471, "stationrest.js:37 ends"},
{(const void*)g7493, "stationplays.js:80 function"}, {(const void*)w7493, "stationplays.js:80 function"},
{(const void*)g7516, "stationplays.js:93 function"}, {(const void*)w7516, "stationplays.js:93 function"},
{(const void*)g7539, "stationplays.js:106 function"}, {(const void*)w7539, "stationplays.js:106 function"},
{(const void*)g7567, "stationplays.js:122 function"}, {(const void*)w7567, "stationplays.js:122 function"},
{(const void*)w7572, "stationmoon.js:6 moonFits"},
{(const void*)w7598, "stationlife.js:56 say"},
{(const void*)w7675, "stationlife.js:153 function"},
{(const void*)w7784, "stationlife.js:256 bin"},
{(const void*)w7786, "stationlife.js:256 bucket"},
{(const void*)w7883, "carlines.js:71 closePath"},
{(const void*)w7939, "carart.js:1166 function"},
{(const void*)w7940, "carart.js:1212 make3"},
{(const void*)w8142, "cloudpaint.js:139 function"},
{(const void*)w8350, "weatherview.js:77 function"},
{(const void*)w8405, "light.js:32 sunFor"},
{(const void*)w8406, "light.js:33 function"},
{(const void*)w8698, "alpsregions.js:53 function"},
{(const void*)f8812, "nevadaview.js:33 pad2"},
{(const void*)w8883, "nevadaview.js:252 sleeper"},
{(const void*)w8933, "nevadaview.js:309 function"},
{(const void*)w8960, "nevadaland.js:20 reservoir"},
{(const void*)w9034, "nevadaregions.js:22 species"},
{(const void*)w9062, "nevadathird.js:5 regions6"},
{(const void*)w9074, "nevadasights.js:6 day6"},
{(const void*)w9079, "nevadasights.js:10 hidden"},
{(const void*)f9125, "nevadasights.js:62 h0"},
{(const void*)w9162, "nevadasights.js:110 oldlodge"},
{(const void*)w9170, "nevadasights.js:119 granitecape"},
{(const void*)w9236, "nevadalittles.js:23 flock"},
{(const void*)w9278, "nevadalittles.js:84 mapreaders"},
{(const void*)w9294, "nevadalittles.js:103 boatramp"},
{(const void*)w9299, "nevadalittles.js:109 oldwreck"},
{(const void*)w9305, "nevadalittles.js:116 aspencarving"},
{(const void*)w9350, "nevadalittles.js:166 function"},
{(const void*)w9376, "nevadacity.js:11 bulbs"},
{(const void*)w9468, "africaplants.js:18 fever"},
{(const void*)w9556, "africalittles.js:38 function"},
{(const void*)w9703, "africaview.js:68 pinnacles"},
{(const void*)w9708, "africaview.js:72 oldstation"},
{(const void*)w9755, "stalls.js:23 function"},
{(const void*)w9959, "asiaview.js:325 buffalo"},
{(const void*)w10245, "africa.js:9 hot2"},
{(const void*)w10260, "africa.js:32 byCape"},
{(const void*)w10511, "floridaview.js:184 function"},
{(const void*)w10531, "floridaview.js:210 waterslides"},
{(const void*)w10619, "floridaview.js:356 B3"},
{(const void*)f10715, "floridaplaces.js:209 D9"},
{(const void*)w10729, "floridaplaces.js:218 function"},
{(const void*)w10751, "floridaplaces.js:238 function"},
{(const void*)w10787, "floridaplaces.js:280 garrison"},
{(const void*)w10842, "florida.js:11 beach3"},
{(const void*)w10878, "florida.js:81 function"},
{(const void*)w10904, "moonlock.js:13 lock"},
{(const void*)w10919, "moonplace.js:10 under"},
{(const void*)f10982, "moonstamp.js:68 r"},
{(const void*)w11075, "moontown.js:106 ramp"},
{(const void*)w11090, "moontown.js:134 function"},
{(const void*)w11113, "mooncity.js:16 ground"},
{(const void*)w11195, "moonlockview.js:30 cabin"},
{(const void*)w11200, "moonlockview.js:60 function"},
{(const void*)w11213, "moonlockview.js:118 height"},
{(const void*)w11637, "japanlittles.js:19 at7"},
{(const void*)w11691, "japanlittles.js:84 salarymen"},
{(const void*)w11723, "japanlittles.js:116 fireworks"},
{(const void*)w11817, "japan.js:49 function"},
{(const void*)f11866, "stamps.js:28 put5"},
{(const void*)w11892, "gallery.js:6 roofed"},
{(const void*)w11994, "close.js:40 dir"},
{(const void*)w12093, "moon.js:100 function"},
{(const void*)w12197, "moon.js:150 function"},
{(const void*)w12235, "moon.js:192 repaint"},
{(const void*)w12241, "moon.js:202 function"},
{(const void*)w12277, "form3.js:11 lum"},
{(const void*)w12447, "scene.js:95 function"},
{(const void*)w12594, "sky.js:44 herd"},
{(const void*)w12699, "traffic.js:113 livery"},
{(const void*)w12731, "traffic.js:181 back"},
{(const void*)w12871, "traffic.js:425 back"},
{(const void*)w12888, "traffic.js:463 first"},
{(const void*)w12925, "traffic.js:509 lid"},
{(const void*)w12963, "traffic.js:588 strip2"},
{(const void*)w12988, "traffic.js:628 moonface"},
{(const void*)w13089, "eight.js:423 bonnet"},
{(const void*)w13213, "young.js:609 rear"},
{(const void*)w13280, "street.js:340 front"},
{(const void*)w13412, "cars3.js:213 draw"},
{(const void*)w13469, "cars2.js:271 rear"},
{(const void*)w13471, "cars2.js:309 bonnet"},
{(const void*)w13603, "maker.js:30 tell"},
{(const void*)w13812, "view.js:50 function"},
{(const void*)w13830, "view.js:75 tone"},
{(const void*)w13935, "clocks.js:230 trip"},
{(const void*)w14013, "room.js:55 sail"},
{(const void*)w14028, "young.js:45 before"},
{(const void*)w14071, "icons.js:2 speaker3"},
{(const void*)w14184, "shopthings.js:1 SIZE"},
{(const void*)w14376, "shopwrecks.js:77 function"},
{(const void*)w14379, "shopwrecks.js:91 sack2"},
{(const void*)w14398, "heat.js:8 constructor"},
{(const void*)w14451, "scene.js:158 constructor"},
{(const void*)w14487, "scene.js:311 engineGoes"},
{(const void*)w14596, "crash.js:32 start"},
{(const void*)w14648, "ride.js:36 wide"},
{(const void*)w14681, "strip.js:66 function"},
{(const void*)w14766, "garage.js:67 function"},
{(const void*)w14816, "crowd.js:132 worry"},
{(const void*)w14839, "crowd.js:217 function"},
{(const void*)w14840, "crowd.js:217 function"},
{(const void*)w14864, "crowd.js:250 function"},
{(const void*)w14935, "surroundlife.js:42 function"},
{(const void*)w14980, "surroundlife.js:90 function"},
{(const void*)w15144, "surround.js:52 function"},
{(const void*)w15149, "surround.js:57 function"},
{(const void*)w15207, "surround.js:118 function"},
{(const void*)w15221, "surround.js:133 function"},
{(const void*)w15268, "surround.js:166 function"},
{(const void*)w15352, "station.js:35 constructor"},
{(const void*)w15405, "station.js:137 recall"},
{(const void*)w15415, "station.js:148 hush"},
{(const void*)w15462, "station.js:232 mix"},
{(const void*)w15479, "radio.js:38 air"},
{(const void*)w15515, "announcer.js:49 function"},
{(const void*)w15558, "stage.js:27 rolls"},
{(const void*)w15966, "career.js:446 text"},
{(const void*)w15981, "career.js:451 function"},
{(const void*)w16032, "career.js:464 ok"},
{(const void*)w16123, "career.js:587 buyback"},
{(const void*)w16125, "career.js:589 home"},
{(const void*)w16139, "career.js:600 weekSum"},
{(const void*)w16225, "career.js:908 function"},
{(const void*)w16262, "career.js:921 function"},
{(const void*)w16271, "career.js:927 function"},
{(const void*)w16282, "career.js:932 function"},
{(const void*)w16295, "career.js:945 market"},
{(const void*)w16385, "shoprudy.js:1 planks"},
{(const void*)w16427, "shoprudy.js:72 function"},
{(const void*)w16470, "shopmarta.js:35 function"},
{(const void*)w16479, "shopmarta.js:40 function"},
{(const void*)w16512, "shopollie.js:1 BEAM"},
{(const void*)w16577, "shopollie.js:42 function"},
{(const void*)w16589, "shopollie.js:84 lift4"},
{(const void*)w16644, "shopollie.js:136 raised"},
{(const void*)w16809, "shophome.js:28 function"},
{(const void*)w16924, "shophome.js:146 function"},
{(const void*)w16989, "shopshed.js:85 function"},
{(const void*)w17005, "shopshed.js:101 function"},
{(const void*)w17027, "shopshed.js:115 play"},
{(const void*)w17050, "shopshed.js:181 glitter"},
{(const void*)w17059, "shoppaint.js:5 S20"},
{(const void*)w17062, "shoppaint.js:8 rgb7"},
{(const void*)w17071, "shopacts.js:9 nutAt"},
{(const void*)w17101, "shoplife.js:16 function"},
{(const void*)w17138, "shoplife.js:28 function"},
{(const void*)w17156, "shoplife.js:34 function"},
{(const void*)w17212, "shoplife.js:55 function"},
{(const void*)w17263, "shopsound.js:18 function"},
{(const void*)w17324, "shop.js:33 function"},
{(const void*)w17430, "shopview.js:26 function"},
{(const void*)w17442, "shopview.js:37 function"},
{(const void*)w17517, "shopbig.js:8 function"},
{(const void*)w17596, "firstplaces.js:43 topAt"},
{(const void*)w17706, "firstevening.js:77 layout"},
{(const void*)w17767, "firstevening.js:177 function"},
{(const void*)w17978, "weekcard.js:106 function"},
{(const void*)w18139, "careerview.js:67 constructor"},
{(const void*)w18207, "careerview.js:158 folded"},
{(const void*)w18263, "careerview.js:216 box10"},
{(const void*)w18268, "careerview.js:225 function"},
{(const void*)w18297, "careerview.js:248 function"},
{(const void*)w18598, "main.js:407 tell"},
{(const void*)w18632, "main.js:429 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
